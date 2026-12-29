#include "game.hpp"
// at11 9862
Value f168(double e_7608, double d_7609, Box* a2_7599, double n3_7605, Value x02_7588, Value SP_7590, Value Y_7591, Value N8_7587, Value world_7594, Value i0_7586) { Globals& G = *now_; 
double u_7610 = ((e_7608 - num(a2_7599->v)) / n3_7605); double w_7611 = Jpow(Jmin(Jmin(1.0, (u_7610 * 5.0)), ((1.0 - u_7610) * 5.0)), 0.6);
return listed({add(x02_7588, Value((e_7608 * num(SP_7590)))), ({ Value t2200 = element(Y_7591, Jmin(e_7608, (num(N8_7587) - 1.0))); add(t2200, Value(((d_7609 * w_7611) * (1.0 + (0.3 * num(({ const Value t2199[] = {get(world_7594, NM(72), SITE(1453)), Value(1510.0), Value((num(add(i0_7586, Value(e_7608))) / 9.0))}; call(G.noise_30, undefined, t2199, uint32_t(3)); }))))))); })});
}
// function 10345
Value w182(const Call& c) { (void)c;   const double mid6_7703 = num(c.fn->held_()[0]); const double o_7704 = num(c.fn->held_()[1]); const double b_7705 = num(c.fn->held_()[2]);  Value d_7718 = c[0]; 
return listed({Value((mid6_7703 + ((num(d_7718) * o_7704) * 0.56))), Value(b_7705), Value((o_7704 * 0.13)), Value(15.0)});
}
// r 12684
Value f214(double n3_7996, Value world_7972, Box* i_7986) { Globals& G = *now_; 
return ({ const Value t3144[] = {get(world_7972, NM(72), SITE(2030)), Value((940.0 + n3_7996)), i_7986->v}; call(G.hash_29, undefined, t3144, uint32_t(3)); });
}
// area5 14472
Value f227(Value l_8096, Value q2_8097, Value c2_8070, Value X_8080, Value Yb_8081, Value x_8066, Value m3_8068, Value y_8067) { 
(void)({ const Value t3351 = c2_8070; invoke(t3351, NM(132), SITE(2189), nullptr, uint32_t(0)); });
{ double i_8098 = 0.0;
for (; ({ double t3353 = i_8098; less(Value(t3353), lengthOf(l_8096, SITE(2190)), 0); }); (i_8098 = (i_8098 + 1.0))) {
(void)({ const Value t3354 = c2_8070; const Value t3355 = element(t3354, (truthy(i_8098) ? TX(87) : TX(88))); ({ const Value t3356[] = {f225(element(element(l_8096, i_8098), 0.0), x_8066, m3_8068), Value(f226(element(element(l_8096, i_8098), 1.0), y_8067, m3_8068))}; call(t3355, t3354, t3356, uint32_t(2)); }); });
} }
(void)({ const Value t3357 = c2_8070; invoke(t3357, NM(137), SITE(2191), nullptr, uint32_t(0)); });
(void)({ const Value t3358 = q2_8097; set(c2_8070, NM(49), t3358, SITE(2192)); t3358; });
(void)({ const Value t3359 = c2_8070; invoke(t3359, NM(134), SITE(2193), nullptr, uint32_t(0)); });
(void)({ const Value t3360 = c2_8070; invoke(t3360, NM(136), SITE(2194), nullptr, uint32_t(0)); });
return undefined;
}
// put5 16811
Value f271(Value kind4_8517, Value x2_8518, Value o_8519, Value c2_8343, Value items_8385) { if (missing(o_8519)) o_8519 = Value(object()); 
Value it_8520 = ({ Obj* t4325 = object(4); t4325->put(NM(9), kind4_8517); t4325->put(NM(81), add(get(c2_8343, NM(324), SITE(2754)), x2_8518)); t4325->put(NM(0), x2_8518); copyInto(t4325, o_8519); Value{t4325}; });
(void)({ const Value t4326 = items_8385; ({ const Value t4327[] = {it_8520}; invoke(t4326, NM(5), SITE(2755), t4327, uint32_t(1)); }); });
return it_8520;
}
Value w271(const Call& c) { (void)c; const Value c2_8343 = c.fn->held_()[0]; const Value items_8385 = c.fn->held_()[1]; return Value(f271(c[0], c[1], c[2], c2_8343, items_8385)); }
// function 16924
Value w296(const Call& c) { (void)c;   const double y_8590 = num(c.fn->held_()[0]);  Value t_8593 = c[0]; 
return Value((less(Value((y_8590 + 300.0)), element(t_8593, 0.0), 1) && less(Value((y_8590 - 300.0)), element(t_8593, 1.0), 0)));
}
// function 17106
Value w372(const Call& c) { (void)c;     Value R3_8831 = c[0]; 
return ({ const Value t4735 = get(R3_8831, NM(481), SITE(3104)); truthy(t4735) ? t4735 : Value(0.0); });
}
// kindOf 17735
Value f418(Value k_9122, Value rear2_9123) { Globals& G = *now_; if (missing(rear2_9123)) rear2_9123 = TX(26); 
Value id_9124 = add(k_9122, rear2_9123);
Value q2_9125 = ({ const Value t5245 = G.kinds_579; ({ const Value t5246[] = {id_9124}; invoke(t5245, NM(147), SITE(3445), t5246, uint32_t(1)); }); });
if (!truthy(q2_9125)) {
{
Value p_9126 = (truthy(element(G.JOINT_577, k_9122)) ? ({ const Value t5247 = G.JOINT_577; const Value t5248 = element(t5247, k_9122); ({ const Value t5249[] = {({ const Value t5250 = rear2_9123; truthy(t5250) ? t5250 : TX(235); })}; call(t5248, t5247, t5249, uint32_t(1)); }); }) : listed({element(G.CARS_574, k_9122)})); Value nose_9127 = get(element(p_9126, 0.0), NM(507), SITE(3446)); Value back4_9128 = (truthy(element(p_9126, 1.0)) ? ({ Value t5251 = element(get(element(p_9126, 0.0), NM(409), SITE(3447)), 0.0); add(t5251, get(element(p_9126, 1.0), NM(508), SITE(3448))); }) : get(element(p_9126, 0.0), NM(508), SITE(3449)));
(void)({ const Value t5252 = G.kinds_579; ({ const Value t5253[] = {id_9124, (q2_9125 = made(SHAPE(67), {p_9126, Value((num(nose_9127) - num(back4_9128))), Value((num(add(nose_9127, back4_9128)) / 2.0)), ({ const Value t5254 = global(NM(39), SITE(3450)); ({ Arr* t5255 = array(1); spread(t5255, ({ const Value t5256 = p_9126; ({ const Value t5257[] = {Value(function(w419, "", 1, {}, 2))}; invoke(t5256, NM(41), SITE(3451), t5257, uint32_t(1)); }); })); const Value t5255r = invoke(t5254, NM(252), SITE(3452), t5255->a, uint32_t(t5255->n)); keep(t5255); t5255r; }); }), element(p_9126, 0.0)}))}; invoke(t5252, NM(150), SITE(3453), t5253, uint32_t(2)); }); });
}
}
return q2_9125;
}
// function 17750
Value w425(const Call& c) { (void)c;   const Value Ha_9158 = c.fn->held_()[0]; const double g3_9161 = num(c.fn->held_()[1]); const Value Xa_9157 = c.fn->held_()[2];  Value X_9162 = c[0]; 
return add(Ha_9158, Value((g3_9161 * (num(X_9162) - num(Xa_9157)))));
}
// at11 21450
double f460(double k_9504, Value K_9415, Value row7_9418, double i0_9419, double j_9495, double side7_9451, double g_9432) { 
return ({ Value t6309 = get(K_9415, NM(574), SITE(4340)); (num(t6309) - (({ Value t6308 = ({ const Value t6306 = row7_9418; ({ const Value t6307[] = {Value(((i0_9419 + j_9495) + (side7_9451 * k_9504)))}; invoke(t6306, NM(6), SITE(4341), t6307, uint32_t(1)); }); }); (num(t6308) - num(get(K_9415, NM(575), SITE(4342)))); }) * g_9432)); });
}
// area5 21965
Value f480(Value p_9706, Value col_9707, Value ink_9708, Value c2_9615, bool big3_9628, Value line8_9625, double w_9622, Value got_9642) { if (missing(ink_9708)) ink_9708 = Value(true); 
(void)f469(got_9642, c2_9615, big3_9628, w_9622, line8_9625);
(void)({ const Value t6669 = c2_9615; invoke(t6669, NM(132), SITE(4574), nullptr, uint32_t(0)); });
(void)({ const Value t6670 = p_9706; ({ const Value t6671[] = {Value(function(w481, "", 2, {c2_9615}, 2))}; invoke(t6670, NM(12), SITE(4575), t6671, uint32_t(1)); }); });
(void)({ const Value t6672 = c2_9615; invoke(t6672, NM(137), SITE(4576), nullptr, uint32_t(0)); });
(void)({ const Value t6673 = col_9707; set(c2_9615, NM(49), t6673, SITE(4577)); t6673; });
(void)({ const Value t6674 = c2_9615; invoke(t6674, NM(134), SITE(4578), nullptr, uint32_t(0)); });
if (truthy(({ const Value t6675 = ink_9708; !truthy(t6675) ? t6675 : Value(big3_9628); }))) {
{
(void)({ const Value t6676 = line8_9625; set(c2_9615, NM(131), t6676, SITE(4579)); t6676; });
(void)({ const double t6677 = (0.8 * w_9622); set(c2_9615, NM(135), Value(t6677), SITE(4580)); t6677; });
(void)({ const Value t6678 = c2_9615; invoke(t6678, NM(136), SITE(4581), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w480(const Call& c) { (void)c; const Value c2_9615 = c.fn->held_()[0]; const bool big3_9628 = truthy(c.fn->held_()[1]); const Value line8_9625 = c.fn->held_()[2]; const double w_9622 = num(c.fn->held_()[3]); const Value got_9642 = c.fn->held_()[4]; return Value(f480(c[0], c[1], c[2], c2_9615, big3_9628, line8_9625, w_9622, got_9642)); }
// hump 23362
Value f613(Value q2_9855, Box* c2_9849) { 
if ((!truthy(get(q2_9855, NM(16), SITE(5388))) && !truthy(get(q2_9855, NM(765), SITE(5389))))) {
return undefined;
}
(void)({ const Value t8307 = c2_9849->v; invoke(t8307, NM(132), SITE(5390), nullptr, uint32_t(0)); });
if (truthy(get(q2_9855, NM(16), SITE(5391)))) {
{
(void)({ const Value t8308 = c2_9849->v; ({ const Value t8309[] = {Value(0.16), Value(0.94)}; invoke(t8308, NM(139), SITE(5392), t8309, uint32_t(2)); }); });
(void)({ const Value t8310 = c2_9849->v; ({ const Value t8311[] = {Value(0.24), Value(1.2), Value(0.4), Value(1.2)}; invoke(t8310, NM(322), SITE(5393), t8311, uint32_t(4)); }); });
(void)({ const Value t8312 = c2_9849->v; ({ const Value t8313[] = {Value(0.54), Value(1.18), Value(0.56), Value(0.96)}; invoke(t8312, NM(322), SITE(5394), t8313, uint32_t(4)); }); });
(void)({ const Value t8314 = c2_9849->v; invoke(t8314, NM(137), SITE(5395), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_9855, NM(765), SITE(5396)))) {
{
(void)({ const Value t8315 = c2_9849->v; ({ const Value t8316[] = {Value(0.4), Value(0.62)}; invoke(t8315, NM(139), SITE(5397), t8316, uint32_t(2)); }); });
(void)({ const Value t8317 = c2_9849->v; ({ const Value t8318[] = {Value(0.62), Value(0.36), Value(0.78), Value(0.7)}; invoke(t8317, NM(322), SITE(5398), t8318, uint32_t(4)); }); });
(void)({ const Value t8319 = c2_9849->v; invoke(t8319, NM(137), SITE(5399), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// leg3 24106
Value f635(bool far6_10305, Value lx2_10267, Value bx2_10241, Value b_10244, Value H5_10218, Value legs_10253, Value q2_10215, Value a2_10243, Value heel_10268, double by2_10248, double hipY_10271, bool step3_10229, Value o_10214, double crouch_10246, Value LEG_10272, Value c2_10209, Value lt_10269, Value chick_10217, double m3_10216, bool fine_10222, Value ct_10250, Value st4_10251) { Globals& G = *now_; 
Value hip_10306 = ({ double t9385 = (num(lx2_10267) - num(bx2_10241)); f632(Value(t9385), Value(((-num(b_10244)) * 0.55)), bx2_10241, ct_10250, st4_10251, by2_10248); });
Value ft_10307 = undefined; Value k_10308 = undefined;
double e_10309 = (far6_10305 ? (0.035 * num(H5_10218)) : 0.0);
if (less(legs_10253, Value(0.5), 1)) {
{
if (!truthy(get(q2_10215, NM(123), SITE(6149)))) {
return undefined;
}
(void)(ft_10307 = listed({Value(({ double t9386 = (num(bx2_10241) - num(a2_10243)); (t9386 - (num(heel_10268) * 1.4)); })), Value(((by2_10248 - (num(b_10244) * 0.1)) - (far6_10305 ? 0.02 : 0.0)))}));
(void)(k_10308 = listed({Value((num(bx2_10241) - (num(a2_10243) * 0.7))), Value((by2_10248 - (num(b_10244) * 0.5)))}));
}
} else {
if (less(legs_10253, Value((-0.05)), 0)) {
{
double n3_10310 = (-num(legs_10253));
(void)(ft_10307 = listed({add(({ Value t9388 = element(hip_10306, 0.0); add(t9388, ({ const Value t9387[] = {Value(0.0), Value((hipY_10271 * 0.62)), Value(n3_10310)}; call(G.mix_26, undefined, t9387, uint32_t(3)); })); }), Value(e_10309)), Value(({ Value t9390 = element(hip_10306, 1.0); (num(t9390) - num(({ const Value t9389[] = {Value(hipY_10271), Value((hipY_10271 * 0.72)), Value(n3_10310)}; call(G.mix_26, undefined, t9389, uint32_t(3)); }))); }))}));
(void)(k_10308 = listed({Value(({ Value t9392 = ({ const Value t9391[] = {element(hip_10306, 0.0), element(ft_10307, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9391, uint32_t(3)); }); (num(t9392) - (num(heel_10268) * 0.22)); })), ({ const Value t9393[] = {element(hip_10306, 1.0), element(ft_10307, 1.0), Value(0.45)}; call(G.mix_26, undefined, t9393, uint32_t(3)); })}));
}
} else {
{
Value sx_10311 = Value(0.0); Value up6_10312 = Value(0.0);
if (step3_10229) {
(void)({ const Value t9394 = ({ const Value t9396[] = {Value((({ Value t9397 = get(o_10214, NM(79), SITE(6150)); (num(t9397) / G.TAU15_687); }) + (far6_10305 ? 0.5 : 0.0))), Value((num(get(q2_10215, NM(370), SITE(6151))) * 0.5)), Value(0.6), Value((num(heel_10268) * 0.7))}; call(G.foot__726, undefined, t9396, uint32_t(4)); }); const Value t9395 = listOf(t9394); sx_10311 = element(t9395, 0.0); up6_10312 = element(t9395, 1.0); t9394; });
}
(void)(ft_10307 = listed({({ Value t9398 = add(lx2_10267, Value(e_10309)); add(t9398, sx_10311); }), up6_10312}));
(void)(k_10308 = listed({Value(({ double t9402 = ({ Value t9401 = ({ Value t9399 = add(lx2_10267, Value((e_10309 * 0.6))); add(t9399, Value((num(sx_10311) * 0.45))); }); (num(t9401) - (num(heel_10268) * (0.22 + (num(({ const Value t9400 = get(o_10214, NM(602), SITE(6152)); truthy(t9400) ? t9400 : Value(0.0); })) * 0.8)))); }); (t9402 - (num(up6_10312) * 0.4)); })), Value(({ double t9403 = (num(heel_10268) - (crouch_10246 * 0.6)); (t9403 + (num(up6_10312) * 0.75)); }))}));
}
}
}
(void)({ const Value t9405 = (far6_10305 ? ({ const Value t9404[] = {LEG_10272, TX(438), Value(0.3)}; call(G.blend2_702, undefined, t9404, uint32_t(3)); }) : LEG_10272); set(c2_10209, NM(131), t9405, SITE(6153)); t9405; });
(void)({ const Value t9407 = ({ const Value t9406[] = {Value((num(lt_10269) * (truthy(chick_10217) ? 1.4 : 1.0))), Value((0.8 / m3_10216))}; call(G.max3_691, undefined, t9406, uint32_t(2)); }); set(c2_10209, NM(135), t9407, SITE(6154)); t9407; });
(void)({ const Value t9408 = c2_10209; invoke(t9408, NM(132), SITE(6155), nullptr, uint32_t(0)); });
(void)({ const Value t9409 = c2_10209; ({ const Value t9410[] = {element(hip_10306, 0.0), element(hip_10306, 1.0)}; invoke(t9409, NM(139), SITE(6156), t9410, uint32_t(2)); }); });
(void)({ const Value t9411 = c2_10209; ({ const Value t9412[] = {element(k_10308, 0.0), element(k_10308, 1.0)}; invoke(t9411, NM(138), SITE(6157), t9412, uint32_t(2)); }); });
(void)({ const Value t9413 = c2_10209; ({ const Value t9414[] = {element(ft_10307, 0.0), ({ Value t9415 = element(ft_10307, 1.0); add(t9415, Value((num(lt_10269) * 0.3))); })}; invoke(t9413, NM(138), SITE(6158), t9414, uint32_t(2)); }); });
(void)({ const Value t9416 = c2_10209; invoke(t9416, NM(136), SITE(6159), nullptr, uint32_t(0)); });
if (fine_10222) {
{
Value t_10313 = add(Value((num(heel_10268) * 0.5)), lt_10269);
(void)({ const Value t9417 = c2_10209; invoke(t9417, NM(132), SITE(6160), nullptr, uint32_t(0)); });
if (less(legs_10253, Value(0.5), 1)) {
{
(void)({ const Value t9418 = c2_10209; ({ const Value t9419[] = {element(ft_10307, 0.0), element(ft_10307, 1.0)}; invoke(t9418, NM(139), SITE(6161), t9419, uint32_t(2)); }); });
(void)({ const Value t9420 = c2_10209; ({ const Value t9421[] = {Value((num(element(ft_10307, 0.0)) - num(t_10313))), add(element(ft_10307, 1.0), Value(0.01))}; invoke(t9420, NM(138), SITE(6162), t9421, uint32_t(2)); }); });
}
} else {
if (less(legs_10253, Value((-0.05)), 0)) {
{
for (Walk t9422(listed({Value(0.5), Value(1.0), Value(1.4)})); t9422.next();) { Value d_10314 = t9422.now();
{
(void)({ const Value t9423 = c2_10209; ({ const Value t9424[] = {element(ft_10307, 0.0), element(ft_10307, 1.0)}; invoke(t9423, NM(139), SITE(6163), t9424, uint32_t(2)); }); });
(void)({ const Value t9425 = c2_10209; ({ const Value t9426[] = {({ Value t9428 = element(ft_10307, 0.0); add(t9428, Value(((num(({ const Value t9427[] = {d_10314}; call(G.cos3_689, undefined, t9427, uint32_t(1)); })) * num(t_10313)) * 0.8))); }), ({ Value t9430 = element(ft_10307, 1.0); add(t9430, Value(((num(({ const Value t9429[] = {d_10314}; call(G.sin3_688, undefined, t9429, uint32_t(1)); })) * num(t_10313)) * 0.8))); })}; invoke(t9425, NM(138), SITE(6164), t9426, uint32_t(2)); }); });
}
}
}
} else {
{
double f4_10315 = (less(element(ft_10307, 1.0), Value(0.004), 1) ? (-0.7) : 0.0);
for (Walk t9431(listed({Value(f4_10315), Value((f4_10315 - 0.25))})); t9431.next();) { Value d_10316 = t9431.now();
{
(void)({ const Value t9432 = c2_10209; ({ const Value t9433[] = {element(ft_10307, 0.0), ({ Value t9434 = element(ft_10307, 1.0); add(t9434, Value((num(lt_10269) * 0.3))); })}; invoke(t9432, NM(139), SITE(6165), t9433, uint32_t(2)); }); });
(void)({ const Value t9435 = c2_10209; ({ const Value t9436[] = {({ Value t9438 = element(ft_10307, 0.0); add(t9438, Value((num(({ const Value t9437[] = {d_10316}; call(G.cos3_689, undefined, t9437, uint32_t(1)); })) * num(t_10313)))); }), ({ const Value t9439[] = {Value(0.0), ({ Value t9442 = ({ Value t9440 = element(ft_10307, 1.0); add(t9440, Value((num(lt_10269) * 0.3))); }); add(t9442, Value(((num(({ const Value t9441[] = {d_10316}; call(G.sin3_688, undefined, t9441, uint32_t(1)); })) * num(t_10313)) * 0.5))); })}; call(G.max3_691, undefined, t9439, uint32_t(2)); })}; invoke(t9435, NM(138), SITE(6166), t9436, uint32_t(2)); }); });
}
}
(void)({ const Value t9443 = c2_10209; ({ const Value t9444[] = {element(ft_10307, 0.0), ({ Value t9445 = element(ft_10307, 1.0); add(t9445, Value((num(lt_10269) * 0.3))); })}; invoke(t9443, NM(139), SITE(6167), t9444, uint32_t(2)); }); });
(void)({ const Value t9446 = c2_10209; ({ const Value t9447[] = {Value(({ Value t9448 = element(ft_10307, 0.0); (num(t9448) - (num(t_10313) * 0.4)); })), element(ft_10307, 1.0)}; invoke(t9446, NM(138), SITE(6168), t9447, uint32_t(2)); }); });
}
}
}
(void)({ const Value t9450 = ({ const Value t9449[] = {Value((num(lt_10269) * 0.75)), Value((0.7 / m3_10216))}; call(G.max3_691, undefined, t9449, uint32_t(2)); }); set(c2_10209, NM(135), t9450, SITE(6169)); t9450; });
(void)({ const Value t9451 = c2_10209; invoke(t9451, NM(136), SITE(6170), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9452 = element(get(q2_10215, NM(781), SITE(6171)), 4.0); !truthy(t9452) ? t9452 : Value(less(legs_10253, Value(0.5), 2)); }))) {
{
(void)({ const Value t9453 = c2_10209; invoke(t9453, NM(132), SITE(6172), nullptr, uint32_t(0)); });
(void)({ const Value t9454 = c2_10209; ({ const Value t9455[] = {Value((num(element(ft_10307, 0.0)) - num(lt_10269))), ({ Value t9456 = element(ft_10307, 1.0); add(t9456, Value((num(lt_10269) * 0.8))); })}; invoke(t9454, NM(139), SITE(6173), t9455, uint32_t(2)); }); });
(void)({ const Value t9457 = c2_10209; ({ const Value t9458[] = {add(element(ft_10307, 0.0), t_10313), ({ Value t9459 = element(ft_10307, 1.0); add(t9459, Value((less(legs_10253, Value(0.0), 0) ? (num(t_10313) * 0.7) : 0.0))); })}; invoke(t9457, NM(138), SITE(6174), t9458, uint32_t(2)); }); });
(void)({ const Value t9460 = c2_10209; ({ const Value t9461[] = {({ Value t9462 = element(ft_10307, 0.0); add(t9462, Value((num(t_10313) * 0.2))); }), Value(({ Value t9463 = element(ft_10307, 1.0); (num(t9463) - (less(legs_10253, Value(0.0), 0) ? 0.0 : 0.002)); }))}; invoke(t9460, NM(138), SITE(6175), t9461, uint32_t(2)); }); });
(void)({ const Value t9464 = c2_10209; invoke(t9464, NM(137), SITE(6176), nullptr, uint32_t(0)); });
(void)({ const Value t9465 = get(c2_10209, NM(131), SITE(6177)); set(c2_10209, NM(49), t9465, SITE(6178)); t9465; });
(void)({ const Value t9466 = c2_10209; invoke(t9466, NM(134), SITE(6179), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 26885
Value w757(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_11234 = c.fn->held_()[0]; const Value K_11219 = c.fn->held_()[1]; const Value i_11220 = c.fn->held_()[2]; const Value B8_11247 = c.fn->held_()[3]; const Value T4_11237 = c.fn->held_()[4]; const double x_11248 = num(c.fn->held_()[5]);   
return ({ const Value t12084 = ({ const Value t12083 = get(look7_11234, NM(452), SITE(7758)); truthy(t12083) ? t12083 : G.price_5341; }); ({ const Value t12085[] = {K_11219, i_11220, B8_11247, T4_11237, Value(x_11248)}; call(t12084, undefined, t12085, uint32_t(5)); }); });
}
// function 28291
Value w872(const Call& c) { (void)c;     Value S38_11687 = c[0]; 
return ({ Obj* t13690 = object(9); copyInto(t13690, ({ const Value t13691 = S38_11687; ({ const Value t13692[] = {TX(653)}; invoke(t13691, NM(877), SITE(8704), t13692, uint32_t(1)); }); })); t13690->put(NM(115), Value(9.0)); t13690->put(NM(116), TX(951)); t13690->put(NM(102), TX(952)); t13690->put(NM(103), TX(952)); t13690->put(NM(626), TX(953)); t13690->put(NM(632), Value(1.0)); t13690->put(NM(112), Value(0.0)); t13690->put(NM(113), Value(0.0)); Value{t13690}; });
}
// function 28451
Value w902(const Call& c) { (void)c;     Value S37_11741 = c[0]; 
return ({ Obj* t14020 = object(4); copyInto(t14020, ({ const Value t14021 = S37_11741; ({ const Value t14022[] = {({ const Value t14023 = S37_11741; ({ const Value t14024[] = {TX(653), TX(867), TX(699)}; invoke(t14023, NM(887), SITE(8924), t14024, uint32_t(3)); }); })}; invoke(t14021, NM(877), SITE(8925), t14022, uint32_t(1)); }); })); t14020->put(NM(113), Value(1.0)); t14020->put(NM(112), Value(1.0)); t14020->put(NM(631), Value(1.0)); Value{t14020}; });
}
// function 29042
static Sleeper g997(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11941 = c[0]; 
bool cold3_11942 = less(get(get(S37_11941, NM(907), SITE(9818)), NM(70), SITE(9819)), Value(14.0), 0); Value a2_11943 = ({ const Value t15287 = S37_11941; ({ const Value t15288[] = {({ const Value t15289 = S37_11941; ({ const Value t15290[] = {TX(893), TX(660), TX(670), TX(699), TX(652)}; invoke(t15289, NM(887), SITE(9820), t15290, uint32_t(5)); }); })}; invoke(t15287, NM(888), SITE(9821), t15288, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15291 = a2_11943; ({ const Value t15292[] = {get(S37_11941, NM(0), SITE(9822)), get(S37_11941, NM(74), SITE(9823))}; invoke(t15291, NM(886), SITE(9824), t15292, uint32_t(2)); }); })});
(void)({ const Value t15293 = S37_11941; ({ const Value t15294[] = {TX(1036), Value((-19.0)), a2_11943, Value(0.9)}; invoke(t15293, NM(870), SITE(9825), t15294, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t15295 = a2_11943; ({ const Value t15296[] = {TX(452), Value(1.8)}; invoke(t15295, NM(890), SITE(9826), t15296, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15297 = a2_11943; ({ const Value t15298[] = {TX(166), Value(1.4)}; invoke(t15297, NM(890), SITE(9827), t15298, uint32_t(2)); }); })});
if (cold3_11942) {
(void)(co_await Each{({ const Value t15299 = a2_11943; ({ const Value t15300[] = {TX(900), ({ const Value t15301 = S37_11941; ({ const Value t15302[] = {Value(3.0), Value(5.0)}; invoke(t15301, NM(86), SITE(9828), t15302, uint32_t(2)); }); }), made(SHAPE(92), {TX(675)})}; invoke(t15299, NM(890), SITE(9829), t15300, uint32_t(3)); }); })});
}
(void)({ const Value t15303 = S37_11941; ({ const Value t15304[] = {TX(765), Value((-21.0)), a2_11943}; invoke(t15303, NM(870), SITE(9830), t15304, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15305 = a2_11943; ({ const Value t15306[] = {TX(655), ({ const Value t15307 = S37_11941; ({ const Value t15308[] = {Value(8.0), Value(14.0)}; invoke(t15307, NM(86), SITE(9831), t15308, uint32_t(2)); }); }), made(SHAPE(92), {TX(675)})}; invoke(t15305, NM(890), SITE(9832), t15306, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15309 = a2_11943; ({ const Value t15310[] = {TX(47), Value(3.0), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t15309, NM(890), SITE(9833), t15310, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15311 = a2_11943; ({ const Value t15312[] = {Value(1.0)}; invoke(t15311, NM(892), SITE(9834), t15312, uint32_t(1)); }); })});
co_return undefined;
}
Value w997(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g997(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// police 29173
static Sleeper g1018(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11984 = c[0]; Value x_11985 = c[1]; Value t15558 = c[2]; if (t15558.undef()) t15558 = Value(false); Value loud_11986 = t15558; 
double s2_11987 = (truthy(loud_11986) ? ({ ({ const Value t15559 = S37_11984; ({ const Value t15560[] = {TX(718), Value((-8.0)), made(SHAPE(185), {Value((num(element(get(S37_11984, NM(288), SITE(9983)), 0.0)) - 20.0)), Value(23.0)})}; invoke(t15559, NM(870), SITE(9984), t15560, uint32_t(3)); }); }); (0.0); }) : 0.0);
(void)({ s2_11987; undefined; });
Value v_11988 = (co_await Each{({ const Value t15561 = S37_11984; ({ const Value t15562[] = {made(SHAPE(202), {TX(913), ({ const Value t15564 = ({ Value t15563 = G.COPS_911; element(t15563, get(get(S37_11984, NM(907), SITE(9985)), NM(62), SITE(9986))); }); truthy(t15564) ? t15564 : TX(297); }), x_11985, loud_11986})}; invoke(t15561, NM(898), SITE(9987), t15562, uint32_t(1)); }); })});
if (!truthy(v_11988)) {
co_return null;
}
(void)({ const Value t15567 = ({ const Value t15566 = loud_11986; !truthy(t15566) ? t15566 : ({ const Value t15565[] = {S37_11984, TX(1043), v_11988, made(SHAPE(203), {Value(1.5)})}; call(G.ride2_924, undefined, t15565, uint32_t(4)); }); }); set(v_11988, NM(26), t15567, SITE(9988)); t15567; });
co_return v_11988;
}
Value w1018(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1018(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29246
static Sleeper g1028(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12008 = c[0]; 
Value b_12009 = ({ const Value t15738 = S37_12008; ({ const Value t15739[] = {({ Obj* t15740 = object(8); copyInto(t15740, ({ const Value t15741 = S37_12008; ({ const Value t15742[] = {TX(867)}; invoke(t15741, NM(877), SITE(10079), t15742, uint32_t(1)); }); })); t15740->put(NM(102), TX(1093)); t15740->put(NM(103), TX(1093)); t15740->put(NM(110), Value(1.1)); t15740->put(NM(113), Value(0.0)); t15740->put(NM(115), Value(0.0)); t15740->put(NM(631), Value(0.0)); t15740->put(NM(617), TX(1093)); Value{t15740}; }), TX(35)}; invoke(t15738, NM(888), SITE(10080), t15739, uint32_t(2)); }); }); Value g_12010 = ({ const Value t15743 = S37_12008; ({ const Value t15744[] = {TX(893), TX(35)}; invoke(t15743, NM(888), SITE(10081), t15744, uint32_t(2)); }); }); Value l_12011 = ({ const Value t15745[] = {S37_12008, listed({TX(893), TX(867), TX(16), TX(702)}), Value(4.0), TX(35)}; call(G.group2_923, undefined, t15745, uint32_t(4)); });
(void)({ const Value t15746 = l_12011; ({ const Value t15747[] = {Value(function(w1029, "", 1, {}, 2))}; invoke(t15746, NM(12), SITE(10082), t15747, uint32_t(1)); }); });
(void)({ const Value t15748 = TX(1094); set(b_12009, NM(10), t15748, SITE(10083)); t15748; });
(void)(co_await Each{({ const Value t15749 = S37_12008; ({ Arr* t15750 = array(3); t15750->push(({ const Value t15751 = g_12010; ({ const Value t15752[] = {add(get(S37_12008, NM(0), SITE(10084)), Value(0.4)), get(S37_12008, NM(74), SITE(10085))}; invoke(t15751, NM(886), SITE(10086), t15752, uint32_t(2)); }); })); t15750->push(({ const Value t15753 = b_12009; ({ const Value t15754[] = {Value((num(get(S37_12008, NM(0), SITE(10087))) - 0.3)), get(S37_12008, NM(74), SITE(10088))}; invoke(t15753, NM(886), SITE(10089), t15754, uint32_t(2)); }); })); spread(t15750, ({ const Value t15755 = l_12011; ({ const Value t15756[] = {Value(function(w1030, "", 2, {S37_12008}, 2))}; invoke(t15755, NM(41), SITE(10090), t15756, uint32_t(1)); }); })); const Value t15750r = invoke(t15749, NM(232), SITE(10091), t15750->a, uint32_t(t15750->n)); keep(t15750); t15750r; }); })});
(void)({ const double t15757 = (-1.0); set(g_12010, NM(85), Value(t15757), SITE(10092)); t15757; });
(void)({ const double t15758 = 1.0; set(b_12009, NM(85), Value(t15758), SITE(10093)); t15758; });
(void)(co_await Each{({ const Value t15759 = S37_12008; ({ Arr* t15760 = array(3); t15760->push(({ const Value t15761 = b_12009; ({ const Value t15762[] = {TX(1095), Value(3.0)}; invoke(t15761, NM(890), SITE(10094), t15762, uint32_t(2)); }); })); t15760->push(({ const Value t15763 = g_12010; ({ const Value t15764[] = {TX(1095), Value(3.0)}; invoke(t15763, NM(890), SITE(10095), t15764, uint32_t(2)); }); })); spread(t15760, ({ const Value t15765 = l_12011; ({ const Value t15766[] = {Value(function(w1031, "", 1, {}, 2))}; invoke(t15765, NM(41), SITE(10096), t15766, uint32_t(1)); }); })); const Value t15760r = invoke(t15759, NM(232), SITE(10097), t15760->a, uint32_t(t15760->n)); keep(t15760); t15760r; }); })});
(void)({ const Value t15767 = S37_12008; ({ const Value t15768[] = {TX(772), Value((-14.0)), element(l_12011, 0.0)}; invoke(t15767, NM(870), SITE(10098), t15768, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15769 = S37_12008; ({ Arr* t15770 = array(3); t15770->push(({ const Value t15771 = b_12009; ({ const Value t15772[] = {TX(954), Value(6.0)}; invoke(t15771, NM(890), SITE(10099), t15772, uint32_t(2)); }); })); t15770->push(({ const Value t15773 = g_12010; ({ const Value t15774[] = {TX(954), Value(6.0)}; invoke(t15773, NM(890), SITE(10100), t15774, uint32_t(2)); }); })); spread(t15770, ({ const Value t15775 = l_12011; ({ const Value t15776[] = {Value(function(w1032, "", 1, {}, 2))}; invoke(t15775, NM(41), SITE(10101), t15776, uint32_t(1)); }); })); const Value t15770r = invoke(t15769, NM(232), SITE(10102), t15770->a, uint32_t(t15770->n)); keep(t15770); t15770r; }); })});
(void)({ const double t15777 = (-1.0); set(b_12009, NM(85), Value(t15777), SITE(10103)); t15777; });
(void)(co_await Each{({ const Value t15778 = S37_12008; ({ Arr* t15779 = array(2); t15779->push(({ const Value t15780 = b_12009; ({ const Value t15781[] = {TX(916), Value(1.4)}; invoke(t15780, NM(890), SITE(10104), t15781, uint32_t(2)); }); })); spread(t15779, ({ const Value t15782 = l_12011; ({ const Value t15783[] = {Value(function(w1033, "", 1, {}, 2))}; invoke(t15782, NM(41), SITE(10105), t15783, uint32_t(1)); }); })); const Value t15779r = invoke(t15778, NM(232), SITE(10106), t15779->a, uint32_t(t15779->n)); keep(t15779); t15779r; }); })});
(void)({ const Value t15784 = ({ 0.0; undefined; }); set(b_12009, NM(10), t15784, SITE(10107)); t15784; });
(void)({ const Value t15785 = TX(1094); set(element(l_12011, 1.0), NM(10), t15785, SITE(10108)); t15785; });
(void)(co_await Each{({ const Value t15786 = element(l_12011, 1.0); ({ const Value t15787[] = {TX(772), Value(2.4)}; invoke(t15786, NM(890), SITE(10109), t15787, uint32_t(2)); }); })});
(void)({ const Value t15788 = S37_12008; ({ const Value t15789[] = {TX(1015), Value((-18.0)), element(l_12011, 1.0)}; invoke(t15788, NM(870), SITE(10110), t15789, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15790 = S37_12008; ({ Arr* t15791 = array(1); spread(t15791, ({ const Value t15793 = ({ Arr* t15792 = array(3); t15792->push(b_12009); t15792->push(g_12010); spread(t15792, l_12011); Value{t15792}; }); ({ const Value t15794[] = {Value(function(w1034, "", 1, {}, 2))}; invoke(t15793, NM(41), SITE(10111), t15794, uint32_t(1)); }); })); const Value t15791r = invoke(t15790, NM(232), SITE(10112), t15791->a, uint32_t(t15791->n)); keep(t15791); t15791r; }); })});
co_return undefined;
}
Value w1028(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1028(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 29308
Value w1045(const Call& c) { (void)c;     Value N8_12035 = c[0]; 
return Value(less(get(N8_12035, NM(237), SITE(10199)), Value(9.0), 0));
}
// function 30167
static Sleeper g1133(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12238 = c.fn->held_()[0]; const Value g_12240 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17758 = S37_12238; ({ const Value t17759[] = {Value(1.0)}; invoke(t17758, NM(822), SITE(11491), t17759, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17760 = g_12240; ({ const Value t17761[] = {Value((num(element(get(S37_12238, NM(288), SITE(11492)), 0.0)) - 4.0)), get(G.Z_938, NM(79), SITE(11493)), made(SHAPE(169), {Value(0.8)})}; invoke(t17760, NM(886), SITE(11494), t17761, uint32_t(3)); }); })});
co_return undefined;
}
Value w1133(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1133(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30550
Value w1175(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12340 = c.fn->held_()[0]; const Value k_12343 = c.fn->held_()[1]; const Value T4_12342 = c.fn->held_()[2];  Value i_12345 = c[0]; 
return ({ const Value t18430 = S37_12340; ({ const Value t18431[] = {k_12343, null, made(SHAPE(173), {({ Value t18432 = add(get(T4_12342, NM(0), SITE(11927)), Value(2.4)); add(t18432, Value((num(i_12345) * 0.5))); }), Value(({ double t18433 = (G.TZ_897 - 0.5); (t18433 + (num(i_12345) * 0.12)); })), Value((equal(k_12343, TX(978)) ? 0.8 : 0.85))})}; invoke(t18430, NM(889), SITE(11928), t18431, uint32_t(3)); }); });
}
// function 30723
static Sleeper g1200(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12407 = c[0]; 
Value a2_12408 = ({ const Value t18812 = S37_12407; ({ const Value t18813[] = {({ const Value t18814 = S37_12407; ({ const Value t18815[] = {TX(653), TX(670), TX(699), TX(867)}; invoke(t18814, NM(887), SITE(12162), t18815, uint32_t(4)); }); }), ({ const Value t18816 = S37_12407; ({ const Value t18817[] = {TX(35), TX(32)}; invoke(t18816, NM(887), SITE(12163), t18817, uint32_t(2)); }); })}; invoke(t18812, NM(888), SITE(12164), t18813, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18818 = a2_12408; ({ const Value t18819[] = {get(S37_12407, NM(0), SITE(12165)), get(S37_12407, NM(74), SITE(12166))}; invoke(t18818, NM(886), SITE(12167), t18819, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18820 = a2_12408; ({ const Value t18821[] = {TX(166), Value(1.6)}; invoke(t18820, NM(890), SITE(12168), t18821, uint32_t(2)); }); })});
Value b_12409 = ({ const Value t18822 = S37_12407; ({ const Value t18823[] = {TX(920), get(S37_12407, NM(0), SITE(12169)), add(get(S37_12407, NM(74), SITE(12170)), Value(0.1)), made(SHAPE(177), {({ const Value t18824 = S37_12407; ({ const Value t18825[] = {TX(1196), TX(1197), TX(1198)}; invoke(t18824, NM(887), SITE(12171), t18825, uint32_t(3)); }); })})}; invoke(t18822, NM(895), SITE(12172), t18823, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18826 = a2_12408; ({ const Value t18827[] = {TX(1130), Value(3.0)}; invoke(t18826, NM(890), SITE(12173), t18827, uint32_t(2)); }); })});
Value t0_12410 = get(S37_12407, NM(93), SITE(12174)); Value T4_12411 = ({ const Value t18828 = S37_12407; ({ const Value t18829[] = {Value(35.0), Value(80.0)}; invoke(t18828, NM(86), SITE(12175), t18829, uint32_t(2)); }); });
while (less(Value((num(get(S37_12407, NM(93), SITE(12176))) - num(t0_12410))), T4_12411, 0)) {
{
(void)(co_await Each{({ const Value t18830 = a2_12408; ({ const Value t18831[] = {TX(1199), Value(8.0)}; invoke(t18830, NM(890), SITE(12177), t18831, uint32_t(2)); }); })});
if (truthy(({ const Value t18832 = S37_12407; ({ const Value t18833[] = {Value(0.6)}; invoke(t18832, NM(571), SITE(12178), t18833, uint32_t(1)); }); }))) {
(void)({ const Value t18834 = S37_12407; ({ const Value t18835[] = {TX(988), Value((-28.0)), a2_12408}; invoke(t18834, NM(870), SITE(12179), t18835, uint32_t(3)); }); });
}
}
}
(void)(co_await Each{({ const Value t18836 = a2_12408; ({ const Value t18837[] = {TX(1130), Value(2.0)}; invoke(t18836, NM(890), SITE(12180), t18837, uint32_t(2)); }); })});
(void)({ const Value t18838 = a2_12408; ({ const Value t18839[] = {TX(1200), Value((-24.0))}; invoke(t18838, NM(935), SITE(12181), t18839, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18840 = a2_12408; ({ const Value t18841[] = {TX(711), Value(3.3)}; invoke(t18840, NM(890), SITE(12182), t18841, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18842 = a2_12408; ({ const Value t18843[] = {TX(166), Value(1.6)}; invoke(t18842, NM(890), SITE(12183), t18843, uint32_t(2)); }); })});
(void)({ const bool t18844 = true; set(b_12409, NM(896), Value(t18844), SITE(12184)); t18844; });
(void)(co_await Each{({ const Value t18845 = a2_12408; invoke(t18845, NM(892), SITE(12185), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1200(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1200(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30768
Value w1209(const Call& c) { (void)c;     Value a2_12430 = c[0]; 
return ({ const Value t18930 = a2_12430; ({ const Value t18931[] = {Value((-1.0)), made(SHAPE(179), {Value(true)})}; invoke(t18930, NM(892), SITE(12234), t18931, uint32_t(2)); }); });
}
// function 31409
static Sleeper g1274(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12644 = c[0]; 
Value l_12645 = listed({({ const Value t20314 = S37_12644; ({ const Value t20315[] = {({ const Value t20316 = S37_12644; ({ const Value t20317[] = {TX(653), TX(16), TX(867)}; invoke(t20316, NM(887), SITE(13131), t20317, uint32_t(3)); }); }), ({ const Value t20318 = S37_12644; ({ const Value t20319[] = {TX(35), TX(32)}; invoke(t20318, NM(887), SITE(13132), t20319, uint32_t(2)); }); })}; invoke(t20314, NM(888), SITE(13133), t20315, uint32_t(2)); }); }), ({ const Value t20320 = S37_12644; ({ const Value t20321[] = {({ const Value t20322 = S37_12644; ({ const Value t20323[] = {TX(867), TX(652), TX(699)}; invoke(t20322, NM(887), SITE(13134), t20323, uint32_t(3)); }); }), TX(35)}; invoke(t20320, NM(888), SITE(13135), t20321, uint32_t(2)); }); })});
(void)({ const Value t20324 = l_12645; ({ const Value t20325[] = {Value(function(w1275, "", 1, {}, 2))}; invoke(t20324, NM(12), SITE(13136), t20325, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20326 = S37_12644; ({ const Value t20327[] = {({ const Value t20328 = element(l_12645, 0.0); ({ const Value t20329[] = {Value((num(get(S37_12644, NM(0), SITE(13137))) - 0.4)), get(S37_12644, NM(74), SITE(13138)), G.slow_932}; invoke(t20328, NM(886), SITE(13139), t20329, uint32_t(3)); }); }), ({ const Value t20330 = element(l_12645, 1.0); ({ const Value t20331[] = {add(get(S37_12644, NM(0), SITE(13140)), Value(0.5)), get(S37_12644, NM(74), SITE(13141)), G.slow_932}; invoke(t20330, NM(886), SITE(13142), t20331, uint32_t(3)); }); })}; invoke(t20326, NM(232), SITE(13143), t20327, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20332 = S37_12644; ({ const Value t20333[] = {({ const Value t20334 = element(l_12645, 0.0); ({ const Value t20335[] = {TX(452), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t20334, NM(890), SITE(13144), t20335, uint32_t(3)); }); }), ({ const Value t20336 = element(l_12645, 1.0); ({ const Value t20337[] = {TX(743), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t20336, NM(890), SITE(13145), t20337, uint32_t(3)); }); })}; invoke(t20332, NM(232), SITE(13146), t20333, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20338 = S37_12644; ({ const Value t20339[] = {({ const Value t20340 = element(l_12645, 0.0); ({ const Value t20341[] = {TX(663), Value(4.0)}; invoke(t20340, NM(890), SITE(13147), t20341, uint32_t(2)); }); }), ({ const Value t20342 = element(l_12645, 1.0); ({ const Value t20343[] = {TX(603), Value(4.0), made(SHAPE(92), {TX(607)})}; invoke(t20342, NM(890), SITE(13148), t20343, uint32_t(3)); }); })}; invoke(t20338, NM(232), SITE(13149), t20339, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20344[] = {S37_12644, element(l_12645, 0.0), element(l_12645, 1.0), ({ const Value t20345 = S37_12644; ({ const Value t20346[] = {Value(8.0), Value(18.0)}; invoke(t20345, NM(86), SITE(13150), t20346, uint32_t(2)); }); })}; call(G.chat_5370, undefined, t20344, uint32_t(4)); })});
(void)(co_await Each{({ const Value t20347 = S37_12644; ({ Arr* t20348 = array(1); spread(t20348, ({ const Value t20349 = l_12645; ({ const Value t20350[] = {Value(function(w1276, "", 1, {}, 2))}; invoke(t20349, NM(41), SITE(13151), t20350, uint32_t(1)); }); })); const Value t20348r = invoke(t20347, NM(232), SITE(13152), t20348->a, uint32_t(t20348->n)); keep(t20348); t20348r; }); })});
co_return undefined;
}
Value w1274(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1274(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32994
Value w1322(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12831 = c.fn->held_()[0];  Value a2_12834 = c[0]; Value i_12835 = c[1]; 
return ({ const Value t21488 = a2_12834; ({ const Value t21489[] = {Value(({ Value t21490 = get(S37_12831, NM(0), SITE(13884)); (num(t21490) - (truthy(i_12835) ? ((-0.4) - (num(i_12835) * 0.8)) : 1.6)); })), get(S37_12831, NM(74), SITE(13885)), G.slow2_948}; invoke(t21488, NM(886), SITE(13886), t21489, uint32_t(3)); }); });
}
// function 38254
Value w1485(const Call& c) { (void)c;     Value a2_13811 = c[0]; Value b_13812 = c[1]; 
return add(a2_13811, b_13812);
}
// function 41183
Value w1546(const Call& c) { (void)c;     Value e_14248 = c[0]; 
return element(e_14248, 1.0);
}
// lay2 41359
Value f1572(Value m3_14382, double f3_14383, Value ctx_14280, Value base9_14308, Value o_14285, Value P14_14297, Value sun_14302, Value lum2_14301) { Globals& G = *now_; 
(void)({ const Value t25322 = ctx_14280; invoke(t25322, NM(54), SITE(16698), nullptr, uint32_t(0)); });
(void)({ const Value t25323 = TX(1475); set(ctx_14280, NM(1077), t25323, SITE(16699)); t25323; });
(void)({ const Value t25324 = ctx_14280; ({ const Value t25325[] = {Value(1.0), Value((-1.0))}; invoke(t25324, NM(128), SITE(16700), t25325, uint32_t(2)); }); });
(void)({ const double t25326 = (num(base9_14308) * f3_14383); set(ctx_14280, NM(151), Value(t25326), SITE(16701)); t25326; });
(void)({ const Value t25327 = ctx_14280; ({ const Value t25328[] = {(truthy(({ const Value t25331 = get(o_14285, NM(1003), SITE(16705)); !truthy(t25331) ? t25331 : Value(!truthy(get(P14_14297, NM(1076), SITE(16706)))); })) ? ({ const Value t25329[] = {get(m3_14382, NM(281), SITE(16702)), ({ const Value t25330[] = {get(P14_14297, NM(99), SITE(16703)), TX(1476), Value(0.86)}; call(G.mix4_1122, undefined, t25330, uint32_t(3)); })}; call(G.tinted_1108, undefined, t25329, uint32_t(2)); }) : get(m3_14382, NM(281), SITE(16704))), get(m3_14382, NM(0), SITE(16707)), Value((-num(get(m3_14382, NM(33), SITE(16708))))), get(m3_14382, NM(32), SITE(16709)), get(m3_14382, NM(155), SITE(16710))}; invoke(t25327, NM(152), SITE(16711), t25328, uint32_t(5)); }); });
(void)({ const double t25335 = ({ double t25334 = ({ double t25333 = (num(base9_14308) * f3_14383); (t25333 * Jmin(1.0, (num(({ const Value t25332[] = {sun_14302}; call(G.lumOf_1130, undefined, t25332, uint32_t(1)); })) * 1.05))); }); (t25334 * (truthy(get(P14_14297, NM(1076), SITE(16712))) ? 0.45 : 1.0)); }); set(ctx_14280, NM(151), Value(t25335), SITE(16713)); t25335; });
(void)({ const Value t25336 = ctx_14280; ({ const Value t25337[] = {(truthy(({ const Value t25342 = ({ const Value t25341 = ({ const Value t25340 = get(o_14285, NM(1003), SITE(16717)); !truthy(t25340) ? t25340 : Value(less(lum2_14301, Value(0.06), 3)); }); !truthy(t25341) ? t25341 : Value(less(lum2_14301, Value(0.8), 0)); }); !truthy(t25342) ? t25342 : Value(!truthy(get(P14_14297, NM(1010), SITE(16718)))); })) ? ({ const Value t25338[] = {get(m3_14382, NM(233), SITE(16714)), ({ const Value t25339[] = {get(P14_14297, NM(99), SITE(16715))}; call(G.vivid_1128, undefined, t25339, uint32_t(1)); })}; call(G.tinted_1108, undefined, t25338, uint32_t(2)); }) : get(m3_14382, NM(233), SITE(16716))), get(m3_14382, NM(0), SITE(16719)), Value((-num(get(m3_14382, NM(33), SITE(16720))))), get(m3_14382, NM(32), SITE(16721)), get(m3_14382, NM(155), SITE(16722))}; invoke(t25336, NM(152), SITE(16723), t25337, uint32_t(5)); }); });
if (truthy(get(m3_14382, NM(995), SITE(16724)))) {
(void)({ const Value t25343 = ctx_14280; ({ const Value t25344[] = {get(m3_14382, NM(995), SITE(16725)), get(m3_14382, NM(0), SITE(16726)), Value((-num(get(m3_14382, NM(33), SITE(16727))))), get(m3_14382, NM(32), SITE(16728)), get(m3_14382, NM(155), SITE(16729))}; invoke(t25343, NM(152), SITE(16730), t25344, uint32_t(5)); }); });
}
(void)({ const Value t25345 = ctx_14280; invoke(t25345, NM(61), SITE(16731), nullptr, uint32_t(0)); });
return undefined;
}
// pane9 41506
Value f1581(Value q2_14440, Value P14_14297, Value lv_14293, double W6_14305, Value ctx_14280, Value d_14287, Value o_14285, Value tone3_14298, Value base9_14308, double fin2_14295, Value p_14288, Value a2_14286, Value rgb8_14318, Value edge5_14313, Value grey_14319, Value ink_14299, double u_14306) { Globals& G = *now_; 
if (!truthy(P14_14297)) {
return ({ Value t25522 = G.GLASS_1094; double t25523 = (truthy(lv_14293) ? (W6_14305 * 0.75) : (W6_14305 * 0.8)); f1561(q2_14440, t25522, Value(t25523), Value((truthy(lv_14293) ? 0.8 : 0.75)), base9_14308, ctx_14280, P14_14297, grey_14319, edge5_14313, ink_14299, u_14306); });
}
if (!truthy(q2_14440)) {
return undefined;
}
Value g_14441 = ({ const Value t25524 = ctx_14280; ({ const Value t25525[] = {Value(0.0), get(d_14287, NM(401), SITE(16872)), Value(0.0), Value((num(get(d_14287, NM(401), SITE(16873))) * 0.5))}; invoke(t25524, NM(225), SITE(16874), t25525, uint32_t(4)); }); });
for (Walk t25526((truthy(get(o_14285, NM(1003), SITE(16875))) ? listed({listed({Value(0.0), TX(1484)}), listed({Value(0.22), TX(1485)}), listed({Value(0.42), TX(1486)}), listed({Value(0.5), TX(1487)}), listed({Value(0.62), TX(1488)}), listed({Value(1.0), TX(1489)})}) : listed({listed({Value(0.0), TX(1490)}), listed({Value(0.4), TX(1491)}), listed({Value(1.0), TX(1492)})}))); t25526.next();) { const Value t25527 = listOf(t25526.now()); Value t_14442 = element(t25527, 0.0); Value h4_14443 = element(t25527, 1.0);
(void)({ const Value t25528 = g_14441; ({ const Value t25529[] = {t_14442, ({ const Value t25530[] = {h4_14443}; call(tone3_14298, undefined, t25530, uint32_t(1)); })}; invoke(t25528, NM(226), SITE(16876), t25529, uint32_t(2)); }); });
}
(void)({ const Value t25531 = base9_14308; set(ctx_14280, NM(151), t25531, SITE(16877)); t25531; });
(void)({ const Value t25532 = g_14441; set(ctx_14280, NM(49), t25532, SITE(16878)); t25532; });
(void)({ const Value t25533 = ctx_14280; ({ const Value t25534[] = {q2_14440}; invoke(t25533, NM(134), SITE(16879), t25534, uint32_t(1)); }); });
if (equal(lv_14293, Value(2.0))) {
{
(void)({ const Value t25535 = ctx_14280; invoke(t25535, NM(54), SITE(16880), nullptr, uint32_t(0)); });
(void)({ const Value t25536 = ctx_14280; ({ const Value t25537[] = {q2_14440}; invoke(t25536, NM(254), SITE(16881), t25537, uint32_t(1)); }); });
(void)({ const Value t25538 = ctx_14280; invoke(t25538, NM(54), SITE(16882), nullptr, uint32_t(0)); });
(void)({ const Value t25539 = ctx_14280; ({ const Value t25540[] = {Value(0.0), Value((-0.8))}; invoke(t25539, NM(153), SITE(16883), t25540, uint32_t(2)); }); });
(void)({ const Value t25541 = TX(1493); set(ctx_14280, NM(131), t25541, SITE(16884)); t25541; });
(void)({ const double t25542 = (num(base9_14308) * fin2_14295); set(ctx_14280, NM(151), Value(t25542), SITE(16885)); t25542; });
(void)({ const double t25543 = 4.2; set(ctx_14280, NM(135), Value(t25543), SITE(16886)); t25543; });
(void)({ const Value t25544 = ctx_14280; ({ const Value t25545[] = {q2_14440}; invoke(t25544, NM(136), SITE(16887), t25545, uint32_t(1)); }); });
(void)({ const Value t25546 = ctx_14280; invoke(t25546, NM(61), SITE(16888), nullptr, uint32_t(0)); });
if (truthy(get(p_14288, NM(404), SITE(16889)))) {
{
(void)({ const Value t25547 = TX(1494); set(ctx_14280, NM(49), t25547, SITE(16890)); t25547; });
(void)({ const Value t25548 = ctx_14280; ({ const Value t25549[] = {get(p_14288, NM(404), SITE(16891))}; invoke(t25548, NM(134), SITE(16892), t25549, uint32_t(1)); }); });
(void)f1560(Value(0.6), Value((0.22 * fin2_14295)), u_14306, ctx_14280, base9_14308);
(void)({ const Value t25551 = ({ const Value t25550[] = {TX(1495)}; call(tone3_14298, undefined, t25550, uint32_t(1)); }); set(ctx_14280, NM(131), t25551, SITE(16893)); t25551; });
(void)({ const Value t25552 = ctx_14280; ({ const Value t25553[] = {get(p_14288, NM(404), SITE(16894))}; invoke(t25552, NM(136), SITE(16895), t25553, uint32_t(1)); }); });
}
}
Value H5_14444 = get(d_14287, NM(401), SITE(16896)); double m3_14445 = (num(get(a2_14286, NM(1083), SITE(16897))) * 50.0);
(void)({ const Value t25554 = (truthy(P14_14297) ? glue({TX(73), rgb8_14318, TX(25), Value((truthy(get(o_14285, NM(1003), SITE(16898))) ? 0.09 : 0.035)), TX(74)}) : TX(1496)); set(ctx_14280, NM(49), t25554, SITE(16899)); t25554; });
(void)({ const double t25555 = (num(base9_14308) * fin2_14295); set(ctx_14280, NM(151), Value(t25555), SITE(16900)); t25555; });
(void)({ const Value t25556 = ctx_14280; invoke(t25556, NM(132), SITE(16901), nullptr, uint32_t(0)); });
for (Walk t25557(listed({listed({Value((-14.0)), Value(17.0)}), listed({Value(10.0), Value(6.0)})})); t25557.next();) { const Value t25558 = listOf(t25557.now()); Value e_14446 = element(t25558, 0.0); Value w_14447 = element(t25558, 1.0);
{
(void)({ const Value t25559 = ctx_14280; ({ const Value t25560[] = {add(Value(m3_14445), e_14446), Value((num(H5_14444) * 0.4))}; invoke(t25559, NM(139), SITE(16902), t25560, uint32_t(2)); }); });
(void)({ const Value t25561 = ctx_14280; ({ const Value t25562[] = {({ Value t25563 = add(Value(m3_14445), e_14446); add(t25563, Value((num(H5_14444) * 0.42))); }), H5_14444}; invoke(t25561, NM(138), SITE(16903), t25562, uint32_t(2)); }); });
(void)({ const Value t25564 = ctx_14280; ({ const Value t25565[] = {add(({ Value t25566 = add(Value(m3_14445), e_14446); add(t25566, Value((num(H5_14444) * 0.42))); }), w_14447), H5_14444}; invoke(t25564, NM(138), SITE(16904), t25565, uint32_t(2)); }); });
(void)({ const Value t25567 = ctx_14280; ({ const Value t25568[] = {add(add(Value(m3_14445), e_14446), w_14447), Value((num(H5_14444) * 0.4))}; invoke(t25567, NM(138), SITE(16905), t25568, uint32_t(2)); }); });
(void)({ const Value t25569 = ctx_14280; invoke(t25569, NM(137), SITE(16906), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t25570 = ctx_14280; invoke(t25570, NM(134), SITE(16907), nullptr, uint32_t(0)); });
(void)({ const Value t25571 = ctx_14280; invoke(t25571, NM(61), SITE(16908), nullptr, uint32_t(0)); });
}
}
(void)({ double t25572 = (truthy(lv_14293) ? (W6_14305 * 0.75) : (W6_14305 * 0.8)); f1560(Value(t25572), Value((truthy(lv_14293) ? 0.8 : 0.75)), u_14306, ctx_14280, base9_14308); });
(void)({ const Value t25573 = (truthy(get(o_14285, NM(1003), SITE(16909))) ? TX(1497) : edge5_14313); set(ctx_14280, NM(131), t25573, SITE(16910)); t25573; });
(void)({ const Value t25574 = ctx_14280; ({ const Value t25575[] = {q2_14440}; invoke(t25574, NM(136), SITE(16911), t25575, uint32_t(1)); }); });
return undefined;
}
// band5 42587
Value f1621(Value Yb_14729, Value thick_14730, Value paint4_14731, Value c2_14689, Value pts3_14698, Value m3_14700) { 
(void)({ const Value t26834 = c2_14689; invoke(t26834, NM(132), SITE(17757), nullptr, uint32_t(0)); });
(void)({ const Value t26835 = pts3_14698; ({ const Value t26836[] = {Value(function(w1622, "", 2, {c2_14689, Yb_14729}, 2))}; invoke(t26835, NM(12), SITE(17758), t26836, uint32_t(1)); }); });
{ Value i_14734 = lengthOf(pts3_14698, SITE(17759));
for (; truthy(({ const double t26838 = num(i_14734); i_14734 = Value((t26838 - 1.0)); t26838; })); ) {
(void)({ const Value t26839 = c2_14689; ({ const Value t26840[] = {element(element(pts3_14698, i_14734), 0.0), ({ Value t26843 = ({ const Value t26841[] = {element(pts3_14698, i_14734)}; call(Yb_14729, undefined, t26841, uint32_t(1)); }); add(t26843, Value((num(({ const Value t26842[] = {element(element(pts3_14698, i_14734), 3.0)}; call(thick_14730, undefined, t26842, uint32_t(1)); })) * num(m3_14700)))); })}; invoke(t26839, NM(138), SITE(17760), t26840, uint32_t(2)); }); });
} }
(void)({ const Value t26844 = c2_14689; invoke(t26844, NM(137), SITE(17761), nullptr, uint32_t(0)); });
(void)({ const Value t26845 = paint4_14731; set(c2_14689, NM(49), t26845, SITE(17762)); t26845; });
(void)({ const Value t26846 = c2_14689; invoke(t26846, NM(134), SITE(17763), nullptr, uint32_t(0)); });
return undefined;
}
// trace3 43699
Value f1681(Value m3_15152, double s0_15153, Value c2_15076, Value PX_15077, Value PY_15078, Value H5_15086) { if (missing(s0_15153)) s0_15153 = 0.0; 
return ({ const Value t27381 = get(m3_15152, NM(571), SITE(18142)); ({ const Value t27382[] = {Value(function(w1682, "", 2, {m3_15152, Value(s0_15153), c2_15076, PX_15077, PY_15078, H5_15086}, 2))}; invoke(t27381, NM(12), SITE(18143), t27382, uint32_t(1)); }); });
}
// clouds2 50153
Value f1873(Value world_17120, Box* view10_17152, Box* c2_17118, Box* L2_17171, Value box10_17119, Box* right_17149, Box* w_17123, Box* yh_17147, Box* f3_17139, Box* dz_17131, Box* s2_17141, Value st4_17121, Box* time_17133, Value here__17169, Box* sky2_17153, Box* sunX_17156, Box* sunEl_17154, Box* carX_17145, Box* here3_17142, Box* k_17138, Box* PX_17150, Box* PY_17151, Box* H0_17144) { Globals& G = *now_; 
if (!truthy(get(get(world_17120, NM(62), SITE(20817)), NM(1308), SITE(20818)))) {
{
(void)f1790(made(SHAPE(364), {view10_17152->v, c2_17118->v, G.css_1312, G.mixc_1313, L2_17171->v, box10_17119, right_17149->v, w_17123->v, yh_17147->v, f3_17139->v, dz_17131->v, s2_17141->v, st4_17121, time_17133->v, here__17169, world_17120, sky2_17153->v, sunX_17156->v, sunEl_17154->v, carX_17145->v}));
return undefined;
}
}
Value deg_17369 = Value(function(w1874, "deg", 1, {Value(reinterpret_cast<uint64_t>(yh_17147), 0), Value(reinterpret_cast<uint64_t>(f3_17139), 0)}, 2)); Value tan_17370 = Value(function(w1875, "tan", 1, {box10_17119, Value(reinterpret_cast<uint64_t>(w_17123), 0), Value(reinterpret_cast<uint64_t>(f3_17139), 0)}, 2));
if (less(get(L2_17171->v, NM(401), SITE(20819)), Value(0.02), 1)) {
(void)f1879(deg_17369, tan_17370, time_17133, st4_17121, k_17138, dz_17131, f3_17139, s2_17141, carX_17145, box10_17119, right_17149, world_17120, L2_17171, PX_17150, yh_17147, c2_17118, here3_17142);
}
if (less(get(here3_17142->v, NM(159), SITE(20820)), Value(0.004), 0)) {
return undefined;
}
double below2_17371 = (1.0 - num(({ const Value t31966[] = {sunEl_17154->v, Value(1.0), Value(7.0)}; call(G.ease_28, undefined, t31966, uint32_t(3)); })));
for (Walk t31967(listed({listed({Value(30000.0), Value(6500.0), Value(1.0)}), listed({Value(14000.0), Value(2300.0), Value(0.0)})})); t31967.next();) { const Value t31968 = listOf(t31967.now()); Value z_17374 = element(t31968, 0.0); Value alt_17375 = element(t31968, 1.0); Value lay3_17376 = element(t31968, 2.0);
{
double gap3_17377 = (truthy(lay3_17376) ? 5200.0 : 3100.0); double drift_17378 = ({ double t31969 = (num(time_17133->v) * 6.0); (t31969 + (num(get(st4_17121, NM(93), SITE(20821))) * 9000.0)); }); double more7_17379 = (2.0 + std::ceil(((({ double t31970 = (((truthy(lay3_17376) ? 105.0 : 180.0) * num(k_17138->v)) / 6.0); (t31970 * num(add(z_17374, dz_17131->v))); }) / num(f3_17139->v)) / gap3_17377))); double a2_17380 = (std::floor((({ Value t31972 = add(s2_17141->v, Value(drift_17378)); (num(t31972) - (({ double t31971 = (num(carX_17145->v) - num(get(box10_17119, NM(0), SITE(20822)))); (t31971 * num(add(z_17374, dz_17131->v))); }) / num(f3_17139->v))); }) / gap3_17377)) - more7_17379); double b_17381 = (std::ceil((num(({ Value t31974 = add(s2_17141->v, Value(drift_17378)); add(t31974, Value((({ double t31973 = (num(right_17149->v) - num(carX_17145->v)); (t31973 * num(add(z_17374, dz_17131->v))); }) / num(f3_17139->v)))); })) / gap3_17377)) + more7_17379);
{ Box* i_17382 = box(Value(a2_17380));
for (bool t31975 = false;; t31975 = true) { if (t31975) { i_17382 = box(i_17382->v); (i_17382->v = Value((num(i_17382->v) + 1.0)));
 } if (!less(i_17382->v, Value(b_17381), 2)) break;
{
Value r_17383 = ({ const Value t31976[] = {get(world_17120, NM(72), SITE(20823)), add(Value(900.0), lay3_17376), i_17382->v}; call(G.hash_29, undefined, t31976, uint32_t(3)); }); Value come_17384 = ({ const Value t31977[] = {Value(((((num(get(here3_17142->v, NM(159), SITE(20824))) * 1.05) + 0.045) - num(r_17383)) / 0.09))}; call(G.clamp_25, undefined, t31977, uint32_t(1)); });
if (less(come_17384, Value(0.0), 2)) {
continue;
}
Value X_17385 = f2094(Value((({ double t31979 = (num(i_17382->v) * gap3_17377); (t31979 + ((num(({ const Value t31978[] = {get(world_17120, NM(72), SITE(20825)), add(Value(902.0), lay3_17376), i_17382->v}; call(G.hash_29, undefined, t31978, uint32_t(3)); })) * gap3_17377) * 0.8)); }) - drift_17378)), z_17374, carX_17145, s2_17141, f3_17139, dz_17131); double Y2_17386 = f2095(add(H0_17144->v, Value((num(alt_17375) * (0.75 + (0.8 * num(({ const Value t31980[] = {get(world_17120, NM(72), SITE(20826)), add(Value(904.0), lay3_17376), i_17382->v}; call(G.hash_29, undefined, t31980, uint32_t(3)); }))))))), z_17374, yh_17147, H0_17144, f3_17139, dz_17131); double W6_17387 = ((({ double t31982 = (truthy(lay3_17376) ? 70.0 : 120.0); (t31982 * num(add(Value(0.5), ({ const Value t31981[] = {get(world_17120, NM(72), SITE(20827)), Value(906.0), i_17382->v}; call(G.hash_29, undefined, t31981, uint32_t(3)); })))); }) * num(k_17138->v)) / 6.0); double q2_17388 = ({ double t31985 = ((({ double t31984 = (truthy(lay3_17376) ? 2.2 : 6.0); (t31984 * num(add(Value(0.5), ({ const Value t31983[] = {get(world_17120, NM(72), SITE(20828)), Value(908.0), i_17382->v}; call(G.hash_29, undefined, t31983, uint32_t(3)); })))); }) * num(k_17138->v)) / 6.0); Jmax(t31985, (truthy(lay3_17376) ? (0.036 * W6_17387) : 0.0)); });
if ((({ Value t31986 = add(X_17385, Value(W6_17387)); less(t31986, Value((num(get(box10_17119, NM(0), SITE(20829))) - 5.0)), 0); }) || ({ double t31987 = (num(X_17385) - W6_17387); less(Value(t31987), add(right_17149->v, Value(5.0)), 1); }))) {
continue;
}
double nn_17390 = ({ double t31990 = (truthy(lay3_17376) ? 4.0 : (6.0 + double(i32((num(f1876(1.0, world_17120, i_17382)) * 4.0)) | i32(0.0)))); (t31990 + Jround(({ double t31989 = (truthy(lay3_17376) ? 6.0 : 4.0); (t31989 * num(({ const Value t31988[] = {Value(((2.0 * W6_17387) / num(w_17123->v))), Value(0.5), Value(2.0)}; call(G.ease_28, undefined, t31988, uint32_t(3)); }))); }))); }); Value P15_17391 = Value(array()); Value edge__17392 = listed({Value(0.0)});
Value sum5_17393 = Value(0.0);
{ double j_17405 = 0.0;
for (; (j_17405 < nn_17390); (j_17405 = (j_17405 + 1.0))) {
{
(void)(sum5_17393 = ({ Value t31992 = sum5_17393; add(t31992, add(Value(0.35), f1876((10.0 + j_17405), world_17120, i_17382))); }));
(void)({ const Value t31993 = edge__17392; ({ const Value t31994[] = {sum5_17393}; invoke(t31993, NM(5), SITE(20830), t31994, uint32_t(1)); }); });
}
} }
{ double j_17406 = 0.0;
for (; (j_17406 <= nn_17390); (j_17406 = (j_17406 + 1.0))) {
(void)({ const Value t31996 = P15_17391; ({ const Value t31997[] = {Value(({ double t31999 = (num(X_17385) - W6_17387); (t31999 + ({ double t31998 = ((2.0 * W6_17387) * num(element(edge__17392, j_17406))); (t31998 / num(sum5_17393)); })); }))}; invoke(t31996, NM(5), SITE(20831), t31997, uint32_t(1)); }); });
} }

const Value t32003 = listOf(({ const Value t32000 = L2_17171->v; ({ const Value t32001[] = {Value(f1875(({ const Value t32002[] = {X_17385, get(box10_17119, NM(0), SITE(20832)), right_17149->v}; call(G.clamp_25, undefined, t32002, uint32_t(3)); }), box10_17119, w_17123, f3_17139)), Value(f1874(Value(Y2_17386), yh_17147, f3_17139)), lay3_17376}; invoke(t32000, NM(159), SITE(20833), t32001, uint32_t(3)); }); })); Value body3_17395 = element(t32003, 0.0); Value rim4_17396 = element(t32003, 1.0); Value sky3_17397 = ({ const Value t32004 = L2_17171->v; ({ const Value t32005[] = {Value(f1875(({ const Value t32006[] = {X_17385, get(box10_17119, NM(0), SITE(20834)), right_17149->v}; call(G.clamp_25, undefined, t32006, uint32_t(3)); }), box10_17119, w_17123, f3_17139)), Value(f1874(Value(Y2_17386), yh_17147, f3_17139))}; invoke(t32004, NM(287), SITE(20835), t32005, uint32_t(2)); }); }); double full_17398 = ({ double t32013 = ({ double t32011 = ({ double t32008 = (({ double t32007 = (truthy(lay3_17376) ? 0.34 : 0.62); (t32007 * (0.5 + (0.5 * num(get(here3_17142->v, NM(159), SITE(20836)))))); }) * num(come_17384)); (t32008 * (1.0 - num(get(L2_17171->v, NM(1154), SITE(20837))))); }); (t32011 * (1.0 - num(({ const Value t32009[] = {({ const Value t32010 = get(here3_17142->v, NM(163), SITE(20838)); truthy(t32010) ? t32010 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t32009, uint32_t(3)); })))); }); (t32013 * num(({ const Value t32012[] = {get(here3_17142->v, NM(159), SITE(20839)), Value(0.0), Value(0.04)}; call(G.ease_28, undefined, t32012, uint32_t(3)); }))); });
(void)({ const Value t32014 = c2_17118->v; invoke(t32014, NM(132), SITE(20840), nullptr, uint32_t(0)); });
(void)f1877(1.0, 0.0, c2_17118, P15_17391, Y2_17386, nn_17390, q2_17388, world_17120, i_17382);
(void)({ const Value t32015 = c2_17118->v; ({ const Value t32016[] = {add(X_17385, Value((W6_17387 * 0.72))), Value((Y2_17386 + ((q2_17388 * 0.42) * num(f1876(5.0, world_17120, i_17382))))), add(X_17385, Value((W6_17387 * 0.3))), Value((Y2_17386 + (q2_17388 * ((0.62 * num(f1876(6.0, world_17120, i_17382))) - 0.12)))), add(X_17385, Value((W6_17387 * ((0.2 * num(f1876(7.0, world_17120, i_17382))) - 0.1)))), Value((Y2_17386 + ({ double t32017 = (q2_17388 * (truthy(lay3_17376) ? 0.9 : 0.34)); (t32017 * num(f1876(8.0, world_17120, i_17382))); })))}; invoke(t32015, NM(334), SITE(20841), t32016, uint32_t(6)); }); });
(void)({ const Value t32018 = c2_17118->v; ({ const Value t32019[] = {Value((num(X_17385) - (W6_17387 * 0.3))), Value((Y2_17386 + (q2_17388 * ((0.5 * num(f1876(9.0, world_17120, i_17382))) - 0.14)))), Value((num(X_17385) - (W6_17387 * 0.68))), Value((Y2_17386 + ((q2_17388 * 0.44) * num(f1876(70.0, world_17120, i_17382))))), element(P15_17391, 0.0), Value(Y2_17386)}; invoke(t32018, NM(334), SITE(20842), t32019, uint32_t(6)); }); });
double melt_17399 = ({ Value t32022 = ({ const Value t32020[] = {get(here3_17142->v, NM(159), SITE(20843)), Value(0.5), Value(0.85)}; call(G.ease_28, undefined, t32020, uint32_t(3)); }); Jmax(num(t32022), num(({ const Value t32021[] = {Value(((2.0 * W6_17387) / num(w_17123->v))), Value(0.22), Value(0.5)}; call(G.ease_28, undefined, t32021, uint32_t(3)); }))); });
if (truthy(lay3_17376)) {
{
Value col_17418 = ({ const Value t32023[] = {body3_17395, rim4_17396, ({ const Value t32024[] = {Value(0.5), Value(0.85), Value(below2_17371)}; call(G.mix_26, undefined, t32024, uint32_t(3)); })}; call(G.mixc_1313, undefined, t32023, uint32_t(3)); }); double A4_17419 = Jmin(0.9, (full_17398 * num(({ const Value t32025[] = {Value(1.0), Value(1.5), get(L2_17171->v, NM(581), SITE(20844))}; call(G.mix_26, undefined, t32025, uint32_t(3)); }))));
if ((melt_17399 > 0.02)) {
{
Value g2_17420 = ({ const Value t32026 = c2_17118->v; ({ const Value t32027[] = {Value(0.0), Value((Y2_17386 - (q2_17388 * 1.1))), Value(0.0), Value((Y2_17386 + (q2_17388 * 0.1)))}; invoke(t32026, NM(225), SITE(20845), t32027, uint32_t(4)); }); });
(void)({ const Value t32028 = g2_17420; ({ const Value t32029[] = {Value(0.0), ({ const Value t32030[] = {col_17418, Value(A4_17419)}; call(G.css_1312, undefined, t32030, uint32_t(2)); })}; invoke(t32028, NM(226), SITE(20846), t32029, uint32_t(2)); }); });
(void)({ const Value t32031 = g2_17420; ({ const Value t32032[] = {Value(0.35), ({ const Value t32033[] = {col_17418, Value(A4_17419)}; call(G.css_1312, undefined, t32033, uint32_t(2)); })}; invoke(t32031, NM(226), SITE(20847), t32032, uint32_t(2)); }); });
(void)({ const Value t32034 = g2_17420; ({ const Value t32035[] = {Value(1.0), ({ const Value t32036[] = {col_17418, Value((A4_17419 * (1.0 - melt_17399)))}; call(G.css_1312, undefined, t32036, uint32_t(2)); })}; invoke(t32034, NM(226), SITE(20848), t32035, uint32_t(2)); }); });
(void)({ const Value t32037 = g2_17420; set(c2_17118->v, NM(49), t32037, SITE(20849)); t32037; });
}
} else {
(void)({ Value t32040 = c2_17118->v; ({ const Value t32039 = ({ const Value t32038[] = {col_17418, Value(A4_17419)}; call(G.css_1312, undefined, t32038, uint32_t(2)); }); set(t32040, NM(49), t32039, SITE(20850)); t32039; }); });
}
(void)({ const Value t32041 = c2_17118->v; invoke(t32041, NM(134), SITE(20851), nullptr, uint32_t(0)); });
continue;
}
}
double hide_17400 = (num(come_17384) * num(({ const Value t32042[] = {get(here3_17142->v, NM(159), SITE(20852)), Value(0.0), Value(0.04)}; call(G.ease_28, undefined, t32042, uint32_t(3)); }))); Value g_17401 = ({ const Value t32043 = c2_17118->v; ({ const Value t32044[] = {Value(0.0), Value((Y2_17386 - (q2_17388 * 1.25))), Value(0.0), Value((Y2_17386 + (q2_17388 * 0.3)))}; invoke(t32043, NM(225), SITE(20853), t32044, uint32_t(4)); }); });
Value w1_17403 = ({ const Value t32045[] = {Value(1.0), Value(1.35), get(L2_17171->v, NM(581), SITE(20854))}; call(G.mix_26, undefined, t32045, uint32_t(3)); });
(void)f1878(0.0, ({ const Value t32046[] = {Value(0.9), Value(0.22), Value(below2_17371)}; call(G.mix_26, undefined, t32046, uint32_t(3)); }), w1_17403, 0.96, g_17401, sky3_17397, body3_17395, rim4_17396, full_17398, hide_17400);
(void)({ Value t32048 = ({ const Value t32047[] = {Value(0.5), Value(0.08), Value(below2_17371)}; call(G.mix_26, undefined, t32047, uint32_t(3)); }); f1878(0.5, t32048, Value((0.9 * num(w1_17403))), 0.95, g_17401, sky3_17397, body3_17395, rim4_17396, full_17398, hide_17400); });
(void)({ Value t32053 = ({ const Value t32049[] = {Value(0.3), Value(0.8), Value(below2_17371)}; call(G.mix_26, undefined, t32049, uint32_t(3)); }); double t32054 = (0.8 * num(w1_17403)); f1878(0.82, t32053, Value(t32054), ({ Value t32052 = ({ const Value t32050[] = {Value(0.8), Value(0.95), Value(below2_17371)}; call(G.mix_26, undefined, t32050, uint32_t(3)); }); (num(t32052) * num(({ const Value t32051[] = {Value(1.0), Value(0.45), Value(melt_17399)}; call(G.mix_26, undefined, t32051, uint32_t(3)); }))); }), g_17401, sky3_17397, body3_17395, rim4_17396, full_17398, hide_17400); });
(void)({ Value t32057 = ({ const Value t32055[] = {Value(0.05), Value(1.0), Value(below2_17371)}; call(G.mix_26, undefined, t32055, uint32_t(3)); }); double t32058 = (0.62 * num(w1_17403)); f1878(1.0, t32057, Value(t32058), (num(({ const Value t32056[] = {Value(0.6), Value(0.12), Value(below2_17371)}; call(G.mix_26, undefined, t32056, uint32_t(3)); })) * (1.0 - melt_17399)), g_17401, sky3_17397, body3_17395, rim4_17396, full_17398, hide_17400); });
(void)({ const Value t32059 = g_17401; set(c2_17118->v, NM(49), t32059, SITE(20855)); t32059; });
(void)({ const Value t32060 = c2_17118->v; invoke(t32060, NM(134), SITE(20856), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// function 51086
Value w1927(const Call& c) { (void)c;   const double X_17806 = num(c.fn->held_()[0]);  Value q2_17822 = c[0]; 
return Value(((equal(get(q2_17822, NM(9), SITE(21436)), TX(97)) && less(Value(X_17806), add(get(q2_17822, NM(81), SITE(21437)), Value(150.0)), 1)) && (X_17806 < (num(get(q2_17822, NM(82), SITE(21438))) - 170.0))));
}
// rested 51972
Value f1978(Value a2_18244, Value b_18245, Value side7_18246, Box* land_17136, Box* L2_17171, Box* white2_17165, Box* here3_17142, Box* bare6_17162, Box* autumn2_17161, Box* sunEl_17154, Box* doy_17160) { 
Value out8_18247 = Value(array());
for (Walk t34395(({ const Value t34397 = get(land_17136->v, NM(77), SITE(22178)); ({ const Value t34398[] = {a2_18244, b_18245, side7_18246}; invoke(t34397, NM(1402), SITE(22179), t34398, uint32_t(3)); }); })); t34395.next();) { const Value t34396 = t34395.now(); needObject(t34396); Value q2_18248 = get(t34396, NM(524), SITE(22177));
if (truthy(({ const Value t34402 = q2_18248; !truthy(t34402) ? t34402 : ({ const bool t34401 = !truthy(get(q2_18248, NM(875), SITE(22180))); t34401 ? Value(t34401) : ({ const Value t34399 = q2_18248; ({ const Value t34400[] = {made(SHAPE(374), {get(L2_17171->v, NM(179), SITE(22181)), white2_17165->v, here3_17142->v, Value((1.0 - num(bare6_17162->v))), autumn2_17161->v, sunEl_17154->v, doy_17160->v})}; invoke(t34399, NM(875), SITE(22182), t34400, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t34403 = out8_18247; ({ const Value t34404[] = {q2_18248}; invoke(t34403, NM(5), SITE(22183), t34404, uint32_t(1)); }); });
}
}
return out8_18247;
}
Value w1978(const Call& c) { (void)c; Box* land_17136 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* white2_17165 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_17142 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bare6_17162 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* autumn2_17161 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunEl_17154 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* doy_17160 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f1978(c[0], c[1], c[2], land_17136, L2_17171, white2_17165, here3_17142, bare6_17162, autumn2_17161, sunEl_17154, doy_17160)); }
// h5 52242
Value f2001(double e_18424, Box* j_18412, Value q2_18398) { Globals& G = *now_; 
return ({ const Value t34911[] = {Value((971.0 + e_18424)), j_18412->v, get(q2_18398, NM(78), SITE(22496))}; call(G.hash_29, undefined, t34911, uint32_t(3)); });
}
// lobe2 53205
Value f2081(Value x_18905, double y_18906, Value dir_18907, double R3_18908, double h5_18909, double turn5_18910, double a2_18911, Value own9_18912, Box* c2_17118) { Globals& G = *now_; 
if ((a2_18911 < 0.004)) {
return undefined;
}
(void)({ const Value t36238 = c2_17118->v; invoke(t36238, NM(54), SITE(23287), nullptr, uint32_t(0)); });
(void)({ const Value t36239 = c2_17118->v; ({ const Value t36240[] = {x_18905, Value(y_18906)}; invoke(t36239, NM(153), SITE(23288), t36240, uint32_t(2)); }); });
(void)({ const Value t36241 = c2_17118->v; ({ const Value t36242[] = {dir_18907, Value(1.0)}; invoke(t36241, NM(128), SITE(23289), t36242, uint32_t(2)); }); });
(void)({ const Value t36243 = c2_17118->v; ({ const Value t36244[] = {Value(turn5_18910)}; invoke(t36243, NM(526), SITE(23290), t36244, uint32_t(1)); }); });
(void)({ const Value t36245 = c2_17118->v; ({ const Value t36246[] = {Value((R3_18908 / 2.0)), Value(h5_18909)}; invoke(t36245, NM(128), SITE(23291), t36246, uint32_t(2)); }); });
Value g_18913 = ({ const Value t36247 = c2_17118->v; ({ const Value t36248[] = {Value(0.03), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(1.0)}; invoke(t36247, NM(236), SITE(23292), t36248, uint32_t(6)); }); });
for (Walk t36249(G.BEAM_1378); t36249.next();) { const Value t36250 = listOf(t36249.now()); Value t_18914 = element(t36250, 0.0); Value q2_18915 = element(t36250, 1.0);
(void)({ const Value t36251 = g_18913; ({ const Value t36252[] = {t_18914, ({ const Value t36253[] = {G.LAMP_1388, Value((a2_18911 * num(q2_18915)))}; call(G.css_1312, undefined, t36253, uint32_t(2)); })}; invoke(t36251, NM(226), SITE(23293), t36252, uint32_t(2)); }); });
}
(void)({ const Value t36254 = g_18913; set(c2_17118->v, NM(49), t36254, SITE(23294)); t36254; });
if (!truthy(own9_18912)) {
{
(void)({ const Value t36255 = c2_17118->v; invoke(t36255, NM(132), SITE(23295), nullptr, uint32_t(0)); });
(void)({ const Value t36256 = c2_17118->v; ({ const Value t36257[] = {Value(0.0), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t36256, NM(227), SITE(23296), t36257, uint32_t(4)); }); });
}
}
(void)({ const Value t36258 = c2_17118->v; invoke(t36258, NM(134), SITE(23297), nullptr, uint32_t(0)); });
(void)({ const Value t36259 = c2_17118->v; invoke(t36259, NM(61), SITE(23298), nullptr, uint32_t(0)); });
return undefined;
}
// Yb 55217
double f2229(Value b_19737, Value y_19712, Value m3_19713) { 
return (num(y_19712) - (num(b_19737) * num(m3_19713)));
}
Value w2229(const Call& c) { (void)c; const Value y_19712 = c.fn->held_()[0]; const Value m3_19713 = c.fn->held_()[1]; return Value(f2229(c[0], y_19712, m3_19713)); }
// stucco 59129
Value f2378(Value P14_20733, double w_20734, double s2_20735, bool big3_20736) { Globals& G = *now_; 
Value q2_20738 = ({ Value t39729 = G.STUCCO_1672; element(t39729, double(i32((num(f2379(1.0, s2_20735)) * 5.0)) | i32(0.0))); }); Value t_20739 = ({ Value t39730 = G.ROOFS3_1673; element(t39730, double(i32((num(f2379(2.0, s2_20735)) * 4.0)) | i32(0.0))); }); bool two6_20740 = (big3_20736 || less(f2379(3.0, s2_20735), Value(0.5), 0)); double H5_20741 = (two6_20740 ? 6.0 : 3.1); double g_20742 = 5.6;
(void)({ const Value t39731 = P14_20733; ({ const Value t39732[] = {Value(0.0), Value((-0.3)), Value((w_20734 - g_20742)), Value((H5_20741 + 0.3)), q2_20738}; invoke(t39731, NM(204), SITE(25466), t39732, uint32_t(5)); }); });
(void)f2380(0.0, H5_20741, (w_20734 - g_20742), 1.5, 2.0, P14_20733, t_20739);
(void)({ const Value t39733 = P14_20733; ({ const Value t39734[] = {Value((w_20734 - g_20742)), Value((-0.3)), Value(g_20742), Value(3.2), q2_20738}; invoke(t39733, NM(204), SITE(25467), t39734, uint32_t(5)); }); });
(void)f2380(((w_20734 - g_20742) - 0.2), 2.9, (g_20742 + 0.2), 1.2, 1.5, P14_20733, t_20739);
(void)({ const Value t39735 = P14_20733; ({ const Value t39736[] = {Value(((w_20734 - g_20742) + 0.7)), Value(0.0), Value(4.2), Value(2.2), listed({Value(232.0), Value(226.0), Value(214.0)})}; invoke(t39735, NM(204), SITE(25468), t39736, uint32_t(5)); }); });
(void)({ const Value t39737 = P14_20733; ({ const Value t39738[] = {({ const Value t39739 = listed({Value(0.55), Value(1.1), Value(1.65)}); ({ const Value t39740[] = {Value(function(w2383, "", 1, {Value(w_20734), Value(g_20742)}, 2))}; invoke(t39739, NM(41), SITE(25469), t39740, uint32_t(1)); }); }), listed({Value(196.0), Value(186.0), Value(170.0)}), Value(0.8)}; invoke(t39737, NM(205), SITE(25470), t39738, uint32_t(3)); }); });
(void)({ const Value t39741 = P14_20733; ({ const Value t39742[] = {Value((w_20734 - 0.4)), Value(2.4), Value(2.0)}; invoke(t39741, NM(217), SITE(25471), t39742, uint32_t(3)); }); });
double n3_20744 = Jmax(1.0, double(i32((((w_20734 - g_20742) - 2.4) / 3.0)) | i32(0.0)));
{ double f3_20755 = 0.0;
for (; (f3_20755 < (two6_20740 ? 2.0 : 1.0)); (f3_20755 = (f3_20755 + 1.0))) {
(void)({ const Value t39744 = P14_20733; ({ const Value t39745[] = {Value((0.9 + (truthy(f3_20755) ? 0.0 : 2.2))), Value((0.9 + (f3_20755 * 2.9))), Value((truthy(f3_20755) ? (n3_20744 + 1.0) : n3_20744)), Value(1.0), Value(2.8), Value(0.0), Value(1.5), Value(1.4), Value(((s2_20735 * 3.0) + f3_20755)), made(SHAPE(25), {listed({Value(240.0), Value(234.0), Value(222.0)})})}; invoke(t39744, NM(214), SITE(25472), t39745, uint32_t(10)); }); });
} }
(void)({ const Value t39746 = P14_20733; ({ const Value t39747[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.9), Value(1.9)}), listed({Value(1.5), Value(2.3)}), listed({Value(2.1), Value(1.9)}), listed({Value(2.1), Value(0.0)})}), ({ Value t39748 = listed({listed({Value(110.0), Value(66.0), Value(50.0)}), listed({Value(62.0), Value(90.0), Value(92.0)})}); element(t39748, double(i32((num(f2379(5.0, s2_20735)) * 2.0)) | i32(0.0))); })}; invoke(t39746, NM(203), SITE(25473), t39747, uint32_t(2)); }); });
if (less(f2379(6.0, s2_20735), Value(0.4), 0)) {
(void)({ const Value t39749 = P14_20733; ({ const Value t39750[] = {listed({listed({listed({Value(((w_20734 - g_20742) - 1.2)), Value((H5_20741 + 1.4))}), listed({Value(((w_20734 - g_20742) - 1.2)), Value((H5_20741 + 2.0))})})}), get(P14_20733, NM(196), SITE(25474)), Value(1.0)}; invoke(t39749, NM(205), SITE(25475), t39750, uint32_t(3)); }); });
}
return undefined;
}
// function 59822
Value w2395(const Call& c) { (void)c;   const Value c2_20799 = c.fn->held_()[0];   
return ({ const Value t40006 = c2_20799; invoke(t40006, NM(134), SITE(25620), nullptr, uint32_t(0)); });
}
// function 63749
Value w2430(const Call& c) { Globals& G = *now_; (void)c;   Box* g_21086 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double H5_21091 = num(c.fn->held_()[1]); const double W6_21089 = num(c.fn->held_()[2]);  Value K3_21108 = c[0]; Value P15_21109 = c[1]; 
return f2429(K3_21108, P15_21109, ({ const Value t40577[] = {K3_21108, Value(double(i32(num(g_21086->v)) & i32(15.0))), Value(24.0)}; call(G.hue_1652, undefined, t40577, uint32_t(3)); }), H5_21091, W6_21089);
}
// weaver 65284
Value f2468(Value K_21358, Value P14_21359, Value mat5_21360, double x_21361, double y_21362, double w_21363, double h4_21364, Value s2_21365) { Globals& G = *now_; 
Value l_21366 = Value(array());
{ double i_21367 = 0.0;
for (; (i_21367 <= 14.0); (i_21367 = (i_21367 + 1.0))) {
{
double a2_21368 = (M_PI * (1.0 - (i_21367 / 14.0)));
(void)({ const Value t41098 = l_21366; ({ const Value t41099[] = {listed({Value((x_21361 + ((std::cos(a2_21368) * w_21363) * (0.9 + (0.16 * num(({ const Value t41100[] = {s2_21365, Value(i_21367)}; call(G.hash_29, undefined, t41100, uint32_t(2)); }))))))), Value((y_21362 + ((std::sin(a2_21368) * h4_21364) * (0.88 + (0.2 * num(({ const Value t41101[] = {s2_21365, Value(i_21367), Value(2.0)}; call(G.hash_29, undefined, t41101, uint32_t(3)); })))))))})}; invoke(t41098, NM(5), SITE(26318), t41099, uint32_t(1)); }); });
}
} }
{ double i_21369 = 7.0;
for (; (i_21369 >= 0.0); (i_21369 = (i_21369 - 1.0))) {
(void)({ const Value t41103 = l_21366; ({ const Value t41104[] = {listed({Value(((x_21361 - (w_21363 * 0.9)) + (((1.8 * w_21363) * i_21369) / 7.0))), Value((y_21362 - ((truthy(double(i32(i_21369) & i32(1.0))) ? 0.3 : 0.06) * h4_21364)))})}; invoke(t41103, NM(5), SITE(26319), t41104, uint32_t(1)); }); });
} }
(void)({ const Value t41105 = P14_21359; ({ const Value t41106[] = {l_21366, ({ const Value t41107[] = {listed({Value(188.0), Value(150.0), Value(94.0)})}; call(mat5_21360, undefined, t41107, uint32_t(1)); })}; invoke(t41105, NM(203), SITE(26320), t41106, uint32_t(2)); }); });
if (less(get(P14_21359, NM(191), SITE(26321)), Value(4.0), 1)) {
{
(void)({ const Value t41108 = P14_21359; ({ const Value t41109[] = {({ const Value t41110 = listed({Value((-0.6)), Value((-0.2)), Value(0.25), Value(0.6)}); ({ const Value t41111[] = {Value(function(w2469, "", 1, {Value(x_21361), Value(w_21363), Value(y_21362), Value(h4_21364)}, 2))}; invoke(t41110, NM(41), SITE(26322), t41111, uint32_t(1)); }); }), ({ const Value t41112 = K_21358; ({ const Value t41113[] = {G.BLACK8_1826, Value(0.2)}; invoke(t41112, NM(188), SITE(26323), t41113, uint32_t(2)); }); }), Value(0.8)}; invoke(t41108, NM(205), SITE(26324), t41109, uint32_t(3)); }); });
{ double e_21371 = 0.0;
for (; (e_21371 < 5.0); (e_21371 = (e_21371 + 1.0))) {
(void)({ const Value t41115 = P14_21359; ({ const Value t41116[] = {Value(((x_21361 - (w_21363 * 0.66)) + ((e_21371 * w_21363) * 0.33))), Value((y_21362 - (0.06 * h4_21364))), Value(0.07), ({ const Value t41117 = K_21358; ({ const Value t41118[] = {G.BLACK8_1826, Value(0.6)}; invoke(t41117, NM(188), SITE(26325), t41118, uint32_t(2)); }); })}; invoke(t41115, NM(207), SITE(26326), t41116, uint32_t(4)); }); });
} }
}
}
if (less(get(get(K_21358, NM(190), SITE(26327)), NM(223), SITE(26328)), Value(0.3), 1)) {
{ double j_21372 = 0.0;
for (; (j_21372 < 5.0); (j_21372 = (j_21372 + 1.0))) {
{
double t_21373 = ({ double t41122 = ({ Value t41121 = get(K_21358, NM(94), SITE(26329)); (num(t41121) * (0.5 + (0.2 * num(({ const Value t41120[] = {s2_21365, Value(j_21372), Value(7.0)}; call(G.hash_29, undefined, t41120, uint32_t(3)); }))))); }); (t41122 + (j_21372 * 3.0)); });
(void)({ Value t41126 = get(K_21358, NM(99), SITE(26331)); ({ const Value t41125 = ({ const Value t41123 = K_21358; ({ const Value t41124[] = {G.BLACK8_1826, Value(0.7)}; invoke(t41123, NM(188), SITE(26330), t41124, uint32_t(2)); }); }); set(t41126, NM(49), t41125, SITE(26332)); t41125; }); });
(void)({ const Value t41127 = get(K_21358, NM(99), SITE(26333)); invoke(t41127, NM(132), SITE(26334), nullptr, uint32_t(0)); });
(void)({ const Value t41128 = get(K_21358, NM(99), SITE(26335)); ({ const Value t41129[] = {({ const Value t41130 = P14_21359; ({ const Value t41131[] = {Value((x_21361 + (std::cos(t_21373) * ((w_21363 + 0.8) + (j_21372 * 0.3)))))}; invoke(t41130, NM(76), SITE(26336), t41131, uint32_t(1)); }); }), ({ const Value t41132 = P14_21359; ({ const Value t41133[] = {Value(((y_21362 + (0.4 * h4_21364)) + ((std::sin((t_21373 * 1.7)) * h4_21364) * 0.8)))}; invoke(t41132, NM(198), SITE(26337), t41133, uint32_t(1)); }); }), Value(Jmax(0.8, (0.06 * num(get(P14_21359, NM(191), SITE(26338)))))), Value(0.0), Value(G.TAU34_1823)}; invoke(t41128, NM(146), SITE(26339), t41129, uint32_t(5)); }); });
(void)({ const Value t41134 = get(K_21358, NM(99), SITE(26340)); invoke(t41134, NM(134), SITE(26341), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// X 66132
Value w2483(const Call& c) { (void)c;   const Value P14_21389 = c.fn->held_()[0];  Value a2_21423 = c[0]; 
return ({ const Value t41301 = P14_21389; ({ const Value t41302[] = {a2_21423}; invoke(t41301, NM(76), SITE(26421), t41302, uint32_t(1)); }); });
}
// hung 66694
Value f2525(Value S37_21808, double x_21809, double y_21810, double w_21811, double n3_21812, Value cols_21813, double h4_21814) { Globals& G = *now_; if (missing(h4_21814)) h4_21814 = 0.8; 
const Value t41988 = S37_21808; needObject(t41988); Value P14_21815 = get(t41988, NM(601), SITE(26904)); Value mat5_21816 = get(t41988, NM(197), SITE(26905)); Value K_21817 = get(t41988, NM(956), SITE(26906)); Value i_21818 = get(t41988, NM(78), SITE(26907));
{ double e_21819 = 0.0;
for (; (e_21819 < n3_21812); (e_21819 = (e_21819 + 1.0))) {
{
double a2_21820 = ((x_21809 - (w_21811 / 2.0)) + ((w_21811 * (e_21819 + 0.5)) / n3_21812)); double b_21821 = ((w_21811 / n3_21812) * 0.84); double s2_21822 = ({ double t41993 = (0.03 * std::sin(num(add(Value(({ double t41990 = (num(get(K_21817, NM(94), SITE(26908))) * 1.4); (t41990 + e_21819); })), i_21818)))); (t41993 * num(({ const Value t41991[] = {Value((num(({ const Value t41992 = get(get(K_21817, NM(91), SITE(26909)), NM(237), SITE(26910)); truthy(t41992) ? t41992 : Value(0.0); })) / 4.0)), Value(0.2), Value(1.6)}; call(G.clamp_25, undefined, t41991, uint32_t(3)); }))); }); double hh_21823 = (h4_21814 * (0.8 + (0.35 * num(({ const Value t41994[] = {i_21818, Value(e_21819), Value(7.0)}; call(G.hash_29, undefined, t41994, uint32_t(3)); })))));
(void)({ const Value t41995 = P14_21815; ({ const Value t41996[] = {listed({listed({Value((a2_21820 - (b_21821 / 2.0))), Value(y_21810)}), listed({Value(((a2_21820 - (b_21821 / 2.0)) + s2_21822)), Value((y_21810 - hh_21823))}), listed({Value(((a2_21820 + (b_21821 / 2.0)) + s2_21822)), Value((y_21810 - hh_21823))}), listed({Value((a2_21820 + (b_21821 / 2.0))), Value(y_21810)})}), ({ const Value t41997[] = {element(cols_21813, ({ double t41998 = double(i32(num(add(Value((e_21819 * 3.0)), i_21818))) & i32(1023.0)); Jmod(t41998, num(lengthOf(cols_21813, SITE(26911)))); }))}; call(mat5_21816, undefined, t41997, uint32_t(1)); })}; invoke(t41995, NM(203), SITE(26912), t41996, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 67168
Value w2541(const Call& c) { (void)c;   const Value w_21874 = c.fn->held_()[0]; const double H5_21912 = num(c.fn->held_()[1]);  Value __21913 = c[0]; Value e_21914 = c[1]; 
return listed({listed({Value((num(w_21874) * (0.04 + (0.185 * num(e_21914))))), Value((H5_21912 + 0.3))}), listed({Value((num(w_21874) * (0.04 + (0.185 * num(e_21914))))), Value((H5_21912 + (truthy(Jmod(num(e_21914), 2.0)) ? 1.9 : 1.6)))})});
}
// water3 67840
Value f2579(Value K_22174) { Globals& G = *now_; 
const Value t42700 = K_22174; needObject(t42700); Value c2_22175 = get(t42700, NM(99), SITE(27330)); Value L2_22176 = get(t42700, NM(190), SITE(27331)); Value world_22177 = get(t42700, NM(90), SITE(27332)); Value PX_22178 = get(t42700, NM(260), SITE(27333)); Value PY_22179 = get(t42700, NM(261), SITE(27334)); Value css11_22180 = get(t42700, NM(188), SITE(27335)); Value mixc12_22181 = get(t42700, NM(189), SITE(27336)); Value tone3_22182 = get(t42700, NM(248), SITE(27337)); Value box10_22183 = get(t42700, NM(204), SITE(27338)); Value right_22184 = get(t42700, NM(264), SITE(27339)); Value f3_22185 = get(t42700, NM(154), SITE(27340)); Value dz_22186 = get(t42700, NM(249), SITE(27341)); Value R3_22187 = get((less(({ Value t42704; t42704 = ({ const Value t42706 = get(({ Value t42705 = get(K_22174, NM(344), SITE(27346)); element(t42705, get(K_22174, NM(345), SITE(27347))); }), NM(394), SITE(27348)); if (t42706.none()) goto L42703; get(t42706, NM(395), SITE(27349)); }); L42703: t42704; }), Value(1.0), 1) ? ({ Value t42701 = get(K_22174, NM(344), SITE(27342)); element(t42701, get(K_22174, NM(345), SITE(27343))); }) : ({ Value t42702 = get(K_22174, NM(344), SITE(27344)); element(t42702, get(K_22174, NM(347), SITE(27345))); })), NM(394), SITE(27350)); Value top2_22188 = Value(array()); double step3_22189 = 8.0;
bool any2_22190 = false;
{ double i_22199 = std::floor((num(({ Value t42711 = get(K_22174, NM(81), SITE(27351)); add(t42711, Value((({ double t42710 = ({ double t42709 = (num(get(box10_22183, NM(0), SITE(27352))) - 20.0); (t42709 - num(({ const Value t42708[] = {get(K_22174, NM(81), SITE(27353)), Value(300.0)}; call(PX_22178, undefined, t42708, uint32_t(2)); }))); }); (t42710 * num(add(Value(300.0), dz_22186))); }) / num(f3_22185)))); })) / step3_22189)); Value x_22200 = Value((-9000000000.0));
for (; ({ Value t42712 = x_22200; less(t42712, add(right_22184, Value(20.0)), 2); }); (i_22199 = (i_22199 + 1.0))) {
{
(void)(x_22200 = ({ const Value t42713[] = {Value((i_22199 * step3_22189)), Value(300.0)}; call(PX_22178, undefined, t42713, uint32_t(2)); }));
Value zf_22201 = Value(300.0);
{ double e_22202 = 0.0;
for (; (e_22202 < 2.0); (e_22202 = (e_22202 + 1.0))) {
(void)(zf_22201 = ({ const Value t42715[] = {world_22177, ({ Value t42719 = get(K_22174, NM(81), SITE(27354)); add(t42719, Value((({ double t42718 = ({ Value t42717 = x_22200; (num(t42717) - num(({ const Value t42716[] = {get(K_22174, NM(81), SITE(27355)), Value(30.0)}; call(PX_22178, undefined, t42716, uint32_t(2)); }))); }); (t42718 * num(add(zf_22201, dz_22186))); }) / num(f3_22185)))); })}; call(G.far2_345, undefined, t42715, uint32_t(2)); }));
} }
if (less(({ const Value t42720 = world_22177; ({ const Value t42721[] = {({ Value t42725 = get(K_22174, NM(81), SITE(27356)); add(t42725, Value((({ double t42724 = ({ Value t42723 = x_22200; (num(t42723) - num(({ const Value t42722[] = {get(K_22174, NM(81), SITE(27357)), Value(30.0)}; call(PX_22178, undefined, t42722, uint32_t(2)); }))); }); (t42724 * num(add(Value(120.0), dz_22186))); }) / num(f3_22185)))); })}; invoke(t42720, NM(338), SITE(27358), t42721, uint32_t(1)); }); }), Value(9.5), 1)) {
(void)(zf_22201 = Value(78.0));
}
if (less(zf_22201, Value(84.0), 1)) {
(void)(any2_22190 = true);
}
(void)({ const Value t42726 = top2_22188; ({ const Value t42727[] = {listed({x_22200, ({ const Value t42728[] = {get(R3_22187, NM(395), SITE(27359)), zf_22201}; call(PY_22179, undefined, t42728, uint32_t(2)); })})}; invoke(t42726, NM(5), SITE(27360), t42727, uint32_t(1)); }); });
}
} }
if (!any2_22190) {
return undefined;
}
Value y12_22191 = ({ const Value t42729[] = {get(R3_22187, NM(395), SITE(27361)), Value(78.0)}; call(PY_22179, undefined, t42729, uint32_t(2)); }); double y02_22192 = num(({ const Value t42730 = global(NM(39), SITE(27362)); ({ Arr* t42731 = array(1); spread(t42731, ({ const Value t42732 = top2_22188; ({ const Value t42733[] = {Value(function(w2580, "", 1, {}, 2))}; invoke(t42732, NM(41), SITE(27363), t42733, uint32_t(1)); }); })); const Value t42731r = invoke(t42730, NM(251), SITE(27364), t42731->a, uint32_t(t42731->n)); keep(t42731); t42731r; }); })); Value g_22193 = ({ const Value t42734 = c2_22175; ({ const Value t42735[] = {Value(0.0), Value(y02_22192), Value(0.0), Value(Jmax(num(y12_22191), (y02_22192 + 4.0)))}; invoke(t42734, NM(225), SITE(27365), t42735, uint32_t(4)); }); }); Value wood4_22194 = ({ const Value t42736[] = {({ const Value t42737[] = {Value(500.0), ({ const Value t42738 = L2_22176; ({ const Value t42739[] = {listed({Value(66.0), Value(92.0), Value(54.0)})}; invoke(t42738, NM(229), SITE(27366), t42739, uint32_t(1)); }); })}; call(tone3_22182, undefined, t42737, uint32_t(2)); }), get(L2_22176, NM(62), SITE(27367)), Value(0.3)}; call(mixc12_22181, undefined, t42736, uint32_t(3)); }); Value sky2_22195 = ({ const Value t42740[] = {get(L2_22176, NM(38), SITE(27368)), get(L2_22176, NM(238), SITE(27369)), Value(0.7)}; call(mixc12_22181, undefined, t42740, uint32_t(3)); }); Value deep4_22196 = ({ const Value t42741[] = {sky2_22195, ({ const Value t42742 = L2_22176; ({ const Value t42743[] = {listed({Value(150.0), Value(128.0), Value(92.0)})}; invoke(t42742, NM(229), SITE(27370), t42743, uint32_t(1)); }); }), Value(0.42)}; call(mixc12_22181, undefined, t42741, uint32_t(3)); });
(void)({ const Value t42744 = g_22193; ({ const Value t42745[] = {Value(0.0), ({ const Value t42746[] = {({ const Value t42747[] = {wood4_22194, deep4_22196, Value(0.3)}; call(mixc12_22181, undefined, t42747, uint32_t(3)); })}; call(css11_22180, undefined, t42746, uint32_t(1)); })}; invoke(t42744, NM(226), SITE(27371), t42745, uint32_t(2)); }); });
(void)({ const Value t42748 = g_22193; ({ const Value t42749[] = {Value(0.28), ({ const Value t42750[] = {({ const Value t42751[] = {wood4_22194, deep4_22196, Value(0.75)}; call(mixc12_22181, undefined, t42751, uint32_t(3)); })}; call(css11_22180, undefined, t42750, uint32_t(1)); })}; invoke(t42748, NM(226), SITE(27372), t42749, uint32_t(2)); }); });
(void)({ const Value t42752 = g_22193; ({ const Value t42753[] = {Value(0.7), ({ const Value t42754[] = {deep4_22196}; call(css11_22180, undefined, t42754, uint32_t(1)); })}; invoke(t42752, NM(226), SITE(27373), t42753, uint32_t(2)); }); });
(void)({ const Value t42755 = g_22193; ({ const Value t42756[] = {Value(1.0), ({ const Value t42757[] = {({ const Value t42758[] = {deep4_22196, get(L2_22176, NM(62), SITE(27374)), Value(0.3)}; call(mixc12_22181, undefined, t42758, uint32_t(3)); })}; call(css11_22180, undefined, t42757, uint32_t(1)); })}; invoke(t42755, NM(226), SITE(27375), t42756, uint32_t(2)); }); });
(void)f2581(c2_22175, top2_22188, y12_22191);
(void)({ const Value t42759 = g_22193; set(c2_22175, NM(49), t42759, SITE(27376)); t42759; });
(void)({ const Value t42760 = c2_22175; invoke(t42760, NM(134), SITE(27377), nullptr, uint32_t(0)); });
(void)f141(K_22174, 0.7);
(void)({ const Value t42761 = c2_22175; invoke(t42761, NM(132), SITE(27378), nullptr, uint32_t(0)); });
(void)({ const Value t42762 = top2_22188; ({ const Value t42763[] = {Value(function(w2582, "", 2, {c2_22175}, 2))}; invoke(t42762, NM(12), SITE(27379), t42763, uint32_t(1)); }); });
(void)({ const Value t42766 = ({ const Value t42764[] = {({ const Value t42765[] = {get(K_22174, NM(195), SITE(27380)), wood4_22194, Value(0.3)}; call(mixc12_22181, undefined, t42765, uint32_t(3)); }), Value(0.6)}; call(css11_22180, undefined, t42764, uint32_t(2)); }); set(c2_22175, NM(131), t42766, SITE(27381)); t42766; });
(void)({ const double t42767 = 0.9; set(c2_22175, NM(135), Value(t42767), SITE(27382)); t42767; });
(void)({ const Value t42768 = c2_22175; invoke(t42768, NM(136), SITE(27383), nullptr, uint32_t(0)); });
(void)({ const Value t42769 = c2_22175; invoke(t42769, NM(54), SITE(27384), nullptr, uint32_t(0)); });
(void)f2581(c2_22175, top2_22188, y12_22191);
(void)({ const Value t42770 = c2_22175; invoke(t42770, NM(254), SITE(27385), nullptr, uint32_t(0)); });
(void)({ const Value t42771[] = {K_22174, made(SHAPE(419), {get(R3_22187, NM(395), SITE(27386)), Value(80.0), Value(290.0), Value(92.0), listed({Value(150.0), Value(128.0), Value(92.0)})})}; call(G.waves_5254, undefined, t42771, uint32_t(2)); });
(void)({ const Value t42772 = c2_22175; invoke(t42772, NM(132), SITE(27387), nullptr, uint32_t(0)); });
double T4_22198 = (num(get(K_22174, NM(94), SITE(27388))) * 0.5);
for (Walk t42773(listed({Value(96.0), Value(118.0), Value(150.0), Value(190.0)})); t42773.next();) { Value zz_22209 = t42773.now();
{
double G14_22210 = (46.0 + (num(zz_22209) * 0.2)); double m3_22211 = (num(f3_22185) / num(add(zz_22209, dz_22186))); Value y_22212 = ({ const Value t42774[] = {get(R3_22187, NM(395), SITE(27389)), zz_22209}; call(PY_22179, undefined, t42774, uint32_t(2)); });
{ double i_22213 = (std::floor(((({ Value t42776 = get(K_22174, NM(81), SITE(27390)); (num(t42776) - ((40.0 * num(zz_22209)) / 30.0)); }) - T4_22198) / G14_22210)) - 1.0);
for (; ({ double t42778 = i_22213; (t42778 <= (std::ceil(((num(({ Value t42777 = get(K_22174, NM(81), SITE(27391)); add(t42777, Value(((60.0 * num(zz_22209)) / 30.0))); })) - T4_22198) / G14_22210)) + 1.0)); }); (i_22213 = (i_22213 + 1.0))) {
{
if (less(({ const Value t42779[] = {get(world_22177, NM(72), SITE(27392)), Value(1460.0), Value(i_22213), zz_22209}; call(G.hash_29, undefined, t42779, uint32_t(4)); }), Value(0.5), 1)) {
continue;
}
double X_22214 = ((num(({ double t42781 = i_22213; add(Value(t42781), ({ const Value t42780[] = {get(world_22177, NM(72), SITE(27393)), Value(1461.0), Value(i_22213), zz_22209}; call(G.hash_29, undefined, t42780, uint32_t(4)); })); })) * G14_22210) + T4_22198); Value x_22215 = ({ const Value t42782[] = {Value(X_22214), zz_22209}; call(PX_22178, undefined, t42782, uint32_t(2)); }); double w_22216 = ((1.6 + (5.0 * num(({ const Value t42783[] = {get(world_22177, NM(72), SITE(27394)), Value(1462.0), Value(i_22213), zz_22209}; call(G.hash_29, undefined, t42783, uint32_t(4)); })))) * m3_22211);
if ((less(x_22215, Value((num(get(box10_22183, NM(0), SITE(27395))) - 60.0)), 0) || less(x_22215, add(right_22184, Value(60.0)), 1))) {
continue;
}
(void)({ const Value t42784 = c2_22175; ({ const Value t42785[] = {add(x_22215, Value(w_22216)), y_22212}; invoke(t42784, NM(139), SITE(27396), t42785, uint32_t(2)); }); });
(void)({ const Value t42786 = c2_22175; ({ const Value t42787[] = {x_22215, y_22212, Value(w_22216), Value(Jmax(0.9, (0.2 * m3_22211))), Value(0.0), Value(0.0), Value(G.TAU36_1905)}; invoke(t42786, NM(133), SITE(27397), t42787, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t42792 = ({ const Value t42788[] = {({ const Value t42789[] = {({ const Value t42790 = L2_22176; ({ const Value t42791[] = {listed({Value(84.0), Value(118.0), Value(56.0)})}; invoke(t42790, NM(229), SITE(27398), t42791, uint32_t(1)); }); }), get(L2_22176, NM(62), SITE(27399)), Value(0.25)}; call(mixc12_22181, undefined, t42789, uint32_t(3)); }), Value(0.9)}; call(css11_22180, undefined, t42788, uint32_t(2)); }); set(c2_22175, NM(49), t42792, SITE(27400)); t42792; });
(void)({ const Value t42793 = c2_22175; invoke(t42793, NM(134), SITE(27401), nullptr, uint32_t(0)); });
(void)({ const Value t42794 = c2_22175; invoke(t42794, NM(61), SITE(27402), nullptr, uint32_t(0)); });
return undefined;
}
// cables 69697
Value f2628(Value K_22619) { Globals& G = *now_; 
const Value t43767 = K_22619; needObject(t43767); Value c2_22620 = get(t43767, NM(99), SITE(27945)); Value world_22621 = get(t43767, NM(90), SITE(27946)); Value s2_22622 = get(t43767, NM(81), SITE(27947)); Value box10_22623 = get(t43767, NM(204), SITE(27948)); Value right_22624 = get(t43767, NM(264), SITE(27949)); Value PX_22625 = get(t43767, NM(260), SITE(27950)); Value PY_22626 = get(t43767, NM(261), SITE(27951)); Value f3_22627 = get(t43767, NM(154), SITE(27952)); Value dz_22628 = get(t43767, NM(249), SITE(27953)); double z_22629 = 57.5; double m3_22630 = (num(f3_22627) / num(add(Value(z_22629), dz_22628))); double G14_22631 = 27.0; double a2_22632 = (std::floor(((num(s2_22622) - (({ Value t43769 = ({ const Value t43768[] = {s2_22622, Value(z_22629)}; call(PX_22625, undefined, t43768, uint32_t(2)); }); (num(t43769) - num(get(box10_22623, NM(0), SITE(27954)))); }) / m3_22630)) / G14_22631)) - 1.0); double b_22633 = (std::ceil((num(add(s2_22622, Value(((num(right_22624) - num(({ const Value t43770[] = {s2_22622, Value(z_22629)}; call(PX_22625, undefined, t43770, uint32_t(2)); }))) / m3_22630)))) / G14_22631)) + 1.0);
(void)({ const Value t43771 = c2_22620; invoke(t43771, NM(132), SITE(27955), nullptr, uint32_t(0)); });
{ double i_22637 = a2_22632;
for (; (i_22637 < b_22633); (i_22637 = (i_22637 + 1.0))) {
{
double X_22638 = (i_22637 * G14_22631); double X2_22639 = (X_22638 + G14_22631);
if ((!truthy(f2629(X_22638, K_22619)) || !truthy(f2629(X2_22639, K_22619)))) {
continue;
}
Value x_22640 = ({ const Value t43773[] = {Value(X_22638), Value(z_22629)}; call(PX_22625, undefined, t43773, uint32_t(2)); }); Value x2_22641 = ({ const Value t43774[] = {Value(X2_22639), Value(z_22629)}; call(PX_22625, undefined, t43774, uint32_t(2)); }); Value y_22642 = ({ const Value t43775[] = {({ const Value t43776 = world_22621; ({ const Value t43777[] = {Value(X_22638)}; invoke(t43776, NM(338), SITE(27956), t43777, uint32_t(1)); }); }), Value(z_22629)}; call(PY_22626, undefined, t43775, uint32_t(2)); }); Value y2_22643 = ({ const Value t43778[] = {({ const Value t43779 = world_22621; ({ const Value t43780[] = {Value(X2_22639)}; invoke(t43779, NM(338), SITE(27957), t43780, uint32_t(1)); }); }), Value(z_22629)}; call(PY_22626, undefined, t43778, uint32_t(2)); });
{ double e_22644 = 0.0;
for (; (e_22644 < 7.0); (e_22644 = (e_22644 + 1.0))) {
{
double h4_22645 = ((6.9 - (e_22644 * 0.2)) * m3_22630); double sag_22646 = ((1.0 + (1.6 * num(({ const Value t43782[] = {Value(i_22637), Value(e_22644)}; call(G.hash_29, undefined, t43782, uint32_t(2)); })))) * m3_22630);
(void)({ const Value t43783 = c2_22620; ({ const Value t43784[] = {x_22640, Value((num(y_22642) - h4_22645))}; invoke(t43783, NM(139), SITE(27958), t43784, uint32_t(2)); }); });
(void)({ const Value t43785 = c2_22620; ({ const Value t43786[] = {Value((num(add(x_22640, x2_22641)) / 2.0)), Value((((num(add(y_22642, y2_22643)) / 2.0) - h4_22645) + sag_22646)), x2_22641, Value((num(y2_22643) - h4_22645))}; invoke(t43785, NM(322), SITE(27959), t43786, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t43791 = ({ const Value t43787 = K_22619; ({ const Value t43788[] = {({ const Value t43789 = K_22619; ({ const Value t43790[] = {G.BLACK10_1908, get(get(K_22619, NM(190), SITE(27960)), NM(195), SITE(27961)), Value(0.16)}; invoke(t43789, NM(189), SITE(27962), t43790, uint32_t(3)); }); }), Value(0.75)}; invoke(t43787, NM(188), SITE(27963), t43788, uint32_t(2)); }); }); set(c2_22620, NM(131), t43791, SITE(27964)); t43791; });
(void)({ const double t43792 = 0.8; set(c2_22620, NM(135), Value(t43792), SITE(27965)); t43792; });
(void)({ const Value t43793 = c2_22620; invoke(t43793, NM(136), SITE(27966), nullptr, uint32_t(0)); });
(void)({ const Value t43794 = c2_22620; invoke(t43794, NM(132), SITE(27967), nullptr, uint32_t(0)); });
{ double i_22647 = a2_22632;
for (; (i_22647 <= b_22633); (i_22647 = (i_22647 + 1.0))) {
{
double X_22648 = (i_22647 * G14_22631);
if (!truthy(f2629(X_22648, K_22619))) {
continue;
}
Value x_22649 = ({ const Value t43796[] = {Value(X_22648), Value(z_22629)}; call(PX_22625, undefined, t43796, uint32_t(2)); }); Value y_22650 = ({ const Value t43797[] = {({ const Value t43798 = world_22621; ({ const Value t43799[] = {Value(X_22648)}; invoke(t43798, NM(338), SITE(27968), t43799, uint32_t(1)); }); }), Value(z_22629)}; call(PY_22626, undefined, t43797, uint32_t(2)); });
(void)({ const Value t43800 = c2_22620; ({ const Value t43801[] = {Value((num(x_22649) - (0.16 * m3_22630))), Value((num(y_22650) - (8.0 * m3_22630))), Value((0.32 * m3_22630)), Value((8.0 * m3_22630))}; invoke(t43800, NM(227), SITE(27969), t43801, uint32_t(4)); }); });
(void)({ const Value t43802 = c2_22620; ({ const Value t43803[] = {Value((num(x_22649) - (0.8 * m3_22630))), Value((num(y_22650) - (7.2 * m3_22630))), Value((1.6 * m3_22630)), Value((0.16 * m3_22630))}; invoke(t43802, NM(227), SITE(27970), t43803, uint32_t(4)); }); });
(void)({ const Value t43804 = c2_22620; ({ const Value t43805[] = {add(x_22649, Value((0.2 * m3_22630))), Value((num(y_22650) - (6.6 * m3_22630))), Value((0.5 * m3_22630)), Value((0.8 * m3_22630))}; invoke(t43804, NM(227), SITE(27971), t43805, uint32_t(4)); }); });
(void)({ const Value t43806 = c2_22620; ({ const Value t43807[] = {add(x_22649, Value((0.3 * m3_22630))), Value((num(y_22650) - (5.4 * m3_22630)))}; invoke(t43806, NM(139), SITE(27972), t43807, uint32_t(2)); }); });
(void)({ const Value t43808 = c2_22620; ({ const Value t43809[] = {Value((num(x_22649) - (0.1 * m3_22630))), Value((num(y_22650) - (5.4 * m3_22630))), Value((0.42 * m3_22630)), Value(0.0), Value(G.TAU36_1905)}; invoke(t43808, NM(146), SITE(27973), t43809, uint32_t(5)); }); });
}
} }
(void)({ const Value t43816 = ({ const Value t43810 = K_22619; ({ const Value t43811[] = {({ const Value t43812 = K_22619; ({ const Value t43813[] = {({ const Value t43814 = get(K_22619, NM(190), SITE(27974)); ({ const Value t43815[] = {listed({Value(150.0), Value(148.0), Value(140.0)})}; invoke(t43814, NM(229), SITE(27975), t43815, uint32_t(1)); }); }), get(get(K_22619, NM(190), SITE(27976)), NM(62), SITE(27977)), Value(0.15)}; invoke(t43812, NM(189), SITE(27978), t43813, uint32_t(3)); }); })}; invoke(t43810, NM(188), SITE(27979), t43811, uint32_t(1)); }); }); set(c2_22620, NM(49), t43816, SITE(27980)); t43816; });
(void)({ const Value t43817 = c2_22620; invoke(t43817, NM(134), SITE(27981), nullptr, uint32_t(0)); });
(void)({ const Value t43820 = ({ const Value t43818 = K_22619; ({ const Value t43819[] = {get(K_22619, NM(195), SITE(27982)), Value(0.5)}; invoke(t43818, NM(188), SITE(27983), t43819, uint32_t(2)); }); }); set(c2_22620, NM(131), t43820, SITE(27984)); t43820; });
(void)({ const double t43821 = 0.8; set(c2_22620, NM(135), Value(t43821), SITE(27985)); t43821; });
(void)({ const Value t43822 = c2_22620; invoke(t43822, NM(136), SITE(27986), nullptr, uint32_t(0)); });
return undefined;
}
// function 77878
Value w2786(const Call& c) { (void)c;   const double cx_24067 = num(c.fn->held_()[0]); const double y02_24050 = num(c.fn->held_()[1]); const double top2_24051 = num(c.fn->held_()[2]); const double H5_24068 = num(c.fn->held_()[3]);  Value x_24084 = c[0]; 
return listed({listed({add(Value(cx_24067), x_24084), Value((y02_24050 + 0.2))}), listed({add(Value(cx_24067), x_24084), Value((top2_24051 + (H5_24068 * 0.7)))})});
}
// function 84901
Value w3068(const Call& c) { (void)c;     Value B8_26130 = c[0]; 
(void)({ const Value t51703 = B8_26130; ({ const Value t51704[] = {Value((-0.18)), Value(0.0), Value(0.36), Value(1.0), listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t51703, NM(204), SITE(32639), t51704, uint32_t(5)); }); });
(void)({ const Value t51705 = B8_26130; ({ const Value t51706[] = {Value((-0.18)), Value(0.35), Value(0.36), Value(0.2), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(0.0)}; invoke(t51705, NM(204), SITE(32640), t51706, uint32_t(6)); }); });
return undefined;
}
// live 85712
Value f3117(Value K_26518, Value q2_26519, Value S37_26520, Value i_26521, Value k_26522, Value X_26523, Value x_26524, Value y_26525, double m3_26526, Value p_26527, Value T4_26528) { Globals& G = *now_; 
Value P14_26529 = ({ const Value t52401[] = {K_26518, x_26524, y_26525, Value(m3_26526), ({ const Value t52402 = K_26518; ({ const Value t52403[] = {G.BLACK16_2485, Value(0.5)}; invoke(t52402, NM(188), SITE(33086), t52403, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t52401, uint32_t(5)); }); const Value t52404 = K_26518; needObject(t52404); Value c2_26530 = get(t52404, NM(99), SITE(33087)); Value time_26531 = get(t52404, NM(94), SITE(33088)); Value d_26532 = element(get(S37_26520, NM(755), SITE(33089)), i_26521); bool pump_26533 = (std::fabs(num(d_26532)) > 0.012); double h4_26534 = Jround((1013.0 * num(p_26527)));
(void)({ const double t52405 = 0.8; set(c2_26530, NM(135), Value(t52405), SITE(33090)); t52405; });
if (equal(k_26522, TX(2025))) {
{
bool on13_26535 = ((pump_26533 && (Jmod((num(time_26531) * 2.0), 1.0) < 0.7)) || !pump_26533); Value u_26536 = ({ const Value t52406[] = {q2_26519, i_26521}; call(G.role_2492, undefined, t52406, uint32_t(2)); }); Value t1_26537 = (truthy(get(q2_26519, NM(77), SITE(33091))) ? add(Value(h4_26534), TX(1961)) : TX(2027)); Value t2_26538 = (truthy(get(q2_26519, NM(77), SITE(33093))) ? (pump_26533 ? (less(d_26532, Value(0.0), 1) ? TX(2028) : TX(2029)) : (less(p_26527, Value(0.97), 1) ? TX(2030) : (less(p_26527, Value(0.06), 0) ? TX(2031) : TX(2032)))) : (less(element(get(S37_26520, NM(1554), SITE(33092)), i_26521), Value(0.3), 1) ? TX(2033) : TX(2032)));
(void)({ const Value t52407 = P14_26529; ({ const Value t52408[] = {Value(1.05), Value(1.75), Value(4.2), Value(2.8), ({ const Value t52409 = K_26518; ({ const Value t52410[] = {listed({Value(10.0), Value(14.0), Value(16.0)}), Value(0.95)}; invoke(t52409, NM(188), SITE(33094), t52410, uint32_t(2)); }); }), Value(true)}; invoke(t52407, NM(204), SITE(33095), t52408, uint32_t(6)); }); });
if (on13_26535) {
(void)({ const Value t52411 = P14_26529; ({ const Value t52412[] = {t2_26538, Value(3.15), Value(2.1), Value(0.56), ({ const Value t52413 = K_26518; ({ const Value t52414[] = {T4_26528}; invoke(t52413, NM(188), SITE(33096), t52414, uint32_t(1)); }); })}; invoke(t52411, NM(60), SITE(33097), t52412, uint32_t(5)); }); });
}
(void)({ const Value t52415 = P14_26529; ({ const Value t52416[] = {t1_26537, Value(3.15), Value(3.45), Value(0.86), ({ const Value t52417 = K_26518; ({ const Value t52418[] = {({ const Value t52419 = K_26518; ({ const Value t52420[] = {T4_26528, G.WHITE19_2484, Value(0.4)}; invoke(t52419, NM(189), SITE(33098), t52420, uint32_t(3)); }); })}; invoke(t52417, NM(188), SITE(33099), t52418, uint32_t(1)); }); })}; invoke(t52415, NM(60), SITE(33100), t52416, uint32_t(5)); }); });
double w_26539 = 3.7;
(void)({ const Value t52421 = P14_26529; ({ const Value t52422[] = {Value(1.3), Value(3.0), Value(w_26539), Value(0.18), ({ const Value t52423 = K_26518; ({ const Value t52424[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t52423, NM(188), SITE(33101), t52424, uint32_t(1)); }); }), Value(false)}; invoke(t52421, NM(204), SITE(33102), t52422, uint32_t(6)); }); });
(void)({ const Value t52425 = P14_26529; ({ const Value t52426[] = {Value(1.3), Value(3.0), Value((w_26539 * num(({ const Value t52427[] = {p_26527}; call(G.clamp_25, undefined, t52427, uint32_t(1)); })))), Value(0.18), ({ const Value t52428 = K_26518; ({ const Value t52429[] = {T4_26528}; invoke(t52428, NM(188), SITE(33103), t52429, uint32_t(1)); }); }), Value(false)}; invoke(t52425, NM(204), SITE(33104), t52426, uint32_t(6)); }); });
(void)({ u_26536; undefined; });
Value dark4_26541 = listed({Value(58.0), Value(66.0), Value(74.0)}); Value far6_26542 = (less(get(q2_26519, NM(77), SITE(33105)), Value(0.0), 0) ? ({ const Value t52430[] = {K_26518, q2_26519}; call(G.nextAir_2506, undefined, t52430, uint32_t(2)); }) : TX(26));
if (truthy(({ const bool t52432 = less(({ const Value t52431[] = {q2_26519, i_26521}; call(G.role_2492, undefined, t52431, uint32_t(2)); }), Value(2.0), 0); !t52432 ? Value(t52432) : get(q2_26519, NM(77), SITE(33106)); }))) {
(void)f3118((less(get(q2_26519, NM(77), SITE(33109)), Value(0.0), 1) ? ({ const Value t52433 = get(q2_26519, NM(18), SITE(33107)); invoke(t52433, NM(1525), SITE(33108), nullptr, uint32_t(0)); }) : ({ const Value t52434 = far6_26542; truthy(t52434) ? t52434 : TX(2034); })), 0.6, dark4_26541, P14_26529, K_26518);
} else {
(void)f3118((less(get(q2_26519, NM(77), SITE(33117)), Value(0.0), 0) ? (equal(u_26536, Value(3.0)) ? TX(2035) : TX(2034)) : (truthy(get(q2_26519, NM(77), SITE(33116))) ? add(TX(2036), ({ const Value t52435 = get(q2_26519, NM(18), SITE(33110)); invoke(t52435, NM(1525), SITE(33111), nullptr, uint32_t(0)); })) : (equal(({ Value t52441; t52441 = ({ const Value t52442 = get(q2_26519, NM(1546), SITE(33114)); if (t52442.none()) goto L52440; get(t52442, NM(9), SITE(33115)); }); L52440: t52441; }), TX(1639)) ? TX(2037) : add(TX(2038), ({ Value t52439 = made(SHAPE(484), {TX(2039), TX(2040), TX(2041)}); element(t52439, ({ Value t52437; t52437 = ({ const Value t52438 = get(q2_26519, NM(1546), SITE(33112)); if (t52438.none()) goto L52436; get(t52438, NM(9), SITE(33113)); }); L52436: t52437; })); }))))), 0.54, dark4_26541, P14_26529, K_26518);
}
}
} else {
if (equal(k_26522, TX(2042))) {
{
double a2_26546 = (M_PI * (1.25 - (1.5 * num(({ const Value t52443[] = {Value((num(p_26527) * 1.013))}; call(G.clamp_25, undefined, t52443, uint32_t(1)); }))))); double sh2_26547 = (pump_26533 ? (0.012 * std::sin((num(time_26531) * 31.0))) : 0.0);
(void)({ const Value t52444 = P14_26529; ({ const Value t52445[] = {listed({listed({listed({Value(((-1.6) - (0.25 * std::cos(a2_26546)))), Value((3.2 - (0.25 * std::sin(a2_26546))))}), listed({Value(((-1.6) + (1.18 * std::cos((a2_26546 + sh2_26547))))), Value((3.2 + (1.18 * std::sin((a2_26546 + sh2_26547)))))})})}), ({ const Value t52446 = K_26518; ({ const Value t52447[] = {listed({Value(206.0), Value(52.0), Value(40.0)})}; invoke(t52446, NM(188), SITE(33118), t52447, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * m3_26526)))}; invoke(t52444, NM(205), SITE(33119), t52445, uint32_t(3)); }); });
(void)({ const Value t52448 = P14_26529; ({ const Value t52449[] = {Value((-1.6)), Value(3.2), Value(0.11), ({ const Value t52450 = K_26518; ({ const Value t52451[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t52450, NM(188), SITE(33120), t52451, uint32_t(1)); }); }), Value(false)}; invoke(t52448, NM(207), SITE(33121), t52449, uint32_t(5)); }); });
for (Walk t52452(listed({listed({Value(0.0), Value(less(p_26527, Value(0.1), 0)), G.RED11_2486}), listed({Value(1.0), Value(pump_26533), G.AMBER_2361}), listed({Value(2.0), Value(less(p_26527, Value(0.95), 1)), G.GREEN3_2487})})); t52452.next();) { const Value t52453 = listOf(t52452.now()); Value e_26548 = element(t52453, 0.0); Value on13_26549 = element(t52453, 1.0); Value q__26550 = element(t52453, 2.0);
{
(void)({ const Value t52454 = P14_26529; ({ const Value t52455[] = {add(Value(2.2), e_26548), Value(3.9), Value(0.22), ({ const Value t52456 = K_26518; ({ const Value t52457[] = {q__26550, Value((truthy(on13_26549) ? 1.0 : 0.22))}; invoke(t52456, NM(188), SITE(33122), t52457, uint32_t(2)); }); }), Value(false)}; invoke(t52454, NM(207), SITE(33123), t52455, uint32_t(5)); }); });
if (truthy(on13_26549)) {
(void)({ const Value t52458[] = {K_26518, ({ const Value t52459 = P14_26529; ({ const Value t52460[] = {add(Value(2.2), e_26548)}; invoke(t52459, NM(76), SITE(33124), t52460, uint32_t(1)); }); }), ({ const Value t52461 = P14_26529; ({ const Value t52462[] = {Value(3.9)}; invoke(t52461, NM(198), SITE(33125), t52462, uint32_t(1)); }); }), Value((1.1 * m3_26526)), q__26550, Value(0.5)}; call(G.glow2_1917, undefined, t52458, uint32_t(6)); });
}
}
}
}
} else {
if (equal(k_26522, TX(2043))) {
for (Walk t52463(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t52463.next();) { Value e_26551 = t52463.now();
{
Value a2_26552 = add(Value((num(time_26531) * (pump_26533 ? 16.0 : 1.2))), e_26551);
(void)({ const Value t52464 = P14_26529; ({ const Value t52465[] = {listed({listed({listed({Value((num(e_26551) - (0.5 * std::cos(num(a2_26552))))), Value((2.5 - (0.5 * std::sin(num(a2_26552)))))}), listed({add(e_26551, Value((0.5 * std::cos(num(a2_26552))))), Value((2.5 + (0.5 * std::sin(num(a2_26552)))))})})}), ({ const Value t52466 = K_26518; ({ const Value t52467[] = {listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t52466, NM(188), SITE(33126), t52467, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_26526)))}; invoke(t52464, NM(205), SITE(33127), t52465, uint32_t(3)); }); });
}
}
} else {
if (equal(k_26522, TX(2044))) {
{
Value id_26553 = add(Value((num(({ const Value t52468[] = {q2_26519}; call(G.sum2_2504, undefined, t52468, uint32_t(1)); })) * 7.0)), i_26521); bool near11_26554 = (std::fabs((num(get(K_26518, NM(815), SITE(33128))) - num(X_26523))) < 16.0); Value L2_26555 = f2916(id_26553);
(void)({ const Value t52469 = c2_26530; invoke(t52469, NM(54), SITE(33129), nullptr, uint32_t(0)); });
(void)({ const Value t52470 = c2_26530; invoke(t52470, NM(132), SITE(33130), nullptr, uint32_t(0)); });
(void)({ const Value t52471 = c2_26530; ({ const Value t52472[] = {({ const Value t52473 = P14_26529; ({ const Value t52474[] = {Value((-4.2))}; invoke(t52473, NM(76), SITE(33131), t52474, uint32_t(1)); }); }), ({ const Value t52475 = P14_26529; ({ const Value t52476[] = {Value(4.3)}; invoke(t52475, NM(198), SITE(33132), t52476, uint32_t(1)); }); }), Value((8.4 * m3_26526)), Value((2.86 * m3_26526))}; invoke(t52471, NM(227), SITE(33133), t52472, uint32_t(4)); }); });
(void)({ const Value t52477 = c2_26530; invoke(t52477, NM(254), SITE(33134), nullptr, uint32_t(0)); });
(void)({ Value t52485 = ({ const Value t52478 = P14_26529; ({ const Value t52479[] = {Value((-0.7))}; invoke(t52478, NM(76), SITE(33135), t52479, uint32_t(1)); }); }); Value t52486 = ({ const Value t52480 = P14_26529; ({ const Value t52481[] = {Value(0.62)}; invoke(t52480, NM(198), SITE(33136), t52481, uint32_t(1)); }); }); f465(c2_26530, t52485, t52486, Value(m3_26526), ({ Obj* t52482 = object(9); copyInto(t52482, L2_26555); t52482->put(NM(107), Value(1.0)); t52482->put(NM(85), Value(1.0)); t52482->put(NM(84), (near11_26554 ? TX(940) : TX(655))); t52482->put(NM(10), (near11_26554 ? ({ 0.0; undefined; }) : TX(606))); t52482->put(NM(255), Value(function(w3119, "tint", 1, {K_26518}, 2))); t52482->put(NM(195), ({ const Value t52483 = K_26518; ({ const Value t52484[] = {listed({Value(40.0), Value(34.0), Value(30.0)}), Value(0.5)}; invoke(t52483, NM(188), SITE(33137), t52484, uint32_t(2)); }); })); t52482->put(NM(93), add(time_26531, id_26553)); t52482->put(NM(94), add(time_26531, id_26553)); Value{t52482}; })); });
(void)({ const Value t52487 = c2_26530; invoke(t52487, NM(61), SITE(33138), nullptr, uint32_t(0)); });
if (less(({ const Value t52488[] = {id_26553, Value(3.0)}; call(G.hash_29, undefined, t52488, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ Value t52493 = ({ const Value t52489 = P14_26529; ({ const Value t52490[] = {Value(2.9)}; invoke(t52489, NM(76), SITE(33139), t52490, uint32_t(1)); }); }); f2924(K_26518, t52493, (num(({ const Value t52491 = P14_26529; ({ const Value t52492[] = {Value(1.44)}; invoke(t52491, NM(198), SITE(33140), t52492, uint32_t(1)); }); })) - (0.8 * m3_26526)), m3_26526, id_26553); });
}
}
} else {
if ((equal(k_26522, TX(2045)) && pump_26533)) {
for (Walk t52494(listed({Value((-2.6)), Value(2.4)})); t52494.next();) { Value e_26557 = t52494.now();
(void)({ const Value t52495 = P14_26529; ({ const Value t52496[] = {Value((num(e_26557) - 1.7)), Value(4.24), Value(3.4), Value(0.1), ({ const Value t52497 = K_26518; ({ const Value t52498[] = {G.AMBER_2361, Value(((Jmod((num(time_26531) * 3.0), 1.0) < 0.5) ? 0.9 : 0.3))}; invoke(t52497, NM(188), SITE(33141), t52498, uint32_t(2)); }); }), Value(false)}; invoke(t52495, NM(204), SITE(33142), t52496, uint32_t(6)); }); });
}
}
}
}
}
}
return undefined;
}
// function 88958
Value w3243(const Call& c) { (void)c;   const Value c2_27430 = c.fn->held_()[0]; const Value x02_27426 = c.fn->held_()[1]; const Value SP_27428 = c.fn->held_()[2]; const Value Y_27429 = c.fn->held_()[3];  Value i_27461 = c[0]; Value e_27462 = c[1]; 
return ({ const Value t54528 = c2_27430; const Value t54529 = element(t54528, (truthy(e_27462) ? TX(87) : TX(88))); ({ const Value t54530[] = {add(x02_27426, Value((num(i_27461) * num(SP_27428)))), element(Y_27429, i_27461)}; call(t54529, t54528, t54530, uint32_t(2)); }); });
}
// r 89884
Value f3326(double n3_28123, Value s2_28112) { Globals& G = *now_; 
return ({ const Value t56081[] = {s2_28112, Value(n3_28123), Value(39.0)}; call(G.hash_29, undefined, t56081, uint32_t(3)); });
}
// greenboard 90031
Value f3351(Value K_28241, Value P14_28242, double a2_28243, double b_28244, double w_28245, double h4_28246, double X_28247, Value two6_28248) { Globals& G = *now_; if (missing(two6_28248)) two6_28248 = Value(false); 
Value f3_28249 = ({ const Value t56350[] = {K_28241}; call(G.near6_1913, undefined, t56350, uint32_t(1)); }); Value q2_28250 = ({ const Value t56351[] = {listed({Value(18.0), Value(104.0), Value(66.0)})}; call(f3_28249, undefined, t56351, uint32_t(1)); }); double k_28251 = std::fabs(Jround((X_28247 / 119.0))); Value ink_28252 = ({ const Value t56352 = K_28241; ({ const Value t56353[] = {({ const Value t56354 = K_28241; ({ const Value t56355[] = {({ const Value t56356 = get(K_28241, NM(190), SITE(35287)); ({ const Value t56357[] = {listed({Value(240.0), Value(244.0), Value(240.0)})}; invoke(t56356, NM(229), SITE(35288), t56357, uint32_t(1)); }); }), G.WHITE23_2619, Value((0.5 * num(({ const Value t56358[] = {K_28241}; call(G.eve3_2639, undefined, t56358, uint32_t(1)); }))))}; invoke(t56354, NM(189), SITE(35289), t56355, uint32_t(3)); }); }), Value(0.97)}; invoke(t56352, NM(188), SITE(35290), t56353, uint32_t(2)); }); });
(void)({ const Value t56359 = P14_28242; ({ const Value t56360[] = {Value(a2_28243), Value(b_28244), Value(w_28245), Value(h4_28246), q2_28250}; invoke(t56359, NM(204), SITE(35291), t56360, uint32_t(5)); }); });
(void)({ const Value t56361 = P14_28242; ({ const Value t56362[] = {listed({listed({listed({Value((a2_28243 + 0.12)), Value((b_28244 + 0.12))}), listed({Value(((a2_28243 + w_28245) - 0.12)), Value((b_28244 + 0.12))}), listed({Value(((a2_28243 + w_28245) - 0.12)), Value(((b_28244 + h4_28246) - 0.12))}), listed({Value((a2_28243 + 0.12)), Value(((b_28244 + h4_28246) - 0.12))}), listed({Value((a2_28243 + 0.12)), Value((b_28244 + 0.12))})})}), ink_28252, Value(Jmax(0.8, (0.05 * num(get(P14_28242, NM(191), SITE(35292))))))}; invoke(t56361, NM(205), SITE(35293), t56362, uint32_t(3)); }); });
Value n3_28253 = element(G.EXITS_2725, Jmod(k_28251, 12.0));
(void)({ const Value t56363 = P14_28242; ({ const Value t56364[] = {n3_28253, Value((a2_28243 + (w_28245 * 0.56))), Value((b_28244 + (h4_28246 * (truthy(two6_28248) ? 0.56 : 0.42)))), Value(Jmin((h4_28246 * 0.4), ((w_28245 * 0.62) / num(lengthOf(n3_28253, SITE(35294)))))), ink_28252}; invoke(t56363, NM(60), SITE(35295), t56364, uint32_t(5)); }); });
if (truthy(two6_28248)) {
(void)({ const Value t56365 = P14_28242; ({ const Value t56366[] = {element(G.EXITS_2725, Jmod((k_28251 + 5.0), 12.0)), Value((a2_28243 + (w_28245 * 0.56))), Value((b_28244 + (h4_28246 * 0.14))), Value(Jmin((h4_28246 * 0.3), ((w_28245 * 0.5) / 3.0))), ink_28252}; invoke(t56365, NM(60), SITE(35296), t56366, uint32_t(5)); }); });
}
(void)({ const Value t56367 = P14_28242; ({ const Value t56368[] = {Value((a2_28243 + 0.3)), Value((b_28244 + (h4_28246 * 0.62))), Value((w_28245 * 0.16)), Value((h4_28246 * 0.24)), ({ const Value t56369 = K_28241; ({ const Value t56370[] = {({ const Value t56371 = get(K_28241, NM(190), SITE(35297)); ({ const Value t56372[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; invoke(t56371, NM(229), SITE(35298), t56372, uint32_t(1)); }); })}; invoke(t56369, NM(188), SITE(35299), t56370, uint32_t(1)); }); })}; invoke(t56367, NM(204), SITE(35300), t56368, uint32_t(5)); }); });
(void)({ const Value t56373 = P14_28242; ({ const Value t56374[] = {Value(toStr(Value((Jmod(k_28251, 28.0) + 1.0)))), Value(((a2_28243 + 0.3) + (w_28245 * 0.08))), Value((b_28244 + (h4_28246 * 0.66))), Value((h4_28246 * 0.18)), ({ const Value t56375 = K_28241; ({ const Value t56376[] = {listed({Value(20.0), Value(40.0), Value(30.0)})}; invoke(t56375, NM(188), SITE(35301), t56376, uint32_t(1)); }); })}; invoke(t56373, NM(60), SITE(35302), t56374, uint32_t(5)); }); });
(void)({ const Value t56377 = P14_28242; ({ const Value t56378[] = {listed({listed({Value((a2_28243 + (w_28245 * 0.1))), Value((b_28244 + (h4_28246 * 0.14)))}), listed({Value((a2_28243 + (w_28245 * 0.1))), Value((b_28244 + (h4_28246 * 0.34)))}), listed({Value((a2_28243 + (w_28245 * 0.06))), Value((b_28244 + (h4_28246 * 0.34)))}), listed({Value((a2_28243 + (w_28245 * 0.12))), Value((b_28244 + (h4_28246 * 0.5)))}), listed({Value((a2_28243 + (w_28245 * 0.18))), Value((b_28244 + (h4_28246 * 0.34)))}), listed({Value((a2_28243 + (w_28245 * 0.14))), Value((b_28244 + (h4_28246 * 0.34)))}), listed({Value((a2_28243 + (w_28245 * 0.14))), Value((b_28244 + (h4_28246 * 0.14)))})}), ink_28252, Value(false)}; invoke(t56377, NM(203), SITE(35303), t56378, uint32_t(3)); }); });
return undefined;
}
// r 90596
Value f3402(double n3_28632, double s2_28623) { Globals& G = *now_; 
return ({ const Value t57389[] = {Value(s2_28623), Value(n3_28632), Value(65.0)}; call(G.hash_29, undefined, t57389, uint32_t(3)); });
}
// function 90748
Value w3411(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_28675 = c.fn->held_()[0]; const double a2_28676 = num(c.fn->held_()[1]); const double h4_28686 = num(c.fn->held_()[2]); const double bh_28689 = num(c.fn->held_()[3]); const double w_28677 = num(c.fn->held_()[4]); const Value K_28674 = c.fn->held_()[5]; const double on13_28688 = num(c.fn->held_()[6]);  Value q2_28696 = c[0]; Value e_28697 = c[1]; 
return ({ const Value t57556 = P14_28675; ({ const Value t57557[] = {Value((a2_28676 - 0.1)), Value(((h4_28686 - 0.06) - ((num(add(e_28697, Value(1.0))) * bh_28689) / 3.0))), Value((w_28677 + 0.2)), Value(((bh_28689 / 3.0) + 0.02)), ({ const Value t57558[] = {K_28674, q2_28696, Value(on13_28688)}; call(G.lit4_2641, undefined, t57558, uint32_t(3)); }), Value(false)}; invoke(t57556, NM(204), SITE(35904), t57557, uint32_t(6)); }); });
}
// frost 95516
Value f3521(Value c2_29591, Value sc_29563) { 
return ({ const Value t59878 = sc_29563; ({ const Value t59879[] = {c2_29591, Value(0.9)}; invoke(t59878, NM(245), SITE(37040), t59879, uint32_t(2)); }); });
}
// function 97856
Value w3573(const Call& c) { (void)c;   const Value base9_30004 = c.fn->held_()[0];  Value s2_30008 = c[0]; 
return Value(!truthy(({ const Value t60721 = base9_30004; ({ const Value t60722[] = {s2_30008}; invoke(t60721, NM(10), SITE(37667), t60722, uint32_t(1)); }); })));
}
// go4 98068
Value f3591(Value s2_30098) { 
if (truthy(get(s2_30098, NM(1647), SITE(38009)))) {
return get(s2_30098, NM(1647), SITE(38010));
}
Value u_30099 = get(s2_30098, NM(1108), SITE(38011)); Value d_30100 = (truthy(u_30099) ? (equal(get(u_30099, NM(1640), SITE(38013)), TX(2241)) ? f3591(u_30099) : get(u_30099, NM(169), SITE(38012))) : Value(0.0));
(void)({ const Value t61006 = ({ const Value t61005 = d_30100; truthy(t61005) ? t61005 : Value(1e-9); }); set(s2_30098, NM(1647), t61006, SITE(38014)); t61006; });
(void)({ const Value t61007 = s2_30098; const Value t61009 = get(t61007, NM(169), SITE(38015)); const Value t61010 = add(t61009, d_30100); set(t61007, NM(169), t61010, SITE(38016)); t61010; });
return get(s2_30098, NM(1647), SITE(38017));
}
// at_ 98272
double f3625(Value y2_30280, Value p_30256, Value q2_30257) { Globals& G = *now_; 
Value g_30281 = ({ const Value t61385[] = {p_30256, ({ const Value t61386[] = {y2_30280, add(get(q2_30257, NM(598), SITE(38287)), Value(0.02)), Value((num(get(q2_30257, NM(599), SITE(38288))) - 0.02))}; call(G.clamp_25, undefined, t61386, uint32_t(3)); })}; call(G.span5_2980, undefined, t61385, uint32_t(2)); });
return (truthy(g_30281) ? (({ Value t61387 = element(g_30281, 1.0); (num(t61387) - num(element(g_30281, 0.0))); }) / 2.0) : 0.0);
}
// edge5 98384
double f3657(Value x_30422, bool hi_30423, Value t_30414) { Globals& G = *now_; 
double y_30424 = (hi_30423 ? (-1000000000.0) : 1000000000.0);
for (Walk t61461(get(t_30414, NM(571), SITE(38347))); t61461.next();) { Value q2_30425 = t61461.now();
if (less(({ const Value t61462[] = {Value((num(element(q2_30425, 0.0)) - num(x_30422)))}; call(G.abs10_2978, undefined, t61462, uint32_t(1)); }), Value(0.25), 0)) {
(void)(y_30424 = (hi_30423 ? ({ double t61463 = y_30424; Jmax(t61463, num(element(q2_30425, 1.0))); }) : ({ double t61464 = y_30424; Jmin(t61464, num(element(q2_30425, 1.0))); })));
}
}
return y_30424;
}
// U2 98838
double f3727(Value x_30840, Value c2_30833) { 
return ({ double t62063 = (num(x_30840) - num(get(c2_30833, NM(297), SITE(38882)))); (t62063 / ({ Value t62062 = get(c2_30833, NM(597), SITE(38883)); (num(t62062) - num(get(c2_30833, NM(297), SITE(38884)))); })); });
}
// frameOf 99030
double f3747(Value time_30958, Value die2_30959, Value cheer_30960) { 
double t_30961 = ({ double t62167 = (num(time_30958) * (0.45 + (0.5 * num(die2_30959)))); (t62167 + (num(die2_30959) * 37.0)); }); double k_30962 = std::floor(t_30961); double r_30963 = Jmod(std::fabs((std::sin(((k_30962 * 12.9898) + (num(die2_30959) * 78.233))) * 43758.5453)), 1.0);
if ((r_30963 > (0.1 + (0.86 * num(cheer_30960))))) {
return 0.0;
}
double q2_30964 = Jmod((r_30963 * 7.3), 1.0);
return ((q2_30964 < 0.3) ? 3.0 : (1.0 + Jmod(std::floor(({ double t62168 = (num(time_30958) * (3.2 + (2.2 * num(die2_30959)))); (t62168 + (num(die2_30959) * 9.0)); })), 2.0)));
}
// function 101900
Value w3849(const Call& c) { (void)c;   const Value q2_31585 = c.fn->held_()[0];  Value x_31611 = c[0]; 
return Value((Jround((num(x_31611) - num(element(get(q2_31585, NM(0), SITE(39564)), 0.0)))) * 4.0));
}
// out7 102072
Value f3883(Value q2_31771, Value sec6_31767) { 
return add(add(TX(2295), ({ const Value t63467 = ({ const Value t63465 = ({ Arr* t63458 = array(2); spread(t63458, ({ const Value t63459 = sec6_31767; ({ const Value t63460[] = {Value(function(w3884, "", 1, {}, 2))}; invoke(t63459, NM(41), SITE(39655), t63460, uint32_t(1)); }); })); spread(t63458, ({ const Value t63463 = ({ const Value t63462 = ({ const Value t63461 = sec6_31767; invoke(t63461, NM(187), SITE(39656), nullptr, uint32_t(0)); }); invoke(t63462, NM(177), SITE(39657), nullptr, uint32_t(0)); }); ({ const Value t63464[] = {Value(function(w3885, "", 1, {}, 2))}; invoke(t63463, NM(41), SITE(39658), t63464, uint32_t(1)); }); })); Value{t63458}; }); ({ const Value t63466[] = {Value(function(w3886, "", 1, {}, 2))}; invoke(t63465, NM(41), SITE(39659), t63466, uint32_t(1)); }); }); ({ const Value t63468[] = {TX(2296)}; invoke(t63467, NM(42), SITE(39660), t63468, uint32_t(1)); }); })), TX(2297));
}
// slim2 102318
Value f3923(double x_32040, Value y_32041, Value z_32042, Value E2_31780) { Globals& G = *now_; 
Value g_32043 = get(E2_31780, NM(1691), SITE(40086));
if ((!truthy(g_32043) || less(z_32042, element(({ const Value t64231 = get(g_32043, NM(6), SITE(40087)); ({ const Value t64232[] = {Value((-1.0))}; invoke(t64231, NM(6), SITE(40088), t64232, uint32_t(1)); }); }), 0.0), 1))) {
return Value(x_32040);
}
double f3_32044 = ({ Value t64237 = ({ const Value t64233[] = {g_32043, y_32041}; call(G.round8_3151, undefined, t64233, uint32_t(2)); }); (num(t64237) * num(({ const Value t64234[] = {Value(((num(element(({ const Value t64235 = get(g_32043, NM(6), SITE(40089)); ({ const Value t64236[] = {Value((-1.0))}; invoke(t64235, NM(6), SITE(40090), t64236, uint32_t(1)); }); }), 0.0)) - num(z_32042)) / 14.0))}; call(G.clamp_25, undefined, t64234, uint32_t(1)); }))); });
return (truthy(f3_32044) ? ({ const Value t64238[] = {Value(x_32040), Value(Jmin(x_32040, num(({ const Value t64239[] = {get(g_32043, NM(6), SITE(40091)), z_32042}; call(G.line4_3155, undefined, t64239, uint32_t(2)); })))), Value(f3_32044)}; call(G.mix_26, undefined, t64238, uint32_t(3)); }) : Value(x_32040));
}
// lamps3 102690
Value f4016(Value l_32523, double z_32524) { 
return ({ const Value t64586 = l_32523; ({ const Value t64587[] = {Value(function(w4017, "", 1, {Value(z_32524)}, 2))}; invoke(t64586, NM(41), SITE(40219), t64587, uint32_t(1)); }); });
}
// rowsOf 120391
Value f4099(Value o_32914, double room7_32915) { if (missing(room7_32915)) room7_32915 = Jmin(364.0, (num(global(NM(34), SITE(40793))) - 76.0)); 


for (Walk t65817(listed({Value(14.0), Value(6.0)})); t65817.next();) { Value pad2_32932 = t65817.now();
{
Value c2_32933 = ({ Value t65818 = lengthOf(o_32914, SITE(40794)); f4104(t65818, f4102(o_32914, pad2_32932, room7_32915)); });
if (truthy(c2_32933)) {
return f4100(o_32914, c2_32933, Value(function(w4105, "", 0, {}, 2)));
}
}
}
Value top2_32919 = ({ const Value t65819 = o_32914; ({ const Value t65820[] = {Value(function(w4106, "", 1, {}, 2))}; invoke(t65819, NM(4), SITE(40795), t65820, uint32_t(1)); }); }); Value rest5_32920 = ({ const Value t65821 = o_32914; ({ const Value t65822[] = {Value(function(w4107, "", 1, {}, 2))}; invoke(t65821, NM(4), SITE(40796), t65822, uint32_t(1)); }); });
if (truthy(({ const Value t65823 = lengthOf(top2_32919, SITE(40797)); !truthy(t65823) ? t65823 : lengthOf(rest5_32920, SITE(40798)); }))) {
for (Walk t65824(listed({Value(14.0), Value(6.0)})); t65824.next();) { Value pad2_32936 = t65824.now();
{
Value c2_32937 = ({ Value t65825 = lengthOf(rest5_32920, SITE(40799)); f4104(t65825, f4102(rest5_32920, pad2_32936, room7_32915)); });
if (truthy(({ const Value t65826 = c2_32937; !truthy(t65826) ? t65826 : Value(less(c2_32937, lengthOf(top2_32919, SITE(40800)), 1)); }))) {
return ({ Value t65828 = ({ Arr* t65827 = array(2); spread(t65827, top2_32919); spread(t65827, rest5_32920); Value{t65827}; }); double t65829 = (num(c2_32937) * num(lengthOf(top2_32919, SITE(40801)))); f4100(t65828, Value(t65829), Value(function(w4108, "", 1, {top2_32919, c2_32937}, 2))); });
}
}
}
}
return ({ double t65830 = f4102(o_32914, Value(14.0), room7_32915); f4100(o_32914, Value(t65830), Value(function(w4109, "", 0, {}, 2))); });
}
// function 120694
Value w4112(const Call& c) { Globals& G = *now_; (void)c;   const Value w_32939 = c.fn->held_()[0];  Value h4_32949 = c[0]; 
return listed({add(get(h4_32949, NM(100), SITE(40826)), Value(20.0)), Value((num(get(h4_32949, NM(169), SITE(40827))) - 20.0)), Value((equal(get(h4_32949, NM(9), SITE(40829)), TX(1964)) ? 0.7 : (equal(get(h4_32949, NM(9), SITE(40828)), TX(167)) ? 1.6 : 3.0))), get(({ const Value t65883[] = {w_32939, h4_32949, Value((-1.0))}; call(G.linesOf_2972, undefined, t65883, uint32_t(3)); }), NM(1574), SITE(40830))});
}
// function 121488
Value w4125(const Call& c) { (void)c;   const double cr_33014 = num(c.fn->held_()[0]); Box* Y_33018 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_33015 = num(c.fn->held_()[2]);  Value q2_33024 = c[0]; Value i_33025 = c[1]; 
return Value(({ double t65953 = (num(q2_33024) * cr_33014); (t65953 + (num(element(Y_33018->v, i_33025)) * sr_33015)); }));
}
// function 130821
Value w4192(const Call& c) { (void)c;   const Value x_33494 = c.fn->held_()[0]; const Value P14_33509 = c.fn->held_()[1];  const Value t67167 = listOf(c[0]); Value X_33533 = element(t67167, 0.0); Value Y_33534 = element(t67167, 1.0); Value n3_33535 = c[1]; 
return ({ const Value t67168 = x_33494; const Value t67169 = element(t67168, (truthy(n3_33535) ? TX(87) : TX(88))); ({ Arr* t67170 = array(1); spread(t67170, ({ const Value t67171[] = {X_33533, Value((num(Y_33534) - 0.5))}; call(P14_33509, undefined, t67171, uint32_t(2)); })); const Value t67170r = call(t67169, t67168, t67170->a, uint32_t(t67170->n)); keep(t67170); t67170r; }); });
}
// putBack 139408
Value f4256(Value c2_33964, Value kept14_33965, Box* FAULTS2_33879, Box* OWNED2_33936, Box* bodily_33937) { 
Value o_33966 = get(c2_33964, NM(359), SITE(41976)); Value box10_33967 = get(c2_33964, NM(1800), SITE(41977)); Value whine_33968 = ({ const Value t67821 = get(c2_33964, NM(1801), SITE(41978)); ({ const Value t67822[] = {Value(function(w4257, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_33879), 0), o_33966, c2_33964}, 2))}; invoke(t67821, NM(4), SITE(41979), t67822, uint32_t(1)); }); });
for (Walk t67823(OWNED2_33936->v); t67823.next();) { Value f3_33971 = t67823.now();
if (({ Value t67824 = element(o_33966, f3_33971); !equal(t67824, ({ 0.0; undefined; })); })) {
(void)({ const Value t67825 = element(o_33966, f3_33971); put(c2_33964, f3_33971, t67825); t67825; });
} else {
(void)eraseAt(c2_33964, f3_33971);
}
}
(void)({ const Value t67832 = ({ Arr* t67826 = array(2); spread(t67826, ({ const Value t67827 = get(c2_33964, NM(1801), SITE(41980)); ({ const Value t67828[] = {bodily_33937->v}; invoke(t67827, NM(4), SITE(41981), t67828, uint32_t(1)); }); })); spread(t67826, (truthy(kept14_33965) ? ({ Arr* t67829 = array(2); spread(t67829, ({ const Value t67830 = get(o_33966, NM(1801), SITE(41982)); ({ const Value t67831[] = {Value(function(w4259, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_33879), 0)}, 2))}; invoke(t67830, NM(4), SITE(41983), t67831, uint32_t(1)); }); })); spread(t67829, whine_33968); Value{t67829}; }) : get(o_33966, NM(1801), SITE(41984)))); Value{t67826}; }); set(c2_33964, NM(1801), t67832, SITE(41985)); t67832; });
if (truthy(kept14_33965)) {
(void)({ const Value t67833 = box10_33967; set(c2_33964, NM(1800), t67833, SITE(41986)); t67833; });
}
(void)({ const Value t67834 = get(o_33966, NM(1802), SITE(41987)); set(c2_33964, NM(1802), t67834, SITE(41988)); t67834; });
(void)eraseName(get(c2_33964, NM(506), SITE(41989)), NM(1803));
if (truthy(get(get(o_33966, NM(506), SITE(41990)), NM(1803), SITE(41991)))) {
(void)({ Value t67836 = get(c2_33964, NM(506), SITE(41994)); ({ const Value t67835 = get(get(o_33966, NM(506), SITE(41992)), NM(1803), SITE(41993)); set(t67836, NM(1803), t67835, SITE(41995)); t67835; }); });
}
(void)eraseName(c2_33964, NM(359));
(void)eraseName(c2_33964, NM(422));
(void)eraseName(c2_33964, NM(6));
(void)({ const Value t67837 = null; set(c2_33964, NM(1804), t67837, SITE(41996)); t67837; });
return undefined;
}
// page4 139780
Value f4287(Value s2_34056, Value arg_34057, Box* own8_33890, Value K_33876, Box* ours3_33900, Box* cap3_33907, Box* sec6_33912, Box* par_33913, Box* ch2_33896, Box* go4_33897, Box* money2_33909, Box* stamp3_33889, Box* low9_33908, Box* HANDS2_33878, Box* ready6_33891, Box* cond2_33898, Box* round53_33910, Box* clamp50_33911, Box* needs2_33914, Box* GEAR2_33880, Box* die2_33895) { Globals& G = *now_; 
const Value t68109 = listOf(({ const Value t68107 = Value(toStr(arg_34057)); ({ const Value t68108[] = {TX(102)}; invoke(t68107, NM(45), SITE(42320), t68108, uint32_t(1)); }); })); Value id_34058 = element(t68109, 0.0); Value key7_34059 = element(t68109, 1.0); Value c2_34060 = ({ const Value t68110[] = {s2_34056, id_34058}; call(own8_33890->v, undefined, t68110, uint32_t(2)); });
if (!truthy(c2_34060)) {
return null;
}
Value base9_34061 = made(SHAPE(635), {TX(1091), Value(1.0), get(c2_34060, NM(78), SITE(42321)), ({ const Value t68111 = K_33876; ({ const Value t68112[] = {c2_34060}; invoke(t68111, NM(1848), SITE(42322), t68112, uint32_t(1)); }); }), listed({TX(178), get(c2_34060, NM(1), SITE(42323))}), TX(2635), ({ const Value t68113[] = {get(c2_34060, NM(78), SITE(42324))}; call(ours3_33900->v, undefined, t68113, uint32_t(1)); }), Value(array()), Value(array())});
if (truthy(({ const Value t68117 = get(c2_34060, NM(422), SITE(42325)); !truthy(t68117) ? t68117 : Value(equal(({ Value t68115; t68115 = ({ const Value t68116 = get(c2_34060, NM(1804), SITE(42326)); if (t68116.none()) goto L68114; get(t68116, NM(140), SITE(42327)); }); L68114: t68115; }), TX(2565))); }))) {
return f4298(s2_34056, c2_34060, base9_34061, stamp3_33889, ch2_33896, low9_33908, HANDS2_33878, sec6_33912, par_33913, round53_33910, money2_33909, clamp50_33911);
}
if (truthy(({ const Value t68121 = ({ const Value t68119 = ({ const Value t68118 = key7_34059; !truthy(t68118) ? t68118 : element(G.KITS_161, key7_34059); }); !truthy(t68119) ? t68119 : element(f4311(s2_34056), key7_34059); }); !truthy(t68121) ? t68121 : Value(({ Value t68120 = get(c2_34060, NM(78), SITE(42328)); equal(t68120, get(element(G.KITS_161, key7_34059), NM(31), SITE(42329))); })); }))) {
return f4292(s2_34056, c2_34060, key7_34059, base9_34061, ready6_33891, ch2_33896, cap3_33907, cond2_33898, ours3_33900, sec6_33912, par_33913, money2_33909, stamp3_33889, needs2_33914, K_33876, GEAR2_33880);
}
if (truthy(({ const Value t68123 = ({ const Value t68122 = key7_34059; !truthy(t68122) ? t68122 : element(G.DOOMED_162, key7_34059); }); !truthy(t68123) ? t68123 : Value(equal(f4319(s2_34056, c2_34060, die2_33895), key7_34059)); }))) {
return f4302(s2_34056, c2_34060, key7_34059, base9_34061, HANDS2_33878, ch2_33896, stamp3_33889);
}
if (truthy(({ const Value t68125 = ({ const Value t68124 = get(c2_34060, NM(359), SITE(42330)); !truthy(t68124) ? t68124 : get(c2_34060, NM(422), SITE(42331)); }); !truthy(t68125) ? t68125 : Value(!truthy(get(c2_34060, NM(1818), SITE(42332)))); }))) {
{
Value k_34065 = get(get(c2_34060, NM(422), SITE(42333)), NM(107), SITE(42334));
return ({ Obj* t68126 = object(4); copyInto(t68126, base9_34061); t68126->put(NM(60), glue({({ const Value t68127[] = {get(element(G.KITS_161, k_34065), NM(112), SITE(42335))}; call(cap3_33907->v, undefined, t68127, uint32_t(1)); }), TX(2638), ({ const Value t68128[] = {get(element(G.KITS_161, k_34065), NM(1205), SITE(42336))}; call(cap3_33907->v, undefined, t68128, uint32_t(1)); }), TX(2639)})); t68126->put(NM(1846), listed({listed({TX(2640), glue({({ const Value t68129[] = {({ const Value t68130[] = {get(element(G.KITS_161, k_34065), NM(31), SITE(42337))}; call(par_33913->v, undefined, t68130, uint32_t(1)); })}; call(sec6_33912->v, undefined, t68129, uint32_t(1)); }), TX(2641)})}), listed({TX(2642), glue({({ const Value t68131[] = {({ const Value t68132[] = {get(c2_34060, NM(78), SITE(42338))}; call(par_33913->v, undefined, t68132, uint32_t(1)); })}; call(sec6_33912->v, undefined, t68131, uint32_t(1)); }), TX(2641)})})})); t68126->put(NM(1847), listed({made(SHAPE(636), {TX(2643), TX(2644), listed({({ const Value t68133[] = {TX(2645), listed({TX(2646), get(c2_34060, NM(1), SITE(42339))}), made(SHAPE(637), {Value(G.GASKETS_4139), Value(3.0), Value(1.0), glue({({ const Value t68134[] = {get(element(G.KITS_161, k_34065), NM(112), SITE(42340))}; call(cap3_33907->v, undefined, t68134, uint32_t(1)); }), TX(2647)}), (!truthy(f4308(s2_34056, c2_34060, stamp3_33889)) ? TX(2634) : (truthy(get(c2_34060, NM(1850), SITE(42342))) ? TX(2648) : (less(lengthOf(f4304(s2_34056), SITE(42341)), Value(1.0), 1) ? TX(2649) : TX(26))))})}; call(ch2_33896->v, undefined, t68133, uint32_t(3)); })})})})); Value{t68126}; });
}
}
Value l_34062 = ({ const Value t68137 = ({ const Value t68135 = global(NM(2), SITE(42343)); ({ const Value t68136[] = {G.KITS_161}; invoke(t68135, NM(415), SITE(42344), t68136, uint32_t(1)); }); }); ({ const Value t68138[] = {Value(function(w4288, "", 1, {c2_34060}, 2))}; invoke(t68137, NM(4), SITE(42345), t68138, uint32_t(1)); }); }); Value g_34063 = get(base9_34061, NM(1847), SITE(42346)); Value d_34064 = f4319(s2_34056, c2_34060, die2_33895);
for (Walk t68139(l_34062); t68139.next();) { Value k_34067 = t68139.now();
if (truthy(element(f4311(s2_34056), k_34067))) {
{
Value q2_34068 = element(G.KITS_161, k_34067); Value from3_34069 = ({ const Value t68144 = ({ const Value t68142 = ({ const Value t68140 = global(NM(2), SITE(42347)); ({ const Value t68141[] = {get(q2_34068, NM(127), SITE(42348))}; invoke(t68140, NM(1114), SITE(42349), t68141, uint32_t(1)); }); }); ({ const Value t68143[] = {Value(function(w4289, "", 1, {}, 2))}; invoke(t68142, NM(4), SITE(42350), t68143, uint32_t(1)); }); }); ({ const Value t68145[] = {Value(function(w4290, "", 1, {}, 2))}; invoke(t68144, NM(41), SITE(42351), t68145, uint32_t(1)); }); });
(void)({ const Value t68146 = g_34063; ({ const Value t68147[] = {made(SHAPE(636), {get(q2_34068, NM(18), SITE(42352)), get(q2_34068, NM(60), SITE(42353)), listed({({ const Value t68148[] = {TX(2650), listed({TX(1091), glue({get(c2_34060, NM(1), SITE(42354)), TX(102), k_34067})}), made(SHAPE(638), {glue({TX(2651), f4366(({ const Value t68149[] = {k_34067}; call(G.eveningsOf_4142, undefined, t68149, uint32_t(1)); })), TX(2652), ({ const Value t68150[] = {({ Value t68154 = ({ const Value t68151[] = {k_34067}; call(G.partsOf_4141, undefined, t68151, uint32_t(1)); }); add(t68154, ({ const Value t68152 = global(NM(39), SITE(42355)); ({ Arr* t68153 = array(1); spread(t68153, from3_34069); const Value t68153r = invoke(t68152, NM(251), SITE(42356), t68153->a, uint32_t(t68153->n)); keep(t68153); t68153r; }); })); })}; call(money2_33909->v, undefined, t68150, uint32_t(1)); }), TX(2653), ({ const Value t68155[] = {({ Value t68159 = ({ const Value t68156[] = {k_34067}; call(G.partsOf_4141, undefined, t68156, uint32_t(1)); }); add(t68159, ({ const Value t68157 = global(NM(39), SITE(42357)); ({ Arr* t68158 = array(1); spread(t68158, from3_34069); const Value t68158r = invoke(t68157, NM(252), SITE(42358), t68158->a, uint32_t(t68158->n)); keep(t68158); t68158r; }); })); })}; call(money2_33909->v, undefined, t68155, uint32_t(1)); }), TX(2624)})})}; call(go4_33897->v, undefined, t68148, uint32_t(3)); })})})}; invoke(t68146, NM(5), SITE(42359), t68147, uint32_t(1)); }); });
}
}
}
if (truthy(d_34064)) {
{
Value D9_34072 = element(G.DOOMED_162, d_34064); Value x_34073 = get(get(s2_34056, NM(1815), SITE(42360)), NM(1818), SITE(42361)); bool struck_34074 = (!!truthy(x_34073) && !equal(get(x_34073, NM(1459), SITE(42362)), TX(40)));
(void)({ const Value t68160 = g_34063; ({ const Value t68161[] = {made(SHAPE(639), {get(D9_34072, NM(18), SITE(42363)), Value(struck_34074), (struck_34074 ? TX(2654) : get(D9_34072, NM(492), SITE(42364))), listed({({ const Value t68162[] = {(struck_34074 ? TX(2655) : TX(2656)), listed({TX(1091), glue({get(c2_34060, NM(1), SITE(42365)), TX(102), d_34064})})}; call(go4_33897->v, undefined, t68162, uint32_t(2)); })})})}; invoke(t68160, NM(5), SITE(42366), t68161, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t68163 = l_34062; ({ const Value t68164[] = {Value(function(w4291, "", 1, {s2_34056}, 2))}; invoke(t68163, NM(8), SITE(42367), t68164, uint32_t(1)); }); }))) {
(void)({ const Value t68165 = g_34063; ({ const Value t68166[] = {made(SHAPE(636), {(truthy(({ const Value t68167 = f4311(s2_34056); !truthy(t68167) ? t68167 : lengthOf(g_34063, SITE(42368)); })) ? TX(2657) : TX(2658)), TX(2659), listed({({ const Value t68168[] = {TX(2660), listed({TX(2661), get(c2_34060, NM(1), SITE(42369))}), made(SHAPE(640), {Value(1.0), TX(2662)})}; call(ch2_33896->v, undefined, t68168, uint32_t(3)); })})})}; invoke(t68165, NM(5), SITE(42370), t68166, uint32_t(1)); }); });
}
return ({ Obj* t68169 = object(2); copyInto(t68169, base9_34061); t68169->put(NM(60), (truthy(lengthOf(g_34063, SITE(42371))) ? TX(2663) : TX(2664))); Value{t68169}; });
}
Value w4287(const Call& c) { (void)c; Box* own8_33890 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_33876 = c.fn->held_()[1]; Box* ours3_33900 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* cap3_33907 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sec6_33912 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* par_33913 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* ch2_33896 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* go4_33897 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* money2_33909 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stamp3_33889 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* low9_33908 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* HANDS2_33878 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* ready6_33891 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* cond2_33898 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_33910 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* clamp50_33911 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* needs2_33914 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GEAR2_33880 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* die2_33895 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f4287(c[0], c[1], own8_33890, K_33876, ours3_33900, cap3_33907, sec6_33912, par_33913, ch2_33896, go4_33897, money2_33909, stamp3_33889, low9_33908, HANDS2_33878, ready6_33891, cond2_33898, round53_33910, clamp50_33911, needs2_33914, GEAR2_33880, die2_33895)); }
// function 139804
Value w4294(const Call& c) { (void)c;   const Value c2_34077 = c.fn->held_()[0]; const Value q2_34080 = c.fn->held_()[1]; Box* ready6_33891 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_34076 = c.fn->held_()[3];  Value d_34086 = c[0]; 
return ({ const Value t68210 = ({ const Value t68205 = ({ const bool t68204 = (!equal(d_34086, c2_34077) && ({ Value t68202 = get(d_34086, NM(78), SITE(42402)); equal(t68202, get(q2_34080, NM(1780), SITE(42403))); })); !t68204 ? Value(t68204) : ({ const Value t68203[] = {s2_34076, d_34086}; call(ready6_33891->v, undefined, t68203, uint32_t(2)); }); }); !truthy(t68205) ? t68205 : Value(!truthy(get(d_34086, NM(1850), SITE(42404)))); }); !truthy(t68210) ? t68210 : Value(({ Value t68209 = ({ Value t68207; t68207 = ({ const Value t68208 = get(s2_34076, NM(1851), SITE(42405)); if (t68208.none()) goto L68206; get(t68208, NM(171), SITE(42406)); }); L68206: t68207; }); !equal(t68209, get(d_34086, NM(1), SITE(42407))); })); });
}
// function 140389
Value w4425(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34445 = c.fn->held_()[0];  Value i2_34461 = c[0]; 
return Value(({ Value t69299 = get(element(G.CARS3_4161, i2_34461), NM(1838), SITE(43365)); less(t69299, Value(Jmin(3.0, num(add(({ const Value t69298[] = {s2_34445}; call(G.tier_4290, undefined, t69298, uint32_t(1)); }), Value(1.0))))), 2); }));
}
// function 140542
Value w4442(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34517 = c.fn->held_()[0]; const Value i_34518 = c.fn->held_()[1];  Value m3_34526 = c[0]; Value x_34527 = c[1]; 
return add(m3_34526, Value((truthy(({ const bool t69567 = less(get(({ Value t69565 = G.FAULTS_4177; element(t69565, get(x_34527, NM(154), SITE(43609))); }), NM(500), SITE(43610)), Value(0.05), 1); !t69567 ? Value(t69567) : ({ const Value t69566[] = {s2_34517, Value(0.6)}; call(G.hit_4157, undefined, t69566, uint32_t(2)); }); })) ? (({ Value t69564 = get(({ Value t69559 = G.FAULTS_4177; element(t69559, get(x_34527, NM(154), SITE(43605))); }), NM(500), SITE(43606)); (num(t69564) * num(({ const Value t69563 = ({ Value t69562 = ({ const Value t69560[] = {i_34518}; call(G.baseOf2_4224, undefined, t69560, uint32_t(1)); }); element(t69562, get(({ Value t69561 = G.FAULTS_4177; element(t69561, get(x_34527, NM(154), SITE(43607))); }), NM(1693), SITE(43608))); }); truthy(t69563) ? t69563 : Value(0.0); }))); }) * 0.5) : 0.0)));
}
// enter 141726
Value f4491(Value s2_34689, Value key7_34690, Value ref_34691, double cover3_34692) { Globals& G = *now_; 
(void)({ const Value t70100[] = {s2_34689}; call(G.free2_4308, undefined, t70100, uint32_t(1)); });
Value m3_34693 = f4486(s2_34689, key7_34690, ref_34691);
(void)({ const Value t70101[] = {Value(!truthy(get(m3_34693, NM(820), SITE(44097)))), get(m3_34693, NM(820), SITE(44098))}; call(G.need2_4307, undefined, t70101, uint32_t(2)); });
Value q2_34694 = get(m3_34693, NM(524), SITE(44099));
(void)({ const Value t70102[] = {({ const bool t70103 = !truthy(get(m3_34693, NM(1964), SITE(44100))); t70103 ? Value(t70103) : Value(cover3_34692); }), TX(3059)}; call(G.need2_4307, undefined, t70102, uint32_t(2)); });
if (truthy(({ const double t70107 = cover3_34692; !truthy(t70107) ? Value(t70107) : ({ Value t70105; t70105 = ({ const Value t70106 = get(m3_34693, NM(898), SITE(44101)); if (t70106.none()) goto L70104; get(t70106, NM(1818), SITE(44102)); }); L70104: t70105; }); }))) {
(void)({ const Value t70108[] = {TX(3060)}; call(G.stop_4306, undefined, t70108, uint32_t(1)); });
}
if (truthy(({ const Value t70110 = ({ const double t70109 = cover3_34692; !truthy(t70109) ? Value(t70109) : get(m3_34693, NM(898), SITE(44103)); }); !truthy(t70110) ? t70110 : Value(!truthy(get(get(m3_34693, NM(898), SITE(44104)), NM(1842), SITE(44105)))); }))) {
{
(void)({ const Value t70111[] = {Value(({ Value t70113 = get(s2_34689, NM(1894), SITE(44106)); less(t70113, ({ const Value t70112[] = {s2_34689}; call(G.stamp2_4243, undefined, t70112, uint32_t(1)); }), 2); })), TX(3061)}; call(G.need2_4307, undefined, t70111, uint32_t(2)); });
(void)({ const Value t70114[] = {s2_34689, ({ Value t70116 = get(m3_34693, NM(1963), SITE(44107)); add(t70116, ({ const Value t70115[] = {s2_34689, get(m3_34693, NM(898), SITE(44108))}; call(G.premiumOf_4322, undefined, t70115, uint32_t(2)); })); })}; call(G.cash_4310, undefined, t70114, uint32_t(2)); });
}
}
if (truthy(get(q2_34694, NM(878), SITE(44109)))) {
(void)({ const Value t70117[] = {Value(less(get(s2_34689, NM(18), SITE(44110)), Value(50.0), 3)), TX(3062)}; call(G.need2_4307, undefined, t70117, uint32_t(2)); });
}
if (equal(get(q2_34694, NM(223), SITE(44111)), TX(2988))) {
{
(void)({ const Value t70118[] = {s2_34689}; call(G.evening_4309, undefined, t70118, uint32_t(1)); });
(void)({ const bool t70119 = true; set(s2_34689, NM(1888), Value(t70119), SITE(44112)); t70119; });
}
} else {
(void)({ const bool t70120 = true; set(s2_34689, NM(1889), Value(t70120), SITE(44113)); t70120; });
}
Value e_34695 = ({ const Value t70137 = made(SHAPE(705), {key7_34690, get(q2_34694, NM(9), SITE(44114)), get(q2_34694, NM(18), SITE(44115)), get(q2_34694, NM(1925), SITE(44116)), get(q2_34694, NM(1960), SITE(44117)), (truthy(get(m3_34693, NM(1962), SITE(44118))) ? TX(3063) : ref_34691), get(q2_34694, NM(1300), SITE(44119)), Value(!!truthy(get(q2_34694, NM(1920), SITE(44120)))), Value(!!truthy(get(q2_34694, NM(59), SITE(44121)))), Value(!!truthy(get(q2_34694, NM(1664), SITE(44122)))), Value(!!truthy(get(q2_34694, NM(1286), SITE(44123)))), get(q2_34694, NM(930), SITE(44124)), Value(0.0), get(q2_34694, NM(1958), SITE(44125)), ({ const Value t70121 = get(q2_34694, NM(1423), SITE(44126)); truthy(t70121) ? t70121 : Value(0.0); }), ({ const Value t70122 = get(q2_34694, NM(1882), SITE(44127)); truthy(t70122) ? t70122 : Value(array()); }), ({ const Value t70123 = get(q2_34694, NM(1959), SITE(44128)); truthy(t70123) ? t70123 : Value(0.0); }), ({ const Value t70124 = get(q2_34694, NM(603), SITE(44129)); truthy(t70124) ? t70124 : Value(0.0); }), ({ const Value t70125 = get(q2_34694, NM(1407), SITE(44130)); truthy(t70125) ? t70125 : Value(1.0); }), ({ const Value t70129 = ({ Value t70127; t70127 = ({ const Value t70128 = get(m3_34693, NM(898), SITE(44131)); if (t70128.none()) goto L70126; get(t70128, NM(78), SITE(44132)); }); L70126: t70127; }); !t70129.none() ? t70129 : get(q2_34694, NM(878), SITE(44133)); }), ({ const Value t70130 = get(q2_34694, NM(1420), SITE(44134)); truthy(t70130) ? t70130 : TX(26); }), (truthy(get(m3_34693, NM(898), SITE(44139))) ? ({ const Value t70132 = ({ Value t70131 = get(get(s2_34689, NM(1802), SITE(44135)), NM(1908), SITE(44136)); element(t70131, get(get(m3_34693, NM(898), SITE(44137)), NM(78), SITE(44138))); }); !t70132.none() ? t70132 : Value(99.0); }) : Value(99.0)), TX(3064), TX(26), null, null, null, Value(0.0), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), Value(0.0), Value(0.0), Value((equal(key7_34690, TX(3028)) || equal(get(q2_34694, NM(9), SITE(44140)), TX(3023)))), ({ const Value t70136 = ({ Value t70134; t70134 = ({ const Value t70135 = get(m3_34693, NM(1962), SITE(44141)); if (t70135.none()) goto L70133; get(t70135, NM(14), SITE(44142)); }); L70133: t70134; }); truthy(t70136) ? t70136 : Value(0.0); }), Value(0.0)}); set(s2_34689, NM(1899), t70137, SITE(44143)); t70137; });
if (truthy(get(m3_34693, NM(1962), SITE(44144)))) {
{
(void)({ const Value t70138 = get(m3_34693, NM(898), SITE(44145)); set(e_34695, NM(878), t70138, SITE(44146)); t70138; });
(void)({ const Value t70139 = get(get(m3_34693, NM(1962), SITE(44147)), NM(1682), SITE(44148)); set(e_34695, NM(924), t70139, SITE(44149)); t70139; });
(void)({ const Value t70140 = Value(array()); set(s2_34689, NM(1897), t70140, SITE(44150)); t70140; });
}
}
if (truthy(get(q2_34694, NM(878), SITE(44151)))) {
{
(void)({ const Value t70143 = ({ Obj* t70141 = object(3); copyInto(t70141, ({ const Value t70142[] = {s2_34689, made(SHAPE(681), {Value(0.0), Value(0.0)})}; call(G.lent_4331, undefined, t70142, uint32_t(2)); })); t70141->put(NM(78), get(q2_34694, NM(878), SITE(44152))); t70141->put(NM(1824), made(SHAPE(671), {TX(2800), Value(95.0)})); Value{t70141}; }); set(e_34695, NM(878), t70143, SITE(44153)); t70143; });
(void)({ const Value t70144 = TX(3063); set(e_34695, NM(1965), t70144, SITE(44154)); t70144; });
(void)({ const bool t70145 = true; set(e_34695, NM(1003), Value(t70145), SITE(44155)); t70145; });
}
}
Value car3_34696 = ({ const Value t70146[] = {s2_34689}; call(G.carOf_4321, undefined, t70146, uint32_t(1)); });
if (truthy(({ const bool t70147 = !truthy(get(e_34695, NM(14), SITE(44156))); !t70147 ? Value(t70147) : get(q2_34694, NM(1881), SITE(44157)); }))) {
(void)f4391(s2_34689, Value((-num(get(q2_34694, NM(1881), SITE(44158))))), TX(3065));
}
if (truthy(({ const Value t70149 = ({ const double t70148 = cover3_34692; !truthy(t70148) ? Value(t70148) : Value(!truthy(get(car3_34696, NM(1842), SITE(44159)))); }); !truthy(t70149) ? t70149 : Value(!truthy(get(e_34695, NM(878), SITE(44160)))); }))) {
{
Value p_34697 = ({ const Value t70150[] = {s2_34689, car3_34696}; call(G.premiumOf_4322, undefined, t70150, uint32_t(2)); });
(void)f4391(s2_34689, Value((-num(p_34697))), TX(3066));
(void)({ const Value t70151 = p_34697; set(e_34695, NM(816), t70151, SITE(44161)); t70151; });
(void)({ const Value t70153 = ({ const Value t70152[] = {s2_34689, car3_34696}; call(G.riskOf_4323, undefined, t70152, uint32_t(2)); }); set(e_34695, NM(1115), t70153, SITE(44162)); t70153; });
(void)({ const Value t70155 = ({ const Value t70154[] = {Value((f4395(car3_34696) * 0.84))}; call(G.round52_4151, undefined, t70154, uint32_t(1)); }); set(e_34695, NM(1972), t70155, SITE(44163)); t70155; });
}
}
if (!truthy(get(e_34695, NM(878), SITE(44164)))) {
{
Value went_34698 = ({ const Value t70156[] = {s2_34689, q2_34694, car3_34696}; call(G.isThere_4328, undefined, t70156, uint32_t(3)); });
if (truthy(({ const Value t70157 = get(q2_34694, NM(1961), SITE(44165)); !truthy(t70157) ? t70157 : Value(!truthy(went_34698)); }))) {
(void)f4391(s2_34689, Value((-num(get(q2_34694, NM(1961), SITE(44166))))), TX(3054));
}
if (!truthy(went_34698)) {
(void)f4391(s2_34689, Value((-num(({ const Value t70158[] = {q2_34694, car3_34696}; call(G.tripFuel_4329, undefined, t70158, uint32_t(2)); })))), TX(17));
}
}
}
if (truthy(get(q2_34694, NM(1920), SITE(44167)))) {
{
(void)({ const Value t70163 = ({ const Value t70159[] = {({ Value t70162 = ({ const Value t70160[] = {car3_34696, get(q2_34694, NM(1300), SITE(44168))}; call(G.expected_4240, undefined, t70160, uint32_t(2)); }); add(t70162, Value((less(lengthOf(({ const Value t70161[] = {car3_34696, get(q2_34694, NM(1300), SITE(44169))}; call(G.lastRuns_4239, undefined, t70161, uint32_t(2)); }), SITE(44170)), Value(2.0), 0) ? 0.06 : 0.0))); })}; call(G.r2_4147, undefined, t70159, uint32_t(1)); }); set(e_34695, NM(1921), t70163, SITE(44171)); t70163; });
if (truthy(get(q2_34694, NM(1023), SITE(44172)))) {
(void)({ const Value t70165 = ({ const Value t70164[] = {get(e_34695, NM(1921), SITE(44173)), get(q2_34694, NM(1023), SITE(44174)), get(q2_34694, NM(587), SITE(44175))}; call(G.clamp28_4146, undefined, t70164, uint32_t(3)); }); set(e_34695, NM(1921), t70165, SITE(44176)); t70165; });
}
}
}
if (equal(get(q2_34694, NM(9), SITE(44177)), TX(511))) {
{
(void)({ const Value t70170 = ({ const Value t70166[] = {s2_34689, ({ Arr* t70167 = array(2); t70167->push(TX(2704)); spread(t70167, ({ const Value t70168 = f4404(s2_34689, get(q2_34694, NM(1925), SITE(44178))); ({ const Value t70169[] = {Value(0.0), Value(15.0)}; invoke(t70168, NM(187), SITE(44179), t70169, uint32_t(2)); }); })); Value{t70167}; })}; call(G.shuffle_4158, undefined, t70166, uint32_t(2)); }); set(e_34695, NM(1969), t70170, SITE(44180)); t70170; });
for (Walk t70171(({ const Value t70172 = global(NM(2), SITE(44181)); ({ const Value t70173[] = {G.CLASSES_4187}; invoke(t70172, NM(415), SITE(44182), t70173, uint32_t(1)); }); })); t70171.next();) { Value c2_34699 = t70171.now();
if (!equal(c2_34699, get(q2_34694, NM(1925), SITE(44183)))) {
(void)({ Value t70175 = add(TX(3067), c2_34699); ({ const Value t70174 = f4410(s2_34689, c2_34699); put(e_34695, t70175, t70174); t70174; }); });
}
}
for (Walk t70176(get(e_34695, NM(1969), SITE(44184))); t70176.next();) { Value id_34700 = t70176.now();
(void)({ const Value t70177[] = {s2_34689, get(q2_34694, NM(1925), SITE(44185)), id_34700, Value(16.0)}; call(G.score_4251, undefined, t70177, uint32_t(4)); });
}
}
}
if (equal(get(q2_34694, NM(9), SITE(44186)), TX(3005))) {
{
Value l_34701 = ({ const Value t70190 = ({ const Value t70178[] = {s2_34689, ({ const Value t70188 = ({ Arr* t70179 = array(1); spread(t70179, ({ const Value t70180[] = {({ Arr* t70181 = array(3); spread(t70181, ({ const Value t70182 = global(NM(2), SITE(44187)); ({ const Value t70183[] = {G.RIVALS_4204}; invoke(t70182, NM(415), SITE(44188), t70183, uint32_t(1)); }); })); spread(t70181, ({ const Value t70184 = get(get(s2_34689, NM(1835), SITE(44189)), NM(1973), SITE(44190)); ({ const Value t70185[] = {Value(function(w4492, "", 1, {}, 2))}; invoke(t70184, NM(41), SITE(44191), t70185, uint32_t(1)); }); })); spread(t70181, ({ const Value t70186 = get(get(s2_34689, NM(1835), SITE(44192)), NM(1664), SITE(44193)); ({ const Value t70187[] = {Value(function(w4493, "", 1, {}, 2))}; invoke(t70186, NM(41), SITE(44194), t70187, uint32_t(1)); }); })); Value{t70181}; })}; construct(global(NM(428), SITE(44195)), t70180, uint32_t(1)); })); Value{t70179}; }); ({ const Value t70189[] = {Value(function(w4494, "", 1, {s2_34689}, 2))}; invoke(t70188, NM(4), SITE(44196), t70189, uint32_t(1)); }); })}; call(G.shuffle_4158, undefined, t70178, uint32_t(2)); }); ({ const Value t70191[] = {Value(0.0), Value((Jpow(2.0, num(get(q2_34694, NM(930), SITE(44197)))) - 1.0))}; invoke(t70190, NM(187), SITE(44198), t70191, uint32_t(2)); }); });
while (({ Value t70192 = lengthOf(l_34701, SITE(44199)); less(t70192, Value((Jpow(2.0, num(get(q2_34694, NM(930), SITE(44200)))) - 1.0)), 0); })) {
{
Value n3_34705 = glue({({ const Value t70193[] = {s2_34689, G.FIRST4_4207}; call(G.pick4_4155, undefined, t70193, uint32_t(2)); }), TX(183), ({ const Value t70194[] = {s2_34689, G.LAST_4208}; call(G.pick4_4155, undefined, t70194, uint32_t(2)); })});
if (truthy(({ const Value t70195 = l_34701; ({ const Value t70196[] = {n3_34705}; invoke(t70195, NM(241), SITE(44201), t70196, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t70197 = l_34701; ({ const Value t70198[] = {n3_34705}; invoke(t70197, NM(5), SITE(44202), t70198, uint32_t(1)); }); });
(void)({ Value t70209 = ({ const Value t70207 = e_34695; Value t70206 = get(t70207, NM(1370), SITE(44206)); if (!truthy(t70206)) { t70206 = Value(object()); set(t70207, NM(1370), t70206, SITE(44207)); } t70206; }); ({ const Value t70208 = made(SHAPE(706), {n3_34705, ({ const Value t70199[] = {s2_34689, ({ const Value t70200 = get(G.LOCALCARS_4209, NM(1973), SITE(44203)); ({ const Value t70201[] = {get(G.LOCALCARS_4209, NM(1664), SITE(44204))}; invoke(t70200, NM(360), SITE(44205), t70201, uint32_t(1)); }); })}; call(G.pick4_4155, undefined, t70199, uint32_t(2)); }), ({ const Value t70202[] = {({ const Value t70203[] = {s2_34689, Value(0.05), Value(0.1)}; call(G.between5_4156, undefined, t70203, uint32_t(3)); })}; call(G.r3_4148, undefined, t70202, uint32_t(1)); }), Value(0.03), Value(0.035), Value(0.8), ({ const Value t70204[] = {({ const Value t70205[] = {s2_34689, Value(0.99), Value(1.03)}; call(G.between5_4156, undefined, t70205, uint32_t(3)); })}; call(G.r3_4148, undefined, t70204, uint32_t(1)); }), Value(0.01)}); put(t70209, n3_34705, t70208); t70208; }); });
}
}
(void)({ const Value t70212 = ({ const Value t70210[] = {s2_34689, ({ Arr* t70211 = array(2); t70211->push(TX(2704)); spread(t70211, l_34701); Value{t70211}; })}; call(G.shuffle_4158, undefined, t70210, uint32_t(2)); }); set(e_34695, NM(1969), t70212, SITE(44208)); t70212; });
}
}
if (equal(get(q2_34694, NM(167), SITE(44209)), TX(3000))) {
(void)({ const Value t70219 = ({ Arr* t70213 = array(2); t70213->push(TX(2704)); spread(t70213, ({ const Value t70217 = ({ const Value t70215 = ({ const Value t70214[] = {s2_34689, get(get(s2_34689, NM(1835), SITE(44210)), NM(1974), SITE(44211))}; call(G.shuffle_4158, undefined, t70214, uint32_t(2)); }); ({ const Value t70216[] = {Value(0.0), Value(3.0)}; invoke(t70215, NM(187), SITE(44212), t70216, uint32_t(2)); }); }); ({ const Value t70218[] = {Value(function(w4495, "", 1, {}, 2))}; invoke(t70217, NM(41), SITE(44213), t70218, uint32_t(1)); }); })); Value{t70213}; }); set(e_34695, NM(1969), t70219, SITE(44214)); t70219; });
} else {
if (equal(get(q2_34694, NM(9), SITE(44215)), TX(2799))) {
{
Value c2_34707 = ({ const Value t70220[] = {s2_34689}; call(G.classFor_4296, undefined, t70220, uint32_t(1)); }); Value l_34708 = ({ const Value t70226 = ({ const Value t70221[] = {s2_34689, ({ const Value t70224 = ({ const Value t70222 = global(NM(2), SITE(44216)); ({ const Value t70223[] = {G.RIVALS_4204}; invoke(t70222, NM(415), SITE(44217), t70223, uint32_t(1)); }); }); ({ const Value t70225[] = {Value(function(w4496, "", 1, {s2_34689}, 2))}; invoke(t70224, NM(4), SITE(44218), t70225, uint32_t(1)); }); })}; call(G.shuffle_4158, undefined, t70221, uint32_t(2)); }); ({ const Value t70227[] = {Value(0.0), Value(4.0)}; invoke(t70226, NM(187), SITE(44219), t70227, uint32_t(2)); }); });
(void)({ const Value t70235 = ({ const Value t70228[] = {s2_34689, ({ const Value t70233 = ({ Arr* t70229 = array(3); t70229->push(TX(2704)); spread(t70229, l_34708); spread(t70229, ({ const Value t70231 = ({ const Value t70230[] = {s2_34689, element(get(s2_34689, NM(1835), SITE(44220)), c2_34707)}; call(G.shuffle_4158, undefined, t70230, uint32_t(2)); }); ({ const Value t70232[] = {Value(function(w4497, "", 1, {}, 2))}; invoke(t70231, NM(41), SITE(44221), t70232, uint32_t(1)); }); })); Value{t70229}; }); ({ const Value t70234[] = {Value(0.0), Value(8.0)}; invoke(t70233, NM(187), SITE(44222), t70234, uint32_t(2)); }); })}; call(G.shuffle_4158, undefined, t70228, uint32_t(2)); }); set(e_34695, NM(1969), t70235, SITE(44223)); t70235; });
}
}
}
if (equal(get(q2_34694, NM(9), SITE(44224)), TX(2928))) {
{
Value l_34711 = ({ const Value t70241 = ({ const Value t70236[] = {s2_34689, ({ const Value t70239 = ({ const Value t70237 = global(NM(2), SITE(44225)); ({ const Value t70238[] = {G.RIVALS_4204}; invoke(t70237, NM(415), SITE(44226), t70238, uint32_t(1)); }); }); ({ const Value t70240[] = {Value(function(w4498, "", 1, {q2_34694, s2_34689}, 2))}; invoke(t70239, NM(4), SITE(44227), t70240, uint32_t(1)); }); })}; call(G.shuffle_4158, undefined, t70236, uint32_t(2)); }); ({ const Value t70242[] = {Value(0.0), Value(4.0)}; invoke(t70241, NM(187), SITE(44228), t70242, uint32_t(2)); }); }); Value names6_34712 = ({ const Value t70244 = ({ const Value t70243[] = {s2_34689, get(get(s2_34689, NM(1835), SITE(44229)), NM(1664), SITE(44230))}; call(G.shuffle_4158, undefined, t70243, uint32_t(2)); }); ({ const Value t70245[] = {Value(function(w4499, "", 1, {}, 2))}; invoke(t70244, NM(41), SITE(44231), t70245, uint32_t(1)); }); });
(void)({ const Value t70247 = ({ Arr* t70246 = array(2); t70246->push(TX(2704)); spread(t70246, l_34711); Value{t70246}; }); set(e_34695, NM(1969), t70247, SITE(44232)); t70247; });
while (less(lengthOf(get(e_34695, NM(1969), SITE(44233)), SITE(44234)), Value(8.0), 0)) {
{
Value n3_34715 = element(names6_34712, lengthOf(get(e_34695, NM(1969), SITE(44235)), SITE(44236)));
(void)({ const Value t70248 = get(e_34695, NM(1969), SITE(44237)); ({ const Value t70249[] = {n3_34715}; invoke(t70248, NM(5), SITE(44238), t70249, uint32_t(1)); }); });
(void)({ Value t70259 = ({ const Value t70257 = e_34695; Value t70256 = get(t70257, NM(1975), SITE(44242)); if (!truthy(t70256)) { t70256 = Value(object()); set(t70257, NM(1975), t70256, SITE(44243)); } t70256; }); ({ const Value t70258 = (equal(get(q2_34694, NM(1960), SITE(44241)), TX(2999)) ? ({ const Value t70250[] = {s2_34689, car3_34696}; call(G.otherBuilder_4332, undefined, t70250, uint32_t(2)); }) : made(SHAPE(707), {({ const Value t70251[] = {s2_34689, ({ const Value t70252 = get(q2_34694, NM(1363), SITE(44239)); ({ const Value t70253[] = {Value(function(w4500, "", 1, {q2_34694}, 2))}; invoke(t70252, NM(4), SITE(44240), t70253, uint32_t(1)); }); })}; call(G.pick4_4155, undefined, t70251, uint32_t(2)); }), ({ const Value t70254[] = {({ const Value t70255[] = {s2_34689, Value(0.97), Value(1.03)}; call(G.between5_4156, undefined, t70255, uint32_t(3)); })}; call(G.r3_4148, undefined, t70254, uint32_t(1)); })})); put(t70259, n3_34715, t70258); t70258; }); });
}
}
(void)({ const Value t70261 = ({ const Value t70260[] = {s2_34689, get(e_34695, NM(1969), SITE(44244))}; call(G.shuffle_4158, undefined, t70260, uint32_t(2)); }); set(e_34695, NM(1969), t70261, SITE(44245)); t70261; });
}
}
if (equal(get(q2_34694, NM(9), SITE(44246)), TX(3023))) {
{
(void)({ const Value t70263 = ({ Obj* t70262 = object(1); copyInto(t70262, get(q2_34694, NM(192), SITE(44247))); Value{t70262}; }); set(e_34695, NM(192), t70263, SITE(44248)); t70263; });
(void)({ const Value t70264 = get(get(q2_34694, NM(192), SITE(44249)), NM(1682), SITE(44250)); set(e_34695, NM(1967), t70264, SITE(44251)); t70264; });
(void)({ const Value t70265 = get(get(q2_34694, NM(192), SITE(44252)), NM(900), SITE(44253)); set(e_34695, NM(894), t70265, SITE(44254)); t70265; });
(void)({ const Value t70268 = ({ const Value t70266 = get(s2_34689, NM(1825), SITE(44255)); ({ const Value t70267[] = {Value(function(w4501, "", 1, {q2_34694}, 2))}; invoke(t70266, NM(4), SITE(44256), t70267, uint32_t(1)); }); }); set(s2_34689, NM(1825), t70268, SITE(44257)); t70268; });
(void)({ const Value t70269 = listed({TX(2704), get(e_34695, NM(1967), SITE(44258))}); set(e_34695, NM(1969), t70269, SITE(44259)); t70269; });
}
}
if (equal(get(q2_34694, NM(9), SITE(44260)), TX(2937))) {
{
(void)({ const Value t70272 = listed({TX(2704), add(TX(3068), ({ const Value t70270[] = {({ const Value t70271[] = {get(q2_34694, NM(878), SITE(44261))}; call(G.foeOf_4326, undefined, t70271, uint32_t(1)); })}; call(G.carName_4167, undefined, t70270, uint32_t(1)); }))}); set(e_34695, NM(1969), t70272, SITE(44262)); t70272; });
(void)({ const Value t70274 = ({ const Value t70273[] = {get(q2_34694, NM(878), SITE(44263))}; call(G.foeOf_4326, undefined, t70273, uint32_t(1)); }); set(e_34695, NM(1976), t70274, SITE(44264)); t70274; });
}
}
if (equal(get(q2_34694, NM(9), SITE(44265)), TX(3012))) {
{
(void)({ const Value t70283 = ({ const Value t70282 = ({ Value t70276; t70276 = ({ const Value t70278 = ({ Value t70277 = get(s2_34689, NM(980), SITE(44266)); element(t70277, glue({get(car3_34696, NM(78), SITE(44267)), TX(2624), get(q2_34694, NM(1300), SITE(44268))})); }); if (t70278.none()) goto L70275; get(t70278, NM(1919), SITE(44269)); }); L70275: t70276; }); !t70282.none() ? t70282 : ({ const Value t70279[] = {Value((num(({ Value t70281 = get(({ Value t70280 = G.T3_4166; element(t70280, get(car3_34696, NM(78), SITE(44270))); }), NM(1774), SITE(44271)); element(t70281, get(q2_34694, NM(1300), SITE(44272))); })) * 0.99))}; call(G.r3_4148, undefined, t70279, uint32_t(1)); }); }); set(e_34695, NM(723), t70283, SITE(44273)); t70283; });
}
}
if (truthy(({ const Value t70284 = listed({TX(511), TX(2928), TX(3005), TX(2799)}); ({ const Value t70285[] = {get(q2_34694, NM(9), SITE(44274))}; invoke(t70284, NM(241), SITE(44275), t70285, uint32_t(1)); }); }))) {
(void)({ const Value t70286[] = {s2_34689, Value((less(get(s2_34689, NM(18), SITE(44276)), Value(50.0), 0) ? 0.5 : 0.2))}; call(G.known2_4221, undefined, t70286, uint32_t(2)); });
}
if (truthy(get(q2_34694, NM(930), SITE(44277)))) {
(void)f4502(s2_34689);
}
return undefined;
}
// function 141777
Value w4492(const Call& c) { (void)c;     Value x_34702 = c[0]; 
return get(x_34702, NM(86), SITE(44278));
}
// close 142216
Value f4532(Value s2_34864) { Globals& G = *now_; 
Value e_34865 = get(s2_34864, NM(1899), SITE(44975)); Value car3_34866 = ({ const Value t70875 = ({ const Value t70874[] = {s2_34864}; call(G.carOf_4321, undefined, t70874, uint32_t(1)); }); truthy(t70875) ? t70875 : made(SHAPE(728), {get(e_34865, NM(78), SITE(44976)), Value((-1.0)), Value(array())}); }); Value lines2_34867 = Value(array()); Value c2_34868 = ({ Value t70876 = G.CARS3_4161; element(t70876, get(car3_34866, NM(78), SITE(44977))); });
Value got_34869 = Value(0.0); Value name_34870 = ({ const Value t70877[] = {get(car3_34866, NM(78), SITE(44978)), ({ const Value t70878[] = {e_34865, car3_34866}; call(G.foreign_4173, undefined, t70878, uint32_t(2)); })}; call(G.ours2_4170, undefined, t70877, uint32_t(2)); });
if ((((equal(get(e_34865, NM(9), SITE(44979)), TX(511)) || equal(get(e_34865, NM(9), SITE(44980)), TX(2928))) || equal(get(e_34865, NM(9), SITE(44981)), TX(2799))) || equal(get(e_34865, NM(9), SITE(44982)), TX(3005)))) {
{
if (equal(get(e_34865, NM(9), SITE(44983)), TX(511))) {
(void)f4543(s2_34864, e_34865);
}
double idx_34871 = (truthy(get(e_34865, NM(1989), SITE(44988))) ? 0.0 : Jmax(1.0, ({ double t70880 = ({ Value t70879 = get(e_34865, NM(930), SITE(44984)); (num(t70879) - num(get(e_34865, NM(40), SITE(44985)))); }); (t70880 + ((equal(get(e_34865, NM(1681), SITE(44986)), TX(3089)) || equal(get(e_34865, NM(1681), SITE(44987)), TX(3081))) ? 0.0 : 1.0)); }))); Value p_34872 = (truthy(({ const Value t70882 = get(e_34865, NM(1905), SITE(44990)); truthy(t70882) ? t70882 : get(e_34865, NM(1989), SITE(44991)); })) ? ({ const Value t70881 = element(get(e_34865, NM(1882), SITE(44989)), idx_34871); truthy(t70881) ? t70881 : Value(0.0); }) : Value(0.0));
if (truthy(p_34872)) {
(void)(got_34869 = f4392(s2_34864, p_34872, undefined, undefined));
}
if (truthy(get(e_34865, NM(1989), SITE(44992)))) {
{
(void)({ const Value t70883[] = {s2_34864, get(e_34865, NM(603), SITE(44993))}; call(G.known2_4221, undefined, t70883, uint32_t(2)); });
Value w_34873 = ({ const Value t70885 = ({ const Value t70884 = get(e_34865, NM(1925), SITE(44994)); truthy(t70884) ? t70884 : get(e_34865, NM(1960), SITE(44995)); }); truthy(t70885) ? t70885 : (truthy(get(e_34865, NM(1420), SITE(44997))) ? TX(2278) : get(e_34865, NM(9), SITE(44996))); });
(void)({ Value t70888 = get(s2_34864, NM(1903), SITE(44999)); ({ const Value t70887 = add(({ const Value t70886 = element(get(s2_34864, NM(1903), SITE(44998)), w_34873); truthy(t70886) ? t70886 : Value(0.0); }), Value(1.0)); put(t70888, w_34873, t70887); t70887; }); });
(void)f4463(s2_34864, TX(1387), undefined);
}
}
if (!truthy(get(e_34865, NM(1820), SITE(45000)))) {
(void)f4463(s2_34864, TX(2937), undefined);
}
if (truthy(({ const bool t70889 = equal(get(e_34865, NM(9), SITE(45001)), TX(511)); !t70889 ? Value(t70889) : get(e_34865, NM(1989), SITE(45002)); }))) {
(void)({ const Value t70890[] = {s2_34864, e_34865, TX(2704), Value(5.0)}; call(G.gain_4333, undefined, t70890, uint32_t(4)); });
} else {
if (truthy(({ const bool t70891 = equal(get(e_34865, NM(9), SITE(45003)), TX(511)); !t70891 ? Value(t70891) : get(e_34865, NM(1998), SITE(45004)); }))) {
(void)({ const Value t70892[] = {s2_34864, e_34865, TX(2704), Value(2.0)}; call(G.gain_4333, undefined, t70892, uint32_t(4)); });
}
}
(void)({ const Value t70893[] = {s2_34864, f4544(s2_34864, e_34865, car3_34866, got_34869), (truthy(get(e_34865, NM(1989), SITE(45005))) ? TX(2609) : TX(26))}; call(G.note_4217, undefined, t70893, uint32_t(3)); });
}
}
if (equal(get(e_34865, NM(9), SITE(45006)), TX(3023))) {
{
Value g_34874 = get(e_34865, NM(192), SITE(45007)); Value m3_34875 = ({ Value t70894 = get(s2_34864, NM(1841), SITE(45008)); element(t70894, get(g_34874, NM(1682), SITE(45009))); }); Value r_34876 = ({ Value t70895 = G.RIVALS_4204; element(t70895, get(g_34874, NM(1682), SITE(45010))); });
if (truthy(({ const Value t70896 = get(e_34865, NM(2007), SITE(45011)); !truthy(t70896) ? t70896 : Value(!truthy(get(e_34865, NM(1206), SITE(45012)))); }))) {
{
(void)({ const Value t70897[] = {s2_34864, Value((-3.0))}; call(G.known2_4221, undefined, t70897, uint32_t(2)); });
(void)({ const Value t70898[] = {s2_34864, glue({TX(3166), get(r_34876, NM(86), SITE(45013)), TX(3167)}), TX(2577)}; call(G.note_4217, undefined, t70898, uint32_t(3)); });
}
} else {
if (truthy(get(g_34874, NM(775), SITE(45014)))) {
{
(void)({ Value t70900 = get(s2_34864, NM(1815), SITE(45015)); ({ const double t70899 = 1.0; put(t70900, add(TX(1924), get(s2_34864, NM(368), SITE(45016))), Value(t70899)); t70899; }); });
if (truthy(get(e_34865, NM(1989), SITE(45017)))) {
{
Value n3_34877 = f4393(s2_34864, get(r_34876, NM(78), SITE(45018)), Value(0.35));
(void)({ const double t70901 = 0.0; set(n3_34877, NM(1823), Value(t70901), SITE(45019)); t70901; });
(void)({ const Value t70907 = ({ const Value t70903 = ({ Value t70902 = G.PAINTS_1068; element(t70902, get(r_34876, NM(78), SITE(45020))); }); ({ const Value t70904[] = {({ const Value t70905[] = {get(r_34876, NM(78), SITE(45021)), ({ const Value t70906[] = {get(r_34876, NM(86), SITE(45022))}; call(G.idOf_1079, undefined, t70906, uint32_t(1)); }), null}; call(G.other_1080, undefined, t70905, uint32_t(3)); })}; invoke(t70903, NM(328), SITE(45023), t70904, uint32_t(1)); }); }); set(n3_34877, NM(990), t70907, SITE(45024)); t70907; });
(void)({ const Value t70908 = get(s2_34864, NM(1363), SITE(45025)); ({ const Value t70909[] = {n3_34877}; invoke(t70908, NM(5), SITE(45026), t70909, uint32_t(1)); }); });
(void)({ const Value t70911 = add(({ const Value t70910[] = {s2_34864}; call(G.stamp2_4243, undefined, t70910, uint32_t(1)); }), Value(8.0)); set(m3_34875, NM(892), t70911, SITE(45027)); t70911; });
(void)({ const double t70912 = 5.0; set(m3_34875, NM(1909), Value(t70912), SITE(45028)); t70912; });
(void)({ const Value t70913[] = {s2_34864, Value(8.0)}; call(G.known2_4221, undefined, t70913, uint32_t(2)); });
(void)({ const Value t70914[] = {s2_34864, glue({TX(3168), get(r_34876, NM(86), SITE(45029)), TX(3169), get(e_34865, NM(1994), SITE(45030)), TX(183), ({ const Value t70915[] = {({ const Value t70916[] = {r_34876}; call(G.he_4212, undefined, t70916, uint32_t(1)); })}; call(G.cap2_4214, undefined, t70915, uint32_t(1)); }), TX(3170), ({ const Value t70917[] = {r_34876}; call(G.his_4213, undefined, t70917, uint32_t(1)); }), TX(3171), ({ const Value t70918[] = {get(r_34876, NM(78), SITE(45031))}; call(G.a_4174, undefined, t70918, uint32_t(1)); }), TX(2624)}), TX(2609)}; call(G.note_4217, undefined, t70914, uint32_t(3)); });
}
} else {
{
(void)({ const Value t70921 = ({ const Value t70919 = get(s2_34864, NM(1363), SITE(45032)); ({ const Value t70920[] = {Value(function(w4533, "", 1, {car3_34866}, 2))}; invoke(t70919, NM(4), SITE(45033), t70920, uint32_t(1)); }); }); set(s2_34864, NM(1363), t70921, SITE(45034)); t70921; });
(void)({ const bool t70922 = true; set(e_34865, NM(896), Value(t70922), SITE(45035)); t70922; });
(void)({ const Value t70923[] = {s2_34864, Value(3.0)}; call(G.known2_4221, undefined, t70923, uint32_t(2)); });
(void)({ const Value t70924[] = {s2_34864, glue({TX(3168), get(r_34876, NM(86), SITE(45036)), TX(3169), get(e_34865, NM(1994), SITE(45037)), TX(3172)}), TX(2577)}; call(G.note_4217, undefined, t70924, uint32_t(3)); });
}
}
}
} else {
if (truthy(get(e_34865, NM(1989), SITE(45038)))) {
{
(void)(got_34869 = f4392(s2_34864, get(g_34874, NM(1934), SITE(45039)), TX(3173), Value(false)));
(void)({ const Value t70925 = m3_34875; const Value t70927 = get(t70925, NM(1882), SITE(45040)); const double t70928 = (num(t70927) - num(get(g_34874, NM(1934), SITE(45041)))); set(t70925, NM(1882), Value(t70928), SITE(45042)); t70928; });
(void)({ const Value t70930 = add(({ const Value t70929 = get(m3_34875, NM(2008), SITE(45043)); truthy(t70929) ? t70929 : Value(0.0); }), Value(1.0)); set(m3_34875, NM(2008), t70930, SITE(45044)); t70930; });
(void)({ Value t70934 = get(s2_34864, NM(1815), SITE(45047)); ({ const Value t70933 = ({ const Value t70931[] = {add(({ const Value t70932 = get(get(s2_34864, NM(1815), SITE(45045)), NM(1507), SITE(45046)); truthy(t70932) ? t70932 : Value(0.0); }), Value(1.0))}; call(G.r2_4147, undefined, t70931, uint32_t(1)); }); set(t70934, NM(1507), t70933, SITE(45048)); t70933; }); });
(void)({ const Value t70935[] = {s2_34864, Value(1.5)}; call(G.known2_4221, undefined, t70935, uint32_t(2)); });
(void)({ const Value t70938 = ({ Value t70937 = ({ const Value t70936[] = {s2_34864}; call(G.stamp2_4243, undefined, t70936, uint32_t(1)); }); add(t70937, Value((less(get(m3_34875, NM(2008), SITE(45049)), Value(3.0), 3) ? 10.0 : 2.0))); }); set(m3_34875, NM(1911), t70938, SITE(45050)); t70938; });
if (less(get(m3_34875, NM(2008), SITE(45051)), Value(3.0), 3)) {
(void)({ const double t70939 = 0.0; set(m3_34875, NM(2008), Value(t70939), SITE(45052)); t70939; });
}
(void)({ const Value t70940[] = {s2_34864, ({ Value t70952 = ({ const Value t70941[] = {s2_34864, TX(3174), listed({glue({TX(2914), ({ const Value t70942[] = {got_34869}; call(G.money_4150, undefined, t70942, uint32_t(1)); }), TX(3175), get(r_34876, NM(86), SITE(45053)), TX(3176), get(e_34865, NM(1994), SITE(45054))}), glue({get(r_34876, NM(86), SITE(45055)), TX(2680), ({ const Value t70943[] = {get(g_34874, NM(1934), SITE(45056))}; call(G.money_4150, undefined, t70943, uint32_t(1)); }), TX(3177), get(e_34865, NM(1994), SITE(45057)), TX(183), ({ const Value t70944[] = {({ const Value t70945[] = {r_34876}; call(G.he_4212, undefined, t70945, uint32_t(1)); })}; call(G.cap2_4214, undefined, t70944, uint32_t(1)); }), TX(3178)}), glue({TX(3179), get(r_34876, NM(86), SITE(45058)), TX(2585), get(e_34865, NM(1994), SITE(45059)), TX(183), ({ const Value t70946[] = {got_34869}; call(G.money_4150, undefined, t70946, uint32_t(1)); }), TX(3180)})})}; call(G.say2_4159, undefined, t70941, uint32_t(3)); }); add(t70952, (({ Value t70951 = get(m3_34875, NM(1911), SITE(45060)); less(t70951, add(({ const Value t70950[] = {s2_34864}; call(G.stamp2_4243, undefined, t70950, uint32_t(1)); }), Value(5.0)), 1); }) ? glue({TX(183), ({ const Value t70947[] = {({ const Value t70948[] = {r_34876}; call(G.he_4212, undefined, t70948, uint32_t(1)); })}; call(G.cap2_4214, undefined, t70947, uint32_t(1)); }), TX(3181), ({ const Value t70949[] = {r_34876}; call(G.he_4212, undefined, t70949, uint32_t(1)); }), TX(3182)}) : TX(26))); }), TX(2609)}; call(G.note_4217, undefined, t70940, uint32_t(3)); });
}
} else {
{
(void)f4391(s2_34864, Value((-num(get(g_34874, NM(1934), SITE(45061))))), TX(3173));
(void)({ const Value t70953 = m3_34875; const Value t70955 = get(t70953, NM(1882), SITE(45062)); const Value t70956 = add(t70955, get(g_34874, NM(1934), SITE(45063))); set(t70953, NM(1882), t70956, SITE(45064)); t70956; });
(void)({ const double t70957 = 0.0; set(m3_34875, NM(2008), Value(t70957), SITE(45065)); t70957; });
(void)({ const Value t70959 = add(({ const Value t70958[] = {s2_34864}; call(G.stamp2_4243, undefined, t70958, uint32_t(1)); }), Value(1.0)); set(m3_34875, NM(1911), t70959, SITE(45066)); t70959; });
(void)({ const Value t70960[] = {s2_34864, ({ const Value t70961[] = {s2_34864, TX(3183), listed({glue({TX(3184), ({ const Value t70962[] = {get(g_34874, NM(1934), SITE(45067))}; call(G.money_4150, undefined, t70962, uint32_t(1)); }), TX(2653), get(r_34876, NM(86), SITE(45068)), TX(2585), get(e_34865, NM(1994), SITE(45069))}), glue({get(r_34876, NM(86), SITE(45070)), TX(3185), ({ const Value t70963[] = {get(g_34874, NM(1956), SITE(45071))}; call(G.sec4_4152, undefined, t70963, uint32_t(1)); }), TX(2585), (less(get(r_34876, NM(1954), SITE(45073)), Value(0.05), 1) ? add(add(TX(3186), ({ const Value t70964[] = {get(g_34874, NM(1956), SITE(45072))}; call(G.sec4_4152, undefined, t70964, uint32_t(1)); })), TX(2585)) : TX(3187)), get(e_34865, NM(1994), SITE(45074)), TX(183), ({ const Value t70965[] = {get(g_34874, NM(1934), SITE(45075))}; call(G.money_4150, undefined, t70965, uint32_t(1)); }), TX(3188)}), glue({TX(3189), ({ const Value t70966[] = {get(g_34874, NM(1934), SITE(45076))}; call(G.money_4150, undefined, t70966, uint32_t(1)); }), TX(2585), get(e_34865, NM(1994), SITE(45077)), TX(183), ({ const Value t70967[] = {({ const Value t70968[] = {r_34876}; call(G.he_4212, undefined, t70968, uint32_t(1)); })}; call(G.cap2_4214, undefined, t70967, uint32_t(1)); }), TX(3190)})})}; call(G.say2_4159, undefined, t70961, uint32_t(3)); }), TX(2577)}; call(G.note_4217, undefined, t70960, uint32_t(3)); });
}
}
}
}
}
}
if (equal(get(e_34865, NM(9), SITE(45078)), TX(2984))) {
{
Value l_34879 = ({ const Value t70971 = ({ const Value t70969 = get(e_34865, NM(1802), SITE(45079)); ({ const Value t70970[] = {Value(function(w4534, "", 1, {}, 2))}; invoke(t70969, NM(4), SITE(45080), t70970, uint32_t(1)); }); }); ({ const Value t70972[] = {Value(function(w4535, "", 1, {}, 2))}; invoke(t70971, NM(41), SITE(45081), t70972, uint32_t(1)); }); });
Value best0_34880 = ({ const Value t70973 = get(e_34865, NM(1966), SITE(45082)); !t70973.none() ? t70973 : Value(99.0); });
if (truthy(({ const Value t70982 = lengthOf(l_34879, SITE(45083)); !truthy(t70982) ? t70982 : Value((({ Value t70976 = ({ const Value t70974 = global(NM(39), SITE(45084)); ({ Arr* t70975 = array(1); spread(t70975, l_34879); const Value t70975r = invoke(t70974, NM(251), SITE(45085), t70975->a, uint32_t(t70975->n)); keep(t70975); t70975r; }); }); less(t70976, Value((num(best0_34880) - 0.03)), 0); }) || (({ Value t70981 = ({ const Value t70977 = global(NM(39), SITE(45086)); ({ Arr* t70978 = array(1); spread(t70978, l_34879); const Value t70978r = invoke(t70977, NM(252), SITE(45087), t70978->a, uint32_t(t70978->n)); keep(t70978); t70978r; }); }); (num(t70981) - num(({ const Value t70979 = global(NM(39), SITE(45088)); ({ Arr* t70980 = array(1); spread(t70980, l_34879); const Value t70980r = invoke(t70979, NM(251), SITE(45089), t70980->a, uint32_t(t70980->n)); keep(t70980); t70980r; }); }))); }) > 0.45))); }))) {
{
double best2_34883 = num(({ const Value t70983 = global(NM(39), SITE(45090)); ({ Arr* t70984 = array(1); spread(t70984, l_34879); const Value t70984r = invoke(t70983, NM(251), SITE(45091), t70984->a, uint32_t(t70984->n)); keep(t70984); t70984r; }); })); double sp_34884 = (num(({ const Value t70985 = global(NM(39), SITE(45092)); ({ Arr* t70986 = array(1); spread(t70986, l_34879); const Value t70986r = invoke(t70985, NM(252), SITE(45093), t70986->a, uint32_t(t70986->n)); keep(t70986); t70986r; }); })) - best2_34883);
(void)({ const Value t70987[] = {s2_34864, ({ const Value t70988[] = {s2_34864, TX(2984), listed({glue({TX(3191), lengthOf(l_34879, SITE(45094)), TX(3192), (less(lengthOf(l_34879, SITE(45095)), Value(1.0), 1) ? TX(476) : TX(26)), TX(3193), name_34870, TX(3194), ({ const Value t70989[] = {Value(best2_34883)}; call(G.sec4_4152, undefined, t70989, uint32_t(1)); }), (less(lengthOf(l_34879, SITE(45096)), Value(2.0), 1) ? glue({TX(3195), ({ const Value t70990[] = {Value(sp_34884)}; call(G.sec4_4152, undefined, t70990, uint32_t(1)); })}) : TX(26)), TX(2624)}), glue({TX(3196), ({ const Value t70991[] = {Value(best2_34883)}; call(G.sec4_4152, undefined, t70991, uint32_t(1)); }), TX(3197), name_34870, TX(2585), (truthy(get(e_34865, NM(1971), SITE(45097))) ? TX(3198) : TX(3199))}), glue({lengthOf(l_34879, SITE(45098)), TX(3192), (less(lengthOf(l_34879, SITE(45099)), Value(1.0), 1) ? TX(476) : TX(26)), TX(3200), ({ const Value t70992[] = {Value(best2_34883)}; call(G.sec4_4152, undefined, t70992, uint32_t(1)); }), TX(3201)})})}; call(G.say2_4159, undefined, t70988, uint32_t(3)); })}; call(G.note_4217, undefined, t70987, uint32_t(2)); });
}
}
if (truthy(({ const Value t70995 = get(e_34865, NM(1820), SITE(45100)); !truthy(t70995) ? t70995 : Value(!truthy(({ const Value t70993 = get(e_34865, NM(1904), SITE(45101)); ({ const Value t70994[] = {Value(function(w4536, "", 1, {}, 2))}; invoke(t70993, NM(8), SITE(45102), t70994, uint32_t(1)); }); }))); }))) {
(void)({ const Value t70996[] = {s2_34864, glue({TX(2762), name_34870, TX(3202), ({ const Value t71000 = ({ Value t70998; t70998 = ({ const Value t70999 = get(e_34865, NM(1948), SITE(45103)); if (t70999.none()) goto L70997; element(t70999, 0.0); }); L70997: t70998; }); truthy(t71000) ? t71000 : TX(26); })}), TX(2577)}; call(G.note_4217, undefined, t70996, uint32_t(3)); });
}
}
}
if (equal(get(e_34865, NM(9), SITE(45104)), TX(3012))) {
{
Value d_34886 = (equal(get(e_34865, NM(1300), SITE(45105)), Value(4.0)) ? TX(3203) : TX(3204));
if (truthy(get(e_34865, NM(1989), SITE(45106)))) {
{
(void)(got_34869 = f4392(s2_34864, Value((750.0 + (num(get(c2_34868, NM(1878), SITE(45107))) * 0.004))), undefined, undefined));
(void)({ const Value t71001[] = {s2_34864, Value(6.0)}; call(G.known2_4221, undefined, t71001, uint32_t(2)); });
(void)({ const Value t71002[] = {s2_34864, glue({TX(3205), d_34886, TX(3206), ({ const Value t71003[] = {get(car3_34866, NM(78), SITE(45108))}; call(G.a_4174, undefined, t71003, uint32_t(1)); }), TX(3207), ({ const Value t71004[] = {get(({ Value t71005 = get(s2_34864, NM(980), SITE(45109)); element(t71005, glue({get(car3_34866, NM(78), SITE(45110)), TX(2624), get(e_34865, NM(1300), SITE(45111))})); }), NM(1919), SITE(45112)), Value(3.0)}; call(G.sec4_4152, undefined, t71004, uint32_t(2)); }), TX(2585), ({ const Value t71006[] = {got_34869}; call(G.money_4150, undefined, t71006, uint32_t(1)); }), TX(3208)}), TX(2609)}; call(G.note_4217, undefined, t71002, uint32_t(3)); });
}
} else {
(void)({ const Value t71007[] = {s2_34864, glue({TX(3209), d_34886, TX(2585), ({ const Value t71008 = get(e_34865, NM(1994), SITE(45113)); truthy(t71008) ? t71008 : TX(3210); })})}; call(G.note_4217, undefined, t71007, uint32_t(2)); });
}
}
}
if (equal(get(e_34865, NM(9), SITE(45114)), TX(2937))) {
{
Value bent2_34887 = ({ const Value t71009 = get(e_34865, NM(1904), SITE(45115)); ({ const Value t71010[] = {Value(function(w4537, "", 1, {}, 2))}; invoke(t71009, NM(8), SITE(45116), t71010, uint32_t(1)); }); });
if (truthy(({ const bool t71011 = !truthy(bent2_34887); !t71011 ? Value(t71011) : get(e_34865, NM(1206), SITE(45117)); }))) {
{
(void)(got_34869 = f4392(s2_34864, ({ Value t71012 = get(e_34865, NM(1882), SITE(45118)); element(t71012, (truthy(get(e_34865, NM(1989), SITE(45119))) ? 0.0 : 1.0)); }), TX(2794), Value(false)));
(void)({ const Value t71013[] = {s2_34864, Value((truthy(get(e_34865, NM(1989), SITE(45120))) ? 8.0 : 5.0))}; call(G.known2_4221, undefined, t71013, uint32_t(2)); });
(void)({ const Value t71014[] = {s2_34864, glue({TX(3211), name_34870, TX(2585), (truthy(get(({ const Value t71018 = get(e_34865, NM(1802), SITE(45124)); ({ const Value t71019[] = {Value((-1.0))}; invoke(t71018, NM(6), SITE(45125), t71019, uint32_t(1)); }); }), NM(1919), SITE(45126))) ? add(({ const Value t71015[] = {get(({ const Value t71016 = get(e_34865, NM(1802), SITE(45121)); ({ const Value t71017[] = {Value((-1.0))}; invoke(t71016, NM(6), SITE(45122), t71017, uint32_t(1)); }); }), NM(1919), SITE(45123))}; call(G.sec4_4152, undefined, t71015, uint32_t(1)); }), TX(3212)) : TX(26)), (truthy(get(e_34865, NM(1989), SITE(45127))) ? TX(3213) : TX(3214)), TX(3215), ({ const Value t71020[] = {get(e_34865, NM(1976), SITE(45128))}; call(G.carName_4167, undefined, t71020, uint32_t(1)); }), TX(2585), ({ const Value t71021[] = {s2_34864, TX(2937), listed({TX(3216), TX(3217), TX(3218)})}; call(G.say2_4159, undefined, t71021, uint32_t(3)); })}), TX(2609)}; call(G.note_4217, undefined, t71014, uint32_t(3)); });
}
} else {
(void)({ const Value t71022[] = {s2_34864, glue({TX(3219), name_34870, TX(3220)}), TX(2577)}; call(G.note_4217, undefined, t71022, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t71030 = ({ const Value t71029 = ({ const Value t71028 = ({ const Value t71025 = ({ const Value t71024 = ({ const Value t71023 = get(e_34865, NM(1820), SITE(45129)); !truthy(t71023) ? t71023 : Value(!truthy(get(e_34865, NM(896), SITE(45130)))); }); !truthy(t71024) ? t71024 : Value(!truthy(get(e_34865, NM(878), SITE(45131)))); }); !truthy(t71025) ? t71025 : c2_34868; }); !truthy(t71028) ? t71028 : Value(!truthy(({ const Value t71026 = listed({TX(2798)}); ({ const Value t71027[] = {get(c2_34868, NM(9), SITE(45132))}; invoke(t71026, NM(241), SITE(45133), t71027, uint32_t(1)); }); }))); }); !truthy(t71029) ? t71029 : Value(!equal(get(car3_34866, NM(78), SITE(45134)), Value(14.0))); }); !truthy(t71030) ? t71030 : Value(!truthy(get(car3_34866, NM(1842), SITE(45135)))); }))) {
{
(void)f4391(s2_34864, Value((-G.TOW2_4200)), TX(2884));
(void)({ const Value t71031 = lines2_34867; ({ const Value t71032[] = {glue({TX(3221), ({ const Value t71033[] = {Value(G.TOW2_4200)}; call(G.money_4150, undefined, t71033, uint32_t(1)); }), TX(2624)})}; invoke(t71031, NM(5), SITE(45136), t71032, uint32_t(1)); }); });
if (!equal(get(e_34865, NM(9), SITE(45137)), TX(2984))) {
(void)({ const Value t71034[] = {s2_34864, ({ const Value t71041 = glue({TX(3222), ({ const Value t71035[] = {Value(G.TOW2_4200)}; call(G.money_4150, undefined, t71035, uint32_t(1)); }), TX(2585), ({ const Value t71040 = ({ Value t71037; t71037 = ({ const Value t71038 = get(e_34865, NM(1948), SITE(45138)); if (t71038.none()) goto L71036; ({ const Value t71039[] = {Value(function(w4538, "", 1, {}, 2))}; invoke(t71038, NM(326), SITE(45139), t71039, uint32_t(1)); }); }); L71036: t71037; }); truthy(t71040) ? t71040 : TX(26); })}); invoke(t71041, NM(1025), SITE(45140), nullptr, uint32_t(0)); }), TX(2577)}; call(G.note_4217, undefined, t71034, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t71045 = ({ const Value t71042 = get(e_34865, NM(1820), SITE(45141)); !truthy(t71042) ? t71042 : get(car3_34866, NM(1842), SITE(45142)); }); !truthy(t71045) ? t71045 : Value(!truthy(({ const Value t71043 = get(e_34865, NM(1904), SITE(45143)); ({ const Value t71044[] = {Value(function(w4539, "", 1, {}, 2))}; invoke(t71043, NM(8), SITE(45144), t71044, uint32_t(1)); }); }))); }))) {
{
Value b_34891 = ({ const Value t71046[] = {Value(({ Value t71051 = get(car3_34866, NM(1891), SITE(45145)); Jmin(num(t71051), (num(({ const Value t71050 = ({ Value t71048; t71048 = ({ const Value t71049 = c2_34868; if (t71049.none()) goto L71047; get(t71049, NM(1805), SITE(45146)); }); L71047: t71048; }); truthy(t71050) ? t71050 : Value(0.0); })) * 0.25)); }))}; call(G.round52_4151, undefined, t71046, uint32_t(1)); });
(void)f4391(s2_34864, Value((-num(b_34891))), TX(2884));
(void)({ const Value t71052[] = {s2_34864, glue({TX(3223), (truthy(get(e_34865, NM(14), SITE(45147))) ? TX(3224) : TX(3112)), TX(183), name_34870, TX(2585), ({ const Value t71053[] = {b_34891}; call(G.money_4150, undefined, t71053, uint32_t(1)); }), TX(3225)}), TX(2577)}; call(G.note_4217, undefined, t71052, uint32_t(3)); });
}
}
if (truthy(get(e_34865, NM(1996), SITE(45148)))) {
{
Value m3_34892 = get(get(s2_34864, NM(1841), SITE(45149)), NM(2009), SITE(45150));
(void)({ const double t71054 = 5.0; set(m3_34892, NM(1909), Value(t71054), SITE(45151)); t71054; });
(void)({ const Value t71055[] = {s2_34864, TX(3226)}; call(G.note_4217, undefined, t71055, uint32_t(2)); });
}
}
if (truthy(({ const Value t71058 = get(e_34865, NM(816), SITE(45152)); !truthy(t71058) ? t71058 : Value(!truthy(({ const Value t71056 = get(e_34865, NM(1904), SITE(45153)); ({ const Value t71057[] = {Value(function(w4540, "", 1, {}, 2))}; invoke(t71056, NM(8), SITE(45154), t71057, uint32_t(1)); }); }))); }))) {
{
({ const Value t71059 = s2_34864; const Value t71061 = get(t71059, NM(1893), SITE(45155)); const double t71062 = (num(t71061) + 1.0); set(t71059, NM(1893), Value(t71062), SITE(45156)); t71062; });
if (less(get(s2_34864, NM(1893), SITE(45157)), Value(8.0), 3)) {
{
(void)({ const double t71063 = 0.0; set(s2_34864, NM(1893), Value(t71063), SITE(45158)); t71063; });
(void)({ const double t71064 = Jmax(0.0, (num(get(s2_34864, NM(1891), SITE(45159))) - 1.0)); set(s2_34864, NM(1891), Value(t71064), SITE(45160)); t71064; });
}
}
}
}
(void)({ const Value t71077 = made(SHAPE(729), {(truthy(get(e_34865, NM(1412), SITE(45167))) ? TX(3227) : (truthy(({ const bool t71067 = equal(get(e_34865, NM(9), SITE(45164)), TX(3023)); !t71067 ? Value(t71067) : ({ const Value t71065 = get(e_34865, NM(1802), SITE(45165)); ({ const Value t71066[] = {Value(function(w4541, "", 1, {}, 2))}; invoke(t71065, NM(8), SITE(45166), t71066, uint32_t(1)); }); }); })) ? (truthy(get(e_34865, NM(1989), SITE(45163))) ? TX(3228) : (truthy(get(get(e_34865, NM(192), SITE(45161)), NM(775), SITE(45162))) ? TX(3229) : TX(3230))) : TX(26))), ({ const Value t71068[] = {get(e_34865, NM(1914), SITE(45168))}; call(G.added_4218, undefined, t71068, uint32_t(1)); }), get(e_34865, NM(18), SITE(45169)), Value(!!truthy(get(e_34865, NM(1989), SITE(45170)))), ({ const Value t71069 = get(e_34865, NM(1994), SITE(45171)); truthy(t71069) ? t71069 : TX(26); }), ({ Arr* t71070 = array(2); spread(t71070, ({ const Value t71071 = get(e_34865, NM(1948), SITE(45172)); truthy(t71071) ? t71071 : Value(array()); })); spread(t71070, lines2_34867); Value{t71070}; }), got_34869, get(e_34865, NM(1905), SITE(45173)), ({ const Value t71074 = ({ const Value t71072 = get(e_34865, NM(1802), SITE(45174)); ({ const Value t71073[] = {Value((-8.0))}; invoke(t71072, NM(187), SITE(45175), t71073, uint32_t(1)); }); }); ({ const Value t71075[] = {Value(function(w4542, "", 1, {e_34865}, 2))}; invoke(t71074, NM(41), SITE(45176), t71075, uint32_t(1)); }); }), ({ const Value t71076 = get(e_34865, NM(1640), SITE(45177)); truthy(t71076) ? t71076 : TX(26); })}); set(s2_34864, NM(1900), t71077, SITE(45178)); t71077; });
if (truthy(({ const bool t71080 = equal(get(e_34865, NM(1965), SITE(45179)), TX(3040)); t71080 ? Value(t71080) : ({ const Value t71079 = ({ const bool t71078 = !equal(get(e_34865, NM(9), SITE(45180)), TX(2984)); !t71078 ? Value(t71078) : get(s2_34864, NM(1890), SITE(45181)); }); !truthy(t71079) ? t71079 : Value(!equal(get(e_34865, NM(9), SITE(45182)), TX(3023))); }); }))) {
(void)({ const Value t71081 = null; set(s2_34864, NM(1890), t71081, SITE(45183)); t71081; });
}
(void)({ const Value t71082 = null; set(s2_34864, NM(1899), t71082, SITE(45184)); t71082; });
return undefined;
}
// function 142301
Value w4538(const Call& c) { (void)c;     Value x_34889 = c[0]; 
return ({ const Value t71087 = regex(TX(3232), ""); ({ const Value t71088[] = {x_34889}; invoke(t71087, NM(186), SITE(45189), t71088, uint32_t(1)); }); });
}
// swap3 142523
Value f4564(Value c2_34971) { Globals& G = *now_; 
if ((!truthy(c2_34971) || !truthy(({ const Value t71425 = G.GONE_3922; ({ const Value t71426[] = {get(c2_34971, NM(78), SITE(45526))}; invoke(t71425, NM(10), SITE(45527), t71426, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const double t71427 = 14.0; set(c2_34971, NM(78), Value(t71427), SITE(45528)); t71427; });
for (Walk t71428(listed({TX(2555), TX(2556), TX(2557), TX(2232), TX(3337)})); t71428.next();) { Value k_34972 = t71428.now();
(void)eraseAt(c2_34971, k_34972);
}
(void)({ const Value t71429 = Value(array()); set(c2_34971, NM(1802), t71429, SITE(45529)); t71429; });
(void)({ const double t71430 = 1.0; set(c2_34971, NM(1811), Value(t71430), SITE(45530)); t71430; });
return undefined;
}
Value w4564(const Call& c) { (void)c;  return Value(f4564(c[0])); }
// function 142576
Value w4584(const Call& c) { (void)c;     Value x_35012 = c[0]; Value y_35013 = c[1]; 
return Value(({ Value t71624 = ({ const Value t71620 = regex(TX(3371), ""); ({ const Value t71621[] = {x_35012}; invoke(t71620, NM(186), SITE(45698), t71621, uint32_t(1)); }); }); (num(t71624) - num(({ const Value t71622 = regex(TX(3371), ""); ({ const Value t71623[] = {y_35013}; invoke(t71622, NM(186), SITE(45699), t71623, uint32_t(1)); }); }))); }));
}
// page 143159
Value f4607(Value p_35051, Value m3_35052, Value o_35053) { Globals& G = *now_; if (missing(o_35053)) o_35053 = Value(object()); 
const Value t71700 = listOf(element(G.PAGES_4378, m3_35052)); Value i_35054 = element(t71700, 0.0); Value coat3_35055 = element(t71700, 1.0); Value words2_35056 = element(t71700, 2.0); Value A3_35057 = element(G.ART_1119, i_35054); double S37_35058 = ({ double t71701 = (0.33 / num(lengthOf(A3_35057, SITE(45791)))); Jmin(t71701, (0.17 / num(get(A3_35057, NM(338), SITE(45792))))); }); double W6_35059 = 0.374; double H5_35060 = 0.285; double x02_35061 = 0.023; double y02_35062 = 0.3;
(void)({ const Value t71702 = p_35051; ({ const Value t71703[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.62), TX(3392)}; invoke(t71702, NM(97), SITE(45793), t71703, uint32_t(5)); }); });
{ double n4_35066 = 0.0;
for (; (n4_35066 < 9.0); (n4_35066 = (n4_35066 + 1.0))) {
(void)({ const Value t71705 = p_35051; ({ const Value t71706[] = {Value((0.05 + (n4_35066 * 0.04))), Value(0.607), Value(0.006), TX(2407), Value(0.0)}; invoke(t71705, NM(80), SITE(45794), t71706, uint32_t(5)); }); });
} }
(void)({ const Value t71707 = p_35051; ({ const Value t71708[] = {Value(0.21), Value(0.632), Value(0.009), TX(2467)}; invoke(t71707, NM(80), SITE(45795), t71708, uint32_t(4)); }); });
(void)({ const Value t71709 = p_35051; ({ const Value t71710[] = {Value(x02_35061), Value(y02_35062), Value(W6_35059), Value(H5_35060), Value(function(w4608, "", 1, {A3_35057, Value(x02_35061), Value(W6_35059), Value(S37_35058), Value(y02_35062), Value(H5_35060), i_35054, coat3_35055, m3_35052}, 2))}; invoke(t71709, NM(254), SITE(45796), t71710, uint32_t(5)); }); });
(void)({ const Value t71711 = p_35051; ({ const Value t71712[] = {Value(x02_35061), Value(y02_35062), Value(W6_35059), Value(H5_35060), Value(0.0), TX(3393), Value(0.0), Value(0.003)}; invoke(t71711, NM(97), SITE(45797), t71712, uint32_t(8)); }); });
(void)({ const Value t71713 = p_35051; ({ const Value t71714[] = {add(TX(3394), ({ const Value t71715 = element(G.MONTHS_4377, m3_35052); invoke(t71715, NM(1525), SITE(45798), nullptr, uint32_t(0)); })), Value(0.21), Value(0.25), Value(0.046), TX(3395)}; invoke(t71713, NM(93), SITE(45799), t71714, uint32_t(5)); }); });
(void)({ const Value t71716 = p_35051; ({ const Value t71717[] = {words2_35056, Value(0.21), Value(0.222), Value(0.0235), TX(3396), TX(34), Value(500.0)}; invoke(t71716, NM(93), SITE(45800), t71717, uint32_t(7)); }); });
Value n3_35063 = element(G.DAYS_4379, m3_35052); double first3_35064 = Jmod(num(add(({ const Value t71720 = ({ const Value t71718[] = {({ const Value t71719 = get(o_35053, NM(368), SITE(45801)); truthy(t71719) ? t71719 : Value(2026.0); }), m3_35052, Value(1.0)}; construct(global(NM(486), SITE(45802)), t71718, uint32_t(3)); }); invoke(t71720, NM(2024), SITE(45803), nullptr, uint32_t(0)); }), Value(6.0))), 7.0); Value t_35065 = ({ const Value t71721 = get(o_35053, NM(223), SITE(45804)); truthy(t71721) ? t71721 : Value(12.0); });
{ double d_35120 = 1.0;
for (; less(Value(d_35120), n3_35063, 2); (d_35120 = (d_35120 + 1.0))) {
{
double q2_35121 = ((d_35120 + first3_35064) - 1.0); double a2_35122 = (0.057 + (Jmod(q2_35121, 7.0) * 0.051)); double b_35123 = (0.178 - (double(i32((q2_35121 / 7.0)) | i32(0.0)) * 0.029));
(void)({ const Value t71723 = p_35051; ({ const Value t71724[] = {Value(toStr(Value(d_35120))), Value(a2_35122), Value(b_35123), Value(0.022), ((Jmod(q2_35121, 7.0) == 6.0) ? TX(3397) : TX(3398)), TX(34), Value(600.0)}; invoke(t71723, NM(93), SITE(45805), t71724, uint32_t(7)); }); });
if (less(Value(d_35120), t_35065, 0)) {
(void)({ const Value t71725 = p_35051; ({ const Value t71726[] = {listed({listed({Value((a2_35122 - 0.012)), Value((b_35123 - 0.001))}), listed({Value((a2_35122 + 0.012)), Value((b_35123 + 0.016))})}), TX(3399), Value(0.0025)}; invoke(t71725, NM(156), SITE(45806), t71726, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 143438
Value w4630(const Call& c) { (void)c;     Value q2_35207 = c[0]; 
return listed({get(q2_35207, NM(1), SITE(45987)), q2_35207});
}
// function 143524
Value w4646(const Call& c) { (void)c;   const Value u_35261 = c.fn->held_()[0]; const Value v_35262 = c.fn->held_()[1]; const Value n3_35264 = c.fn->held_()[2]; const Value s2_35211 = c.fn->held_()[3];  Value p3_35265 = c[0]; 
(void)({ const Value t72178 = p3_35265; ({ const Value t72179[] = {Value(0.0), Value(0.0), u_35261, v_35262, TX(3542)}; invoke(t72178, NM(97), SITE(46067), t72179, uint32_t(5)); }); });
(void)({ const Value t72180 = p3_35265; ({ const Value t72181[] = {Value(0.01), Value(0.014), Value((num(u_35261) - 0.02)), Value((num(v_35262) - 0.024)), element(listed({TX(3543), TX(3544), TX(3416)}), n3_35264), Value(0.0)}; invoke(t72180, NM(97), SITE(46068), t72181, uint32_t(6)); }); });
(void)({ const Value t72182 = p3_35265; ({ const Value t72183[] = {((equal(n3_35264, Value(0.0)) && !looseEqual(get(s2_35211, NM(2033), SITE(46070)), null)) ? get(s2_35211, NM(2033), SITE(46069)) : element(listed({Value(22.0), Value(30.0), Value(19.0)}), n3_35264)), Value(0.05), Value(0.03), Value((truthy(n3_35264) ? 0.024 : 0.032)), made(SHAPE(741), {Value(1.0), Value(0.0)})}; invoke(t72182, NM(898), SITE(46071), t72183, uint32_t(5)); }); });
if ((!truthy(n3_35264) && !looseEqual(get(s2_35211, NM(2033), SITE(46072)), null))) {
{
(void)({ const Value t72184 = p3_35265; ({ const Value t72185[] = {listed({listed({Value(0.035), Value(0.02)}), listed({Value(0.035), Value(0.075)})}), TX(3545), Value(0.016)}; invoke(t72184, NM(156), SITE(46073), t72185, uint32_t(3)); }); });
(void)({ const Value t72186 = p3_35265; ({ const Value t72187[] = {Value(0.035), Value(0.088), Value(0.011), TX(3546), Value(0.0)}; invoke(t72186, NM(80), SITE(46074), t72187, uint32_t(5)); }); });
}
}
return undefined;
}
// plan7 146156
Value f4867(Value i_36019, Value wide4_36020, Value G14_36021, Value q2_36022) { Globals& G = *now_; if (missing(wide4_36020)) wide4_36020 = Value(0.0); if (missing(q2_36022)) q2_36022 = Value(object()); 
if (truthy(({ const Value t74120 = G14_36021; !truthy(t74120) ? t74120 : Value(!truthy(({ const Value t74119[] = {G14_36021}; call(G.fits2_4542, undefined, t74119, uint32_t(1)); }))); }))) {
return f4823(i_36019, wide4_36020, G14_36021, made(SHAPE(790), {TX(3799)}));
}
Value H5_36023 = ({ const Value t74121 = get(q2_36022, NM(420), SITE(47131)); truthy(t74121) ? t74121 : G.NONE5_4544; }); Value A3_36024 = element(G.ART_1119, i_36019); double c2_36025 = (num(({ Value t74122 = get(A3_36024, NM(509), SITE(47132)); add(t74122, get(A3_36024, NM(507), SITE(47133))); })) / 2.0); double h4_36026 = ({ double t74123 = G.HALF6_4541; Jmax(t74123, (num(lengthOf(A3_36024, SITE(47134))) / 2.0)); }); double l_36027 = ((c2_36025 - h4_36026) - 0.22); double r_36028 = ((c2_36025 + h4_36026) + 0.2); Value W6_36029 = Value(array()); Value bench2_36031 = ({ const Value t74124[] = {H5_36023, TX(1669)}; call(G.has7_4546, undefined, t74124, uint32_t(2)); });
(void)f4868(TX(1669), (l_36027 - 1.62), 0.0, TX(3491), made(SHAPE(184), {(truthy(bench2_36031) ? listed({Value(1.6), Value(0.88)}) : get(G.SIZE6_4533, NM(2082), SITE(47135)))}), W6_36029);
double top2_36032 = (truthy(bench2_36031) ? 0.88 : 0.8);
if (truthy(bench2_36031)) {
(void)f4868(TX(3493), (l_36027 - 0.5), 0.88, TX(1669), undefined, W6_36029);
}
(void)f4868(TX(3494), (l_36027 - 1.56), top2_36032, TX(1669), undefined, W6_36029);
(void)f4868(TX(3895), (l_36027 - 1.14), top2_36032, TX(1669), made(SHAPE(184), {listed({Value(0.3), Value(0.06)})}), W6_36029);
(void)f4868(TX(1062), (l_36027 - 0.74), top2_36032, TX(1669), made(SHAPE(184), {listed({Value(0.16), Value(0.09)})}), W6_36029);
(void)f4868(TX(3896), (l_36027 - 1.6), 1.24, TX(1059), made(SHAPE(184), {listed({Value(1.25), Value(0.78)})}), W6_36029);
(void)f4868(TX(3498), (c2_36025 - 2.0), 1.4, TX(1059), made(SHAPE(184), {listed({Value(0.92), Value(0.72)})}), W6_36029);
(void)f4868(TX(3499), (c2_36025 - 0.94), 1.42, TX(1059), made(SHAPE(184), {listed({Value(0.4), Value(0.59)})}), W6_36029);
(void)f4868(TX(622), (c2_36025 - 0.34), 1.9, TX(1059), made(SHAPE(184), {listed({Value(1.7), Value(0.03)})}), W6_36029);
(void)({ const Value t74127 = ({ const Value t74125 = get(H5_36023, NM(1326), SITE(47136)); ({ const Value t74126[] = {Value((-2.0))}; invoke(t74125, NM(187), SITE(47137), t74126, uint32_t(1)); }); }); ({ const Value t74128[] = {Value(function(w4869, "", 2, {Value(c2_36025), W6_36029}, 2))}; invoke(t74127, NM(12), SITE(47138), t74128, uint32_t(1)); }); });
{ double n3_36042 = 0.0;
for (; ({ double t74130 = n3_36042; (t74130 < Jmin(5.0, num(get(H5_36023, NM(1902), SITE(47139))))); }); (n3_36042 = (n3_36042 + 1.0))) {
(void)({ Value t74131 = add(TX(606), Value(n3_36042)); double t74132 = ((c2_36025 + 1.12) - (n3_36042 * 0.15)); f4868(t74131, t74132, 1.93, TX(622), made(SHAPE(184), {listed({Value(0.13), Value(0.24)})}), W6_36029); });
} }
(void)f4868(TX(3507), (c2_36025 - 0.34), 1.36, TX(1059), made(SHAPE(184), {listed({Value(1.7), Value(0.03)})}), W6_36029);
(void)f4868(TX(3897), (c2_36025 - 0.3), 1.39, TX(3507), made(SHAPE(184), {listed({Value(0.62), Value(0.2)})}), W6_36029);
if (truthy(get(get(H5_36023, NM(57), SITE(47140)), NM(1015), SITE(47141)))) {
(void)f4868(TX(2513), (c2_36025 + 0.42), 1.39, TX(3507), made(SHAPE(184), {listed({Value(0.3), Value(0.26)})}), W6_36029);
}
(void)f4868(TX(3658), (c2_36025 + 0.8), 1.39, TX(3507), made(SHAPE(184), {listed({Value(0.46), Value(0.15)})}), W6_36029);
(void)f4868(TX(3898), (c2_36025 + 1.52), 1.72, TX(1059), made(SHAPE(184), {listed({Value(0.42), Value(0.24)})}), W6_36029);
if (truthy(get(H5_36023, NM(980), SITE(47142)))) {
(void)f4868(TX(2571), (c2_36025 + 1.56), 1.2, TX(1059), made(SHAPE(184), {listed({Value(0.3), Value(0.4)})}), W6_36029);
}
(void)f4868(TX(3899), (r_36028 + 0.04), 0.0, TX(3491), undefined, W6_36029);
(void)f4868(TX(3900), (r_36028 + 0.1), 0.85, TX(3899), made(SHAPE(184), {listed({Value(0.2), Value(0.26)})}), W6_36029);
(void)f4868(TX(3901), (r_36028 + 0.14), 1.42, TX(1059), undefined, W6_36029);
(void)f4868(TX(619), (r_36028 + 0.76), 0.0, TX(3491), undefined, W6_36029);
(void)f4868(TX(3902), (r_36028 + 0.92), 2.24, TX(1059), made(SHAPE(184), {listed({Value(0.14), Value(0.06)})}), W6_36029);
if (truthy(get(get(H5_36023, NM(57), SITE(47143)), NM(2083), SITE(47144)))) {
(void)f4868(TX(2803), (r_36028 + 0.8), 1.44, TX(1059), made(SHAPE(184), {listed({Value(0.42), Value(0.32)})}), W6_36029);
}
if (truthy(lengthOf(get(H5_36023, NM(1860), SITE(47145)), SITE(47146)))) {
(void)f4868(TX(16), (r_36028 + 1.38), 0.0, TX(3491), made(SHAPE(749), {TX(3903)}), W6_36029);
} else {
if (truthy(({ const Value t74133[] = {H5_36023, TX(3613)}; call(G.has7_4546, undefined, t74133, uint32_t(2)); }))) {
(void)f4868(TX(3613), (r_36028 + 1.42), 0.0, TX(3491), undefined, W6_36029);
} else {
(void)f4868(TX(3904), (r_36028 + 1.42), 0.0, TX(3491), made(SHAPE(184), {listed({Value(0.5), Value(0.9)})}), W6_36029);
}
}
(void)f4868(TX(893), (r_36028 + 1.46), 1.06, TX(1059), made(SHAPE(184), {listed({Value(0.56), Value(1.1)})}), W6_36029);
if (less(wide4_36020, Value(0.9), 1)) {
(void)f4868(TX(1106), (l_36027 - 2.12), 0.0, TX(3491), undefined, W6_36029);
}
if (truthy(({ const Value t74136 = ({ const bool t74135 = less(wide4_36020, Value(0.75), 1); !t74135 ? Value(t74135) : ({ const Value t74134[] = {H5_36023, TX(3613)}; call(G.has7_4546, undefined, t74134, uint32_t(2)); }); }); !truthy(t74136) ? t74136 : lengthOf(get(H5_36023, NM(1860), SITE(47147)), SITE(47148)); }))) {
(void)f4868(TX(3613), (r_36028 + 2.3), 0.0, TX(3491), undefined, W6_36029);
}
if (truthy(({ const Value t74137[] = {H5_36023, TX(3905)}; call(G.has7_4546, undefined, t74137, uint32_t(2)); }))) {
(void)f4868(TX(3492), (l_36027 - 1.42), 0.155, TX(1669), undefined, W6_36029);
}
return made(SHAPE(791), {W6_36029, ({ const Value t74138 = global(NM(2), SITE(47149)); ({ const Value t74139[] = {({ const Value t74140 = W6_36029; ({ const Value t74141[] = {Value(function(w4870, "", 1, {}, 2))}; invoke(t74140, NM(41), SITE(47150), t74141, uint32_t(1)); }); })}; invoke(t74138, NM(1053), SITE(47151), t74139, uint32_t(1)); }); }), Value(l_36027), Value(r_36028), Value(c2_36025), Value((l_36027 - 0.62)), Value((l_36027 - 0.06)), H5_36023, Value(top2_36032), Value((c2_36025 + 0.15)), Value((r_36028 + 0.34)), Value(1.0)});
}
Value w4867(const Call& c) { (void)c;  return Value(f4867(c[0], c[1], c[2], c[3])); }
// function 146889
Value w4930(const Call& c) { (void)c;   const Value p2_36185 = c.fn->held_()[0];  const Value t74686 = listOf(c[0]); Value a2_36186 = element(t74686, 0.0); Value b_36187 = element(t74686, 1.0); Value h4_36188 = element(t74686, 2.0); 
(void)({ const Value t74687 = p2_36185; ({ const Value t74688[] = {Value((num(b_36187) - 0.03)), Value(0.04), Value(0.06), Value(0.09), a2_36186, Value(0.0)}; invoke(t74687, NM(97), SITE(47471), t74688, uint32_t(6)); }); });
(void)({ const Value t74689 = p2_36185; ({ const Value t74690[] = {b_36187, Value(0.15), Value(0.022), TX(3986), Value(0.0)}; invoke(t74689, NM(80), SITE(47472), t74690, uint32_t(5)); }); });
(void)({ const Value t74691 = p2_36185; ({ const Value t74692[] = {Value((num(b_36187) - 0.024)), Value(0.16), Value(0.048), Value(0.016), h4_36188, Value(0.0)}; invoke(t74691, NM(97), SITE(47473), t74692, uint32_t(6)); }); });
return undefined;
}
// function 147674
Value w4958(const Call& c) { (void)c;     Value p2_36288 = c[0]; 
return f4941(p2_36288, undefined);
}
// at 147773
Value w4990(const Call& c) { Globals& G = *now_; (void)c;   const double t1_36338 = num(c.fn->held_()[0]); const Value z_36343 = c.fn->held_()[1]; const Value r_36342 = c.fn->held_()[2]; const Value G14_36337 = c.fn->held_()[3]; const Value t2_36344 = c.fn->held_()[4]; const Value w_36341 = c.fn->held_()[5]; const Value d_36335 = c.fn->held_()[6]; const Value P14_36336 = c.fn->held_()[7]; const double run9_36339 = num(c.fn->held_()[8]);  Value t_36351 = c[0]; 
double dx_36352 = f4988(Jmin(num(t_36351), t1_36338), run9_36339, t1_36338); bool going2_36353 = less(t_36351, Value(t1_36338), 0); Value M6_36354 = listed({({ const Value t75187 = z_36343; ({ const Value t75188[] = {t_36351}; invoke(t75187, NM(6), SITE(47700), t75188, uint32_t(1)); }); }), ({ const Value t75189 = r_36342; ({ const Value t75190[] = {t_36351}; invoke(t75189, NM(6), SITE(47701), t75190, uint32_t(1)); }); })});
if (going2_36353) {
{
(void)({ const Value t75191 = M6_36354; ({ const Value t75192[] = {Value(function(w4991, "", 2, {G14_36337, Value(dx_36352)}, 2))}; invoke(t75191, NM(12), SITE(47702), t75192, uint32_t(1)); }); });
}
} else {
if (truthy(({ const Value t75193[] = {t_36351, t2_36344, add(t2_36344, Value(1.4))}; call(G.on6_4583, undefined, t75193, uint32_t(3)); }))) {
(void)({ Value t75194 = element(M6_36354, 1.0); Value t75195 = add(element(w_36341, 0.0), Value(0.1)); Value t75196 = add(element(w_36341, 1.0), Value(0.06)); f4710(t75194, t75195, t75196, made(SHAPE(768), {Value(1.0)})); });
}
}
return made(SHAPE(800), {({ Obj* t75197 = object(5); t75197->put(NM(193), Value(dx_36352)); t75197->put(NM(516), Value((dx_36352 / num(get(get(G14_36337, NM(330), SITE(47703)), NM(97), SITE(47704)))))); t75197->put(NM(445), Value((dx_36352 / num(get(get(G14_36337, NM(330), SITE(47705)), NM(97), SITE(47706)))))); t75197->put(NM(433), Value(0.0)); copyInto(t75197, ({ const Value t75198[] = {d_36335}; call(G.low7_4604, undefined, t75198, uint32_t(1)); })); Value{t75197}; }), ({ const Value t75199 = M6_36354; ({ const Value t75200[] = {global(NM(476), SITE(47707))}; invoke(t75199, NM(4), SITE(47708), t75200, uint32_t(1)); }); }), made(SHAPE(801), {Value(1.0), Value((less(t_36351, Value((num(get(z_36343, NM(93), SITE(47709))) - 1.4)), 1) ? 1.0 : 0.0))}), listed({({ const Value t75201[] = {d_36335, G14_36337, get(({ const Value t75202[] = {d_36335}; call(G.low7_4604, undefined, t75202, uint32_t(1)); }), NM(143), SITE(47710)), Value(dx_36352)}; call(G.ghost_4607, undefined, t75201, uint32_t(4)); })}), listed({Value(function(w4992, "", 1, {t_36351, t2_36344, G14_36337, z_36343, P14_36336}, 2))})});
}
// function 148392
Value w5145(const Call& c) { (void)c;   const Value wx_36883 = c.fn->held_()[0];  Value p3_36901 = c[0]; 
(void)({ const Value t76136 = p3_36901; ({ const Value t76137[] = {wx_36883, Value(1.12), Value(0.8), Value(0.82), ({ const Value t76138 = p3_36901; ({ const Value t76139[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.94), listed({Value(0.0), TX(4207)}), listed({Value(1.0), TX(4208)})}; invoke(t76138, NM(192), SITE(48389), t76139, uint32_t(6)); }); }), Value(0.0)}; invoke(t76136, NM(97), SITE(48390), t76137, uint32_t(6)); }); });
return undefined;
}
// draw 148576
Value w5185(const Call& c) { (void)c;   const Value X_37049 = c.fn->held_()[0]; const double arm3_37047 = num(c.fn->held_()[1]); const double L2_37048 = num(c.fn->held_()[2]); const double pump_37042 = num(c.fn->held_()[3]); const Value y_37040 = c.fn->held_()[4]; const Value G14_37039 = c.fn->held_()[5]; const Value d_37043 = c.fn->held_()[6]; const Value out7_37045 = c.fn->held_()[7];  Value p_37050 = c[0]; Value i_37051 = c[1]; Value t76396 = c[2]; if (t76396.undef()) t76396 = Value(object()); Value s2_37052 = t76396; 
(void)({ const Value t76397 = p_37050; ({ const Value t76398[] = {X_37049, Value(0.0), Value(function(w5186, "", 1, {Value(arm3_37047), Value(L2_37048), Value(pump_37042), i_37051, y_37040, s2_37052, G14_37039}, 2)), Value(0.0), d_37043, Value(1.0)}; invoke(t76397, NM(404), SITE(48512), t76398, uint32_t(6)); }); });
if (!equal(i_37051, ({ 0.0; undefined; }))) {
(void)({ const Value t76399 = p_37050; ({ const Value t76400[] = {Value((num(X_37049) - (num(d_37043) * num(out7_37045)))), y_37040, Value(function(w5187, "", 1, {i_37051, s2_37052}, 2)), ({ const Value t76401 = get(s2_37052, NM(2077), SITE(48513)); truthy(t76401) ? t76401 : Value(0.0); })}; invoke(t76399, NM(404), SITE(48514), t76400, uint32_t(4)); }); });
}
return undefined;
}
// sold 151324
Value f5295(Value c2_37536, Value d_37537) { Globals& G = *now_; 
const Value t77245 = c2_37536; needObject(t77245); Value P14_37538 = get(t77245, NM(601), SITE(49095)); Value G14_37539 = get(t77245, NM(398), SITE(49096)); Value a2_37540 = ({ const Value t77246[] = {P14_37538}; call(G.spot4_4736, undefined, t77246, uint32_t(1)); }); bool dealer2_37541 = equal(get(d_37537, NM(877), SITE(49097)), TX(4292)); Value b_37542 = (dealer2_37541 ? TX(4292) : (equal(get(d_37537, NM(877), SITE(49098)), TX(702)) ? TX(4139) : TX(3063))); Value f3_37543 = get(G14_37539, NM(330), SITE(49099)); Value z_37544 = ({ const Value t77247[] = {b_37542, add(a2_37540, Value(0.2))}; construct(G.Way2_4423, t77247, uint32_t(2)); }); Value X_37545 = add(({ Value t77248 = get(f3_37543, NM(0), SITE(49100)); add(t77248, get(f3_37543, NM(97), SITE(49101))); }), Value(0.2));
(void)({ const Value t77255 = ({ const Value t77253 = ({ const Value t77251 = ({ const Value t77249 = z_37544; ({ const Value t77250[] = {Value((-1.0))}; invoke(t77249, NM(613), SITE(49102), t77250, uint32_t(1)); }); }); ({ const Value t77252[] = {TX(743), Value(0.8)}; invoke(t77251, NM(890), SITE(49103), t77252, uint32_t(2)); }); }); ({ const Value t77254[] = {X_37545, Value(1.1)}; invoke(t77253, NM(886), SITE(49104), t77254, uint32_t(2)); }); }); ({ const Value t77256[] = {Value((-1.0))}; invoke(t77255, NM(613), SITE(49105), t77256, uint32_t(1)); }); });
Value kick_37546 = add(get(z_37544, NM(93), SITE(49106)), Value(0.45));
(void)({ const Value t77263 = ({ const Value t77261 = ({ const Value t77259 = ({ const Value t77257 = z_37544; ({ const Value t77258[] = {TX(746), Value(1.1)}; invoke(t77257, NM(890), SITE(49107), t77258, uint32_t(2)); }); }); ({ const Value t77260[] = {(dealer2_37541 ? TX(901) : TX(770)), Value(2.0), (dealer2_37541 ? made(SHAPE(92), {TX(82)}) : Value(object()))}; invoke(t77259, NM(890), SITE(49108), t77260, uint32_t(3)); }); }); ({ const Value t77262[] = {a2_37540, Value(1.2)}; invoke(t77261, NM(886), SITE(49109), t77262, uint32_t(2)); }); }); ({ const Value t77264[] = {Value(1.0)}; invoke(t77263, NM(613), SITE(49110), t77264, uint32_t(1)); }); });
Value t1_37547 = add(get(z_37544, NM(93), SITE(49111)), Value(1.6));
(void)({ const Value t77267 = ({ const Value t77265 = z_37544; ({ const Value t77266[] = {TX(45), Value(1.2)}; invoke(t77265, NM(890), SITE(49112), t77266, uint32_t(2)); }); }); ({ const Value t77268[] = {TX(48), Value(5.4)}; invoke(t77267, NM(890), SITE(49113), t77268, uint32_t(2)); }); });
Value t2_37548 = add(t1_37547, Value(3.4)); bool back4_37549 = equal(get(d_37537, NM(877), SITE(49114)), TX(3616)); Value len0_37550 = get(z_37544, NM(93), SITE(49115));
(void)({ const Value t77274 = ({ const Value t77271 = ({ const Value t77269 = z_37544; ({ const Value t77270[] = {Value((-1.0))}; invoke(t77269, NM(613), SITE(49116), t77270, uint32_t(1)); }); }); ({ const Value t77272[] = {(truthy(({ const Value t77273[] = {G14_37539}; call(G.pushed2_4741, undefined, t77273, uint32_t(1)); })) ? Value((num(get(get(G14_37539, NM(330), SITE(49117)), NM(0), SITE(49118))) - 0.25)) : get(G14_37539, NM(99), SITE(49119))), Value(1.6)}; invoke(t77271, NM(886), SITE(49120), t77272, uint32_t(2)); }); }); ({ const Value t77275[] = {Value(1.0)}; invoke(t77274, NM(82), SITE(49121), t77275, uint32_t(1)); }); });
Value go4_37551 = add(get(z_37544, NM(93), SITE(49122)), Value(0.4)); Value len_37552 = add(go4_37551, Value(3.4)); Value foot7_37553 = ({ const Value t77276[] = {G14_37539}; call(G.pushed2_4741, undefined, t77276, uint32_t(1)); }); bool girls_37554 = (equal(get(d_37537, NM(877), SITE(49123)), TX(702)) && !truthy(foot7_37553)); Value line8_37555 = ({ Value t77277 = made(SHAPE(922), {TX(4293), TX(4294), TX(4295), TX(4296)}); element(t77277, get(d_37537, NM(877), SITE(49124))); });
return made(SHAPE(920), {len_37552, ({ const Value t77278[] = {P14_37538, G14_37539}; call(G.look5_4737, undefined, t77278, uint32_t(2)); }), (girls_37554 ? listed({add(kick_37546, Value(2.2))}) : (truthy(foot7_37553) ? null : listed({add(go4_37551, Value(0.1))}))), Value((truthy(foot7_37553) ? 0.0 : (num(len_37552) - 0.1))), ({ Arr* t77279 = array(2); t77279->push(listed({(back4_37549 ? add(t1_37547, Value(0.9)) : add(kick_37546, Value(0.5))), b_37542, line8_37555})); spread(t77279, (equal(get(d_37537, NM(877), SITE(49125)), TX(702)) ? listed({listed({add(kick_37546, Value(3.6)), TX(702), TX(4297)})}) : (dealer2_37541 ? listed({listed({add(t1_37547, Value(1.2)), b_37542, TX(4298)})}) : Value(array())))); Value{t77279}; }), ({ Arr* t77280 = array(4); t77280->push(listed({kick_37546, TX(4132), Value(0.0), Value(0.6)})); t77280->push(listed({t1_37547, TX(674), Value(2.0), Value(0.7)})); t77280->push(listed({t2_37548, TX(932), Value(0.0), Value(0.7)})); spread(t77280, (truthy(foot7_37553) ? Value(array()) : listed({listed({get(z_37544, NM(93), SITE(49126)), TX(1047), Value(0.0), Value(0.4)})}))); Value{t77280}; }), Value(function(w5296, "at", 1, {G14_37539, go4_37551, z_37544, a2_37540, t1_37547, kick_37546, t2_37548, Value(back4_37549), Value(dealer2_37541), len0_37550, d_37537, f3_37543, Value(girls_37554), foot7_37553, b_37542, P14_37538}, 0))});
}
// function 151586
Value w5357(const Call& c) { (void)c;     Value c3_37759 = c[0]; 
return Value(!truthy(get(c3_37759, NM(1818), SITE(49393))));
}
// function 151770
Value w5363(const Call& c) { (void)c;   const Value f3_37768 = c.fn->held_()[0];  Value c3_37771 = c[0]; 
return Value(({ Value t77639 = get(c3_37771, NM(78), SITE(49413)); equal(t77639, get(get(f3_37768, NM(755), SITE(49414)), NM(78), SITE(49415))); }));
}
// function 223
Value w5494(const Call& c) { (void)c;     const Value t79633 = listOf(c[0]); Value k_38157 = element(t79633, 0.0); Value v_38158 = element(t79633, 1.0); 
return add(k_38157, Value(Jround(num(v_38158))));
}
// whirlUp 953
Value w5576(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_38533 = c[0]; Value X_38534 = c[1]; Value v_38535 = c[2]; Value rate_38536 = c[3]; Value z_38537 = c[4]; Value wide4_38538 = c[5]; 
if ((less(lengthOf(get(self, NM(156), SITE(52261)), SITE(52262)), Value(44.0), 1) || !truthy(get(self, NM(1427), SITE(52263))))) {
return undefined;
}
Value R3_38539 = ({ Value t80437 = get(K_38533, NM(344), SITE(52264)); element(t80437, get(K_38533, NM(345), SITE(52265))); }); double many4_38540 = ({ double t80444 = ({ double t80442 = ({ Value t80441 = ({ const Value t80438 = get(R3_38539, NM(859), SITE(52266)); truthy(t80438) ? t80438 : Value(0.0); }); (num(t80441) * num(({ const Value t80439[] = {Value(({ double t80440 = (num(get(K_38533, NM(244), SITE(52267))) * 1.6); (t80440 + (0.16 * (1.0 - num(get(K_38533, NM(240), SITE(52268)))))); }))}; call(G.clamp_25, undefined, t80439, uint32_t(1)); }))); }); (t80442 * (1.0 - num(get(K_38533, NM(300), SITE(52269))))); }); (t80444 * (1.0 - num(({ const Value t80443[] = {Value((num(get(get(K_38533, NM(91), SITE(52270)), NM(463), SITE(52271))) * 2.0))}; call(G.clamp_25, undefined, t80443, uint32_t(1)); })))); });
if (truthy(({ const Value t80449 = ({ const bool t80445 = (many4_38540 < 0.04); t80445 ? Value(t80445) : get(get(K_38533, NM(91), SITE(52272)), NM(427), SITE(52273)); }); truthy(t80449) ? t80449 : Value(({ Value t80448 = call(G.rnd_87, undefined, nullptr, uint32_t(0)); less(t80448, Value(({ double t80447 = ((num(rate_38536) * many4_38540) * 0.016); (t80447 * num(({ const Value t80446[] = {Value((std::fabs(num(v_38535)) / 30.0))}; call(G.clamp_25, undefined, t80446, uint32_t(1)); }))); })), 1); })); }))) {
return undefined;
}
(void)({ const Value t80450 = get(self, NM(156), SITE(52274)); ({ const Value t80451[] = {made(SHAPE(989), {X_38534, Value((0.1 + (0.35 * num(call(G.rnd_87, undefined, nullptr, uint32_t(0)))))), add(z_38537, Value((((num(call(G.rnd_87, undefined, nullptr, uint32_t(0))) - 0.4) * 2.0) * num(wide4_38538)))), Value((num(v_38535) * (0.25 + (0.4 * num(call(G.rnd_87, undefined, nullptr, uint32_t(0))))))), Value((1.2 + ({ double t80453 = (2.6 * num(call(G.rnd_87, undefined, nullptr, uint32_t(0)))); (t80453 * num(({ const Value t80452[] = {Value((std::fabs(num(v_38535)) / 30.0))}; call(G.clamp_25, undefined, t80452, uint32_t(1)); }))); }))), Value((num(call(G.rnd_87, undefined, nullptr, uint32_t(0))) * 6.0)), Value((5.0 + (9.0 * num(call(G.rnd_87, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((1.4 + (1.6 * num(call(G.rnd_87, undefined, nullptr, uint32_t(0)))))), Value(double(i32((num(call(G.rnd_87, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0)))})}; invoke(t80450, NM(5), SITE(52275), t80451, uint32_t(1)); }); });
return undefined;
}
// X 1907
double f5681(double i_39081, double a2_39067, double b_39068, Value w_39064) { 
return (((i_39081 - a2_39067) / ((b_39068 - 1.0) - a2_39067)) * num(w_39064));
}
// function 2884
Value w5773(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_39628 = c.fn->held_()[0]; const Value clk2_39174 = c.fn->held_()[1]; const Value clamp50_39176 = c.fn->held_()[2]; const Value N8_39633 = c.fn->held_()[3]; const Value hub2_39634 = c.fn->held_()[4];  Value f3_39635 = c[0]; Value i_39636 = c[1]; 
const Value t83074 = listOf(element(get(self, NM(1121), SITE(54250)), i_39636)); Value X_39637 = element(t83074, 0.0); Value y_39638 = element(t83074, 1.0);
(void)({ const Value t83075 = p_39628; ({ const Value t83076[] = {X_39637, add(y_39638, Value(4.0)), ({ const Value t83077[] = {Value(((-60.0) + (120.0 * num(({ const Value t83078[] = {f3_39635, Value((-0.02)), Value(1.02)}; call(clamp50_39176, undefined, t83078, uint32_t(3)); })))))}; call(clk2_39174, undefined, t83077, uint32_t(1)); }), TX(4808), Value(23.0), Value(2.6), N8_39633, Value(0.0), made(SHAPE(1035), {Value(1.0)})}; invoke(t83075, NM(522), SITE(54251), t83076, uint32_t(9)); }); });
(void)({ const Value t83079 = p_39628; ({ const Value t83080[] = {X_39637, add(y_39638, Value(4.0)), Value(5.4), hub2_39634}; invoke(t83079, NM(207), SITE(54252), t83080, uint32_t(4)); }); });
return undefined;
}
// function 4646
Value w5889(const Call& c) { Globals& G = *now_; (void)c;   const Value place6_40452 = c.fn->held_()[0];  Value k_40453 = c[0]; 
return Value((equal(get(element(G.KITS_161, k_40453), NM(897), SITE(55350)), place6_40452) || equal(get(element(G.KITS_161, k_40453), NM(1344), SITE(55351)), place6_40452)));
}
// live 5643
Value w5981(const Call& c) { Globals& G = *now_; (void)c;     Value p_41030 = c[0]; Value S37_41031 = c[1]; Value D9_41032 = c[2]; Value v_41033 = c[3]; 
Value t_41034 = get(v_41033, NM(93), SITE(56237));
(void)({ const Value t86375 = p_41030; ({ const Value t86376[] = {Value((-109.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t86377[] = {t_41034, D9_41032}; call(G.press_181, undefined, t86377, uint32_t(2)); }), TX(5251)}; invoke(t86375, NM(2438), SITE(56238), t86376, uint32_t(7)); }); });
(void)({ const Value t86378 = p_41030; ({ const Value t86379[] = {Value((-61.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t86380[] = {t_41034}; call(G.oilP_177, undefined, t86380, uint32_t(1)); }), TX(5251)}; invoke(t86378, NM(2438), SITE(56239), t86379, uint32_t(7)); }); });
(void)({ const Value t86381 = p_41030; ({ const Value t86382[] = {Value((-109.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t86383[] = {t_41034}; call(G.water_179, undefined, t86383, uint32_t(1)); }), TX(5251)}; invoke(t86381, NM(2438), SITE(56240), t86382, uint32_t(7)); }); });
(void)({ const Value t86384 = p_41030; ({ const Value t86385[] = {Value((-61.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t86386[] = {t_41034, D9_41032}; call(G.fuel_180, undefined, t86386, uint32_t(2)); }), TX(5251)}; invoke(t86384, NM(2438), SITE(56241), t86385, uint32_t(7)); }); });
(void)({ const Value t86387 = p_41030; ({ const Value t86388[] = {get(v_41033, NM(57), SITE(56242)), Value(33.0), Value(61.5), Value(18.0), ({ const Value t86389 = v_41033; ({ const Value t86390[] = {TX(5587), TX(5593)}; invoke(t86389, NM(196), SITE(56243), t86390, uint32_t(2)); }); }), ({ Obj* t86391 = object(2); copyInto(t86391, G.SANS_189); t86391->put(NM(2402), Value(19.0)); Value{t86391}; })}; invoke(t86387, NM(2432), SITE(56244), t86388, uint32_t(6)); }); });
(void)({ const Value t86392 = p_41030; ({ const Value t86393[] = {get(v_41033, NM(867), SITE(56245)), Value(61.0), Value(57.0), Value(13.0), TX(5587), ({ Obj* t86394 = object(2); copyInto(t86394, G.SANS_189); t86394->put(NM(2402), Value(32.0)); Value{t86394}; })}; invoke(t86392, NM(2432), SITE(56246), t86393, uint32_t(6)); }); });
(void)({ const Value t86395 = p_41030; ({ const Value t86396[] = {get(v_41033, NM(2441), SITE(56247)), Value(61.0), Value(69.6), Value(6.4), TX(5590), made(SHAPE(1028), {Value(1.0), Value(32.0)})}; invoke(t86395, NM(60), SITE(56248), t86396, uint32_t(6)); }); });
(void)({ const Value t86397 = p_41030; ({ const Value t86398[] = {Value(50.0), Value(3.0), ({ const Value t86399 = p_41030; ({ const Value t86400[] = {S37_41031, get(v_41033, NM(28), SITE(56249))}; invoke(t86399, NM(1353), SITE(56250), t86400, uint32_t(2)); }); }), TX(4808), Value(79.0), Value(5.0), TX(5251), Value(0.0), made(SHAPE(1075), {TX(5587)})}; invoke(t86397, NM(522), SITE(56251), t86398, uint32_t(9)); }); });
Value x_41035 = get(p_41030, NM(0), SITE(56252));
(void)({ const Value t86401 = p_41030; ({ const Value t86402[] = {Value(50.0), Value(3.0), Value(17.0), TX(5594)}; invoke(t86401, NM(207), SITE(56253), t86402, uint32_t(4)); }); });
(void)({ const Value t86403 = p_41030; ({ const Value t86404[] = {Value(50.0), Value(3.0), Value(17.0), Value(1.2), TX(5585)}; invoke(t86403, NM(306), SITE(56254), t86404, uint32_t(5)); }); });
(void)({ const Value t86405 = x_41035; invoke(t86405, NM(54), SITE(56255), nullptr, uint32_t(0)); });
(void)({ const Value t86406 = x_41035; ({ const Value t86407[] = {Value(50.0), Value(3.0)}; invoke(t86406, NM(153), SITE(56256), t86407, uint32_t(2)); }); });
(void)({ const Value t86408 = x_41035; ({ const Value t86409[] = {get(D9_41032, NM(335), SITE(56257))}; invoke(t86408, NM(526), SITE(56258), t86409, uint32_t(1)); }); });
(void)({ const Value t86410 = TX(5595); set(x_41035, NM(49), t86410, SITE(56259)); t86410; });
(void)({ const Value t86411 = x_41035; invoke(t86411, NM(132), SITE(56260), nullptr, uint32_t(0)); });
{ double i_41036 = 0.0;
for (; (i_41036 < 3.0); (i_41036 = (i_41036 + 1.0))) {
{
double a2_41037 = (({ double t86413 = i_41036; (t86413 * G.TAU3_166); }) / 3.0); double b_41038 = (a2_41037 + (G.TAU3_166 / 3.0)); double m3_41039 = (a2_41037 + (G.TAU3_166 / 6.0));
if (!truthy(i_41036)) {
(void)({ const Value t86414 = x_41035; ({ const Value t86415[] = {Value((std::cos(a2_41037) * 15.0)), Value((std::sin(a2_41037) * 15.0))}; invoke(t86414, NM(139), SITE(56261), t86415, uint32_t(2)); }); });
}
(void)({ const Value t86416 = x_41035; ({ const Value t86417[] = {Value((std::cos(m3_41039) * 13.0)), Value((std::sin(m3_41039) * 13.0)), Value((std::cos(b_41038) * 15.0)), Value((std::sin(b_41038) * 15.0))}; invoke(t86416, NM(322), SITE(56262), t86417, uint32_t(4)); }); });
}
} }
(void)({ const Value t86418 = x_41035; invoke(t86418, NM(134), SITE(56263), nullptr, uint32_t(0)); });
(void)({ const Value t86419 = x_41035; invoke(t86419, NM(61), SITE(56264), nullptr, uint32_t(0)); });
(void)({ const Value t86420 = p_41030; ({ const Value t86421[] = {Value(50.0), Value(3.0), Value(5.4), TX(5594)}; invoke(t86420, NM(207), SITE(56265), t86421, uint32_t(4)); }); });
(void)({ const Value t86422 = p_41030; ({ const Value t86423[] = {Value(50.0), Value(3.0), Value(5.4), Value(1.2), TX(5436)}; invoke(t86422, NM(306), SITE(56266), t86423, uint32_t(5)); }); });
return undefined;
}
// X 6681
Value w6079(const Call& c) { (void)c;     Value f3_41494 = c[0]; 
return Value(((-132.0) + (152.0 * num(f3_41494))));
}
// pos 6870
Value w6102(const Call& c) { Globals& G = *now_; (void)c;     Value S37_41582 = c[0]; Value r_41583 = c[1]; 
return listed({Value((-13.0)), Value((56.0 - (112.0 * num(({ const Value t88159[] = {Value((num(r_41583) / num(get(S37_41582, NM(252), SITE(57396)))))}; call(G.clamp3_167, undefined, t88159, uint32_t(1)); }))))), Value(1.0), Value(0.0)});
}
// n 7567
Value w6147(const Call& c) { (void)c;     Value r_41820 = c[0]; 
return Value((1.0 + double(i32((num(({ const Value t88795[] = {Value(4.0)}; call(r_41820, undefined, t88795, uint32_t(1)); })) * 2.0)) | i32(0.0))));
}
// bezierCurveTo 8709
Value w6187(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_41982 = c[0]; Value b_41983 = c[1]; Value d_41984 = c[2]; Value e_41985 = c[3]; Value x_41986 = c[4]; Value y_41987 = c[5]; 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = true);
(void)(G.ax_291 = x_41986);
(void)(G.ay_292 = y_41987);
(void)({ const Value t89003[] = {Value((num(add(a2_41982, d_41984)) / 2.0)), Value((num(add(b_41983, e_41985)) / 2.0))}; call(G.see_287, undefined, t89003, uint32_t(2)); });
(void)({ const Value t89004[] = {x_41986, y_41987}; call(G.see_287, undefined, t89004, uint32_t(2)); });
(void)({ const Value t89005 = get(G.P_274, NM(334), SITE(58071)); ({ const Value t89006[] = {self, a2_41982, b_41983, d_41984, e_41985, x_41986, y_41987}; invoke(t89005, NM(272), SITE(58072), t89006, uint32_t(7)); }); });
return undefined;
}
// westerlight 9642
Value w6257(const Call& c) { Globals& G = *now_; (void)c;     Value K_42363 = c[0]; Value i_42364 = c[1]; Value T4_42365 = c[2]; 
const Value t89917 = K_42363; needObject(t89917); Value c2_42366 = get(t89917, NM(99), SITE(58752)); Value L2_42367 = get(t89917, NM(190), SITE(58753)); Value m3_42368 = get(T4_42365, NM(191), SITE(58754)); Value y_42369 = ({ const Value t89918 = K_42363; ({ const Value t89919[] = {Value(5.5), get(i_42364, NM(74), SITE(58755))}; invoke(t89918, NM(261), SITE(58756), t89919, uint32_t(2)); }); }); Value P14_42370 = ({ const Value t89920[] = {K_42363, get(T4_42365, NM(76), SITE(58757)), y_42369, m3_42368, get(T4_42365, NM(195), SITE(58758))}; call(G.pen_333, undefined, t89920, uint32_t(5)); });
(void)({ const double t89921 = 0.8; set(get(K_42363, NM(99), SITE(58759)), NM(135), Value(t89921), SITE(58760)); t89921; });
(void)({ const Value t89922 = P14_42370; ({ const Value t89923[] = {listed({listed({Value((-75.0)), Value((-5.0))}), listed({Value((-42.0)), Value(0.0)}), listed({Value(42.0), Value(0.0)}), listed({Value(80.0), Value((-5.0))})}), get(T4_42365, NM(1106), SITE(58761))}; invoke(t89922, NM(203), SITE(58762), t89923, uint32_t(2)); }); });
for (Walk t89924(listed({Value((-29.0)), Value(17.0)})); t89924.next();) { Value a2_42373 = t89924.now();
{
(void)({ const Value t89925 = P14_42370; ({ const Value t89926[] = {a2_42373, Value(0.0), Value(12.0), Value(4.0), ({ const Value t89927 = T4_42365; ({ const Value t89928[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; invoke(t89927, NM(197), SITE(58763), t89928, uint32_t(1)); }); })}; invoke(t89925, NM(204), SITE(58764), t89926, uint32_t(5)); }); });
(void)({ const Value t89929 = P14_42370; ({ const Value t89930[] = {listed({listed({Value((num(a2_42373) - 0.6)), Value(4.0)}), listed({add(a2_42373, Value(2.6)), Value(8.4)}), listed({add(a2_42373, Value(9.4)), Value(8.4)}), listed({add(a2_42373, Value(12.6)), Value(4.0)})}), ({ const Value t89931 = T4_42365; ({ const Value t89932[] = {(less(get(K_42363, NM(300), SITE(58765)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(132.0), Value(74.0), Value(60.0)}))}; invoke(t89931, NM(197), SITE(58766), t89932, uint32_t(1)); }); })}; invoke(t89929, NM(203), SITE(58767), t89930, uint32_t(2)); }); });
}
}
double H5_42371 = 34.0;
{ double e_42375 = 0.0;
for (; (e_42375 < 7.0); (e_42375 = (e_42375 + 1.0))) {
{
double b_42376 = ((e_42375 * H5_42371) / 7.0); double q2_42377 = (((e_42375 + 1.0) * H5_42371) / 7.0);
(void)({ const Value t89934 = P14_42370; ({ const Value t89935[] = {listed({listed({Value((-num(f6258(b_42376, H5_42371)))), Value(b_42376)}), listed({Value((-num(f6258(q2_42377, H5_42371)))), Value(q2_42377)}), listed({f6258(q2_42377, H5_42371), Value(q2_42377)}), listed({f6258(b_42376, H5_42371), Value(b_42376)})}), ({ const Value t89936 = T4_42365; ({ const Value t89937[] = {(truthy(double(i32(e_42375) & i32(1.0))) ? listed({Value(184.0), Value(56.0), Value(48.0)}) : listed({Value(224.0), Value(222.0), Value(214.0)}))}; invoke(t89936, NM(197), SITE(58768), t89937, uint32_t(1)); }); }), Value(false)}; invoke(t89934, NM(203), SITE(58769), t89935, uint32_t(3)); }); });
}
} }
(void)({ const Value t89938 = P14_42370; ({ const Value t89939[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-2.5)), Value(H5_42371)}), listed({Value(2.5), Value(H5_42371)}), listed({Value(4.2), Value(0.0)})})}), get(T4_42365, NM(195), SITE(58770)), Value(0.8)}; invoke(t89938, NM(205), SITE(58771), t89939, uint32_t(3)); }); });
(void)({ const Value t89940 = P14_42370; ({ const Value t89941[] = {Value((-3.4)), Value(H5_42371), Value(6.8), Value(0.8), ({ const Value t89942 = T4_42365; ({ const Value t89943[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t89942, NM(197), SITE(58772), t89943, uint32_t(1)); }); })}; invoke(t89940, NM(204), SITE(58773), t89941, uint32_t(5)); }); });
(void)({ const Value t89944 = P14_42370; ({ const Value t89945[] = {Value((-1.8)), Value((H5_42371 + 0.8)), Value(3.6), Value(3.2), ({ const Value t89946 = K_42363; ({ const Value t89947[] = {({ const Value t89948 = K_42363; ({ const Value t89949[] = {({ const Value t89950 = L2_42367; ({ const Value t89951[] = {listed({Value(120.0), Value(136.0), Value(142.0)})}; invoke(t89950, NM(229), SITE(58774), t89951, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), ({ const Value t89952 = L2_42367; ({ const Value t89953[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t89952, NM(171), SITE(58775), t89953, uint32_t(4)); }); })}; invoke(t89948, NM(189), SITE(58776), t89949, uint32_t(3)); }); })}; invoke(t89946, NM(188), SITE(58777), t89947, uint32_t(1)); }); })}; invoke(t89944, NM(204), SITE(58778), t89945, uint32_t(5)); }); });
(void)({ const Value t89954 = P14_42370; ({ const Value t89955[] = {listed({listed({Value((-2.1)), Value((H5_42371 + 4.0))}), listed({Value(0.0), Value((H5_42371 + 6.4))}), listed({Value(2.1), Value((H5_42371 + 4.0))})}), ({ const Value t89956 = T4_42365; ({ const Value t89957[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t89956, NM(197), SITE(58779), t89957, uint32_t(1)); }); })}; invoke(t89954, NM(203), SITE(58780), t89955, uint32_t(2)); }); });
if (less(get(L2_42367, NM(179), SITE(58781)), Value(0.01), 1)) {
{
double t_42378 = Jmod(num(get(K_42363, NM(94), SITE(58782))), 3.0); double on13_42379 = ((t_42378 < 1.0) ? 1.0 : 0.12); Value yy_42380 = ({ const Value t89958 = P14_42370; ({ const Value t89959[] = {Value((H5_42371 + 2.4))}; invoke(t89958, NM(198), SITE(58783), t89959, uint32_t(1)); }); }); Value g_42381 = ({ const Value t89960 = c2_42366; ({ const Value t89961[] = {get(T4_42365, NM(76), SITE(58784)), yy_42380, Value(0.0), get(T4_42365, NM(76), SITE(58785)), yy_42380, Value(30.0)}; invoke(t89960, NM(236), SITE(58786), t89961, uint32_t(6)); }); });
(void)({ const Value t89962 = g_42381; ({ const Value t89963[] = {Value(0.0), ({ const Value t89964 = K_42363; ({ const Value t89965[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(((0.55 * num(({ const Value t89966 = L2_42367; ({ const Value t89967[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t89966, NM(171), SITE(58787), t89967, uint32_t(4)); }); }))) * on13_42379))}; invoke(t89964, NM(188), SITE(58788), t89965, uint32_t(2)); }); })}; invoke(t89962, NM(226), SITE(58789), t89963, uint32_t(2)); }); });
(void)({ const Value t89968 = g_42381; ({ const Value t89969[] = {Value(1.0), ({ const Value t89970 = K_42363; ({ const Value t89971[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.0)}; invoke(t89970, NM(188), SITE(58790), t89971, uint32_t(2)); }); })}; invoke(t89968, NM(226), SITE(58791), t89969, uint32_t(2)); }); });
(void)({ const Value t89972 = g_42381; set(c2_42366, NM(49), t89972, SITE(58792)); t89972; });
(void)({ const Value t89973 = c2_42366; ({ const Value t89974[] = {Value((num(get(T4_42365, NM(76), SITE(58793))) - 30.0)), Value((num(yy_42380) - 30.0)), Value(60.0), Value(60.0)}; invoke(t89973, NM(235), SITE(58794), t89974, uint32_t(4)); }); });
}
}
return undefined;
}
// lo 9718
Value f6277(double X_42478, Value PY_42440, Value land_42438, Value n3_42426, Value f3_42446, double dx2_42471, double z2_42466) { 
return ({ const Value t90203[] = {({ Value t90207 = get(({ Value t90204 = get(land_42438, NM(573), SITE(58960)); element(t90204, add(n3_42426, Value(1.0))); }), NM(155), SITE(58961)); element(t90207, ({ const Value t90205 = land_42438; ({ const Value t90206[] = {add(n3_42426, Value(1.0)), f3_42446, Value(Jround((X_42478 / dx2_42471)))}; invoke(t90205, NM(1345), SITE(58962), t90206, uint32_t(3)); }); })); }), Value(z2_42466)}; call(PY_42440, undefined, t90203, uint32_t(2)); });
}
// h4 10483
Value f6335(double q2_42780, Value T4_42772, Box* e_42777) { Globals& G = *now_; 
return ({ const Value t90912[] = {get(T4_42772, NM(192), SITE(59345)), e_42777->v, Value((q2_42780 + 60.0))}; call(G.hash_29, undefined, t90912, uint32_t(3)); });
}
// sure 10543
Value w6346(const Call& c) { Globals& G = *now_; (void)c;   const Value K_42806 = c.fn->held_()[0]; const Value z_42808 = c.fn->held_()[1];  Value g_42821 = c[0]; 
return ({ const Value t90970[] = {K_42806, Value((equal(z_42808, Value(900.0)) ? 620.0 : 330.0)), g_42821, Value(104.0)}; call(G.kindAt_373, undefined, t90970, uint32_t(4)); });
}
// function 10577
Value w6354(const Call& c) { Globals& G = *now_; (void)c;   const Value K_42852 = c.fn->held_()[0]; const Value i_42853 = c.fn->held_()[1];  Value z_42854 = c[0]; 
(void)({ const Value t91050[] = {K_42852, add(get(i_42853, NM(81), SITE(59457)), Value(40.0)), z_42854, TX(927), TX(5982)}; call(G.cab_397, undefined, t91050, uint32_t(5)); });
for (Walk t91051(listed({Value(0.0), Value(1.0)})); t91051.next();) { Value e_42855 = t91051.now();
{
Value P14_42856 = f89(K_42852, made(SHAPE(29), {({ const Value t91052 = K_42852; ({ const Value t91053[] = {Value(({ double t91054 = (num(get(i_42853, NM(81), SITE(59458))) - 40.0); (t91054 + (num(e_42855) * 26.0)); })), z_42854}; invoke(t91052, NM(260), SITE(59459), t91053, uint32_t(2)); }); }), add(({ const Value t91055 = K_42852; ({ const Value t91056[] = {({ const Value t91057 = get(K_42852, NM(62), SITE(59460)); ({ const Value t91058[] = {Value(({ double t91059 = (num(get(i_42853, NM(81), SITE(59461))) - 40.0); (t91059 + (num(e_42855) * 26.0)); })), z_42854}; invoke(t91057, NM(6), SITE(59462), t91058, uint32_t(2)); }); }), z_42854}; invoke(t91055, NM(261), SITE(59463), t91056, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t91060 = get(K_42852, NM(154), SITE(59464)); (num(t91060) / num(add(z_42854, get(K_42852, NM(249), SITE(59465))))); })), ({ const Value t91061[] = {K_42852, z_42854}; call(G.matAt_381, undefined, t91061, uint32_t(2)); }), ({ const Value t91062 = K_42852; ({ const Value t91063[] = {get(K_42852, NM(195), SITE(59466)), Value(0.5)}; invoke(t91062, NM(188), SITE(59467), t91063, uint32_t(2)); }); }), Value(function(w6355, "r", 1, {i_42853, e_42855}, 2))}), undefined);
(void)({ const Value t91064 = P14_42856; ({ const Value t91065[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(1.1), listed({Value(186.0), Value(50.0), Value(46.0)})}; invoke(t91064, NM(204), SITE(59468), t91065, uint32_t(5)); }); });
(void)({ const Value t91066 = P14_42856; ({ const Value t91067[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t91068 = K_42852; ({ const Value t91069[] = {({ const Value t91070 = K_42852; ({ const Value t91071[] = {({ const Value t91072 = get(K_42852, NM(190), SITE(59469)); ({ const Value t91073[] = {listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t91072, NM(229), SITE(59470), t91073, uint32_t(1)); }); }), G.WARM3_262, Value((0.8 * num(({ const Value t91074 = get(K_42852, NM(190), SITE(59471)); ({ const Value t91075[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t91074, NM(171), SITE(59472), t91075, uint32_t(4)); }); }))))}; invoke(t91070, NM(189), SITE(59473), t91071, uint32_t(3)); }); })}; invoke(t91068, NM(188), SITE(59474), t91069, uint32_t(1)); }); })}; invoke(t91066, NM(204), SITE(59475), t91067, uint32_t(5)); }); });
(void)({ const Value t91076 = P14_42856; ({ const Value t91077[] = {listed({listed({Value((-2.7)), Value(2.3)}), listed({Value((-2.4)), Value(3.0)}), listed({Value(2.4), Value(3.0)}), listed({Value(2.7), Value(2.3)})}), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t91076, NM(203), SITE(59476), t91077, uint32_t(2)); }); });
(void)({ const Value t91078 = P14_42856; ({ const Value t91079[] = {(truthy(e_42855) ? TX(5983) : TX(5984)), Value(0.0), Value(0.28), Value(0.95)}; invoke(t91078, NM(60), SITE(59477), t91079, uint32_t(4)); }); });
}
}
return undefined;
}
// P14 11468
Value f6416(double t_43302, Value z_43296, double z2_43298, Value i_43291, double up6_43297, Value K_43290, double w_43299) { Globals& G = *now_; 
Value Z5_43303 = ({ const Value t92236[] = {z_43296, Value(z2_43298), Value(t_43302)}; call(G.mix_26, undefined, t92236, uint32_t(3)); }); Value X_43304 = ({ Value t92237 = add(get(i_43291, NM(81), SITE(60263)), Value(((up6_43297 * 150.0) * t_43302))); add(t92237, Value(((26.0 * std::sin(num(add(Value((t_43302 * 7.0)), get(i_43291, NM(72), SITE(60264)))))) * t_43302))); });
return listed({({ const Value t92238 = K_43290; ({ const Value t92239[] = {X_43304, Z5_43303}; invoke(t92238, NM(260), SITE(60265), t92239, uint32_t(2)); }); }), ({ const Value t92240 = K_43290; ({ const Value t92241[] = {add(({ const Value t92242 = get(K_43290, NM(62), SITE(60266)); ({ const Value t92243[] = {X_43304, Z5_43303}; invoke(t92242, NM(6), SITE(60267), t92243, uint32_t(2)); }); }), Value(1.0)), Z5_43303}; invoke(t92240, NM(261), SITE(60268), t92241, uint32_t(2)); }); }), Value((({ double t92244 = (w_43299 * num(get(K_43290, NM(154), SITE(60269)))); (t92244 / num(add(Z5_43303, get(K_43290, NM(249), SITE(60270))))); }) * (0.7 + (0.3 * std::cos((t_43302 * 5.0))))))});
}
// dug 14844
Value w6646(const Call& c) { (void)c;     Value K_45008 = c[0]; 
return ({ const Value t97234 = get(({ Value t97232 = get(K_45008, NM(344), SITE(63549)); element(t97232, get(K_45008, NM(345), SITE(63550))); }), NM(346), SITE(63551)); truthy(t97234) ? t97234 : get(({ Value t97233 = get(K_45008, NM(344), SITE(63552)); element(t97233, get(K_45008, NM(347), SITE(63553))); }), NM(346), SITE(63554)); });
}
// function 18831
Value w6862(const Call& c) { (void)c;   const Value s2_45864 = c.fn->held_()[0];  Value o_45877 = c[0]; 
return ({ const Value t99385 = ({ const Value t99383 = ({ const Value t99382 = ({ const Value t99381 = ({ const Value t99380 = get(o_45877, NM(2536), SITE(65064)); !truthy(t99380) ? t99380 : Value(less(get(o_45877, NM(85), SITE(65065)), Value(0.0), 1)); }); !truthy(t99381) ? t99381 : Value(!truthy(get(o_45877, NM(497), SITE(65066)))); }); !truthy(t99382) ? t99382 : Value(((num(get(o_45877, NM(81), SITE(65067))) - num(s2_45864)) < 260.0)); }); !truthy(t99383) ? t99383 : Value(((num(get(o_45877, NM(81), SITE(65068))) - num(s2_45864)) > (-650.0))); }); !truthy(t99385) ? t99385 : Value((({ Value t99384 = get(o_45877, NM(81), SITE(65069)); less(t99384, add(s2_45864, Value(30.0)), 0); }) || less(get(o_45877, NM(6), SITE(65070)), Value(0.1), 1))); });
}
// keep 19566
Value w6939(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46280 = c[0]; 
if (truthy(({ const Value t100444 = ({ const Value t100441 = ({ const Value t100439 = ({ const Value t100438 = ({ const Value t100437 = ({ const Value t100436 = ({ const bool t100435 = (!truthy(get(o_46280, NM(1949), SITE(66211))) || less(get(o_46280, NM(85), SITE(66212)), Value(0.0), 0)); t100435 ? Value(t100435) : get(o_46280, NM(497), SITE(66213)); }); truthy(t100436) ? t100436 : get(o_46280, NM(547), SITE(66214)); }); truthy(t100437) ? t100437 : get(o_46280, NM(2514), SITE(66215)); }); truthy(t100438) ? t100438 : get(o_46280, NM(896), SITE(66216)); }); truthy(t100439) ? t100439 : get(o_46280, NM(119), SITE(66217)); }); truthy(t100441) ? t100441 : Value(({ Value t100440 = get(o_46280, NM(2408), SITE(66218)); !equal(t100440, ({ 0.0; undefined; })); })); }); truthy(t100444) ? t100444 : ({ const Value t100442 = get(self, NM(156), SITE(66219)); ({ const Value t100443[] = {o_46280}; invoke(t100442, NM(241), SITE(66220), t100443, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t100445 = get(self, NM(156), SITE(66221)); ({ const Value t100446[] = {o_46280}; invoke(t100445, NM(5), SITE(66222), t100446, uint32_t(1)); }); });
if (({ Value t100447 = lengthOf(get(self, NM(156), SITE(66223)), SITE(66224)); less(t100447, Value(G.MOST3_632), 1); })) {
{
Value s2_46281 = get(get(self, NM(798), SITE(66225)), NM(81), SITE(66226));
Box* far6_46282 = box(Value(0.0));
(void)({ const Value t100448 = get(self, NM(156), SITE(66227)); ({ const Value t100449[] = {Value(function(w6940, "", 2, {s2_46281, Value(reinterpret_cast<uint64_t>(far6_46282), 0), self}, 2))}; invoke(t100448, NM(12), SITE(66228), t100449, uint32_t(1)); }); });
(void)({ const Value t100450 = get(self, NM(156), SITE(66229)); ({ const Value t100451[] = {far6_46282->v, Value(1.0)}; invoke(t100450, NM(284), SITE(66230), t100451, uint32_t(2)); }); });
}
}
return undefined;
}
// ahead 19896
Value w6980(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_46477 = c[0]; Value t100880 = c[1]; if (t100880.undef()) t100880 = Value(1.0); Value secs_46478 = t100880; 
return Value((Jmax(110.0, (std::fabs(num(v_46477)) * 6.5)) * num(secs_46478)));
}
// wai 21791
Value w7147(const Call& c) { Globals& G = *now_; (void)c;     Value t_47231 = c[0]; 
return made(SHAPE(1260), {listed({Value(0.2), Value((-0.08))}), listed({Value(0.19), Value((-0.09))}), Value((0.4 * num(({ const Value t103171[] = {t_47231, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_679, undefined, t103171, uint32_t(4)); })))), Value((0.1 * num(({ const Value t103172[] = {t_47231, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_679, undefined, t103172, uint32_t(4)); }))))});
}
// function 25367
Value w7238(const Call& c) { (void)c;     Value p_47521 = c[0]; 
return element(p_47521, 1.0);
}
// hx2 26148
Value w7316(const Call& c) { (void)c;     Value v_47836 = c[0]; 
return (equal(Value(kindOf(v_47836)), TX(86)) ? ({ const Value t104281 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t104282[] = {Value(function(w7317, "", 1, {v_47836}, 2))}; invoke(t104281, NM(41), SITE(69790), t104282, uint32_t(1)); }); }) : v_47836);
}
// berth 27135
Value w7386(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lane3_48054 = c[0]; Value len_48055 = c[1]; Value t105164 = c[2]; if (t105164.undef()) t105164 = Value(less(({ const Value t105165 = self; invoke(t105165, NM(97), SITE(70496), nullptr, uint32_t(0)); }), Value(0.3), 0)); Value ahead2_48056 = t105164; Value t105166 = c[3]; if (t105166.undef()) t105166 = null; Value but_48057 = t105166; 
Value i_48058 = get(self, NM(78), SITE(70497)); bool rest5_48059 = equal(get(i_48058, NM(9), SITE(70498)), TX(18)); Value us_48060 = (less(get(self, NM(850), SITE(70500)), Value(0.0), 3) ? get(self, NM(850), SITE(70499)) : Value(2.0)); Value l_48061 = ({ const Value t105169 = ({ const Value t105167 = get(self, NM(156), SITE(70501)); ({ const Value t105168[] = {Value(function(w7387, "", 1, {but_48057, lane3_48054}, 2))}; invoke(t105167, NM(4), SITE(70502), t105168, uint32_t(1)); }); }); ({ const Value t105170[] = {Value(function(w7388, "", 1, {lane3_48054, self}, 2))}; invoke(t105169, NM(41), SITE(70503), t105170, uint32_t(1)); }); });
if (truthy(({ const Value t105172 = ({ const Value t105171 = get(self, NM(815), SITE(70504)); !truthy(t105171) ? t105171 : Value(equal(lane3_48054, TX(6199))); }); !truthy(t105172) ? t105172 : Value(less(get(get(self, NM(815), SITE(70505)), NM(820), SITE(70506)), Value(4.0), 1)); }))) {
(void)({ const Value t105173 = l_48061; ({ const Value t105174[] = {listed({get(get(self, NM(815), SITE(70507)), NM(81), SITE(70508)), get(get(self, NM(815), SITE(70509)), NM(11), SITE(70510))})}; invoke(t105173, NM(5), SITE(70511), t105174, uint32_t(1)); }); });
}
if (rest5_48059) {
{
for (Walk t105175(get(self, NM(156), SITE(70512))); t105175.next();) { Value g_48069 = t105175.now();
if (truthy(get(g_48069, NM(2621), SITE(70513)))) {
(void)({ const Value t105176 = l_48061; ({ const Value t105177[] = {listed({get(g_48069, NM(81), SITE(70514)), Value((num(get(g_48069, NM(11), SITE(70515))) - 4.0))})}; invoke(t105176, NM(5), SITE(70516), t105177, uint32_t(1)); }); });
}
}
}
}
Value docks_48063 = (rest5_48059 ? listed({Value(4.0), Value(3.0), Value(0.0)}) : ({ const Value t105182 = ({ const Value t105181 = ({ Arr* t105178 = array(1); spread(t105178, ({ const Value t105180 = ({ const Value t105179[] = {get(G.STOP_527, NM(842), SITE(70518))}; call(global(NM(126), SITE(70517)), undefined, t105179, uint32_t(1)); }); invoke(t105180, NM(415), SITE(70519), nullptr, uint32_t(0)); })); Value{t105178}; }); invoke(t105181, NM(177), SITE(70520), nullptr, uint32_t(0)); }); ({ const Value t105183[] = {Value(function(w7392, "", 1, {lane3_48054, us_48060, ahead2_48056}, 2))}; invoke(t105182, NM(4), SITE(70521), t105183, uint32_t(1)); }); })); Value beside4_48065 = Value(function(w7394, "beside4", 1, {len_48055, l_48061, self}, 2));
for (Walk t105184(docks_48063); t105184.next();) { Value q2_48079 = t105184.now();
{
Box* x_48080 = box(f7393(q2_48079, i_48058));
for (Walk t105185(l_48061); t105185.next();) { const Value t105186 = listOf(t105185.now()); Value s2_48081 = element(t105186, 0.0); Value n3_48082 = element(t105186, 1.0); Value t105187 = element(t105186, 2.0); if (t105187.undef()) t105187 = Value(0.0); Value in__48083 = t105187;
if (less(s2_48081, x_48080->v, 1)) {
(void)(x_48080->v = Value(({ Value t105191 = x_48080->v; Jmin(num(t105191), ({ double t105190 = (num(s2_48081) - (num(add(n3_48082, len_48055)) / 2.0)); (t105190 - ({ double t105189 = G.KEEP3_818; Jmax(Jmax(t105189, num(add(({ const Value t105188[] = {len_48055}; call(G.need_839, undefined, t105188, uint32_t(1)); }), Value(0.15)))), num(in__48083)); })); })); })));
}
}
if (truthy(({ const Value t105203 = ({ const Value t105198 = ({ const Value t105195 = ({ const bool t105193 = (({ Value t105192 = f7393(q2_48079, i_48058); (num(t105192) - num(x_48080->v)); }) < 1.6); !t105193 ? Value(t105193) : f7390(x_48080->v, l_48061, len_48055, lane3_48054, rest5_48059); }); !truthy(t105195) ? t105195 : Value(((!equal(lane3_48054, TX(1089)) || rest5_48059) || !truthy(({ const Value t105194[] = {x_48080->v}; call(beside4_48065, undefined, t105194, uint32_t(1)); })))); }); !truthy(t105198) ? t105198 : ({ const bool t105197 = (!equal(lane3_48054, TX(6199)) || rest5_48059); t105197 ? Value(t105197) : ({ const Value t105196[] = {x_48080->v, len_48055, get(i_48058, NM(81), SITE(70522)), get(self, NM(722), SITE(70523))}; call(G.opens_840, undefined, t105196, uint32_t(4)); }); }); }); !truthy(t105203) ? t105203 : ({ const Value t105202 = ({ const Value t105199 = ahead2_48056; truthy(t105199) ? t105199 : Value(rest5_48059); }); truthy(t105202) ? t105202 : Value(!truthy(({ const Value t105200 = l_48061; ({ const Value t105201[] = {Value(function(w7397, "", 1, {Value(reinterpret_cast<uint64_t>(x_48080), 0)}, 2))}; invoke(t105200, NM(8), SITE(70524), t105201, uint32_t(1)); }); }))); }); }))) {
return made(SHAPE(1294), {q2_48079, x_48080->v});
}
}
}
return null;
}
// function 27136
Value w7387(const Call& c) { (void)c;   const Value but_48057 = c.fn->held_()[0]; const Value lane3_48054 = c.fn->held_()[1];  Value g_48066 = c[0]; 
return Value(((!equal(g_48066, but_48057) && equal(get(g_48066, NM(493), SITE(70525)), lane3_48054)) && !truthy(get(g_48066, NM(896), SITE(70526)))));
}
// when 32479
Value w7537(const Call& c) { (void)c;     Value N8_48551 = c[0]; Value P14_48552 = c[1]; 
return Value(true);
}
// constructor 33861
Value w7615(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_48828 = c[0]; Value play_48829 = c[1]; Value spot6_48830 = c[2]; 
(void)({ const Value t108970 = life_48828; set(self, NM(839), t108970, SITE(73516)); t108970; });
(void)({ const Value t108971 = play_48829; set(self, NM(857), t108971, SITE(73517)); t108971; });
(void)({ const Value t108972 = spot6_48830; set(self, NM(794), t108972, SITE(73518)); t108972; });
(void)({ const Value t108977 = ({ const Value t108976 = ({ Value t108974; t108974 = ({ const Value t108975 = spot6_48830; if (t108975.none()) goto L108973; get(t108975, NM(0), SITE(73519)); }); L108973: t108974; }); !t108976.none() ? t108976 : Value(0.0); }); set(self, NM(0), t108977, SITE(73520)); t108977; });
(void)({ const Value t108982 = ({ const Value t108981 = ({ Value t108979; t108979 = ({ const Value t108980 = spot6_48830; if (t108980.none()) goto L108978; get(t108980, NM(74), SITE(73521)); }); L108978: t108979; }); !t108981.none() ? t108981 : get(G.Z2_981, NM(79), SITE(73522)); }); set(self, NM(74), t108982, SITE(73523)); t108982; });
(void)({ const Value t108983 = Value(array()); set(self, NM(156), t108983, SITE(73524)); t108983; });
(void)({ const Value t108984 = Value(array()); set(self, NM(1358), t108984, SITE(73525)); t108984; });
(void)({ const double t108985 = 0.0; set(self, NM(93), Value(t108985), SITE(73526)); t108985; });
(void)({ const Value t108986 = Value(array()); set(self, NM(1363), t108986, SITE(73527)); t108986; });
return self;
}
// pick 34410
Value w7701(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_49054 = c[0]; Value only2_49055 = c[1]; 
Value H5_49056 = get(self, NM(1784), SITE(74295)); Value all6_49057 = ({ const Value t109805 = G.PLAYS_936; ({ const Value t109806[] = {Value(function(w7702, "", 1, {r_49054, only2_49055, self}, 2))}; invoke(t109805, NM(4), SITE(74296), t109806, uint32_t(1)); }); }); Value known4_49058 = ({ const Value t109807 = all6_49057; ({ const Value t109808[] = {Value(function(w7704, "", 1, {H5_49056}, 2))}; invoke(t109807, NM(4), SITE(74297), t109808, uint32_t(1)); }); }); Value base9_49059 = (truthy(lengthOf(known4_49058, SITE(74299))) ? ({ Arr* t109809 = array(1); spread(t109809, ({ const Value t109810 = known4_49058; ({ const Value t109811[] = {Value(function(w7705, "", 1, {H5_49056}, 2))}; invoke(t109810, NM(41), SITE(74298), t109811, uint32_t(1)); }); })); const Value t109809r = call(G.min8_973, undefined, t109809->a, uint32_t(t109809->n)); keep(t109809); t109809r; }) : Value(0.0)); Value L2_49060 = ({ const Value t109814 = ({ const Value t109812 = all6_49057; ({ const Value t109813[] = {Value(function(w7706, "", 1, {H5_49056, base9_49059}, 2))}; invoke(t109812, NM(41), SITE(74300), t109813, uint32_t(1)); }); }); ({ const Value t109815[] = {Value(function(w7707, "", 2, {}, 2))}; invoke(t109814, NM(21), SITE(74301), t109815, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_49060, SITE(74302)))) {
return null;
}
Value few_49061 = ({ const Value t109816 = L2_49060; ({ const Value t109817[] = {Value(function(w7708, "", 1, {L2_49060}, 2))}; invoke(t109816, NM(4), SITE(74303), t109817, uint32_t(1)); }); }); Value late_49062 = ({ const Value t109818[] = {({ const Value t109824 = ({ const Value t109822 = ({ const Value t109820 = ({ Arr* t109819 = array(1); spread(t109819, L2_49060); Value{t109819}; }); ({ const Value t109821[] = {Value(function(w7709, "", 1, {}, 2))}; invoke(t109820, NM(4), SITE(74304), t109821, uint32_t(1)); }); }); ({ const Value t109823[] = {Value(function(w7710, "", 2, {}, 2))}; invoke(t109822, NM(21), SITE(74305), t109823, uint32_t(1)); }); }); ({ const Value t109825[] = {Value(0.0), Value(double(i32((num(lengthOf(L2_49060, SITE(74306))) * 0.55)) | i32(0.0)))}; invoke(t109824, NM(187), SITE(74307), t109825, uint32_t(2)); }); })}; construct(global(NM(428), SITE(74308)), t109818, uint32_t(1)); }); Value F6_49063 = ({ const Value t109826 = few_49061; ({ const Value t109827[] = {Value(function(w7711, "", 1, {late_49062}, 2))}; invoke(t109826, NM(4), SITE(74309), t109827, uint32_t(1)); }); }); Value from3_49064 = (truthy(lengthOf(F6_49063, SITE(74310))) ? F6_49063 : few_49061);
Value like_49065 = Value(function(w7712, "like", 1, {self}, 2));
if (!truthy(only2_49055)) {
(void)({ const Value t109828 = from3_49064; ({ const Value t109829[] = {Value(function(w7713, "", 2, {like_49065}, 2))}; invoke(t109828, NM(21), SITE(74311), t109829, uint32_t(1)); }); });
}
{ double n3_49083 = 0.0;
for (; truthy(({ const bool t109831 = (n3_49083 < 6.0); !t109831 ? Value(t109831) : lengthOf(from3_49064, SITE(74312)); })); (n3_49083 = (n3_49083 + 1.0))) {
{
const Value t109837 = listOf(({ const Value t109832 = from3_49064; ({ const Value t109833[] = {Value(double(i32(({ Value t109836 = (truthy(only2_49055) ? ({ const Value t109834 = self; invoke(t109834, NM(1274), SITE(74313), nullptr, uint32_t(0)); }) : Value(Jpow(num(({ const Value t109835 = self; invoke(t109835, NM(1274), SITE(74314), nullptr, uint32_t(0)); })), 1.7))); (num(t109836) * num(lengthOf(from3_49064, SITE(74315)))); })) | i32(0.0))), Value(1.0)}; invoke(t109832, NM(284), SITE(74316), t109833, uint32_t(2)); }); })); Value q2_49084 = element(t109837, 0.0); Value spot6_49085 = ({ const Value t109838 = self; ({ const Value t109839[] = {get(q2_49084, NM(571), SITE(74317))}; invoke(t109838, NM(794), SITE(74318), t109839, uint32_t(1)); }); });
if (!truthy(spot6_49085)) {
continue;
}
(void)({ Value t109843 = get(get(q2_49084, NM(571), SITE(74322)), NM(1), SITE(74323)); ({ const Value t109842 = listed({add(element(get(q2_49084, NM(155), SITE(74319)), 0.0), Value(1.0)), ({ const Value t109841 = add(({ const Value t109840 = get(H5_49056, NM(6), SITE(74320)); truthy(t109840) ? t109840 : Value(0.0); }), Value(1.0)); set(H5_49056, NM(6), t109841, SITE(74321)); t109841; })}); put(H5_49056, t109843, t109842); t109842; }); });
(void)({ Value t109845; t109845 = ({ const Value t109846 = self; const Value t109847 = get(t109846, NM(2651), SITE(74324)); if (t109847.none()) goto L109844; ({ const Value t109848[] = {H5_49056}; call(t109847, t109846, t109848, uint32_t(1)); }); }); L109844: t109845; });
return ({ Obj* t109849 = object(2); copyInto(t109849, get(q2_49084, NM(571), SITE(74325))); t109849->put(NM(794), spot6_49085); Value{t109849}; });
}
} }
return null;
}
// packet 34730
Value w7770(const Call& c) { Globals& G = *now_; (void)c;     Value K_49303 = c[0]; Value a2_49304 = c[1]; Value x_49305 = c[2]; Value y_49306 = c[3]; Value m3_49307 = c[4]; Value t_49308 = c[5]; Value line8_49309 = c[6]; 
Value P14_49310 = ({ const Value t110329[] = {K_49303, a2_49304, x_49305, y_49306, m3_49307, line8_49309}; call(G.pen2_997, undefined, t110329, uint32_t(6)); });
(void)({ const Value t110330 = P14_49310; ({ const Value t110331[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.15), ({ const Value t110332[] = {({ const Value t110333 = get(a2_49304, NM(121), SITE(74740)); truthy(t110333) ? t110333 : TX(1255); })}; call(t_49308, undefined, t110332, uint32_t(1)); })}; invoke(t110330, NM(204), SITE(74741), t110331, uint32_t(5)); }); });
(void)({ const Value t110334 = P14_49310; ({ const Value t110335[] = {Value((-0.05)), Value(0.05), Value(0.1), Value(0.04), ({ const Value t110336[] = {TX(323)}; call(t_49308, undefined, t110336, uint32_t(1)); }), Value(false)}; invoke(t110334, NM(204), SITE(74742), t110335, uint32_t(6)); }); });
(void)({ const Value t110337 = P14_49310; ({ const Value t110338[] = {listed({listed({Value(0.01), Value(0.15)}), listed({Value(0.02), Value(0.24)}), listed({Value(0.06), Value(0.26)})}), ({ const Value t110339[] = {TX(323)}; call(t_49308, undefined, t110339, uint32_t(1)); }), Value(0.014)}; invoke(t110337, NM(195), SITE(74743), t110338, uint32_t(3)); }); });
return undefined;
}
// function 41228
Value w7971(const Call& c) { Globals& G = *now_; (void)c;     Value d_50474 = c[0]; Value i_50475 = c[1]; 
return made(SHAPE(1363), {i_50475, Value((num(get(d_50474, NM(11), SITE(76244))) / 100.0)), Value((num(get(d_50474, NM(401), SITE(76245))) / 100.0)), Value((num(get(d_50474, NM(1087), SITE(76246))) / 100.0)), Value((num(element(get(d_50474, NM(478), SITE(76247)), 0.0)) / 100.0)), Value((num(element(get(d_50474, NM(478), SITE(76248)), 1.0)) / 100.0)), ({ const Value t112672 = get(d_50474, NM(552), SITE(76249)); ({ const Value t112673[] = {Value(function(w7972, "", 1, {}, 2))}; invoke(t112672, NM(41), SITE(76250), t112673, uint32_t(1)); }); }), ({ const Value t112674 = get(d_50474, NM(1018), SITE(76251)); ({ const Value t112675[] = {Value(function(w7973, "", 1, {}, 2))}; invoke(t112674, NM(41), SITE(76252), t112675, uint32_t(1)); }); }), made(SHAPE(70), {Value((num(element(get(d_50474, NM(217), SITE(76253)), 0.0)) / 100.0)), Value((num(element(get(d_50474, NM(217), SITE(76254)), 1.0)) / 100.0))}), made(SHAPE(70), {Value((num(element(get(d_50474, NM(525), SITE(76255)), 0.0)) / 100.0)), Value((num(element(get(d_50474, NM(525), SITE(76256)), 1.0)) / 100.0))}), made(SHAPE(70), {Value((num(element(get(d_50474, NM(1689), SITE(76257)), 0.0)) / 100.0)), Value((num(element(get(d_50474, NM(1689), SITE(76258)), 1.0)) / 100.0))}), (truthy(get(d_50474, NM(895), SITE(76263))) ? made(SHAPE(1364), {Value((num(element(get(d_50474, NM(895), SITE(76259)), 0.0)) / 100.0)), Value((num(element(get(d_50474, NM(895), SITE(76260)), 1.0)) / 100.0)), Value((num(element(get(d_50474, NM(895), SITE(76261)), 2.0)) / 100.0)), element(get(d_50474, NM(895), SITE(76262)), 3.0)}) : null), ({ const Value t112676 = get(d_50474, NM(735), SITE(76264)); truthy(t112676) ? t112676 : Value(0.0); }), Value((truthy(get(d_50474, NM(735), SITE(76271))) ? (({ double t112680 = ({ Value t112677 = element(get(d_50474, NM(478), SITE(76265)), 1.0); (num(t112677) * std::cos(num(get(d_50474, NM(735), SITE(76266))))); }); (t112680 - ({ double t112679 = ({ Value t112678 = element(get(d_50474, NM(895), SITE(76267)), 1.0); (num(t112678) - num(element(element(get(d_50474, NM(552), SITE(76268)), 0.0), 1.0))); }); (t112679 * std::sin(num(get(d_50474, NM(735), SITE(76269))))); })); }) / 100.0) : (num(element(get(d_50474, NM(478), SITE(76270)), 1.0)) / 100.0))), Value((num(({ const Value t112681 = global(NM(39), SITE(76272)); ({ Arr* t112682 = array(2); t112682->push(element(get(d_50474, NM(478), SITE(76273)), 0.0)); spread(t112682, (truthy(get(d_50474, NM(735), SITE(76277))) ? ({ const Value t112686 = ({ Arr* t112683 = array(1); spread(t112683, ({ const Value t112684 = get(d_50474, NM(892), SITE(76274)); ({ const Value t112685[] = {regex(TX(4273), "g")}; invoke(t112684, NM(2138), SITE(76275), t112685, uint32_t(1)); }); })); Value{t112683}; }); ({ const Value t112687[] = {Value(function(w7974, "", 1, {d_50474}, 2))}; invoke(t112686, NM(41), SITE(76276), t112687, uint32_t(1)); }); }) : Value(array()))); const Value t112682r = invoke(t112681, NM(251), SITE(76278), t112682->a, uint32_t(t112682->n)); keep(t112682); t112682r; }); })) / 100.0)), Value(!!truthy(get(d_50474, NM(1015), SITE(76279)))), Value(!!truthy(get(d_50474, NM(2187), SITE(76280)))), Value((({ Value t112688 = get(d_50474, NM(401), SITE(76281)); Jmax(num(t112688), num((truthy(get(d_50474, NM(1015), SITE(76283))) ? add(element(get(d_50474, NM(1015), SITE(76282)), 1.0), Value(15.0)) : Value(0.0)))); }) / 100.0)), get(d_50474, NM(228), SITE(76284)), made(SHAPE(70), {Value((num(element(element(G.SEAT2_1099, i_50475), 0.0)) / 100.0)), Value((num(element(element(G.SEAT2_1099, i_50475), 1.0)) / 100.0))}), (looseEqual(element(element(G.SEAT2_1099, i_50475), 2.0), null) ? null : made(SHAPE(1365), {Value((num(element(element(G.SEAT2_1099, i_50475), 2.0)) / 100.0)), Value((num(element(element(G.SEAT2_1099, i_50475), 3.0)) / 100.0))}))});
}
// constructor 43180
Value w8021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_50675 = c[0]; 
(void)({ const Value t113102 = w_50675; set(self, NM(32), t113102, SITE(76605)); t113102; });
(void)({ const Value t113103 = get(w_50675, NM(62), SITE(76606)); set(self, NM(62), t113103, SITE(76607)); t113103; });
(void)({ const Value t113105 = (truthy(({ Value t113104 = G.KEEP4_1157; element(t113104, get(get(w_50675, NM(62), SITE(76610)), NM(1), SITE(76611))); })) ? get(get(w_50675, NM(62), SITE(76608)), NM(1), SITE(76609)) : TX(12)); set(self, NM(1), t113105, SITE(76612)); t113105; });
(void)({ const Value t113107 = ({ Value t113106 = G.KEEP4_1157; element(t113106, get(self, NM(1), SITE(76613))); }); set(self, NM(956), t113107, SITE(76614)); t113107; });
(void)({ const Value t113112 = ({ Value t113111 = get(w_50675, NM(72), SITE(76615)); add(t113111, Value(Jmod(num(({ const Value t113109 = ({ Arr* t113108 = array(1); spread(t113108, get(get(w_50675, NM(62), SITE(76616)), NM(1), SITE(76617))); Value{t113108}; }); ({ const Value t113110[] = {Value(function(w8022, "", 2, {}, 2)), Value(7.0)}; invoke(t113109, NM(473), SITE(76618), t113110, uint32_t(2)); }); })), 9973.0))); }); set(self, NM(72), t113112, SITE(76619)); t113112; });
(void)({ const Value t113114 = ({ Value t113113 = G.T_1155; element(t113113, get(self, NM(1), SITE(76620))); }); set(self, NM(798), t113114, SITE(76621)); t113114; });
(void)({ const Value t113115 = construct(global(NM(369), SITE(76622)), nullptr, uint32_t(0)); set(self, NM(190), t113115, SITE(76623)); t113115; });
(void)({ const Value t113116 = construct(global(NM(369), SITE(76624)), nullptr, uint32_t(0)); set(self, NM(1122), t113116, SITE(76625)); t113116; });
(void)({ const Value t113117 = construct(global(NM(369), SITE(76626)), nullptr, uint32_t(0)); set(self, NM(2430), t113117, SITE(76627)); t113117; });
(void)({ const Value t113118 = construct(global(NM(369), SITE(76628)), nullptr, uint32_t(0)); set(self, NM(601), t113118, SITE(76629)); t113118; });
(void)({ const Value t113119 = construct(global(NM(369), SITE(76630)), nullptr, uint32_t(0)); set(self, NM(766), t113119, SITE(76631)); t113119; });
return self;
}
// end 43213
Value w8033(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_50696 = c[0]; 
return Value(({ Value t113145 = ({ const Value t113139[] = {Value(({ double t113144 = ({ Value t113143 = ({ Value t113142 = add(i_50696, Value(0.15)); add(t113142, Value((0.7 * num(({ const Value t113140 = self; ({ const Value t113141[] = {Value(0.0), i_50696}; invoke(t113140, NM(155), SITE(76650), t113141, uint32_t(2)); }); }))))); }); (num(t113143) * G.G3_1148); }); (t113144 / G.STEP5_1146); }))}; call(G.round5_1150, undefined, t113139, uint32_t(1)); }); (num(t113145) * G.STEP5_1146); }));
}
// function 44181
Value w8125(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_51177 = c.fn->held_()[0]; const Value g_51179 = c.fn->held_()[1];  Value x_51182 = c[0]; Value y_51183 = c[1]; 
(void)(x_51182 = Value((num(x_51182) * num(P14_51177))));
(void)(y_51183 = Value((num(y_51183) * num(P14_51177))));
double i_51184 = std::floor(num(x_51182)); double j_51185 = std::floor(num(y_51183)); double u_51186 = (num(x_51182) - i_51184); double v_51187 = (num(y_51183) - j_51185); double s2_51189 = (((u_51186 * u_51186) * u_51186) * ((u_51186 * ((u_51186 * 6.0) - 15.0)) + 10.0)); double t_51190 = (((v_51187 * v_51187) * v_51187) * ((v_51187 * ((v_51187 * 6.0) - 15.0)) + 10.0));
return ({ const Value t114025[] = {({ const Value t114026[] = {Value(f8126(0.0, 0.0, u_51186, v_51187, j_51185, P14_51177, i_51184, g_51179)), Value(f8126(1.0, 0.0, (u_51186 - 1.0), v_51187, j_51185, P14_51177, i_51184, g_51179)), Value(s2_51189)}; call(G.mix_26, undefined, t114026, uint32_t(3)); }), ({ const Value t114027[] = {Value(f8126(0.0, 1.0, u_51186, (v_51187 - 1.0), j_51185, P14_51177, i_51184, g_51179)), Value(f8126(1.0, 1.0, (u_51186 - 1.0), (v_51187 - 1.0), j_51185, P14_51177, i_51184, g_51179)), Value(s2_51189)}; call(G.mix_26, undefined, t114027, uint32_t(3)); }), Value(t_51190)}; call(G.mix_26, undefined, t114025, uint32_t(3)); });
}
// seat 46707
Value w8277(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_52226 = c[0]; Value col_52227 = c[1]; Value y_52228 = c[2]; 
(void)({ const Value t116316 = col_52227; set(c2_52226, NM(131), t116316, SITE(78575)); t116316; });
Value w_52229 = get(c2_52226, NM(135), SITE(78576));
(void)({ const double t116317 = Jmax(0.07, (num(w_52229) * 1.3)); set(c2_52226, NM(135), Value(t116317), SITE(78577)); t116317; });
(void)({ const Value t116318 = c2_52226; invoke(t116318, NM(132), SITE(78578), nullptr, uint32_t(0)); });
(void)({ const Value t116319 = c2_52226; ({ const Value t116320[] = {Value((-0.22)), y_52228}; invoke(t116319, NM(139), SITE(78579), t116320, uint32_t(2)); }); });
(void)({ const Value t116321 = c2_52226; ({ const Value t116322[] = {Value((-0.18)), add(y_52228, Value(0.45))}; invoke(t116321, NM(138), SITE(78580), t116322, uint32_t(2)); }); });
(void)({ const Value t116323 = c2_52226; ({ const Value t116324[] = {Value((-0.3)), add(y_52228, Value(0.95))}; invoke(t116323, NM(138), SITE(78581), t116324, uint32_t(2)); }); });
(void)({ const Value t116325 = c2_52226; ({ const Value t116326[] = {Value(0.24), y_52228}; invoke(t116325, NM(139), SITE(78582), t116326, uint32_t(2)); }); });
(void)({ const Value t116327 = c2_52226; ({ const Value t116328[] = {Value(0.2), add(y_52228, Value(0.45))}; invoke(t116327, NM(138), SITE(78583), t116328, uint32_t(2)); }); });
(void)({ const Value t116329 = c2_52226; ({ const Value t116330[] = {Value((-0.18)), add(y_52228, Value(0.45))}; invoke(t116329, NM(138), SITE(78584), t116330, uint32_t(2)); }); });
(void)({ const Value t116331 = c2_52226; ({ const Value t116332[] = {Value(0.2), add(y_52228, Value(0.45))}; invoke(t116331, NM(139), SITE(78585), t116332, uint32_t(2)); }); });
(void)({ const Value t116333 = c2_52226; ({ const Value t116334[] = {Value(0.2), add(y_52228, Value(0.66))}; invoke(t116333, NM(138), SITE(78586), t116334, uint32_t(2)); }); });
(void)({ const Value t116335 = c2_52226; ({ const Value t116336[] = {Value((-0.23)), add(y_52228, Value(0.66))}; invoke(t116335, NM(138), SITE(78587), t116336, uint32_t(2)); }); });
(void)({ const Value t116337 = c2_52226; invoke(t116337, NM(136), SITE(78588), nullptr, uint32_t(0)); });
(void)({ const Value t116338 = w_52229; set(c2_52226, NM(135), t116338, SITE(78589)); t116338; });
return undefined;
}
// sunFor 48502
Value w8419(const Call& c) { Globals& G = *now_; (void)c;     Value l_53523 = c[0]; 
if (less(l_53523, element(G.LX_1332, 0.0), 2)) {
return Value((-18.0));
}
double a2_53524 = 0.0; double b_53525 = (num(lengthOf(G.LX_1332, SITE(80781))) - 1.0);
if (less(l_53523, ({ Value t119146 = G.LX_1332; element(t119146, b_53525); }), 3)) {
return Value(66.0);
}
while ((({ double t119147 = b_53525; (t119147 - a2_53524); }) > 1.0)) {
{
double m3_53526 = double(i32(({ double t119148 = a2_53524; (t119148 + b_53525); })) >> (u32(1.0) & 31));
if (less(element(G.LX_1332, m3_53526), l_53523, 2)) { (void)(a2_53524 = m3_53526);
 } else { (void)(b_53525 = m3_53526);
 }
}
}
return Value(((-18.0) + (0.5 * ({ double t119154 = a2_53524; (t119154 + ({ double t119153 = (num(l_53523) - num(({ Value t119149 = G.LX_1332; element(t119149, a2_53524); }))); (t119153 / ({ Value t119152 = ({ Value t119150 = G.LX_1332; element(t119150, b_53525); }); (num(t119152) - num(({ Value t119151 = G.LX_1332; element(t119151, a2_53524); }))); })); })); }))));
}
// romanchurch 53991
Value w8536(const Call& c) { Globals& G = *now_; (void)c;     Value K_54165 = c[0]; Value i_54166 = c[1]; Value T4_54167 = c[2]; 
Value P14_54168 = ({ const Value t120491[] = {K_54165, T4_54167, made(SHAPE(1146), {Value(1.0), Value((less(({ const Value t120492 = T4_54167; ({ const Value t120493[] = {Value(1.0)}; invoke(t120492, NM(97), SITE(81608), t120493, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1453, undefined, t120491, uint32_t(3)); }); Value q2_54169 = listed({Value(178.0), Value(168.0), Value(150.0)});
(void)({ const Value t120494 = P14_54168; ({ const Value t120495[] = {Value(6.0), Value((-0.4)), Value(20.0), Value(8.6), Value(4.6), q2_54169, G.TERRA_1444, Value(0.0)}; invoke(t120494, NM(123), SITE(81609), t120495, uint32_t(8)); }); });
(void)({ const Value t120496 = P14_54168; ({ const Value t120497[] = {Value(9.0), Value(4.0), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(0.8), Value(2.4), get(i_54166, NM(72), SITE(81610)), made(SHAPE(405), {Value(1.0), Value(0.5)})}; invoke(t120496, NM(214), SITE(81611), t120497, uint32_t(10)); }); });
(void)({ const Value t120498 = P14_54168; ({ const Value t120499[] = {listed({({ const Value t120500 = global(NM(126), SITE(81612)); ({ const Value t120501[] = {made(SHAPE(9), {Value(21.0)}), Value(function(w8537, "", 2, {}, 2))}; invoke(t120500, NM(127), SITE(81613), t120501, uint32_t(2)); }); })}), listed({Value(206.0), Value(196.0), Value(176.0)}), Value(0.9)}; invoke(t120498, NM(205), SITE(81614), t120499, uint32_t(3)); }); });
(void)({ const Value t120502 = P14_54168; ({ const Value t120503[] = {listed({listed({Value(26.0), Value((-0.4))}), listed({Value(26.0), Value(6.0)}), listed({Value(28.0), Value(7.6)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.0), Value((-0.4))})}), q2_54169}; invoke(t120502, NM(203), SITE(81615), t120503, uint32_t(2)); }); });
(void)({ const Value t120504[] = {P14_54168, Value(0.0), Value((-0.4)), Value((26.0 + (4.0 * num(({ const Value t120505 = T4_54167; ({ const Value t120506[] = {Value(2.0)}; invoke(t120505, NM(97), SITE(81616), t120506, uint32_t(1)); }); }))))), Value(5.4), get(i_54166, NM(72), SITE(81617)), Value((less(({ const Value t120507 = T4_54167; ({ const Value t120508[] = {Value(3.0)}; invoke(t120507, NM(97), SITE(81618), t120508, uint32_t(1)); }); }), Value(0.6), 0) ? 0.0 : 2.0)), q2_54169}; call(G.bell3_1455, undefined, t120504, uint32_t(8)); });
(void)({ const Value t120509 = P14_54168; ({ const Value t120510[] = {listed({listed({Value(7.0), Value((-0.4))}), listed({Value(7.0), Value(1.7)}), listed({Value(7.8), Value(2.5)}), listed({Value(8.6), Value(1.7)}), listed({Value(8.6), Value((-0.4))})}), listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t120509, NM(203), SITE(81619), t120510, uint32_t(2)); }); });
(void)({ const Value t120511 = P14_54168; ({ const Value t120512[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(5.4), Value(26.0)}), listed({Value(5.4), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t120511, NM(212), SITE(81620), t120512, uint32_t(3)); }); });
for (Walk t120513(listed({Value((-7.0)), Value((-11.0)), Value(35.0)})); t120513.next();) { Value a2_54172 = t120513.now();
if (less(get(get(K_54165, NM(91), SITE(81621)), NM(338), SITE(81622)), Value(900.0), 0)) {
(void)({ const Value t120514[] = {P14_54168, a2_54172, Value((-0.4)), Value((13.0 + (4.0 * num(({ const Value t120515[] = {get(i_54166, NM(72), SITE(81623)), a2_54172}; call(G.hash_29, undefined, t120515, uint32_t(2)); }))))), Value(double(i32(num(a2_54172)) & i32(3.0)))}; call(G.cypress_1451, undefined, t120514, uint32_t(5)); });
} else {
(void)({ const Value t120516 = P14_54168; ({ const Value t120517[] = {a2_54172, Value(0.0), Value((11.0 + (5.0 * num(({ const Value t120518[] = {get(i_54166, NM(72), SITE(81624)), a2_54172}; call(G.hash_29, undefined, t120518, uint32_t(2)); }))))), TX(90), Value(double(i32(num(a2_54172)) & i32(3.0)))}; invoke(t120516, NM(221), SITE(81625), t120517, uint32_t(5)); }); });
}
}
return undefined;
}
// function 54497
Value w8574(const Call& c) { (void)c;   const double N8_54482 = num(c.fn->held_()[0]); const Value i_54473 = c.fn->held_()[1]; const double z1_54480 = num(c.fn->held_()[2]); const Value K_54472 = c.fn->held_()[3]; const Value s0_54479 = c.fn->held_()[4]; const double dir_54475 = num(c.fn->held_()[5]);  Value __54491 = c[0]; Value e_54492 = c[1]; 
return f8573((num(e_54492) / N8_54482), i_54473, z1_54480, K_54472, s0_54479, dir_54475);
}
// r 54674
Value w8590(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_54589 = c.fn->held_()[0];  Value n3_54590 = c[0]; 
return ({ const Value t121775[] = {seed2_54589, n3_54590}; call(G.hash_29, undefined, t121775, uint32_t(2)); });
}
// y 54708
Value w8606(const Call& c) { Globals& G = *now_; (void)c;   const Value l_54637 = c.fn->held_()[0];  Value z_54641 = c[0]; 
double e_54642 = 0.0;
while ((({ double t121824 = e_54642; (t121824 < (num(lengthOf(l_54637, SITE(82467))) - 2.0)); }) && less(z_54641, element(element(l_54637, (e_54642 + 1.0)), 0.0), 1))) {
(e_54642 = (e_54642 + 1.0));
}
const Value t121825 = listOf(element(l_54637, e_54642)); Value a2_54643 = element(t121825, 0.0); Value p_54644 = element(t121825, 1.0); const Value t121826 = listOf(element(l_54637, (e_54642 + 1.0))); Value b_54645 = element(t121826, 0.0); Value q2_54646 = element(t121826, 1.0); Value u_54647 = ({ const Value t121827[] = {Value(({ double t121828 = (num(z_54641) - num(a2_54643)); (t121828 / (num(b_54645) - num(a2_54643))); }))}; call(G.clamp_25, undefined, t121827, uint32_t(1)); });
return Value(({ Value t121832 = ({ const Value t121829[] = {p_54644, q2_54646, u_54647}; call(G.mix_26, undefined, t121829, uint32_t(3)); }); (num(t121832) - ({ double t121831 = ({ double t121830 = (4.0 * num(u_54647)); (t121830 * (1.0 - num(u_54647))); }); (t121831 * Jmin(7.0, ((num(b_54645) - num(a2_54643)) * 0.02))); })); }));
}
// roped 55980
Value w8749(const Call& c) { Globals& G = *now_; (void)c;     Value K_55260 = c[0]; Value q2_55261 = c[1]; Value T4_55262 = c[2]; 
if (!truthy(({ const Value t123197[] = {K_55260}; call(G.out3_1533, undefined, t123197, uint32_t(1)); }))) {
return undefined;
}
Value g_55263 = ({ const Value t123198[] = {K_55260, Value(60.0), Value(0.8), Value((num(({ const Value t123199 = T4_55262; ({ const Value t123200[] = {Value(1.0)}; invoke(t123199, NM(97), SITE(83311), t123200, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t123198, uint32_t(4)); }); Value P14_55264 = f89(K_55260, T4_55262, undefined); Value l_55265 = Value(array());
{ double e_55267 = 0.0;
for (; (e_55267 < 5.0); (e_55267 = (e_55267 + 1.0))) {
{
double X_55268 = ({ Value t123204 = ({ Value t123202 = get(q2_55261, NM(81), SITE(83312)); add(t123202, get(g_55263, NM(0), SITE(83313))); }); (num(t123204) - (({ Value t123203 = get(g_55263, NM(85), SITE(83314)); (num(t123203) * e_55267); }) * 2.6)); }); const Value t123207 = listOf(({ const Value t123205 = T4_55262; ({ const Value t123206[] = {Value(X_55268)}; invoke(t123205, NM(6), SITE(83315), t123206, uint32_t(1)); }); })); Value x_55269 = element(t123207, 0.0); Value y_55270 = element(t123207, 1.0);
(void)({ const Value t123208 = K_55260; ({ const Value t123209[] = {Value(X_55268), get(q2_55261, NM(74), SITE(83316)), ({ Obj* t123210 = object(6); copyInto(t123210, ({ const Value t123211 = K_55260; ({ const Value t123212[] = {({ Value t123213 = get(q2_55261, NM(78), SITE(83317)); add(t123213, Value(e_55267)); })}; invoke(t123211, NM(323), SITE(83318), t123212, uint32_t(1)); }); })); t123210->put(NM(79), Value(({ double t123214 = (num(get(g_55263, NM(1204), SITE(83319))) * 4.4); (t123214 + e_55267); }))); t123210->put(NM(85), get(g_55263, NM(85), SITE(83320))); t123210->put(NM(10), TX(60)); t123210->put(NM(115), Value(1.0)); t123210->put(NM(116), ({ Value t123215 = listed({TX(6612), TX(6613), TX(6614)}); element(t123215, Jmod(e_55267, 3.0)); })); Value{t123210}; })}; invoke(t123208, NM(96), SITE(83321), t123209, uint32_t(3)); }); });
(void)({ const Value t123216 = l_55265; ({ const Value t123217[] = {listed({x_55269, Value((num(y_55270) - (0.95 * num(get(T4_55262, NM(191), SITE(83322))))))})}; invoke(t123216, NM(5), SITE(83323), t123217, uint32_t(1)); }); });
}
} }
const Value t123218 = K_55260; needObject(t123218); Value c2_55266 = get(t123218, NM(99), SITE(83324));
(void)({ const Value t123219 = c2_55266; invoke(t123219, NM(132), SITE(83325), nullptr, uint32_t(0)); });
(void)({ const Value t123220 = l_55265; ({ const Value t123221[] = {Value(function(w8750, "", 2, {l_55265, c2_55266, T4_55262}, 2))}; invoke(t123220, NM(12), SITE(83326), t123221, uint32_t(1)); }); });
(void)({ const Value t123224 = ({ const Value t123222 = T4_55262; ({ const Value t123223[] = {listed({Value(214.0), Value(100.0), Value(60.0)})}; invoke(t123222, NM(134), SITE(83327), t123223, uint32_t(1)); }); }); set(c2_55266, NM(131), t123224, SITE(83328)); t123224; });
(void)({ const double t123225 = 1.0; set(c2_55266, NM(135), Value(t123225), SITE(83329)); t123225; });
(void)({ const Value t123226 = c2_55266; invoke(t123226, NM(136), SITE(83330), nullptr, uint32_t(0)); });
(void)({ P14_55264; undefined; });
return undefined;
}
// shoetree 58043
Value w8937(const Call& c) { Globals& G = *now_; (void)c;     Value K_56242 = c[0]; Value q2_56243 = c[1]; Value T4_56244 = c[2]; 
Value P14_56245 = ({ const Value t125971[] = {K_56242, q2_56243, T4_56244}; call(G.straight_1605, undefined, t125971, uint32_t(3)); }); const Value t125972 = K_56242; needObject(t125972); Value c2_56246 = get(t125972, NM(99), SITE(85065)); Value wood4_56247 = ({ const Value t125973 = T4_56244; ({ const Value t125974[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t125973, NM(134), SITE(85066), t125974, uint32_t(1)); }); });
(void)({ const Value t125975 = T4_56244; ({ const Value t125976[] = {get(T4_56244, NM(0), SITE(85067)), get(T4_56244, NM(33), SITE(85068)), Value(3.4)}; invoke(t125975, NM(281), SITE(85069), t125976, uint32_t(3)); }); });
Value B8_56248 = listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(1.6)}), listed({Value((-0.1)), Value(2.8)}), listed({Value((-1.6)), Value(4.4)}), listed({Value((-2.6)), Value(4.8)})}), listed({listed({Value((-0.1)), Value(2.8)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.3), Value(6.2)})}), listed({listed({Value(0.05), Value(2.0)}), listed({Value(1.6), Value(3.6)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-1.6)), Value(4.4)}), listed({Value((-1.8)), Value(5.8)})}), listed({listed({Value(1.6), Value(3.6)}), listed({Value(1.9), Value(5.2)})}), listed({listed({Value(0.5), Value(4.4)}), listed({Value(1.2), Value(5.6)})}), listed({listed({Value((-0.8)), Value(3.6)}), listed({Value((-0.9)), Value(5.0)})})});
(void)({ const Value t125977 = TX(70); set(c2_56246, NM(130), t125977, SITE(85070)); t125977; });
(void)({ const Value t125978 = P14_56245; ({ const Value t125979[] = {listed({({ const Value t125980 = element(B8_56248, 0.0); ({ const Value t125981[] = {Value(0.0), Value(3.0)}; invoke(t125980, NM(187), SITE(85071), t125981, uint32_t(2)); }); })}), wood4_56247, Value(Jmax(3.0, (0.5 * num(get(T4_56244, NM(191), SITE(85072))))))}; invoke(t125978, NM(205), SITE(85073), t125979, uint32_t(3)); }); });
(void)({ const Value t125982 = P14_56245; ({ const Value t125983[] = {B8_56248, wood4_56247, Value(Jmax(1.5, (0.16 * num(get(T4_56244, NM(191), SITE(85074))))))}; invoke(t125982, NM(205), SITE(85075), t125983, uint32_t(3)); }); });
(void)({ const Value t125984 = TX(647); set(c2_56246, NM(130), t125984, SITE(85076)); t125984; });
{ double j_56249 = 0.0;
for (; (j_56249 < 34.0); (j_56249 = (j_56249 + 1.0))) {
{
Value b_56250 = element(B8_56248, Jmod(j_56249, 7.0)); double e_56251 = double(i32((1.0 + ({ Value t125988 = ({ const Value t125986 = T4_56244; ({ const Value t125987[] = {Value((10.0 + j_56249))}; invoke(t125986, NM(97), SITE(85077), t125987, uint32_t(1)); }); }); (num(t125988) * (num(lengthOf(b_56250, SITE(85078))) - 1.0)); }))) | i32(0.0)); Value u_56252 = ({ const Value t125989 = T4_56244; ({ const Value t125990[] = {Value((50.0 + j_56249))}; invoke(t125989, NM(97), SITE(85079), t125990, uint32_t(1)); }); }); Value a2_56253 = ({ const Value t125991[] = {element(element(b_56250, (e_56251 - 1.0)), 0.0), element(({ const Value t125992 = element(b_56250, e_56251); truthy(t125992) ? t125992 : element(b_56250, (e_56251 - 1.0)); }), 0.0), u_56252}; call(G.mix_26, undefined, t125991, uint32_t(3)); }); Value h4_56254 = ({ const Value t125993[] = {element(element(b_56250, (e_56251 - 1.0)), 1.0), element(({ const Value t125994 = element(b_56250, e_56251); truthy(t125994) ? t125994 : element(b_56250, (e_56251 - 1.0)); }), 1.0), u_56252}; call(G.mix_26, undefined, t125993, uint32_t(3)); }); double l_56255 = (0.25 + (0.5 * num(({ const Value t125995 = T4_56244; ({ const Value t125996[] = {Value((90.0 + j_56249))}; invoke(t125995, NM(97), SITE(85080), t125996, uint32_t(1)); }); }))));
if (less(h4_56254, Value(1.8), 0)) {
continue;
}
double sw_56256 = (0.06 * std::sin(({ double t125997 = (num(get(K_56242, NM(94), SITE(85081))) * 1.3); (t125997 + j_56249); })));
(void)({ const Value t125998 = P14_56245; ({ const Value t125999[] = {listed({listed({listed({a2_56253, h4_56254}), listed({add(a2_56253, Value(sw_56256)), Value((num(h4_56254) - l_56255))})})}), ({ const Value t126000 = K_56242; ({ const Value t126001[] = {G.BLACK7_1564, Value(0.4)}; invoke(t126000, NM(188), SITE(85082), t126001, uint32_t(2)); }); }), Value(0.6)}; invoke(t125998, NM(205), SITE(85083), t125999, uint32_t(3)); }); });
(void)({ const Value t126002 = P14_56245; ({ const Value t126003[] = {listed({listed({Value((num(add(a2_56253, Value(sw_56256))) - 0.07)), Value((num(h4_56254) - l_56255))}), listed({Value((num(add(a2_56253, Value(sw_56256))) - 0.07)), Value(((num(h4_56254) - l_56255) - 0.2))}), listed({add(add(a2_56253, Value(sw_56256)), Value(0.22)), Value(((num(h4_56254) - l_56255) - 0.2))}), listed({add(add(a2_56253, Value(sw_56256)), Value(0.2)), Value(((num(h4_56254) - l_56255) - 0.12))}), listed({add(add(a2_56253, Value(sw_56256)), Value(0.06)), Value((num(h4_56254) - l_56255))})}), ({ const Value t126004 = T4_56244; ({ const Value t126005[] = {({ Value t126008 = listed({listed({Value(210.0), Value(206.0), Value(196.0)}), listed({Value(176.0), Value(62.0), Value(52.0)}), listed({Value(62.0), Value(92.0), Value(132.0)}), listed({Value(52.0), Value(48.0), Value(46.0)}), listed({Value(206.0), Value(158.0), Value(70.0)})}); element(t126008, double(i32((num(({ const Value t126006 = T4_56244; ({ const Value t126007[] = {Value((130.0 + j_56249))}; invoke(t126006, NM(97), SITE(85084), t126007, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t126004, NM(134), SITE(85085), t126005, uint32_t(1)); }); }), Value(false)}; invoke(t126002, NM(203), SITE(85086), t126003, uint32_t(3)); }); });
}
} }
return undefined;
}
// species 59599
Value w9058(const Call& c) { (void)c;     Value r_56688 = c[0]; 
return (less(r_56688, Value(0.5), 0) ? listed({TX(6952), Value(2.0), Value(4.6)}) : (less(r_56688, Value(0.74), 0) ? listed({TX(6772), Value(0.8), Value(1.8)}) : (less(r_56688, Value(0.88), 0) ? listed({TX(6773), Value(0.8), Value(1.6)}) : listed({TX(95), Value(0.7), Value(2.4)}))));
}
// silvercamp 60439
Value w9122(const Call& c) { Globals& G = *now_; (void)c;     Value K_57002 = c[0]; Value i_57003 = c[1]; Value T4_57004 = c[2]; 
Value P14_57005 = ({ const Value t127330[] = {K_57002, T4_57004}; call(G.kit3_1717, undefined, t127330, uint32_t(2)); });
(void)({ const Value t127331 = P14_57005; ({ const Value t127332[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.4)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(4.4)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(4.4)})})}), get(P14_57005, NM(196), SITE(85819)), Value(1.2)}; invoke(t127331, NM(205), SITE(85820), t127332, uint32_t(3)); }); });
{ double j_57007 = 0.0;
for (; (j_57007 < 2.0); (j_57007 = (j_57007 + 1.0))) {
{ double e_57008 = 0.0;
for (; (e_57008 <= 10.0); (e_57008 = (e_57008 + 1.0))) {
{
double u_57009 = (e_57008 / 10.0); double a2_57010 = (((-20.0) + (j_57007 * 16.0)) + (16.0 * u_57009)); double b_57011 = (4.3 - (1.1 * std::sin((M_PI * u_57009))));
(void)({ const Value t127335 = P14_57005; ({ const Value t127336[] = {Value(a2_57010), Value(b_57011), Value(1.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.95), Value(0.5)}; invoke(t127335, NM(217), SITE(85821), t127336, uint32_t(6)); }); });
}
} }
} }
{ double e_57012 = 0.0;
for (; (e_57012 < 3.0); (e_57012 = (e_57012 + 1.0))) {
{
Value a2_57013 = ({ Value t127338 = listed({Value((-19.0)), Value((-4.0)), Value(9.6)}); element(t127338, e_57012); }); Value w_57014 = ({ Value t127339 = listed({Value(7.6), Value(6.4), Value(8.4)}); element(t127339, e_57012); }); Value q2_57015 = listed({Value(198.0), Value(204.0), Value(208.0)});
(void)({ const Value t127340 = P14_57005; ({ const Value t127341[] = {listed({listed({a2_57013, Value(0.6)}), listed({Value((num(a2_57013) - 0.1)), Value(1.8)}), listed({add(a2_57013, Value(0.7)), Value(2.7)}), listed({add(a2_57013, Value(1.8)), Value(2.95)}), listed({Value((num(add(a2_57013, w_57014)) - 1.6)), Value(2.95)}), listed({Value((num(add(a2_57013, w_57014)) - 0.5)), Value(2.6)}), listed({add(a2_57013, w_57014), Value(1.6)}), listed({Value((num(add(a2_57013, w_57014)) - 0.2)), Value(0.6)})}), q2_57015}; invoke(t127340, NM(203), SITE(85822), t127341, uint32_t(2)); }); });
(void)({ const Value t127342 = P14_57005; ({ const Value t127343[] = {listed({listed({add(a2_57013, Value(0.5)), Value(2.4)}), listed({add(a2_57013, Value(1.6)), Value(2.8)}), listed({Value((num(add(a2_57013, w_57014)) - 1.6)), Value(2.8)}), listed({Value((num(add(a2_57013, w_57014)) - 0.7)), Value(2.4)})}), listed({Value(230.0), Value(234.0), Value(236.0)}), Value(false)}; invoke(t127342, NM(203), SITE(85823), t127343, uint32_t(3)); }); });
(void)({ const Value t127344 = P14_57005; ({ const Value t127345[] = {listed({listed({listed({a2_57013, Value(1.1)}), listed({add(a2_57013, w_57014), Value(1.1)})}), listed({listed({add(a2_57013, Value(2.4)), Value(0.6)}), listed({add(a2_57013, Value(2.4)), Value(2.4)})}), listed({listed({add(a2_57013, Value(3.4)), Value(0.6)}), listed({add(a2_57013, Value(3.4)), Value(2.4)})}), listed({listed({add(a2_57013, Value(2.4)), Value(2.4)}), listed({add(a2_57013, Value(3.4)), Value(2.4)})})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.8)}; invoke(t127344, NM(205), SITE(85824), t127345, uint32_t(3)); }); });
(void)({ const Value t127346 = P14_57005; ({ const Value t127347[] = {add(a2_57013, Value(0.8)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.2), Value(0.8), ({ Value t127348 = get(i_57003, NM(72), SITE(85825)); add(t127348, Value(e_57012)); })}; invoke(t127346, NM(214), SITE(85826), t127347, uint32_t(9)); }); });
(void)({ const Value t127349 = P14_57005; ({ const Value t127350[] = {add(a2_57013, Value(4.0)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(0.8), add(({ Value t127351 = get(i_57003, NM(72), SITE(85827)); add(t127351, Value(e_57012)); }), Value(5.0))}; invoke(t127349, NM(214), SITE(85828), t127350, uint32_t(9)); }); });
(void)({ const Value t127352 = P14_57005; ({ const Value t127353[] = {add(a2_57013, Value((num(w_57014) * 0.5))), Value(0.4), Value(0.4), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t127352, NM(207), SITE(85829), t127353, uint32_t(4)); }); });
(void)({ const Value t127354 = P14_57005; ({ const Value t127355[] = {listed({listed({listed({add(a2_57013, w_57014), Value(0.7)}), listed({add(add(a2_57013, w_57014), Value(1.3)), Value(0.6)})})}), get(P14_57005, NM(196), SITE(85830)), Value(1.0)}; invoke(t127354, NM(205), SITE(85831), t127355, uint32_t(3)); }); });
}
} }
(void)({ const Value t127356 = P14_57005; ({ const Value t127357[] = {Value(3.8), Value(0.2), Value(0.8), listed({Value(120.0), Value(108.0), Value(98.0)})}; invoke(t127356, NM(207), SITE(85832), t127357, uint32_t(4)); }); });
Value fire4_57006 = ({ const Value t127358 = get(K_57002, NM(190), SITE(85833)); ({ const Value t127359[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t127358, NM(171), SITE(85834), t127359, uint32_t(4)); }); });
if (less(fire4_57006, Value(0.02), 1)) {
{
(void)({ const Value t127360 = P14_57005; ({ const Value t127361[] = {Value(3.8), Value(0.6), Value(5.0), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.5)}; invoke(t127360, NM(219), SITE(85835), t127361, uint32_t(5)); }); });
(void)({ const Value t127362 = P14_57005; ({ const Value t127363[] = {listed({listed({Value(3.3), Value(0.3)}), listed({Value(3.6), Value((1.3 + (0.2 * std::sin((num(get(K_57002, NM(94), SITE(85836))) * 7.0)))))}), listed({Value(4.0), Value(0.8)}), listed({Value(4.3), Value((1.1 + (0.2 * std::sin((num(get(K_57002, NM(94), SITE(85837))) * 9.0)))))}), listed({Value(4.4), Value(0.3)})}), ({ const Value t127364 = K_57002; ({ const Value t127365[] = {listed({Value(255.0), Value(176.0), Value(80.0)}), Value((0.9 * num(fire4_57006)))}; invoke(t127364, NM(188), SITE(85838), t127365, uint32_t(2)); }); }), Value(false)}; invoke(t127362, NM(203), SITE(85839), t127363, uint32_t(3)); }); });
}
}
for (Walk t127366(listed({listed({Value(2.2), made(SHAPE(2), {TX(847), Value(1.0)})}), listed({Value(5.6), made(SHAPE(2), {TX(847), Value((-1.0))})})})); t127366.next();) { const Value t127367 = listOf(t127366.now()); Value d_57016 = element(t127367, 0.0); Value o_57017 = element(t127367, 1.0);
if (less(get(get(K_57002, NM(91), SITE(85840)), NM(69), SITE(85841)), Value(0.2), 0)) {
{
(void)({ const Value t127368[] = {K_57002, add(get(i_57003, NM(81), SITE(85842)), d_57016), Value((num(get(i_57003, NM(74), SITE(85843))) - 1.0)), get(o_57017, NM(85), SITE(85844)), get(i_57003, NM(72), SITE(85845))}; call(G.chair_1737, undefined, t127368, uint32_t(5)); });
(void)({ const Value t127369 = K_57002; ({ const Value t127370[] = {add(get(i_57003, NM(81), SITE(85846)), d_57016), Value((num(get(i_57003, NM(74), SITE(85847))) - 1.0)), ({ Obj* t127371 = object(2); copyInto(t127371, ({ const Value t127372 = K_57002; ({ const Value t127373[] = {Value(double(i32(num(({ Value t127374 = get(i_57003, NM(72), SITE(85848)); add(t127374, Value((num(d_57016) * 3.0))); }))) | i32(0.0)))}; invoke(t127372, NM(323), SITE(85849), t127373, uint32_t(1)); }); })); copyInto(t127371, o_57017); Value{t127371}; })}; invoke(t127369, NM(96), SITE(85850), t127370, uint32_t(3)); }); });
}
}
}
(void)({ const Value t127375[] = {K_57002, i_57003, Value((num(get(i_57003, NM(74), SITE(85851))) - 1.0)), listed({listed({Value((-12.0)), TX(1816), element(G.PAINT_1727, 1.0)}), listed({Value(20.0), TX(1913), element(G.PAINT_1727, 5.0), Value((-1.0))})})}; call(G.cars2_1724, undefined, t127375, uint32_t(4)); });
return undefined;
}
// school 60736
Value w9146(const Call& c) { Globals& G = *now_; (void)c;     Value K_57189 = c[0]; Value i_57190 = c[1]; Value T4_57191 = c[2]; 
Value P14_57192 = ({ const Value t127867[] = {K_57189, T4_57191}; call(G.kit3_1717, undefined, t127867, uint32_t(2)); }); Value W6_57193 = listed({Value(206.0), Value(176.0), Value(142.0)});
(void)({ const Value t127868 = P14_57192; ({ const Value t127869[] = {Value((-42.0)), Value((-1.0)), Value(40.0), Value(5.4), W6_57193}; invoke(t127868, NM(204), SITE(86156), t127869, uint32_t(5)); }); });
(void)({ const Value t127870 = P14_57192; ({ const Value t127871[] = {Value((-40.0)), Value(1.0), Value(10.0), Value(1.0), Value(3.9), Value(0.0), Value(2.6), Value(2.0), get(i_57190, NM(72), SITE(86157))}; invoke(t127870, NM(214), SITE(86158), t127871, uint32_t(9)); }); });
(void)({ const Value t127872 = P14_57192; ({ const Value t127873[] = {Value((-14.0)), Value((-1.0)), Value(12.0), Value(8.6), listed({Value(168.0), Value(96.0), Value(74.0)})}; invoke(t127872, NM(204), SITE(86159), t127873, uint32_t(5)); }); });
(void)({ const Value t127874 = P14_57192; ({ const Value t127875[] = {TX(7000), Value((-8.0)), Value(5.8), Value(1.3), listed({Value(246.0), Value(238.0), Value(220.0)})}; invoke(t127874, NM(60), SITE(86160), t127875, uint32_t(5)); }); });
(void)({ const Value t127876 = P14_57192; ({ const Value t127877[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(10.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.2)}; invoke(t127876, NM(205), SITE(86161), t127877, uint32_t(3)); }); });
(void)({ const Value t127878 = P14_57192; ({ const Value t127879[] = {listed({listed({Value(2.0), Value(10.0)}), listed({Value(5.4), Value((9.8 + (0.2 * std::sin((num(get(K_57189, NM(94), SITE(86162))) * 2.0)))))}), listed({Value(5.4), Value(8.0)}), listed({Value(2.0), Value(8.0)})}), listed({Value(196.0), Value(66.0), Value(58.0)})}; invoke(t127878, NM(203), SITE(86163), t127879, uint32_t(2)); }); });
(void)({ const Value t127880 = P14_57192; ({ const Value t127881[] = {listed({listed({Value(8.0), Value((-2.0))}), listed({Value(10.0), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(58.0), Value((-2.0))})}), ({ const Value t127882 = K_57189; ({ const Value t127883[] = {listed({Value(98.0), Value(144.0), Value(66.0)}), Value(0.8)}; invoke(t127882, NM(245), SITE(86164), t127883, uint32_t(2)); }); })}; invoke(t127880, NM(203), SITE(86165), t127881, uint32_t(2)); }); });
(void)({ const Value t127884 = P14_57192; ({ const Value t127885[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(4.0)}), listed({Value(11.6), Value(4.0)}), listed({Value(11.6), Value(7.4)})}), listed({listed({Value(13.0), Value(4.0)}), listed({Value(14.4), Value(4.0)}), listed({Value(14.4), Value(7.4)})})}), listed({Value(232.0), Value(196.0), Value(70.0)}), Value(1.4)}; invoke(t127884, NM(205), SITE(86166), t127885, uint32_t(3)); }); });
for (Walk t127886(listed({Value(9.0), Value(53.0)})); t127886.next();) { Value a2_57194 = t127886.now();
{
(void)({ const Value t127887 = P14_57192; ({ const Value t127888[] = {listed({listed({listed({a2_57194, Value(0.0)}), listed({a2_57194, Value(21.0)})})}), get(P14_57192, NM(196), SITE(86167)), Value(1.3)}; invoke(t127887, NM(205), SITE(86168), t127888, uint32_t(3)); }); });
(void)({ const Value t127889 = P14_57192; ({ const Value t127890[] = {Value((num(a2_57194) - 2.2)), Value(20.0), Value(4.4), Value(2.6), listed({Value(186.0), Value(190.0), Value(192.0)})}; invoke(t127889, NM(204), SITE(86169), t127890, uint32_t(5)); }); });
{ double e_57195 = 0.0;
for (; (e_57195 < 4.0); (e_57195 = (e_57195 + 1.0))) {
(void)({ const Value t127892 = P14_57192; ({ const Value t127893[] = {Value(({ double t127894 = (num(a2_57194) - 1.5); (t127894 + e_57195); })), Value(21.3), Value(2.4), listed({Value(244.0), Value(246.0), Value(236.0)}), Value(0.95), Value(0.6)}; invoke(t127892, NM(217), SITE(86170), t127893, uint32_t(6)); }); });
} }
(void)({ const Value t127895 = P14_57192; ({ const Value t127896[] = {a2_57194, Value(20.0), Value(9.0), listed({Value(236.0), Value(242.0), Value(246.0)}), Value(0.4), Value(0.6)}; invoke(t127895, NM(219), SITE(86171), t127896, uint32_t(6)); }); });
}
}
(void)({ const Value t127897 = P14_57192; ({ const Value t127898[] = {Value(28.0), Value(0.0), Value(0.5), Value(3.0), listed({Value(120.0), Value(120.0), Value(124.0)})}; invoke(t127897, NM(204), SITE(86172), t127898, uint32_t(5)); }); });
(void)({ const Value t127899 = P14_57192; ({ const Value t127900[] = {Value(24.0), Value(3.0), Value(9.0), Value(4.0), listed({Value(44.0), Value(48.0), Value(60.0)})}; invoke(t127899, NM(204), SITE(86173), t127900, uint32_t(5)); }); });
(void)({ const Value t127901 = P14_57192; ({ const Value t127902[] = {TX(7001), Value(28.5), Value(4.6), Value(0.9), listed({Value(255.0), Value(206.0), Value(110.0)})}; invoke(t127901, NM(60), SITE(86174), t127902, uint32_t(5)); }); });
(void)({ const Value t127903 = K_57189; ({ const Value t127904[] = {made(SHAPE(415), {TX(7002), Value((num(get(i_57190, NM(81), SITE(86175))) - 32.0)), Value(1.0), Value(0.0), Value(10.6), TX(7003), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_57190, NM(74), SITE(86176))) - 1.0)), Value(function(w9147, "", 1, {K_57189, i_57190}, 2))}; invoke(t127903, NM(1442), SITE(86177), t127904, uint32_t(3)); }); });
(void)({ const Value t127905[] = {K_57189, i_57190, Value((num(get(i_57190, NM(74), SITE(86178))) - 1.0)), listed({listed({Value((num(get(P14_57192, NM(85), SITE(86179))) * 24.0)), made(SHAPE(1496), {Value(1.0), Value(1.0), Value((num(get(K_57189, NM(94), SITE(86180))) * 6.0)), Value(0.92)})}), listed({Value((num(get(P14_57192, NM(85), SITE(86181))) * 31.0)), made(SHAPE(1496), {Value(1.0), Value((-1.0)), Value(((num(get(K_57189, NM(94), SITE(86182))) * 6.0) + 2.0)), Value(0.92)})}), listed({Value((-20.0)), made(SHAPE(1497), {Value(1.0), TX(60), Value(0.84)})})})}; call(G.people3_1723, undefined, t127905, uint32_t(4)); });
return undefined;
}
// function 60908
Value w9161(const Call& c) { (void)c;     Value v_57273 = c[0]; 
return Value((num(v_57273) * 0.5));
}
// function 60972
Value w9166(const Call& c) { (void)c;   const Value a2_57306 = c.fn->held_()[0]; const Value b_57307 = c.fn->held_()[1]; const Value w_57308 = c.fn->held_()[2];  Value __57309 = c[0]; Value e_57310 = c[1]; 
return listed({listed({a2_57306, ({ Value t128284 = add(b_57307, Value(0.5)); add(t128284, Value((num(e_57310) * 0.55))); })}), listed({add(a2_57306, w_57308), ({ Value t128285 = add(b_57307, Value(0.5)); add(t128285, Value((num(e_57310) * 0.55))); })})});
}
// function 61438
Value w9208(const Call& c) { (void)c;     Value e_57594 = c[0]; 
return listed({listed({Value((1.0 + (num(e_57594) * 0.8))), Value(4.1)}), listed({Value((1.2 + (num(e_57594) * 0.8))), Value(2.4)})});
}
// car 61752
Value w9254(const Call& c) { (void)c;     Value P14_57834 = c[0]; Value a2_57835 = c[1]; Value len_57836 = c[2]; Value q2_57837 = c[3]; Value t129659 = c[4]; if (t129659.undef()) t129659 = Value(1.45); Value top2_57838 = t129659; Value t129660 = c[5]; if (t129660.undef()) t129660 = Value(object()); Value o_57839 = t129660; 
(void)({ const Value t129661 = P14_57834; ({ const Value t129662[] = {listed({listed({Value((num(a2_57835) - (num(len_57836) / 2.0))), Value(0.35)}), listed({Value((num(a2_57835) - (num(len_57836) / 2.0))), Value(0.85)}), listed({Value(((num(a2_57835) - (num(len_57836) / 2.0)) + 0.35)), Value(1.0)}), listed({Value((num(a2_57835) - (num(len_57836) * 0.33))), Value(1.02)}), listed({Value((num(a2_57835) - (num(len_57836) * 0.24))), top2_57838}), listed({add(a2_57835, Value((num(len_57836) * num(({ const Value t129663 = get(o_57839, NM(123), SITE(87277)); truthy(t129663) ? t129663 : Value(0.16); }))))), top2_57838}), listed({add(a2_57835, Value((num(len_57836) * num(add(({ const Value t129664 = get(o_57839, NM(123), SITE(87278)); truthy(t129664) ? t129664 : Value(0.16); }), Value(0.09)))))), Value(1.0)}), listed({Value((num(add(a2_57835, Value((num(len_57836) / 2.0)))) - 0.3)), Value(0.9)}), listed({add(a2_57835, Value((num(len_57836) / 2.0))), Value(0.7)}), listed({add(a2_57835, Value((num(len_57836) / 2.0))), Value(0.35)})}), q2_57837}; invoke(t129661, NM(203), SITE(87279), t129662, uint32_t(2)); }); });
(void)({ const Value t129665 = P14_57834; ({ const Value t129666[] = {listed({listed({Value((num(a2_57835) - (num(len_57836) * 0.3))), Value(1.02)}), listed({Value((num(a2_57835) - (num(len_57836) * 0.225))), Value((num(top2_57838) - 0.1))}), listed({add(a2_57835, Value((num(len_57836) * (num(({ const Value t129667 = get(o_57839, NM(123), SITE(87280)); truthy(t129667) ? t129667 : Value(0.16); })) - 0.01)))), Value((num(top2_57838) - 0.1))}), listed({add(a2_57835, Value((num(len_57836) * num(add(({ const Value t129668 = get(o_57839, NM(123), SITE(87281)); truthy(t129668) ? t129668 : Value(0.16); }), Value(0.065)))))), Value(1.02)})}), listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t129665, NM(203), SITE(87282), t129666, uint32_t(2)); }); });
for (Walk t129669(listed({Value((((-num(len_57836)) / 2.0) + 0.85)), Value(((num(len_57836) / 2.0) - 0.95))})); t129669.next();) { Value b_57840 = t129669.now();
{
(void)({ const Value t129670 = P14_57834; ({ const Value t129671[] = {add(a2_57835, b_57840), Value(0.33), Value(0.33), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t129670, NM(207), SITE(87283), t129671, uint32_t(4)); }); });
(void)({ const Value t129672 = P14_57834; ({ const Value t129673[] = {add(a2_57835, b_57840), Value(0.33), Value(0.16), listed({Value(176.0), Value(178.0), Value(178.0)}), Value(false)}; invoke(t129672, NM(207), SITE(87284), t129673, uint32_t(5)); }); });
}
}
(void)({ const Value t129674 = P14_57834; ({ const Value t129675[] = {add(a2_57835, Value((num(len_57836) / 2.0))), Value(0.68), Value(1.6), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t129674, NM(217), SITE(87285), t129675, uint32_t(4)); }); });
(void)({ const Value t129676 = P14_57834; ({ const Value t129677[] = {Value((num(a2_57835) - (num(len_57836) / 2.0))), Value(0.74), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t129676, NM(217), SITE(87286), t129677, uint32_t(4)); }); });
return undefined;
}
// function 62236
Value w9306(const Call& c) { (void)c;     const Value t130394 = listOf(c[0]); Value a2_58123 = element(t130394, 0.0); Value b_58124 = element(t130394, 1.0); 
return listed({a2_58123, Value((5.6 - num(b_58124)))});
}
// plain2 63800
Value w9452(const Call& c) { (void)c;     const Value t132650 = c[0]; needObject(t132650); Value t132651 = get(t132650, NM(173), SITE(89146)); if (t132651.undef()) t132651 = Value(420.0); Value near11_58982 = t132651; Value t132652 = get(t132650, NM(305), SITE(89147)); if (t132652.undef()) t132652 = Value(1000.0); Value far6_58983 = t132652; Value t132653 = get(t132650, NM(2016), SITE(89148)); if (t132653.undef()) t132653 = Value(0.016); Value fan3_58984 = t132653; Value t132654 = get(t132650, NM(32), SITE(89149)); if (t132654.undef()) t132654 = Value(9000.0); Value w_58985 = t132654; Value t132655 = get(t132650, NM(19), SITE(89150)); if (t132655.undef()) t132655 = Value(1.0); Value rough_58986 = t132655; Value t132656 = get(t132650, NM(77), SITE(89151)); if (t132656.undef()) t132656 = Value(0.0); Value side7_58987 = t132656; Value t132657 = get(t132650, NM(2803), SITE(89152)); if (t132657.undef()) t132657 = Value(0.0); Value crag2_58988 = t132657; 
return Value(function(w9453, "", 5, {side7_58987, rough_58986, fan3_58984, crag2_58988, near11_58982, far6_58983, w_58985}, 2));
}
// function 64149
Value w9463(const Call& c) { (void)c;     Value k_59017 = c[0]; 
return listed({k_59017, listed({listed({TX(7144), TX(7145), TX(7146), TX(7147), TX(7148), TX(7149), TX(7150), TX(7151), TX(7152), TX(7153), TX(7154), TX(7155), TX(7156), TX(7157), TX(7158), TX(7159), TX(7160), TX(7161), TX(7162), TX(7163), TX(7164), TX(7165), TX(7166), TX(7167)}), listed({TX(7168), TX(7169), TX(7170), TX(7171), TX(7172), TX(7173), TX(7174), TX(7175), TX(7176), TX(7177), TX(7178), TX(7154), TX(7179), TX(7180)})})});
}
// h4 64280
Value f9479(double n4_59123, Value s2_59118) { Globals& G = *now_; 
return ({ const Value t132809[] = {s2_59118, Value(n4_59123)}; call(G.hash_29, undefined, t132809, uint32_t(2)); });
}
// shirtOf 64709
Value w9545(const Call& c) { Globals& G = *now_; (void)c;     Value K_59362 = c[0]; Value i_59363 = c[1]; 
return ({ Value t133141 = G.CLOTH2_1838; element(t133141, double(i32((num(({ const Value t133140[] = {i_59363, Value(501.0)}; call(G.hash_29, undefined, t133140, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
}
// jackal 64846
Value w9579(const Call& c) { Globals& G = *now_; (void)c;     Value K_59501 = c[0]; Value q2_59502 = c[1]; Value T4_59503 = c[2]; 
(void)f2461(K_59501, q2_59502, T4_59503, TX(7185), ({ const Value t133339[] = {T4_59503, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_1837, undefined, t133339, uint32_t(4)); }), 2.4, 1.3, 70.0, undefined);
return undefined;
}
// whalebones 65220
Value w9639(const Call& c) { Globals& G = *now_; (void)c;     Value K_59791 = c[0]; Value q2_59792 = c[1]; Value T4_59793 = c[2]; 
Value P14_59794 = ({ const Value t134267[] = {K_59791, q2_59792, T4_59793}; call(G.straight2_1836, undefined, t134267, uint32_t(3)); }); Value bone2_59795 = ({ const Value t134268 = T4_59793; ({ const Value t134269[] = {listed({Value(226.0), Value(218.0), Value(200.0)})}; invoke(t134268, NM(134), SITE(89987), t134269, uint32_t(1)); }); }); Value dark4_59796 = ({ const Value t134270 = T4_59793; ({ const Value t134271[] = {listed({Value(178.0), Value(168.0), Value(148.0)})}; invoke(t134270, NM(134), SITE(89988), t134271, uint32_t(1)); }); });
{ double e_59809 = 0.0;
for (; (e_59809 < 5.0); (e_59809 = (e_59809 + 1.0))) {
(void)({ const Value t134273 = P14_59794; ({ const Value t134274[] = {f9640(listed({listed({Value(((-3.0) - (e_59809 * 0.4))), Value(0.0)}), listed({Value(((-3.0) - (e_59809 * 0.4))), Value((0.32 - (0.03 * e_59809))), Value(((-2.82) - (e_59809 * 0.4))), Value((0.32 - (0.03 * e_59809)))}), listed({Value(((-2.64) - (e_59809 * 0.4))), Value((0.32 - (0.03 * e_59809))), Value(((-2.64) - (e_59809 * 0.4))), Value(0.0)})})), (truthy(double(i32(e_59809) & i32(1.0))) ? dark4_59796 : bone2_59795)}; invoke(t134273, NM(203), SITE(89989), t134274, uint32_t(2)); }); });
} }
{ double e_59810 = 0.0;
for (; (e_59810 < 6.0); (e_59810 = (e_59810 + 1.0))) {
{
double a2_59811 = ((-2.3) + (e_59810 * 0.52)); double h4_59812 = ({ double t134276 = (2.2 - (0.17 * std::fabs((e_59810 - 2.0)))); (t134276 + (0.1 * std::sin((e_59810 * 5.0)))); });
(void)({ const Value t134277 = P14_59794; ({ const Value t134278[] = {f9640(listed({listed({Value(a2_59811), Value(0.0)}), listed({Value((a2_59811 - 0.12)), Value((h4_59812 * 0.72)), Value((a2_59811 + 0.42)), Value((h4_59812 * 0.95))}), listed({Value((a2_59811 + 0.62)), Value((h4_59812 * 1.03)), Value((a2_59811 + 1.0)), Value((h4_59812 * 1.02))}), listed({Value((a2_59811 + 0.66)), Value((h4_59812 * 0.96)), Value((a2_59811 + 0.5)), Value((h4_59812 * 0.86))}), listed({Value((a2_59811 + 0.12)), Value((h4_59812 * 0.62)), Value((a2_59811 + 0.17)), Value(0.0)})})), bone2_59795}; invoke(t134277, NM(203), SITE(89990), t134278, uint32_t(2)); }); });
}
} }
(void)({ const Value t134279 = P14_59794; ({ const Value t134280[] = {f9640(listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.5), Value(0.6), Value(2.1), Value(0.78)}), listed({Value(2.7), Value(0.84), Value(3.4), Value(0.42)}), listed({Value(4.3), Value(0.22), Value(5.2), Value(0.06)}), listed({Value(5.2), Value(0.0), Value(5.1), Value(0.0)})})), bone2_59795}; invoke(t134279, NM(203), SITE(89991), t134280, uint32_t(2)); }); });
(void)({ const Value t134281 = P14_59794; ({ const Value t134282[] = {f9640(listed({listed({Value(2.1), Value(0.5)}), listed({Value(2.22), Value(0.64), Value(2.38), Value(0.5)}), listed({Value(2.24), Value(0.38), Value(2.1), Value(0.5)})})), dark4_59796}; invoke(t134281, NM(203), SITE(89992), t134282, uint32_t(2)); }); });
return undefined;
}
// onPavement 66595
Value w9761(const Call& c) { (void)c;     Value K_60474 = c[0]; 
Value Q_60475 = ({ const Value t136324 = global(NM(2), SITE(91407)); ({ const Value t136325[] = {K_60474}; invoke(t136324, NM(1454), SITE(91408), t136325, uint32_t(1)); }); });
(void)({ const Value t136326 = Value(function(w9763, "", 3, {K_60474}, 2)); set(Q_60475, NM(96), t136326, SITE(91409)); t136326; });
(void)({ const Value t136327 = Value(function(w9766, "", 4, {K_60474}, 2)); set(Q_60475, NM(914), t136327, SITE(91410)); t136327; });
if (truthy(get(K_60474, NM(606), SITE(91411)))) {
(void)({ const Value t136328 = Value(function(w9769, "", 7, {K_60474}, 2)); set(Q_60475, NM(606), t136328, SITE(91412)); t136328; });
}
return Q_60475;
}
// along 67118
Value w9835(const Call& c) { (void)c;     Value l_60696 = restArgs(c, 0); 
return Value(function(w9836, "", 3, {l_60696}, 2));
}
// function 69678
Value w10001(const Call& c) { Globals& G = *now_; (void)c;     Value K_61975 = c[0]; Value i_61976 = c[1]; Value T4_61977 = c[2]; 
Value P14_61978 = ({ const Value t140503[] = {K_61975, get(T4_61977, NM(76), SITE(94090)), add(({ const Value t140504 = K_61975; ({ const Value t140505[] = {({ const Value t140506 = get(K_61975, NM(90), SITE(94091)); ({ const Value t140507[] = {get(i_61976, NM(81), SITE(94092))}; invoke(t140506, NM(338), SITE(94093), t140507, uint32_t(1)); }); }), get(i_61976, NM(74), SITE(94094))}; invoke(t140504, NM(261), SITE(94095), t140505, uint32_t(2)); }); }), Value(1.0)), get(T4_61977, NM(191), SITE(94096)), get(T4_61977, NM(195), SITE(94097))}; call(G.pen4_1916, undefined, t140503, uint32_t(5)); }); Value br_61979 = ({ const Value t140508 = T4_61977; ({ const Value t140509[] = {listed({Value(158.0), Value(104.0), Value(80.0)})}; invoke(t140508, NM(197), SITE(94098), t140509, uint32_t(1)); }); }); Value pale2_61980 = ({ const Value t140510 = T4_61977; ({ const Value t140511[] = {listed({Value(190.0), Value(172.0), Value(142.0)})}; invoke(t140510, NM(197), SITE(94099), t140511, uint32_t(1)); }); }); Value dk_61981 = ({ const Value t140512 = K_61975; ({ const Value t140513[] = {G.BLACK10_1908, Value(0.55)}; invoke(t140512, NM(188), SITE(94100), t140513, uint32_t(2)); }); }); Value rows2_61982 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)});
(void)({ const double t140514 = 0.9; set(get(K_61975, NM(99), SITE(94101)), NM(135), Value(t140514), SITE(94102)); t140514; });
(void)({ const Value t140515 = P14_61978; ({ const Value t140516[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value(15.0), Value(0.0)}), listed({Value(21.0), Value((-16.0))}), listed({Value((-25.0)), Value((-16.0))})}), ({ const Value t140517 = T4_61977; ({ const Value t140518[] = {listed({Value(92.0), Value(112.0), Value(62.0)})}; invoke(t140517, NM(197), SITE(94103), t140518, uint32_t(1)); }); })}; invoke(t140515, NM(203), SITE(94104), t140516, uint32_t(2)); }); });
(void)({ const Value t140519 = P14_61978; ({ const Value t140520[] = {Value((-17.0)), Value(0.0), Value(7.0), Value(2.6), ({ const Value t140521 = T4_61977; ({ const Value t140522[] = {listed({Value(140.0), Value(134.0), Value(120.0)})}; invoke(t140521, NM(197), SITE(94105), t140522, uint32_t(1)); }); })}; invoke(t140519, NM(204), SITE(94106), t140520, uint32_t(5)); }); });
for (Walk t140523(listed({Value((-16.0)), Value((-12.6))})); t140523.next();) { Value a2_61983 = t140523.now();
(void)({ const Value t140524 = P14_61978; ({ const Value t140525[] = {a2_61983, Value(1.4), Value(1.5), Value(0.45), dk_61981, Value(false)}; invoke(t140524, NM(204), SITE(94107), t140525, uint32_t(6)); }); });
}
(void)({ const Value t140526 = P14_61978; ({ const Value t140527[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(6.4), br_61979}; invoke(t140526, NM(204), SITE(94108), t140527, uint32_t(5)); }); });
(void)({ const Value t140528 = P14_61978; ({ const Value t140529[] = {listed({listed({Value((-6.4)), Value(6.3)}), listed({Value((-6.4)), Value(7.8)}), listed({Value((-5.2)), Value(7.8)}), listed({Value((-5.2)), Value(7.1)}), listed({Value((-3.8)), Value(7.1)}), listed({Value((-3.8)), Value(7.8)}), listed({Value((-2.6)), Value(7.8)}), listed({Value((-2.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.8)}), listed({Value(0.6), Value(7.8)}), listed({Value(0.6), Value(7.1)}), listed({Value(2.6), Value(7.1)}), listed({Value(2.6), Value(7.8)}), listed({Value(3.8), Value(7.8)}), listed({Value(3.8), Value(7.1)}), listed({Value(5.2), Value(7.1)}), listed({Value(5.2), Value(7.8)}), listed({Value(6.4), Value(7.8)}), listed({Value(6.4), Value(6.3)})}), br_61979}; invoke(t140528, NM(203), SITE(94109), t140529, uint32_t(2)); }); });
(void)({ const Value t140530 = P14_61978; ({ const Value t140531[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(2.6)}), listed({Value((-1.7)), Value(4.2), Value(0.0), Value(4.3)}), listed({Value(1.7), Value(4.2), Value(1.7), Value(2.6)}), listed({Value(1.7), Value(0.0)})}), dk_61981}; invoke(t140530, NM(456), SITE(94110), t140531, uint32_t(2)); }); });
(void)({ const Value t140532 = P14_61978; ({ const Value t140533[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.8)), Value(3.6)}), listed({Value((-1.0)), Value(4.4)}), listed({Value(0.0), Value(4.7)}), listed({Value(1.0), Value(4.4)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.0), Value(2.6)})})}), pale2_61980, Value(Jmax(1.2, (0.22 * num(get(T4_61977, NM(191), SITE(94111))))))}; invoke(t140532, NM(205), SITE(94112), t140533, uint32_t(3)); }); });
(void)({ const Value t140534 = P14_61978; ({ const Value t140535[] = {Value((-1.9)), Value(5.0), Value(3.8), Value(0.8), pale2_61980}; invoke(t140534, NM(204), SITE(94113), t140535, uint32_t(5)); }); });
(void)({ const Value t140536 = P14_61978; ({ const Value t140537[] = {({ const Value t140540 = ({ const Value t140538 = rows2_61982; ({ const Value t140539[] = {Value(function(w10002, "", 1, {}, 2))}; invoke(t140538, NM(41), SITE(94114), t140539, uint32_t(1)); }); }); ({ const Value t140541[] = {({ const Value t140542 = rows2_61982; ({ const Value t140543[] = {Value(function(w10003, "", 1, {}, 2))}; invoke(t140542, NM(41), SITE(94115), t140543, uint32_t(1)); }); })}; invoke(t140540, NM(360), SITE(94116), t140541, uint32_t(1)); }); }), ({ const Value t140544 = K_61975; ({ const Value t140545[] = {G.BLACK10_1908, Value(0.16)}; invoke(t140544, NM(188), SITE(94117), t140545, uint32_t(2)); }); }), Value(0.6)}; invoke(t140536, NM(205), SITE(94118), t140537, uint32_t(3)); }); });
(void)({ const Value t140546 = P14_61978; ({ const Value t140547[] = {Value(8.5), Value(0.0), Value(5.0), Value(3.4), ({ const Value t140548 = T4_61977; ({ const Value t140549[] = {listed({Value(150.0), Value(142.0), Value(126.0)})}; invoke(t140548, NM(197), SITE(94119), t140549, uint32_t(1)); }); })}; invoke(t140546, NM(204), SITE(94120), t140547, uint32_t(5)); }); });
(void)({ const Value t140550 = P14_61978; ({ const Value t140551[] = {Value(9.4), Value(1.9), Value(1.3), Value(0.45), dk_61981, Value(false)}; invoke(t140550, NM(204), SITE(94121), t140551, uint32_t(6)); }); });
(void)({ const Value t140552 = P14_61978; ({ const Value t140553[] = {Value(11.8), Value(1.9), Value(1.3), Value(0.45), dk_61981, Value(false)}; invoke(t140552, NM(204), SITE(94122), t140553, uint32_t(6)); }); });
for (Walk t140554(listed({listed({Value((-4.6)), Value(7.9), Value(1.2)}), listed({Value(4.8), Value(7.8), Value(0.9)}), listed({Value(10.0), Value(3.5), Value(1.6)})})); t140554.next();) { const Value t140555 = listOf(t140554.now()); Value a2_61986 = element(t140555, 0.0); Value b_61987 = element(t140555, 1.0); Value w_61988 = element(t140555, 2.0);
(void)({ const Value t140556 = P14_61978; ({ const Value t140557[] = {({ const Value t140558[] = {Value(double(i32((num(a2_61986) * 10.0)) | i32(0.0))), a2_61986, b_61987, w_61988, Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_1930, undefined, t140558, uint32_t(7)); }), ({ const Value t140559 = T4_61977; ({ const Value t140560[] = {listed({Value(96.0), Value(128.0), Value(66.0)})}; invoke(t140559, NM(197), SITE(94123), t140560, uint32_t(1)); }); }), Value(false)}; invoke(t140556, NM(203), SITE(94124), t140557, uint32_t(3)); }); });
}
{ double e_61989 = 0.0;
for (; (e_61989 < 3.0); (e_61989 = (e_61989 + 1.0))) {
(void)({ const Value t140562[] = {K_61975, ({ Value t140563 = add(get(i_61976, NM(81), SITE(94125)), Value(14.0)); add(t140563, Value((e_61989 * 2.1))); }), Value(50.6), Value(({ double t140564 = e_61989; (t140564 + double(i32(num(get(i_61976, NM(72), SITE(94126)))) & i32(3.0))); }))}; call(G.scoot_1973, undefined, t140562, uint32_t(4)); });
} }
(void)({ const Value t140565 = K_61975; ({ const Value t140566[] = {Value((num(get(i_61976, NM(81), SITE(94127))) - 7.6)), Value(50.8), ({ Obj* t140567 = object(3); copyInto(t140567, ({ const Value t140568 = K_61975; ({ const Value t140569[] = {get(i_61976, NM(72), SITE(94128))}; invoke(t140568, NM(323), SITE(94129), t140569, uint32_t(1)); }); })); t140567->put(NM(10), TX(607)); t140567->put(NM(85), Value(1.0)); Value{t140567}; })}; invoke(t140565, NM(96), SITE(94130), t140566, uint32_t(3)); }); });
return undefined;
}
// function 69689
Value w10003(const Call& c) { (void)c;     Value y_61985 = c[0]; 
return listed({listed({Value(2.1), y_61985}), listed({Value(6.0), y_61985})});
}
// function 71968
Value w10152(const Call& c) { (void)c;   const Value raw_63051 = c.fn->held_()[0]; const Value j_63057 = c.fn->held_()[1];  Value q2_63058 = c[0]; 
return Value(less(({ const Value t143472[] = {j_63057}; call(raw_63051, undefined, t143472, uint32_t(1)); }), q2_63058, 0));
}
// to 74307
Value f10318(Value n3_63931, Value dry6_63932, double u_63933, Value l_63929, Value g_63928) { Globals& G = *now_; if (missing(u_63933)) u_63933 = 1.0; 
if (truthy(element(l_63929, n3_63931))) {
(void)({ const Value t145819 = ({ const Value t145818[] = {element(l_63929, n3_63931), dry6_63932, Value(((1.0 - num(g_63928)) * u_63933))}; call(G.rgb3_2059, undefined, t145818, uint32_t(3)); }); put(l_63929, n3_63931, t145819); t145819; });
}
return undefined;
}
// baldcypress 75894
Value w10467(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146961[] = {Value(5.0), ({ const Value t146962[] = {G.baldcypress_2165}; call(G.mid3_1941, undefined, t146962, uint32_t(1)); })}; call(G.set6_1924, undefined, t146961, uint32_t(2)); });
}
// cruiser 76364
Value w10489(const Call& c) { Globals& G = *now_; (void)c;     Value K_64546 = c[0]; Value i_64547 = c[1]; Value T4_64548 = c[2]; 
const Value t147176 = T4_64548; needObject(t147176); Value r_64549 = get(t147176, NM(97), SITE(97955)); const Value t147180 = listOf(({ const Value t147177[] = {({ Value t147179 = get(K_64546, NM(94), SITE(97956)); add(t147179, Value((num(({ const Value t147178[] = {Value(2.0)}; call(r_64549, undefined, t147178, uint32_t(1)); })) * 1200.0))); }), Value(7.0), Value(1400.0), Value(300.0)}; call(G.lap_1712, undefined, t147177, uint32_t(4)); })); Value u_64550 = element(t147180, 0.0); Value off3_64551 = element(t147180, 1.0); Value h4_64552 = element(t147180, 2.0); Value z_64553 = add(get(i_64547, NM(74), SITE(97957)), off3_64551); double m3_64554 = Jmax(({ Value t147181 = get(K_64546, NM(154), SITE(97958)); (num(t147181) / num(add(z_64553, get(K_64546, NM(249), SITE(97959))))); }), 0.05); Value P14_64555 = ({ const Value t147182[] = {K_64546, ({ const Value t147183 = K_64546; ({ const Value t147184[] = {add(get(i_64547, NM(81), SITE(97960)), u_64550), z_64553}; invoke(t147183, NM(260), SITE(97961), t147184, uint32_t(2)); }); }), add(({ const Value t147185 = K_64546; ({ const Value t147186[] = {Value(0.0), z_64553}; invoke(t147185, NM(261), SITE(97962), t147186, uint32_t(2)); }); }), Value(0.5)), Value((m3_64554 * 1.25)), get(T4_64548, NM(195), SITE(97963)), ({ const Value t147187[] = {h4_64552, Value(0.14)}; call(G.broad_1713, undefined, t147187, uint32_t(2)); })}; call(G.pen4_1916, undefined, t147182, uint32_t(6)); }); const Value t147188 = K_64546; needObject(t147188); Value c2_64556 = get(t147188, NM(99), SITE(97964)); Value q2_64557 = ({ const Value t147189 = T4_64548; ({ const Value t147190[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; invoke(t147189, NM(197), SITE(97965), t147190, uint32_t(1)); }); });
if ((({ double t147196 = ({ Value t147195 = ({ const Value t147191 = P14_64555; ({ const Value t147192[] = {Value(170.0)}; invoke(t147191, NM(76), SITE(97966), t147192, uint32_t(1)); }); }); Jmax(num(t147195), num(({ const Value t147193 = P14_64555; ({ const Value t147194[] = {Value((-170.0))}; invoke(t147193, NM(76), SITE(97967), t147194, uint32_t(1)); }); }))); }); less(Value(t147196), get(get(K_64546, NM(204), SITE(97968)), NM(0), SITE(97969)), 0); }) || ({ double t147202 = ({ Value t147201 = ({ const Value t147197 = P14_64555; ({ const Value t147198[] = {Value(170.0)}; invoke(t147197, NM(76), SITE(97970), t147198, uint32_t(1)); }); }); Jmin(num(t147201), num(({ const Value t147199 = P14_64555; ({ const Value t147200[] = {Value((-170.0))}; invoke(t147199, NM(76), SITE(97971), t147200, uint32_t(1)); }); }))); }); less(Value(t147202), get(K_64546, NM(264), SITE(97972)), 1); }))) {
return undefined;
}
(void)({ const double t147203 = 0.8; set(c2_64556, NM(135), Value(t147203), SITE(97973)); t147203; });
(void)({ const Value t147204 = P14_64555; ({ const Value t147205[] = {listed({listed({Value((-150.0)), Value(0.0)}), listed({Value((-152.0)), Value(14.0)}), listed({Value(120.0), Value(14.0)}), listed({Value(168.0), Value(17.0)}), listed({Value(146.0), Value(0.0)})}), q2_64557}; invoke(t147204, NM(456), SITE(97974), t147205, uint32_t(2)); }); });
(void)({ const Value t147206 = P14_64555; ({ const Value t147207[] = {listed({listed({Value((-146.0)), Value(14.0)}), listed({Value((-140.0)), Value(40.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(84.0), Value(32.0)}), listed({Value(96.0), Value(32.0)}), listed({Value(108.0), Value(22.0)}), listed({Value(124.0), Value(14.0)})}), q2_64557}; invoke(t147206, NM(203), SITE(97975), t147207, uint32_t(2)); }); });
(void)({ const Value t147208 = P14_64555; ({ const Value t147209[] = {Value((-120.0)), Value(40.0), Value(130.0), Value(6.0), q2_64557}; invoke(t147208, NM(204), SITE(97976), t147209, uint32_t(5)); }); });
(void)({ const Value t147210 = P14_64555; ({ const Value t147211[] = {listed({listed({Value((-70.0)), Value(46.0)}), listed({Value((-64.0)), Value(60.0)}), listed({Value((-44.0)), Value(60.0)}), listed({Value((-40.0)), Value(46.0)})}), ({ const Value t147212 = T4_64548; ({ const Value t147213[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t147212, NM(197), SITE(97977), t147213, uint32_t(1)); }); })}; invoke(t147210, NM(203), SITE(97978), t147211, uint32_t(2)); }); });
(void)({ const Value t147214 = P14_64555; ({ const Value t147215[] = {Value(20.0), Value(46.0), Value(14.0), Value(4.0), q2_64557}; invoke(t147214, NM(204), SITE(97979), t147215, uint32_t(5)); }); });
(void)({ const Value t147216 = P14_64555; ({ const Value t147217[] = {({ const Value t147218 = listed({Value(18.0), Value(23.0), Value(28.0), Value(33.0)}); ({ const Value t147219[] = {Value(function(w10490, "", 1, {}, 2))}; invoke(t147218, NM(41), SITE(97980), t147219, uint32_t(1)); }); }), ({ const Value t147220 = K_64546; ({ const Value t147221[] = {get(K_64546, NM(195), SITE(97981)), Value(0.45)}; invoke(t147220, NM(188), SITE(97982), t147221, uint32_t(2)); }); }), Value(0.7)}; invoke(t147216, NM(205), SITE(97983), t147217, uint32_t(3)); }); });
(void)({ const Value t147222 = P14_64555; ({ const Value t147223[] = {Value((-148.0)), Value(3.0), Value(270.0), Value(1.6), ({ const Value t147224 = T4_64548; ({ const Value t147225[] = {listed({Value(58.0), Value(108.0), Value(146.0)})}; invoke(t147224, NM(197), SITE(97984), t147225, uint32_t(1)); }); }), Value(false)}; invoke(t147222, NM(204), SITE(97985), t147223, uint32_t(6)); }); });
if (less(get(get(K_64546, NM(190), SITE(97986)), NM(179), SITE(97987)), Value(0.01), 1)) {
{ double y_64559 = 0.0;
for (; (y_64559 < 6.0); (y_64559 = (y_64559 + 1.0))) {
{ double x_64560 = 0.0;
for (; (x_64560 < 34.0); (x_64560 = (x_64560 + 1.0))) {
{
double on13_64561 = ({ Value t147232 = ({ const Value t147228 = get(K_64546, NM(190), SITE(97988)); ({ const Value t147229[] = {({ const Value t147230[] = {get(i_64547, NM(72), SITE(97989)), Value(x_64560), Value(y_64559)}; call(G.hash_29, undefined, t147230, uint32_t(3)); }), Value(0.05), Value(0.5), Value(0.1)}; invoke(t147228, NM(171), SITE(97990), t147229, uint32_t(4)); }); }); (num(t147232) * (less(({ const Value t147231[] = {Value(x_64560), Value(y_64559), get(i_64547, NM(72), SITE(97991))}; call(G.hash_29, undefined, t147231, uint32_t(3)); }), Value(0.8), 0) ? 1.0 : 0.0)); });
if ((on13_64561 > 0.02)) {
{
(void)({ const Value t147235 = ({ const Value t147233 = K_64546; ({ const Value t147234[] = {G.WARM14_2143, Value((0.9 * on13_64561))}; invoke(t147233, NM(188), SITE(97992), t147234, uint32_t(2)); }); }); set(c2_64556, NM(49), t147235, SITE(97993)); t147235; });
(void)({ const Value t147236 = c2_64556; ({ const Value t147237[] = {({ const Value t147238 = P14_64555; ({ const Value t147239[] = {Value(((-136.0) + (x_64560 * 6.6)))}; invoke(t147238, NM(76), SITE(97994), t147239, uint32_t(1)); }); }), ({ const Value t147240 = P14_64555; ({ const Value t147241[] = {Value((17.0 + (y_64559 * 4.6)))}; invoke(t147240, NM(198), SITE(97995), t147241, uint32_t(1)); }); }), Value(1.1), Value(1.0)}; invoke(t147236, NM(235), SITE(97996), t147237, uint32_t(4)); }); });
}
}
}
} }
} }
}
if (less(get(get(K_64546, NM(190), SITE(97997)), NM(179), SITE(97998)), Value(0.2), 1)) {
(void)({ const Value t147242[] = {K_64546, ({ const Value t147243 = P14_64555; ({ const Value t147244[] = {Value(0.0)}; invoke(t147243, NM(76), SITE(97999), t147244, uint32_t(1)); }); }), ({ const Value t147245 = P14_64555; ({ const Value t147246[] = {Value(24.0)}; invoke(t147245, NM(198), SITE(98000), t147246, uint32_t(1)); }); }), Value((150.0 * m3_64554)), G.WARM14_2143, Value((0.22 * num(get(get(K_64546, NM(190), SITE(98001)), NM(179), SITE(98002)))))}; call(G.glow2_1917, undefined, t147242, uint32_t(6)); });
}
(void)({ const double t147247 = 1.0; set(c2_64556, NM(151), Value(t147247), SITE(98003)); t147247; });
return undefined;
}
// shrimpers 76701
Value w10518(const Call& c) { Globals& G = *now_; (void)c;     Value K_64813 = c[0]; Value i_64814 = c[1]; Value T4_64815 = c[2]; 
const Value t148026 = K_64813; needObject(t148026); Value time_64816 = get(t148026, NM(94), SITE(98458));
{ double j_64817 = 0.0;
for (; (j_64817 < 3.0); (j_64817 = (j_64817 + 1.0))) {
{
double z_64818 = ({ Value t148028 = get(i_64814, NM(74), SITE(98459)); (num(t148028) * (1.0 + (0.14 * j_64817))); }); Value P14_64819 = ({ const Value t148029[] = {K_64813, i_64814, T4_64815, Value(z_64818), ({ const Value t148030 = K_64813; ({ const Value t148031[] = {Value(({ double t148034 = (num(({ Value t148032 = get(i_64814, NM(81), SITE(98460)); add(t148032, Value((j_64817 * 34.0))); })) - 30.0); (t148034 + (6.0 * std::sin(({ double t148033 = (num(time_64816) * 0.03); (t148033 + j_64817); })))); })), Value(z_64818)}; invoke(t148030, NM(260), SITE(98461), t148031, uint32_t(2)); }); })}; call(G.float_2155, undefined, t148029, uint32_t(5)); }); double b_64820 = (0.2 * std::sin(({ double t148035 = (num(time_64816) * 0.8); (t148035 + (j_64817 * 2.0)); })));
Value Q_64821 = ({ const Value t148036[] = {K_64813, ({ const Value t148037 = P14_64819; ({ const Value t148038[] = {Value(0.0)}; invoke(t148037, NM(76), SITE(98462), t148038, uint32_t(1)); }); }), ({ const Value t148039 = P14_64819; ({ const Value t148040[] = {Value(b_64820)}; invoke(t148039, NM(198), SITE(98463), t148040, uint32_t(1)); }); }), get(P14_64819, NM(191), SITE(98464)), get(P14_64819, NM(196), SITE(98465))}; call(G.pen4_1916, undefined, t148036, uint32_t(5)); });
(void)({ const Value t148041 = Q_64821; ({ const Value t148042[] = {listed({listed({Value((-9.0)), Value(2.2)}), listed({Value((-8.0)), Value((-0.2))}), listed({Value(6.0), Value((-0.2))}), listed({Value(8.0), Value(1.4), Value(9.6), Value(3.8)}), listed({Value(3.0), Value(2.0), Value((-9.0)), Value(2.2)})}), ({ const Value t148043 = T4_64815; ({ const Value t148044[] = {({ Value t148045 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(186.0), Value(190.0)}), listed({Value(196.0), Value(96.0), Value(78.0)})}); element(t148045, j_64817); })}; invoke(t148043, NM(197), SITE(98466), t148044, uint32_t(1)); }); })}; invoke(t148041, NM(456), SITE(98467), t148042, uint32_t(2)); }); });
(void)({ const Value t148046 = Q_64821; ({ const Value t148047[] = {Value(1.0), Value(2.0), Value(4.0), Value(3.2), ({ const Value t148048 = T4_64815; ({ const Value t148049[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t148048, NM(197), SITE(98468), t148049, uint32_t(1)); }); })}; invoke(t148046, NM(204), SITE(98469), t148047, uint32_t(5)); }); });
(void)({ const Value t148050 = Q_64821; ({ const Value t148051[] = {Value(1.7), Value(3.6), Value(2.6), Value(0.9), ({ const Value t148052[] = {K_64813, ({ const Value t148053 = T4_64815; ({ const Value t148054[] = {Value(j_64817)}; invoke(t148053, NM(97), SITE(98470), t148054, uint32_t(1)); }); })}; call(G.pane3_1915, undefined, t148052, uint32_t(2)); }), Value(false)}; invoke(t148050, NM(204), SITE(98471), t148051, uint32_t(6)); }); });
(void)({ const Value t148055 = Q_64821; ({ const Value t148056[] = {listed({listed({listed({Value((-1.0)), Value(2.0)}), listed({Value((-1.0)), Value(12.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-13.0)), Value(13.0)}), listed({Value((-12.0)), Value(5.0)})}), listed({listed({Value(10.0), Value(14.0)}), listed({Value(9.4), Value(6.0)})})}), ({ const Value t148057 = K_64813; ({ const Value t148058[] = {get(K_64813, NM(195), SITE(98472)), Value(0.75)}; invoke(t148057, NM(188), SITE(98473), t148058, uint32_t(2)); }); }), Value(0.9)}; invoke(t148055, NM(205), SITE(98474), t148056, uint32_t(3)); }); });
(void)({ const Value t148059 = Q_64821; ({ const Value t148060[] = {listed({listed({Value((-12.6)), Value(9.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value((-11.6)), Value(3.0)}), listed({Value((-12.4)), Value(3.0)})}), ({ const Value t148061 = T4_64815; ({ const Value t148062[] = {listed({Value(110.0), Value(150.0), Value(120.0)})}; invoke(t148061, NM(197), SITE(98475), t148062, uint32_t(1)); }); }), Value(false)}; invoke(t148059, NM(203), SITE(98476), t148060, uint32_t(3)); }); });
(void)({ const Value t148063[] = {K_64813, Q_64821, listed({listed({Value((-1.0)), Value(12.2)}), listed({Value(3.0), Value(5.6)})}), G.WARM14_2143}; call(G.lampRow_1966, undefined, t148063, uint32_t(4)); });
}
} }
return undefined;
}
// function 78195
Value w10651(const Call& c) { Globals& G = *now_; (void)c;     Value i_65716 = c[0]; 
return ({ Value t150810 = G.SHORES_2232; element(t150810, get(i_65716, NM(140), SITE(100256))); });
}
// pool3 78228
Value w10657(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65753 = c[0]; Value i_65754 = c[1]; 
return (less(({ const Value t150862[] = {sd_65753, Value(1446.0), i_65754}; call(G.hash_29, undefined, t150862, uint32_t(3)); }), Value(0.8), 1) ? null : listed({Value(({ Value t150860 = ({ Value t150859 = add(i_65754, Value(0.4)); add(t150859, Value((0.2 * num(({ const Value t150858[] = {sd_65753, Value(1447.0), i_65754}; call(G.hash_29, undefined, t150858, uint32_t(3)); }))))); }); (num(t150860) * G.POOL2_2240); })), Value((30.0 + (22.0 * num(({ const Value t150861[] = {sd_65753, Value(1448.0), i_65754}; call(G.hash_29, undefined, t150861, uint32_t(3)); })))))}));
}
// castnet 80053
Value w10792(const Call& c) { Globals& G = *now_; (void)c;     Value K_66705 = c[0]; Value q2_66706 = c[1]; Value T4_66707 = c[2]; 
Value f3_66708 = get(T4_66707, NM(134), SITE(101877)); double t_66709 = Jmod(num(({ double t153906 = (num(get(K_66705, NM(94), SITE(101878))) * 0.16); add(Value(t153906), ({ const Value t153904 = T4_66707; ({ const Value t153905[] = {Value(1.0)}; invoke(t153904, NM(97), SITE(101879), t153905, uint32_t(1)); }); })); })), 1.0); Value P14_66710 = ({ const Value t153907[] = {K_66705, T4_66707}; call(G.S0_2259, undefined, t153907, uint32_t(2)); }); double d_66711 = (less(({ const Value t153908 = T4_66707; ({ const Value t153909[] = {Value(2.0)}; invoke(t153908, NM(97), SITE(101880), t153909, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double far6_66713 = (less(get(q2_66706, NM(74), SITE(101881)), Value(50.0), 1) ? 122.0 : 92.0); bool wet6_66714 = less(({ const Value t153910 = get(K_66705, NM(62), SITE(101882)); ({ const Value t153911[] = {add(get(q2_66706, NM(81), SITE(101883)), Value((5.0 * d_66711))), Value(far6_66713)}; invoke(t153910, NM(6), SITE(101884), t153911, uint32_t(2)); }); }), Value(0.0), 0);
(void)({ const Value t153912 = K_66705; ({ const Value t153913[] = {get(q2_66706, NM(81), SITE(101885)), get(q2_66706, NM(74), SITE(101886)), ({ Obj* t153914 = object(4); copyInto(t153914, ({ const Value t153915 = K_66705; ({ const Value t153916[] = {get(q2_66706, NM(78), SITE(101887))}; invoke(t153915, NM(323), SITE(101888), t153916, uint32_t(1)); }); })); t153914->put(NM(84), ((t_66709 < 0.2) ? TX(608) : ((t_66709 < 0.34) ? TX(940) : TX(48)))); t153914->put(NM(85), Value(d_66711)); t153914->put(NM(115), Value(1.0)); Value{t153914}; })}; invoke(t153912, NM(96), SITE(101889), t153913, uint32_t(3)); }); });
Value u_66715 = ({ const Value t153917[] = {Value(t_66709), Value(0.14), Value(0.34)}; call(G.ease_28, undefined, t153917, uint32_t(3)); });
if (((wet6_66714 && (t_66709 > 0.14)) && (t_66709 < 0.5))) {
{
Value zz_66717 = ({ const Value t153918[] = {get(q2_66706, NM(74), SITE(101890)), Value(far6_66713), u_66715}; call(G.mix_26, undefined, t153918, uint32_t(3)); }); Value Q_66718 = ({ const Value t153919[] = {K_66705, ({ const Value t153920 = K_66705; ({ const Value t153921[] = {get(q2_66706, NM(81), SITE(101891)), zz_66717}; invoke(t153920, NM(260), SITE(101892), t153921, uint32_t(2)); }); }), ({ const Value t153922[] = {get(T4_66707, NM(33), SITE(101893)), ({ const Value t153923 = K_66705; ({ const Value t153924[] = {Value(0.0), Value(far6_66713)}; invoke(t153923, NM(261), SITE(101894), t153924, uint32_t(2)); }); }), u_66715}; call(G.mix_26, undefined, t153922, uint32_t(3)); }), Value(({ Value t153925 = get(K_66705, NM(154), SITE(101895)); (num(t153925) / num(add(zz_66717, get(K_66705, NM(249), SITE(101896))))); })), get(T4_66707, NM(196), SITE(101897))}; call(G.pen4_1916, undefined, t153919, uint32_t(5)); }); double r_66719 = (0.3 + (1.7 * num(u_66715))); double h4_66720 = (({ double t153926 = (1.6 * (1.0 - num(u_66715))); (t153926 + (2.4 * std::sin((M_PI * num(u_66715))))); }) + 0.1); double g_66721 = (1.0 - num(({ const Value t153927[] = {Value(t_66709), Value(0.4), Value(0.5)}; call(G.ease_28, undefined, t153927, uint32_t(3)); }))); double cx_66722 = (1.0 + (4.0 * num(u_66715))); Value l_66723 = ({ const Value t153928 = global(NM(126), SITE(101898)); ({ const Value t153929[] = {made(SHAPE(9), {Value(19.0)}), Value(function(w10794, "", 2, {Value(cx_66722), Value(r_66719), Value(h4_66720), Value(d_66711)}, 2))}; invoke(t153928, NM(127), SITE(101899), t153929, uint32_t(2)); }); });
(void)({ const Value t153930 = Q_66718; ({ const Value t153931[] = {({ Arr* t153932 = array(2); t153932->push(l_66723); spread(t153932, ({ const Value t153933 = global(NM(126), SITE(101900)); ({ const Value t153934[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w10795, "", 2, {Value(cx_66722), Value(h4_66720), Value(r_66719), Value(d_66711)}, 2))}; invoke(t153933, NM(127), SITE(101901), t153934, uint32_t(2)); }); })); Value{t153932}; }), ({ const Value t153935 = K_66705; ({ const Value t153936[] = {({ const Value t153937 = K_66705; ({ const Value t153938[] = {({ const Value t153939 = get(K_66705, NM(190), SITE(101902)); ({ const Value t153940[] = {listed({Value(236.0), Value(236.0), Value(226.0)})}; invoke(t153939, NM(229), SITE(101903), t153940, uint32_t(1)); }); }), get(get(K_66705, NM(190), SITE(101904)), NM(62), SITE(101905)), Value((0.2 * num(get(get(K_66705, NM(190), SITE(101906)), NM(179), SITE(101907)))))}; invoke(t153937, NM(189), SITE(101908), t153938, uint32_t(3)); }); }), Value((0.8 * g_66721))}; invoke(t153935, NM(188), SITE(101909), t153936, uint32_t(2)); }); }), Value(0.9)}; invoke(t153930, NM(205), SITE(101910), t153931, uint32_t(3)); }); });
}
}
(void)({ const Value t153941 = P14_66710; ({ const Value t153942[] = {listed({listed({Value(f10793((-1.3), d_66711)), Value(0.0)}), listed({Value(f10793((-1.38), d_66711)), Value(0.42)}), listed({Value(f10793((-0.9), d_66711)), Value(0.42)}), listed({Value(f10793((-0.98), d_66711)), Value(0.0)})}), ({ const Value t153943[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_66708, undefined, t153943, uint32_t(1)); })}; invoke(t153941, NM(203), SITE(101911), t153942, uint32_t(2)); }); });
return undefined;
}
// clear 81479
Value f10908(Value K_67078, Value q2_67079, Value memo2_67076) { 
Value key7_67080 = ({ double t154737 = (num(get(q2_67079, NM(81), SITE(102382))) * 1000.0); add(Value(t154737), get(q2_67079, NM(74), SITE(102383))); });
Value v_67081 = ({ const Value t154738 = memo2_67076; ({ const Value t154739[] = {key7_67080}; invoke(t154738, NM(147), SITE(102384), t154739, uint32_t(1)); }); });
if (({ Value t154740 = v_67081; equal(t154740, ({ 0.0; undefined; })); })) {
{
if (less(get(memo2_67076, NM(148), SITE(102385)), Value(400.0), 1)) {
(void)({ const Value t154741 = memo2_67076; invoke(t154741, NM(149), SITE(102386), nullptr, uint32_t(0)); });
}
Value eye3_67082 = add(({ const Value t154742 = get(K_67078, NM(90), SITE(102387)); ({ const Value t154743[] = {get(q2_67079, NM(81), SITE(102388))}; invoke(t154742, NM(338), SITE(102389), t154743, uint32_t(1)); }); }), Value(4.6)); double foot7_67084 = ({ double t154745 = f10909(get(q2_67079, NM(74), SITE(102390)), K_67078, q2_67079, eye3_67082); (t154745 + (0.35 / num(({ Value t154744 = get(q2_67079, NM(74), SITE(102391)); add(t154744, get(K_67078, NM(249), SITE(102392))); })))); });
(void)(v_67081 = Value(true));
{ double z_67086 = 54.0;
for (; truthy(({ const bool t154748 = ({ double t154747 = z_67086; (t154747 < (num(get(q2_67079, NM(74), SITE(102393))) - 1.0)); }); !t154748 ? Value(t154748) : v_67081; })); (void)(z_67086 = (z_67086 + 3.0))) {
if ((f10909(Value(z_67086), K_67078, q2_67079, eye3_67082) > foot7_67084)) {
(void)(v_67081 = Value(false));
}
} }
(void)({ const Value t154749 = memo2_67076; ({ const Value t154750[] = {key7_67080, v_67081}; invoke(t154749, NM(150), SITE(102394), t154750, uint32_t(2)); }); });
}
}
return v_67081;
}
// function 81887
Value w10945(const Call& c) { (void)c;   const Value s2_67203 = c.fn->held_()[0];  Value h4_67204 = c[0]; 
return Value((less(s2_67203, get(h4_67204, NM(100), SITE(102558)), 3) && less(s2_67203, get(h4_67204, NM(169), SITE(102559)), 2)));
}
// crates 83000
Value w11084(const Call& c) { (void)c;     Value E2_67914 = c[0]; 
(void)({ const Value t156440 = E2_67914; ({ const Value t156441[] = {TX(1995), Value(0.0), Value(0.0), Value(3.4), Value(1.5), Value(double(i32(num(get(E2_67914, NM(78), SITE(103306)))) & i32(3.0)))}; invoke(t156440, NM(421), SITE(103307), t156441, uint32_t(6)); }); });
if (less(get(E2_67914, NM(891), SITE(103308)), Value(0.3), 1)) {
(void)({ const Value t156442 = E2_67914; ({ const Value t156443[] = {Value(1.0), Value(1.9), made(SHAPE(1705), {TX(900), TX(909), Value((-1.0)), TX(6070), Value(0.0)})}; invoke(t156442, NM(877), SITE(103309), t156443, uint32_t(3)); }); });
}
return undefined;
}
// sun 83099
Value w11094(const Call& c) { (void)c;     Value E2_67964 = c[0]; 
(void)({ const Value t156560 = E2_67964; ({ const Value t156561[] = {TX(1027), Value(0.0), Value(0.2), Value(4.4), Value(3.7), Value(Jmod(std::fabs(num(get(E2_67964, NM(78), SITE(103397)))), 3.0))}; invoke(t156560, NM(421), SITE(103398), t156561, uint32_t(6)); }); });
if ((!truthy(get(E2_67964, NM(223), SITE(103399))) || less(get(E2_67964, NM(891), SITE(103400)), Value(0.3), 0))) {
return undefined;
}
for (Walk t156562(listed({listed({Value(1.0), Value((-1.6))}), listed({Value(2.0), Value(0.7)})})); t156562.next();) { const Value t156563 = listOf(t156562.now()); Value k_67965 = element(t156563, 0.0); Value x_67966 = element(t156563, 1.0);
{
(void)({ const Value t156564 = get(E2_67964, NM(601), SITE(103401)); ({ const Value t156565[] = {Value((num(x_67966) - 0.5)), Value(0.0), Value(1.5), Value(0.05), ({ const Value t156566 = E2_67964; ({ const Value t156567[] = {({ Value t156568 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(240.0), Value(150.0), Value(120.0)}), listed({Value(130.0), Value(180.0), Value(200.0)})}); element(t156568, ((Jmod(num(add(k_67965, get(E2_67964, NM(78), SITE(103403)))), 3.0) < 0.0) ? 0.0 : Jmod(num(add(k_67965, get(E2_67964, NM(78), SITE(103402)))), 3.0))); })}; invoke(t156566, NM(199), SITE(103404), t156567, uint32_t(1)); }); }), Value(false)}; invoke(t156564, NM(204), SITE(103405), t156565, uint32_t(6)); }); });
(void)({ const Value t156569 = E2_67964; ({ const Value t156570[] = {k_67965, x_67966, made(SHAPE(1715), {(truthy(double(i32(num(k_67965)) & i32(1.0))) ? TX(923) : TX(906)), Value(1.0), Value(1.0), Value(1.0), ({ Value t156571 = listed({TX(1988), TX(7740), TX(6294)}); element(t156571, Jmod(std::fabs(num(get(E2_67964, NM(78), SITE(103406)))), 3.0)); }), ({ Value t156572 = listed({TX(1988), TX(7740), TX(6294)}); element(t156572, Jmod(std::fabs(num(add(get(E2_67964, NM(78), SITE(103407)), Value(1.0)))), 3.0)); }), Value(0.0), Value(0.0), Value(0.0), Value((truthy(double(i32(num(k_67965)) & i32(1.0))) ? 2.0 : 0.0))})}; invoke(t156569, NM(877), SITE(103408), t156570, uint32_t(3)); }); });
}
}
return undefined;
}
// function 83165
Value w11104(const Call& c) { (void)c;     Value a2_67992 = c[0]; Value e_67993 = c[1]; 
return add(a2_67992, element(e_67993, 1.0));
}
// function 85426
Value w11194(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68223 = c.fn->held_()[0];  Value q2_68224 = c[0]; 
return ({ const Value t157001[] = {K_68223, Value((num(get(q2_68224, NM(100), SITE(103729))) - 3.0)), add(get(q2_68224, NM(169), SITE(103730)), Value(3.0))}; call(G.spanIn_2493, undefined, t157001, uint32_t(3)); });
}
// measures 86487
Value w11264(const Call& c) { (void)c;     Value B8_68621 = c[0]; 
return made(SHAPE(1735), {({ const Value t158102[] = {Value(900.0), Value(900.0), Value(190.0), TX(1394), TX(2243), TX(79)}; call(B8_68621, undefined, t158102, uint32_t(6)); }), ({ const Value t158103[] = {Value(80.0), Value(16.0), Value(12.0), TX(1617), TX(1410), TX(2243)}; call(B8_68621, undefined, t158103, uint32_t(6)); }), ({ const Value t158104[] = {Value(184.0), Value(60.0), Value(62.0), TX(1617), TX(1394), TX(2243)}; call(B8_68621, undefined, t158104, uint32_t(6)); }), ({ const Value t158105[] = {Value(120.0), Value(10.0), Value(30.0), TX(7772), TX(2317)}; call(B8_68621, undefined, t158105, uint32_t(5)); }), ({ const Value t158106[] = {Value(96.0), Value(20.0), Value(26.0), TX(2243), TX(2317), TX(1603)}; call(B8_68621, undefined, t158106, uint32_t(6)); }), ({ const Value t158107[] = {Value(170.0), Value(50.0), Value(18.0), TX(2317), TX(1617), TX(1410)}; call(B8_68621, undefined, t158107, uint32_t(6)); }), ({ const Value t158108[] = {Value(200.0), Value(60.0), Value(90.0), TX(1339)}; call(B8_68621, undefined, t158108, uint32_t(4)); }), ({ const Value t158109[] = {Value(8.0), Value(2.0), Value(2.0), TX(893), TX(2243)}; call(B8_68621, undefined, t158109, uint32_t(5)); }), ({ const Value t158110[] = {Value(15.0), Value(1.0), Value(2.6), TX(893), TX(1410)}; call(B8_68621, undefined, t158110, uint32_t(5)); }), ({ const Value t158111[] = {Value(16.0), Value(2.0), Value(2.2), TX(1410), TX(893)}; call(B8_68621, undefined, t158111, uint32_t(5)); }), ({ const Value t158112[] = {Value(3.0), Value(1.4), Value(7.2), TX(2317), TX(1410)}; call(B8_68621, undefined, t158112, uint32_t(5)); }), ({ const Value t158113[] = {Value(5.0), Value(2.0), Value(1.6), TX(22), TX(893)}; call(B8_68621, undefined, t158113, uint32_t(5)); }), ({ const Value t158114[] = {Value(1.0), Value(1.0), Value(1.95), TX(893)}; call(B8_68621, undefined, t158114, uint32_t(4)); }), ({ const Value t158115[] = {Value(7.0), Value(2.0), Value(2.0), TX(1603), TX(1410)}; call(B8_68621, undefined, t158115, uint32_t(5)); })});
}
// roof 86884
Value w11289(const Call& c) { Globals& G = *now_; (void)c;     Value K_68799 = c[0]; Value i_68800 = c[1]; Value B8_68801 = c[2]; Value T4_68802 = c[3]; Value box10_68803 = c[4]; 
Value P14_68804 = ({ const Value t158732[] = {K_68799, ({ const Value t158733 = B8_68801; ({ const Value t158734[] = {Value(0.0)}; invoke(t158733, NM(76), SITE(104672), t158734, uint32_t(1)); }); }), ({ const Value t158735 = B8_68801; ({ const Value t158736[] = {Value(0.0)}; invoke(t158735, NM(198), SITE(104673), t158736, uint32_t(1)); }); }), get(B8_68801, NM(191), SITE(104674)), get(T4_68802, NM(196), SITE(104675))}; call(G.pen4_1916, undefined, t158732, uint32_t(5)); }); Value mat5_68805 = Value(function(w11290, "mat5", 1, {K_68799, T4_68802}, 2));
(void)({ const Value t158737 = Value(function(w11291, "", 1, {T4_68802}, 2)); set(mat5_68805, NM(1593), t158737, SITE(104676)); t158737; });
(void)({ const Value t158738 = G.ROOF3_2547; const Value t158739 = element(t158738, ({ const Value t158740[] = {i_68800}; call(G.kindOf4_2539, undefined, t158740, uint32_t(1)); })); ({ const Value t158741[] = {K_68799, i_68800, B8_68801, T4_68802, P14_68804, mat5_68805, ({ const Value t158742[] = {Value(22.0)}; call(box10_68803, undefined, t158742, uint32_t(1)); })}; call(t158739, t158738, t158741, uint32_t(7)); }); });
return undefined;
}
// mat5 86885
Value f11290(Value q2_68806, Value K_68799, Value T4_68802) { 
return ({ const Value t158743 = K_68799; ({ const Value t158744[] = {({ const Value t158745 = T4_68802; ({ const Value t158746[] = {q2_68806}; invoke(t158745, NM(601), SITE(104677), t158746, uint32_t(1)); }); })}; invoke(t158743, NM(188), SITE(104678), t158744, uint32_t(1)); }); });
}
Value w11290(const Call& c) { (void)c; const Value K_68799 = c.fn->held_()[0]; const Value T4_68802 = c.fn->held_()[1]; return Value(f11290(c[0], K_68799, T4_68802)); }
// function 87093
Value w11307(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68870 = c.fn->held_()[0];  Value v_68871 = c[0]; 
return ({ const Value t158835 = K_68870; ({ const Value t158836[] = {({ const Value t158837 = K_68870; ({ const Value t158838[] = {({ const Value t158839 = get(K_68870, NM(190), SITE(104751)); ({ const Value t158840[] = {({ const Value t158841[] = {v_68871}; call(G.hx6_2581, undefined, t158841, uint32_t(1)); })}; invoke(t158839, NM(229), SITE(104752), t158840, uint32_t(1)); }); }), get(get(K_68870, NM(190), SITE(104753)), NM(62), SITE(104754)), Value((0.22 * num(get(get(K_68870, NM(190), SITE(104755)), NM(179), SITE(104756)))))}; invoke(t158837, NM(189), SITE(104757), t158838, uint32_t(3)); }); })}; invoke(t158835, NM(188), SITE(104758), t158836, uint32_t(1)); }); });
}
// stroll 87758
Value w11350(const Call& c) { Globals& G = *now_; (void)c;     Value K_69132 = c[0]; Value q2_69133 = c[1]; Value T4_69134 = c[2]; 
const Value t159517 = q2_69133; needObject(t159517); Value r_69135 = get(t159517, NM(97), SITE(105139)); double v_69136 = 0.95; double half5_69137 = (14.0 + (12.0 * num(({ const Value t159518[] = {Value(2.0)}; call(r_69135, undefined, t159518, uint32_t(1)); })))); const Value t159522 = listOf(({ const Value t159519[] = {({ Value t159521 = get(K_69132, NM(94), SITE(105140)); add(t159521, Value((300.0 * num(({ const Value t159520[] = {Value(1.0)}; call(r_69135, undefined, t159520, uint32_t(1)); }))))); }), Value(v_69136), Value(half5_69137)}; call(G.turn2_2577, undefined, t159519, uint32_t(3)); })); Value u_69138 = element(t159522, 0.0); Value dir_69139 = element(t159522, 1.0); double id_69140 = ((num(get(q2_69133, NM(78), SITE(105141))) * 7.0) + 5.0); Value kind3_69141 = ({ Value t159525 = G.STROLL_2582; element(t159525, std::floor(({ Value t159524 = ({ const Value t159523[] = {Value(3.0)}; call(r_69135, undefined, t159523, uint32_t(1)); }); (num(t159524) * num(lengthOf(G.STROLL_2582, SITE(105142)))); }))); }); double k_69142 = (less(({ const Value t159526[] = {Value(4.0)}; call(r_69135, undefined, t159526, uint32_t(1)); }), Value(0.2), 0) ? 0.7 : 0.0); Value X_69143 = add(get(q2_69133, NM(81), SITE(105143)), u_69138); Value D9_69144 = add(X_69143, Value((num(dir_69139) * (1.15 + (0.25 * std::sin(((num(get(K_69132, NM(94), SITE(105144))) * 0.5) + id_69140))))))); double eat_69145 = (num(({ const Value t159527[] = {Value(std::sin(((num(get(K_69132, NM(94), SITE(105145))) * 0.31) + id_69140))), Value(0.55), Value(0.8)}; call(G.ease_28, undefined, t159527, uint32_t(3)); })) * 0.8); Value P14_69146 = ({ const Value t159528 = element(G.PACE_954, kind3_69141); truthy(t159528) ? t159528 : Value((num(get(element(G.BEASTS_772, kind3_69141), NM(401), SITE(105146))) * 0.85)); }); double m3_69147 = ({ Value t159530 = get(K_69132, NM(154), SITE(105147)); (num(t159530) / num(({ Value t159529 = get(q2_69133, NM(74), SITE(105148)); add(t159529, get(K_69132, NM(249), SITE(105149))); }))); });
(void)({ const Value t159531[] = {K_69132, X_69143, get(q2_69133, NM(74), SITE(105150)), made(SHAPE(1745), {dir_69139, Value(id_69140), ({ const double t159532 = k_69142; truthy(t159532) ? Value(t159532) : ({ 0.0; undefined; }); }), Value(({ double t159534 = (((num(get(K_69132, NM(94), SITE(105151))) * v_69136) / 0.72) * M_PI); (t159534 / ({ const double t159533 = k_69142; truthy(t159533) ? t159533 : 1.0; })); }))})}; call(G.who_2584, undefined, t159531, uint32_t(4)); });
if (less(({ const Value t159535[] = {Value(5.0)}; call(r_69135, undefined, t159535, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t159536[] = {K_69132, Value((num(X_69143) - (num(dir_69139) * 1.1))), add(get(q2_69133, NM(74), SITE(105152)), Value(0.3)), made(SHAPE(1746), {dir_69139, Value((id_69140 + 1.0)), Value(((((num(get(K_69132, NM(94), SITE(105153))) * v_69136) / 0.72) * M_PI) + 1.0))})}; call(G.who_2584, undefined, t159536, uint32_t(4)); });
}
(void)({ double t159538 = (num(get(q2_69133, NM(74), SITE(105154))) - 0.1); f3174(K_69132, D9_69144, t159538, kind3_69141, id_69140, made(SHAPE(1747), {dir_69139, Value(({ double t159537 = ((num(get(K_69132, NM(94), SITE(105155))) * v_69136) / num(P14_69146)); (t159537 * G.TAU49_2562); })), Value(eat_69145)})); });
const Value t159539 = K_69132; needObject(t159539); Value c2_69149 = get(t159539, NM(99), SITE(105156)); Value a2_69150 = listed({({ Value t159542 = ({ const Value t159540 = K_69132; ({ const Value t159541[] = {X_69143, get(q2_69133, NM(74), SITE(105157))}; invoke(t159540, NM(260), SITE(105158), t159541, uint32_t(2)); }); }); add(t159542, Value(((num(dir_69139) * 0.14) * m3_69147))); }), Value(({ Value t159544 = f11351(X_69143, K_69132, q2_69133); (num(t159544) - ((0.86 * m3_69147) * ({ const double t159543 = k_69142; truthy(t159543) ? t159543 : 1.0; }))); }))}); Value b_69151 = listed({({ Value t159547 = ({ const Value t159545 = K_69132; ({ const Value t159546[] = {D9_69144, get(q2_69133, NM(74), SITE(105159))}; invoke(t159545, NM(260), SITE(105160), t159546, uint32_t(2)); }); }); add(t159547, Value(((num(dir_69139) * 0.12) * m3_69147))); }), Value(({ Value t159548 = f11351(D9_69144, K_69132, q2_69133); (num(t159548) - ((num(get(element(G.BEASTS_772, kind3_69141), NM(401), SITE(105161))) * 0.8) * m3_69147)); }))});
(void)({ const Value t159549 = c2_69149; invoke(t159549, NM(132), SITE(105162), nullptr, uint32_t(0)); });
(void)({ const Value t159550 = c2_69149; ({ Arr* t159551 = array(1); spread(t159551, a2_69150); const Value t159551r = invoke(t159550, NM(139), SITE(105163), t159551->a, uint32_t(t159551->n)); keep(t159551); t159551r; }); });
(void)({ const Value t159552 = c2_69149; ({ Arr* t159553 = array(3); t159553->push(Value((num(({ Value t159554 = element(a2_69150, 0.0); add(t159554, element(b_69151, 0.0)); })) / 2.0))); t159553->push(Value((({ Value t159555 = element(a2_69150, 1.0); Jmax(num(t159555), num(element(b_69151, 1.0))); }) + (0.08 * m3_69147)))); spread(t159553, b_69151); const Value t159553r = invoke(t159552, NM(322), SITE(105164), t159553->a, uint32_t(t159553->n)); keep(t159553); t159553r; }); });
(void)({ const Value t159562 = ({ const Value t159556 = K_69132; ({ const Value t159557[] = {({ const Value t159558 = K_69132; ({ const Value t159559[] = {({ const Value t159560 = get(K_69132, NM(190), SITE(105165)); ({ const Value t159561[] = {listed({Value(200.0), Value(90.0), Value(66.0)})}; invoke(t159560, NM(229), SITE(105166), t159561, uint32_t(1)); }); }), get(get(K_69132, NM(190), SITE(105167)), NM(62), SITE(105168)), Value(0.2)}; invoke(t159558, NM(189), SITE(105169), t159559, uint32_t(3)); }); })}; invoke(t159556, NM(188), SITE(105170), t159557, uint32_t(1)); }); }); set(c2_69149, NM(131), t159562, SITE(105171)); t159562; });
(void)({ const double t159563 = Jmax(0.9, (0.02 * m3_69147)); set(c2_69149, NM(135), Value(t159563), SITE(105172)); t159563; });
(void)({ const Value t159564 = c2_69149; invoke(t159564, NM(136), SITE(105173), nullptr, uint32_t(0)); });
(void)({ T4_69134; undefined; });
return undefined;
}
// oldrover 87793
Value w11355(const Call& c) { Globals& G = *now_; (void)c;     Value K_69174 = c[0]; Value q2_69175 = c[1]; 
(void)({ const Value t159620 = K_69174; ({ const Value t159621[] = {made(SHAPE(457), {TX(2059), get(q2_69175, NM(78), SITE(105210)), get(q2_69175, NM(81), SITE(105211)), Value((less(({ const Value t159622 = q2_69175; ({ const Value t159623[] = {Value(1.0)}; invoke(t159622, NM(97), SITE(105212), t159623, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.1), TX(7771), Value(0.0), Value(1.0), Value(true)}), get(q2_69175, NM(74), SITE(105213)), Value(function(w11356, "", 1, {q2_69175, K_69174}, 2))}; invoke(t159620, NM(1442), SITE(105214), t159621, uint32_t(3)); }); });
if (less(({ const Value t159624 = q2_69175; ({ const Value t159625[] = {Value(2.0)}; invoke(t159624, NM(97), SITE(105215), t159625, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t159626[] = {K_69174, add(get(q2_69175, NM(81), SITE(105216)), Value(3.4)), get(q2_69175, NM(74), SITE(105217)), made(SHAPE(1163), {Value((-1.0)), TX(608)})}; call(G.who_2584, undefined, t159626, uint32_t(4)); });
}
return undefined;
}
// function 90708
Value w11543(const Call& c) { (void)c;   const Value K_70123 = c.fn->held_()[0]; const Value z_70125 = c.fn->held_()[1];  Value x_70131 = c[0]; 
return ({ const Value t161282 = get(K_70123, NM(62), SITE(106046)); ({ const Value t161283[] = {x_70131, z_70125}; invoke(t161282, NM(6), SITE(106047), t161283, uint32_t(2)); }); });
}
// roadwork 92760
Value w11686(const Call& c) { Globals& G = *now_; (void)c;     Value K_71139 = c[0]; Value q2_71140 = c[1]; Value T4_71141 = c[2]; 
Value P14_71142 = ({ const Value t164092[] = {K_71139, T4_71141}; call(G.at7_2782, undefined, t164092, uint32_t(2)); }); Value f3_71143 = ({ const Value t164093[] = {K_71139}; call(G.near6_1913, undefined, t164093, uint32_t(1)); }); const Value t164094 = K_71139; needObject(t164094); Value L2_71144 = get(t164094, NM(190), SITE(107522)); double on13_71145 = double(i32(std::floor((num(get(K_71139, NM(94), SITE(107523))) * 1.3))) & i32(1.0));
(void)({ const Value t164095 = T4_71141; ({ const Value t164096[] = {get(T4_71141, NM(0), SITE(107524)), get(T4_71141, NM(33), SITE(107525)), Value(2.4)}; invoke(t164095, NM(281), SITE(107526), t164096, uint32_t(3)); }); });
{ double e_71148 = 0.0;
for (; (e_71148 < 6.0); (e_71148 = (e_71148 + 1.0))) {
{
double a2_71149 = ((-3.4) + (e_71148 * 1.3));
(void)({ const Value t164098 = P14_71142; ({ const Value t164099[] = {listed({listed({Value((a2_71149 - 0.2)), Value(0.0)}), listed({Value((a2_71149 - 0.05)), Value(0.68)}), listed({Value((a2_71149 + 0.05)), Value(0.68)}), listed({Value((a2_71149 + 0.2)), Value(0.0)})}), ({ const Value t164100[] = {listed({Value(226.0), Value(84.0), Value(40.0)})}; call(f3_71143, undefined, t164100, uint32_t(1)); })}; invoke(t164098, NM(203), SITE(107527), t164099, uint32_t(2)); }); });
(void)({ const Value t164101 = P14_71142; ({ const Value t164102[] = {Value((a2_71149 - 0.12)), Value(0.28), Value(0.24), Value(0.14), ({ const Value t164103[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_71143, undefined, t164103, uint32_t(1)); }), Value(false)}; invoke(t164101, NM(204), SITE(107528), t164102, uint32_t(6)); }); });
if (truthy(({ const bool t164105 = less(({ const Value t164104[] = {K_71139}; call(G.eve3_2639, undefined, t164104, uint32_t(1)); }), Value(0.1), 1); !t164105 ? Value(t164105) : Value(double(i32((e_71148 + on13_71145)) & i32(1.0))); }))) {
{
(void)({ const Value t164106 = P14_71142; ({ const Value t164107[] = {Value(a2_71149), Value(0.76), Value(0.06), ({ const Value t164108 = K_71139; ({ const Value t164109[] = {listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t164108, NM(188), SITE(107529), t164109, uint32_t(1)); }); }), Value(false)}; invoke(t164106, NM(207), SITE(107530), t164107, uint32_t(5)); }); });
(void)({ const Value t164110[] = {K_71139, ({ const Value t164111 = P14_71142; ({ const Value t164112[] = {Value(a2_71149)}; invoke(t164111, NM(76), SITE(107531), t164112, uint32_t(1)); }); }), ({ const Value t164113 = P14_71142; ({ const Value t164114[] = {Value(0.76)}; invoke(t164113, NM(198), SITE(107532), t164114, uint32_t(1)); }); }), Value((0.8 * num(get(P14_71142, NM(191), SITE(107533))))), G.RED12_2623, Value((0.5 * num(({ const Value t164115[] = {K_71139}; call(G.eve3_2639, undefined, t164115, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t164110, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t164116 = P14_71142; ({ const Value t164117[] = {Value((-1.0)), Value(0.4), Value(2.0), Value(1.1), ({ const Value t164118[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_71143, undefined, t164118, uint32_t(1)); })}; invoke(t164116, NM(204), SITE(107534), t164117, uint32_t(5)); }); });
(void)({ const Value t164119 = P14_71142; ({ const Value t164120[] = {Value((-1.0)), Value(1.2), Value(2.0), Value(0.3), ({ const Value t164121[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(f3_71143, undefined, t164121, uint32_t(1)); }), Value(false)}; invoke(t164119, NM(204), SITE(107535), t164120, uint32_t(6)); }); });
(void)({ const Value t164122 = P14_71142; ({ const Value t164123[] = {TX(7878), Value(0.0), Value(0.64), Value(0.42), ({ const Value t164124[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_71143, undefined, t164124, uint32_t(1)); })}; invoke(t164122, NM(60), SITE(107536), t164123, uint32_t(5)); }); });
(void)({ const Value t164125 = P14_71142; ({ const Value t164126[] = {listed({listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)})}), listed({listed({Value(0.8), Value(0.0)}), listed({Value(0.8), Value(0.4)})})}), ({ const Value t164127[] = {listed({Value(120.0), Value(120.0), Value(120.0)})}; call(f3_71143, undefined, t164127, uint32_t(1)); }), Value(1.0)}; invoke(t164125, NM(205), SITE(107537), t164126, uint32_t(3)); }); });
double w_71146 = std::sin((num(get(K_71139, NM(94), SITE(107538))) * 2.6)); Value Q_71147 = ({ const Value t164128[] = {K_71139, ({ Value t164129 = get(T4_71141, NM(0), SITE(107539)); add(t164129, Value((4.2 * num(get(T4_71141, NM(191), SITE(107540)))))); }), get(T4_71141, NM(33), SITE(107541)), get(T4_71141, NM(191), SITE(107542)), get(T4_71141, NM(196), SITE(107543))}; call(G.pen5_2630, undefined, t164128, uint32_t(5)); });
(void)({ const Value t164130 = K_71139; ({ const Value t164131[] = {add(get(q2_71140, NM(81), SITE(107544)), Value(4.2)), get(q2_71140, NM(74), SITE(107545)), ({ Obj* t164132 = object(7); copyInto(t164132, ({ const Value t164133 = K_71139; ({ const Value t164134[] = {get(q2_71140, NM(78), SITE(107546))}; invoke(t164133, NM(323), SITE(107547), t164134, uint32_t(1)); }); })); t164132->put(NM(102), TX(7879)); t164132->put(NM(103), TX(7879)); t164132->put(NM(115), Value(4.0)); t164132->put(NM(116), TX(6000)); t164132->put(NM(85), Value((-1.0))); t164132->put(NM(84), TX(638)); Value{t164132}; })}; invoke(t164130, NM(96), SITE(107548), t164131, uint32_t(3)); }); });
(void)({ const Value t164135 = Q_71147; ({ const Value t164136[] = {listed({listed({listed({Value((-0.12)), Value(1.36)}), listed({Value(0.12), Value(0.96)})}), listed({listed({Value(0.12), Value(1.36)}), listed({Value((-0.12)), Value(0.96)})})}), ({ const Value t164137[] = {listed({Value(226.0), Value(240.0), Value(80.0)})}; call(f3_71143, undefined, t164137, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P14_71142, NM(191), SITE(107549))))))}; invoke(t164135, NM(205), SITE(107550), t164136, uint32_t(3)); }); });
(void)({ const Value t164138 = Q_71147; ({ const Value t164139[] = {listed({listed({listed({Value((-0.45)), Value(1.06)}), listed({Value(((-0.45) - (0.6 * std::cos((w_71146 * 0.7))))), Value((1.06 + (0.6 * std::sin((w_71146 * 0.7)))))})})}), ({ const Value t164140 = K_71139; ({ const Value t164141[] = {({ const Value t164142 = K_71139; ({ const Value t164143[] = {({ const Value t164144 = L2_71144; ({ const Value t164145[] = {listed({Value(220.0), Value(60.0), Value(50.0)})}; invoke(t164144, NM(229), SITE(107551), t164145, uint32_t(1)); }); }), G.RED12_2623, ({ const Value t164146[] = {K_71139}; call(G.eve3_2639, undefined, t164146, uint32_t(1)); })}; invoke(t164142, NM(189), SITE(107552), t164143, uint32_t(3)); }); })}; invoke(t164140, NM(188), SITE(107553), t164141, uint32_t(1)); }); }), Value(Jmax(1.6, (0.08 * num(get(P14_71142, NM(191), SITE(107554))))))}; invoke(t164138, NM(205), SITE(107555), t164139, uint32_t(3)); }); });
if (less(({ const Value t164147 = T4_71141; ({ const Value t164148[] = {Value(2.0)}; invoke(t164147, NM(97), SITE(107556), t164148, uint32_t(1)); }); }), Value(0.6), 0)) {
{
double a2_71150 = (-7.6);
(void)({ const Value t164149 = P14_71142; ({ const Value t164150[] = {Value(a2_71150), Value(0.3), Value(2.4), Value(0.9), ({ const Value t164151[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_71143, undefined, t164151, uint32_t(1)); })}; invoke(t164149, NM(204), SITE(107557), t164150, uint32_t(5)); }); });
(void)({ const Value t164152 = P14_71142; ({ const Value t164153[] = {Value((a2_71150 + 0.3)), Value(1.2), Value(1.1), Value(1.0), ({ const Value t164154[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_71143, undefined, t164154, uint32_t(1)); })}; invoke(t164152, NM(204), SITE(107558), t164153, uint32_t(5)); }); });
(void)({ const Value t164155 = P14_71142; ({ const Value t164156[] = {Value((a2_71150 + 0.5)), Value(1.4), Value(0.7), Value(0.6), ({ const Value t164157[] = {listed({Value(80.0), Value(96.0), Value(106.0)})}; call(f3_71143, undefined, t164157, uint32_t(1)); }), Value(false)}; invoke(t164155, NM(204), SITE(107559), t164156, uint32_t(6)); }); });
(void)({ const Value t164158 = P14_71142; ({ const Value t164159[] = {Value((a2_71150 - 0.2)), Value(0.0), Value(2.8), Value(0.4), ({ const Value t164160[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_71143, undefined, t164160, uint32_t(1)); })}; invoke(t164158, NM(204), SITE(107560), t164159, uint32_t(5)); }); });
(void)({ const Value t164161 = P14_71142; ({ const Value t164162[] = {({ const Value t164163 = listed({listed({Value((a2_71150 + 1.6)), Value(1.4)}), listed({Value((a2_71150 + 2.6)), Value(3.2), Value((a2_71150 + 3.4)), Value(2.6)}), listed({Value((a2_71150 + 4.0)), Value(1.4)}), listed({Value((a2_71150 + 3.8)), Value(1.3)}), listed({Value((a2_71150 + 3.2)), Value(2.3), Value((a2_71150 + 2.6)), Value(2.6)}), listed({Value((a2_71150 + 1.9)), Value(1.2)})}); ({ const Value t164164[] = {Value(function(w11687, "", 1, {}, 2))}; invoke(t164163, NM(41), SITE(107561), t164164, uint32_t(1)); }); }), ({ const Value t164165[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_71143, undefined, t164165, uint32_t(1)); })}; invoke(t164161, NM(456), SITE(107562), t164162, uint32_t(2)); }); });
(void)({ const Value t164166 = P14_71142; ({ const Value t164167[] = {listed({listed({Value((a2_71150 + 3.6)), Value(1.5)}), listed({Value((a2_71150 + 4.3)), Value(1.4)}), listed({Value((a2_71150 + 4.1)), Value(0.7)}), listed({Value((a2_71150 + 3.5)), Value(0.9)})}), ({ const Value t164168[] = {listed({Value(90.0), Value(88.0), Value(84.0)})}; call(f3_71143, undefined, t164168, uint32_t(1)); })}; invoke(t164166, NM(203), SITE(107563), t164167, uint32_t(2)); }); });
}
}
return undefined;
}
// catsharbour 93330
Value w11745(const Call& c) { Globals& G = *now_; (void)c;     Value K_71558 = c[0]; Value q2_71559 = c[1]; Value T4_71560 = c[2]; 
(void)({ const Value t165395 = G.littles12_2802; ({ const Value t165396[] = {K_71558, q2_71559, T4_71560}; invoke(t165395, NM(2869), SITE(108307), t165396, uint32_t(3)); }); });
Value P14_71561 = ({ const Value t165397[] = {K_71558, T4_71560}; call(G.at7_2782, undefined, t165397, uint32_t(2)); }); Value f3_71562 = ({ const Value t165398[] = {K_71558}; call(G.near6_1913, undefined, t165398, uint32_t(1)); });
(void)({ const Value t165399 = P14_71561; ({ const Value t165400[] = {Value(1.6), Value(0.0), Value(0.9), Value(0.3), ({ const Value t165401[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(f3_71562, undefined, t165401, uint32_t(1)); })}; invoke(t165399, NM(204), SITE(108308), t165400, uint32_t(5)); }); });
(void)({ const Value t165402 = P14_71561; ({ const Value t165403[] = {listed({listed({listed({Value(1.8), Value(0.36)}), listed({Value(2.3), Value(0.4)})})}), ({ const Value t165404[] = {listed({Value(180.0), Value(192.0), Value(200.0)})}; call(f3_71562, undefined, t165404, uint32_t(1)); }), Value(1.6)}; invoke(t165402, NM(205), SITE(108309), t165403, uint32_t(3)); }); });
{ double e_71563 = 0.0;
for (; (e_71563 < 2.0); (e_71563 = (e_71563 + 1.0))) {
(void)({ const Value t165406 = K_71558; ({ const Value t165407[] = {TX(1253), ({ Value t165408 = add(get(q2_71559, NM(81), SITE(108310)), Value(2.9)); add(t165408, Value((e_71563 * 0.6))); }), get(q2_71559, NM(74), SITE(108311)), made(SHAPE(1476), {Value((-1.0)), ({ Value t165409 = listed({TX(68), TX(7864)}); element(t165409, e_71563); })})}; invoke(t165406, NM(914), SITE(108312), t165407, uint32_t(4)); }); });
} }
return undefined;
}
// photographers 93460
Value w11762(const Call& c) { Globals& G = *now_; (void)c;     Value K_71655 = c[0]; Value q2_71656 = c[1]; Value T4_71657 = c[2]; 
double n3_71658 = (1.0 + double(i32((num(({ const Value t165666 = T4_71657; ({ const Value t165667[] = {Value(1.0)}; invoke(t165666, NM(97), SITE(108422), t165667, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P14_71659 = ({ const Value t165668[] = {K_71655, T4_71657}; call(G.at7_2782, undefined, t165668, uint32_t(2)); }); Value f3_71660 = ({ const Value t165669[] = {K_71655}; call(G.near6_1913, undefined, t165669, uint32_t(1)); });
{ double j_71661 = 0.0;
for (; (j_71661 < n3_71658); (j_71661 = (j_71661 + 1.0))) {
{
double a2_71662 = (j_71661 * 1.7);
(void)({ const Value t165671 = P14_71659; ({ const Value t165672[] = {listed({listed({listed({Value((a2_71662 + 0.4)), Value(0.0)}), listed({Value((a2_71662 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_71662 + 0.8)), Value(0.0)}), listed({Value((a2_71662 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_71662 + 0.6)), Value(0.0)}), listed({Value((a2_71662 + 0.6)), Value(1.3)})})}), ({ const Value t165673[] = {listed({Value(50.0), Value(52.0), Value(56.0)})}; call(f3_71660, undefined, t165673, uint32_t(1)); }), Value(1.0)}; invoke(t165671, NM(205), SITE(108423), t165672, uint32_t(3)); }); });
(void)({ const Value t165674 = P14_71659; ({ const Value t165675[] = {Value((a2_71662 + 0.45)), Value(1.3), Value(0.3), Value(0.2), ({ const Value t165676[] = {listed({Value(36.0), Value(38.0), Value(42.0)})}; call(f3_71660, undefined, t165676, uint32_t(1)); })}; invoke(t165674, NM(204), SITE(108424), t165675, uint32_t(5)); }); });
(void)({ const Value t165677 = P14_71659; ({ const Value t165678[] = {Value((a2_71662 + 0.7)), Value(1.34), Value(0.24), Value(0.12), ({ const Value t165679[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_71660, undefined, t165679, uint32_t(1)); })}; invoke(t165677, NM(204), SITE(108425), t165678, uint32_t(5)); }); });
(void)({ const Value t165680 = K_71655; ({ const Value t165681[] = {add(get(q2_71656, NM(81), SITE(108426)), Value(a2_71662)), get(q2_71656, NM(74), SITE(108427)), ({ Obj* t165682 = object(6); copyInto(t165682, ({ const Value t165683 = K_71655; ({ const Value t165684[] = {({ Value t165685 = get(q2_71656, NM(78), SITE(108428)); add(t165685, Value(j_71661)); })}; invoke(t165683, NM(323), SITE(108429), t165684, uint32_t(1)); }); })); t165682->put(NM(84), TX(638)); t165682->put(NM(85), Value(1.0)); t165682->put(NM(10), TX(60)); t165682->put(NM(115), Value(1.0)); t165682->put(NM(116), TX(7939)); Value{t165682}; })}; invoke(t165680, NM(96), SITE(108430), t165681, uint32_t(3)); }); });
}
} }
return undefined;
}
// ridge5 93986
Value w11810(const Call& c) { Globals& G = *now_; (void)c;     Value sd_71866 = c[0]; Value k_71867 = c[1]; Value X_71868 = c[2]; Value a2_71869 = c[3]; 
return Value((1.2 - Jhypot(num(({ const Value t166168[] = {sd_71866, k_71867, Value((num(X_71868) / num(a2_71869)))}; call(G.noise_30, undefined, t166168, uint32_t(3)); })), 0.3)));
}
// softly2 94044
Value w11824(const Call& c) { (void)c;     Value z_71952 = c[0]; Value f3_71953 = c[1]; 
if (less(z_71952, Value(100.0), 0)) {
return ({ const Value t166248[] = {Value(0.0)}; call(f3_71953, undefined, t166248, uint32_t(1)); });
}
double r_71954 = Jmin((num(z_71952) * 0.42), 520.0);
return Value((num(({ Value t166259 = ({ Value t166257 = ({ Value t166255 = ({ Value t166253 = ({ Value t166251 = ({ const Value t166249[] = {Value((-r_71954))}; call(f3_71953, undefined, t166249, uint32_t(1)); }); add(t166251, ({ const Value t166250[] = {Value(((-r_71954) * 0.6))}; call(f3_71953, undefined, t166250, uint32_t(1)); })); }); add(t166253, ({ const Value t166252[] = {Value(((-r_71954) * 0.2))}; call(f3_71953, undefined, t166252, uint32_t(1)); })); }); add(t166255, ({ const Value t166254[] = {Value((r_71954 * 0.2))}; call(f3_71953, undefined, t166254, uint32_t(1)); })); }); add(t166257, ({ const Value t166256[] = {Value((r_71954 * 0.6))}; call(f3_71953, undefined, t166256, uint32_t(1)); })); }); add(t166259, ({ const Value t166258[] = {Value(r_71954)}; call(f3_71953, undefined, t166258, uint32_t(1)); })); })) / 6.0));
}
// get 94777
Value w11854(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value j_72024 = c[0]; 
Value q2_72025 = ({ const Value t166394 = get(self, NM(2430), SITE(108809)); ({ const Value t166395[] = {j_72024}; invoke(t166394, NM(147), SITE(108810), t166395, uint32_t(1)); }); });
if (!truthy(q2_72025)) {
{
(void)(q2_72025 = listed({Value(0.0), Value(0.0)}));
double m3_72026 = (num(j_72024) * 10.0);
if (less(Value((m3_72026 + 260.0)), get(self, NM(86), SITE(108811)), 1)) {
(void)({ const Value t166396 = self; ({ const Value t166397[] = {Value((m3_72026 + 300.0))}; invoke(t166396, NM(1389), SITE(108812), t166397, uint32_t(1)); }); });
}
{ double e_72027 = (-240.0);
for (; (e_72027 <= 240.0); (void)(e_72027 = (e_72027 + 2.0))) {
{
if (((m3_72026 + e_72027) < 0.0)) {
continue;
}
double k_72028 = ({ Value t166400 = ({ Value t166399 = get(self, NM(956), SITE(108813)); element(t166399, (m3_72026 + e_72027)); }); (num(t166400) * (1.0 - (std::fabs(e_72027) / 270.0))); });
(void)({ Value t166402 = q2_72025; ({ const double t166401 = Jmax(num(element(q2_72025, 0.0)), (-k_72028)); put(t166402, Value(0.0), Value(t166401)); t166401; }); });
(void)({ Value t166404 = q2_72025; ({ const double t166403 = Jmax(num(element(q2_72025, 1.0)), k_72028); put(t166404, Value(1.0), Value(t166403)); t166403; }); });
}
} }
if (less(get(get(self, NM(2430), SITE(108814)), NM(148), SITE(108815)), Value(4000.0), 1)) {
(void)({ const Value t166405 = get(self, NM(2430), SITE(108816)); invoke(t166405, NM(149), SITE(108817), nullptr, uint32_t(0)); });
}
(void)({ const Value t166406 = get(self, NM(2430), SITE(108818)); ({ const Value t166407[] = {j_72024, q2_72025}; invoke(t166406, NM(150), SITE(108819), t166407, uint32_t(2)); }); });
}
}
return q2_72025;
}
// function 95643
Value w11926(const Call& c) { (void)c;   const double k_72317 = num(c.fn->held_()[0]);  Value v_72318 = c[0]; 
return Value((num(v_72318) * k_72317));
}
// europe 96274
Value w11975(const Call& c) { Globals& G = *now_; (void)c;     Value R3_72635 = c[0]; 
return (truthy(get(R3_72635, NM(2893), SITE(109523))) ? ({ const Value t167303[] = {listed({Value(260.0), Value(236.0), Value(120.0), Value(90.0)}), listed({Value(480.0), Value(440.0), Value(192.0), Value(130.0)})}; call(G.own5_2942, undefined, t167303, uint32_t(2)); }) : (truthy(get(R3_72635, NM(363), SITE(109522))) ? ({ const Value t167304[] = {listed({Value(480.0), Value(452.0), Value(208.0), Value(100.0)})}; call(G.own5_2942, undefined, t167304, uint32_t(1)); }) : (truthy(get(R3_72635, NM(362), SITE(109521))) ? ({ const Value t167305[] = {listed({Value(260.0), Value(170.0), Value(84.0), Value(70.0)}), listed({Value(480.0), Value(330.0), Value(220.0), Value(90.0)})}; call(G.own5_2942, undefined, t167305, uint32_t(2)); }) : (truthy(get(R3_72635, NM(2475), SITE(109520))) ? ({ const Value t167306[] = {listed({Value(150.0), Value(226.0), Value(116.0), Value(60.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(130.0)})}; call(G.own5_2942, undefined, t167306, uint32_t(2)); }) : (truthy(get(R3_72635, NM(2476), SITE(109519))) ? ({ const Value t167307[] = {listed({Value(260.0), Value(176.0), Value(104.0), Value(90.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(170.0)})}; call(G.own5_2942, undefined, t167307, uint32_t(2)); }) : null)))));
}
// shade 96329
Value w11983(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_72655 = c[0]; Value t167365 = c[1]; if (t167365.undef()) t167365 = Value(1.0); Value h4_72656 = t167365; 
Value g_72657 = ({ const Value t167366 = c2_72655; ({ const Value t167367[] = {Value(0.0), Value(0.0), Value(0.0), h4_72656}; invoke(t167366, NM(225), SITE(109569), t167367, uint32_t(4)); }); });
(void)({ const Value t167368 = g_72657; ({ const Value t167369[] = {Value(0.0), TX(7960)}; invoke(t167368, NM(226), SITE(109570), t167369, uint32_t(2)); }); });
(void)({ const Value t167370 = g_72657; ({ const Value t167371[] = {Value(0.45), TX(7961)}; invoke(t167370, NM(226), SITE(109571), t167371, uint32_t(2)); }); });
(void)({ const Value t167372 = g_72657; ({ const Value t167373[] = {Value(1.0), TX(1341)}; invoke(t167372, NM(226), SITE(109572), t167373, uint32_t(2)); }); });
return g_72657;
}
// closed 96603
Value w12021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_72863 = c[0]; Value b_72864 = c[1]; 
return ({ const Value t167760 = ({ const Value t167759[] = {get(self, NM(32), SITE(109855)), a2_72863, b_72864}; call(G.locksNear_2323, undefined, t167759, uint32_t(3)); }); ({ const Value t167761[] = {Value(function(w12022, "", 1, {}, 2))}; invoke(t167760, NM(41), SITE(109856), t167761, uint32_t(1)); }); });
}
// pond 97245
Value w12217(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73786 = c[0]; Value h4_73787 = c[1]; Value Q_73788 = c[2]; Value l_73789 = c[3]; const Value t169021 = c[4]; needObject(t169021); Value X_73790 = get(t169021, NM(76), SITE(110599)); Value z_73791 = get(t169021, NM(74), SITE(110600)); Value wd_73792 = get(t169021, NM(32), SITE(110601)); Value a2_73793 = c[5]; Value b_73794 = c[6]; 
Value s2_73795 = ({ const Value t169022 = Q_73788; ({ const Value t169023[] = {X_73790}; invoke(t169022, NM(81), SITE(110602), t169023, uint32_t(1)); }); }); const Value t169024 = k_73786; needObject(t169024); Value L2_73796 = get(t169024, NM(190), SITE(110603)); Value F6_73797 = get(t169024, NM(247), SITE(110604)); Value pt_73798 = get(t169024, NM(2905), SITE(110605));
if ((less(s2_73795, a2_73793, 0) || less(s2_73795, b_73794, 3))) {
return undefined;
}
Value f3_73799 = ({ const Value t169025[] = {s2_73795}; call(F6_73797, undefined, t169025, uint32_t(1)); }); Value o_73800 = ({ const Value t169026 = self; ({ const Value t169027[] = {get(Q_73788, NM(77), SITE(110606)), f3_73799, z_73791}; invoke(t169026, NM(367), SITE(110607), t169027, uint32_t(3)); }); });
{ double e_73806 = 0.0;
for (; (e_73806 < 28.0); (e_73806 = (e_73806 + 1.0))) {
{
double p_73807 = ((e_73806 / 28.0) * 6.2832); double q2_73808 = (((e_73806 + 1.0) / 28.0) * 6.2832);
(void)({ const Value t169029 = L2_73796; ({ const Value t169030[] = {f12218(p_73807, 1.0, pt_73798, f3_73799, o_73800, wd_73792), f12218(q2_73808, 1.0, pt_73798, f3_73799, o_73800, wd_73792), f12218(0.0, 0.0, pt_73798, f3_73799, o_73800, wd_73792), f12218(0.0, 0.0, pt_73798, f3_73799, o_73800, wd_73792), listed({Value(60.0), Value(104.0), Value(126.0)}), Value(1.0), listed({Value((std::cos(p_73807) * 90.0)), Value((std::sin(p_73807) * 30.0))}), listed({Value((std::cos(q2_73808) * 90.0)), Value((std::sin(q2_73808) * 30.0))})}; invoke(t169029, NM(1588), SITE(110608), t169030, uint32_t(8)); }); });
(void)({ const Value t169031 = L2_73796; ({ const Value t169032[] = {f12218(p_73807, 1.0, pt_73798, f3_73799, o_73800, wd_73792), f12218(q2_73808, 1.0, pt_73798, f3_73799, o_73800, wd_73792), f12218(q2_73808, 1.04, pt_73798, f3_73799, o_73800, wd_73792), f12218(p_73807, 1.04, pt_73798, f3_73799, o_73800, wd_73792), listed({Value(170.0), Value(168.0), Value(158.0)}), Value(3.0)}; invoke(t169031, NM(1588), SITE(110609), t169032, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 97262
Value w12226(const Call& c) { (void)c;   const Value o_73824 = c.fn->held_()[0];  Value f3_73837 = c[0]; 
return add(({ const Value t169085[] = {f3_73837}; call(o_73824, undefined, t169085, uint32_t(1)); }), Value(3.4));
}
// data 100047
Value w12387(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t170376[] = {get(self, NM(169), SITE(111647)), Value(0.0), Value((num(get(self, NM(86), SITE(111648))) * 24.0))}; construct(global(NM(1144), SITE(111649)), t170376, uint32_t(3)); });
}
// calm 100173
Value w12405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_74566 = c[0]; Value side7_74567 = c[1]; Value o_74568 = c[2]; Value z_74569 = c[3]; 
Value f0_74570 = Value(function(w12406, "f0", 1, {side7_74567, z_74569, self}, 2)); Value k_74571 = (less(side7_74567, Value(0.0), 0) ? get(p_74566, NM(2873), SITE(111805)) : get(p_74566, NM(1383), SITE(111806)));
if ((!less(k_74571, Value(0.00002), 1) || less(o_74568, Value(80.0), 0))) {
return ({ const Value t170529[] = {get(p_74566, NM(81), SITE(111807))}; call(f0_74570, undefined, t170529, uint32_t(1)); });
}
double b0_74572 = std::fabs(num(({ const Value t170530[] = {p_74566, Value((num(side7_74567) * num(o_74568)))}; call(G.bow2_2864, undefined, t170530, uint32_t(2)); }))); double r0_74573 = ((b0_74572 * num(k_74571)) / 0.9); double out7_74574 = (truthy(get(self, NM(291), SITE(111808))) ? 0.0 : ({ Value t170533 = ({ const Value t170531[] = {Value(r0_74573), Value(0.5), Value(0.85)}; call(G.ease_28, undefined, t170531, uint32_t(3)); }); Jmax(num(t170533), num(({ const Value t170532[] = {Value((num(o_74568) - b0_74572)), Value(120.0), Value(480.0)}; call(G.ease_28, undefined, t170532, uint32_t(3)); }))); })); Value H8_74575 = ((out7_74574 > 0.0) ? ({ const Value t170534[] = {Value((num(({ const Value t170535 = get(self, NM(32), SITE(111809)); ({ const Value t170536[] = {get(p_74566, NM(81), SITE(111810))}; invoke(t170535, NM(338), SITE(111811), t170536, uint32_t(1)); }); })) - 8.0)), ({ const Value t170537 = self; ({ const Value t170538[] = {get(p_74566, NM(81), SITE(111812))}; invoke(t170537, NM(2942), SITE(111813), t170538, uint32_t(1)); }); }), Value(({ Value t170541 = ({ const Value t170539[] = {Value(r0_74573), Value(0.55), Value(0.98)}; call(G.ease_28, undefined, t170539, uint32_t(3)); }); Jmax(num(t170541), num(({ const Value t170540[] = {Value((num(o_74568) - b0_74572)), Value(200.0), Value(800.0)}; call(G.ease_28, undefined, t170540, uint32_t(3)); }))); }))}; call(G.mix_26, undefined, t170534, uint32_t(3)); }) : Value(0.0));
Value u_74577 = ({ const Value t170542[] = {Value((num(k_74571) * std::fabs(num(({ const Value t170543[] = {p_74566, o_74568}; call(G.bow2_2864, undefined, t170543, uint32_t(2)); }))))), Value(0.35), Value(0.86)}; call(G.ease_28, undefined, t170542, uint32_t(3)); });
if (less(u_74577, Value(0.02), 0)) {
return f12407(get(p_74566, NM(81), SITE(111814)), f0_74570, out7_74574, H8_74575);
}
double W6_74578 = (num(u_74577) * Jmin(620.0, (0.8 / num(k_74571))));
double a2_74579 = 0.0; double n3_74580 = 0.0;
{ double e_74584 = (-3.0);
for (; (e_74584 <= 3.0); (e_74584 = (e_74584 + 1.0))) {
{
double g_74585 = (1.0 - (std::fabs(e_74584) / 4.5));
(void)(a2_74579 = ({ double t170546 = a2_74579; (t170546 + (g_74585 * num(f12407(({ Value t170545 = get(p_74566, NM(81), SITE(111815)); add(t170545, Value(((e_74584 * W6_74578) / 3.0))); }), f0_74570, out7_74574, H8_74575)))); }));
(void)(n3_74580 = (n3_74580 + g_74585));
}
} }
return Value(({ double t170547 = a2_74579; (t170547 / n3_74580); }));
}
// stopAt 100251
Value f12427(double s2_74706, Value stops2_74684) { 
return ({ const Value t170903 = stops2_74684; ({ const Value t170904[] = {Value(function(w12428, "", 1, {Value(s2_74706)}, 2))}; invoke(t170903, NM(326), SITE(112132), t170904, uint32_t(1)); }); });
}
// function 100359
Value w12442(const Call& c) { (void)c;   const double s0_74759 = num(c.fn->held_()[0]); const double S03_74669 = num(c.fn->held_()[1]);  Value e_74788 = c[0]; 
return listed({Value(({ double t170982 = (num(add(Value(s0_74759), get(e_74788, NM(81), SITE(112223)))) - S03_74669); (t170982 + (0.35 * num(get(e_74788, NM(74), SITE(112224))))); })), get(e_74788, NM(155), SITE(112225))});
}
// sg 100701
Value w12514(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value a2_75159 = c.fn->held_()[0]; const Value b_75160 = c.fn->held_()[1]; const Value i_75172 = c.fn->held_()[2]; const Value out7_75150 = c.fn->held_()[3];  Value X_75174 = c[0]; 
if (((less(X_75174, a2_75159, 3) && less(X_75174, b_75160, 0)) && !truthy(({ const Value t171777 = get(self, NM(291), SITE(112896)); !truthy(t171777) ? t171777 : ({ const Value t171775 = get(self, NM(291), SITE(112897)); ({ const Value t171776[] = {X_75174}; invoke(t171775, NM(2951), SITE(112898), t171776, uint32_t(1)); }); }); })))) {
(void)f12510(made(SHAPE(553), {TX(1212), i_75172, X_75174, Value(1.0)}), out7_75150);
}
return undefined;
}
// quad 101011
Value f12558(Value a2_75439, Value b_75440, Value d_75441, Value e_75442, double k_75443, Value L2_75412, Value pt_75421, Value C3_75418, Value W6_75422) { 
return ({ const Value t172303 = L2_75412; ({ const Value t172304[] = {({ Arr* t172305 = array(1); spread(t172305, a2_75439); const Value t172305r = call(pt_75421, undefined, t172305->a, uint32_t(t172305->n)); keep(t172305); t172305r; }), ({ Arr* t172306 = array(1); spread(t172306, b_75440); const Value t172306r = call(pt_75421, undefined, t172306->a, uint32_t(t172306->n)); keep(t172306); t172306r; }), ({ Arr* t172307 = array(1); spread(t172307, d_75441); const Value t172307r = call(pt_75421, undefined, t172307->a, uint32_t(t172307->n)); keep(t172307); t172307r; }), ({ Arr* t172308 = array(1); spread(t172308, e_75442); const Value t172308r = call(pt_75421, undefined, t172308->a, uint32_t(t172308->n)); keep(t172308); t172308r; }), ({ const Value t172309 = C3_75418; ({ const Value t172310[] = {Value(function(w12559, "", 1, {Value(k_75443)}, 2))}; invoke(t172309, NM(41), SITE(113611), t172310, uint32_t(1)); }); }), Value(0.0), ({ Arr* t172311 = array(1); spread(t172311, a2_75439); const Value t172311r = call(W6_75422, undefined, t172311->a, uint32_t(t172311->n)); keep(t172311); t172311r; }), ({ Arr* t172312 = array(1); spread(t172312, b_75440); const Value t172312r = call(W6_75422, undefined, t172312->a, uint32_t(t172312->n)); keep(t172312); t172312r; }), ({ Arr* t172313 = array(1); spread(t172313, d_75441); const Value t172313r = call(W6_75422, undefined, t172313->a, uint32_t(t172313->n)); keep(t172313); t172313r; }), ({ Arr* t172314 = array(1); spread(t172314, e_75442); const Value t172314r = call(W6_75422, undefined, t172314->a, uint32_t(t172314->n)); keep(t172314); t172314r; })}; invoke(t172303, NM(1588), SITE(113612), t172304, uint32_t(10)); }); });
}
// lamp 101683
Value w12640(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_75908 = c[0]; Value d_75909 = c[1]; Value t173335 = c[2]; if (t173335.undef()) t173335 = (equal(kind3_75908, TX(1711)) ? TX(1410) : (truthy(({ const Value t173336 = regex(TX(8010), ""); ({ const Value t173337[] = {kind3_75908}; invoke(t173336, NM(186), SITE(114625), t173337, uint32_t(1)); }); })) ? TX(22) : TX(1591))); Value col_75910 = t173335; 
Value p_75911 = ({ Value t173339 = ({ const Value t173338[] = {d_75909}; call(G.path3_3142, undefined, t173338, uint32_t(1)); }); element(t173339, (equal(kind3_75908, TX(1405)) ? 0.0 : 1.0)); }); Value on13_75912 = (equal(get(get(self, NM(80), SITE(114628)), NM(180), SITE(114629)), TX(8012)) ? Value(1.0) : ({ const Value t173343 = ({ Value t173341; t173341 = ({ const Value t173342 = get(get(self, NM(80), SITE(114626)), NM(180), SITE(114627)); if (t173342.none()) goto L173340; element(t173342, (equal(kind3_75908, TX(23)) ? TX(142) : (equal(kind3_75908, TX(1405)) ? TX(4499) : (equal(kind3_75908, TX(8011)) ? TX(166) : kind3_75908)))); }); L173340: t173341; }); truthy(t173343) ? t173343 : Value(0.0); }));
(void)({ const Value t173344 = self; ({ const Value t173345[] = {p_75911, col_75910, Value(1.0)}; invoke(t173344, NM(2996), SITE(114630), t173345, uint32_t(3)); }); });
(void)({ const Value t173346 = self; ({ const Value t173347[] = {p_75911, Value(0.35), listed({Value(8.0), Value(9.0), Value(10.0)}), Value(0.55)}; invoke(t173346, NM(195), SITE(114631), t173347, uint32_t(4)); }); });
if (truthy(get(get(self, NM(80), SITE(114632)), NM(451), SITE(114633)))) {
{
Value n3_75913 = ({ const Value t173348[] = {d_75909}; call(G.nums2_3143, undefined, t173348, uint32_t(1)); }); Value x_75914 = ({ const Value t173349 = n3_75913; ({ const Value t173350[] = {Value(function(w12641, "", 2, {}, 2))}; invoke(t173349, NM(4), SITE(114634), t173350, uint32_t(1)); }); }); Value y_75915 = ({ const Value t173351 = n3_75913; ({ const Value t173352[] = {Value(function(w12642, "", 2, {}, 2))}; invoke(t173351, NM(4), SITE(114635), t173352, uint32_t(1)); }); });
(void)({ const Value t173353 = get(get(self, NM(80), SITE(114636)), NM(451), SITE(114637)); ({ const Value t173354[] = {made(SHAPE(1863), {kind3_75908, ({ const Value t173365 = ({ const Value t173355 = self; ({ const Value t173356[] = {d_75909}; invoke(t173355, NM(204), SITE(114638), t173356, uint32_t(1)); }); }); truthy(t173365) ? t173365 : listed({({ const Value t173357 = global(NM(39), SITE(114639)); ({ Arr* t173358 = array(1); spread(t173358, x_75914); const Value t173358r = invoke(t173357, NM(251), SITE(114640), t173358->a, uint32_t(t173358->n)); keep(t173358); t173358r; }); }), ({ const Value t173359 = global(NM(39), SITE(114641)); ({ Arr* t173360 = array(1); spread(t173360, y_75915); const Value t173360r = invoke(t173359, NM(251), SITE(114642), t173360->a, uint32_t(t173360->n)); keep(t173360); t173360r; }); }), ({ const Value t173361 = global(NM(39), SITE(114643)); ({ Arr* t173362 = array(1); spread(t173362, x_75914); const Value t173362r = invoke(t173361, NM(252), SITE(114644), t173362->a, uint32_t(t173362->n)); keep(t173362); t173362r; }); }), ({ const Value t173363 = global(NM(39), SITE(114645)); ({ Arr* t173364 = array(1); spread(t173364, y_75915); const Value t173364r = invoke(t173363, NM(252), SITE(114646), t173364->a, uint32_t(t173364->n)); keep(t173364); t173364r; }); })}); })})}; invoke(t173353, NM(5), SITE(114647), t173354, uint32_t(1)); }); });
}
}
if (less(on13_75912, Value(0.01), 1)) {
{
(void)({ const Value t173366 = self; ({ const Value t173367[] = {p_75911, element(G.GLOW_3147, kind3_75908), on13_75912}; invoke(t173366, NM(2996), SITE(114648), t173367, uint32_t(3)); }); });
(void)({ const Value t173368 = self; ({ const Value t173369[] = {p_75911, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((((equal(kind3_75908, TX(142)) || (equal(kind3_75908, TX(23)) && !truthy(({ Value t173371; t173371 = ({ const Value t173372 = get(get(self, NM(80), SITE(114649)), NM(180), SITE(114650)); if (t173372.none()) goto L173370; get(t173372, NM(510), SITE(114651)); }); L173370: t173371; })))) ? 0.04 : 0.12) * num(on13_75912)))}; invoke(t173368, NM(2996), SITE(114652), t173369, uint32_t(3)); }); });
}
}
return undefined;
}
// pp 102721
Value w12668(const Call& c) { (void)c;     Value p_76015 = restArgs(c, 0); 
Box* t_76016 = box(TX(26));
Value n3_76017 = lengthOf(p_76015, SITE(114710));
(void)({ const Value t173498 = p_76015; ({ const Value t173499[] = {Value(function(w12669, "", 2, {p_76015, n3_76017, Value(reinterpret_cast<uint64_t>(t_76016), 0)}, 2))}; invoke(t173498, NM(12), SITE(114711), t173499, uint32_t(1)); }); });
return add(t_76016->v, TX(3407));
}
// function 102761
Value w12680(const Call& c) { (void)c;     Value q2_76074 = c[0]; 
return ({ const Value t173609 = q2_76074; ({ const Value t173610[] = {TX(25)}; invoke(t173609, NM(42), SITE(114728), t173610, uint32_t(1)); }); });
}
// nose 103323
Value w12718(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76177 = c[0]; 
(void)({ Value t173996 = ({ const Value t173995[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(82.0), Value(63.0), Value(6.0)}), listed({Value(90.0), Value(74.0), Value(7.0)}), listed({Value(50.0), Value(73.0), Value(4.0)})}; call(G.pp_3161, undefined, t173995, uint32_t(4)); }); f4036(P14_76177, t173996, Value(60.0), Value(74.0), Value(56.0), Value(66.6), 5.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t173997 = P14_76177; ({ const Value t173998[] = {({ const Value t173999[] = {Value(68.0), Value(67.4), Value(5.0)}; call(G.ov_3163, undefined, t173999, uint32_t(3)); }), Value(0.6), TX(2336), Value(0.7)}; invoke(t173997, NM(1709), SITE(114850), t173998, uint32_t(4)); }); });
(void)({ const Value t174000 = P14_76177; ({ const Value t174001[] = {TX(1711), ({ const Value t174002[] = {listed({Value(81.0), Value(63.4), Value(2.0)}), listed({Value(90.0), Value(66.0), Value(3.0)}), listed({Value(89.6), Value(74.0), Value(3.0)}), listed({Value(83.0), Value(73.4), Value(2.0)})}; call(G.pp_3161, undefined, t174002, uint32_t(4)); })}; invoke(t174000, NM(217), SITE(114851), t174001, uint32_t(2)); }); });
Value d_76178 = ({ const Value t174003[] = {Value(52.0), Value(32.0), Value(73.0), Value(39.0), Value(5.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t174003, uint32_t(7)); });
(void)({ const Value t174004[] = {P14_76177, d_76178, Value(52.0), Value(73.0)}; call(G.hole2_3187, undefined, t174004, uint32_t(4)); });
{ double x_76179 = 4.0;
for (; (x_76179 < 36.0); (void)(x_76179 = (x_76179 + 5.0))) {
(void)({ const Value t174006 = P14_76177; ({ const Value t174007[] = {glue({TX(2295), Value(x_76179), TX(8064), Value((x_76179 + 1.6)), TX(8065)}), Value(0.7), TX(2336), Value(0.55)}; invoke(t174006, NM(1709), SITE(114852), t174007, uint32_t(4)); }); });
} }
(void)({ const Value t174008 = P14_76177; ({ const Value t174009[] = {d_76178, Value(1.3), TX(2336), Value(0.9)}; invoke(t174008, NM(156), SITE(114853), t174009, uint32_t(4)); }); });
(void)({ const Value t174010 = P14_76177; ({ const Value t174011[] = {({ const Value t174012[] = {Value((-0.6)), Value(52.0), Value(0.6), Value(73.0)}; call(G.bx_3162, undefined, t174012, uint32_t(4)); }), TX(2336), Value(0.8)}; invoke(t174010, NM(154), SITE(114854), t174011, uint32_t(3)); }); });
(void)({ const Value t174013[] = {P14_76177, ({ const Value t174014[] = {Value(25.0), Value(40.0), Value(44.0), Value(46.0), Value(4.0)}; call(G.pan_3164, undefined, t174014, uint32_t(5)); }), Value(25.0), Value(44.0)}; call(G.hole2_3187, undefined, t174013, uint32_t(4)); });
(void)({ const Value t174015 = P14_76177; ({ const Value t174016[] = {({ const Value t174017[] = {listed({Value(56.0), Value(27.0), Value(3.0)}), listed({Value(82.0), Value(29.0), Value(4.0)}), listed({Value(84.0), Value(40.0), Value(5.0)}), listed({Value(58.0), Value(40.0), Value(4.0)})}; call(G.pp_3161, undefined, t174017, uint32_t(4)); }), TX(1408)}; invoke(t174015, NM(169), SITE(114855), t174016, uint32_t(2)); }); });
(void)f4048(P14_76177, 72.0, 34.0, 3.8);
return undefined;
}
// back 103405
Value w12725(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76189 = c[0]; 
(void)({ const Value t174060 = P14_76189; ({ const Value t174061[] = {TX(8067), Value(0.5), TX(2299), Value(0.7)}; invoke(t174060, NM(156), SITE(114870), t174061, uint32_t(4)); }); });
(void)({ const Value t174062[] = {P14_76189, TX(8068)}; call(G.line5_3185, undefined, t174062, uint32_t(2)); });
(void)({ const Value t174063 = P14_76189; ({ const Value t174064[] = {({ const Value t174065[] = {Value((-97.0)), Value(44.0), Value(97.0), Value(47.0)}; call(G.bx_3162, undefined, t174065, uint32_t(4)); }), TX(2304), Value(0.8)}; invoke(t174063, NM(154), SITE(114871), t174064, uint32_t(3)); }); });
(void)({ const Value t174066[] = {P14_76189, listed({listed({Value(52.0), Value(70.0)}), listed({Value(92.0), Value(70.0)}), listed({Value(94.0), Value(91.0)}), listed({Value(62.0), Value(91.0)})}), TX(8069), Value(false), Value(4.0)}; call(G.lam_5900, undefined, t174066, uint32_t(5)); });
(void)({ const Value t174067 = P14_76189; ({ const Value t174068[] = {({ const Value t174069[] = {Value((-46.0)), Value(86.0), Value(46.0), Value(88.0), Value(0.8)}; call(G.bx_3162, undefined, t174069, uint32_t(5)); }), TX(2304), Value(0.8)}; invoke(t174067, NM(154), SITE(114872), t174068, uint32_t(3)); }); });
(void)({ const Value t174070 = P14_76189; ({ const Value t174071[] = {TX(1405), ({ const Value t174072[] = {Value((-12.0)), Value(105.4), Value(12.0), Value(107.6), Value(0.8)}; call(G.bx_3162, undefined, t174072, uint32_t(5)); })}; invoke(t174070, NM(217), SITE(114873), t174071, uint32_t(2)); }); });
(void)({ const Value t174073 = P14_76189; ({ const Value t174074[] = {({ const Value t174075[] = {Value(47.0), Value(106.8), Value(2.4), Value(1.2)}; call(G.ov_3163, undefined, t174075, uint32_t(4)); }), TX(22), Value(0.9)}; invoke(t174073, NM(169), SITE(114874), t174074, uint32_t(3)); }); });
return undefined;
}
// face 104411
Value w12798(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76371 = c[0]; 
(void)({ const Value t175200 = P14_76371; ({ const Value t175201[] = {({ const Value t175202[] = {Value((-122.0)), Value(128.0), Value(122.0), Value(133.0)}; call(G.bx_3162, undefined, t175202, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t175200, NM(154), SITE(115185), t175201, uint32_t(2)); }); });
return undefined;
}
// back 104597
Value w12814(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76403 = c[0]; 
Value g_76404 = ({ const Value t175471[] = {Value(130.0), Value(116.0), Value(286.0), Value(104.0), Value(28.0), Value(0.0), Value(3.0)}; call(G.pan_3164, undefined, t175471, uint32_t(7)); });
(void)({ const Value t175472[] = {P14_76403, g_76404, Value(130.0), Value(290.0), Value(3.0)}; call(G.one5_3205, undefined, t175472, uint32_t(5)); });
(void)({ const Value t175473[] = {P14_76403, g_76404, Value(function(w12815, "", 0, {P14_76403}, 2))}; call(G.inside7_3169, undefined, t175473, uint32_t(3)); });
(void)({ const Value t175474 = P14_76403; ({ const Value t175475[] = {TX(23), ({ const Value t175476[] = {Value(70.0), Value(98.0), Value(118.0), Value(104.0), Value(3.0)}; call(G.bx_3162, undefined, t175476, uint32_t(5)); })}; invoke(t175474, NM(217), SITE(115263), t175475, uint32_t(2)); }); });
(void)({ const Value t175477 = P14_76403; ({ const Value t175478[] = {TX(1711), ({ const Value t175479[] = {Value(108.0), Value(106.0), Value(118.0), Value(111.0), Value(2.0)}; call(G.bx_3162, undefined, t175479, uint32_t(5)); })}; invoke(t175477, NM(217), SITE(115264), t175478, uint32_t(2)); }); });
(void)({ const Value t175480 = P14_76403; ({ const Value t175481[] = {TX(2329), ({ const Value t175482[] = {Value(70.0), Value(106.0), Value(82.0), Value(111.0), Value(2.0)}; call(G.bx_3162, undefined, t175482, uint32_t(5)); })}; invoke(t175480, NM(217), SITE(115265), t175481, uint32_t(2)); }); });
(void)({ const Value t175483 = P14_76403; ({ const Value t175484[] = {TX(1405), ({ const Value t175485[] = {Value((-22.0)), Value(300.0), Value(22.0), Value(303.6), Value(1.6)}; call(G.bx_3162, undefined, t175485, uint32_t(5)); })}; invoke(t175483, NM(217), SITE(115266), t175484, uint32_t(2)); }); });
(void)({ const Value t175486 = P14_76403; ({ const Value t175487[] = {TX(8147), Value(0.6), TX(2299), Value(0.5)}; invoke(t175486, NM(156), SITE(115267), t175487, uint32_t(4)); }); });
(void)({ const Value t175488[] = {P14_76403, ({ const Value t175489[] = {Value(38.0), Value(60.0), Value(54.0), Value(66.0), Value(5.0)}; call(G.pan_3164, undefined, t175489, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole2_3187, undefined, t175488, uint32_t(4)); });
return undefined;
}
// TR2 104957
Value w12842(const Call& c) { Globals& G = *now_; (void)c;     Value t175805 = c[0]; if (t175805.undef()) t175805 = Value(127.5); Value x_76454 = t175805; Value t175806 = c[1]; if (t175806.undef()) t175806 = Value(400.0); Value h4_76455 = t175806; Value t175807 = c[2]; if (t175807.undef()) t175807 = Value(118.0); Value y_76456 = t175807; Value t175808 = c[3]; if (t175808.undef()) t175808 = Value(3.0); Value r_76457 = t175808; 
return ({ const Value t175809[] = {listed({Value((num(x_76454) - 2.0)), y_76456}), listed({x_76454, add(y_76456, Value(2.0)), Value(2.0)}), listed({x_76454, Value((num(h4_76455) - 2.0)), r_76457}), listed({Value((num(x_76454) - 4.0)), h4_76455, r_76457}), listed({Value(0.0), h4_76455})}; call(G.sec_3165, undefined, t175809, uint32_t(5)); });
}
// nose 105893
Value w12913(const Call& c) { (void)c;     Value P14_76633 = c[0]; 
(void)f4077(P14_76633, TX(1430), made(SHAPE(1883), {Value(304.0)}));
return undefined;
}
// wire 106858
Value w12975(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76827 = c[0]; Value x_76828 = c[1]; Value r_76829 = c[2]; Value w_76830 = c[3]; 
Value d_76831 = ({ const Value t177989[] = {Value((num(x_76828) - (num(w_76830) / 2.0))), Value(0.0), add(x_76828, Value((num(w_76830) / 2.0))), Value((2.0 * num(r_76829))), Value((num(w_76830) * 0.3))}; call(G.bx_3162, undefined, t177989, uint32_t(5)); });
(void)({ const Value t177990 = P14_76827; ({ const Value t177991[] = {d_76831, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t177990, NM(169), SITE(116064), t177991, uint32_t(2)); }); });
(void)({ const Value t177992 = P14_76827; ({ const Value t177993[] = {d_76831, Value(0.0), Value((2.0 * num(r_76829))), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t177992, NM(1710), SITE(116065), t177993, uint32_t(4)); }); });
{ double i_76832 = 0.0;
for (; (i_76832 < 9.0); (i_76832 = (i_76832 + 1.0))) {
{
Value y_76833 = ({ const Value t177995[] = {Value(2.0), Value(((2.0 * num(r_76829)) - 6.0)), Value((i_76832 / 8.0))}; call(G.I_3160, undefined, t177995, uint32_t(3)); });
(void)({ const Value t177996 = P14_76827; ({ const Value t177997[] = {glue({TX(2295), Value(((num(x_76828) - (num(w_76830) / 2.0)) + 1.0)), TX(25), ({ const Value t177998[] = {y_76833}; call(G.N4_3159, undefined, t177998, uint32_t(1)); }), TX(2296), x_76828, TX(25), ({ const Value t177999[] = {add(y_76833, Value(5.0))}; call(G.N4_3159, undefined, t177999, uint32_t(1)); }), TX(2296), Value((num(add(x_76828, Value((num(w_76830) / 2.0)))) - 1.0)), TX(25), ({ const Value t178000[] = {y_76833}; call(G.N4_3159, undefined, t178000, uint32_t(1)); })}), Value(1.3), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.7)}; invoke(t177996, NM(1709), SITE(116066), t177997, uint32_t(4)); }); });
}
} }
(void)({ const Value t178001 = P14_76827; ({ const Value t178002[] = {d_76831, Value(0.7), TX(1408), Value(0.8)}; invoke(t178001, NM(1709), SITE(116067), t178002, uint32_t(4)); }); });
return undefined;
}
// draw 111871
Value w13232(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78035 = c[0]; 
(void)({ const Value t187401 = P14_78035; ({ const Value t187402[] = {TX(9994), Value(1.0), TX(1407), Value(1.0)}; invoke(t187401, NM(1709), SITE(119215), t187402, uint32_t(4)); }); });
(void)({ const Value t187403 = P14_78035; ({ const Value t187404[] = {({ const Value t187405[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov2_3320, undefined, t187405, uint32_t(4)); }), TX(1407)}; invoke(t187403, NM(169), SITE(119216), t187404, uint32_t(2)); }); });
(void)({ const Value t187406 = P14_78035; ({ const Value t187407[] = {({ const Value t187408[] = {Value(46.0), Value(18.4), Value(8.0), Value(5.1)}; call(G.ov2_3320, undefined, t187408, uint32_t(4)); }), Value(13.0), Value(24.0), listed({listed({Value(0.0), listed({Value(72.0), Value(84.0), Value(80.0)})}), listed({Value(0.45), listed({Value(110.0), Value(124.0), Value(122.0)})}), listed({Value(0.5), listed({Value(140.0), Value(160.0), Value(172.0)})}), listed({Value(1.0), listed({Value(168.0), Value(188.0), Value(200.0)})})})}; invoke(t187406, NM(1710), SITE(119217), t187407, uint32_t(4)); }); });
(void)({ const Value t187409 = P14_78035; ({ const Value t187410[] = {({ const Value t187411[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov2_3320, undefined, t187411, uint32_t(4)); }), Value(0.4), TX(1408), Value(0.6)}; invoke(t187409, NM(1709), SITE(119218), t187410, uint32_t(4)); }); });
(void)({ const Value t187412[] = {P14_78035, ({ const Value t187413[] = {TX(9995)}; call(G.run4_3319, undefined, t187413, uint32_t(1)); }), Value(2.8), TX(1407), Value(0.7)}; call(G.tube6_3343, undefined, t187412, uint32_t(5)); });
(void)({ const Value t187414[] = {P14_78035, ({ const Value t187415[] = {TX(9996)}; call(G.run4_3319, undefined, t187415, uint32_t(1)); }), Value(1.1), TX(1407), Value(0.5)}; call(G.tube6_3343, undefined, t187414, uint32_t(5)); });
(void)({ const Value t187416 = P14_78035; ({ const Value t187417[] = {({ const Value t187418[] = {TX(9997)}; call(G.shut_3318, undefined, t187418, uint32_t(1)); }), TX(1407)}; invoke(t187416, NM(169), SITE(119219), t187417, uint32_t(2)); }); });
(void)({ const Value t187419 = P14_78035; ({ const Value t187420[] = {({ const Value t187421[] = {TX(9997)}; call(G.shut_3318, undefined, t187421, uint32_t(1)); }), Value(0.35), TX(1408), Value(0.6)}; invoke(t187419, NM(1709), SITE(119220), t187420, uint32_t(4)); }); });
(void)({ const Value t187422[] = {P14_78035, TX(9998), Value(5.4), TX(1408), Value(0.1)}; call(G.tube6_3343, undefined, t187422, uint32_t(5)); });
(void)({ const Value t187423[] = {P14_78035, TX(9999), Value(5.6), TX(1407), Value(0.5)}; call(G.tube6_3343, undefined, t187423, uint32_t(5)); });
return undefined;
}
// dash 114259
Value w13350(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78683 = c[0]; 
(void)({ const Value t191475[] = {P14_78683, TX(10837), Value((-28.0)), Value((-15.4))}; call(G.lid3_3414, undefined, t191475, uint32_t(4)); });
(void)({ const Value t191476 = P14_78683; ({ const Value t191477[] = {TX(10838), TX(1408)}; invoke(t191476, NM(154), SITE(120785), t191477, uint32_t(2)); }); });
(void)({ const Value t191478 = P14_78683; ({ const Value t191479[] = {TX(10839), Value((-39.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(22.0), Value(24.0), Value(26.0)})})})}; invoke(t191478, NM(192), SITE(120786), t191479, uint32_t(4)); }); });
(void)({ const Value t191480 = P14_78683; ({ const Value t191481[] = {TX(10840), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t191480, NM(154), SITE(120787), t191481, uint32_t(2)); }); });
(void)({ const Value t191482 = P14_78683; ({ const Value t191483[] = {({ const Value t191484[] = {Value(28.4), Value((-29.4)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_3402, undefined, t191484, uint32_t(5)); }), listed({Value(128.0), Value(24.0), Value(22.0)})}; invoke(t191482, NM(154), SITE(120788), t191483, uint32_t(2)); }); });
(void)({ const Value t191485 = P14_78683; ({ const Value t191486[] = {({ const Value t191487[] = {Value(28.4), Value((-33.0)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_3402, undefined, t191487, uint32_t(5)); }), TX(1408)}; invoke(t191485, NM(154), SITE(120789), t191486, uint32_t(2)); }); });
(void)({ const Value t191488 = P14_78683; ({ const Value t191489[] = {({ const Value t191490[] = {Value(34.0), Value((-28.6)), Value(7.4), Value(2.0), Value(0.3)}; call(G.rr_3402, undefined, t191490, uint32_t(5)); }), listed({Value(66.0), Value(18.0), Value(18.0)})}; invoke(t191488, NM(154), SITE(120790), t191489, uint32_t(2)); }); });
{ double i_78684 = 0.0;
for (; (i_78684 < 9.0); (i_78684 = (i_78684 + 1.0))) {
(void)({ const Value t191492 = P14_78683; ({ const Value t191493[] = {({ const Value t191494[] = {Value((34.0 + (Jmod(i_78684, 3.0) * 2.6))), Value(((-31.2) - (double(i32((i_78684 / 3.0)) | i32(0.0)) * 1.9))), Value(2.0), Value(1.3), Value(0.2)}; call(G.rr_3402, undefined, t191494, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t191492, NM(154), SITE(120791), t191493, uint32_t(2)); }); });
} }
(void)({ const Value t191495[] = {P14_78683, Value(44.4), Value((-35.4)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent4_3411, undefined, t191495, uint32_t(7)); });
(void)({ const Value t191496[] = {P14_78683, Value(57.0), Value((-35.6)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent4_3411, undefined, t191496, uint32_t(7)); });
(void)({ const Value t191497 = P14_78683; ({ const Value t191498[] = {TX(10841), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t191497, NM(154), SITE(120792), t191498, uint32_t(2)); }); });
(void)({ const Value t191499 = P14_78683; ({ const Value t191500[] = {TX(10842), Value(0.5), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)}; invoke(t191499, NM(156), SITE(120793), t191500, uint32_t(4)); }); });
(void)({ const Value t191501 = P14_78683; ({ const Value t191502[] = {({ const Value t191503[] = {Value(36.0), Value((-50.0)), Value(22.0), Value(6.4), Value(0.6)}; call(G.rr_3402, undefined, t191503, uint32_t(5)); }), TX(1408)}; invoke(t191501, NM(154), SITE(120794), t191502, uint32_t(2)); }); });
for (Walk t191504(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0)})); t191504.next();) { Value x_78685 = t191504.now();
(void)({ const Value t191505 = P14_78683; ({ const Value t191506[] = {({ const Value t191507[] = {x_78685, Value((-45.6)), Value(2.2), Value(0.9), Value(0.2)}; call(G.rr_3402, undefined, t191507, uint32_t(5)); }), listed({Value(120.0), Value(92.0), Value(40.0)})}; invoke(t191505, NM(154), SITE(120795), t191506, uint32_t(2)); }); });
}
(void)({ const Value t191508[] = {P14_78683, Value((-52.0)), Value((-35.0)), Value(16.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_3411, undefined, t191508, uint32_t(7)); });
(void)({ const Value t191509 = P14_78683; ({ const Value t191510[] = {TX(10843), Value(0.5), TX(1408), Value(0.8)}; invoke(t191509, NM(156), SITE(120796), t191510, uint32_t(4)); }); });
(void)({ const Value t191511[] = {P14_78683, Value((-46.0)), Value((-43.6)), Value(2.6)}; call(G.knob_3412, undefined, t191511, uint32_t(4)); });
(void)({ const Value t191512 = P14_78683; ({ const Value t191513[] = {TX(10844), Value(0.5), TX(1408), Value(0.8)}; invoke(t191512, NM(156), SITE(120797), t191513, uint32_t(4)); }); });
(void)({ const Value t191514[] = {P14_78683, Value(71.4), Value((-39.4)), Value(8.6), Value(5.6), Value(4.0), Value(1.0)}; call(G.vent4_3411, undefined, t191514, uint32_t(7)); });
(void)({ const Value t191515 = P14_78683; ({ const Value t191516[] = {TX(10845), Value(0.5), TX(1408), Value(0.7)}; invoke(t191515, NM(156), SITE(120798), t191516, uint32_t(4)); }); });
(void)({ const Value t191517[] = {P14_78683, Value((-52.0)), Value((-24.0)), Value((-74.0)), Value(60.0), Value(9.0), Value(11.0)}; call(G.pillar_3416, undefined, t191517, uint32_t(7)); });
(void)({ const Value t191518[] = {P14_78683, Value(110.0), Value((-25.0)), Value(134.0), Value(60.0), Value(10.0), Value(14.0)}; call(G.pillar_3416, undefined, t191518, uint32_t(7)); });
(void)({ const Value t191519[] = {P14_78683, Value(36.0), Value(17.6), Value(26.0), Value(6.8)}; call(G.mirror8_3415, undefined, t191519, uint32_t(5)); });
return undefined;
}
// rear 114295
Value w13351(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78686 = c[0]; 
(void)({ const Value t191520 = P14_78686; ({ const Value t191521[] = {Value(74.4), Value(32.7), Value(24.6)}; invoke(t191520, NM(513), SITE(120799), t191521, uint32_t(3)); }); });
(void)({ const Value t191522[] = {P14_78686, ({ const Value t191523[] = {G.S25_3421}; call(G.hull5_3400, undefined, t191523, uint32_t(1)); }), Value(89.0), Value(136.0), made(SHAPE(1890), {Value(0.3)})}; call(G.shell3_3404, undefined, t191522, uint32_t(5)); });
(void)({ const Value t191524[] = {P14_78686, ({ const Value t191525[] = {listed({listed({Value(0.0), Value(98.4)}), listed({Value(60.0), Value(98.4), Value(1.0)}), listed({Value(61.6), Value(100.4), Value(1.0)}), listed({Value(55.4), Value(112.0)}), listed({Value(49.0), Value(123.4)}), listed({Value(44.0), Value(128.6)}), listed({Value(38.0), Value(130.4)}), listed({Value(0.0), Value(132.0)})})}; call(G.hull5_3400, undefined, t191525, uint32_t(1)); }), ({ const Value t191526[] = {listed({listed({Value(0.0), Value(99.0)}), listed({Value(58.4), Value(99.0), Value(1.0)}), listed({Value(52.6), Value(111.0)}), listed({Value(46.6), Value(122.0)}), listed({Value(42.0), Value(126.6)}), listed({Value(36.0), Value(128.2)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull5_3400, undefined, t191526, uint32_t(1)); }), Value(99.0), Value(130.0), listed({listed({Value(18.0), Value(98.0), Value(22.0), Value(15.0)})})}; call(G.pane7_3405, undefined, t191524, uint32_t(6)); });
(void)({ const Value t191527 = P14_78686; ({ const Value t191528[] = {TX(10846), TX(1408)}; invoke(t191527, NM(154), SITE(120800), t191528, uint32_t(2)); }); });
(void)({ const Value t191529 = P14_78686; ({ const Value t191530[] = {TX(10847), Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}; invoke(t191529, NM(156), SITE(120801), t191530, uint32_t(4)); }); });
Value lidd_78687 = ({ const Value t191531[] = {listed({listed({Value(0.0), Value(68.6)}), listed({Value(38.4), Value(68.6), Value(1.0)}), listed({Value(40.0), Value(80.0)}), listed({Value(41.8), Value(85.4)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull5_3400, undefined, t191531, uint32_t(1)); });
(void)({ const Value t191532 = P14_78686; ({ const Value t191533[] = {({ const Value t191534[] = {listed({listed({Value(0.0), Value(86.4)}), listed({Value(42.6), Value(86.6), Value(1.0)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull5_3400, undefined, t191534, uint32_t(1)); }), Value(86.0), Value(99.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(0.6), TX(1339), Value(0.55)}), listed({Value(1.0), TX(1339), Value(0.2)})})}; invoke(t191532, NM(192), SITE(120802), t191533, uint32_t(4)); }); });
(void)({ const Value t191535 = P14_78686; ({ const Value t191536[] = {TX(10848), Value(79.0), Value(86.4), listed({listed({Value(0.0), TX(1400), Value(0.0)}), listed({Value(1.0), TX(1400), Value(0.55)})})}; invoke(t191535, NM(192), SITE(120803), t191536, uint32_t(4)); }); });
(void)({ const Value t191537 = P14_78686; ({ const Value t191538[] = {TX(10849), Value(0.4), TX(2299), Value(0.4)}; invoke(t191537, NM(156), SITE(120804), t191538, uint32_t(4)); }); });
(void)({ const Value t191539 = P14_78686; ({ const Value t191540[] = {lidd_78687, Value(0.55), TX(2299), Value(0.85)}; invoke(t191539, NM(156), SITE(120805), t191540, uint32_t(4)); }); });
(void)({ const Value t191541 = P14_78686; ({ const Value t191542[] = {TX(10850), Value(0.55), TX(2299), Value(0.8)}; invoke(t191541, NM(1709), SITE(120806), t191542, uint32_t(4)); }); });
(void)({ const Value t191543 = P14_78686; ({ const Value t191544[] = {({ const Value t191545[] = {Value(29.0), Value(81.6), Value(1.9)}; call(G.el_3403, undefined, t191545, uint32_t(3)); }), TX(1408)}; invoke(t191543, NM(154), SITE(120807), t191544, uint32_t(2)); }); });
(void)({ const Value t191546 = P14_78686; ({ const Value t191547[] = {({ const Value t191548[] = {Value(29.0), Value(81.6), Value(1.4)}; call(G.el_3403, undefined, t191548, uint32_t(3)); }), TX(1407)}; invoke(t191546, NM(154), SITE(120808), t191547, uint32_t(2)); }); });
(void)({ const Value t191549 = P14_78686; ({ const Value t191550[] = {({ const Value t191551[] = {Value(72.0), Value(81.4), Value(11.0)}; call(G.el_3403, undefined, t191551, uint32_t(3)); }), TX(1408)}; invoke(t191549, NM(169), SITE(120809), t191550, uint32_t(2)); }); });
(void)({ const Value t191552 = P14_78686; ({ const Value t191553[] = {TX(23), ({ const Value t191554[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_3403, undefined, t191554, uint32_t(3)); }), listed({Value(160.0), Value(26.0), Value(24.0)})}; invoke(t191552, NM(217), SITE(120810), t191553, uint32_t(3)); }); });
(void)({ const Value t191555 = P14_78686; ({ const Value t191556[] = {({ const Value t191557[] = {Value(51.0), Value(78.8), Value(8.7)}; call(G.el_3403, undefined, t191557, uint32_t(3)); }), TX(1408)}; invoke(t191555, NM(169), SITE(120811), t191556, uint32_t(2)); }); });
(void)({ const Value t191558 = P14_78686; ({ const Value t191559[] = {TX(142), ({ const Value t191560[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_3403, undefined, t191560, uint32_t(3)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t191558, NM(217), SITE(120812), t191559, uint32_t(3)); }); });
if (!truthy(({ const Value t191561[] = {P14_78686, TX(142)}; call(G.on2_3406, undefined, t191561, uint32_t(2)); }))) {
{
(void)({ const Value t191562 = P14_78686; ({ const Value t191563[] = {({ const Value t191564[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_3403, undefined, t191564, uint32_t(3)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.5)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t191562, NM(1710), SITE(120813), t191563, uint32_t(4)); }); });
(void)({ const Value t191565 = P14_78686; ({ const Value t191566[] = {({ const Value t191567[] = {Value(72.0), Value(81.4), Value(5.4)}; call(G.el_3403, undefined, t191567, uint32_t(3)); }), listed({Value(112.0), Value(16.0), Value(16.0)})}; invoke(t191565, NM(169), SITE(120814), t191566, uint32_t(2)); }); });
(void)({ const Value t191568 = P14_78686; ({ const Value t191569[] = {({ const Value t191570[] = {Value(72.0), Value(81.4), Value(7.8)}; call(G.el_3403, undefined, t191570, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(12.0), Value(12.0)}), Value(0.6)}; invoke(t191568, NM(1709), SITE(120815), t191569, uint32_t(4)); }); });
(void)({ const Value t191571 = P14_78686; ({ const Value t191572[] = {({ const Value t191573[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_3403, undefined, t191573, uint32_t(3)); }), Value(70.0), Value(87.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t191571, NM(1710), SITE(120816), t191572, uint32_t(4)); }); });
}
}
(void)({ const Value t191574 = P14_78686; ({ const Value t191575[] = {({ const Value t191576[] = {Value(51.0), Value(78.8), Value(4.9)}; call(G.el_3403, undefined, t191576, uint32_t(3)); }), listed({Value(96.0), Value(12.0), Value(12.0)})}; invoke(t191574, NM(169), SITE(120817), t191575, uint32_t(2)); }); });
(void)({ const Value t191577 = P14_78686; ({ const Value t191578[] = {TX(1711), ({ const Value t191579[] = {Value(51.0), Value(78.8), Value(4.4)}; call(G.el_3403, undefined, t191579, uint32_t(3)); })}; invoke(t191577, NM(217), SITE(120818), t191578, uint32_t(2)); }); });
(void)({ const Value t191580 = P14_78686; ({ const Value t191581[] = {TX(10851), TX(1551), Value(0.35)}; invoke(t191580, NM(169), SITE(120819), t191581, uint32_t(3)); }); });
(void)({ const Value t191582 = P14_78686; ({ const Value t191583[] = {TX(10852), TX(1551), Value(0.3)}; invoke(t191582, NM(169), SITE(120820), t191583, uint32_t(3)); }); });
(void)({ const Value t191584 = P14_78686; ({ const Value t191585[] = {({ const Value t191586[] = {listed({listed({Value(0.0), Value(57.0)}), listed({Value(88.8), Value(57.0), Value(1.0)}), listed({Value(88.4), Value(65.8), Value(1.0)}), listed({Value(42.0), Value(65.4)}), listed({Value(38.4), Value(67.8), Value(1.0)}), listed({Value(0.0), Value(67.8)})})}; call(G.hull5_3400, undefined, t191586, uint32_t(1)); }), Value(57.0), Value(68.0), listed({listed({Value(0.0), TX(1339), Value(0.5)}), listed({Value(0.3), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t191584, NM(192), SITE(120821), t191585, uint32_t(4)); }); });
(void)({ const Value t191587 = P14_78686; ({ const Value t191588[] = {({ const Value t191589[] = {listed({listed({Value(0.0), Value(48.0)}), listed({Value(89.0), Value(48.0), Value(1.0)}), listed({Value(89.0), Value(57.4), Value(1.0)}), listed({Value(0.0), Value(57.4)})})}; call(G.hull5_3400, undefined, t191589, uint32_t(1)); }), Value(48.0), Value(57.4), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.85), TX(1339), Value(0.35)}), listed({Value(1.0), TX(1400), Value(0.5)})})}; invoke(t191587, NM(192), SITE(120822), t191588, uint32_t(4)); }); });
(void)({ const Value t191590 = P14_78686; ({ const Value t191591[] = {TX(10853), Value(0.4), TX(2299), Value(0.45)}; invoke(t191590, NM(156), SITE(120823), t191591, uint32_t(4)); }); });
(void)({ const Value t191592 = P14_78686; ({ const Value t191593[] = {TX(10854), TX(1408)}; invoke(t191592, NM(154), SITE(120824), t191593, uint32_t(2)); }); });
(void)({ const Value t191594[] = {P14_78686, TX(2329), ({ const Value t191595[] = {Value((-36.8)), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_3402, undefined, t191595, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; call(G.one6_3409, undefined, t191594, uint32_t(4)); });
(void)({ const Value t191596 = P14_78686; ({ const Value t191597[] = {({ const Value t191598[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_3402, undefined, t191598, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t191596, NM(154), SITE(120825), t191597, uint32_t(2)); }); });
(void)({ const Value t191599 = P14_78686; ({ const Value t191600[] = {({ const Value t191601[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_3402, undefined, t191601, uint32_t(5)); }), Value(0.35), TX(1408), Value(0.55)}; invoke(t191599, NM(156), SITE(120826), t191600, uint32_t(4)); }); });
{ double x_78689 = 23.0;
for (; (x_78689 < 36.0); (void)(x_78689 = (x_78689 + 1.9))) {
(void)({ const Value t191603 = P14_78686; ({ const Value t191604[] = {glue({TX(2295), Value(x_78689), TX(10855), Value(x_78689), TX(10856)}), Value(0.2), TX(1408), Value(0.3)}; invoke(t191603, NM(1709), SITE(120827), t191604, uint32_t(4)); }); });
} }
for (Walk t191605(listed({Value(44.7), Value(46.4), Value(48.1)})); t191605.next();) { Value y_78690 = t191605.now();
(void)({ const Value t191606 = P14_78686; ({ const Value t191607[] = {glue({TX(10857), y_78690, TX(10858), y_78690}), Value(0.2), TX(1408), Value(0.3)}; invoke(t191606, NM(1709), SITE(120828), t191607, uint32_t(4)); }); });
}
(void)({ const Value t191608 = P14_78686; ({ const Value t191609[] = {Value(0.0), Value(41.4), Value(33.0), Value(16.4)}; invoke(t191608, NM(542), SITE(120829), t191609, uint32_t(4)); }); });
Value du_78688 = TX(10859);
(void)({ const Value t191610 = P14_78686; ({ const Value t191611[] = {TX(10860), TX(1408)}; invoke(t191610, NM(154), SITE(120830), t191611, uint32_t(2)); }); });
(void)({ const Value t191612 = P14_78686; ({ const Value t191613[] = {du_78688, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t191612, NM(154), SITE(120831), t191613, uint32_t(2)); }); });
(void)({ const Value t191614 = P14_78686; ({ const Value t191615[] = {du_78688, Value(20.0), Value(35.6), listed({listed({Value(0.0), TX(1408), Value(0.9)}), listed({Value(0.35), TX(1408), Value(0.2)}), listed({Value(0.8), listed({Value(74.0), Value(80.0), Value(85.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)})})}; invoke(t191614, NM(192), SITE(120832), t191615, uint32_t(4)); }); });
(void)({ const Value t191616 = P14_78686; ({ const Value t191617[] = {TX(10861), TX(1408)}; invoke(t191616, NM(154), SITE(120833), t191617, uint32_t(2)); }); });
(void)({ const Value t191618 = P14_78686; ({ const Value t191619[] = {TX(10862), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t191618, NM(169), SITE(120834), t191619, uint32_t(2)); }); });
(void)({ const Value t191620 = P14_78686; ({ const Value t191621[] = {TX(10863), Value(0.4), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t191620, NM(1709), SITE(120835), t191621, uint32_t(4)); }); });
(void)({ const Value t191622 = P14_78686; ({ const Value t191623[] = {TX(10864), listed({Value(48.0), Value(52.0), Value(56.0)})}; invoke(t191622, NM(154), SITE(120836), t191623, uint32_t(2)); }); });
(void)({ const Value t191624 = P14_78686; ({ const Value t191625[] = {TX(10865), TX(1430)}; invoke(t191624, NM(169), SITE(120837), t191625, uint32_t(2)); }); });
(void)({ const Value t191626 = P14_78686; ({ const Value t191627[] = {TX(10865), Value(14.0), Value(23.4), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.6), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t191626, NM(1710), SITE(120838), t191627, uint32_t(4)); }); });
(void)({ const Value t191628 = P14_78686; ({ const Value t191629[] = {TX(10866), Value(0.5), TX(2299), Value(0.8)}; invoke(t191628, NM(1709), SITE(120839), t191629, uint32_t(4)); }); });
(void)({ const Value t191630 = P14_78686; ({ const Value t191631[] = {({ const Value t191632[] = {Value((-44.0)), Value(27.0), Value(7.2), Value(6.0)}; call(G.el_3403, undefined, t191632, uint32_t(4)); }), TX(1408)}; invoke(t191630, NM(154), SITE(120840), t191631, uint32_t(2)); }); });
(void)({ const Value t191633 = P14_78686; ({ const Value t191634[] = {Value((-44.0)), Value(27.0), Value(6.4), Value(5.2), Value(false)}; invoke(t191633, NM(709), SITE(120841), t191634, uint32_t(5)); }); });
(void)({ const Value t191635 = P14_78686; ({ const Value t191636[] = {({ const Value t191637[] = {Value((-44.0)), Value(27.0), Value(5.8), Value(4.6)}; call(G.el_3403, undefined, t191637, uint32_t(4)); }), Value(0.7), TX(1407), Value(0.7)}; invoke(t191635, NM(156), SITE(120842), t191636, uint32_t(4)); }); });
if (!truthy(get(get(P14_78686, NM(80), SITE(120843)), NM(946), SITE(120844)))) {
{
(void)({ const Value t191638 = P14_78686; ({ const Value t191639[] = {TX(10867), TX(1430)}; invoke(t191638, NM(169), SITE(120845), t191639, uint32_t(2)); }); });
(void)({ const Value t191640 = P14_78686; ({ const Value t191641[] = {TX(10867), Value(97.0), Value(113.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(0.8), TX(1621), Value(0.4)}), listed({Value(1.0), TX(1621), Value(0.8)})})}; invoke(t191640, NM(1710), SITE(120846), t191641, uint32_t(4)); }); });
(void)({ const Value t191642 = P14_78686; ({ const Value t191643[] = {TX(10868), Value(0.4), TX(2299), Value(0.7)}; invoke(t191642, NM(1709), SITE(120847), t191643, uint32_t(4)); }); });
(void)({ const Value t191644 = P14_78686; ({ const Value t191645[] = {TX(10869), TX(1400)}; invoke(t191644, NM(154), SITE(120848), t191645, uint32_t(2)); }); });
(void)({ const Value t191646 = P14_78686; ({ const Value t191647[] = {TX(10870), Value(113.0), Value(118.0), listed({listed({Value(0.0), TX(1621), Value(0.85)}), listed({Value(0.45), TX(1430), Value(0.8)}), listed({Value(1.0), TX(1400), Value(0.7)})})}; invoke(t191646, NM(192), SITE(120849), t191647, uint32_t(4)); }); });
(void)({ const Value t191648 = P14_78686; ({ const Value t191649[] = {TX(10871), Value(117.6), Value(121.0), listed({listed({Value(0.0), listed({Value(30.0), Value(34.0), Value(37.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(97.0)})})})}; invoke(t191648, NM(192), SITE(120850), t191649, uint32_t(4)); }); });
(void)({ const Value t191650 = P14_78686; ({ const Value t191651[] = {TX(10872), Value(0.4), TX(2299), Value(0.8)}; invoke(t191650, NM(156), SITE(120851), t191651, uint32_t(4)); }); });
Value pl_78691 = TX(10873);
(void)({ const Value t191652 = P14_78686; ({ const Value t191653[] = {pl_78691, TX(1430)}; invoke(t191652, NM(169), SITE(120852), t191653, uint32_t(2)); }); });
(void)({ const Value t191654 = P14_78686; ({ const Value t191655[] = {pl_78691, Value(109.0), Value(122.0), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(0.5), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t191654, NM(1710), SITE(120853), t191655, uint32_t(4)); }); });
(void)({ const Value t191656 = P14_78686; ({ const Value t191657[] = {pl_78691, Value(0.4), TX(2299), Value(0.7)}; invoke(t191656, NM(1709), SITE(120854), t191657, uint32_t(4)); }); });
}
}
return undefined;
}
// X 115095
double f13378(double x_78847, Value s2_78844) { 
return (33.0 + (num(s2_78844) * x_78847));
}
// rocker 115730
Value w13399(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78995 = c[0]; Value x_78996 = c[1]; Value y_78997 = c[2]; Value t194011 = c[3]; if (t194011.undef()) t194011 = Value(2.6); Value w_78998 = t194011; Value t194012 = c[4]; if (t194012.undef()) t194012 = Value(4.2); Value h4_78999 = t194012; Value t194013 = c[5]; if (t194013.undef()) t194013 = listed({Value(120.0), Value(124.0), Value(126.0)}); Value face4_79000 = t194013; 
(void)({ const Value t194014 = P14_78995; ({ const Value t194015[] = {({ const Value t194016[] = {x_78996, y_78997, w_78998, h4_78999, Value(0.3)}; call(G.box6_3371, undefined, t194016, uint32_t(5)); }), TX(1408)}; invoke(t194014, NM(154), SITE(121764), t194015, uint32_t(2)); }); });
(void)({ const Value t194017 = P14_78995; ({ const Value t194018[] = {({ const Value t194019[] = {x_78996, y_78997, w_78998, h4_78999, Value(0.3)}; call(G.box6_3371, undefined, t194019, uint32_t(5)); }), Value(0.3), TX(2336), Value(0.85)}; invoke(t194017, NM(156), SITE(121765), t194018, uint32_t(4)); }); });
(void)({ const Value t194020 = P14_78995; ({ const Value t194021[] = {({ const Value t194022[] = {x_78996, y_78997, Value((num(w_78998) - 0.9)), Value((num(h4_78999) - 1.0)), Value(0.2)}; call(G.box6_3371, undefined, t194022, uint32_t(5)); }), Value((num(y_78997) - (num(h4_78999) / 2.0))), add(y_78997, Value((num(h4_78999) / 2.0))), listed({listed({Value(0.0), face4_79000, Value(0.5)}), listed({Value(0.5), face4_79000}), listed({Value(1.0), listed({Value(225.0), Value(228.0), Value(228.0)}), Value(0.8)})})}; invoke(t194020, NM(192), SITE(121766), t194021, uint32_t(4)); }); });
return undefined;
}
// front 118926
Value w13512(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79809 = c[0]; 
(void)({ const Value t199936 = P14_79809; ({ const Value t199937[] = {Value(80.0), Value(30.0), Value(31.0)}; invoke(t199936, NM(513), SITE(123930), t199937, uint32_t(3)); }); });
if (!truthy(get(get(P14_79809, NM(80), SITE(123931)), NM(946), SITE(123932)))) {
{
Value W6_79818 = TX(12483);
(void)({ const Value t199938 = P14_79809; ({ const Value t199939[] = {W6_79818, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t199938, NM(154), SITE(123933), t199939, uint32_t(2)); }); });
(void)({ const Value t199940 = P14_79809; ({ const Value t199941[] = {W6_79818, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t199940, NM(192), SITE(123934), t199941, uint32_t(4)); }); });
(void)({ const Value t199942 = P14_79809; ({ const Value t199943[] = {TX(12482), TX(1430)}; invoke(t199942, NM(169), SITE(123935), t199943, uint32_t(2)); }); });
}
}
Value H5_79810 = ({ const Value t199944[] = {TX(12484)}; call(G.half2_3316, undefined, t199944, uint32_t(1)); });
(void)({ const Value t199945 = P14_79809; ({ const Value t199946[] = {H5_79810, TX(1430)}; invoke(t199945, NM(154), SITE(123936), t199946, uint32_t(2)); }); });
(void)({ const Value t199947 = P14_79809; ({ const Value t199948[] = {H5_79810, Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(1408), Value(0.34)}), listed({Value(0.6), TX(1408), Value(0.14)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t199947, NM(192), SITE(123937), t199948, uint32_t(4)); }); });
Value B8_79811 = ({ const Value t199949[] = {TX(12485)}; call(G.half2_3316, undefined, t199949, uint32_t(1)); });
(void)({ const Value t199950 = P14_79809; ({ const Value t199951[] = {B8_79811, TX(1430)}; invoke(t199950, NM(154), SITE(123938), t199951, uint32_t(2)); }); });
(void)({ const Value t199952 = P14_79809; ({ const Value t199953[] = {B8_79811, Value(6.0), Value(105.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.14), TX(1408), Value(0.08)}), listed({Value(0.3), TX(1551), Value(0.1)}), listed({Value(0.46), TX(1551), Value(0.02)}), listed({Value(0.6), TX(1551), Value(0.2)}), listed({Value(0.64), TX(1408), Value(0.1)}), listed({Value(0.8), TX(1408), Value(0.02)}), listed({Value(1.0), TX(1551), Value(0.36)})})}; invoke(t199952, NM(192), SITE(123939), t199953, uint32_t(4)); }); });
(void)({ const Value t199954 = P14_79809; ({ const Value t199955[] = {B8_79811, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(1408), Value(0.32)}), listed({Value(0.06), TX(1408), Value(0.06)}), listed({Value(0.16), TX(1551), Value(0.16)}), listed({Value(0.27), TX(1408), Value(0.1)}), listed({Value(0.5), TX(1551), Value(0.06)}), listed({Value(0.73), TX(1408), Value(0.1)}), listed({Value(0.84), TX(1551), Value(0.16)}), listed({Value(0.94), TX(1408), Value(0.06)}), listed({Value(1.0), TX(1408), Value(0.32)})})}; invoke(t199954, NM(1708), SITE(123940), t199955, uint32_t(4)); }); });
for (Walk t199956(listed({Value(1.0), Value((-1.0))})); t199956.next();) { Value s2_79819 = t199956.now();
(void)({ const Value t199957 = P14_79809; ({ const Value t199958[] = {({ const Value t199959[] = {glue({Value((num(s2_79819) * 58.0)), TX(12486), Value((num(s2_79819) * 64.0)), TX(12487), Value((num(s2_79819) * 58.0)), TX(12488), Value((num(s2_79819) * 50.0)), TX(12489), Value((num(s2_79819) * 43.0)), TX(12489), Value((num(s2_79819) * 48.0)), TX(12417)})}; call(G.shut_3318, undefined, t199959, uint32_t(1)); }), Value(26.0), Value(66.0), listed({listed({Value(0.0), TX(1408), Value(0.02)}), listed({Value(0.6), TX(1408), Value(0.13)}), listed({Value(1.0), TX(1408), Value(0.24)})})}; invoke(t199957, NM(192), SITE(123941), t199958, uint32_t(4)); }); });
}
(void)({ const Value t199960 = P14_79809; ({ const Value t199961[] = {({ const Value t199962[] = {TX(12490)}; call(G.run4_3319, undefined, t199962, uint32_t(1)); }), Value(0.45), TX(1408), Value(0.45)}; invoke(t199960, NM(156), SITE(123942), t199961, uint32_t(4)); }); });
Value n3_79812 = ({ const Value t199963[] = {TX(12491)}; call(G.shut_3318, undefined, t199963, uint32_t(1)); });
(void)({ const Value t199964 = P14_79809; ({ const Value t199965[] = {n3_79812, TX(1400)}; invoke(t199964, NM(154), SITE(123943), t199965, uint32_t(2)); }); });
(void)({ const Value t199966 = P14_79809; ({ const Value t199967[] = {n3_79812, Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(1551), Value(0.25)}), listed({Value(0.4), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1408), Value(0.85)})})}; invoke(t199966, NM(192), SITE(123944), t199967, uint32_t(4)); }); });
Value F6_79813 = ({ const Value t199968[] = {TX(12492)}; call(G.half2_3316, undefined, t199968, uint32_t(1)); }); Value g_79814 = ({ const Value t199969[] = {TX(12493)}; call(G.half2_3316, undefined, t199969, uint32_t(1)); });
(void)({ const Value t199970[] = {P14_79809, F6_79813, g_79814, Value(66.0), Value(96.0)}; call(G.pane5_3325, undefined, t199970, uint32_t(5)); });
(void)({ const Value t199971 = P14_79809; ({ const Value t199972[] = {({ const Value t199973[] = {TX(12494)}; call(G.shut_3318, undefined, t199973, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(1551), Value(0.03)}), listed({Value(1.0), TX(1551), Value(0.13)})})}; invoke(t199971, NM(192), SITE(123945), t199972, uint32_t(4)); }); });
(void)({ const Value t199974 = P14_79809; ({ const Value t199975[] = {({ const Value t199976[] = {TX(12495)}; call(G.run4_3319, undefined, t199976, uint32_t(1)); }), Value(1.1), TX(1408), Value(0.95)}; invoke(t199974, NM(156), SITE(123946), t199975, uint32_t(4)); }); });
(void)({ const Value t199977 = P14_79809; ({ const Value t199978[] = {({ const Value t199979[] = {TX(12496)}; call(G.run4_3319, undefined, t199979, uint32_t(1)); }), Value(0.3), TX(2318), Value(0.5)}; invoke(t199977, NM(156), SITE(123947), t199978, uint32_t(4)); }); });
{ double i_79820 = 0.0;
for (; (i_79820 < 5.0); (i_79820 = (i_79820 + 1.0))) {
{
double y_79821 = (57.6 + (i_79820 * 1.75)); double a2_79822 = (66.0 + (i_79820 * 0.6)); double b_79823 = (92.0 - (i_79820 * 1.7));
(void)({ const Value t199981 = P14_79809; ({ const Value t199982[] = {glue({TX(2295), Value(a2_79822), TX(25), Value(y_79821), TX(2296), Value(b_79823), TX(25), Value((y_79821 - 0.5))}), Value(0.8), TX(1408), Value(0.62)}; invoke(t199981, NM(1709), SITE(123948), t199982, uint32_t(4)); }); });
(void)({ const Value t199983 = P14_79809; ({ const Value t199984[] = {glue({TX(2295), Value(a2_79822), TX(25), Value((y_79821 + 0.55)), TX(2296), Value(b_79823), TX(25), Value((y_79821 + 0.05))}), Value(0.3), TX(1551), Value(0.45)}; invoke(t199983, NM(1709), SITE(123949), t199984, uint32_t(4)); }); });
}
} }
Value L2_79815 = ({ const Value t199985[] = {TX(12497)}; call(G.shut_3318, undefined, t199985, uint32_t(1)); });
(void)({ const Value t199986 = P14_79809; ({ const Value t199987[] = {L2_79815, TX(1430)}; invoke(t199986, NM(169), SITE(123950), t199987, uint32_t(2)); }); });
(void)({ const Value t199988 = P14_79809; ({ const Value t199989[] = {L2_79815, Value(27.0), Value(55.0), listed({listed({Value(0.0), TX(1408), Value(0.12)}), listed({Value(0.5), TX(1408), Value(0.34)}), listed({Value(1.0), TX(1408), Value(0.5)})})}; invoke(t199988, NM(1710), SITE(123951), t199989, uint32_t(4)); }); });
(void)({ const Value t199990 = P14_79809; ({ const Value t199991[] = {({ const Value t199992[] = {TX(12498)}; call(G.shut_3318, undefined, t199992, uint32_t(1)); }), TX(1408), Value(0.16)}; invoke(t199990, NM(169), SITE(123952), t199991, uint32_t(3)); }); });
for (Walk t199993(listed({listed({Value(7.4), listed({Value(40.0), Value(44.0), Value(47.0)})}), listed({Value(6.7), listed({Value(160.0), Value(167.0), Value(171.0)})})})); t199993.next();) { const Value t199994 = listOf(t199993.now()); Value r_79824 = element(t199994, 0.0); Value c2_79825 = element(t199994, 1.0);
(void)({ const Value t199995 = P14_79809; ({ const Value t199996[] = {({ const Value t199997[] = {Value(86.0), Value(43.0), r_79824}; call(G.ov2_3320, undefined, t199997, uint32_t(3)); }), c2_79825}; invoke(t199995, NM(169), SITE(123953), t199996, uint32_t(2)); }); });
}
(void)({ const Value t199998 = P14_79809; ({ const Value t199999[] = {TX(166), ({ const Value t200000[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov2_3320, undefined, t200000, uint32_t(3)); }), listed({Value(208.0), Value(213.0), Value(215.0)})}; invoke(t199998, NM(217), SITE(123954), t199999, uint32_t(3)); }); });
(void)({ const Value t200001 = P14_79809; ({ const Value t200002[] = {({ const Value t200003[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov2_3320, undefined, t200003, uint32_t(3)); }), Value(37.0), Value(49.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.35)})})}; invoke(t200001, NM(1710), SITE(123955), t200002, uint32_t(4)); }); });
(void)({ const Value t200004 = P14_79809; ({ const Value t200005[] = {TX(12499), Value(0.25), TX(2318), Value(0.5)}; invoke(t200004, NM(1709), SITE(123956), t200005, uint32_t(4)); }); });
(void)({ const Value t200006 = P14_79809; ({ const Value t200007[] = {TX(1711), ({ const Value t200008[] = {Value(74.0), Value(33.4), Value(2.4), Value(1.7)}; call(G.ov2_3320, undefined, t200008, uint32_t(4)); }), listed({Value(204.0), Value(112.0), Value(34.0)})}; invoke(t200006, NM(217), SITE(123957), t200007, uint32_t(3)); }); });
(void)({ const Value t200009 = P14_79809; ({ const Value t200010[] = {({ const Value t200011[] = {TX(12500)}; call(G.shut_3318, undefined, t200011, uint32_t(1)); }), Value(45.0), Value(53.0), listed({listed({Value(0.0), TX(1551), Value(0.02)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t200009, NM(1710), SITE(123958), t200010, uint32_t(4)); }); });
(void)({ const Value t200012 = P14_79809; ({ const Value t200013[] = {({ const Value t200014[] = {TX(12501)}; call(G.shut_3318, undefined, t200014, uint32_t(1)); }), Value(30.0), Value(47.0), listed({listed({Value(0.0), TX(1551), Value(0.16)}), listed({Value(1.0), TX(1551), Value(0.0)})})}; invoke(t200012, NM(1710), SITE(123959), t200013, uint32_t(4)); }); });
(void)({ const Value t200015 = P14_79809; ({ const Value t200016[] = {L2_79815, Value(0.5), TX(1408), Value(0.7)}; invoke(t200015, NM(1709), SITE(123960), t200016, uint32_t(4)); }); });
for (Walk t200017(listed({listed({Value(62.0), Value(52.4)}), listed({Value(92.0), Value(51.0)}), listed({Value(95.4), Value(32.0)}), listed({Value(57.0), Value(28.8)}), listed({Value(76.0), Value(29.6)})})); t200017.next();) { const Value t200018 = listOf(t200017.now()); Value x_79826 = element(t200018, 0.0); Value y_79827 = element(t200018, 1.0);
(void)({ const Value t200019 = P14_79809; ({ const Value t200020[] = {({ const Value t200021[] = {x_79826, y_79827, Value(0.5)}; call(G.ov2_3320, undefined, t200021, uint32_t(3)); }), TX(1408), Value(0.8)}; invoke(t200019, NM(169), SITE(123961), t200020, uint32_t(3)); }); });
}
Value M6_79816 = ({ const Value t200022[] = {TX(12502)}; call(G.half2_3316, undefined, t200022, uint32_t(1)); });
(void)({ const Value t200023 = P14_79809; ({ const Value t200024[] = {M6_79816, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t200023, NM(154), SITE(123962), t200024, uint32_t(2)); }); });
(void)({ const Value t200025 = P14_79809; ({ const Value t200026[] = {M6_79816, Value(9.0), Value(20.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), TX(1408)})})}; invoke(t200025, NM(192), SITE(123963), t200026, uint32_t(4)); }); });
(void)({ const Value t200027 = P14_79809; ({ const Value t200028[] = {TX(12503), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t200027, NM(1709), SITE(123964), t200028, uint32_t(4)); }); });
(void)({ const Value t200029 = P14_79809; ({ const Value t200030[] = {({ const Value t200031[] = {Value((-1.0)), Value(8.0), Value(2.0), Value(11.0), Value(0.3)}; call(G.box5_3321, undefined, t200031, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t200029, NM(154), SITE(123965), t200030, uint32_t(2)); }); });
(void)({ const Value t200032 = P14_79809; ({ const Value t200033[] = {({ const Value t200034[] = {TX(12504)}; call(G.half2_3316, undefined, t200034, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t200032, NM(156), SITE(123966), t200033, uint32_t(4)); }); });
Value S37_79817 = ({ const Value t200035[] = {TX(12505)}; call(G.half2_3316, undefined, t200035, uint32_t(1)); });
(void)({ const Value t200036 = P14_79809; ({ const Value t200037[] = {S37_79817, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t200036, NM(154), SITE(123967), t200037, uint32_t(2)); }); });
(void)({ const Value t200038 = P14_79809; ({ const Value t200039[] = {S37_79817, Value(4.0), Value(9.4), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(0.8), TX(1551), Value(0.04)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t200038, NM(192), SITE(123968), t200039, uint32_t(4)); }); });
return undefined;
}
// draw 119053
Value w13515(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79848 = c[0]; 
Value c2_79849 = listed({Value(24.0), Value(25.0), Value(27.0)});
(void)({ const Value t200166[] = {P14_79848, listed({listed({Value((-3.0)), Value(0.6)}), listed({Value((-17.0)), Value(3.0)})}), Value(9.0), Value(5.6), c2_79849}; call(G.spoke2_3328, undefined, t200166, uint32_t(5)); });
(void)({ const Value t200167[] = {P14_79848, listed({listed({Value(3.0), Value(0.6)}), listed({Value(17.0), Value(3.0)})}), Value(9.0), Value(5.6), c2_79849}; call(G.spoke2_3328, undefined, t200167, uint32_t(5)); });
(void)({ const Value t200168[] = {P14_79848, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.2))})}), Value(8.6), Value(5.0), c2_79849}; call(G.spoke2_3328, undefined, t200168, uint32_t(5)); });
for (Walk t200169(listed({TX(12529), TX(12530), TX(12461)})); t200169.next();) { Value s2_79850 = t200169.now();
(void)({ const Value t200170 = P14_79848; ({ const Value t200171[] = {s2_79850, Value(0.5), TX(1551), Value(0.1)}; invoke(t200170, NM(156), SITE(124012), t200171, uint32_t(4)); }); });
}
(void)({ const Value t200172[] = {P14_79848, Value(18.4), Value(3.6), listed({Value(38.0), Value(38.0), Value(39.0)})}; call(G.rim2_3327, undefined, t200172, uint32_t(4)); });
for (Walk t200173(listed({Value(1.0), Value((-1.0))})); t200173.next();) { Value s2_79851 = t200173.now();
{
Value q2_79852 = glue({TX(2295), Value((num(s2_79851) * 8.2)), TX(12531), Value((num(s2_79851) * 12.8)), TX(12532), Value((num(s2_79851) * 13.0)), TX(12533), Value((num(s2_79851) * 8.4)), TX(11886)});
(void)({ const Value t200174 = P14_79848; ({ const Value t200175[] = {q2_79852, listed({Value(204.0), Value(222.0), Value(60.0)})}; invoke(t200174, NM(154), SITE(124013), t200175, uint32_t(2)); }); });
(void)({ const Value t200176 = P14_79848; ({ const Value t200177[] = {glue({TX(2295), Value((num(s2_79851) * 9.2)), TX(12534), Value((num(s2_79851) * 12.0)), TX(10592)}), Value(0.5), listed({Value(34.0), Value(38.0), Value(20.0)}), Value(0.8)}; invoke(t200176, NM(156), SITE(124014), t200177, uint32_t(4)); }); });
}
}
(void)({ const Value t200178 = P14_79848; ({ const Value t200179[] = {({ const Value t200180[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov2_3320, undefined, t200180, uint32_t(3)); }), c2_79849}; invoke(t200178, NM(154), SITE(124015), t200179, uint32_t(2)); }); });
(void)({ const Value t200181 = P14_79848; ({ const Value t200182[] = {({ const Value t200183[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov2_3320, undefined, t200183, uint32_t(3)); }), Value(0.4), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.7)}; invoke(t200181, NM(156), SITE(124016), t200182, uint32_t(4)); }); });
{ double i_79853 = 0.0;
for (; (i_79853 < 6.0); (i_79853 = (i_79853 + 1.0))) {
{
double t_79854 = (((i_79853 * M_PI) / 3.0) + 0.52);
(void)({ const Value t200185 = P14_79848; ({ const Value t200186[] = {({ const Value t200187[] = {Value((std::cos(t_79854) * 4.2)), Value((std::sin(t_79854) * 4.2)), Value(0.5)}; call(G.ov2_3320, undefined, t200187, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t200185, NM(154), SITE(124017), t200186, uint32_t(2)); }); });
}
} }
(void)({ const Value t200188 = P14_79848; ({ const Value t200189[] = {({ const Value t200190[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov2_3320, undefined, t200190, uint32_t(3)); }), Value((-2.6)), Value(2.6), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)})})})}; invoke(t200188, NM(192), SITE(124018), t200189, uint32_t(4)); }); });
(void)({ const Value t200191 = P14_79848; ({ const Value t200192[] = {({ const Value t200193[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov2_3320, undefined, t200193, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.8)}; invoke(t200191, NM(156), SITE(124019), t200192, uint32_t(4)); }); });
(void)({ const Value t200194 = P14_79848; ({ const Value t200195[] = {({ const Value t200196[] = {Value((-5.0)), Value(6.4), Value(1.0)}; call(G.ov2_3320, undefined, t200196, uint32_t(3)); }), listed({Value(196.0), Value(28.0), Value(30.0)})}; invoke(t200194, NM(154), SITE(124020), t200195, uint32_t(2)); }); });
(void)({ const Value t200197 = P14_79848; ({ const Value t200198[] = {({ const Value t200199[] = {Value(5.0), Value(6.4), Value(1.0)}; call(G.ov2_3320, undefined, t200199, uint32_t(3)); }), listed({Value(60.0), Value(65.0), Value(69.0)})}; invoke(t200197, NM(154), SITE(124021), t200198, uint32_t(2)); }); });
return undefined;
}
// draw 119447
Value w13551(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80072 = c[0]; Value L2_80073 = c[1]; Value X_80074 = c[2]; 
const Value t200913 = listOf(({ const Value t200912[] = {P14_80072, L2_80073, X_80074, made(SHAPE(1897), {Value(0.84), Value(0.86), Value(9.0), Value(5.0), Value(6.0)})}; call(G.gap2_3483, undefined, t200912, uint32_t(4)); })); Value x_80075 = element(t200913, 0.0); Value y_80076 = element(t200913, 1.0);
for (Walk t200914(listed({Value(0.24)})); t200914.next();) { Value s2_80077 = t200914.now();
{
(void)({ const Value t200915[] = {P14_80072, Value((num(x_80075) * num(add(s2_80077, Value(0.32))))), Value((num(x_80075) * num(add(s2_80077, Value(0.26))))), Value((num(y_80076) * 0.22)), Value((num(y_80076) - 10.0)), Value((-1.6)), Value(5.0), made(SHAPE(1904), {Value(8.0)})}; call(G.swell_3480, undefined, t200915, uint32_t(8)); });
(void)({ const Value t200916[] = {P14_80072, Value((num(x_80075) * num(s2_80077))), Value((num(x_80075) * num(add(s2_80077, Value(0.02))))), Value((num(y_80076) * 0.22)), Value((num(y_80076) - 10.0)), Value(1.6), Value(5.0), made(SHAPE(1904), {Value(8.0)})}; call(G.swell_3480, undefined, t200916, uint32_t(8)); });
if (!truthy(get(get(P14_80072, NM(80), SITE(124225)), NM(355), SITE(124226)))) {
(void)({ const Value t200917 = P14_80072; ({ const Value t200918[] = {glue({TX(2295), ({ const Value t200919[] = {Value((num(x_80075) * num(s2_80077)))}; call(G.N5_3479, undefined, t200919, uint32_t(1)); }), TX(25), ({ const Value t200920[] = {Value((num(y_80076) * 0.22))}; call(G.N5_3479, undefined, t200920, uint32_t(1)); }), TX(2296), ({ const Value t200921[] = {Value((num(x_80075) * num(add(s2_80077, Value(0.32)))))}; call(G.N5_3479, undefined, t200921, uint32_t(1)); }), TX(25), ({ const Value t200922[] = {Value((num(y_80076) * 0.22))}; call(G.N5_3479, undefined, t200922, uint32_t(1)); }), TX(2296), ({ const Value t200923[] = {Value((num(x_80075) * num(add(s2_80077, Value(0.26)))))}; call(G.N5_3479, undefined, t200923, uint32_t(1)); }), TX(25), ({ const Value t200924[] = {Value((num(y_80076) - 10.0))}; call(G.N5_3479, undefined, t200924, uint32_t(1)); }), TX(2296), ({ const Value t200925[] = {Value((num(x_80075) * num(add(s2_80077, Value(0.02)))))}; call(G.N5_3479, undefined, t200925, uint32_t(1)); }), TX(25), ({ const Value t200926[] = {Value((num(y_80076) - 10.0))}; call(G.N5_3479, undefined, t200926, uint32_t(1)); }), TX(2297)}), TX(1408), Value(0.16)}; invoke(t200917, NM(169), SITE(124227), t200918, uint32_t(3)); }); });
}
(void)({ const Value t200927[] = {P14_80072, glue({TX(2295), ({ const Value t200928[] = {Value((num(x_80075) * num(add(s2_80077, Value(0.32)))))}; call(G.N5_3479, undefined, t200928, uint32_t(1)); }), TX(25), ({ const Value t200929[] = {Value((num(y_80076) * 0.22))}; call(G.N5_3479, undefined, t200929, uint32_t(1)); }), TX(2296), ({ const Value t200930[] = {Value((num(x_80075) * num(add(s2_80077, Value(0.26)))))}; call(G.N5_3479, undefined, t200930, uint32_t(1)); }), TX(25), ({ const Value t200931[] = {Value((num(y_80076) - 10.0))}; call(G.N5_3479, undefined, t200931, uint32_t(1)); })}), Value(0.3)}; call(G.fold_3485, undefined, t200927, uint32_t(3)); });
}
}
(void)({ const Value t200932[] = {P14_80072, Value(0.0), Value(0.0), Value(0.0), add(L2_80073, Value(20.0)), Value(1.6), Value(9.0)}; call(G.wing_3481, undefined, t200932, uint32_t(7)); });
if (!truthy(get(get(P14_80072, NM(80), SITE(124228)), NM(355), SITE(124229)))) {
(void)({ const Value t200933 = P14_80072; ({ const Value t200934[] = {glue({TX(12589), ({ const Value t200935[] = {add(y_80076, Value(4.0))}; call(G.N5_3479, undefined, t200935, uint32_t(1)); })}), Value(1.6), TX(1551), Value(0.28)}; invoke(t200933, NM(156), SITE(124230), t200934, uint32_t(4)); }); });
}
return undefined;
}
// step 120255
Value w13646(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t201946 = c[0]; if (t201946.undef()) t201946 = Value(1200000.0); Value most_80440 = t201946; Value t201947 = c[1]; if (t201947.undef()) t201947 = Value(6.0); Value made4_80441 = t201947; Value t201948 = c[2]; if (t201948.undef()) t201948 = Value(5.0); Value long3_80442 = t201948; 
Value gl_80443 = get(self, NM(278), SITE(124815));
if (truthy(get(self, NM(191), SITE(124816)))) {
(void)({ const Value t201951 = ({ const Value t201949 = get(self, NM(191), SITE(124817)); ({ const Value t201950[] = {made4_80441, Value(2.0)}; invoke(t201949, NM(370), SITE(124818), t201950, uint32_t(2)); }); }); set(self, NM(1577), t201951, SITE(124819)); t201951; });
}
Value n3_80444 = Value(0.0); double i_80445 = 0.0; Value up6_80446 = Value(0.0);
Value t0_80447 = ({ const Value t201952 = global(NM(997), SITE(124820)); invoke(t201952, NM(907), SITE(124821), nullptr, uint32_t(0)); });
if (((less(most_80440, Value(2000000.0), 0) && ((num(t0_80447) - num(({ const Value t201953 = get(self, NM(1224), SITE(124822)); truthy(t201953) ? t201953 : t0_80447; }))) > 22.0)) && less(lengthOf(get(self, NM(524), SITE(124823)), SITE(124824)), Value(240.0), 0))) {
(void)(most_80440 = Value(Jmin(num(most_80440), 400000.0)));
}
(void)({ const Value t201954 = t0_80447; set(self, NM(1224), t201954, SITE(124825)); t201954; });
{ for (; (({ double t201956 = i_80445; less(Value(t201956), lengthOf(get(self, NM(524), SITE(124826)), SITE(124827)), 0); }) && (({ Value t201957 = n3_80444; less(t201957, most_80440, 0); }) && less(Value((num(({ const Value t201958 = global(NM(997), SITE(124828)); invoke(t201958, NM(907), SITE(124829), nullptr, uint32_t(0)); })) - num(t0_80447))), long3_80442, 0))); (i_80445 = (i_80445 + 1.0))) {
{
Value b_80448 = ({ const Value t201962 = ({ const Value t201959 = self; ({ const Value t201960[] = {({ Value t201961 = get(self, NM(524), SITE(124830)); element(t201961, i_80445); })}; invoke(t201959, NM(817), SITE(124831), t201960, uint32_t(1)); }); }); truthy(t201962) ? t201962 : Value(0.0); });
(void)(n3_80444 = add(n3_80444, b_80448));
if (truthy(get(({ Value t201963 = get(self, NM(524), SITE(124832)); element(t201963, i_80445); }), NM(603), SITE(124833)))) {
(void)(up6_80446 = add(up6_80446, b_80448));
}
}
} }
if (truthy(i_80445)) {
(void)({ const Value t201964 = get(self, NM(524), SITE(124834)); ({ const Value t201965[] = {Value(0.0), Value(i_80445)}; invoke(t201964, NM(284), SITE(124835), t201965, uint32_t(2)); }); });
}
while (truthy(({ const Value t201966 = lengthOf(get(self, NM(1607), SITE(124836)), SITE(124837)); !truthy(t201966) ? t201966 : Value((((num(t0_80447) - num(element(element(get(self, NM(1607), SITE(124838)), 0.0), 0.0))) > 2500.0) || less(lengthOf(get(self, NM(1607), SITE(124839)), SITE(124840)), Value(400.0), 1))); }))) {
{
const Value t201968 = listOf(({ const Value t201967 = get(self, NM(1607), SITE(124841)); invoke(t201967, NM(200), SITE(124842), nullptr, uint32_t(0)); })); Value w_80449 = element(t201968, 1.0); Value q2_80450 = element(t201968, 2.0);
if (equal(w_80449, TX(4347))) { (void)({ const Value t201969 = gl_80443; ({ const Value t201970[] = {q2_80450}; invoke(t201969, NM(445), SITE(124843), t201970, uint32_t(1)); }); });
 } else { (void)({ const Value t201971 = gl_80443; ({ const Value t201972[] = {q2_80450}; invoke(t201971, NM(896), SITE(124844), t201972, uint32_t(1)); }); });
 }
}
}
if (truthy(({ const bool t201974 = ({ Value t201973 = n3_80444; less(t201973, up6_80446, 1); }); !t201974 ? Value(t201974) : get(self, NM(107), SITE(124845)); }))) {
(void)({ const Value t201975 = get(self, NM(107), SITE(124846)); ({ const Value t201976[] = {made(SHAPE(1926), {Value(({ Value t201977 = n3_80444; (num(t201977) - num(up6_80446)); }))})}; invoke(t201975, NM(2302), SITE(124847), t201976, uint32_t(1)); }); });
}
if (truthy(({ const Value t201978 = up6_80446; !truthy(t201978) ? t201978 : get(self, NM(603), SITE(124848)); }))) {
(void)({ const Value t201979 = get(self, NM(603), SITE(124849)); ({ const Value t201980[] = {made(SHAPE(1926), {up6_80446})}; invoke(t201979, NM(2302), SITE(124850), t201980, uint32_t(1)); }); });
}
return n3_80444;
}
// full 120371
Value w13650(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_80477 = c[0]; Value t202123 = c[1]; if (t202123.undef()) t202123 = Value(1500.0); Value far6_80478 = t202123; 
{ double k_80479 = std::floor(((num(s2_80477) - 30.0) / 100.0));
for (; ({ double t202125 = k_80479; (t202125 < std::floor((num(add(s2_80477, far6_80478)) / 100.0))); }); (k_80479 = (k_80479 + 1.0))) {
if (!truthy(({ const Value t202126 = get(self, NM(173), SITE(124975)); ({ const Value t202127[] = {Value(k_80479)}; invoke(t202126, NM(10), SITE(124976), t202127, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_80480 = std::floor(((num(s2_80477) - 30.0) / 200.0));
for (; ({ double t202129 = k_80480; (t202129 < std::floor((num(add(s2_80477, far6_80478)) / 200.0))); }); (k_80480 = (k_80480 + 1.0))) {
if (!truthy(({ const Value t202130 = get(self, NM(583), SITE(124977)); ({ const Value t202131[] = {Value(k_80480)}; invoke(t202130, NM(10), SITE(124978), t202131, uint32_t(1)); }); }))) {
return Value(false);
}
} }
return Value(!!truthy(({ Value t202133; t202133 = element(({ const Value t202134 = get(self, NM(287), SITE(124979)); if (t202134.none()) goto L202132; get(t202134, NM(107), SITE(124980)); }), 0.0); L202132: t202133; })));
}
// moves 120918
Value w13719(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_80842 = c[0]; Value s2_80843 = c[1]; Value time_80844 = c[2]; 
Value w_80845 = get(self, NM(32), SITE(125597)); Value t_80846 = get(self, NM(93), SITE(125598)); Value halls_80847 = (truthy(t_80846) ? get(t_80846, NM(1348), SITE(125599)) : Value(array())); Value M6_80848 = ({ const Value t202891 = self; Value t202890 = get(t202891, NM(3029), SITE(125600)); if (!truthy(t202890)) { t202890 = construct(G.Movers_3537, nullptr, uint32_t(0)); set(t202891, NM(3029), t202890, SITE(125601)); } t202890; }); Value n3_80849 = ({ const Value t202892 = M6_80848; ({ const Value t202893[] = {get(self, NM(1353), SITE(125602)), w_80845, halls_80847, ({ const Value t202894[] = {w_80845, Value((num(s2_80843) - 100.0)), add(s2_80843, Value(2400.0))}; call(G.domesNear_2350, undefined, t202894, uint32_t(3)); }), s2_80843, time_80844, (truthy(({ const Value t202903 = t_80846; !truthy(t202903) ? t202903 : ({ const Value t202902[] = {w_80845, s2_80843}; call(G.underAt_2339, undefined, t202902, uint32_t(2)); }); })) ? ({ const Value t202895[] = {Value(Jmod((Jmod(num(get(st4_80842, NM(93), SITE(125603))), 24.0) + 24.0), 24.0))}; call(G.lampDay_2415, undefined, t202895, uint32_t(1)); }) : ({ const Value t202896[] = {Value(((num(({ const Value t202901 = ({ Value t202898; t202898 = ({ const Value t202900 = ({ const Value t202899 = get(get(self, NM(278), SITE(125604)), NM(3027), SITE(125605)); if (t202899.none()) goto L202897; get(t202899, NM(3028), SITE(125606)); }); if (t202900.none()) goto L202897; element(t202900, 1.0); }); L202897: t202898; }); !t202901.none() ? t202901 : Value(1.0); })) * 1.2) - 0.1))}; call(G.clamp_25, undefined, t202896, uint32_t(1)); }))}; invoke(t202892, NM(271), SITE(125607), t202893, uint32_t(7)); }); }); Value gl_80850 = get(self, NM(278), SITE(125608));
if (truthy(n3_80849)) {
{
(void)({ const Value t202904 = gl_80850; ({ const Value t202905[] = {TX(2292), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t202904, NM(150), SITE(125609), t202905, uint32_t(2)); }); });
(void)({ const Value t202906 = gl_80850; ({ const Value t202907[] = {TX(2290), Value(1.0)}; invoke(t202906, NM(150), SITE(125610), t202907, uint32_t(2)); }); });
(void)({ const Value t202908 = gl_80850; ({ const Value t202909[] = {TX(2289), get(get(M6_80848, NM(190), SITE(125611)), NM(154), SITE(125612)), Value((num(n3_80849) * 6.0))}; invoke(t202908, NM(757), SITE(125613), t202909, uint32_t(3)); }); });
}
}
return undefined;
}
// unlit 121645
Value w13755(const Call& c) { (void)c;     Value o_81175 = c[0]; 
return Value((equal(get(o_81175, NM(820), SITE(126342)), Value(1.0)) || equal(get(o_81175, NM(820), SITE(126343)), Value(true))));
}
// place 121738
Value w13761(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81210 = c[0]; Value K_81211 = c[1]; Value s2_81212 = c[2]; Value own8_81213 = c[3]; 
Value w_81214 = get(A3_81210, NM(32), SITE(126489)); Value t_81215 = get(A3_81210, NM(1405), SITE(126490)); Value l_81216 = get(self, NM(156), SITE(126491));
(void)({ const double t203928 = 0.0; set(l_81216, NM(7), Value(t203928), SITE(126492)); t203928; });
Value land_81217 = get(get(w_81214, NM(62), SITE(126493)), NM(1), SITE(126494)); Value H5_81218 = Value(function(w13762, "H5", 1, {w_81214}, 2));
for (Walk t203929(get(get(self, NM(798), SITE(126495)), NM(156), SITE(126496))); t203929.next();) { Value o_81222 = t203929.now();
{
double d_81223 = (num(get(o_81222, NM(81), SITE(126497))) - num(s2_81212));
if (((d_81223 < (-14.0)) || (d_81223 > 1500.0))) {
continue;
}
const Value t203941 = listOf((truthy(get(o_81222, NM(1365), SITE(126506))) ? ({ const Value t203931 = o_81222; Value t203930 = get(t203931, NM(3063), SITE(126498)); if (!truthy(t203930)) { t203930 = ({ const Value t203932 = Value(function(w13763, "", 1, {o_81222}, 2)); ({ const Value t203933[] = {({ const Value t203935 = o_81222; Value t203934 = get(t203935, NM(990), SITE(126500)); if (!truthy(t203934)) { t203934 = ({ const Value t203936[] = {get(o_81222, NM(107), SITE(126502)), ({ const Value t203937 = get(o_81222, NM(1), SITE(126503)); truthy(t203937) ? t203937 : Value(0.0); })}; call(G.other_1080, undefined, t203936, uint32_t(2)); }); set(t203935, NM(990), t203934, SITE(126501)); } t203934; })}; call(t203932, undefined, t203933, uint32_t(1)); }); }); set(t203931, NM(3063), t203930, SITE(126499)); } t203930; }) : ({ const Value t203939 = o_81222; Value t203938 = get(t203939, NM(3063), SITE(126504)); if (!truthy(t203938)) { t203938 = ({ const Value t203940[] = {o_81222, land_81217}; call(G.specOf_3501, undefined, t203940, uint32_t(2)); }); set(t203939, NM(3063), t203938, SITE(126505)); } t203938; }))); Value key7_81224 = element(t203941, 0.0); Value spec_81225 = element(t203941, 1.0);
Value parts3_81226 = ({ const Value t203942 = get(A3_81210, NM(1698), SITE(126507)); ({ const Value t203943[] = {key7_81224, spec_81225}; invoke(t203942, NM(898), SITE(126508), t203943, uint32_t(2)); }); });
if (!truthy(parts3_81226)) {
continue;
}
Value aside5_81227 = ({ double t203950 = (-(num(({ const Value t203944 = w_81214; ({ const Value t203945[] = {get(o_81222, NM(81), SITE(126509)), get(o_81222, NM(6), SITE(126510)), get(o_81222, NM(85), SITE(126511))}; invoke(t203944, NM(74), SITE(126512), t203945, uint32_t(3)); }); })) - 30.0)); add(Value(t203950), ({ const Value t203949 = ({ Value t203947; t203947 = get(({ const Value t203948 = get(o_81222, NM(1412), SITE(126513)); if (t203948.none()) goto L203946; get(t203948, NM(571), SITE(126514)); }), NM(77), SITE(126515)); L203946: t203947; }); truthy(t203949) ? t203949 : Value(0.0); })); }); Value bad_81228 = ({ Value t203952; t203952 = ({ const Value t203953 = get(o_81222, NM(1412), SITE(126516)); if (t203953.none()) goto L203951; get(t203953, NM(571), SITE(126517)); }); L203951: t203952; }); Value own__81229 = ({ const Value t203955 = o_81222; Value t203954 = get(t203955, NM(3065), SITE(126518)); if (!truthy(t203954)) { t203954 = Value(object()); set(t203955, NM(3065), t203954, SITE(126519)); } t203954; }); Value st4_81230 = ({ const Value t203956[] = {o_81222, Value(function(w13764, "", 0, {o_81222, H5_81218}, 2))}; call(G.sure_3581, undefined, t203956, uint32_t(2)); });
if (!truthy(st4_81230)) {
continue;
}
if (({ Value t203957 = get(own__81229, NM(94), SITE(126520)); !equal(t203957, get(self, NM(94), SITE(126521))); })) {
{
(void)({ const Value t203958 = get(self, NM(94), SITE(126522)); set(own__81229, NM(94), t203958, SITE(126523)); t203958; });
(void)({ Value t203969 = get(o_81222, NM(81), SITE(126524)); Value t203970 = get(o_81222, NM(85), SITE(126525)); double t203971 = (0.28 * num(get(element(parts3_81226, 0.0), NM(11), SITE(126526)))); Value t203972 = get(self, NM(2276), SITE(126527)); double t203973 = ({ double t203963 = ({ double t203962 = Jpow(num(({ const Value t203959 = get(o_81222, NM(141), SITE(126528)); truthy(t203959) ? t203959 : Value(0.0); })), 2.0); (t203962 * num(get(({ const Value t203960 = t_81215; ({ const Value t203961[] = {get(o_81222, NM(81), SITE(126529)), Value(object())}; invoke(t203960, NM(6), SITE(126530), t203961, uint32_t(2)); }); }), NM(107), SITE(126531)))); }); (t203963 * num(get(o_81222, NM(85), SITE(126532)))); }); Value t203974 = ({ const Value t203964 = get(o_81222, NM(100), SITE(126533)); truthy(t203964) ? t203964 : Value(0.0); }); Value t203975 = (truthy(get(o_81222, NM(1365), SITE(126538))) ? ({ const Value t203965 = G.BIKES2_3577; ({ const Value t203966[] = {get(o_81222, NM(107), SITE(126534))}; invoke(t203965, NM(10), SITE(126535), t203966, uint32_t(1)); }); }) : ({ const Value t203967 = G.TWO_3578; ({ const Value t203968[] = {get(o_81222, NM(107), SITE(126536))}; invoke(t203967, NM(10), SITE(126537), t203968, uint32_t(1)); }); })); f4127(own__81229, t203969, aside5_81227, t203970, t203971, t203972, t203973, t203974, t203975, element(parts3_81226, 1.0)); });
}
}
(void)({ const Value t203976 = parts3_81226; ({ const Value t203977[] = {Value(function(w13765, "", 2, {st4_81230, o_81222, t_81215, aside5_81227, own__81229, l_81216, s2_81212, bad_81228}, 2))}; invoke(t203976, NM(12), SITE(126539), t203977, uint32_t(1)); }); });
}
}
Value G14_81219 = (truthy(({ const bool t203979 = ({ Value t203978 = get(get(self, NM(798), SITE(126542)), NM(156), SITE(126543)); equal(t203978, ({ 0.0; undefined; })); }); t203979 ? Value(t203979) : get(w_81214, NM(63), SITE(126544)); })) ? null : get(get(K_81211, NM(62), SITE(126540)), NM(1370), SITE(126541))); Value here3_81220 = ({ const Value t203984 = G14_81219; !truthy(t203984) ? t203984 : ({ const Value t203982 = ({ const Value t203980 = w_81214; ({ const Value t203981[] = {Value((num(s2_81212) - 260.0)), add(s2_81212, Value(900.0))}; invoke(t203980, NM(83), SITE(126545), t203981, uint32_t(2)); }); }); ({ const Value t203983[] = {Value(function(w13766, "", 1, {}, 2))}; invoke(t203982, NM(4), SITE(126546), t203983, uint32_t(1)); }); }); });
if (truthy(here3_81220)) {
for (Walk t203985(here3_81220); t203985.next();) { Value i_81240 = t203985.now();
for (Walk t203986(({ Arr* t203987 = array(2); spread(t203987, f3558(w_81214, i_81240)); spread(t203987, (equal(get(G14_81219, NM(78), SITE(126548)), i_81240) ? get(G14_81219, NM(156), SITE(126547)) : Value(array()))); Value{t203987}; })); t203986.next();) { Value o_81241 = t203986.now();
{
double d_81242 = (num(get(o_81241, NM(81), SITE(126549))) - num(s2_81212));
if (((d_81242 < (-14.0)) || (d_81242 > 900.0))) {
continue;
}
const Value t203991 = listOf(({ const Value t203989 = o_81241; Value t203988 = get(t203989, NM(3063), SITE(126550)); if (!truthy(t203988)) { t203988 = ({ const Value t203990[] = {o_81241, land_81217}; call(G.specOf_3501, undefined, t203990, uint32_t(2)); }); set(t203989, NM(3063), t203988, SITE(126551)); } t203988; })); Value key7_81243 = element(t203991, 0.0); Value spec_81244 = element(t203991, 1.0); Value parts3_81245 = ({ const Value t203992 = get(A3_81210, NM(1698), SITE(126552)); ({ const Value t203993[] = {key7_81243, spec_81244}; invoke(t203992, NM(898), SITE(126553), t203993, uint32_t(2)); }); });
if (!truthy(parts3_81245)) {
continue;
}
bool still11_81246 = ((less(get(o_81241, NM(820), SITE(126554)), Value(20.0), 1) && equal(get(o_81241, NM(93), SITE(126555)), Value(99.0))) && !truthy(get(o_81241, NM(2621), SITE(126556)))); Value st4_81247 = ({ const Value t203994[] = {o_81241, Value(function(w13767, "", 0, {o_81241, H5_81218}, 2))}; call(G.sure_3581, undefined, t203994, uint32_t(2)); }); Value lie2_81248 = (still11_81246 ? Value(0.0) : ({ const Value t203995[] = {Value(({ Value t203996 = get(o_81241, NM(81), SITE(126557)); (num(t203996) - num(get(i_81240, NM(81), SITE(126558)))); })), get(o_81241, NM(820), SITE(126559))}; call(G.slope_825, undefined, t203995, uint32_t(2)); }));
if (truthy(st4_81247)) {
(void)({ const Value t203997 = parts3_81245; ({ const Value t203998[] = {Value(function(w13768, "", 2, {st4_81247, Value(still11_81246), o_81241, t_81215, i_81240, l_81216, s2_81212, H5_81218, lie2_81248, w_81214}, 2))}; invoke(t203997, NM(12), SITE(126560), t203998, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(get(w_81214, NM(63), SITE(126561)))) {
(void)({ const Value t203999 = self; ({ const Value t204000[] = {A3_81210, K_81211, s2_81212, H5_81218}; invoke(t203999, NM(1327), SITE(126562), t204000, uint32_t(4)); }); });
}
(void)({ const Value t204001 = l_81216; ({ const Value t204002[] = {Value(function(w13769, "", 2, {}, 2))}; invoke(t204001, NM(21), SITE(126563), t204002, uint32_t(1)); }); });
if (truthy(own8_81213)) {
{
Value W6_81257 = get(own8_81213, NM(1412), SITE(126564)); Value b_81258 = ({ Value t204004; t204004 = ({ const Value t204005 = W6_81257; if (t204005.none()) goto L204003; get(t204005, NM(571), SITE(126565)); }); L204003: t204004; }); Value gone2_81259 = (truthy(({ const Value t204014 = ({ const Value t204013 = ({ const Value t204012 = W6_81257; !truthy(t204012) ? t204012 : ({ Value t204010; t204010 = ({ const Value t204011 = get(W6_81257, NM(484), SITE(126570)); if (t204011.none()) goto L204009; get(t204011, NM(2003), SITE(126571)); }); L204009: t204010; }); }); !truthy(t204013) ? t204013 : get(get(W6_81257, NM(484), SITE(126572)), NM(1621), SITE(126573)); }); !truthy(t204014) ? t204014 : Value(equal(get(get(W6_81257, NM(99), SITE(126574)), NM(9), SITE(126575)), TX(1209))); })) ? ({ const Value t204006 = get(A3_81210, NM(1698), SITE(126566)); ({ const Value t204007[] = {add(get(own8_81213, NM(167), SITE(126567)), TX(1379)), ({ Obj* t204008 = object(2); copyInto(t204008, get(own8_81213, NM(2072), SITE(126568))); t204008->put(NM(514), Value(true)); Value{t204008}; })}; invoke(t204006, NM(898), SITE(126569), t204007, uint32_t(2)); }); }) : null); Value parts3_81260 = ({ const Value t204017 = gone2_81259; truthy(t204017) ? t204017 : ({ const Value t204015 = get(A3_81210, NM(1698), SITE(126576)); ({ const Value t204016[] = {get(own8_81213, NM(167), SITE(126577)), get(own8_81213, NM(2072), SITE(126578))}; invoke(t204015, NM(898), SITE(126579), t204016, uint32_t(2)); }); }); });
if (truthy(({ const Value t204019 = ({ const Value t204018 = W6_81257; !truthy(t204018) ? t204018 : Value(equal(get(get(W6_81257, NM(99), SITE(126580)), NM(9), SITE(126581)), TX(1209))); }); !truthy(t204019) ? t204019 : get(own8_81213, NM(2322), SITE(126582)); }))) {
(void)({ const Value t204020 = get(A3_81210, NM(1698), SITE(126583)); ({ const Value t204021[] = {add(get(own8_81213, NM(167), SITE(126584)), TX(1379)), ({ Obj* t204022 = object(2); copyInto(t204022, get(own8_81213, NM(2072), SITE(126585))); t204022->put(NM(514), Value(true)); Value{t204022}; })}; invoke(t204020, NM(898), SITE(126586), t204021, uint32_t(2)); }); });
}
Value at11_81261 = ({ const Value t204023 = t_81215; ({ const Value t204024[] = {s2_81212, Value(object())}; invoke(t204023, NM(6), SITE(126587), t204024, uint32_t(2)); }); }); double g_81262 = std::atan((({ Value t204025 = f13762(add(s2_81212, Value(1.5)), w_81214); (num(t204025) - num(f13762(Value((num(s2_81212) - 1.5)), w_81214))); }) / 3.0));
(void)({ const Value t204078 = ({ const Value t204077 = parts3_81260; !truthy(t204077) ? t204077 : made(SHAPE(1942), {null, element(parts3_81260, 0.0), Value(0.0), ({ Value t204027; t204027 = ({ const Value t204028 = W6_81257; if (t204028.none()) goto L204026; ({ const Value t204029[] = {element(parts3_81260, 0.0)}; invoke(t204028, NM(3066), SITE(126588), t204029, uint32_t(1)); }); }); L204026: t204027; }), ({ Value t204036 = get(at11_81261, NM(0), SITE(126589)); add(t204036, Value(({ double t204035 = std::cos(num(get(at11_81261, NM(100), SITE(126590)))); (t204035 * num(({ Value t204034 = get(self, NM(77), SITE(126591)); add(t204034, ({ const Value t204033 = ({ Value t204031; t204031 = ({ const Value t204032 = b_81258; if (t204032.none()) goto L204030; get(t204032, NM(77), SITE(126592)); }); L204030: t204031; }); truthy(t204033) ? t204033 : Value(0.0); })); }))); }))); }), ({ Value t204044 = ({ Value t204043 = ({ Value t204038 = get(at11_81261, NM(33), SITE(126593)); add(t204038, ({ const Value t204037 = get(own8_81213, NM(603), SITE(126594)); truthy(t204037) ? t204037 : Value(0.0); })); }); add(t204043, ({ const Value t204042 = ({ Value t204040; t204040 = ({ const Value t204041 = b_81258; if (t204041.none()) goto L204039; get(t204041, NM(603), SITE(126595)); }); L204039: t204040; }); truthy(t204042) ? t204042 : Value(0.0); })); }); add(t204044, get(self, NM(3061), SITE(126596))); }), ({ Value t204051 = get(at11_81261, NM(74), SITE(126597)); add(t204051, Value(({ double t204050 = std::sin(num(get(at11_81261, NM(100), SITE(126598)))); (t204050 * num(({ Value t204049 = get(self, NM(77), SITE(126599)); add(t204049, ({ const Value t204048 = ({ Value t204046; t204046 = ({ const Value t204047 = b_81258; if (t204047.none()) goto L204045; get(t204047, NM(77), SITE(126600)); }); L204045: t204046; }); truthy(t204048) ? t204048 : Value(0.0); })); }))); }))); }), ({ Value t204059 = ({ Value t204054 = ({ Value t204052 = get(at11_81261, NM(100), SITE(126601)); add(t204052, get(self, NM(335), SITE(126602))); }); add(t204054, ({ const Value t204053 = get(own8_81213, NM(1900), SITE(126603)); truthy(t204053) ? t204053 : Value(0.0); })); }); add(t204059, ({ const Value t204058 = ({ Value t204056; t204056 = ({ const Value t204057 = b_81258; if (t204057.none()) goto L204055; get(t204057, NM(819), SITE(126604)); }); L204055: t204056; }); truthy(t204058) ? t204058 : Value(0.0); })); }), ({ Value t204066 = ({ Value t204061 = add(Value(g_81262), get(self, NM(608), SITE(126605))); add(t204061, ({ const Value t204060 = get(own8_81213, NM(143), SITE(126606)); truthy(t204060) ? t204060 : Value(0.0); })); }); add(t204066, ({ const Value t204065 = ({ Value t204063; t204063 = ({ const Value t204064 = b_81258; if (t204064.none()) goto L204062; get(t204064, NM(143), SITE(126607)); }); L204062: t204063; }); truthy(t204065) ? t204065 : Value(0.0); })); }), ({ Value t204074 = ({ Value t204069 = ({ Value t204067 = get(self, NM(516), SITE(126608)); add(t204067, get(self, NM(3060), SITE(126609))); }); add(t204069, ({ const Value t204068 = get(own8_81213, NM(516), SITE(126610)); truthy(t204068) ? t204068 : Value(0.0); })); }); add(t204074, ({ const Value t204073 = ({ Value t204071; t204071 = ({ const Value t204072 = b_81258; if (t204072.none()) goto L204070; get(t204072, NM(516), SITE(126611)); }); L204070: t204071; }); truthy(t204073) ? t204073 : Value(0.0); })); }), ({ const Value t204075 = get(own8_81213, NM(510), SITE(126612)); truthy(t204075) ? t204075 : Value(0.0); }), ({ const Value t204076 = get(own8_81213, NM(180), SITE(126613)); truthy(t204076) ? t204076 : Value(0.0); })}); }); set(self, NM(815), t204078, SITE(126614)); t204078; });
}
} else {
(void)({ const Value t204079 = null; set(self, NM(815), t204079, SITE(126615)); t204079; });
}
(void)({ const Value t204080 = get(A3_81210, NM(1698), SITE(126616)); invoke(t204080, NM(2084), SITE(126617), nullptr, uint32_t(0)); });
return undefined;
}
// function 121754
Value w13765(const Call& c) { (void)c;   const Value st4_81230 = c.fn->held_()[0]; const Value o_81222 = c.fn->held_()[1]; const Value t_81215 = c.fn->held_()[2]; const Value aside5_81227 = c.fn->held_()[3]; const Value own__81229 = c.fn->held_()[4]; const Value l_81216 = c.fn->held_()[5]; const Value s2_81212 = c.fn->held_()[6]; const Value bad_81228 = c.fn->held_()[7];  Value p_81232 = c[0]; Value n3_81233 = c[1]; 
Value q2_81234 = ({ const Value t204085 = element(st4_81230, n3_81233); truthy(t204085) ? t204085 : element(st4_81230, 0.0); }); Value X_81235 = ({ Value t204087 = get(q2_81234, NM(76), SITE(126623)); add(t204087, Value(({ Value t204086 = get(o_81222, NM(85), SITE(126624)); (num(t204086) * num((truthy(get(o_81222, NM(1365), SITE(126626))) ? Value(0.0) : get(p_81232, NM(523), SITE(126625))))); }))); }); Value at11_81236 = ({ const Value t204088 = t_81215; ({ const Value t204089[] = {X_81235, Value(object())}; invoke(t204088, NM(6), SITE(126627), t204089, uint32_t(2)); }); }); Value lat2_81237 = add(aside5_81227, Value((truthy(n3_81233) ? ({ Value t204090 = get(own__81229, NM(509), SITE(126628)); (num(t204090) * num(get(o_81222, NM(85), SITE(126629)))); }) : 0.0)));
(void)({ const Value t204091 = l_81216; ({ const Value t204092[] = {made(SHAPE(1944), {o_81222, p_81232, n3_81233, Value((num(X_81235) - num(s2_81212))), ({ Value t204093 = get(at11_81236, NM(0), SITE(126630)); add(t204093, Value((std::cos(num(get(at11_81236, NM(100), SITE(126631)))) * num(lat2_81237)))); }), ({ Value t204095 = get(q2_81234, NM(155), SITE(126632)); add(t204095, Value(({ double t204094 = (num(X_81235) - num(get(q2_81234, NM(76), SITE(126633)))); (t204094 * std::tan(num(get(q2_81234, NM(100), SITE(126634))))); }))); }), ({ Value t204096 = get(at11_81236, NM(74), SITE(126635)); add(t204096, Value((std::sin(num(get(at11_81236, NM(100), SITE(126636)))) * num(lat2_81237)))); }), ({ Value t204103 = ({ Value t204098 = ({ Value t204097 = get(at11_81236, NM(100), SITE(126637)); add(t204097, Value((less(get(o_81222, NM(85), SITE(126638)), Value(0.0), 1) ? 0.0 : M_PI))); }); add(t204098, (truthy(n3_81233) ? get(own__81229, NM(1729), SITE(126639)) : get(own__81229, NM(819), SITE(126640)))); }); add(t204103, ({ const Value t204102 = ({ Value t204100; t204100 = ({ const Value t204101 = bad_81228; if (t204101.none()) goto L204099; get(t204101, NM(819), SITE(126641)); }); L204099: t204100; }); truthy(t204102) ? t204102 : Value(0.0); })); }), ({ Value t204110 = ({ double t204105 = ({ Value t204104 = get(q2_81234, NM(100), SITE(126642)); (num(t204104) * num(get(o_81222, NM(85), SITE(126643)))); }); add(Value(t204105), (truthy(n3_81233) ? Value(0.0) : get(own__81229, NM(608), SITE(126644)))); }); add(t204110, ({ const Value t204109 = ({ Value t204107; t204107 = ({ const Value t204108 = bad_81228; if (t204108.none()) goto L204106; get(t204108, NM(143), SITE(126645)); }); L204106: t204107; }); truthy(t204109) ? t204109 : Value(0.0); })); }), ({ double t204116 = ({ Value t204111 = get(own__81229, NM(516), SITE(126646)); (num(t204111) * (truthy(n3_81233) ? 0.6 : 1.0)); }); add(Value(t204116), ({ const Value t204115 = ({ Value t204113; t204113 = ({ const Value t204114 = bad_81228; if (t204114.none()) goto L204112; get(t204114, NM(516), SITE(126647)); }); L204112: t204113; }); truthy(t204115) ? t204115 : Value(0.0); })); })})}; invoke(t204091, NM(5), SITE(126648), t204092, uint32_t(1)); }); });
if (truthy(bad_81228)) {
{
Value e_81238 = ({ const Value t204117 = l_81216; ({ const Value t204118[] = {Value((-1.0))}; invoke(t204117, NM(6), SITE(126649), t204118, uint32_t(1)); }); });
(void)({ const Value t204119 = e_81238; const Value t204121 = get(t204119, NM(33), SITE(126650)); const Value t204122 = add(t204121, get(bad_81228, NM(603), SITE(126651))); set(t204119, NM(33), t204122, SITE(126652)); t204122; });
(void)({ const Value t204125 = ({ const Value t204123 = get(o_81222, NM(1412), SITE(126653)); ({ const Value t204124[] = {p_81232}; invoke(t204123, NM(3066), SITE(126654), t204124, uint32_t(1)); }); }); set(e_81238, NM(2879), t204125, SITE(126655)); t204125; });
}
}
return undefined;
}
// function 121923
Value w13790(const Call& c) { (void)c;   const Value l_81377 = c.fn->held_()[0]; const Value blow3_81383 = c.fn->held_()[1]; const double green4_81385 = num(c.fn->held_()[2]); const Value L2_81366 = c.fn->held_()[3];  Value c2_81398 = c[0]; Value i_81399 = c[1]; 
return ({ const Value t204429 = l_81377; ({ const Value t204430[] = {listed({add(TX(6150), i_81399), Value(((0.0015 + (0.012 * num(blow3_81383))) * green4_81385)), listed({Value(56.0), Value(9.0), Value(56.0)}), Value(0.3), Value(0.8), Value(0.035), Value((1.0 / 90.0)), ({ const Value t204431 = L2_81366; ({ const Value t204432[] = {c2_81398}; invoke(t204431, NM(229), SITE(126962), t204432, uint32_t(1)); }); }), Value(0.95), Value(1.6), Value(1.0)})}; invoke(t204429, NM(5), SITE(126963), t204430, uint32_t(1)); }); });
}
// v 122814
Value w13882(const Call& c) { (void)c;     Value t_81926 = c[0]; 
return ({ const Value t205994 = get(t_81926, NM(2421), SITE(128380)); truthy(t205994) ? t205994 : Value(0.0); });
}
// reach3 123301
Value w13931(const Call& c) { Globals& G = *now_; (void)c;     Value i_82150 = c[0]; 
Value l_82151 = ({ const Value t206336 = ({ const Value t206335[] = {i_82150}; call(G.norm2_3632, undefined, t206335, uint32_t(1)); }); ({ const Value t206337[] = {Value(function(w13932, "", 1, {}, 2))}; invoke(t206336, NM(4), SITE(128652), t206337, uint32_t(1)); }); });
return (truthy(lengthOf(l_82151, SITE(128659))) ? listed({({ const Value t206338 = global(NM(39), SITE(128653)); ({ Arr* t206339 = array(1); spread(t206339, ({ const Value t206340 = l_82151; ({ const Value t206341[] = {Value(function(w13934, "", 1, {}, 2))}; invoke(t206340, NM(41), SITE(128654), t206341, uint32_t(1)); }); })); const Value t206339r = invoke(t206338, NM(251), SITE(128655), t206339->a, uint32_t(t206339->n)); keep(t206339); t206339r; }); }), ({ const Value t206342 = global(NM(39), SITE(128656)); ({ Arr* t206343 = array(1); spread(t206343, ({ const Value t206344 = l_82151; ({ const Value t206345[] = {Value(function(w13935, "", 1, {}, 2))}; invoke(t206344, NM(41), SITE(128657), t206345, uint32_t(1)); }); })); const Value t206343r = invoke(t206342, NM(252), SITE(128658), t206343->a, uint32_t(t206343->n)); keep(t206343); t206343r; }); })}) : null);
}
// constructor 123840
Value w13991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value P14_82523 = c[0]; Value O2_82524 = c[1]; Value s2_82525 = c[2]; Value q2_82526 = c[3]; 
(void)({ const Value t207181 = P14_82523; set(self, NM(601), t207181, SITE(129458)); t207181; });
(void)({ const Value t207182 = O2_82524; set(self, NM(3143), t207182, SITE(129459)); t207182; });
(void)({ const Value t207183 = s2_82525; set(self, NM(81), t207183, SITE(129460)); t207183; });
(void)({ const Value t207184 = q2_82526; set(self, NM(524), t207184, SITE(129461)); t207184; });
const Value t207185 = listOf(get(q2_82526, NM(82), SITE(129462))); Value ue_82527 = element(t207185, 0.0); Value ve_82528 = element(t207185, 1.0); const Value t207186 = listOf(get(q2_82526, NM(161), SITE(129463))); Value uf_82529 = element(t207186, 0.0); Value vf_82530 = element(t207186, 1.0);
(void)({ const Value t207187 = ue_82527; set(self, NM(3144), t207187, SITE(129464)); t207187; });
(void)({ const Value t207189 = ({ const Value t207188 = get(q2_82526, NM(1420), SITE(129465)); truthy(t207188) ? t207188 : Value(84.0); }); set(self, NM(32), t207189, SITE(129466)); t207189; });
(void)({ const double t207191 = (({ double t207190 = G.F4_3641; (t207190 * num(get(self, NM(32), SITE(129467)))); }) / num(ue_82527)); set(self, NM(74), Value(t207191), SITE(129468)); t207191; });
(void)({ const Value t207193 = listed({listed({uf_82529, vf_82530}), listed({ue_82527, ve_82528}), listed({({ const Value t207192 = get(q2_82526, NM(160), SITE(129469)); truthy(t207192) ? t207192 : Value(88.0); }), get(q2_82526, NM(625), SITE(129470))})}); set(self, NM(195), t207193, SITE(129471)); t207193; });
(void)({ const double t207196 = ({ Value t207195 = get(self, NM(74), SITE(129472)); (num(t207195) - (({ double t207194 = G.F4_3641; (t207194 * num(get(self, NM(32), SITE(129473)))); }) / 92.0)); }); set(self, NM(305), Value(t207196), SITE(129474)); t207196; });
(void)({ const Value t207198 = ({ const Value t207197 = get(q2_82526, NM(730), SITE(129475)); truthy(t207197) ? t207197 : glue({ue_82527, TX(25), ve_82528, TX(8402), add(ue_82527, Value(0.8)), TX(25), Value((num(ve_82528) - 2.4)), TX(183), add(ue_82527, Value(0.4)), TX(25), Value((num(ve_82528) - 11.0)), TX(183), Value((num(ue_82527) - 3.0)), TX(25), Value((num(ve_82528) - 20.0)), TX(183), Value((num(ue_82527) - 5.0)), TX(12753)}); }); set(self, NM(730), t207198, SITE(129476)); t207198; });
return self;
}
// p 123864
Value w13994(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_82540 = c[0]; Value t207216 = c[1]; if (t207216.undef()) t207216 = Value(true); Value shut3_82541 = t207216; 
return ({ const Value t207217[] = {({ const Value t207219 = (equal(Value(kindOf(t_82540)), TX(86)) ? ({ const Value t207218[] = {t_82540}; call(G.list2_3645, undefined, t207218, uint32_t(1)); }) : t_82540); ({ const Value t207220[] = {Value(function(w13995, "", 1, {self}, 2))}; invoke(t207219, NM(41), SITE(129482), t207220, uint32_t(1)); }); }), shut3_82541}; call(G.curve3_3646, undefined, t207217, uint32_t(2)); });
}
// post 123976
Value w14029(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u0_82692 = c[0]; Value u1_82693 = c[1]; Value v_82694 = c[2]; Value t207473 = c[3]; if (t207473.undef()) t207473 = Value(1.6); Value w_82695 = t207473; Value t207474 = c[4]; if (t207474.undef()) t207474 = TX(1408); Value col_82696 = t207474; 
Value a2_82697 = ({ const Value t207475 = self; ({ const Value t207476[] = {u0_82692}; invoke(t207475, NM(38), SITE(129625), t207476, uint32_t(1)); }); });
(void)({ const Value t207477 = get(self, NM(601), SITE(129626)); ({ const Value t207478[] = {({ const Value t207479 = self; ({ const Value t207480[] = {listed({listed({u0_82692, Value((num(a2_82697) - 0.3))}), listed({u1_82693, v_82694})}), Value(false)}; invoke(t207479, NM(571), SITE(129627), t207480, uint32_t(2)); }); }), w_82695, col_82696, Value(1.0)}; invoke(t207477, NM(156), SITE(129628), t207478, uint32_t(4)); }); });
(void)({ const Value t207481 = get(self, NM(601), SITE(129629)); ({ const Value t207482[] = {({ const Value t207483 = self; ({ const Value t207484[] = {listed({listed({Value((num(u0_82692) - (num(w_82695) * 0.5))), a2_82697}), listed({Value((num(u1_82693) - (num(w_82695) * 0.5))), v_82694})}), Value(false)}; invoke(t207483, NM(571), SITE(129630), t207484, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.35)}; invoke(t207481, NM(156), SITE(129631), t207482, uint32_t(4)); }); });
return undefined;
}
// constructor 125598
Value w14144(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t209445 = call(G.sheet6_3671, undefined, nullptr, uint32_t(0)); set(self, NM(508), t209445, SITE(130610)); t209445; });
(void)({ const Value t209446 = call(G.sheet6_3671, undefined, nullptr, uint32_t(0)); set(self, NM(182), t209446, SITE(130611)); t209446; });
(void)({ const Value t209447 = construct(G.Clock_3682, nullptr, uint32_t(0)); set(self, NM(2459), t209447, SITE(130612)); t209447; });
(void)({ const Value t209449 = ({ const Value t209448[] = {G.chief_3637}; construct(G.Clocks_3638, t209448, uint32_t(1)); }); set(self, NM(1992), t209449, SITE(130613)); t209449; });
(void)({ const Value t209450 = TX(26); set(self, NM(1205), t209450, SITE(130614)); t209450; });
(void)({ const double t209451 = 0.0; set(self, NM(6), Value(t209451), SITE(130615)); t209451; });
return self;
}
// ease6 125751
Value w14159(const Call& c) { Globals& G = *now_; (void)c;     Value x_83157 = c[0]; Value a2_83158 = c[1]; Value b_83159 = c[2]; 
(void)(x_83157 = ({ const Value t209711[] = {Value(({ double t209712 = (num(x_83157) - num(a2_83158)); (t209712 / (num(b_83159) - num(a2_83158))); }))}; call(G.clamp13_3687, undefined, t209711, uint32_t(1)); }));
return Value(({ double t209714 = ({ Value t209713 = x_83157; (num(t209713) * num(x_83157)); }); (t209714 * (3.0 - (2.0 * num(x_83157)))); }));
}
// function 125762
Value w14161(const Call& c) { (void)c;   const Value b_83161 = c.fn->held_()[0]; const Value t_83162 = c.fn->held_()[1];  Value v_83163 = c[0]; Value i_83164 = c[1]; 
return add(v_83163, Value(((num(element(b_83161, i_83164)) - num(v_83163)) * num(t_83162))));
}
// mesh 126065
Value w14185(const Call& c) { Globals& G = *now_; (void)c;      
return G.mesh2_3797;
}
// creeper 126443
Value w14294(const Call& c) { (void)c;     Value p_83412 = c[0]; 
for (Walk t210213(listed({Value(0.1), Value(0.5), Value(0.92)})); t210213.next();) { Value a2_83413 = t210213.now();
(void)({ const Value t210214 = p_83412; ({ const Value t210215[] = {a2_83413, Value(0.028), Value(0.028), TX(197)}; invoke(t210214, NM(80), SITE(131241), t210215, uint32_t(4)); }); });
}
(void)({ const Value t210216 = p_83412; ({ const Value t210217[] = {Value(0.0), Value(0.055), Value(1.02), Value(0.035), TX(13034), Value(1.0), Value(0.015)}; invoke(t210216, NM(97), SITE(131242), t210217, uint32_t(7)); }); });
(void)({ const Value t210218 = p_83412; ({ const Value t210219[] = {Value(0.02), Value(0.09), Value(0.22), Value(0.045), TX(3835), Value(1.0), Value(0.02)}; invoke(t210218, NM(97), SITE(131243), t210219, uint32_t(7)); }); });
return undefined;
}
// plate4 126843
Value w14329(const Call& c) { (void)c;     Value p_83538 = c[0]; Value lines2_83539 = c[1]; Value t210700 = c[2]; if (t210700.undef()) t210700 = Value(object()); Value s2_83540 = t210700; 
Value w_83541 = ({ const Value t210701 = get(s2_83540, NM(32), SITE(131495)); truthy(t210701) ? t210701 : Value(0.74); }); Value h4_83542 = ({ const Value t210702 = get(s2_83540, NM(155), SITE(131496)); truthy(t210702) ? t210702 : Value(0.3); });
(void)({ const Value t210703 = p_83538; ({ const Value t210704[] = {Value(0.0), Value(0.0), w_83541, h4_83542, ({ const Value t210705 = get(s2_83540, NM(99), SITE(131497)); truthy(t210705) ? t210705 : TX(13114); }), ({ const Value t210706 = get(s2_83540, NM(182), SITE(131498)); truthy(t210706) ? t210706 : TX(13115); }), Value(0.015), Value(0.014)}; invoke(t210703, NM(97), SITE(131499), t210704, uint32_t(8)); }); });
for (Walk t210707(listed({Value(0.03), Value((num(w_83541) - 0.03))})); t210707.next();) { Value a2_83543 = t210707.now();
(void)({ const Value t210708 = p_83538; ({ const Value t210709[] = {a2_83543, Value((num(h4_83542) - 0.03)), Value(0.009), TX(13116), Value(0.0)}; invoke(t210708, NM(80), SITE(131500), t210709, uint32_t(5)); }); });
}
(void)({ const Value t210710 = lines2_83539; ({ const Value t210711[] = {Value(function(w14330, "", 1, {p_83538, w_83541}, 2))}; invoke(t210710, NM(12), SITE(131501), t210711, uint32_t(1)); }); });
return undefined;
}
// turn3 128392
Value w14481(const Call& c) { (void)c;     Value to_84080 = c[0]; Value t211923 = c[1]; if (t211923.undef()) t211923 = Value(0.45); Value d_84081 = t211923; 
return made(SHAPE(1994), {TX(1711), to_84080, d_84081});
}
// function 129534
Value w14560(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value n3_84603 = c.fn->held_()[0]; const Value g_84608 = c.fn->held_()[1]; const Value o_84607 = c.fn->held_()[2];  Value p_84610 = c[0]; 
return ({ const Value t213917 = get(G.WRECKS_3892, NM(1747), SITE(133890)); const Value t213918 = element(t213917, n3_84603); ({ const Value t213919[] = {p_84610, made(SHAPE(611), {get(g_84608, NM(507), SITE(133891)), get(g_84608, NM(509), SITE(133892)), get(g_84608, NM(97), SITE(133893))}), ({ const Value t213920 = get(o_84607, NM(143), SITE(133894)); truthy(t213920) ? t213920 : Value(0.0); }), Value(0.0), made(SHAPE(612), {Value(less(({ const Value t213921 = get(get(self, NM(907), SITE(133895)), NM(28), SITE(133896)); truthy(t213921) ? t213921 : Value(0.0); }), Value(100.0), 1)), Value((num(({ const Value t213922 = global(NM(997), SITE(133897)); invoke(t213922, NM(907), SITE(133898), nullptr, uint32_t(0)); })) / 1000.0)), Value(1.0)})}; call(t213918, t213917, t213919, uint32_t(5)); }); });
}
// inPlay 131580
Value w14708(const Call& c) { (void)c;     Value cars6_85711 = c[0]; 
return ({ const Value t216908 = ({ Arr* t216907 = array(1); spread(t216907, cars6_85711); Value{t216907}; }); ({ const Value t216909[] = {Value(function(w14709, "", 1, {}, 2))}; invoke(t216908, NM(4), SITE(136764), t216909, uint32_t(1)); }); });
}
// function 131669
Value w14745(const Call& c) { Globals& G = *now_; (void)c;     Value k_85757 = c[0]; 
return listed({({ const Value t217029 = k_85757; ({ const Value t217030[] = {lengthOf(({ const Value t217031[] = {get(G.D7_3940, NM(907), SITE(136869))}; call(G.pre_3936, undefined, t217031, uint32_t(1)); }), SITE(136870))}; invoke(t217029, NM(187), SITE(136871), t217030, uint32_t(1)); }); }), ({ const Value t217032 = global(NM(3291), SITE(136872)); ({ const Value t217033[] = {k_85757}; invoke(t217032, NM(3292), SITE(136873), t217033, uint32_t(1)); }); })});
}
// function 132078
Value w14797(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t217527 = self; ({ const Value t217528[] = {get(self, NM(78), SITE(137412)), get(self, NM(93), SITE(137413))}; invoke(t217527, NM(1812), SITE(137414), t217528, uint32_t(2)); }); });
}
// function 133357
Value w14966(const Call& c) { Globals& G = *now_; (void)c;     Value e_86327 = c[0]; 
return Value(({ double t219513 = (({ Value t219510 = ({ const Value t219507[] = {e_86327, TX(1766), TX(791), TX(13511)}; call(G.at9_3983, undefined, t219507, uint32_t(4)); }); (num(t219510) * num(({ Value t219509 = ({ double t219508 = (0.7 * num(get(e_86327, NM(223), SITE(139162)))); add(Value(t219508), get(e_86327, NM(3417), SITE(139163))); }); add(t219509, Value((0.25 * num(get(e_86327, NM(292), SITE(139164)))))); }))); }) * 0.7); (t219513 * num(add(({ const Value t219511 = e_86327; ({ const Value t219512[] = {Value(50.0), Value(310.0)}; invoke(t219511, NM(368), SITE(139165), t219512, uint32_t(2)); }); }), Value(0.15)))); }));
}
// function 133392
Value w14998(const Call& c) { Globals& G = *now_; (void)c;     Value e_86359 = c[0]; 
return Value(({ Value t219726 = ({ const Value t219723[] = {e_86359, TX(13520), TX(1760), TX(13524)}; call(G.at9_3983, undefined, t219723, uint32_t(4)); }); (num(t219726) * num(({ Value t219725 = ({ Value t219724 = get(e_86359, NM(292), SITE(139263)); add(t219724, Value((0.7 * num(get(e_86359, NM(3417), SITE(139264)))))); }); add(t219725, Value((0.06 * num(get(e_86359, NM(223), SITE(139265)))))); }))); }));
}
// function 133680
Value w15217(const Call& c) { (void)c;     Value e_86586 = c[0]; 
return Value((({ Value t221117 = ({ const Value t221113 = e_86586; ({ const Value t221114[] = {TX(168), TX(1654), TX(7230)}; invoke(t221113, NM(6), SITE(139939), t221114, uint32_t(3)); }); }); (num(t221117) * num(({ const Value t221115 = e_86586; ({ const Value t221116[] = {Value((-1.0)), Value(4.0)}; invoke(t221115, NM(350), SITE(139940), t221116, uint32_t(2)); }); }))); }) * 0.9));
}
// constructor 133748
Value w15291(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_86661 = c[0]; Value t221621 = c[1]; if (t221621.undef()) t221621 = Value(object()); const Value t221622 = t221621; needObject(t221622); Value t221623 = get(t221622, NM(1275), SITE(140228)); if (t221623.undef()) t221623 = get(global(NM(39), SITE(140229)), NM(1275), SITE(140230)); Value random_86662 = t221623; Value t221624 = get(t221622, NM(1802), SITE(140231)); if (t221624.undef()) t221624 = null; Value log_86663 = t221624; 
(void)({ const Value t221625 = host4_86661; set(self, NM(80), t221625, SITE(140232)); t221625; });
(void)({ const Value t221626 = random_86662; set(self, NM(1274), t221626, SITE(140233)); t221626; });
(void)({ const Value t221627 = log_86663; set(self, NM(1802), t221627, SITE(140234)); t221627; });
(void)({ const Value t221628 = self; invoke(t221628, NM(149), SITE(140235), nullptr, uint32_t(0)); });
return self;
}
// function 134025
Value w15325(const Call& c) { (void)c;   const Value r_86777 = c.fn->held_()[0];  Value k2_86792 = c[0]; 
return Value((!truthy(get(r_86777, NM(877), SITE(140807))) || ({ Value t222247 = ({ const Value t222245 = k2_86792; ({ const Value t222246[] = {regex(TX(13565), ""), TX(26)}; invoke(t222245, NM(1497), SITE(140808), t222246, uint32_t(2)); }); }); equal(t222247, get(r_86777, NM(877), SITE(140809))); })));
}
// event 136071
Value w15576(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_87726 = c[0]; Value a2_87727 = c[1]; Value b_87728 = c[2]; 
(void)({ const Value t225261 = get(self, NM(2108), SITE(143643)); ({ const Value t225262[] = {e_87726, a2_87727, b_87728}; invoke(t225261, NM(1899), SITE(143644), t225262, uint32_t(3)); }); });
return undefined;
}
// PY 137251
double f15654(Value H6_88275, Value z_88276, Value yh_88236, double up6_88249, double f3_88245, double dz_88246) { 
return (num(yh_88236) - ({ double t226981 = ((num(H6_88275) - up6_88249) * f3_88245); (t226981 / num(add(z_88276, Value(dz_88246)))); }));
}
Value w15654(const Call& c) { (void)c; const Value yh_88236 = c.fn->held_()[0]; const double up6_88249 = num(c.fn->held_()[1]); const double f3_88245 = num(c.fn->held_()[2]); const double dz_88246 = num(c.fn->held_()[3]); return Value(f15654(c[0], c[1], yh_88236, up6_88249, f3_88245, dz_88246)); }
// function 140292
Value w15953(const Call& c) { (void)c;   const Value n3_89281 = c.fn->held_()[0];  Value h4_89282 = c[0]; 
return Value(equal(get(h4_89282, NM(86), SITE(148093)), n3_89281));
}
// need2 140827
Value w16078(const Call& c) { Globals& G = *now_; (void)c;     Value ok2_89410 = c[0]; Value why_89411 = c[1]; 
return ({ const Value t230091 = ok2_89410; truthy(t230091) ? t230091 : ({ const Value t230090[] = {why_89411}; call(G.stop_4306, undefined, t230090, uint32_t(1)); }); });
}
// function 140887
Value w16096(const Call& c) { Globals& G = *now_; (void)c;   const Value b_89446 = c.fn->held_()[0];  Value f3_89453 = c[0]; 
return Value((({ Value t230220 = get(element(G.FAULTS_4177, f3_89453), NM(500), SITE(148396)); (num(t230220) * num(({ const Value t230219 = element(b_89446, get(element(G.FAULTS_4177, f3_89453), NM(1693), SITE(148397))); truthy(t230219) ? t230219 : Value(0.0); }))); }) * 0.5));
}
// look 141030
Value w16115(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89508 = c[0]; Value id_89509 = c[1]; 
(void)({ const Value t230453[] = {s2_89508}; call(G.free2_4308, undefined, t230453, uint32_t(1)); });
Value c2_89510 = ({ const Value t230454[] = {s2_89508, id_89509}; call(G.own7_4244, undefined, t230454, uint32_t(2)); });
(void)({ const Value t230455[] = {({ const Value t230459 = ({ const Value t230456 = c2_89510; !truthy(t230456) ? t230456 : Value(!truthy(get(c2_89510, NM(1804), SITE(148564)))); }); !truthy(t230459) ? t230459 : Value(({ Value t230458 = get(c2_89510, NM(892), SITE(148565)); less(t230458, ({ const Value t230457[] = {s2_89508}; call(G.stamp2_4243, undefined, t230457, uint32_t(1)); }), 2); })); }), TX(2634)}; call(G.need2_4307, undefined, t230455, uint32_t(2)); });
if (truthy(get(c2_89510, NM(1818), SITE(148566)))) {
{
(void)({ const Value t230460 = G.W5_4366; ({ const Value t230461[] = {s2_89508, c2_89510, TX(2730)}; invoke(t230460, NM(1792), SITE(148567), t230461, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t230462[] = {s2_89508}; call(G.evening_4309, undefined, t230462, uint32_t(1)); });
(void)({ const Value t230463[] = {c2_89510, Value(0.05)}; call(G.learn_4262, undefined, t230463, uint32_t(2)); });
double n3_89511 = 0.0;
for (Walk t230464(get(c2_89510, NM(1801), SITE(148568))); t230464.next();) { Value x_89512 = t230464.now();
{
if (truthy(({ const bool t230466 = !truthy(get(x_89512, NM(1784), SITE(148569))); !t230466 ? Value(t230466) : ({ const Value t230465[] = {c2_89510, x_89512}; call(G.plain10_4271, undefined, t230465, uint32_t(2)); }); }))) {
{
(void)({ const bool t230467 = true; set(x_89512, NM(1784), Value(t230467), SITE(148570)); t230467; });
(n3_89511 = (n3_89511 + 1.0));
}
}
if (truthy(({ const Value t230468 = get(x_89512, NM(1784), SITE(148571)); !truthy(t230468) ? t230468 : Value(!truthy(get(x_89512, NM(1763), SITE(148572)))); }))) {
{
(void)({ const Value t230472 = ({ const Value t230469[] = {({ Value t230471 = add(({ const Value t230470 = get(x_89512, NM(86), SITE(148573)); truthy(t230470) ? t230470 : Value(0.0); }), Value(0.1)); add(t230471, Value(((0.5 * num(get(c2_89510, NM(1863), SITE(148574)))) / 100.0))); })}; call(G.r2_4147, undefined, t230469, uint32_t(1)); }); set(x_89512, NM(86), t230472, SITE(148575)); t230472; });
if ((less(get(c2_89510, NM(1863), SITE(148576)), Value(70.0), 3) || less(get(x_89512, NM(86), SITE(148577)), Value(1.0), 3))) {
{
(void)({ const bool t230473 = true; set(x_89512, NM(1763), Value(t230473), SITE(148578)); t230473; });
(n3_89511 = (n3_89511 + 1.0));
}
}
}
}
}
}
(void)({ const Value t230475 = ({ const Value t230474[] = {s2_89508}; call(G.stamp2_4243, undefined, t230474, uint32_t(1)); }); set(c2_89510, NM(1813), t230475, SITE(148579)); t230475; });
if (truthy(n3_89511)) {
(void)({ const Value t230476[] = {s2_89508, glue({TX(13966), ({ const Value t230477[] = {get(c2_89510, NM(78), SITE(148580))}; call(G.the_4171, undefined, t230477, uint32_t(1)); }), TX(2585), ({ const Value t230484 = ({ const Value t230482 = ({ const Value t230480 = ({ const Value t230478 = get(c2_89510, NM(1801), SITE(148581)); ({ const Value t230479[] = {Value(function(w16116, "", 1, {}, 2))}; invoke(t230478, NM(4), SITE(148582), t230479, uint32_t(1)); }); }); ({ const Value t230481[] = {Value(function(w16117, "", 1, {s2_89508, c2_89510}, 2))}; invoke(t230480, NM(41), SITE(148583), t230481, uint32_t(1)); }); }); ({ const Value t230483[] = {Value((-2.0))}; invoke(t230482, NM(187), SITE(148584), t230483, uint32_t(1)); }); }); ({ const Value t230485[] = {TX(183)}; invoke(t230484, NM(42), SITE(148585), t230485, uint32_t(1)); }); })})}; call(G.note_4217, undefined, t230476, uint32_t(2)); });
}
return undefined;
}
// function 142720
Value w16270(const Call& c) { (void)c;   const Value k_89898 = c.fn->held_()[0];  Value d_89899 = c[0]; 
return Value(equal(element(d_89899, 0.0), k_89898));
}
// function 142753
Value w16305(const Call& c) { (void)c;     Value x_89957 = c[0]; 
return get(get(x_89957, NM(524), SITE(150270)), NM(500), SITE(150271));
}
// function 142804
Value w16349(const Call& c) { Globals& G = *now_; (void)c;     const Value t232554 = listOf(c[0]); Value k_90031 = element(t232554, 0.0); Value m3_90032 = element(t232554, 1.0); 
const Value t232557 = listOf(({ const Value t232555 = k_90031; ({ const Value t232556[] = {TX(2624)}; invoke(t232555, NM(45), SITE(150573), t232556, uint32_t(1)); }); })); Value i_90033 = element(t232557, 0.0); Value d_90034 = element(t232557, 1.0);
return glue({({ const Value t232558[] = {Value(num(i_90033))}; call(G.carName_4167, undefined, t232558, uint32_t(1)); }), TX(2680), (equal(d_90034, TX(1392)) ? TX(3203) : TX(3204)), TX(2680), ({ const Value t232559[] = {get(m3_90032, NM(1919), SITE(150574)), Value(3.0)}; call(G.sec4_4152, undefined, t232559, uint32_t(2)); })});
}
// Hall 143781
Value w16473(const Call& c) { Globals& G = *now_; (void)c;      
return G.Hall_4408;
}
// function 143832
Value w16483(const Call& c) { (void)c;   const Value q2_90313 = c.fn->held_()[0]; const Value x_90305 = c.fn->held_()[1]; const Value v_90309 = c.fn->held_()[2]; const Value sc_90308 = c.fn->held_()[3]; const Value k_90310 = c.fn->held_()[4];  Value p_90314 = c[0]; Value n3_90315 = c[1]; 
return ({ const Value t233361 = ({ const Value t233354 = n3_90315; !truthy(t233354) ? t233354 : Value(less(n3_90315, Value((num(lengthOf(q2_90313, SITE(151592))) - 1.0)), 0)); }); !truthy(t233361) ? t233361 : ({ const Value t233355 = x_90305; ({ const Value t233356[] = {({ const Value t233357 = v_90309; ({ const Value t233358[] = {({ Value t233359 = element(p_90314, 0.0); add(t233359, get(sc_90308, NM(297), SITE(151593))); })}; invoke(t233357, NM(76), SITE(151594), t233358, uint32_t(1)); }); }), Value(({ Value t233360 = get(v_90309, NM(33), SITE(151595)); (num(t233360) - ((num(element(p_90314, 1.0)) - 0.035) * num(k_90310))); }))}; invoke(t233355, NM(138), SITE(151596), t233356, uint32_t(2)); }); }); });
}
// answer 144367
Value w16562(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer_4493;
}
// function 145058
Value w16637(const Call& c) { Globals& G = *now_; (void)c;   const Value b_90699 = c.fn->held_()[0]; const Value u_90700 = c.fn->held_()[1];  Value q2_90701 = c[0]; Value i_90702 = c[1]; 
return Value(double(i32(num(({ const Value t234322[] = {q2_90701, element(b_90699, i_90702), u_90700}; call(G.mix22_4441, undefined, t234322, uint32_t(3)); }))) | i32(0.0)));
}
// function 145158
Value w16654(const Call& c) { (void)c;     Value c2_90740 = c[0]; 
return ({ const Value t234425 = c2_90740; ({ const Value t234426[] = {TX(3653), Value(function(w16655, "", 1, {c2_90740}, 2))}; invoke(t234425, NM(2073), SITE(152389), t234426, uint32_t(2)); }); });
}
// function 145369
Value w16691(const Call& c) { (void)c;   const Value i_90852 = c.fn->held_()[0]; const Value s2_90858 = c.fn->held_()[1];  Value p2_90865 = c[0]; 
return f4150(p2_90865, i_90852, ({ Obj* t234660 = object(2); t234660->put(NM(281), Value(0.0)); copyInto(t234660, s2_90858); Value{t234660}; }));
}
// function 146772
Value w16886(const Call& c) { (void)c;   const Value t_91236 = c.fn->held_()[0];  Value p_91240 = c[0]; 
double f3_91241 = (0.5 + (0.5 * std::sin((num(t_91236) * 40.0))));
(void)({ const Value t235775 = p_91240; ({ const Value t235776[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(((0.02 * f3_91241) + 0.006))}), listed({Value((-0.024)), Value((-0.012))})}), TX(14902), Value(0.0)}; invoke(t235775, NM(571), SITE(153402), t235776, uint32_t(3)); }); });
(void)({ const Value t235777 = p_91240; ({ const Value t235778[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(((0.02 * f3_91241) + 0.006))}), listed({Value(0.024), Value((-0.012))})}), TX(14902), Value(0.0)}; invoke(t235777, NM(571), SITE(153403), t235778, uint32_t(3)); }); });
return undefined;
}
// function 146780
Value w16892(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_91246 = c.fn->held_()[0];  Value p_91247 = c[0]; 
return ({ const Value t235787[] = {p_91247, get(c2_91246, NM(93), SITE(153411)), made(SHAPE(919), {get(get(c2_91246, NM(81), SITE(153412)), NM(3684), SITE(153413))})}; call(G.cold2_4549, undefined, t235787, uint32_t(3)); });
}
// function 147064
Value w16951(const Call& c) { (void)c;   const Value P14_91386 = c.fn->held_()[0];  Value p_91392 = c[0]; 
return ({ const Value t236221 = p_91392; ({ const Value t236222[] = {get(P14_91386, NM(217), SITE(153762)), Value(1.9), Value(0.5), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.16)}; invoke(t236221, NM(280), SITE(153763), t236222, uint32_t(5)); }); });
}
// rgb7 148238
Value w17101(const Call& c) { (void)c;     Value c2_91786 = c[0]; 
return ({ const Value t237230 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t237231[] = {Value(function(w17102, "", 1, {c2_91786}, 2))}; invoke(t237230, NM(41), SITE(154336), t237231, uint32_t(1)); }); });
}
// function 149157
Value w17147(const Call& c) { Globals& G = *now_; (void)c;   const Value t_91904 = c.fn->held_()[0]; const bool run9_91907 = truthy(c.fn->held_()[1]);  Value p2_91910 = c[0]; 
(void)({ const Value t237378 = p2_91910; ({ const Value t237379[] = {Value(0.0), Value(0.06), Value(0.4)}; invoke(t237378, NM(281), SITE(154445), t237379, uint32_t(3)); }); });
(void)({ const Value t237380[] = {p2_91910, made(SHAPE(2386), {t_91904, Value(run9_91907), Value(less(t_91904, Value(6.9), 1))})}; call(G.mouse_3766, undefined, t237380, uint32_t(2)); });
return undefined;
}
// at 149453
Value w17234(const Call& c) { Globals& G = *now_; (void)c;   const Value w_92164 = c.fn->held_()[0]; const Value t0_92165 = c.fn->held_()[1]; const Value x_92163 = c.fn->held_()[2];  Value t_92166 = c[0]; 
Value m3_92167 = ({ const Value t238051 = w_92164; ({ const Value t238052[] = {t_92166}; invoke(t238051, NM(6), SITE(154995), t238052, uint32_t(1)); }); });
return made(SHAPE(2347), {m3_92167, (truthy(({ const Value t238053[] = {t_92166, t0_92165, add(t0_92165, Value(3.2))}; call(G.on9_4668, undefined, t238053, uint32_t(3)); })) ? listed({Value(function(w17235, "", 1, {x_92163, t_92166}, 2))}) : Value(array()))});
}
// function 149510
Value w17263(const Call& c) { (void)c;      
return Value(1.0);
}
// function 149672
Value w17284(const Call& c) { (void)c;   const Value file2_92245 = c.fn->held_()[0];  Value r_92249 = c[0]; 
if (!truthy(get(r_92249, NM(1220), SITE(155161)))) {
throw Thrown{({ Value t238237 = add(file2_92245, TX(183)); add(t238237, get(r_92249, NM(2353), SITE(155162))); })};
}
return ({ const Value t238238 = r_92249; invoke(t238238, NM(3383), SITE(155163), nullptr, uint32_t(0)); });
}
// constructor 150260
Value w17348(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_92453 = c[0]; Value t238914 = c[1]; if (t238914.undef()) t238914 = Value(object()); Value host4_92454 = t238914; 
(void)({ const Value t238916 = (truthy(el2_92453) ? ({ const Value t238915[] = {el2_92453}; construct(G.Surface_129, t238915, uint32_t(1)); }) : null); set(self, NM(81), t238916, SITE(155775)); t238916; });
(void)({ const Value t238917 = host4_92454; set(self, NM(2052), t238917, SITE(155776)); t238917; });
(void)({ const Value t238923 = ({ const Value t238922 = ({ Value t238919; t238919 = ({ const Value t238920 = host4_92454; const Value t238921 = get(t238920, NM(539), SITE(155777)); if (t238921.none()) goto L238918; call(t238921, t238920, nullptr, uint32_t(0)); }); L238918: t238919; }); truthy(t238922) ? t238922 : Value(object()); }); set(self, NM(2343), t238923, SITE(155778)); t238923; });
(void)({ const double t238924 = 0.0; set(self, NM(93), Value(t238924), SITE(155779)); t238924; });
(void)({ const Value t238925 = made(SHAPE(2420), {Value(1.0), Value(0.0), Value(0.0)}); set(self, NM(1305), t238925, SITE(155780)); t238925; });
(void)({ const Value t238926 = null; set(self, NM(479), t238926, SITE(155781)); t238926; });
(void)({ const Value t238927 = construct(G.ShopCar_4401, nullptr, uint32_t(0)); set(self, NM(898), t238927, SITE(155782)); t238927; });
(void)({ const Value t238928 = construct(G.Hall_4408, nullptr, uint32_t(0)); set(self, NM(1546), t238928, SITE(155783)); t238928; });
(void)({ const Value t238929 = Value(object()); set(self, NM(1288), t238929, SITE(155784)); t238929; });
(void)({ const Value t238930 = null; set(self, NM(1904), t238930, SITE(155785)); t238930; });
(void)({ const Value t238931 = null; set(self, NM(392), t238931, SITE(155786)); t238931; });
(void)({ const double t238932 = 2.0; set(self, NM(2229), Value(t238932), SITE(155787)); t238932; });
(void)({ const Value t238933 = Value(object()); set(self, NM(3712), t238933, SITE(155788)); t238933; });
(void)({ const double t238934 = 0.0; set(self, NM(3341), Value(t238934), SITE(155789)); t238934; });
return self;
}
// on10 151056
Value w17496(const Call& c) { (void)c;     Value t_92866 = c[0]; Value a2_92867 = c[1]; Value b_92868 = c[2]; 
return Value((less(t_92866, a2_92867, 3) && less(t_92866, b_92868, 0)));
}
// function 151149
Value w17505(const Call& c) { Globals& G = *now_; (void)c;   const Value w_92895 = c.fn->held_()[0]; const Value l_92896 = c.fn->held_()[1];  Value p2_92898 = c[0]; 
(void)({ const Value t240534 = p2_92898; ({ const Value t240535[] = {Value(((-num(w_92895)) / 2.0)), Value(0.0), w_92895, Value(0.3), TX(15183), G.INK15_4725, Value(0.01)}; invoke(t240534, NM(97), SITE(157414), t240535, uint32_t(7)); }); });
(void)({ const Value t240536 = l_92896; ({ const Value t240537[] = {Value(function(w17506, "", 2, {p2_92898}, 2))}; invoke(t240536, NM(12), SITE(157415), t240537, uint32_t(1)); }); });
return undefined;
}
// play 151564
Value w17573(const Call& c) { (void)c;   const Value d_93063 = c.fn->held_()[0];  Value c2_93064 = c[0]; 
return f5335(c2_93064, d_93063);
}
// function 151680
Value w17593(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_93097 = c.fn->held_()[0];  Value id_93104 = c[0]; 
(void)({ Value t240947 = get(self, NM(1956), SITE(157719)); ({ const Value t240946 = ({ const Value t240945 = ({ Value t240943; t240943 = ({ const Value t240944 = element(G.BY_4661, id_93104); if (t240944.none()) goto L240942; element(t240944, 3.0); }); L240942: t240943; }); truthy(t240945) ? t240945 : TX(26); }); set(t240947, NM(2172), t240946, SITE(157720)); t240946; }); });
(void)({ Value t240949; t240949 = ({ const Value t240950 = app_93097; const Value t240951 = get(t240950, NM(2193), SITE(157721)); if (t240951.none()) goto L240948; ({ const Value t240952[] = {get(self, NM(484), SITE(157722)), id_93104}; call(t240951, t240950, t240952, uint32_t(2)); }); }); L240948: t240949; });
return undefined;
}
// tractor 151850
Value w17627(const Call& c) { Globals& G = *now_; (void)c;     Value p_93204 = c[0]; Value t241185 = c[1]; if (t241185.undef()) t241185 = Value(object()); Value o_93205 = t241185; 
Value red_93206 = ({ const Value t241186 = get(o_93205, NM(1067), SITE(157899)); truthy(t241186) ? t241186 : TX(15251); }); Value cream_93207 = TX(15252);
(void)({ const Value t241187 = p_93204; ({ const Value t241188[] = {listed({listed({Value(0.1), Value(0.55)}), listed({Value(2.2), Value(0.55)}), listed({Value(2.25), Value(0.8)}), listed({Value(0.1), Value(0.85)})}), TX(5209)}; invoke(t241187, NM(571), SITE(157900), t241188, uint32_t(2)); }); });
(void)({ const Value t241189 = p_93204; ({ const Value t241190[] = {TX(15253), red_93206}; invoke(t241189, NM(755), SITE(157901), t241190, uint32_t(2)); }); });
(void)({ const Value t241191 = p_93204; ({ const Value t241192[] = {TX(15254), TX(4246)}; invoke(t241191, NM(755), SITE(157902), t241192, uint32_t(2)); }); });
for (Walk t241193(listed({Value(0.86), Value(0.97), Value(1.08)})); t241193.next();) { Value y_93214 = t241193.now();
(void)({ const Value t241194 = p_93204; ({ const Value t241195[] = {listed({listed({Value(1.1), y_93214}), listed({Value(2.05), y_93214})}), TX(15255), Value(0.03)}; invoke(t241194, NM(156), SITE(157903), t241195, uint32_t(3)); }); });
}
(void)({ const Value t241196 = p_93204; ({ const Value t241197[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(1.98)})}), TX(5209), Value(0.07)}; invoke(t241196, NM(215), SITE(157904), t241197, uint32_t(3)); }); });
(void)({ const Value t241198 = p_93204; ({ const Value t241199[] = {listed({listed({Value(0.62), Value(1.3)}), listed({Value(0.36), Value(1.62)})}), TX(4246), Value(0.04)}; invoke(t241198, NM(215), SITE(157905), t241199, uint32_t(3)); }); });
(void)({ const Value t241200 = p_93204; ({ const Value t241201[] = {listed({listed({Value(0.22), Value(1.5)}), listed({Value(0.5), Value(1.74)})}), G.INK17_4776, Value(0.05)}; invoke(t241200, NM(156), SITE(157906), t241201, uint32_t(3)); }); });
(void)({ const Value t241202 = p_93204; ({ const Value t241203[] = {TX(15256), TX(4246)}; invoke(t241202, NM(755), SITE(157907), t241203, uint32_t(2)); }); });
(void)({ const Value t241204 = p_93204; ({ const Value t241205[] = {listed({listed({Value((-0.38)), Value(1.2)}), listed({Value((-0.44)), Value(1.5)})}), TX(4246), Value(0.06)}; invoke(t241204, NM(156), SITE(157908), t241205, uint32_t(3)); }); });
(void)f17628(0.0, 0.72, 16.0, p_93204, cream_93207, red_93206, o_93205);
(void)f17628(2.05, 0.4, 12.0, p_93204, cream_93207, red_93206, o_93205);
(void)({ const Value t241206 = p_93204; ({ const Value t241207[] = {TX(15257), red_93206}; invoke(t241206, NM(755), SITE(157909), t241207, uint32_t(2)); }); });
(void)({ const Value t241208 = p_93204; ({ const Value t241209[] = {Value(2.5), Value(1.2), Value(0.09), TX(15258)}; invoke(t241208, NM(80), SITE(157910), t241209, uint32_t(4)); }); });
return undefined;
}
// function 152061
Value w17645(const Call& c) { Globals& G = *now_; (void)c;     Value p2_93317 = c[0]; 
(void)({ const Value t241510 = p2_93317; ({ const Value t241511[] = {Value(0.0), Value(0.0), Value(0.13), Value((M_PI * 1.12)), add(Value((M_PI * 1.88)), G.TAU79_4775), TX(2467), Value(0.035)}; invoke(t241510, NM(146), SITE(158028), t241511, uint32_t(7)); }); });
return undefined;
}
// function 152091
Value w17648(const Call& c) { Globals& G = *now_; (void)c;     Value p2_93336 = c[0]; 
(void)({ const Value t241523 = p2_93336; ({ const Value t241524[] = {Value(1.1), Value(1.9), Value(0.5), Value(0.07)}; invoke(t241523, NM(281), SITE(158033), t241524, uint32_t(4)); }); });
(void)({ const Value t241525[] = {p2_93336}; call(G.tractor_4796, undefined, t241525, uint32_t(1)); });
return undefined;
}
// cam 152377
Value w17692(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93519 = c[0]; 
return made(SHAPE(185), {Value((truthy(get(c2_93519, NM(423), SITE(158318))) ? 0.0 : ({ double t241982 = (1.1 * num(({ const Value t241980[] = {get(c2_93519, NM(93), SITE(158316)), Value(3.4), Value(G.STOP2_4820)}; call(G.st_4780, undefined, t241980, uint32_t(3)); }))); (t241982 * (1.0 - num(({ const Value t241981[] = {get(c2_93519, NM(93), SITE(158317)), Value((G.GO4_4822 + 0.4)), Value((G.OFF2_4823 - 0.4))}; call(G.st_4780, undefined, t241981, uint32_t(3)); })))); }))), Value(1.0)});
}
// rng8 152506
Value w17709(const Call& c) { (void)c;     Box* s2_93591 = box(c[0]); 
return Value(function(w17710, "", 0, {Value(reinterpret_cast<uint64_t>(s2_93591), 0)}, 2));
}
// bake 152873
Value w17752(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_93718 = c[0]; 
return ({ const Value t242651 = get(self, NM(3744), SITE(158902)); const Value t242652 = k_93718; Value t242650 = element(t242651, t242652); if (!truthy(t242650)) { t242650 = (equal(k_93718, TX(1059)) ? ({ const Value t242653 = self; invoke(t242653, NM(310), SITE(158903), nullptr, uint32_t(0)); }) : (equal(k_93718, TX(644)) ? ({ const Value t242654 = self; invoke(t242654, NM(926), SITE(158904), nullptr, uint32_t(0)); }) : ({ const Value t242655 = self; ({ const Value t242656[] = {k_93718}; invoke(t242655, NM(897), SITE(158905), t242656, uint32_t(1)); }); }))); put(t242651, t242652, t242650); } t242650; });
}
// glass 153110
Value w17764(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V3_93848 = c[0]; 
const Value t243050 = self; needObject(t243050); Value x_93849 = get(t243050, NM(0), SITE(159306)); Value T4_93850 = get(t243050, NM(798), SITE(159307)); double s2_93851 = ({ Value t243051 = get(get(self, NM(1305), SITE(159308)), NM(81), SITE(159309)); (num(t243051) * (truthy(get(self, NM(349), SITE(159310))) ? 1.5 : 1.0)); }); Value R3_93852 = ({ const Value t243053 = self; Value t243052 = get(t243053, NM(2044), SITE(159311)); if (!truthy(t243052)) { t243052 = ({ const Value t243054 = global(NM(126), SITE(159313)); ({ const Value t243055[] = {made(SHAPE(9), {Value(150.0)}), Value(function(w17765, "", 2, {}, 2))}; invoke(t243054, NM(127), SITE(159314), t243055, uint32_t(2)); }); }); set(t243053, NM(2044), t243052, SITE(159312)); } t243052; }); double n3_93853 = Jmin(150.0, Jround((({ Value t243056 = get(get(get(self, NM(190), SITE(159315)), NM(2493), SITE(159316)), NM(32), SITE(159317)); (num(t243056) * num(get(get(get(self, NM(190), SITE(159318)), NM(2493), SITE(159319)), NM(155), SITE(159320)))); }) / 850.0))); double rest5_93854 = (1.0 - num(get(get(self, NM(1305), SITE(159321)), NM(818), SITE(159322))));
if ((rest5_93854 > 0.02)) {
{
Value X_93857 = ({ Value t243057 = get(V3_93848, NM(0), SITE(159323)); add(t243057, Value((num(get(V3_93848, NM(32), SITE(159324))) * 0.62))); }); Value Y_93858 = ({ Value t243058 = get(V3_93848, NM(33), SITE(159325)); add(t243058, Value((num(get(V3_93848, NM(155), SITE(159326))) * 0.2))); });
(void)({ double t243059 = (num(get(V3_93848, NM(32), SITE(159327))) * 0.2); double t243060 = (num(get(V3_93848, NM(32), SITE(159328))) * 0.15); f1825(x_93849, X_93857, Y_93858, Value(t243059), Value(t243060), G.WARM24_4839, Value((0.17 * rest5_93854))); });
(void)({ Value t243061 = add(Y_93858, Value(5.0)); f1825(x_93849, X_93857, t243061, Value(15.0), Value(5.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.3 * rest5_93854))); });
}
}
(void)({ const Value t243062 = TX(15474); set(x_93849, NM(49), t243062, SITE(159329)); t243062; });
(void)({ const Value t243063 = x_93849; invoke(t243063, NM(132), SITE(159330), nullptr, uint32_t(0)); });
{ double i_93859 = 0.0;
for (; (i_93859 < n3_93853); (i_93859 = (i_93859 + 1.0))) {
{
const Value t243065 = listOf(element(R3_93852, i_93859)); Value a2_93860 = element(t243065, 0.0); Value b_93861 = element(t243065, 1.0); Value r_93862 = element(t243065, 2.0); Value X_93863 = ({ Value t243066 = get(V3_93848, NM(0), SITE(159331)); add(t243066, Value((num(a2_93860) * num(get(V3_93848, NM(32), SITE(159332)))))); }); Value Y_93864 = ({ Value t243067 = get(V3_93848, NM(33), SITE(159333)); add(t243067, Value((num(b_93861) * num(get(V3_93848, NM(155), SITE(159334)))))); });
(void)({ const Value t243068 = x_93849; ({ const Value t243069[] = {add(X_93863, Value((num(r_93862) * s2_93851))), Y_93864}; invoke(t243068, NM(139), SITE(159335), t243069, uint32_t(2)); }); });
(void)({ const Value t243070 = x_93849; ({ const Value t243071[] = {X_93863, Y_93864, Value((num(r_93862) * s2_93851)), Value(((num(r_93862) * s2_93851) * 1.2)), Value(0.0), Value(0.0), G.TAU80_4831}; invoke(t243070, NM(133), SITE(159336), t243071, uint32_t(7)); }); });
}
} }
(void)({ const Value t243072 = x_93849; invoke(t243072, NM(134), SITE(159337), nullptr, uint32_t(0)); });
(void)({ const Value t243073 = TX(15475); set(x_93849, NM(49), t243073, SITE(159338)); t243073; });
(void)({ const Value t243074 = x_93849; invoke(t243074, NM(132), SITE(159339), nullptr, uint32_t(0)); });
{ double i_93865 = 0.0;
for (; (i_93865 < n3_93853); (i_93865 = (i_93865 + 1.0))) {
{
const Value t243076 = listOf(element(R3_93852, i_93865)); Value a2_93866 = element(t243076, 0.0); Value b_93867 = element(t243076, 1.0); Value r_93868 = element(t243076, 2.0); Value X_93869 = ({ Value t243077 = get(V3_93848, NM(0), SITE(159340)); add(t243077, Value((num(a2_93866) * num(get(V3_93848, NM(32), SITE(159341)))))); }); Value Y_93870 = ({ Value t243079 = ({ Value t243078 = get(V3_93848, NM(33), SITE(159342)); add(t243078, Value((num(b_93867) * num(get(V3_93848, NM(155), SITE(159343)))))); }); add(t243079, Value(((num(r_93868) * s2_93851) * 0.5))); });
(void)({ const Value t243080 = x_93849; ({ const Value t243081[] = {add(X_93869, Value(((num(r_93868) * s2_93851) * 0.62))), Y_93870}; invoke(t243080, NM(139), SITE(159344), t243081, uint32_t(2)); }); });
(void)({ const Value t243082 = x_93849; ({ const Value t243083[] = {X_93869, Y_93870, Value(((num(r_93868) * s2_93851) * 0.62)), Value(((num(r_93868) * s2_93851) * 0.45)), Value(0.0), Value(0.0), G.TAU80_4831}; invoke(t243082, NM(133), SITE(159345), t243083, uint32_t(7)); }); });
}
} }
(void)({ const Value t243084 = x_93849; invoke(t243084, NM(134), SITE(159346), nullptr, uint32_t(0)); });
{ Box* j_93871 = box(Value(0.0));
for (bool t243085 = false;; t243085 = true) { if (t243085) { j_93871 = box(j_93871->v); (j_93871->v = Value((num(j_93871->v) + 1.0)));
 } if (!({ Value t243086 = j_93871->v; less(t243086, Value((truthy(get(self, NM(423), SITE(159347))) ? 11.0 : 7.0)), 0); })) break;
{
const Value t243087 = listOf(f46(T4_93850, Value(0.075), j_93871->v, Value(5.0))); Value u_93872 = element(t243087, 0.0); Value r_93873 = element(t243087, 1.0); double y_93874 = ((num(u_93872) * 1.15) - 0.06); double go4_93875 = ({ double t243089 = (y_93874 + (0.022 * std::sin(num(({ double t243088 = (num(u_93872) * 41.0); add(Value(t243088), j_93871->v); }))))); (t243089 + (0.012 * std::sin((num(u_93872) * 97.0)))); }); double q2_93877 = ((1.7 + (1.1 * num(({ const Value t243090[] = {Value(2.0)}; call(r_93873, undefined, t243090, uint32_t(1)); })))) * s2_93851);
{ double e_93879 = 0.0;
for (; (e_93879 < 7.0); (e_93879 = (e_93879 + 1.0))) {
{
double v0_93880 = (go4_93875 - (e_93879 * 0.032)); double v1_93881 = (v0_93880 - 0.032);
(void)({ const Value t243092 = glue({TX(15472), Value((0.24 * (1.0 - (e_93879 / 7.0)))), TX(74)}); set(x_93849, NM(131), t243092, SITE(159348)); t243092; });
(void)({ const double t243093 = ((q2_93877 * 0.7) * (1.0 - (e_93879 * 0.08))); set(x_93849, NM(135), Value(t243093), SITE(159349)); t243093; });
(void)({ const Value t243094 = x_93849; invoke(t243094, NM(132), SITE(159350), nullptr, uint32_t(0)); });
(void)({ const Value t243095 = x_93849; ({ const Value t243096[] = {f17766(v0_93880, V3_93848, r_93873, j_93871, s2_93851), ({ Value t243097 = get(V3_93848, NM(33), SITE(159351)); add(t243097, Value((v0_93880 * num(get(V3_93848, NM(155), SITE(159352)))))); })}; invoke(t243095, NM(139), SITE(159353), t243096, uint32_t(2)); }); });
(void)({ const Value t243098 = x_93849; ({ const Value t243099[] = {f17766(v1_93881, V3_93848, r_93873, j_93871, s2_93851), ({ Value t243100 = get(V3_93848, NM(33), SITE(159354)); add(t243100, Value((v1_93881 * num(get(V3_93848, NM(155), SITE(159355)))))); })}; invoke(t243098, NM(138), SITE(159356), t243099, uint32_t(2)); }); });
(void)({ const Value t243101 = x_93849; invoke(t243101, NM(136), SITE(159357), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t243102 = TX(15476); set(x_93849, NM(49), t243102, SITE(159358)); t243102; });
(void)({ const Value t243103 = x_93849; invoke(t243103, NM(132), SITE(159359), nullptr, uint32_t(0)); });
(void)({ const Value t243104 = x_93849; ({ const Value t243105[] = {f17766(go4_93875, V3_93848, r_93873, j_93871, s2_93851), ({ Value t243106 = get(V3_93848, NM(33), SITE(159360)); add(t243106, Value((go4_93875 * num(get(V3_93848, NM(155), SITE(159361)))))); }), Value(q2_93877), Value((q2_93877 * 1.5)), Value(0.0), Value(0.0), G.TAU80_4831}; invoke(t243104, NM(133), SITE(159362), t243105, uint32_t(7)); }); });
(void)({ const Value t243107 = x_93849; invoke(t243107, NM(134), SITE(159363), nullptr, uint32_t(0)); });
(void)({ const Value t243108 = TX(15477); set(x_93849, NM(49), t243108, SITE(159364)); t243108; });
(void)({ const Value t243109 = x_93849; invoke(t243109, NM(132), SITE(159365), nullptr, uint32_t(0)); });
(void)({ const Value t243110 = x_93849; ({ const Value t243111[] = {f17766(go4_93875, V3_93848, r_93873, j_93871, s2_93851), add(({ Value t243112 = get(V3_93848, NM(33), SITE(159366)); add(t243112, Value((go4_93875 * num(get(V3_93848, NM(155), SITE(159367)))))); }), Value((q2_93877 * 0.7))), Value((q2_93877 * 0.6)), Value((q2_93877 * 0.5)), Value(0.0), Value(0.0), G.TAU80_4831}; invoke(t243110, NM(133), SITE(159368), t243111, uint32_t(7)); }); });
(void)({ const Value t243113 = x_93849; invoke(t243113, NM(134), SITE(159369), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// still 153551
Value w17839(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t243658 = ({ Value t243655; t243655 = ({ const Value t243656 = get(self, NM(3285), SITE(159690)); const Value t243657 = get(t243656, NM(2229), SITE(159691)); if (t243657.none()) goto L243654; call(t243657, t243656, nullptr, uint32_t(0)); }); L243654: t243655; }); !t243658.none() ? t243658 : Value(2.0); })));
}
// function 154203
Value w17925(const Call& c) { Globals& G = *now_; (void)c;   const double n3_94518 = num(c.fn->held_()[0]);  Value p2_94519 = c[0]; 
{ double i_94520 = 0.0;
for (; (i_94520 < n3_94518); (i_94520 = (i_94520 + 1.0))) {
{
double e_94521 = ({ double t244616 = ((i_94520 - ((n3_94518 - 1.0) / 2.0)) * ((n3_94518 > 5.0) ? 0.085 : 0.12)); (t244616 + ((num(({ const Value t244615[] = {Value(61.0), Value(i_94520)}; call(G.hash_29, undefined, t244615, uint32_t(2)); })) - 0.5) * 0.05)); }); Value c2_94522 = ({ Value t244618 = G.BAND3_4899; element(t244618, ({ double t244617 = i_94520; Jmod(t244617, num(lengthOf(G.BAND3_4899, SITE(160370)))); })); }); double l_94523 = (0.088 + (0.014 * num(({ const Value t244619[] = {Value(62.0), Value(i_94520)}; call(G.hash_29, undefined, t244619, uint32_t(2)); }))));
(void)({ const Value t244620 = p2_94519; ({ const Value t244621[] = {Value(0.0), Value(0.0), Value(function(w17926, "", 1, {Value(l_94523), c2_94522}, 2)), Value(e_94521)}; invoke(t244620, NM(404), SITE(160371), t244621, uint32_t(4)); }); });
}
} }
return undefined;
}
// live 154588
Value w17974(const Call& c) { Globals& G = *now_; (void)c;     Value p_94763 = c[0]; Value t_94764 = c[1]; 
Value x_94765 = ({ const Value t245190[] = {Value(4.6), Value(6.7), ({ const Value t245191[] = {t_94764, Value(0.9), Value(4.4)}; call(G.st3_4861, undefined, t245191, uint32_t(3)); })}; call(G.mix38_4906, undefined, t245190, uint32_t(3)); });
(void)({ const Value t245192[] = {p_94763, made(SHAPE(2444), {Value(0.0), Value(2.0)}), x_94765, Value(1.0), made(SHAPE(2492), {Value((num(x_94765) * 3.0)), Value(1.0)})}; call(G.auto_4918, undefined, t245192, uint32_t(5)); });
(void)({ const Value t245193[] = {p_94763, Value(9.15), TX(2514), ({ Obj* t245194 = object(4); t245194->put(NM(93), t_94764); t245194->put(NM(85), Value((-1.0))); t245194->put(NM(84), (less(t_94764, Value(4.5), 0) ? TX(940) : TX(771))); copyInto(t245194, (less(t_94764, Value(4.5), 0) ? made(SHAPE(795), {made(SHAPE(73), {listed({Value(0.3), Value((0.1 + (0.16 * num(({ const Value t245195[] = {Value((num(t_94764) * 5.0))}; call(G.sin9_4909, undefined, t245195, uint32_t(1)); })))))}), listed({Value(0.26), Value((0.06 + (0.16 * num(({ const Value t245196[] = {Value(((num(t_94764) * 5.0) + 0.4))}; call(G.sin9_4909, undefined, t245196, uint32_t(1)); })))))})})}) : Value(0.0))); Value{t245194}; })}; call(G.man2_4914, undefined, t245193, uint32_t(4)); });
(void)({ const Value t245197[] = {p_94763, t_94764, TX(4134), listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.2), Value(1.2)}), listed({Value(2.9), Value(1.75)}), listed({Value(4.5), Value(1.75)}), listed({Value(5.2), Value(2.3)}), listed({Value(9.0), Value(2.3)})}), made(SHAPE(2493), {TX(609), TX(610)})}; call(G.walk3_4915, undefined, t245197, uint32_t(5)); });
(void)({ const Value t245198 = p_94763; ({ const Value t245199[] = {Value(1.6), Value(0.1), Value(0.22), Value(0.15), TX(14936), G.INK21_4904}; invoke(t245198, NM(586), SITE(160643), t245199, uint32_t(6)); }); });
return undefined;
}
// live 154940
Value w18035(const Call& c) { Globals& G = *now_; (void)c;     Value p_94908 = c[0]; Value t_94909 = c[1]; 
Value c2_94910 = made(SHAPE(2444), {Value(19.0), Value(1.0)}); double a2_94911 = 5.4; double n3_94912 = (a2_94911 + (num(({ const Value t245555[] = {c2_94910}; call(G.long2_4916, undefined, t245555, uint32_t(1)); })) / 2.0));
Value b_94913 = listed({Value((n3_94912 - 1.02)), Value(0.98)}); double u_94914 = 1.02;
(void)({ const Value t245556[] = {p_94908, c2_94910, Value(a2_94911)}; call(G.auto_4918, undefined, t245556, uint32_t(3)); });
(void)({ const Value t245557 = p_94908; ({ const Value t245558[] = {listed({listed({element(b_94913, 0.0), Value((num(element(b_94913, 1.0)) - 0.04))}), listed({Value((n3_94912 - 0.12)), Value(0.72)}), listed({Value((n3_94912 - 0.16)), Value(0.62)}), listed({add(element(b_94913, 0.0), Value(0.04)), Value(0.86)})}), TX(5068), Value(0.0)}; invoke(t245557, NM(571), SITE(160811), t245558, uint32_t(3)); }); });
(void)({ const Value t245559 = p_94908; ({ const Value t245560[] = {listed({listed({element(b_94913, 0.0), element(b_94913, 1.0)}), listed({add(element(b_94913, 0.0), Value((std::cos(u_94914) * 0.95))), add(element(b_94913, 1.0), Value((std::sin(u_94914) * 0.95)))}), listed({add(add(element(b_94913, 0.0), Value((std::cos(u_94914) * 0.95))), Value(0.05)), Value((num(add(element(b_94913, 1.0), Value((std::sin(u_94914) * 0.95)))) - 0.03))}), listed({add(element(b_94913, 0.0), Value(0.06)), Value((num(element(b_94913, 1.0)) - 0.02))})}), TX(2404)}; invoke(t245559, NM(571), SITE(160812), t245560, uint32_t(2)); }); });
(void)({ const Value t245561 = p_94908; ({ const Value t245562[] = {listed({listed({Value((n3_94912 - 0.3)), Value(0.74)}), listed({add(element(b_94913, 0.0), Value((std::cos(u_94914) * 0.8))), add(element(b_94913, 1.0), Value((std::sin(u_94914) * 0.8)))})}), TX(2407), Value(0.02)}; invoke(t245561, NM(156), SITE(160813), t245562, uint32_t(3)); }); });
(void)({ const Value t245563[] = {p_94908, t_94909, Value((n3_94912 - 0.5)), Value(0.95), Value(5.0), Value(0.4), Value(0.1), listed({Value(214.0), Value(218.0), Value(218.0)}), Value(0.4), Value(0.15), Value(0.75)}; call(G.smoke5_4921, undefined, t245563, uint32_t(11)); });
(void)({ const Value t245564[] = {p_94908, Value((n3_94912 + 0.52)), TX(4139), made(SHAPE(2506), {t_94909, Value((-1.0)), (less(t_94909, Value(2.4), 0) ? TX(1091) : (less(t_94909, Value(5.0), 0) ? TX(969) : TX(773)))})}; call(G.man2_4914, undefined, t245564, uint32_t(4)); });
(void)({ const Value t245565[] = {p_94908, Value(0.95), TX(2704), made(SHAPE(2509), {t_94909, (less(t_94909, Value(4.0), 0) ? TX(48) : TX(4078)), (less(t_94909, Value(4.0), 0) ? ({ 0.0; undefined; }) : made(SHAPE(1233), {Value(0.1), listed({Value(0.1), Value(0.16)}), listed({Value((-0.02)), Value((-0.42))}), Value(0.05)}))})}; call(G.man2_4914, undefined, t245565, uint32_t(4)); });
return undefined;
}
// back 154972
Value w18040(const Call& c) { Globals& G = *now_; (void)c;     Value p_94921 = c[0]; Value w_94922 = c[1]; Value h4_94923 = c[2]; 
return ({ const Value t245584[] = {p_94921, w_94922, h4_94923, made(SHAPE(2512), {Value(12.0), listed({listed({Value(7.0), Value(3.1)})}), listed({Value(0.9)})})}; call(G.fore_4928, undefined, t245584, uint32_t(4)); });
}
// box 155112
Value w18064(const Call& c) { (void)c;     Value q2_94981 = c[0]; 
return made(SHAPE(2504), {Value(7.4), Value(0.24), Value(8.4), listed({Value(196.0), Value(192.0), Value(190.0)}), listed({listed({Value(6.4), Value(1.6), Value(4.4), Value(2.4), listed({Value(255.0), Value(238.0), Value(208.0)}), Value(0.45)})}), listed({listed({Value(1.4), TX(4131), Value((-10.0)), Value(0.6)}), listed({Value(4.0), TX(450), Value((-2.0)), Value(0.6)}), listed({Value(5.6), TX(3650), Value((-10.0)), Value(0.2)})}), Value(function(w18065, "back", 3, {}, 2)), Value(function(w18069, "live", 2, {}, 2))});
}
// function 155135
Value w18067(const Call& c) { Globals& G = *now_; (void)c;   Box* i_94993 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_94994 = c[0]; 
return ({ const Value t245787[] = {p3_94994, Value((0.2 + (0.035 * num(i_94993->v))))}; call(G.spanner_3748, undefined, t245787, uint32_t(2)); });
}
// function 155172
Value w18076(const Call& c) { (void)c;   const Value t_95007 = c.fn->held_()[0];  Value a2_95010 = c[0]; 
return Value(((less(t_95007, Value((num(a2_95010) - 0.25)), 1) && less(t_95007, add(a2_95010, Value(0.5)), 0)) ? (1.0 - ({ double t245853 = std::fabs((num(t_95007) - num(a2_95010))); (t245853 * (less(t_95007, a2_95010, 0) ? 4.0 : 2.0)); })) : 0.0));
}
// function 155715
Value w18177(const Call& c) { Globals& G = *now_; (void)c;     const Value t246545 = listOf(c[0]); Value n3_95251 = element(t246545, 0.0); Value v_95252 = element(t246545, 1.0); 
return glue({TX(15928), ({ const Value t246546[] = {v_95252}; call(G.low8_4954, undefined, t246546, uint32_t(1)); }), TX(4410), n3_95251, TX(15929), Value(Jmax(3.0, Jround(num(v_95252)))), TX(15930)});
}
// race 155994
Value w18216(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value run9_95313 = f4520(get(self, NM(81), SITE(161696)));
if (!truthy(run9_95313)) {
return undefined;
}
(void)({ const Value t246958 = self; invoke(t246958, NM(1971), SITE(161697), nullptr, uint32_t(0)); });
(void)({ const Value t246959 = listed({TX(2716)}); set(self, NM(6), t246959, SITE(161698)); t246959; });
(void)({ const Value t246960 = get(self, NM(3285), SITE(161699)); ({ const Value t246961[] = {run9_95313, made(SHAPE(2540), {Value(function(w18217, "began", 0, {self}, 2)), Value(function(w18218, "done", 1, {self}, 2))})}; invoke(t246960, NM(2158), SITE(161700), t246961, uint32_t(2)); }); });
return undefined;
}
// function 156086
Value w18233(const Call& c) { Globals& G = *now_; (void)c;   const Value e_95334 = c.fn->held_()[0];  Value q2_95351 = c[0]; 
return ({ const Value t247133 = ({ Value t247132 = get(e_95334, NM(1829), SITE(161937)); add(t247132, get(e_95334, NM(60), SITE(161938))); }); ({ const Value t247134[] = {get(element(G.RIVALS_4204, q2_95351), NM(86), SITE(161939))}; invoke(t247133, NM(241), SITE(161940), t247134, uint32_t(1)); }); });
}
// function 156172
Value w18278(const Call& c) { (void)c;     Value c2_95448 = c[0]; 
return get(c2_95448, NM(1852), SITE(162291));
}
// function 156219
Value w18299(const Call& c) { (void)c;      
return TX(26);
}
// tick 156514
Value w18361(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (truthy(({ const bool t247972 = !truthy(get(self, NM(2526), SITE(162791))); t247972 ? Value(t247972) : get(global(NM(30), SITE(162792)), NM(919), SITE(162793)); }))) {
return undefined;
}
Value t_95614 = get(G.host3_4965, NM(907), SITE(162794)); Value still11_95615 = ({ const bool t247974 = ((!less(get(t_95614, NM(2178), SITE(162795)), Value(0.0), 1) && !(std::fabs(num(get(t_95614, NM(1739), SITE(162796)))) > 1.0)) && !truthy(get(G.S36_4984, NM(2158), SITE(162797)))); !t247974 ? Value(t247974) : get(({ const Value t247973[] = {TX(16177)}; call(G.__4957, undefined, t247973, uint32_t(1)); }), NM(919), SITE(162798)); });
if (truthy(({ const Value t247977 = still11_95615; !truthy(t247977) ? t247977 : Value(less(({ const Value t247976 = add(({ const Value t247975 = get(self, NM(726), SITE(162799)); truthy(t247975) ? t247975 : Value(0.0); }), Value(1.0)); set(self, NM(726), t247976, SITE(162800)); t247976; }), Value(2.0), 1)); }))) {
{
(void)f5383();
(void)({ const Value t247978 = global(NM(2298), SITE(162801)); invoke(t247978, NM(3777), SITE(162802), nullptr, uint32_t(0)); });
}
} else {
if (!truthy(still11_95615)) {
{
(void)({ const double t247979 = 0.0; set(self, NM(726), Value(t247979), SITE(162803)); t247979; });
if (truthy(({ const Value t247981 = ({ const bool t247980 = !truthy(get(self, NM(2201), SITE(162804))); !t247980 ? Value(t247980) : get(G.S36_4984, NM(2198), SITE(162805)); }); !truthy(t247981) ? t247981 : Value(!(std::fabs(num(get(t_95614, NM(1739), SITE(162806)))) > 1.0)); }))) {
{
(void)({ const bool t247982 = true; set(self, NM(2201), Value(t247982), SITE(162807)); t247982; });
(void)({ const Value t247983[] = {TX(16178), TX(2609), Value(5000.0)}; call(G.say3_6180, undefined, t247983, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// upDown 157077
Value w18401(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t248330 = true; set(G.S36_4984, NM(1647), Value(t248330), SITE(163098)); t248330; });
if (truthy(({ const Value t248331 = call(G.pro_5032, undefined, nullptr, uint32_t(0)); !truthy(t248331) ? t248331 : Value(less(get(get(G.host3_4965, NM(907), SITE(163099)), NM(57), SITE(163100)), Value(0.0), 3)); }))) {
{
(void)({ const double t248332 = 1.0; set(G.S36_4984, NM(1808), Value(t248332), SITE(163101)); t248332; });
(void)call(G.pedals_5021, undefined, nullptr, uint32_t(0));
}
} else {
(void)({ const Value t248333 = G.host3_4965; ({ const Value t248334[] = {TX(4538), made(SHAPE(55), {Value(1.0)})}; invoke(t248333, NM(2174), SITE(163102), t248334, uint32_t(2)); }); });
}
return undefined;
}
// tiltNow 157557
static Sleeper g18488(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
Value was_95725 = get(G.tilt_5108, NM(494), SITE(163404)); Value now3_95726 = (co_await Wait{({ const Value t248635 = G.tilt_5108; ({ const Value t248636[] = {Value(!!truthy(get(get(G.S36_4984, NM(2221), SITE(163405)), NM(2800), SITE(163406))))}; invoke(t248635, NM(150), SITE(163407), t248636, uint32_t(1)); }); })});
if (truthy(({ const Value t248638 = ({ const bool t248637 = !equal(now3_95726, was_95725); !t248637 ? Value(t248637) : element(G.TILTED_5107, now3_95726); }); !truthy(t248638) ? t248638 : G.sheet8_5110; }))) {
{
(void)({ const Value t248639 = G.shown2_5114; ({ const Value t248640[] = {TX(16269)}; invoke(t248639, NM(432), SITE(163408), t248640, uint32_t(1)); }); });
(void)({ const Value t248641[] = {(equal(now3_95726, TX(2606)) ? TX(16270) : TX(16271)), TX(4575), Value(4000.0)}; call(G.say3_6180, undefined, t248641, uint32_t(3)); });
}
}
if (equal(G.sheet8_5110, TX(16272))) {
(void)f5419(G.sheet8_5110, Value(true));
}
co_return undefined;
}
Value w18488(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18488(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 157595
Value w18509(const Call& c) { Globals& G = *now_; (void)c;   const Value fr_95756 = c.fn->held_()[0]; const Value m3_95755 = c.fn->held_()[1];  Value k_95760 = c[0]; 
const Value t248749 = listOf(({ const Value t248747 = G.RULES_3520; ({ const Value t248748[] = {Value(function(w18510, "", 1, {k_95760}, 2))}; invoke(t248747, NM(326), SITE(163517), t248748, uint32_t(1)); }); })); Value name_95761 = element(t248749, 1.0); Value o_95762 = element(t248749, 2.0); Value note2_95763 = element(t248749, 4.0);
return ({ const Value t248750[] = {add(TX(16274), k_95760), name_95761, ((equal(k_95760, TX(235)) && equal(get(G.S36_4984, NM(988), SITE(163520)), TX(15))) ? ({ const Value t248753 = ({ const Value t248751 = o_95762; ({ const Value t248752[] = {Value(function(w18511, "", 2, {}, 2))}; invoke(t248751, NM(41), SITE(163518), t248752, uint32_t(1)); }); }); ({ const Value t248754[] = {Value(1.0)}; invoke(t248753, NM(187), SITE(163519), t248754, uint32_t(1)); }); }) : o_95762), (equal(k_95760, TX(235)) ? call(G.boxNow_5030, undefined, nullptr, uint32_t(0)) : element(get(G.S36_4984, NM(2184), SITE(163521)), k_95760)), add(note2_95763, (truthy(({ const Value t248755 = fr_95756; ({ const Value t248756[] = {k_95760}; invoke(t248755, NM(241), SITE(163522), t248756, uint32_t(1)); }); })) ? TX(16348) : TX(26))), (truthy(({ const Value t248757 = m3_95755; ({ const Value t248758[] = {k_95760}; invoke(t248757, NM(241), SITE(163523), t248758, uint32_t(1)); }); })) ? TX(4476) : TX(26))}; call(G.ask_5119, undefined, t248750, uint32_t(6)); });
}
// function 157616
Value w18520(const Call& c) { Globals& G = *now_; (void)c;     const Value t248835 = listOf(c[0]); Value k_95777 = element(t248835, 0.0); Value n3_95778 = element(t248835, 1.0); 
return (equal(k_95777, TX(725)) ? ({ const Value t248837 = ({ const Value t248836[] = {k_95777, n3_95778, element(get(G.S36_4984, NM(557), SITE(163617)), k_95777), Value(1.0)}; call(G.slide2_5122, undefined, t248836, uint32_t(4)); }); ({ const Value t248838[] = {regex(TX(16435), ""), glue({TX(16436), Value((truthy(get(get(G.S36_4984, NM(557), SITE(163620)), NM(2190), SITE(163621))) ? std::log2(num(get(get(G.S36_4984, NM(557), SITE(163618)), NM(2190), SITE(163619)))) : (-1.1))), TX(15915)})}; invoke(t248837, NM(1497), SITE(163622), t248838, uint32_t(2)); }); }) : ({ const Value t248839[] = {k_95777, n3_95778, element(get(G.S36_4984, NM(557), SITE(163623)), k_95777), Value(1.6)}; call(G.slide2_5122, undefined, t248839, uint32_t(4)); }));
}
// function 157723
Value w18568(const Call& c) { Globals& G = *now_; (void)c;   const Value l_95844 = c.fn->held_()[0];  Value k_95845 = c[0]; 
return Value(({ Value t249104 = element(get(G.S36_4984, NM(2184), SITE(163834)), k_95845); equal(t249104, element(l_95844, k_95845)); }));
}
// send 158076
Value w18612(const Call& c) { Globals& G = *now_; (void)c;     Value k_95889 = c[0]; Value v_95890 = c[1]; 
return ({ const Value t249416 = G.host3_4965; ({ const Value t249417[] = {k_95889, v_95890}; invoke(t249416, NM(2174), SITE(164127), t249417, uint32_t(2)); }); });
}
// function 158319
Value w18692(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.aUp_5068, undefined, nullptr, uint32_t(0));
(void)f5411(Value(false));
return undefined;
}
void endOf50() {}
extern const Place PLACES50[] = {{(const void*)f168, "germanyview.js:113 at11"},
{(const void*)w182, "germanydom.js:16 function"},
{(const void*)f214, "alpsview.js:172 r"},
{(const void*)f227, "germanyland.js:80 area5"},
{(const void*)f271, "road.js:122 put5"}, {(const void*)w271, "road.js:122 put5"},
{(const void*)w296, "road.js:139 function"},
{(const void*)w372, "road.js:190 function"},
{(const void*)f418, "roadcars.js:72 kindOf"},
{(const void*)w425, "roadcars.js:75 function"},
{(const void*)f460, "massif.js:33 at11"},
{(const void*)f480, "figure.js:154 area5"}, {(const void*)w480, "figure.js:154 area5"},
{(const void*)f613, "fauna.js:194 hump"},
{(const void*)f635, "fauna.js:283 leg3"},
{(const void*)w757, "roadstop.js:55 function"},
{(const void*)w872, "stationlocal.js:80 function"},
{(const void*)w902, "stationlocal.js:97 function"},
{(const void*)g997, "stationlocal.js:157 function"}, {(const void*)w997, "stationlocal.js:157 function"},
{(const void*)g1018, "stationwild.js:8 police"}, {(const void*)w1018, "stationwild.js:8 police"},
{(const void*)g1028, "stationwild.js:17 function"}, {(const void*)w1028, "stationwild.js:17 function"},
{(const void*)w1045, "stationwild.js:20 when"},
{(const void*)g1133, "stationwild.js:57 function"}, {(const void*)w1133, "stationwild.js:57 function"},
{(const void*)w1175, "stationrest.js:45 function"},
{(const void*)g1200, "stationrest.js:57 function"}, {(const void*)w1200, "stationrest.js:57 function"},
{(const void*)w1209, "stationrest.js:59 function"},
{(const void*)g1274, "stationmoonrest.js:35 function"}, {(const void*)w1274, "stationmoonrest.js:35 function"},
{(const void*)w1322, "stationmoon.js:16 function"},
{(const void*)w1485, "carpipes.js:25 function"},
{(const void*)w1546, "carart.js:1296 function"},
{(const void*)f1572, "carart.js:1349 lay2"},
{(const void*)f1581, "carart.js:1373 pane9"},
{(const void*)f1621, "roadcut.js:17 band5"},
{(const void*)f1681, "roadpaint.js:30 trace3"},
{(const void*)f1873, "roadview.js:201 clouds2"},
{(const void*)w1927, "roadview.js:358 function"},
{(const void*)f1978, "roadview.js:456 rested"}, {(const void*)w1978, "roadview.js:456 rested"},
{(const void*)f2001, "roadview.js:493 h5"},
{(const void*)f2081, "roadview.js:648 lobe2"},
{(const void*)f2229, "alpsland.js:41 Yb"}, {(const void*)w2229, "alpsland.js:41 Yb"},
{(const void*)f2378, "nevadaland.js:164 stucco"},
{(const void*)w2395, "nevadacanyon.js:39 function"},
{(const void*)w2430, "nevadacity.js:155 function"},
{(const void*)f2468, "africalittles.js:104 weaver"},
{(const void*)w2483, "africaview.js:91 X"},
{(const void*)f2525, "stalls.js:45 hung"},
{(const void*)w2541, "africamarket.js:68 function"},
{(const void*)f2579, "asiaview.js:124 water3"},
{(const void*)f2628, "asiaview.js:409 cables"},
{(const void*)w2786, "floridaview.js:329 function"},
{(const void*)w3068, "mooncity.js:231 function"},
{(const void*)f3117, "moonlockview.js:51 live"},
{(const void*)w3243, "japankit.js:155 function"},
{(const void*)f3326, "japantokyo.js:160 r"},
{(const void*)f3351, "japantokyo.js:184 greenboard"},
{(const void*)f3402, "japantowns.js:35 r"},
{(const void*)w3411, "japansights.js:21 function"},
{(const void*)f3521, "gallery.js:15 frost"},
{(const void*)w3573, "form3.js:36 function"},
{(const void*)f3591, "form3.js:78 go4"},
{(const void*)f3625, "form3.js:137 at_"},
{(const void*)f3657, "form3.js:117 edge5"},
{(const void*)f3727, "houses.js:43 U2"},
{(const void*)f3747, "fans.js:28 frameOf"},
{(const void*)w3849, "skin.js:28 function"},
{(const void*)f3883, "solid.js:22 out7"},
{(const void*)f3923, "solid.js:58 slim2"},
{(const void*)f4016, "solid.js:123 lamps3"},
{(const void*)f4099, "rows.js:6 rowsOf"},
{(const void*)w4112, "moonview.js:28 function"},
{(const void*)w4125, "gl.js:234 function"},
{(const void*)w4192, "crash.js:132 function"},
{(const void*)f4256, "builder.js:22 putBack"},
{(const void*)f4287, "builder.js:107 page4"}, {(const void*)w4287, "builder.js:107 page4"},
{(const void*)w4294, "builder.js:117 function"},
{(const void*)w4425, "career.js:337 function"},
{(const void*)w4442, "career.js:373 function"},
{(const void*)f4491, "career.js:643 enter"},
{(const void*)w4492, "career.js:652 function"},
{(const void*)f4532, "career.js:756 close"},
{(const void*)w4538, "career.js:771 function"},
{(const void*)f4564, "career.js:824 swap3"}, {(const void*)w4564, "career.js:824 swap3"},
{(const void*)w4584, "career.js:842 function"},
{(const void*)f4607, "shopcal.js:7 page"},
{(const void*)w4630, "shoprudy.js:15 function"},
{(const void*)w4646, "shoprudy.js:33 function"},
{(const void*)f4867, "shophome.js:13 plan7"}, {(const void*)w4867, "shophome.js:13 plan7"},
{(const void*)w4930, "shophome.js:109 function"},
{(const void*)w4958, "shopshed.js:123 function"},
{(const void*)w4990, "shopshed.js:164 at"},
{(const void*)w5145, "shoppaint.js:65 function"},
{(const void*)w5185, "shopacts.js:62 draw"},
{(const void*)f5295, "shopdeal.js:95 sold"},
{(const void*)w5357, "shopbig.js:74 function"},
{(const void*)w5363, "shopfilm.js:53 function"},
{(const void*)w5494, "report.js:37 function"},
{(const void*)w5576, "motion.js:111 whirlUp"},
{(const void*)f5681, "draw.js:213 X"},
{(const void*)w5773, "dials2.js:175 function"},
{(const void*)w5889, "swaps.js:370 function"},
{(const void*)w5981, "dials.js:219 live"},
{(const void*)w6079, "dials.js:380 X"},
{(const void*)w6102, "dials.js:404 pos"},
{(const void*)w6147, "trains.js:8 n"},
{(const void*)w6187, "form.js:39 bezierCurveTo"},
{(const void*)w6257, "germanyview.js:75 westerlight"},
{(const void*)f6277, "germanyview.js:91 lo"},
{(const void*)f6335, "germanydom.js:36 h4"},
{(const void*)w6346, "germanydom.js:46 sure"},
{(const void*)w6354, "germanydom.js:58 function"},
{(const void*)f6416, "alpsview.js:72 P14"},
{(const void*)w6646, "germanyland.js:157 dug"},
{(const void*)w6862, "roadfast.js:20 function"},
{(const void*)w6939, "roadknown.js:9 keep"},
{(const void*)w6980, "roadhand.js:20 ahead"},
{(const void*)w7147, "figure.js:97 wai"},
{(const void*)w7238, "roadbeasts.js:31 function"},
{(const void*)w7316, "moonsuit.js:18 hx2"},
{(const void*)w7386, "roadstop.js:125 berth"},
{(const void*)w7387, "roadstop.js:126 function"},
{(const void*)w7537, "stationplays.js:99 when"},
{(const void*)w7615, "stationlife.js:71 constructor"},
{(const void*)w7701, "stationlife.js:173 pick"},
{(const void*)w7770, "stationlife.js:246 packet"},
{(const void*)w7971, "carart.js:1307 function"},
{(const void*)w8021, "roadage.js:49 constructor"},
{(const void*)w8033, "roadage.js:55 end"},
{(const void*)w8125, "cloudpaint.js:10 function"},
{(const void*)w8277, "wild.js:57 seat"},
{(const void*)w8419, "light.js:32 sunFor"},
{(const void*)w8536, "alpssights.js:33 romanchurch"},
{(const void*)w8574, "alpssights.js:91 function"},
{(const void*)w8590, "alpsvillage.js:6 r"},
{(const void*)w8606, "alpsvillage.js:18 y"},
{(const void*)w8749, "alpslittles.js:58 roped"},
{(const void*)w8937, "nevadaview.js:292 shoetree"},
{(const void*)w9058, "nevadaregions.js:55 species"},
{(const void*)w9122, "nevadasights.js:44 silvercamp"},
{(const void*)w9146, "nevadasights.js:75 school"},
{(const void*)w9161, "nevadasights.js:90 function"},
{(const void*)w9166, "nevadasights.js:96 function"},
{(const void*)w9208, "nevadasights.js:146 function"},
{(const void*)w9254, "nevadalittles.js:26 car"},
{(const void*)w9306, "nevadalittles.js:100 function"},
{(const void*)w9452, "nevada.js:7 plain2"},
{(const void*)w9463, "nevada.js:65 function"},
{(const void*)f9479, "africaplants.js:16 h4"},
{(const void*)w9545, "africalittles.js:15 shirtOf"},
{(const void*)w9579, "africalittles.js:44 jackal"},
{(const void*)w9639, "africalittles.js:94 whalebones"},
{(const void*)w9761, "stalls.js:22 onPavement"},
{(const void*)w9835, "africamarket.js:58 along"},
{(const void*)w10001, "asiaview.js:407 function"},
{(const void*)w10003, "asiaview.js:407 function"},
{(const void*)w10152, "africaplaces.js:90 function"},
{(const void*)f10318, "africa.js:193 to"},
{(const void*)w10467, "floridaview.js:31 baldcypress"},
{(const void*)w10489, "floridaview.js:145 cruiser"},
{(const void*)w10518, "floridaview.js:176 shrimpers"},
{(const void*)w10651, "floridaplaces.js:29 function"},
{(const void*)w10657, "floridaplaces.js:38 pool3"},
{(const void*)w10792, "floridaplaces.js:272 castnet"},
{(const void*)f10908, "florida.js:152 clear"},
{(const void*)w10945, "moonplace.js:28 function"},
{(const void*)w11084, "moontown.js:100 crates"},
{(const void*)w11094, "moontown.js:112 sun"},
{(const void*)w11104, "moontown.js:134 function"},
{(const void*)w11194, "moonlockview.js:13 function"},
{(const void*)w11264, "moonsights.js:62 measures"},
{(const void*)w11289, "moonstation.js:72 roof"},
{(const void*)f11290, "moonstation.js:72 mat5"}, {(const void*)w11290, "moonstation.js:72 mat5"},
{(const void*)w11307, "dreamview.js:15 function"},
{(const void*)w11350, "dreamview.js:139 stroll"},
{(const void*)w11355, "dreamview.js:144 oldrover"},
{(const void*)w11543, "japansights.js:9 function"},
{(const void*)w11686, "japanlittles.js:65 roadwork"},
{(const void*)w11745, "japanlittles.js:123 catsharbour"},
{(const void*)w11762, "japanlittles.js:140 photographers"},
{(const void*)w11810, "japan.js:6 ridge5"},
{(const void*)w11824, "japan.js:30 softly2"},
{(const void*)w11854, "track.js:20 get"},
{(const void*)w11926, "rails.js:28 function"},
{(const void*)w11975, "backs.js:10 europe"},
{(const void*)w11983, "close.js:13 shade"},
{(const void*)w12021, "moon.js:25 closed"},
{(const void*)w12217, "moon.js:154 pond"},
{(const void*)w12226, "moon.js:155 function"},
{(const void*)w12387, "scene.js:21 data"},
{(const void*)w12405, "scene.js:44 calm"},
{(const void*)f12427, "scene.js:71 stopAt"},
{(const void*)w12442, "scene.js:83 function"},
{(const void*)w12514, "scene.js:153 sg"},
{(const void*)f12558, "scene.js:205 quad"},
{(const void*)w12640, "pen.js:26 lamp"},
{(const void*)w12668, "traffic.js:8 pp"},
{(const void*)w12680, "traffic.js:15 function"},
{(const void*)w12718, "traffic.js:126 nose"},
{(const void*)w12725, "traffic.js:136 back"},
{(const void*)w12798, "traffic.js:273 face"},
{(const void*)w12814, "traffic.js:289 back"},
{(const void*)w12842, "traffic.js:344 TR2"},
{(const void*)w12913, "traffic.js:469 nose"},
{(const void*)w12975, "traffic.js:586 wire"},
{(const void*)w13232, "young.js:648 draw"},
{(const void*)w13350, "icons.js:160 dash"},
{(const void*)w13351, "icons.js:176 rear"},
{(const void*)f13378, "icons.js:498 X"},
{(const void*)w13399, "cars3.js:8 rocker"},
{(const void*)w13512, "groupc.js:99 front"},
{(const void*)w13515, "groupc.js:141 draw"},
{(const void*)w13551, "hoods.js:52 draw"},
{(const void*)w13646, "mirror.js:26 step"},
{(const void*)w13650, "mirror.js:43 full"},
{(const void*)w13719, "moonview.js:86 moves"},
{(const void*)w13755, "others.js:4 unlit"},
{(const void*)w13761, "others.js:38 place"},
{(const void*)w13765, "others.js:43 function"},
{(const void*)w13790, "fall.js:17 function"},
{(const void*)w13882, "clocks.js:18 v"},
{(const void*)w13931, "clocks.js:210 reach3"},
{(const void*)w13991, "room.js:17 constructor"},
{(const void*)w13994, "room.js:25 p"},
{(const void*)w14029, "room.js:57 post"},
{(const void*)w14144, "cab.js:29 constructor"},
{(const void*)w14159, "glass.js:3 ease6"},
{(const void*)w14161, "glass.js:3 function"},
{(const void*)w14185, "shopwrecks.js:1 mesh"},
{(const void*)w14294, "shopthings.js:60 creeper"},
{(const void*)w14329, "shopthings.js:117 plate4"},
{(const void*)w14481, "scene.js:250 turn3"},
{(const void*)w14560, "scene.js:553 function"},
{(const void*)w14708, "order.js:3 inPlay"},
{(const void*)w14745, "profile.js:18 function"},
{(const void*)w14797, "garage.js:81 function"},
{(const void*)w14966, "surroundlife.js:55 function"},
{(const void*)w14998, "surroundlife.js:89 function"},
{(const void*)w15217, "surround.js:108 function"},
{(const void*)w15291, "surround.js:176 constructor"},
{(const void*)w15325, "surround.js:228 function"},
{(const void*)w15576, "stage.js:25 event"},
{(const void*)f15654, "venue.js:39 PY"}, {(const void*)w15654, "venue.js:39 PY"},
{(const void*)w15953, "career.js:279 function"},
{(const void*)w16078, "career.js:505 need2"},
{(const void*)w16096, "career.js:516 function"},
{(const void*)w16115, "career.js:530 look"},
{(const void*)w16270, "career.js:910 function"},
{(const void*)w16305, "career.js:925 function"},
{(const void*)w16349, "career.js:950 function"},
{(const void*)w16473, "shopmarta.js:1 Hall"},
{(const void*)w16483, "shopcar.js:11 function"},
{(const void*)w16562, "shopollie.js:1 answer"},
{(const void*)w16637, "shopollie.js:87 function"},
{(const void*)w16654, "shopollie.js:106 function"},
{(const void*)w16691, "shopollie.js:148 function"},
{(const void*)w16886, "shophome.js:90 function"},
{(const void*)w16892, "shophome.js:93 function"},
{(const void*)w16951, "shophome.js:138 function"},
{(const void*)w17101, "shoppaint.js:8 rgb7"},
{(const void*)w17147, "shoplife.js:20 function"},
{(const void*)w17234, "shoplife.js:46 at"},
{(const void*)w17263, "shoplife.js:57 function"},
{(const void*)w17284, "shopvoice.js:46 function"},
{(const void*)w17348, "shop.js:17 constructor"},
{(const void*)w17496, "shopdeal.js:6 on10"},
{(const void*)w17505, "shopdeal.js:38 function"},
{(const void*)w17573, "shopbig.js:62 play"},
{(const void*)w17593, "shopfilm.js:37 function"},
{(const void*)w17627, "firstplaces.js:21 tractor"},
{(const void*)w17645, "firstplaces.js:68 function"},
{(const void*)w17648, "firstplaces.js:74 function"},
{(const void*)w17692, "firstplaces.js:142 cam"},
{(const void*)w17709, "firstevening.js:7 rng8"},
{(const void*)w17752, "firstevening.js:93 bake"},
{(const void*)w17764, "firstevening.js:135 glass"},
{(const void*)w17839, "tin.js:41 still"},
{(const void*)w17925, "lastweek.js:79 function"},
{(const void*)w17974, "weekcard.js:75 live"},
{(const void*)w18035, "weekcard.js:118 live"},
{(const void*)w18040, "weekcard.js:121 back"},
{(const void*)w18064, "weekcard.js:138 box"},
{(const void*)w18067, "weekcard.js:139 function"},
{(const void*)w18076, "weekcard.js:143 function"},
{(const void*)w18177, "careerview.js:64 function"},
{(const void*)w18216, "careerview.js:120 race"},
{(const void*)w18233, "careerview.js:139 function"},
{(const void*)w18278, "careerview.js:187 function"},
{(const void*)w18299, "careerview.js:207 function"},
{(const void*)w18361, "main.js:78 tick"},
{(const void*)w18401, "main.js:215 upDown"},
{(const void*)g18488, "main.js:288 tiltNow"}, {(const void*)w18488, "main.js:288 tiltNow"},
{(const void*)w18509, "main.js:306 function"},
{(const void*)w18520, "main.js:314 function"},
{(const void*)w18568, "main.js:350 function"},
{(const void*)w18612, "main.js:403 send"},
{(const void*)w18692, "main.js:439 function"},
{(const void*)endOf50, nullptr}};
extern const size_t PLACED50 = sizeof PLACES50 / sizeof(Place);
