#include "game.hpp"
// function 13542
Value w121(const Call& c) { (void)c;     Value v_9466 = c[0]; 
return Value((num(v_9466) * 0.45));
}
// function 19255
Value w167(const Call& c) { (void)c;     Value a2_9741 = c[0]; Value b_9742 = c[1]; 
return Value((num(a2_9741) - num(b_9742)));
}
// f3 23653
Value f274(Value r4_10638, Value w_10639, double c2_10635, double s2_10636) { 
return listed({Value(({ double t3787 = (num(r4_10638) * c2_10635); (t3787 - (num(w_10639) * s2_10636)); })), Value(({ double t3788 = (num(r4_10638) * s2_10636); (t3788 + (num(w_10639) * c2_10635)); }))});
}
// grad 24780
Value f341(Value S44_11073, Value R6_11074, Value ctx_10777, Value tone3_10795) { 
Value g_11075 = ({ const Value t5279 = ctx_10777; ({ const Value t5280[] = {Value(0.0), R6_11074, Value(0.0), Value((-num(R6_11074)))}; invoke(t5279, NM(301), SITE(3141), t5280, uint32_t(4)); }); });
(void)({ const Value t5281 = S44_11073; ({ const Value t5282[] = {Value(function(w342, "", 2, {g_11075, S44_11073, tone3_10795}, 2))}; invoke(t5281, NM(21), SITE(3142), t5282, uint32_t(1)); }); });
return g_11075;
}
// onThings 37765
Value f384(Value c2_11345, Value f3_11346) { 
Value O2_11347 = ({ const Value t5855 = global(NM(50), SITE(3540)); ({ const Value t5856[] = {c2_11345}; invoke(t5855, NM(463), SITE(3541), t5856, uint32_t(1)); }); }); Value was_11348 = Value(object()); Value soft9_11349 = construct(global(NM(464), SITE(3542)), nullptr, uint32_t(0));

Value glows_11352 = Value(function(w388, "glows", 1, {soft9_11349}, 2));
(void)f385(TX(489), Value(function(w389, "", 0, {O2_11347, soft9_11349}, 0)), c2_11345, was_11348);
(void)f386(TX(490), glows_11352, c2_11345, O2_11347, was_11348);
(void)f386(TX(491), glows_11352, c2_11345, O2_11347, was_11348);
(void)f386(TX(492), Value(function(w391, "", 2, {}, 2)), c2_11345, O2_11347, was_11348);
{ Finally fin_5857([&] {
for (Walk t5858(listed({TX(489), TX(490), TX(491), TX(492)})); t5858.next();) { Value k_11369 = t5858.now();
if (isIn(k_11369, was_11348)) {
(void)({ const Value t5859 = element(was_11348, k_11369); put(c2_11345, k_11369, t5859); t5859; });
} else {
(void)eraseAt(c2_11345, k_11369);
}
}
});
{
(void)call(f3_11346, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 37937
Value w413(const Call& c) { (void)c; Value self = c.self;  Box* cur_11378 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* subs_11377 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* M7_11376 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x_11487 = c[0]; Value y_11488 = c[1]; Value r4_11489 = c[2]; Value s2_11490 = c[3]; Value t_11491 = c[4]; Value a2_11492 = c[5]; Value b_11493 = c[6]; Value q2_11494 = c[7]; 
double d_11495 = (num(b_11493) - num(a2_11492));
if (truthy(({ const Value t6054 = q2_11494; !truthy(t6054) ? t6054 : Value((d_11495 > 0.0)); }))) {
(void)(d_11495 = (d_11495 - (2.0 * M_PI)));
}
if ((!truthy(q2_11494) && (d_11495 < 0.0))) {
(void)(d_11495 = (d_11495 + (2.0 * M_PI)));
}
if ((std::fabs(d_11495) > (2.0 * M_PI))) {
(void)(d_11495 = (2.0 * M_PI));
}
double N8_11496 = Jmax(3.0, std::ceil((std::fabs(d_11495) / 0.5))); double ct_11497 = std::cos(num(t_11491)); double st6_11498 = std::sin(num(t_11491));
if (!truthy(cur_11378->v)) {
(void)({ const Value t6055 = subs_11377->v; ({ const Value t6056[] = {(cur_11378->v = Value(array()))}; invoke(t6055, NM(2), SITE(3654), t6056, uint32_t(1)); }); });
}
{ double i_11499 = 0.0;
for (; (i_11499 <= N8_11496); (i_11499 = (i_11499 + 1.0))) {
{
Value e_11500 = add(a2_11492, Value((({ double t6058 = d_11495; (t6058 * i_11499); }) / N8_11496))); double u_11501 = (num(r4_11489) * std::cos(num(e_11500))); double v_11502 = (num(s2_11490) * std::sin(num(e_11500)));
(void)({ double t6059 = (num(add(x_11487, Value((u_11501 * ct_11497)))) - (v_11502 * st6_11498)); f394(self, Value(t6059), add(add(y_11488, Value((u_11501 * st6_11498))), Value((v_11502 * ct_11497))), Value(1.0), cur_11378, subs_11377, M7_11376); });
}
} }
if ((less(r4_11489, Value(0.0), 1) && (std::fabs(d_11495) > 6.2))) {
(void)({ const double t6060 = 1.0; set(cur_11378->v, NM(349), Value(t6060), SITE(3655)); t6060; });
}
return undefined;
}
// onto2 38821
Value f464(Value x_11877, Value f3_11878) { Globals& G = *now_; 
if (!truthy(G.c_1045)) {
return call(f3_11878, undefined, nullptr, uint32_t(0));
}
if (truthy(({ const bool t6776 = equal(get(G.c_1045, NM(537), SITE(4097)), Value(true)); !t6776 ? Value(t6776) : get(x_11877, NM(537), SITE(4098)); }))) {
{
Value was2_11882 = G.c_1045;
(void)(G.c_1045 = x_11877);
(void)({ const Value t6777 = global(NM(539), SITE(4099)); ({ const Value t6778[] = {x_11877}; invoke(t6777, NM(453), SITE(4100), t6778, uint32_t(1)); }); });
{ Finally fin_6779([&] {
(void)({ const Value t6780 = global(NM(539), SITE(4101)); ({ const Value t6781[] = {x_11877}; invoke(t6780, NM(101), SITE(4102), t6781, uint32_t(1)); }); });
(void)(G.c_1045 = was2_11882);
});
{
return call(f3_11878, undefined, nullptr, uint32_t(0));
}
}
}
}
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
(void)(G.has2_1058 = false);
Value was_11879 = G.c_1045; Value q2_11880 = listed({G.x0_1046, G.y0_1047, G.x1_1048, G.y1_1049, G.kx_1053, G.ky_1054}); Value l_11881 = ({ const Value t6782 = G.stack2_1055; ({ const Value t6783[] = {Value(0.0)}; invoke(t6782, NM(540), SITE(4103), t6783, uint32_t(1)); }); });
for (Walk t6784(G.NAMES2_1044); t6784.next();) { Value k_11883 = t6784.now();
(void)({ const Value t6785 = element(G.OWN_1075, k_11883); put(x_11877, k_11883, t6785); t6785; });
}
(void)(G.c_1045 = x_11877);
(void)(G.x0_1046 = (G.y0_1047 = Value(1000000000.0)));
(void)(G.x1_1048 = (G.y1_1049 = Value((-1000000000.0))));
(void)(G.kx_1053 = (G.ky_1054 = Value(1.0)));
{ Finally fin_6786([&] {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
(void)(G.has2_1058 = false);
for (Walk t6787(G.NAMES2_1044); t6787.next();) { Value k_11884 = t6787.now();
(void)eraseAt(x_11877, k_11884);
}
(void)(G.c_1045 = was_11879);
(void)({ const Value t6788 = q2_11880; const Value t6789 = listOf(t6788); G.x0_1046 = element(t6789, 0.0); G.y0_1047 = element(t6789, 1.0); G.x1_1048 = element(t6789, 2.0); G.y1_1049 = element(t6789, 3.0); G.kx_1053 = element(t6789, 4.0); G.ky_1054 = element(t6789, 5.0); t6788; });
(void)({ const double t6790 = 0.0; set(G.stack2_1055, NM(82), Value(t6790), SITE(4104)); t6790; });
(void)({ const Value t6791 = G.stack2_1055; ({ Arr* t6792 = array(1); spread(t6792, l_11881); const Value t6792r = invoke(t6791, NM(2), SITE(4105), t6792->a, uint32_t(t6792->n)); keep(t6792); t6792r; }); });
});
{
return call(f3_11878, undefined, nullptr, uint32_t(0));
}
}
}
// Y 41842
double f545(double b_12606, Value y_12583, Value m3_12584) { 
return (num(y_12583) - (b_12606 * num(m3_12584)));
}
// follow 50403
Value f872(Value g_14551, double want_14552, Value dt_14553, double most2_14554) { Globals& G = *now_; if (missing(most2_14554)) most2_14554 = (72.0 * G.D2_1611); 
double A3_14555 = (most2_14554 * 7.0);
(void)({ const Value t11637 = g_14551; Value t11636 = get(t11637, NM(278), SITE(7387)); if (!truthy(t11636)) { t11636 = Value(0.0); set(t11637, NM(278), t11636, SITE(7388)); } t11636; });
{ double left_14556 = Jmin(num(dt_14553), 0.1);
for (; (left_14556 > 1e-9); ) {
{
double h4_14557 = Jmin(left_14556, (1.0 / 120.0));
(void)(left_14556 = (left_14556 - h4_14557));
double e_14558 = (want_14552 - num(get(g_14551, NM(374), SITE(7389)))); double u_14559 = (num(({ const Value t11639[] = {Value((8.0 * e_14558)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t11639, uint32_t(3)); })) * Jmin(Jmin(most2_14554, std::sqrt((A3_14555 * std::fabs(e_14558)))), (((9.0 * std::fabs(e_14558)) / Jmax(std::fabs((8.0 * e_14558)), 0.000001)) * Jmax(1.0, std::fabs((8.0 * e_14558))))));
(void)({ const Value t11640 = g_14551; const Value t11642 = get(t11640, NM(278), SITE(7390)); const Value t11643 = add(t11642, ({ const Value t11644[] = {Value((u_14559 - num(get(g_14551, NM(278), SITE(7391))))), Value(((-A3_14555) * h4_14557)), Value((A3_14555 * h4_14557))}; call(G.clamp4_264, undefined, t11644, uint32_t(3)); })); set(t11640, NM(278), t11643, SITE(7392)); t11643; });
(void)({ const Value t11645 = g_14551; const Value t11647 = get(t11645, NM(374), SITE(7393)); const Value t11648 = add(t11647, Value((num(get(g_14551, NM(278), SITE(7394))) * h4_14557))); set(t11645, NM(374), t11648, SITE(7395)); t11648; });
}
} }
return undefined;
}
// function 50838
Value w889(const Call& c) { (void)c;   const Value o_14721 = c.fn->held_()[0];  Value e_14723 = c[0]; 
return add(element(e_14723, 0.0), o_14721);
}
// function 57827
Value w979(const Call& c) { (void)c;   const Value kit5_15451 = c.fn->held_()[0]; const Value o_15421 = c.fn->held_()[1]; const Value Lh_15460 = c.fn->held_()[2];   
return f990(kit5_15451, get(o_15421, NM(901), SITE(9090)), Lh_15460, true, undefined);
}
// pretzel 58248
Value w1006(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_15585 = c.fn->held_()[0]; const Value c2_15582 = c.fn->held_()[1]; const Value x_15593 = c.fn->held_()[2]; const Value y_15594 = c.fn->held_()[3];   
(void)({ const Value t14322 = ({ const Value t14321[] = {TX(815)}; call(tint4_15585, undefined, t14321, uint32_t(1)); }); set(c2_15582, NM(289), t14322, SITE(9358)); t14322; });
(void)({ const double t14323 = 0.035; set(c2_15582, NM(290), Value(t14323), SITE(9359)); t14323; });
(void)({ const Value t14324 = c2_15582; invoke(t14324, NM(119), SITE(9360), nullptr, uint32_t(0)); });
(void)({ const Value t14325 = c2_15582; ({ const Value t14326[] = {add(x_15593, Value(0.03)), add(y_15594, Value(0.08)), Value(0.06), Value(0.0), Value(G.TAU16_1931)}; invoke(t14325, NM(275), SITE(9361), t14326, uint32_t(5)); }); });
(void)({ const Value t14327 = c2_15582; ({ const Value t14328[] = {Value((num(x_15593) - 0.02)), add(y_15594, Value(0.03))}; invoke(t14327, NM(326), SITE(9362), t14328, uint32_t(2)); }); });
(void)({ const Value t14329 = c2_15582; ({ const Value t14330[] = {add(x_15593, Value(0.08)), add(y_15594, Value(0.1))}; invoke(t14329, NM(276), SITE(9363), t14330, uint32_t(2)); }); });
(void)({ const Value t14331 = c2_15582; invoke(t14331, NM(291), SITE(9364), nullptr, uint32_t(0)); });
return undefined;
}
// lower2 59136
Value f1101(Value L5_15883, Value col_15884, Box* c2_15674) { Globals& G = *now_; 
(void)({ const Value t15431 = c2_15674->v; invoke(t15431, NM(119), SITE(9827), nullptr, uint32_t(0)); });
for (Walk t15432(L5_15883); t15432.next();) { Value l_15885 = t15432.now();
(void)({ Value t15435 = c2_15674->v; Value t15436 = listed({listed({({ const Value t15433[] = {element(element(get(l_15885, NM(124), SITE(9828)), 1.0), 0.0), element(element(get(l_15885, NM(124), SITE(9829)), 2.0), 0.0), Value(0.6)}; call(G.mix3_265, undefined, t15433, uint32_t(3)); }), ({ const Value t15434[] = {element(element(get(l_15885, NM(124), SITE(9830)), 1.0), 1.0), element(element(get(l_15885, NM(124), SITE(9831)), 2.0), 1.0), Value(0.6)}; call(G.mix3_265, undefined, t15434, uint32_t(3)); })}), element(get(l_15885, NM(124), SITE(9832)), 2.0), element(get(l_15885, NM(124), SITE(9833)), 3.0), element(get(l_15885, NM(124), SITE(9834)), 4.0)}); f1088(t15435, t15436, listed({Value((num(element(get(l_15885, NM(4), SITE(9835)), 2.0)) * 0.96)), Value((num(element(get(l_15885, NM(4), SITE(9836)), 2.0)) * 1.02)), Value((num(element(get(l_15885, NM(4), SITE(9837)), 3.0)) * 1.03)), Value((num(element(get(l_15885, NM(4), SITE(9838)), 4.0)) * 1.03))})); });
}
(void)({ const Value t15437 = col_15884; set(c2_15674->v, NM(27), t15437, SITE(9839)); t15437; });
(void)({ const Value t15438 = c2_15674->v; invoke(t15438, NM(204), SITE(9840), nullptr, uint32_t(0)); });
return undefined;
}
// layout 61712
Value f1187(Value R6_16622, Value seed2_16623) { Globals& G = *now_; if (missing(seed2_16623)) seed2_16623 = Value(1.0); 
if (truthy(get(R6_16622, NM(142), SITE(11631)))) {
return get(R6_16622, NM(142), SITE(11632));
}
const Value t18335 = listOf(get(R6_16622, NM(1083), SITE(11633))); Value dx_16624 = element(t18335, 0.0); Value dw_16625 = element(t18335, 1.0); Value D11_16626 = add(dx_16624, Value((num(dw_16625) / 2.0))); Value L5_16628 = f1188((-1.0), R6_16622, D11_16626); Value Q6_16629 = f1188(1.0, R6_16622, D11_16626); bool big4_16630 = less(({ const Value t18336[] = {L5_16628, Q6_16629}; call(G.max7_2072, undefined, t18336, uint32_t(2)); }), Value(8.5), 1); Value s2_16631 = ({ const Value t18338 = get(R6_16622, NM(271), SITE(11634)); truthy(t18338) ? t18338 : Value((big4_16630 ? (less(L5_16628, Q6_16629, 1) ? (-1.0) : 1.0) : (less(({ const Value t18337[] = {seed2_16623, Value(5.0)}; call(G.hash2_2081, undefined, t18337, uint32_t(2)); }), Value(0.5), 0) ? (-1.0) : 1.0))); }); double o_16632 = (-num(s2_16631)); Value own9_16633 = (less(s2_16631, Value(0.0), 0) ? L5_16628 : Q6_16629); Value other2_16634 = (less(s2_16631, Value(0.0), 0) ? Q6_16629 : L5_16628);
Value p_16635 = made(SHAPE(171), {D11_16626, s2_16631, add(D11_16626, Value((num(s2_16631) * num(({ const Value t18339[] = {Value((num(own9_16633) - 1.7)), Value((big4_16630 ? 3.3 : 2.9))}; call(G.min7_2071, undefined, t18339, uint32_t(2)); })))))});
(void)({ const double t18341 = ({ Value t18340 = get(p_16635, NM(811), SITE(11635)); (num(t18340) - (num(s2_16631) * 0.95)); }); set(p_16635, NM(1085), Value(t18341), SITE(11636)); t18341; });
(void)({ const Value t18343 = ({ Value t18342 = get(p_16635, NM(811), SITE(11637)); add(t18342, Value((num(s2_16631) * 0.92))); }); set(p_16635, NM(1086), t18343, SITE(11638)); t18343; });
Value G23_16636 = (big4_16630 ? listed({({ Value t18344 = get(p_16635, NM(811), SITE(11639)); add(t18344, Value((num(s2_16631) * 2.6))); }), ({ Value t18348 = get(p_16635, NM(811), SITE(11640)); add(t18348, Value((num(s2_16631) * num(({ const Value t18345[] = {Value(({ double t18347 = (num(own9_16633) - 1.2); (t18347 - num(({ const Value t18346[] = {Value((num(get(p_16635, NM(811), SITE(11641))) - num(D11_16626)))}; call(G.abs6_2073, undefined, t18346, uint32_t(1)); }))); })), Value(7.0)}; call(G.min7_2071, undefined, t18345, uint32_t(2)); }))))); })}) : (less(other2_16634, Value(5.0), 1) ? listed({add(D11_16626, Value((o_16632 * 1.5))), add(D11_16626, Value((o_16632 * (num(other2_16634) - 2.2))))}) : null));
(void)({ const Value t18354 = (truthy(({ const Value t18353 = G23_16636; !truthy(t18353) ? t18353 : Value(less(({ const Value t18351[] = {Value(({ Value t18352 = element(G23_16636, 1.0); (num(t18352) - num(element(G23_16636, 0.0))); }))}; call(G.abs6_2073, undefined, t18351, uint32_t(1)); }), Value(1.0), 1)); })) ? listed({({ Arr* t18349 = array(1); spread(t18349, G23_16636); const Value t18349r = call(G.min7_2071, undefined, t18349->a, uint32_t(t18349->n)); keep(t18349); t18349r; }), ({ Arr* t18350 = array(1); spread(t18350, G23_16636); const Value t18350r = call(G.max7_2072, undefined, t18350->a, uint32_t(t18350->n)); keep(t18350); t18350r; })}) : null); set(p_16635, NM(678), t18354, SITE(11642)); t18354; });
(void)({ const Value t18355 = (less(other2_16634, Value(2.6), 1) ? add(D11_16626, Value((o_16632 * (num(other2_16634) - 1.15)))) : null); set(p_16635, NM(807), t18355, SITE(11643)); t18355; });
(void)({ const Value t18356 = Value(array()); set(p_16635, NM(1087), t18356, SITE(11644)); t18356; });
Value x_16637 = add(get(R6_16622, NM(60), SITE(11645)), Value(0.15)); double n3_16638 = 0.0;

while (({ Value t18357 = x_16637; less(t18357, Value((num(get(R6_16622, NM(129), SITE(11646))) - 0.8)), 0); })) {
{
Value w_16648 = ({ const Value t18358[] = {Value(({ double t18359 = (num(get(R6_16622, NM(129), SITE(11647))) - 0.1); (t18359 - num(x_16637)); })), Value((1.25 + (0.3 * num(({ const Value t18360[] = {seed2_16623, Value(11.0), Value(n3_16638)}; call(G.hash2_2081, undefined, t18360, uint32_t(3)); })))))}; call(G.min7_2071, undefined, t18358, uint32_t(2)); }); Value m3_16649 = ({ Value t18361 = x_16637; add(t18361, Value((num(w_16648) / 2.0))); }); Value k_16650 = (f1189(m3_16649, 1.1, p_16635) ? TX(1092) : (less(({ const Value t18364[] = {seed2_16623, Value(12.0), Value(n3_16638)}; call(G.hash2_2081, undefined, t18364, uint32_t(3)); }), Value(0.26), 0) ? TX(77) : (less(({ const Value t18363[] = {seed2_16623, Value(13.0), Value(n3_16638)}; call(G.hash2_2081, undefined, t18363, uint32_t(3)); }), Value(0.16), 0) ? TX(1093) : (less(({ const Value t18362[] = {seed2_16623, Value(14.0), Value(n3_16638)}; call(G.hash2_2081, undefined, t18362, uint32_t(3)); }), Value(0.14), 0) ? TX(1094) : TX(567)))));
(void)({ const Value t18365 = get(p_16635, NM(1087), SITE(11648)); ({ const Value t18366[] = {made(SHAPE(172), {x_16637, w_16648, k_16650, Value(n3_16638)})}; invoke(t18365, NM(2), SITE(11649), t18366, uint32_t(1)); }); });
(void)(x_16637 = ({ Value t18367 = x_16637; add(t18367, add(w_16648, Value(0.04))); }));
(n3_16638 = (n3_16638 + 1.0));
}
}
Value free4_16640 = ({ const Value t18368 = get(p_16635, NM(1087), SITE(11650)); ({ const Value t18369[] = {Value(function(w1190, "", 1, {}, 2))}; invoke(t18368, NM(70), SITE(11651), t18369, uint32_t(1)); }); }); Value far8_16641 = ({ const Value t18370 = free4_16640; ({ const Value t18371[] = {Value(function(w1191, "", 2, {D11_16626}, 2)), null}; invoke(t18370, NM(132), SITE(11652), t18371, uint32_t(2)); }); });
if (truthy(({ const Value t18372 = far8_16641; !truthy(t18372) ? t18372 : Value(less(lengthOf(free4_16640, SITE(11653)), Value(3.0), 1)); }))) {
(void)({ const Value t18373 = TX(1095); set(far8_16641, NM(152), t18373, SITE(11654)); t18373; });
}
{
double one11_16654 = 0.0;
for (Walk t18374(get(p_16635, NM(1087), SITE(11655))); t18374.next();) { Value u_16655 = t18374.now();
if (truthy(({ const bool t18376 = equal(get(u_16655, NM(152), SITE(11656)), TX(1093)); !t18376 ? Value(t18376) : Value(({ const double t18375 = one11_16654; one11_16654 = (t18375 + 1.0); t18375; })); }))) {
(void)({ const Value t18377 = TX(567); set(u_16655, NM(152), t18377, SITE(11657)); t18377; });
}
}
}
for (Walk t18378(listed({TX(77), TX(1093)})); t18378.next();) { Value k_16656 = t18378.now();
if ((less(lengthOf(free4_16640, SITE(11658)), Value(4.0), 1) && !truthy(({ const Value t18379 = free4_16640; ({ const Value t18380[] = {Value(function(w1192, "", 1, {k_16656}, 2))}; invoke(t18379, NM(73), SITE(11659), t18380, uint32_t(1)); }); })))) {
{
Value u_16658 = ({ const Value t18381 = free4_16640; ({ const Value t18382[] = {Value(function(w1193, "", 1, {}, 2))}; invoke(t18381, NM(208), SITE(11660), t18382, uint32_t(1)); }); });
if (truthy(u_16658)) {
(void)({ const Value t18383 = k_16656; set(u_16658, NM(152), t18383, SITE(11661)); t18383; });
}
}
}
}
(void)({ const Value t18385 = (truthy(far8_16641) ? ({ Value t18384 = get(far8_16641, NM(7), SITE(11662)); add(t18384, Value((num(get(far8_16641, NM(4), SITE(11663))) / 2.0))); }) : get(p_16635, NM(1086), SITE(11664))); set(p_16635, NM(781), t18385, SITE(11665)); t18385; });
return ({ const Value t18386 = p_16635; set(R6_16622, NM(142), t18386, SITE(11666)); t18386; });
}
// function 63688
Value w1305(const Call& c) { (void)c;   const Value look7_17267 = c.fn->held_()[0]; const Value P15_17268 = c.fn->held_()[1]; const Value x_17297 = c.fn->held_()[2];  Value K3_17299 = c[0]; Value B14_17300 = c[1]; 
return (truthy(get(look7_17267, NM(1115), SITE(12661))) ? ({ const Value t19889 = look7_17267; ({ const Value t19890[] = {K3_17299, B14_17300, look7_17267, P15_17268, x_17297, Value(0.0)}; invoke(t19889, NM(1115), SITE(12660), t19890, uint32_t(6)); }); }) : f1334(B14_17300, look7_17267, P15_17268, x_17297, 0.0));
}
// n 64387
Value w1376(const Call& c) { (void)c;     Value S44_17569 = c[0]; 
return ({ const Value t20968 = S44_17569; ({ const Value t20969[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t20968, NM(1137), SITE(13241), t20969, uint32_t(3)); }); });
}
// function 64557
static Sleeper g1412(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17637 = c[0]; 
Value a2_17638 = ({ const Value t21337 = S44_17637; ({ const Value t21338[] = {({ Obj* t21339 = object(9); copyInto(t21339, ({ const Value t21340 = S44_17637; ({ const Value t21341[] = {TX(1123)}; invoke(t21340, NM(425), SITE(13485), t21341, uint32_t(1)); }); })); t21339->put(NM(588), TX(1447)); t21339->put(NM(258), TX(1447)); t21339->put(NM(284), TX(1448)); t21339->put(NM(916), Value(1.0)); t21339->put(NM(297), Value(0.0)); t21339->put(NM(594), Value(0.0)); t21339->put(NM(590), Value(0.0)); t21339->put(NM(786), Value(0.0)); Value{t21339}; }), TX(13)}; invoke(t21337, NM(1138), SITE(13486), t21338, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21342 = a2_17638; ({ const Value t21343[] = {get(S44_17637, NM(7), SITE(13487)), get(S44_17637, NM(522), SITE(13488))}; invoke(t21342, NM(1136), SITE(13489), t21343, uint32_t(2)); }); })});
Value k_17639 = ({ const Value t21344[] = {S44_17637, listed({TX(1346), TX(1403), TX(1169)}), Value(2.0), TX(9), Value(0.7)}; call(G.group2_2157, undefined, t21344, uint32_t(5)); });
(void)(co_await Each{({ const Value t21345 = S44_17637; ({ Arr* t21346 = array(1); spread(t21346, ({ const Value t21347 = k_17639; ({ const Value t21348[] = {Value(function(w1413, "", 2, {S44_17637}, 2))}; invoke(t21347, NM(16), SITE(13490), t21348, uint32_t(1)); }); })); const Value t21346r = invoke(t21345, NM(292), SITE(13491), t21346->a, uint32_t(t21346->n)); keep(t21346); t21346r; }); })});
(void)({ const Value t21349 = k_17639; ({ const Value t21350[] = {Value(function(w1414, "", 1, {}, 2))}; invoke(t21349, NM(21), SITE(13492), t21350, uint32_t(1)); }); });
(void)({ const double t21351 = 1.0; set(a2_17638, NM(370), Value(t21351), SITE(13493)); t21351; });
(void)(co_await Each{({ const Value t21352 = S44_17637; ({ const Value t21353[] = {({ const Value t21354 = a2_17638; ({ const Value t21355[] = {TX(286), Value(2.5)}; invoke(t21354, NM(1140), SITE(13494), t21355, uint32_t(2)); }); }), ({ const Value t21356 = element(k_17639, 0.0); ({ const Value t21357[] = {TX(1075), Value(2.5), made(SHAPE(182), {TX(636)})}; invoke(t21356, NM(1140), SITE(13495), t21357, uint32_t(3)); }); }), ({ const Value t21358 = element(k_17639, 1.0); ({ const Value t21359[] = {TX(1183), Value(2.5)}; invoke(t21358, NM(1140), SITE(13496), t21359, uint32_t(2)); }); })}; invoke(t21352, NM(292), SITE(13497), t21353, uint32_t(3)); }); })});
(void)({ const Value t21360 = S44_17637; ({ const Value t21361[] = {TX(1416), Value((-20.0)), element(k_17639, 1.0)}; invoke(t21360, NM(1122), SITE(13498), t21361, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21362 = S44_17637; ({ const Value t21363[] = {({ const Value t21364 = a2_17638; ({ const Value t21365[] = {TX(1449), Value(3.0)}; invoke(t21364, NM(1140), SITE(13499), t21365, uint32_t(2)); }); }), ({ const Value t21366 = element(k_17639, 0.0); ({ const Value t21367[] = {TX(1449), Value(3.0), made(SHAPE(182), {TX(636)})}; invoke(t21366, NM(1140), SITE(13500), t21367, uint32_t(3)); }); }), ({ const Value t21368 = element(k_17639, 1.0); ({ const Value t21369[] = {TX(1265), Value(3.0)}; invoke(t21368, NM(1140), SITE(13501), t21369, uint32_t(2)); }); })}; invoke(t21362, NM(292), SITE(13502), t21363, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21370 = a2_17638; ({ const Value t21371[] = {TX(1125), Value(5.0), made(SHAPE(182), {TX(1144)})}; invoke(t21370, NM(1140), SITE(13503), t21371, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21372 = S44_17637; ({ Arr* t21373 = array(2); t21373->push(({ const Value t21374 = a2_17638; ({ const Value t21375[] = {Value((-1.0))}; invoke(t21374, NM(143), SITE(13504), t21375, uint32_t(1)); }); })); spread(t21373, ({ const Value t21376 = k_17639; ({ const Value t21377[] = {Value(function(w1415, "", 1, {}, 2))}; invoke(t21376, NM(16), SITE(13505), t21377, uint32_t(1)); }); })); const Value t21373r = invoke(t21372, NM(292), SITE(13506), t21373->a, uint32_t(t21373->n)); keep(t21373); t21373r; }); })});
co_return undefined;
}
Value w1412(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1412(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64762
static Sleeper g1442(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17701 = c[0]; 
Value a2_17702 = ({ const Value t21774 = S44_17701; ({ const Value t21775[] = {({ Obj* t21776 = object(5); copyInto(t21776, ({ const Value t21777 = S44_17701; ({ const Value t21778[] = {TX(53)}; invoke(t21777, NM(425), SITE(13784), t21778, uint32_t(1)); }); })); t21776->put(NM(297), Value(2.0)); t21776->put(NM(597), TX(514)); t21776->put(NM(786), Value(2.0)); t21776->put(NM(84), ({ 0.0; undefined; })); Value{t21776}; }), TX(13)}; invoke(t21774, NM(1138), SITE(13785), t21775, uint32_t(2)); }); });
(void)({ const Value t21779 = listed({TX(1475), Value((-0.06)), Value(1.42), TX(1281)}); set(a2_17702, NM(220), t21779, SITE(13786)); t21779; });
(void)(co_await Each{({ const Value t21780 = a2_17702; ({ const Value t21781[] = {get(S44_17701, NM(7), SITE(13787)), get(S44_17701, NM(522), SITE(13788))}; invoke(t21780, NM(1136), SITE(13789), t21781, uint32_t(2)); }); })});
(void)({ const Value t21782 = S44_17701; ({ const Value t21783[] = {TX(1476), Value((-12.0)), a2_17702}; invoke(t21782, NM(1122), SITE(13790), t21783, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21784 = a2_17702; ({ const Value t21785[] = {TX(1183), Value(2.5)}; invoke(t21784, NM(1140), SITE(13791), t21785, uint32_t(2)); }); })});
Value k_17703 = ({ const Value t21786 = S44_17701; ({ const Value t21787[] = {TX(1403), TX(9)}; invoke(t21786, NM(1138), SITE(13792), t21787, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21788 = k_17703; ({ const Value t21789[] = {add(get(S44_17701, NM(7), SITE(13793)), Value(1.0)), get(S44_17701, NM(522), SITE(13794))}; invoke(t21788, NM(1136), SITE(13795), t21789, uint32_t(2)); }); })});
(void)({ const double t21790 = 1.0; set(a2_17702, NM(370), Value(t21790), SITE(13796)); t21790; });
(void)(co_await Each{({ const Value t21791 = k_17703; ({ const Value t21792[] = {TX(929), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t21791, NM(1140), SITE(13797), t21792, uint32_t(3)); }); })});
(void)({ const Value t21793 = S44_17701; ({ const Value t21794[] = {TX(1476), Value((-12.0)), a2_17702}; invoke(t21793, NM(1122), SITE(13798), t21794, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21795 = S44_17701; ({ const Value t21796[] = {({ const Value t21797 = k_17703; ({ const Value t21798[] = {TX(1408), Value(2.5)}; invoke(t21797, NM(1140), SITE(13799), t21798, uint32_t(2)); }); }), ({ const Value t21799 = a2_17702; ({ const Value t21800[] = {TX(1379), Value(2.5), made(SHAPE(182), {TX(1127)})}; invoke(t21799, NM(1140), SITE(13800), t21800, uint32_t(3)); }); })}; invoke(t21795, NM(292), SITE(13801), t21796, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21801 = S44_17701; ({ const Value t21802[] = {({ const Value t21803 = a2_17702; ({ const Value t21804[] = {Value((-1.0))}; invoke(t21803, NM(143), SITE(13802), t21804, uint32_t(1)); }); }), ({ const Value t21805 = k_17703; ({ const Value t21806[] = {Value(1.0)}; invoke(t21805, NM(143), SITE(13803), t21806, uint32_t(1)); }); })}; invoke(t21801, NM(292), SITE(13804), t21802, uint32_t(2)); }); })});
co_return undefined;
}
Value w1442(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1442(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64825
Value w1453(const Call& c) { (void)c;   const Value S44_17716 = c.fn->held_()[0];  Value a2_17722 = c[0]; Value i_17723 = c[1]; 
return ({ const Value t21916 = a2_17722; ({ const Value t21917[] = {Value((num(get(S44_17716, NM(7), SITE(13896))) - num(i_17723))), get(S44_17716, NM(522), SITE(13897)), made(SHAPE(271), {Value(0.8)})}; invoke(t21916, NM(1136), SITE(13898), t21917, uint32_t(3)); }); });
}
// function 64876
Value w1465(const Call& c) { (void)c;     Value a2_17745 = c[0]; 
return ({ const Value t22026 = a2_17745; ({ const Value t22027[] = {Value(1.0)}; invoke(t22026, NM(143), SITE(13972), t22027, uint32_t(1)); }); });
}
// function 65808
Value w1607(const Call& c) { (void)c;     Value a2_18063 = c[0]; 
return Value(({ const bool t24255 = true; set(a2_18063, NM(1167), Value(t24255), SITE(15462)); t24255; }));
}
// function 66030
static Sleeper g1624(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18100 = c[0]; 
Value a2_18101 = ({ const Value t24521 = S44_18100; ({ const Value t24522[] = {TX(1169), TX(13)}; invoke(t24521, NM(1138), SITE(15653), t24522, uint32_t(2)); }); }); Value D11_18102 = ({ const Value t24523[] = {S44_18100}; call(G.door_2159, undefined, t24523, uint32_t(1)); });
(void)(co_await Each{({ const Value t24524 = a2_18101; ({ const Value t24525[] = {Value(16.0), made(SHAPE(329), {Value(false)})}; invoke(t24524, NM(606), SITE(15654), t24525, uint32_t(2)); }); })});
(void)({ const double t24526 = 1.0; set(a2_18101, NM(788), Value(t24526), SITE(15655)); t24526; });
(void)(co_await Each{({ const Value t24527 = a2_18101; ({ const Value t24528[] = {D11_18102, get(G.Z_2175, NM(784), SITE(15656)), made(SHAPE(282), {Value(true)})}; invoke(t24527, NM(1136), SITE(15657), t24528, uint32_t(3)); }); })});
(void)({ const Value t24529 = S44_18100; ({ const Value t24530[] = {TX(1596), Value((-20.0)), a2_18101}; invoke(t24529, NM(1122), SITE(15658), t24530, uint32_t(3)); }); });
Value b_18103 = ({ const Value t24531 = S44_18100; ({ const Value t24532[] = {TX(1367), TX(78)}; invoke(t24531, NM(1138), SITE(15659), t24532, uint32_t(2)); }); });
(void)({ const Value t24533 = TX(1081); set(b_18103, NM(84), t24533, SITE(15660)); t24533; });
(void)({ const Value t24534 = S44_18100; ({ const Value t24535[] = {TX(1510), Value((-8.0)), b_18103}; invoke(t24534, NM(1122), SITE(15661), t24535, uint32_t(3)); }); });
{ Box* i_18104 = box(Value(0.0));
for (bool t24536 = false;; t24536 = true) { if (t24536) { i_18104 = box(i_18104->v); (i_18104->v = Value((num(i_18104->v) + 1.0)));
 } if (!less(i_18104->v, Value(3.0), 0)) break;
{
Value x_18105 = add(D11_18102, Value((truthy(double(i32(num(i_18104->v)) & i32(1.0))) ? (-5.0) : 5.0)));
(void)(co_await Each{({ const Value t24537 = S44_18100; ({ const Value t24538[] = {({ const Value t24539 = a2_18101; ({ const Value t24540[] = {x_18105, get(G.Z_2175, NM(784), SITE(15662)), made(SHAPE(282), {Value(true)})}; invoke(t24539, NM(1136), SITE(15663), t24540, uint32_t(3)); }); }), ({ const Value t24541 = Value(function(w1625, "", 0, {S44_18100, b_18103, x_18105, Value(reinterpret_cast<uint64_t>(i_18104), 0)}, 0)); call(t24541, undefined, nullptr, uint32_t(0)); })}; invoke(t24537, NM(292), SITE(15664), t24538, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t24542 = S44_18100; ({ const Value t24543[] = {Value(0.5)}; invoke(t24542, NM(124), SITE(15665), t24543, uint32_t(1)); }); }))) {
{
(void)({ const Value t24544 = S44_18100; ({ const Value t24545[] = {TX(1425), Value((-12.0)), a2_18101}; invoke(t24544, NM(1122), SITE(15666), t24545, uint32_t(3)); }); });
(void)({ const double t24546 = 0.0; set(a2_18101, NM(788), Value(t24546), SITE(15667)); t24546; });
(void)({ const Value t24547 = S44_18100; ({ const Value t24548[] = {TX(1144), add(get(a2_18101, NM(7), SITE(15668)), Value(0.4)), get(G.Z_2175, NM(784), SITE(15669)), Value(60.0)}; invoke(t24547, NM(1149), SITE(15670), t24548, uint32_t(4)); }); });
(void)({ const Value t24549 = S44_18100; ({ const Value t24550[] = {TX(1144), add(get(a2_18101, NM(7), SITE(15671)), Value(0.7)), get(G.Z_2175, NM(784), SITE(15672)), Value(60.0)}; invoke(t24549, NM(1149), SITE(15673), t24550, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t24551 = a2_18101; ({ const Value t24552[] = {TX(1463), Value(1.6)}; invoke(t24551, NM(1140), SITE(15674), t24552, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24553 = S44_18100; ({ const Value t24554[] = {({ const Value t24555 = a2_18101; ({ const Value t24556[] = {TX(286), Value(3.0)}; invoke(t24555, NM(1140), SITE(15675), t24556, uint32_t(2)); }); }), ({ const Value t24557 = b_18103; ({ const Value t24558[] = {TX(1213), Value(3.0)}; invoke(t24557, NM(1140), SITE(15676), t24558, uint32_t(2)); }); })}; invoke(t24553, NM(292), SITE(15677), t24554, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24559 = a2_18101; ({ const Value t24560[] = {TX(1516), Value(3.0)}; invoke(t24559, NM(1140), SITE(15678), t24560, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24561 = b_18103; ({ const Value t24562[] = {TX(929), Value(1.6)}; invoke(t24561, NM(1140), SITE(15679), t24562, uint32_t(2)); }); })});
(void)({ const Value t24563 = S44_18100; ({ const Value t24564[] = {({ const Value t24565 = a2_18101; invoke(t24565, NM(690), SITE(15680), nullptr, uint32_t(0)); })}; invoke(t24563, NM(453), SITE(15681), t24564, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24566 = b_18103; invoke(t24566, NM(690), SITE(15682), nullptr, uint32_t(0)); })});
}
} else {
{
(void)(co_await Each{({ const Value t24567 = a2_18101; ({ const Value t24568[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t24567, NM(143), SITE(15683), t24568, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24569 = b_18103; ({ const Value t24570[] = {TX(1498), Value(3.0)}; invoke(t24569, NM(1140), SITE(15684), t24570, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24571 = b_18103; ({ const Value t24572[] = {TX(1383), Value(2.4)}; invoke(t24571, NM(1140), SITE(15685), t24572, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24573 = b_18103; invoke(t24573, NM(690), SITE(15686), nullptr, uint32_t(0)); })});
}
}
co_return undefined;
}
Value w1624(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1624(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66388
Value w1661(const Call& c) { (void)c;     Value a2_18178 = c[0]; 
return ({ const Value t25361 = a2_18178; ({ const Value t25362[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t25361, NM(143), SITE(16260), t25362, uint32_t(2)); }); });
}
// function 66443
static Sleeper g1667(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18180 = c.fn->held_()[0]; const Value i_18192 = c.fn->held_()[1]; const Value m3_18191 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t25429 = S44_18180; ({ const Value t25430[] = {Value((num(i_18192) * 0.15))}; invoke(t25429, NM(859), SITE(16307), t25430, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25431 = m3_18191; ({ const Value t25432[] = {add(element(get(S44_18180, NM(545), SITE(16308)), 1.0), Value(3.0)), get(m3_18191, NM(522), SITE(16309)), made(SHAPE(271), {Value(4.4)})}; invoke(t25431, NM(1136), SITE(16310), t25432, uint32_t(3)); }); })});
(void)({ const bool t25433 = true; set(m3_18191, NM(1144), Value(t25433), SITE(16311)); t25433; });
co_return undefined;
}
Value w1667(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1667(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67483
static Sleeper g1782(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18539 = c[0]; 
Value a2_18540 = ({ const Value t27537 = S44_18539; ({ const Value t27538[] = {TX(1135), ({ const Value t27539 = S44_18539; ({ const Value t27540[] = {TX(13), TX(9)}; invoke(t27539, NM(1137), SITE(17647), t27540, uint32_t(2)); }); })}; invoke(t27537, NM(1138), SITE(17648), t27538, uint32_t(2)); }); });
(void)({ const Value t27541 = ({ 0.0; undefined; }); set(a2_18540, NM(84), t27541, SITE(17649)); t27541; });
(void)(co_await Each{({ const Value t27542 = a2_18540; ({ const Value t27543[] = {({ Value t27546 = get(G.WC_2131, NM(1083), SITE(17650)); add(t27546, Value((num(({ const Value t27544 = S44_18539; ({ const Value t27545[] = {Value((-1.0)), Value(1.0)}; invoke(t27544, NM(1137), SITE(17651), t27545, uint32_t(2)); }); })) * 2.0))); }), Value(24.2), G.slow2_2169}; invoke(t27542, NM(1136), SITE(17652), t27543, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27547[] = {S44_18539, a2_18540}; call(G.toilet_7549, undefined, t27547, uint32_t(2)); })});
if (truthy(({ const Value t27548 = S44_18539; ({ const Value t27549[] = {Value(0.4)}; invoke(t27548, NM(124), SITE(17653), t27549, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t27550 = a2_18540; ({ const Value t27551[] = {TX(1182), Value(3.0)}; invoke(t27550, NM(1140), SITE(17654), t27551, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t27552 = a2_18540; ({ const Value t27553[] = {Value(0.0), G.slow2_2169}; invoke(t27552, NM(143), SITE(17655), t27553, uint32_t(2)); }); })});
co_return undefined;
}
Value w1782(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1782(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67534
static Sleeper g1793(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18559 = c[0]; 
Value a2_18560 = ({ const Value t27667 = S44_18559; ({ const Value t27668[] = {({ const Value t27669 = S44_18559; ({ const Value t27670[] = {TX(1172), TX(53), TX(1123), TX(1403)}; invoke(t27669, NM(1137), SITE(17719), t27670, uint32_t(4)); }); }), TX(13)}; invoke(t27667, NM(1138), SITE(17720), t27668, uint32_t(2)); }); }); Value b_18561 = ({ const Value t27671 = S44_18559; ({ const Value t27672[] = {({ const Value t27673 = S44_18559; ({ const Value t27674[] = {TX(1346), TX(1123)}; invoke(t27673, NM(1137), SITE(17721), t27674, uint32_t(2)); }); }), TX(13)}; invoke(t27671, NM(1138), SITE(17722), t27672, uint32_t(2)); }); });
(void)({ const Value t27676 = ({ const Value t27675 = ({ 0.0; undefined; }); set(b_18561, NM(84), t27675, SITE(17723)); t27675; }); set(a2_18560, NM(84), t27676, SITE(17724)); t27676; });
(void)({ const Value t27677 = b_18561; const Value t27679 = get(t27677, NM(7), SITE(17725)); const double t27680 = (num(t27679) - 1.0); set(t27677, NM(7), Value(t27680), SITE(17726)); t27680; });
(void)({ const Value t27681 = S44_18559; ({ const Value t27682[] = {({ const Value t27683 = b_18561; ({ const Value t27684[] = {Value((G.SCOPE_2135 + 1.7)), Value(26.8), G.slow2_2169}; invoke(t27683, NM(1136), SITE(17727), t27684, uint32_t(3)); }); })}; invoke(t27681, NM(453), SITE(17728), t27682, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27685 = a2_18560; ({ const Value t27686[] = {Value((G.SCOPE_2135 - 0.55)), Value(27.35), G.slow2_2169}; invoke(t27685, NM(1136), SITE(17729), t27686, uint32_t(3)); }); })});
(void)({ const double t27687 = 1.0; set(a2_18560, NM(370), Value(t27687), SITE(17730)); t27687; });
(void)(co_await Each{({ const Value t27688 = a2_18560; ({ const Value t27689[] = {TX(1418), ({ const Value t27690 = S44_18559; ({ const Value t27691[] = {Value(9.0), Value(16.0)}; invoke(t27690, NM(126), SITE(17731), t27691, uint32_t(2)); }); })}; invoke(t27688, NM(1140), SITE(17732), t27689, uint32_t(2)); }); })});
(void)({ const double t27692 = (-1.0); set(b_18561, NM(370), Value(t27692), SITE(17733)); t27692; });
(void)(co_await Each{({ const Value t27693 = S44_18559; ({ const Value t27694[] = {({ const Value t27695 = a2_18560; ({ const Value t27696[] = {TX(929), Value(2.6)}; invoke(t27695, NM(1140), SITE(17734), t27696, uint32_t(2)); }); }), ({ const Value t27697 = b_18561; ({ const Value t27698[] = {TX(1133), Value(2.6)}; invoke(t27697, NM(1140), SITE(17735), t27698, uint32_t(2)); }); })}; invoke(t27693, NM(292), SITE(17736), t27694, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27699 = a2_18560; ({ const Value t27700[] = {Value((G.SCOPE_2135 + 0.9)), Value(26.4), G.slow2_2169}; invoke(t27699, NM(1136), SITE(17737), t27700, uint32_t(3)); }); })});
(void)({ const Value t27701 = S44_18559; ({ const Value t27702[] = {({ const Value t27703 = a2_18560; ({ const Value t27704[] = {Value((G.SCOPE_2135 + 2.2)), Value(26.6), G.slow2_2169}; invoke(t27703, NM(1136), SITE(17738), t27704, uint32_t(3)); }); })}; invoke(t27701, NM(453), SITE(17739), t27702, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27705 = b_18561; ({ const Value t27706[] = {Value((G.SCOPE_2135 - 0.55)), Value(27.3), G.slow2_2169}; invoke(t27705, NM(1136), SITE(17740), t27706, uint32_t(3)); }); })});
(void)({ const double t27707 = 1.0; set(b_18561, NM(370), Value(t27707), SITE(17741)); t27707; });
(void)({ const double t27708 = 1.0; set(a2_18560, NM(370), Value(t27708), SITE(17742)); t27708; });
(void)(co_await Each{({ const Value t27709 = S44_18559; ({ const Value t27710[] = {({ const Value t27711 = b_18561; ({ const Value t27712[] = {TX(1418), ({ const Value t27713 = S44_18559; ({ const Value t27714[] = {Value(7.0), Value(12.0)}; invoke(t27713, NM(126), SITE(17743), t27714, uint32_t(2)); }); })}; invoke(t27711, NM(1140), SITE(17744), t27712, uint32_t(2)); }); }), ({ const Value t27715 = a2_18560; ({ const Value t27716[] = {TX(637), Value(8.0)}; invoke(t27715, NM(1140), SITE(17745), t27716, uint32_t(2)); }); })}; invoke(t27709, NM(292), SITE(17746), t27710, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27717 = S44_18559; ({ const Value t27718[] = {({ const Value t27719 = a2_18560; ({ const Value t27720[] = {Value((G.SCOPE_2135 + 4.8)), Value(26.4), G.slow2_2169}; invoke(t27719, NM(1136), SITE(17747), t27720, uint32_t(3)); }); }), ({ const Value t27721 = b_18561; ({ const Value t27722[] = {Value((G.SCOPE_2135 + 3.9)), Value(26.5), G.slow2_2169}; invoke(t27721, NM(1136), SITE(17748), t27722, uint32_t(3)); }); })}; invoke(t27717, NM(292), SITE(17749), t27718, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27723[] = {S44_18559, a2_18560, b_18561, ({ const Value t27724 = S44_18559; ({ const Value t27725[] = {Value(8.0), Value(14.0)}; invoke(t27724, NM(126), SITE(17750), t27725, uint32_t(2)); }); })}; call(G.chat_7562, undefined, t27723, uint32_t(4)); })});
(void)(co_await Each{({ const Value t27726 = S44_18559; ({ const Value t27727[] = {({ const Value t27728 = a2_18560; ({ const Value t27729[] = {TX(1133), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t27728, NM(1140), SITE(17751), t27729, uint32_t(3)); }); }), ({ const Value t27730 = b_18561; ({ const Value t27731[] = {TX(929), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t27730, NM(1140), SITE(17752), t27731, uint32_t(3)); }); })}; invoke(t27726, NM(292), SITE(17753), t27727, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27732 = S44_18559; ({ const Value t27733[] = {({ const Value t27734 = a2_18560; ({ const Value t27735[] = {Value(1.0), G.slow2_2169}; invoke(t27734, NM(143), SITE(17754), t27735, uint32_t(2)); }); }), ({ const Value t27736 = b_18561; ({ const Value t27737[] = {Value(1.0), G.slow2_2169}; invoke(t27736, NM(143), SITE(17755), t27737, uint32_t(2)); }); })}; invoke(t27732, NM(292), SITE(17756), t27733, uint32_t(2)); }); })});
co_return undefined;
}
Value w1793(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1793(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// via 69584
Value f1917(Value t_18940, Value x2_18941, Value z2_18942) { 
return (less(z2_18942, Value(25.42), 1) ? listed({listed({add(t_18940, Value((less(x2_18941, t_18940, 0) ? (-2.12) : 2.12))), Value(24.2)}), listed({add(t_18940, Value((less(x2_18941, t_18940, 0) ? (-2.12) : 2.12))), z2_18942})}) : listed({listed({x2_18941, Value(24.3)})}));
}
// h4 74194
double f1998(double a2_19998, Value b_19999, Value seed2_19984, Value r4_19985, double i_19986, Box* n3_19991) { Globals& G = *now_; 
return (a2_19998 + ({ double t32088 = (num(b_19999) - a2_19998); (t32088 * num(({ const Value t32087[] = {seed2_19984, add(Value(3260.0), get(r4_19985, NM(1291), SITE(20581))), Value(i_19986), (n3_19991->v = Value((num(n3_19991->v) + 1.0)))}; call(G.hash_268, undefined, t32087, uint32_t(4)); }))); }));
}
// one11 74915
Value f2015(Value q2_20212, Value n3_20213, Value z2_20199, Value f3_20020, Value dz_20021, Value id_20193, Value stay_20034, Value X_20195, Value m4_20198, Value carX_20027, Value S44_20191, double come_20204, Value H7_20028, double on14_20205, bool swift_20047, Value r4_20174, double seed2_20202, double half0_20048, Value box11_20016, Value right3_20017, Value yh_20019, double soon2_20040, Value here3_20025, double clear2_20032, Value L5_20015, Value K2_20013, Value cx_20030, Value rain2_20033, Box* SPOT2_20056, Box* drawn2_20044, Value time_20024, Value c2_20014) { 
Value Z7_20214 = add(z2_20199, element(q2_20212, 2.0)); double M7_20215 = (num(f3_20020) / num(add(Z7_20214, dz_20021))); Value key7_20216 = add(id_20193, Value((num(add(n3_20213, Value(1.0))) * 100000000.0))); Value x_20217 = (truthy(stay_20034) ? add(X_20195, Value((num(element(q2_20212, 1.0)) * num(m4_20198)))) : add(carX_20027, Value((num(({ double t32441 = ((num(X_20195) - num(carX_20027)) / num(m4_20198)); add(Value(t32441), element(q2_20212, 1.0)); })) * M7_20215)))); Value in__20218 = ({ const Value t32443 = get(S44_20191, NM(446), SITE(20964)); !truthy(t32443) ? t32443 : Value(({ double t32442 = (num(x_20217) - ((num(element(q2_20212, 3.0)) * M7_20215) / 2.0)); f2005(t32442, add(x_20217, Value(((num(element(q2_20212, 3.0)) * M7_20215) / 2.0))), stay_20034, carX_20027, half0_20048, box11_20016, right3_20017); })); });
Value e_20219 = Value(come_20204); Value k_20220 = undefined;
if (equal(element(q2_20212, 0.0), TX(1804))) {
{
(void)(k_20220 = ({ const Value t32444 = H7_20028; ({ const Value t32445[] = {key7_20216}; invoke(t32444, NM(1318), SITE(20965), t32445, uint32_t(1)); }); }));
(void)({ const Value t32446 = H7_20028; ({ const Value t32447[] = {k_20220, TX(1804), Value(on14_20205), in__20218, Value(swift_20047), get(S44_20191, NM(1314), SITE(20966))}; invoke(t32446, NM(1319), SITE(20967), t32447, uint32_t(6)); }); });
if (!less(get(k_20220, NM(296), SITE(20968)), Value(0.0), 1)) {
return undefined;
}
(void)(e_20219 = Value(({ Value t32448 = get(k_20220, NM(296), SITE(20969)); (num(t32448) * num(get(k_20220, NM(116), SITE(20970)))); })));
}
} else {
(void)(e_20219 = ({ const Value t32449 = H7_20028; ({ const Value t32450[] = {key7_20216, Value(come_20204), in__20218, Value(swift_20047)}; invoke(t32449, NM(589), SITE(20971), t32450, uint32_t(4)); }); }));
}
if (less(e_20219, Value(0.0), 1)) {
(void)({ Value t32452 = element(q2_20212, 0.0); double t32453 = (seed2_20202 + (17.0 * num(add(n3_20213, Value(1.0))))); Value t32454 = element(q2_20212, 3.0); Value t32455 = element(q2_20212, 4.0); Value t32456 = element(q2_20212, 5.0); Value t32457 = e_20219; double t32458 = ({ Value t32451 = element(q2_20212, 6.0); (num(t32451) * num(get(r4_20174, NM(1307), SITE(20972)))); }); Value t32459 = ({ 0.0; undefined; }); Value t32460 = ({ 0.0; undefined; }); Value t32461 = ({ 0.0; undefined; }); f2013(r4_20174, t32452, key7_20216, t32453, Z7_20214, Value(M7_20215), x_20217, t32454, t32455, t32456, t32457, Value(t32458), t32459, t32460, t32461, k_20220, f3_20020, yh_20019, dz_20021, box11_20016, soon2_20040, right3_20017, here3_20025, clear2_20032, L5_20015, H7_20028, K2_20013, cx_20030, stay_20034, rain2_20033, carX_20027, SPOT2_20056, drawn2_20044, time_20024, c2_20014); });
}
return undefined;
}
// function 79576
Value w2117(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_21002 = c.fn->held_()[0]; const Value PY_20935 = c.fn->held_()[1]; const Value z_20927 = c.fn->held_()[2]; const Value z2_20928 = c.fn->held_()[3]; const Value box11_20942 = c.fn->held_()[4]; const Value right3_20943 = c.fn->held_()[5]; const Value c2_20930 = c.fn->held_()[6];  Value p_21003 = c[0]; Value x_21004 = c[1]; Value y_21005 = c[2]; Value __21006 = c[3]; Value k_21007 = c[4]; 
if ((!equal(get(p_21003, NM(271), SITE(21766)), side8_21002) || less(get(p_21003, NM(580), SITE(21767)), Value(0.62), 1))) {
return undefined;
}
Value y2_21008 = ({ const Value t33916[] = {({ const Value t33917[] = {element(get(p_21003, NM(679), SITE(21768)), 0.0), z_20927}; call(PY_20935, undefined, t33917, uint32_t(2)); }), ({ const Value t33918[] = {element(get(p_21003, NM(679), SITE(21769)), 1.0), z2_20928}; call(PY_20935, undefined, t33918, uint32_t(2)); }), get(p_21003, NM(125), SITE(21770))}; call(G.mix3_265, undefined, t33916, uint32_t(3)); }); double w_21009 = (num(get(p_21003, NM(1013), SITE(21771))) * num(k_21007)); double h4_21010 = ({ double t33922 = ((({ double t33919 = (0.9 + (2.2 * num(get(p_21003, NM(580), SITE(21772))))); Jmin(t33919, (num(get(p_21003, NM(1013), SITE(21773))) * 0.16)); }) * num(k_21007)) * 0.62); double t33923 = ((num(y_21005) - num(({ const Value t33920[] = {element(get(p_21003, NM(552), SITE(21774)), 0.0), z_20927}; call(PY_20935, undefined, t33920, uint32_t(2)); }))) / 1.35); Jmin(Jmin(t33922, t33923), ((num(y2_21008) - num(({ const Value t33921[] = {element(get(p_21003, NM(679), SITE(21775)), 0.0), z_20927}; call(PY_20935, undefined, t33921, uint32_t(2)); }))) / 1.35)); });
if (((((h4_21010 < 0.35) || ({ Value t33924 = add(x_21004, Value(w_21009)); less(t33924, get(box11_20942, NM(7), SITE(21776)), 0); })) || less(x_21004, right3_20943, 1)) || (std::fabs((num(y2_21008) - num(y_21005))) > (w_21009 * 0.6)))) {
return undefined;
}

(void)({ const Value t33925 = c2_20930; ({ const Value t33926[] = {x_21004, y_21005}; invoke(t33925, NM(326), SITE(21777), t33926, uint32_t(2)); }); });
for (Walk t33927(listed({listed({Value(0.16), Value(0.62)}), listed({Value(0.38), Value((0.95 + (0.3 * num(get(p_21003, NM(580), SITE(21778))))))}), listed({Value(0.62), Value(0.7)}), listed({Value(0.84), Value(0.52)})})); t33927.next();) { const Value t33928 = listOf(t33927.now()); Value u_21013 = element(t33928, 0.0); Value v_21014 = element(t33928, 1.0);
(void)({ const Value t33929 = c2_20930; ({ const Value t33930[] = {add(x_21004, Value((num(u_21013) * w_21009))), Value(({ Value t33931 = f2118(u_21013, y_21005, y2_21008); (num(t33931) - (num(v_21014) * h4_21010)); }))}; invoke(t33929, NM(276), SITE(21779), t33930, uint32_t(2)); }); });
}
(void)({ const Value t33932 = c2_20930; ({ const Value t33933[] = {add(x_21004, Value(w_21009)), y2_21008}; invoke(t33932, NM(276), SITE(21780), t33933, uint32_t(2)); }); });
for (Walk t33934(listed({listed({Value(0.78), Value(0.5)}), listed({Value(0.5), Value((0.72 + (0.4 * num(get(p_21003, NM(580), SITE(21781))))))}), listed({Value(0.24), Value(0.5)})})); t33934.next();) { const Value t33935 = listOf(t33934.now()); Value u_21015 = element(t33935, 0.0); Value v_21016 = element(t33935, 1.0);
(void)({ const Value t33936 = c2_20930; ({ const Value t33937[] = {add(x_21004, Value((num(u_21015) * w_21009))), ({ Value t33938 = f2118(u_21015, y_21005, y2_21008); add(t33938, Value((num(v_21016) * h4_21010))); })}; invoke(t33936, NM(276), SITE(21782), t33937, uint32_t(2)); }); });
}
(void)({ const Value t33939 = c2_20930; invoke(t33939, NM(277), SITE(21783), nullptr, uint32_t(0)); });
return undefined;
}
// function 80185
Value w2155(const Call& c) { (void)c;   const Value R6_21217 = c.fn->held_()[0]; const Value a2_21218 = c.fn->held_()[1]; const Value b_21219 = c.fn->held_()[2];  Value i_21232 = c[0]; 
Value X_21233 = ({ Value t34314 = get(R6_21217, NM(613), SITE(22114)); add(t34314, Value((num(i_21232) * num(get(R6_21217, NM(1422), SITE(22115)))))); });
return Value((less(X_21233, a2_21218, 3) && less(X_21233, b_21219, 2)));
}
// pole3 80531
Value f2234(Value z_21586, Value X_21587, double high4_21588, double arm3_21589, Value out10_21562, Value f3_21571, Value dz_21572, Value PX_21564, Value PY_21565, Value world_21566, Value mixc18_21568, Value L5_21569, Value kind3_21577, Value smear_21576, Value css12_21567, Value c2_21563, Value BLACK23_21573, Value now5_21582) { 
return ({ const Value t34816 = out10_21562; ({ const Value t34817[] = {listed({z_21586, Value(function(w2235, "", 0, {f3_21571, z_21586, dz_21572, PX_21564, X_21587, PY_21565, world_21566, mixc18_21568, L5_21569, kind3_21577, smear_21576, css12_21567, c2_21563, Value(high4_21588), Value(arm3_21589), BLACK23_21573, now5_21582}, 2))})}; invoke(t34816, NM(2), SITE(22447), t34817, uint32_t(1)); }); });
}
// function 81032
Value w2257(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_21685 = c.fn->held_()[0];  Value o_21895 = c[0]; 
return ({ const Value t35539[] = {({ const Value t35540 = L5_21685; ({ const Value t35541[] = {o_21895}; invoke(t35540, NM(193), SITE(22646), t35541, uint32_t(1)); }); }), ({ const Value t35542[] = {({ const Value t35543 = L5_21685; ({ const Value t35544[] = {o_21895}; invoke(t35543, NM(66), SITE(22647), t35544, uint32_t(1)); }); }), get(L5_21685, NM(349), SITE(22648)), Value(0.34)}; call(G.mixc3_2579, undefined, t35542, uint32_t(3)); }), Value((0.85 * num(get(L5_21685, NM(1447), SITE(22649)))))}; call(G.mixc3_2579, undefined, t35539, uint32_t(3)); });
}
// function 83913
Value w2372(const Call& c) { (void)c;   const Value l_23184 = c.fn->held_()[0];  Value v2_23225 = c[0]; Value i_23226 = c[1]; 
return Value(({ double t38966 = (2.0 * num(v2_23225)); (t38966 - num(element(element(l_23184, (num(lengthOf(l_23184, SITE(24776))) - 3.0)), i_23226))); }));
}
// box_ 84566
Value f2438(Value x_23682, Value yy_23683, Value ww_23684, Value hh_23685, Box* c2_22179, Box* X_23660, double m3_23659, Box* y_23661) { 
return ({ const Value t40613 = c2_22179->v; ({ const Value t40614[] = {({ Value t40615 = X_23660->v; add(t40615, Value((num(x_23682) * m3_23659))); }), Value(({ Value t40616 = y_23661->v; (num(t40616) - (num(add(yy_23683, hh_23685)) * m3_23659)); })), Value((num(ww_23684) * m3_23659)), Value((num(hh_23685) * m3_23659))}; invoke(t40613, NM(120), SITE(25772), t40614, uint32_t(4)); }); });
}
Value w2438(const Call& c) { (void)c; Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_23660 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_23659 = num(c.fn->held_()[2]); Box* y_23661 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2438(c[0], c[1], c[2], c[3], c2_22179, X_23660, m3_23659, y_23661)); }
// outdoors 85849
Value f2509(Value f4_24215, Box* inTunnel_22297, Box* tunnels_22333, Box* c2_22179, Value box11_22180, Box* right3_22214, Box* bot_22213, Box* X0_22315, Box* X1_22316, Box* PX_22215, Box* PY_22216, Value world_22181, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Box* yh_22212, Box* H0_22209) { 
Value l_24216 = (truthy(inTunnel_22297->v) ? Value(array()) : ({ const Value t41741 = ({ const Value t41739 = ({ const Value t41737 = tunnels_22333->v; ({ const Value t41738[] = {Value(function(w2510, "", 1, {}, 2))}; invoke(t41737, NM(70), SITE(26409), t41738, uint32_t(1)); }); }); ({ const Value t41740[] = {Value(function(w2511, "", 1, {Value(reinterpret_cast<uint64_t>(X0_22315), 0), Value(reinterpret_cast<uint64_t>(X1_22316), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), world_22181, Value(reinterpret_cast<uint64_t>(carX_22210), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0)}, 2))}; invoke(t41739, NM(16), SITE(26410), t41740, uint32_t(1)); }); }); ({ const Value t41742[] = {Value(function(w2512, "", 1, {}, 2))}; invoke(t41741, NM(70), SITE(26411), t41742, uint32_t(1)); }); }));
if (!truthy(lengthOf(l_24216, SITE(26412)))) {
return ({ call(f4_24215, undefined, nullptr, uint32_t(0)); undefined; });
}
(void)({ const Value t41743 = c2_22179->v; invoke(t41743, NM(35), SITE(26413), nullptr, uint32_t(0)); });
(void)({ const Value t41744 = c2_22179->v; invoke(t41744, NM(119), SITE(26414), nullptr, uint32_t(0)); });
(void)({ const Value t41745 = c2_22179->v; ({ const Value t41746[] = {get(box11_22180, NM(7), SITE(26415)), get(box11_22180, NM(8), SITE(26416))}; invoke(t41745, NM(326), SITE(26417), t41746, uint32_t(2)); }); });
(void)({ const Value t41747 = c2_22179->v; ({ const Value t41748[] = {right3_22214->v, get(box11_22180, NM(8), SITE(26418))}; invoke(t41747, NM(276), SITE(26419), t41748, uint32_t(2)); }); });
(void)({ const Value t41749 = c2_22179->v; ({ const Value t41750[] = {right3_22214->v, add(bot_22213->v, Value(2.0))}; invoke(t41749, NM(276), SITE(26420), t41750, uint32_t(2)); }); });
(void)({ const Value t41751 = c2_22179->v; ({ const Value t41752[] = {get(box11_22180, NM(7), SITE(26421)), add(bot_22213->v, Value(2.0))}; invoke(t41751, NM(276), SITE(26422), t41752, uint32_t(2)); }); });
(void)({ const Value t41753 = c2_22179->v; invoke(t41753, NM(277), SITE(26423), nullptr, uint32_t(0)); });
for (Walk t41754(l_24216); t41754.next();) { Value q2_24220 = t41754.now();
{
(void)({ const Value t41755 = c2_22179->v; ({ const Value t41756[] = {element(element(q2_24220, 0.0), 0.0), add(bot_22213->v, Value(2.0))}; invoke(t41755, NM(326), SITE(26424), t41756, uint32_t(2)); }); });
(void)({ const Value t41757 = c2_22179->v; ({ const Value t41758[] = {element(element(q2_24220, (num(lengthOf(q2_24220, SITE(26425))) - 1.0)), 0.0), add(bot_22213->v, Value(2.0))}; invoke(t41757, NM(276), SITE(26426), t41758, uint32_t(2)); }); });
{ double i_24221 = (num(lengthOf(q2_24220, SITE(26427))) - 1.0);
for (; (i_24221 >= 0.0); (i_24221 = (i_24221 - 1.0))) {
(void)({ const Value t41760 = c2_22179->v; ({ const Value t41761[] = {element(element(q2_24220, i_24221), 0.0), element(element(q2_24220, i_24221), 1.0)}; invoke(t41760, NM(276), SITE(26428), t41761, uint32_t(2)); }); });
} }
(void)({ const Value t41762 = c2_22179->v; invoke(t41762, NM(277), SITE(26429), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41763 = c2_22179->v; invoke(t41763, NM(121), SITE(26430), nullptr, uint32_t(0)); });
(void)call(f4_24215, undefined, nullptr, uint32_t(0));
(void)({ const Value t41764 = c2_22179->v; invoke(t41764, NM(40), SITE(26431), nullptr, uint32_t(0)); });
return undefined;
}
// laneTxt 86108
Value f2531(Value t_24366, Value x_24367, Value y_24368, Value col_24369, Value size2_24370, Value w2_24371, Box* c2_22179) { Globals& G = *now_; 
(void)({ Value t42113 = c2_22179->v; ({ const Value t42112 = ({ const Value t42111[] = {size2_24370, w2_24371}; call(G.F_31, undefined, t42111, uint32_t(2)); }); set(t42113, NM(26), t42112, SITE(26621)); t42112; }); });
(void)({ const Value t42114 = TX(11); set(c2_22179->v, NM(31), t42114, SITE(26622)); t42114; });
(void)({ const Value t42115 = col_24369; set(c2_22179->v, NM(27), t42115, SITE(26623)); t42115; });
(void)({ const Value t42116 = c2_22179->v; ({ const Value t42117[] = {t_24366, x_24367, y_24368}; invoke(t42116, NM(33), SITE(26624), t42117, uint32_t(3)); }); });
(void)({ const Value t42118 = TX(13); set(c2_22179->v, NM(31), t42118, SITE(26625)); t42118; });
return undefined;
}
Value w2531(const Call& c) { (void)c; Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2531(c[0], c[1], c[2], c[3], c[4], c[5], c2_22179)); }
// function 82891
Value w2651(const Call& c) { (void)c;   Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box11_22180 = c.fn->held_()[2]; Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value b_25009 = c[0]; Value i_25010 = c[1]; Value l_25011 = c[2]; 
return Value(((equal(({ const Value t43559 = l_25011; ({ const Value t43560[] = {b_25009}; invoke(t43559, NM(229), SITE(27525), t43560, uint32_t(1)); }); }), i_25010) && ({ Value t43563 = ({ Value t43561 = get(b_25009, NM(103), SITE(27526)); add(t43561, get(b_25009, NM(295), SITE(27527))); }); less(t43563, Value((num(s2_22202->v) - (({ double t43562 = ((num(carX_22210->v) - num(get(box11_22180, NM(7), SITE(27528)))) + 60.0); (t43562 * num(add(get(b_25009, NM(57), SITE(27529)), dz_22192->v))); }) / num(f3_22200->v)))), 1); })) && ({ double t43566 = ({ Value t43564 = get(b_25009, NM(103), SITE(27530)); (num(t43564) - num(get(b_25009, NM(295), SITE(27531)))); }); less(Value(t43566), add(s2_22202->v, Value((({ double t43565 = ((num(right3_22214->v) - num(carX_22210->v)) + 60.0); (t43565 * num(add(get(b_25009, NM(57), SITE(27532)), dz_22192->v))); }) / num(f3_22200->v)))), 0); })));
}
// function 86455
Value w2704(const Call& c) { (void)c;   const Value sign4_22439 = c.fn->held_()[0]; const Value i_25267 = c.fn->held_()[1]; Box* hot3_22431 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_22181 = c.fn->held_()[3]; Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value box11_22180 = c.fn->held_()[7]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* board10_22437 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st6_22182 = c.fn->held_()[13]; Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[83].b);   
return f2532(i_25267, hot3_22431->v, world_22181, f3_22200, dz_22192, PX_22215, box11_22180, right3_22214, L5_22237, c2_22179, near14_22331, board10_22437, st6_22182, PY_22216, line10_22276, pale2_22275, smear_22281, RG_22193, land3_22197, carX_22210, s2_22202, yh_22212, H0_22209, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, v_22189, vel_22188, k_22199, bot_22213, X0_22315, X1_22316, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, clearOf_22338, kit__22287);
}
// lay6 86851
Value f2712(Value q2_25331, Value dir_25295, double up6_25313, double lean6_25314, Value x_25302, double y_25303) { 
(void)({ const Value t43864 = q2_25331; ({ const Value t43865[] = {dir_25295, Value(up6_25313), Value(lean6_25314), Value(1.0), x_25302, Value(y_25303)}; invoke(t43864, NM(1536), SITE(27739), t43865, uint32_t(6)); }); });
(void)({ const bool t43866 = true; set(q2_25331, NM(1263), Value(t43866), SITE(27740)); t43866; });
return undefined;
}
// dim15 88582
Value f2755(Value q2_25580, Value css12_25562, Value mixc18_25563, Value K2_25556, Value o_25560, Value L5_25564) { 
return ({ const Value t44442[] = {({ const Value t44443[] = {({ const Value t44444 = K2_25556; ({ const Value t44445[] = {get(o_25560, NM(522), SITE(28177)), ({ const Value t44446 = L5_25564; ({ const Value t44447[] = {q2_25580}; invoke(t44446, NM(193), SITE(28178), t44447, uint32_t(1)); }); })}; invoke(t44444, NM(372), SITE(28179), t44445, uint32_t(2)); }); }), get(L5_25564, NM(104), SITE(28180)), Value((0.2 + (0.5 * (1.0 - num(get(L5_25564, NM(502), SITE(28181)))))))}; call(mixc18_25563, undefined, t44443, uint32_t(3)); })}; call(css12_25562, undefined, t44442, uint32_t(1)); });
}
Value w2755(const Call& c) { (void)c; const Value css12_25562 = c.fn->held_()[0]; const Value mixc18_25563 = c.fn->held_()[1]; const Value K2_25556 = c.fn->held_()[2]; const Value o_25560 = c.fn->held_()[3]; const Value L5_25564 = c.fn->held_()[4]; return Value(f2755(c[0], css12_25562, mixc18_25563, K2_25556, o_25560, L5_25564)); }
// rough 90252
Value f2786(Value a2_25718, Value i_25719, Value o_25694) { Globals& G = *now_; 
return add(a2_25718, Value((0.016 * (num(({ const Value t44767[] = {get(o_25694, NM(516), SITE(28418)), add(Value(20.0), i_25719)}; call(G.hash_268, undefined, t44767, uint32_t(2)); })) - 0.5))));
}
// h4 91563
Value f2826(double n3_26000, Value sd_25994, double b_25995) { Globals& G = *now_; 
return ({ const Value t45277[] = {sd_25994, Value(1902.0), Value(((b_25995 * 40.0) + n3_26000))}; call(G.hash_268, undefined, t45277, uint32_t(3)); });
}
// pinewood 92129
Value f2867(Value K2_26330, Value n3_26331, Value z_26332, Value i0_26333, Value N8_26334, Value x02_26335, Value dx_26336, Value SP_26337, Value Y_26338) { Globals& G = *now_; 
const Value t45942 = K2_26330; needObject(t45942); Value c2_26339 = get(t45942, NM(186), SITE(29123)); Value css12_26340 = get(t45942, NM(479), SITE(29124)); Value L5_26341 = get(t45942, NM(207), SITE(29125)); Value sd_26342 = get(get(K2_26330, NM(515), SITE(29126)), NM(516), SITE(29127)); double m3_26343 = ({ Value t45943 = get(K2_26330, NM(116), SITE(29128)); (num(t45943) / num(add(z_26332, get(K2_26330, NM(517), SITE(29129))))); }); Value on14_26344 = ({ const Value t45944[] = {K2_26330, TX(2104)}; call(G.share3_2917, undefined, t45944, uint32_t(2)); }); Value d_26345 = Value(array());
{ double i_26346 = 0.0;
for (; less(Value(i_26346), N8_26334, 0); (i_26346 = (i_26346 + 1.0))) {
{
double X_26347 = (num(add(i0_26333, Value(i_26346))) * num(dx_26336));
(void)({ const Value t45946 = d_26345; ({ const Value t45947[] = {((less(({ const Value t45951[] = {Value(X_26347)}; call(on14_26344, undefined, t45951, uint32_t(1)); }), Value(0.9), 1) && ({ Value t45954 = element(Y_26338, i_26346); less(t45954, ({ const Value t45952 = K2_26330; ({ const Value t45953[] = {add(get(G.LEVEL5_2906, NM(1656), SITE(29130)), Value(1.0)), z_26332}; invoke(t45952, NM(524), SITE(29131), t45953, uint32_t(2)); }); }), 0); })) ? add(({ Value t45950 = ({ const Value t45948[] = {sd_26342, add(Value(1820.0), n3_26331), Value((X_26347 / (num(z_26332) * 0.34)))}; call(G.noise_269, undefined, t45948, uint32_t(3)); }); add(t45950, Value((0.5 * num(({ const Value t45949[] = {sd_26342, add(Value(1825.0), n3_26331), Value((X_26347 / (num(z_26332) * 0.1)))}; call(G.noise_269, undefined, t45949, uint32_t(3)); }))))); }), Value(0.24)) : Value(0.0))}; invoke(t45946, NM(2), SITE(29132), t45947, uint32_t(1)); }); });
}
} }
(void)({ const Value t45955 = c2_26339; invoke(t45955, NM(119), SITE(29133), nullptr, uint32_t(0)); });
(void)({ const Value t45956[] = {N8_26334, Value(function(w2868, "", 1, {d_26345}, 2)), Value(function(w2869, "", 2, {c2_26339, x02_26335, SP_26337, Y_26338, d_26345, sd_26342, i0_26333, Value(m3_26343), K2_26330, z_26332}, 2))}; call(G.runs_2932, undefined, t45956, uint32_t(3)); });
(void)({ const Value t45964 = ({ const Value t45957[] = {({ const Value t45958 = K2_26330; ({ const Value t45959[] = {z_26332, ({ const Value t45960 = K2_26330; ({ const Value t45961[] = {({ const Value t45962 = L5_26341; ({ const Value t45963[] = {listed({Value(69.0), Value(82.0), Value(56.0)})}; invoke(t45962, NM(193), SITE(29134), t45963, uint32_t(1)); }); }), Value(0.45)}; invoke(t45960, NM(512), SITE(29135), t45961, uint32_t(2)); }); })}; invoke(t45958, NM(372), SITE(29136), t45959, uint32_t(2)); }); })}; call(css12_26340, undefined, t45957, uint32_t(1)); }); set(c2_26339, NM(27), t45964, SITE(29137)); t45964; });
(void)({ const Value t45965 = c2_26339; invoke(t45965, NM(204), SITE(29138), nullptr, uint32_t(0)); });
return undefined;
}
// r4 92147
Value f2871(double q3_26377, Value sd_26364, Box* g_26368, Value n3_26354) { Globals& G = *now_; 
return ({ const Value t46038[] = {sd_26364, Value((1830.0 + q3_26377)), g_26368->v, n3_26354}; call(G.hash_268, undefined, t46038, uint32_t(4)); });
}
// function 92409
Value w2893(const Call& c) { Globals& G = *now_; (void)c;   const Value z_26496 = c.fn->held_()[0]; const double X_26494 = num(c.fn->held_()[1]); const Value w_26495 = c.fn->held_()[2];  Value q2_26497 = c[0]; 
return Value(((({ Value t46260 = get(q2_26497, NM(522), SITE(29315)); less(t46260, Value((num(z_26496) - 25.0)), 1); }) && ({ Value t46263 = add(Value(X_26494), w_26495); less(t46263, Value(({ Value t46262 = get(q2_26497, NM(103), SITE(29316)); (num(t46262) - num(({ Value t46261 = G.HALF3_2941; element(t46261, get(q2_26497, NM(603), SITE(29317))); }))); })), 1); })) && less(Value(X_26494), ({ Value t46265 = get(q2_26497, NM(103), SITE(29318)); add(t46265, ({ Value t46264 = G.HALF3_2941; element(t46264, get(q2_26497, NM(603), SITE(29319))); })); }), 0)));
}
// function 92617
Value w2918(const Call& c) { (void)c;   const double a2_26625 = num(c.fn->held_()[0]); const double e_26629 = num(c.fn->held_()[1]); const double b_26626 = num(c.fn->held_()[2]); const double h4_26628 = num(c.fn->held_()[3]); const double W9_26627 = num(c.fn->held_()[4]);  Value __26630 = c[0]; Value k_26631 = c[1]; 
return listed({listed({Value(((a2_26625 - 0.4) + ((e_26629 * num(add(k_26631, Value(1.0)))) / 5.0))), Value((b_26626 + ((h4_26628 * num(add(k_26631, Value(1.0)))) / 5.0)))}), listed({Value((((a2_26625 + W9_26627) + 0.4) - ((e_26629 * num(add(k_26631, Value(1.0)))) / 5.0))), Value((b_26626 + ((h4_26628 * num(add(k_26631, Value(1.0)))) / 5.0)))})});
}
// function 97185
Value w2957(const Call& c) { (void)c;     Value a2_26954 = c[0]; Value b_26955 = c[1]; 
return Value(({ Value t47383 = lengthOf(b_26955, SITE(29908)); (num(t47383) - num(lengthOf(a2_26954, SITE(29909)))); }));
}
// function 101860
Value w3152(const Call& c) { (void)c;     Value q2_28378 = c[0]; 
return Value((truthy(get(q2_28378, NM(342), SITE(31739))) ? 1.0 : 0.0));
}
// airboat 110935
Value f3309(Value K2_29930, Value P15_29931, Value mat5_29932, Value seed2_29933, Value run9_29934, bool on14_29935) { Globals& G = *now_; 
const Value t53603 = K2_29930; needObject(t53603); Value c2_29936 = get(t53603, NM(186), SITE(33563)); Value css12_29937 = get(t53603, NM(479), SITE(33564)); Value time_29938 = get(t53603, NM(507), SITE(33565));
(void)({ const Value t53604 = P15_29931; ({ const Value t53605[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.8)), Value(0.55)}), listed({Value(2.3), Value(0.6)}), listed({Value(2.7), Value(0.7), Value(2.9), Value(0.95)}), listed({Value(2.4), Value(0.1), Value(1.8), Value(0.05)})}), ({ const Value t53606[] = {({ Value t53607 = listed({listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(96.0), Value(140.0), Value(112.0)}), listed({Value(176.0), Value(92.0), Value(72.0)})}); element(t53607, Jmod(num(seed2_29933), 3.0)); })}; call(mat5_29932, undefined, t53606, uint32_t(1)); })}; invoke(t53604, NM(722), SITE(33566), t53605, uint32_t(2)); }); });
(void)({ const Value t53608 = P15_29931; ({ const Value t53609[] = {listed({listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.2)), Value(1.7)}), listed({Value((-0.3)), Value(1.7)}), listed({Value((-0.3)), Value(0.6)})}), listed({listed({Value(0.3), Value(0.6)}), listed({Value(0.3), Value(1.1)}), listed({Value(1.1), Value(1.1)}), listed({Value(1.1), Value(0.6)})})}), ({ const Value t53610[] = {listed({Value(80.0), Value(84.0), Value(86.0)})}; call(mat5_29932, undefined, t53610, uint32_t(1)); }), Value(1.2)}; invoke(t53608, NM(210), SITE(33567), t53609, uint32_t(3)); }); });
(void)({ const Value t53611 = P15_29931; ({ const Value t53612[] = {Value((-2.2)), Value(0.6), Value(0.8), Value(1.0), ({ const Value t53613[] = {listed({Value(70.0), Value(72.0), Value(74.0)})}; call(mat5_29932, undefined, t53613, uint32_t(1)); })}; invoke(t53611, NM(488), SITE(33568), t53612, uint32_t(5)); }); });
(void)({ const Value t53614 = c2_29936; invoke(t53614, NM(119), SITE(33569), nullptr, uint32_t(0)); });
(void)({ const Value t53615 = c2_29936; ({ const Value t53616[] = {({ const Value t53617 = P15_29931; ({ const Value t53618[] = {Value((-2.3))}; invoke(t53617, NM(481), SITE(33570), t53618, uint32_t(1)); }); }), ({ const Value t53619 = P15_29931; ({ const Value t53620[] = {Value(1.7)}; invoke(t53619, NM(485), SITE(33571), t53620, uint32_t(1)); }); }), Value((0.26 * num(get(P15_29931, NM(302), SITE(33572))))), Value((1.12 * num(get(P15_29931, NM(302), SITE(33573))))), Value(0.0), Value(0.0), Value(G.TAU44_3433)}; invoke(t53615, NM(324), SITE(33574), t53616, uint32_t(7)); }); });
(void)({ const Value t53621 = get(P15_29931, NM(190), SITE(33575)); set(c2_29936, NM(289), t53621, SITE(33576)); t53621; });
(void)({ const Value t53627 = ({ const Value t53622[] = {({ const Value t53623 = K2_29930; ({ const Value t53624[] = {({ const Value t53625 = get(K2_29930, NM(207), SITE(33577)); ({ const Value t53626[] = {listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t53625, NM(193), SITE(33578), t53626, uint32_t(1)); }); }), get(get(K2_29930, NM(207), SITE(33579)), NM(104), SITE(33580)), Value(0.1)}; invoke(t53623, NM(480), SITE(33581), t53624, uint32_t(3)); }); }), Value((on14_29935 ? 0.5 : 0.18))}; call(css12_29937, undefined, t53622, uint32_t(2)); }); set(c2_29936, NM(27), t53627, SITE(33582)); t53627; });
(void)({ const Value t53628 = c2_29936; invoke(t53628, NM(204), SITE(33583), nullptr, uint32_t(0)); });
(void)({ const Value t53629 = c2_29936; invoke(t53629, NM(291), SITE(33584), nullptr, uint32_t(0)); });
if (!on14_29935) {
(void)({ const Value t53630 = P15_29931; ({ const Value t53631[] = {listed({listed({listed({Value((-2.3)), Value(0.7)}), listed({Value((-2.3)), Value(2.7)})})}), ({ const Value t53632[] = {listed({Value(150.0), Value(110.0), Value(74.0)})}; call(mat5_29932, undefined, t53632, uint32_t(1)); }), Value(1.4)}; invoke(t53630, NM(210), SITE(33585), t53631, uint32_t(3)); }); });
}
(void)({ const Value t53633 = P15_29931; ({ const Value t53634[] = {listed({listed({Value((-2.9)), Value(0.9)}), listed({Value((-3.2)), Value(0.9)}), listed({Value((-3.2)), Value(2.5)}), listed({Value((-2.9)), Value(2.5)})}), ({ const Value t53635[] = {listed({Value(210.0), Value(84.0), Value(72.0)})}; call(mat5_29932, undefined, t53635, uint32_t(1)); })}; invoke(t53633, NM(487), SITE(33586), t53634, uint32_t(2)); }); });
if (on14_29935) {
{
(void)({ const Value t53636 = P15_29931; ({ const Value t53637[] = {Value((-0.7)), Value(2.5), Value(0.15), ({ const Value t53638[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_29932, undefined, t53638, uint32_t(1)); }), Value(false)}; invoke(t53636, NM(349), SITE(33587), t53637, uint32_t(5)); }); });
(void)({ const Value t53639 = P15_29931; ({ const Value t53640[] = {Value((-0.95)), Value(1.7), Value(0.5), Value(0.7), ({ const Value t53641[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; call(mat5_29932, undefined, t53641, uint32_t(1)); }), Value(false)}; invoke(t53639, NM(488), SITE(33588), t53640, uint32_t(6)); }); });
for (Walk t53642(listed({Value(0.55), Value(0.95)})); t53642.next();) { Value x_29939 = t53642.now();
{
(void)({ const Value t53643 = P15_29931; ({ const Value t53644[] = {x_29939, Value(1.85), Value(0.14), ({ const Value t53645[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_29932, undefined, t53645, uint32_t(1)); }), Value(false)}; invoke(t53643, NM(349), SITE(33589), t53644, uint32_t(5)); }); });
(void)({ const Value t53646 = P15_29931; ({ const Value t53647[] = {Value((num(x_29939) - 0.18)), Value(1.1), Value(0.36), Value(0.62), ({ const Value t53648[] = {({ Value t53649 = G.SHADE_3441; element(t53649, Jmod(num(add(seed2_29933, Value((less(x_29939, Value(0.6), 1) ? 1.0 : 0.0)))), 6.0)); })}; call(mat5_29932, undefined, t53648, uint32_t(1)); }), Value(false)}; invoke(t53646, NM(488), SITE(33590), t53647, uint32_t(6)); }); });
}
}
(void)({ const Value t53650 = P15_29931; ({ const Value t53651[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.7)}), listed({Value((-13.0)), Value(0.4)}), listed({Value((-13.0)), Value(0.0)})}), ({ const Value t53652[] = {({ const Value t53653 = K2_29930; ({ const Value t53654[] = {get(get(K2_29930, NM(207), SITE(33591)), NM(506), SITE(33592)), G.WHITE17_3434, Value((0.5 * num(get(get(K2_29930, NM(207), SITE(33593)), NM(502), SITE(33594)))))}; invoke(t53653, NM(480), SITE(33595), t53654, uint32_t(3)); }); }), Value(0.5)}; call(css12_29937, undefined, t53652, uint32_t(2)); }), Value(false)}; invoke(t53650, NM(487), SITE(33596), t53651, uint32_t(3)); }); });
}
}
(void)({ run9_29934; undefined; });
(void)({ time_29938; undefined; });
return undefined;
}
// r4 111623
Value f3320(Value n3_29997, Value world_29969, Box* i_29993) { Globals& G = *now_; 
return ({ const Value t53729[] = {get(world_29969, NM(516), SITE(33666)), add(Value(2300.0), n3_29997), i_29993->v}; call(G.hash_268, undefined, t53729, uint32_t(3)); });
}
Value w3320(const Call& c) { (void)c; const Value world_29969 = c.fn->held_()[0]; Box* i_29993 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3320(c[0], world_29969, i_29993)); }
// mirror7 117172
Value f3441(Value K2_31012, Value Q6_31013, Value D11_31014, double X_31015, Value z_31016, Value o_31017) { 
Value g_31018 = ({ const Value t56159 = Q6_31013; ({ const Value t56160[] = {Value(X_31015)}; invoke(t56159, NM(611), SITE(35045), t56160, uint32_t(1)); }); }); double w_31019 = (num(g_31018) - num(get(o_31017, NM(397), SITE(35046))));
(void)({ Value t56162 = ({ Obj* t56161 = object(1); copyInto(t56161, D11_31014); Value{t56161}; }); double t56163 = ((2.0 * w_31019) - num(g_31018)); f3436(K2_31012, Q6_31013, t56162, Value(X_31015), z_31016, Value(t56163), made(SHAPE(552), {Value(true), Value(0.34), Value(1.0)})); });
return undefined;
}
// edge8 117235
Value f3452(double d2_31099, double n3_31087, double i0_31086, double dx_31085, Value ys_31089, Value c2_31078, double top3_31088, Value Q6_31074, Value z_31075, Value bottom2_31092, Value PX_31081) { Globals& G = *now_; 
{ double i_31100 = 0.0;
for (; (i_31100 < n3_31087); (i_31100 = (i_31100 + 1.0))) {
{
double X_31101 = ((i0_31086 + i_31100) * dx_31085); Value y_31102 = element(ys_31089, i_31100);
(void)({ const Value t56329 = c2_31078; const Value t56330 = element(t56329, (truthy(i_31100) ? TX(257) : TX(258))); ({ const Value t56331[] = {f3451(i_31100, PX_31081, i0_31086, dx_31085, z_31075), (less(y_31102, Value(top3_31088), 2) ? Value(top3_31088) : (less(({ const Value t56333 = Q6_31074; ({ const Value t56334[] = {Value(X_31101), z_31075}; invoke(t56333, NM(491), SITE(35163), t56334, uint32_t(2)); }); }), Value(0.0), 0) ? bottom2_31092 : Value((num(y_31102) - (d2_31099 * (1.0 + (0.7 * num(({ const Value t56332[] = {get(Q6_31074, NM(516), SITE(35162)), Value(7201.0), Value((X_31101 / (9.0 + (num(z_31075) * 0.04))))}; call(G.noise_269, undefined, t56332, uint32_t(3)); })))))))))}; call(t56330, t56329, t56331, uint32_t(2)); }); });
}
} }
return undefined;
}
// flood 117935
Value f3537(Value K2_31564, Value Q6_31565, Value U2_31566, Value X_31567, Value r4_31568) { Globals& G = *now_; 
if (truthy(get(K2_31564, NM(1728), SITE(35819)))) {
return ({ const Value t57457[] = {K2_31564, Q6_31565, TX(2332), G.flood_7864, X_31567, Value(57.6), Value((less(r4_31568, Value(0.5), 0) ? 0.0 : 1.0)), Value(36.0), Value(18.0)}; call(G.still6_3738, undefined, t57457, uint32_t(9)); });
}
const Value t57459 = listOf(({ const Value t57458[] = {K2_31564, Q6_31565, U2_31566, X_31567, Value(57.6)}; call(G.spot3_3739, undefined, t57458, uint32_t(5)); })); Value P15_31569 = element(t57459, 0.0); Value m3_31570 = element(t57459, 1.0); Value t_31571 = element(t57459, 2.0); const Value t57460 = K2_31564; needObject(t57460); Value c2_31572 = get(t57460, NM(186), SITE(35820)); Value time_31573 = get(t57460, NM(507), SITE(35821)); double d_31574 = (less(r4_31568, Value(0.5), 0) ? 1.0 : (-1.0)); double y_31575 = 11.0;
(void)({ const Value t57461 = P15_31569; ({ const Value t57462[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(y_31575)})})}), ({ const Value t57463[] = {listed({Value(112.0), Value(118.0), Value(124.0)})}; call(t_31571, undefined, t57463, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(m3_31570))))}; invoke(t57461, NM(210), SITE(35822), t57462, uint32_t(3)); }); });
(void)({ const Value t57464 = P15_31569; ({ const Value t57465[] = {Value((-1.1)), Value((y_31575 - 0.1)), Value(2.2), Value(0.7), ({ const Value t57466[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_31571, undefined, t57466, uint32_t(1)); }), Value(true)}; invoke(t57464, NM(488), SITE(35823), t57465, uint32_t(6)); }); });
Value g_31576 = ({ const Value t57467 = c2_31572; ({ const Value t57468[] = {({ const Value t57469 = P15_31569; ({ const Value t57470[] = {Value(0.0)}; invoke(t57469, NM(481), SITE(35824), t57470, uint32_t(1)); }); }), ({ const Value t57471 = P15_31569; ({ const Value t57472[] = {Value(y_31575)}; invoke(t57471, NM(485), SITE(35825), t57472, uint32_t(1)); }); }), ({ const Value t57473 = P15_31569; ({ const Value t57474[] = {Value((d_31574 * 8.0))}; invoke(t57473, NM(481), SITE(35826), t57474, uint32_t(1)); }); }), ({ const Value t57475 = P15_31569; ({ const Value t57476[] = {Value(0.0)}; invoke(t57475, NM(485), SITE(35827), t57476, uint32_t(1)); }); })}; invoke(t57467, NM(301), SITE(35828), t57468, uint32_t(4)); }); });
(void)({ const Value t57477 = g_31576; ({ const Value t57478[] = {Value(0.0), ({ const Value t57479 = K2_31564; ({ const Value t57480[] = {listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.42)}; invoke(t57479, NM(479), SITE(35829), t57480, uint32_t(2)); }); })}; invoke(t57477, NM(45), SITE(35830), t57478, uint32_t(2)); }); });
(void)({ const Value t57481 = g_31576; ({ const Value t57482[] = {Value(1.0), ({ const Value t57483 = K2_31564; ({ const Value t57484[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.03)}; invoke(t57483, NM(479), SITE(35831), t57484, uint32_t(2)); }); })}; invoke(t57481, NM(45), SITE(35832), t57482, uint32_t(2)); }); });
(void)({ const Value t57485 = g_31576; set(c2_31572, NM(27), t57485, SITE(35833)); t57485; });
(void)({ const Value t57486 = c2_31572; invoke(t57486, NM(119), SITE(35834), nullptr, uint32_t(0)); });
(void)({ const Value t57487 = c2_31572; ({ const Value t57488[] = {({ const Value t57489 = P15_31569; ({ const Value t57490[] = {Value((-0.9))}; invoke(t57489, NM(481), SITE(35835), t57490, uint32_t(1)); }); }), ({ const Value t57491 = P15_31569; ({ const Value t57492[] = {Value(y_31575)}; invoke(t57491, NM(485), SITE(35836), t57492, uint32_t(1)); }); })}; invoke(t57487, NM(326), SITE(35837), t57488, uint32_t(2)); }); });
(void)({ const Value t57493 = c2_31572; ({ const Value t57494[] = {({ const Value t57495 = P15_31569; ({ const Value t57496[] = {Value(0.9)}; invoke(t57495, NM(481), SITE(35838), t57496, uint32_t(1)); }); }), ({ const Value t57497 = P15_31569; ({ const Value t57498[] = {Value(y_31575)}; invoke(t57497, NM(485), SITE(35839), t57498, uint32_t(1)); }); })}; invoke(t57493, NM(276), SITE(35840), t57494, uint32_t(2)); }); });
(void)({ const Value t57499 = c2_31572; ({ const Value t57500[] = {({ const Value t57501 = P15_31569; ({ const Value t57502[] = {Value(((d_31574 * 8.0) + 5.0))}; invoke(t57501, NM(481), SITE(35841), t57502, uint32_t(1)); }); }), ({ const Value t57503 = P15_31569; ({ const Value t57504[] = {Value(0.0)}; invoke(t57503, NM(485), SITE(35842), t57504, uint32_t(1)); }); })}; invoke(t57499, NM(276), SITE(35843), t57500, uint32_t(2)); }); });
(void)({ const Value t57505 = c2_31572; ({ const Value t57506[] = {({ const Value t57507 = P15_31569; ({ const Value t57508[] = {Value(((d_31574 * 8.0) - 5.0))}; invoke(t57507, NM(481), SITE(35844), t57508, uint32_t(1)); }); }), ({ const Value t57509 = P15_31569; ({ const Value t57510[] = {Value(0.0)}; invoke(t57509, NM(485), SITE(35845), t57510, uint32_t(1)); }); })}; invoke(t57505, NM(276), SITE(35846), t57506, uint32_t(2)); }); });
(void)({ const Value t57511 = c2_31572; invoke(t57511, NM(204), SITE(35847), nullptr, uint32_t(0)); });
(void)({ const Value t57512 = TX(2333); set(c2_31572, NM(27), t57512, SITE(35848)); t57512; });
for (Walk t57513(listed({Value((-0.7)), Value(0.1)})); t57513.next();) { Value x_31577 = t57513.now();
(void)({ const Value t57514 = c2_31572; ({ const Value t57515[] = {({ const Value t57516 = P15_31569; ({ const Value t57517[] = {x_31577}; invoke(t57516, NM(481), SITE(35849), t57517, uint32_t(1)); }); }), ({ const Value t57518 = P15_31569; ({ const Value t57519[] = {Value((y_31575 + 0.4))}; invoke(t57518, NM(485), SITE(35850), t57519, uint32_t(1)); }); }), Value((0.6 * num(m3_31570))), Value((0.32 * num(m3_31570)))}; invoke(t57514, NM(46), SITE(35851), t57515, uint32_t(4)); }); });
}
(void)({ const Value t57520[] = {K2_31564, ({ const Value t57521 = P15_31569; ({ const Value t57522[] = {Value(0.0)}; invoke(t57521, NM(481), SITE(35852), t57522, uint32_t(1)); }); }), ({ const Value t57523 = P15_31569; ({ const Value t57524[] = {Value((y_31575 + 0.2))}; invoke(t57523, NM(485), SITE(35853), t57524, uint32_t(1)); }); }), Value((3.4 * num(m3_31570))), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.8)}; call(G.glow3_3199, undefined, t57520, uint32_t(6)); });
(void)({ const Value t57527 = ({ const Value t57525 = K2_31564; ({ const Value t57526[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.5)}; invoke(t57525, NM(479), SITE(35854), t57526, uint32_t(2)); }); }); set(c2_31572, NM(27), t57527, SITE(35855)); t57527; });
{ double i_31578 = 0.0;
for (; (i_31578 < 16.0); (i_31578 = (i_31578 + 1.0))) {
{
const Value t57529 = listOf(f380(time_31573, Value(0.03), Value(i_31578), Value(19.0))); Value u_31579 = element(t57529, 0.0); Value r5_31580 = element(t57529, 1.0); double Y_31581 = (y_31575 * (1.0 - num(u_31579))); double w_31582 = (1.0 + ((1.0 - (Y_31581 / y_31575)) * 5.0));
(void)({ const Value t57530 = c2_31572; ({ const Value t57531[] = {({ const Value t57532 = P15_31569; ({ const Value t57533[] = {Value(({ double t57535 = ((d_31574 * 8.0) * num(u_31579)); (t57535 + (((num(({ const Value t57534[] = {Value(1.0)}; call(r5_31580, undefined, t57534, uint32_t(1)); })) - 0.5) * 1.6) * w_31582)); }))}; invoke(t57532, NM(481), SITE(35856), t57533, uint32_t(1)); }); }), ({ const Value t57536 = P15_31569; ({ const Value t57537[] = {Value(Y_31581)}; invoke(t57536, NM(485), SITE(35857), t57537, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t57530, NM(46), SITE(35858), t57531, uint32_t(4)); }); });
}
} }
return undefined;
}
Value w3537(const Call& c) { (void)c;  return Value(f3537(c[0], c[1], c[2], c[3], c[4])); }
// garden 118159
Value f3553(Value K2_31679, Value Q6_31680, double z_31681, double share9_31682) { Globals& G = *now_; 
double G23_31683 = (9.0 + (z_31681 * 0.02)); const Value t57792 = listOf(({ const Value t57791[] = {K2_31679, Value(z_31681), Value(10.0)}; call(G.span3_3705, undefined, t57791, uint32_t(3)); })); Value x02_31684 = element(t57792, 0.0); Value x12_31685 = element(t57792, 1.0);
{ Box* i_31686 = box(Value(std::floor((num(x02_31684) / G23_31683))));
for (bool t57793 = false;; t57793 = true) { if (t57793) { i_31686 = box(i_31686->v); (i_31686->v = Value((num(i_31686->v) + 1.0)));
 } if (!({ Value t57794 = i_31686->v; less(t57794, Value(std::ceil((num(x12_31685) / G23_31683))), 2); })) break;
{

if (less(f3554(0.0, Q6_31680, z_31681, i_31686), Value(share9_31682), 1)) {
continue;
}
double X_31688 = (num(({ Value t57795 = i_31686->v; add(t57795, f3554(1.0, Q6_31680, z_31681, i_31686)); })) * G23_31683); double sd_31689 = double(i32((num(f3554(2.0, Q6_31680, z_31681, i_31686)) * 9.0)) | i32(0.0)); double w_31690 = (6.0 + Jmod(sd_31689, 4.0)); double h4_31691 = (8.0 + Jmod(sd_31689, 5.0));
if ((less(Value(X_31688), add(({ const Value t57796 = Q6_31680; ({ const Value t57797[] = {Value(z_31681)}; invoke(t57796, NM(60), SITE(36008), t57797, uint32_t(1)); }); }), Value(8.0)), 0) || (X_31688 > (num(({ const Value t57798 = Q6_31680; ({ const Value t57799[] = {Value(z_31681)}; invoke(t57798, NM(129), SITE(36009), t57799, uint32_t(1)); }); })) - 8.0)))) {
continue;
}
(void)({ const Value t57800[] = {K2_31679, glue({TX(2338), Value(w_31690), TX(254), Value(h4_31691), TX(254), Value(sd_31689)}), Value((w_31690 * 1.5)), Value((-0.3)), Value(((h4_31691 * 1.25) + 1.0)), ({ const Value t57801 = K2_31679; ({ const Value t57802[] = {Value(X_31688), Value(z_31681)}; invoke(t57801, NM(523), SITE(36010), t57802, uint32_t(2)); }); }), ({ const Value t57803 = K2_31679; ({ const Value t57804[] = {({ const Value t57805 = Q6_31680; ({ const Value t57806[] = {Value(X_31688)}; invoke(t57805, NM(611), SITE(36011), t57806, uint32_t(1)); }); }), Value(z_31681)}; invoke(t57803, NM(524), SITE(36012), t57804, uint32_t(2)); }); }), Value(({ Value t57807 = get(K2_31679, NM(116), SITE(36013)); (num(t57807) / num(add(Value(z_31681), get(K2_31679, NM(517), SITE(36014))))); })), Value(function(w3555, "", 1, {Value(w_31690), Value(h4_31691), Value(sd_31689)}, 2))}; call(G.lay2_7829, undefined, t57800, uint32_t(9)); });
}
} }
return undefined;
}
// warmUp 118469
Value f3583() { Globals& G = *now_; 
(void)({ G.queue2_3743; undefined; });
(void)(G.queue2_3743 = Value(array()));
return undefined;
}
// function 118814
Value w3632(const Call& c) { Globals& G = *now_; (void)c;     Value x_32187 = c[0]; Value e_32188 = c[1]; 
return ({ const Value t58987[] = {Value(std::tan(({ Value t58989 = ({ const Value t58988[] = {e_32188, Value(0.0), Value(60.0)}; call(G.clamp4_264, undefined, t58988, uint32_t(3)); }); (num(t58989) * G.RAD9_3751); })))}; call(G.space_3755, undefined, t58987, uint32_t(1)); });
}
// guests 119094
Value f3652(Value E2_32367, double view10_32368, Value turn8_32369, double big4_32370) { Globals& G = *now_; 
const Value t59265 = E2_32367; needObject(t59265); Value w_32371 = get(t59265, NM(515), SITE(36993)); Value c2_32372 = get(t59265, NM(186), SITE(36994)); Value L5_32373 = get(t59265, NM(207), SITE(36995)); Value box11_32374 = get(t59265, NM(488), SITE(36996)); Value right3_32375 = get(t59265, NM(526), SITE(36997)); Value yh_32376 = get(t59265, NM(872), SITE(36998)); Value f3_32377 = get(t59265, NM(116), SITE(36999)); Value time_32378 = get(t59265, NM(507), SITE(37000)); Value seed2_32379 = get(w_32371, NM(516), SITE(37001)); double wide4_32380 = (truthy(get(get(E2_32367, NM(268), SITE(37004)), NM(15), SITE(37005))) ? Jmin(1.0, (((num(right3_32375) - num(get(box11_32374, NM(7), SITE(37002)))) / 2.0) / num(f3_32377))) : std::atan((((num(right3_32375) - num(get(box11_32374, NM(7), SITE(37003)))) / 2.0) / num(f3_32377)))); double bright3_32381 = (0.75 + (0.25 * num(get(L5_32373, NM(549), SITE(37006)))));
{
Value e_32382 = f3636(seed2_32379, TX(610), time_32378);
if (truthy(e_32382)) {
{
Value v0_32383 = ({ const Value t59266[] = {w_32371, TX(610), get(e_32382, NM(126), SITE(37007)), Value(view10_32368)}; call(G.start_3768, undefined, t59266, uint32_t(4)); }); double d_32384 = (less(({ const Value t59267 = e_32382; ({ const Value t59268[] = {Value(4.0)}; invoke(t59267, NM(61), SITE(37008), t59268, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value p_32385 = ({ const Value t59269[] = {add(v0_32383, Value(((d_32384 * ((1.3 * wide4_32380) + 0.3)) * ((2.0 * num(get(e_32382, NM(125), SITE(37009)))) - 1.0)))), Value(({ double t59272 = (0.3 + (0.14 * num(({ const Value t59270 = e_32382; ({ const Value t59271[] = {Value(5.0)}; invoke(t59270, NM(61), SITE(37010), t59271, uint32_t(1)); }); })))); (t59272 - (0.1 * Jpow(((2.0 * num(get(e_32382, NM(125), SITE(37011)))) - 1.0), 2.0))); }))}; call(turn8_32369, undefined, t59269, uint32_t(2)); });
if (truthy(p_32385)) {
{
(void)({ const Value t59273[] = {c2_32372, element(p_32385, 0.0), element(p_32385, 1.0), Value(1.5), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(bright3_32381)}; call(G.dot2_3770, undefined, t59273, uint32_t(6)); });
(void)({ const Value t59275 = ({ const Value t59274[] = {listed({Value(190.0), Value(206.0), Value(230.0)}), Value((0.7 * bright3_32381))}; call(G.css2_2578, undefined, t59274, uint32_t(2)); }); set(c2_32372, NM(27), t59275, SITE(37012)); t59275; });
(void)({ const Value t59276 = c2_32372; ({ const Value t59277[] = {Value((num(element(p_32385, 0.0)) - 4.5)), Value((num(element(p_32385, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t59276, NM(46), SITE(37013), t59277, uint32_t(4)); }); });
(void)({ const Value t59278 = c2_32372; ({ const Value t59279[] = {add(element(p_32385, 0.0), Value(1.5)), Value((num(element(p_32385, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t59278, NM(46), SITE(37014), t59279, uint32_t(4)); }); });
if ((Jmod(num(time_32378), 2.4) < 0.16)) {
(void)({ const Value t59280[] = {c2_32372, element(p_32385, 0.0), element(p_32385, 1.0), Value(9.0), listed({Value(255.0), Value(110.0), Value(90.0)}), Value(0.8)}; call(G.lamp6_3769, undefined, t59280, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_32386 = f3636(seed2_32379, TX(2352), time_32378);
if (truthy(e_32386)) {
{
Value v0_32387 = ({ const Value t59281[] = {w_32371, TX(2352), get(e_32386, NM(126), SITE(37015)), Value(view10_32368)}; call(G.start_3768, undefined, t59281, uint32_t(4)); }); Value t_32388 = get(e_32386, NM(174), SITE(37016)); double h4_32389 = ((1.9 * num(t_32388)) * num(t_32388)); double d_32390 = (less(({ const Value t59282 = e_32386; ({ const Value t59283[] = {Value(4.0)}; invoke(t59282, NM(61), SITE(37017), t59283, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double X_32391 = ((d_32390 * num(({ const Value t59284[] = {t_32388, Value(18.0), Value(95.0)}; call(G.ease_267, undefined, t59284, uint32_t(3)); }))) * 7600.0); double D11_32392 = 17000.0; Value p_32393 = ({ const Value t59285[] = {add(add(v0_32387, Value((((num(({ const Value t59286 = e_32386; ({ const Value t59287[] = {Value(5.0)}; invoke(t59286, NM(61), SITE(37018), t59287, uint32_t(1)); }); })) - 0.5) * wide4_32380) * 0.9))), Value(std::atan((X_32391 / D11_32392)))), Value(std::atan((h4_32389 / D11_32392)))}; call(turn8_32369, undefined, t59285, uint32_t(2)); });
if (truthy(({ const Value t59289 = p_32393; !truthy(t59289) ? t59289 : Value(({ Value t59288 = element(p_32393, 1.0); less(t59288, Value((num(get(box11_32374, NM(8), SITE(37019))) - 40.0)), 1); })); }))) {
{
const Value t59290 = listOf(p_32393); Value x_32394 = element(t59290, 0.0); Value y_32395 = element(t59290, 1.0); double a2_32396 = Jmin(1.0, (num(t_32388) / 2.0)); double lean6_32397 = ((d_32390 * num(({ const Value t59291[] = {t_32388, Value(14.0), Value(80.0)}; call(G.ease_267, undefined, t59291, uint32_t(3)); }))) * 1.05);
(void)({ const Value t59292 = c2_32372; invoke(t59292, NM(35), SITE(37020), nullptr, uint32_t(0)); });
(void)({ const Value t59293 = c2_32372; ({ const Value t59294[] = {x_32394, y_32395}; invoke(t59293, NM(187), SITE(37021), t59294, uint32_t(2)); }); });
(void)({ const Value t59295 = c2_32372; ({ const Value t59296[] = {Value(((-lean6_32397) * (-1.0)))}; invoke(t59295, NM(279), SITE(37022), t59296, uint32_t(1)); }); });
Value g_32398 = ({ const Value t59297 = c2_32372; ({ const Value t59298[] = {Value(0.0), Value(0.0), Value(0.0), Value(((20.0 + (0.5 * num(t_32388))) * big4_32370))}; invoke(t59297, NM(301), SITE(37023), t59298, uint32_t(4)); }); }); double W9_32399 = ((3.0 + (0.22 * num(t_32388))) * big4_32370); double l_32400 = ((20.0 + (0.5 * num(t_32388))) * big4_32370);
(void)({ const Value t59299 = g_32398; ({ const Value t59300[] = {Value(0.0), ({ const Value t59301[] = {listed({Value(210.0), Value(226.0), Value(255.0)}), Value((0.5 * a2_32396))}; call(G.css2_2578, undefined, t59301, uint32_t(2)); })}; invoke(t59299, NM(45), SITE(37024), t59300, uint32_t(2)); }); });
(void)({ const Value t59302 = g_32398; ({ const Value t59303[] = {Value(1.0), ({ const Value t59304[] = {listed({Value(150.0), Value(180.0), Value(240.0)}), Value(0.0)}; call(G.css2_2578, undefined, t59304, uint32_t(2)); })}; invoke(t59302, NM(45), SITE(37025), t59303, uint32_t(2)); }); });
(void)({ const Value t59305 = g_32398; set(c2_32372, NM(27), t59305, SITE(37026)); t59305; });
(void)({ const Value t59306 = c2_32372; invoke(t59306, NM(119), SITE(37027), nullptr, uint32_t(0)); });
(void)({ const Value t59307 = c2_32372; ({ const Value t59308[] = {Value((-1.0)), Value(0.0)}; invoke(t59307, NM(326), SITE(37028), t59308, uint32_t(2)); }); });
(void)({ const Value t59309 = c2_32372; ({ const Value t59310[] = {Value(((-W9_32399) * 0.8)), Value((l_32400 * 0.3)), Value((-W9_32399)), Value(l_32400)}; invoke(t59309, NM(327), SITE(37029), t59310, uint32_t(4)); }); });
(void)({ const Value t59311 = c2_32372; ({ const Value t59312[] = {Value(W9_32399), Value(l_32400)}; invoke(t59311, NM(276), SITE(37030), t59312, uint32_t(2)); }); });
(void)({ const Value t59313 = c2_32372; ({ const Value t59314[] = {Value((W9_32399 * 0.8)), Value((l_32400 * 0.3)), Value(1.0), Value(0.0)}; invoke(t59313, NM(327), SITE(37031), t59314, uint32_t(4)); }); });
(void)({ const Value t59315 = c2_32372; invoke(t59315, NM(204), SITE(37032), nullptr, uint32_t(0)); });
(void)({ const Value t59316 = c2_32372; invoke(t59316, NM(40), SITE(37033), nullptr, uint32_t(0)); });
(void)({ const Value t59317[] = {c2_32372, x_32394, y_32395, Value((12.0 * big4_32370)), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.9 * a2_32396))}; call(G.lamp6_3769, undefined, t59317, uint32_t(6)); });
(void)({ const Value t59318[] = {c2_32372, x_32394, y_32395, Value(1.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_32396)}; call(G.dot2_3770, undefined, t59318, uint32_t(6)); });
if (less(t_32388, Value(26.0), 0)) {
(void)({ const Value t59319[] = {c2_32372, element(p_32393, 0.0), Value((num(yh_32376) - 2.0)), Value((60.0 * big4_32370)), listed({Value(220.0), Value(224.0), Value(236.0)}), Value((0.3 * (1.0 - (num(t_32388) / 26.0))))}; call(G.lamp6_3769, undefined, t59319, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_32401 = f3636(seed2_32379, TX(1540), time_32378);
if (truthy(e_32401)) {
{
Value v0_32402 = ({ const Value t59320[] = {w_32371, TX(1540), get(e_32401, NM(126), SITE(37034)), Value(view10_32368)}; call(G.start_3768, undefined, t59320, uint32_t(4)); }); Value way4_32403 = ({ Value t59324 = G.WAYS_3758; element(t59324, std::floor(({ Value t59323 = ({ const Value t59321 = e_32401; ({ const Value t59322[] = {Value(3.0)}; invoke(t59321, NM(61), SITE(37035), t59322, uint32_t(1)); }); }); (num(t59323) * num(lengthOf(G.WAYS_3758, SITE(37036)))); }))); }); double d_32404 = (less(({ const Value t59325 = e_32401; ({ const Value t59326[] = {Value(4.0)}; invoke(t59325, NM(61), SITE(37037), t59326, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double el2_32405 = (0.2 + (0.16 * num(({ const Value t59327 = e_32401; ({ const Value t59328[] = {Value(5.0)}; invoke(t59327, NM(61), SITE(37038), t59328, uint32_t(1)); }); })))); Value u_32406 = get(e_32401, NM(125), SITE(37039));
if (equal(way4_32403, TX(113))) {
{
Value p_32410 = ({ double t59330 = ((d_32404 * (wide4_32380 + 0.06)) * ((2.0 * num(u_32406)) - 1.0)); f3653(Value(t59330), ({ double t59329 = (el2_32405 + (0.02 * std::sin((num(u_32406) * 9.0)))); (t59329 + (0.012 * std::sin((num(time_32378) * 0.7)))); }), turn8_32369, v0_32402); }); double a2_32411 = (bright3_32381 * (0.62 + (0.38 * std::sin(({ double t59331 = (num(time_32378) * 0.9); (t59331 + (2.0 * std::sin((num(time_32378) * 0.23)))); })))));
if (truthy(p_32410)) {
{
(void)({ const Value t59332[] = {c2_32372, element(p_32410, 0.0), element(p_32410, 1.0), Value((15.0 * big4_32370)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.75 * a2_32411))}; call(G.lamp6_3769, undefined, t59332, uint32_t(6)); });
(void)({ const Value t59333[] = {c2_32372, element(p_32410, 0.0), element(p_32410, 1.0), Value(1.9), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(a2_32411)}; call(G.dot2_3770, undefined, t59333, uint32_t(6)); });
}
}
}
} else {
if (equal(way4_32403, TX(591))) {
for (Walk t59334(listed({Value(0.0), Value(1.0)})); t59334.next();) { Value k_32412 = t59334.now();
{
double q2_32413 = ({ double t59335 = (num(time_32378) * 0.5); (t59335 + (num(k_32412) * M_PI)); }); Value p_32414 = ({ double t59336 = (((d_32404 * (wide4_32380 + 0.06)) * ((2.0 * num(u_32406)) - 1.0)) + (0.022 * std::cos(q2_32413))); f3653(Value(t59336), ((el2_32405 + (0.012 * std::sin(q2_32413))) + (0.03 * num(u_32406))), turn8_32369, v0_32402); });
if (truthy(p_32414)) {
{
(void)({ const Value t59337[] = {c2_32372, element(p_32414, 0.0), element(p_32414, 1.0), Value((11.0 * big4_32370)), (truthy(k_32412) ? listed({Value(160.0), Value(220.0), Value(255.0)}) : listed({Value(190.0), Value(255.0), Value(220.0)})), Value((0.7 * bright3_32381))}; call(G.lamp6_3769, undefined, t59337, uint32_t(6)); });
(void)({ const Value t59338[] = {c2_32372, element(p_32414, 0.0), element(p_32414, 1.0), Value(1.5), listed({Value(240.0), Value(250.0), Value(255.0)}), Value(bright3_32381)}; call(G.dot2_3770, undefined, t59338, uint32_t(6)); });
}
}
}
}
} else {
if (equal(way4_32403, TX(2353))) {
{
Value m3_32415 = f3653(Value(((d_32404 * (wide4_32380 + 0.2)) * ((2.0 * num(u_32406)) - 1.0))), (el2_32405 + 0.06), turn8_32369, v0_32402); double R6_32416 = (21.0 * big4_32370);
if (truthy(m3_32415)) {
{
double q2_32417 = ((-0.12) * d_32404); Value l_32418 = ({ const Value t59339 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t59340[] = {Value(function(w3654, "", 1, {Value(q2_32417), Value(d_32404), m3_32415, Value(R6_32416)}, 2))}; invoke(t59339, NM(16), SITE(37040), t59340, uint32_t(1)); }); });
(void)({ const Value t59341 = c2_32372; invoke(t59341, NM(119), SITE(37041), nullptr, uint32_t(0)); });
(void)({ const Value t59342 = l_32418; ({ const Value t59343[] = {Value(function(w3655, "", 2, {c2_32372}, 2))}; invoke(t59342, NM(21), SITE(37042), t59343, uint32_t(1)); }); });
(void)({ const Value t59344 = c2_32372; invoke(t59344, NM(277), SITE(37043), nullptr, uint32_t(0)); });
(void)({ const Value t59345 = TX(2354); set(c2_32372, NM(27), t59345, SITE(37044)); t59345; });
(void)({ const Value t59346 = c2_32372; invoke(t59346, NM(204), SITE(37045), nullptr, uint32_t(0)); });
(void)({ const Value t59348 = ({ const Value t59347[] = {listed({Value(120.0), Value(130.0), Value(146.0)}), Value(0.22)}; call(G.css2_2578, undefined, t59347, uint32_t(2)); }); set(c2_32372, NM(289), t59348, SITE(37046)); t59348; });
(void)({ const double t59349 = 0.8; set(c2_32372, NM(290), Value(t59349), SITE(37047)); t59349; });
(void)({ const Value t59350 = c2_32372; invoke(t59350, NM(291), SITE(37048), nullptr, uint32_t(0)); });
for (Walk t59351(l_32418); t59351.next();) { Value p_32423 = t59351.now();
{
(void)({ const Value t59352[] = {c2_32372, element(p_32423, 0.0), element(p_32423, 1.0), Value((8.0 * big4_32370)), listed({Value(255.0), Value(238.0), Value(214.0)}), Value((0.6 * bright3_32381))}; call(G.lamp6_3769, undefined, t59352, uint32_t(6)); });
(void)({ const Value t59353[] = {c2_32372, element(p_32423, 0.0), element(p_32423, 1.0), Value(1.7), listed({Value(255.0), Value(248.0), Value(232.0)}), Value((0.9 * bright3_32381))}; call(G.dot2_3770, undefined, t59353, uint32_t(6)); });
}
}
(void)({ const Value t59354[] = {c2_32372, element(m3_32415, 0.0), element(m3_32415, 1.0), Value((10.0 * big4_32370)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value((0.34 + (0.24 * std::sin((num(time_32378) * 1.1)))))}; call(G.lamp6_3769, undefined, t59354, uint32_t(6)); });
}
}
}
} else {
{
Value t_32424 = get(e_32401, NM(174), SITE(37049)); Value T6_32425 = get(e_32401, NM(1294), SITE(37050)); double off3_32426 = ({ double t59357 = (M_PI - num(v0_32402)); (t59357 - ({ double t59356 = G.TAU50_3750; (t59356 * Jround(({ double t59355 = (M_PI - num(v0_32402)); (t59355 / G.TAU50_3750); }))); })); }); double stay_32427 = ((((((off3_32426 * 0.3) - 0.1) > 0.0) ? (-1.0) : 1.0) * (0.32 + (0.34 * num(({ const Value t59358 = e_32401; ({ const Value t59359[] = {Value(6.0)}; invoke(t59358, NM(61), SITE(37051), t59359, uint32_t(1)); }); }))))) * wide4_32380); double go4_32428 = (num(T6_32425) - 1.1); double k_32429 = (less(t_32424, Value(9.0), 0) ? (1.0 - Jpow((1.0 - (num(t_32424) / 9.0)), 3.0)) : 1.0); double q2_32430 = (less(t_32424, Value(go4_32428), 1) ? Jpow(((num(t_32424) - go4_32428) / 1.1), 2.4) : 0.0); Value p_32431 = ({ Value t59361 = add(({ const Value t59360[] = {Value(((-d_32404) * (wide4_32380 + 0.1))), Value(stay_32427), Value(k_32429)}; call(G.mix3_265, undefined, t59360, uint32_t(3)); }), Value((((d_32404 * q2_32430) * 2.2) * wide4_32380))); f3653(t59361, (((el2_32405 + ((0.012 * std::sin((num(time_32378) * 0.6))) * (1.0 - q2_32430))) + (0.14 * (1.0 - k_32429))) + (0.5 * q2_32430)), turn8_32369, v0_32402); });
if (truthy(p_32431)) {
{
double r4_32432 = (11.0 * big4_32370); const Value t59362 = listOf(p_32431); Value x_32433 = element(t59362, 0.0); Value y_32434 = element(t59362, 1.0);
if ((q2_32430 > 0.0)) {
{
(void)({ const Value t59364 = ({ const Value t59363[] = {listed({Value(190.0), Value(236.0), Value(255.0)}), Value(0.5)}; call(G.css2_2578, undefined, t59363, uint32_t(2)); }); set(c2_32372, NM(289), t59364, SITE(37052)); t59364; });
(void)({ const double t59365 = 2.0; set(c2_32372, NM(290), Value(t59365), SITE(37053)); t59365; });
(void)({ const Value t59366 = c2_32372; invoke(t59366, NM(119), SITE(37054), nullptr, uint32_t(0)); });
(void)({ const Value t59367 = c2_32372; ({ const Value t59368[] = {x_32433, y_32434}; invoke(t59367, NM(326), SITE(37055), t59368, uint32_t(2)); }); });
(void)({ const Value t59369 = c2_32372; ({ const Value t59370[] = {Value((num(x_32433) - (((d_32404 * 90.0) * big4_32370) * Jmin(1.0, (q2_32430 * 6.0))))), add(y_32434, Value(((22.0 * big4_32370) * Jmin(1.0, (q2_32430 * 6.0)))))}; invoke(t59369, NM(276), SITE(37056), t59370, uint32_t(2)); }); });
(void)({ const Value t59371 = c2_32372; invoke(t59371, NM(291), SITE(37057), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t59372[] = {c2_32372, x_32433, add(y_32434, Value(2.0)), Value((r4_32432 * 2.4)), listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.34 + (0.14 * std::sin((num(time_32378) * 1.7)))))}; call(G.lamp6_3769, undefined, t59372, uint32_t(6)); });
(void)({ const Value t59373 = c2_32372; invoke(t59373, NM(35), SITE(37058), nullptr, uint32_t(0)); });
(void)({ const Value t59374 = c2_32372; ({ const Value t59375[] = {x_32433, y_32434}; invoke(t59374, NM(187), SITE(37059), t59375, uint32_t(2)); }); });
(void)({ const Value t59376 = c2_32372; ({ const Value t59377[] = {Value(((-0.06) * d_32404))}; invoke(t59376, NM(279), SITE(37060), t59377, uint32_t(1)); }); });
(void)({ const Value t59378 = c2_32372; invoke(t59378, NM(119), SITE(37061), nullptr, uint32_t(0)); });
(void)({ const Value t59379 = c2_32372; ({ const Value t59380[] = {Value((-r4_32432)), Value(0.0)}; invoke(t59379, NM(326), SITE(37062), t59380, uint32_t(2)); }); });
(void)({ const Value t59381 = c2_32372; ({ const Value t59382[] = {Value(((-r4_32432) * 0.4)), Value(((-r4_32432) * 0.34)), Value(0.0), Value(((-r4_32432) * 0.36))}; invoke(t59381, NM(327), SITE(37063), t59382, uint32_t(4)); }); });
(void)({ const Value t59383 = c2_32372; ({ const Value t59384[] = {Value((r4_32432 * 0.4)), Value(((-r4_32432) * 0.34)), Value(r4_32432), Value(0.0)}; invoke(t59383, NM(327), SITE(37064), t59384, uint32_t(4)); }); });
(void)({ const Value t59385 = c2_32372; ({ const Value t59386[] = {Value((r4_32432 * 0.4)), Value((r4_32432 * 0.2)), Value(0.0), Value((r4_32432 * 0.21))}; invoke(t59385, NM(327), SITE(37065), t59386, uint32_t(4)); }); });
(void)({ const Value t59387 = c2_32372; ({ const Value t59388[] = {Value(((-r4_32432) * 0.4)), Value((r4_32432 * 0.2)), Value((-r4_32432)), Value(0.0)}; invoke(t59387, NM(327), SITE(37066), t59388, uint32_t(4)); }); });
(void)({ const Value t59391 = ({ const Value t59389[] = {({ const Value t59390[] = {listed({Value(64.0), Value(72.0), Value(84.0)}), listed({Value(186.0), Value(194.0), Value(200.0)}), Value((0.75 * num(get(L5_32373, NM(502), SITE(37067)))))}; call(G.mixc3_2579, undefined, t59390, uint32_t(3)); })}; call(G.css2_2578, undefined, t59389, uint32_t(1)); }); set(c2_32372, NM(27), t59391, SITE(37068)); t59391; });
(void)({ const Value t59392 = c2_32372; invoke(t59392, NM(204), SITE(37069), nullptr, uint32_t(0)); });
(void)({ const Value t59394 = ({ const Value t59393[] = {listed({Value(206.0), Value(220.0), Value(230.0)}), Value(0.8)}; call(G.css2_2578, undefined, t59393, uint32_t(2)); }); set(c2_32372, NM(289), t59394, SITE(37070)); t59394; });
(void)({ const double t59395 = 0.8; set(c2_32372, NM(290), Value(t59395), SITE(37071)); t59395; });
(void)({ const Value t59396 = c2_32372; invoke(t59396, NM(291), SITE(37072), nullptr, uint32_t(0)); });
{ double i_32435 = 0.0;
for (; (i_32435 < 5.0); (i_32435 = (i_32435 + 1.0))) {
{
double a2_32436 = (0.35 + (0.65 * Jmax(0.0, std::sin(({ double t59398 = (num(time_32378) * 2.2); (t59398 - (i_32435 * 1.1)); })))));
(void)({ const Value t59400 = ({ const Value t59399[] = {listed({Value(210.0), Value(246.0), Value(255.0)}), Value(a2_32436)}; call(G.css2_2578, undefined, t59399, uint32_t(2)); }); set(c2_32372, NM(27), t59400, SITE(37073)); t59400; });
(void)({ const Value t59401 = c2_32372; ({ const Value t59402[] = {Value(((((i_32435 - 2.0) * r4_32432) * 0.34) - 0.7)), Value((r4_32432 * 0.06)), Value(1.4), Value(1.4)}; invoke(t59401, NM(46), SITE(37074), t59402, uint32_t(4)); }); });
}
} }
(void)({ const Value t59403 = c2_32372; invoke(t59403, NM(40), SITE(37075), nullptr, uint32_t(0)); });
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
// stands 119849
Value f3688(Value K2_32722, Value w_32723) { Globals& G = *now_; 
double m3_32724 = ({ Value t60107 = get(K2_32722, NM(116), SITE(37434)); (num(t60107) / num(({ Value t60106 = get(w_32723, NM(522), SITE(37435)); add(t60106, get(K2_32722, NM(517), SITE(37436))); }))); }); Value x_32725 = ({ const Value t60108 = K2_32722; ({ const Value t60109[] = {get(w_32723, NM(481), SITE(37437)), get(w_32723, NM(522), SITE(37438))}; invoke(t60108, NM(523), SITE(37439), t60109, uint32_t(2)); }); });
if ((less(x_32725, Value((num(get(get(K2_32722, NM(488), SITE(37440)), NM(7), SITE(37441))) - 20.0)), 0) || less(x_32725, add(get(K2_32722, NM(526), SITE(37442)), Value(20.0)), 1))) {
return undefined;
}
if (truthy(get(w_32723, NM(896), SITE(37443)))) {
(void)({ Value t60116 = ({ const Value t60110 = K2_32722; ({ const Value t60111[] = {add(({ const Value t60112 = get(K2_32722, NM(515), SITE(37444)); ({ const Value t60113[] = {get(w_32723, NM(481), SITE(37445))}; invoke(t60112, NM(42), SITE(37446), t60113, uint32_t(1)); }); }), Value(0.22)), get(w_32723, NM(522), SITE(37447))}; invoke(t60110, NM(524), SITE(37448), t60111, uint32_t(2)); }); }); f3713(K2_32722, x_32725, t60116, m3_32724, made(SHAPE(594), {get(w_32723, NM(80), SITE(37449)), get(w_32723, NM(370), SITE(37450)), get(w_32723, NM(361), SITE(37451)), ({ const Value t60114 = K2_32722; ({ const Value t60115[] = {G.BLACK18_3776, Value(0.55)}; invoke(t60114, NM(479), SITE(37452), t60115, uint32_t(2)); }); }), Value(function(w3689, "tone", 1, {K2_32722}, 2))})); });
} else {
(void)({ Value t60118 = get(w_32723, NM(481), SITE(37453)); Value t60119 = get(w_32723, NM(522), SITE(37454)); f3463(K2_32722, t60118, t60119, ({ Obj* t60117 = object(7); copyInto(t60117, f3460(get(w_32723, NM(80), SITE(37455)))); copyInto(t60117, (truthy(get(w_32723, NM(583), SITE(37456))) ? made(SHAPE(595), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t60117, (truthy(get(w_32723, NM(281), SITE(37457))) ? made(SHAPE(596), {Value(4.0), TX(2379), TX(1780)}) : Value(0.0))); t60117->put(NM(370), get(w_32723, NM(370), SITE(37458))); t60117->put(NM(361), get(w_32723, NM(361), SITE(37459))); t60117->put(NM(80), Value(Jmod(num(get(w_32723, NM(80), SITE(37460))), 97.0))); t60117->put(NM(323), Value(0.8)); Value{t60117}; }), 0.22); });
}
return undefined;
}
// tone 119852
Value w3689(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_32722 = c.fn->held_()[0];  Value v_32726 = c[0]; 
return ({ const Value t60120[] = {K2_32722, ({ const Value t60121[] = {v_32726}; call(G.hexa_3796, undefined, t60121, uint32_t(1)); }), Value(0.82)}; call(G.lit5_3781, undefined, t60120, uint32_t(3)); });
}
// function 121773
Value w3765(const Call& c) { (void)c;   const double h4_33271 = num(c.fn->held_()[0]);  Value __33272 = c[0]; Value e_33273 = c[1]; 
return listed({listed({Value((0.8 + (num(e_33273) * 0.12))), Value(((h4_33271 * num(add(e_33273, Value(1.0)))) / 9.0))}), listed({Value((17.4 - (num(e_33273) * 0.12))), Value(((h4_33271 * num(add(e_33273, Value(1.0)))) / 9.0))})});
}
// function 123024
Value w3809(const Call& c) { (void)c;     Value q2_33670 = c[0]; 
return Value((equal(get(q2_33670, NM(83), SITE(38648)), TX(587)) && less(get(q2_33670, NM(522), SITE(38649)), Value(90.0), 0)));
}
// at19 129645
Value f4087(Value a2_35815, double b_35816, Value y_35817, Value q2_35783, Value v_35794, Value side8_35772, Box* y02_35796, Value out10_35758) { 
return listed({({ Value t67271 = ({ Value t67270 = get(q2_35783, NM(7), SITE(41277)); add(t67270, Value(({ Value t67269 = get(q2_35783, NM(186), SITE(41278)); (num(t67269) * num(add(v_35794, Value((num(side8_35772) * b_35816))))); }))); }); add(t67271, Value((num(get(q2_35783, NM(126), SITE(41279))) * num(a2_35815)))); }), add(Value(({ Value t67272 = y02_35796->v; (num(t67272) - num(get(out10_35758, NM(8), SITE(41280)))); })), y_35817), Value(({ Value t67275 = ({ Value t67274 = get(q2_35783, NM(522), SITE(41281)); add(t67274, Value(({ Value t67273 = get(q2_35783, NM(126), SITE(41282)); (num(t67273) * num(add(v_35794, Value((num(side8_35772) * b_35816))))); }))); }); (num(t67275) - (num(get(q2_35783, NM(186), SITE(41283))) * num(a2_35815))); }))});
}
// function 130151
Value w4164(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36278 = c.fn->held_()[0]; const Value wall6_36313 = c.fn->held_()[1];  Value e_36314 = c[0]; 
return ({ const Value t68214[] = {({ const Value t68215[] = {sc_36278, get(e_36314, NM(1204), SITE(41972))}; call(G.A__4232, undefined, t68215, uint32_t(2)); }), ({ const Value t68216[] = {listed({Value(255.0), Value(240.0), Value(205.0)}), get(get(e_36314, NM(1204), SITE(41973)), NM(259), SITE(41974))}; call(G.dim6_4215, undefined, t68216, uint32_t(2)); }), Value((0.9 * Jmax(num(wall6_36313), num(get(get(e_36314, NM(1204), SITE(41975)), NM(61), SITE(41976))))))}; call(G.mixc7_4214, undefined, t68214, uint32_t(3)); });
}
// sheer 130205
Value f4188(Value o_36361, Value l_36362) { Globals& G = *now_; 
double g_36363 = 0.0;
{ double i_36364 = 0.0;
for (; (i_36364 < 4.0); (i_36364 = (i_36364 + 1.0))) {
{
Value a2_36365 = element(l_36362, i_36364); Value b_36366 = element(l_36362, double(i32((i_36364 + 1.0)) & i32(3.0))); double m3_36367 = ({ double t68274 = ({ Value t68272 = get(a2_36365, NM(103), SITE(42053)); (num(t68272) - num(get(b_36366, NM(103), SITE(42054)))); }); Jhypot(t68274, ({ Value t68273 = get(a2_36365, NM(522), SITE(42055)); (num(t68273) - num(get(b_36366, NM(522), SITE(42056)))); })); });
if ((m3_36367 > 0.5)) {
(void)(g_36363 = ({ double t68276 = g_36363; Jmax(t68276, (std::fabs(({ Value t68275 = get(a2_36365, NM(140), SITE(42057)); (num(t68275) - num(get(b_36366, NM(140), SITE(42058)))); })) / m3_36367)); }));
}
}
} }
return ({ const Value t68277[] = {Value(g_36363), Value(0.8), Value(1.3)}; call(G.ease_267, undefined, t68277, uint32_t(3)); });
}
// function 130220
Value w4196(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36378 = c.fn->held_()[0];  Value e_36385 = c[0]; 
return ({ const Value t68296[] = {sc_36378, get(e_36385, NM(1204), SITE(42087))}; call(G.R__4233, undefined, t68296, uint32_t(2)); });
}
// facet 130317
Value f4216(Value p_36524, Value q2_36525, Value r4_36526, double bx4_36460, double bz_36461, Value Q6_36435, double dx_36455, double dz_36456) { Globals& G = *now_; 
Value u_36527 = listed({Value(({ Value t68499 = element(q2_36525, 0.0); (num(t68499) - num(element(p_36524, 0.0))); })), Value(({ Value t68500 = element(q2_36525, 1.0); (num(t68500) - num(element(p_36524, 1.0))); })), Value(({ Value t68501 = element(q2_36525, 2.0); (num(t68501) - num(element(p_36524, 2.0))); }))}); Value v_36528 = listed({Value(({ Value t68502 = element(r4_36526, 0.0); (num(t68502) - num(element(p_36524, 0.0))); })), Value(({ Value t68503 = element(r4_36526, 1.0); (num(t68503) - num(element(p_36524, 1.0))); })), Value(({ Value t68504 = element(r4_36526, 2.0); (num(t68504) - num(element(p_36524, 2.0))); }))}); double nx_36529 = ({ double t68507 = ({ Value t68505 = element(u_36527, 1.0); (num(t68505) * num(element(v_36528, 2.0))); }); (t68507 - ({ Value t68506 = element(u_36527, 2.0); (num(t68506) * num(element(v_36528, 1.0))); })); }); double ny_36530 = ({ double t68510 = ({ Value t68508 = element(u_36527, 2.0); (num(t68508) * num(element(v_36528, 0.0))); }); (t68510 - ({ Value t68509 = element(u_36527, 0.0); (num(t68509) * num(element(v_36528, 2.0))); })); }); double nz_36531 = ({ double t68513 = ({ Value t68511 = element(u_36527, 0.0); (num(t68511) * num(element(v_36528, 1.0))); }); (t68513 - ({ Value t68512 = element(u_36527, 1.0); (num(t68512) * num(element(v_36528, 0.0))); })); }); double l_36532 = ({ const double t68514 = Jhypot({nx_36529, ny_36530, nz_36531}); truthy(t68514) ? t68514 : 1.0; }); double s2_36533 = ((((nx_36529 * bx4_36460) + (nz_36531 * bz_36461)) > 0.0) ? (-1.0) : 1.0);
return ({ const Value t68515[] = {Value((1.0 + (num(get(Q6_36435, NM(460), SITE(42278))) * ((0.42 * (((s2_36533 * ny_36530) / l_36532) - 0.28)) + (((0.3 * s2_36533) * ((nx_36529 * dx_36455) + (nz_36531 * dz_36456))) / l_36532))))), Value(0.58), Value(1.3)}; call(G.clamp4_264, undefined, t68515, uint32_t(3)); });
}
// at19 130393
Value f4224(double dx__36611, double dn__36612, double y_36613, double mx_36599, double mn_36600, Value p_36574, Value side8_36575, Value o_36576, Value h4_36579, Value out10_36573, Value hx7_36580, Value hd_36581, double flat12_36586, double sunk_36596) { Globals& G = *now_; 
double dx_36614 = (dx__36611 + mx_36599); double dn_36615 = (dn__36612 + mn_36600);
Value b_36616 = ({ const Value t68626[] = {p_36574, Value((num(side8_36575) * num(add(o_36576, Value(dn_36615)))))}; call(G.lay3_4171, undefined, t68626, uint32_t(2)); });
return listed({({ Value t68628 = ({ Value t68627 = get(p_36574, NM(7), SITE(42338)); add(t68627, element(b_36616, 0.0)); }); add(t68628, Value((num(get(p_36574, NM(126), SITE(42339))) * dx_36614))); }), Value(((({ double t68632 = ({ double t68631 = ({ double t68630 = (num(h4_36579) - num(get(out10_36573, NM(8), SITE(42340)))); (t68630 + (({ double t68629 = (num(hx7_36580) * dx__36611); (t68629 + (num(hd_36581) * dn__36612)); }) * flat12_36586)); }); (t68631 + (num(hx7_36580) * mx_36599)); }); (t68632 + (num(hd_36581) * mn_36600)); }) + y_36613) - sunk_36596)), Value(({ Value t68634 = ({ Value t68633 = get(p_36574, NM(522), SITE(42341)); add(t68633, element(b_36616, 1.0)); }); (num(t68634) - (num(get(p_36574, NM(186), SITE(42342))) * dx_36614)); }))});
}
// function 130580
Value w4251(const Call& c) { (void)c;   Box* s2_36899 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_36915 = c[0]; 
return Value((({ Value t69112 = s2_36899->v; less(t69112, Value((num(get(q2_36915, NM(103), SITE(42646))) - 14.0)), 1); }) && ({ Value t69113 = s2_36899->v; less(t69113, add(get(q2_36915, NM(101), SITE(42647)), Value(14.0)), 0); })));
}
// function 130602
Value w4261(const Call& c) { (void)c;   const Value u_36959 = c.fn->held_()[0];  Value q2_36966 = c[0]; 
return Value(less(u_36959, element(q2_36966, 1.0), 0));
}
// function 135153
Value w4506(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38863 = c.fn->held_()[0]; const double k_38866 = num(c.fn->held_()[1]); const Value c2_38865 = c.fn->held_()[2];  Value v_38867 = c[0]; Value i_38868 = c[1]; 
return ({ const Value t72256[] = {Value(1.95), Value(({ double t72258 = (num(v_38867) * num(element(t_38863, i_38868))); (t72258 / ({ double t72257 = (k_38866 * num(element(c2_38865, i_38868))); (t72257 + ((1.0 - k_38866) * num(element(t_38863, i_38868)))); })); }))}; call(G.min10_4418, undefined, t72256, uint32_t(2)); });
}
// canopy4 135632
Value f4553(Value s2_39331, Value o_39332, Value g_39333, Value R6_39320, Value W9_39321, Value box11_39318, double IN3_39326, Value L5_39311, Value a2_39315, Value roof6_39324, Value sc_39312, Value flat12_39317, Value top3_39325) { Globals& G = *now_; 
Value y_39334 = add(g_39333, Value(2.4)); Value pole3_39335 = (truthy(get(R6_39320, NM(1115), SITE(44665))) ? listed({Value(170.0), Value(176.0), Value(178.0)}) : f4555(W9_39321, 0.8));
for (Walk t72890(listed({Value((-1.5)), Value(1.5)})); t72890.next();) { Value x2_39343 = t72890.now();
for (Walk t72891(listed({Value((-1.02)), Value(1.02)})); t72891.next();) { Value z2_39344 = t72891.now();
(void)({ const Value t72892[] = {Value((num(add(s2_39331, x2_39343)) - 0.05)), add(add(s2_39331, x2_39343), Value(0.05)), Value((num(add(o_39332, z2_39344)) - 0.05)), add(add(o_39332, z2_39344), Value(0.05)), Value((num(g_39333) - IN3_39326)), y_39334, pole3_39335}; call(box11_39318, undefined, t72892, uint32_t(7)); });
}
}
if (truthy(get(R6_39320, NM(1115), SITE(44666)))) {
{
double N8_39345 = 6.0; Value c2_39347 = listed({Value(146.0), Value(144.0), Value(138.0)});
{ double e2_39349 = 0.0;
for (; (e2_39349 < N8_39345); (e2_39349 = (e2_39349 + 1.0))) {
{
double u_39350 = (((e2_39349 / N8_39345) * 2.0) - 1.0); double v_39351 = ((((e2_39349 + 1.0) / N8_39345) * 2.0) - 1.0); Value s0_39352 = add(s2_39331, Value((u_39350 * 1.95))); Value s1_39353 = add(s2_39331, Value((v_39351 * 1.95))); Value q0_39354 = f4554(u_39350, g_39333); Value q1_39355 = f4554(v_39351, g_39333); double k_39356 = (0.9 + (0.1 * double(i32(e2_39349) & i32(1.0))));
(void)({ const Value t72894 = L5_39311; ({ const Value t72895[] = {({ const Value t72896[] = {s0_39352, Value((num(o_39332) - 1.25)), add(q0_39354, Value(0.36))}; call(a2_39315, undefined, t72896, uint32_t(3)); }), ({ const Value t72897[] = {s0_39352, add(o_39332, Value(1.25)), add(q0_39354, Value(0.36))}; call(a2_39315, undefined, t72897, uint32_t(3)); }), ({ const Value t72898[] = {s1_39353, add(o_39332, Value(1.25)), add(q1_39355, Value(0.36))}; call(a2_39315, undefined, t72898, uint32_t(3)); }), ({ const Value t72899[] = {s1_39353, Value((num(o_39332) - 1.25)), add(q1_39355, Value(0.36))}; call(a2_39315, undefined, t72899, uint32_t(3)); }), f4555(c2_39347, (k_39356 * 1.08)), Value(3.0)}; invoke(t72894, NM(767), SITE(44667), t72895, uint32_t(6)); }); });
(void)({ const Value t72900 = L5_39311; ({ const Value t72901[] = {({ const Value t72902[] = {s1_39353, Value((num(o_39332) - 1.25)), q1_39355}; call(a2_39315, undefined, t72902, uint32_t(3)); }), ({ const Value t72903[] = {s1_39353, add(o_39332, Value(1.25)), q1_39355}; call(a2_39315, undefined, t72903, uint32_t(3)); }), ({ const Value t72904[] = {s0_39352, add(o_39332, Value(1.25)), q0_39354}; call(a2_39315, undefined, t72904, uint32_t(3)); }), ({ const Value t72905[] = {s0_39352, Value((num(o_39332) - 1.25)), q0_39354}; call(a2_39315, undefined, t72905, uint32_t(3)); }), f4555(c2_39347, 0.9), Value(G.CEIL_4299)}; invoke(t72900, NM(767), SITE(44668), t72901, uint32_t(6)); }); });
for (Walk t72906(listed({Value((-1.25)), Value(1.25)})); t72906.next();) { Value z2_39357 = t72906.now();
(void)({ const Value t72907 = L5_39311; ({ const Value t72908[] = {({ const Value t72909[] = {s1_39353, add(o_39332, z2_39357), q1_39355}; call(a2_39315, undefined, t72909, uint32_t(3)); }), ({ const Value t72910[] = {s0_39352, add(o_39332, z2_39357), q0_39354}; call(a2_39315, undefined, t72910, uint32_t(3)); }), ({ const Value t72911[] = {s0_39352, add(o_39332, z2_39357), add(q0_39354, Value(0.36))}; call(a2_39315, undefined, t72911, uint32_t(3)); }), ({ const Value t72912[] = {s1_39353, add(o_39332, z2_39357), add(q1_39355, Value(0.36))}; call(a2_39315, undefined, t72912, uint32_t(3)); }), f4555(c2_39347, (k_39356 * 0.86)), Value(3.0)}; invoke(t72907, NM(767), SITE(44669), t72908, uint32_t(6)); }); });
}
}
} }
for (Walk t72913(listed({Value((-1.95)), Value(1.95)})); t72913.next();) { Value x2_39358 = t72913.now();
(void)({ const Value t72914 = L5_39311; ({ const Value t72915[] = {({ const Value t72916[] = {add(s2_39331, x2_39358), Value((num(o_39332) - 1.25)), f4554(1.0, g_39333)}; call(a2_39315, undefined, t72916, uint32_t(3)); }), ({ const Value t72917[] = {add(s2_39331, x2_39358), add(o_39332, Value(1.25)), f4554(1.0, g_39333)}; call(a2_39315, undefined, t72917, uint32_t(3)); }), ({ const Value t72918[] = {add(s2_39331, x2_39358), add(o_39332, Value(1.25)), add(f4554(1.0, g_39333), Value(0.36))}; call(a2_39315, undefined, t72918, uint32_t(3)); }), ({ const Value t72919[] = {add(s2_39331, x2_39358), Value((num(o_39332) - 1.25)), add(f4554(1.0, g_39333), Value(0.36))}; call(a2_39315, undefined, t72919, uint32_t(3)); }), f4555(c2_39347, 0.8), Value(3.0)}; invoke(t72914, NM(767), SITE(44670), t72915, uint32_t(6)); }); });
}
return undefined;
}
}
if (equal(get(R6_39320, NM(239), SITE(44671)), TX(577))) {
{
(void)({ const Value t72920[] = {Value((num(s2_39331) - 2.15)), add(s2_39331, Value(2.15)), Value((num(o_39332) - 1.3)), add(o_39332, Value(1.3)), y_39334, add(y_39334, Value(0.2)), roof6_39324}; call(box11_39318, undefined, t72920, uint32_t(7)); });
if (less(get(sc_39312, NM(559), SITE(44672)), Value(0.2), 1)) {
(void)({ const Value t72921[] = {Value((num(s2_39331) - 2.15)), add(s2_39331, Value(2.15)), Value((num(o_39332) - 1.3)), add(o_39332, Value(1.3)), top3_39325, add(y_39334, Value(0.22))}; call(flat12_39317, undefined, t72921, uint32_t(6)); });
}
return undefined;
}
}
double x_39336 = 2.3; double z_39337 = 1.4; double th2_39338 = (equal(get(R6_39320, NM(239), SITE(44673)), TX(1116)) ? 0.16 : 0.08); double h4_39339 = (equal(get(R6_39320, NM(239), SITE(44674)), TX(1116)) ? 1.05 : 0.72); double r4_39340 = (equal(get(R6_39320, NM(239), SITE(44675)), TX(1116)) ? 0.7 : 1.6); Value e_39341 = add(y_39334, Value(th2_39338)); Value t_39342 = add(e_39341, Value(h4_39339));
(void)({ const Value t72922[] = {Value((num(s2_39331) - x_39336)), add(s2_39331, Value(x_39336)), Value((num(o_39332) - z_39337)), add(o_39332, Value(z_39337)), y_39334, e_39341, f4555(roof6_39324, 0.62)}; call(box11_39318, undefined, t72922, uint32_t(7)); });
(void)({ const Value t72923 = L5_39311; ({ const Value t72924[] = {({ const Value t72925[] = {add(s2_39331, Value(x_39336)), Value((num(o_39332) - z_39337)), e_39341}; call(a2_39315, undefined, t72925, uint32_t(3)); }), ({ const Value t72926[] = {Value((num(s2_39331) - x_39336)), Value((num(o_39332) - z_39337)), e_39341}; call(a2_39315, undefined, t72926, uint32_t(3)); }), ({ const Value t72927[] = {Value((num(s2_39331) - r4_39340)), o_39332, t_39342}; call(a2_39315, undefined, t72927, uint32_t(3)); }), ({ const Value t72928[] = {add(s2_39331, Value(r4_39340)), o_39332, t_39342}; call(a2_39315, undefined, t72928, uint32_t(3)); }), top3_39325, Value(3.0)}; invoke(t72923, NM(767), SITE(44676), t72924, uint32_t(6)); }); });
(void)({ const Value t72929 = L5_39311; ({ const Value t72930[] = {({ const Value t72931[] = {Value((num(s2_39331) - x_39336)), add(o_39332, Value(z_39337)), e_39341}; call(a2_39315, undefined, t72931, uint32_t(3)); }), ({ const Value t72932[] = {add(s2_39331, Value(x_39336)), add(o_39332, Value(z_39337)), e_39341}; call(a2_39315, undefined, t72932, uint32_t(3)); }), ({ const Value t72933[] = {add(s2_39331, Value(r4_39340)), o_39332, t_39342}; call(a2_39315, undefined, t72933, uint32_t(3)); }), ({ const Value t72934[] = {Value((num(s2_39331) - r4_39340)), o_39332, t_39342}; call(a2_39315, undefined, t72934, uint32_t(3)); }), f4555(top3_39325, 0.82), Value(3.0)}; invoke(t72929, NM(767), SITE(44677), t72930, uint32_t(6)); }); });
for (Walk t72935(listed({Value((-1.0)), Value(1.0)})); t72935.next();) { Value k_39359 = t72935.now();
(void)({ const Value t72936 = L5_39311; ({ const Value t72937[] = {({ const Value t72938[] = {add(s2_39331, Value((num(k_39359) * x_39336))), Value((num(o_39332) - z_39337)), e_39341}; call(a2_39315, undefined, t72938, uint32_t(3)); }), ({ const Value t72939[] = {add(s2_39331, Value((num(k_39359) * x_39336))), add(o_39332, Value(z_39337)), e_39341}; call(a2_39315, undefined, t72939, uint32_t(3)); }), ({ const Value t72940[] = {add(s2_39331, Value((num(k_39359) * r4_39340))), o_39332, t_39342}; call(a2_39315, undefined, t72940, uint32_t(3)); }), ({ const Value t72941[] = {add(s2_39331, Value((num(k_39359) * r4_39340))), o_39332, t_39342}; call(a2_39315, undefined, t72941, uint32_t(3)); }), f4555(top3_39325, 0.9), Value(3.0)}; invoke(t72936, NM(767), SITE(44678), t72937, uint32_t(6)); }); });
}
if (equal(get(R6_39320, NM(239), SITE(44679)), TX(588))) {
(void)({ const Value t72942[] = {Value(((num(s2_39331) - r4_39340) - 0.15)), add(add(s2_39331, Value(r4_39340)), Value(0.15)), Value((num(o_39332) - 0.09)), add(o_39332, Value(0.09)), Value((num(t_39342) - 0.05)), add(t_39342, Value(0.1)), listed({Value(120.0), Value(56.0), Value(40.0)})}; call(box11_39318, undefined, t72942, uint32_t(7)); });
}
return undefined;
}
// frost 135719
Value f4563(Value q2_39447, Value sc_39416) { 
return ({ const Value t73149 = sc_39416; ({ const Value t73150[] = {q2_39447}; invoke(t73149, NM(512), SITE(44749), t73150, uint32_t(1)); }); });
}
// function 137908
Value w4612(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_39717 = c.fn->held_()[0];  Value q2_39729 = c[0]; 
return Value(less(({ const Value t73909[] = {Value((num(get(q2_39729, NM(140), SITE(45654))) - num(h4_39717)))}; call(G.abs10_4509, undefined, t73909, uint32_t(1)); }), Value(0.5), 0));
}
// put42 138150
Value f4682(Value b0_40072, Value b1_40073, Value h0_40074, Value h1_40075, Value c2_40076, double up6_40077, Value x_40056, Value sx_40057, Value n3_40058, Value f3_39743, Value V5_39747, Box* at19_39771) { Globals& G = *now_; if (missing(up6_40077)) up6_40077 = 0.0; 
Value o_40078 = add(x_40056, Value((num(sx_40057) * (0.03 + (0.025 * up6_40077)))));
if (!truthy(({ double t74384 = (num(add(b0_40072, b1_40073)) / 2.0); f4680(t74384, (num(add(h0_40074, h1_40075)) / 2.0), f3_39743, x_40056); }))) {
(void)({ Value t74385 = listed({listed({o_40078, h0_40074, b0_40072}), listed({o_40078, h0_40074, b1_40073}), listed({o_40078, h1_40075, b1_40073}), listed({o_40078, h1_40075, b0_40072})}); f4659(t74385, G.PLAIN6_4539, c2_40076, n3_40058, undefined, undefined, V5_39747, at19_39771); });
}
return undefined;
}
// function 138379
Value w4719(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_40259 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x12_40260 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value card5_40215 = c.fn->held_()[2]; const double q2_40227 = num(c.fn->held_()[3]); const double k_40221 = num(c.fn->held_()[4]);  Value s2_40293 = c[0]; 
return Value(less(({ const Value t74755[] = {get(s2_40293, NM(321), SITE(46326)), get(s2_40293, NM(322), SITE(46327)), f4717(x02_40259->v, card5_40215, q2_40227, k_40221), f4717(x12_40260->v, card5_40215, q2_40227, k_40221)}; call(G.cross4_4518, undefined, t74755, uint32_t(4)); }), Value(0.0), 1));
}
// slab4 139869
Value f4858(Value X0_41102, Value X1_41103, double o0_41104, Value o1_41105, Value y_41106, Value c2_41107, double k_41108, Value L5_40965, Value out10_40966, Value cache2_40971, Value sc_40964, Value S03_40968) { if (missing(k_41108)) k_41108 = 3.0; 
return ({ const Value t76382 = L5_40965; ({ const Value t76383[] = {f4853(X0_41102, Value(o0_41104), y_41106, out10_40966, cache2_40971, sc_40964, S03_40968), f4853(X0_41102, o1_41105, y_41106, out10_40966, cache2_40971, sc_40964, S03_40968), f4853(X1_41103, o1_41105, y_41106, out10_40966, cache2_40971, sc_40964, S03_40968), f4853(X1_41103, Value(o0_41104), y_41106, out10_40966, cache2_40971, sc_40964, S03_40968), c2_41107, Value(k_41108)}; invoke(t76382, NM(767), SITE(47441), t76383, uint32_t(6)); }); });
}
// dim15 140144
Value f4866(Value q2_41222, double f3_41223) { 
return ({ const Value t76460 = q2_41222; ({ const Value t76461[] = {Value(function(w4867, "", 1, {Value(f3_41223)}, 2))}; invoke(t76460, NM(16), SITE(47488), t76461, uint32_t(1)); }); });
}
// poles2 140823
Value f4956(Value sc_41845, Value L5_41846, Value at19_41847, Value out10_41848, Value q2_41849, Value V5_41850) { Globals& G = *now_; 
Value w_41851 = get(sc_41845, NM(4), SITE(48166)); double G23_41852 = 31.0; Value S03_41853 = get(out10_41848, NM(103), SITE(48167)); Value S110_41854 = add(S03_41853, get(out10_41848, NM(85), SITE(48168))); double H7_41855 = 10.4;
{ Box* i_41860 = box(Value((std::floor((num(S03_41853) / G23_41852)) - 1.0)));
for (bool t77422 = false;; t77422 = true) { if (t77422) { i_41860 = box(i_41860->v); (i_41860->v = Value((num(i_41860->v) + 1.0)));
 } if (!less(Value(((num(i_41860->v) * G23_41852) + 4.0)), S110_41854, 0)) break;
{
double X_41861 = ((num(i_41860->v) * G23_41852) + 4.0);
if ((less(Value(X_41861), S03_41853, 0) || !truthy(f4957(X_41861, q2_41849, out10_41848)))) {
continue;
}
Value p_41862 = ({ const Value t77423 = sc_41845; ({ const Value t77424[] = {Value(X_41861), out10_41848}; invoke(t77423, NM(178), SITE(48169), t77424, uint32_t(2)); }); }); double o_41863 = f4958(p_41862);
(void)({ const Value t77425 = sc_41845; ({ const Value t77426[] = {L5_41846, p_41862, at19_41847, Value(o_41863), Value(0.3), Value(H7_41855), Value(0.3), G.GREY4_4678}; invoke(t77425, NM(766), SITE(48170), t77426, uint32_t(8)); }); });
(void)({ const Value t77427 = sc_41845; ({ const Value t77428[] = {L5_41846, p_41862, at19_41847, Value(o_41863), Value(1.8), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.85)}; invoke(t77427, NM(766), SITE(48171), t77428, uint32_t(9)); }); });
(void)({ const Value t77429 = sc_41845; ({ const Value t77430[] = {L5_41846, p_41862, at19_41847, Value(o_41863), Value(1.6), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.4)}; invoke(t77429, NM(766), SITE(48172), t77430, uint32_t(9)); }); });
(void)({ const Value t77431 = sc_41845; ({ const Value t77432[] = {L5_41846, p_41862, at19_41847, Value(o_41863), Value(1.2), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(7.05)}; invoke(t77431, NM(766), SITE(48173), t77432, uint32_t(9)); }); });
(void)({ const Value t77433 = sc_41845; ({ const Value t77434[] = {L5_41846, p_41862, at19_41847, Value(o_41863), Value(0.36), Value(1.5), Value(0.36), listed({Value(206.0), Value(188.0), Value(70.0)}), Value(1.4)}; invoke(t77433, NM(766), SITE(48174), t77434, uint32_t(9)); }); });
if (less(f4959(2.0, w_41851, i_41860), Value(0.55), 0)) {
for (Walk t77435(listed({Value((-0.52)), Value(0.52)})); t77435.next();) { Value d_41867 = t77435.now();
(void)({ const Value t77436 = sc_41845; ({ const Value t77437[] = {L5_41846, p_41862, at19_41847, add(Value(o_41863), d_41867), Value(0.6), Value(1.05), Value(0.6), listed({Value(178.0), Value(180.0), Value(176.0)}), Value(7.6)}; invoke(t77436, NM(766), SITE(48175), t77437, uint32_t(9)); }); });
}
}
if (less(f4959(5.0, w_41851, i_41860), Value(0.6), 0)) {
{
(void)({ const Value t77438 = sc_41845; ({ const Value t77439[] = {L5_41846, p_41862, at19_41847, Value((o_41863 + 0.7)), Value(1.2), Value(0.09), Value(0.09), G.GREY4_4678, Value(5.6)}; invoke(t77438, NM(766), SITE(48176), t77439, uint32_t(9)); }); });
(void)({ const Value t77440 = get(out10_41848, NM(197), SITE(48177)); ({ const Value t77441[] = {made(SHAPE(660), {({ const Value t77442[] = {p_41862, Value((o_41863 + 1.2)), add(get(p_41862, NM(552), SITE(48178)), Value(5.5))}; call(at19_41847, undefined, t77442, uint32_t(3)); }), Value(2.4), listed({Value(0.92), Value(0.96), Value(1.0)}), Value(0.4)})}; invoke(t77440, NM(2), SITE(48179), t77441, uint32_t(1)); }); });
}
}
if (!truthy(f4957((X_41861 + G23_41852), q2_41849, out10_41848))) {
continue;
}
Value n3_41865 = ({ const Value t77443 = sc_41845; ({ const Value t77444[] = {Value((X_41861 + G23_41852)), out10_41848}; invoke(t77443, NM(178), SITE(48180), t77444, uint32_t(2)); }); });
for (Walk t77445(listed({listed({Value((-0.8)), Value(9.9), Value(0.5)}), listed({Value(0.8), Value(9.9), Value(0.55)}), listed({Value(0.6), Value(9.5), Value(0.6)}), listed({Value((-0.5)), Value(7.2), Value(0.7)}), listed({Value(0.5), Value(7.1), Value(0.8)}), listed({Value(0.0), Value(6.4), Value(0.6)})})); t77445.next();) { const Value t77446 = listOf(t77445.now()); Value d_41868 = element(t77446, 0.0); Value h4_41869 = element(t77446, 1.0); Value sag_41870 = element(t77446, 2.0);
(void)({ Value t77449 = ({ const Value t77447[] = {sc_41845, out10_41848, Value(X_41861), add(Value(o_41863), d_41868), add(get(p_41862, NM(552), SITE(48181)), h4_41869)}; call(G.place5_4669, undefined, t77447, uint32_t(5)); }); f4931(V5_41850, t77449, ({ const Value t77448[] = {sc_41845, out10_41848, Value((X_41861 + G23_41852)), add(Value(f4958(n3_41865)), d_41868), add(get(n3_41865, NM(552), SITE(48182)), h4_41869)}; call(G.place5_4669, undefined, t77448, uint32_t(5)); }), sag_41870, 5.0); });
}
}
} }
return undefined;
}
// function 140965
Value w4995(const Call& c) { (void)c;   const double M7_42069 = num(c.fn->held_()[0]); const double X_42062 = num(c.fn->held_()[1]); const double r4_42065 = num(c.fn->held_()[2]); const double z_42063 = num(c.fn->held_()[3]); const double b_42066 = num(c.fn->held_()[4]); const Value side8_42064 = c.fn->held_()[5]; const double y_42070 = num(c.fn->held_()[6]); const Value sc_41985 = c.fn->held_()[7]; const Value out10_41989 = c.fn->held_()[8];  Value __42075 = c[0]; Value i_42076 = c[1]; 
double g_42077 = ((num(i_42076) / M7_42069) * 6.2832); double x_42078 = (X_42062 + (r4_42065 * std::cos(g_42077))); double v_42079 = (z_42063 + ((b_42066 * std::sin(g_42077)) * (1.0 + (0.16 * std::sin(((g_42077 * 3.0) + X_42062)))))); Value q2_42080 = f4988(x_42078, Value(v_42079), side8_42064, sc_41985, out10_41989);
return listed({({ const Value t77726 = q2_42080; ({ const Value t77727[] = {add(get(q2_42080, NM(140), SITE(48332)), Value(y_42070))}; invoke(t77726, NM(472), SITE(48333), t77727, uint32_t(1)); }); }), Value(Jmod(x_42078, 4000.0)), Value((num(side8_42064) * v_42079))});
}
// function 144166
Value w5020(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_42197 = c.fn->held_()[0]; const double k_42200 = num(c.fn->held_()[1]);  Value e_42202 = c[0]; Value j_42203 = c[1]; 
return ({ const Value t77820[] = {e_42202, element(get(r4_42197, NM(124), SITE(48375)), j_42203), Value(k_42200)}; call(G.mix3_265, undefined, t77820, uint32_t(3)); });
}
// wing 144376
Value w5056(const Call& c) { (void)c;   const Value A3_42448 = c.fn->held_()[0];  Value v_42451 = c[0]; 
return Value((num(v_42451) - (num(get(A3_42448, NM(394), SITE(48605))) * 100.0)));
}
// edge8 144944
Value f5172(Value z_43020, Value n3_42820, Value us_43008, Value kind3_42832, Value Hd_42583, double zH_42585, Value own9_42557, Value bay4_42809, Value skin4_42831, Value O2_42803, Value len3_42562, Box* topH_42599, Value base11_42807, Value E2_42547, Box* hem_42813, Value roof6_42808) { 
double i_43021 = 0.0;
while ((({ double t79668 = i_43021; (t79668 < (num(n3_42820) - 2.0)); }) && less(element(us_43008, (i_43021 + 1.0)), z_43020, 0))) {
(i_43021 = (i_43021 + 1.0));
}
return (truthy(({ const Value t79675 = ({ const Value t79672 = ({ const bool t79669 = less(z_43020, element(us_43008, 0.0), 0); t79669 ? Value(t79669) : element(kind3_42832, i_43021); }); truthy(t79672) ? t79672 : ({ const Value t79671 = ({ const Value t79670 = Hd_42583; !truthy(t79670) ? t79670 : Value(less(z_43020, Value(zH_42585), 1)); }); !truthy(t79671) ? t79671 : Value(!truthy(own9_42557)); }); }); truthy(t79675) ? t79675 : ({ const Value t79674 = ({ const Value t79673 = bay4_42809; !truthy(t79673) ? t79673 : Value(less(z_43020, Value((num(element(bay4_42809, 0.0)) - 2.0)), 1)); }); !truthy(t79674) ? t79674 : Value(less(z_43020, element(bay4_42809, 1.0), 0)); }); })) ? null : Value(f5170(z_43020, skin4_42831, O2_42803, len3_42562, topH_42599, base11_42807, E2_42547, hem_42813, roof6_42808, bay4_42809)));
}
Value w5172(const Call& c) { (void)c; const Value n3_42820 = c.fn->held_()[0]; const Value us_43008 = c.fn->held_()[1]; const Value kind3_42832 = c.fn->held_()[2]; const Value Hd_42583 = c.fn->held_()[3]; const double zH_42585 = num(c.fn->held_()[4]); const Value own9_42557 = c.fn->held_()[5]; const Value bay4_42809 = c.fn->held_()[6]; const Value skin4_42831 = c.fn->held_()[7]; const Value O2_42803 = c.fn->held_()[8]; const Value len3_42562 = c.fn->held_()[9]; Box* topH_42599 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value base11_42807 = c.fn->held_()[11]; const Value E2_42547 = c.fn->held_()[12]; Box* hem_42813 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value roof6_42808 = c.fn->held_()[14]; return Value(f5172(c[0], n3_42820, us_43008, kind3_42832, Hd_42583, zH_42585, own9_42557, bay4_42809, skin4_42831, O2_42803, len3_42562, topH_42599, base11_42807, E2_42547, hem_42813, roof6_42808)); }
// rename 156232
Value f5409(Value c2_44663, Value v_44664) { Globals& G = *now_; 
Value n3_44665 = call(G.all5_5175, undefined, nullptr, uint32_t(0)); Value t_44666 = ({ const Value t82162[] = {v_44664}; call(G.clean2_5176, undefined, t82162, uint32_t(1)); });
if ((!truthy(t_44666) || equal(t_44666, get(get(c2_44663, NM(1274), SITE(51088)), NM(91), SITE(51089))))) {
(void)eraseAt(n3_44665, get(c2_44663, NM(532), SITE(51090)));
} else {
(void)({ const Value t82163 = t_44666; put(n3_44665, get(c2_44663, NM(532), SITE(51091)), t82163); t82163; });
}
(void)({ const Value t82164 = G.store4_5170; ({ const Value t82165[] = {TX(2866), n3_44665}; invoke(t82164, NM(76), SITE(51092), t82165, uint32_t(2)); }); });
return ({ const Value t82166[] = {c2_44663}; call(G.called_5178, undefined, t82166, uint32_t(1)); });
}
// wall5 157095
Value f5447(Value o_44946, Value track3_44947, Value damage_44948, double round14_44949) { Globals& G = *now_; 
if (!truthy(track3_44947)) {
return undefined;
}
double x_44950 = ({ Value t82665 = get(o_44946, NM(103), SITE(51417)); (num(t82665) - num(get(track3_44947, NM(461), SITE(51418)))); }); Value k_44951 = ({ const Value t82666 = track3_44947; ({ const Value t82667[] = {Value(x_44950)}; invoke(t82666, NM(152), SITE(51419), t82667, uint32_t(1)); }); }); Value h4_44952 = ({ const Value t82668[] = {o_44946}; call(G.halfWide_5220, undefined, t82668, uint32_t(1)); });
(void)({ const Value t82669 = add(element(get(track3_44947, NM(2049), SITE(51420)), k_44951), h4_44952); set(o_44946, NM(2047), t82669, SITE(51421)); t82669; });
(void)({ const double t82670 = (num(element(get(track3_44947, NM(2050), SITE(51422)), k_44951)) - num(h4_44952)); set(o_44946, NM(2046), Value(t82670), SITE(51423)); t82670; });
if (truthy(get(o_44946, NM(1077), SITE(51424)))) {
return undefined;
}
bool low9_44953 = ({ Value t82671 = get(o_44946, NM(8), SITE(51425)); less(t82671, get(o_44946, NM(2047), SITE(51426)), 0); }); bool high4_44954 = ({ Value t82672 = get(o_44946, NM(8), SITE(51427)); less(t82672, get(o_44946, NM(2046), SITE(51428)), 1); });
if ((!low9_44953 && !high4_44954)) {
return undefined;
}
(void)({ const Value t82673 = (low9_44953 ? get(o_44946, NM(2047), SITE(51429)) : get(o_44946, NM(2046), SITE(51430))); set(o_44946, NM(8), t82673, SITE(51431)); t82673; });
Value u_44955 = (low9_44953 ? Value((-num(get(o_44946, NM(866), SITE(51432))))) : get(o_44946, NM(866), SITE(51433)));
if ((less(u_44955, Value(0.0), 1) && !truthy(round14_44949))) {
{
if (less(u_44955, Value(G.FREE2_5227), 3)) {
(void)f5439(o_44946, G.WALL6_5223, u_44955, damage_44948);
}
(void)({ const double t82676 = Jmax(0.0, ({ Value t82675 = get(o_44946, NM(296), SITE(51434)); (num(t82675) - ({ Value t82674 = get(o_44946, NM(296), SITE(51435)); Jmin(num(t82674), (0.5 * num(u_44955))); })); })); set(o_44946, NM(296), Value(t82676), SITE(51436)); t82676; });
(void)({ const double t82677 = ((low9_44953 ? 1.0 : (-1.0)) * Jmin(1.0, (0.2 * num(u_44955)))); set(o_44946, NM(866), Value(t82677), SITE(51437)); t82677; });
}
} else {
if (less(u_44955, Value(0.0), 1)) {
(void)({ const double t82678 = 0.0; set(o_44946, NM(866), Value(t82678), SITE(51438)); t82678; });
}
}
return undefined;
}
// function 165632
Value w5513(const Call& c) { (void)c;     Value q2_45465 = c[0]; 
return get(q2_45465, NM(1077), SITE(52265));
}
// function 165632
Value w5515(const Call& c) { (void)c;   const Value win3_45462 = c.fn->held_()[0];  Value q2_45467 = c[0]; 
return Value((({ Value t83679 = get(q2_45467, NM(91), SITE(52269)); equal(t83679, get(win3_45462, NM(91), SITE(52270))); }) && !truthy(get(q2_45467, NM(1077), SITE(52271)))));
}
// function 171757
Value w5556(const Call& c) { (void)c;     Value id_45773 = c[0]; 
return Value((!equal(id_45773, TX(3021)) && !equal(id_45773, TX(3027))));
}
// function 172042
Value w5569(const Call& c) { (void)c;   const Value c2_45802 = c.fn->held_()[0];  Value g_45803 = c[0]; 
return Value(({ Value t84285 = get(g_45803, NM(1146), SITE(52876)); !equal(t84285, get(c2_45802, NM(80), SITE(52877))); }));
}
// price 172167
Value w5670(const Call& c) { Globals& G = *now_; (void)c;     Value s2_46065 = c[0]; 
return Value((equal(({ Value t85037; t85037 = ({ const Value t85038 = get(s2_46065, NM(244), SITE(53615)); if (t85038.none()) goto L85036; get(t85038, NM(152), SITE(53616)); }); L85036: t85037; }), TX(3045)) ? (-num(get(({ Value t85035 = G.DOOMED_131; element(t85035, get(get(get(s2_46065, NM(2158), SITE(53611)), NM(2161), SITE(53612)), NM(152), SITE(53613))); }), NM(718), SITE(53614)))) : 0.0));
}
// scene3 173184
Value f5703(Value s2_46194, Value id_46195, Box* ctx_46080, Value text2_46089, Box* n3_46079, Value D11_46078, Value run9_46081) { Globals& G = *now_; 
Value x_46196 = f5695(s2_46194, n3_46079, D11_46078); Value c2_46197 = element(G.SCENES_5718, id_46195); Value a2_46198 = ({ Value t85282; t85282 = ({ const Value t85283 = c2_46197; const Value t85284 = get(t85283, NM(751), SITE(53882)); if (t85284.none()) goto L85281; ({ const Value t85285[] = {x_46196}; call(t85284, t85283, t85285, uint32_t(1)); }); }); L85281: t85282; });
return ({ Obj* t85286 = object(4); copyInto(t85286, f5702(s2_46194, id_46195, ctx_46080, run9_46081, n3_46079, D11_46078)); t85286->put(NM(2041), ({ const Value t85292 = ({ Value t85288; t85288 = ({ const Value t85289 = c2_46197; const Value t85290 = get(t85289, NM(2041), SITE(53883)); if (t85290.none()) goto L85287; ({ const Value t85291[] = {x_46196}; call(t85290, t85289, t85291, uint32_t(1)); }); }); L85287: t85288; }); truthy(t85292) ? t85292 : Value(object()); })); t85286->put(NM(210), ({ const Value t85293 = c2_46197; ({ const Value t85294[] = {x_46196}; invoke(t85293, NM(210), SITE(53884), t85294, uint32_t(1)); }); })); t85286->put(NM(751), (truthy(a2_46198) ? made(SHAPE(884), {element(a2_46198, 0.0), ({ const Value t85295 = element(a2_46198, 1.0); ({ const Value t85296[] = {Value(function(w5704, "", 1, {}, 2))}; invoke(t85295, NM(16), SITE(53885), t85296, uint32_t(1)); }); })}) : null)); Value{t85286}; });
}
Value w5703(const Call& c) { (void)c; Box* ctx_46080 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value text2_46089 = c.fn->held_()[1]; Box* n3_46079 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value D11_46078 = c.fn->held_()[3]; const Value run9_46081 = c.fn->held_()[4]; return Value(f5703(c[0], c[1], ctx_46080, text2_46089, n3_46079, D11_46078, run9_46081)); }
// short 173310
Value w5709(const Call& c) { (void)c;     Value s2_46214 = c[0]; 
return Value(!truthy(({ Value t85318; t85318 = ({ const Value t85319 = get(s2_46214, NM(2212), SITE(53909)); if (t85319.none()) goto L85317; get(t85319, NM(49), SITE(53910)); }); L85317: t85318; })));
}
// function 174202
Value w5817(const Call& c) { (void)c;     Value x_46615 = c[0]; 
return element(x_46615, 0.0);
}
// go4 175786
Value f5906(Value id_46914, Value e_46910, Value s2_46909) { Globals& G = *now_; 
Value f3_46915 = ({ const Value t87515[] = {e_46910, id_46914}; call(G.fieldOf_5981, undefined, t87515, uint32_t(2)); }); Value p_46916 = ({ const Value t87516[] = {s2_46909, id_46914}; call(G.person5_5875, undefined, t87516, uint32_t(2)); });
return ({ const Value t87517[] = {s2_46909, id_46914, get(e_46910, NM(1458), SITE(55912)), made(SHAPE(954), {({ const Value t87518 = get(e_46910, NM(2305), SITE(55913)); !truthy(t87518) ? t87518 : Value(!truthy(get(e_46910, NM(211), SITE(55914)))); }), Value((truthy(f3_46915) ? ({ double t87529 = ({ double t87523 = ({ Value t87521 = ({ Value t87520 = get(({ Value t87519 = G.T5_5772; element(t87519, get(f3_46915, NM(532), SITE(55915))); }), NM(2022), SITE(55916)); element(t87520, get(e_46910, NM(1458), SITE(55917))); }); (num(t87521) * num(get(f3_46915, NM(152), SITE(55918)))); }); (t87523 * num(({ const Value t87522[] = {s2_46909, e_46910, get(f3_46915, NM(532), SITE(55919)), get(e_46910, NM(1458), SITE(55920))}; call(G.flatK_5862, undefined, t87522, uint32_t(4)); }))); }); (t87529 / ({ double t87528 = ({ Value t87526 = ({ Value t87525 = get(({ Value t87524 = G.T5_5772; element(t87524, get(p_46916, NM(532), SITE(55921))); }), NM(2022), SITE(55922)); element(t87525, get(e_46910, NM(1458), SITE(55923))); }); (num(t87526) * num(get(p_46916, NM(442), SITE(55924)))); }); (t87528 * num(({ const Value t87527[] = {s2_46909, e_46910, get(p_46916, NM(532), SITE(55925)), get(e_46910, NM(1458), SITE(55926))}; call(G.flatK_5862, undefined, t87527, uint32_t(4)); }))); })); }) : 1.0))})}; call(G.theirRun_8310, undefined, t87517, uint32_t(4)); });
}
// winter2 176402
Value f5953(Value s2_47127, Value k_47128) { Globals& G = *now_; 
Value w_47129 = element(made(SHAPE(979), {Value(function(w5954, "work", 0, {s2_47127}, 2)), Value(function(w5955, "build", 0, {s2_47127}, 2)), Value(function(w5958, "south", 0, {s2_47127}, 2))}), k_47128);
(void)({ const Value t88589[] = {w_47129, TX(3910)}; call(G.need2_5943, undefined, t88589, uint32_t(2)); });
(void)call(w_47129, undefined, nullptr, uint32_t(0));
(void)({ const Value t88590 = null; set(s2_47127, NM(159), t88590, SITE(57097)); t88590; });
({ const Value t88591 = s2_47127; const Value t88593 = get(t88591, NM(652), SITE(57098)); const double t88594 = (num(t88593) + 1.0); set(t88591, NM(652), Value(t88594), SITE(57099)); t88594; });
(void)({ const double t88595 = 1.0; set(s2_47127, NM(2136), Value(t88595), SITE(57100)); t88595; });
(void)({ const Value t88596 = Value(object()); set(s2_47127, NM(2179), t88596, SITE(57101)); t88596; });
(void)({ const Value t88599 = ({ const Value t88597 = global(NM(50), SITE(57102)); ({ const Value t88598[] = {G.CLASSES_5803}; invoke(t88597, NM(112), SITE(57103), t88598, uint32_t(1)); }); }); ({ const Value t88600[] = {Value(function(w5960, "", 1, {s2_47127}, 2))}; invoke(t88599, NM(21), SITE(57104), t88600, uint32_t(1)); }); });
for (Keys t88601(get(s2_47127, NM(2181), SITE(57105))); t88601.next();) { Value id_47143 = t88601.now();
{
Value m3_47144 = element(get(s2_47127, NM(2181), SITE(57106)), id_47143);
(void)({ const Value t88602 = get(element(G.RIVALS_5820, id_47143), NM(2248), SITE(57107)); set(m3_47144, NM(2248), t88602, SITE(57108)); t88602; });
(void)({ const double t88603 = 0.0; set(m3_47144, NM(143), Value(t88603), SITE(57109)); t88603; });
(void)({ const double t88604 = 0.0; set(m3_47144, NM(2299), Value(t88604), SITE(57110)); t88604; });
(void)({ const double t88605 = 0.0; set(m3_47144, NM(2389), Value(t88605), SITE(57111)); t88605; });
(void)({ const double t88606 = Jmax(0.0, (num(get(m3_47144, NM(2297), SITE(57112))) - 1.0)); set(m3_47144, NM(2297), Value(t88606), SITE(57113)); t88606; });
}
}
(void)({ const double t88607 = Jmax(0.0, (num(get(s2_47127, NM(2286), SITE(57114))) - 1.0)); set(s2_47127, NM(2286), Value(t88607), SITE(57115)); t88607; });
(void)({ const double t88608 = 0.0; set(s2_47127, NM(2287), Value(t88608), SITE(57116)); t88608; });
(void)({ const Value t88609 = Value(array()); set(s2_47127, NM(2160), t88609, SITE(57117)); t88609; });
(void)({ const Value t88610 = Value(array()); set(s2_47127, NM(2159), t88610, SITE(57118)); t88610; });
(void)({ const double t88611 = 0.0; set(s2_47127, NM(2292), Value(t88611), SITE(57119)); t88611; });
for (Walk t88612(get(s2_47127, NM(1516), SITE(57120))); t88612.next();) { Value c2_47145 = t88612.now();
{
(void)({ const double t88613 = 0.0; set(c2_47145, NM(143), Value(t88613), SITE(57121)); t88613; });
(void)({ const Value t88614 = null; set(c2_47145, NM(2113), t88614, SITE(57122)); t88614; });
(void)eraseName(c2_47145, NM(2334));
if (truthy(({ const Value t88615 = get(c2_47145, NM(2148), SITE(57123)); !truthy(t88615) ? t88615 : Value(!equal(get(get(c2_47145, NM(2148), SITE(57124)), NM(603), SITE(57125)), TX(3020))); }))) {
(void)({ Value t88617 = get(c2_47145, NM(2148), SITE(57128)); ({ const double t88616 = Jmax(1.0, num(get(get(c2_47145, NM(2148), SITE(57126)), NM(12), SITE(57127)))); set(t88617, NM(12), Value(t88616), SITE(57129)); t88616; }); });
}
}
}
for (Walk t88618(({ const Value t88619 = global(NM(50), SITE(57130)); ({ const Value t88620[] = {get(s2_47127, NM(2158), SITE(57131))}; invoke(t88619, NM(112), SITE(57132), t88620, uint32_t(1)); }); })); t88618.next();) { Value x_47146 = t88618.now();
if (truthy(({ const Value t88623 = ({ const Value t88621 = x_47146; ({ const Value t88622[] = {TX(3059)}; invoke(t88621, NM(201), SITE(57133), t88622, uint32_t(1)); }); }); !truthy(t88623) ? t88623 : Value(!equal(x_47146, TX(3911))); }))) {
(void)eraseAt(get(s2_47127, NM(2158), SITE(57134)), x_47146);
}
}
(void)f5833(s2_47127);
(void)({ const Value t88624[] = {s2_47127, glue({TX(3912), get(s2_47127, NM(652), SITE(57135)), TX(3039), ({ const Value t88625[] = {s2_47127, TX(2865), listed({TX(3913), TX(3914), TX(3915)})}; call(G.say3_5765, undefined, t88625, uint32_t(3)); })})}; call(G.note_5833, undefined, t88624, uint32_t(2)); });
return undefined;
}
// function 177631
Value w6040(const Call& c) { (void)c;     Value p2_47443 = c[0]; 
for (Walk t89531(listed({Value(0.15), Value(0.85)})); t89531.next();) { Value a2_47444 = t89531.now();
(void)({ const Value t89532 = p2_47443; ({ const Value t89533[] = {add(a2_47444, Value(0.1)), Value(0.33), Value(0.3), Value(0.0), TX(1843), Value(0.02)}; invoke(t89532, NM(171), SITE(57808), t89533, uint32_t(6)); }); });
}
(void)({ const Value t89534 = p2_47443; ({ const Value t89535[] = {listed({listed({Value(0.25), Value(0.33)}), listed({Value(0.5), Value(0.33)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.25), Value(0.33)})}), TX(4133), Value(0.025)}; invoke(t89534, NM(117), SITE(57809), t89535, uint32_t(3)); }); });
(void)({ const Value t89536 = p2_47443; ({ const Value t89537[] = {listed({listed({Value(0.5), Value(0.33)}), listed({Value(0.82), Value(0.62)}), listed({Value(0.42), Value(0.62)})}), TX(4133), Value(0.025)}; invoke(t89536, NM(117), SITE(57810), t89537, uint32_t(3)); }); });
(void)({ const Value t89538 = p2_47443; ({ const Value t89539[] = {listed({listed({Value(0.95), Value(0.33)}), listed({Value(0.82), Value(0.7)}), listed({Value(0.9), Value(0.74)})}), TX(4133), Value(0.025)}; invoke(t89538, NM(117), SITE(57811), t89539, uint32_t(3)); }); });
return undefined;
}
// function 178727
Value w6154(const Call& c) { (void)c;     Value q2_47808 = c[0]; 
return listed({get(q2_47808, NM(80), SITE(58262)), q2_47808});
}
// function 179470
Value w6208(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47975 = c.fn->held_()[0]; const Value s2_47974 = c.fn->held_()[1];  Value p3_47985 = c[0]; 
return ({ const Value t90734[] = {p3_47985, t_47975, made(SHAPE(1021), {get(s2_47974, NM(2423), SITE(58526)), get(s2_47974, NM(2423), SITE(58527))})}; call(G.cat2_6131, undefined, t90734, uint32_t(3)); });
}
// function 180721
Value w6304(const Call& c) { (void)c;     Value p2_48324 = c[0]; 
(void)({ const Value t91855 = p2_48324; ({ const Value t91856[] = {Value((-0.02)), Value((-0.02)), Value(0.46), Value(0.36), TX(4564)}; invoke(t91855, NM(61), SITE(59104), t91856, uint32_t(5)); }); });
(void)({ const Value t91857 = p2_48324; ({ const Value t91858[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.32), TX(4569), Value(0.0)}; invoke(t91857, NM(61), SITE(59105), t91858, uint32_t(6)); }); });
(void)({ const Value t91859 = p2_48324; ({ const Value t91860[] = {TX(4574), Value(0.26), Value(0.23), Value(0.06), TX(4285)}; invoke(t91859, NM(174), SITE(59106), t91860, uint32_t(5)); }); });
(void)({ const Value t91861 = p2_48324; ({ const Value t91862[] = {TX(4575), Value(0.26), Value(0.16), Value(0.04), TX(4551)}; invoke(t91861, NM(174), SITE(59107), t91862, uint32_t(5)); }); });
(void)({ const Value t91863 = p2_48324; ({ const Value t91864[] = {TX(4576), Value(0.21), Value(0.045), Value(0.034), TX(4551)}; invoke(t91863, NM(174), SITE(59108), t91864, uint32_t(5)); }); });
(void)({ const Value t91865 = p2_48324; ({ const Value t91866[] = {Value(0.03), Value(0.1), Value(0.1), Value(0.15), TX(4577), TX(4551), Value(0.0), Value(0.004)}; invoke(t91865, NM(61), SITE(59109), t91866, uint32_t(8)); }); });
(void)({ const Value t91867 = p2_48324; ({ const Value t91868[] = {Value(0.08), Value(0.19), Value(0.025), TX(4578), Value(0.0)}; invoke(t91867, NM(171), SITE(59110), t91868, uint32_t(5)); }); });
(void)({ const Value t91869 = p2_48324; ({ const Value t91870[] = {Value(0.045), Value(0.1), Value(0.07), Value(0.055), TX(4579), Value(0.0)}; invoke(t91869, NM(61), SITE(59111), t91870, uint32_t(6)); }); });
return undefined;
}
// extras3 181032
Value f6334(Value c2_48376, Value where_48377, Value at19_48378) { Globals& G = *now_; 
const Value t92041 = c2_48376; needObject(t92041); Value p_48379 = get(t92041, NM(124), SITE(59195)); Value P15_48380 = get(t92041, NM(892), SITE(59196)); Value V5_48381 = get(t92041, NM(806), SITE(59197)); Value X_48382 = get(t92041, NM(481), SITE(59198)); Value s2_48383 = get(t92041, NM(103), SITE(59199)); Value t_48384 = get(t92041, NM(174), SITE(59200)); Value k_48385 = get(V5_48381, NM(152), SITE(59201));
if (truthy(get(P15_48380, NM(143), SITE(59202)))) {
return undefined;
}
if (equal(where_48377, TX(1535))) {
{
if (truthy(get(s2_48383, NM(2462), SITE(59203)))) {
(void)({ const Value t92042[] = {add(get(P15_48380, NM(186), SITE(59204)), Value(0.56)), Value(1.06), Value(function(w6335, "", 1, {}, 2))}; call(at19_48378, undefined, t92042, uint32_t(3)); });
}
if (truthy(get(s2_48383, NM(2463), SITE(59205)))) {
(void)({ const Value t92043[] = {add(get(get(get(P15_48380, NM(81), SITE(59206)), NM(2420), SITE(59207)), NM(7), SITE(59208)), Value(1.0)), Value(0.5), Value(function(w6337, "", 1, {}, 2))}; call(at19_48378, undefined, t92043, uint32_t(3)); });
}
if (truthy(get(s2_48383, NM(2456), SITE(59209)))) {
(void)({ const Value t92044[] = {Value((num(get(P15_48380, NM(186), SITE(59210))) - 0.4)), Value((G.HIGH10_6198 - 0.02)), Value(function(w6339, "", 1, {t_48384}, 2))}; call(at19_48378, undefined, t92044, uint32_t(3)); });
}
}
}
if (equal(where_48377, TX(132))) {
{
if (truthy(get(s2_48383, NM(778), SITE(59211)))) {
(void)({ const Value t92045 = p_48379; ({ const Value t92046[] = {({ const Value t92047[] = {Value((num(get(P15_48380, NM(117), SITE(59212))) - 0.2))}; call(X_48382, undefined, t92047, uint32_t(1)); }), Value(({ Value t92048 = get(V5_48381, NM(8), SITE(59213)); (num(t92048) - (0.04 * num(k_48385))); })), Value(function(w6341, "", 1, {}, 2))}; invoke(t92045, NM(81), SITE(59214), t92046, uint32_t(3)); }); });
}
if (truthy(({ const Value t92049 = get(s2_48383, NM(2464), SITE(59215)); !truthy(t92049) ? t92049 : Value(!truthy(get(c2_48376, NM(563), SITE(59216)))); }))) {
{
double u_48397 = Jmod((num(t_48384) * 0.02), 1.0); Value a2_48398 = ({ const Value t92050[] = {Value((num(get(P15_48380, NM(12), SITE(59217))) - 0.3)), add(get(P15_48380, NM(526), SITE(59218)), Value(0.3)), Value(u_48397)}; call(G.mix23_6190, undefined, t92050, uint32_t(3)); });
(void)({ const Value t92051 = p_48379; ({ const Value t92052[] = {({ const Value t92053[] = {a2_48398}; call(X_48382, undefined, t92053, uint32_t(1)); }), get(V5_48381, NM(8), SITE(59219)), Value(function(w6342, "", 1, {t_48384}, 2))}; invoke(t92051, NM(81), SITE(59220), t92052, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t92054 = get(s2_48383, NM(2465), SITE(59221)); !truthy(t92054) ? t92054 : Value(!truthy(get(c2_48376, NM(563), SITE(59222)))); }))) {
(void)({ const Value t92055 = p_48379; ({ const Value t92056[] = {({ const Value t92057[] = {add(get(get(get(P15_48380, NM(81), SITE(59223)), NM(1574), SITE(59224)), NM(7), SITE(59225)), Value(0.8))}; call(X_48382, undefined, t92057, uint32_t(1)); }), Value(({ Value t92058 = get(V5_48381, NM(456), SITE(59226)); (num(t92058) - (num(get(P15_48380, NM(13), SITE(59227))) * num(k_48385))); })), Value(function(w6343, "", 1, {t_48384}, 2))}; invoke(t92055, NM(81), SITE(59228), t92056, uint32_t(3)); }); });
}
}
}
return undefined;
}
Value w6334(const Call& c) { (void)c;  return Value(f6334(c[0], c[1], c[2])); }
// function 181087
Value w6344(const Call& c) { (void)c;   const Value t_48384 = c.fn->held_()[0];  Value p3_48405 = c[0]; 
(void)({ const Value t92123 = p3_48405; ({ const Value t92124[] = {Value(9.0), Value((-0.07)), Value(0.0), Value(0.055), made(SHAPE(1038), {Value(1.0)})}; invoke(t92123, NM(1146), SITE(59258), t92124, uint32_t(5)); }); });
(void)({ const Value t92125 = p3_48405; ({ const Value t92126[] = {Value(0.0), Value(0.07), Value(function(w6345, "", 1, {t_48384}, 2)), Value(0.0), Value(0.7)}; invoke(t92125, NM(638), SITE(59259), t92126, uint32_t(5)); }); });
return undefined;
}
// view 182018
Value w6407(const Call& c) { Globals& G = *now_; (void)c;   const double x02_48589 = num(c.fn->held_()[0]); const double mid6_48591 = num(c.fn->held_()[1]);  Value t_48592 = c[0]; 
return (truthy(({ const Value t92644[] = {t_48592, Value(7.4), Value(10.6)}; call(G.on7_6243, undefined, t92644, uint32_t(3)); })) ? listed({Value((x02_48589 + 0.1)), Value(0.2), Value(6.0)}) : listed({({ const Value t92640[] = {Value((mid6_48591 - 0.45)), Value(mid6_48591), ({ const Value t92641[] = {t_48592, Value(4.0), Value(5.4)}; call(G.S37_6242, undefined, t92641, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92640, uint32_t(3)); }), Value(1.15), ({ const Value t92642[] = {Value(1.12), Value(1.3), ({ const Value t92643[] = {t_48592, Value(4.0), Value(5.4)}; call(G.S37_6242, undefined, t92643, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92642, uint32_t(3)); })}));
}
// view 182269
Value w6500(const Call& c) { (void)c;   const Value P15_48868 = c.fn->held_()[0];  Value t_48877 = c[0]; 
return (less(t_48877, Value(6.8), 0) ? listed({Value((num(get(P15_48868, NM(186), SITE(59847))) - 0.25)), Value(1.15), Value(1.5)}) : listed({Value((num(get(P15_48868, NM(186), SITE(59848))) - 0.1)), Value(1.25), Value(1.42)}));
}
// function 182364
Value w6527(const Call& c) { (void)c;   const Value d1_48948 = c.fn->held_()[0]; const Value d0_48947 = c.fn->held_()[1];  Value q2_48954 = c[0]; 
return Value(({ Value t93292 = get(q2_48954, NM(80), SITE(59977)); equal(t93292, ({ Value t93289; t93289 = ({ const Value t93291 = ({ const Value t93290 = d1_48948; truthy(t93290) ? t93290 : d0_48947; }); if (t93291.none()) goto L93288; get(t93291, NM(80), SITE(59978)); }); L93288: t93289; })); }));
}
// function 183729
Value w6666(const Call& c) { (void)c;   const Value R6_49528 = c.fn->held_()[0];  Value v_49553 = c[0]; Value i_49554 = c[1]; 
return Value((num(v_49553) - num(element(get(R6_49528, NM(144), SITE(60573)), i_49554))));
}
// rust 185208
Value f6672(Value p_49585, Value G23_49586, Value much2_49587) { Globals& G = *now_; 
Value q2_49588 = ({ const Value t94332[] = {({ const Value t94333[] = {get(G23_49586, NM(532), SITE(60597))}; call(G.bodyOf_127, undefined, t94333, uint32_t(1)); })}; call(G.archOf_709, undefined, t94332, uint32_t(1)); }); Value cx_49589 = ({ Value t94338 = get(get(G23_49586, NM(158), SITE(60598)), NM(7), SITE(60599)); add(t94338, ({ const Value t94337 = ({ Value t94335; t94335 = ({ const Value t94336 = q2_49588; if (t94336.none()) goto L94334; get(t94336, NM(482), SITE(60600)); }); L94334: t94335; }); truthy(t94337) ? t94337 : Value(0.0); })); }); Value cy_49590 = ({ Value t94344 = ({ const Value t94339 = get(get(G23_49586, NM(158), SITE(60601)), NM(8), SITE(60602)); !t94339.none() ? t94339 : get(get(G23_49586, NM(158), SITE(60603)), NM(61), SITE(60604)); }); add(t94344, ({ const Value t94343 = ({ Value t94341; t94341 = ({ const Value t94342 = q2_49588; if (t94342.none()) goto L94340; get(t94342, NM(483), SITE(60605)); }); L94340: t94341; }); truthy(t94343) ? t94343 : Value(0.0); })); }); Value R6_49591 = ({ const Value t94348 = ({ Value t94346; t94346 = ({ const Value t94347 = q2_49588; if (t94347.none()) goto L94345; get(t94347, NM(61), SITE(60606)); }); L94345: t94346; }); truthy(t94348) ? t94348 : add(get(get(G23_49586, NM(158), SITE(60607)), NM(61), SITE(60608)), Value(0.05)); }); double n12_49592 = (2.0 + Jround((num(much2_49587) * 3.0))); Value x02_49593 = add(({ Value t94349 = get(get(G23_49586, NM(158), SITE(60609)), NM(7), SITE(60610)); add(t94349, get(get(G23_49586, NM(158), SITE(60611)), NM(61), SITE(60612))); }), Value(0.2)); double x12_49594 = (({ Value t94350 = get(get(G23_49586, NM(149), SITE(60613)), NM(7), SITE(60614)); (num(t94350) - num(get(get(G23_49586, NM(149), SITE(60615)), NM(61), SITE(60616)))); }) - 0.2); Value at19_49595 = (truthy(q2_49588) ? Value(function(w6673, "", 2, {cx_49589, cy_49590}, 2)) : Value(function(w6674, "", 2, {x02_49593, Value(x12_49594), G23_49586, R6_49591}, 2)));
{ Box* n3_49600 = box(Value(0.0));
for (bool t94351 = false;; t94351 = true) { if (t94351) { n3_49600 = box(n3_49600->v); (n3_49600->v = Value((num(n3_49600->v) + 1.0)));
 } if (!less(n3_49600->v, Value(n12_49592), 0)) break;
{
Value mid6_49601 = ({ Value t94352 = listed({Value(0.62), Value(2.42), Value(1.02), Value(2.02), Value(1.5)}); element(t94352, n3_49600->v); }); double half6_49602 = (0.09 + ({ double t94353 = (0.11 * num(much2_49587)); (t94353 * (1.0 - (0.13 * num(n3_49600->v)))); })); double deep4_49603 = ({ double t94354 = (0.022 + (0.034 * num(much2_49587))); (t94354 * (1.0 - (0.12 * num(n3_49600->v)))); }); double N8_49604 = 14.0;
(void)({ const Value t94355 = p_49585; ({ const Value t94356[] = {f6675(1.0, N8_49604, n3_49600, at19_49595, mid6_49601, half6_49602, R6_49591, deep4_49603), TX(4847), Value(0.0)}; invoke(t94355, NM(124), SITE(60617), t94356, uint32_t(3)); }); });
(void)({ const Value t94357 = p_49585; ({ const Value t94358[] = {f6675(0.66, N8_49604, n3_49600, at19_49595, mid6_49601, half6_49602, R6_49591, deep4_49603), TX(4848), Value(0.0)}; invoke(t94357, NM(124), SITE(60618), t94358, uint32_t(3)); }); });
(void)({ const Value t94359 = p_49585; ({ const Value t94360[] = {f6675(0.3, N8_49604, n3_49600, at19_49595, mid6_49601, half6_49602, R6_49591, deep4_49603), TX(4849), Value(0.0)}; invoke(t94359, NM(124), SITE(60619), t94360, uint32_t(3)); }); });
{ double m3_49612 = 0.0;
for (; (m3_49612 < 4.0); (m3_49612 = (m3_49612 + 1.0))) {
{
const Value t94364 = listOf(({ const Value t94362[] = {add(mid6_49601, Value((((m3_49612 - 1.5) * half6_49602) * 0.62))), add(R6_49591, Value((deep4_49603 * (1.25 + (0.5 * Jmod(num(({ double t94363 = (m3_49612 * 5.0); add(Value(t94363), n3_49600->v); })), 3.0))))))}; call(at19_49595, undefined, t94362, uint32_t(2)); })); Value x_49613 = element(t94364, 0.0); Value y_49614 = element(t94364, 1.0); double r4_49615 = (0.005 + (0.0035 * Jmod(num(({ double t94365 = m3_49612; add(Value(t94365), n3_49600->v); })), 3.0)));
(void)({ const Value t94366 = p_49585; ({ const Value t94367[] = {x_49613, y_49614, Value(r4_49615), TX(4850), Value(0.0)}; invoke(t94366, NM(171), SITE(60620), t94367, uint32_t(5)); }); });
(void)({ const Value t94368 = p_49585; ({ const Value t94369[] = {Value((num(x_49613) - (r4_49615 * 0.25))), add(y_49614, Value((r4_49615 * 0.3))), Value((r4_49615 * 0.6)), TX(4851), Value(0.0)}; invoke(t94368, NM(171), SITE(60621), t94369, uint32_t(5)); }); });
}
} }
}
} }
return undefined;
}
// function 185934
Value w6769(const Call& c) { (void)c;   const Value f3_49968 = c.fn->held_()[0];  Value c3_49971 = c[0]; 
return Value(({ Value t95033 = get(c3_49971, NM(532), SITE(61187)); equal(t95033, get(get(f3_49968, NM(473), SITE(61188)), NM(532), SITE(61189))); }));
}
// front6 197042
Value f6872() { Globals& G = *now_; 
(void)({ Value t96404 = ({ const Value t96402[] = {TX(5156)}; call(G.__6783, undefined, t96402, uint32_t(1)); }); ({ const Value t96403 = get(get(G.drivers_5173, NM(219), SITE(62512)), NM(91), SITE(62513)); set(t96404, NM(109), t96403, SITE(62514)); t96403; }); });
return undefined;
}
// letGrip 197701
Value f6900() { Globals& G = *now_; 
Value e_50450 = G.focusOn_7172;
(void)(G.grip_7173 = false);
if (truthy(({ const Value t96869[] = {e_50450}; call(G.typing_7175, undefined, t96869, uint32_t(1)); }))) {
{
(void)({ const Value t96870 = e_50450; ({ const Value t96871[] = {({ const Value t96872[] = {TX(5213), made(SHAPE(1245), {Value(true)})}; construct(global(NM(2619), SITE(63016)), t96872, uint32_t(2)); })}; invoke(t96870, NM(2620), SITE(63017), t96871, uint32_t(1)); }); });
if (truthy(get(e_50450, NM(2017), SITE(63018)))) {
(void)({ const Value t96873 = e_50450; ({ const Value t96874[] = {({ const Value t96875[] = {TX(5214), made(SHAPE(1245), {Value(true)})}; construct(global(NM(2619), SITE(63019)), t96875, uint32_t(2)); })}; invoke(t96873, NM(2620), SITE(63020), t96874, uint32_t(1)); }); });
}
if (truthy(get(e_50450, NM(2017), SITE(63021)))) {
{
(void)({ const Value t96876 = e_50450; invoke(t96876, NM(1407), SITE(63022), nullptr, uint32_t(0)); });
if (truthy(get(e_50450, NM(2017), SITE(63023)))) {
(void)({ Value t96878; t96878 = ({ const Value t96879 = e_50450; const Value t96880 = get(t96879, NM(2621), SITE(63024)); if (t96880.none()) goto L96877; call(t96880, t96879, nullptr, uint32_t(0)); }); L96877: t96878; });
}
}
}
}
}
return undefined;
}
// live 1774
Value w7192(const Call& c) { (void)c;   const Value press3_51409 = c.fn->held_()[0]; const Value oilP2_51405 = c.fn->held_()[1]; const Value water5_51407 = c.fn->held_()[2]; const Value fuel2_51408 = c.fn->held_()[3]; const Value clamp67_51404 = c.fn->held_()[4]; const Value TALL10_51417 = c.fn->held_()[5]; const Value num22_51411 = c.fn->held_()[6]; const Value clk2_51402 = c.fn->held_()[7]; const Value TOP17_51424 = c.fn->held_()[8]; const Value bodyOf3_51414 = c.fn->held_()[9]; const Value U2_51413 = c.fn->held_()[10];  Value p_51607 = c[0]; Value S44_51608 = c[1]; Value D11_51609 = c[2]; Value v_51610 = c[3]; 
Value t_51611 = get(v_51610, NM(174), SITE(66285));
(void)({ const Value t100301 = listed({({ const Value t100297[] = {t_51611, D11_51609}; call(press3_51409, undefined, t100297, uint32_t(2)); }), ({ const Value t100298[] = {t_51611}; call(oilP2_51405, undefined, t100298, uint32_t(1)); }), ({ const Value t100299[] = {t_51611}; call(water5_51407, undefined, t100299, uint32_t(1)); }), ({ const Value t100300[] = {t_51611, D11_51609}; call(fuel2_51408, undefined, t100300, uint32_t(2)); })}); ({ const Value t100302[] = {Value(function(w7193, "", 2, {clamp67_51404, p_51607}, 2))}; invoke(t100301, NM(21), SITE(66286), t100302, uint32_t(1)); }); });
(void)({ const Value t100303 = p_51607; ({ const Value t100304[] = {get(v_51610, NM(38), SITE(66287)), Value((-68.0)), Value(36.0), Value(15.0), ({ const Value t100305 = v_51610; ({ const Value t100306[] = {TX(4833), TX(5634)}; invoke(t100305, NM(190), SITE(66288), t100306, uint32_t(2)); }); }), ({ Obj* t100307 = object(2); copyInto(t100307, TALL10_51417); t100307->put(NM(1961), Value(20.0)); Value{t100307}; })}; invoke(t100303, NM(2747), SITE(66289), t100304, uint32_t(6)); }); });
(void)({ const Value t100308[] = {p_51607, get(v_51610, NM(1119), SITE(66290)), Value(68.0), Value(37.0), Value(18.0), TX(4833), Value(40.0)}; call(num22_51411, undefined, t100308, uint32_t(7)); });
for (Walk t100309(listed({listed({Value(68.0), ({ const Value t100311[] = {Value(((-130.0) + (260.0 * num(f7165(v_51610, f7161(D11_51609, TOP17_51424, bodyOf3_51414), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t100311, uint32_t(1)); })}), listed({Value((-68.0)), ({ const Value t100312 = p_51607; ({ const Value t100313[] = {S44_51608, get(v_51610, NM(0), SITE(66291))}; invoke(t100312, NM(1510), SITE(66292), t100313, uint32_t(2)); }); })})})); t100309.next();) { const Value t100310 = listOf(t100309.now()); Value x_51615 = element(t100310, 0.0); Value w_51616 = element(t100310, 1.0);
{
(void)({ const Value t100314 = p_51607; ({ const Value t100315[] = {x_51615, Value((-12.0)), w_51616, TX(5566), Value(56.0), Value(4.0), TX(5635), Value(0.0)}; invoke(t100314, NM(1520), SITE(66293), t100315, uint32_t(8)); }); });
(void)({ const Value t100316 = p_51607; ({ const Value t100317[] = {x_51615, Value((-12.0)), Value(10.0), TX(408)}; invoke(t100316, NM(349), SITE(66294), t100317, uint32_t(4)); }); });
(void)({ const Value t100318 = p_51607; ({ const Value t100319[] = {x_51615, Value((-12.0)), Value(10.0), Value(1.0), TX(1885)}; invoke(t100318, NM(48), SITE(66295), t100319, uint32_t(5)); }); });
}
}
return undefined;
}
// live 2206
Value w7217(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51408 = c.fn->held_()[0]; const Value water5_51407 = c.fn->held_()[1]; const Value oilP2_51405 = c.fn->held_()[2]; const Value clamp67_51404 = c.fn->held_()[3]; const Value TAU90_51412 = c.fn->held_()[4]; const Value clk2_51402 = c.fn->held_()[5]; const Value SOFT11_51420 = c.fn->held_()[6]; const Value TOP17_51424 = c.fn->held_()[7]; const Value bodyOf3_51414 = c.fn->held_()[8]; const Value U2_51413 = c.fn->held_()[9];  Value p_51802 = c[0]; Value S44_51803 = c[1]; Value D11_51804 = c[2]; Value v_51805 = c[3]; 
Value t_51806 = get(v_51805, NM(174), SITE(66638)); Value N8_51807 = TX(5783); Value d_51808 = construct(global(NM(745), SITE(66639)), nullptr, uint32_t(0));
(void)({ const Value t100920 = listed({({ const Value t100916[] = {t_51806, D11_51804}; call(fuel2_51408, undefined, t100916, uint32_t(2)); }), ({ const Value t100917[] = {t_51806}; call(water5_51407, undefined, t100917, uint32_t(1)); }), ({ const Value t100918[] = {t_51806}; call(oilP2_51405, undefined, t100918, uint32_t(1)); }), ({ const Value t100919[] = {Value((truthy(get(t_51806, NM(2543), SITE(66641))) ? 0.56 : (truthy(get(v_51805, NM(220), SITE(66640))) ? 0.36 : 0.5)))}; call(clamp67_51404, undefined, t100919, uint32_t(1)); })}); ({ const Value t100921[] = {Value(function(w7218, "", 2, {p_51802, N8_51807, self}, 2))}; invoke(t100920, NM(21), SITE(66642), t100921, uint32_t(1)); }); });
double h4_51809 = ({ double t100924 = Jmod(num(({ const Value t100922 = d_51808; invoke(t100922, NM(1389), SITE(66643), nullptr, uint32_t(0)); })), 12.0); (t100924 + (num(({ const Value t100923 = d_51808; invoke(t100923, NM(1390), SITE(66644), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_51810 = ({ const Value t100925 = d_51808; invoke(t100925, NM(1390), SITE(66645), nullptr, uint32_t(0)); });
(void)({ const Value t100926 = p_51802; ({ const Value t100927[] = {Value((-110.0)), Value(2.0), Value((((h4_51809 / 12.0) * num(TAU90_51412)) - (M_PI / 2.0))), TX(5537), Value(14.0), Value(2.4), TX(5784), Value(0.0)}; invoke(t100926, NM(1520), SITE(66646), t100927, uint32_t(8)); }); });
(void)({ const Value t100928 = p_51802; ({ const Value t100929[] = {Value((-110.0)), Value(2.0), Value((((num(m3_51810) / 60.0) * num(TAU90_51412)) - (M_PI / 2.0))), TX(5537), Value(21.0), Value(1.8), TX(5784), Value(0.0)}; invoke(t100928, NM(1520), SITE(66647), t100929, uint32_t(8)); }); });
(void)({ const Value t100930 = p_51802; ({ const Value t100931[] = {Value((-110.0)), Value(2.0), Value(4.4), TX(5785)}; invoke(t100930, NM(349), SITE(66648), t100931, uint32_t(4)); }); });
{
Value a2_51813 = ({ const Value t100932 = p_51802; ({ const Value t100933[] = {S44_51803, get(v_51805, NM(0), SITE(66649))}; invoke(t100932, NM(1510), SITE(66650), t100933, uint32_t(2)); }); }); double c2_51814 = std::cos(num(a2_51813)); double s2_51815 = std::sin(num(a2_51813));
(void)({ const Value t100934 = p_51802; ({ const Value t100935[] = {TX(5786), Value(4.6), Value(((-110.0) + (c2_51814 * 34.0))), Value((2.0 + (s2_51815 * 34.0))), Value(((-110.0) + (c2_51814 * 50.0))), Value((2.0 + (s2_51815 * 50.0)))}; invoke(t100934, NM(49), SITE(66651), t100935, uint32_t(6)); }); });
(void)({ const Value t100936 = p_51802; ({ const Value t100937[] = {TX(5786), Value(3.0), Value(((-110.0) + (c2_51814 * 48.0))), Value((2.0 + (s2_51815 * 48.0))), Value(((-110.0) + (c2_51814 * 64.0))), Value((2.0 + (s2_51815 * 64.0)))}; invoke(t100936, NM(49), SITE(66652), t100937, uint32_t(6)); }); });
}
(void)f7160(p_51802, get(v_51805, NM(1119), SITE(66653)), Value(26.0), Value(33.0), 11.0, 3.0, undefined, undefined, SOFT11_51420);
(void)({ Value t100940 = get(v_51805, NM(38), SITE(66654)); f7160(p_51802, t100940, Value(132.0), Value(64.0), 13.0, 1.0, ({ const Value t100938 = v_51805; ({ const Value t100939[] = {TX(5515), TX(5536)}; invoke(t100938, NM(190), SITE(66655), t100939, uint32_t(2)); }); }), undefined, SOFT11_51420); });
(void)({ const Value t100941 = p_51802; ({ const Value t100942[] = {Value(26.0), Value(2.0), ({ const Value t100943[] = {Value(((-130.0) + (260.0 * num(f7165(v_51805, f7161(D11_51804, TOP17_51424, bodyOf3_51414), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t100943, uint32_t(1)); }), TX(5537), Value(52.0), Value(4.0), N8_51807, Value(9.0)}; invoke(t100941, NM(1520), SITE(66656), t100942, uint32_t(8)); }); });
(void)({ const Value t100944 = p_51802; ({ const Value t100945[] = {Value(26.0), Value(2.0), Value(7.0), TX(5539)}; invoke(t100944, NM(349), SITE(66657), t100945, uint32_t(4)); }); });
(void)({ const Value t100946 = p_51802; ({ const Value t100947[] = {Value(26.0), Value(2.0), Value(7.0), Value(1.0), TX(5540)}; invoke(t100946, NM(48), SITE(66658), t100947, uint32_t(5)); }); });
return undefined;
}
// back 2511
Value w7244(const Call& c) { (void)c; Value self = c.self;  const Value figured_51432 = c.fn->held_()[0]; const Value U2_51413 = c.fn->held_()[1]; const Value clk2_51402 = c.fn->held_()[2];  Value p_51980 = c[0]; Value S44_51981 = c[1]; Value D11_51982 = c[2]; 
Value W9_51983 = TX(5863); Value G23_51984 = TX(5864); Value st6_51985 = made(SHAPE(1271), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t101356 = p_51980; ({ const Value t101357[] = {row({-186.0, 84.0, -182.0, -24.0, -140.0, -58.0, -84.0, -66.0, -50.0, -96.0, 50.0, -96.0, 84.0, -66.0, 140.0, -58.0, 182.0, -24.0, 186.0, 84.0, 172.0, 96.0, -172.0, 96.0}), row({12.0, 34.0, 40.0, 30.0, 34.0, 34.0, 34.0, 34.0, 30.0, 40.0, 34.0, 12.0, 10.0, 10.0}), ({ const Value t101358 = p_51980; ({ const Value t101359[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(5865), TX(5866), TX(1916)}; invoke(t101358, NM(335), SITE(66905), t101359, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t101356, NM(509), SITE(66906), t101357, uint32_t(5)); }); });
(void)({ const Value t101360 = p_51980; ({ const Value t101361[] = {row({-174.0, 78.0, -170.0, -20.0, -134.0, -50.0, -80.0, -58.0, -46.0, -88.0, 46.0, -88.0, 80.0, -58.0, 134.0, -50.0, 170.0, -20.0, 174.0, 78.0, 164.0, 87.0, -164.0, 87.0}), row({9.0, 28.0, 34.0, 26.0, 30.0, 30.0, 30.0, 30.0, 26.0, 34.0, 28.0, 9.0, 8.0, 8.0}), TX(5522), TX(5517), Value(1.2)}; invoke(t101360, NM(509), SITE(66907), t101361, uint32_t(5)); }); });
for (Walk t101362(listed({get(self, NM(207), SITE(66908)), get(self, NM(329), SITE(66909)), listed({Value(0.0), Value((-8.0)), Value(69.0)})})); t101362.next();) { const Value t101363 = listOf(t101362.now()); Value x_51992 = element(t101363, 0.0); Value y_51993 = element(t101363, 1.0); Value r5_51994 = element(t101363, 2.0);
{
(void)({ const Value t101364 = p_51980; ({ const Value t101365[] = {x_51992, y_51993, add(r5_51994, Value(4.0)), TX(5517)}; invoke(t101364, NM(349), SITE(66910), t101365, uint32_t(4)); }); });
(void)({ const Value t101366 = p_51980; ({ const Value t101367[] = {x_51992, y_51993, add(r5_51994, Value(3.0)), Value(1.6), TX(5867)}; invoke(t101366, NM(48), SITE(66911), t101367, uint32_t(5)); }); });
(void)({ const Value t101368 = p_51980; ({ const Value t101369[] = {x_51992, y_51993, add(r5_51994, Value(1.0)), TX(685), TX(5623)}; invoke(t101368, NM(930), SITE(66912), t101369, uint32_t(5)); }); });
}
}
(void)({ const Value t101370 = p_51980; ({ const Value t101371[] = {S44_51981, Value(65.0), made(SHAPE(1297), {listed({Value(10.0), Value(5.0), Value(0.0)}), listed({Value(2.5), Value(1.2), Value(0.0)}), listed({W9_51983, G23_51984, W9_51983}), TX(5868)})}; invoke(t101370, NM(2748), SITE(66913), t101371, uint32_t(3)); }); });
(void)({ const Value t101372 = p_51980; ({ const Value t101373[] = {S44_51981, get(S44_51981, NM(24), SITE(66914)), get(S44_51981, NM(130), SITE(66915)), Value(65.5), Value(4.0), TX(5869)}; invoke(t101372, NM(1121), SITE(66916), t101373, uint32_t(6)); }); });
(void)({ const Value t101374 = p_51980; ({ const Value t101375[] = {S44_51981, Value(47.0), Value(13.0), W9_51983, made(SHAPE(1298), {st6_51985, TX(5870)})}; invoke(t101374, NM(2749), SITE(66917), t101375, uint32_t(5)); }); });
(void)({ const Value t101376 = p_51980; ({ const Value t101377[] = {add(TX(5781), get(S44_51981, NM(2750), SITE(66918))), Value(0.0), Value(14.0), Value(7.0), G23_51984, made(SHAPE(1301), {Value(46.0)})}; invoke(t101376, NM(440), SITE(66919), t101377, uint32_t(6)); }); });
const Value t101378 = listOf(get(self, NM(329), SITE(66920))); Value a2_51986 = element(t101378, 0.0); Value b_51987 = element(t101378, 1.0); Value r4_51988 = element(t101378, 2.0);
(void)({ const Value t101379[] = {p_51980, a2_51986, b_51987, r4_51988, Value(400.0), made(SHAPE(1325), {Value((-132.0)), Value(132.0), Value(100.0), Value(9.0), st6_51985, listed({Value(0.14), Value(0.08)}), listed({Value(2.2), Value(1.1)}), Value(0.69), Value(0.3)})}; call(figured_51432, undefined, t101379, uint32_t(6)); });
(void)({ const Value t101380 = p_51980; ({ const Value t101381[] = {get(U2_51413, NM(126), SITE(66921)), a2_51986, Value((num(b_51987) - 13.0)), Value(6.6), G23_51984}; invoke(t101380, NM(440), SITE(66922), t101381, uint32_t(5)); }); });
const Value t101382 = listOf(get(self, NM(207), SITE(66923))); Value l_51989 = element(t101382, 0.0); Value m3_51990 = element(t101382, 1.0); Value q2_51991 = element(t101382, 2.0);
(void)({ const Value t101383 = listed({listed({TX(5495), TX(1391), TX(2092), Value((-148.0)), Value(76.0)}), listed({TX(5491), TX(2094), TX(1830), Value((-38.0)), Value(76.0)}), listed({TX(4147), TX(10), TX(5504), Value(72.0), Value(76.0)})}); ({ const Value t101384[] = {Value(function(w7245, "", 2, {clk2_51402, p_51980, W9_51983, l_51989, q2_51991, m3_51990, G23_51984}, 2))}; invoke(t101383, NM(21), SITE(66924), t101384, uint32_t(1)); }); });
for (Walk t101385(listed({Value((-1.0)), Value(1.0)})); t101385.next();) { Value s2_52007 = t101385.now();
{ double i_52008 = 0.0;
for (; (i_52008 < 3.0); (i_52008 = (i_52008 + 1.0))) {
{
double x_52009 = (num(s2_52007) * 178.0); double y_52010 = (14.0 + (i_52008 * 19.0));
(void)({ const Value t101387 = p_51980; ({ const Value t101388[] = {Value(x_52009), Value(y_52010), Value(4.6), TX(5871)}; invoke(t101387, NM(349), SITE(66925), t101388, uint32_t(4)); }); });
(void)({ const Value t101389 = p_51980; ({ const Value t101390[] = {Value(x_52009), Value(y_52010), Value(3.0), TX(5867)}; invoke(t101389, NM(349), SITE(66926), t101390, uint32_t(4)); }); });
(void)({ const Value t101391 = p_51980; ({ const Value t101392[] = {TX(5872), Value(2.6), Value(x_52009), Value(y_52010), Value((x_52009 + (num(s2_52007) * 3.0))), Value((y_52010 - 7.0))}; invoke(t101391, NM(49), SITE(66927), t101392, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// max 3130
Value w7296(const Call& c) { (void)c;      
return Value(9000.0);
}
// oilt 4380
Value w7364(const Call& c) { (void)c;     Value p_52796 = c[0]; Value x_52797 = c[1]; Value y_52798 = c[2]; Value h4_52799 = c[3]; Value c2_52800 = c[4]; Value w_52801 = c[5]; 
double q2_52802 = (num(h4_52799) / 2.0); double X_52803 = (num(x_52797) - (q2_52802 * 0.5));
(void)({ const Value t103293 = p_52796; ({ const Value t103294[] = {c2_52800, w_52801, Value(X_52803), Value((num(y_52798) - q2_52802)), Value(X_52803), add(y_52798, Value((q2_52802 * 0.4)))}; invoke(t103293, NM(49), SITE(68027), t103294, uint32_t(6)); }); });
(void)({ const Value t103295 = p_52796; ({ const Value t103296[] = {c2_52800, w_52801, Value(X_52803), Value((num(y_52798) - (q2_52802 * 0.8))), Value((X_52803 + (q2_52802 * 0.45))), Value((num(y_52798) - (q2_52802 * 0.8)))}; invoke(t103295, NM(49), SITE(68028), t103296, uint32_t(6)); }); });
(void)({ const Value t103297 = p_52796; ({ const Value t103298[] = {c2_52800, w_52801, Value(X_52803), Value((num(y_52798) - (q2_52802 * 0.3))), Value((X_52803 + (q2_52802 * 0.45))), Value((num(y_52798) - (q2_52802 * 0.3)))}; invoke(t103297, NM(49), SITE(68029), t103298, uint32_t(6)); }); });
(void)({ const Value t103299 = p_52796; ({ const Value t103300[] = {Value(X_52803), add(y_52798, Value((q2_52802 * 0.62))), Value((q2_52802 * 0.34)), c2_52800}; invoke(t103299, NM(349), SITE(68030), t103300, uint32_t(4)); }); });
(void)({ const Value t103301 = p_52796; ({ const Value t103302[] = {c2_52800, w_52801, add(x_52797, Value((q2_52802 * 0.62))), Value((num(y_52798) - (q2_52802 * 0.15))), add(x_52797, Value((q2_52802 * 0.24))), add(y_52798, Value((q2_52802 * 0.5))), add(x_52797, Value((q2_52802 * 0.4))), add(y_52798, Value((q2_52802 * 0.9))), add(x_52797, Value((q2_52802 * 0.84))), add(y_52798, Value((q2_52802 * 0.9))), add(x_52797, Value(q2_52802)), add(y_52798, Value((q2_52802 * 0.5))), add(x_52797, Value((q2_52802 * 0.62))), Value((num(y_52798) - (q2_52802 * 0.15)))}; invoke(t103301, NM(49), SITE(68031), t103302, uint32_t(14)); }); });
return undefined;
}
// lit 7154
Value w7643(const Call& c) { (void)c;   const bool on14_54238 = truthy(c.fn->held_()[0]); const bool test_54251 = truthy(c.fn->held_()[1]); const double rpm_54252 = num(c.fn->held_()[2]);  Value f3_54282 = c[0]; 
return Value((on14_54238 && (test_54251 || less(Value(rpm_54252), f3_54282, 3))));
}
// function 7186
Value w7646(const Call& c) { (void)c;     Value l_54287 = c[0]; 
return ({ Value t107408; t107408 = ({ const Value t107409 = l_54287; if (t107409.none()) goto L107407; lengthOf(t107409, SITE(70947)); }); L107407: t107408; });
}
// clamp3 7465
Value w7667(const Call& c) { (void)c;     Value x_54447 = c[0]; Value t107719 = c[1]; if (t107719.undef()) t107719 = Value(0.0); Value a2_54448 = t107719; Value t107720 = c[2]; if (t107720.undef()) t107720 = Value(1.0); Value b_54449 = t107720; 
return (less(x_54447, a2_54448, 0) ? a2_54448 : (less(x_54447, b_54449, 1) ? b_54449 : x_54447));
}
// speedSet 9681
Value w7911(const Call& c) { Globals& G = *now_; (void)c;     Value o_55394 = c[0]; 
for (Keys t109882(G.SPEED2_323); t109882.next();) { Value k_55395 = t109882.now();
if (!looseEqual(element(o_55394, k_55395), null)) {
(void)({ Value t109884 = G.set_325; ({ const double t109883 = num(element(o_55394, k_55395)); put(t109884, k_55395, Value(t109883)); t109883; }); });
}
}
return undefined;
}
// rnd 9720
Value w7915(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.dice_340 = ({ double t109917 = G.dice_340; double(i32(t109917) ^ i32(double(int32_t(u32(G.dice_340) << (u32(13.0) & 31))))); }));
(void)(G.dice_340 = ({ double t109918 = G.dice_340; double(i32(t109918) ^ i32(double(u32(G.dice_340) >> (u32(17.0) & 31)))); }));
(void)(G.dice_340 = ({ double t109919 = G.dice_340; double(i32(t109919) ^ i32(double(int32_t(u32(G.dice_340) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.dice_340) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 10192
Value w7949(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_55781 = c.fn->held_()[0]; const Value k_55779 = c.fn->held_()[1];  Value q2_55782 = c[0]; Value i_55783 = c[1]; 
return add(q2_55782, Value(((({ Value t110625 = element(c2_55781, i_55783); (num(t110625) * num(element(G.LAMPS_347, i_55783))); }) - num(q2_55782)) * num(k_55779))));
}
// draw 10482
Value w7969(const Call& c) { Globals& G = *now_; (void)c;     Value x_55883 = c[0]; Value w_55884 = c[1]; Value h4_55885 = c[2]; Value r4_55886 = c[3]; 
Value g_55887 = ({ const Value t110841 = x_55883; ({ const Value t110842[] = {Value(0.0), Value(0.0), Value(0.0), h4_55885}; invoke(t110841, NM(301), SITE(73956), t110842, uint32_t(4)); }); });
(void)({ const Value t110843 = listed({listed({TX(6862), Value(0.0)}), listed({TX(6863), Value(0.35)}), listed({TX(6864), Value(0.6)}), listed({TX(6299), Value(0.8)}), listed({TX(6865), Value(1.0)})}); ({ const Value t110844[] = {Value(function(w7970, "", 1, {g_55887}, 2))}; invoke(t110843, NM(21), SITE(73957), t110844, uint32_t(1)); }); });
(void)({ const Value t110845 = g_55887; set(x_55883, NM(27), t110845, SITE(73958)); t110845; });
(void)({ const Value t110846 = x_55883; ({ const Value t110847[] = {Value(0.0), Value(0.0), w_55884, h4_55885}; invoke(t110846, NM(46), SITE(73959), t110847, uint32_t(4)); }); });
(void)({ const Value t110848[] = {x_55883, w_55884, h4_55885, Value(0.82), Value(0.1), TX(6866), r4_55886}; call(G.hills_372, undefined, t110848, uint32_t(7)); });
(void)({ const Value t110849[] = {x_55883, w_55884, h4_55885, Value(0.92), Value(0.08), TX(6867), r4_55886}; call(G.hills_372, undefined, t110849, uint32_t(7)); });
return undefined;
}
// box2 11031
Value w8035(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56142 = c[0]; Value x02_56143 = c[1]; Value y02_56144 = c[2]; Value z0_56145 = c[3]; Value x12_56146 = c[4]; Value y12_56147 = c[5]; Value z1_56148 = c[6]; Value k_56149 = c[7]; Value t111212 = c[8]; if (t111212.undef()) t111212 = Value(0.0); Value lift6_56150 = t111212; 
Value s2_56152 = ({ const Value t111213[] = {listed({Value((-num(lift6_56150))), Value((num(x12_56146) - num(x02_56143))), Value(0.0)})}; call(G.unit_430, undefined, t111213, uint32_t(1)); });
(void)({ const Value t111214[] = {K2_56142, listed({f8036(x02_56143, 1.0, z0_56145, y12_56147, y02_56144, x12_56146, lift6_56150), f8036(x12_56146, 1.0, z0_56145, y12_56147, y02_56144, x12_56146, lift6_56150), f8036(x12_56146, 1.0, z1_56148, y12_56147, y02_56144, x12_56146, lift6_56150), f8036(x02_56143, 1.0, z1_56148, y12_56147, y02_56144, x12_56146, lift6_56150)}), k_56149, s2_56152}; call(G.flat_431, undefined, t111214, uint32_t(4)); });
(void)({ const Value t111215[] = {K2_56142, listed({f8036(x02_56143, 0.0, z0_56145, y12_56147, y02_56144, x12_56146, lift6_56150), f8036(x12_56146, 0.0, z0_56145, y12_56147, y02_56144, x12_56146, lift6_56150), f8036(x12_56146, 0.0, z1_56148, y12_56147, y02_56144, x12_56146, lift6_56150), f8036(x02_56143, 0.0, z1_56148, y12_56147, y02_56144, x12_56146, lift6_56150)}), k_56149, listed({Value((-num(element(s2_56152, 0.0)))), Value((-num(element(s2_56152, 1.0)))), Value(0.0)})}; call(G.flat_431, undefined, t111215, uint32_t(4)); });
for (Walk t111216(listed({listed({z0_56145, Value((-1.0))}), listed({z1_56148, Value(1.0)})})); t111216.next();) { const Value t111217 = listOf(t111216.now()); Value z_56156 = element(t111217, 0.0); Value n3_56157 = element(t111217, 1.0);
(void)({ const Value t111218[] = {K2_56142, listed({f8036(x02_56143, 0.0, z_56156, y12_56147, y02_56144, x12_56146, lift6_56150), f8036(x12_56146, 0.0, z_56156, y12_56147, y02_56144, x12_56146, lift6_56150), f8036(x12_56146, 1.0, z_56156, y12_56147, y02_56144, x12_56146, lift6_56150), f8036(x02_56143, 1.0, z_56156, y12_56147, y02_56144, x12_56146, lift6_56150)}), k_56149, listed({Value(0.0), Value(0.0), n3_56157})}; call(G.flat_431, undefined, t111218, uint32_t(4)); });
}
for (Walk t111219(listed({listed({x02_56143, Value((-1.0))}), listed({x12_56146, Value(1.0)})})); t111219.next();) { const Value t111220 = listOf(t111219.now()); Value x_56158 = element(t111220, 0.0); Value n3_56159 = element(t111220, 1.0);
(void)({ const Value t111221[] = {K2_56142, listed({f8036(x_56158, 0.0, z0_56145, y12_56147, y02_56144, x12_56146, lift6_56150), f8036(x_56158, 0.0, z1_56148, y12_56147, y02_56144, x12_56146, lift6_56150), f8036(x_56158, 1.0, z1_56148, y12_56147, y02_56144, x12_56146, lift6_56150), f8036(x_56158, 1.0, z0_56145, y12_56147, y02_56144, x12_56146, lift6_56150)}), k_56149, listed({n3_56159, Value(0.0), Value(0.0)})}; call(G.flat_431, undefined, t111221, uint32_t(4)); });
}
return undefined;
}
// first 12384
Value w8165(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56546 = c[0]; Value back6_56547 = c[1]; 
double x_56548 = (truthy(back6_56547) ? 1.0 : (-1.0));
(void)({ const Value t112536 = P15_56546; ({ const Value t112537[] = {({ const Value t112538[] = {Value(Jmin((76.0 * x_56548), (101.0 * x_56548))), Value(244.0), Value(Jmax((76.0 * x_56548), (101.0 * x_56548))), Value(257.0), Value(3.0)}; call(G.bx3_445, undefined, t112538, uint32_t(5)); }), TX(152)}; invoke(t112536, NM(116), SITE(74486), t112537, uint32_t(2)); }); });
(void)({ const Value t112539 = P15_56546; ({ const Value t112540[] = {({ const Value t112541[] = {Value(Jmin((76.0 * x_56548), (101.0 * x_56548))), Value(244.0), Value(Jmax((76.0 * x_56548), (101.0 * x_56548))), Value(257.0), Value(3.0)}; call(G.bx3_445, undefined, t112541, uint32_t(5)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t112539, NM(117), SITE(74487), t112540, uint32_t(4)); }); });
return undefined;
}
// back 13910
Value w8276(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56791 = c[0]; 
Value l_56792 = ({ const Value t114127[] = {Value((-104.0)), Value(94.0), Value(104.0), Value(196.0), Value(2.0)}; call(G.bx3_445, undefined, t114127, uint32_t(5)); });
(void)f117(P15_56791, 104.0, 198.0, 312.0, made(SHAPE(1421), {listed({Value(40.0)}), Value(3.0), Value(24.0)}));
(void)({ const Value t114128 = P15_56791; ({ const Value t114129[] = {l_56792, listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t114128, NM(116), SITE(74931), t114129, uint32_t(2)); }); });
(void)({ const Value t114130 = P15_56791; ({ const Value t114131[] = {l_56792, Value(94.0), Value(196.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.18)})})}; invoke(t114130, NM(127), SITE(74932), t114131, uint32_t(4)); }); });
{ double x_56793 = 8.0;
for (; (x_56793 < 104.0); (void)(x_56793 = (x_56793 + 12.0))) {
(void)({ const Value t114133 = P15_56791; ({ const Value t114134[] = {glue({TX(89), Value(x_56793), TX(7091), Value(x_56793), TX(7092)}), Value(0.8), TX(70), Value(0.22)}; invoke(t114133, NM(128), SITE(74933), t114134, uint32_t(4)); }); });
} }
(void)({ const Value t114135 = P15_56791; ({ const Value t114136[] = {l_56792, Value(0.9), TX(70), Value(0.7)}; invoke(t114135, NM(117), SITE(74934), t114136, uint32_t(4)); }); });
(void)({ const Value t114137 = P15_56791; ({ const Value t114138[] = {({ const Value t114139[] = {Value(76.0), Value(82.0), Value(86.0), Value(180.0), Value(2.0)}; call(G.bx3_445, undefined, t114139, uint32_t(5)); }), TX(119)}; invoke(t114137, NM(129), SITE(74935), t114138, uint32_t(2)); }); });
(void)({ const Value t114140 = P15_56791; ({ const Value t114141[] = {TX(7093), Value(3.0), TX(152), Value(0.9)}; invoke(t114140, NM(128), SITE(74936), t114141, uint32_t(4)); }); });
(void)f131(P15_56791, 92.0, made(SHAPE(1315), {Value(104.0)}));
(void)({ const Value t114142[] = {P15_56791, Value(100.0), Value(312.0)}; call(G.tops_524, undefined, t114142, uint32_t(3)); });
(void)({ const Value t114143 = P15_56791; ({ const Value t114144[] = {({ const Value t114145[] = {listed({Value(60.0), Value(184.0), Value(1.0)}), listed({Value(74.0), Value(184.0), Value(1.0)}), listed({Value(67.0), Value(194.0), Value(1.0)})}; call(G.pp_444, undefined, t114145, uint32_t(3)); }), listed({Value(200.0), Value(60.0), Value(40.0)})}; invoke(t114143, NM(129), SITE(74937), t114144, uint32_t(2)); }); });
return undefined;
}
// L5 14573
Value w8332(const Call& c) { (void)c;   const Value P15_56935 = c.fn->held_()[0]; const Value dx_56938 = c.fn->held_()[1]; const Value y_56939 = c.fn->held_()[2]; const Value c2_56940 = c.fn->held_()[3];  Value q2_56944 = restArgs(c, 0); 
return ({ const Value t114871 = P15_56935; ({ const Value t114872[] = {add(TX(89), ({ const Value t114875 = ({ const Value t114873 = q2_56944; ({ const Value t114874[] = {Value(function(w8333, "", 1, {dx_56938, y_56939}, 2))}; invoke(t114873, NM(16), SITE(75167), t114874, uint32_t(1)); }); }); ({ const Value t114876[] = {TX(69)}; invoke(t114875, NM(17), SITE(75168), t114876, uint32_t(1)); }); })), Value(3.0), c2_56940, Value(1.0)}; invoke(t114871, NM(117), SITE(75169), t114872, uint32_t(4)); }); });
}
// nose 14645
Value w8338(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56953 = c[0]; 
(void)({ const Value t114929 = P15_56953; ({ const Value t114930[] = {({ const Value t114931[] = {Value(100.0), Value(96.0), Value(108.0), Value(101.0), Value(1.0)}; call(G.bx3_445, undefined, t114931, uint32_t(5)); }), TX(118)}; invoke(t114929, NM(129), SITE(75184), t114930, uint32_t(2)); }); });
(void)({ const Value t114932[] = {P15_56953, Value(60.0), Value(60.0)}; call(G.drawbar_541, undefined, t114932, uint32_t(3)); });
return undefined;
}
// nose 15594
Value w8398(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57139 = c[0]; 
(void)({ Value t116148 = listed({Value(122.0), Value(82.0), Value(206.0), Value(74.0), Value(14.0), Value((-2.0)), Value(2.0)}); f115(P15_57139, t116148, made(SHAPE(11), {Value(0.0), Value(2.6)})); });
Value n3_57140 = ({ const Value t116149[] = {listed({Value((-84.0)), Value(56.0), Value(6.0)}), listed({Value(84.0), Value(56.0), Value(6.0)}), listed({Value(87.0), Value(92.0), Value(14.0)}), listed({Value(80.0), Value(116.0), Value(10.0)}), listed({Value((-80.0)), Value(116.0), Value(10.0)}), listed({Value((-87.0)), Value(92.0), Value(14.0)})}; call(G.pp_444, undefined, t116149, uint32_t(6)); });
(void)({ const Value t116150 = P15_57139; ({ const Value t116151[] = {n3_57140, Value(56.0), Value(118.0), listed({listed({Value(0.0), G.SH_453, Value(0.1)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t116150, NM(127), SITE(75650), t116151, uint32_t(4)); }); });
(void)({ const Value t116152 = P15_57139; ({ const Value t116153[] = {n3_57140, Value(0.6), TX(123), Value(0.6)}; invoke(t116152, NM(117), SITE(75651), t116153, uint32_t(4)); }); });
(void)({ const Value t116154 = P15_57139; ({ const Value t116155[] = {({ const Value t116156[] = {Value(70.0), Value(80.0), Value(82.0), Value(82.0), Value(5.0)}; call(G.pan_447, undefined, t116156, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t116154, NM(116), SITE(75652), t116155, uint32_t(2)); }); });
(void)({ const Value t116157[] = {P15_57139, TX(117), ({ const Value t116158[] = {Value(48.0), Value(72.6), Value(78.0), Value(79.6), Value(3.0)}; call(G.bx3_445, undefined, t116158, uint32_t(5)); })}; call(G.strip_564, undefined, t116157, uint32_t(3)); });
(void)({ const Value t116159[] = {P15_57139, TX(143), ({ const Value t116160[] = {Value(38.0), Value(72.6), Value(45.0), Value(79.6), Value(2.0)}; call(G.bx3_445, undefined, t116160, uint32_t(5)); })}; call(G.strip_564, undefined, t116159, uint32_t(3)); });
(void)({ const Value t116161 = P15_57139; ({ const Value t116162[] = {({ const Value t116163[] = {Value((-18.0)), Value(98.0), Value(18.0), Value(103.0), Value(2.0)}; call(G.bx3_445, undefined, t116163, uint32_t(5)); }), TX(165)}; invoke(t116161, NM(116), SITE(75653), t116162, uint32_t(2)); }); });
(void)({ const Value t116164[] = {P15_57139, Value(36.0), Value(54.0), TX(129), Value(86.0), Value(80.0)}; call(G.bump_7286, undefined, t116164, uint32_t(6)); });
return undefined;
}
// bonnet 18050
Value w8523(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57721 = c[0]; 
Value d_57722 = ({ const Value t120496[] = {TX(8019)}; call(G.s_576, undefined, t120496, uint32_t(1)); });
(void)({ const Value t120497 = P15_57721; ({ const Value t120498[] = {d_57722}; invoke(t120497, NM(116), SITE(77129), t120498, uint32_t(1)); }); });
(void)({ const Value t120499 = P15_57721; ({ const Value t120500[] = {d_57722, Value((-26.0)), Value((-10.2)), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.6), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t120499, NM(127), SITE(77130), t120500, uint32_t(4)); }); });
(void)({ const Value t120501 = P15_57721; ({ const Value t120502[] = {({ const Value t120503[] = {TX(8020)}; call(G.s_576, undefined, t120503, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120501, NM(117), SITE(77131), t120502, uint32_t(4)); }); });
(void)({ const Value t120504 = P15_57721; ({ const Value t120505[] = {({ const Value t120506[] = {TX(8021)}; call(G.s_576, undefined, t120506, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120504, NM(117), SITE(77132), t120505, uint32_t(4)); }); });
(void)({ const Value t120507 = P15_57721; ({ const Value t120508[] = {({ const Value t120509[] = {TX(8022)}; call(G.s_576, undefined, t120509, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t120507, NM(116), SITE(77133), t120508, uint32_t(3)); }); });
(void)({ const Value t120510 = P15_57721; ({ const Value t120511[] = {({ const Value t120512[] = {TX(8023)}; call(G.s_576, undefined, t120512, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t120510, NM(116), SITE(77134), t120511, uint32_t(3)); }); });
return undefined;
}
// bezierCurveTo 18515
Value w8541(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57831 = c[0]; Value b_57832 = c[1]; Value c2_57833 = c[2]; Value d_57834 = c[3]; Value x_57835 = c[4]; Value y_57836 = c[5]; 
const Value t121258 = listOf(get(self, NM(81), SITE(77402))); Value X_57837 = element(t121258, 0.0); Value Y_57838 = element(t121258, 1.0);
{ double e_57839 = 1.0;
for (; (e_57839 <= 16.0); (e_57839 = (e_57839 + 1.0))) {
{
double t_57840 = (e_57839 / 16.0); double u_57841 = (1.0 - t_57840);
(void)({ const Value t121260 = get(self, NM(779), SITE(77403)); ({ const Value t121261[] = {listed({Value(({ double t121264 = ({ double t121263 = ({ double t121262 = (((u_57841 * u_57841) * u_57841) * num(X_57837)); (t121262 + ((((3.0 * u_57841) * u_57841) * t_57840) * num(a2_57831))); }); (t121263 + ((((3.0 * u_57841) * t_57840) * t_57840) * num(c2_57833))); }); (t121264 + (((t_57840 * t_57840) * t_57840) * num(x_57835))); })), Value(({ double t121267 = ({ double t121266 = ({ double t121265 = (((u_57841 * u_57841) * u_57841) * num(Y_57838)); (t121265 + ((((3.0 * u_57841) * u_57841) * t_57840) * num(b_57832))); }); (t121266 + ((((3.0 * u_57841) * t_57840) * t_57840) * num(d_57834))); }); (t121267 + (((t_57840 * t_57840) * t_57840) * num(y_57836))); }))})}; invoke(t121260, NM(2), SITE(77404), t121261, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 20038
Value w8622(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_58075 = c.fn->held_()[0]; const Value bare6_58078 = c.fn->held_()[1]; const Value at19_58076 = c.fn->held_()[2]; const Value front7_58077 = c.fn->held_()[3];   
return ({ const Value t121695[] = {S44_58075, bare6_58078, at19_58076, front7_58077}; call(G.end_662, undefined, t121695, uint32_t(4)); });
}
// function 24001
Value w8673(const Call& c) { (void)c;   const Value y_58240 = c.fn->held_()[0]; const Value t_58237 = c.fn->held_()[1];  Value v_58243 = c[0]; Value n3_58244 = c[1]; 
return ({ const Value t122065 = ({ const Value t122063 = Value(Jround(num(add(v_58243, Value(((num(element(y_58240, n3_58244)) - num(v_58243)) * num(t_58237))))))); ({ const Value t122064[] = {Value(16.0)}; invoke(t122063, NM(1202), SITE(77876), t122064, uint32_t(1)); }); }); ({ const Value t122066[] = {Value(2.0), TX(10)}; invoke(t122065, NM(1203), SITE(77877), t122066, uint32_t(2)); }); });
}
// draw 27104
Value w8787(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58715 = c[0]; 
Value c2_58716 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t125791 = P15_58715; ({ const Value t125792[] = {({ const Value t125793[] = {TX(8830)}; call(G.run2_740, undefined, t125793, uint32_t(1)); }), Value(3.2), c2_58716, Value(1.0)}; invoke(t125791, NM(128), SITE(79119), t125792, uint32_t(4)); }); });
(void)({ const Value t125794 = P15_58715; ({ const Value t125795[] = {({ const Value t125796[] = {TX(8831)}; call(G.run2_740, undefined, t125796, uint32_t(1)); }), Value(3.2), c2_58716, Value(1.0)}; invoke(t125794, NM(128), SITE(79120), t125795, uint32_t(4)); }); });
(void)({ const Value t125797 = P15_58715; ({ const Value t125798[] = {({ const Value t125799[] = {TX(8832)}; call(G.run2_740, undefined, t125799, uint32_t(1)); }), Value(0.4), TX(92), Value(0.2)}; invoke(t125797, NM(128), SITE(79121), t125798, uint32_t(4)); }); });
(void)({ const Value t125800[] = {P15_58715, Value(23.4), Value(2.6), c2_58716}; call(G.rim_748, undefined, t125800, uint32_t(4)); });
Value p_58717 = ({ const Value t125801[] = {TX(8833)}; call(G.half_737, undefined, t125801, uint32_t(1)); });
(void)({ const Value t125802 = P15_58715; ({ const Value t125803[] = {p_58717, c2_58716}; invoke(t125802, NM(116), SITE(79122), t125803, uint32_t(2)); }); });
(void)({ const Value t125804 = P15_58715; ({ const Value t125805[] = {p_58717, Value((-7.4)), Value(6.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t125804, NM(127), SITE(79123), t125805, uint32_t(4)); }); });
(void)({ const Value t125806 = P15_58715; ({ const Value t125807[] = {p_58717, Value(0.4), TX(70), Value(0.7)}; invoke(t125806, NM(117), SITE(79124), t125807, uint32_t(4)); }); });
(void)({ const Value t125808 = P15_58715; ({ const Value t125809[] = {({ const Value t125810[] = {Value(0.0), Value((-0.4)), Value(4.6), Value(2.6)}; call(G.ov4_741, undefined, t125810, uint32_t(4)); }), Value(0.4), TX(129), Value(0.6)}; invoke(t125808, NM(117), SITE(79125), t125809, uint32_t(4)); }); });
return undefined;
}
// function 27367
Value w8808(const Call& c) { Globals& G = *now_; (void)c;   const Value where_58773 = c.fn->held_()[0]; const Value lamp8_58774 = c.fn->held_()[1]; const Value w_58776 = c.fn->held_()[2];  Value q2_58779 = c[0]; 
Value k_58780 = element(q2_58779, 0.0);
if (equal(k_58780, TX(245))) {
{
const Value t126212 = listOf(({ const Value t126209[] = {({ const Value t126210 = q2_58779; ({ const Value t126211[] = {Value(2.0)}; invoke(t126210, NM(74), SITE(79271), t126211, uint32_t(1)); }); })}; call(G.num4_779, undefined, t126209, uint32_t(1)); })); Value x_58785 = element(t126212, 0.0); Value y_58786 = element(t126212, 1.0); Value a2_58787 = element(t126212, 2.0); Value t126213 = element(t126212, 3.0); if (t126213.undef()) t126213 = a2_58787; Value b_58788 = t126213;
return made(SHAPE(1466), {({ const Value t126214[] = {x_58785, y_58786, a2_58787, b_58788}; call(G.ov4_741, undefined, t126214, uint32_t(4)); }), Value((num(x_58785) - num(a2_58787))), add(x_58785, a2_58787), Value((num(y_58786) - num(b_58788))), add(y_58786, b_58788)});
}
}
if (equal(k_58780, TX(74))) {
{
const Value t126218 = listOf(({ const Value t126215[] = {({ const Value t126216 = q2_58779; ({ const Value t126217[] = {Value(2.0)}; invoke(t126216, NM(74), SITE(79272), t126217, uint32_t(1)); }); })}; call(G.num4_779, undefined, t126215, uint32_t(1)); })); Value x_58789 = element(t126218, 0.0); Value y_58790 = element(t126218, 1.0); Value u_58791 = element(t126218, 2.0); Value v_58792 = element(t126218, 3.0); Value t126219 = element(t126218, 4.0); if (t126219.undef()) t126219 = Value(0.0); Value r4_58793 = t126219;
return made(SHAPE(1466), {({ const Value t126220[] = {x_58789, y_58790, u_58791, v_58792, r4_58793}; call(G.box4_742, undefined, t126220, uint32_t(5)); }), x_58789, add(x_58789, u_58791), y_58790, add(y_58790, v_58792)});
}
}
Value p_58781 = ({ const Value t126223 = ({ const Value t126221 = q2_58779; ({ const Value t126222[] = {TX(67)}; invoke(t126221, NM(20), SITE(79273), t126222, uint32_t(1)); }); }); ({ const Value t126224[] = {Value(function(w8809, "", 1, {}, 2))}; invoke(t126223, NM(16), SITE(79274), t126224, uint32_t(1)); }); }); Value X_58782 = ({ const Value t126225 = p_58781; ({ const Value t126226[] = {Value(function(w8810, "", 1, {}, 2))}; invoke(t126225, NM(16), SITE(79275), t126226, uint32_t(1)); }); }); Value Y_58783 = ({ const Value t126227 = p_58781; ({ const Value t126228[] = {Value(function(w8811, "", 1, {}, 2))}; invoke(t126227, NM(16), SITE(79276), t126228, uint32_t(1)); }); }); double x12_58784 = num(({ const Value t126229 = global(NM(14), SITE(79277)); ({ Arr* t126230 = array(1); spread(t126230, X_58782); const Value t126230r = invoke(t126229, NM(130), SITE(79278), t126230->a, uint32_t(t126230->n)); keep(t126230); t126230r; }); }));
return made(SHAPE(1466), {(equal(where_58773, TX(979)) ? (truthy(lamp8_58774) ? ({ const Value t126231[] = {({ const Value t126232[] = {q2_58779}; call(G.side1_784, undefined, t126232, uint32_t(1)); })}; call(G.shut_739, undefined, t126231, uint32_t(1)); }) : ({ const Value t126233[] = {q2_58779}; call(G.half_737, undefined, t126233, uint32_t(1)); })) : (truthy(num(w_58776)) ? ({ const Value t126234[] = {q2_58779}; call(G.run2_740, undefined, t126234, uint32_t(1)); }) : ({ const Value t126235[] = {q2_58779}; call(G.shut_739, undefined, t126235, uint32_t(1)); }))), (equal(where_58773, TX(979)) ? Value((-x12_58784)) : ({ const Value t126236 = global(NM(14), SITE(79279)); ({ Arr* t126237 = array(1); spread(t126237, X_58782); const Value t126237r = invoke(t126236, NM(134), SITE(79280), t126237->a, uint32_t(t126237->n)); keep(t126237); t126237r; }); })), Value(x12_58784), ({ const Value t126238 = global(NM(14), SITE(79281)); ({ Arr* t126239 = array(1); spread(t126239, Y_58783); const Value t126239r = invoke(t126238, NM(134), SITE(79282), t126239->a, uint32_t(t126239->n)); keep(t126239); t126239r; }); }), ({ const Value t126240 = global(NM(14), SITE(79283)); ({ Arr* t126241 = array(1); spread(t126241, Y_58783); const Value t126241r = invoke(t126240, NM(130), SITE(79284), t126241->a, uint32_t(t126241->n)); keep(t126241); t126241r; }); })});
}
// function 27552
Value w8827(const Call& c) { (void)c;   const Value q2_58874 = c.fn->held_()[0];  Value v_58888 = c[0]; 
return f8826(v_58888, Value((-1.0)), q2_58874);
}
// draw 29095
Value w8892(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59188 = c[0]; 
(void)({ const Value t128331 = P15_59188; ({ const Value t128332[] = {({ const Value t128333[] = {Value(0.0), Value(0.0), Value(18.8)}; call(G.ell_805, undefined, t128333, uint32_t(3)); }), Value(2.7), listed({Value(142.0), Value(70.0), Value(32.0)}), Value(1.0)}; invoke(t128331, NM(117), SITE(80103), t128332, uint32_t(4)); }); });
(void)({ const Value t128334 = P15_59188; ({ const Value t128335[] = {({ const Value t128336[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_805, undefined, t128336, uint32_t(3)); }), Value(0.8), listed({Value(198.0), Value(118.0), Value(66.0)}), Value(0.8)}; invoke(t128334, NM(117), SITE(80104), t128335, uint32_t(4)); }); });
(void)({ const Value t128337 = P15_59188; ({ const Value t128338[] = {({ const Value t128339[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_805, undefined, t128339, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(40.0), Value(18.0)}), Value(0.8)}; invoke(t128337, NM(117), SITE(80105), t128338, uint32_t(4)); }); });
for (Walk t128340(listed({Value(10.0), Value(170.0), Value(270.0)})); t128340.next();) { Value a2_59189 = t128340.now();
{
double c2_59190 = std::cos(((num(a2_59189) * M_PI) / 180.0)); double s2_59191 = std::sin(((num(a2_59189) * M_PI) / 180.0));
Value S44_59193 = glue({TX(89), f8893(Value(3.0), 2.2, c2_59190, s2_59191), TX(69), f8893(Value(17.8), 2.7, c2_59190, s2_59191), TX(69), f8893(Value(17.8), (-2.7), c2_59190, s2_59191), TX(69), f8893(Value(3.0), (-2.2), c2_59190, s2_59191), TX(91)});
(void)({ const Value t128341 = P15_59188; ({ const Value t128342[] = {S44_59193, TX(152)}; invoke(t128341, NM(116), SITE(80106), t128342, uint32_t(2)); }); });
(void)({ const Value t128343 = P15_59188; ({ const Value t128344[] = {S44_59193, Value(0.35), TX(123), Value(0.5)}; invoke(t128343, NM(117), SITE(80107), t128344, uint32_t(4)); }); });
(void)({ const Value t128345 = listed({listed({Value(7.6), Value(0.7)}), listed({Value(9.8), Value(0.9)}), listed({Value(12.4), Value(1.15)}), listed({Value(15.2), Value(1.4)})}); ({ const Value t128346[] = {Value(function(w8894, "", 1, {P15_59188, Value(c2_59190), Value(s2_59191)}, 2))}; invoke(t128345, NM(21), SITE(80108), t128346, uint32_t(1)); }); });
}
}
(void)({ const Value t128347 = P15_59188; ({ const Value t128348[] = {({ const Value t128349[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_805, undefined, t128349, uint32_t(3)); }), TX(152)}; invoke(t128347, NM(116), SITE(80109), t128348, uint32_t(2)); }); });
(void)({ const Value t128350 = P15_59188; ({ const Value t128351[] = {({ const Value t128352[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_805, undefined, t128352, uint32_t(3)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t128350, NM(117), SITE(80110), t128351, uint32_t(4)); }); });
(void)({ const Value t128353 = P15_59188; ({ const Value t128354[] = {({ const Value t128355[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ell_805, undefined, t128355, uint32_t(3)); }), TX(70)}; invoke(t128353, NM(116), SITE(80111), t128354, uint32_t(2)); }); });
(void)({ const Value t128356 = P15_59188; ({ const Value t128357[] = {({ const Value t128358[] = {Value(0.0), Value(0.0), Value(3.5)}; call(G.ell_805, undefined, t128358, uint32_t(3)); }), Value(0.4), TX(152), Value(0.9)}; invoke(t128356, NM(117), SITE(80112), t128357, uint32_t(4)); }); });
return undefined;
}
// function 29565
Value w8912(const Call& c) { (void)c;     const Value t129217 = listOf(c[0]); Value q2_59297 = element(t129217, 0.0); Value a2_59298 = element(t129217, 1.0); 
return listed({q2_59297, (less(a2_59298, Value(0.0), 0) ? TX(92) : TX(70)), Value(std::fabs(num(a2_59298)))});
}
// bonnet 33461
Value w9071(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60359 = c[0]; 
Value d_60360 = ({ const Value t135858[] = {TX(10783)}; call(G.shut_739, undefined, t135858, uint32_t(1)); });
(void)({ const Value t135859 = P15_60359; ({ const Value t135860[] = {d_60360}; invoke(t135859, NM(116), SITE(83031), t135860, uint32_t(1)); }); });
(void)({ const Value t135861 = P15_60359; ({ const Value t135862[] = {d_60360, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t135861, NM(127), SITE(83032), t135862, uint32_t(4)); }); });
(void)({ const Value t135863 = P15_60359; ({ const Value t135864[] = {({ const Value t135865[] = {TX(10784)}; call(G.run2_740, undefined, t135865, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t135863, NM(117), SITE(83033), t135864, uint32_t(4)); }); });
(void)({ const Value t135866 = P15_60359; ({ const Value t135867[] = {({ const Value t135868[] = {TX(10785)}; call(G.run2_740, undefined, t135868, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t135866, NM(117), SITE(83034), t135867, uint32_t(4)); }); });
(void)({ const Value t135869 = P15_60359; ({ const Value t135870[] = {({ const Value t135871[] = {TX(10786)}; call(G.run2_740, undefined, t135871, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t135869, NM(117), SITE(83035), t135870, uint32_t(4)); }); });
return undefined;
}
// function 33611
Value w9081(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60379 = c.fn->held_()[0];   
Value c2_60382 = ({ const Value t136209[] = {TX(10850)}; call(G.shut_739, undefined, t136209, uint32_t(1)); });
(void)({ const Value t136210 = P15_60379; ({ const Value t136211[] = {c2_60382}; invoke(t136210, NM(129), SITE(83158), t136211, uint32_t(1)); }); });
(void)({ const Value t136212 = P15_60379; ({ const Value t136213[] = {c2_60382, Value(46.0), Value(55.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t136212, NM(135), SITE(83159), t136213, uint32_t(4)); }); });
return undefined;
}
// N3 35053
Value w9133(const Call& c) { (void)c;     Value v_60736 = c[0]; 
return Value(num(({ const Value t138894 = v_60736; ({ const Value t138895[] = {Value(2.0)}; invoke(t138894, NM(437), SITE(84092), t138895, uint32_t(1)); }); })));
}
// draw 35143
Value w9154(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60863 = c[0]; Value L5_60864 = c[1]; Value X_60865 = c[2]; 
const Value t139123 = listOf(({ const Value t139122[] = {P15_60863, L5_60864, X_60865, made(SHAPE(1478), {Value(0.86), Value(0.84), Value(7.0), Value(5.0), Value(10.0)})}; call(G.gap_926, undefined, t139122, uint32_t(4)); })); Value x_60866 = element(t139123, 0.0); Value y_60867 = element(t139123, 1.0);
(void)({ const Value t139124[] = {P15_60863, ({ const Value t139125[] = {Value((num(x_60866) * 0.52)), Value(0.0), Value((num(x_60866) * 0.36)), Value((num(y_60867) - 1.0))}; call(G.between_937, undefined, t139125, uint32_t(4)); }), Value(0.0), y_60867, Value(0.15)}; call(G.raise_929, undefined, t139124, uint32_t(5)); });
(void)({ const Value t139126[] = {P15_60863, Value((num(x_60866) * 0.52)), Value((num(x_60866) * 0.36)), Value(0.0), Value((num(y_60867) - 1.0)), Value(1.6), Value(8.0)}; call(G.swell_923, undefined, t139126, uint32_t(7)); });
(void)({ const Value t139127[] = {P15_60863, ({ const Value t139128[] = {Value((num(x_60866) * 0.52)), Value(0.0), Value((num(x_60866) * 0.36)), Value((num(y_60867) - 1.0))}; call(G.two3_935, undefined, t139128, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_928, undefined, t139127, uint32_t(4)); });
(void)({ const Value t139129[] = {P15_60863, ({ const Value t139130[] = {Value((num(x_60866) * 0.58)), Value(0.0), Value((num(x_60866) * 0.42)), Value((num(y_60867) - 1.0))}; call(G.two3_935, undefined, t139130, uint32_t(4)); }), Value(1.6), Value(0.22)}; call(G.dim2_925, undefined, t139129, uint32_t(4)); });
(void)({ const Value t139131[] = {P15_60863, ({ const Value t139132[] = {Value((num(x_60866) * 0.86)), Value(0.0), Value((num(x_60866) * 0.8)), Value((num(y_60867) - 10.0)), Value(2.0)}; call(G.two3_935, undefined, t139132, uint32_t(5)); }), Value(0.22)}; call(G.fold_928, undefined, t139131, uint32_t(3)); });
return undefined;
}
// post 35782
Value w9262(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u0_61393 = c[0]; Value u1_61394 = c[1]; Value v_61395 = c[2]; Value t140237 = c[3]; if (t140237.undef()) t140237 = Value(1.6); Value w_61396 = t140237; Value t140238 = c[4]; if (t140238.undef()) t140238 = TX(70); Value col_61397 = t140238; 
Value a2_61398 = ({ const Value t140239 = self; ({ const Value t140240[] = {u0_61393}; invoke(t140239, NM(13), SITE(84458), t140240, uint32_t(1)); }); }); const Value t140241 = listOf(get(get(self, NM(779), SITE(84459)), NM(191), SITE(84460))); Value vf_61399 = element(t140241, 1.0); Value vt_61400 = element(get(get(self, NM(779), SITE(84461)), NM(13), SITE(84462)), 1.0); Value fr_61401 = (truthy(get(get(self, NM(779), SITE(84465)), NM(386), SITE(84466))) ? element(get(get(self, NM(779), SITE(84463)), NM(386), SITE(84464)), 0.0) : Value(0.0));
double o_61402 = ({ double t140242 = (num(w_61396) * 0.5); (t140242 / num(get(self, NM(103), SITE(84467)))); }); double W9_61403 = (std::fabs(o_61402) + 0.3);
Value u_61404 = u1_61394; Value y_61405 = v_61395;
{ double i_61408 = 1.0;
for (; (i_61408 <= 240.0); (i_61408 = (i_61408 + 1.0))) {
{
Value n3_61409 = ({ const Value t140244[] = {a2_61398, v_61395, Value((i_61408 / 40.0))}; call(G.mix5_947, undefined, t140244, uint32_t(3)); }); Value x_61410 = ({ const Value t140245[] = {u0_61393, u1_61394, Value((i_61408 / 40.0))}; call(G.mix5_947, undefined, t140245, uint32_t(3)); });
(void)(u_61404 = x_61410);
(void)(y_61405 = n3_61409);
if ((({ Value t140249 = add(element(({ const Value t140246 = self; ({ const Value t140247[] = {Value(({ double t140248 = (num(n3_61409) - num(vf_61399)); (t140248 / (num(vt_61400) - num(vf_61399))); })), Value(1.0)}; invoke(t140246, NM(861), SITE(84468), t140247, uint32_t(2)); }); }), 0.0), fr_61401); less(t140249, add(x_61410, Value(W9_61403)), 3); }) || less(n3_61409, Value(60.0), 1))) {
break;
}
}
} }
if (((num(y_61405) - num(a2_61398)) < 6.0)) {
return undefined;
}
Value b_61406 = add(({ const Value t140250 = self; ({ const Value t140251[] = {Value((num(u0_61393) - o_61402))}; invoke(t140250, NM(13), SITE(84469), t140251, uint32_t(1)); }); }), Value(0.1)); Value d_61407 = add(({ const Value t140252 = self; ({ const Value t140253[] = {add(u0_61393, Value(o_61402))}; invoke(t140252, NM(13), SITE(84470), t140253, uint32_t(1)); }); }), Value(0.1));
(void)({ const Value t140254 = get(self, NM(892), SITE(84471)); ({ const Value t140255[] = {({ const Value t140256 = self; ({ const Value t140257[] = {listed({listed({Value((num(u0_61393) - o_61402)), b_61406, Value(true)}), listed({Value((num(u_61404) - o_61402)), y_61405, Value(true)}), listed({add(u_61404, Value(o_61402)), y_61405, Value(true)}), listed({add(u0_61393, Value(o_61402)), d_61407, Value(true)})})}; invoke(t140256, NM(124), SITE(84472), t140257, uint32_t(1)); }); }), col_61397}; invoke(t140254, NM(116), SITE(84473), t140255, uint32_t(2)); }); });
(void)({ const Value t140258 = get(self, NM(892), SITE(84474)); ({ const Value t140259[] = {({ const Value t140260 = self; ({ const Value t140261[] = {listed({listed({Value((num(u0_61393) - (o_61402 * 0.5))), add(b_61406, Value(0.2))}), listed({Value((num(u_61404) - (o_61402 * 0.5))), y_61405})}), Value(false)}; invoke(t140260, NM(124), SITE(84475), t140261, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.35)}; invoke(t140258, NM(117), SITE(84476), t140259, uint32_t(4)); }); });
return undefined;
}
// rest 37526
Value w9369(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u0_61799 = c[0]; Value u1_61800 = c[1]; Value low9_61801 = c[2]; 
double w_61802 = (-3.0);
{ double k_61803 = 0.0;
for (; (k_61803 <= 8.0); (k_61803 = (k_61803 + 1.0))) {
{
Value u_61804 = add(u0_61799, Value((({ double t142281 = (num(u1_61800) - num(u0_61799)); (t142281 * k_61803); }) / 8.0))); Value x_61805 = element(({ const Value t142282[] = {get(self, NM(552), SITE(85462)), u_61804, Value(3.0)}; call(G.at3_980, undefined, t142282, uint32_t(3)); }), 0.0);
(void)(w_61802 = ({ double t142287 = w_61802; Jmax(t142287, num(element(({ const Value t142283 = self; ({ const Value t142284[] = {x_61805, Value((Jmin((-8.0), num(({ const Value t142285 = self; ({ const Value t142286[] = {x_61805, Value(0.0)}; invoke(t142285, NM(159), SITE(85463), t142286, uint32_t(2)); }); }))) + 0.5))}; invoke(t142283, NM(158), SITE(85464), t142284, uint32_t(2)); }); }), 1.0))); }));
}
} }
return Value(Jmin(9.0, (truthy(low9_61801) ? (w_61802 - 6.0) : w_61802)));
}
// view 39041
Value w9463(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62189 = c[0]; Value z_62190 = c[1]; 
if (((({ Value t142932 = get(self, NM(60), SITE(86027)); equal(t142932, ({ 0.0; undefined; })); }) || less(X_62189, get(self, NM(60), SITE(86028)), 0)) || less(X_62189, get(self, NM(129), SITE(86029)), 1))) {
(void)({ const Value t142933 = self; ({ const Value t142934[] = {X_62189, X_62189}; invoke(t142933, NM(100), SITE(86030), t142934, uint32_t(2)); }); });
}
for (Walk t142935(get(self, NM(117), SITE(86031))); t142935.next();) { Value b_62191 = t142935.now();
if ((less(z_62190, get(b_62191, NM(450), SITE(86032)), 0) && ({ double t142937 = std::fabs((num(X_62189) - num(get(b_62191, NM(103), SITE(86033))))); (t142937 < ({ double t142936 = (num(get(b_62191, NM(295), SITE(86034))) * 0.92); (t142936 + (num(z_62190) * 0.42)); })); }))) {
return Value((less(get(b_62191, NM(450), SITE(86035)), Value(2000.0), 1) ? 0.5 : 0.14));
}
}
return Value(1.0);
}
// age2 40196
Value f9553(Value k2_62739, Value used_62726) { 
return ({ const Value t144347 = used_62726; ({ const Value t144348[] = {k2_62739}; invoke(t144347, NM(230), SITE(86903), t144348, uint32_t(1)); }); });
}
// function 41324
Value w9707(const Call& c) { (void)c;     Value __63346 = c[0]; Value e_63347 = c[1]; 
return listed({listed({Value(((-4.4) + (num(e_63347) * 0.4))), Value(0.0)}), listed({Value(((-4.4) + (num(e_63347) * 0.4))), Value(0.42)})});
}
// Y 41928
double f9766(Value b_63600, Value y_63589, Value m3_63590) { 
return (num(y_63589) - (num(b_63600) * num(m3_63590)));
}
// fences 42441
Value w9824(const Call& c) { (void)c;     Value K2_63947 = c[0]; Value i_63948 = c[1]; Value T6_63949 = c[2]; 
const Value t147392 = K2_63947; needObject(t147392); Value c2_63950 = get(t147392, NM(186), SITE(88877)); const Value t147393 = T6_63949; needObject(t147393); Value m3_63951 = get(t147393, NM(302), SITE(88878)); Value X_63952 = get(t147393, NM(481), SITE(88879)); Value y_63953 = get(t147393, NM(8), SITE(88880)); double W9_63954 = 210.0;
(void)({ const Value t147394 = c2_63950; invoke(t147394, NM(119), SITE(88881), nullptr, uint32_t(0)); });
{ double e_63957 = 0.0;
for (; (e_63957 <= 30.0); (e_63957 = (e_63957 + 1.0))) {
{
double u_63958 = ((e_63957 / 15.0) - 1.0);
(void)({ const Value t147396 = c2_63950; ({ const Value t147397[] = {add(X_63952, Value(((u_63958 * W9_63954) * num(m3_63951)))), Value((num(y_63953) - ((f9825(u_63958, i_63948) - 2.0) * num(m3_63951))))}; invoke(t147396, NM(276), SITE(88882), t147397, uint32_t(2)); }); });
}
} }
(void)({ const Value t147398 = c2_63950; ({ const Value t147399[] = {add(X_63952, Value((W9_63954 * num(m3_63951)))), add(y_63953, Value((12.0 * num(m3_63951))))}; invoke(t147398, NM(276), SITE(88883), t147399, uint32_t(2)); }); });
(void)({ const Value t147400 = c2_63950; ({ const Value t147401[] = {Value((num(X_63952) - (W9_63954 * num(m3_63951)))), add(y_63953, Value((12.0 * num(m3_63951))))}; invoke(t147400, NM(276), SITE(88884), t147401, uint32_t(2)); }); });
(void)({ const Value t147402 = c2_63950; invoke(t147402, NM(277), SITE(88885), nullptr, uint32_t(0)); });
(void)({ const Value t147407 = ({ const Value t147403 = K2_63947; ({ const Value t147404[] = {({ const Value t147405 = K2_63947; ({ const Value t147406[] = {get(K2_63947, NM(611), SITE(88886)), get(get(K2_63947, NM(207), SITE(88887)), NM(506), SITE(88888)), get(T6_63949, NM(612), SITE(88889))}; invoke(t147405, NM(480), SITE(88890), t147406, uint32_t(3)); }); })}; invoke(t147403, NM(479), SITE(88891), t147404, uint32_t(1)); }); }); set(c2_63950, NM(27), t147407, SITE(88892)); t147407; });
(void)({ const Value t147408 = c2_63950; invoke(t147408, NM(204), SITE(88893), nullptr, uint32_t(0)); });
(void)({ const Value t147409 = get(T6_63949, NM(49), SITE(88894)); set(c2_63950, NM(289), t147409, SITE(88895)); t147409; });
(void)({ const double t147410 = 0.7; set(c2_63950, NM(290), Value(t147410), SITE(88896)); t147410; });
(void)({ const Value t147411 = c2_63950; invoke(t147411, NM(291), SITE(88897), nullptr, uint32_t(0)); });
(void)({ const Value t147412 = get(T6_63949, NM(49), SITE(88898)); set(c2_63950, NM(289), t147412, SITE(88899)); t147412; });
(void)({ const double t147413 = Jmax(0.7, (0.3 * num(m3_63951))); set(c2_63950, NM(290), Value(t147413), SITE(88900)); t147413; });
(void)({ const Value t147414 = c2_63950; invoke(t147414, NM(119), SITE(88901), nullptr, uint32_t(0)); });
{ double j_63959 = 0.0;
for (; (j_63959 < 7.0); (j_63959 = (j_63959 + 1.0))) {
{
double a2_63960 = ((num(({ const Value t147416 = T6_63949; ({ const Value t147417[] = {Value(1.0), Value(j_63959)}; invoke(t147416, NM(61), SITE(88902), t147417, uint32_t(2)); }); })) - 0.5) * 150.0); Value x_63961 = add(X_63952, Value((a2_63960 * num(m3_63951)))); double Y0_63962 = (num(y_63953) - (({ double t147418 = (f9825(((a2_63960 + 12.0) / W9_63954), i_63948) - 8.0); Jmin(t147418, (10.0 + (j_63959 * 5.0))); }) * num(m3_63951)));
{ double e_63963 = 0.0;
for (; (e_63963 < 7.0); (e_63963 = (e_63963 + 1.0))) {
{
(void)({ const Value t147420 = c2_63950; ({ const Value t147421[] = {add(x_63961, Value(((e_63963 * 4.0) * num(m3_63951)))), Value(Y0_63962)}; invoke(t147420, NM(326), SITE(88903), t147421, uint32_t(2)); }); });
(void)({ const Value t147422 = c2_63950; ({ const Value t147423[] = {add(x_63961, Value((((e_63963 * 4.0) - 0.8) * num(m3_63951)))), Value((Y0_63962 - (3.6 * num(m3_63951))))}; invoke(t147422, NM(276), SITE(88904), t147423, uint32_t(2)); }); });
}
} }
for (Walk t147424(listed({Value(1.2), Value(2.4), Value(3.4)})); t147424.next();) { Value b_63964 = t147424.now();
{
(void)({ const Value t147425 = c2_63950; ({ const Value t147426[] = {Value((num(x_63961) - (0.8 * num(m3_63951)))), Value((Y0_63962 - (num(b_63964) * num(m3_63951))))}; invoke(t147425, NM(326), SITE(88905), t147426, uint32_t(2)); }); });
(void)({ const Value t147427 = c2_63950; ({ const Value t147428[] = {add(x_63961, Value((24.0 * num(m3_63951)))), Value((Y0_63962 - (num(b_63964) * num(m3_63951))))}; invoke(t147427, NM(276), SITE(88906), t147428, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t147435 = ({ const Value t147429 = K2_63947; ({ const Value t147430[] = {({ const Value t147431 = K2_63947; ({ const Value t147432[] = {({ const Value t147433 = get(K2_63947, NM(207), SITE(88907)); ({ const Value t147434[] = {listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t147433, NM(193), SITE(88908), t147434, uint32_t(1)); }); }), get(get(K2_63947, NM(207), SITE(88909)), NM(506), SITE(88910)), get(T6_63949, NM(612), SITE(88911))}; invoke(t147431, NM(480), SITE(88912), t147432, uint32_t(3)); }); })}; invoke(t147429, NM(479), SITE(88913), t147430, uint32_t(1)); }); }); set(c2_63950, NM(289), t147435, SITE(88914)); t147435; });
(void)({ const Value t147436 = c2_63950; invoke(t147436, NM(291), SITE(88915), nullptr, uint32_t(0)); });
return undefined;
}
// css_ 42488
Value w9828(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63977 = c[0]; Value a2_63978 = c[1]; 
return ({ const Value t147465 = K2_63977; ({ const Value t147466[] = {({ const Value t147467[] = {K2_63977, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((num(a2_63978) * num(({ const Value t147468 = get(K2_63977, NM(207), SITE(88933)); ({ const Value t147469[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t147468, NM(220), SITE(88934), t147469, uint32_t(4)); }); }))))}; call(G.lamp2_1290, undefined, t147467, uint32_t(3)); })}; invoke(t147465, NM(479), SITE(88935), t147466, uint32_t(1)); }); });
}
// onionchurch 44117
Value w9908(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64655 = c[0]; Value i_64656 = c[1]; Value T6_64657 = c[2]; 
(void)({ Value t149676 = get(T6_64657, NM(481), SITE(90515)); Value t149677 = add(get(T6_64657, NM(8), SITE(90516)), Value(1.0)); double t149678 = (num(get(T6_64657, NM(302), SITE(90517))) * 1.16); f542(K2_64655, t149676, t149677, Value(t149678), made(SHAPE(1558), {get(i_64656, NM(516), SITE(90518)), Value(true), get(T6_64657, NM(484), SITE(90519)), get(T6_64657, NM(49), SITE(90520))})); });
Value P15_64658 = f419(K2_64655, T6_64657, made(SHAPE(1523), {Value(1.0)}));
(void)({ const Value t149679 = P15_64658; ({ const Value t149680[] = {Value(28.0), Value((-0.3)), Value(13.0), Value(6.0), Value(4.6), listed({Value(226.0), Value(216.0), Value(188.0)}), G.TILE_1035, Value(1.5)}; invoke(t149679, NM(282), SITE(90521), t149680, uint32_t(8)); }); });
(void)({ const Value t149681 = P15_64658; ({ const Value t149682[] = {Value(29.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(2.8), Value(1.0), Value(1.4), get(i_64656, NM(516), SITE(90522))}; invoke(t149681, NM(495), SITE(90523), t149682, uint32_t(9)); }); });
(void)({ const Value t149683 = P15_64658; ({ const Value t149684[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(1.6), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t149683, NM(488), SITE(90524), t149684, uint32_t(5)); }); });
(void)({ const Value t149685 = P15_64658; ({ const Value t149686[] = {Value((-10.0)), Value(0.0), Value(17.0), TX(225), Value(Jmod(num(get(i_64656, NM(516), SITE(90525))), 5.0))}; invoke(t149685, NM(500), SITE(90526), t149686, uint32_t(5)); }); });
(void)({ const Value t149687 = P15_64658; ({ const Value t149688[] = {Value(46.0), Value(0.0), Value(13.0), TX(225), Value(2.0)}; invoke(t149687, NM(500), SITE(90527), t149688, uint32_t(5)); }); });
return undefined;
}
// slab 45186
Value w9991(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65321 = c[0]; Value r4_65322 = c[1]; Value s2_65323 = c[2]; 
{ double e_65324 = 0.0;
for (; ({ double t151669 = e_65324; (t151669 < (1.0 + double(i32((num(({ const Value t151668[] = {Value(2.0)}; call(r4_65322, undefined, t151668, uint32_t(1)); })) * 2.4)) | i32(0.0)))); }); (e_65324 = (e_65324 + 1.0))) {
{
double a2_65325 = ((-22.0) + (e_65324 * 24.0)); double f3_65326 = (6.0 + double(i32((num(({ const Value t151670[] = {s2_65323, Value(e_65324)}; call(G.hash_268, undefined, t151670, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_65327 = (16.0 + (5.0 * num(({ const Value t151671[] = {s2_65323, Value(e_65324), Value(1.0)}; call(G.hash_268, undefined, t151671, uint32_t(3)); }))));
(void)({ const Value t151672 = P15_65321; ({ const Value t151673[] = {Value(a2_65325), Value((-1.0)), Value(w_65327), Value(((f3_65326 * 2.9) + 2.0)), ({ Value t151675 = listed({listed({Value(206.0), Value(200.0), Value(186.0)}), listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(200.0), Value(180.0), Value(158.0)}), listed({Value(178.0), Value(190.0), Value(194.0)})}); element(t151675, double(i32((num(({ const Value t151674[] = {s2_65323, Value(e_65324), Value(2.0)}; call(G.hash_268, undefined, t151674, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t151672, NM(488), SITE(91697), t151673, uint32_t(5)); }); });
(void)({ const Value t151676 = P15_65321; ({ const Value t151677[] = {Value((a2_65325 + 1.2)), Value(1.0), Value(Jmax(4.0, double(i32((w_65327 / 3.4)) | i32(0.0)))), Value(f3_65326), Value(3.3), Value(2.9), Value(1.8), Value(1.5), add(s2_65323, Value((e_65324 * 3.0)))}; invoke(t151676, NM(495), SITE(91698), t151677, uint32_t(9)); }); });
(void)({ const Value t151678 = P15_65321; ({ const Value t151679[] = {Value((a2_65325 + (w_65327 * 0.4))), Value(((f3_65326 * 2.9) + 1.0)), Value(4.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t151678, NM(488), SITE(91699), t151679, uint32_t(5)); }); });
}
} }
return undefined;
}
// table 46303
Value w10081(const Call& c) { (void)c;     Value P15_65647 = c[0]; Value a2_65648 = c[1]; Value t152234 = c[2]; if (t152234.undef()) t152234 = Value(1.8); Value w_65649 = t152234; 
(void)({ const Value t152235 = P15_65647; ({ const Value t152236[] = {a2_65648, Value(0.7), w_65649, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t152235, NM(488), SITE(92086), t152236, uint32_t(5)); }); });
(void)({ const Value t152237 = P15_65647; ({ const Value t152238[] = {listed({listed({listed({add(a2_65648, Value(0.2)), Value(0.0)}), listed({add(a2_65648, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_65648, w_65649)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_65648, w_65649)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_65648) - 0.3)), Value(0.42)}), listed({add(a2_65648, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_65648, w_65649)) - 0.2)), Value(0.42)}), listed({add(add(a2_65648, w_65649), Value(0.3)), Value(0.42)})})}), get(P15_65647, NM(190), SITE(92087)), Value(Jmax(1.0, (0.06 * num(get(P15_65647, NM(302), SITE(92088))))))}; invoke(t152237, NM(210), SITE(92089), t152238, uint32_t(3)); }); });
return undefined;
}
// birch 47125
Value w10154(const Call& c) { (void)c;     Value set8_66124 = c[0]; Value h4_66125 = c[1]; 
return ({ const Value t153599[] = {Value(6.0), Value(function(w10155, "", 1, {h4_66125}, 2))}; call(set8_66124, undefined, t153599, uint32_t(2)); });
}
// deckOn 48508
Value w10192(const Call& c) { Globals& G = *now_; (void)c;     Value w_66219 = c[0]; Value X_66220 = c[1]; Value list5_66221 = c[2]; Value t153703 = c[3]; if (t153703.undef()) t153703 = Value(1.0); Value side8_66222 = t153703; 
return ({ const Value t153721 = ({ const Value t153718 = ({ const Value t153712 = ({ const Value t153705 = ({ const Value t153704[] = {get(w_66219, NM(104), SITE(92983))}; call(G.decks_1468, undefined, t153704, uint32_t(1)); }); !truthy(t153705) ? t153705 : Value(!truthy(get(w_66219, NM(457), SITE(92984)))); }); !truthy(t153712) ? t153712 : Value(!!truthy(({ Value t153707; t153707 = ({ const Value t153711 = ({ Value t153710 = get(get(w_66219, NM(104), SITE(92985)), NM(649), SITE(92986)); element(t153710, get(({ const Value t153708 = w_66219; ({ const Value t153709[] = {X_66220}; invoke(t153708, NM(81), SITE(92987), t153709, uint32_t(1)); }); }), NM(623), SITE(92988))); }); if (t153711.none()) goto L153706; get(t153711, NM(1253), SITE(92989)); }); L153706: t153707; }))); }); !truthy(t153718) ? t153718 : Value(!truthy(({ const Value t153716 = ({ const Value t153715 = list5_66221; truthy(t153715) ? t153715 : ({ const Value t153713 = w_66219; ({ const Value t153714[] = {Value((num(X_66220) - 240.0)), add(X_66220, Value(240.0))}; invoke(t153713, NM(100), SITE(92990), t153714, uint32_t(2)); }); }); }); ({ const Value t153717[] = {Value(function(w10193, "", 1, {side8_66222, X_66220}, 2))}; invoke(t153716, NM(73), SITE(92991), t153717, uint32_t(1)); }); }))); }); !truthy(t153721) ? t153721 : Value(!less(({ const Value t153719 = w_66219; ({ const Value t153720[] = {X_66220}; invoke(t153719, NM(659), SITE(92992), t153720, uint32_t(1)); }); }), Value(1.2), 1)); });
}
// function 49565
Value w10294(const Call& c) { (void)c;   const Value kind3_66689 = c.fn->held_()[0]; const Value round14_66690 = c.fn->held_()[1];  Value __66691 = c[0]; Value n3_66692 = c[1]; 
bool crown3_66693 = equal(kind3_66689, TX(11805)); bool stone3_66694 = equal(kind3_66689, TX(25)); double N8_66695 = (stone3_66694 ? 6.0 : 13.0); double ry_66698 = (crown3_66693 ? 0.4 : (stone3_66694 ? 0.56 : 0.56)); double cy_66699 = (ry_66698 - 1.0); Value F6_66700 = made(SHAPE(1608), {construct(global(NM(274), SITE(93598)), nullptr, uint32_t(0)), construct(global(NM(274), SITE(93599)), nullptr, uint32_t(0)), construct(global(NM(274), SITE(93600)), nullptr, uint32_t(0)), construct(global(NM(274), SITE(93601)), nullptr, uint32_t(0)), construct(global(NM(274), SITE(93602)), nullptr, uint32_t(0)), n3_66692});

(void)f10297(get(F6_66700, NM(6), SITE(93603)), 0.0, cy_66699, 1.0, ry_66698, ((crown3_66693 || stone3_66694) ? 1.0 : 0.86), N8_66695, round14_66690, crown3_66693, stone3_66694, n3_66692, kind3_66689);
(void)f10297(get(F6_66700, NM(440), SITE(93604)), 0.0, (cy_66699 - (ry_66698 * 0.26)), 0.78, (ry_66698 * 0.66), 1.0, N8_66695, round14_66690, crown3_66693, stone3_66694, n3_66692, kind3_66689);
if (crown3_66693) {
{
(void)({ const Value t154619 = get(F6_66700, NM(1117), SITE(93605)); ({ const Value t154620[] = {Value((-0.045)), Value(cy_66699), Value(0.09), Value((-cy_66699))}; invoke(t154619, NM(120), SITE(93606), t154620, uint32_t(4)); }); });
}
}
{ double e_66712 = 0.0;
for (; (e_66712 < 7.0); (e_66712 = (e_66712 + 1.0))) {
{
double u_66713 = ((num(f10295((20.0 + e_66712), n3_66692, kind3_66689)) - 0.5) * 1.3); double v_66714 = (cy_66699 + (((num(f10295((30.0 + e_66712), n3_66692, kind3_66689)) - 0.7) * 1.1) * ry_66698)); double w_66715 = (0.1 + (0.1 * num(f10295((40.0 + e_66712), n3_66692, kind3_66689))));
(void)({ const Value t154622 = get(F6_66700, NM(2950), SITE(93607)); ({ const Value t154623[] = {Value((u_66713 - w_66715)), Value(v_66714)}; invoke(t154622, NM(326), SITE(93608), t154623, uint32_t(2)); }); });
(void)({ const Value t154624 = get(F6_66700, NM(2950), SITE(93609)); ({ const Value t154625[] = {Value(u_66713), Value((v_66714 - (w_66715 * 0.8))), Value((u_66713 + w_66715)), Value((v_66714 + (w_66715 * 0.15)))}; invoke(t154624, NM(327), SITE(93610), t154625, uint32_t(4)); }); });
}
} }
{ double e_66716 = 0.0;
for (; (e_66716 < 11.0); (e_66716 = (e_66716 + 1.0))) {
{
double u_66717 = ((num(f10295((50.0 + e_66716), n3_66692, kind3_66689)) - 0.5) * 1.6); double v_66718 = (cy_66699 + (((num(f10295((62.0 + e_66716), n3_66692, kind3_66689)) - 0.72) * 1.3) * ry_66698)); double w_66719 = (0.07 * (0.7 + (0.6 * num(f10295((74.0 + e_66716), n3_66692, kind3_66689)))));
(void)({ const Value t154627 = get(F6_66700, NM(959), SITE(93611)); ({ const Value t154628[] = {Value((u_66717 + w_66719)), Value(v_66718)}; invoke(t154627, NM(326), SITE(93612), t154628, uint32_t(2)); }); });
(void)({ const Value t154629 = get(F6_66700, NM(959), SITE(93613)); ({ const Value t154630[] = {Value(u_66717), Value(v_66718), Value(w_66719), Value((w_66719 * 0.55)), Value(0.0), Value(0.0), Value((M_PI * 2.0))}; invoke(t154629, NM(324), SITE(93614), t154630, uint32_t(7)); }); });
}
} }
return F6_66700;
}
// plot 49648
Value w10315(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_66770 = c[0]; 
Value keep4_66771 = ({ const Value t154746 = get(get(self, NM(1204), SITE(93719)), NM(104), SITE(93720)); Value t154745 = get(t154746, NM(2951), SITE(93717)); if (!truthy(t154745)) { t154745 = construct(global(NM(653), SITE(93721)), nullptr, uint32_t(0)); set(t154746, NM(2951), t154745, SITE(93718)); } t154745; });
Value p_66772 = ({ const Value t154747 = keep4_66771; ({ const Value t154748[] = {i_66770}; invoke(t154747, NM(75), SITE(93722), t154748, uint32_t(1)); }); });
if (({ Value t154749 = p_66772; !equal(t154749, ({ 0.0; undefined; })); })) {
return p_66772;
}
Value h4_66773 = Value(function(w10316, "h4", 1, {i_66770, self}, 2)); Value edge8_66774 = Value(function(w10317, "edge8", 1, {self}, 2));
Box* a2_66775 = box(({ const Value t154750[] = {i_66770}; call(edge8_66774, undefined, t154750, uint32_t(1)); })); Box* b_66776 = box(({ const Value t154751[] = {add(i_66770, Value(1.0))}; call(edge8_66774, undefined, t154751, uint32_t(1)); }));
double mid6_66777 = (num(({ Value t154752 = a2_66775->v; add(t154752, b_66776->v); })) / 2.0); Value r4_66778 = ({ const Value t154753 = get(self, NM(329), SITE(93723)); ({ const Value t154754[] = {Value(function(w10318, "", 1, {Value(reinterpret_cast<uint64_t>(b_66776), 0), Value(reinterpret_cast<uint64_t>(a2_66775), 0)}, 2))}; invoke(t154753, NM(208), SITE(93724), t154754, uint32_t(1)); }); });
if (truthy(r4_66778)) {
{
(void)(a2_66775->v = Value(({ Value t154755 = a2_66775->v; Jmax(num(t154755), num(add(element(r4_66778, 0.0), Value(0.3)))); })));
(void)(b_66776->v = Value(({ Value t154756 = b_66776->v; Jmin(num(t154756), (num(element(r4_66778, 1.0)) - 0.3)); })));
for (Walk t154757(get(self, NM(98), SITE(93725))); t154757.next();) { Value s2_66783 = t154757.now();
if ((({ Value t154758 = add(s2_66783, Value(5.4)); less(t154758, a2_66775->v, 1); }) && ({ double t154759 = (num(s2_66783) - 5.4); less(Value(t154759), b_66776->v, 0); }))) {
{
if (less(s2_66783, Value((num(({ Value t154760 = a2_66775->v; add(t154760, b_66776->v); })) / 2.0)), 1)) {
(void)(b_66776->v = Value(({ Value t154761 = b_66776->v; Jmin(num(t154761), (num(s2_66783) - 5.4)); })));
} else {
(void)(a2_66775->v = Value(({ Value t154762 = a2_66775->v; Jmax(num(t154762), num(add(s2_66783, Value(5.4)))); })));
}
}
}
}
for (Walk t154763(get(self, NM(1291), SITE(93726))); t154763.next();) { Value q2_66784 = t154763.now();
if ((({ Value t154764 = b_66776->v; less(t154764, element(q2_66784, 0.0), 1); }) && ({ Value t154765 = a2_66775->v; less(t154765, element(q2_66784, 1.0), 0); }))) {
(void)(b_66776->v = a2_66775->v);
}
}
}
}
if ((!truthy(r4_66778) || (({ Value t154766 = b_66776->v; (num(t154766) - num(a2_66775->v)); }) < 3.0))) {
(void)(p_66772 = null);
} else {
{
Value K2_66785 = get(self, NM(1204), SITE(93727)); const Value t154767 = K2_66785; needObject(t154767); Value world_66786 = get(t154767, NM(515), SITE(93728)); Value type_66787 = get(({ const Value t154768 = world_66786; ({ const Value t154769[] = {Value(mid6_66777), Value(12.0)}; invoke(t154768, NM(81), SITE(93729), t154769, uint32_t(2)); }); }), NM(623), SITE(93730)); Value L5_66788 = get(self, NM(256), SITE(93731)); double big4_66789 = (truthy(({ const Value t154770 = G.CITY3_1574; ({ const Value t154771[] = {type_66787}; invoke(t154770, NM(84), SITE(93732), t154771, uint32_t(1)); }); })) ? 0.45 : 1.0); Value u_66790 = ({ const Value t154772[] = {Value(0.0)}; call(h4_66773, undefined, t154772, uint32_t(1)); }); Value kind3_66791 = (less(u_66790, Value((num(get(L5_66788, NM(1109), SITE(93735))) * big4_66789)), 0) ? TX(11806) : (less(u_66790, ({ double t154773 = (num(get(L5_66788, NM(1109), SITE(93733))) * big4_66789); add(Value(t154773), get(L5_66788, NM(835), SITE(93734))); }), 0) ? TX(11807) : TX(11808))); Value l_66792 = Value(array()); double W9_66793 = ({ Value t154774 = b_66776->v; (num(t154774) - num(a2_66775->v)); });
(void)(p_66772 = made(SHAPE(1609), {i_66770, a2_66775->v, b_66776->v, kind3_66791, l_66792, (less(({ const Value t154777[] = {Value(2.0)}; call(h4_66773, undefined, t154777, uint32_t(1)); }), Value(0.55), 0) ? ({ Value t154776 = a2_66775->v; add(t154776, Value(((0.25 + (0.5 * num(({ const Value t154775[] = {Value(3.0)}; call(h4_66773, undefined, t154775, uint32_t(1)); })))) * W9_66793))); }) : null)}));
{ Value X_66801 = add(a2_66775->v, Value(0.9)); double n3_66802 = 0.0;
for (; ({ Value t154781 = X_66801; less(t154781, Value((num(b_66776->v) - 0.8)), 0); }); (void)(X_66801 = ({ Value t154779 = X_66801; add(t154779, Value((1.1 + (1.5 * num(({ const Value t154778[] = {Value(4.0), Value(n3_66802)}; call(h4_66773, undefined, t154778, uint32_t(2)); })))))); })), (n3_66802 = (n3_66802 + 1.0))) {
if ((({ Value t154783 = ({ const Value t154782[] = {Value(5.0), Value(n3_66802)}; call(h4_66773, undefined, t154782, uint32_t(2)); }); less(t154783, Value((equal(kind3_66791, TX(11808)) ? 0.5 : 0.62)), 0); }) && !truthy(({ const Value t154785 = get(p_66772, NM(1933), SITE(93736)); !truthy(t154785) ? t154785 : Value((std::fabs(({ Value t154784 = X_66801; (num(t154784) - num(get(p_66772, NM(1933), SITE(93737)))); })) < 1.5)); })))) {
(void)({ Value t154791 = (less(({ const Value t154786[] = {Value(6.0), Value(n3_66802)}; call(h4_66773, undefined, t154786, uint32_t(2)); }), Value(0.24), 0) ? TX(11809) : TX(24)); Value t154792 = X_66801; double t154793 = ({ double t154788 = (G.WALK_1567 + 0.9); (t154788 + (0.9 * num(({ const Value t154787[] = {Value(7.0), Value(n3_66802)}; call(h4_66773, undefined, t154787, uint32_t(2)); })))); }); double t154794 = (0.34 + (0.34 * num(({ const Value t154789[] = {Value(8.0), Value(n3_66802)}; call(h4_66773, undefined, t154789, uint32_t(2)); })))); f10319(t154791, t154792, t154793, t154794, (0.45 + (0.4 * num(({ const Value t154790[] = {Value(9.0), Value(n3_66802)}; call(h4_66773, undefined, t154790, uint32_t(2)); })))), undefined, l_66792, h4_66773); });
}
} }
if (equal(kind3_66791, TX(11806))) {
{
if (truthy(({ const Value t154796 = get(L5_66788, NM(2952), SITE(93738)); !truthy(t154796) ? t154796 : Value(less(({ const Value t154795[] = {Value(10.0)}; call(h4_66773, undefined, t154795, uint32_t(1)); }), Value(0.8), 0)); }))) {
{
for (Walk t154797((truthy(get(p_66772, NM(1933), SITE(93741))) ? listed({listed({add(a2_66775->v, Value(0.3)), Value((num(get(p_66772, NM(1933), SITE(93739))) - 0.9))}), listed({add(get(p_66772, NM(1933), SITE(93740)), Value(0.9)), Value((num(b_66776->v) - 0.3))})}) : listed({listed({add(a2_66775->v, Value(0.3)), Value((num(b_66776->v) - 0.3))})}))); t154797.next();) { const Value t154798 = listOf(t154797.now()); Value x_66803 = element(t154798, 0.0); Value y_66804 = element(t154798, 1.0);
if (((num(y_66804) - num(x_66803)) > 1.0)) {
(void)({ double t154800 = (G.STRIP_1568 + 0.1); double t154801 = (num(y_66804) - num(x_66803)); f10319(TX(1192), x_66803, t154800, t154801, (0.46 + (0.24 * num(({ const Value t154799[] = {Value(11.0)}; call(h4_66773, undefined, t154799, uint32_t(1)); })))), Value(0.7), l_66792, h4_66773); });
}
}
}
}
{ double n3_66805 = 0.0;
for (; (n3_66805 < 4.0); (n3_66805 = (n3_66805 + 1.0))) {
{
bool tree6_66806 = less(({ const Value t154803[] = {Value(12.0), Value(n3_66805)}; call(h4_66773, undefined, t154803, uint32_t(2)); }), Value(0.4), 0); double d_66807 = (10.0 + (7.0 * num(({ const Value t154804[] = {Value(13.0), Value(n3_66805)}; call(h4_66773, undefined, t154804, uint32_t(2)); }))));
(void)({ Value t154812 = (tree6_66806 ? TX(11805) : (less(({ const Value t154805[] = {Value(12.0), Value(n3_66805)}; call(h4_66773, undefined, t154805, uint32_t(2)); }), Value(0.8), 1) ? TX(11809) : TX(24))); Value t154813 = ({ Value t154808 = a2_66775->v; add(t154808, Value(((W9_66793 * ({ double t154807 = (n3_66805 + 0.2); (t154807 + (0.6 * num(({ const Value t154806[] = {Value(14.0), Value(n3_66805)}; call(h4_66773, undefined, t154806, uint32_t(2)); })))); })) / 4.0))); }); double t154814 = (tree6_66806 ? (0.9 + (0.5 * num(({ const Value t154809[] = {Value(15.0), Value(n3_66805)}; call(h4_66773, undefined, t154809, uint32_t(2)); })))) : (0.4 + (0.5 * num(({ const Value t154810[] = {Value(15.0), Value(n3_66805)}; call(h4_66773, undefined, t154810, uint32_t(2)); }))))); f10319(t154812, t154813, d_66807, t154814, (tree6_66806 ? 2.4 : (0.5 + (0.5 * num(({ const Value t154811[] = {Value(16.0), Value(n3_66805)}; call(h4_66773, undefined, t154811, uint32_t(2)); }))))), undefined, l_66792, h4_66773); });
}
} }
}
}
if (equal(kind3_66791, TX(11807))) {
{ double n3_66808 = 0.0; double d_66809 = (G.STRIP_1568 + 1.0);
for (; (d_66809 < 18.0); (void)(d_66809 = ({ double t154816 = d_66809; (t154816 + (1.5 + (0.5 * num(({ const Value t154815[] = {Value(17.0), Value(n3_66808)}; call(h4_66773, undefined, t154815, uint32_t(2)); }))))); })), (n3_66808 = (n3_66808 + 1.0))) {
{ Value X_66810 = ({ Value t154823 = add(a2_66775->v, Value(0.9)); add(t154823, Value((1.1 * num(({ const Value t154822[] = {Value(18.0), Value(n3_66808)}; call(h4_66773, undefined, t154822, uint32_t(2)); }))))); }); double j_66811 = 0.0;
for (; ({ Value t154824 = X_66810; less(t154824, Value((num(b_66776->v) - 0.8)), 0); }); (void)(X_66810 = ({ Value t154820 = X_66810; add(t154820, Value((1.5 + (1.5 * num(({ const Value t154818[] = {Value(19.0), Value(({ double t154819 = (n3_66808 * 16.0); (t154819 + j_66811); }))}; call(h4_66773, undefined, t154818, uint32_t(2)); })))))); })), (j_66811 = (j_66811 + 1.0))) {
{
Value q2_66812 = ({ const Value t154825[] = {Value(20.0), Value(({ double t154826 = (n3_66808 * 16.0); (t154826 + j_66811); }))}; call(h4_66773, undefined, t154825, uint32_t(2)); });
if (truthy(({ const bool t154829 = less(q2_66812, Value(0.24), 0); t154829 ? Value(t154829) : ({ const Value t154828 = get(p_66772, NM(1933), SITE(93742)); !truthy(t154828) ? t154828 : Value((std::fabs(({ Value t154827 = X_66810; (num(t154827) - num(get(p_66772, NM(1933), SITE(93743)))); })) < 1.3)); }); }))) {
continue;
}
(void)({ Value t154838 = (less(q2_66812, Value(0.78), 1) ? TX(11809) : (truthy(({ const Value t154830 = get(L5_66788, NM(2953), SITE(93744)); !truthy(t154830) ? t154830 : Value(less(q2_66812, Value(0.4), 0)); })) ? TX(25) : TX(24))); Value t154839 = X_66810; double t154840 = ({ double t154833 = d_66809; (t154833 + (0.7 * num(({ const Value t154831[] = {Value(21.0), Value(({ double t154832 = (n3_66808 * 16.0); (t154832 + j_66811); }))}; call(h4_66773, undefined, t154831, uint32_t(2)); })))); }); double t154841 = (0.36 + (0.5 * Jpow(num(({ const Value t154834[] = {Value(22.0), Value(({ double t154835 = (n3_66808 * 16.0); (t154835 + j_66811); }))}; call(h4_66773, undefined, t154834, uint32_t(2)); })), 1.5))); f10319(t154838, t154839, t154840, t154841, (0.4 + (0.7 * num(({ const Value t154836[] = {Value(23.0), Value(({ double t154837 = (n3_66808 * 16.0); (t154837 + j_66811); }))}; call(h4_66773, undefined, t154836, uint32_t(2)); })))), undefined, l_66792, h4_66773); });
}
} }
} }
}
if (equal(kind3_66791, TX(11808))) {
{
double n3_66813 = Jmax(1.0, Jround((W9_66793 / 5.0)));
{ double j_66814 = 0.0;
for (; (j_66814 < n3_66813); (j_66814 = (j_66814 + 1.0))) {
{
Value X_66815 = ({ Value t154845 = a2_66775->v; add(t154845, Value(((W9_66793 * ({ double t154844 = (j_66814 + 0.5); (t154844 + (0.3 * (num(({ const Value t154843[] = {Value(24.0), Value(j_66814)}; call(h4_66773, undefined, t154843, uint32_t(2)); })) - 0.5))); })) / n3_66813))); }); double d_66816 = (9.0 + (5.5 * num(({ const Value t154846[] = {Value(25.0), Value(j_66814)}; call(h4_66773, undefined, t154846, uint32_t(2)); })))); Value q2_66817 = ({ const Value t154847[] = {Value(26.0), Value(j_66814)}; call(h4_66773, undefined, t154847, uint32_t(2)); });
if (less(q2_66817, Value(0.42), 0)) {
{
(void)f10319(TX(178), Value((num(X_66815) - 0.9)), d_66816, 1.8, 0.5, Value(0.8), l_66792, h4_66773);
(void)({ Value t154848 = (less(q2_66817, Value(0.2), 0) ? TX(11809) : TX(24)); f10319(t154848, Value((num(X_66815) - 0.4)), (d_66816 + 0.35), 0.46, 1.0, undefined, l_66792, h4_66773); });
(void)f10319(TX(24), add(X_66815, Value(0.42)), (d_66816 + 0.42), 0.42, 0.95, undefined, l_66792, h4_66773);
}
} else {
if (less(q2_66817, Value(0.72), 0)) {
{
(void)f10319(TX(2765), Value((num(X_66815) - 0.75)), (d_66816 + 2.0), 1.5, 0.06, Value(1.5), l_66792, h4_66773);
(void)f10319(TX(11805), X_66815, (d_66816 + 2.75), (0.9 + (0.4 * num(({ const Value t154849[] = {Value(27.0), Value(j_66814)}; call(h4_66773, undefined, t154849, uint32_t(2)); })))), 2.4, undefined, l_66792, h4_66773);
}
} else {
(void)f10319(TX(2021), Value((num(X_66815) - 0.9)), d_66816, 1.8, 0.46, Value(0.5), l_66792, h4_66773);
}
}
}
} }
}
}
if (less(({ const Value t154850[] = {Value(28.0)}; call(h4_66773, undefined, t154850, uint32_t(1)); }), Value(0.6), 0)) {
{ double d_66818 = (G.STRIP_1568 + 0.9); double n3_66819 = 0.0;
for (; (d_66818 < 18.0); (void)(d_66818 = (d_66818 + 3.4)), (n3_66819 = (n3_66819 + 1.0))) {
{
(void)({ Value t154854 = (truthy(({ const Value t154853 = get(L5_66788, NM(2952), SITE(93745)); !truthy(t154853) ? t154853 : Value(less(({ const Value t154852[] = {Value(29.0)}; call(h4_66773, undefined, t154852, uint32_t(1)); }), Value(0.6), 0)); })) ? TX(1192) : TX(1535)); double t154855 = (num(a2_66775->v) - 0.05); f10319(t154854, Value(t154855), d_66818, 0.5, 0.8, Value(3.42), l_66792, h4_66773); });
Value o_66820 = ({ const Value t154856 = l_66792; ({ const Value t154857[] = {Value((-1.0))}; invoke(t154856, NM(81), SITE(93746), t154857, uint32_t(1)); }); });
(void)({ const double t154858 = n3_66819; set(o_66820, NM(563), Value(t154858), SITE(93747)); t154858; });
(void)({ const bool t154859 = ((d_66818 + 3.4) >= 18.0); set(o_66820, NM(1294), Value(t154859), SITE(93748)); t154859; });
}
} }
}
(void)({ const Value t154860 = l_66792; ({ const Value t154861[] = {Value(function(w10320, "", 2, {}, 2))}; invoke(t154860, NM(78), SITE(93749), t154861, uint32_t(1)); }); });
}
}
if (less(get(keep4_66771, NM(111), SITE(93750)), Value(90.0), 1)) {
(void)({ const Value t154862 = keep4_66771; invoke(t154862, NM(478), SITE(93751), nullptr, uint32_t(0)); });
}
(void)({ const Value t154863 = keep4_66771; ({ const Value t154864[] = {i_66770, p_66772}; invoke(t154863, NM(76), SITE(93752), t154864, uint32_t(2)); }); });
return p_66772;
}
// tipOf 50282
Value w10379(const Call& c) { Globals& G = *now_; (void)c;     Value a2_67154 = c[0]; Value j_67155 = c[1]; 
return Value(({ double t155346 = (num(j_67155) / G.G3_1609); (t155346 / (1.0 + ({ double t155345 = ({ double t155344 = (num(a2_67154) * num(a2_67154)); (t155344 / G.G3_1609); }); (t155345 / G.G3_1609); }))); }));
}
// buggy 50615
Value w10404(const Call& c) { Globals& G = *now_; (void)c;      
Value J4_67199 = f185(made(SHAPE(1618), {listed({Value((-14.0)), Value(92.0)}), Value((-6.0)), Value(0.0), listed({Value(22.0), Value(100.0), Value(12.0)}), listed({Value(58.0), Value(76.0), Value(13.0)}), Value(40.0), Value(0.5), Value(0.2), Value(3.5)}));
return listed({listed({J4_67199, Value((-36.0)), Value(0.0), G.WHITE8_1650}), listed({J4_67199, Value(36.0), Value(0.0), G.WHITE8_1650})});
}
// honk 51499
Value w10458(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67333 = c[0]; Value how_67334 = c[1]; Value why_67335 = c[2]; 
Value c2_67336 = ({ const Value t155697[] = {o_67333}; call(G.classOf_1705, undefined, t155697, uint32_t(1)); });
if (truthy(({ const Value t155698 = G.SILENT_1704; ({ const Value t155699[] = {get(o_67333, NM(152), SITE(94296))}; invoke(t155698, NM(84), SITE(94297), t155699, uint32_t(1)); }); }))) {
return Value(false);
}
Value own9_67337 = ({ const Value t155703 = ({ Value t155701; t155701 = ({ const Value t155702 = get(get(self, NM(1262), SITE(94298)), NM(1673), SITE(94299)); if (t155702.none()) goto L155700; element(t155702, c2_67336); }); L155700: t155701; }); truthy(t155703) ? t155703 : element(G.SETS_1702, c2_67336); });
Value name_67338 = element(own9_67337, ({ Value t155704 = get(o_67333, NM(80), SITE(94300)); Jmod(num(t155704), num(lengthOf(own9_67337, SITE(94301)))); }));
if (({ Value t155705 = name_67338; equal(t155705, get(self, NM(1294), SITE(94302))); })) {
(void)(name_67338 = element(own9_67337, ({ Value t155706 = add(get(o_67333, NM(80), SITE(94303)), Value(1.0)); Jmod(num(t155706), num(lengthOf(own9_67337, SITE(94304)))); })));
}
if (({ Value t155707 = name_67338; equal(t155707, get(self, NM(1294), SITE(94305))); })) {
return Value(false);
}
if (truthy(({ const Value t155711 = ({ const bool t155710 = (equal(c2_67336, TX(770)) && equal(how_67334, Value(G.LONG3_1710))); !t155710 ? Value(t155710) : ({ const Value t155708 = own9_67337; ({ const Value t155709[] = {TX(11823)}; invoke(t155708, NM(443), SITE(94306), t155709, uint32_t(1)); }); }); }); !truthy(t155711) ? t155711 : Value(!equal(get(self, NM(1294), SITE(94307)), TX(11823))); }))) {
(void)(name_67338 = TX(11823));
}
(void)({ const Value t155712 = name_67338; set(self, NM(1294), t155712, SITE(94308)); t155712; });
(void)({ Value t155715 = get(self, NM(1973), SITE(94310)); ({ const Value t155714 = add(({ const Value t155713 = element(get(self, NM(1973), SITE(94309)), why_67335); truthy(t155713) ? t155713 : Value(0.0); }), Value(1.0)); put(t155715, why_67335, t155714); t155714; }); });
(void)({ const Value t155716 = get(self, NM(807), SITE(94311)); ({ const Value t155717[] = {made(SHAPE(1621), {TX(760), ({ Value t155718 = G.number_1700; element(t155718, name_67338); }), name_67338, how_67334, Value(({ Value t155719 = get(o_67333, NM(103), SITE(94312)); (num(t155719) - num(get(get(self, NM(807), SITE(94313)), NM(103), SITE(94314)))); })), ({ const Value t155720 = self; ({ const Value t155721[] = {o_67333}; invoke(t155720, NM(271), SITE(94315), t155721, uint32_t(1)); }); }), Value(({ Value t155722 = get(o_67333, NM(296), SITE(94316)); (num(t155722) * num(get(o_67333, NM(370), SITE(94317)))); })), why_67335}), Value(true)}; invoke(t155716, NM(2), SITE(94318), t155717, uint32_t(2)); }); });
return Value(true);
}
// bell 51835
Value w10478(const Call& c) { (void)c;     Value r4_67422 = c[0]; 
Value q2_67423 = Value(0.0);
{ double i_67424 = 0.0;
for (; (i_67424 < 4.0); (i_67424 = (i_67424 + 1.0))) {
(void)(q2_67423 = ({ Value t155976 = q2_67423; add(t155976, call(r4_67422, undefined, nullptr, uint32_t(0))); }));
} }
return Value(((num(q2_67423) - 2.0) * 1.732));
}
// in 51912
Value w10487(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_67438 = c[0]; Value b_67439 = c[1]; 
return add(a2_67438, Value(({ double t156023 = (num(b_67439) - num(a2_67438)); (t156023 * num(({ const Value t156022 = self; invoke(t156022, NM(1391), SITE(94661), nullptr, uint32_t(0)); }))); })));
}
// at19 52484
Value f10561(Value l_67754, Value q3_67744, double mid6_67731, Value T6_67743, double far8_67745) { Globals& G = *now_; 
return f920(q3_67744, element(G.YARD_1743, l_67754), Value(mid6_67731), T6_67743, Value(far8_67745), MISSING, undefined, undefined, undefined);
}
// function 52491
Value w10562(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q5_67757 = c[0]; 
return Value(!equal(q5_67757, get(self, NM(753), SITE(95467))));
}
// lane0 53664
Value w10676(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_68378 = c[0]; 
Value q2_68379 = ({ const Value t158297 = get(get(self, NM(807), SITE(96925)), NM(4), SITE(96926)); ({ const Value t158298[] = {X_68378}; invoke(t158297, NM(661), SITE(96927), t158298, uint32_t(1)); }); });
return Value(({ double t158302 = ({ double t158301 = (({ Value t158300 = ({ const Value t158299[] = {q2_68379}; call(G.farOf_299, undefined, t158299, uint32_t(1)); }); (num(t158300) - num(get(q2_68379, NM(57), SITE(96928)))); }) - 1.9); (t158301 - G.OURS_289); }); (t158302 / G.LANE_288); }));
}
// jump 54263
Value w10722(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68677 = c[0]; Value v_68678 = c[1]; Value N8_68679 = c[2]; Value t_68680 = c[3]; Value me_68681 = c[4]; Value rel_68682 = c[5]; 
Value T6_68683 = get(self, NM(807), SITE(97814));
if (({ Value t159165 = get(o_68677, NM(3061), SITE(97815)); less(t159165, get(T6_68683, NM(507), SITE(97816)), 1); })) {
return undefined;
}
Value soon2_68684 = ({ const Value t159166 = self; invoke(t159166, NM(1322), SITE(97817), nullptr, uint32_t(0)); }); Value nerve_68685 = ({ Value t159170 = ({ Value t159169 = ({ const Value t159167 = self; ({ const Value t159168[] = {o_68677}; invoke(t159167, NM(3059), SITE(97818), t159168, uint32_t(1)); }); }); add(t159169, Value((less(get(o_68677, NM(85), SITE(97819)), Value(7.0), 1) ? G.SOONER_1815 : 0.0))); }); add(t159170, Value((1.9 * num(soon2_68684)))); }); double g_68686 = Jmax(0.0, ({ double t159173 = ({ Value t159171 = get(o_68677, NM(103), SITE(97820)); (num(t159171) - num(get(T6_68683, NM(103), SITE(97821)))); }); (t159173 - (num(({ Value t159172 = get(o_68677, NM(85), SITE(97822)); add(t159172, get(T6_68683, NM(85), SITE(97823))); })) / 2.0)); })); double W9_68687 = Jmin(9.0, num(add(add(t_68680, Value((num(add(({ Value t159174 = get(o_68677, NM(85), SITE(97824)); add(t159174, get(T6_68683, NM(85), SITE(97825))); }), Value(6.0))) / Jmax(2.0, num(rel_68682))))), Value(1.0)))); double lazy_68688 = ((equal(N8_68679, Value(1.0)) && !truthy(({ const Value t159175 = self; ({ const Value t159176[] = {({ Value t159177 = get(T6_68683, NM(103), SITE(97826)); add(t159177, Value((num(v_68678) * 1.5))); })}; invoke(t159175, NM(211), SITE(97827), t159176, uint32_t(1)); }); }))) ? 0.6 : 0.0);
if (((less(rel_68682, Value(5.0), 0) && less(t_68680, add(Value(0.8), nerve_68685), 0)) && ({ Value t159178 = get(o_68677, NM(1005), SITE(97828)); equal(t159178, ({ 0.0; undefined; })); }))) {
(void)({ const bool t159180 = less(({ const Value t159179 = T6_68683; invoke(t159179, NM(1391), SITE(97829), nullptr, uint32_t(0)); }), Value(0.45), 0); set(o_68677, NM(1005), Value(t159180), SITE(97830)); t159180; });
}
if (truthy(({ const Value t159187 = ({ const Value t159182 = ({ const bool t159181 = less(rel_68682, Value(5.0), 0); !t159181 ? Value(t159181) : get(o_68677, NM(1005), SITE(97831)); }); !truthy(t159182) ? t159182 : Value(less(t_68680, add(Value(0.8), nerve_68685), 0)); }); !truthy(t159187) ? t159187 : Value(less(get(({ const Value t159183 = T6_68683; ({ const Value t159184[] = {o_68677, get(o_68677, NM(81), SITE(97832)), ({ const Value t159186 = self; Value t159185 = get(t159186, NM(61), SITE(97833)); if (!truthy(t159185)) { t159185 = Value(object()); set(t159186, NM(61), t159185, SITE(97834)); } t159185; })}; invoke(t159183, NM(256), SITE(97835), t159184, uint32_t(3)); }); }), NM(149), SITE(97836)), Value(26.0), 1)); }))) {
{
(void)({ const Value t159188 = add(get(T6_68683, NM(507), SITE(97837)), Value(2.4)); set(o_68677, NM(3061), t159188, SITE(97838)); t159188; });
(void)({ const double t159189 = 2.4; set(o_68677, NM(3041), Value(t159189), SITE(97839)); t159189; });
({ const Value t159190 = get(self, NM(1973), SITE(97840)); const Value t159192 = get(t159190, NM(3041), SITE(97841)); const double t159193 = (num(t159192) + 1.0); set(t159190, NM(3041), Value(t159193), SITE(97842)); t159193; });
(void)({ const Value t159194 = self; ({ const Value t159195[] = {o_68677, Value(G.DOUBLE_1711), TX(11853)}; invoke(t159194, NM(2356), SITE(97843), t159195, uint32_t(3)); }); });
return undefined;
}
}
if (((((((less(soon2_68684, Value(0.0), 1) && less(rel_68682, Value(7.0), 0)) && less(t_68680, add(Value(2.6), nerve_68685), 0)) && less(({ const Value t159196 = get(o_68677, NM(3066), SITE(97844)); truthy(t159196) ? t159196 : Value(0.0); }), Value(2.0), 0)) && !equal(get(o_68677, NM(152), SITE(97845)), TX(2166))) && !truthy(get(o_68677, NM(850), SITE(97846)))) && ({ Value t159201 = get(({ const Value t159197 = T6_68683; ({ const Value t159198[] = {o_68677, get(o_68677, NM(81), SITE(97847)), ({ const Value t159200 = self; Value t159199 = get(t159200, NM(61), SITE(97848)); if (!truthy(t159199)) { t159199 = Value(object()); set(t159200, NM(61), t159199, SITE(97849)); } t159199; })}; invoke(t159197, NM(256), SITE(97850), t159198, uint32_t(3)); }); }), NM(149), SITE(97851)); less(t159201, add(Value(22.0), get(o_68677, NM(296), SITE(97852))), 1); }))) {
{
(void)({ const Value t159202 = add(get(T6_68683, NM(507), SITE(97853)), Value(3.0)); set(o_68677, NM(3061), t159202, SITE(97854)); t159202; });
(void)({ const double t159203 = 2.6; set(o_68677, NM(3041), Value(t159203), SITE(97855)); t159203; });
(void)({ const bool t159204 = true; set(o_68677, NM(3067), Value(t159204), SITE(97856)); t159204; });
(void)({ const Value t159206 = add(({ const Value t159205 = get(o_68677, NM(3066), SITE(97857)); truthy(t159205) ? t159205 : Value(0.0); }), Value(1.0)); set(o_68677, NM(3066), t159206, SITE(97858)); t159206; });
return undefined;
}
}
(void)({ const Value t159207 = soon2_68684; set(get(self, NM(863), SITE(97859)), NM(1005), t159207, SITE(97860)); t159207; });
Value r4_68689 = ({ const Value t159208 = self; ({ const Value t159209[] = {o_68677, t_68680, me_68681, Value(W9_68687)}; invoke(t159208, NM(762), SITE(97861), t159209, uint32_t(4)); }); });
(void)({ const double t159210 = 0.0; set(get(self, NM(863), SITE(97862)), NM(1005), Value(t159210), SITE(97863)); t159210; });
if (truthy(r4_68689)) {
{
if (((({ Value t159211 = get(r4_68689, NM(3038), SITE(97864)); less(t159211, add(nerve_68685, Value(lazy_68688)), 1); }) && (g_68686 > 1.6)) || less(get(r4_68689, NM(859), SITE(97865)), Value(0.0), 1))) {
return undefined;
}
(void)({ const Value t159212 = add(get(T6_68683, NM(507), SITE(97866)), Value(1.6)); set(o_68677, NM(3061), t159212, SITE(97867)); t159212; });
Value why_68690 = (truthy(get(r4_68689, NM(442), SITE(97873))) ? TX(11856) : (truthy(get(r4_68689, NM(3039), SITE(97872))) ? TX(3051) : (truthy(({ const Value t159213[] = {get(r4_68689, NM(522), SITE(97868)), ({ const Value t159214 = get(T6_68683, NM(4), SITE(97869)); ({ const Value t159215[] = {get(o_68677, NM(103), SITE(97870))}; invoke(t159214, NM(661), SITE(97871), t159215, uint32_t(1)); }); })}; call(G.S__1819, undefined, t159213, uint32_t(2)); })) ? TX(2331) : TX(1408))));
(void)({ const Value t159216 = self; ({ const Value t159217[] = {o_68677, r4_68689, t_68680, why_68690, ((less(get(r4_68689, NM(3038), SITE(97875)), Value(0.7), 1) && less(soon2_68684, Value(0.0), 1)) ? ({ 0.0; undefined; }) : Value((equal(why_68690, TX(1408)) ? (less(({ const Value t159218 = T6_68683; invoke(t159218, NM(1391), SITE(97874), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.SHORT4_1709 : G.DOUBLE_1711) : G.LONG3_1710)))}; invoke(t159216, NM(3062), SITE(97876), t159217, uint32_t(5)); }); });
return undefined;
}
}
if (less(t_68680, add(Value(1.35), ({ const Value t159219 = self; ({ const Value t159220[] = {o_68677}; invoke(t159219, NM(3059), SITE(97877), t159220, uint32_t(1)); }); })), 1)) {
return undefined;
}
(void)({ const Value t159221 = add(get(T6_68683, NM(507), SITE(97878)), Value(2.4)); set(o_68677, NM(3061), t159221, SITE(97879)); t159221; });
if (((((!truthy(get(T6_68683, NM(1149), SITE(97880))) && less(rel_68682, Value(5.0), 1)) && (std::fabs(({ Value t159224 = get(o_68677, NM(81), SITE(97881)); (num(t159224) - num(({ const Value t159222 = self; ({ const Value t159223[] = {get(self, NM(753), SITE(97882))}; invoke(t159222, NM(8), SITE(97883), t159223, uint32_t(1)); }); }))); })) < 0.5)) && less(get(o_68677, NM(81), SITE(97884)), Value(0.5), 0)) && less(get(T6_68683, NM(143), SITE(97885)), Value(0.6), 0))) {
return ({ const Value t159225 = self; ({ const Value t159226[] = {o_68677, rel_68682, Value(g_68686)}; invoke(t159225, NM(1500), SITE(97886), t159226, uint32_t(3)); }); });
}
(void)({ const double t159227 = 2.6; set(o_68677, NM(3041), Value(t159227), SITE(97887)); t159227; });
({ const Value t159228 = get(self, NM(1973), SITE(97888)); const Value t159230 = get(t159228, NM(3041), SITE(97889)); const double t159231 = (num(t159230) + 1.0); set(t159228, NM(3041), Value(t159231), SITE(97890)); t159231; });
(void)({ const Value t159232 = self; ({ const Value t159233[] = {o_68677, Value(G.LONG3_1710), TX(11853)}; invoke(t159232, NM(2356), SITE(97891), t159233, uint32_t(3)); }); });
return undefined;
}
// constructor 56456
Value w10858(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sd_69561 = c[0]; Value n3_69562 = c[1]; Value R6_69563 = c[2]; Value dx_69564 = c[3]; 
(void)({ const Value t162341 = sd_69561; set(self, NM(1731), t162341, SITE(101575)); t162341; });
(void)({ const Value t162342 = n3_69562; set(self, NM(126), t162342, SITE(101576)); t162342; });
(void)({ const Value t162343 = R6_69563; set(self, NM(329), t162343, SITE(101577)); t162343; });
(void)({ const Value t162344 = dx_69564; set(self, NM(482), t162344, SITE(101578)); t162344; });
(void)({ const Value t162348 = ({ const Value t162346 = ({ const Value t162345[] = {Value(1024.0)}; construct(global(NM(1411), SITE(101579)), t162345, uint32_t(1)); }); ({ const Value t162347[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t162346, NM(204), SITE(101580), t162347, uint32_t(1)); }); }); set(self, NM(532), t162348, SITE(101581)); t162348; });
(void)({ const Value t162350 = ({ const Value t162349[] = {Value(1024.0)}; construct(global(NM(205), SITE(101582)), t162349, uint32_t(1)); }); set(self, NM(140), t162350, SITE(101583)); t162350; });
(void)({ const Value t162351 = construct(global(NM(653), SITE(101584)), nullptr, uint32_t(0)); set(self, NM(2708), t162351, SITE(101585)); t162351; });
return self;
}
// constructor 56930
Value w10875(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_69624 = c[0]; 
(void)({ const Value t162440 = w_69624; set(self, NM(4), t162440, SITE(101649)); t162440; });
(void)({ const Value t162441 = get(w_69624, NM(104), SITE(101650)); set(self, NM(104), t162441, SITE(101651)); t162441; });
(void)({ const Value t162443 = (truthy(({ Value t162442 = G.KEEP6_1918; element(t162442, get(get(w_69624, NM(104), SITE(101654)), NM(80), SITE(101655))); })) ? get(get(w_69624, NM(104), SITE(101652)), NM(80), SITE(101653)) : TX(49)); set(self, NM(80), t162443, SITE(101656)); t162443; });
(void)({ const Value t162445 = ({ Value t162444 = G.KEEP6_1918; element(t162444, get(self, NM(80), SITE(101657))); }); set(self, NM(1204), t162445, SITE(101658)); t162445; });
(void)({ const Value t162450 = ({ Value t162449 = get(w_69624, NM(516), SITE(101659)); add(t162449, Value(Jmod(num(({ const Value t162447 = ({ Arr* t162446 = array(1); spread(t162446, get(get(w_69624, NM(104), SITE(101660)), NM(80), SITE(101661))); Value{t162446}; }); ({ const Value t162448[] = {Value(function(w10876, "", 2, {}, 2)), Value(7.0)}; invoke(t162447, NM(132), SITE(101662), t162448, uint32_t(2)); }); })), 9973.0))); }); set(self, NM(516), t162450, SITE(101663)); t162450; });
(void)({ const Value t162452 = ({ Value t162451 = G.T_1916; element(t162451, get(self, NM(80), SITE(101664))); }); set(self, NM(807), t162452, SITE(101665)); t162452; });
(void)({ const Value t162453 = construct(global(NM(653), SITE(101666)), nullptr, uint32_t(0)); set(self, NM(207), t162453, SITE(101667)); t162453; });
(void)({ const Value t162454 = construct(global(NM(653), SITE(101668)), nullptr, uint32_t(0)); set(self, NM(1424), t162454, SITE(101669)); t162454; });
(void)({ const Value t162455 = construct(global(NM(653), SITE(101670)), nullptr, uint32_t(0)); set(self, NM(1302), t162455, SITE(101671)); t162455; });
(void)({ const Value t162456 = construct(global(NM(653), SITE(101672)), nullptr, uint32_t(0)); set(self, NM(892), t162456, SITE(101673)); t162456; });
(void)({ const Value t162457 = construct(global(NM(653), SITE(101674)), nullptr, uint32_t(0)); set(self, NM(365), t162457, SITE(101675)); t162457; });
return self;
}
// someLane 57082
double f10923(Value X_69801, Value u_69802, Value w_69740) { Globals& G = *now_; 
const Value t162842 = listOf(f10922(X_69801, w_69740)); Value n3_69803 = element(t162842, 0.0); Value m3_69804 = element(t162842, 1.0); Value q2_69805 = element(t162842, 2.0); double k_69806 = ((num(u_69802) * num(({ Value t162843 = add(n3_69803, m3_69804); add(t162843, Value((0.7 * num(n3_69803)))); }))) - 0.7);
return (((k_69806 < 0.0) || (k_69806 < 1.0)) ? 0.0 : (less(Value(k_69806), n3_69803, 0) ? ({ double t162845 = G.LANE_288; (t162845 * num(({ const Value t162844[] = {Value(k_69806)}; call(G.floor_1910, undefined, t162844, uint32_t(1)); }))); }) : ({ double t162851 = ({ Value t162847 = ({ const Value t162846[] = {q2_69805}; call(G.base_295, undefined, t162846, uint32_t(1)); }); (num(t162847) - G.OURS_289); }); (t162851 + ({ double t162850 = G.LANE_288; (t162850 * num(({ const Value t162848[] = {Value((num(m3_69804) - 1.0)), ({ const Value t162849[] = {Value((k_69806 - num(n3_69803)))}; call(G.floor_1910, undefined, t162849, uint32_t(1)); })}; call(G.min3_1912, undefined, t162848, uint32_t(2)); }))); })); })));
}
Value w10923(const Call& c) { (void)c; const Value w_69740 = c.fn->held_()[0]; return Value(f10923(c[0], c[1], w_69740)); }
// h4 57235
Value w10947(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value X0_69960 = c.fn->held_()[0]; Box* e_69963 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value u_69962 = c.fn->held_()[2]; const Value d_69961 = c.fn->held_()[3];  Value q2_69971 = c[0]; 
return ({ const Value t163096 = self; ({ const Value t163097[] = {add(Value(240.0), q2_69971), ({ const Value t163098[] = {X0_69960}; call(G.round7_1911, undefined, t163098, uint32_t(1)); }), Value(({ double t163100 = ({ double t163099 = (num(e_69963->v) * 4.0); (t163099 + (less(u_69962, Value(0.0), 1) ? 1.0 : 0.0)); }); (t163100 + (less(d_69961, Value(0.0), 1) ? 2.0 : 0.0)); }))}; invoke(t163096, NM(140), SITE(101949), t163097, uint32_t(3)); }); });
}
// lim 57418
Value w10984(const Call& c) { (void)c;     Value x_70162 = c[0]; Value t163442 = c[1]; if (t163442.undef()) t163442 = Value(0.0); Value a2_70163 = t163442; Value t163443 = c[2]; if (t163443.undef()) t163443 = Value(1.0); Value b_70164 = t163443; 
return (less(x_70162, a2_70163, 0) ? a2_70163 : (less(x_70162, b_70164, 1) ? b_70164 : x_70162));
}
// shoulder 57571
Value w11060(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(714), {listed({Value(0.08), Value(0.2)}), G.E_1946, Value(0.06)});
}
// top2 62276
Value w11227(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70756 = c[0]; Value T6_70757 = c[1]; Value q2_70758 = c[2]; 
return (less(get(K2_70756, NM(559), SITE(102754)), Value(0.3), 1) ? ({ const Value t164702 = K2_70756; ({ const Value t164703[] = {({ const Value t164704 = T6_70757; ({ const Value t164705[] = {q2_70758}; invoke(t164704, NM(892), SITE(102749), t164705, uint32_t(1)); }); }), ({ const Value t164706 = T6_70757; ({ const Value t164707[] = {G.SNOW_2087}; invoke(t164706, NM(892), SITE(102750), t164707, uint32_t(1)); }); }), Value(Jmin(1.0, (num(get(K2_70756, NM(559), SITE(102751))) * 1.3)))}; invoke(t164702, NM(480), SITE(102752), t164703, uint32_t(3)); }); }) : ({ const Value t164708 = T6_70757; ({ const Value t164709[] = {q2_70758}; invoke(t164708, NM(892), SITE(102753), t164709, uint32_t(1)); }); }));
}
// at19 63274
Value f11306(Value q2_71166, Value i_71148) { Globals& G = *now_; 
return ({ const Value t166039[] = {i_71148, q2_71166}; call(G.dockAt_1429, undefined, t166039, uint32_t(2)); });
}
// seats2 66610
Value w11385(const Call& c) { Globals& G = *now_; (void)c;     Value T6_71463 = c[0]; 
return listed({listed({Value(({ Value t167222 = get(T6_71463, NM(7), SITE(104593)); (num(t167222) - G.SEAT2_2129); })), Value((G.TZ_2130 - 0.04)), Value(1.0)}), listed({({ Value t167223 = get(T6_71463, NM(7), SITE(104594)); add(t167223, Value(G.SEAT2_2129)); }), Value((G.TZ_2130 - 0.04)), Value((-1.0))}), listed({Value((({ Value t167224 = get(T6_71463, NM(7), SITE(104595)); (num(t167224) - G.SEAT2_2129); }) - 0.16)), Value((G.TZ_2130 + 0.42)), Value(1.0)}), listed({add(({ Value t167225 = get(T6_71463, NM(7), SITE(104596)); add(t167225, Value(G.SEAT2_2129)); }), Value(0.16)), Value((G.TZ_2130 + 0.42)), Value((-1.0))})});
}
// function 70763
Value w11652(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_72288 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_72287 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value x12_72289 = c.fn->held_()[2];  const Value t171064 = listOf(c[0]); Value zb_72310 = element(t171064, 0.0); Value a3_72311 = element(t171064, 1.0); Value b_72312 = element(t171064, 2.0); 
return Value((less(({ const Value t171065[] = {Value((num(zb_72310) - num(z0_72288->v)))}; call(G.abs8_2214, undefined, t171065, uint32_t(1)); }), Value(0.85), 0) && (less(x02_72287->v, a3_72311, 2) ? (({ Value t171066 = x02_72287->v; less(t171066, Value((num(a3_72311) - 1.0)), 1); }) && less(x12_72289, a3_72311, 1)) : (({ Value t171067 = x02_72287->v; less(t171067, add(b_72312, Value(1.0)), 0); }) && less(x12_72289, b_72312, 0)))));
}
// ease 72940
Value w11844(const Call& c) { Globals& G = *now_; (void)c;      
return G.ease5_2424;
}
// pan 72959
Value w11863(const Call& c) { Globals& G = *now_; (void)c;      
return G.pan2_2486;
}
// function 73624
Value w11939(const Call& c) { Globals& G = *now_; (void)c;   const double ca_73797 = num(c.fn->held_()[0]); const double sa_73798 = num(c.fn->held_()[1]); const Value s0_73799 = c.fn->held_()[2]; const Value s1_73800 = c.fn->held_()[3]; const Value ph_73793 = c.fn->held_()[4]; const Value torn_73801 = c.fn->held_()[5]; const Value p_73795 = c.fn->held_()[6]; const Value gap3_73802 = c.fn->held_()[7];  Value U2_73803 = c[0]; Value Z7_73804 = c[1]; Value lod_73805 = c[2]; 
double x_73806 = ({ double t173706 = (num(U2_73803) * ca_73797); (t173706 + (num(Z7_73804) * sa_73798)); }); double y_73807 = ({ double t173707 = ((-num(U2_73803)) * sa_73798); (t173707 + (num(Z7_73804) * ca_73797)); }); Value m3_73808 = ({ const Value t173708[] = {add(Value((x_73806 * 0.05)), s0_73799), ({ Value t173709 = add(Value((y_73807 * 0.05)), s1_73800); add(t173709, Value((num(ph_73793) * 0.005))); })}; call(G.fb_2288, undefined, t173708, uint32_t(2)); }); double w_73809 = (0.1 * num(m3_73808)); Value n3_73810 = ({ const Value t173710[] = {add(add(Value(((x_73806 * 0.125) * num(torn_73801))), s1_73800), Value(w_73809)), Value(((y_73807 * 0.135) + w_73809))}; call(G.fb_2288, undefined, t173710, uint32_t(2)); }); Value g_73811 = ({ const Value t173711[] = {({ Value t173712 = add(add(Value((x_73806 * 0.15)), s0_73799), Value((0.5 * w_73809))); add(t173712, Value((0.06 * num(n3_73810)))); }), ({ Value t173713 = add(Value((y_73807 * 0.17)), s1_73800); add(t173713, Value((0.06 * num(n3_73810)))); })}; call(G.wo_2289, undefined, t173711, uint32_t(2)); }); Value g2_73812 = ({ const Value t173714[] = {({ Value t173715 = add(Value((x_73806 * 0.36)), s1_73800); add(t173715, Value((0.05 * num(n3_73810)))); }), ({ Value t173716 = add(Value((y_73807 * 0.4)), s0_73799); add(t173716, Value((0.05 * num(n3_73810)))); })}; call(G.wo_2289, undefined, t173714, uint32_t(2)); }); Value f3_73813 = ({ const Value t173717[] = {Value(((x_73806 * 0.44) + (0.12 * num(n3_73810)))), add(Value((y_73807 * 0.52)), s0_73799)}; call(G.fb_2288, undefined, t173717, uint32_t(2)); }); Value e_73814 = ({ const Value t173718[] = {add(Value((x_73806 * 1.25)), s1_73800), Value((y_73807 * 1.5))}; call(G.fb_2288, undefined, t173718, uint32_t(2)); }); double d_73815 = ({ double t173727 = ({ double t173725 = ({ double t173719 = (truthy(get(p_73795, NM(417), SITE(109061))) ? 0.66 : 0.56); (t173719 + (1.15 * num(m3_73808))); }); (t173725 + ({ double t173724 = ({ double t173722 = ({ double t173720 = (0.66 * num(n3_73810)); (t173720 + (0.72 * (num(g_73811) - 0.52))); }); (t173722 + ({ double t173721 = (0.26 * num(lod_73805)); (t173721 * (num(g2_73812) - 0.5)); })); }); (t173724 * num(({ const Value t173723[] = {Value(0.45), Value(1.0), lod_73805}; call(G.mix3_265, undefined, t173723, uint32_t(3)); }))); })); }); (t173727 + ((({ double t173726 = (0.22 * num(f3_73813)); (t173726 + ((0.09 * num(e_73814)) * num(lod_73805))); }) * num(lod_73805)) * num(lod_73805))); });
Value k_73816 = Value(1.0);
if (truthy(get(p_73795, NM(417), SITE(109062)))) {
{
double t_73817 = (1.0 / num(Z7_73804));
(void)(k_73816 = ({ const Value t173728[] = {Value(({ double t173733 = ({ double t173731 = ({ double t173730 = (t_73817 - num(get(p_73795, NM(417), SITE(109063)))); (t173730 - (0.06 * num(({ const Value t173729[] = {Value((((num(U2_73803) * t_73817) * 0.55) + 0.31)), Value(0.4)}; call(G.fb_2288, undefined, t173729, uint32_t(2)); })))); }); (t173731 - (0.016 * num(n3_73810))); }); (t173733 - (({ double t173732 = (0.02 * num(f3_73813)); (t173732 + (0.012 * num(e_73814))); }) * num(lod_73805))); })), Value((-0.006)), Value(0.034)}; call(G.ease_267, undefined, t173728, uint32_t(3)); }));
}
}
(void)(G.A_2290 = Value(({ Value t173738 = ({ const Value t173734[] = {Value(({ Value t173737 = ({ const Value t173735[] = {Value(d_73815), Value((num(gap3_73802) - 0.16)), add(gap3_73802, Value(0.34))}; call(G.ease_267, undefined, t173735, uint32_t(3)); }); (num(t173737) * (0.6 + (0.4 * num(({ const Value t173736[] = {Value(d_73815), Value(0.15), Value(0.62)}; call(G.ease_267, undefined, t173736, uint32_t(3)); }))))); }))}; call(G.clamp4_264, undefined, t173734, uint32_t(1)); }); (num(t173738) * num(k_73816)); })));
(void)(G.H3_2291 = Value(((0.16 * d_73815) * num(lod_73805))));
(void)(G.O_2292 = ({ const Value t173739[] = {({ Value t173741 = ({ const Value t173740[] = {Value(d_73815), Value(0.1), Value(0.92)}; call(G.ease_267, undefined, t173740, uint32_t(3)); }); add(t173741, Value(((0.1 * num(f3_73813)) * num(lod_73805)))); })}; call(G.clamp4_264, undefined, t173739, uint32_t(1)); }));
return undefined;
}
// function 75301
Value w12009(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t174680 = listOf(c[0]); Value k_74156 = element(t174680, 0.0); Value w_74157 = element(t174680, 1.0); 
return listed({k_74156, Value((num(w_74157) * num(({ const Value t174681 = self; ({ const Value t174682[] = {k_74156}; invoke(t174681, NM(2941), SITE(110014), t174682, uint32_t(1)); }); }))))});
}
// course 75310
Value w12014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_74165 = c[0]; Value rate_74166 = c[1]; 
double w_74167 = ({ double t174703 = (num(dt_74165) / 3600.0); (t174703 * num(({ const Value t174702[] = {rate_74166, Value(6.0), Value(16.0)}; call(G.clamp4_264, undefined, t174702, uint32_t(3)); }))); });
(void)({ const Value t174704 = self; const Value t174706 = get(t174704, NM(3199), SITE(110027)); const Value t174707 = add(t174706, Value(w_74167)); set(t174704, NM(3199), t174707, SITE(110028)); t174707; });
if (({ Value t174708 = get(self, NM(3199), SITE(110029)); less(t174708, get(self, NM(113), SITE(110030)), 0); })) {
{
if ((((equal(get(self, NM(219), SITE(110031)), TX(12034)) || equal(get(self, NM(219), SITE(110032)), TX(12035))) && !truthy(({ const Value t174709 = self; ({ const Value t174710[] = {get(self, NM(219), SITE(110033))}; invoke(t174709, NM(2941), SITE(110034), t174710, uint32_t(1)); }); }))) && less(get(self, NM(125), SITE(110035)), Value(1.0), 3))) {
(void)({ const double t174712 = ({ Value t174711 = get(self, NM(113), SITE(110036)); Jmin(num(t174711), num(add(get(self, NM(3199), SITE(110037)), Value(0.4)))); }); set(self, NM(113), Value(t174712), SITE(110038)); t174712; });
}
return undefined;
}
}
Value k_74168 = ({ const Value t174713 = self; invoke(t174713, NM(2707), SITE(110039), nullptr, uint32_t(0)); }); Value c2_74169 = ({ const Value t174714 = element(G.COURSE_2376, k_74168); truthy(t174714) ? t174714 : get(G.COURSE_2376, NM(3208), SITE(110040)); }); double come_74170 = ({ double t174717 = ({ Value t174716 = get(c2_74169, NM(3141), SITE(110041)); (num(t174716) * (0.8 + (0.5 * num(({ const Value t174715 = self; invoke(t174715, NM(1391), SITE(110042), nullptr, uint32_t(0)); }))))); }); (t174717 * ((equal(get(self, NM(219), SITE(110043)), TX(12034)) || equal(get(self, NM(219), SITE(110044)), TX(12035))) ? 0.8 : 1.0)); });
(void)({ const Value t174723 = ({ Value t174722 = ({ Value t174718 = add(get(self, NM(3199), SITE(110045)), Value(come_74170)); add(t174718, get(c2_74169, NM(60), SITE(110046))); }); add(t174722, Value(({ double t174721 = ({ Value t174719 = get(c2_74169, NM(129), SITE(110047)); (num(t174719) - num(get(c2_74169, NM(60), SITE(110048)))); }); (t174721 * num(({ const Value t174720 = self; invoke(t174720, NM(1391), SITE(110049), nullptr, uint32_t(0)); }))); }))); }); set(self, NM(113), t174723, SITE(110050)); t174723; });
(void)({ const Value t174724 = self; ({ const Value t174725[] = {k_74168, Value(((come_74170 * 3600.0) / num(({ const Value t174726[] = {rate_74166, Value(6.0), Value(16.0)}; call(G.clamp4_264, undefined, t174726, uint32_t(3)); }))))}; invoke(t174724, NM(610), SITE(110051), t174725, uint32_t(2)); }); });
return undefined;
}
// function 76387
Value w12095(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value c2_74574 = c.fn->held_()[0]; const double blow3_74585 = num(c.fn->held_()[1]); const Value wh_74588 = c.fn->held_()[2]; const Value q2_74578 = c.fn->held_()[3]; const Value L5_74576 = c.fn->held_()[4]; const Value h4_74581 = c.fn->held_()[5]; const Value time_74577 = c.fn->held_()[6]; const Value P15_74579 = c.fn->held_()[7]; const Value K2_74570 = c.fn->held_()[8]; const Value st6_74582 = c.fn->held_()[9];   
(void)({ const Value t176310 = c2_74574; invoke(t176310, NM(119), SITE(111371), nullptr, uint32_t(0)); });
(void)({ const Value t176311 = c2_74574; ({ const Value t176312[] = {Value((-3.0)), Value(0.0)}; invoke(t176311, NM(326), SITE(111372), t176312, uint32_t(2)); }); });
(void)({ const Value t176313 = c2_74574; ({ const Value t176314[] = {Value((-3.0)), Value(1.95)}; invoke(t176313, NM(276), SITE(111373), t176314, uint32_t(2)); }); });
(void)({ const Value t176315 = c2_74574; ({ const Value t176316[] = {Value(3.0), Value(0.0)}; invoke(t176315, NM(326), SITE(111374), t176316, uint32_t(2)); }); });
(void)({ const Value t176317 = c2_74574; ({ const Value t176318[] = {Value(3.0), Value(1.95)}; invoke(t176317, NM(276), SITE(111375), t176318, uint32_t(2)); }); });
(void)({ const Value t176319 = c2_74574; ({ const Value t176320[] = {Value((-3.0)), Value(1.9)}; invoke(t176319, NM(326), SITE(111376), t176320, uint32_t(2)); }); });
(void)({ const Value t176321 = c2_74574; ({ const Value t176322[] = {Value(0.0), Value((1.68 + (0.1 * std::fabs(blow3_74585)))), Value(3.0), Value(1.9)}; invoke(t176321, NM(327), SITE(111377), t176322, uint32_t(4)); }); });
(void)({ const Value t176323 = c2_74574; invoke(t176323, NM(291), SITE(111378), nullptr, uint32_t(0)); });
double hung3_74603 = ({ double t176327 = ({ double t176326 = (1.0 - num(wh_74588)); (t176326 * (1.0 - ({ Value t176325 = ({ const Value t176324[] = {get(q2_74578, NM(542), SITE(111379)), Value(0.15), Value(0.35)}; call(G.ease_267, undefined, t176324, uint32_t(3)); }); (num(t176325) * f12093(0.1, 0.25, undefined, st6_74582)); }))); }); (t176327 * f12093(0.6, 0.9, get(L5_74576, NM(65), SITE(111380)), st6_74582)); });
if ((hung3_74603 < 0.02)) {
return undefined;
}
double n3_74604 = 5.0; double last4_74605 = double(i32((num(({ const Value t176328[] = {Value(3.0)}; call(h4_74581, undefined, t176328, uint32_t(1)); })) * n3_74604)) | i32(0.0));
{ double j_74606 = 0.0;
for (; (j_74606 < n3_74604); (j_74606 = (j_74606 + 1.0))) {
{
Value k_74607 = ((j_74606 == last4_74605) ? Value(3.0) : ({ Value t176332 = listed({Value(0.0), Value(1.0), Value(4.0), Value(2.0), Value(1.0)}); element(t176332, Jmod(({ double t176331 = j_74606; (t176331 + double(i32((num(({ const Value t176330[] = {Value(9.0)}; call(h4_74581, undefined, t176330, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), 5.0)); })); double gone2_74608 = ((j_74606 == last4_74605) ? 1.4 : (0.3 + (0.5 * num(({ const Value t176333[] = {Value((20.0 + j_74606))}; call(h4_74581, undefined, t176333, uint32_t(1)); })))));
double a__74609 = (hung3_74603 * f12093((gone2_74608 - 0.05), gone2_74608, undefined, st6_74582));
if ((a__74609 < 0.02)) {
continue;
}
double X_74610 = ((-2.2) + (j_74606 * 1.1));
(void)({ const Value t176334 = c2_74574; invoke(t176334, NM(35), SITE(111381), nullptr, uint32_t(0)); });
(void)({ const double t176335 = a__74609; set(c2_74574, NM(30), Value(t176335), SITE(111382)); t176335; });
(void)({ const Value t176336 = c2_74574; ({ const Value t176337[] = {Value(X_74610), Value((1.76 + (0.02 * Jpow((j_74606 - 2.0), 2.0))))}; invoke(t176336, NM(187), SITE(111383), t176337, uint32_t(2)); }); });
double a2_74611 = ({ double t176340 = (blow3_74585 * (1.25 + (0.2 * std::sin(({ double t176338 = (num(time_74577) * 5.0); (t176338 + j_74606); }))))); (t176340 + (0.06 * std::sin(({ double t176339 = (num(time_74577) * 1.3); (t176339 + j_74606); })))); });
(void)({ const Value t176341 = c2_74574; ({ const Value t176342[] = {({ const Value t176343[] = {Value(a2_74611), Value((-1.7)), Value(1.7)}; call(G.clamp4_264, undefined, t176343, uint32_t(3)); })}; invoke(t176341, NM(279), SITE(111384), t176342, uint32_t(1)); }); });
(void)({ const Value t176344 = c2_74574; ({ const Value t176345[] = {Value((equal(k_74607, Value(0.0)) ? 0.62 : 0.85)), Value(0.85)}; invoke(t176344, NM(188), SITE(111385), t176345, uint32_t(2)); }); });
(void)({ const Value t176346 = self; ({ const Value t176347[] = {c2_74574, P15_74579, k_74607, Value((std::sin(num(({ Value t176350 = (truthy(get(K2_74570, NM(610), SITE(111387))) ? ({ const Value t176348 = K2_74570; ({ const Value t176349[] = {TX(12062), Value((3.0 + (8.0 * std::fabs(blow3_74585))))}; invoke(t176348, NM(610), SITE(111386), t176349, uint32_t(2)); }); }) : Value((num(time_74577) * 5.0))); add(t176350, Value((j_74606 * 2.0))); }))) * (0.25 + (0.75 * std::fabs(blow3_74585))))), Value((std::sin(({ double t176351 = (num(time_74577) * 4.4); (t176351 + j_74606); })) * std::fabs(blow3_74585)))}; invoke(t176346, NM(3231), SITE(111388), t176347, uint32_t(5)); }); });
(void)({ const Value t176352 = c2_74574; invoke(t176352, NM(40), SITE(111389), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 78386
Value w12258(const Call& c) { (void)c;   const Value s2_75957 = c.fn->held_()[0]; const Value p_75956 = c.fn->held_()[1];  Value n3_75960 = c[0]; Value i_75961 = c[1]; 
double X_75962 = (0.1 + (num(i_75961) * 0.083)); double L5_75963 = (0.11 + (num(n3_75960) * 0.0078));
if ((equal(n3_75960, Value(10.0)) && !truthy(get(s2_75957, NM(2410), SITE(113634))))) {
{
(void)({ const Value t179181 = get(p_75956, NM(7), SITE(113635)); ({ const Value t179182[] = {listed({Value(0.018), Value(0.014)})}; invoke(t179181, NM(445), SITE(113636), t179182, uint32_t(1)); }); });
(void)({ const Value t179183 = p_75956; ({ const Value t179184[] = {listed({listed({Value((X_75962 - 0.025)), Value((0.7 - L5_75963))}), listed({Value((X_75962 - 0.025)), Value(0.72)}), listed({Value((X_75962 + 0.025)), Value(0.72)}), listed({Value((X_75962 + 0.025)), Value((0.7 - L5_75963))}), listed({Value((X_75962 - 0.025)), Value((0.7 - L5_75963))})}), TX(4352), Value(0.007)}; invoke(t179183, NM(117), SITE(113637), t179184, uint32_t(3)); }); });
(void)({ const Value t179185 = get(p_75956, NM(7), SITE(113638)); ({ const Value t179186[] = {Value(array())}; invoke(t179185, NM(445), SITE(113639), t179186, uint32_t(1)); }); });
}
} else {
(void)({ const Value t179187 = p_75956; ({ const Value t179188[] = {Value(X_75962), Value((0.7 - L5_75963)), Value(function(w12259, "", 1, {Value(L5_75963), n3_75960}, 2))}; invoke(t179187, NM(638), SITE(113640), t179188, uint32_t(3)); }); });
}
(void)({ const Value t179189 = p_75956; ({ const Value t179190[] = {Value(toStr(n3_75960)), Value(X_75962), Value(0.33), Value(0.035), (equal(n3_75960, Value(10.0)) ? TX(12127) : TX(4349)), TX(11), Value(600.0)}; invoke(t179189, NM(174), SITE(113641), t179190, uint32_t(7)); }); });
return undefined;
}
// hex4 78702
Value w12310(const Call& c) { (void)c;     Value r4_76106 = c[0]; Value t179663 = c[1]; if (t179663.undef()) t179663 = Value(6.0); Value n3_76107 = t179663; 
return ({ const Value t179664 = global(NM(122), SITE(113907)); ({ const Value t179665[] = {made(SHAPE(6), {n3_76107}), Value(function(w12311, "", 2, {n3_76107, r4_76106}, 2))}; invoke(t179664, NM(123), SITE(113908), t179665, uint32_t(2)); }); });
}
// function 78941
Value w12344(const Call& c) { Globals& G = *now_; (void)c;     Value p3_76208 = c[0]; 
(void)({ const Value t179861 = p3_76208; ({ const Value t179862[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), TX(4536), Value(0.03)}; invoke(t179861, NM(117), SITE(114026), t179862, uint32_t(3)); }); });
(void)({ const Value t179863 = p3_76208; ({ const Value t179864[] = {listed({listed({Value(0.0), Value(1.36)}), listed({Value(0.42), Value(1.3)}), listed({Value(0.42), Value(1.22)}), listed({Value(0.0), Value(1.14)})}), TX(1925), G.INK5_2494, Value(0.008)}; invoke(t179863, NM(124), SITE(114027), t179864, uint32_t(4)); }); });
(void)({ const Value t179865 = p3_76208; ({ const Value t179866[] = {listed({listed({Value(0.14), Value(1.342)}), listed({Value(0.28), Value(1.32)}), listed({Value(0.28), Value(1.19)}), listed({Value(0.14), Value(1.165)})}), TX(12298), Value(0.0)}; invoke(t179865, NM(124), SITE(114028), t179866, uint32_t(3)); }); });
return undefined;
}
// firm 81704
Value w12500(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77016 = c[0]; Value z_77017 = c[1]; Value t181445 = c[2]; if (t181445.undef()) t181445 = Value(0.0); Value side8_77018 = t181445; 
Value id_77019 = add(add(Value((num(add(Value((Jround((num(X_77016) * 2.0)) * 1024.0)), z_77017)) * 3.0)), side8_77018), Value(1.0)); Value was_77020 = ({ const Value t181446 = get(self, NM(3267), SITE(114981)); ({ const Value t181447[] = {id_77019}; invoke(t181446, NM(75), SITE(114982), t181447, uint32_t(1)); }); });
if (!equal(was_77020, ({ 0.0; undefined; }))) {
return was_77020;
}
bool ok2_77021 = true;
if (less(get(get(self, NM(3267), SITE(114983)), NM(111), SITE(114984)), Value(3000.0), 1)) {
(void)({ const Value t181448 = get(self, NM(3267), SITE(114985)); invoke(t181448, NM(478), SITE(114986), nullptr, uint32_t(0)); });
}
if (less(side8_77018, Value(0.0), 2)) {
{
(void)({ const Value t181449 = self; ({ const Value t181450[] = {X_77016, Value(1000000000.0), Value(0.0)}; invoke(t181449, NM(569), SITE(114987), t181450, uint32_t(3)); }); });
for (Walk t181451(get(self, NM(478), SITE(114988))); t181451.next();) { Value i_77022 = t181451.now();
if (((equal(get(i_77022, NM(603), SITE(114989)), TX(12330)) && less(z_77017, add(get(i_77022, NM(522), SITE(114990)), Value(30.0)), 0)) && (std::fabs((num(X_77016) - num(get(i_77022, NM(103), SITE(114991))))) < 78.0))) {
(void)(ok2_77021 = false);
}
}
}
}
for (Walk t181452(listed({listed({Value(0.0), Value(0.0)}), listed({Value((-26.0)), Value(0.0)}), listed({Value(26.0), Value(0.0)}), listed({Value(0.0), Value((-26.0))}), listed({Value(0.0), Value(26.0)})})); t181452.next();) { const Value t181453 = listOf(t181452.now()); Value a2_77023 = element(t181453, 0.0); Value b_77024 = element(t181453, 1.0);
if (truthy(({ const bool t181459 = (ok2_77021 && less(add(z_77017, b_77024), Value(30.0), 1)); !t181459 ? Value(t181459) : ({ const bool t181458 = less(({ const Value t181454 = self; ({ const Value t181455[] = {add(X_77016, a2_77023), add(z_77017, b_77024), side8_77018}; invoke(t181454, NM(531), SITE(114992), t181455, uint32_t(3)); }); }), Value(0.6), 1); t181458 ? Value(t181458) : ({ const Value t181456 = get(self, NM(561), SITE(114993)); ({ const Value t181457[] = {add(X_77016, a2_77023), add(z_77017, b_77024)}; invoke(t181456, NM(729), SITE(114994), t181457, uint32_t(2)); }); }); }); }))) {
(void)(ok2_77021 = false);
}
}
(void)({ const Value t181460 = get(self, NM(3267), SITE(114995)); ({ const Value t181461[] = {id_77019, Value(ok2_77021)}; invoke(t181460, NM(76), SITE(114996), t181461, uint32_t(2)); }); });
return Value(ok2_77021);
}
// one 81759
Value w12508(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_77059 = c[0]; Value X_77060 = c[1]; Value z_77061 = c[2]; Value base11_77062 = c[3]; Value k_77063 = c[4]; 
Value sd_77064 = get(get(self, NM(4), SITE(115056)), NM(516), SITE(115057)); Value R6_77065 = element(get(self, NM(619), SITE(115058)), kind3_77059);
if (truthy(get(R6_77065, NM(192), SITE(115059)))) {
return ({ const Value t181511 = R6_77065; ({ const Value t181512[] = {X_77060, z_77061, base11_77062, k_77063, sd_77064, get(self, NM(4), SITE(115060)), self}; invoke(t181511, NM(192), SITE(115061), t181512, uint32_t(7)); }); });
}
const Value t181513 = listOf(get(R6_77065, NM(104), SITE(115062))); Value a2_77066 = element(t181513, 0.0); Value M7_77067 = element(t181513, 1.0); double off3_77068 = Jmax(0.0, (num(z_77061) - 36.0)); double n3_77069 = ({ double t181518 = ({ double t181516 = (num(({ const Value t181514[] = {sd_77064, k_77063, Value((num(X_77060) / ((num(z_77061) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t181514, uint32_t(3)); })) * 0.62); (t181516 + (num(({ const Value t181515[] = {sd_77064, add(k_77063, Value(40.0)), Value((num(X_77060) / ((num(z_77061) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t181515, uint32_t(3)); })) * 0.25)); }); (t181518 + (num(({ const Value t181517[] = {sd_77064, add(k_77063, Value(80.0)), Value((num(X_77060) / ((num(z_77061) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t181517, uint32_t(3)); })) * 0.13)); });
if (truthy(get(R6_77065, NM(674), SITE(115063)))) {
{
Value side8_77071 = ({ const Value t181519[] = {sd_77064, Value(610.0), Value((num(X_77060) / 2300.0))}; call(G.noise_269, undefined, t181519, uint32_t(3)); }); Value near14_77072 = add(add(base11_77062, Value((Jmin(off3_77068, 700.0) * (less(side8_77071, Value(0.0), 1) ? (0.22 * num(side8_77071)) : (0.75 * num(side8_77071)))))), Value(((off3_77068 * 0.05) * n3_77069))); double r4_77073 = (1.0 - std::fabs(num(({ const Value t181520[] = {sd_77064, k_77063, Value((num(X_77060) / ((num(z_77061) * 0.33) + 2300.0)))}; call(G.noise_269, undefined, t181520, uint32_t(3)); })))); double r22_77074 = (1.0 - std::fabs(num(({ const Value t181521[] = {sd_77064, add(k_77063, Value(40.0)), Value((num(X_77060) / ((num(z_77061) * 0.12) + 640.0)))}; call(G.noise_269, undefined, t181521, uint32_t(3)); })))); double r32_77075 = (1.0 - std::fabs(num(({ const Value t181522[] = {sd_77064, add(k_77063, Value(60.0)), Value((num(X_77060) / ((num(z_77061) * 0.036) + 150.0)))}; call(G.noise_269, undefined, t181522, uint32_t(3)); })))); double peaks2_77076 = ((((1380.0 + ((1250.0 * r4_77073) * r4_77073)) + ((520.0 * r22_77074) * r22_77074)) + ((170.0 * r32_77075) * r32_77075)) + (120.0 * n3_77069));
return ({ const Value t181523[] = {near14_77072, Value((Jmax(peaks2_77076, 700.0) + (less(z_77061, Value(9000.0), 1) ? 250.0 : 0.0))), ({ const Value t181524[] = {Value(std::log(num(z_77061))), Value(std::log(750.0)), Value(std::log(8500.0))}; call(G.ease_267, undefined, t181524, uint32_t(3)); })}; call(G.mix3_265, undefined, t181523, uint32_t(3)); });
}
}
double rise_77070 = (num(M7_77067) * (1.0 - std::exp((((-num(a2_77066)) * Jmax(4.0, off3_77068)) / num(M7_77067)))));
if (truthy(get(R6_77065, NM(719), SITE(115064)))) {
{
double q2_77077 = (1.0 - std::fabs(num(({ const Value t181525[] = {sd_77064, k_77063, Value((num(X_77060) / ((num(z_77061) * 0.5) + 600.0)))}; call(G.noise_269, undefined, t181525, uint32_t(3)); }))));
return Value(({ double t181537 = ({ Value t181528 = add(base11_77062, Value(({ double t181527 = (rise_77070 * ((1.5 * num(({ const Value t181526[] = {Value(q2_77077), Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t181526, uint32_t(3)); }))) + (0.12 * n3_77069))); (t181527 * (less(z_77061, Value(2500.0), 1) ? 1.4 : 1.0)); }))); (num(t181528) - ((off3_77068 * 0.0016) * (less(z_77061, Value(2500.0), 0) ? 1.0 : 0.0))); }); (t181537 + ((less(z_77061, Value(1500.0), 1) && less(z_77061, Value(20000.0), 0)) ? ({ double t181536 = ({ double t181530 = (90.0 + (190.0 * num(({ const Value t181529[] = {k_77063, Value(3.0)}; call(G.hash_268, undefined, t181529, uint32_t(2)); })))); (t181530 * (less(z_77061, Value(5000.0), 1) ? 2.1 : 1.0)); }); (t181536 * ({ double t181535 = (0.72 * num(({ const Value t181531[] = {({ const Value t181532[] = {sd_77064, add(k_77063, Value(300.0)), Value((num(X_77060) / ((num(z_77061) * 0.16) + 500.0)))}; call(G.noise_269, undefined, t181532, uint32_t(3)); }), Value(0.16), Value(0.235)}; call(G.ease_267, undefined, t181531, uint32_t(3)); }))); (t181535 + (0.28 * num(({ const Value t181533[] = {({ const Value t181534[] = {sd_77064, add(k_77063, Value(300.0)), Value((num(X_77060) / ((num(z_77061) * 0.16) + 500.0)))}; call(G.noise_269, undefined, t181534, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t181533, uint32_t(3)); })))); })); }) : 0.0)); }));
}
}
return Value(({ Value t181538 = add(base11_77062, Value((rise_77070 * ((n3_77069 * 0.85) + 0.28)))); (num(t181538) - (num(z_77061) * 0.0006)); }));
}
// icefall 87603
Value w12604(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77721 = c[0]; Value i_77722 = c[1]; Value T6_77723 = c[2]; 
Value g_77724 = ({ const Value t183023 = K2_77721; ({ const Value t183024[] = {Value(0.34), get(T6_77723, NM(302), SITE(115935))}; invoke(t183023, NM(34), SITE(115936), t183024, uint32_t(2)); }); }); Value P15_77725 = f419(K2_77721, T6_77723, made(SHAPE(1560), {g_77724, Value((less(({ const Value t183025 = T6_77723; ({ const Value t183026[] = {Value(1.0)}; invoke(t183025, NM(61), SITE(115937), t183026, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); const Value t183027 = K2_77721; needObject(t183027); Value c2_77726 = get(t183027, NM(186), SITE(115938)); Value css12_77727 = get(t183027, NM(479), SITE(115939)); Value mixc18_77728 = get(t183027, NM(480), SITE(115940)); Value L5_77729 = get(t183027, NM(207), SITE(115941)); double w_77730 = 330.0; double h4_77731 = 190.0; Value ice_77732 = ({ const Value t183028 = L5_77729; ({ const Value t183029[] = {listed({Value(206.0), Value(220.0), Value(228.0)})}; invoke(t183028, NM(193), SITE(115942), t183029, uint32_t(1)); }); }); Value snow2_77733 = ({ const Value t183030[] = {({ const Value t183031 = K2_77721; ({ const Value t183032[] = {get(i_77722, NM(522), SITE(115943)), ({ const Value t183033 = K2_77721; ({ const Value t183034[] = {({ const Value t183035 = L5_77729; ({ const Value t183036[] = {listed({Value(226.0), Value(233.0), Value(238.0)})}; invoke(t183035, NM(193), SITE(115944), t183036, uint32_t(1)); }); }), Value(1.0)}; invoke(t183033, NM(512), SITE(115945), t183034, uint32_t(2)); }); })}; invoke(t183031, NM(372), SITE(115946), t183032, uint32_t(2)); }); })}; call(css12_77727, undefined, t183030, uint32_t(1)); }); Value firn_77734 = listed({listed({Value((-250.0)), Value((h4_77731 - 60.0))}), listed({Value((-196.0)), Value((h4_77731 + 40.0))}), listed({Value((-150.0)), Value((h4_77731 + 66.0))}), listed({Value((-104.0)), Value((h4_77731 + 118.0))}), listed({Value((-64.0)), Value((h4_77731 + 128.0))}), listed({Value((-22.0)), Value((h4_77731 + 172.0))}), listed({Value(16.0), Value((h4_77731 + 146.0))}), listed({Value(58.0), Value((h4_77731 + 134.0))}), listed({Value(104.0), Value((h4_77731 + 92.0))}), listed({Value(160.0), Value((h4_77731 + 70.0))}), listed({Value(214.0), Value((h4_77731 + 22.0))}), listed({Value(250.0), Value((h4_77731 - 60.0))})});
(void)({ const Value t183037 = P15_77725; ({ const Value t183038[] = {firn_77734, snow2_77733}; invoke(t183037, NM(487), SITE(115947), t183038, uint32_t(2)); }); });
(void)({ const Value t183039 = P15_77725; ({ const Value t183040[] = {listed({listed({Value((-22.0)), Value((h4_77731 + 172.0))}), listed({Value(16.0), Value((h4_77731 + 146.0))}), listed({Value(58.0), Value((h4_77731 + 134.0))}), listed({Value(104.0), Value((h4_77731 + 92.0))}), listed({Value(160.0), Value((h4_77731 + 70.0))}), listed({Value(214.0), Value((h4_77731 + 22.0))}), listed({Value(250.0), Value((h4_77731 - 60.0))}), listed({Value(60.0), Value((h4_77731 - 40.0))}), listed({Value(34.0), Value((h4_77731 + 60.0))}), listed({Value((-4.0)), Value((h4_77731 + 108.0))})}), Value(0.1)}; invoke(t183039, NM(215), SITE(115948), t183040, uint32_t(2)); }); });
for (Walk t183041(listed({Value((-1.0)), Value(1.0)})); t183041.next();) { Value d_77737 = t183041.now();
{
Value at19_77738 = listed({listed({Value(60.0), Value((-190.0))}), listed({Value(84.0), Value((-30.0))}), listed({Value(104.0), Value(50.0)}), listed({Value(90.0), Value(116.0)}), listed({Value(116.0), Value((h4_77731 + 4.0))}), listed({Value(150.0), Value(((h4_77731 + 46.0) + (30.0 * num(({ const Value t183042 = T6_77723; ({ const Value t183043[] = {Value(3.0), d_77737}; invoke(t183042, NM(61), SITE(115949), t183043, uint32_t(2)); }); })))))}), listed({Value(196.0), Value((h4_77731 + 14.0))}), listed({Value(236.0), Value((h4_77731 + (34.0 * num(({ const Value t183044 = T6_77723; ({ const Value t183045[] = {Value(4.0), d_77737}; invoke(t183044, NM(61), SITE(115950), t183045, uint32_t(2)); }); })))))}), listed({Value(290.0), Value((h4_77731 * 0.74))}), listed({Value(360.0), Value((h4_77731 * 0.56))}), listed({Value(430.0), Value((h4_77731 * 0.3))}), listed({Value(520.0), Value((h4_77731 * 0.12))}), listed({Value(600.0), Value((-30.0))}), listed({Value(700.0), Value((-190.0))})}); Value l_77739 = Value(array());
(void)({ const Value t183046 = at19_77738; ({ const Value t183047[] = {Value(function(w12605, "", 2, {at19_77738, l_77739, d_77737, i_77722}, 2))}; invoke(t183046, NM(21), SITE(115951), t183047, uint32_t(1)); }); });
(void)({ const Value t183048 = P15_77725; ({ const Value t183049[] = {l_77739, ({ const Value t183050 = K2_77721; ({ const Value t183051[] = {listed({Value(124.0), Value(118.0), Value(114.0)}), Value(0.4)}; invoke(t183050, NM(512), SITE(115952), t183051, uint32_t(2)); }); })}; invoke(t183048, NM(487), SITE(115953), t183049, uint32_t(2)); }); });
Value top3_77740 = ({ const Value t183052 = l_77739; ({ const Value t183053[] = {Value(14.0), Value(34.0)}; invoke(t183052, NM(74), SITE(115954), t183053, uint32_t(2)); }); });
(void)({ const Value t183054 = P15_77725; ({ const Value t183055[] = {({ Arr* t183056 = array(4); spread(t183056, ({ const Value t183057 = top3_77740; ({ const Value t183058[] = {Value(function(w12606, "", 1, {}, 2))}; invoke(t183057, NM(16), SITE(115955), t183058, uint32_t(1)); }); })); t183056->push(listed({Value((num(d_77737) * 470.0)), Value((-30.0))})); t183056->push(listed({Value((num(d_77737) * (less(d_77737, Value(0.0), 1) ? 190.0 : 330.0))), Value((-30.0))})); t183056->push(listed({Value((num(d_77737) * 176.0)), Value(100.0)})); Value{t183056}; }), Value(0.13)}; invoke(t183054, NM(215), SITE(115956), t183055, uint32_t(2)); }); });
Value cap5_77741 = ({ const Value t183059 = l_77739; ({ const Value t183060[] = {Value(16.0), Value(48.0)}; invoke(t183059, NM(74), SITE(115957), t183060, uint32_t(2)); }); }); double deep4_77742 = (12.0 + (52.0 * num(get(K2_77721, NM(559), SITE(115958)))));
(void)({ const Value t183061 = P15_77725; ({ const Value t183062[] = {({ Arr* t183063 = array(2); spread(t183063, cap5_77741); spread(t183063, ({ const Value t183066 = ({ const Value t183065 = ({ const Value t183064 = cap5_77741; invoke(t183064, NM(74), SITE(115959), nullptr, uint32_t(0)); }); invoke(t183065, NM(59), SITE(115960), nullptr, uint32_t(0)); }); ({ const Value t183067[] = {Value(function(w12607, "", 2, {d_77737, i_77722, Value(deep4_77742), Value(h4_77731)}, 2))}; invoke(t183066, NM(16), SITE(115961), t183067, uint32_t(1)); }); })); Value{t183063}; }), snow2_77733, Value(false)}; invoke(t183061, NM(487), SITE(115962), t183062, uint32_t(3)); }); });
Value v_77743 = Value(array()); Value s__77744 = Value(array());
{ double e_77757 = 0.0;
for (; (e_77757 < 16.0); (e_77757 = (e_77757 + 1.0))) {
{
double x_77758 = (130.0 + (330.0 * num(({ const Value t183069[] = {get(i_77722, NM(516), SITE(115963)), Value(e_77757), add(d_77737, Value(3.0))}; call(G.hash_268, undefined, t183069, uint32_t(3)); })))); double y_77759 = ({ Value t183072 = ({ const Value t183070[] = {Value((h4_77731 * 0.95)), Value(26.0), Value(((x_77758 - 130.0) / 370.0))}; call(G.mix3_265, undefined, t183070, uint32_t(3)); }); (num(t183072) * (0.4 + (0.55 * num(({ const Value t183071[] = {get(i_77722, NM(516), SITE(115964)), Value(e_77757), add(d_77737, Value(4.0))}; call(G.hash_268, undefined, t183071, uint32_t(3)); }))))); });
(void)({ const Value t183073 = v_77743; ({ const Value t183074[] = {listed({listed({Value((num(d_77737) * x_77758)), Value(y_77759)}), listed({Value((num(d_77737) * (x_77758 + 7.0))), Value((y_77759 - 22.0))})})}; invoke(t183073, NM(2), SITE(115965), t183074, uint32_t(1)); }); });
if ((e_77757 < 11.0)) {
(void)({ const Value t183075 = s__77744; ({ const Value t183076[] = {listed({Value((num(d_77737) * x_77758)), Value(y_77759)})}; invoke(t183075, NM(2), SITE(115966), t183076, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t183077 = P15_77725; ({ const Value t183078[] = {v_77743, ({ const Value t183079[] = {G.BLACK3_1032, Value(0.3)}; call(css12_77727, undefined, t183079, uint32_t(2)); }), Value(0.8)}; invoke(t183077, NM(210), SITE(115967), t183078, uint32_t(3)); }); });
for (Walk t183080(s__77744); t183080.next();) { const Value t183081 = listOf(t183080.now()); Value x_77760 = element(t183081, 0.0); Value y_77761 = element(t183081, 1.0);
{
double k_77762 = ({ double t183083 = (0.7 + (0.9 * num(({ const Value t183082[] = {get(i_77722, NM(516), SITE(115968)), Value(double(i32(num(x_77760)) | i32(0.0)))}; call(G.hash_268, undefined, t183082, uint32_t(2)); })))); (t183083 * (1.0 + (0.8 * num(get(K2_77721, NM(559), SITE(115969)))))); });
(void)({ const Value t183084 = P15_77725; ({ const Value t183085[] = {listed({listed({Value((num(x_77760) - ((num(d_77737) * 15.0) * k_77762))), add(y_77761, Value((11.0 * k_77762)))}), listed({Value((num(x_77760) - ((num(d_77737) * 2.0) * k_77762))), add(y_77761, Value((9.0 * k_77762)))}), listed({add(x_77760, Value(((num(d_77737) * 13.0) * k_77762))), Value((num(y_77761) - (3.0 * k_77762)))}), listed({add(x_77760, Value(((num(d_77737) * 7.0) * k_77762))), Value((num(y_77761) - (3.5 * k_77762)))}), listed({Value((num(x_77760) - ((num(d_77737) * 4.0) * k_77762))), add(y_77761, Value((4.0 * k_77762)))})}), snow2_77733, Value(false)}; invoke(t183084, NM(487), SITE(115970), t183085, uint32_t(3)); }); });
}
}
}
}
Value I2_77735 = listed({listed({Value((-150.0)), Value((-20.0))}), listed({Value((-164.0)), Value(24.0)}), listed({Value((-122.0)), Value(66.0)}), listed({Value((-100.0)), Value(120.0)}), listed({Value((-128.0)), Value((h4_77731 + 6.0))}), listed({Value((-96.0)), Value((h4_77731 + 20.0))}), listed({Value((-50.0)), Value((h4_77731 + 31.0))}), listed({Value(10.0), Value((h4_77731 + 27.0))}), listed({Value(64.0), Value((h4_77731 + 33.0))}), listed({Value(104.0), Value((h4_77731 + 18.0))}), listed({Value(130.0), Value((h4_77731 + 4.0))}), listed({Value(98.0), Value(126.0)}), listed({Value(124.0), Value(70.0)}), listed({Value(172.0), Value(26.0)}), listed({Value(158.0), Value((-20.0))})});
(void)({ const Value t183086 = P15_77725; ({ const Value t183087[] = {I2_77735}; invoke(t183086, NM(314), SITE(115971), t183087, uint32_t(1)); }); });
Value G23_77736 = ({ const Value t183088 = c2_77726; ({ const Value t183089[] = {Value(0.0), ({ const Value t183090 = P15_77725; ({ const Value t183091[] = {Value((h4_77731 + 20.0))}; invoke(t183090, NM(485), SITE(115972), t183091, uint32_t(1)); }); }), Value(0.0), ({ const Value t183092 = P15_77725; ({ const Value t183093[] = {Value((-8.0))}; invoke(t183092, NM(485), SITE(115973), t183093, uint32_t(1)); }); })}; invoke(t183088, NM(301), SITE(115974), t183089, uint32_t(4)); }); });
(void)({ const Value t183094 = G23_77736; ({ const Value t183095[] = {Value(0.0), ({ const Value t183096[] = {({ const Value t183097 = K2_77721; ({ const Value t183098[] = {({ const Value t183099[] = {ice_77732, ({ const Value t183100 = get(L5_77729, NM(57), SITE(115975)); truthy(t183100) ? t183100 : get(L5_77729, NM(506), SITE(115976)); }), Value(0.28)}; call(mixc18_77728, undefined, t183099, uint32_t(3)); }), Value(0.8)}; invoke(t183097, NM(512), SITE(115977), t183098, uint32_t(2)); }); })}; call(css12_77727, undefined, t183096, uint32_t(1)); })}; invoke(t183094, NM(45), SITE(115978), t183095, uint32_t(2)); }); });
(void)({ const Value t183101 = G23_77736; ({ const Value t183102[] = {Value(0.6), ({ const Value t183103[] = {({ const Value t183104 = K2_77721; ({ const Value t183105[] = {({ const Value t183106[] = {({ const Value t183107 = L5_77729; ({ const Value t183108[] = {listed({Value(182.0), Value(206.0), Value(220.0)})}; invoke(t183107, NM(193), SITE(115979), t183108, uint32_t(1)); }); }), get(L5_77729, NM(506), SITE(115980)), Value(0.16)}; call(mixc18_77728, undefined, t183106, uint32_t(3)); }), Value(0.75)}; invoke(t183104, NM(512), SITE(115981), t183105, uint32_t(2)); }); })}; call(css12_77727, undefined, t183103, uint32_t(1)); })}; invoke(t183101, NM(45), SITE(115982), t183102, uint32_t(2)); }); });
(void)({ const Value t183109 = G23_77736; ({ const Value t183110[] = {Value(1.0), ({ const Value t183111[] = {({ const Value t183112 = K2_77721; ({ const Value t183113[] = {({ const Value t183114 = L5_77729; ({ const Value t183115[] = {listed({Value(134.0), Value(160.0), Value(174.0)})}; invoke(t183114, NM(193), SITE(115983), t183115, uint32_t(1)); }); }), Value(0.65)}; invoke(t183112, NM(512), SITE(115984), t183113, uint32_t(2)); }); })}; call(css12_77727, undefined, t183111, uint32_t(1)); })}; invoke(t183109, NM(45), SITE(115985), t183110, uint32_t(2)); }); });
(void)({ const Value t183116 = G23_77736; set(c2_77726, NM(27), t183116, SITE(115986)); t183116; });
(void)({ const Value t183117 = c2_77726; invoke(t183117, NM(204), SITE(115987), nullptr, uint32_t(0)); });
(void)({ const Value t183118 = get(P15_77725, NM(190), SITE(115988)); set(c2_77726, NM(289), t183118, SITE(115989)); t183118; });
(void)({ const double t183119 = 0.8; set(c2_77726, NM(290), Value(t183119), SITE(115990)); t183119; });
(void)({ const Value t183120 = c2_77726; invoke(t183120, NM(291), SITE(115991), nullptr, uint32_t(0)); });
{
Value l_77763 = Value(array()); double al_77764 = (1.0 - (0.75 * num(get(K2_77721, NM(559), SITE(115992)))));
{ double e_77766 = 0.0;
for (; (e_77766 < 15.0); (e_77766 = (e_77766 + 1.0))) {
{
double b_77767 = (6.0 + (e_77766 * 13.4)); double u_77768 = (b_77767 / h4_77731); double W9_77769 = ((150.0 - (62.0 * std::sin(((Jmin(1.0, u_77768) * M_PI) * 0.5)))) + 6.0);
{ double q2_77770 = 0.0;
for (; (q2_77770 < 4.0); (q2_77770 = (q2_77770 + 1.0))) {
{
double a2_77771 = ((-W9_77769) + (((2.0 * W9_77769) * ({ double t183124 = (q2_77770 + 0.2); (t183124 + (0.6 * num(({ const Value t183123[] = {get(i_77722, NM(516), SITE(115993)), Value(e_77766), Value(q2_77770)}; call(G.hash_268, undefined, t183123, uint32_t(3)); })))); })) / 4.0)); double s2_77772 = (W9_77769 * 0.2);
(void)({ const Value t183125 = l_77763; ({ const Value t183126[] = {listed({listed({Value((a2_77771 - s2_77772)), Value((b_77767 - 3.0))}), listed({Value(a2_77771), Value(((b_77767 + 3.0) + (3.0 * num(({ const Value t183127[] = {Value(e_77766), Value(q2_77770)}; call(G.hash_268, undefined, t183127, uint32_t(2)); })))))}), listed({Value((a2_77771 + s2_77772)), Value((b_77767 - 2.0))})})}; invoke(t183125, NM(2), SITE(115994), t183126, uint32_t(1)); }); });
}
} }
}
} }
(void)({ const Value t183128 = P15_77725; ({ const Value t183129[] = {l_77763, ({ const Value t183130[] = {({ const Value t183131 = L5_77729; ({ const Value t183132[] = {listed({Value(92.0), Value(136.0), Value(162.0)})}; invoke(t183131, NM(193), SITE(115995), t183132, uint32_t(1)); }); }), Value((0.75 * al_77764))}; call(css12_77727, undefined, t183130, uint32_t(2)); }), Value(0.9)}; invoke(t183128, NM(210), SITE(115996), t183129, uint32_t(3)); }); });
Value m22_77765 = Value(array());
for (Walk t183133(listed({Value((-0.32)), Value(0.3)})); t183133.next();) { Value d_77773 = t183133.now();
(void)({ const Value t183134 = m22_77765; ({ const Value t183135[] = {listed({listed({Value((num(d_77773) * 60.0)), Value((h4_77731 + 20.0))}), listed({Value((num(d_77773) * 150.0)), Value(120.0)}), listed({Value((num(d_77773) * 170.0)), Value(60.0)}), listed({Value((num(d_77773) * 260.0)), Value(4.0)})})}; invoke(t183134, NM(2), SITE(115997), t183135, uint32_t(1)); }); });
}
(void)({ const Value t183136 = P15_77725; ({ const Value t183137[] = {m22_77765, ({ const Value t183138[] = {({ const Value t183139 = L5_77729; ({ const Value t183140[] = {listed({Value(104.0), Value(102.0), Value(100.0)})}; invoke(t183139, NM(193), SITE(115998), t183140, uint32_t(1)); }); }), Value((0.7 * al_77764))}; call(css12_77727, undefined, t183138, uint32_t(2)); }), Value(Jmax(1.0, (3.0 * num(get(P15_77725, NM(302), SITE(115999))))))}; invoke(t183136, NM(210), SITE(116000), t183137, uint32_t(3)); }); });
}
(void)({ const Value t183141 = P15_77725; ({ const Value t183142[] = {listed({listed({Value((-26.0)), Value((-8.0))}), listed({Value((-22.0)), Value(8.0)}), listed({Value((-8.0)), Value(17.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(22.0), Value(7.0)}), listed({Value(27.0), Value((-8.0))})}), ({ const Value t183143[] = {({ const Value t183144 = L5_77729; ({ const Value t183145[] = {listed({Value(48.0), Value(84.0), Value(106.0)})}; invoke(t183144, NM(193), SITE(116001), t183145, uint32_t(1)); }); })}; call(css12_77727, undefined, t183143, uint32_t(1)); })}; invoke(t183141, NM(487), SITE(116002), t183142, uint32_t(2)); }); });
(void)({ const Value t183146[] = {K2_77721, P15_77725, Value((w_77730 + 60.0)), Value(12.0), add(get(i_77722, NM(516), SITE(116003)), Value(3.0)), listed({Value(138.0), Value(134.0), Value(128.0)})}; call(G.scree_2732, undefined, t183146, uint32_t(6)); });
(void)({ const Value t183147 = P15_77725; ({ const Value t183148[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(8.0), Value((-8.0))}), listed({Value((-6.0)), Value((-14.0))})})}), ({ const Value t183149[] = {({ const Value t183150[] = {get(L5_77729, NM(506), SITE(116004)), G.WHITE3_1030, Value(0.4)}; call(mixc18_77728, undefined, t183150, uint32_t(3)); }), Value(0.8)}; call(css12_77727, undefined, t183149, uint32_t(2)); }), Value(Jmax(1.4, (5.0 * num(get(P15_77725, NM(302), SITE(116005))))))}; invoke(t183147, NM(210), SITE(116006), t183148, uint32_t(3)); }); });
return undefined;
}
// way4 87846
Value f12623(double e_77898, double v_77899, Value o_77900, Value M7_77886) { Globals& G = *now_; 
Value a2_77901 = element(M7_77886, e_77898); Value b_77902 = element(M7_77886, (e_77898 + 1.0)); double k_77903 = (1.0 - v_77899);
return listed({Value(({ double t183612 = ({ double t183608 = (num(get(a2_77901, NM(7), SITE(116305))) * k_77903); (t183608 + (num(get(b_77902, NM(7), SITE(116306))) * v_77899)); }); (t183612 + (num(o_77900) * num(({ const Value t183609[] = {Value(({ Value t183610 = get(a2_77901, NM(4), SITE(116307)); (num(t183610) * num(get(a2_77901, NM(302), SITE(116308)))); })), Value(({ Value t183611 = get(b_77902, NM(4), SITE(116309)); (num(t183611) * num(get(b_77902, NM(302), SITE(116310)))); })), Value(v_77899)}; call(G.mix3_265, undefined, t183609, uint32_t(3)); })))); })), ({ Value t183619 = ({ const Value t183613[] = {Value(({ Value t183615 = get(a2_77901, NM(8), SITE(116311)); (num(t183615) - ({ Value t183614 = get(a2_77901, NM(140), SITE(116312)); (num(t183614) * num(get(a2_77901, NM(302), SITE(116313)))); })); })), Value(({ Value t183617 = get(b_77902, NM(8), SITE(116314)); (num(t183617) - ({ Value t183616 = get(b_77902, NM(140), SITE(116315)); (num(t183616) * num(get(b_77902, NM(302), SITE(116316)))); })); })), Value(v_77899)}; call(G.mix3_265, undefined, t183613, uint32_t(3)); }); add(t183619, Value(((((4.0 * v_77899) * k_77903) * 2.2) * num(({ const Value t183618[] = {get(a2_77901, NM(302), SITE(116317)), get(b_77902, NM(302), SITE(116318)), Value(v_77899)}; call(G.mix3_265, undefined, t183618, uint32_t(3)); }))))); })});
}
// near23 88457
Value w12700(const Call& c) { (void)c;     Value K2_78276 = c[0]; Value z_78277 = c[1]; 
const Value t184490 = K2_78276; needObject(t184490); Value css12_78278 = get(t184490, NM(479), SITE(116828)); Value mixc18_78279 = get(t184490, NM(480), SITE(116829)); Value L5_78280 = get(t184490, NM(207), SITE(116830)); double dark5_78281 = (0.5 * (1.0 - num(get(L5_78280, NM(502), SITE(116831))))); Value mat5_78282 = Value(function(w12701, "mat5", 1, {css12_78278, mixc18_78279, K2_78276, z_78277, L5_78280, Value(dark5_78281)}, 2));
(void)({ const Value t184491 = Value(function(w12702, "", 1, {K2_78276, mat5_78282, css12_78278, mixc18_78279, z_78277, L5_78280, Value(dark5_78281)}, 2)); set(mat5_78282, NM(501), t184491, SITE(116832)); t184491; });
return mat5_78282;
}
// function 89255
Value w12790(const Call& c) { Globals& G = *now_; (void)c;   const double t_78633 = num(c.fn->held_()[0]);  Value e_78636 = c[0]; 
double u_78637 = (t_78633 + ((num(e_78636) * G.TAU7_1029) / 8.0));
return listed({listed({Value((3.0 - (std::cos(u_78637) * 0.75))), Value((1.5 - (std::sin(u_78637) * 0.75)))}), listed({Value((3.0 + (std::cos(u_78637) * 0.75))), Value((1.5 + (std::sin(u_78637) * 0.75)))})});
}
// paloverde 90201
Value w12897(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t186092[] = {Value(5.0), G.paloverde_2861}; call(G.set4_2854, undefined, t186092, uint32_t(2)); });
}
// trailerRibs 90215
Value w12902(const Call& c) { (void)c;     Value a2_79116 = c[0]; Value b_79117 = c[1]; Value n3_79118 = c[2]; Value y02_79119 = c[3]; Value y12_79120 = c[4]; 
return ({ const Value t186098 = ({ const Value t186096 = global(NM(122), SITE(117797)); ({ const Value t186097[] = {made(SHAPE(6), {n3_79118}), Value(function(w12903, "", 2, {a2_79116, b_79117, n3_79118, y02_79119, y12_79120}, 2))}; invoke(t186096, NM(123), SITE(117798), t186097, uint32_t(2)); }); }); ({ const Value t186099[] = {TX(2)}; invoke(t186098, NM(17), SITE(117799), t186099, uint32_t(1)); }); });
}
// cars 90587
Value w12907(const Call& c) { (void)c;     Value K2_79132 = c[0]; Value i_79133 = c[1]; Value z_79134 = c[2]; Value list5_79135 = c[3]; 
for (Walk t186123(list5_79135); t186123.next();) { const Value t186124 = listOf(t186123.now()); Value x_79136 = element(t186124, 0.0); Value k_79137 = element(t186124, 1.0); Value col_79138 = element(t186124, 2.0); Value dir_79139 = element(t186124, 3.0);
(void)({ const Value t186125 = K2_79132; ({ const Value t186126[] = {made(SHAPE(521), {k_79137, add(get(i_79133, NM(103), SITE(117806)), x_79136), ({ const Value t186127 = dir_79139; truthy(t186127) ? t186127 : Value(1.0); }), Value(0.0), Value(5.0), col_79138, Value(0.0), Value(1.0), Value(true)}), z_79134, Value(function(w12908, "", 1, {K2_79132, z_79134}, 2))}; invoke(t186125, NM(1604), SITE(117807), t186126, uint32_t(3)); }); });
}
return undefined;
}
// function 91169
Value w12954(const Call& c) { (void)c;   const Value T6_79461 = c.fn->held_()[0];  Value q2_79479 = c[0]; 
return ({ const Value t187492 = T6_79461; ({ const Value t187493[] = {q2_79479}; invoke(t187492, NM(484), SITE(118660), t187493, uint32_t(1)); }); });
}
// floors 92270
Value w13070(const Call& c) { (void)c;     Value K2_80037 = c[0]; Value P15_80038 = c[1]; Value a2_80039 = c[2]; Value b_80040 = c[3]; Value w_80041 = c[4]; Value h4_80042 = c[5]; Value t188725 = c[6]; if (t188725.undef()) t188725 = Value(3.5); Value fl_80043 = t188725; 
if ((({ Value t188726 = get(P15_80038, NM(302), SITE(119415)); (num(t188726) * num(fl_80043)); }) < 1.6)) {
(void)(fl_80043 = Value((num(fl_80043) * 2.0)));
}
const Value t188727 = K2_80037; needObject(t188727); Value c2_80044 = get(t188727, NM(186), SITE(119416)); double q2_80045 = (1.15 * num(fl_80043)); double n3_80046 = Jmax(1.0, Jround(((num(w_80041) - 1.2) / q2_80045))); double d_80047 = ((num(w_80041) - 1.2) / n3_80046); bool far8_80048 = ((d_80047 * num(get(P15_80038, NM(302), SITE(119417)))) < 3.0);
(void)({ const Value t188730 = ({ const Value t188728 = K2_80037; ({ const Value t188729[] = {listed({Value(22.0), Value(30.0), Value(40.0)}), Value(((far8_80048 ? 0.3 : 0.42) * (0.4 + (0.6 * num(get(get(K2_80037, NM(207), SITE(119418)), NM(502), SITE(119419)))))))}; invoke(t188728, NM(479), SITE(119420), t188729, uint32_t(2)); }); }); set(c2_80044, NM(27), t188730, SITE(119421)); t188730; });
{ Value y_80049 = add(b_80040, fl_80043);
for (; ({ Value t188733 = y_80049; less(t188733, Value((num(add(b_80040, h4_80042)) - 1.0)), 0); }); (void)(y_80049 = ({ Value t188731 = y_80049; add(t188731, fl_80043); }))) {
{
Value v_80050 = ({ const Value t188734 = P15_80038; ({ const Value t188735[] = {Value(({ Value t188736 = y_80049; (num(t188736) - (num(fl_80043) * 0.16)); }))}; invoke(t188734, NM(485), SITE(119422), t188735, uint32_t(1)); }); }); double H7_80051 = ({ double t188737 = (num(fl_80043) * 0.52); (t188737 * num(get(P15_80038, NM(302), SITE(119423)))); });
(void)({ const Value t188738 = c2_80044; invoke(t188738, NM(119), SITE(119424), nullptr, uint32_t(0)); });
if (far8_80048) {
(void)({ const Value t188739 = c2_80044; ({ const Value t188740[] = {Value(({ Value t188745 = ({ const Value t188741 = P15_80038; ({ const Value t188742[] = {add(a2_80039, Value(0.6))}; invoke(t188741, NM(481), SITE(119425), t188742, uint32_t(1)); }); }); Jmin(num(t188745), num(({ const Value t188743 = P15_80038; ({ const Value t188744[] = {Value((num(add(a2_80039, w_80041)) - 0.6))}; invoke(t188743, NM(481), SITE(119426), t188744, uint32_t(1)); }); }))); })), v_80050, Value(({ double t188746 = (num(w_80041) - 1.2); (t188746 * num(get(P15_80038, NM(302), SITE(119427)))); })), Value(H7_80051)}; invoke(t188739, NM(120), SITE(119428), t188740, uint32_t(4)); }); });
} else {
{ double e_80052 = 0.0;
for (; (e_80052 < n3_80046); (e_80052 = (e_80052 + 1.0))) {
(void)({ const Value t188748 = c2_80044; ({ const Value t188749[] = {Value(({ Value t188756 = ({ const Value t188750 = P15_80038; ({ const Value t188751[] = {add(({ Value t188752 = add(a2_80039, Value(0.6)); add(t188752, Value((e_80052 * d_80047))); }), Value((d_80047 * 0.14)))}; invoke(t188750, NM(481), SITE(119429), t188751, uint32_t(1)); }); }); Jmin(num(t188756), num(({ const Value t188753 = P15_80038; ({ const Value t188754[] = {add(({ Value t188755 = add(a2_80039, Value(0.6)); add(t188755, Value((e_80052 * d_80047))); }), Value((d_80047 * 0.86)))}; invoke(t188753, NM(481), SITE(119430), t188754, uint32_t(1)); }); }))); })), v_80050, Value(((d_80047 * 0.72) * num(get(P15_80038, NM(302), SITE(119431))))), Value(H7_80051)}; invoke(t188748, NM(120), SITE(119432), t188749, uint32_t(4)); }); });
} }
}
(void)({ const Value t188757 = c2_80044; invoke(t188757, NM(204), SITE(119433), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// signName 92502
Value w13091(const Call& c) { Globals& G = *now_; (void)c;     Value n3_80129 = c[0]; 
(void)(n3_80129 = Value(Jmod((Jmod(num(n3_80129), 144.0) + 144.0), 144.0)));
return ({ Value t188877 = add(({ Value t188874 = G.FIRST2_2950; element(t188874, Jmod(num(n3_80129), 12.0)); }), TX(67)); add(t188877, ({ Value t188876 = G.SECOND_2951; element(t188876, Jmod(({ double t188875 = (num(n3_80129) * 5.0); (t188875 + double(i32((num(n3_80129) / 12.0)) | i32(0.0))); }), 12.0)); })); });
}
// atSign 92508
Value w13093(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80132 = c[0]; Value X_80133 = c[1]; 
double i_80134 = Jround(((num(X_80133) - 10.0) / 24.0));
return Value(((std::fabs(((num(X_80133) - (i_80134 * 24.0)) - 10.0)) < 9.0) && equal(({ const Value t188882[] = {K2_80132, Value(i_80134)}; call(G.kindOf5_2954, undefined, t188882, uint32_t(2)); }), Value(0.3))));
}
// species 92736
Value w13108(const Call& c) { (void)c;     Value r4_80163 = c[0]; 
return (less(r4_80163, Value(0.7), 0) ? listed({TX(2017), Value(0.3), Value(0.8)}) : listed({TX(26), Value(0.3), Value(0.7)}));
}
// fighter 93836
Value w13166(const Call& c) { (void)c;     Value P15_80374 = c[0]; Value a2_80375 = c[1]; Value b_80376 = c[2]; Value t189229 = c[3]; if (t189229.undef()) t189229 = Value(1.0); Value k_80377 = t189229; Value t189230 = c[4]; if (t189230.undef()) t189230 = Value(0.0); Value up6_80378 = t189230; 
Value R6_80379 = Value(function(w13167, "R6", 2, {a2_80375, up6_80378, k_80377, b_80376}, 2)); Value q2_80380 = listed({Value(132.0), Value(140.0), Value(146.0)});
(void)({ const Value t189231 = P15_80374; ({ const Value t189232[] = {({ const Value t189233 = listed({listed({Value((-8.0)), Value(1.5)}), listed({Value((-6.6)), Value(2.2)}), listed({Value((-3.0)), Value(2.5)}), listed({Value((-1.0)), Value(3.3)}), listed({Value(1.6), Value(3.2)}), listed({Value(3.0), Value(2.6)}), listed({Value(8.6), Value(1.9)}), listed({Value(3.0), Value(1.3)}), listed({Value((-6.0)), Value(1.1)})}); ({ const Value t189234[] = {Value(function(w13168, "", 1, {R6_80379}, 2))}; invoke(t189233, NM(16), SITE(119759), t189234, uint32_t(1)); }); }), q2_80380}; invoke(t189231, NM(487), SITE(119760), t189232, uint32_t(2)); }); });
(void)({ const Value t189235 = P15_80374; ({ const Value t189236[] = {({ const Value t189237 = listed({listed({Value((-7.6)), Value(2.0)}), listed({Value((-8.4)), Value(5.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-4.2)), Value(2.3)})}); ({ const Value t189238[] = {Value(function(w13169, "", 1, {R6_80379}, 2))}; invoke(t189237, NM(16), SITE(119761), t189238, uint32_t(1)); }); }), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t189235, NM(487), SITE(119762), t189236, uint32_t(2)); }); });
(void)({ const Value t189239 = P15_80374; ({ const Value t189240[] = {({ const Value t189241 = listed({listed({Value(0.2), Value(3.2)}), listed({Value(1.4), Value(3.7)}), listed({Value(2.8), Value(3.0)}), listed({Value(2.6), Value(2.6)})}); ({ const Value t189242[] = {Value(function(w13170, "", 1, {R6_80379}, 2))}; invoke(t189241, NM(16), SITE(119763), t189242, uint32_t(1)); }); }), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t189239, NM(487), SITE(119764), t189240, uint32_t(2)); }); });
(void)({ const Value t189243 = P15_80374; ({ const Value t189244[] = {({ const Value t189245 = listed({listed({Value((-5.0)), Value(1.7)}), listed({Value((-6.0)), Value(1.4)}), listed({Value(1.6), Value(1.6)}), listed({Value(2.4), Value(1.8)})}); ({ const Value t189246[] = {Value(function(w13171, "", 1, {R6_80379}, 2))}; invoke(t189245, NM(16), SITE(119765), t189246, uint32_t(1)); }); }), listed({Value(106.0), Value(114.0), Value(120.0)}), Value(false)}; invoke(t189243, NM(487), SITE(119766), t189244, uint32_t(3)); }); });
if (!truthy(up6_80378)) {
for (Walk t189247(listed({listed({Value((-1.6)), Value(0.42)}), listed({Value(4.4), Value(0.32)})})); t189247.next();) { const Value t189248 = listOf(t189247.now()); Value x_80387 = element(t189248, 0.0); Value r4_80388 = element(t189248, 1.0);
{
(void)({ const Value t189249 = P15_80374; ({ const Value t189250[] = {listed({listed({({ const Value t189251[] = {x_80387, Value(1.4)}; call(R6_80379, undefined, t189251, uint32_t(2)); }), ({ const Value t189252[] = {x_80387, r4_80388}; call(R6_80379, undefined, t189252, uint32_t(2)); })})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(Jmax(1.2, ((0.18 * num(get(P15_80374, NM(302), SITE(119767)))) * num(k_80377))))}; invoke(t189249, NM(210), SITE(119768), t189250, uint32_t(3)); }); });
(void)({ const Value t189253 = P15_80374; ({ Arr* t189254 = array(4); spread(t189254, ({ const Value t189255[] = {x_80387, r4_80388}; call(R6_80379, undefined, t189255, uint32_t(2)); })); t189254->push(Value((num(r4_80388) * num(k_80377)))); t189254->push(listed({Value(44.0), Value(44.0), Value(46.0)})); t189254->push(Value(false)); const Value t189254r = invoke(t189253, NM(349), SITE(119769), t189254->a, uint32_t(t189254->n)); keep(t189254); t189254r; }); });
}
}
}
return undefined;
}
// framing 94347
Value w13217(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80710 = c[0]; Value i_80711 = c[1]; Value T6_80712 = c[2]; 
Value P15_80713 = ({ const Value t190165[] = {K2_80710, T6_80712}; call(G.kit3_3002, undefined, t190165, uint32_t(2)); }); Value w_80714 = listed({Value(214.0), Value(176.0), Value(116.0)});
{ double h4_80715 = 0.0;
for (; (h4_80715 < 2.0); (h4_80715 = (h4_80715 + 1.0))) {
{
double a2_80716 = ((-22.0) + (h4_80715 * 24.0)); Value l_80717 = Value(array()); bool done2_80718 = ({ double t190167 = h4_80715; (t190167 == Jmod(num(get(i_80711, NM(516), SITE(120292))), 2.0)); });
if (done2_80718) {
{
(void)({ const Value t190168 = P15_80713; ({ const Value t190169[] = {Value(a2_80716), Value(0.0), Value(17.0), Value(5.8), listed({Value(212.0), Value(214.0), Value(206.0)})}; invoke(t190168, NM(488), SITE(120293), t190169, uint32_t(5)); }); });
(void)({ const Value t190170 = P15_80713; ({ const Value t190171[] = {Value((a2_80716 + 2.0)), Value(3.6), Value(4.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(1.4), Value(1.0), made(SHAPE(1565), {Value(1.0), Value(0.0), listed({Value(58.0), Value(56.0), Value(54.0)})})}; invoke(t190170, NM(495), SITE(120294), t190171, uint32_t(10)); }); });
(void)({ const Value t190172 = P15_80713; ({ const Value t190173[] = {Value((a2_80716 + 10.0)), Value(0.0), Value(5.0), Value(2.3), listed({Value(70.0), Value(62.0), Value(56.0)})}; invoke(t190172, NM(488), SITE(120295), t190173, uint32_t(5)); }); });
(void)({ const Value t190174 = P15_80713; ({ const Value t190175[] = {TX(12858), Value((a2_80716 + 5.0)), Value(1.6), Value(1.1), listed({Value(120.0), Value(150.0), Value(170.0)})}; invoke(t190174, NM(39), SITE(120296), t190175, uint32_t(5)); }); });
}
} else {
{
{ double e_80720 = 0.0;
for (; (e_80720 <= 12.0); (e_80720 = (e_80720 + 1.0))) {
(void)({ const Value t190177 = l_80717; ({ const Value t190178[] = {listed({listed({Value((a2_80716 + (e_80720 * 1.4))), Value(0.0)}), listed({Value((a2_80716 + (e_80720 * 1.4))), Value(5.8)})})}; invoke(t190177, NM(2), SITE(120297), t190178, uint32_t(1)); }); });
} }
(void)({ const Value t190179 = l_80717; ({ const Value t190180[] = {listed({listed({Value(a2_80716), Value(2.9)}), listed({Value((a2_80716 + 17.0)), Value(2.9)})}), listed({listed({Value(a2_80716), Value(5.8)}), listed({Value((a2_80716 + 17.0)), Value(5.8)})}), listed({listed({Value(a2_80716), Value(0.0)}), listed({Value((a2_80716 + 1.4)), Value(2.9)})}), listed({listed({Value((a2_80716 + 15.4)), Value(2.9)}), listed({Value((a2_80716 + 17.0)), Value(0.0)})})}; invoke(t190179, NM(2), SITE(120298), t190180, uint32_t(4)); }); });
(void)({ const Value t190181 = P15_80713; ({ const Value t190182[] = {l_80717, w_80714, Value(Jmax(1.1, (0.14 * num(get(P15_80713, NM(302), SITE(120299))))))}; invoke(t190181, NM(210), SITE(120300), t190182, uint32_t(3)); }); });
}
}
Value t_80719 = Value(array());
{ double e_80721 = 0.0;
for (; (e_80721 <= 6.0); (e_80721 = (e_80721 + 1.0))) {
(void)({ const Value t190184 = t_80719; ({ const Value t190185[] = {listed({listed({Value((a2_80716 + (e_80721 * 1.4))), Value(5.8)}), listed({Value((a2_80716 + 8.5)), Value(9.2)}), listed({Value(((a2_80716 + 17.0) - (e_80721 * 1.4))), Value(5.8)})})}; invoke(t190184, NM(2), SITE(120301), t190185, uint32_t(1)); }); });
} }
(void)({ const Value t190186 = P15_80713; ({ const Value t190187[] = {t_80719, w_80714, Value(Jmax(1.0, (0.12 * num(get(P15_80713, NM(302), SITE(120302))))))}; invoke(t190186, NM(210), SITE(120303), t190187, uint32_t(3)); }); });
}
} }
(void)({ const Value t190188 = P15_80713; ({ const Value t190189[] = {Value(28.0), Value(0.0), Value(5.0), Value(1.2), w_80714}; invoke(t190188, NM(488), SITE(120304), t190189, uint32_t(5)); }); });
(void)({ const Value t190190 = P15_80713; ({ const Value t190191[] = {Value(28.4), Value(1.2), Value(4.2), Value(0.8), w_80714}; invoke(t190190, NM(488), SITE(120305), t190191, uint32_t(5)); }); });
(void)({ const Value t190192 = P15_80713; ({ const Value t190193[] = {Value((-29.0)), Value(0.0), Value(1.2), Value(2.2), listed({Value(70.0), Value(130.0), Value(160.0)})}; invoke(t190192, NM(488), SITE(120306), t190193, uint32_t(5)); }); });
(void)({ const Value t190194[] = {K2_80710, i_80711, Value((num(get(i_80711, NM(522), SITE(120307))) - 1.0)), listed({listed({Value((-10.0)), TX(1738), element(G.PAINT_3012, 2.0)}), listed({Value(20.0), TX(1738), element(G.PAINT_3012, 0.0), Value((-1.0))})})}; call(G.cars2_3009, undefined, t190194, uint32_t(4)); });
(void)({ const Value t190195[] = {K2_80710, i_80711, Value((num(get(i_80711, NM(522), SITE(120308))) - 1.0)), listed({listed({Value(4.0), made(SHAPE(1585), {TX(1080), Value(3.0), TX(12486), Value(1.0)})}), listed({Value(9.0), made(SHAPE(1585), {TX(1080), Value(3.0), TX(12486), Value((-1.0))})}), listed({Value(26.0), made(SHAPE(1955), {TX(12859), Value(3.0), TX(12860), Value(1.0)})})})}; call(G.people3_3008, undefined, t190195, uint32_t(4)); });
return undefined;
}
// huntlodge 94605
Value w13239(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80845 = c[0]; Value i_80846 = c[1]; Value T6_80847 = c[2]; 
(void)({ const Value t190605[] = {K2_80845, i_80846, Value(function(w13240, "", 0, {K2_80845, T6_80847, i_80846}, 2))}; call(G.rooted_3011, undefined, t190605, uint32_t(3)); });
(void)({ const Value t190606[] = {K2_80845, i_80846, Value(Jmax(53.0, (num(get(i_80846, NM(522), SITE(120579))) - 5.0))), listed({listed({Value((-18.0)), TX(1738), element(G.PAINT_3012, 0.0)}), listed({Value((-11.0)), TX(186), element(G.PAINT_3012, 3.0)}), listed({Value(15.0), TX(1738), element(G.PAINT_3012, 5.0), Value((-1.0))})})}; call(G.cars2_3009, undefined, t190606, uint32_t(4)); });
return undefined;
}
// arc2 96821
Value f13486(double u_82280, double W9_82266, double vx_82268, double vy_82269) { Globals& G = *now_; 
return ({ const Value t194438[] = {Value(16.0), Value(function(w13487, "", 1, {Value(W9_82266), Value(u_82280), Value(vx_82268), Value(vy_82269)}, 2))}; call(G.ring2_3053, undefined, t194438, uint32_t(2)); });
}
// rapids 97058
Value w13504(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82422 = c[0]; Value i_82423 = c[1]; Value T6_82424 = c[2]; 
Value c2_82425 = get(K2_82422, NM(186), SITE(123106)); Value R6_82426 = ({ const Value t194742 = get(({ Value t194740 = get(K2_82422, NM(619), SITE(123107)); element(t194740, get(K2_82422, NM(620), SITE(123108))); }), NM(676), SITE(123109)); truthy(t194742) ? t194742 : get(({ Value t194741 = get(K2_82422, NM(619), SITE(123110)); element(t194741, get(K2_82422, NM(622), SITE(123111))); }), NM(676), SITE(123112)); });
if (!truthy(R6_82426)) {
return undefined;
}
Value day_2_82427 = get(get(K2_82422, NM(207), SITE(123113)), NM(502), SITE(123114)); Value foam_82428 = ({ const Value t194743 = K2_82422; ({ const Value t194744[] = {get(get(K2_82422, NM(207), SITE(123115)), NM(104), SITE(123116)), listed({Value(240.0), Value(240.0), Value(232.0)}), Value((0.3 + (0.64 * num(day_2_82427))))}; invoke(t194743, NM(480), SITE(123117), t194744, uint32_t(3)); }); });
for (Walk t194745(listed({listed({Value(150.0), Value(16.0), Value(1.0)}), listed({Value(132.0), Value(18.0), Value(1.2)}), listed({Value(116.0), Value(18.0), Value(1.4)}), listed({Value(102.0), Value(15.0), Value(1.5)}), listed({Value(90.0), Value(11.0), Value(1.3)})})); t194745.next();) { const Value t194746 = listOf(t194745.now()); Value z_82429 = element(t194746, 0.0); Value n3_82430 = element(t194746, 1.0); Value w_82431 = element(t194746, 2.0);
{
double m3_82432 = ({ Value t194747 = get(K2_82422, NM(116), SITE(123118)); (num(t194747) / num(add(z_82429, get(K2_82422, NM(517), SITE(123119))))); }); Value y_82433 = ({ const Value t194748 = K2_82422; ({ const Value t194749[] = {get(R6_82426, NM(677), SITE(123120)), z_82429}; invoke(t194748, NM(524), SITE(123121), t194749, uint32_t(2)); }); });
(void)({ const Value t194750 = c2_82425; invoke(t194750, NM(119), SITE(123122), nullptr, uint32_t(0)); });
{ Box* e_82434 = box(Value(0.0));
for (bool t194751 = false;; t194751 = true) { if (t194751) { e_82434 = box(e_82434->v); (e_82434->v = Value((num(e_82434->v) + 1.0)));
 } if (!less(e_82434->v, n3_82430, 0)) break;
{
double a2_82436 = ((num(f13505(1.0, i_82423, e_82434, z_82429)) - 0.5) * 92.0); double b_82437 = Jmax(0.0, (1.0 - (std::fabs(a2_82436) / 50.0))); double u_82438 = (0.6 + (0.4 * std::sin(({ double t194753 = ({ Value t194752 = get(K2_82422, NM(507), SITE(123123)); (num(t194752) * num(add(Value(2.2), f13505(2.0, i_82423, e_82434, z_82429)))); }); (t194753 + (num(f13505(3.0, i_82423, e_82434, z_82429)) * 9.0)); })))); double H7_82439 = ((((0.5 + (1.1 * num(f13505(4.0, i_82423, e_82434, z_82429)))) * num(w_82431)) * u_82438) * b_82437); double W9_82440 = ((2.0 + (4.0 * num(f13505(5.0, i_82423, e_82434, z_82429)))) * b_82437); Value x_82441 = ({ const Value t194754 = K2_82422; ({ const Value t194755[] = {add(get(i_82423, NM(103), SITE(123124)), Value(a2_82436)), z_82429}; invoke(t194754, NM(523), SITE(123125), t194755, uint32_t(2)); }); });
(void)({ const Value t194756 = c2_82425; ({ const Value t194757[] = {Value((num(x_82441) - (W9_82440 * m3_82432))), add(y_82433, Value(0.8))}; invoke(t194756, NM(326), SITE(123126), t194757, uint32_t(2)); }); });
(void)({ const Value t194758 = c2_82425; ({ const Value t194759[] = {Value((num(x_82441) - ((W9_82440 * 0.3) * m3_82432))), Value((num(y_82433) - ((H7_82439 * m3_82432) * 0.5))), x_82441, Value((num(y_82433) - (H7_82439 * m3_82432)))}; invoke(t194758, NM(327), SITE(123127), t194759, uint32_t(4)); }); });
(void)({ const Value t194760 = c2_82425; ({ const Value t194761[] = {add(x_82441, Value(((W9_82440 * 0.24) * m3_82432))), Value((num(y_82433) - ((H7_82439 * m3_82432) * 0.4))), add(x_82441, Value((W9_82440 * m3_82432))), add(y_82433, Value(0.8))}; invoke(t194760, NM(327), SITE(123128), t194761, uint32_t(4)); }); });
}
} }
(void)({ const Value t194764 = ({ const Value t194762 = K2_82422; ({ const Value t194763[] = {foam_82428, Value(0.8)}; invoke(t194762, NM(479), SITE(123129), t194763, uint32_t(2)); }); }); set(c2_82425, NM(27), t194764, SITE(123130)); t194764; });
(void)({ const Value t194765 = c2_82425; invoke(t194765, NM(204), SITE(123131), nullptr, uint32_t(0)); });
if (less(z_82429, Value(100.0), 1)) {
{ Box* e_82443 = box(Value(0.0));
for (bool t194766 = false;; t194766 = true) { if (t194766) { e_82443 = box(e_82443->v); (e_82443->v = Value((num(e_82443->v) + 1.0)));
 } if (!less(e_82443->v, Value(5.0), 0)) break;
{
Value x_82445 = ({ const Value t194767 = K2_82422; ({ const Value t194768[] = {({ Value t194769 = get(i_82423, NM(103), SITE(123132)); add(t194769, Value(((num(f13506(1.0, i_82423, e_82443, z_82429)) - 0.5) * 80.0))); }), z_82429}; invoke(t194767, NM(523), SITE(123133), t194768, uint32_t(2)); }); }); double r4_82446 = ((0.8 + (1.6 * num(f13506(2.0, i_82423, e_82443, z_82429)))) * m3_82432);
(void)({ const Value t194770 = c2_82425; invoke(t194770, NM(119), SITE(123134), nullptr, uint32_t(0)); });
(void)({ const Value t194771 = c2_82425; ({ const Value t194772[] = {Value((num(x_82445) - (r4_82446 * 1.4))), add(y_82433, Value(1.0))}; invoke(t194771, NM(326), SITE(123135), t194772, uint32_t(2)); }); });
(void)({ const Value t194773 = c2_82425; ({ const Value t194774[] = {Value((num(x_82445) - r4_82446)), Value((num(y_82433) - (r4_82446 * 0.7)))}; invoke(t194773, NM(276), SITE(123136), t194774, uint32_t(2)); }); });
(void)({ const Value t194775 = c2_82425; ({ const Value t194776[] = {add(x_82445, Value((r4_82446 * 0.2))), Value((num(y_82433) - r4_82446))}; invoke(t194775, NM(276), SITE(123137), t194776, uint32_t(2)); }); });
(void)({ const Value t194777 = c2_82425; ({ const Value t194778[] = {add(x_82445, Value((r4_82446 * 1.2))), Value((num(y_82433) - (r4_82446 * 0.5)))}; invoke(t194777, NM(276), SITE(123138), t194778, uint32_t(2)); }); });
(void)({ const Value t194779 = c2_82425; ({ const Value t194780[] = {add(x_82445, Value((r4_82446 * 1.5))), add(y_82433, Value(1.0))}; invoke(t194779, NM(276), SITE(123139), t194780, uint32_t(2)); }); });
(void)({ const Value t194781 = c2_82425; invoke(t194781, NM(277), SITE(123140), nullptr, uint32_t(0)); });
(void)({ const Value t194788 = ({ const Value t194782 = K2_82422; ({ const Value t194783[] = {({ const Value t194784 = K2_82422; ({ const Value t194785[] = {z_82429, ({ const Value t194786 = get(K2_82422, NM(207), SITE(123141)); ({ const Value t194787[] = {listed({Value(84.0), Value(62.0), Value(54.0)})}; invoke(t194786, NM(193), SITE(123142), t194787, uint32_t(1)); }); })}; invoke(t194784, NM(372), SITE(123143), t194785, uint32_t(2)); }); })}; invoke(t194782, NM(479), SITE(123144), t194783, uint32_t(1)); }); }); set(c2_82425, NM(27), t194788, SITE(123145)); t194788; });
(void)({ const Value t194789 = c2_82425; invoke(t194789, NM(204), SITE(123146), nullptr, uint32_t(0)); });
}
} }
}
{ double e_82448 = 0.0;
for (; (e_82448 < 4.0); (e_82448 = (e_82448 + 1.0))) {
{
Value u_82449 = ({ Value t194791 = get(K2_82422, NM(507), SITE(123147)); f379(t194791, 0.5, e_82448, Value(4.0), undefined); }); Value h4_82450 = ({ const Value t194792[] = {get(i_82423, NM(516), SITE(123148)), Value(e_82448), z_82429}; call(G.hash_268, undefined, t194792, uint32_t(3)); });
(void)({ Value t194797 = ({ const Value t194793 = K2_82422; ({ const Value t194794[] = {({ Value t194796 = ({ Value t194795 = get(i_82423, NM(103), SITE(123149)); add(t194795, Value(((num(h4_82450) - 0.5) * 60.0))); }); add(t194796, Value((num(u_82449) * 4.0))); }), z_82429}; invoke(t194793, NM(523), SITE(123150), t194794, uint32_t(2)); }); }); double t194798 = (num(y_82433) - ((1.0 + (num(u_82449) * 1.6)) * m3_82432)); double t194799 = ((0.6 + (1.2 * num(u_82449))) * m3_82432); double t194800 = (0.22 * (1.0 - num(u_82449))); f417(c2_82425, t194797, Value(t194798), t194799, foam_82428, Value(t194800), Value(e_82448)); });
}
} }
}
}
return undefined;
}
// camel 98028
Value w13576(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195238[] = {Value(6.0), G.camel_3088}; call(G.set6_3077, undefined, t195238, uint32_t(2)); });
}
// lamp4 98049
Value w13600(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82811 = c[0]; Value t195267 = c[1]; if (t195267.undef()) t195267 = Value(0.0); Value s2_82812 = t195267; 
return ({ const Value t195268 = get(K2_82811, NM(207), SITE(123326)); ({ const Value t195269[] = {({ const Value t195270[] = {s2_82812, Value(772.0)}; call(G.hash_268, undefined, t195270, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t195268, NM(220), SITE(123327), t195269, uint32_t(4)); }); });
}
// footballkids 98694
Value w13693(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83239 = c[0]; Value q2_83240 = c[1]; Value T6_83241 = c[2]; 
double n3_83242 = 5.0; double u_83243 = ({ double t196180 = (num(get(K2_83239, NM(507), SITE(123865))) * 0.32); (t196180 + (num(({ const Value t196178 = T6_83241; ({ const Value t196179[] = {Value(1.0)}; invoke(t196178, NM(61), SITE(123866), t196179, uint32_t(1)); }); })) * 9.0)); }); double bx4_83244 = (6.0 * num(({ const Value t196181[] = {get(q2_83240, NM(532), SITE(123867)), Value(4.0), Value(u_83243)}; call(G.noise_269, undefined, t196181, uint32_t(3)); }))); bool dirt2_83245 = less(get(get(K2_83239, NM(504), SITE(123868)), NM(729), SITE(123869)), Value(0.2), 0);
{ double j_83248 = 0.0;
for (; (j_83248 < n3_83242); (j_83248 = (j_83248 + 1.0))) {
{
Value X_83249 = ({ Value t196187 = ({ Value t196184 = ({ Value t196183 = get(q2_83240, NM(103), SITE(123870)); add(t196183, Value((bx4_83244 * (0.5 + (0.1 * j_83248))))); }); add(t196184, Value(((j_83248 - 2.0) * 2.1))); }); add(t196187, Value((num(({ const Value t196185[] = {({ Value t196186 = get(q2_83240, NM(532), SITE(123871)); add(t196186, Value(j_83248)); }), Value(6.0), Value((u_83243 * 1.6))}; call(G.noise_269, undefined, t196185, uint32_t(3)); })) * 1.6))); }); double dir_83250 = (less(X_83249, add(get(q2_83240, NM(103), SITE(123872)), Value(bx4_83244)), 0) ? 1.0 : (-1.0));
(void)({ const Value t196188 = K2_83239; ({ const Value t196189[] = {X_83249, ({ Value t196190 = get(q2_83240, NM(522), SITE(123873)); add(t196190, Value(((Jmod(j_83248, 3.0) - 1.0) * 0.9))); }), ({ Obj* t196191 = object(4); copyInto(t196191, ({ const Value t196192 = K2_83239; ({ const Value t196193[] = {({ Value t196194 = get(q2_83240, NM(532), SITE(123874)); add(t196194, Value(j_83248)); })}; invoke(t196192, NM(578), SITE(123875), t196193, uint32_t(1)); }); })); t196191->put(NM(152), Value((0.7 + (0.1 * Jmod(j_83248, 2.0))))); t196191->put(NM(370), Value(dir_83250)); t196191->put(NM(784), Value(({ double t196195 = (num(get(K2_83239, NM(507), SITE(123876))) * 8.0); (t196195 + (j_83248 * 2.0)); }))); Value{t196191}; })}; invoke(t196188, NM(579), SITE(123877), t196189, uint32_t(3)); }); });
}
} }
double h4_83246 = (std::fabs(num(({ const Value t196196[] = {get(q2_83240, NM(532), SITE(123878)), Value(8.0), Value((u_83243 * 4.0))}; call(G.noise_269, undefined, t196196, uint32_t(3)); }))) * 1.4); Value P15_83247 = ({ const Value t196197[] = {K2_83239, add(get(q2_83240, NM(103), SITE(123879)), Value(bx4_83244)), get(q2_83240, NM(522), SITE(123880)), get(T6_83241, NM(190), SITE(123881))}; call(G.spot_3115, undefined, t196197, uint32_t(4)); });
(void)({ const Value t196198 = P15_83247; ({ const Value t196199[] = {Value(0.0), Value((0.12 + h4_83246)), Value(0.13), ({ const Value t196200 = T6_83241; ({ const Value t196201[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t196200, NM(204), SITE(123882), t196201, uint32_t(1)); }); }), Value(true)}; invoke(t196198, NM(349), SITE(123883), t196199, uint32_t(5)); }); });
if (dirt2_83245) {
(void)({ const Value t196202 = K2_83239; ({ const Value t196203[] = {add(get(q2_83240, NM(103), SITE(123884)), Value(bx4_83244)), Value(function(w13694, "", 1, {K2_83239, q2_83240}, 2)), get(q2_83240, NM(522), SITE(123885)), Value(1.0), Value(4.0), Value(3.0), Value(0.5), Value(0.2), Value(1.4)}; invoke(t196202, NM(915), SITE(123886), t196203, uint32_t(9)); }); });
}
(void)({ const Value t196204 = P15_83247; ({ const Value t196205[] = {listed({listed({listed({Value(7.5), Value(0.0)}), listed({Value(7.5), Value(1.6)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.6)})}), listed({listed({Value(7.4), Value(1.6)}), listed({Value(9.1), Value(1.62)})})}), ({ const Value t196206 = T6_83241; ({ const Value t196207[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; invoke(t196206, NM(204), SITE(123887), t196207, uint32_t(1)); }); }), Value(1.4)}; invoke(t196204, NM(210), SITE(123888), t196205, uint32_t(3)); }); });
return undefined;
}
// pumpWheel 98959
Value w13724(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83406 = c[0]; Value P15_83407 = c[1]; Value mat5_83408 = c[2]; Value x_83409 = c[3]; Value t196674 = c[4]; if (t196674.undef()) t196674 = Value(8.4); Value h4_83410 = t196674; 
Value steel_83411 = ({ const Value t196675[] = {listed({Value(146.0), Value(148.0), Value(144.0)})}; call(mat5_83408, undefined, t196675, uint32_t(1)); });
(void)({ const Value t196676 = P15_83407; ({ const Value t196677[] = {listed({listed({listed({Value((num(x_83409) - 1.2)), Value(0.0)}), listed({x_83409, h4_83410})}), listed({listed({add(x_83409, Value(1.2)), Value(0.0)}), listed({x_83409, h4_83410})}), listed({listed({Value((num(x_83409) - 0.85)), Value((num(h4_83410) * 0.3))}), listed({add(x_83409, Value(0.85)), Value((num(h4_83410) * 0.3))})}), listed({listed({Value((num(x_83409) - 0.55)), Value((num(h4_83410) * 0.56))}), listed({add(x_83409, Value(0.55)), Value((num(h4_83410) * 0.56))})}), listed({listed({Value((num(x_83409) - 1.15)), Value(0.1)}), listed({add(x_83409, Value(0.8)), Value((num(h4_83410) * 0.3))})}), listed({listed({add(x_83409, Value(0.85)), Value((num(h4_83410) * 0.3))}), listed({Value((num(x_83409) - 0.55)), Value((num(h4_83410) * 0.56))})})}), steel_83411, Value(Jmax(1.0, (0.11 * num(get(P15_83407, NM(302), SITE(124195))))))}; invoke(t196676, NM(210), SITE(124196), t196677, uint32_t(3)); }); });
(void)({ const Value t196678 = P15_83407; ({ const Value t196679[] = {listed({listed({Value((num(x_83409) - 1.2)), add(h4_83410, Value(0.1))}), listed({Value((num(x_83409) - 3.1)), add(h4_83410, Value(0.8))}), listed({Value((num(x_83409) - 3.1)), Value((num(h4_83410) - 0.5))})}), steel_83411}; invoke(t196678, NM(487), SITE(124197), t196679, uint32_t(2)); }); });
(void)({ const Value t196680[] = {K2_83406, P15_83407, x_83409, add(h4_83410, Value(0.1)), Value(1.7), Value(14.0), steel_83411}; call(G.wheel5_3143, undefined, t196680, uint32_t(7)); });
return undefined;
}
// function 99377
Value w13776(const Call& c) { (void)c;   const Value P15_83693 = c.fn->held_()[0]; const Value wood5_83688 = c.fn->held_()[1]; const Value T6_83687 = c.fn->held_()[2]; Box* e_83692 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
(void)({ const Value t197624 = P15_83693; ({ const Value t197625[] = {Value((-1.9)), Value(0.6), Value(3.8), Value(0.12), wood5_83688}; invoke(t197624, NM(488), SITE(124872), t197625, uint32_t(5)); }); });
{ double q2_83698 = 0.0;
for (; (q2_83698 < 6.0); (q2_83698 = (q2_83698 + 1.0))) {
{
Value c2_83699 = ({ const Value t197627 = T6_83687; ({ const Value t197628[] = {({ Value t197630 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(214.0), Value(66.0), Value(52.0)}), listed({Value(238.0), Value(204.0), Value(74.0)}), listed({Value(129.0), Value(154.0), Value(92.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(92.0), Value(64.0)})}); element(t197630, Jmod(num(({ double t197629 = q2_83698; add(Value(t197629), e_83692->v); })), 6.0)); })}; invoke(t197627, NM(484), SITE(124873), t197628, uint32_t(1)); }); });
(void)({ const Value t197631 = P15_83693; ({ const Value t197632[] = {listed({listed({Value(((-1.8) + (q2_83698 * 0.62))), Value(0.72)}), listed({Value(((-1.62) + (q2_83698 * 0.62))), Value(1.0)}), listed({Value(((-1.4) + (q2_83698 * 0.62))), Value(1.0)}), listed({Value(((-1.24) + (q2_83698 * 0.62))), Value(0.72)})}), c2_83699, Value(less(get(P15_83693, NM(302), SITE(124874)), Value(7.0), 1))}; invoke(t197631, NM(487), SITE(124875), t197632, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 100590
Value w13887(const Call& c) { (void)c;   const Value P15_84181 = c.fn->held_()[0]; const Value mat5_84182 = c.fn->held_()[1];   
{ double e_84191 = 0.0;
for (; (e_84191 < 3.0); (e_84191 = (e_84191 + 1.0))) {
(void)({ const Value t199141 = P15_84181; ({ const Value t199142[] = {listed({listed({Value((2.1 + (e_84191 * 0.06))), Value((0.2 * e_84191))}), listed({Value((1.9 + (e_84191 * 0.06))), Value(((0.2 * e_84191) + 0.24))}), listed({Value((2.7 + (e_84191 * 0.06))), Value(((0.2 * e_84191) + 0.24))}), listed({Value((2.5 + (e_84191 * 0.06))), Value((0.2 * e_84191))})}), ({ const Value t199143[] = {listed({Value(222.0), Value(178.0), Value(104.0)})}; call(mat5_84182, undefined, t199143, uint32_t(1)); })}; invoke(t199141, NM(487), SITE(125832), t199142, uint32_t(2)); }); });
} }
return undefined;
}
// glow3 100965
Value w13932(const Call& c) { (void)c;     Value K2_84344 = c[0]; Value x_84345 = c[1]; Value y_84346 = c[2]; Value r4_84347 = c[3]; Value col_84348 = c[4]; Value a2_84349 = c[5]; 
if ((less(a2_84349, Value(0.02), 0) || less(r4_84347, Value(1.0), 0))) {
return undefined;
}
const Value t199564 = K2_84344; needObject(t199564); Value c2_84350 = get(t199564, NM(186), SITE(126086)); Value g_84351 = ({ const Value t199565 = c2_84350; ({ const Value t199566[] = {x_84345, y_84346, Value(0.0), x_84345, y_84346, r4_84347}; invoke(t199565, NM(44), SITE(126087), t199566, uint32_t(6)); }); });
(void)({ const Value t199567 = g_84351; ({ const Value t199568[] = {Value(0.0), ({ const Value t199569 = K2_84344; ({ const Value t199570[] = {col_84348, a2_84349}; invoke(t199569, NM(479), SITE(126088), t199570, uint32_t(2)); }); })}; invoke(t199567, NM(45), SITE(126089), t199568, uint32_t(2)); }); });
(void)({ const Value t199571 = g_84351; ({ const Value t199572[] = {Value(0.4), ({ const Value t199573 = K2_84344; ({ const Value t199574[] = {col_84348, Value((num(a2_84349) * 0.34))}; invoke(t199573, NM(479), SITE(126090), t199574, uint32_t(2)); }); })}; invoke(t199571, NM(45), SITE(126091), t199572, uint32_t(2)); }); });
(void)({ const Value t199575 = g_84351; ({ const Value t199576[] = {Value(1.0), ({ const Value t199577 = K2_84344; ({ const Value t199578[] = {col_84348, Value(0.0)}; invoke(t199577, NM(479), SITE(126092), t199578, uint32_t(2)); }); })}; invoke(t199575, NM(45), SITE(126093), t199576, uint32_t(2)); }); });
(void)({ const Value t199579 = g_84351; set(c2_84350, NM(27), t199579, SITE(126094)); t199579; });
(void)({ const Value t199580 = c2_84350; ({ const Value t199581[] = {Value((num(x_84345) - num(r4_84347))), Value((num(y_84346) - num(r4_84347))), Value((num(r4_84347) * 2.0)), Value((num(r4_84347) * 2.0))}; invoke(t199580, NM(46), SITE(126095), t199581, uint32_t(4)); }); });
return undefined;
}
// chir 101264
Value w13982(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t200011[] = {Value(6.0), ({ const Value t200012[] = {G.chir_3224}; call(G.mid3_3228, undefined, t200012, uint32_t(1)); })}; call(G.set7_3205, undefined, t200011, uint32_t(2)); });
}
// w 102067
double f14017(Value v_84793, double full_84753) { 
return (({ double t200375 = ({ double t200374 = (1.3 + (1.5 * num(v_84793))); (t200374 + (less(v_84793, Value(0.36), 1) ? 0.7 : 0.0)); }); (t200375 + (less(v_84793, Value(0.7), 1) ? 0.9 : 0.0)); }) * full_84753);
}
// noodles 102754
Value w14065(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85279 = c[0]; Value q2_85280 = c[1]; Value T6_85281 = c[2]; 
const Value t201952 = T6_85281; needObject(t201952); Value r4_85282 = get(t201952, NM(61), SITE(127481)); Value m3_85283 = get(t201952, NM(302), SITE(127482)); Value P15_85284 = ({ const Value t201953[] = {K2_85279, get(T6_85281, NM(7), SITE(127483)), get(T6_85281, NM(8), SITE(127484)), m3_85283, get(T6_85281, NM(190), SITE(127485))}; call(G.pen5_3198, undefined, t201953, uint32_t(5)); }); Value f3_85285 = get(T6_85281, NM(204), SITE(127486)); const Value t201954 = K2_85279; needObject(t201954); Value c2_85286 = get(t201954, NM(186), SITE(127487)); Value L5_85287 = get(t201954, NM(207), SITE(127488)); Value time_85288 = get(t201954, NM(507), SITE(127489)); bool red_85289 = less(({ const Value t201955[] = {Value(1.0)}; call(r4_85282, undefined, t201955, uint32_t(1)); }), Value(0.5), 0); Value st6_85290 = ({ const Value t201956[] = {(red_85289 ? listed({Value(186.0), Value(58.0), Value(48.0)}) : listed({Value(66.0), Value(116.0), Value(168.0)}))}; call(f3_85285, undefined, t201956, uint32_t(1)); });
(void)({ const Value t201957 = T6_85281; ({ const Value t201958[] = {get(T6_85281, NM(7), SITE(127490)), get(T6_85281, NM(8), SITE(127491)), Value(3.0)}; invoke(t201957, NM(239), SITE(127492), t201958, uint32_t(3)); }); });
(void)({ const double t201959 = 0.9; set(c2_85286, NM(290), Value(t201959), SITE(127493)); t201959; });
(void)({ const Value t201960 = P15_85284; ({ const Value t201961[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.5)})})}), ({ const Value t201962[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; call(f3_85285, undefined, t201962, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_85283))))}; invoke(t201960, NM(210), SITE(127494), t201961, uint32_t(3)); }); });
(void)({ const Value t201963[] = {K2_85279, P15_85284, Value((-2.8)), Value(3.0), Value(2.35), ({ const Value t201964[] = {({ Value t201966 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(214.0), Value(170.0), Value(80.0)}), listed({Value(98.0), Value(126.0), Value(91.0)})}); element(t201966, double(i32((num(({ const Value t201965[] = {Value(2.0)}; call(r4_85282, undefined, t201965, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(f3_85285, undefined, t201964, uint32_t(1)); })}; call(G.tarp2_3262, undefined, t201963, uint32_t(6)); });
(void)({ const Value t201967 = P15_85284; ({ const Value t201968[] = {Value((-2.3)), Value(0.0), Value(2.0), Value(0.85), ({ const Value t201969[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_85285, undefined, t201969, uint32_t(1)); })}; invoke(t201967, NM(488), SITE(127495), t201968, uint32_t(5)); }); });
(void)({ const Value t201970 = P15_85284; ({ const Value t201971[] = {Value((-2.3)), Value(0.85), Value(2.0), Value(0.55), ({ const Value t201972 = K2_85279; ({ const Value t201973[] = {({ const Value t201974 = K2_85279; ({ const Value t201975[] = {({ const Value t201976 = L5_85287; ({ const Value t201977[] = {listed({Value(150.0), Value(170.0), Value(176.0)})}; invoke(t201976, NM(193), SITE(127496), t201977, uint32_t(1)); }); }), G.WARM15_3189, Value((0.6 * num(get(L5_85287, NM(65), SITE(127497)))))}; invoke(t201974, NM(480), SITE(127498), t201975, uint32_t(3)); }); }), Value(0.6)}; invoke(t201972, NM(479), SITE(127499), t201973, uint32_t(2)); }); })}; invoke(t201970, NM(488), SITE(127500), t201971, uint32_t(5)); }); });
Value sells_85291 = ({ const Value t201979 = ({ const Value t201978[] = {get(K2_85279, NM(515), SITE(127501)), get(q2_85280, NM(103), SITE(127502)), TX(1276)}; call(G.wordAt_1196, undefined, t201978, uint32_t(3)); }); truthy(t201979) ? t201979 : TX(13127); });
(void)({ const Value t201980 = P15_85284; ({ const Value t201981[] = {sells_85291, Value((-1.3)), Value(0.3), ({ const Value t201982[] = {sells_85291, Value(1.8), Value(0.38)}; call(G.fitOf_1205, undefined, t201982, uint32_t(3)); }), ({ const Value t201983 = K2_85279; ({ const Value t201984[] = {({ const Value t201985 = L5_85287; ({ const Value t201986[] = {listed({Value(176.0), Value(50.0), Value(40.0)})}; invoke(t201985, NM(193), SITE(127503), t201986, uint32_t(1)); }); })}; invoke(t201983, NM(479), SITE(127504), t201984, uint32_t(1)); }); })}; invoke(t201980, NM(39), SITE(127505), t201981, uint32_t(5)); }); });
(void)({ const Value t201987 = P15_85284; ({ const Value t201988[] = {listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.3)}), listed({Value((-1.3)), Value(1.3)}), listed({Value((-1.3)), Value(0.9)})}), ({ const Value t201989[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(f3_85285, undefined, t201989, uint32_t(1)); })}; invoke(t201987, NM(722), SITE(127506), t201988, uint32_t(2)); }); });
{ double e_85294 = 0.0;
for (; (e_85294 < 5.0); (e_85294 = (e_85294 + 1.0))) {
{
Value u_85295 = f379(time_85288, 0.22, e_85294, Value(5.0), undefined);
(void)({ Value t201998 = ({ const Value t201991 = P15_85284; ({ const Value t201992[] = {Value(((-1.65) + (0.3 * std::sin(({ double t201993 = (num(u_85295) * 5.0); (t201993 + e_85294); })))))}; invoke(t201991, NM(481), SITE(127507), t201992, uint32_t(1)); }); }); Value t201999 = ({ const Value t201994 = P15_85284; ({ const Value t201995[] = {Value((1.4 + (num(u_85295) * 1.7)))}; invoke(t201994, NM(485), SITE(127508), t201995, uint32_t(1)); }); }); double t202000 = ((0.14 + (num(u_85295) * 0.5)) * num(m3_85283)); Value t202001 = ({ const Value t201996 = K2_85279; ({ const Value t201997[] = {get(L5_85287, NM(506), SITE(127509)), G.WHITE14_3188, Value(0.35)}; invoke(t201996, NM(480), SITE(127510), t201997, uint32_t(3)); }); }); double t202002 = (0.34 * (1.0 - num(u_85295))); f417(c2_85286, t201998, t201999, t202000, t202001, Value(t202002), Value(e_85294)); });
}
} }
(void)({ const Value t202003 = K2_85279; ({ const Value t202004[] = {Value((num(get(q2_85280, NM(103), SITE(127511))) - 0.75)), add(get(q2_85280, NM(522), SITE(127512)), Value(0.3)), ({ Obj* t202005 = object(3); copyInto(t202005, ({ const Value t202006 = K2_85279; ({ const Value t202007[] = {get(q2_85280, NM(532), SITE(127513))}; invoke(t202006, NM(578), SITE(127514), t202007, uint32_t(1)); }); })); t202005->put(NM(361), TX(1080)); t202005->put(NM(370), Value((-1.0))); Value{t202005}; })}; invoke(t202003, NM(579), SITE(127515), t202004, uint32_t(3)); }); });
double h4_85292 = Jmod((Jmod(num(get(get(K2_85279, NM(268), SITE(127516)), NM(174), SITE(127517))), 24.0) + 24.0), 24.0); bool eats_85293 = ((h4_85292 > 5.2) && (h4_85292 < 23.5));
for (Walk t202008(listed({Value(1.1), Value(3.1)})); t202008.next();) { Value a2_85296 = t202008.now();
{
(void)({ const Value t202009 = P15_85284; ({ const Value t202010[] = {Value((num(a2_85296) - 0.4)), Value(0.42), Value(0.8), Value(0.06), st6_85290}; invoke(t202009, NM(488), SITE(127518), t202010, uint32_t(5)); }); });
(void)({ const Value t202011 = P15_85284; ({ const Value t202012[] = {listed({listed({listed({Value((num(a2_85296) - 0.33)), Value(0.0)}), listed({Value((num(a2_85296) - 0.33)), Value(0.42)})}), listed({listed({add(a2_85296, Value(0.33)), Value(0.0)}), listed({add(a2_85296, Value(0.33)), Value(0.42)})})}), st6_85290, Value(Jmax(1.0, (0.06 * num(m3_85283))))}; invoke(t202011, NM(210), SITE(127519), t202012, uint32_t(3)); }); });
(void)({ const Value t202013 = P15_85284; ({ const Value t202014[] = {Value((num(a2_85296) - 0.1)), Value(0.52), Value(0.08), ({ const Value t202015[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_85285, undefined, t202015, uint32_t(1)); }), Value(false)}; invoke(t202013, NM(349), SITE(127520), t202014, uint32_t(5)); }); });
for (Walk t202016(listed({Value((-0.72)), Value(0.72)})); t202016.next();) { Value d_85297 = t202016.now();
{
(void)({ const Value t202017[] = {P15_85284, add(a2_85296, d_85297), st6_85290}; call(G.stool_3263, undefined, t202017, uint32_t(3)); });
if ((eats_85293 && less(({ const Value t202018[] = {get(q2_85280, NM(532), SITE(127521)), Value(double(i32((num(a2_85296) * 9.0)) | i32(0.0))), Value((less(d_85297, Value(0.0), 1) ? 1.0 : 0.0))}; call(G.hash_268, undefined, t202018, uint32_t(3)); }), Value(0.72), 0))) {
(void)({ const Value t202019 = K2_85279; ({ const Value t202020[] = {({ Value t202021 = add(get(q2_85280, NM(103), SITE(127522)), a2_85296); add(t202021, Value((num(d_85297) * 1.08))); }), Value((num(get(q2_85280, NM(522), SITE(127523))) - 0.1)), ({ Obj* t202022 = object(4); copyInto(t202022, ({ const Value t202023 = K2_85279; ({ const Value t202024[] = {Value(double(i32(num(({ Value t202026 = ({ Value t202025 = get(q2_85280, NM(532), SITE(127524)); add(t202025, Value((num(a2_85296) * 5.0))); }); add(t202026, Value((num(d_85297) * 3.0))); }))) | i32(0.0)))}; invoke(t202023, NM(578), SITE(127525), t202024, uint32_t(1)); }); })); t202022->put(NM(361), TX(1324)); t202022->put(NM(370), Value((less(d_85297, Value(0.0), 0) ? 1.0 : (-1.0)))); t202022->put(NM(152), Value(0.86)); Value{t202022}; })}; invoke(t202019, NM(579), SITE(127526), t202020, uint32_t(3)); }); });
}
}
}
}
}
if (less(get(L5_85287, NM(65), SITE(127527)), Value(0.01), 1)) {
{
(void)({ const Value t202027[] = {K2_85279, P15_85284, listed({listed({Value((-1.3)), Value(2.15)}), listed({Value(1.9), Value(2.5)})}), G.WARM15_3189, Value(1.0), Value(2.6)}; call(G.lampRow_3258, undefined, t202027, uint32_t(6)); });
(void)({ const Value t202028 = P15_85284; ({ const Value t202029[] = {listed({listed({listed({Value((-0.2)), Value(2.5)}), listed({Value(4.4), Value(2.6)})})}), get(T6_85281, NM(190), SITE(127528)), Value(0.7)}; invoke(t202028, NM(210), SITE(127529), t202029, uint32_t(3)); }); });
}
}
return undefined;
}
// monkeys 103093
Value w14091(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85546 = c[0]; Value q2_85547 = c[1]; Value T6_85548 = c[2]; 
double n3_85549 = (3.0 + double(i32((num(({ const Value t202694 = T6_85548; ({ const Value t202695[] = {Value(1.0)}; invoke(t202694, NM(61), SITE(128024), t202695, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_85550 = 0.0;
for (; (j_85550 < n3_85549); (j_85550 = (j_85550 + 1.0))) {
{
bool go4_85551 = less(({ const Value t202697 = T6_85548; ({ const Value t202698[] = {Value((3.0 + j_85550))}; invoke(t202697, NM(61), SITE(128025), t202698, uint32_t(1)); }); }), Value(0.35), 0); double u_85552 = ({ double t202699 = (num(get(K2_85546, NM(507), SITE(128026))) * 0.3); (t202699 + (j_85550 * 2.0)); }); Value X_85553 = add(({ Value t202700 = get(q2_85547, NM(103), SITE(128027)); add(t202700, Value(((j_85550 - (n3_85549 / 2.0)) * 1.5))); }), Value((go4_85551 ? (std::sin(u_85552) * 3.0) : 0.0)));
(void)({ const Value t202701 = K2_85546; ({ const Value t202702[] = {(go4_85551 ? TX(1495) : TX(1036)), X_85553, get(q2_85547, NM(522), SITE(128028)), made(SHAPE(2089), {Value((go4_85551 ? ((std::cos(u_85552) > 0.0) ? 1.0 : (-1.0)) : (truthy(double(i32(j_85550) & i32(1.0))) ? (-1.0) : 1.0))), (go4_85551 ? Value(((((std::sin(u_85552) * 3.0) * ((std::cos(u_85552) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t202704 = (num(({ const Value t202703 = get(q2_85547, NM(532), SITE(128029)); truthy(t202703) ? t202703 : Value(1.0); })) * 7.0); (t202704 + j_85550); })), (go4_85551 ? Value(0.0) : ({ const Value t202705[] = {Value(std::sin(({ double t202706 = (num(get(K2_85546, NM(507), SITE(128030))) * 0.17); (t202706 + (j_85550 * 2.0)); }))), Value(0.3), Value(0.5)}; call(G.ease_267, undefined, t202705, uint32_t(3)); })), ({ Value t202707 = listed({TX(13156), TX(13157), TX(13158)}); element(t202707, Jmod(j_85550, 3.0)); }), TX(13159), Value(({ double t202708 = (num(get(K2_85546, NM(507), SITE(128031))) * 1.5); (t202708 + j_85550); }))})}; invoke(t202701, NM(1161), SITE(128032), t202702, uint32_t(4)); }); });
}
} }
(void)({ const Value t202710 = ({ const Value t202709[] = {K2_85546, get(T6_85548, NM(7), SITE(128033)), get(T6_85548, NM(8), SITE(128034)), get(T6_85548, NM(302), SITE(128035)), get(T6_85548, NM(190), SITE(128036))}; call(G.pen5_3198, undefined, t202709, uint32_t(5)); }); ({ const Value t202711[] = {listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.3), Value(0.3)}), listed({Value(2.6), Value(0.24)}), listed({Value(2.86), Value(0.32)}), listed({Value(2.8), Value(0.0)})}), ({ const Value t202712 = T6_85548; ({ const Value t202713[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t202712, NM(204), SITE(128037), t202713, uint32_t(1)); }); })}; invoke(t202710, NM(487), SITE(128038), t202711, uint32_t(2)); }); });
return undefined;
}
// barber 103230
Value w14101(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85644 = c[0]; Value q2_85645 = c[1]; Value T6_85646 = c[2]; 
Value P15_85647 = ({ const Value t202942[] = {K2_85644, get(T6_85646, NM(7), SITE(128218)), get(T6_85646, NM(8), SITE(128219)), get(T6_85646, NM(302), SITE(128220)), get(T6_85646, NM(190), SITE(128221))}; call(G.pen5_3198, undefined, t202942, uint32_t(5)); }); Value f3_85648 = get(T6_85646, NM(204), SITE(128222));
(void)({ const Value t202943 = P15_85647; ({ const Value t202944[] = {Value((-1.6)), Value(0.0), Value(3.4), Value(2.3), ({ const Value t202945[] = {listed({Value(206.0), Value(182.0), Value(132.0)})}; call(f3_85648, undefined, t202945, uint32_t(1)); })}; invoke(t202943, NM(488), SITE(128223), t202944, uint32_t(5)); }); });
(void)({ const Value t202946 = P15_85647; ({ const Value t202947[] = {Value(0.9), Value(1.1), Value(0.5), Value(0.7), ({ const Value t202948 = K2_85644; ({ const Value t202949[] = {({ const Value t202950 = K2_85644; ({ const Value t202951[] = {get(get(K2_85644, NM(207), SITE(128224)), NM(506), SITE(128225)), G.WHITE14_3188, Value(0.3)}; invoke(t202950, NM(480), SITE(128226), t202951, uint32_t(3)); }); })}; invoke(t202948, NM(479), SITE(128227), t202949, uint32_t(1)); }); })}; invoke(t202946, NM(488), SITE(128228), t202947, uint32_t(5)); }); });
(void)({ const Value t202952[] = {K2_85644, P15_85647, Value((-1.9)), Value(4.0), Value(2.5), ({ const Value t202953[] = {listed({Value(80.0), Value(124.0), Value(150.0)})}; call(f3_85648, undefined, t202953, uint32_t(1)); })}; call(G.tarp2_3262, undefined, t202952, uint32_t(6)); });
(void)({ const Value t202954 = P15_85647; ({ const Value t202955[] = {Value((-0.3)), Value(0.0), Value(0.6), Value(0.5), ({ const Value t202956[] = {listed({Value(120.0), Value(60.0), Value(50.0)})}; call(f3_85648, undefined, t202956, uint32_t(1)); })}; invoke(t202954, NM(488), SITE(128229), t202955, uint32_t(5)); }); });
(void)({ const Value t202957 = K2_85644; ({ const Value t202958[] = {get(q2_85645, NM(103), SITE(128230)), get(q2_85645, NM(522), SITE(128231)), ({ Obj* t202959 = object(4); copyInto(t202959, ({ const Value t202960 = K2_85644; ({ const Value t202961[] = {get(q2_85645, NM(532), SITE(128232))}; invoke(t202960, NM(578), SITE(128233), t202961, uint32_t(1)); }); })); t202959->put(NM(361), TX(1324)); t202959->put(NM(370), Value(1.0)); t202959->put(NM(588), TX(13167)); Value{t202959}; })}; invoke(t202957, NM(579), SITE(128234), t202958, uint32_t(3)); }); });
(void)({ const Value t202962 = K2_85644; ({ const Value t202963[] = {Value((num(get(q2_85645, NM(103), SITE(128235))) - 0.62)), get(q2_85645, NM(522), SITE(128236)), ({ Obj* t202964 = object(3); copyInto(t202964, ({ const Value t202965 = K2_85644; ({ const Value t202966[] = {add(get(q2_85645, NM(532), SITE(128237)), Value(1.0))}; invoke(t202965, NM(578), SITE(128238), t202966, uint32_t(1)); }); })); t202964->put(NM(361), TX(490)); t202964->put(NM(370), Value(1.0)); Value{t202964}; })}; invoke(t202962, NM(579), SITE(128239), t202963, uint32_t(3)); }); });
return undefined;
}
// function 106331
Value w14300(const Call& c) { (void)c;   const Value K2_87056 = c.fn->held_()[0]; const Value i_87057 = c.fn->held_()[1];   
{ double e_87074 = 0.0;
for (; (e_87074 < 4.0); (e_87074 = (e_87074 + 1.0))) {
(void)({ double t207031 = ({ double t207029 = (num(get(i_87057, NM(103), SITE(130605))) - 20.0); (t207029 + (e_87074 * 13.0)); }); double t207032 = (num(get(i_87057, NM(522), SITE(130606))) - 2.0); Value t207033 = ({ Value t207030 = get(i_87057, NM(516), SITE(130607)); add(t207030, Value(e_87074)); }); f3276(K2_87056, Value(t207031), Value(t207032), t207033, Value((truthy(double(i32(e_87074) & i32(1.0))) ? 1.0 : (-1.0))), undefined); });
} }
return undefined;
}
// dhows 106371
Value w14305(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87096 = c[0]; Value i_87097 = c[1]; Value T6_87098 = c[2]; 
const Value t207128 = K2_87096; needObject(t207128); Value c2_87099 = get(t207128, NM(186), SITE(130674));
{ double j_87100 = 0.0;
for (; (j_87100 < 2.0); (j_87100 = (j_87100 + 1.0))) {
{
double v_87101 = (2.6 - (j_87100 * 0.6)); const Value t207135 = listOf(({ const Value t207130[] = {K2_87096, ({ Value t207134 = ({ Value t207133 = get(K2_87096, NM(507), SITE(130675)); add(t207133, Value((130.0 * num(({ const Value t207131 = T6_87098; ({ const Value t207132[] = {Value(91.0)}; invoke(t207131, NM(61), SITE(130676), t207132, uint32_t(1)); }); }))))); }); add(t207134, Value((j_87100 * 60.0))); }), Value(v_87101), Value(160.0), Value(14.0), Value(((j_87100 * 24.0) - 12.0))}; call(G.sail_2997, undefined, t207130, uint32_t(6)); })); Value u_87102 = element(t207135, 0.0); Value off3_87103 = element(t207135, 1.0); Value h4_87104 = element(t207135, 2.0); Value z_87105 = add(Value(({ Value t207139 = get(i_87097, NM(522), SITE(130677)); (num(t207139) * (truthy(({ Value t207137; t207137 = ({ const Value t207138 = get(K2_87096, NM(268), SITE(130678)); if (t207138.none()) goto L207136; get(t207138, NM(1463), SITE(130679)); }); L207136: t207137; })) ? 1.0 : (1.0 + (0.3 * j_87100)))); })), off3_87103); Value dir_87106 = ({ const Value t207140[] = {h4_87104, Value(0.3)}; call(G.broad_2998, undefined, t207140, uint32_t(2)); }); double m3_87107 = ({ Value t207141 = get(K2_87096, NM(116), SITE(130680)); (num(t207141) / num(add(z_87105, get(K2_87096, NM(517), SITE(130681))))); }); Value x_87108 = ({ const Value t207142 = K2_87096; ({ const Value t207143[] = {add(get(i_87097, NM(103), SITE(130682)), u_87102), z_87105}; invoke(t207142, NM(523), SITE(130683), t207143, uint32_t(2)); }); }); Value y_87109 = ({ const Value t207144 = K2_87096; ({ const Value t207145[] = {Value(0.0), z_87105}; invoke(t207144, NM(524), SITE(130684), t207145, uint32_t(2)); }); }); Value P15_87110 = ({ const Value t207146[] = {K2_87096, x_87108, y_87109, Value(m3_87107), get(T6_87098, NM(49), SITE(130685)), dir_87106}; call(G.pen5_3198, undefined, t207146, uint32_t(6)); }); Value g_87111 = get(c2_87099, NM(30), SITE(130686));
if ((less(x_87108, Value((num(get(get(K2_87096, NM(488), SITE(130687)), NM(7), SITE(130688))) - (20.0 * m3_87107))), 0) || less(x_87108, add(get(K2_87096, NM(526), SITE(130689)), Value((20.0 * m3_87107))), 1))) {
continue;
}
(void)({ const double t207147 = 0.9; set(c2_87099, NM(290), Value(t207147), SITE(130690)); t207147; });
(void)({ const Value t207148[] = {K2_87096, x_87108, y_87109, Value((16.0 * m3_87107)), Value((2.0 * m3_87107)), Value(0.24)}; call(G.mirrorOf_3255, undefined, t207148, uint32_t(6)); });
(void)({ const Value t207149 = P15_87110; ({ const Value t207150[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(0.2), Value((-5.4)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(7.0), Value(0.5), Value(9.0), Value(2.6)}), listed({Value(5.0), Value(1.5), Value(0.0), Value(1.3)}), listed({Value((-4.6)), Value(1.5), Value((-5.2)), Value(2.7)}), listed({Value((-7.4)), Value(2.8)})}), ({ const Value t207151 = T6_87098; ({ const Value t207152[] = {listed({Value(112.0), Value(78.0), Value(58.0)})}; invoke(t207151, NM(484), SITE(130691), t207152, uint32_t(1)); }); })}; invoke(t207149, NM(722), SITE(130692), t207150, uint32_t(2)); }); });
(void)({ const Value t207153 = P15_87110; ({ const Value t207154[] = {listed({listed({listed({Value((-6.6)), Value(1.6)}), listed({Value(6.6), Value(1.4)})})}), ({ const Value t207155 = T6_87098; ({ const Value t207156[] = {listed({Value(222.0), Value(208.0), Value(176.0)})}; invoke(t207155, NM(484), SITE(130693), t207156, uint32_t(1)); }); }), Value(1.0)}; invoke(t207153, NM(210), SITE(130694), t207154, uint32_t(3)); }); });
(void)({ const Value t207157 = P15_87110; ({ const Value t207158[] = {listed({listed({listed({Value(0.6), Value(1.2)}), listed({Value(1.6), Value(10.0)})}), listed({listed({Value(7.6), Value(2.4)}), listed({Value((-5.4)), Value(14.6)})})}), ({ const Value t207159 = T6_87098; ({ const Value t207160[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; invoke(t207159, NM(484), SITE(130695), t207160, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * m3_87107)))}; invoke(t207157, NM(210), SITE(130696), t207158, uint32_t(3)); }); });
(void)({ const Value t207161 = P15_87110; ({ const Value t207162[] = {listed({listed({Value(7.4), Value(2.7)}), listed({Value(1.0), Value(7.4), Value((-5.3)), Value(14.4)}), listed({Value((-7.6)), Value(8.0), Value((-5.6)), Value(3.0)}), listed({Value(0.0), Value(1.9), Value(7.4), Value(2.7)})}), ({ const Value t207163 = T6_87098; ({ const Value t207164[] = {(truthy(j_87100) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(234.0), Value(228.0), Value(210.0)}))}; invoke(t207163, NM(484), SITE(130697), t207164, uint32_t(1)); }); })}; invoke(t207161, NM(722), SITE(130698), t207162, uint32_t(2)); }); });
{ double e_87112 = 0.0;
for (; (e_87112 < 3.0); (e_87112 = (e_87112 + 1.0))) {
(void)({ const Value t207166 = P15_87110; ({ const Value t207167[] = {Value(((-4.0) + (e_87112 * 2.6))), Value(2.3), Value(0.28), ({ const Value t207168 = T6_87098; ({ const Value t207169[] = {listed({Value(70.0), Value(56.0), Value(50.0)})}; invoke(t207168, NM(484), SITE(130699), t207169, uint32_t(1)); }); }), Value(false)}; invoke(t207166, NM(349), SITE(130700), t207167, uint32_t(5)); }); });
} }
if (less(get(get(K2_87096, NM(207), SITE(130701)), NM(65), SITE(130702)), Value(0.01), 1)) {
(void)({ const Value t207170[] = {K2_87096, P15_87110, listed({listed({Value((-6.0)), Value(3.6)})}), G.OIL_3313, Value(1.0), Value(5.0)}; call(G.lampRow_3258, undefined, t207170, uint32_t(6)); });
}
(void)({ const Value t207171 = g_87111; set(c2_87099, NM(30), t207171, SITE(130703)); t207171; });
}
} }
return undefined;
}
// function 108193
Value w14431(const Call& c) { (void)c;   const Value S44_87638 = c.fn->held_()[0];  Value x_87640 = c[0]; Value e_87641 = c[1]; 
if (less(({ const Value t208391 = S44_87638; ({ const Value t208392[] = {add(Value(80.0), e_87641)}; invoke(t208391, NM(61), SITE(131441), t208392, uint32_t(1)); }); }), Value(0.74), 0)) {
(void)({ const Value t208393 = S44_87638; ({ const Value t208394[] = {x_87640, made(SHAPE(2113), {Value((1.0 + (0.3 * num(e_87641)))), Value((less(({ const Value t208395 = S44_87638; ({ const Value t208396[] = {add(Value(84.0), e_87641)}; invoke(t208395, NM(61), SITE(131442), t208396, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t208397 = S44_87638; ({ const Value t208398[] = {add(Value(88.0), e_87641)}; invoke(t208397, NM(61), SITE(131443), t208398, uint32_t(1)); }); }), Value(0.8), 1) ? TX(636) : TX(509)), (less(({ const Value t208399 = S44_87638; ({ const Value t208400[] = {add(Value(92.0), e_87641)}; invoke(t208399, NM(61), SITE(131444), t208400, uint32_t(1)); }); }), Value(0.3), 0) ? TX(784) : ({ 0.0; undefined; }))}), add(Value(9.0), e_87641)}; invoke(t208393, NM(579), SITE(131445), t208394, uint32_t(3)); }); });
}
return undefined;
}
// function 108500
Value w14473(const Call& c) { (void)c;     Value e_87775 = c[0]; 
return Value(!equal(e_87775, TX(13218)));
}
// in 108732
Value w14521(const Call& c) { (void)c;      
return listed({listed({TX(13297), TX(13298), TX(13299), TX(13300), TX(13301)}), listed({TX(13302), TX(13303), TX(13304), TX(13305)})});
}
// function 109703
Value w14576(const Call& c) { (void)c;     Value s2_88140 = c[0]; 
return f9(s2_88140, 0.22, 0.018, 3.0, undefined);
}
// photographer 111190
Value w14686(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88976 = c[0]; Value q2_88977 = c[1]; Value T6_88978 = c[2]; 
(void)({ const Value t212113 = K2_88976; ({ const Value t212114[] = {Value((num(get(q2_88977, NM(103), SITE(133603))) - 2.6)), get(q2_88977, NM(522), SITE(133604)), ({ Obj* t212115 = object(3); copyInto(t212115, ({ const Value t212116 = K2_88976; ({ const Value t212117[] = {get(q2_88977, NM(532), SITE(133605))}; invoke(t212116, NM(578), SITE(133606), t212117, uint32_t(1)); }); })); t212115->put(NM(84), TX(1079)); t212115->put(NM(370), Value(1.0)); Value{t212115}; })}; invoke(t212113, NM(579), SITE(133607), t212114, uint32_t(3)); }); });
(void)({ const Value t212118 = K2_88976; ({ const Value t212119[] = {add(get(q2_88977, NM(103), SITE(133608)), Value(1.6)), get(q2_88977, NM(522), SITE(133609)), ({ Obj* t212120 = object(6); copyInto(t212120, ({ const Value t212121 = K2_88976; ({ const Value t212122[] = {add(get(q2_88977, NM(532), SITE(133610)), Value(3.0))}; invoke(t212121, NM(578), SITE(133611), t212122, uint32_t(1)); }); })); t212120->put(NM(588), TX(13412)); t212120->put(NM(258), TX(13412)); t212120->put(NM(361), TX(1417)); t212120->put(NM(507), Value((num(get(K2_88976, NM(507), SITE(133612))) * 0.3))); t212120->put(NM(370), Value((-1.0))); Value{t212120}; })}; invoke(t212118, NM(579), SITE(133613), t212119, uint32_t(3)); }); });
Value P15_88979 = ({ const Value t212123[] = {K2_88976, T6_88978}; call(G.small6_3446, undefined, t212123, uint32_t(2)); });
(void)({ const Value t212124 = P15_88979; ({ const Value t212125[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.0)), Value(2.0)}), listed({Value((-3.8)), Value(0.0)})})}), get(T6_88978, NM(190), SITE(133614)), Value(1.0)}; invoke(t212124, NM(210), SITE(133615), t212125, uint32_t(3)); }); });
(void)({ const Value t212126 = P15_88979; ({ const Value t212127[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-4.4)), Value(2.9)}), listed({Value((-3.4)), Value(2.7)}), listed({Value((-3.6)), Value(1.9)})}), ({ const Value t212128 = T6_88978; ({ const Value t212129[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t212128, NM(204), SITE(133616), t212129, uint32_t(1)); }); })}; invoke(t212126, NM(487), SITE(133617), t212127, uint32_t(2)); }); });
return undefined;
}
// bridgefishers 111210
Value w14690(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88991 = c[0]; Value q2_88992 = c[1]; Value T6_88993 = c[2]; 
{ double j_88994 = 0.0;
for (; (j_88994 < 3.0); (j_88994 = (j_88994 + 1.0))) {
{
double a2_88995 = ((-3.0) + (j_88994 * 3.0)); Value P15_88996 = ({ const Value t212153[] = {K2_88991, T6_88993}; call(G.small6_3446, undefined, t212153, uint32_t(2)); });
(void)({ const Value t212154 = K2_88991; ({ const Value t212155[] = {add(get(q2_88992, NM(103), SITE(133638)), Value(a2_88995)), get(q2_88992, NM(522), SITE(133639)), ({ Obj* t212156 = object(4); copyInto(t212156, ({ const Value t212157 = K2_88991; ({ const Value t212158[] = {({ Value t212159 = get(q2_88992, NM(532), SITE(133640)); add(t212159, Value(j_88994)); })}; invoke(t212157, NM(578), SITE(133641), t212158, uint32_t(1)); }); })); t212156->put(NM(297), Value((truthy(double(i32(j_88994) & i32(1.0))) ? 2.0 : 1.0))); t212156->put(NM(597), TX(13093)); t212156->put(NM(361), ((j_88994 == 1.0) ? TX(1324) : TX(509))); Value{t212156}; })}; invoke(t212154, NM(579), SITE(133642), t212155, uint32_t(3)); }); });
double Y_88997 = ((j_88994 == 1.0) ? (-0.4) : 0.0); Value tip2_88998 = listed({({ const Value t212160 = P15_88996; ({ const Value t212161[] = {Value((a2_88995 + 1.5))}; invoke(t212160, NM(481), SITE(133643), t212161, uint32_t(1)); }); }), ({ const Value t212162 = P15_88996; ({ const Value t212163[] = {Value((2.9 + Y_88997))}; invoke(t212162, NM(485), SITE(133644), t212163, uint32_t(1)); }); })}); Value far8_88999 = listed({({ const Value t212164 = K2_88991; ({ const Value t212165[] = {add(add(get(q2_88992, NM(103), SITE(133645)), Value(a2_88995)), Value(3.4)), Value(104.0)}; invoke(t212164, NM(523), SITE(133646), t212165, uint32_t(2)); }); }), ({ const Value t212166 = K2_88991; ({ const Value t212167[] = {Value(0.0), Value(104.0)}; invoke(t212166, NM(524), SITE(133647), t212167, uint32_t(2)); }); })});
(void)({ const Value t212168 = P15_88996; ({ const Value t212169[] = {listed({listed({listed({Value((a2_88995 + 0.22)), Value((1.0 + Y_88997))}), listed({Value((a2_88995 + 1.5)), Value((2.9 + Y_88997))})})}), ({ const Value t212170 = K2_88991; ({ const Value t212171[] = {get(K2_88991, NM(49), SITE(133648)), Value(0.8)}; invoke(t212170, NM(479), SITE(133649), t212171, uint32_t(2)); }); }), Value(0.9)}; invoke(t212168, NM(210), SITE(133650), t212169, uint32_t(3)); }); });
(void)({ Value t212175 = get(K2_88991, NM(186), SITE(133653)); ({ const Value t212174 = ({ const Value t212172 = K2_88991; ({ const Value t212173[] = {get(K2_88991, NM(49), SITE(133651)), Value(0.45)}; invoke(t212172, NM(479), SITE(133652), t212173, uint32_t(2)); }); }); set(t212175, NM(289), t212174, SITE(133654)); t212174; }); });
(void)({ const double t212176 = 0.6; set(get(K2_88991, NM(186), SITE(133655)), NM(290), Value(t212176), SITE(133656)); t212176; });
(void)({ const Value t212177 = get(K2_88991, NM(186), SITE(133657)); invoke(t212177, NM(119), SITE(133658), nullptr, uint32_t(0)); });
(void)({ const Value t212178 = get(K2_88991, NM(186), SITE(133659)); ({ Arr* t212179 = array(1); spread(t212179, tip2_88998); const Value t212179r = invoke(t212178, NM(326), SITE(133660), t212179->a, uint32_t(t212179->n)); keep(t212179); t212179r; }); });
(void)({ const Value t212180 = get(K2_88991, NM(186), SITE(133661)); ({ Arr* t212181 = array(3); t212181->push(({ Value t212183 = element(tip2_88998, 0.0); add(t212183, Value((({ Value t212182 = element(far8_88999, 0.0); (num(t212182) - num(element(tip2_88998, 0.0))); }) * 0.7))); })); t212181->push(element(tip2_88998, 1.0)); spread(t212181, far8_88999); const Value t212181r = invoke(t212180, NM(327), SITE(133662), t212181->a, uint32_t(t212181->n)); keep(t212181); t212181r; }); });
(void)({ const Value t212184 = get(K2_88991, NM(186), SITE(133663)); invoke(t212184, NM(291), SITE(133664), nullptr, uint32_t(0)); });
(void)({ const Value t212185 = P15_88996; ({ const Value t212186[] = {Value((a2_88995 - 0.8)), Value(0.0), Value(0.5), Value(0.4), ({ const Value t212187 = T6_88993; ({ const Value t212188[] = {({ Value t212190 = G.SHADE_3441; element(t212190, Jmod(num(({ double t212189 = j_88994; add(Value(t212189), get(q2_88992, NM(532), SITE(133665))); })), 6.0)); })}; invoke(t212187, NM(204), SITE(133666), t212188, uint32_t(1)); }); })}; invoke(t212185, NM(488), SITE(133667), t212186, uint32_t(5)); }); });
}
} }
return undefined;
}
// cranes 111457
Value w14722(const Call& c) { (void)c;     Value K2_89190 = c[0]; Value q2_89191 = c[1]; Value T6_89192 = c[2]; 
double n3_89193 = (2.0 + double(i32((num(({ const Value t212767 = T6_89192; ({ const Value t212768[] = {Value(1.0)}; invoke(t212767, NM(61), SITE(134054), t212768, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_89194 = 0.0;
for (; (j_89194 < n3_89193); (j_89194 = (j_89194 + 1.0))) {
(void)({ const Value t212770 = K2_89190; ({ const Value t212771[] = {TX(13443), ({ Value t212774 = ({ Value t212772 = get(q2_89191, NM(103), SITE(134055)); add(t212772, Value((j_89194 * 1.7))); }); add(t212774, Value((0.4 * std::sin(({ double t212773 = (num(get(K2_89190, NM(507), SITE(134056))) * 0.25); (t212773 + j_89194); }))))); }), ({ Value t212775 = get(q2_89191, NM(522), SITE(134057)); add(t212775, Value((0.6 * j_89194))); }), made(SHAPE(1933), {Value((less(({ const Value t212776 = T6_89192; ({ const Value t212777[] = {Value(2.0)}; invoke(t212776, NM(61), SITE(134058), t212777, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13444)})}; invoke(t212770, NM(1161), SITE(134059), t212771, uint32_t(4)); }); });
} }
if (less(({ const Value t212778 = T6_89192; ({ const Value t212779[] = {Value(5.0)}; invoke(t212778, NM(61), SITE(134060), t212779, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t212780 = K2_89190; ({ const Value t212781[] = {TX(1019), add(get(q2_89191, NM(103), SITE(134061)), Value(0.8)), Value((num(get(q2_89191, NM(522), SITE(134062))) - 0.3)), made(SHAPE(2126), {Value(1.0), TX(1624), Value(0.5)})}; invoke(t212780, NM(1161), SITE(134063), t212781, uint32_t(4)); }); });
}
return undefined;
}
// ends2 111971
Value w14759(const Call& c) { Globals& G = *now_; (void)c;     Value land3_89376 = c[0]; Value X_89377 = c[1]; Value end2_89378 = c[2]; Value more8_89379 = c[3]; 
for (Walk t213280(get(land3_89376, NM(478), SITE(134419))); t213280.next();) { Value i_89380 = t213280.now();
{
double d_89381 = std::fabs((num(X_89377) - num(get(i_89380, NM(103), SITE(134420)))));
if ((less(get(i_89380, NM(522), SITE(134421)), Value(95.0), 0) && (d_89381 < 110.0))) {
(void)(end2_89378 = ({ const Value t213281[] = {end2_89378, (truthy(({ Value t213285 = G.DOCKS_3520; element(t213285, get(i_89380, NM(603), SITE(134424))); })) ? Value(({ Value t213283 = end2_89378; Jmin(num(t213283), num(({ Value t213282 = G.DOCKS_3520; element(t213282, get(i_89380, NM(603), SITE(134422))); }))); })) : (truthy(more8_89379) ? Value(({ Value t213284 = end2_89378; Jmax(num(t213284), num(add(get(i_89380, NM(522), SITE(134423)), more8_89379))); })) : end2_89378)), Value((1.0 - num(({ const Value t213286[] = {Value(d_89381), Value(46.0), Value(110.0)}; call(G.ease_267, undefined, t213286, uint32_t(3)); }))))}; call(G.mix3_265, undefined, t213281, uint32_t(3)); }));
}
}
}
return end2_89378;
}
// function 112826
Value w14801(const Call& c) { (void)c;     Value __89653 = c[0]; Value e_89654 = c[1]; 
return listed({Value(((-11.0) + (num(e_89654) * 1.8))), Value(3.3)});
}
// function 113271
Value w14845(const Call& c) { (void)c;     const Value t215080 = listOf(c[0]); Value x_89974 = element(t215080, 0.0); Value y_89975 = element(t215080, 1.0); 
return listed({x_89974, Value((num(y_89975) - 3.0))});
}
// bigwheel 113602
Value w14872(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90189 = c[0]; Value i_90190 = c[1]; Value T6_90191 = c[2]; 
Value P15_90192 = ({ const Value t215826[] = {K2_90189, T6_90191}; call(G.P04_3508, undefined, t215826, uint32_t(2)); }); const Value t215827 = T6_90191; needObject(t215827); Value mat5_90193 = get(t215827, NM(484), SITE(135716)); Value m3_90194 = get(t215827, NM(302), SITE(135717)); Value r4_90195 = get(t215827, NM(61), SITE(135718)); double R6_90196 = 58.0; double H7_90197 = 64.0; Value w_90198 = ({ const Value t215828[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(mat5_90193, undefined, t215828, uint32_t(1)); }); double a0_90199 = (num(get(K2_90189, NM(507), SITE(135719))) * 0.012); Value q2_90200 = ({ Value t215830 = listed({get(G.NEON3_3193, NM(1042), SITE(135720)), get(G.NEON3_3193, NM(1663), SITE(135721)), get(G.NEON3_3193, NM(3333), SITE(135722)), get(G.NEON3_3193, NM(1116), SITE(135723))}); element(t215830, Jmod(std::floor(num(({ double t215829 = (num(get(K2_90189, NM(507), SITE(135724))) / 9.0); add(Value(t215829), get(i_90190, NM(516), SITE(135725))); }))), 4.0)); });
(void)({ const Value t215831 = P15_90192; ({ const Value t215832[] = {listed({listed({listed({Value((-26.0)), Value(0.0)}), listed({Value(0.0), Value(H7_90197)})}), listed({listed({Value(26.0), Value(0.0)}), listed({Value(0.0), Value(H7_90197)})}), listed({listed({Value((-17.0)), Value(0.0)}), listed({Value(0.0), Value(H7_90197)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(0.0), Value(H7_90197)})})}), w_90198, Value(Jmax(1.3, (1.4 * num(m3_90194))))}; invoke(t215831, NM(210), SITE(135726), t215832, uint32_t(3)); }); });
(void)({ const Value t215833 = P15_90192; ({ const Value t215834[] = {({ const Value t215835 = global(NM(122), SITE(135727)); ({ const Value t215836[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w14874, "", 2, {Value(H7_90197), Value(a0_90199), Value(R6_90196)}, 2))}; invoke(t215835, NM(123), SITE(135728), t215836, uint32_t(2)); }); }), ({ const Value t215837 = K2_90189; ({ const Value t215838[] = {({ const Value t215839 = K2_90189; ({ const Value t215840[] = {({ const Value t215841 = K2_90189; ({ const Value t215842[] = {get(i_90190, NM(522), SITE(135729)), ({ const Value t215843 = get(K2_90189, NM(207), SITE(135730)); ({ const Value t215844[] = {listed({Value(206.0), Value(210.0), Value(210.0)})}; invoke(t215843, NM(193), SITE(135731), t215844, uint32_t(1)); }); })}; invoke(t215841, NM(372), SITE(135732), t215842, uint32_t(2)); }); }), get(get(K2_90189, NM(207), SITE(135733)), NM(104), SITE(135734)), Value((0.4 * (1.0 - num(get(get(K2_90189, NM(207), SITE(135735)), NM(502), SITE(135736))))))}; invoke(t215839, NM(480), SITE(135737), t215840, uint32_t(3)); }); }), Value(0.6)}; invoke(t215837, NM(479), SITE(135738), t215838, uint32_t(2)); }); }), Value(0.7)}; invoke(t215833, NM(210), SITE(135739), t215834, uint32_t(3)); }); });

(void)({ const Value t215845 = P15_90192; ({ const Value t215846[] = {f14875(1.0, R6_90196, H7_90197), w_90198, Value(Jmax(1.4, (1.2 * num(m3_90194))))}; invoke(t215845, NM(210), SITE(135740), t215846, uint32_t(3)); }); });
(void)({ const Value t215847 = P15_90192; ({ const Value t215848[] = {f14875(0.94, R6_90196, H7_90197), w_90198, Value(1.0)}; invoke(t215847, NM(210), SITE(135741), t215848, uint32_t(3)); }); });
(void)({ const Value t215849[] = {K2_90189, P15_90192, f14875(0.97, R6_90196, H7_90197), q2_90200, Value(1.4)}; call(G.tube6_3200, undefined, t215849, uint32_t(5)); });
{ double e_90210 = 0.0;
for (; (e_90210 < 30.0); (e_90210 = (e_90210 + 1.0))) {
{
const Value t215852 = listOf(f14873((a0_90199 + ({ double t215851 = (e_90210 / 30.0); (t215851 * G.TAU45_3499); })), 1.045, R6_90196, H7_90197)); Value x_90211 = element(t215852, 0.0); Value y_90212 = element(t215852, 1.0);
(void)({ const Value t215853 = P15_90192; ({ const Value t215854[] = {x_90211, y_90212, Value(1.9), ({ const Value t215855 = K2_90189; ({ const Value t215856[] = {({ const Value t215857 = K2_90189; ({ const Value t215858[] = {({ const Value t215859 = K2_90189; ({ const Value t215860[] = {({ const Value t215861 = K2_90189; ({ const Value t215862[] = {get(i_90190, NM(522), SITE(135742)), ({ const Value t215863 = get(K2_90189, NM(207), SITE(135743)); ({ const Value t215864[] = {listed({Value(120.0), Value(160.0), Value(180.0)})}; invoke(t215863, NM(193), SITE(135744), t215864, uint32_t(1)); }); })}; invoke(t215861, NM(372), SITE(135745), t215862, uint32_t(2)); }); }), get(get(K2_90189, NM(207), SITE(135746)), NM(104), SITE(135747)), Value((0.3 * (1.0 - num(get(get(K2_90189, NM(207), SITE(135748)), NM(502), SITE(135749))))))}; invoke(t215859, NM(480), SITE(135750), t215860, uint32_t(3)); }); }), q2_90200, Value((0.5 * num(get(get(K2_90189, NM(207), SITE(135751)), NM(65), SITE(135752)))))}; invoke(t215857, NM(480), SITE(135753), t215858, uint32_t(3)); }); })}; invoke(t215855, NM(479), SITE(135754), t215856, uint32_t(1)); }); }), Value(less(m3_90194, Value(0.7), 1))}; invoke(t215853, NM(349), SITE(135755), t215854, uint32_t(5)); }); });
}
} }
(void)({ const Value t215865 = P15_90192; ({ const Value t215866[] = {Value(0.0), Value(H7_90197), Value(3.4), w_90198}; invoke(t215865, NM(349), SITE(135756), t215866, uint32_t(4)); }); });
(void)({ const Value t215867 = P15_90192; ({ const Value t215868[] = {Value((-46.0)), Value(0.0), Value(92.0), Value(9.0), ({ const Value t215869[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_90193, undefined, t215869, uint32_t(1)); })}; invoke(t215867, NM(488), SITE(135757), t215868, uint32_t(5)); }); });
(void)({ const Value t215870 = P15_90192; ({ const Value t215871[] = {Value((-40.0)), Value(1.0), Value(80.0), Value(4.0), ({ const Value t215872[] = {K2_90189, Value(0.3)}; call(G.glass2_3516, undefined, t215872, uint32_t(2)); })}; invoke(t215870, NM(488), SITE(135758), t215871, uint32_t(5)); }); });
if (less(get(get(K2_90189, NM(207), SITE(135759)), NM(65), SITE(135760)), Value(0.01), 1)) {
(void)({ const Value t215873[] = {K2_90189, ({ const Value t215874 = P15_90192; ({ const Value t215875[] = {Value(0.0)}; invoke(t215874, NM(481), SITE(135761), t215875, uint32_t(1)); }); }), ({ const Value t215876 = P15_90192; ({ const Value t215877[] = {Value(H7_90197)}; invoke(t215876, NM(485), SITE(135762), t215877, uint32_t(1)); }); }), Value((74.0 * num(m3_90194))), q2_90200, Value((0.34 * num(get(get(K2_90189, NM(207), SITE(135763)), NM(65), SITE(135764)))))}; call(G.glow3_3199, undefined, t215873, uint32_t(6)); });
}
for (Walk t215878(listed({Value((-56.0)), Value(54.0), Value(64.0)})); t215878.next();) { Value x_90213 = t215878.now();
(void)({ double t215881 = (13.0 + (3.0 * num(({ const Value t215879[] = {add(x_90213, Value(80.0))}; call(r4_90195, undefined, t215879, uint32_t(1)); })))); double t215882 = double(i32(num(add(get(i_90190, NM(516), SITE(135765)), x_90213))) & i32(1023.0)); f3305(K2_90189, P15_90192, x_90213, Value(t215881), Value(t215882), ({ const Value t215880[] = {G.LEAF2_3504}; call(mat5_90193, undefined, t215880, uint32_t(1)); }), TX(2242)); });
}
return undefined;
}
// tippedhouse 113621
Value w14877(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90214 = c[0]; Value i_90215 = c[1]; Value T6_90216 = c[2]; 
Value P15_90217 = ({ const Value t215887[] = {K2_90214, T6_90216}; call(G.P04_3508, undefined, t215887, uint32_t(2)); }); const Value t215888 = T6_90216; needObject(t215888); Value mat5_90218 = get(t215888, NM(484), SITE(135768)); Value r4_90219 = get(t215888, NM(61), SITE(135769)); Value w_90220 = ({ const Value t215889[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_90218, undefined, t215889, uint32_t(1)); }); Value g_90221 = ({ const Value t215890[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_90218, undefined, t215890, uint32_t(1)); }); Value br_90222 = ({ const Value t215891[] = {listed({Value(150.0), Value(92.0), Value(76.0)})}; call(mat5_90218, undefined, t215891, uint32_t(1)); });
(void)({ const Value t215892 = P15_90217; ({ const Value t215893[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.2)}), listed({Value(15.6), Value(4.6)}), listed({Value(18.0), Value(0.0)})}), br_90222}; invoke(t215892, NM(487), SITE(135770), t215893, uint32_t(2)); }); });

(void)({ const Value t215894 = P15_90217; ({ const Value t215895[] = {f14879(listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(13.0)}), listed({Value(15.0), Value(13.0)}), listed({Value(15.0), Value(0.0)})})), w_90220}; invoke(t215894, NM(487), SITE(135771), t215895, uint32_t(2)); }); });
(void)({ const Value t215896 = P15_90217; ({ const Value t215897[] = {f14879(listed({listed({Value((-6.0)), Value((-3.6))}), listed({Value(6.0), Value((-3.6))}), listed({Value(9.0), Value(0.4)}), listed({Value((-9.0)), Value(0.4)})})), w_90220}; invoke(t215896, NM(487), SITE(135772), t215897, uint32_t(2)); }); });
(void)({ const Value t215898 = P15_90217; ({ const Value t215899[] = {({ const Value t215900 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t215901[] = {Value(function(w14881, "", 1, {}, 2))}; invoke(t215900, NM(16), SITE(135773), t215901, uint32_t(1)); }); }), w_90220, Value(Jmax(2.0, (0.9 * num(get(P15_90217, NM(302), SITE(135774))))))}; invoke(t215898, NM(210), SITE(135775), t215899, uint32_t(3)); }); });
(void)({ const Value t215902 = P15_90217; ({ const Value t215903[] = {({ const Value t215904 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t215905[] = {Value(function(w14882, "", 1, {}, 2))}; invoke(t215904, NM(16), SITE(135776), t215905, uint32_t(1)); }); }), g_90221, Value(1.0)}; invoke(t215902, NM(210), SITE(135777), t215903, uint32_t(3)); }); });
{ double f3_90232 = 0.0;
for (; (f3_90232 < 3.0); (f3_90232 = (f3_90232 + 1.0))) {
for (Walk t215907(listed({Value((-12.6)), Value((-5.0)), Value(0.0), Value(5.0), Value(11.0)})); t215907.next();) { Value x_90233 = t215907.now();
(void)({ const Value t215908 = P15_90217; ({ const Value t215909[] = {f14879(listed({listed({Value((num(x_90233) - 0.9)), Value((1.6 + (f3_90232 * 4.0)))}), listed({add(x_90233, Value(0.9)), Value((1.6 + (f3_90232 * 4.0)))}), listed({add(x_90233, Value(0.9)), Value((4.0 + (f3_90232 * 4.0)))}), listed({Value((num(x_90233) - 0.9)), Value((4.0 + (f3_90232 * 4.0)))})})), ({ const Value t215910[] = {K2_90214, ({ const Value t215911[] = {get(i_90215, NM(516), SITE(135778)), Value(f3_90232), x_90233}; call(G.hash_268, undefined, t215911, uint32_t(3)); })}; call(G.pane7_3197, undefined, t215910, uint32_t(2)); })}; invoke(t215908, NM(487), SITE(135779), t215909, uint32_t(2)); }); });
}
} }
(void)({ const Value t215912 = P15_90217; ({ const Value t215913[] = {f14879(listed({listed({Value((-15.8)), Value(13.0)}), listed({Value((-15.8)), Value(14.4)}), listed({Value(15.8), Value(14.4)}), listed({Value(15.8), Value(13.0)})})), g_90221}; invoke(t215912, NM(487), SITE(135780), t215913, uint32_t(2)); }); });
(void)({ const Value t215914 = P15_90217; ({ const Value t215915[] = {f14879(listed({listed({Value((-13.0)), Value(14.4)}), listed({Value((-12.0)), Value(15.6)}), listed({Value(12.0), Value(15.6)}), listed({Value(13.0), Value(14.4)})})), ({ const Value t215916[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_90218, undefined, t215916, uint32_t(1)); })}; invoke(t215914, NM(487), SITE(135781), t215915, uint32_t(2)); }); });
(void)({ const Value t215917 = P15_90217; ({ const Value t215918[] = {listed({f14879(listed({listed({Value((-8.0)), Value(14.4)}), listed({Value((-9.4)), Value(12.2)})})), f14879(listed({listed({Value(8.6), Value(14.4)}), listed({Value(10.0), Value(12.4)})}))}), ({ const Value t215919[] = {listed({Value(120.0), Value(96.0), Value(78.0)})}; call(mat5_90218, undefined, t215919, uint32_t(1)); }), Value(1.4)}; invoke(t215917, NM(210), SITE(135782), t215918, uint32_t(3)); }); });
(void)({ const Value t215920 = P15_90217; ({ const Value t215921[] = {Value((-29.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t215922[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_90218, undefined, t215922, uint32_t(1)); })}; invoke(t215920, NM(488), SITE(135783), t215921, uint32_t(5)); }); });
(void)({ const Value t215923 = P15_90217; ({ const Value t215924[] = {({ Value t215925 = listed({TX(13477), TX(13478)}); element(t215925, double(i32(num(get(i_90215, NM(516), SITE(135784)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), ({ const Value t215926[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_90218, undefined, t215926, uint32_t(1)); })}; invoke(t215923, NM(39), SITE(135785), t215924, uint32_t(5)); }); });
(void)({ const Value t215927[] = {K2_90214, P15_90217, ({ Value t215928 = listed({TX(13477), TX(13478)}); element(t215928, double(i32(num(get(i_90215, NM(516), SITE(135786)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), get(G.NEON3_3193, NM(1116), SITE(135787)), Value((less(get(get(K2_90214, NM(207), SITE(135788)), NM(65), SITE(135789)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_3201, undefined, t215927, uint32_t(8)); });
if (less(get(get(K2_90214, NM(207), SITE(135790)), NM(65), SITE(135791)), Value(0.01), 1)) {
(void)({ const Value t215929[] = {K2_90214, ({ const Value t215930 = P15_90217; ({ const Value t215931[] = {Value(0.0)}; invoke(t215930, NM(481), SITE(135792), t215931, uint32_t(1)); }); }), ({ const Value t215932 = P15_90217; ({ const Value t215933[] = {Value(9.0)}; invoke(t215932, NM(485), SITE(135793), t215933, uint32_t(1)); }); }), Value((22.0 * num(get(P15_90217, NM(302), SITE(135794))))), listed({Value(180.0), Value(120.0), Value(240.0)}), Value((0.35 * num(get(get(K2_90214, NM(207), SITE(135795)), NM(65), SITE(135796)))))}; call(G.glow3_3199, undefined, t215929, uint32_t(6)); });
}
{ double e_90234 = 0.0;
for (; (e_90234 < 4.0); (e_90234 = (e_90234 + 1.0))) {
(void)({ const Value t215935 = K2_90214; ({ const Value t215936[] = {Value(({ double t215937 = (num(get(i_90215, NM(103), SITE(135797))) - 20.0); (t215937 + (e_90234 * 2.2)); })), Value((num(get(i_90215, NM(522), SITE(135798))) - 2.0)), ({ Obj* t215938 = object(5); copyInto(t215938, ({ const Value t215939 = K2_90214; ({ const Value t215940[] = {({ Value t215941 = get(i_90215, NM(516), SITE(135799)); add(t215941, Value(e_90234)); })}; invoke(t215939, NM(578), SITE(135800), t215940, uint32_t(1)); }); })); t215938->put(NM(152), Value((truthy(double(i32(e_90234) & i32(1.0))) ? 0.7 : 1.0))); t215938->put(NM(361), ((e_90234 == 2.0) ? TX(1417) : TX(509))); t215938->put(NM(370), Value(1.0)); t215938->put(NM(84), ((e_90234 == 0.0) ? TX(1079) : ({ 0.0; undefined; }))); Value{t215938}; })}; invoke(t215935, NM(579), SITE(135801), t215936, uint32_t(3)); }); });
} }
for (Walk t215942(listed({Value(22.0), Value(28.0)})); t215942.next();) { Value x_90235 = t215942.now();
(void)({ double t215945 = (9.0 + (3.0 * num(({ const Value t215943[] = {x_90235}; call(r4_90219, undefined, t215943, uint32_t(1)); })))); double t215946 = double(i32(num(add(get(i_90215, NM(516), SITE(135802)), x_90235))) & i32(1023.0)); f3305(K2_90214, P15_90217, x_90235, Value(t215945), Value(t215946), ({ const Value t215944[] = {G.LEAF2_3504}; call(mat5_90218, undefined, t215944, uint32_t(1)); }), undefined); });
}
return undefined;
}
// function 113868
Value w14906(const Call& c) { Globals& G = *now_; (void)c;   const double cx_90405 = num(c.fn->held_()[0]); const double h4_90403 = num(c.fn->held_()[1]); const double r4_90402 = num(c.fn->held_()[2]); const double d_90394 = num(c.fn->held_()[3]);  Value __90410 = c[0]; Value e_90411 = c[1]; 
double a2_90412 = ({ double t216458 = (num(e_90411) / 9.0); (t216458 * G.TAU45_3499); });
return listed({listed({Value(f14904(cx_90405, d_90394)), Value((h4_90403 + 0.3))}), listed({Value(f14904((cx_90405 + (std::cos(a2_90412) * r4_90402)), d_90394)), Value((h4_90403 + ((std::sin(a2_90412) * r4_90402) * 0.4)))})});
}
// coffeewindow 113876
Value w14907(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90413 = c[0]; Value q2_90414 = c[1]; Value T6_90415 = c[2]; 
Value P15_90416 = ({ const Value t216459[] = {K2_90413, T6_90415}; call(G.S02_3550, undefined, t216459, uint32_t(2)); }); Value f3_90417 = get(T6_90415, NM(204), SITE(136094));
(void)({ const Value t216460 = P15_90416; ({ const Value t216461[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.7), ({ const Value t216462[] = {listed({Value(232.0), Value(208.0), Value(168.0)})}; call(f3_90417, undefined, t216462, uint32_t(1)); })}; invoke(t216460, NM(488), SITE(136095), t216461, uint32_t(5)); }); });
(void)({ const Value t216463 = P15_90416; ({ const Value t216464[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t216465 = K2_90413; ({ const Value t216466[] = {({ const Value t216467 = K2_90413; ({ const Value t216468[] = {({ const Value t216469 = get(K2_90413, NM(207), SITE(136096)); ({ const Value t216470[] = {listed({Value(92.0), Value(84.0), Value(76.0)})}; invoke(t216469, NM(193), SITE(136097), t216470, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(150.0)}), Value((0.85 * num(get(get(K2_90413, NM(207), SITE(136098)), NM(65), SITE(136099)))))}; invoke(t216467, NM(480), SITE(136100), t216468, uint32_t(3)); }); })}; invoke(t216465, NM(479), SITE(136101), t216466, uint32_t(1)); }); })}; invoke(t216463, NM(488), SITE(136102), t216464, uint32_t(5)); }); });
(void)({ const Value t216471 = P15_90416; ({ const Value t216472[] = {Value((-2.3)), Value(1.0), Value(4.6), Value(0.14), ({ const Value t216473[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(f3_90417, undefined, t216473, uint32_t(1)); })}; invoke(t216471, NM(488), SITE(136103), t216472, uint32_t(5)); }); });
(void)({ const Value t216474 = P15_90416; ({ const Value t216475[] = {listed({listed({Value((-2.7)), Value(2.9)}), listed({Value((-3.0)), Value(2.4)}), listed({Value(3.0), Value(2.4)}), listed({Value(2.7), Value(2.9)})}), ({ const Value t216476[] = {listed({Value(196.0), Value(72.0), Value(62.0)})}; call(f3_90417, undefined, t216476, uint32_t(1)); })}; invoke(t216474, NM(487), SITE(136104), t216475, uint32_t(2)); }); });
(void)({ const Value t216477 = P15_90416; ({ const Value t216478[] = {listed({listed({listed({Value((-1.1)), Value(2.8)}), listed({Value((-1.1)), Value(3.0)})}), listed({listed({Value(1.1), Value(2.8)}), listed({Value(1.1), Value(3.0)})})}), ({ const Value t216479[] = {listed({Value(112.0), Value(100.0), Value(88.0)})}; call(f3_90417, undefined, t216479, uint32_t(1)); }), Value(1.2)}; invoke(t216477, NM(210), SITE(136105), t216478, uint32_t(3)); }); });
(void)({ const Value t216480 = P15_90416; ({ const Value t216481[] = {Value((-1.5)), Value(2.98), Value(3.0), Value(0.58), ({ const Value t216482[] = {listed({Value(240.0), Value(230.0), Value(206.0)})}; call(f3_90417, undefined, t216482, uint32_t(1)); })}; invoke(t216480, NM(488), SITE(136106), t216481, uint32_t(5)); }); });
(void)({ const Value t216483 = P15_90416; ({ const Value t216484[] = {TX(13484), Value(0.0), Value(3.12), Value(0.42), ({ const Value t216485[] = {listed({Value(112.0), Value(52.0), Value(42.0)})}; call(f3_90417, undefined, t216485, uint32_t(1)); })}; invoke(t216483, NM(39), SITE(136107), t216484, uint32_t(5)); }); });
(void)({ const Value t216486[] = {K2_90413, P15_90416, Value(0.4), Value(1.1), ({ const Value t216487[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_90417, undefined, t216487, uint32_t(1)); }), ({ const Value t216488[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_90417, undefined, t216488, uint32_t(1)); })}; call(G.body_3518, undefined, t216486, uint32_t(6)); });
{ double e_90418 = 0.0;
for (; (e_90418 < 3.0); (e_90418 = (e_90418 + 1.0))) {
(void)({ const Value t216490 = P15_90416; ({ const Value t216491[] = {Value(((-1.4) + (e_90418 * 0.5))), Value(1.14), Value(0.14), Value(0.16), ({ const Value t216492[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(f3_90417, undefined, t216492, uint32_t(1)); }), Value(false)}; invoke(t216490, NM(488), SITE(136108), t216491, uint32_t(6)); }); });
} }
{ double e_90419 = 0.0;
for (; (e_90419 < 4.0); (e_90419 = (e_90419 + 1.0))) {
(void)({ const Value t216494 = K2_90413; ({ const Value t216495[] = {({ Value t216497 = get(q2_90414, NM(103), SITE(136109)); add(t216497, ({ Value t216496 = listed({Value((-1.6)), Value((-0.7)), Value(1.4), Value(3.4)}); element(t216496, e_90419); })); }), Value((num(get(q2_90414, NM(522), SITE(136110))) - 0.4)), ({ Obj* t216498 = object(6); copyInto(t216498, ({ const Value t216499 = K2_90413; ({ const Value t216500[] = {({ Value t216501 = get(q2_90414, NM(532), SITE(136111)); add(t216501, Value(e_90419)); })}; invoke(t216499, NM(578), SITE(136112), t216500, uint32_t(1)); }); })); t216498->put(NM(370), ({ Value t216502 = listed({Value(1.0), Value((-1.0)), Value((-1.0)), Value(1.0)}); element(t216502, e_90419); })); t216498->put(NM(361), ((e_90419 == 1.0) ? TX(1417) : TX(509))); t216498->put(NM(84), ((e_90419 == 2.0) ? TX(1078) : ({ 0.0; undefined; }))); t216498->put(NM(297), Value(double(i32(e_90419) & i32(1.0)))); t216498->put(NM(597), TX(13485)); Value{t216498}; })}; invoke(t216494, NM(579), SITE(136113), t216495, uint32_t(3)); }); });
} }
if (less(({ const Value t216503 = T6_90415; ({ const Value t216504[] = {Value(5.0)}; invoke(t216503, NM(61), SITE(136114), t216504, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t216505 = K2_90413; ({ const Value t216506[] = {add(get(q2_90414, NM(103), SITE(136115)), Value(5.0)), get(q2_90414, NM(522), SITE(136116)), ({ Obj* t216507 = object(4); copyInto(t216507, ({ const Value t216508 = K2_90413; ({ const Value t216509[] = {add(get(q2_90414, NM(532), SITE(136117)), Value(7.0))}; invoke(t216508, NM(578), SITE(136118), t216509, uint32_t(1)); }); })); t216507->put(NM(361), TX(1324)); t216507->put(NM(818), TX(1388)); t216507->put(NM(370), Value((-1.0))); Value{t216507}; })}; invoke(t216505, NM(579), SITE(136119), t216506, uint32_t(3)); }); });
for (Walk t216510(listed({Value(4.3), Value(4.62)})); t216510.next();) { Value a2_90420 = t216510.now();
(void)({ const Value t216511 = P15_90416; ({ const Value t216512[] = {listed({listed({a2_90420, Value(0.3)}), listed({Value((num(a2_90420) - 0.03)), Value(0.72)}), listed({add(a2_90420, Value(0.29)), Value(0.72)}), listed({add(a2_90420, Value(0.26)), Value(0.3)})}), ({ const Value t216513[] = {listed({Value(176.0), Value(92.0), Value(60.0)})}; call(f3_90417, undefined, t216513, uint32_t(1)); })}; invoke(t216511, NM(487), SITE(136120), t216512, uint32_t(2)); }); });
}
}
}
return undefined;
}
// park4 114153
bool f14930(Value q2_90560, Value sd_90556) { Globals& G = *now_; 
return less(({ const Value t216902[] = {sd_90556, Value(2700.0), q2_90560}; call(G.hash_268, undefined, t216902, uint32_t(3)); }), Value(0.74), 1);
}
// function 115043
Value w15009(const Call& c) { Globals& G = *now_; (void)c;     Value e_90749 = c[0]; 
return ({ const Value t217255 = ({ const Value t217254 = ({ const Value t217253[] = {e_90749}; call(G.night6_3584, undefined, t217253, uint32_t(1)); }); !truthy(t217254) ? t217254 : Value(less(get(e_90749, NM(560), SITE(136557)), Value(80.0), 1)); }); !truthy(t217255) ? t217255 : Value(less(get(e_90749, NM(560), SITE(136558)), Value(170.0), 0)); });
}
// nameAt 116293
Value w15133(const Call& c) { Globals& G = *now_; (void)c;     Value l_91297 = c[0]; Value n3_91298 = c[1]; 
double b_91299 = std::floor((num(n3_91298) / 22.0)); double p_91300 = (num(n3_91298) - (b_91299 * 22.0)); double u_91301 = ((p_91300 < 11.0) ? 0.0 : 1.0); double at19_91302 = (1.0 + std::floor((10.0 * num(({ const Value t218183[] = {Value(7910.0), Value(b_91299), Value(u_91301)}; call(G.hash_268, undefined, t218183, uint32_t(3)); }))))); double off3_91303 = std::floor((11.0 * num(({ const Value t218184[] = {Value(7911.0), Value(b_91299), Value(u_91301)}; call(G.hash_268, undefined, t218184, uint32_t(3)); }))));
return element(l_91297, ((u_91301 * 11.0) + Jmod((((p_91300 - (u_91301 * 11.0)) * at19_91302) + off3_91303), 11.0)));
}
// old 116332
Value w15136(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91325 = c[0]; Value w_91326 = c[1]; Value h4_91327 = c[2]; Value sd_91328 = c[3]; Value n3_91329 = c[4]; 
for (Walk t218227(listed({Value(0.0), Value(1.0)})); t218227.next();) { Value s2_91330 = t218227.now();
{
double W9_91332 = 7.0; double x_91333 = ((-7.1) + (num(s2_91330) * 7.15)); double H7_91334 = ({ double t218228 = (num(h4_91327) - 2.6); (t218228 - (num(f15137(1.0, sd_91328, s2_91330)) * 1.4)); }); Value wall6_91335 = ({ Value t218229 = G.PLASTER3_3678; element(t218229, std::floor((6.0 * num(f15137(2.0, sd_91328, s2_91330))))); }); Value roof6_91336 = ({ Value t218230 = G.ROOFS4_3679; element(t218230, std::floor((4.0 * num(f15137(3.0, sd_91328, s2_91330))))); }); bool timber2_91337 = less(f15137(4.0, sd_91328, s2_91330), Value(0.45), 0);
if (less(f15137(5.0, sd_91328, s2_91330), Value(0.55), 0)) {
(void)({ const Value t218231[] = {B14_91325, listed({listed({Value((x_91333 - 0.2)), Value(H7_91334)}), listed({Value((x_91333 + (W9_91332 / 2.0))), Value((H7_91334 + 3.6))}), listed({Value(((x_91333 + W9_91332) + 0.2)), Value(H7_91334)})}), roof6_91336}; call(G.tiles2_3677, undefined, t218231, uint32_t(3)); });
} else {
{
(void)({ const Value t218232 = B14_91325; ({ const Value t218233[] = {listed({listed({Value(x_91333), Value(H7_91334)}), listed({Value(x_91333), Value((H7_91334 + 1.0))}), listed({Value((x_91333 + 1.1)), Value((H7_91334 + 1.0))}), listed({Value((x_91333 + 1.1)), Value((H7_91334 + 2.0))}), listed({Value((x_91333 + 2.2)), Value((H7_91334 + 2.0))}), listed({Value((x_91333 + 2.2)), Value((H7_91334 + 3.0))}), listed({Value(((x_91333 + W9_91332) - 2.2)), Value((H7_91334 + 3.0))}), listed({Value(((x_91333 + W9_91332) - 2.2)), Value((H7_91334 + 2.0))}), listed({Value(((x_91333 + W9_91332) - 1.1)), Value((H7_91334 + 2.0))}), listed({Value(((x_91333 + W9_91332) - 1.1)), Value((H7_91334 + 1.0))}), listed({Value((x_91333 + W9_91332)), Value((H7_91334 + 1.0))}), listed({Value((x_91333 + W9_91332)), Value(H7_91334)})}), wall6_91335}; invoke(t218232, NM(487), SITE(137115), t218233, uint32_t(2)); }); });
}
}
(void)({ const Value t218234 = B14_91325; ({ const Value t218235[] = {Value(x_91333), Value(0.0), Value(W9_91332), Value(H7_91334), wall6_91335}; invoke(t218234, NM(488), SITE(137116), t218235, uint32_t(5)); }); });
(void)({ const Value t218236[] = {B14_91325, Value(((x_91333 + (W9_91332 / 2.0)) - 0.55)), Value((H7_91334 + 0.6)), Value(1.1), Value(1.2), G.WARM21_3648, Value(less(f15137(6.0, sd_91328, s2_91330), Value(0.5), 0))}; call(G.win2_3675, undefined, t218236, uint32_t(7)); });
double f3_91338 = Jmax(1.0, Jround(((H7_91334 - 3.6) / 2.9))); double hh_91339 = ((H7_91334 - 3.6) / f3_91338);
{ double i_91341 = 0.0;
for (; (i_91341 < f3_91338); (i_91341 = (i_91341 + 1.0))) {
{ double e_91342 = 0.0;
for (; (e_91342 < 3.0); (e_91342 = (e_91342 + 1.0))) {
{
double X_91343 = ((x_91333 + 0.75) + (e_91342 * 2.1)); double Y_91344 = (4.3 + (i_91341 * hh_91339));
(void)({ const Value t218239[] = {B14_91325, Value(X_91343), Value(Y_91344), Value(1.25), Value(1.5), G.WARM21_3648, Value(less(f15137(({ double t218240 = (20.0 + (i_91341 * 3.0)); (t218240 + e_91342); }), sd_91328, s2_91330), Value(0.62), 0))}; call(G.win2_3675, undefined, t218239, uint32_t(7)); });
if (!timber2_91337) {
for (Walk t218241(listed({Value((-0.55)), Value(1.32)})); t218241.next();) { Value q2_91345 = t218241.now();
(void)({ const Value t218242 = B14_91325; ({ const Value t218243[] = {add(Value(X_91343), q2_91345), Value((Y_91344 - 0.05)), Value(0.42), Value(1.6), ({ Value t218244 = listed({listed({Value(86.0), Value(122.0), Value(110.0)}), listed({Value(146.0), Value(74.0), Value(60.0)}), listed({Value(88.0), Value(104.0), Value(132.0)})}); element(t218244, std::floor((3.0 * num(f15137(7.0, sd_91328, s2_91330))))); }), Value(0.4)}; invoke(t218242, NM(488), SITE(137117), t218243, uint32_t(6)); }); });
}
}
if (less(f15137(({ double t218245 = (40.0 + (i_91341 * 3.0)); (t218245 + e_91342); }), sd_91328, s2_91330), Value(0.4), 0)) {
(void)({ const Value t218246 = B14_91325; ({ const Value t218247[] = {Value((X_91343 - 0.1)), Value((Y_91344 - 0.4)), Value(1.5), Value(0.45), add(sd_91328, Value(e_91342)), Value(1.3)}; invoke(t218246, NM(97), SITE(137118), t218247, uint32_t(6)); }); });
}
}
} }
} }
if (timber2_91337) {
{
{ double i_91346 = 0.0;
for (; (i_91346 <= f3_91338); (i_91346 = (i_91346 + 1.0))) {
(void)({ const Value t218249 = B14_91325; ({ const Value t218250[] = {Value(x_91333), Value(((3.6 + (i_91346 * hh_91339)) - 0.1)), Value(W9_91332), Value(0.22), G.TIMBER_3680, Value(0.3)}; invoke(t218249, NM(488), SITE(137119), t218250, uint32_t(6)); }); });
} }
{ double e_91347 = 0.0;
for (; (e_91347 < 4.0); (e_91347 = (e_91347 + 1.0))) {
(void)({ const Value t218252 = B14_91325; ({ const Value t218253[] = {Value((x_91333 + (e_91347 * 2.27))), Value(3.6), Value(0.2), Value((H7_91334 - 3.6)), G.TIMBER_3680, Value(0.3)}; invoke(t218252, NM(488), SITE(137120), t218253, uint32_t(6)); }); });
} }
(void)({ const Value t218254 = B14_91325; ({ const Value t218255[] = {listed({listed({Value((x_91333 + 0.2)), Value(3.7)}), listed({Value((x_91333 + 2.0)), Value((3.6 + hh_91339))})}), G.TIMBER_3680, Value(0.18)}; invoke(t218254, NM(49), SITE(137121), t218255, uint32_t(3)); }); });
(void)({ const Value t218256 = B14_91325; ({ const Value t218257[] = {listed({listed({Value(((x_91333 + W9_91332) - 0.2)), Value(3.7)}), listed({Value(((x_91333 + W9_91332) - 2.0)), Value((3.6 + hh_91339))})}), G.TIMBER_3680, Value(0.18)}; invoke(t218256, NM(49), SITE(137122), t218257, uint32_t(3)); }); });
}
}
if (less(f15137(8.0, sd_91328, s2_91330), Value(0.5), 0)) {
{
(void)({ const Value t218258 = B14_91325; ({ const Value t218259[] = {Value(x_91333), Value(0.0), Value(W9_91332), Value(3.6), listed({Value(196.0), Value(184.0), Value(164.0)}), Value(0.3)}; invoke(t218258, NM(488), SITE(137123), t218259, uint32_t(6)); }); });
{ double e_91348 = 0.0;
for (; (e_91348 < 3.0); (e_91348 = (e_91348 + 1.0))) {
{
double X_91349 = ((x_91333 + 0.5) + (e_91348 * 2.15));
(void)({ const Value t218261 = B14_91325; ({ const Value t218262[] = {listed({listed({Value(X_91349), Value(0.0)}), listed({Value(X_91349), Value(2.0)}), listed({Value(X_91349), Value(3.1), Value((X_91349 + 0.85)), Value(3.1)}), listed({Value((X_91349 + 1.7)), Value(3.1), Value((X_91349 + 1.7)), Value(2.0)}), listed({Value((X_91349 + 1.7)), Value(0.0)})}), ({ const Value t218263 = B14_91325; ({ const Value t218264[] = {listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.75), Value(0.22)}; invoke(t218263, NM(220), SITE(137124), t218264, uint32_t(3)); }); }), Value(0.6)}; invoke(t218261, NM(487), SITE(137125), t218262, uint32_t(3)); }); });
}
} }
}
} else {
{
(void)({ const Value t218265 = B14_91325; ({ const Value t218266[] = {Value((x_91333 + 0.5)), Value(0.5), Value(3.9), Value(2.4), ({ const Value t218267 = B14_91325; ({ const Value t218268[] = {G.WARM21_3648, Value(0.95), Value(0.45)}; invoke(t218267, NM(220), SITE(137126), t218268, uint32_t(3)); }); }), Value(0.7)}; invoke(t218265, NM(488), SITE(137127), t218266, uint32_t(6)); }); });
{ double e_91350 = 0.0;
for (; (e_91350 < 7.0); (e_91350 = (e_91350 + 1.0))) {
(void)({ const Value t218270 = B14_91325; ({ const Value t218271[] = {Value(((x_91333 + 0.7) + (e_91350 * 0.52))), Value(0.55), Value(0.4), Value((0.4 + (0.6 * num(f15137((60.0 + e_91350), sd_91328, s2_91330))))), ({ const Value t218272[] = {B14_91325, ({ Value t218273 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)})}); element(t218273, Jmod(e_91350, 4.0)); })}; call(G.dim4_3674, undefined, t218272, uint32_t(2)); }), Value(0.0)}; invoke(t218270, NM(488), SITE(137128), t218271, uint32_t(6)); }); });
} }
(void)({ const Value t218274[] = {B14_91325, Value((x_91333 + 5.1)), Value(1.1), Value(2.3), G.TIMBER_3680}; call(G.door2_3676, undefined, t218274, uint32_t(5)); });
(void)({ const Value t218275 = B14_91325; ({ const Value t218276[] = {listed({listed({Value((x_91333 + 0.3)), Value(3.1)}), listed({Value((x_91333 + 0.1)), Value(2.6)}), listed({Value((x_91333 + 4.7)), Value(2.6)}), listed({Value((x_91333 + 4.5)), Value(3.1)})}), ({ Value t218277 = listed({listed({Value(166.0), Value(70.0), Value(54.0)}), listed({Value(72.0), Value(112.0), Value(92.0)}), listed({Value(196.0), Value(152.0), Value(80.0)})}); element(t218277, std::floor((3.0 * num(f15137(9.0, sd_91328, s2_91330))))); })}; invoke(t218275, NM(487), SITE(137129), t218276, uint32_t(2)); }); });
(void)({ const Value t218278 = B14_91325; ({ const Value t218279[] = {({ const Value t218280[] = {G.OLD2_3682, add(Value((num(n3_91329) * 2.0)), s2_91330)}; call(G.nameAt_3681, undefined, t218280, uint32_t(2)); }), Value((x_91333 + 2.4)), Value(3.16), Value(0.4), (truthy(get(B14_91325, NM(126), SITE(137130))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(74.0), Value(58.0), Value(46.0)}))}; invoke(t218278, NM(39), SITE(137131), t218279, uint32_t(5)); }); });
}
}
(void)({ const Value t218281 = B14_91325; ({ const Value t218282[] = {listed({listed({Value((x_91333 + 6.7)), Value(3.0)}), listed({Value((x_91333 + 7.0)), Value(3.3)})}), listed({Value(60.0), Value(60.0), Value(62.0)}), Value(0.06)}; invoke(t218281, NM(49), SITE(137132), t218282, uint32_t(3)); }); });
(void)({ const Value t218283 = B14_91325; ({ const Value t218284[] = {Value((x_91333 + 6.55)), Value(2.5), Value(0.3), Value(0.5), ({ const Value t218285 = B14_91325; ({ const Value t218286[] = {G.WARM21_3648, Value(1.0), Value(0.7)}; invoke(t218285, NM(220), SITE(137133), t218286, uint32_t(3)); }); }), Value(0.5)}; invoke(t218283, NM(488), SITE(137134), t218284, uint32_t(6)); }); });
if (truthy(get(B14_91325, NM(126), SITE(137135)))) {
(void)({ const Value t218287 = B14_91325; ({ const Value t218288[] = {Value((x_91333 + 6.7)), Value(2.7), Value(2.0), G.WARM21_3648, Value(0.5)}; invoke(t218287, NM(470), SITE(137136), t218288, uint32_t(5)); }); });
}
}
}
return undefined;
}
// lookOf5 117583
Value w15255(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91792 = c[0]; Value Q6_91793 = c[1]; 
return ({ const Value t219362 = Q6_91793; Value t219361 = get(t219362, NM(256), SITE(137784)); if (!truthy(t219361)) { t219361 = ({ ({ const Value t219367 = (truthy(get(Q6_91793, NM(473), SITE(137795))) ? ({ const Value t219363[] = {get(K2_91792, NM(515), SITE(137786)), get(Q6_91793, NM(473), SITE(137787))}; call(G.charOf_3671, undefined, t219363, uint32_t(2)); }) : ({ const Value t219364[] = {get(K2_91792, NM(515), SITE(137788)), ({ const Value t219365[] = {get(K2_91792, NM(515), SITE(137789)), Value((num(({ Value t219366 = get(get(Q6_91793, NM(140), SITE(137790)), NM(60), SITE(137791)); add(t219366, get(get(Q6_91793, NM(140), SITE(137792)), NM(129), SITE(137793))); })) / 2.0))}; call(G.underAt_3630, undefined, t219365, uint32_t(2)); }), get(Q6_91793, NM(140), SITE(137794))}; call(G.charHall_3672, undefined, t219364, uint32_t(3)); })); set(Q6_91793, NM(1261), t219367, SITE(137796)); t219367; }); (({ Obj* t219368 = object(2); copyInto(t219368, ({ Value t219369 = G.LOOKS3_3736; element(t219369, get(Q6_91793, NM(83), SITE(137797))); })); copyInto(t219368, ({ Value t219370 = G.SQUARE2_3696; element(t219370, get(Q6_91793, NM(1261), SITE(137798))); })); Value{t219368}; })); }); set(t219362, NM(256), t219361, SITE(137785)); } t219361; });
}
// boardWord 119934
Value w15350(const Call& c) { (void)c;     Value q2_92086 = c[0]; Value S44_92087 = c[1]; Value i_92088 = c[2]; Value k_92089 = c[3]; Value time_92090 = c[4]; 
bool pump_92091 = (std::fabs(num(element(get(S44_92087, NM(473), SITE(138092)), i_92088))) > 0.012);
return ({ Value t219937 = ({ Value t219936 = add(k_92089, Value(Jround(({ Value t219934 = element(get(S44_92087, NM(124), SITE(138093)), i_92088); (num(t219934) * (equal(k_92089, TX(2357)) ? 1013.0 : 300.0)); })))); add(t219936, (pump_92091 ? ({ Value t219935 = add(TX(2594), Value(Jsign(num(element(get(S44_92087, NM(473), SITE(138094)), i_92088))))); add(t219935, (equal(k_92089, TX(2357)) ? Value((Jmod((num(time_92090) * 2.0), 1.0) < 0.7)) : TX(2))); }) : TX(2))); }); add(t219937, (less(element(get(S44_92087, NM(1725), SITE(138095)), i_92088), Value(0.3), 1) ? TX(2290) : TX(2))); });
}
// function 120006
Value w15356(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_92096 = c.fn->held_()[0]; const Value L5_92100 = c.fn->held_()[1]; const Value c2_92099 = c.fn->held_()[2]; const Value X_92102 = c.fn->held_()[3]; const double R6_92104 = num(c.fn->held_()[4]); const Value y_92106 = c.fn->held_()[5]; const double H7_92105 = num(c.fn->held_()[6]);  Value d_92131 = c[0]; Value share9_92132 = c[1]; 
(void)({ const Value t220032 = ({ const Value t220030 = K2_92096; ({ const Value t220031[] = {G.WHITE22_3809, Value(((0.7 * num(get(L5_92100, NM(513), SITE(138155)))) * num(share9_92132)))}; invoke(t220030, NM(479), SITE(138156), t220031, uint32_t(2)); }); }); set(c2_92099, NM(289), t220032, SITE(138157)); t220032; });
(void)({ const double t220033 = 2.0; set(c2_92099, NM(290), Value(t220033), SITE(138158)); t220033; });
(void)({ const Value t220034 = c2_92099; invoke(t220034, NM(119), SITE(138159), nullptr, uint32_t(0)); });
double a0_92133 = (less(d_92131, Value(0.0), 1) ? 0.5 : 2.2);
{ double e_92134 = 0.0;
for (; (e_92134 <= 8.0); (e_92134 = (e_92134 + 1.0))) {
{
double u_92135 = (a0_92133 + ((e_92134 / 8.0) * 0.45));
(void)({ const Value t220036 = c2_92099; ({ const Value t220037[] = {add(X_92102, Value(((std::cos(u_92135) * R6_92104) * 0.93))), Value((num(y_92106) - ((Jpow(std::sin(u_92135), 0.86) * H7_92105) * 0.93)))}; invoke(t220036, NM(276), SITE(138160), t220037, uint32_t(2)); }); });
}
} }
(void)({ const Value t220038 = c2_92099; invoke(t220038, NM(291), SITE(138161), nullptr, uint32_t(0)); });
return undefined;
}
// L_ 121439
Value f15454(Value u_92753, Value A3_92748, Value B14_92749) { Globals& G = *now_; 
return listed({({ const Value t221909[] = {element(A3_92748, 0.0), element(B14_92749, 0.0), u_92753}; call(G.mix3_265, undefined, t221909, uint32_t(3)); }), Value(({ Value t221912 = add(({ const Value t221910[] = {element(A3_92748, 1.0), element(B14_92749, 1.0), u_92753}; call(G.mix3_265, undefined, t221910, uint32_t(3)); }), Value(1.0)); (num(t221912) - ({ double t221911 = (20.0 * num(u_92753)); (t221911 * (1.0 - num(u_92753))); })); }))});
}
// ajisai 122433
Value w15566(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93353 = c[0]; 
return ({ const Value t223063[] = {({ Arr* t223064 = array(2); t223064->push(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.56), Value(0.24)}), listed({Value(0.3), Value(0.4)}), listed({Value((-0.3)), Value(0.4)}), listed({Value((-0.56)), Value(0.24)}), listed({Value((-0.42)), Value(0.0)})})); spread(t223064, ({ const Value t223068 = ({ Arr* t223065 = array(1); spread(t223065, ({ const Value t223067 = ({ const Value t223066[] = {Value(6.0)}; call(global(NM(122), SITE(139885)), undefined, t223066, uint32_t(1)); }); invoke(t223067, NM(112), SITE(139886), nullptr, uint32_t(0)); })); Value{t223065}; }); ({ const Value t223069[] = {Value(function(w15567, "", 1, {s2_93353}, 2))}; invoke(t223068, NM(16), SITE(139887), t223069, uint32_t(1)); }); })); Value{t223064}; })}; call(G.many3_3207, undefined, t223063, uint32_t(1)); });
}
// pickOf3 123017
Value w15596(const Call& c) { (void)c;     Value l_93510 = c[0]; Value h4_93511 = c[1]; 
return element(l_93510, ({ double t223373 = (num(lengthOf(l_93510, SITE(140011))) - 1.0); Jmin(t223373, double(i32((num(h4_93511) * num(lengthOf(l_93510, SITE(140012))))) | i32(0.0))); }));
}
// function 125491
Value w15702(const Call& c) { (void)c;   const double dir_94113 = num(c.fn->held_()[0]);  Value __94116 = c[0]; Value e_94117 = c[1]; 
return f15701(Value((num(e_94117) / 12.0)), dir_94113);
}
// onsenhotel 125708
Value w15719(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94279 = c[0]; Value i_94280 = c[1]; Value T6_94281 = c[2]; 
Value P15_94282 = ({ const Value t225052[] = {K2_94279, T6_94281}; call(G.at10_4036, undefined, t225052, uint32_t(2)); }); Value f3_94283 = ({ const Value t225053[] = {K2_94279}; call(G.near6_3195, undefined, t225053, uint32_t(1)); }); Value s2_94284 = get(i_94280, NM(516), SITE(140858)); const Value t225054 = K2_94279; needObject(t225054); Value L5_94285 = get(t225054, NM(207), SITE(140859)); double fl_94286 = (7.0 + double(i32((num(({ const Value t225055 = T6_94281; ({ const Value t225056[] = {Value(1.0)}; invoke(t225055, NM(61), SITE(140860), t225056, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double h4_94287 = (fl_94286 * 3.2);
(void)({ const Value t225057 = P15_94282; ({ const Value t225058[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(h4_94287), ({ const Value t225059[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; call(f3_94283, undefined, t225059, uint32_t(1)); })}; invoke(t225057, NM(488), SITE(140861), t225058, uint32_t(5)); }); });
{ double e_94288 = 1.0;
for (; (e_94288 < fl_94286); (e_94288 = (e_94288 + 1.0))) {
{
(void)({ const Value t225061 = P15_94282; ({ const Value t225062[] = {Value((-17.3)), Value(((e_94288 * 3.2) + 0.2)), Value(34.6), Value(0.9), ({ const Value t225063[] = {listed({Value(206.0), Value(192.0), Value(168.0)})}; call(f3_94283, undefined, t225063, uint32_t(1)); }), Value(false)}; invoke(t225061, NM(488), SITE(140862), t225062, uint32_t(6)); }); });
}
} }
(void)({ const Value t225064[] = {K2_94279, P15_94282, Value((-16.6)), Value(3.6), Value(33.2), Value((h4_94287 - 4.4)), Value(11.0), Value((fl_94286 - 1.0)), s2_94284, made(SHAPE(616), {Value(0.78), Value(0.44), Value(0.8)})}; call(G.panes4_3935, undefined, t225064, uint32_t(10)); });
(void)({ const Value t225065[] = {K2_94279, P15_94282, Value(0.0), Value(34.0), Value(h4_94287), Value(2.6), ({ const Value t225066[] = {({ Value t225068 = G.TILE5_4024; element(t225068, ({ const Value t225067[] = {s2_94284, Value(3.0)}; call(G.mod2_3982, undefined, t225067, uint32_t(2)); })); })}; call(f3_94283, undefined, t225066, uint32_t(1)); }), made(SHAPE(2219), {Value(1.2), TX(578)})}; call(G.roof4_3937, undefined, t225065, uint32_t(8)); });
(void)({ const Value t225069[] = {K2_94279, P15_94282, Value((-8.0)), Value((h4_94287 - 2.9)), Value(16.0), Value(2.6), ({ Value t225071 = listed({TX(13704), TX(13705), TX(13706), TX(13707)}); element(t225071, ({ const Value t225070[] = {s2_94284, Value(4.0)}; call(G.mod2_3982, undefined, t225070, uint32_t(2)); })); }), listed({Value(250.0), Value(246.0), Value(236.0)}), made(SHAPE(615), {listed({Value(150.0), Value(40.0), Value(40.0)}), Value(0.9)})}; call(G.plate5_3934, undefined, t225069, uint32_t(9)); });
(void)({ const Value t225072 = P15_94282; ({ const Value t225073[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(3.6), ({ const Value t225074 = K2_94279; ({ const Value t225075[] = {({ const Value t225076 = K2_94279; ({ const Value t225077[] = {({ const Value t225078 = L5_94285; ({ const Value t225079[] = {listed({Value(120.0), Value(100.0), Value(82.0)})}; invoke(t225078, NM(193), SITE(140863), t225079, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.2 + (0.65 * num(({ const Value t225080[] = {K2_94279}; call(G.eve3_3928, undefined, t225080, uint32_t(1)); })))))}; invoke(t225076, NM(480), SITE(140864), t225077, uint32_t(3)); }); })}; invoke(t225074, NM(479), SITE(140865), t225075, uint32_t(1)); }); })}; invoke(t225072, NM(488), SITE(140866), t225073, uint32_t(5)); }); });
(void)({ const Value t225081 = P15_94282; ({ const Value t225082[] = {listed({listed({Value((-8.0)), Value(3.2)}), listed({Value((-7.0)), Value(4.4)}), listed({Value(7.0), Value(4.4)}), listed({Value(8.0), Value(3.2)})}), ({ const Value t225083[] = {element(G.TILE5_4024, 0.0)}; call(f3_94283, undefined, t225083, uint32_t(1)); })}; invoke(t225081, NM(487), SITE(140867), t225082, uint32_t(2)); }); });
(void)({ const Value t225084 = P15_94282; ({ const Value t225085[] = {listed({listed({listed({Value((-6.6)), Value(0.0)}), listed({Value((-6.6)), Value(3.2)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.2)})})}), ({ const Value t225086[] = {element(G.WOOD5_4025, 1.0)}; call(f3_94283, undefined, t225086, uint32_t(1)); }), Value(2.0)}; invoke(t225084, NM(210), SITE(140868), t225085, uint32_t(3)); }); });
(void)({ const Value t225087[] = {K2_94279, P15_94282, Value(13.0), Value((h4_94287 + 2.0)), Value(1.8), Value(12.0), Value(0.7), s2_94284}; call(G.steam_3977, undefined, t225087, uint32_t(8)); });
(void)({ const Value t225088[] = {K2_94279, P15_94282, listed({listed({Value((-20.0)), Value(8.0), TX(2441)}), listed({Value(20.0), Value(7.0), TX(2479)}), listed({Value((-23.0)), Value(6.0), TX(2441)})}), s2_94284}; call(G.trees_4041, undefined, t225088, uint32_t(4)); });
(void)({ const Value t225089[] = {K2_94279, Value((num(get(i_94280, NM(103), SITE(140869))) - 11.0)), Value((num(get(i_94280, NM(522), SITE(140870))) - 3.4)), TX(2193), Value(1.0), s2_94284}; call(G.park3_4039, undefined, t225089, uint32_t(6)); });
(void)({ const Value t225090 = K2_94279; ({ const Value t225091[] = {add(get(i_94280, NM(103), SITE(140871)), Value(3.0)), Value((num(get(i_94280, NM(522), SITE(140872))) - 0.6)), ({ Obj* t225092 = object(3); copyInto(t225092, ({ const Value t225093 = K2_94279; ({ const Value t225094[] = {s2_94284}; invoke(t225093, NM(578), SITE(140873), t225094, uint32_t(1)); }); })); t225092->put(NM(588), TX(13708)); t225092->put(NM(258), TX(13708)); Value{t225092}; })}; invoke(t225090, NM(579), SITE(140874), t225091, uint32_t(3)); }); });
return undefined;
}
// dogwalk 126607
Value w15802(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94811 = c[0]; Value q2_94812 = c[1]; Value T6_94813 = c[2]; 
(void)({ const Value t226555[] = {K2_94811, get(q2_94812, NM(103), SITE(141641)), get(q2_94812, NM(522), SITE(141642)), get(q2_94812, NM(532), SITE(141643)), Value(46.0), Value(1.1), Value(object()), Value(function(w15803, "", 3, {K2_94811, q2_94812, T6_94813}, 2))}; call(G.goes_4040, undefined, t226555, uint32_t(8)); });
return undefined;
}
// function 126921
Value w15836(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_95059 = c.fn->held_()[0]; const Value q2_95060 = c.fn->held_()[1]; const Value T6_95061 = c.fn->held_()[2];  Value X_95063 = c[0]; Value j_95064 = c[1]; Value dir_95065 = c[2]; Value u_95066 = c[3]; 
(void)({ Value t227282 = get(q2_95060, NM(522), SITE(142078)); Value t227283 = add(Value((num(get(q2_95060, NM(532), SITE(142079))) * 3.0)), j_95064); f4031(K2_95059, X_95063, t227282, t227283, made(SHAPE(2228), {Value(1.0), Value(double(i32(num(j_95064)) & i32(1.0))), dir_95065, add(Value((num(({ const Value t227281[] = {u_95066}; call(G.step3_4080, undefined, t227281, uint32_t(1)); })) * 1.2)), j_95064)})); });
Value P15_95067 = ({ const Value t227284[] = {K2_95059, ({ const Value t227285 = K2_95059; ({ const Value t227286[] = {X_95063, get(q2_95060, NM(522), SITE(142080))}; invoke(t227285, NM(523), SITE(142081), t227286, uint32_t(2)); }); }), ({ const Value t227287 = K2_95059; ({ const Value t227288[] = {({ const Value t227289 = get(K2_95059, NM(515), SITE(142082)); ({ const Value t227290[] = {X_95063}; invoke(t227289, NM(42), SITE(142083), t227290, uint32_t(1)); }); }), get(q2_95060, NM(522), SITE(142084))}; invoke(t227287, NM(524), SITE(142085), t227288, uint32_t(2)); }); }), get(T6_95061, NM(302), SITE(142086)), get(T6_95061, NM(190), SITE(142087)), dir_95065}; call(G.pen6_3919, undefined, t227284, uint32_t(6)); });
if (less(get(get(K2_95059, NM(504), SITE(142088)), NM(608), SITE(142089)), Value(12.0), 0)) {
(void)({ const Value t227291 = P15_95067; ({ const Value t227292[] = {listed({listed({Value((-0.17)), Value(1.42)}), listed({Value((-0.19)), Value(0.92)}), listed({Value(0.17), Value(0.92)}), listed({Value(0.15), Value(1.42)})}), ({ const Value t227294 = ({ const Value t227293[] = {K2_95059}; call(G.near6_3195, undefined, t227293, uint32_t(1)); }); ({ const Value t227295[] = {listed({Value(70.0), Value(50.0), Value(60.0)})}; call(t227294, undefined, t227295, uint32_t(1)); }); }), Value(false)}; invoke(t227291, NM(487), SITE(142090), t227292, uint32_t(3)); }); });
}
if (!truthy(j_95064)) {
{
(void)({ const Value t227296 = P15_95067; ({ const Value t227297[] = {Value((-0.3)), Value(0.6), Value(0.2), Value(0.2), ({ const Value t227299 = ({ const Value t227298[] = {K2_95059}; call(G.near6_3195, undefined, t227298, uint32_t(1)); }); ({ const Value t227300[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; call(t227299, undefined, t227300, uint32_t(1)); }); })}; invoke(t227296, NM(488), SITE(142091), t227297, uint32_t(5)); }); });
}
}
return undefined;
}
// ridge6 127894
Value w15937(const Call& c) { Globals& G = *now_; (void)c;     Value sd_95601 = c[0]; Value k_95602 = c[1]; Value X_95603 = c[2]; Value a2_95604 = c[3]; 
return Value((1.2 - Jhypot(num(({ const Value t228766[] = {sd_95601, k_95602, Value((num(X_95603) / num(a2_95604)))}; call(G.noise_269, undefined, t228766, uint32_t(3)); })), 0.3)));
}
// function 129083
Value w16034(const Call& c) { (void)c;   const double q2_96037 = num(c.fn->held_()[0]);  Value n3_96038 = c[0]; 
return Value(less(n3_96038, Value(q2_96037), 3));
}
// flying 131184
Value w16140(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96508 = c[0]; Value sc_96509 = c[1]; Value L5_96510 = c[2]; Value i_96511 = c[3]; 
const Value t230197 = T6_96508; needObject(t230197); Value a2_96512 = get(t230197, NM(60), SITE(143861)); Value box11_96513 = get(t230197, NM(488), SITE(143862)); Value m3_96514 = get(i_96511, NM(103), SITE(143863)); Value W9_96515 = G.FLYING_1227; Value V5_96516 = ({ Arr* t230198 = array(2); spread(t230198, ({ const Value t230201 = ({ const Value t230200 = ({ const Value t230199 = get(W9_96515, NM(68), SITE(143864)); invoke(t230199, NM(74), SITE(143865), nullptr, uint32_t(0)); }); invoke(t230200, NM(59), SITE(143866), nullptr, uint32_t(0)); }); ({ const Value t230202[] = {Value(function(w16141, "", 1, {}, 2))}; invoke(t230201, NM(16), SITE(143867), t230202, uint32_t(1)); }); })); spread(t230198, get(W9_96515, NM(68), SITE(143868))); Value{t230198}; }); Value N8_96518 = lengthOf(V5_96516, SITE(143869)); Value white2_96519 = listed({Value(240.0), Value(236.0), Value(222.0)}); Value neon_96520 = ({ const Value t230203[] = {get(sc_96509, NM(4), SITE(143870)), i_96511}; call(G.capColour_1253, undefined, t230203, uint32_t(2)); }); Value leg3_96521 = listed({Value(236.0), Value(230.0), Value(212.0)}); Value g_96522 = add(m3_96514, get(W9_96515, NM(407), SITE(143871)));
{ double n3_96530 = 1.0;
for (; ({ double t230205 = n3_96530; (t230205 < (num(N8_96518) - 2.0)); }); (void)(n3_96530 = (n3_96530 + 2.0))) {
{
(void)({ const Value t230206 = L5_96510; ({ const Value t230207[] = {({ Value t230208 = element(V5_96516, 0.0); f16142(t230208, get(W9_96515, NM(174), SITE(143872)), a2_96512, m3_96514, W9_96515); }), ({ Value t230209 = element(V5_96516, n3_96530); f16142(t230209, get(W9_96515, NM(174), SITE(143873)), a2_96512, m3_96514, W9_96515); }), ({ Value t230210 = element(V5_96516, (n3_96530 + 1.0)); f16142(t230210, get(W9_96515, NM(174), SITE(143874)), a2_96512, m3_96514, W9_96515); }), ({ Value t230211 = element(V5_96516, (n3_96530 + 2.0)); f16142(t230211, get(W9_96515, NM(174), SITE(143875)), a2_96512, m3_96514, W9_96515); }), ({ const Value t230212 = sc_96509; ({ const Value t230213[] = {white2_96519}; invoke(t230212, NM(512), SITE(143876), t230213, uint32_t(1)); }); }), Value(3.0)}; invoke(t230206, NM(767), SITE(143877), t230207, uint32_t(6)); }); });
(void)({ const Value t230214[] = {T6_96508, L5_96510, m3_96514, listed({element(V5_96516, (n3_96530 + 2.0)), element(V5_96516, (n3_96530 + 1.0)), element(V5_96516, n3_96530), element(V5_96516, 0.0)}), Value(function(w16143, "", 2, {W9_96515}, 2)), listed({Value(190.0), Value(187.0), Value(176.0)}), listed({Value((-8.0)), Value(8.0), Value(7.2), Value(18.6)}), Value(4.0)}; call(G.soffit_4300, undefined, t230214, uint32_t(8)); });
}
} }
{ double n3_96533 = 0.0;
for (; less(Value(n3_96533), N8_96518, 0); (n3_96533 = (n3_96533 + 1.0))) {
{
Value p_96534 = element(V5_96516, n3_96533); Value q2_96535 = element(V5_96516, Jmod((n3_96533 + 1.0), num(N8_96518)));
(void)({ const Value t230216 = L5_96510; ({ const Value t230217[] = {f16142(p_96534, Value(0.0), a2_96512, m3_96514, W9_96515), f16142(q2_96535, Value(0.0), a2_96512, m3_96514, W9_96515), f16142(q2_96535, get(W9_96515, NM(174), SITE(143878)), a2_96512, m3_96514, W9_96515), f16142(p_96534, get(W9_96515, NM(174), SITE(143879)), a2_96512, m3_96514, W9_96515), ({ const Value t230218[] = {white2_96519, Value(0.88)}; call(G.dim7_4295, undefined, t230218, uint32_t(2)); }), Value(3.0)}; invoke(t230216, NM(767), SITE(143880), t230217, uint32_t(6)); }); });
(void)({ const Value t230219 = L5_96510; ({ const Value t230220[] = {f16142(f16144(p_96534, 1.0), Value(0.09), a2_96512, m3_96514, W9_96515), f16142(f16144(q2_96535, 1.0), Value(0.09), a2_96512, m3_96514, W9_96515), f16142(f16144(q2_96535, 1.0), Value(0.19), a2_96512, m3_96514, W9_96515), f16142(f16144(p_96534, 1.0), Value(0.19), a2_96512, m3_96514, W9_96515), neon_96520, Value(G.UNDER3_4297)}; invoke(t230219, NM(767), SITE(143881), t230220, uint32_t(6)); }); });
}
} }
(void)({ const Value t230221[] = {Value((num(g_96522) - 0.22)), add(g_96522, Value(0.22)), Value((G.P13_4294 - 0.22)), Value((G.P13_4294 + 0.22)), Value(0.15), Value(3.7), leg3_96521}; call(box11_96513, undefined, t230221, uint32_t(7)); });
Value y_96523 = add(({ const Value t230222 = W9_96515; ({ const Value t230223[] = {Value(G.P13_4294)}; invoke(t230222, NM(140), SITE(143882), t230223, uint32_t(1)); }); }), Value(0.02)); double r4_96524 = 1.1; Value f3_96525 = listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))})});
{ double n3_96539 = 0.0;
for (; (n3_96539 < 4.0); (n3_96539 = (n3_96539 + 1.0))) {
{
Value p_96540 = element(f3_96525, n3_96539); Value q2_96541 = element(f3_96525, Jmod((n3_96539 + 1.0), 4.0));
(void)({ const Value t230225 = L5_96510; ({ const Value t230226[] = {({ const Value t230227[] = {add(g_96522, Value((num(element(p_96540, 0.0)) * 0.22))), Value(({ double t230228 = G.P13_4294; (t230228 + (num(element(p_96540, 1.0)) * 0.22)); })), Value(3.6)}; call(a2_96512, undefined, t230227, uint32_t(3)); }), ({ const Value t230229[] = {add(g_96522, Value((num(element(q2_96541, 0.0)) * 0.22))), Value(({ double t230230 = G.P13_4294; (t230230 + (num(element(q2_96541, 1.0)) * 0.22)); })), Value(3.6)}; call(a2_96512, undefined, t230229, uint32_t(3)); }), ({ const Value t230231[] = {add(g_96522, Value((num(element(q2_96541, 0.0)) * r4_96524))), Value(({ double t230232 = G.P13_4294; (t230232 + (num(element(q2_96541, 1.0)) * r4_96524)); })), y_96523}; call(a2_96512, undefined, t230231, uint32_t(3)); }), ({ const Value t230233[] = {add(g_96522, Value((num(element(p_96540, 0.0)) * r4_96524))), Value(({ double t230234 = G.P13_4294; (t230234 + (num(element(p_96540, 1.0)) * r4_96524)); })), y_96523}; call(a2_96512, undefined, t230233, uint32_t(3)); }), ({ const Value t230235[] = {leg3_96521, Value((truthy(double(i32(n3_96539) & i32(1.0))) ? 0.7 : 0.8))}; call(G.dim7_4295, undefined, t230235, uint32_t(2)); }), Value(3.0)}; invoke(t230225, NM(767), SITE(143883), t230226, uint32_t(6)); }); });
}
} }
{
double y2_96542 = 4.17; Value U2_96543 = listed({listed({Value((-5.6)), Value(33.4)}), listed({Value((-5.6)), Value(23.8)}), listed({Value((-4.4)), Value(22.5)}), listed({Value(4.4), Value(22.5)}), listed({Value(5.6), Value(23.8)}), listed({Value(5.6), Value(33.4)})});
for (Walk t230236(listed({listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}), listed({Value(0.0), Value(3.0), Value(4.0), Value(5.0)})})); t230236.next();) { Value l_96547 = t230236.now();
{
Value p_96548 = ({ const Value t230237 = l_96547; ({ const Value t230238[] = {Value(function(w16146, "", 1, {U2_96543}, 2))}; invoke(t230237, NM(16), SITE(143884), t230238, uint32_t(1)); }); });
(void)({ const Value t230239 = L5_96510; ({ const Value t230240[] = {({ Value t230241 = element(p_96548, 0.0); f16145(t230241, get(W9_96515, NM(174), SITE(143885)), a2_96512, m3_96514, y2_96542); }), ({ Value t230242 = element(p_96548, 1.0); f16145(t230242, get(W9_96515, NM(174), SITE(143886)), a2_96512, m3_96514, y2_96542); }), ({ Value t230243 = element(p_96548, 2.0); f16145(t230243, get(W9_96515, NM(174), SITE(143887)), a2_96512, m3_96514, y2_96542); }), ({ Value t230244 = element(p_96548, 3.0); f16145(t230244, get(W9_96515, NM(174), SITE(143888)), a2_96512, m3_96514, y2_96542); }), ({ const Value t230245 = sc_96509; ({ const Value t230246[] = {white2_96519}; invoke(t230245, NM(512), SITE(143889), t230246, uint32_t(1)); }); }), Value(3.0)}; invoke(t230239, NM(767), SITE(143890), t230240, uint32_t(6)); }); });
(void)({ const Value t230247[] = {T6_96508, L5_96510, m3_96514, listed({element(p_96548, 3.0), element(p_96548, 2.0), element(p_96548, 1.0), element(p_96548, 0.0)}), Value(function(w16147, "", 0, {Value(y2_96542)}, 2)), listed({Value(190.0), Value(187.0), Value(176.0)}), listed({Value((-5.6)), Value(5.6), Value(22.5), Value(33.4)})}; call(G.soffit_4300, undefined, t230247, uint32_t(7)); });
}
}
{ double n3_96550 = 0.0;
for (; (n3_96550 < 5.0); (n3_96550 = (n3_96550 + 1.0))) {
{
Value p_96551 = element(U2_96543, n3_96550); Value q2_96552 = element(U2_96543, (n3_96550 + 1.0));
(void)({ const Value t230249 = L5_96510; ({ const Value t230250[] = {f16145(p_96551, Value(0.0), a2_96512, m3_96514, y2_96542), f16145(q2_96552, Value(0.0), a2_96512, m3_96514, y2_96542), f16145(q2_96552, get(W9_96515, NM(174), SITE(143891)), a2_96512, m3_96514, y2_96542), f16145(p_96551, get(W9_96515, NM(174), SITE(143892)), a2_96512, m3_96514, y2_96542), ({ const Value t230251[] = {white2_96519, Value(0.88)}; call(G.dim7_4295, undefined, t230251, uint32_t(2)); }), Value(3.0)}; invoke(t230249, NM(767), SITE(143893), t230250, uint32_t(6)); }); });
(void)({ const Value t230252 = L5_96510; ({ const Value t230253[] = {f16145(f16148(p_96551), Value(0.09), a2_96512, m3_96514, y2_96542), f16145(f16148(q2_96552), Value(0.09), a2_96512, m3_96514, y2_96542), f16145(f16148(q2_96552), Value(0.19), a2_96512, m3_96514, y2_96542), f16145(f16148(p_96551), Value(0.19), a2_96512, m3_96514, y2_96542), neon_96520, Value(G.UNDER3_4297)}; invoke(t230252, NM(767), SITE(143894), t230253, uint32_t(6)); }); });
}
} }
}
return y_96523;
}
// function 131223
Value w16151(const Call& c) { (void)c;   const Value T6_96555 = c.fn->held_()[0]; const Value s2_96576 = c.fn->held_()[1];  Value o_96577 = c[0]; 
return ({ const Value t230316 = T6_96555; ({ const Value t230317[] = {s2_96576, o_96577}; invoke(t230316, NM(145), SITE(143913), t230317, uint32_t(2)); }); });
}
// pick 132947
Value w16262(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_97215 = c[0]; 
return element(l_97215, double(i32(({ Value t231198 = ({ const Value t231197 = self; invoke(t231197, NM(61), SITE(144481), nullptr, uint32_t(0)); }); (num(t231198) * num(lengthOf(l_97215, SITE(144482)))); })) | i32(0.0)));
}
// straw 133681
Value w16338(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97806 = c[0]; Value a2_97807 = c[1]; Value b_97808 = c[2]; 
{ double X_97809 = (std::ceil((num(a2_97807) / 1.1)) * 1.1);
for (; less(Value(X_97809), b_97808, 0); (void)(X_97809 = (X_97809 + 1.1))) {
for (Walk t232356(listed({Value(0.0), Value(0.46)})); t232356.next();) { Value y_97810 = t232356.now();
{
double e_97811 = (truthy(y_97810) ? 0.5 : 0.0); Value c2_97812 = ({ const Value t232357[] = {get(G.C2_4392, NM(3412), SITE(145024)), Value((0.84 + (0.26 * num(({ const Value t232358[] = {Value(79.0), Value(Jround((X_97809 * 10.0))), add(get(K2_97806, NM(103), SITE(145025)), Value(2.0)), y_97810}; call(G.hash_268, undefined, t232358, uint32_t(4)); })))))}; call(G.dim10_4391, undefined, t232357, uint32_t(2)); });
(void)({ const Value t232359 = K2_97806; ({ const Value t232360[] = {Value((X_97809 + e_97811)), Value(((X_97809 + e_97811) + 1.06)), y_97810, add(y_97810, Value(0.44)), Value(0.06), ({ const Value t232361[] = {c2_97812, Value(0.9)}; call(G.dim10_4391, undefined, t232361, uint32_t(2)); })}; invoke(t232359, NM(568), SITE(145026), t232360, uint32_t(6)); }); });
(void)({ const Value t232362 = K2_97806; ({ const Value t232363[] = {Value((X_97809 + e_97811)), Value(((X_97809 + e_97811) + 1.06)), Value(0.06), Value(0.52), add(y_97810, Value(0.44)), add(y_97810, Value(0.44)), ({ const Value t232364[] = {c2_97812, Value(1.1)}; call(G.dim10_4391, undefined, t232364, uint32_t(2)); })}; invoke(t232362, NM(675), SITE(145027), t232363, uint32_t(7)); }); });
for (Walk t232365(listed({Value(0.12), Value(0.3)})); t232365.next();) { Value q2_97813 = t232365.now();
(void)({ const Value t232366 = K2_97806; ({ const Value t232367[] = {Value((X_97809 + e_97811)), Value(((X_97809 + e_97811) + 1.06)), add(y_97810, q2_97813), add(add(y_97810, q2_97813), Value(0.025)), Value(0.05), ({ const Value t232368[] = {c2_97812, Value(0.66)}; call(G.dim10_4391, undefined, t232368, uint32_t(2)); })}; invoke(t232366, NM(568), SITE(145028), t232367, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// function 133767
Value w16355(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_97845 = c.fn->held_()[0]; const Value K2_97841 = c.fn->held_()[1]; const Value B14_97903 = c.fn->held_()[2]; const Value g_97844 = c.fn->held_()[3];  Value X_97904 = c[0]; Value i_97905 = c[1]; Value h4_97906 = c[2]; 
Value c2_97907 = ({ Value t232493 = listed({listed({Value(70.0), Value(96.0), Value(120.0)}), get(G.C2_4392, NM(2491), SITE(145083)), lime_97845, listed({Value(148.0), Value(74.0), Value(52.0)}), listed({Value(98.0), Value(108.0), Value(76.0)})}); element(t232493, double(i32((num(call(h4_97906, undefined, nullptr, uint32_t(0))) * 5.0)) | i32(0.0))); }); bool lies3_97908 = less(({ const Value t232494[] = {Value(4.0)}; call(h4_97906, undefined, t232494, uint32_t(1)); }), Value(0.14), 0); double k_97909 = (0.2 * num(({ const Value t232495[] = {Value(5.0)}; call(h4_97906, undefined, t232495, uint32_t(1)); })));
if (lies3_97908) {
{
(void)({ const Value t232496 = K2_97841; ({ const Value t232497[] = {add(X_97904, Value(0.3)), Value(0.29), Value(0.29), Value((0.05 + k_97909)), c2_97907}; invoke(t232496, NM(349), SITE(145084), t232497, uint32_t(5)); }); });
(void)({ const Value t232498 = K2_97841; ({ const Value t232499[] = {X_97904, add(X_97904, Value(0.6)), Value((0.05 + k_97909)), Value((0.95 + k_97909)), Value(0.58), Value(0.58), ({ const Value t232500[] = {c2_97907, Value(0.9)}; call(G.dim10_4391, undefined, t232500, uint32_t(2)); })}; invoke(t232498, NM(675), SITE(145085), t232499, uint32_t(7)); }); });
(void)({ const Value t232501 = K2_97841; ({ const Value t232502[] = {X_97904, Value((0.05 + k_97909)), Value((0.95 + k_97909)), Value(0.0), Value(0.5), ({ const Value t232503[] = {c2_97907, Value(0.7)}; call(G.dim10_4391, undefined, t232503, uint32_t(2)); })}; invoke(t232501, NM(271), SITE(145086), t232502, uint32_t(6)); }); });
return undefined;
}
}
for (Walk t232504(listed({listed({Value(0.0), Value(0.3), ({ const Value t232506[] = {c2_97907, Value(0.9)}; call(G.dim10_4391, undefined, t232506, uint32_t(2)); })}), listed({Value(0.3), Value(0.6), (less(({ const Value t232507[] = {Value(6.0)}; call(h4_97906, undefined, t232507, uint32_t(1)); }), Value(0.5), 0) ? lime_97845 : c2_97907)}), listed({Value(0.6), Value(0.88), ({ const Value t232508[] = {c2_97907, Value(0.96)}; call(G.dim10_4391, undefined, t232508, uint32_t(2)); })})})); t232504.next();) { const Value t232505 = listOf(t232504.now()); Value y02_97910 = element(t232505, 0.0); Value y12_97911 = element(t232505, 1.0); Value q2_97912 = element(t232505, 2.0);
(void)({ const Value t232509 = K2_97841; ({ const Value t232510[] = {add(X_97904, Value(0.29)), Value((0.34 + k_97909)), y02_97910, y12_97911, Value(0.29), q2_97912, Value(less(y12_97911, Value(0.8), 1))}; invoke(t232509, NM(989), SITE(145087), t232510, uint32_t(7)); }); });
}
if ((((Jmod(num(i_97905), 3.0) == 0.0) && less(add(X_97904, Value(4.0)), B14_97903, 0)) && !truthy(({ const Value t232513 = ({ const Value t232512 = g_97844; !truthy(t232512) ? t232512 : Value(({ Value t232511 = add(X_97904, Value(4.0)); less(t232511, element(g_97844, 0.0), 1); })); }); !truthy(t232513) ? t232513 : Value(less(X_97904, element(g_97844, 1.0), 0)); })))) {
(void)({ const Value t232514 = K2_97841; ({ const Value t232515[] = {add(X_97904, Value(0.2)), Value(0.89), Value(0.3), add(X_97904, Value(3.7)), Value(0.92), Value(0.34), Value(0.1), ({ const Value t232516[] = {get(G.C2_4392, NM(53), SITE(145088)), Value((0.9 + (0.3 * num(({ const Value t232517[] = {Value(7.0)}; call(h4_97906, undefined, t232517, uint32_t(1)); })))))}; call(G.dim10_4391, undefined, t232516, uint32_t(2)); })}; invoke(t232514, NM(146), SITE(145089), t232515, uint32_t(8)); }); });
}
return undefined;
}
// build 134112
Value w16385(const Call& c) { Globals& G = *now_; (void)c;     Value K2_98088 = c[0]; Value X_98089 = c[1]; Value near14_98090 = c[2]; Value s2_98091 = c[3]; 
Value n3_98092 = get(K2_98088, NM(126), SITE(145334));
(void)({ const Value t233009 = K2_98088; ({ const Value t233010[] = {add(X_98089, Value(12.0)), Value(3.0)}; invoke(t233009, NM(81), SITE(145335), t233010, uint32_t(2)); }); });
if (less(near14_98090, Value(0.05), 1)) {
(void)({ const Value t233011[] = {K2_98088, Value((num(X_98089) - 4.0)), add(X_98089, Value(30.0)), Value(3.0)}; call(G.reeds_4405, undefined, t233011, uint32_t(4)); });
}
(void)({ const Value t233012 = near14_98090; set(K2_98088, NM(280), t233012, SITE(145336)); t233012; });
(void)({ const Value t233013 = K2_98088; ({ const Value t233014[] = {Value((num(X_98089) - 3.0)), add(X_98089, Value(28.0)), Value(3.2), Value(0.8)}; invoke(t233013, NM(1838), SITE(145337), t233014, uint32_t(4)); }); });
(void)({ const Value t233015 = K2_98088; ({ const Value t233016[] = {Value((num(X_98089) - 3.0)), add(X_98089, Value(28.0)), Value(3.9), Value(1.1), Value(0.46)}; invoke(t233015, NM(1838), SITE(145338), t233016, uint32_t(5)); }); });
(void)({ const double t233017 = 1.0; set(K2_98088, NM(280), Value(t233017), SITE(145339)); t233017; });
Value x_98093 = X_98089;
if (equal(n3_98092, Value((less(s2_98091, Value(0.0), 0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t233018 = K2_98088; ({ const Value t233019[] = {add(x_98093, Value(6.0)), Value(8.0)}; invoke(t233018, NM(81), SITE(145340), t233019, uint32_t(2)); }); });
for (Walk t233020(listed({Value(0.6), Value(6.0), Value(11.4)})); t233020.next();) { Value a2_98094 = t233020.now();
for (Walk t233021(listed({Value(8.0), Value(13.0)})); t233021.next();) { Value d_98095 = t233021.now();
(void)({ const Value t233022 = K2_98088; ({ const Value t233023[] = {add(x_98093, a2_98094), d_98095, Value(0.0), Value(2.6), Value(0.2), get(G.C2_4392, NM(52), SITE(145341))}; invoke(t233022, NM(700), SITE(145342), t233023, uint32_t(6)); }); });
}
}
(void)({ const Value t233024 = K2_98088; ({ const Value t233025[] = {Value((num(x_98093) - 0.6)), add(x_98093, Value(12.6)), Value(7.0), Value(10.5), Value(2.0), Value(4.7), listed({Value(150.0), Value(128.0), Value(86.0)})}; invoke(t233024, NM(675), SITE(145343), t233025, uint32_t(7)); }); });
(void)({ const Value t233026 = K2_98088; ({ const Value t233027[] = {Value((num(x_98093) - 0.6)), add(x_98093, Value(12.6)), Value(14.0), Value(10.5), Value(2.0), Value(4.7), ({ const Value t233028[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim10_4391, undefined, t233028, uint32_t(2)); })}; invoke(t233026, NM(675), SITE(145344), t233027, uint32_t(7)); }); });
{ double i_98096 = 0.0;
for (; (i_98096 < 12.0); (i_98096 = (i_98096 + 1.0))) {
(void)({ const Value t233030 = K2_98088; ({ const Value t233031[] = {Value(({ double t233032 = (num(x_98093) - 0.6); (t233032 + (i_98096 * 1.1)); })), Value(({ double t233033 = (num(x_98093) - 0.1); (t233033 + (i_98096 * 1.1)); })), Value(1.8), Value(2.05), Value(6.98), ({ const Value t233034[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim10_4391, undefined, t233034, uint32_t(2)); })}; invoke(t233030, NM(568), SITE(145345), t233031, uint32_t(6)); }); });
} }
(void)({ const Value t233035 = K2_98088; ({ const Value t233036[] = {add(x_98093, Value(1.0)), add(x_98093, Value(11.0)), Value(8.6), Value(9.4), Value(0.0), Value(1.0), ({ const Value t233037[] = {get(G.C2_4392, NM(53), SITE(145346)), Value(0.9)}; call(G.dim10_4391, undefined, t233037, uint32_t(2)); })}; invoke(t233035, NM(488), SITE(145347), t233036, uint32_t(7)); }); });
{ double i_98097 = 0.0;
for (; (i_98097 < 5.0); (i_98097 = (i_98097 + 1.0))) {
(void)({ const Value t233039 = K2_98088; ({ const Value t233040[] = {({ Value t233041 = add(x_98093, Value(1.6)); add(t233041, Value((i_98097 * 2.1))); }), Value(9.8), Value(0.4)}; invoke(t233039, NM(1785), SITE(145348), t233040, uint32_t(3)); }); });
} }
(void)({ const Value t233042 = get(K2_98088, NM(197), SITE(145349)); ({ const Value t233043[] = {made(SHAPE(2253), {add(x_98093, Value(6.0)), Value(8.0), Value(2.3), Value(3.0), listed({Value(1.0), Value(0.82), Value(0.54)}), Value(0.42), Value(1.4), Value(1.0)})}; invoke(t233042, NM(2), SITE(145350), t233043, uint32_t(1)); }); });
(void)({ const Value t233044 = K2_98088; ({ const Value t233045[] = {add(x_98093, Value(1.0)), add(x_98093, Value(11.0)), Value(2.2), Value(2.25), Value(8.2), get(G.C2_4392, NM(133), SITE(145351)), Value(2.0)}; invoke(t233044, NM(568), SITE(145352), t233045, uint32_t(7)); }); });
(void)(x_98093 = add(x_98093, Value(14.0)));
}
}
if (equal(n3_98092, Value((less(s2_98091, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t233046 = K2_98088; ({ const Value t233047[] = {add(X_98089, Value(10.0)), Value(13.0)}; invoke(t233046, NM(81), SITE(145353), t233047, uint32_t(2)); }); });
(void)f4448(K2_98088, add(X_98089, Value(5.0)), 13.0);
(void)(x_98093 = add(x_98093, Value(14.0)));
}
}
if (equal(n3_98092, Value((less(s2_98091, Value(0.0), 0) ? (-1.0) : 3.0)))) {
{
(void)({ const Value t233048 = K2_98088; ({ const Value t233049[] = {add(X_98089, Value(4.0)), Value(9.0)}; invoke(t233048, NM(81), SITE(145354), t233049, uint32_t(2)); }); });
for (Walk t233050(listed({Value(0.0), Value(2.4)})); t233050.next();) { Value a2_98098 = t233050.now();
for (Walk t233051(listed({Value(9.0), Value(11.4)})); t233051.next();) { Value d_98099 = t233051.now();
(void)({ const Value t233052 = K2_98088; ({ const Value t233053[] = {add(add(X_98089, Value(2.0)), a2_98098), d_98099, Value(0.0), Value(5.4), Value(0.16), get(G.C2_4392, NM(2491), SITE(145355))}; invoke(t233052, NM(700), SITE(145356), t233053, uint32_t(6)); }); });
}
}
(void)({ const Value t233054 = K2_98088; ({ const Value t233055[] = {add(X_98089, Value(1.7)), add(X_98089, Value(4.7)), Value(8.8), Value(11.6), Value(5.4), Value(7.4), listed({Value(96.0), Value(104.0), Value(100.0)})}; invoke(t233054, NM(488), SITE(145357), t233055, uint32_t(7)); }); });
(void)(x_98093 = add(x_98093, Value(7.0)));
}
}
while (({ Value t233056 = x_98093; less(t233056, add(X_98089, Value(23.0)), 0); })) {
{
Value q2_98100 = ({ const Value t233057 = K2_98088; invoke(t233057, NM(61), SITE(145358), nullptr, uint32_t(0)); });
if (({ Value t233059 = ({ const Value t233058 = K2_98088; invoke(t233058, NM(61), SITE(145359), nullptr, uint32_t(0)); }); less(t233059, Value((0.3 + (0.7 * num(near14_98090)))), 1); })) {
{
(void)(x_98093 = add(x_98093, Value(7.0)));
continue;
}
}
if (less(q2_98100, Value(0.4), 0)) {
{
(void)({ const Value t233060 = K2_98088; ({ const Value t233061[] = {x_98093, Value(6.4)}; invoke(t233060, NM(81), SITE(145360), t233061, uint32_t(2)); }); });
(void)({ const Value t233062 = K2_98088; ({ const Value t233063[] = {x_98093, Value(6.4), ({ const Value t233064 = K2_98088; ({ const Value t233065[] = {G.CARS3_4395}; invoke(t233064, NM(1137), SITE(145361), t233065, uint32_t(1)); }); }), Value(3.0)}; invoke(t233062, NM(1847), SITE(145362), t233063, uint32_t(4)); }); });
(void)({ const Value t233066 = K2_98088; ({ const Value t233067[] = {add(x_98093, Value(2.8)), Value(7.2), Value(1.84), Value(1.0)}; invoke(t233066, NM(1785), SITE(145363), t233067, uint32_t(4)); }); });
(void)(x_98093 = add(x_98093, Value(6.4)));
}
} else {
if (less(q2_98100, Value(0.62), 0)) {
{
(void)({ const Value t233068 = K2_98088; ({ const Value t233069[] = {x_98093, Value(6.0), Value(3.0), ({ const Value t233070 = K2_98088; ({ const Value t233071[] = {listed({get(G.C2_4392, NM(1841), SITE(145364)), get(G.C2_4392, NM(97), SITE(145365)), listed({Value(142.0), Value(74.0), Value(52.0)})})}; invoke(t233070, NM(1137), SITE(145366), t233071, uint32_t(1)); }); }), made(SHAPE(679), {listed({listed({Value(142.0), Value(86.0), Value(44.0)}), listed({Value(176.0), Value(140.0), Value(62.0)}), listed({Value(96.0), Value(108.0), Value(54.0)}), listed({Value(120.0), Value(56.0), Value(40.0)})})})}; invoke(t233068, NM(1840), SITE(145367), t233069, uint32_t(5)); }); });
(void)(x_98093 = add(x_98093, Value(4.0)));
}
} else {
if (less(q2_98100, Value(0.8), 0)) {
{
(void)({ const Value t233072 = K2_98088; ({ const Value t233073[] = {x_98093, Value(8.0), ({ const Value t233074 = K2_98088; ({ const Value t233075[] = {listed({listed({Value(178.0), Value(172.0), Value(156.0)}), listed({Value(150.0), Value(120.0), Value(74.0)}), listed({Value(96.0), Value(112.0), Value(112.0)})})}; invoke(t233074, NM(1137), SITE(145368), t233075, uint32_t(1)); }); }), Value(4.8), Value(2.2)}; invoke(t233072, NM(1843), SITE(145369), t233073, uint32_t(5)); }); });
{ double i_98101 = 0.0;
for (; (i_98101 < 4.0); (i_98101 = (i_98101 + 1.0))) {
(void)({ const Value t233077 = K2_98088; ({ const Value t233078[] = {({ Value t233079 = add(x_98093, Value(0.5)); add(t233079, Value((i_98101 * 0.75))); }), Value(8.8), Value(2.24), Value(1.0)}; invoke(t233077, NM(1785), SITE(145370), t233078, uint32_t(4)); }); });
} }
(void)(x_98093 = add(x_98093, Value(6.0)));
}
} else {
{
(void)({ const Value t233080 = K2_98088; ({ const Value t233081[] = {x_98093, Value(6.0)}; invoke(t233080, NM(81), SITE(145371), t233081, uint32_t(2)); }); });
(void)({ const Value t233082 = K2_98088; ({ const Value t233083[] = {add(x_98093, Value(1.4)), Value(6.0), ({ const Value t233084 = K2_98088; ({ const Value t233085[] = {listed({get(G.C2_4392, NM(24), SITE(145372)), get(G.C2_4392, NM(1841), SITE(145373)), get(G.C2_4392, NM(1664), SITE(145374))})}; invoke(t233084, NM(1137), SITE(145375), t233085, uint32_t(1)); }); })}; invoke(t233082, NM(1842), SITE(145376), t233083, uint32_t(3)); }); });
(void)({ const Value t233086 = K2_98088; ({ const Value t233087[] = {add(x_98093, Value(0.8)), add(x_98093, Value(2.2)), Value(6.0), Value(6.6), Value(0.0), Value(0.7), listed({Value(92.0), Value(74.0), Value(58.0)})}; invoke(t233086, NM(488), SITE(145377), t233087, uint32_t(7)); }); });
(void)({ const Value t233088 = K2_98088; ({ const Value t233089[] = {add(x_98093, Value(1.4)), Value(6.9), Value(0.4)}; invoke(t233088, NM(1785), SITE(145378), t233089, uint32_t(3)); }); });
(void)(x_98093 = add(x_98093, Value(4.0)));
}
}
}
}
}
}
if (((Jmod(num(n3_98092), 3.0) == 0.0) && less(X_98089, Value(420.0), 0))) {
(void)({ const Value t233090 = K2_98088; ({ const Value t233091[] = {Value((num(X_98089) - 2.4)), Value(2.6)}; invoke(t233090, NM(3415), SITE(145379), t233091, uint32_t(2)); }); });
}
if ((Jmod(num(n3_98092), 3.0) == 1.0)) {
(void)({ const Value t233092 = K2_98088; ({ const Value t233093[] = {Value((num(X_98089) - 2.5)), Value(3.2), Value(4.6), ({ const Value t233094 = K2_98088; ({ const Value t233095[] = {listed({get(G.C2_4392, NM(1841), SITE(145380)), get(G.C2_4392, NM(97), SITE(145381)), get(G.C2_4392, NM(24), SITE(145382))})}; invoke(t233094, NM(1137), SITE(145383), t233095, uint32_t(1)); }); })}; invoke(t233092, NM(3416), SITE(145384), t233093, uint32_t(4)); }); });
}
return undefined;
}
// function 134390
Value w16399(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_98132 = c.fn->held_()[0]; const Value SHEET4_98140 = c.fn->held_()[1]; const Value PAINTS2_98142 = c.fn->held_()[2];  Value q2_98180 = c[0]; 
(void)({ const Value t233564 = K2_98132; ({ const Value t233565[] = {q2_98180, Value(3.2), Value(2.8), element(SHEET4_98140, 1.0), made(SHAPE(2256), {listed({listed({Value(166.0), Value(176.0), Value(96.0)}), listed({Value(182.0), Value(190.0), Value(112.0)}), listed({Value(142.0), Value(158.0), Value(78.0)})}), ({ const Value t233566[] = {element(PAINTS2_98142, 3.0), Value(0.95)}; call(G.dim10_4391, undefined, t233566, uint32_t(2)); })})}; invoke(t233564, NM(1840), SITE(145609), t233565, uint32_t(5)); }); });
(void)({ const Value t233567 = K2_98132; ({ const Value t233568[] = {add(q2_98180, Value(1.2)), Value(1.35), Value(0.34), Value(3.1), get(G.C2_4392, NM(1848), SITE(145610))}; invoke(t233567, NM(349), SITE(145611), t233568, uint32_t(5)); }); });
(void)({ const Value t233569 = K2_98132; ({ const Value t233570[] = {add(q2_98180, Value(1.2)), Value(1.35), Value(0.1), Value(3.08), get(G.C2_4392, NM(65), SITE(145612))}; invoke(t233569, NM(349), SITE(145613), t233570, uint32_t(5)); }); });
{ double i_98181 = 0.0;
for (; (i_98181 < 7.0); (i_98181 = (i_98181 + 1.0))) {
(void)({ const Value t233572 = K2_98132; ({ const Value t233573[] = {({ Value t233574 = add(q2_98180, Value(3.0)); add(t233574, Value((i_98181 * 0.09))); }), Value(0.0), Value(3.9), ({ Value t233575 = add(q2_98180, Value(3.3)); add(t233575, Value((i_98181 * 0.12))); }), Value(2.2), Value(4.1), Value(0.05), listed({Value(150.0), Value(162.0), Value(84.0)})}; invoke(t233572, NM(146), SITE(145614), t233573, uint32_t(8)); }); });
} }
return undefined;
}
// sheet3 135864
Value w16464(const Call& c) { Globals& G = *now_; (void)c;      
Value k_98433 = ({ const Value t234119 = global(NM(5), SITE(145960)); ({ const Value t234120[] = {TX(19)}; invoke(t234119, NM(41), SITE(145961), t234120, uint32_t(1)); }); });
(void)({ const double t234122 = ({ const double t234121 = G.CELL16_4479; set(k_98433, NM(42), Value(t234121), SITE(145962)); t234121; }); set(k_98433, NM(29), Value(t234122), SITE(145963)); t234122; });
return ({ const Value t234123 = k_98433; ({ const Value t234124[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t234123, NM(43), SITE(145964), t234124, uint32_t(2)); }); });
}
// grass 135909
Value w16469(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_98451 = c[0]; Value pick7_98452 = c[1]; 
return ({ const Value t234177 = self; ({ const Value t234178[] = {add(TX(1120), kind3_98451), pick7_98452, Value(function(w16470, "", 2, {kind3_98451, self}, 2)), Value(1.7)}; invoke(t234177, NM(1734), SITE(146005), t234178, uint32_t(4)); }); });
}
// across4 136302
Value f16530(Value s2_98781, Value a2_98782, Value b_98783, Value y02_98784, Value y12_98785, Value col_98786, Value k_98787, Value y2_98788, Value y3_98789, Value F6_98747, Value L5_98738, Value pt_98749, Value cache2_98746, Value sc_98737, Value out10_98739) { if (missing(y2_98788)) y2_98788 = y02_98784; if (missing(y3_98789)) y3_98789 = y12_98785; 
Value f3_98790 = f16525(s2_98781, cache2_98746, sc_98737, out10_98739);
(void)({ const Value t234806 = L5_98738; ({ Arr* t234807 = array(7); t234807->push(f16526(f3_98790, a2_98782, y02_98784, out10_98739)); t234807->push(f16526(f3_98790, b_98783, y2_98788, out10_98739)); t234807->push(f16526(f3_98790, b_98783, y3_98789, out10_98739)); t234807->push(f16526(f3_98790, a2_98782, y12_98785, out10_98739)); t234807->push(col_98786); t234807->push(k_98787); spread(t234807, (equal(k_98787, Value(18.0)) ? Value(array()) : listed({listed({a2_98782, y02_98784}), listed({b_98783, y2_98788}), listed({b_98783, y3_98789}), listed({a2_98782, y12_98785})}))); const Value t234807r = invoke(t234806, NM(767), SITE(146499), t234807->a, uint32_t(t234807->n)); keep(t234807); t234807r; }); });
return undefined;
}
Value w16530(const Call& c) { (void)c; const Value F6_98747 = c.fn->held_()[0]; const Value L5_98738 = c.fn->held_()[1]; const Value pt_98749 = c.fn->held_()[2]; const Value cache2_98746 = c.fn->held_()[3]; const Value sc_98737 = c.fn->held_()[4]; const Value out10_98739 = c.fn->held_()[5]; return Value(f16530(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], F6_98747, L5_98738, pt_98749, cache2_98746, sc_98737, out10_98739)); }
// bridge 136946
Value w16709(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99694 = c[0]; Value h4_99695 = c[1]; Value Q6_99696 = c[2]; Value l_99697 = c[3]; const Value t236032 = c[4]; needObject(t236032); Value z_99698 = get(t236032, NM(522), SITE(147152)); Value a2_99699 = c[5]; Value b_99700 = c[6]; 
const Value t236033 = k_99694; needObject(t236033); Value L5_99701 = get(t236033, NM(207), SITE(147153)); Value F6_99702 = get(t236033, NM(514), SITE(147154)); Value pt_99703 = get(t236033, NM(3444), SITE(147155)); Value band7_99704 = get(t236033, NM(417), SITE(147156)); Value sc_99705 = get(t236033, NM(1254), SITE(147157)); Value fine2_99706 = get(t236033, NM(285), SITE(147158)); double H7_99707 = 13.0; double S44_99708 = 150.0; Value o_99709 = Value(function(w16710, "o", 1, {Q6_99696, z_99698, self}, 2)); Value st6_99710 = listed({Value(190.0), Value(188.0), Value(180.0)}); Value at19_99711 = Value(function(w16711, "at19", 3, {pt_99703}, 2)); Value m3_99712 = ({ const Value t236034 = l_99697; ({ const Value t236035[] = {Value(function(w16712, "", 1, {h4_99695}, 2))}; invoke(t236034, NM(70), SITE(147159), t236035, uint32_t(1)); }); });
if (less(lengthOf(m3_99712, SITE(147160)), Value(2.0), 0)) {
return undefined;
}
for (Walk t236036(listed({Value((-3.4)), Value(3.4)})); t236036.next();) { Value e_99718 = t236036.now();
(void)({ const Value t236037[] = {m3_99712, Value(function(w16713, "", 1, {o_99709, e_99718}, 2)), Value((H7_99707 - 2.0)), Value(function(w16714, "", 1, {o_99709, e_99718}, 2)), Value(H7_99707), st6_99710, get(self, NM(3449), SITE(147161))}; call(band7_99704, undefined, t236037, uint32_t(7)); });
}
(void)({ const Value t236038[] = {m3_99712, Value(function(w16715, "", 1, {o_99709}, 2)), Value((H7_99707 - 2.0)), Value(function(w16716, "", 1, {o_99709}, 2)), Value((H7_99707 - 2.0)), ({ const Value t236039[] = {st6_99710, Value(0.5)}; call(G.dim12_4489, undefined, t236039, uint32_t(2)); }), get(self, NM(3449), SITE(147162))}; call(band7_99704, undefined, t236038, uint32_t(7)); });
{ double s2_99723 = (std::ceil((num(a2_99699) / S44_99708)) * S44_99708);
for (; less(Value(s2_99723), b_99700, 0); (void)(s2_99723 = (s2_99723 + S44_99708))) {
if ((({ double t236041 = s2_99723; less(Value(t236041), add(get(h4_99695, NM(60), SITE(147163)), Value(20.0)), 1); }) && ({ double t236042 = s2_99723; (t236042 < (num(get(h4_99695, NM(129), SITE(147164))) - 20.0)); }))) {
{
Value p_99724 = ({ const Value t236043[] = {Value(s2_99723)}; call(F6_99702, undefined, t236043, uint32_t(1)); });
for (Walk t236044(listed({Value((-3.8)), Value(3.8)})); t236044.next();) { Value e_99725 = t236044.now();
(void)({ const Value t236045 = sc_99705; ({ const Value t236046[] = {L5_99701, p_99724, at19_99711, add(({ const Value t236047[] = {p_99724}; call(o_99709, undefined, t236047, uint32_t(1)); }), e_99725), Value(1.3), Value(48.6), Value(2.0), st6_99710, Value((-2.6)), get(self, NM(3449), SITE(147165))}; invoke(t236045, NM(766), SITE(147166), t236046, uint32_t(10)); }); });
}
(void)({ const Value t236048 = sc_99705; ({ const Value t236049[] = {L5_99701, p_99724, at19_99711, ({ const Value t236050[] = {p_99724}; call(o_99709, undefined, t236050, uint32_t(1)); }), Value(7.0), Value(1.4), Value(1.6), st6_99710, Value(38.0), get(self, NM(3449), SITE(147167))}; invoke(t236048, NM(766), SITE(147168), t236049, uint32_t(10)); }); });
{ double e_99726 = 1.0;
for (; (e_99726 < 8.0); (e_99726 = (e_99726 + 1.0))) {
for (Walk t236052(listed({Value((-1.0)), Value(1.0)})); t236052.next();) { Value d_99727 = t236052.now();
for (Walk t236053(listed({Value((-3.6)), Value(3.6)})); t236053.next();) { Value x_99728 = t236053.now();
{
Value s1_99729 = ({ const Value t236054[] = {Value(({ double t236055 = s2_99723; (t236055 + (((num(d_99727) * e_99726) * S44_99708) * 0.062)); })), add(get(h4_99695, NM(60), SITE(147169)), Value(10.0)), Value((num(get(h4_99695, NM(129), SITE(147170))) - 10.0))}; call(G.clamp4_264, undefined, t236054, uint32_t(3)); }); Value g_99730 = ({ const Value t236056[] = {s1_99729}; call(F6_99702, undefined, t236056, uint32_t(1)); }); double q2_99731 = (truthy(fine2_99706) ? 0.09 : 0.2);
(void)({ const Value t236057 = L5_99701; ({ const Value t236058[] = {({ const Value t236059[] = {p_99724, add(({ const Value t236060[] = {p_99724}; call(o_99709, undefined, t236060, uint32_t(1)); }), x_99728), Value((45.0 - (e_99726 * 3.0)))}; call(pt_99703, undefined, t236059, uint32_t(3)); }), ({ const Value t236061[] = {g_99730, add(({ const Value t236062[] = {g_99730}; call(o_99709, undefined, t236062, uint32_t(1)); }), x_99728), Value(H7_99707)}; call(pt_99703, undefined, t236061, uint32_t(3)); }), ({ const Value t236063[] = {g_99730, add(({ const Value t236064[] = {g_99730}; call(o_99709, undefined, t236064, uint32_t(1)); }), x_99728), Value((H7_99707 + (q2_99731 * 2.4)))}; call(pt_99703, undefined, t236063, uint32_t(3)); }), ({ const Value t236065[] = {p_99724, add(({ const Value t236066[] = {p_99724}; call(o_99709, undefined, t236066, uint32_t(1)); }), x_99728), Value(((45.0 - (e_99726 * 3.0)) + (q2_99731 * 2.4)))}; call(pt_99703, undefined, t236065, uint32_t(3)); }), listed({Value(110.0), Value(110.0), Value(108.0)}), get(self, NM(3449), SITE(147171))}; invoke(t236057, NM(767), SITE(147172), t236058, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
if (truthy(fine2_99706)) {
{
{ double s2_99732 = (std::ceil((num(a2_99699) / 18.0)) * 18.0);
for (; less(Value(s2_99732), b_99700, 0); (void)(s2_99732 = (s2_99732 + 18.0))) {
if ((({ double t236068 = s2_99732; less(Value(t236068), add(get(h4_99695, NM(60), SITE(147173)), Value(18.0)), 1); }) && ({ double t236069 = s2_99732; (t236069 < (num(get(h4_99695, NM(129), SITE(147174))) - 18.0)); }))) {
{
Value p_99733 = ({ const Value t236070[] = {Value(s2_99732)}; call(F6_99702, undefined, t236070, uint32_t(1)); });
(void)({ const Value t236071 = sc_99705; ({ const Value t236072[] = {L5_99701, p_99733, at19_99711, Value(({ Value t236074 = ({ const Value t236073[] = {p_99733}; call(o_99709, undefined, t236073, uint32_t(1)); }); (num(t236074) - (num(get(Q6_99696, NM(271), SITE(147175))) * 3.2)); })), Value(0.4), Value(0.4), Value(0.4), G.WARM21_3648, Value((H7_99707 + 2.6)), Value(2.0)}; invoke(t236071, NM(766), SITE(147176), t236072, uint32_t(10)); }); });
}
}
} }
}
}
return undefined;
}
// function 137401
Value w16779(const Call& c) { (void)c;     Value q2_100072 = c[0]; 
return listed({element(q2_100072, 1.0), element(q2_100072, 0.0)});
}
// function 138485
Value w16822(const Call& c) { (void)c;     Value s2_100219 = c[0]; 
return Value(!f16821(s2_100219));
}
// spark 139245
Value w16874(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100314 = c[0]; Value y_100315 = c[1]; Value vx_100316 = c[2]; Value vy_100317 = c[3]; Value life_100318 = c[4]; 
Value s2_100319 = get(self, NM(1204), SITE(148067)); double i_100320 = (num(get(self, NM(3461), SITE(148068))) * 6.0);
(void)({ const double t237040 = ({ Value t237039 = add(get(self, NM(3461), SITE(148069)), Value(1.0)); Jmod(num(t237039), G.NK_4581); }); set(self, NM(3461), Value(t237040), SITE(148070)); t237040; });
(void)({ const Value t237041 = x_100314; put(s2_100319, Value(i_100320), t237041); t237041; });
(void)({ const Value t237042 = y_100315; put(s2_100319, Value((i_100320 + 1.0)), t237042); t237042; });
(void)({ const Value t237043 = vx_100316; put(s2_100319, Value((i_100320 + 2.0)), t237043); t237043; });
(void)({ const Value t237044 = vy_100317; put(s2_100319, Value((i_100320 + 3.0)), t237044); t237044; });
(void)({ const Value t237045 = life_100318; put(s2_100319, Value((i_100320 + 4.0)), t237045); t237045; });
(void)({ const Value t237046 = life_100318; put(s2_100319, Value((i_100320 + 5.0)), t237046); t237046; });
return undefined;
}
// function 140111
Value w16895(const Call& c) { (void)c;   const Value m3_100437 = c.fn->held_()[0]; const Value a2_100438 = c.fn->held_()[1]; const Value b_100439 = c.fn->held_()[2];  Value q2_100443 = c[0]; 
return Value((less(({ Value t237493 = get(m3_100437, NM(103), SITE(148334)); add(t237493, element(q2_100443, 0.0)); }), a2_100438, 3) && less(({ Value t237494 = get(m3_100437, NM(103), SITE(148335)); add(t237494, element(q2_100443, 0.0)); }), b_100439, 0)));
}
// floor 141671
Value w17001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_100942 = c[0]; Value x_100943 = c[1]; Value z_100944 = c[2]; Value s2_100945 = c[3]; 
const Value t238542 = listOf(({ const Value t238540 = get(self, NM(174), SITE(149173)); ({ const Value t238541[] = {add(x_100943, get(out10_100942, NM(7), SITE(149174))), add(z_100944, get(out10_100942, NM(522), SITE(149175))), s2_100945}; invoke(t238540, NM(432), SITE(149176), t238541, uint32_t(3)); }); })); Value X_100946 = element(t238542, 0.0); Value l_100947 = element(t238542, 1.0); Value p_100948 = ({ const Value t238543 = self; ({ const Value t238544[] = {X_100946, out10_100942}; invoke(t238543, NM(178), SITE(149177), t238544, uint32_t(2)); }); }); Value o_100949 = ({ const Value t238545[] = {p_100948, l_100947}; call(G.unbow_4177, undefined, t238545, uint32_t(2)); }); double side8_100950 = (less(o_100949, Value(0.0), 0) ? (-1.0) : 1.0);
return (less(Value(std::fabs(num(o_100949))), add(((side8_100950 < 0.0) ? get(p_100948, NM(768), SITE(149180)) : get(p_100948, NM(774), SITE(149181))), Value(0.1)), 0) ? get(p_100948, NM(552), SITE(149178)) : ({ const Value t238546 = self; ({ const Value t238547[] = {p_100948, Value(side8_100950), Value(std::fabs(num(o_100949))), X_100946}; invoke(t238546, NM(775), SITE(149179), t238547, uint32_t(4)); }); }));
}
// function 141819
Value w17029(const Call& c) { (void)c;   const Value s2_101146 = c.fn->held_()[0];  Value i_101147 = c[0]; 
return Value((less(s2_101146, get(i_101147, NM(103), SITE(149795)), 1) && less(s2_101146, get(i_101147, NM(101), SITE(149796)), 0)));
}
// function 141836
Value w17037(const Call& c) { (void)c;     Value i_101164 = c[0]; 
return Value(equal(get(i_101164, NM(83), SITE(149817)), TX(587)));
}
// flat 141931
Value w17050(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_101171 = c.fn->held_()[0];  Value e_101242 = c[0]; 
return listed({({ const Value t239439[] = {get(e_101242, NM(103), SITE(149970))}; call(G.toFro3_4732, undefined, t239439, uint32_t(1)); }), Value((num(side8_101171) * num(({ const Value t239440 = get(e_101242, NM(563), SITE(149971)); !t239440.none() ? t239440 : get(e_101242, NM(522), SITE(149972)); }))))});
}
// function 141963
Value w17057(const Call& c) { (void)c;   const Value J4_101174 = c.fn->held_()[0];  Value q2_101264 = c[0]; Value j_101265 = c[1]; 
return ({ const bool t239454 = less(j_101265, J4_101174, 3); !t239454 ? Value(t239454) : get(get(q2_101264, NM(1204), SITE(149982)), NM(514), SITE(149983)); });
}
// G23 142012
Value f17062(Value q2_101310, Value up6_101299, Value LG_101129, Box* i_101282, Value lp_101300, Value at19_101132, double o_101301, Value oy_101110) { 
Value p_101311 = (equal(q2_101310, up6_101299) ? (truthy(get(element(LG_101129, i_101282->v), NM(1797), SITE(149993))) ? element(LG_101129, i_101282->v) : element(LG_101129, add(i_101282->v, Value(1.0)))) : lp_101300);
return f17036(p_101311, Value(o_101301), Value((num(get(p_101311, NM(552), SITE(149994))) - 0.6)), oy_101110);
}
// W9 142358
Value f17130(double a2_101587, double b2_101588, double y02_101589, double y12_101590, Value c3_101591, Value col_101580, Value L5_101542, Value R03_101554, Value p_101577) { if (missing(c3_101591)) c3_101591 = col_101580; 
return ({ const Value t240004 = L5_101542; ({ const Value t240005[] = {({ const Value t240006[] = {p_101577, Value(a2_101587), Value(y02_101589)}; call(R03_101554, undefined, t240006, uint32_t(3)); }), ({ const Value t240007[] = {p_101577, Value(b2_101588), Value(y02_101589)}; call(R03_101554, undefined, t240007, uint32_t(3)); }), ({ const Value t240008[] = {p_101577, Value(b2_101588), Value(y12_101590)}; call(R03_101554, undefined, t240008, uint32_t(3)); }), ({ const Value t240009[] = {p_101577, Value(a2_101587), Value(y12_101590)}; call(R03_101554, undefined, t240009, uint32_t(3)); }), c3_101591, Value(3.0)}; invoke(t240004, NM(767), SITE(150449), t240005, uint32_t(6)); }); });
}
// function 142707
Value w17196(const Call& c) { (void)c;   const Value X_102021 = c.fn->held_()[0]; const Value r4_102022 = c.fn->held_()[1];  Value q2_102024 = c[0]; 
return Value((less(X_102021, Value((num(get(q2_102024, NM(103), SITE(151125))) - num(r4_102022))), 1) && less(X_102021, add(get(q2_102024, NM(101), SITE(151126)), r4_102022), 0)));
}
// function 142812
Value w17207(const Call& c) { (void)c;     Value i_102094 = c[0]; 
return Value(((equal(get(i_102094, NM(83), SITE(151213)), TX(61)) || equal(get(i_102094, NM(83), SITE(151214)), TX(779))) || equal(get(i_102094, NM(83), SITE(151215)), TX(62))));
}
// function 142838
Value w17214(const Call& c) { (void)c;   const Value i_102109 = c.fn->held_()[0];  Value t_102126 = c[0]; 
return Value((((equal(get(t_102126, NM(83), SITE(151791)), TX(486)) && !truthy(get(t_102126, NM(459), SITE(151792)))) && ({ Value t241269 = get(i_102109, NM(481), SITE(151793)); less(t241269, add(get(t_102126, NM(103), SITE(151794)), Value(70.0)), 1); })) && ({ Value t241270 = get(i_102109, NM(481), SITE(151795)); less(t241270, Value((num(get(t_102126, NM(101), SITE(151796))) - 120.0)), 0); })));
}
// function 142872
Value w17221(const Call& c) { (void)c;      
return Value(0.0);
}
// function 142944
Value w17230(const Call& c) { (void)c;   const Value i_102109 = c.fn->held_()[0];  Value p2_102173 = c[0]; 
return (less(get(i_102109, NM(271), SITE(151856)), Value(0.0), 0) ? Value(({ double t241316 = (-num(get(p2_102173, NM(768), SITE(151852)))); (t241316 - num(({ const Value t241315 = get(i_102109, NM(442), SITE(151853)); truthy(t241315) ? t241315 : Value(11.0); }))); })) : ({ Value t241318 = get(p2_102173, NM(774), SITE(151854)); add(t241318, ({ const Value t241317 = get(i_102109, NM(442), SITE(151855)); truthy(t241317) ? t241317 : Value(11.0); })); }));
}
// function 145628
Value w17433(const Call& c) { (void)c;   const Value q2_103287 = c.fn->held_()[0];  Value i_103288 = c[0]; 
return ({ const Value t243423[] = {({ const Value t243424 = element(q2_103287, 1.0); ({ const Value t243425[] = {i_103288, add(i_103288, Value(2.0))}; invoke(t243424, NM(74), SITE(153775), t243425, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(153774)), undefined, t243423, uint32_t(2)); });
}
// function 145969
Value w17474(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_103393 = restArgs(c, 0); 
return ({ const Value t243825 = get(self, NM(779), SITE(154269)); ({ const Value t243826[] = {q2_103393}; invoke(t243825, NM(2), SITE(154270), t243826, uint32_t(1)); }); });
}
// function 146245
Value w17493(const Call& c) { Globals& G = *now_; (void)c;   const Value l_103461 = c.fn->held_()[0]; const Value r4_103460 = c.fn->held_()[1];  Value k_103463 = c[0]; 
return Value(((!truthy(({ const Value t244108 = G.TASTE_4807; ({ const Value t244109[] = {k_103463}; invoke(t244108, NM(443), SITE(154528), t244109, uint32_t(1)); }); })) && !truthy(({ const Value t244112 = ({ const Value t244110 = get(l_103461, NM(710), SITE(154529)); ({ const Value t244111[] = {k_103463}; invoke(t244110, NM(443), SITE(154530), t244111, uint32_t(1)); }); }); !truthy(t244112) ? t244112 : Value((!equal(k_103463, TX(178)) || less(get(r4_103460, NM(488), SITE(154531)), Value(0.0), 1))); }))) && ({ Value t244114 = element(r4_103460, k_103463); !equal(t244114, (truthy(({ const bool t244113 = equal(k_103463, TX(178)); !t244113 ? Value(t244113) : get(r4_103460, NM(654), SITE(154535)); })) ? Value(Jmax(1.0, num(get(get(l_103461, NM(76), SITE(154532)), NM(488), SITE(154533))))) : element(get(l_103461, NM(76), SITE(154534)), k_103463))); })));
}
// levelName 146247
Value w17494(const Call& c) { Globals& G = *now_; (void)c;     Value level2_103464 = c[0]; Value r4_103465 = c[1]; 
return ({ Value t244116 = get(element(G.LEVELS3_4808, level2_103464), NM(91), SITE(154536)); add(t244116, (truthy(lengthOf(({ const Value t244115[] = {level2_103464, r4_103465}; call(G.changed_4809, undefined, t244115, uint32_t(2)); }), SITE(154537))) ? TX(13952) : TX(2))); });
}
// footOf 146253
Value w17498(const Call& c) { (void)c;     Value most2_103474 = c[0]; Value now5_103475 = c[1]; Value t244123 = c[2]; if (t244123.undef()) t244123 = Value(1.0); Value more8_103476 = t244123; 
return (less(more8_103476, Value(1.6), 1) ? now5_103475 : Value(Jmax(num(most2_103474), num(now5_103475))));
}
// function 146255
Value w17502(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_103482 = c.fn->held_()[0];  const Value t244130 = listOf(c[0]); Value k_103484 = element(t244130, 0.0); Value n3_103485 = element(t244130, 3.0); 
return listed({n3_103485, (truthy(({ const Value t244132 = listed({TX(1567), TX(13953), TX(3303)}); ({ const Value t244133[] = {k_103484}; invoke(t244132, NM(443), SITE(154543), t244133, uint32_t(1)); }); })) ? ({ Value t244131 = G.DAMAGE_4804; element(t244131, element(r4_103482, k_103484)); }) : (equal(k_103484, TX(54)) ? Value((1.0 - num(element(r4_103482, k_103484)))) : element(r4_103482, k_103484)))});
}
// light 146687
Value w17562(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh4_103786 = c[0]; Value K2_103787 = c[1]; Value st6_103788 = c[2]; Value s2_103789 = c[3]; 
Value t_103790 = ({ const Value t244744 = ({ const Value t244742 = self; ({ const Value t244743[] = {s2_103789}; invoke(t244742, NM(695), SITE(155089), t244743, uint32_t(1)); }); }); set(self, NM(174), t244744, SITE(155090)); t244744; }); Value day17_103791 = ({ const Value t244745[] = {Value(Jmod((Jmod(num(get(st6_103788, NM(174), SITE(155091))), 24.0) + 24.0), 24.0))}; call(G.lampDay_3706, undefined, t244745, uint32_t(1)); });
if (!truthy(t_103790)) {
return undefined;
}
(void)({ const Value t244748 = ({ const Value t244746 = self; ({ const Value t244747[] = {t_103790, st6_103788}; invoke(t244746, NM(176), SITE(155092), t244747, uint32_t(2)); }); }); set(sh4_103786, NM(3591), t244748, SITE(155093)); t244748; });
(void)({ const Value t244749 = day17_103791; set(sh4_103786, NM(3592), t244749, SITE(155094)); t244749; });
Value inn_103792 = ({ const Value t244750[] = {get(self, NM(4), SITE(155095)), s2_103789}; call(G.underAt_3630, undefined, t244750, uint32_t(2)); });
if (!truthy(inn_103792)) {
return undefined;
}
Value H7_103793 = get(t_103790, NM(102), SITE(155096));
Value a2_103794 = element(H7_103793, 0.0); Value b_103795 = element(H7_103793, 0.0); Value k_103796 = Value(0.0);
{ double i_103799 = 0.0;
for (; ({ double t244752 = i_103799; less(Value(t244752), lengthOf(H7_103793, SITE(155097)), 0); }); (i_103799 = (i_103799 + 1.0))) {
{
if (less(s2_103789, get(element(H7_103793, i_103799), NM(60), SITE(155098)), 3)) {
{
(void)(a2_103794 = (b_103795 = element(H7_103793, i_103799)));
(void)(k_103796 = Value(0.0));
if (truthy(({ const bool t244753 = less(s2_103789, get(element(H7_103793, i_103799), NM(129), SITE(155099)), 1); !t244753 ? Value(t244753) : element(H7_103793, (i_103799 + 1.0)); }))) {
{
(void)(b_103795 = element(H7_103793, (i_103799 + 1.0)));
(void)(k_103796 = ({ const Value t244754[] = {s2_103789, get(element(H7_103793, i_103799), NM(129), SITE(155100)), Value((num(get(element(H7_103793, (i_103799 + 1.0)), NM(60), SITE(155101))) - 60.0))}; call(G.ease_267, undefined, t244754, uint32_t(3)); }));
}
}
}
}
}
} }
Value f3_103797 = ({ const Value t244758 = ({ const Value t244755[] = {({ const Value t244756[] = {get(a2_103794, NM(83), SITE(155102)), day17_103791}; call(G.fogAt_4496, undefined, t244756, uint32_t(2)); }), ({ const Value t244757[] = {get(b_103795, NM(83), SITE(155103)), day17_103791}; call(G.fogAt_4496, undefined, t244757, uint32_t(2)); }), k_103796}; call(G.mixc14_4829, undefined, t244755, uint32_t(3)); }); ({ const Value t244759[] = {Value(function(w17563, "", 1, {}, 2))}; invoke(t244758, NM(16), SITE(155104), t244759, uint32_t(1)); }); }); double thick_103798 = ({ Value t244762 = ({ const Value t244760[] = {s2_103789, get(t_103790, NM(103), SITE(155105)), add(get(t_103790, NM(103), SITE(155106)), Value(30.0))}; call(G.ease_267, undefined, t244760, uint32_t(3)); }); (num(t244762) * num(({ const Value t244761[] = {Value((num(get(t_103790, NM(101), SITE(155107))) - num(s2_103789))), Value(0.0), Value(120.0)}; call(G.ease_267, undefined, t244761, uint32_t(3)); }))); });
(void)({ const Value t244764 = ({ Arr* t244763 = array(2); spread(t244763, f3_103797); t244763->push(Value((5600.0 / Jmax(0.02, thick_103798)))); Value{t244763}; }); set(sh4_103786, NM(612), t244764, SITE(155108)); t244764; });
(void)({ const Value t244766 = ({ Arr* t244765 = array(2); spread(t244765, f3_103797); t244765->push(Value(0.0)); Value{t244765}; }); set(sh4_103786, NM(3593), t244766, SITE(155109)); t244766; });
(void)({ const Value t244767 = f3_103797; set(sh4_103786, NM(544), t244767, SITE(155110)); t244767; });
(void)({ const Value t244768 = listed({element(get(sh4_103786, NM(470), SITE(155111)), 0.0), element(get(sh4_103786, NM(470), SITE(155112)), 1.0), Value(0.0), Value(0.0)}); set(sh4_103786, NM(470), t244768, SITE(155113)); t244768; });
return undefined;
}
// pools 146990
Value w17589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104001 = c[0]; Value K2_104002 = c[1]; Value s2_104003 = c[2]; 
Value dark5_104004 = ({ const Value t245238 = get(get(K2_104002, NM(207), SITE(155427)), NM(65), SITE(155428)); truthy(t245238) ? t245238 : Value(0.0); });
if (truthy(({ const bool t245243 = less(dark5_104004, Value(0.06), 0); t245243 ? Value(t245243) : ({ const bool t245242 = !truthy(get(A3_104001, NM(548), SITE(155429))); !t245242 ? Value(t245242) : ({ const Value t245241 = get(K2_104002, NM(528), SITE(155430)); truthy(t245241) ? t245241 : Value((!truthy(({ const Value t245239[] = {get(A3_104001, NM(4), SITE(155431)), add(s2_104003, Value(60.0))}; call(G.glowOf2_1551, undefined, t245239, uint32_t(2)); })) && !truthy(({ const Value t245240[] = {get(A3_104001, NM(4), SITE(155432)), s2_104003}; call(G.glowOf2_1551, undefined, t245240, uint32_t(2)); })))); }); }); }))) {
return undefined;
}
Value l_104005 = (truthy(get(A3_104001, NM(548), SITE(155435))) ? ({ Value t245244 = get(A3_104001, NM(4), SITE(155433)); double t245245 = (num(s2_104003) - 4.0); f5299(t245244, t245245, add(s2_104003, Value(260.0))); }) : ({ Value t245246 = get(A3_104001, NM(4), SITE(155434)); double t245247 = (num(s2_104003) - 4.0); f834(t245246, t245247, add(s2_104003, Value(260.0))); }));
if (!truthy(lengthOf(l_104005, SITE(155436)))) {
return undefined;
}
const Value t245248 = self; needObject(t245248); Value gl_104006 = get(t245248, NM(537), SITE(155437)); Value g_104007 = get(gl_104006, NM(127), SITE(155438)); Value w_104008 = get(A3_104001, NM(4), SITE(155439)); const Value t245249 = A3_104001; needObject(t245249); Value T6_104009 = get(t245249, NM(1565), SITE(155440)); Value eye5_104010 = get(t245249, NM(287), SITE(155441)); Value F6_104011 = ({ const Value t245251 = self; Value t245250 = get(t245251, NM(472), SITE(155442)); if (!truthy(t245250)) { t245250 = ({ const Value t245252[] = {Value((54.0 * 96.0))}; construct(global(NM(205), SITE(155444)), t245252, uint32_t(1)); }); set(t245251, NM(472), t245250, SITE(155443)); } t245250; });
Box* n3_104012 = box(Value(0.0));

for (Walk t245253(l_104005); t245253.next();) { Value q2_104024 = t245253.now();
{
if (less(n3_104012->v, Value((6.0 * 95.0)), 1)) {
break;
}
for (Walk t245254(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t245254.next();) { const Value t245255 = listOf(t245254.now()); Value u_104025 = element(t245255, 0.0); Value v_104026 = element(t245255, 1.0);
(void)({ Value t245258 = ({ Value t245256 = get(q2_104024, NM(481), SITE(155445)); add(t245256, Value((num(u_104025) * num(get(q2_104024, NM(61), SITE(155446)))))); }); Value t245259 = ({ Value t245257 = get(q2_104024, NM(171), SITE(155447)); add(t245257, Value((num(v_104026) * num(get(q2_104024, NM(64), SITE(155448)))))); }); Value t245260 = get(q2_104024, NM(186), SITE(155449)); f17590(t245258, t245259, u_104025, v_104026, t245260, get(q2_104024, NM(60), SITE(155450)), T6_104009, n3_104012, eye5_104010, F6_104011, w_104008, dark5_104004); });
}
}
}
Value cull_104014 = ({ const Value t245261 = g_104007; ({ const Value t245262[] = {get(g_104007, NM(3598), SITE(155451))}; invoke(t245261, NM(3599), SITE(155452), t245262, uint32_t(1)); }); });
(void)({ const Value t245263 = g_104007; ({ const Value t245264[] = {get(g_104007, NM(3598), SITE(155453))}; invoke(t245263, NM(1984), SITE(155454), t245264, uint32_t(1)); }); });
(void)({ const Value t245265 = g_104007; ({ const Value t245266[] = {Value(false)}; invoke(t245265, NM(1828), SITE(155455), t245266, uint32_t(1)); }); });
(void)({ const Value t245267 = g_104007; ({ const Value t245268[] = {get(g_104007, NM(3558), SITE(155456)), get(g_104007, NM(3600), SITE(155457))}; invoke(t245267, NM(3601), SITE(155458), t245268, uint32_t(2)); }); });
(void)({ const Value t245269 = gl_104006; ({ const Value t245270[] = {TX(13958)}; invoke(t245269, NM(855), SITE(155459), t245270, uint32_t(1)); }); });
(void)({ const Value t245271 = g_104007; ({ const Value t245272[] = {element(get(get(get(get(gl_104006, NM(124), SITE(155460)), NM(470), SITE(155461)), NM(125), SITE(155462)), NM(81), SITE(155463)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t245271, NM(1829), SITE(155464), t245272, uint32_t(4)); }); });
(void)({ const Value t245273 = gl_104006; ({ const Value t245274[] = {TX(13958), F6_104011, Value((num(n3_104012->v) * 9.0))}; invoke(t245273, NM(780), SITE(155465), t245274, uint32_t(3)); }); });
(void)({ const Value t245275 = g_104007; ({ const Value t245276[] = {Value(true)}; invoke(t245275, NM(1828), SITE(155466), t245276, uint32_t(1)); }); });
(void)({ const Value t245277 = g_104007; ({ const Value t245278[] = {get(g_104007, NM(3558), SITE(155467)), get(g_104007, NM(3559), SITE(155468))}; invoke(t245277, NM(3601), SITE(155469), t245278, uint32_t(2)); }); });
if (truthy(cull_104014)) {
(void)({ const Value t245279 = g_104007; ({ const Value t245280[] = {get(g_104007, NM(3598), SITE(155470))}; invoke(t245279, NM(1827), SITE(155471), t245280, uint32_t(1)); }); });
}
(void)({ const Value t245281 = gl_104006; ({ const Value t245282[] = {TX(2618)}; invoke(t245281, NM(855), SITE(155472), t245282, uint32_t(1)); }); });
return undefined;
}
// P15 146997
Value f17590(Value X_104015, Value o_104016, Value u_104017, Value v_104018, Value c2_104019, Value a2_104020, Value T6_104009, Box* n3_104012, Value eye5_104010, Value F6_104011, Value w_104008, Value dark5_104004) { 
Value e_104021 = ({ const Value t245283 = T6_104009; ({ const Value t245284[] = {X_104015, Value(object())}; invoke(t245283, NM(81), SITE(155473), t245284, uint32_t(2)); }); }); double i_104022 = (num(n3_104012->v) * 9.0);
(void)({ const double t245287 = ({ Value t245286 = ({ Value t245285 = get(e_104021, NM(7), SITE(155474)); add(t245285, Value((std::cos(num(get(e_104021, NM(60), SITE(155475)))) * num(o_104016)))); }); (num(t245286) - num(element(eye5_104010, 0.0))); }); put(F6_104011, Value(i_104022), Value(t245287)); t245287; });
(void)({ const double t245291 = ({ Value t245290 = add(({ const Value t245288 = w_104008; ({ const Value t245289[] = {X_104015}; invoke(t245288, NM(42), SITE(155476), t245289, uint32_t(1)); }); }), Value(0.2)); (num(t245290) - num(element(eye5_104010, 1.0))); }); put(F6_104011, Value((i_104022 + 1.0)), Value(t245291)); t245291; });
(void)({ const double t245294 = ({ Value t245293 = ({ Value t245292 = get(e_104021, NM(522), SITE(155477)); add(t245292, Value((std::sin(num(get(e_104021, NM(60), SITE(155478)))) * num(o_104016)))); }); (num(t245293) - num(element(eye5_104010, 2.0))); }); put(F6_104011, Value((i_104022 + 2.0)), Value(t245294)); t245294; });
(void)({ const Value t245295 = u_104017; put(F6_104011, Value((i_104022 + 3.0)), t245295); t245295; });
(void)({ const Value t245296 = v_104018; put(F6_104011, Value((i_104022 + 4.0)), t245296); t245296; });
{ double k_104023 = 0.0;
for (; (k_104023 < 3.0); (k_104023 = (k_104023 + 1.0))) {
(void)({ double t245299 = ((i_104022 + 5.0) + k_104023); ({ const double t245298 = (num(element(c2_104019, k_104023)) / 255.0); put(F6_104011, Value(t245299), Value(t245298)); t245298; }); });
} }
(void)({ const double t245300 = (num(a2_104020) * num(dark5_104004)); put(F6_104011, Value((i_104022 + 8.0)), Value(t245300)); t245300; });
(n3_104012->v = Value((num(n3_104012->v) + 1.0)));
return undefined;
}
// on14 147197
Value w17605(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value s2_104131 = c.fn->held_()[0]; const Value st6_104130 = c.fn->held_()[1]; const Value len3_104136 = c.fn->held_()[2]; const Value v_104134 = c.fn->held_()[3];  Value x_104138 = c[0]; Value o_104139 = c[1]; 
double e_104140 = (num(x_104138) - num(s2_104131)); double g_104141 = (less(get(st6_104130, NM(296), SITE(155754)), Value(0.0), 0) ? (-e_104140) : e_104140);
(void)({ const double t245612 = ({ double t245611 = ({ Value t245604 = ({ const Value t245596 = get(st6_104130, NM(442), SITE(155755)); truthy(t245596) ? t245596 : Value(0.0); }); (num(t245604) * ((({ Value t245602 = ({ const Value t245601[] = {Value(e_104140)}; call(G.abs11_4844, undefined, t245601, uint32_t(1)); }); less(t245602, Value((num(len3_104136) / 2.0)), 0); }) || less(({ const Value t245603 = get(st6_104130, NM(442), SITE(155760)); truthy(t245603) ? t245603 : Value(0.0); }), Value(5.0), 0)) ? 1.0 : ({ Value t245600 = ({ const Value t245597[] = {Value((num(x_104138) - num(get(get(self, NM(81), SITE(155756)), NM(103), SITE(155757))))), Value(14.1)}; call(G.lat_1751, undefined, t245597, uint32_t(2)); }); (num(t245600) / num(({ const Value t245598[] = {Value(1.0), ({ const Value t245599[] = {Value((num(s2_104131) - num(get(get(self, NM(81), SITE(155758)), NM(103), SITE(155759))))), Value(14.1)}; call(G.lat_1751, undefined, t245599, uint32_t(2)); })}; call(G.max11_4847, undefined, t245598, uint32_t(2)); }))); }))); }); (t245611 + ((({ Value t245609 = ({ const Value t245608[] = {Value(e_104140)}; call(G.abs11_4844, undefined, t245608, uint32_t(1)); }); less(t245609, Value((num(len3_104136) / 2.0)), 0); }) || less(({ const Value t245610 = get(st6_104130, NM(442), SITE(155765)); truthy(t245610) ? t245610 : Value(0.0); }), Value(5.0), 3)) ? 0.0 : ({ Value t245607 = ({ const Value t245605[] = {Value((num(x_104138) - num(get(get(self, NM(81), SITE(155761)), NM(103), SITE(155762))))), Value(14.1)}; call(G.lat_1751, undefined, t245605, uint32_t(2)); }); (num(t245607) - num(({ const Value t245606[] = {Value((num(s2_104131) - num(get(get(self, NM(81), SITE(155763)), NM(103), SITE(155764))))), Value(14.1)}; call(G.lat_1751, undefined, t245606, uint32_t(2)); }))); }))); }); set(self, NM(753), Value(t245612), SITE(155766)); t245612; });
return Value((((g_104141 > (((-num(len3_104136)) / 2.0) - 0.4)) && (g_104141 < ({ double t245613 = ((num(len3_104136) / 2.0) + 1.2); (t245613 + (num(v_104134) * 2.5)); }))) && less(({ const Value t245614[] = {Value((num(o_104139) - num(get(self, NM(753), SITE(155767)))))}; call(G.abs11_4844, undefined, t245614, uint32_t(1)); }), Value(1.4), 0)));
}
// function 149015
Value w17706(const Call& c) { Globals& G = *now_; (void)c;     Value o_104784 = c[0]; 
return ({ const Value t247333[] = {o_104784, Value(0.7)}; call(G.put5_4965, undefined, t247333, uint32_t(2)); });
}
// function 149448
Value w17754(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st6_104942 = c.fn->held_()[0];   
return f4886(self, st6_104942);
}
// function 149485
Value w17761(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value gl_104947 = c.fn->held_()[0]; const Value sc_104991 = c.fn->held_()[1]; const Value s2_104946 = c.fn->held_()[2]; const Value eye5_104974 = c.fn->held_()[3]; const Value lit8_104992 = c.fn->held_()[4];  Value w2_105073 = c[0]; 
(void)({ const Value t248495 = gl_104947; ({ const Value t248496[] = {TX(13956), listed({Value(0.0), Value(0.0), Value(1000000.0), w2_105073})}; invoke(t248495, NM(76), SITE(158342), t248496, uint32_t(2)); }); });
for (Walk t248497(({ const Value t248502 = ({ const Value t248500 = ({ Arr* t248498 = array(1); spread(t248498, ({ const Value t248499 = get(sc_104991, NM(57), SITE(158343)); invoke(t248499, NM(1419), SITE(158344), nullptr, uint32_t(0)); })); Value{t248498}; }); ({ const Value t248501[] = {Value(function(w17762, "", 1, {s2_104946}, 2))}; invoke(t248500, NM(70), SITE(158345), t248501, uint32_t(1)); }); }); ({ const Value t248503[] = {Value(function(w17763, "", 2, {}, 2))}; invoke(t248502, NM(78), SITE(158346), t248503, uint32_t(1)); }); })); t248497.next();) { Value q2_105077 = t248497.now();
{
(void)({ const Value t248504 = gl_104947; ({ const Value t248505[] = {get(q2_105077, NM(174), SITE(158347))}; invoke(t248504, NM(1137), SITE(158348), t248505, uint32_t(1)); }); });
(void)f17758(q2_105077, gl_104947, lit8_104992);
Value e_105078 = ({ const Value t248506 = self; ({ const Value t248507[] = {q2_105077, eye5_104974}; invoke(t248506, NM(3685), SITE(158349), t248507, uint32_t(2)); }); }); double d_105079 = ({ const double t248509 = ({ Value t248508 = element(e_105078, 0.0); Jhypot(num(t248508), num(element(e_105078, 2.0))); }); truthy(t248509) ? t248509 : 1.0; });
(void)({ const Value t248510 = gl_104947; ({ const Value t248511[] = {TX(624), e_105078}; invoke(t248510, NM(76), SITE(158350), t248511, uint32_t(2)); }); });
(void)({ const Value t248512 = gl_104947; ({ const Value t248513[] = {TX(965), (truthy(get(q2_105077, NM(1194), SITE(158354))) ? listed({Value(0.0), Value(0.0)}) : (truthy(get(q2_105077, NM(212), SITE(158353))) ? listed({Value(std::sin(num(get(q2_105077, NM(60), SITE(158351))))), Value((-std::cos(num(get(q2_105077, NM(60), SITE(158352))))))}) : listed({Value(((-num(element(e_105078, 2.0))) / d_105079)), Value((num(element(e_105078, 0.0)) / d_105079))})))}; invoke(t248512, NM(76), SITE(158355), t248513, uint32_t(2)); }); });
(void)({ const Value t248514 = gl_104947; ({ const Value t248515[] = {get(q2_105077, NM(302), SITE(158356))}; invoke(t248514, NM(451), SITE(158357), t248515, uint32_t(1)); }); });
}
}
return undefined;
}
// function 149545
Value w17768(const Call& c) { Globals& G = *now_; (void)c;   const Value lit8_104992 = c.fn->held_()[0];  Value v2_105100 = c[0]; Value k_105101 = c[1]; 
return Value((num(({ const Value t248571[] = {Value((num(element(lit8_104992, k_105101)) / Jmax(0.04, num(v2_105100)))), Value(0.4), Value(2.5)}; call(G.clamp4_264, undefined, t248571, uint32_t(3)); })) * 0.74));
}
// whole2 150217
Value w17837(const Call& c) { Globals& G = *now_; (void)c;     Value i_105596 = c[0]; Value C7_105597 = c[1]; Value m3_105598 = c[2]; Value half6_105599 = c[3]; Value a2_105600 = c[4]; Value b_105601 = c[5]; Value at19_105602 = c[6]; Value s2_105603 = c[7]; 
Value L5_105604 = ({ const Value t249659 = ({ const Value t249658[] = {i_105596, C7_105597}; call(G.small_231, undefined, t249658, uint32_t(2)); }); ({ const Value t249660[] = {Value(function(w17838, "", 1, {}, 2))}; invoke(t249659, NM(70), SITE(159326), t249660, uint32_t(1)); }); });
Value best2_105606 = m3_105598; double low9_105607 = f17839(m3_105598, L5_105604, half6_105599);
if (!truthy(low9_105607)) {
return m3_105598;
}
{ double d_105613 = 0.1;
for (; (d_105613 <= 4.5); (void)(d_105613 = (d_105613 + 0.1))) {
for (Walk t249662(listed({add(m3_105598, Value((num(s2_105603) * d_105613))), Value((num(m3_105598) - (num(s2_105603) * d_105613)))})); t249662.next();) { Value v_105614 = t249662.now();
{
if (((less(v_105614, a2_105600, 0) || less(v_105614, b_105601, 1)) || ((!equal(at19_105602, null) && ({ double t249663 = (num(s2_105603) * num(v_105614)); (t249663 < (num(s2_105603) * num(at19_105602))); })) && ({ double t249664 = (num(s2_105603) * num(v_105614)); (t249664 < (num(s2_105603) * num(m3_105598))); })))) {
continue;
}
double n3_105615 = f17839(v_105614, L5_105604, half6_105599);
if ((n3_105615 < low9_105607)) {
{
(void)(low9_105607 = n3_105615);
(void)(best2_105606 = v_105614);
}
}
}
}
} }
return best2_105606;
}
// pane 151386
Value w17927(const Call& c) { Globals& G = *now_; (void)c;      
return G.pane9_8228;
}
// ease9 151450
Value w17930(const Call& c) { Globals& G = *now_; (void)c;     Value x_106211 = c[0]; Value a2_106212 = c[1]; Value b_106213 = c[2]; 
(void)(x_106211 = ({ const Value t251091[] = {Value(({ double t251092 = (num(x_106211) - num(a2_106212)); (t251092 / (num(b_106213) - num(a2_106212))); }))}; call(G.clamp20_5023, undefined, t251091, uint32_t(1)); }));
return Value(({ double t251094 = ({ Value t251093 = x_106211; (num(t251093) * num(x_106211)); }); (t251094 * (3.0 - (2.0 * num(x_106211)))); }));
}
// grain 151454
Value w17931(const Call& c) { (void)c;     Value n3_106214 = c[0]; 
(void)(n3_106214 = Value(Jimul(({ Value t251095 = n3_106214; double(i32(num(t251095)) ^ i32(double(u32(num(n3_106214)) >> (u32(15.0) & 31)))); }), 739982445.0)));
(void)(n3_106214 = Value(Jimul(({ Value t251096 = n3_106214; double(i32(num(t251096)) ^ i32(double(u32(num(n3_106214)) >> (u32(12.0) & 31)))); }), 695872825.0)));
return Value(((double(u32(({ Value t251097 = n3_106214; double(i32(num(t251097)) ^ i32(double(u32(num(n3_106214)) >> (u32(15.0) & 31)))); })) >> (u32(0.0) & 31)) / 2147483648.0) - 1.0));
}
// function 152431
Value w18007(const Call& c) { (void)c;   const double up6_106543 = num(c.fn->held_()[0]);  Value v_106546 = c[0]; 
return Value(double(i32(Jmin(255.0, (num(v_106546) * up6_106543))) | i32(0.0)));
}
// lean 154348
Value w18130(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_107448 = c[0]; Value a2_107449 = c[1]; Value d_107450 = c[2]; 
(void)({ const Value t254857 = p_107448; const Value t254859 = get(t254857, NM(380), SITE(163745)); const Value t254860 = add(t254859, a2_107449); set(t254857, NM(380), t254860, SITE(163746)); t254860; });
(void)({ const Value t254861 = p_107448; const Value t254863 = get(t254861, NM(145), SITE(163747)); const Value t254864 = add(t254863, Value(((-num(d_107450)) * std::sin(num(a2_107449))))); set(t254861, NM(145), t254864, SITE(163748)); t254864; });
(void)({ const Value t254865 = p_107448; const Value t254867 = get(t254865, NM(615), SITE(163749)); const Value t254868 = add(t254867, Value((num(d_107450) * (1.0 - std::cos(num(a2_107449)))))); set(t254865, NM(615), t254868, SITE(163750)); t254868; });
return undefined;
}
// function 156158
Value w18293(const Call& c) { Globals& G = *now_; (void)c;     Value p_108424 = c[0]; 
return Value(({ Value t257684 = get(p_108424, NM(80), SITE(166491)); equal(t257684, get(G.D8_5169, NM(219), SITE(166492))); }));
}
// unready 157203
Value w18401(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t258512 = true; set(self, NM(3923), Value(t258512), SITE(167320)); t258512; });
(void)({ Value t258514 = get(self, NM(1851), SITE(167321)); ({ const bool t258513 = false; put(t258514, get(self, NM(1291), SITE(167322)), Value(t258513)); t258513; }); });
(void)({ const Value t258515 = self; invoke(t258515, NM(1131), SITE(167323), nullptr, uint32_t(0)); });
return undefined;
}
// ease13 157526
Value w18421(const Call& c) { Globals& G = *now_; (void)c;     Value x_108800 = c[0]; Value a2_108801 = c[1]; Value b_108802 = c[2]; 
(void)(x_108800 = ({ const Value t258928[] = {Value(({ double t258929 = (num(x_108800) - num(a2_108801)); (t258929 / (num(b_108802) - num(a2_108801))); }))}; call(G.clamp26_5251, undefined, t258928, uint32_t(1)); }));
return Value(({ double t258931 = ({ Value t258930 = x_108800; (num(t258930) * num(x_108800)); }); (t258931 * (3.0 - (2.0 * num(x_108800)))); }));
}
// tyre3 157532
Value w18422(const Call& c) { (void)c;     Value x_108803 = c[0]; 
return Value(std::sin((1.35 * std::atan((2.32 * num(x_108803))))));
}
// db 159179
Value w18567(const Call& c) { (void)c;     Value x_109481 = c[0]; 
return Value(Jpow(10.0, (num(x_109481) / 20.0)));
}
// function 160235
Value w18697(const Call& c) { Globals& G = *now_; (void)c;     Value e_109838 = c[0]; 
return Value(({ double t262473 = ({ double t262472 = ({ double t262470 = ({ Value t262467 = ({ const Value t262465[] = {e_109838, TX(14446), TX(14449)}; call(G.at16_5367, undefined, t262465, uint32_t(3)); }); (num(t262467) * num(({ Value t262466 = get(e_109838, NM(549), SITE(171207)); add(t262466, Value((0.7 * num(get(e_109838, NM(426), SITE(171208)))))); }))); }); (t262470 * num(({ const Value t262468 = e_109838; ({ const Value t262469[] = {Value(105.0), Value(190.0)}; invoke(t262468, NM(652), SITE(171209), t262469, uint32_t(2)); }); }))); }); (t262472 * num(({ const Value t262471[] = {get(e_109838, NM(608), SITE(171210)), Value(8.0), Value(13.0)}; call(G.up3_5365, undefined, t262471, uint32_t(3)); }))); }); (t262473 * (truthy(get(e_109838, NM(1449), SITE(171211))) ? 1.5 : 0.9)); }));
}
// function 160298
Value w18756(const Call& c) { Globals& G = *now_; (void)c;     Value e_109897 = c[0]; 
return Value((({ double t262907 = ({ Value t262904 = ({ const Value t262901[] = {e_109897, TX(14462), TX(14463)}; call(G.at16_5367, undefined, t262901, uint32_t(3)); }); (num(t262904) * num(({ const Value t262902 = e_109897; ({ const Value t262903[] = {Value((-1.0)), Value(4.0)}; invoke(t262902, NM(624), SITE(171418), t262903, uint32_t(2)); }); }))); }); (t262907 * num((equal(get(e_109897, NM(623), SITE(171420)), TX(14463)) ? Value(0.7) : ({ const Value t262905 = e_109897; ({ const Value t262906[] = {Value(270.0), Value(110.0)}; invoke(t262905, NM(652), SITE(171419), t262906, uint32_t(2)); }); })))); }) * 0.9));
}
// function 160361
Value w18813(const Call& c) { Globals& G = *now_; (void)c;     Value e_109954 = c[0]; 
return Value((({ double t263304 = ({ Value t263302 = ({ Value t263300 = ({ const Value t263296 = e_109954; ({ const Value t263297[] = {Value(1800.0)}; invoke(t263296, NM(450), SITE(171601), t263297, uint32_t(1)); }); }); add(t263300, Value((0.5 * num(({ const Value t263298 = e_109954; ({ const Value t263299[] = {TX(486)}; invoke(t263298, NM(81), SITE(171602), t263299, uint32_t(1)); }); }))))); }); (num(t263302) * num(({ const Value t263301[] = {e_109954}; call(G.work_5370, undefined, t263301, uint32_t(1)); }))); }); (t263304 * num(({ const Value t263303[] = {get(e_109954, NM(608), SITE(171603)), Value((-4.0)), Value(3.0)}; call(G.up3_5365, undefined, t263303, uint32_t(3)); }))); }) * 0.3));
}
// function 160453
Value w18893(const Call& c) { (void)c;     Value e_110037 = c[0]; 
return Value(1.0);
}
// function 160581
Value w18970(const Call& c) { (void)c;     Value e_110119 = c[0]; 
return Value((({ double t264271 = ({ double t264269 = (num(({ const Value t264265 = e_110119; ({ const Value t264266[] = {TX(1969)}; invoke(t264265, NM(81), SITE(172077), t264266, uint32_t(1)); }); })) * 1.3); (t264269 + (0.3 * num(({ const Value t264267 = e_110119; ({ const Value t264268[] = {TX(2103), TX(24)}; invoke(t264267, NM(81), SITE(172078), t264268, uint32_t(2)); }); })))); }); (t264271 * num(({ Value t264270 = get(e_110119, NM(502), SITE(172079)); add(t264270, get(e_110119, NM(426), SITE(172080))); }))); }) * 0.7));
}
// sense 160694
Value w19050(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110202 = c[0]; 
const Value t264836 = o_110202; needObject(t264836); Value land3_110203 = get(t264836, NM(104), SITE(172423)); Value t264837 = get(t264836, NM(732), SITE(172424)); if (t264837.undef()) t264837 = Value(object()); Value a2_110204 = t264837; Value t264838 = get(t264836, NM(633), SITE(172425)); if (t264838.undef()) t264838 = Value(12.0); Value hour_110205 = t264838; Value t264839 = get(t264836, NM(502), SITE(172426)); if (t264839.undef()) t264839 = Value(160.0); Value day17_110206 = t264839; Value t264840 = get(t264836, NM(652), SITE(172427)); if (t264840.undef()) t264840 = Value(2026.0); Value year_110207 = t264840; Value region2_110208 = (truthy(({ const Value t264845 = get(a2_110204, NM(623), SITE(172429)); !truthy(t264845) ? t264845 : Value(({ Value t264844 = ({ Value t264842; t264842 = ({ const Value t264843 = element(G.TAG_5389, land3_110203); if (t264843.none()) goto L264841; element(t264843, get(a2_110204, NM(623), SITE(172430))); }); L264841: t264842; }); !equal(t264844, ({ 0.0; undefined; })); })); })) ? get(a2_110204, NM(623), SITE(172428)) : element(G.HOME6_5390, land3_110203)); Value h4_110209 = ({ const Value t264846 = get(a2_110204, NM(42), SITE(172431)); !t264846.none() ? t264846 : Value(300.0); }); Value tags_110210 = ({ const Value t264847[] = {({ const Value t264852 = ({ const Value t264851 = ({ Value t264849; t264849 = ({ const Value t264850 = element(G.TAG_5389, land3_110203); if (t264850.none()) goto L264848; element(t264850, region2_110208); }); L264848: t264849; }); truthy(t264851) ? t264851 : TX(2); }); ({ const Value t264853[] = {TX(67)}; invoke(t264852, NM(20), SITE(172432), t264853, uint32_t(1)); }); })}; construct(global(NM(306), SITE(172433)), t264847, uint32_t(1)); });
if ((equal(land3_110203, TX(56)) || (equal(region2_110208, TX(594)) && equal(land3_110203, TX(49))))) {
{
if (less(h4_110209, Value(1950.0), 1)) {
(void)({ const Value t264854 = tags_110210; ({ const Value t264855[] = {TX(2057)}; invoke(t264854, NM(115), SITE(172434), t264855, uint32_t(1)); }); });
}
if (less(h4_110209, Value(1300.0), 0)) {
(void)({ const Value t264856 = tags_110210; ({ const Value t264857[] = {TX(14450)}; invoke(t264856, NM(115), SITE(172435), t264857, uint32_t(1)); }); });
}
if (less(h4_110209, Value(2300.0), 1)) {
(void)({ const Value t264858 = tags_110210; ({ const Value t264859[] = {TX(179)}; invoke(t264858, NM(115), SITE(172436), t264859, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t264862 = get(a2_110204, NM(462), SITE(172437)); !truthy(t264862) ? t264862 : Value(!truthy(({ const Value t264860 = tags_110210; ({ const Value t264861[] = {TX(486)}; invoke(t264860, NM(84), SITE(172438), t264861, uint32_t(1)); }); }))); }))) {
(void)({ const Value t264863 = tags_110210; ({ const Value t264864[] = {TX(486)}; invoke(t264863, NM(307), SITE(172439), t264864, uint32_t(1)); }); });
}
double doy_110211 = (Jmod((Jmod((num(add(day17_110206, Value(std::floor((num(hour_110205) / 24.0))))) - 1.0), 365.0) + 365.0), 365.0) + 1.0); double hr_110212 = Jmod((Jmod(num(hour_110205), 24.0) + 24.0), 24.0); Value sun_110213 = ({ const Value t264871 = get(o_110202, NM(501), SITE(172440)); !t264871.none() ? t264871 : Value((truthy(({ Value t264869; t264869 = ({ const Value t264870 = get(o_110202, NM(515), SITE(172446)); if (t264870.none()) goto L264868; get(t264870, NM(544), SITE(172447)); }); L264868: t264869; })) ? ({ Value t264867 = get(get(({ const Value t264865 = get(o_110202, NM(515), SITE(172441)); ({ const Value t264866[] = {hour_110205}; invoke(t264865, NM(544), SITE(172442), t264866, uint32_t(1)); }); }), NM(501), SITE(172443)), NM(547), SITE(172444)); (num(t264867) * G.DEG2_5388); }) : (less(get(o_110202, NM(65), SITE(172445)), Value(0.55), 1) ? (-20.0) : 35.0))); }); bool am_110214 = (truthy(get(o_110202, NM(513), SITE(172448))) ? (hr_110212 < 12.5) : (hr_110212 < 12.8)); Value rain2_110215 = ({ const Value t264872[] = {((({ Value t264876 = get(a2_110204, NM(733), SITE(172452)); !equal(t264876, ({ 0.0; undefined; })); }) && !truthy(get(a2_110204, NM(695), SITE(172453)))) ? ({ const Value t264873 = get(a2_110204, NM(542), SITE(172449)); !t264873.none() ? t264873 : Value(0.0); }) : ({ const Value t264875 = ({ const Value t264874 = get(a2_110204, NM(542), SITE(172450)); !t264874.none() ? t264874 : get(o_110202, NM(542), SITE(172451)); }); !t264875.none() ? t264875 : Value(0.0); }))}; call(G.lim4_5386, undefined, t264872, uint32_t(1)); });
if (less(rain2_110215, Value(0.08), 1)) {
{
(void)({ const Value t264877 = get(self, NM(174), SITE(172454)); set(self, NM(3493), t264877, SITE(172455)); t264877; });
(void)({ const bool t264878 = true; set(self, NM(4091), Value(t264878), SITE(172456)); t264878; });
}
}
Value S44_110216 = self; Value dayly_110217 = ({ const Value t264879[] = {sun_110213, Value((-3.0)), Value(6.0)}; call(G.up4_5387, undefined, t264879, uint32_t(3)); }); Value E2_110218 = made(SHAPE(2588), {land3_110203, region2_110208, tags_110210, Value(doy_110211), Value(hr_110212), sun_110213, Value((am_110214 ? 1.0 : 0.0)), Value((less(sun_110213, Value(38.0), 1) || (((hr_110212 > 11.0) && (hr_110212 < 15.5)) && less(sun_110213, Value(12.0), 1)))), h4_110209, ({ const Value t264881 = ({ const Value t264880 = get(a2_110204, NM(608), SITE(172457)); !t264880.none() ? t264880 : get(o_110202, NM(608), SITE(172458)); }); !t264881.none() ? t264881 : Value(15.0); }), (less(get(a2_110204, NM(1111), SITE(172459)), Value(0.5), 1) ? Value(0.0) : rain2_110215), (less(get(a2_110204, NM(1111), SITE(172460)), Value(0.5), 1) ? rain2_110215 : Value(0.0)), ({ const Value t264886 = ({ const Value t264884 = ({ const Value t264882 = get(self, NM(4091), SITE(172461)); !truthy(t264882) ? t264882 : Value(less(rain2_110215, Value(0.06), 0)); }); !truthy(t264884) ? t264884 : Value((({ Value t264883 = get(self, NM(174), SITE(172462)); (num(t264883) - num(get(self, NM(3493), SITE(172463)))); }) < 600.0)); }); !truthy(t264886) ? t264886 : Value((({ Value t264885 = get(self, NM(174), SITE(172464)); (num(t264885) - num(get(self, NM(3493), SITE(172465)))); }) > 4.0)); }), ({ const Value t264887[] = {({ const Value t264888 = get(a2_110204, NM(1078), SITE(172466)); !t264888.none() ? t264888 : Value(0.0); })}; call(G.lim4_5386, undefined, t264887, uint32_t(1)); }), ({ const Value t264889 = get(a2_110204, NM(541), SITE(172467)); !t264889.none() ? t264889 : Value(3.0); }), ({ const Value t264890[] = {({ const Value t264891 = get(a2_110204, NM(1286), SITE(172468)); !t264891.none() ? t264891 : Value(0.0); })}; call(G.lim4_5386, undefined, t264890, uint32_t(1)); }), ({ const Value t264892[] = {({ const Value t264893 = get(a2_110204, NM(564), SITE(172469)); !t264893.none() ? t264893 : Value(0.0); })}; call(G.lim4_5386, undefined, t264892, uint32_t(1)); }), ({ const Value t264894 = get(a2_110204, NM(1255), SITE(172470)); !t264894.none() ? t264894 : Value(0.0); }), Value((!!truthy(get(a2_110204, NM(695), SITE(172471))) && !(equal(land3_110203, TX(452)) && !equal(({ Value t264896; t264896 = ({ const Value t264898 = ({ const Value t264897 = get(o_110202, NM(515), SITE(172472)); if (t264897.none()) goto L264895; get(t264897, NM(104), SITE(172473)); }); if (t264898.none()) goto L264895; const Value t264899 = get(t264898, NM(2091), SITE(172474)); if (t264899.none()) goto L264895; ({ const Value t264900[] = {get(o_110202, NM(515), SITE(172475)), get(self, NM(1912), SITE(172476))}; call(t264899, t264898, t264900, uint32_t(2)); }); }); L264895: t264896; }), TX(1105))))), (equal(land3_110203, TX(452)) ? ({ const Value t264907 = ({ Value t264902; t264902 = ({ const Value t264904 = ({ const Value t264903 = get(o_110202, NM(515), SITE(172477)); if (t264903.none()) goto L264901; get(t264903, NM(104), SITE(172478)); }); if (t264904.none()) goto L264901; const Value t264905 = get(t264904, NM(2091), SITE(172479)); if (t264905.none()) goto L264901; ({ const Value t264906[] = {get(o_110202, NM(515), SITE(172480)), get(self, NM(1912), SITE(172481))}; call(t264905, t264904, t264906, uint32_t(2)); }); }); L264901: t264902; }); truthy(t264907) ? t264907 : TX(2); }) : TX(2)), dayly_110217, ({ const Value t264908[] = {Value((-num(sun_110213))), Value(5.0), Value(11.0)}; call(G.up4_5387, undefined, t264908, uint32_t(3)); }), Value((am_110214 ? 0.0 : ({ Value t264911 = ({ const Value t264909[] = {sun_110213, Value((-10.0)), Value((-3.0))}; call(G.up4_5387, undefined, t264909, uint32_t(3)); }); (num(t264911) * (1.0 - num(({ const Value t264910[] = {sun_110213, Value(5.0), Value(12.0)}; call(G.up4_5387, undefined, t264910, uint32_t(3)); })))); }))), Value((am_110214 ? ({ Value t264914 = ({ const Value t264912[] = {sun_110213, Value((-11.0)), Value((-4.0))}; call(G.up4_5387, undefined, t264912, uint32_t(3)); }); (num(t264914) * (1.0 - num(({ const Value t264913[] = {sun_110213, Value(8.0), Value(18.0)}; call(G.up4_5387, undefined, t264913, uint32_t(3)); })))); }) : 0.0)), ({ const Value t264918 = ({ const Value t264915[] = {({ const Value t264916 = global(NM(745), SITE(172482)); ({ const Value t264917[] = {year_110207, Value(0.0), Value(doy_110211)}; invoke(t264916, NM(746), SITE(172483), t264917, uint32_t(3)); }); })}; construct(global(NM(745), SITE(172484)), t264915, uint32_t(1)); }); invoke(t264918, NM(4096), SITE(172485), nullptr, uint32_t(0)); }), Value(function(w19051, "sees", 2, {S44_110216}, 2)), Value(equal(({ const Value t264922 = ({ const Value t264919[] = {({ const Value t264920 = global(NM(745), SITE(172486)); ({ const Value t264921[] = {year_110207, Value(0.0), Value(doy_110211)}; invoke(t264920, NM(746), SITE(172487), t264921, uint32_t(3)); }); })}; construct(global(NM(745), SITE(172488)), t264919, uint32_t(1)); }); invoke(t264922, NM(4096), SITE(172489), nullptr, uint32_t(0)); }), Value(0.0))), ({ const Value t264923 = S44_110216; ({ const Value t264924[] = {TX(599), Value(900.0)}; invoke(t264923, NM(3393), SITE(172490), t264924, uint32_t(2)); }); }), Value(function(w19052, "at", 0, {tags_110210}, 2)), Value(function(w19054, "sun_", 2, {sun_110213}, 2)), Value(function(w19055, "year", 2, {Value(doy_110211)}, 2)), Value(function(w19056, "near", 1, {S44_110216}, 2)), Value(function(w19057, "wave", 1, {S44_110216}, 2))});
(void)({ const double t264932 = (truthy(({ const Value t264930 = E2_110218; ({ const Value t264931[] = {TX(2607), TX(1952)}; invoke(t264930, NM(81), SITE(172493), t264931, uint32_t(2)); }); })) ? 1.0 : (truthy(({ const Value t264929 = ({ const Value t264925 = E2_110218; ({ const Value t264926[] = {TX(608), TX(1955)}; invoke(t264925, NM(81), SITE(172491), t264926, uint32_t(2)); }); }); !truthy(t264929) ? t264929 : Value(!truthy(({ const Value t264927 = E2_110218; ({ const Value t264928[] = {TX(486)}; invoke(t264927, NM(81), SITE(172492), t264928, uint32_t(1)); }); }))); })) ? 0.5 : 0.0)); set(E2_110218, NM(172), Value(t264932), SITE(172494)); t264932; });
(void)({ const bool t264933 = less(get(E2_110218, NM(1078), SITE(172495)), Value(0.5), 1); set(E2_110218, NM(4097), Value(t264933), SITE(172496)); t264933; });
(void)({ const Value t264956 = (truthy(({ const Value t264954 = tags_110210; ({ const Value t264955[] = {TX(3247)}; invoke(t264954, NM(84), SITE(172505), t264955, uint32_t(1)); }); })) ? TX(3247) : (truthy(({ const Value t264952 = tags_110210; ({ const Value t264953[] = {TX(779)}; invoke(t264952, NM(84), SITE(172504), t264953, uint32_t(1)); }); })) ? TX(779) : (truthy(({ const Value t264950 = tags_110210; ({ const Value t264951[] = {TX(486)}; invoke(t264950, NM(84), SITE(172503), t264951, uint32_t(1)); }); })) ? TX(486) : (truthy(({ const bool t264949 = (equal(land3_110203, TX(56)) || (equal(region2_110208, TX(594)) && equal(land3_110203, TX(49)))); t264949 ? Value(t264949) : ({ const Value t264947 = tags_110210; ({ const Value t264948[] = {TX(14445)}; invoke(t264947, NM(84), SITE(172502), t264948, uint32_t(1)); }); }); })) ? TX(14454) : (truthy(({ const Value t264945 = tags_110210; ({ const Value t264946[] = {TX(1969)}; invoke(t264945, NM(84), SITE(172501), t264946, uint32_t(1)); }); })) ? TX(1969) : (truthy(({ const Value t264944 = ({ const Value t264941 = ({ const Value t264938 = ({ const Value t264934 = tags_110210; ({ const Value t264935[] = {TX(2057)}; invoke(t264934, NM(84), SITE(172497), t264935, uint32_t(1)); }); }); !truthy(t264938) ? t264938 : Value(!truthy(({ const Value t264936 = tags_110210; ({ const Value t264937[] = {TX(265)}; invoke(t264936, NM(84), SITE(172498), t264937, uint32_t(1)); }); }))); }); truthy(t264941) ? t264941 : ({ const Value t264939 = tags_110210; ({ const Value t264940[] = {TX(34)}; invoke(t264939, NM(84), SITE(172499), t264940, uint32_t(1)); }); }); }); truthy(t264944) ? t264944 : ({ const Value t264942 = tags_110210; ({ const Value t264943[] = {TX(2240)}; invoke(t264942, NM(84), SITE(172500), t264943, uint32_t(1)); }); }); })) ? TX(2057) : TX(265))))))); set(E2_110218, NM(4098), t264956, SITE(172506)); t264956; });
return E2_110218;
}
// far8 160861
Value w19069(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r4_110279 = c[0]; 
return Value(({ double t265192 = std::fabs(({ Value t265191 = get(r4_110279, NM(7), SITE(172730)); (num(t265191) - num(get(self, NM(1912), SITE(172731)))); })); (t265192 > Jmax(420.0, (num(element(element(get(r4_110279, NM(806), SITE(172732)), 2.0), 1.0)) * 2.2))); }));
}
// ring7 161052
Value w19102(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value C7_110383 = c.fn->held_()[0];  Value k_110401 = c[0]; Value wait_110402 = c[1]; Value rate_110403 = c[2]; Value L5_110404 = c[3]; 
return ({ const Value t265599 = get(self, NM(2177), SITE(173116)); ({ const Value t265600[] = {made(SHAPE(2596), {add(get(self, NM(174), SITE(173117)), wait_110402), Value(function(w19103, "do", 0, {k_110401, C7_110383, L5_110404, rate_110403, self}, 2))})}; invoke(t265599, NM(2), SITE(173118), t265600, uint32_t(1)); }); });
}
// at 162728
static Sleeper g19279(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value id_111115 = c[0]; 
if ((equal(id_111115, get(self, NM(1145), SITE(175522))) || !truthy(id_111115))) {
co_return undefined;
}
(void)({ const Value t268077 = id_111115; set(self, NM(1145), t268077, SITE(175523)); t268077; });
Value all6_111116 = (co_await Wait{({ const Value t268079 = self; Value t268078 = get(t268079, NM(1174), SITE(175524)); if (!truthy(t268078)) { t268078 = ({ const Value t268084 = ({ const Value t268082 = ({ const Value t268080[] = {({ const Value t268081[] = {TX(14558), TX(13947)}; construct(global(NM(3575), SITE(175527)), t268081, uint32_t(2)); })}; call(global(NM(1329), SITE(175526)), undefined, t268080, uint32_t(1)); }); ({ const Value t268083[] = {Value(function(w19280, "", 1, {}, 2))}; invoke(t268082, NM(1340), SITE(175528), t268083, uint32_t(1)); }); }); ({ const Value t268085[] = {Value(function(w19281, "", 0, {}, 2))}; invoke(t268084, NM(2830), SITE(175529), t268085, uint32_t(1)); }); }); set(t268079, NM(1174), t268078, SITE(175525)); } t268078; })});
if (!equal(get(self, NM(1145), SITE(175530)), id_111115)) {
co_return undefined;
}
Value was_111117 = get(self, NM(892), SITE(175531)); Value d_111118 = element(all6_111116, id_111115);
(void)({ const Value t268086 = null; set(self, NM(892), t268086, SITE(175532)); t268086; });
if (truthy(d_111118)) {
{
Value V5_111120 = Value(object());
for (Walk t268087(({ const Value t268093 = global(NM(50), SITE(175533)); ({ const Value t268094[] = {get(d_111118, NM(210), SITE(175534))}; invoke(t268093, NM(71), SITE(175535), t268094, uint32_t(1)); }); })); t268087.next();) { const Value t268088 = listOf(t268087.now()); Value name_111121 = element(t268088, 0.0); const Value t268089 = listOf(element(t268088, 1.0)); Value text2_111122 = element(t268089, 0.0); Value t268090 = element(t268089, 1.0); if (t268090.undef()) t268090 = Value(0.0); Value rank_111123 = t268090; Value t268091 = element(t268089, 2.0); if (t268091.undef()) t268091 = TX(2581); Value mood_111124 = t268091; Value t268092 = element(t268089, 3.0); if (t268092.undef()) t268092 = Value(0.2); Value wild3_111125 = t268092; Value when2_111126 = element(t268089, 4.0);
(void)({ const Value t268102 = ({ const Value t268096 = V5_111120; const Value t268097 = ({ const Value t268098 = name_111121; ({ const Value t268099[] = {Value(0.0), ({ const Value t268100 = name_111121; ({ const Value t268101[] = {TX(2884)}; invoke(t268100, NM(230), SITE(175536), t268101, uint32_t(1)); }); })}; invoke(t268098, NM(74), SITE(175537), t268099, uint32_t(2)); }); }); Value t268095 = element(t268096, t268097); if (!truthy(t268095)) { t268095 = Value(array()); put(t268096, t268097, t268095); } t268095; }); ({ const Value t268103[] = {made(SHAPE(2653), {add(add(id_111115, TX(115)), name_111121), name_111121, text2_111122, Value(Jmax(2.2, (num(lengthOf(text2_111122, SITE(175538))) / 17.0))), Value(true), rank_111123, mood_111124, wild3_111125, when2_111126})}; invoke(t268102, NM(2), SITE(175539), t268103, uint32_t(1)); }); });
}
(void)({ const Value t268104 = made(SHAPE(2654), {id_111115, Value(!!truthy(get(d_111118, NM(459), SITE(175540)))), get(d_111118, NM(1481), SITE(175541)), V5_111120}); set(self, NM(892), t268104, SITE(175542)); t268104; });
}
}
(void)({ const bool t268106 = !!truthy(({ const Value t268105 = get(self, NM(892), SITE(175543)); truthy(t268105) ? t268105 : was_111117; })); set(self, NM(822), Value(t268106), SITE(175544)); t268106; });
if (truthy(get(self, NM(2558), SITE(175545)))) {
{
if (truthy(({ const Value t268113 = ({ Value t268108; t268108 = ({ const Value t268109 = get(self, NM(892), SITE(175546)); if (t268109.none()) goto L268107; get(t268109, NM(459), SITE(175547)); }); L268107: t268108; }); truthy(t268113) ? t268113 : ({ Value t268111; t268111 = ({ const Value t268112 = was_111117; if (t268112.none()) goto L268110; get(t268112, NM(459), SITE(175548)); }); L268110: t268111; }); }))) {
{
(void)({ const Value t268114 = self; invoke(t268114, NM(2595), SITE(175549), nullptr, uint32_t(0)); });
(void)({ const Value t268115 = self; invoke(t268115, NM(834), SITE(175550), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(892), SITE(175551)))) {
(void)({ Value t268117; t268117 = ({ const Value t268118 = self; const Value t268119 = get(t268118, NM(790), SITE(175552)); if (t268119.none()) goto L268116; call(t268119, t268118, nullptr, uint32_t(0)); }); L268116: t268117; });
}
}
}
}
co_return undefined;
}
Value w19279(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19279(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162758
Value w19286(const Call& c) { (void)c;   const Value lim9_111132 = c.fn->held_()[0];  Value c3_111139 = c[0]; 
return Value(({ Value t268162 = get(c3_111139, NM(110), SITE(175590)); less(t268162, add(lim9_111132, Value(0.001)), 2); }));
}
// function 162943
Value w19340(const Call& c) { (void)c;   const Value N8_111276 = c.fn->held_()[0]; const Value q2_111288 = c.fn->held_()[1];  Value c2_111289 = c[0]; 
return element(element(N8_111276, q2_111288), c2_111289);
}
// function 163026
Value w19369(const Call& c) { (void)c;     Value a2_111358 = c[0]; Value b_111359 = c[1]; 
return add(a2_111358, b_111359);
}
// lie 164414
Value w19469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_111911 = c[0]; Value pos_111912 = c[1]; 
if (truthy(get(self, NM(4191), SITE(177570)))) {
(void)({ const Value t270606 = get(self, NM(4191), SITE(177571)); set(w_111911, NM(1903), t270606, SITE(177572)); t270606; });
} else {
(void)eraseName(w_111911, NM(1903));
}
(void)({ const Value t270609 = (truthy(get(self, NM(4190), SITE(177574))) ? ({ const Value t270607 = self; ({ const Value t270608[] = {w_111911}; invoke(t270607, NM(1427), SITE(177573), t270608, uint32_t(1)); }); }) : null); set(w_111911, NM(1197), t270609, SITE(177575)); t270609; });
Value id_111913 = ({ const Value t270610 = get(self, NM(4191), SITE(177576)); truthy(t270610) ? t270610 : TX(2); });
return Value((Jround((num(({ Value t270612 = f4494(w_111911, pos_111912, ({ const Value t270611[] = {w_111911}; call(G.siteOf_4415, undefined, t270611, uint32_t(1)); })); add(t270612, Value((equal(id_111913, TX(3336)) ? 300.0 : (equal(id_111913, TX(3654)) ? 600.0 : 0.0)))); })) / 100.0)) * 100.0));
}
// function 164862
Value w19535(const Call& c) { (void)c;     Value v_112310 = c[0]; 
return Value((num(v_112310) * 255.0));
}
// w 165274
Value f19595(Value t_112617, Value f3_112618, double b_112619, Value x_112599) { Globals& G = *now_; 
(void)({ const Value t271998 = ({ const Value t271997[] = {f3_112618, Value(b_112619)}; call(G.F_31, undefined, t271997, uint32_t(2)); }); set(x_112599, NM(26), t271998, SITE(178728)); t271998; });
return get(({ const Value t271999 = x_112599; ({ const Value t272000[] = {t_112617}; invoke(t271999, NM(28), SITE(178729), t272000, uint32_t(1)); }); }), NM(29), SITE(178730));
}
// bayOf 165688
Value w19616(const Call& c) { Globals& G = *now_; (void)c;     Value land3_112686 = c[0]; Value i_112687 = c[1]; 
if (!equal(get(i_112687, NM(83), SITE(178934)), TX(54))) {
return Value(0.0);
}
const Value t272177 = listOf(({ const Value t272176[] = {land3_112686, i_112687}; call(G.reachOf_1257, undefined, t272176, uint32_t(2)); })); Value a2_112688 = element(t272177, 0.0); Value b_112689 = element(t272177, 1.0);
double x_112690 = 1000000000.0;
{ double q2_112691 = 0.0;
for (; ({ double t272179 = q2_112691; less(Value(t272179), get(G.STOP_1423, NM(1099), SITE(178935)), 0); }); (q2_112691 = (q2_112691 + 1.0))) {
{
double e_112692 = ({ Value t272181 = ({ const Value t272180[] = {i_112687, Value(q2_112691)}; call(G.dockAt_1429, undefined, t272180, uint32_t(2)); }); (num(t272181) - num(get(i_112687, NM(103), SITE(178936)))); });
if (((less(Value(e_112692), a2_112688, 3) && less(Value(e_112692), b_112689, 2)) && (std::fabs(e_112692) < std::fabs(x_112690)))) {
(void)(x_112690 = e_112692);
}
}
} }
return Value(((x_112690 < 100000000.0) ? x_112690 : 0.0));
}
// step 166020
Value w19648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t272553 = c[0]; needObject(t272553); Value v_112815 = get(t272553, NM(296), SITE(179363)); Value dt_112816 = get(t272553, NM(2649), SITE(179364)); Value dock_112817 = get(t272553, NM(1107), SITE(179365)); Value t272554 = get(t272553, NM(2027), SITE(179366)); if (t272554.undef()) t272554 = Value(0.0); Value gas_112818 = t272554; Value t272555 = get(t272553, NM(488), SITE(179367)); if (t272555.undef()) t272555 = Value(0.0); Value box11_112819 = t272555; Value t272556 = get(t272553, NM(38), SITE(179368)); if (t272556.undef()) t272556 = Value(1.0); Value gear_112820 = t272556; Value t272557 = get(t272553, NM(0), SITE(179369)); if (t272557.undef()) t272557 = Value(2000.0); Value rpm_112821 = t272557; Value t272558 = get(t272553, NM(2025), SITE(179370)); if (t272558.undef()) t272558 = Value(800.0); Value idle5_112822 = t272558; Value t272559 = get(t272553, NM(2006), SITE(179371)); if (t272559.undef()) t272559 = Value(6000.0); Value redline_112823 = t272559; Value t272560 = get(t272553, NM(2608), SITE(179372)); if (t272560.undef()) t272560 = Value(0.0); Value shifting_112824 = t272560; Value t272561 = get(t272553, NM(1840), SITE(179373)); if (t272561.undef()) t272561 = Value(false); Value stall3_112825 = t272561; Value t272562 = get(t272553, NM(2622), SITE(179374)); if (t272562.undef()) t272562 = Value(0.0); Value cruise_112826 = t272562; Value t272563 = get(t272553, NM(191), SITE(179375)); if (t272563.undef()) t272563 = Value(0.0); Value foot8_112827 = t272563; Value t272564 = get(t272553, NM(459), SITE(179376)); if (t272564.undef()) t272564 = Value(false); Value own9_112828 = t272564; Value t272565 = get(t272553, NM(1143), SITE(179377)); if (t272565.undef()) t272565 = null; Value lead_112829 = t272565; Value t272566 = get(t272553, NM(820), SITE(179378)); if (t272566.undef()) t272566 = Value(0.0); Value pedal2_112830 = t272566; 
Value i_112831 = ({ Value t272568; t272568 = ({ const Value t272569 = get(dock_112817, NM(685), SITE(179379)); if (t272569.none()) goto L272567; get(t272569, NM(756), SITE(179380)); }); L272567: t272568; }); Value past_112832 = ({ const Value t272579 = ({ const Value t272573 = get(dock_112817, NM(638), SITE(179381)); !truthy(t272573) ? t272573 : Value(equal(({ Value t272571; t272571 = ({ const Value t272572 = i_112831; if (t272572.none()) goto L272570; get(t272572, NM(83), SITE(179382)); }); L272570: t272571; }), TX(54))); }); !truthy(t272579) ? t272579 : ({ const Value t272574 = regex(TX(14675), ""); ({ const Value t272575[] = {({ Value t272577; t272577 = ({ const Value t272578 = get(dock_112817, NM(2467), SITE(179383)); if (t272578.none()) goto L272576; get(t272578, NM(690), SITE(179384)); }); L272576: t272577; })}; invoke(t272574, NM(72), SITE(179385), t272575, uint32_t(1)); }); }); }); Value going2_112833 = ({ const Value t272581 = ({ const Value t272580 = get(dock_112817, NM(610), SITE(179386)); truthy(t272580) ? t272580 : get(dock_112817, NM(638), SITE(179387)); }); !truthy(t272581) ? t272581 : Value(!truthy(past_112832)); });
if ((!truthy(going2_112833) || !truthy(i_112831))) {
{
Value v0_112846 = (truthy(({ const Value t272582 = get(self, NM(220), SITE(179389)); !truthy(t272582) ? t272582 : Value(!truthy(get(self, NM(1953), SITE(179390)))); })) ? get(self, NM(1768), SITE(179388)) : Value(0.0));
if (truthy(({ const Value t272584 = ({ const Value t272583 = get(self, NM(220), SITE(179391)); truthy(t272583) ? t272583 : get(self, NM(1892), SITE(179392)); }); truthy(t272584) ? t272584 : get(self, NM(4204), SITE(179393)); }))) {
(void)({ const Value t272585 = self; invoke(t272585, NM(478), SITE(179394), nullptr, uint32_t(0)); });
}
return (((less(v0_112846, Value(0.0), 1) && less(gas_112818, Value(0.05), 0)) && less(foot8_112827, Value(0.05), 0)) ? made(SHAPE(2705), {Value(0.0), Value(0.0), Value(false), listed({TX(5042)}), v0_112846}) : null);
}
}
if (!equal(get(self, NM(4204), SITE(179395)), i_112831)) {
{
(void)({ const Value t272586 = self; invoke(t272586, NM(478), SITE(179396), nullptr, uint32_t(0)); });
(void)({ const Value t272587 = i_112831; set(self, NM(4204), t272587, SITE(179397)); t272587; });
}
}
Value act5_112834 = Value(array());
if (less(dt_112816, Value(0.0), 1)) {
{
(void)({ const Value t272588 = self; const Value t272590 = get(t272588, NM(174), SITE(179398)); const Value t272591 = add(t272590, dt_112816); set(t272588, NM(174), t272591, SITE(179399)); t272591; });
(void)({ const Value t272592 = self; const Value t272594 = get(t272592, NM(859), SITE(179400)); const Value t272595 = add(t272594, dt_112816); set(t272592, NM(859), t272595, SITE(179401)); t272595; });
if (looseEqual(get(self, NM(1313), SITE(179402)), null)) {
{
(void)({ const Value t272596 = v_112815; set(self, NM(1313), t272596, SITE(179403)); t272596; });
(void)({ const double t272597 = 0.0; set(self, NM(859), Value(t272597), SITE(179404)); t272597; });
}
} else {
if (less(get(self, NM(859), SITE(179405)), Value(0.25), 1)) {
{
Value now5_112847 = ({ const Value t272598[] = {Value(({ double t272599 = (num(get(self, NM(1313), SITE(179406))) - num(v_112815)); (t272599 / num(get(self, NM(859), SITE(179407)))); })), Value((-12.0)), Value(12.0)}; call(G.clamp32_5520, undefined, t272598, uint32_t(3)); });
(void)({ const Value t272600 = self; const Value t272602 = get(t272600, NM(2680), SITE(179408)); const Value t272603 = add(t272602, Value(((num(now5_112847) - num(get(self, NM(2680), SITE(179409)))) * 0.6))); set(t272600, NM(2680), t272603, SITE(179410)); t272603; });
(void)({ const Value t272604 = v_112815; set(self, NM(1313), t272604, SITE(179411)); t272604; });
(void)({ const double t272605 = 0.0; set(self, NM(859), Value(t272605), SITE(179412)); t272605; });
if (truthy(shifting_112824)) {
{
}
} else {
if (less(v_112815, Value(5.0), 0)) {
{
if (truthy(({ const Value t272609 = ({ const bool t272606 = (less(v_112815, Value(0.4), 1) && less(get(self, NM(129), SITE(179413)), Value(0.003), 1)); !t272606 ? Value(t272606) : get(self, NM(1544), SITE(179414)); }); !truthy(t272609) ? t272609 : Value(({ Value t272608 = get(self, NM(2680), SITE(179415)); less(t272608, Value((num(({ const Value t272607 = get(self, NM(2537), SITE(179416)); truthy(t272607) ? t272607 : Value(0.0); })) - 1.0)), 0); })); }))) {
(void)({ const double t272611 = Jmin(0.6, ({ Value t272610 = get(self, NM(152), SITE(179417)); (num(t272610) * (less(get(self, NM(129), SITE(179418)), Value(0.25), 1) ? 1.12 : 1.25)); })); set(self, NM(152), Value(t272611), SITE(179419)); t272611; });
}
}
} else {
if ((less(get(self, NM(129), SITE(179420)), Value(0.008), 0) && less(get(self, NM(127), SITE(179421)), Value(0.02), 0))) {
{
if (((less(cruise_112826, Value(0.0), 1) || less(gas_112818, Value(0.05), 1)) || less(pedal2_112830, Value(0.05), 1))) {
{
}
} else {
if (less(get(self, NM(898), SITE(179422)), Value(0.0), 1)) {
{
(void)({ const Value t272612 = now5_112847; set(self, NM(2680), t272612, SITE(179423)); t272612; });
(void)({ const double t272613 = Jmax(0.0, num(now5_112847)); set(self, NM(2071), Value(t272613), SITE(179424)); t272613; });
(void)({ const Value t272614 = v_112815; set(self, NM(4205), t272614, SITE(179425)); t272614; });
(void)({ const double t272615 = 0.0; set(self, NM(898), Value(t272615), SITE(179426)); t272615; });
}
} else {
(void)({ const Value t272616 = self; const Value t272618 = get(t272616, NM(2071), SITE(179427)); const Value t272619 = add(t272618, Value((({ Value t272621 = ({ const Value t272620[] = {get(self, NM(2680), SITE(179428)), Value(0.0), Value(9.0)}; call(G.clamp32_5520, undefined, t272620, uint32_t(3)); }); (num(t272621) - num(get(self, NM(2071), SITE(179429)))); }) * 0.5))); set(t272616, NM(2071), t272619, SITE(179430)); t272619; });
(void)({ const Value t272622 = v_112815; set(self, NM(4205), t272622, SITE(179431)); t272622; });
}
}
}
} else {
if ((less(get(self, NM(129), SITE(179432)), Value(0.015), 1) && ({ Value t272625 = get(self, NM(2680), SITE(179433)); less(t272625, add(({ const Value t272623 = self; ({ const Value t272624[] = {v_112815}; invoke(t272623, NM(732), SITE(179434), t272624, uint32_t(1)); }); }), Value(0.3)), 1); }))) {
(void)({ const Value t272626 = self; const Value t272628 = get(t272626, NM(152), SITE(179435)); const Value t272629 = add(t272628, Value((({ Value t272635 = ({ const Value t272630[] = {Value(({ Value t272634 = get(self, NM(129), SITE(179436)); (num(t272634) / ({ Value t272633 = get(self, NM(2680), SITE(179437)); (num(t272633) - num(({ const Value t272631 = self; ({ const Value t272632[] = {v_112815}; invoke(t272631, NM(732), SITE(179438), t272632, uint32_t(1)); }); }))); })); })), Value(0.012), Value(0.16)}; call(G.clamp32_5520, undefined, t272630, uint32_t(3)); }); (num(t272635) - num(get(self, NM(152), SITE(179439)))); }) * 0.25))); set(t272626, NM(152), t272629, SITE(179440)); t272629; });
} else {
if (less(get(self, NM(129), SITE(179441)), Value(0.03), 1)) {
(void)({ const double t272640 = ({ double t272639 = (truthy(({ const Value t272638 = get(self, NM(1544), SITE(179443)); !truthy(t272638) ? t272638 : Value(({ Value t272637 = get(self, NM(2680), SITE(179444)); less(t272637, Value((num(({ const Value t272636 = get(self, NM(2537), SITE(179445)); truthy(t272636) ? t272636 : Value(0.0); })) - 0.5)), 0); })); })) ? 0.5 : Jmax(0.16, num(get(self, NM(152), SITE(179442))))); Jmin(t272639, (num(get(self, NM(152), SITE(179446))) * 1.15)); }); set(self, NM(152), Value(t272640), SITE(179447)); t272640; });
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
if (truthy(get(self, NM(1892), SITE(179448)))) {
return null;
}
Value left_112835 = ({ Value t272644 = ({ Value t272642 = get(get(dock_112817, NM(685), SITE(179449)), NM(12), SITE(179450)); add(t272642, ({ const Value t272641 = get(dock_112817, NM(1508), SITE(179451)); truthy(t272641) ? t272641 : Value(0.0); })); }); add(t272644, ({ const Value t272643 = get(dock_112817, NM(615), SITE(179452)); truthy(t272643) ? t272643 : Value(0.0); })); }); double gate3_112836 = (({ Value t272645 = get(get(dock_112817, NM(685), SITE(179453)), NM(12), SITE(179454)); (num(t272645) - num(get(G.STOP_1423, NM(123), SITE(179455)))); }) + 6.0); Value inside13_112837 = ({ const Value t272646 = get(dock_112817, NM(638), SITE(179456)); truthy(t272646) ? t272646 : Value((gate3_112836 < 0.0)); });
if (less(v_112815, Value((-0.3)), 0)) {
return null;
}
double a2_112838 = ({ double t272647 = (num(v_112815) * num(v_112815)); (t272647 / (2.0 * Jmax(0.25, (num(left_112835) - 0.2)))); }); double a3_112839 = (truthy(({ const Value t272650 = lead_112829; !truthy(t272650) ? t272650 : Value(less(get(lead_112829, NM(296), SITE(179460)), v_112815, 0)); })) ? Jmin(3.5, ({ double t272649 = ({ double t272648 = Jpow((num(v_112815) - num(get(lead_112829, NM(296), SITE(179457)))), 2.0); (t272648 / (2.0 * Jmax(0.5, (num(get(lead_112829, NM(473), SITE(179458))) - 3.0)))); }); (t272649 + (less(get(lead_112829, NM(473), SITE(179459)), Value(3.0), 0) ? 1.0 : 0.0)); })) : 0.0); bool push_112840 = less(gas_112818, Value(0.05), 1); Value never_112841 = ({ const Value t272651 = inside13_112837; !truthy(t272651) ? t272651 : Value((a2_112838 > (push_112840 ? G.MOST21_5519 : 9.5))); }); double need3_112842 = (truthy(({ const Value t272653 = get(self, NM(1164), SITE(179461)); truthy(t272653) ? t272653 : ({ const Value t272652 = never_112841; !truthy(t272652) ? t272652 : Value(!truthy(get(self, NM(220), SITE(179462)))); }); })) ? (a3_112839 * ((a3_112839 > 3.4) ? 3.0 : 1.0)) : Jmax(a2_112838, a3_112839));
if (truthy(({ const Value t272654 = inside13_112837; !truthy(t272654) ? t272654 : Value(!truthy(get(self, NM(1953), SITE(179463)))); }))) {
{
(void)({ const bool t272655 = true; set(self, NM(1953), Value(t272655), SITE(179464)); t272655; });
(void)({ const bool t272656 = less(gas_112818, Value(0.05), 1); set(self, NM(1576), Value(t272656), SITE(179465)); t272656; });
(void)({ const bool t272657 = less(foot8_112827, Value(0.05), 1); set(self, NM(1298), Value(t272657), SITE(179466)); t272657; });
}
}
if (less(foot8_112827, Value(0.05), 0)) {
(void)({ const bool t272658 = false; set(self, NM(1298), Value(t272658), SITE(179467)); t272658; });
}
if (less(gas_112818, Value(0.05), 0)) {
(void)({ const bool t272659 = false; set(self, NM(1576), Value(t272659), SITE(179468)); t272659; });
} else {
if (truthy(({ const Value t272661 = ({ const Value t272660 = inside13_112837; !truthy(t272660) ? t272660 : Value(!truthy(get(self, NM(1576), SITE(179469)))); }); !truthy(t272661) ? t272661 : Value(less(gas_112818, Value(0.25), 1)); }))) {
(void)({ const bool t272662 = true; set(self, NM(1892), Value(t272662), SITE(179470)); t272662; });
}
}
if (truthy(get(self, NM(1892), SITE(179471)))) {
{
(void)({ const bool t272663 = false; set(self, NM(220), Value(t272663), SITE(179472)); t272663; });
(void)({ const double t272664 = 0.0; set(self, NM(129), Value(t272664), SITE(179473)); t272664; });
return null;
}
}
(void)({ const Value t272669 = (truthy(({ const Value t272668 = ({ const Value t272667 = ({ const Value t272666 = ({ const Value t272665 = get(dock_112817, NM(638), SITE(179475)); !truthy(t272665) ? t272665 : Value(!push_112840); }); !truthy(t272666) ? t272666 : Value(less(foot8_112827, Value(0.05), 0)); }); !truthy(t272667) ? t272667 : Value(!less(cruise_112826, Value(0.0), 1)); }); !truthy(t272668) ? t272668 : Value(less(v_112815, Value(0.3), 1)); })) ? add(get(self, NM(2025), SITE(179474)), dt_112816) : Value(0.0)); set(self, NM(2025), t272669, SITE(179476)); t272669; });
bool roll6_112843 = (less(get(self, NM(2025), SITE(179477)), Value(0.7), 1) && less(left_112835, Value(2.5), 1));
if (!truthy(get(self, NM(220), SITE(179478)))) {
{
if (truthy((truthy(inside13_112837) ? ({ const Value t272670 = never_112841; !truthy(t272670) ? t272670 : Value((a3_112839 < G.EASY2_5517)); }) : Value((push_112840 && (a3_112839 < G.EASY2_5517)))))) {
return null;
}
if ((!roll6_112843 && ((need3_112842 < (truthy(({ const Value t272671 = inside13_112837; truthy(t272671) ? t272671 : Value((a3_112839 >= G.EASY2_5517)); })) ? G.EASY2_5517 : G.FIRM_5518)) || less(v_112815, Value(0.5), 0)))) {
{
if ((((((!truthy(get(self, NM(1316), SITE(179479))) && less(gas_112818, Value(0.05), 0)) && less(foot8_112827, Value(0.05), 0)) && !less(cruise_112826, Value(0.0), 1)) && less(v_112815, Value(6.0), 1)) && less(gear_112820, Value(0.0), 1))) {
{
(void)({ const bool t272672 = true; set(self, NM(1316), Value(t272672), SITE(179480)); t272672; });
return made(SHAPE(2706), {Value(0.0), Value(0.0), Value(false), listed({TX(3143)})});
}
}
return null;
}
}
(void)({ const bool t272673 = true; set(self, NM(220), Value(t272673), SITE(179481)); t272673; });
(void)({ const Value t272674 = never_112841; set(self, NM(1164), t272674, SITE(179482)); t272674; });
(void)({ const Value t272675 = cruise_112826; set(self, NM(1768), t272675, SITE(179483)); t272675; });
(void)({ const double t272676 = 0.0; set(self, NM(129), Value(t272676), SITE(179484)); t272676; });
(void)({ const double t272677 = Jmax(num(gas_112818), Jmin(0.9, num((less(cruise_112826, Value(0.0), 1) ? pedal2_112830 : Value(0.0))))); set(self, NM(127), Value(t272677), SITE(179485)); t272677; });
(void)({ const Value t272678 = ((less(cruise_112826, Value(0.0), 1) && less(pedal2_112830, Value(0.03), 1)) ? pedal2_112830 : Value(0.25)); set(self, NM(4206), t272678, SITE(179486)); t272678; });
(void)({ const double t272679 = (((less(v_112815, Value(6.0), 1) && (need3_112842 < 4.0)) && (a3_112839 < G.EASY2_5517)) ? 1.0 : 0.0); set(self, NM(898), Value(t272679), SITE(179487)); t272679; });
(void)({ const double t272680 = 0.0; set(self, NM(1005), Value(t272680), SITE(179488)); t272680; });
if (truthy(get(self, NM(898), SITE(179489)))) {
{
(void)({ const double t272681 = 0.0; set(self, NM(2680), Value(t272681), SITE(179490)); t272681; });
(void)({ const Value t272682 = null; set(self, NM(1313), t272682, SITE(179491)); t272682; });
}
} else {
if ((need3_112842 > 6.0)) {
(void)({ const double t272683 = 0.0; set(self, NM(127), Value(t272683), SITE(179492)); t272683; });
}
}
(void)({ const Value t272684 = act5_112834; ({ const Value t272685[] = {TX(5220)}; invoke(t272684, NM(2), SITE(179493), t272685, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t272686 = get(self, NM(1164), SITE(179494)); !truthy(t272686) ? t272686 : Value((a3_112839 < 1.0)); }))) {
{
Value v0_112848 = get(self, NM(1768), SITE(179495));
(void)({ const bool t272688 = ({ const bool t272687 = false; set(self, NM(1164), Value(t272687), SITE(179496)); t272687; }); set(self, NM(220), Value(t272688), SITE(179497)); t272688; });
(void)({ const double t272689 = 0.0; set(self, NM(129), Value(t272689), SITE(179498)); t272689; });
return (((less(v0_112848, Value(0.0), 1) && !push_112840) && less(foot8_112827, Value(0.05), 0)) ? made(SHAPE(2705), {Value(0.0), Value(0.0), Value(false), listed({TX(5042)}), v0_112848}) : null);
}
}
if ((!truthy(inside13_112837) && (push_112840 ? (a3_112839 < 1.0) : (need3_112842 < 1.0)))) {
{
(void)({ const bool t272691 = ({ const bool t272690 = false; set(self, NM(1316), Value(t272690), SITE(179499)); t272690; }); set(self, NM(220), Value(t272691), SITE(179500)); t272691; });
(void)({ const double t272692 = 0.0; set(self, NM(129), Value(t272692), SITE(179501)); t272692; });
return null;
}
}
if (truthy(({ const Value t272695 = ({ const Value t272694 = ({ const Value t272693 = own9_112828; !truthy(t272693) ? t272693 : inside13_112837; }); !truthy(t272694) ? t272694 : Value(!truthy(get(self, NM(1298), SITE(179502)))); }); !truthy(t272695) ? t272695 : Value(less(foot8_112827, Value(0.15), 1)); }))) {
(void)({ const bool t272696 = true; set(self, NM(1892), Value(t272696), SITE(179503)); t272696; });
}
if (truthy(get(self, NM(1892), SITE(179504)))) {
{
(void)({ const bool t272697 = false; set(self, NM(220), Value(t272697), SITE(179505)); t272697; });
(void)({ const double t272698 = 0.0; set(self, NM(129), Value(t272698), SITE(179506)); t272698; });
return null;
}
}
Value wait_112844 = ({ const Value t272702 = ({ const Value t272700 = lead_112829; !truthy(t272700) ? t272700 : Value(({ Value t272699 = get(lead_112829, NM(473), SITE(179507)); less(t272699, Value((4.0 + (num(v_112815) * 0.9))), 0); })); }); !truthy(t272702) ? t272702 : Value(({ Value t272701 = get(lead_112829, NM(296), SITE(179508)); less(t272701, add(v_112815, Value(1.0)), 0); })); });
if (truthy(({ const bool t272703 = less(v_112815, Value(0.12), 0); !t272703 ? Value(t272703) : lead_112829; }))) {
{
(void)({ const double t272704 = (less(get(lead_112829, NM(473), SITE(179509)), Value(3.5), 0) ? 0.3 : 0.0); set(self, NM(129), Value(t272704), SITE(179510)); t272704; });
(void)({ const double t272706 = (less(get(lead_112829, NM(473), SITE(179512)), Value(3.5), 0) ? 0.0 : Jmin(0.35, num(({ Value t272705 = get(self, NM(127), SITE(179511)); add(t272705, Value((num(dt_112816) * 0.35))); })))); set(self, NM(127), Value(t272706), SITE(179513)); t272706; });
}
} else {
if (less(v_112815, Value(0.12), 0)) {
{
(void)({ const double t272707 = 0.4; set(self, NM(129), Value(t272707), SITE(179514)); t272707; });
if (!truthy(get(self, NM(1594), SITE(179515)))) {
{
(void)({ const bool t272708 = true; set(self, NM(1594), Value(t272708), SITE(179516)); t272708; });
(void)({ const Value t272709 = act5_112834; ({ const Value t272710[] = {(truthy(({ const bool t272712 = equal(box11_112819, Value(2.0)); t272712 ? Value(t272712) : ({ const Value t272711 = box11_112819; !truthy(t272711) ? t272711 : stall3_112825; }); })) ? TX(14676) : TX(2)), TX(13492)}; invoke(t272709, NM(2), SITE(179517), t272710, uint32_t(2)); }); });
}
}
}
} else {
if (((less(get(self, NM(898), SITE(179518)), Value(0.0), 1) && (need3_112842 < 4.2)) && less(get(self, NM(898), SITE(179519)), Value(2.0), 0))) {
{
(void)({ const double t272714 = Jmax(0.0, ({ Value t272713 = get(self, NM(127), SITE(179520)); (num(t272713) - (num(dt_112816) * 3.0)); })); set(self, NM(127), Value(t272714), SITE(179521)); t272714; });
(void)({ const double t272715 = 0.0; set(self, NM(129), Value(t272715), SITE(179522)); t272715; });
(void)({ const Value t272716 = self; const Value t272718 = get(t272716, NM(898), SITE(179523)); const Value t272719 = add(t272718, dt_112816); set(t272716, NM(898), t272719, SITE(179524)); t272719; });
(void)({ const Value t272721 = (truthy(({ const bool t272720 = less(get(self, NM(127), SITE(179526)), Value(0.02), 1); t272720 ? Value(t272720) : shifting_112824; })) ? Value(0.0) : add(get(self, NM(1005), SITE(179525)), dt_112816)); set(self, NM(1005), t272721, SITE(179527)); t272721; });
if (less(get(self, NM(1005), SITE(179528)), Value(0.12), 0)) {
(void)({ const Value t272722 = null; set(self, NM(1313), t272722, SITE(179529)); t272722; });
}
}
} else {
{
(void)({ const double t272723 = 0.0; set(self, NM(898), Value(t272723), SITE(179530)); t272723; });
double want_112849 = ({ const double t272724 = (less(left_112835, Value(0.4), 0) ? 2.3 : (less(v_112815, Value(2.6), 0) ? Jmin(3.2, need3_112842) : (less(v_112815, Value(6.0), 0) ? Jmin(5.6, need3_112842) : need3_112842))); set(self, NM(2537), Value(t272724), SITE(179531)); t272724; });
(void)({ const bool t272725 = (want_112849 > (truthy(get(self, NM(3133), SITE(179532))) ? 0.35 : 0.9)); set(self, NM(3133), Value(t272725), SITE(179533)); t272725; });
Value b_112850 = (!truthy(get(self, NM(3133), SITE(179536))) ? Value(0.0) : ({ const Value t272726[] = {Value(({ double t272729 = (want_112849 - (0.8 * num(({ const Value t272727 = self; ({ const Value t272728[] = {v_112815}; invoke(t272727, NM(732), SITE(179534), t272728, uint32_t(1)); }); })))); (t272729 * num(get(self, NM(152), SITE(179535)))); }))}; call(G.clamp32_5520, undefined, t272726, uint32_t(1)); })); double slow5_112851 = (num(dt_112816) * ((want_112849 > 5.0) ? 4.0 : 1.3));
(void)({ const Value t272730 = self; const Value t272732 = get(t272730, NM(129), SITE(179537)); const Value t272733 = add(t272732, ({ const Value t272734[] = {Value((num(b_112850) - num(get(self, NM(129), SITE(179538))))), Value((-Jmax(slow5_112851, ((less(v_112815, Value(4.0), 0) && less(get(self, NM(2680), SITE(179539)), Value((want_112849 + 0.8)), 1)) ? (num(dt_112816) * 4.0) : 0.0)))), Value(slow5_112851)}; call(G.clamp32_5520, undefined, t272734, uint32_t(3)); })); set(t272730, NM(129), t272733, SITE(179540)); t272733; });
(void)({ const Value t272736 = ((std::fabs((num(b_112850) - num(get(self, NM(129), SITE(179542))))) < 0.04) ? add(({ const Value t272735 = get(self, NM(76), SITE(179541)); truthy(t272735) ? t272735 : Value(0.0); }), dt_112816) : Value(0.0)); set(self, NM(76), t272736, SITE(179543)); t272736; });
(void)({ const bool t272737 = less(get(self, NM(76), SITE(179544)), Value(0.3), 1); set(self, NM(1544), Value(t272737), SITE(179545)); t272737; });
double more8_112852 = ((num(get(self, NM(2680), SITE(179546))) - want_112849) - 0.2);
if (truthy(wait_112844)) {
(void)({ const double t272739 = Jmax(0.0, ({ Value t272738 = get(self, NM(127), SITE(179547)); (num(t272738) - (num(dt_112816) * 2.5)); })); set(self, NM(127), Value(t272739), SITE(179548)); t272739; });
} else {
if (truthy(({ const Value t272741 = ({ const Value t272740 = inside13_112837; !truthy(t272740) ? t272740 : Value(less(left_112835, Value(30.0), 1)); }); !truthy(t272741) ? t272741 : Value(less(v_112815, Value(Jmin(8.5, std::sqrt((1.6 * (num(left_112835) - 14.0))))), 0)); }))) {
(void)({ const Value t272745 = ({ const Value t272742[] = {({ Value t272744 = get(self, NM(127), SITE(179549)); add(t272744, Value((num(dt_112816) * num(({ const Value t272743[] = {Value((num(add(Value(1.3), get(self, NM(2680), SITE(179550)))) * 0.2)), Value((-0.6)), Value(0.25)}; call(G.clamp32_5520, undefined, t272743, uint32_t(3)); }))))); }), Value(0.0), Value(0.5)}; call(G.clamp32_5520, undefined, t272742, uint32_t(3)); }); set(self, NM(127), t272745, SITE(179551)); t272745; });
} else {
if ((less(v_112815, Value(Jmin(2.2, (0.5 + (num(left_112835) * 0.25)))), 0) && less(left_112835, Value(2.5), 1))) {
(void)({ const Value t272748 = ({ const Value t272746[] = {({ Value t272747 = get(self, NM(127), SITE(179552)); add(t272747, Value((num(dt_112816) * 0.35))); }), Value(0.0), Value(0.35)}; call(G.clamp32_5520, undefined, t272746, uint32_t(3)); }); set(self, NM(127), t272748, SITE(179553)); t272748; });
} else {
if ((less(left_112835, Value(4.0), 0) || less(get(self, NM(129), SITE(179554)), Value(0.03), 1))) {
(void)({ const double t272750 = Jmax(0.0, ({ Value t272749 = get(self, NM(127), SITE(179555)); (num(t272749) - (num(dt_112816) * 2.5)); })); set(self, NM(127), Value(t272750), SITE(179556)); t272750; });
} else {
if (!truthy(shifting_112824)) {
(void)({ const Value t272756 = ({ const Value t272751[] = {({ Value t272755 = get(self, NM(127), SITE(179557)); add(t272755, Value((num(dt_112816) * num(({ const Value t272752[] = {Value((more8_112852 * num(({ const Value t272753[] = {Value(({ Value t272754 = get(self, NM(4206), SITE(179558)); (num(t272754) / Jmax(0.8, num(get(self, NM(2071), SITE(179559))))); })), Value(0.02), Value(0.3)}; call(G.clamp32_5520, undefined, t272753, uint32_t(3)); })))), Value((-0.9)), Value(0.5)}; call(G.clamp32_5520, undefined, t272752, uint32_t(3)); }))))); }), Value(0.0), Value(0.9)}; call(G.clamp32_5520, undefined, t272751, uint32_t(3)); }); set(self, NM(127), t272756, SITE(179560)); t272756; });
}
}
}
}
}
if (truthy(({ const Value t272762 = ({ const Value t272760 = ({ const Value t272759 = ({ const Value t272758 = ({ const Value t272757 = box11_112819; !truthy(t272757) ? t272757 : Value(less(gear_112820, Value(1.0), 1)); }); !truthy(t272758) ? t272758 : Value(!truthy(shifting_112824)); }); !truthy(t272759) ? t272759 : Value(!truthy(get(self, NM(407), SITE(179561)))); }); !truthy(t272760) ? t272760 : Value(less(get(self, NM(174), SITE(179562)), Value(0.45), 1)); }); !truthy(t272762) ? t272762 : Value(less(rpm_112821, Value(({ double t272761 = (num(idle5_112822) * 1.7); Jmax(t272761, (num(redline_112823) * 0.24)); })), 0)); }))) {
{
(void)({ const double t272763 = 0.0; set(self, NM(174), Value(t272763), SITE(179563)); t272763; });
(void)({ const Value t272764 = act5_112834; ({ const Value t272765[] = {TX(3003)}; invoke(t272764, NM(2), SITE(179564), t272765, uint32_t(1)); }); });
}
}
if ((((((equal(box11_112819, Value(2.0)) && !truthy(shifting_112824)) && !truthy(get(self, NM(407), SITE(179565)))) && !truthy(wait_112844)) && less(get(self, NM(174), SITE(179566)), Value(0.8), 1)) && (!truthy(gear_112820) ? (less(left_112835, Value(9.0), 1) && less(v_112815, Value(6.0), 0)) : ((less(get(self, NM(127), SITE(179567)), Value(0.3), 1) && less(left_112835, Value(40.0), 1)) && less(rpm_112821, Value((num(redline_112823) * 0.9)), 1))))) {
{
(void)({ const double t272766 = 0.0; set(self, NM(174), Value(t272766), SITE(179568)); t272766; });
(void)({ const Value t272767 = act5_112834; ({ const Value t272768[] = {TX(286)}; invoke(t272767, NM(2), SITE(179569), t272768, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t272774 = ({ const Value t272772 = ({ const Value t272771 = ({ const bool t272770 = equal(box11_112819, Value(2.0)); t272770 ? Value(t272770) : ({ const Value t272769 = box11_112819; !truthy(t272769) ? t272769 : stall3_112825; }); }); !truthy(t272771) ? t272771 : Value(less(v_112815, Value(3.0), 0)); }); !truthy(t272772) ? t272772 : Value(less(gear_112820, Value(0.0), 1)); }); !truthy(t272774) ? t272774 : ({ const bool t272773 = less(left_112835, Value(9.0), 0); t272773 ? Value(t272773) : wait_112844; }); }))) {
(void)({ const Value t272775 = act5_112834; ({ const Value t272776[] = {TX(14676)}; invoke(t272775, NM(2), SITE(179570), t272776, uint32_t(1)); }); });
}
}
}
}
}
Value c2_112845 = ({ const Value t272777 = self; ({ const Value t272778[] = {dt_112816, act5_112834, box11_112819, shifting_112824}; invoke(t272777, NM(2152), SITE(179571), t272778, uint32_t(4)); }); });
return made(SHAPE(2707), {get(self, NM(129), SITE(179572)), Value(((less(v_112815, Value(0.12), 0) && !truthy(lead_112829)) ? 0.0 : ({ Value t272779 = get(self, NM(127), SITE(179573)); (num(t272779) * (1.0 - num(c2_112845))); }))), c2_112845, Value(true), ({ const Value t272780 = act5_112834; ({ const Value t272781[] = {global(NM(332), SITE(179574))}; invoke(t272780, NM(70), SITE(179575), t272781, uint32_t(1)); }); })});
}
// constructor 166561
Value w19677(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_113021 = c[0]; 
(void)({ const Value t273319 = send2_113021; set(self, NM(2539), t273319, SITE(180095)); t273319; });
(void)({ const Value t273321 = ({ const Value t273320[] = {Value(G.MOST23_5541)}; construct(global(NM(77), SITE(180096)), t273320, uint32_t(1)); }); set(self, NM(220), t273321, SITE(180097)); t273321; });
(void)({ const double t273322 = 0.0; set(self, NM(174), Value(t273322), SITE(180098)); t273322; });
return self;
}
// fresh 167764
Value w19770(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t275020 = Value(object()); set(self, NM(400), t275020, SITE(181690)); t275020; });
(void)({ const double t275021 = 0.0; set(self, NM(2603), Value(t275021), SITE(181691)); t275021; });
(void)({ const double t275022 = 1200.0; set(self, NM(1912), Value(t275022), SITE(181692)); t275022; });
(void)({ const Value t275023 = null; set(self, NM(515), t275023, SITE(181693)); t275023; });
(void)({ const Value t275024 = self; ({ const Value t275025[] = {Value(true)}; invoke(t275024, NM(35), SITE(181694), t275025, uint32_t(1)); }); });
return undefined;
}
// news 167899
Value w19780(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t275227 = ({ Value t275226 = get(get(self, NM(76), SITE(181991)), NM(668), SITE(181992)); equal(t275226, Value(G.LIVE2_2362)); }); !t275227 ? Value(t275227) : get(self, NM(2475), SITE(181993)); }))) {
{
Value w_113553 = get(self, NM(2475), SITE(181994));
(void)({ Value t275228 = get(w_113553, NM(1145), SITE(181995)); f2031(t275228, Value(function(w19781, "", 1, {w_113553}, 2)), undefined, undefined); });
}
}
return undefined;
}
// end2 167923
Value w19784(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* at19_113559 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* tap_113560 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_113563 = c[0]; 
if (truthy(({ const Value t275256 = at19_113559->v; !truthy(t275256) ? t275256 : Value(({ Value t275255 = get(e_113563, NM(2575), SITE(182029)); equal(t275255, get(at19_113559->v, NM(80), SITE(182030))); })); }))) {
{
if ((!truthy(get(at19_113559->v, NM(1878), SITE(182031))) && (({ Value t275258 = ({ const Value t275257[] = {e_113563}; call(G.fingerTime_51, undefined, t275257, uint32_t(1)); }); (num(t275258) - num(get(at19_113559->v, NM(174), SITE(182032)))); }) < 300.0))) {
{
Value n3_113564 = ({ const Value t275259 = global(NM(218), SITE(182033)); invoke(t275259, NM(219), SITE(182034), nullptr, uint32_t(0)); });
if (((num(n3_113564) - num(tap_113560->v)) < 350.0)) {
{
(void)({ const double t275260 = Jmod(num(add(get(self, NM(395), SITE(182035)), Value(1.0))), 3.0); set(self, NM(395), Value(t275260), SITE(182036)); t275260; });
(void)(tap_113560->v = Value(0.0));
}
} else {
(void)(tap_113560->v = n3_113564);
}
}
}
(void)(at19_113559->v = null);
}
}
return undefined;
}
// reach 168184
Value w19819(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_113631 = c[0]; Value q2_113632 = c[1]; 
Value T6_113633 = ({ const Value t275555 = get(self, NM(515), SITE(182343)); !truthy(t275555) ? t275555 : get(({ const Value t275554[] = {get(self, NM(515), SITE(182344))}; call(G.liveOf_2693, undefined, t275554, uint32_t(1)); }), NM(843), SITE(182345)); }); Value W9_113634 = ({ Value t275557; t275557 = ({ const Value t275558 = get(self, NM(2653), SITE(182346)); if (t275558.none()) goto L275556; get(t275558, NM(150), SITE(182347)); }); L275556: t275557; }); double ds_113635 = ({ double t275564 = (num(v_113631) * num(q2_113632)); (t275564 * num((truthy(({ const Value t275563 = ({ Value t275560; t275560 = ({ const Value t275561 = W9_113634; if (t275561.none()) goto L275559; get(t275561, NM(710), SITE(182349)); }); L275559: t275560; }); !truthy(t275563) ? t275563 : ({ const Value t275562 = get(self, NM(2540), SITE(182350)); truthy(t275562) ? t275562 : get(self, NM(2652), SITE(182351)); }); })) ? get(W9_113634, NM(762), SITE(182348)) : Value(1.0)))); });
if (truthy(({ const Value t275571 = ({ const Value t275569 = ({ const Value t275568 = ({ Value t275566; t275566 = ({ const Value t275567 = W9_113634; if (t275567.none()) goto L275565; get(t275567, NM(710), SITE(182352)); }); L275565: t275566; }); !truthy(t275568) ? t275568 : T6_113633; }); !truthy(t275569) ? t275569 : Value(!truthy(get(self, NM(143), SITE(182353)))); }); !truthy(t275571) ? t275571 : ({ const Value t275570 = get(self, NM(2540), SITE(182354)); truthy(t275570) ? t275570 : get(self, NM(2652), SITE(182355)); }); }))) {
{
Value e_113639 = ({ const Value t275572 = get(self, NM(2653), SITE(182356)); ({ const Value t275573[] = {Value(ds_113635), v_113631}; invoke(t275572, NM(4240), SITE(182357), t275573, uint32_t(2)); }); });
if (!equal(e_113639, Value(ds_113635))) {
return e_113639;
}
}
}
if (truthy(({ const Value t275577 = ({ const Value t275575 = ({ const bool t275574 = !truthy(T6_113633); t275574 ? Value(t275574) : get(self, NM(143), SITE(182358)); }); truthy(t275575) ? t275575 : Value(!truthy(ds_113635)); }); truthy(t275577) ? t275577 : ({ const bool t275576 = (ds_113635 > 0.0); !t275576 ? Value(t275576) : get(self, NM(2652), SITE(182359)); }); }))) {
return Value(ds_113635);
}
Value S44_113636 = get(T6_113633, NM(1194), SITE(182360)); Value r4_113637 = ({ const Value t275578 = S44_113636; ({ const Value t275579[] = {get(self, NM(1912), SITE(182361)), Value(ds_113635), v_113631}; invoke(t275578, NM(1159), SITE(182362), t275579, uint32_t(3)); }); }); Value h4_113638 = get(S44_113636, NM(860), SITE(182363));
if (truthy(h4_113638)) {
{
(void)({ const Value t275580 = null; set(S44_113636, NM(860), t275580, SITE(182364)); t275580; });
(void)({ const Value t275581 = get(self, NM(3876), SITE(182365)); ({ const Value t275582[] = {TX(3010), made(SHAPE(1211), {Value(143.0), get(h4_113638, NM(296), SITE(182366))})}; invoke(t275581, NM(2539), SITE(182367), t275582, uint32_t(2)); }); });
(void)({ const Value t275583 = get(self, NM(1460), SITE(182368)); ({ const Value t275584[] = {Value((1.2 + Jmin(1.0, (num(get(h4_113638, NM(296), SITE(182369))) / 10.0))))}; invoke(t275583, NM(860), SITE(182370), t275584, uint32_t(1)); }); });
if (truthy(get(self, NM(2201), SITE(182371)))) {
(void)({ const double t275585 = 0.5; set(get(self, NM(2201), SITE(182372)), NM(1852), Value(t275585), SITE(182373)); t275585; });
}
}
} else {
if (!equal(r4_113637, Value(ds_113635))) {
(void)({ const Value t275586 = get(self, NM(3876), SITE(182374)); ({ const Value t275587[] = {TX(3010), made(SHAPE(1211), {Value(143.0), Value(0.0)})}; invoke(t275586, NM(2539), SITE(182375), t275587, uint32_t(2)); }); });
}
}
return r4_113637;
}
// function 168828
Value w19874(const Call& c) { (void)c;   const Value x_113866 = c.fn->held_()[0];  Value q2_114015 = c[0]; 
return ({ double t277223 = (truthy(element(q2_114015, 3.0)) ? 16.0 : 0.0); add(Value(t277223), get(({ const Value t277221 = x_113866; ({ const Value t277222[] = {element(q2_114015, 1.0)}; invoke(t277221, NM(28), SITE(184478), t277222, uint32_t(1)); }); }), NM(29), SITE(184479))); });
}
// function 169028
Value w19906(const Call& c) { Globals& G = *now_; (void)c;   const Value soft9_113891 = c.fn->held_()[0]; const Value x_113866 = c.fn->held_()[1]; const double n3_114107 = num(c.fn->held_()[2]); const Value range3_113927 = c.fn->held_()[3]; const double e_113893 = num(c.fn->held_()[4]); const double y2_114100 = num(c.fn->held_()[5]); Box* X_114109 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* pour_113908 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* fuel2_113909 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* level2_113911 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value L5_114101 = c.fn->held_()[10]; const double gap3_114108 = num(c.fn->held_()[11]);  const Value t277376 = listOf(c[0]); Value s2_114118 = element(t277376, 0.0); Value c2_114119 = element(t277376, 3.0); Value sign4_114120 = element(t277376, 4.0); Value k_114121 = c[1]; 
(void)({ const Value t277378 = ({ const Value t277377 = c2_114119; truthy(t277377) ? t277377 : soft9_113891; }); set(x_113866, NM(27), t277378, SITE(184575)); t277378; });
if (truthy(({ const bool t277380 = equal(k_114121, Value(n3_114107)); !t277380 ? Value(t277380) : ({ const double t277379 = n3_114107; truthy(t277379) ? Value(t277379) : Value(equal(s2_114118, range3_113927)); }); }))) {
{
(void)({ const Value t277381 = TX(9); set(x_113866, NM(31), t277381, SITE(184576)); t277381; });
(void)({ const Value t277382[] = {x_113866, s2_114118, Value(e_113893), Value(y2_114100), Value((equal(c2_114119, get(G.C_30, NM(32), SITE(184577))) ? 4.0 : 1.0))}; call(G.ink_55, undefined, t277382, uint32_t(5)); });
(void)({ const Value t277383 = TX(13); set(x_113866, NM(31), t277383, SITE(184578)); t277383; });
}
} else {
{
if (truthy(({ const Value t277384 = sign4_114120; !truthy(t277384) ? t277384 : s2_114118; }))) {
(void)({ const Value t277385[] = {X_114109->v, Value(y2_114100)}; call(sign4_114120, undefined, t277385, uint32_t(2)); });
}
if (truthy(({ const Value t277386 = pour_113908->v; !truthy(t277386) ? t277386 : Value(equal(s2_114118, fuel2_113909->v)); }))) {
{
(void)({ const Value t277387[] = {X_114109->v, Value(y2_114100)}; call(level2_113911->v, undefined, t277387, uint32_t(2)); });
(void)({ const Value t277388 = TX(12); set(x_113866, NM(27), t277388, SITE(184579)); t277388; });
}
}
(void)({ const Value t277389[] = {x_113866, s2_114118, ({ Value t277390 = X_114109->v; add(t277390, Value((truthy(sign4_114120) ? 16.0 : 0.0))); }), Value(y2_114100), Value((equal(c2_114119, get(G.C_30, NM(32), SITE(184580))) ? 4.0 : 1.0))}; call(G.ink_55, undefined, t277389, uint32_t(5)); });
}
}
(void)(X_114109->v = ({ Value t277391 = X_114109->v; add(t277391, add(f19901(element(L5_114101, k_114121), x_113866), Value(gap3_114108))); }));
return undefined;
}
// lies3 169079
Value f19909(Value L5_114131) { 
return ({ const Value t277393 = L5_114131; ({ const Value t277394[] = {Value(function(w19910, "", 1, {}, 2))}; invoke(t277393, NM(16), SITE(184581), t277394, uint32_t(1)); }); });
}
// function 169542
Value w19948(const Call& c) { Globals& G = *now_; (void)c;     const Value t277840 = listOf(c[0]); Value n3_114326 = element(t277840, 0.0); Value w_114327 = element(t277840, 1.0); Value s2_114328 = element(t277840, 2.0); 
return glue({TX(14833), ({ const Value t277841[] = {n3_114326, TX(2)}; call(G.pic2_5624, undefined, t277841, uint32_t(2)); }), TX(14834), w_114327, TX(14835), s2_114328, TX(14836)});
}
// poll 170185
Value w20026(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_114607 = c[0]; 
Value p_114608 = ({ const Value t278577 = self; invoke(t278577, NM(208), SITE(185638), nullptr, uint32_t(0)); });
if (!truthy(p_114608)) {
{
if (truthy(get(self, NM(220), SITE(185639)))) {
{
(void)({ const bool t278578 = false; set(self, NM(220), Value(t278578), SITE(185640)); t278578; });
(void)({ const Value t278579 = self; invoke(t278579, NM(4311), SITE(185641), nullptr, uint32_t(0)); });
(void)({ const Value t278580 = get(self, NM(140), SITE(185642)); ({ const Value t278581[] = {Value(false)}; invoke(t278580, NM(446), SITE(185643), t278581, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((!truthy(get(self, NM(220), SITE(185644))) || ({ Value t278582 = get(p_114608, NM(80), SITE(185645)); !equal(t278582, get(self, NM(80), SITE(185646))); }))) {
{
(void)({ const Value t278583 = get(p_114608, NM(80), SITE(185647)); set(self, NM(80), t278583, SITE(185648)); t278583; });
(void)({ const bool t278584 = true; set(self, NM(220), Value(t278584), SITE(185649)); t278584; });
(void)({ const bool t278585 = equal(get(p_114608, NM(4312), SITE(185650)), TX(14924)); set(self, NM(2683), Value(t278585), SITE(185651)); t278585; });
(void)({ const Value t278586 = Value(object()); set(self, NM(698), t278586, SITE(185652)); t278586; });
(void)({ const Value t278587 = get(p_114608, NM(4310), SITE(185653)); ({ const Value t278588[] = {Value(function(w20027, "", 2, {self}, 2))}; invoke(t278587, NM(21), SITE(185654), t278588, uint32_t(1)); }); });
(void)({ const Value t278589 = Value(object()); set(self, NM(1313), t278589, SITE(185655)); t278589; });
(void)({ const bool t278590 = true; set(self, NM(737), Value(t278590), SITE(185656)); t278590; });
(void)({ const Value t278591 = get(self, NM(140), SITE(185657)); ({ const Value t278592[] = {Value(true)}; invoke(t278591, NM(446), SITE(185658), t278592, uint32_t(1)); }); });
}
}
Value now5_114609 = Value(object()); Value side8_114610 = Value(function(w20028, "side8", 1, {p_114608}, 2)); Value code_114611 = Value(function(w20029, "code", 1, {side8_114610, p_114608, self}, 2));
(void)({ const Value t278593 = self; ({ const Value t278594[] = {p_114608, ({ const Value t278597 = ({ const bool t278595 = !!truthy(get(self, NM(859), SITE(185659))); t278595 ? Value(t278595) : get(self, NM(737), SITE(185660)); }); truthy(t278597) ? t278597 : ({ const Value t278596 = get(self, NM(140), SITE(185661)); invoke(t278596, NM(2623), SITE(185662), nullptr, uint32_t(0)); }); })}; invoke(t278593, NM(2227), SITE(185663), t278594, uint32_t(2)); }); });
if (truthy(get(self, NM(859), SITE(185664)))) {
{
(void)({ const Value t278599 = self; Value t278598 = get(t278599, NM(456), SITE(185665)); if (!truthy(t278598)) { t278598 = made(SHAPE(2783), {({ const Value t278600 = get(p_114608, NM(2695), SITE(185667)); ({ const Value t278601[] = {Value(function(w20031, "", 1, {}, 2))}; invoke(t278600, NM(16), SITE(185668), t278601, uint32_t(1)); }); }), ({ Arr* t278602 = array(1); spread(t278602, get(p_114608, NM(4310), SITE(185669))); Value{t278602}; })}); set(t278599, NM(456), t278598, SITE(185666)); } t278598; });
Box* hit3_114618 = box(null);
(void)({ const Value t278603 = get(p_114608, NM(2695), SITE(185670)); ({ const Value t278604[] = {Value(function(w20032, "", 2, {Value(reinterpret_cast<uint64_t>(hit3_114618), 0), self}, 2))}; invoke(t278603, NM(21), SITE(185671), t278604, uint32_t(1)); }); });
(void)({ const Value t278605 = get(p_114608, NM(4310), SITE(185672)); ({ const Value t278606[] = {Value(function(w20033, "", 2, {Value(reinterpret_cast<uint64_t>(hit3_114618), 0), self}, 2))}; invoke(t278605, NM(21), SITE(185673), t278606, uint32_t(1)); }); });
if (truthy(get(self, NM(2269), SITE(185674)))) {
{
const Value t278607 = get(self, NM(2269), SITE(185675)); needObject(t278607); Value n3_114624 = get(t278607, NM(126), SITE(185676)); Value b_114625 = element(get(p_114608, NM(2695), SITE(185677)), n3_114624); Value on14_114626 = ({ const Value t278609 = get(b_114625, NM(3047), SITE(185678)); truthy(t278609) ? t278609 : Value(({ Value t278608 = get(b_114625, NM(114), SITE(185679)); less(t278608, Value(G.ON2_5641), 1); })); });
if (truthy(({ const Value t278613 = on14_114626; !truthy(t278613) ? t278613 : Value(({ double t278612 = ({ Value t278611 = ({ const Value t278610 = global(NM(218), SITE(185680)); invoke(t278610, NM(219), SITE(185681), nullptr, uint32_t(0)); }); (num(t278611) - num(get(get(self, NM(2269), SITE(185682)), NM(174), SITE(185683)))); }); (t278612 < (G.HELD2_5631 * 1000.0)); })); }))) {
return undefined;
}
(void)(hit3_114618->v = glue({TX(74), n3_114624, (truthy(on14_114626) ? TX(979) : TX(2))}));
(void)({ const Value t278614 = null; set(self, NM(2269), t278614, SITE(185684)); t278614; });
}
} else {
if (truthy(({ const Value t278616 = ({ const Value t278615 = hit3_114618->v; !truthy(t278615) ? t278615 : get(self, NM(1163), SITE(185685)); }); !truthy(t278616) ? t278616 : Value(equal(element(hit3_114618->v, 0.0), TX(74))); }))) {
{
(void)({ const Value t278620 = made(SHAPE(1398), {Value(num(({ const Value t278617 = hit3_114618->v; ({ const Value t278618[] = {Value(1.0)}; invoke(t278617, NM(74), SITE(185686), t278618, uint32_t(1)); }); }))), ({ const Value t278619 = global(NM(218), SITE(185687)); invoke(t278619, NM(219), SITE(185688), nullptr, uint32_t(0)); })}); set(self, NM(2269), t278620, SITE(185689)); t278620; });
return undefined;
}
}
}
if (truthy(hit3_114618->v)) {
{
Value f3_114627 = get(self, NM(859), SITE(185690));
(void)({ const Value t278621 = null; set(self, NM(859), t278621, SITE(185691)); t278621; });
(void)({ const bool t278622 = true; set(self, NM(737), Value(t278622), SITE(185692)); t278622; });
(void)({ const Value t278623[] = {hit3_114618->v}; call(f3_114627, undefined, t278623, uint32_t(1)); });
}
}
return undefined;
}
}
if (truthy(get(get(self, NM(140), SITE(185693)), NM(66), SITE(185694)))) {
{
Value l_114628 = ({ const Value t278628 = ({ const Value t278626 = ({ const Value t278624 = get(p_114608, NM(2695), SITE(185695)); ({ const Value t278625[] = {Value(function(w20034, "", 2, {}, 2))}; invoke(t278624, NM(16), SITE(185696), t278625, uint32_t(1)); }); }); ({ const Value t278627[] = {Value(function(w20035, "", 1, {}, 2))}; invoke(t278626, NM(70), SITE(185697), t278627, uint32_t(1)); }); }); invoke(t278628, NM(17), SITE(185698), nullptr, uint32_t(0)); });
if (!equal(l_114628, get(self, NM(66), SITE(185699)))) {
{
(void)({ const Value t278629 = l_114628; set(self, NM(66), t278629, SITE(185700)); t278629; });
(void)({ const Value t278630 = get(self, NM(140), SITE(185701)); ({ const Value t278631[] = {(truthy(l_114628) ? ({ const Value t278632 = l_114628; ({ const Value t278633[] = {TX(1)}; invoke(t278632, NM(20), SITE(185702), t278633, uint32_t(1)); }); }) : Value(array()))}; invoke(t278630, NM(66), SITE(185703), t278631, uint32_t(1)); }); });
}
}
}
}
Value any2_114612 = ({ const Value t278634 = get(p_114608, NM(2695), SITE(185704)); ({ const Value t278635[] = {Value(function(w20036, "", 1, {}, 2))}; invoke(t278634, NM(73), SITE(185705), t278635, uint32_t(1)); }); });
if (truthy(get(self, NM(737), SITE(185706)))) {
{
if (truthy(any2_114612)) {
return undefined;
}
(void)({ const bool t278636 = false; set(self, NM(737), Value(t278636), SITE(185707)); t278636; });
}
}
if (truthy(({ const Value t278637 = get(self, NM(140), SITE(185708)); invoke(t278637, NM(2623), SITE(185709), nullptr, uint32_t(0)); }))) {
{
bool live3_114633 = !!truthy(({ Value t278639; t278639 = ({ const Value t278640 = get(self, NM(140), SITE(185710)); const Value t278641 = get(t278640, NM(4313), SITE(185711)); if (t278641.none()) goto L278638; call(t278641, t278640, nullptr, uint32_t(0)); }); L278638: t278639; })); bool first4_114634 = !truthy(get(self, NM(4314), SITE(185712)));
if (first4_114634) {
{
(void)({ const bool t278642 = true; set(self, NM(4314), Value(t278642), SITE(185713)); t278642; });
if (live3_114633) {
{
for (Keys t278643(get(self, NM(1313), SITE(185714))); t278643.next();) { Value a2_114635 = t278643.now();
if (truthy(element(get(self, NM(1313), SITE(185715)), a2_114635))) {
(void)({ Value t278645; t278645 = ({ const Value t278646 = element(get(get(self, NM(140), SITE(185716)), NM(2205), SITE(185717)), a2_114635); if (t278646.none()) goto L278644; const Value t278647 = get(t278646, NM(145), SITE(185718)); if (t278647.none()) goto L278644; call(t278647, t278646, nullptr, uint32_t(0)); }); L278644: t278645; });
}
}
(void)({ const Value t278648 = Value(object()); set(self, NM(1313), t278648, SITE(185719)); t278648; });
}
} else {
{
(void)({ const Value t278649 = self; invoke(t278649, NM(4311), SITE(185720), nullptr, uint32_t(0)); });
(void)({ const Value t278650 = any2_114612; set(self, NM(737), t278650, SITE(185721)); t278650; });
if (truthy(any2_114612)) {
return undefined;
}
}
}
}
} else {
if (truthy(({ const Value t278651 = get(self, NM(780), SITE(185722)); !truthy(t278651) ? t278651 : Value(!live3_114633); }))) {
(void)({ const Value t278652 = self; invoke(t278652, NM(4311), SITE(185723), nullptr, uint32_t(0)); });
}
}
(void)({ const bool t278653 = live3_114633; set(self, NM(780), Value(t278653), SITE(185724)); t278653; });
if (live3_114633) {
(void)({ const Value t278654 = self; ({ const Value t278655[] = {p_114608, dt_114607, side8_114610}; invoke(t278654, NM(1854), SITE(185725), t278655, uint32_t(3)); }); });
}
(void)({ const Value t278656 = self; ({ const Value t278657[] = {p_114608, dt_114607, Value((live3_114633 && first4_114634))}; invoke(t278656, NM(2623), SITE(185726), t278657, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(get(self, NM(4314), SITE(185727)))) {
{
(void)({ const bool t278658 = false; set(self, NM(4314), Value(t278658), SITE(185728)); t278658; });
(void)({ const Value t278659 = Value(object()); set(self, NM(1313), t278659, SITE(185729)); t278659; });
if (truthy(get(self, NM(780), SITE(185730)))) {
for (Keys t278660(get(self, NM(16), SITE(185731))); t278660.next();) { Value a2_114636 = t278660.now();
(void)({ Value t278663 = get(self, NM(1313), SITE(185733)); ({ const Value t278662 = ({ const Value t278661[] = {element(get(self, NM(16), SITE(185732)), a2_114636)}; call(code_114611, undefined, t278661, uint32_t(1)); }); put(t278663, a2_114636, t278662); t278662; }); });
}
} else {
{
(void)({ const Value t278664 = any2_114612; set(self, NM(737), t278664, SITE(185734)); t278664; });
if (truthy(any2_114612)) {
return undefined;
}
}
}
(void)({ const bool t278665 = false; set(self, NM(780), Value(t278665), SITE(185735)); t278665; });
}
}
(void)({ const Value t278666 = self; ({ const Value t278667[] = {p_114608, dt_114607, side8_114610}; invoke(t278666, NM(1854), SITE(185736), t278667, uint32_t(3)); }); });
for (Keys t278668(get(self, NM(16), SITE(185737))); t278668.next();) { Value a2_114637 = t278668.now();
if ((((!equal(a2_114637, TX(5217)) && !equal(a2_114637, TX(5218))) && !equal(a2_114637, TX(4928))) && !equal(a2_114637, TX(3007)))) {
{
(void)({ const Value t278670 = ({ const Value t278669[] = {element(get(self, NM(16), SITE(185738)), a2_114637)}; call(code_114611, undefined, t278669, uint32_t(1)); }); put(now5_114609, a2_114637, t278670); t278670; });
if (truthy(({ const Value t278671 = element(now5_114609, a2_114637); !truthy(t278671) ? t278671 : Value(!truthy(element(get(self, NM(1313), SITE(185739)), a2_114637))); }))) {
(void)({ Value t278673; t278673 = ({ const Value t278674 = element(get(get(self, NM(140), SITE(185740)), NM(2205), SITE(185741)), a2_114637); if (t278674.none()) goto L278672; const Value t278675 = get(t278674, NM(1009), SITE(185742)); if (t278675.none()) goto L278672; call(t278675, t278674, nullptr, uint32_t(0)); }); L278672: t278673; });
}
if (truthy(({ const bool t278676 = !truthy(element(now5_114609, a2_114637)); !t278676 ? Value(t278676) : element(get(self, NM(1313), SITE(185743)), a2_114637); }))) {
(void)({ Value t278678; t278678 = ({ const Value t278679 = element(get(get(self, NM(140), SITE(185744)), NM(2205), SITE(185745)), a2_114637); if (t278679.none()) goto L278677; const Value t278680 = get(t278679, NM(145), SITE(185746)); if (t278680.none()) goto L278677; call(t278680, t278679, nullptr, uint32_t(0)); }); L278677: t278678; });
}
}
}
}
(void)({ const Value t278681 = now5_114609; set(self, NM(1313), t278681, SITE(185747)); t278681; });
return undefined;
}
// tease 172288
Value w20169(const Call& c) { (void)c;      
return TX(15029);
}
// log 172326
Value w20181(const Call& c) { (void)c;     Value x_115151 = c[0]; Value k_115152 = c[1]; 
return (equal(k_115152, TX(3556)) ? TX(15079) : TX(15080));
}
// flat10 173952
Value w20516(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115549 = c[0]; Value e_115550 = c[1]; Value t280761 = c[2]; if (t280761.undef()) t280761 = Value(2.0); Value dist_115551 = t280761; 
return ({ const bool t280766 = (equal(dist_115551, Value(2.0)) && !truthy(({ Value t280763; t280763 = ({ const Value t280764 = get(s2_115549, NM(2212), SITE(188089)); if (t280764.none()) goto L280762; get(t280764, NM(49), SITE(188090)); }); L280762: t280763; }))); !t280766 ? Value(t280766) : ({ const Value t280765[] = {e_115550}; call(G.atHome_5860, undefined, t280765, uint32_t(1)); }); });
}
// function 174353
Value w20599(const Call& c) { (void)c;   const Value line10_115691 = c.fn->held_()[0];  Value l_115692 = c[0]; 
return Value(equal(element(l_115692, 0.0), line10_115691));
}
// function 175107
Value w20764(const Call& c) { (void)c;   const Value k_115980 = c.fn->held_()[0];  Value c3_115983 = c[0]; 
return Value(equal(get(c3_115983, NM(152), SITE(188942)), k_115980));
}
// home 175437
Value w20794(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116066 = c[0]; 
Value e_116067 = get(s2_116066, NM(2255), SITE(189307));
(void)({ const Value t282386[] = {e_116067, TX(16228)}; call(G.need2_5943, undefined, t282386, uint32_t(2)); });
if (equal(get(e_116067, NM(83), SITE(189308)), TX(3298))) {
return ({ const Value t282387 = G.WAY6_6023; ({ const Value t282388[] = {s2_116066}; invoke(t282387, NM(690), SITE(189309), t282388, uint32_t(1)); }); });
}
if ((equal(get(e_116067, NM(1913), SITE(189310)), TX(3638)) || equal(get(e_116067, NM(1913), SITE(189311)), TX(969)))) {
{
(void)({ const Value t282389 = get(e_116067, NM(2253), SITE(189312)); ({ const Value t282390[] = {TX(16229)}; invoke(t282389, NM(2), SITE(189313), t282390, uint32_t(1)); }); });
if (!equal(get(e_116067, NM(83), SITE(189314)), TX(3554))) {
(void)({ const bool t282391 = true; set(e_116067, NM(2388), Value(t282391), SITE(189315)); t282391; });
}
}
}
(void)f5929(s2_116066);
return undefined;
}
// function 176694
Value w20910(const Call& c) { Globals& G = *now_; (void)c;   const Value l_116304 = c.fn->held_()[0];  Value q2_116315 = c[0]; 
return Value(Jpow((num(q2_116315) - ({ Value t283202 = ({ const Value t283201[] = {l_116304}; call(G.sum3_5755, undefined, t283201, uint32_t(1)); }); (num(t283202) / num(lengthOf(l_116304, SITE(190171)))); })), 2.0));
}
// function 176752
Value w20965(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116377 = c.fn->held_()[0]; const Value c2_116380 = c.fn->held_()[1]; const Value off3_116412 = c.fn->held_()[2];  Value h4_116416 = c[0]; 
Value have3_116417 = ({ const Value t283747 = ({ const Value t283746 = get(s2_116377, NM(3422), SITE(190668)); truthy(t283746) ? t283746 : Value(array()); }); ({ const Value t283748[] = {get(h4_116416, NM(126), SITE(190669))}; invoke(t283747, NM(443), SITE(190670), t283748, uint32_t(1)); }); });
return ({ const Value t283749[] = {get(h4_116416, NM(91), SITE(190671)), listed({TX(778), get(c2_116380, NM(80), SITE(190672)), get(h4_116416, NM(126), SITE(190673))}), made(SHAPE(2894), {get(h4_116416, NM(126), SITE(190674)), (truthy(have3_116417) ? Value(0.0) : get(h4_116416, NM(718), SITE(190675))), ({ const Value t283751 = glue({({ const Value t283750 = get(h4_116416, NM(717), SITE(190676)); truthy(t283750) ? t283750 : TX(2); }), (truthy(have3_116417) ? TX(16604) : TX(2))}); invoke(t283751, NM(328), SITE(190677), nullptr, uint32_t(0)); }), off3_116412})}; call(G.ch_6013, undefined, t283749, uint32_t(3)); });
}
// function 176797
Value w20993(const Call& c) { Globals& G = *now_; (void)c;     Value a2_116462 = c[0]; Value b_116463 = c[1]; 
return Value(({ Value t283870 = get(element(G.CARS6_5767, a2_116462), NM(2261), SITE(190788)); (num(t283870) - num(get(element(G.CARS6_5767, b_116463), NM(2261), SITE(190789)))); }));
}
// function 177849
Value w21140(const Call& c) { (void)c;   const Value c2_116784 = c.fn->held_()[0];  Value p_116785 = c[0]; 
return ({ const Value t284854 = p_116785; ({ const Value t284855[] = {Value(0.19), Value(0.19), Value(function(w21141, "", 1, {c2_116784}, 2))}; invoke(t284854, NM(638), SITE(192020), t284855, uint32_t(3)); }); });
}
// lifting 177932
Value w21171(const Call& c) { Globals& G = *now_; (void)c;      
return G.lifting_6070;
}
// function 178385
Value w21221(const Call& c) { (void)c;   const Value c2_117013 = c.fn->held_()[0];  Value p_117014 = c[0]; 
(void)({ const Value t285456 = p_117014; ({ const Value t285457[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1941), Value(1.0), Value(0.02)}; invoke(t285456, NM(61), SITE(192648), t285457, uint32_t(7)); }); });
(void)({ const Value t285458 = p_117014; ({ const Value t285459[] = {listed({listed({Value(0.07), Value(0.03)}), listed({Value(0.19), Value(0.16)})}), TX(1941), Value(0.02)}; invoke(t285458, NM(496), SITE(192649), t285459, uint32_t(3)); }); });
double u_117015 = Jmod(num(get(c2_117013, NM(174), SITE(192650))), 6.0);
if ((u_117015 < 0.5)) {
(void)({ const Value t285460 = p_117014; ({ const Value t285461[] = {Value(0.2), Value((0.15 - ((u_117015 * u_117015) * 0.6))), Value(0.006), Value(0.01), TX(4038), Value(0.0)}; invoke(t285460, NM(472), SITE(192651), t285461, uint32_t(6)); }); });
}
return undefined;
}
// function 179339
Value w21359(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117299 = c.fn->held_()[0];  Value p2_117301 = c[0]; 
return ({ const Value t286157[] = {p2_117301, get(c2_117299, NM(174), SITE(193098)), made(SHAPE(1021), {get(get(c2_117299, NM(103), SITE(193099)), NM(2423), SITE(193100)), get(get(c2_117299, NM(103), SITE(193101)), NM(2423), SITE(193102))})}; call(G.cat2_6131, undefined, t286157, uint32_t(3)); });
}
// function 179629
Value w21410(const Call& c) { Globals& G = *now_; (void)c;   const double u_117449 = num(c.fn->held_()[0]);  Value p2_117451 = c[0]; 
(void)({ const Value t286492 = p2_117451; ({ const Value t286493[] = {listed({listed({Value((-0.1)), Value((-0.04))}), listed({Value(0.2), Value((-0.06))}), listed({Value(0.24), Value((0.3 * u_117449))}), listed({Value(0.02), Value((0.42 * u_117449))})}), TX(16937), Value(0.0)}; invoke(t286492, NM(124), SITE(193369), t286493, uint32_t(3)); }); });
(void)({ const Value t286494 = p2_117451; ({ const Value t286495[] = {Value(0.1), Value((0.12 * u_117449)), Value(function(w21411, "", 1, {Value(u_117449)}, 2))}; invoke(t286494, NM(638), SITE(193370), t286495, uint32_t(3)); }); });
(void)({ const Value t286496 = p2_117451; ({ const Value t286497[] = {glue({TX(16955), Value((0.3 * u_117449)), TX(16956), Value((0.44 * u_117449)), TX(4003), Value((0.42 * u_117449)), TX(16957), Value((0.2 * u_117449)), TX(16958)}), G.SHEET3_6118}; invoke(t286496, NM(473), SITE(193371), t286497, uint32_t(2)); }); });
return undefined;
}
// play 181806
Value w21757(const Call& c) { Globals& G = *now_; (void)c;   const Value d_118228 = c.fn->held_()[0];  Value c2_118230 = c[0]; 
return ({ const Value t288764 = (equal(get(d_118228, NM(152), SITE(194919)), TX(2748)) ? G.smells_8424 : (equal(get(d_118228, NM(152), SITE(194918)), TX(4700)) ? G.loses_8426 : G.stops_8421)); ({ const Value t288765[] = {c2_118230, d_118228}; call(t288764, undefined, t288765, uint32_t(2)); }); });
}
// at 183592
Value w21924(const Call& c) { (void)c;   const Value w_118690 = c.fn->held_()[0]; const Value SHUT2_118692 = c.fn->held_()[1]; const Value t0_118691 = c.fn->held_()[2]; const Value x_118689 = c.fn->held_()[3];  Value t_118693 = c[0]; 
Value m3_118694 = ({ const Value t289726 = w_118690; ({ const Value t289727[] = {t_118693}; invoke(t289726, NM(81), SITE(195645), t289727, uint32_t(1)); }); }); bool shut3_118695 = less(t_118693, SHUT2_118692, 3);
if ((equal(get(m3_118694, NM(361), SITE(195646)), TX(1238)) && less(t_118693, add(t0_118691, Value(1.0)), 0))) {
(void)({ const Value t289728 = TX(3365); set(m3_118694, NM(84), t289728, SITE(195647)); t289728; });
}
return made(SHAPE(3008), {m3_118694, Value(shut3_118695), listed({Value(function(w21925, "", 1, {x_118689, t_118693, t0_118691, Value(shut3_118695)}, 2))})});
}
// function 183623
Value w21933(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118712 = c[0]; 
const Value t289766 = c2_118712; needObject(t289766); Value P15_118713 = get(t289766, NM(892), SITE(195675)); Value G23_118714 = get(t289766, NM(678), SITE(195676)); double d_118715 = (truthy(get(G23_118714, NM(148), SITE(195677))) ? 1.0 : (-1.0)); Value x_118716 = add(get(G23_118714, NM(186), SITE(195678)), Value((d_118715 * 0.95))); double b_118717 = 1.0; double UP3_118718 = 3.62; double t1_118719 = (b_118717 + UP3_118718); Value w_118720 = ({ const Value t289767[] = {TX(3161), get(P15_118713, NM(690), SITE(195679))}; construct(G.Way2_6083, t289767, uint32_t(2)); });
(void)({ const Value t289774 = ({ const Value t289772 = ({ const Value t289770 = ({ const Value t289768 = w_118720; ({ const Value t289769[] = {Value((-1.0))}; invoke(t289768, NM(169), SITE(195680), t289769, uint32_t(1)); }); }); ({ const Value t289771[] = {TX(4392), Value((t1_118719 + 0.3)), made(SHAPE(182), {TX(31)})}; invoke(t289770, NM(1140), SITE(195681), t289771, uint32_t(3)); }); }); ({ const Value t289773[] = {add(x_118716, Value(0.5)), Value(1.2)}; invoke(t289772, NM(1136), SITE(195682), t289773, uint32_t(2)); }); }); ({ const Value t289775[] = {Value((-1.0))}; invoke(t289774, NM(169), SITE(195683), t289775, uint32_t(1)); }); });
(void)({ const Value t289782 = ({ const Value t289780 = ({ const Value t289778 = ({ const Value t289776 = w_118720; ({ const Value t289777[] = {TX(117), Value(2.8), made(SHAPE(182), {TX(11938)})}; invoke(t289776, NM(1140), SITE(195684), t289777, uint32_t(3)); }); }); ({ const Value t289779[] = {TX(1213), Value(0.6)}; invoke(t289778, NM(1140), SITE(195685), t289779, uint32_t(2)); }); }); ({ const Value t289781[] = {get(P15_118713, NM(690), SITE(195686)), Value(1.2)}; invoke(t289780, NM(1136), SITE(195687), t289781, uint32_t(2)); }); }); ({ const Value t289783[] = {Value((-1.0))}; invoke(t289782, NM(169), SITE(195688), t289783, uint32_t(1)); }); });
Value t3_118721 = add(get(w_118720, NM(174), SITE(195689)), Value(0.3)); double DOWN4_118722 = 2.4;
(void)({ const Value t289786 = ({ const Value t289784 = w_118720; ({ const Value t289785[] = {TX(4392), Value((DOWN4_118722 + 1.1)), made(SHAPE(182), {TX(31)})}; invoke(t289784, NM(1140), SITE(195690), t289785, uint32_t(3)); }); }); invoke(t289786, NM(101), SITE(195691), nullptr, uint32_t(0)); });

return made(SHAPE(2942), {get(w_118720, NM(174), SITE(195692)), Value(array()), listed({listed({Value(b_118717), TX(4728), Value(0.0), Value(0.5)}), listed({add(t3_118721, Value(0.15)), TX(4243), Value(0.0), Value(0.5), Value((num(add(t3_118721, Value(DOWN4_118722))) - 0.08))})}), Value(function(w21935, "at", 1, {w_118720, Value(b_118717), Value(UP3_118718), t3_118721, Value(DOWN4_118722)}, 2))});
}
// function 183661
Value w21957(const Call& c) { (void)c;      
return Value(1.0);
}
// ctx 184097
Value w21998(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_118852 = get(self, NM(268), SITE(196037));
return (truthy(({ Value t290170; t290170 = ({ const Value t290171 = s2_118852; if (t290171.none()) goto L290169; const Value t290172 = get(t290171, NM(780), SITE(196040)); if (t290172.none()) goto L290169; call(t290172, t290171, nullptr, uint32_t(0)); }); L290169: t290170; })) ? get(get(s2_118852, NM(140), SITE(196038)), NM(2220), SITE(196039)) : null);
}
// function 184157
Value w22013(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_118862 = c.fn->held_()[0];  Value k_118889 = c[0]; 
return Value(!truthy(lengthOf(({ const Value t290281[] = {I2_118862, k_118889}; call(G.takes_6363, undefined, t290281, uint32_t(2)); }), SITE(196133))));
}
// function 184403
Value w22040(const Call& c) { (void)c;   const Value x_118979 = c.fn->held_()[0];   
(void)eraseName(x_118979, NM(33));
return undefined;
}
// constructor 184409
Value w22041(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_118989 = c[0]; Value t290607 = c[1]; if (t290607.undef()) t290607 = Value(object()); Value host5_118990 = t290607; 
(void)({ const Value t290609 = (truthy(el2_118989) ? ({ const Value t290608[] = {el2_118989}; construct(G.Surface_53, t290608, uint32_t(1)); }) : null); set(self, NM(103), t290609, SITE(196445)); t290609; });
(void)({ const Value t290610 = host5_118990; set(self, NM(2428), t290610, SITE(196446)); t290610; });
(void)({ const Value t290616 = ({ const Value t290615 = ({ Value t290612; t290612 = ({ const Value t290613 = host5_118990; const Value t290614 = get(t290613, NM(834), SITE(196447)); if (t290614.none()) goto L290611; call(t290614, t290613, nullptr, uint32_t(0)); }); L290611: t290612; }); truthy(t290615) ? t290615 : Value(object()); }); set(self, NM(2855), t290616, SITE(196448)); t290616; });
(void)({ const double t290617 = 0.0; set(self, NM(174), Value(t290617), SITE(196449)); t290617; });
(void)({ const Value t290618 = made(SHAPE(3019), {Value(1.0), Value(0.0), Value(0.0)}); set(self, NM(1464), t290618, SITE(196450)); t290618; });
(void)({ const Value t290619 = null; set(self, NM(428), t290619, SITE(196451)); t290619; });
(void)({ const Value t290620 = construct(G.ShopCar_6061, nullptr, uint32_t(0)); set(self, NM(1146), t290620, SITE(196452)); t290620; });
(void)({ const Value t290621 = construct(G.Hall_6068, nullptr, uint32_t(0)); set(self, NM(1717), t290621, SITE(196453)); t290621; });
(void)({ const Value t290622 = Value(object()); set(self, NM(1447), t290622, SITE(196454)); t290622; });
(void)({ const Value t290623 = null; set(self, NM(2253), t290623, SITE(196455)); t290623; });
(void)({ const Value t290624 = null; set(self, NM(647), t290624, SITE(196456)); t290624; });
(void)({ const double t290625 = 2.0; set(self, NM(2584), Value(t290625), SITE(196457)); t290625; });
(void)({ const Value t290626 = Value(object()); set(self, NM(4292), t290626, SITE(196458)); t290626; });
(void)({ const double t290627 = 0.0; set(self, NM(4013), Value(t290627), SITE(196459)); t290627; });
return self;
}
// sound 185051
Value w22151(const Call& c) { (void)c;   const Value snd_119318 = c.fn->held_()[0];  Value q2_119321 = restArgs(c, 0); 
return ({ const Value t291881 = snd_119318; ({ Arr* t291882 = array(1); spread(t291882, q2_119321); const Value t291882r = invoke(t291881, NM(1112), SITE(197733), t291882->a, uint32_t(t291882->n)); keep(t291882); t291882r; }); });
}
// function 185089
Value w22163(const Call& c) { (void)c;   const Value c2_119333 = c.fn->held_()[0];  Value q2_119340 = c[0]; 
return Value(({ Value t291975 = get(q2_119340, NM(532), SITE(197828)); equal(t291975, get(c2_119333, NM(532), SITE(197829))); }));
}
// tick 185844
Value w22288(const Call& c) { (void)c;   const Value snd_119651 = c.fn->held_()[0];  Value l_119655 = c[0]; 
return ({ Value t292665; t292665 = ({ const Value t292666 = snd_119651; if (t292666.none()) goto L292664; ({ const Value t292667[] = {l_119655}; invoke(t292666, NM(1315), SITE(198422), t292667, uint32_t(1)); }); }); L292664: t292665; });
}
// function 185993
Value w22320(const Call& c) { Globals& G = *now_; (void)c;   const Value p_119734 = c.fn->held_()[0]; const Value r4_119738 = c.fn->held_()[1]; const Value a2_119736 = c.fn->held_()[2]; const Value y_119737 = c.fn->held_()[3];   
(void)({ const Value t292895 = get(p_119734, NM(7), SITE(198592)); invoke(t292895, NM(119), SITE(198593), nullptr, uint32_t(0)); });
{ double i_119739 = 0.0;
for (; (i_119739 <= 28.0); (i_119739 = (i_119739 + 1.0))) {
{
double e_119740 = ({ double t292897 = (i_119739 / 28.0); (t292897 * num(G.TAU83_6437)); }); double q2_119741 = (num(r4_119738) * ({ double t292898 = (1.0 + (0.12 * std::sin(num(add(Value((e_119740 * 3.0)), a2_119736))))); (t292898 + (0.07 * std::sin(((e_119740 * 5.0) + (num(r4_119738) * 9.0))))); }));
(void)({ const Value t292899 = get(p_119734, NM(7), SITE(198594)); ({ const Value t292900[] = {add(a2_119736, Value((std::cos(e_119740) * q2_119741))), add(y_119737, Value(((std::sin(e_119740) * q2_119741) * 0.13)))}; invoke(t292899, NM(276), SITE(198595), t292900, uint32_t(2)); }); });
}
} }
(void)({ const Value t292901 = get(p_119734, NM(7), SITE(198596)); invoke(t292901, NM(277), SITE(198597), nullptr, uint32_t(0)); });
(void)({ const Value t292902 = TX(17433); set(get(p_119734, NM(7), SITE(198598)), NM(27), t292902, SITE(198599)); t292902; });
(void)({ const Value t292903 = get(p_119734, NM(7), SITE(198600)); invoke(t292903, NM(204), SITE(198601), nullptr, uint32_t(0)); });
return undefined;
}
// live 186419
Value w22373(const Call& c) { (void)c;      
return undefined;
}
// function 187056
Value w22452(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_120280 = c.fn->held_()[0]; const Value b_120281 = c.fn->held_()[1];  Value p2_120289 = c[0]; 
return ({ const Value t294418 = q2_120280; ({ const Value t294419[] = {p2_120289, b_120281, get(self, NM(473), SITE(199650))}; invoke(t294418, NM(456), SITE(199651), t294419, uint32_t(3)); }); });
}
// table 187123
Value w22455(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t294533 = self; needObject(t294533); Value L5_120318 = get(t294533, NM(207), SITE(199773)); Value w_120319 = get(t294533, NM(4), SITE(199774)); Value h4_120320 = get(t294533, NM(140), SITE(199775)); Value pd_120321 = get(t294533, NM(4207), SITE(199776)); double H7_120322 = (num(h4_120320) - num(get(L5_120318, NM(807), SITE(199777)))); Value c2_120323 = ({ const Value t294534 = self; ({ const Value t294535[] = {Value((num(w_120319) * num(pd_120321))), Value(((H7_120322 + 2.0) * num(pd_120321)))}; invoke(t294534, NM(1626), SITE(199778), t294535, uint32_t(2)); }); }); Value x_120324 = ({ const Value t294536 = c2_120323; ({ const Value t294537[] = {TX(20)}; invoke(t294536, NM(43), SITE(199779), t294537, uint32_t(1)); }); }); Value R6_120325 = ({ const Value t294538[] = {Value(11.0)}; call(G.rng8_6502, undefined, t294538, uint32_t(1)); }); double vx_120326 = (num(w_120319) / 2.0); double hz_120327 = ({ Value t294539 = get(L5_120318, NM(2706), SITE(199780)); (num(t294539) - num(get(L5_120318, NM(807), SITE(199781)))); });
(void)({ const Value t294540 = x_120324; ({ const Value t294541[] = {pd_120321, pd_120321}; invoke(t294540, NM(188), SITE(199782), t294541, uint32_t(2)); }); });
(void)({ const Value t294542 = x_120324; ({ const Value t294543[] = {Value(0.0), Value(2.0)}; invoke(t294542, NM(187), SITE(199783), t294543, uint32_t(2)); }); });
(void)({ const Value t294544 = TX(17640); set(x_120324, NM(27), t294544, SITE(199784)); t294544; });
(void)({ const Value t294545 = x_120324; ({ const Value t294546[] = {Value(0.0), Value(0.0), w_120319, Value(H7_120322)}; invoke(t294545, NM(46), SITE(199785), t294546, uint32_t(4)); }); });
double n3_120329 = (truthy(get(self, NM(433), SITE(199786))) ? 15.0 : 9.0); double W9_120330 = ((num(w_120319) * 1.9) / n3_120329);
{ double i_120336 = (-1.0);
for (; (i_120336 <= n3_120329); (i_120336 = (i_120336 + 1.0))) {
{
double a2_120337 = ({ double t294548 = (vx_120326 - (num(w_120319) * 0.95)); (t294548 + (i_120336 * W9_120330)); }); double b_120338 = (a2_120337 + W9_120330);
(void)({ const Value t294549 = x_120324; invoke(t294549, NM(119), SITE(199787), nullptr, uint32_t(0)); });
(void)({ const Value t294550 = x_120324; ({ const Value t294551[] = {Value(f22456(a2_120337, 0.0, vx_120326, hz_120327, H7_120322)), Value(0.0)}; invoke(t294550, NM(326), SITE(199788), t294551, uint32_t(2)); }); });
(void)({ const Value t294552 = x_120324; ({ const Value t294553[] = {Value(f22456(b_120338, 0.0, vx_120326, hz_120327, H7_120322)), Value(0.0)}; invoke(t294552, NM(276), SITE(199789), t294553, uint32_t(2)); }); });
(void)({ const Value t294554 = x_120324; ({ const Value t294555[] = {Value(f22456(b_120338, H7_120322, vx_120326, hz_120327, H7_120322)), Value(H7_120322)}; invoke(t294554, NM(276), SITE(199790), t294555, uint32_t(2)); }); });
(void)({ const Value t294556 = x_120324; ({ const Value t294557[] = {Value(f22456(a2_120337, H7_120322, vx_120326, hz_120327, H7_120322)), Value(H7_120322)}; invoke(t294556, NM(276), SITE(199791), t294557, uint32_t(2)); }); });
(void)({ const Value t294558 = x_120324; invoke(t294558, NM(277), SITE(199792), nullptr, uint32_t(0)); });
(void)({ const Value t294561 = glue({TX(218), (less(call(R6_120325, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17641) : TX(17642)), TX(1), ({ const Value t294559 = Value((0.05 + (0.16 * num(call(R6_120325, undefined, nullptr, uint32_t(0)))))); ({ const Value t294560[] = {Value(3.0)}; invoke(t294559, NM(437), SITE(199793), t294560, uint32_t(1)); }); }), TX(22)}); set(x_120324, NM(27), t294561, SITE(199794)); t294561; });
(void)({ const Value t294562 = x_120324; invoke(t294562, NM(204), SITE(199795), nullptr, uint32_t(0)); });
{ double g_120339 = 0.0;
for (; (g_120339 < 9.0); (g_120339 = (g_120339 + 1.0))) {
{
double u_120340 = (a2_120337 + (W9_120330 * num(call(R6_120325, undefined, nullptr, uint32_t(0))))); double y12_120341 = ((H7_120322 * num(call(R6_120325, undefined, nullptr, uint32_t(0)))) * 0.8); double y2_120342 = (y12_120341 + (H7_120322 * (0.15 + (0.4 * num(call(R6_120325, undefined, nullptr, uint32_t(0))))))); double s2_120343 = ((W9_120330 * 0.05) * (num(call(R6_120325, undefined, nullptr, uint32_t(0))) - 0.5));
(void)({ const Value t294566 = glue({TX(17643), ({ const Value t294564 = Value((0.1 + (0.18 * num(call(R6_120325, undefined, nullptr, uint32_t(0)))))); ({ const Value t294565[] = {Value(3.0)}; invoke(t294564, NM(437), SITE(199796), t294565, uint32_t(1)); }); }), TX(22)}); set(x_120324, NM(289), t294566, SITE(199797)); t294566; });
(void)({ const Value t294567 = add(Value(0.7), call(R6_120325, undefined, nullptr, uint32_t(0))); set(x_120324, NM(290), t294567, SITE(199798)); t294567; });
(void)({ const Value t294568 = x_120324; invoke(t294568, NM(119), SITE(199799), nullptr, uint32_t(0)); });
(void)({ const Value t294569 = x_120324; ({ const Value t294570[] = {Value(f22456(u_120340, y12_120341, vx_120326, hz_120327, H7_120322)), Value(y12_120341)}; invoke(t294569, NM(326), SITE(199800), t294570, uint32_t(2)); }); });
(void)({ const Value t294571 = x_120324; ({ const Value t294572[] = {Value(f22456((u_120340 + (s2_120343 * 3.0)), ((y12_120341 + y2_120342) / 2.0), vx_120326, hz_120327, H7_120322)), Value(((y12_120341 + y2_120342) / 2.0)), Value(f22456((u_120340 + s2_120343), y2_120342, vx_120326, hz_120327, H7_120322)), Value(y2_120342)}; invoke(t294571, NM(327), SITE(199801), t294572, uint32_t(4)); }); });
(void)({ const Value t294573 = x_120324; invoke(t294573, NM(291), SITE(199802), nullptr, uint32_t(0)); });
}
} }
if (less(call(R6_120325, undefined, nullptr, uint32_t(0)), Value(0.4), 0)) {
{
double y2_120344 = (H7_120322 * (0.1 + (0.7 * num(call(R6_120325, undefined, nullptr, uint32_t(0)))))); double u_120345 = (a2_120337 + (W9_120330 * (0.3 + (0.4 * num(call(R6_120325, undefined, nullptr, uint32_t(0)))))));
(void)({ const Value t294574 = TX(17644); set(x_120324, NM(27), t294574, SITE(199803)); t294574; });
(void)({ const Value t294575 = x_120324; invoke(t294575, NM(119), SITE(199804), nullptr, uint32_t(0)); });
(void)({ const Value t294576 = x_120324; ({ const Value t294577[] = {Value(f22456(u_120345, y2_120344, vx_120326, hz_120327, H7_120322)), Value(y2_120344), Value(5.0), Value(2.6), Value(0.0), Value(0.0), G.TAU84_6493}; invoke(t294576, NM(324), SITE(199805), t294577, uint32_t(7)); }); });
(void)({ const Value t294578 = x_120324; invoke(t294578, NM(204), SITE(199806), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t294579 = TX(17645); set(x_120324, NM(289), t294579, SITE(199807)); t294579; });
(void)({ const double t294580 = 1.3; set(x_120324, NM(290), Value(t294580), SITE(199808)); t294580; });
(void)({ const Value t294581 = x_120324; invoke(t294581, NM(119), SITE(199809), nullptr, uint32_t(0)); });
(void)({ const Value t294582 = x_120324; ({ const Value t294583[] = {Value(f22456(a2_120337, 0.0, vx_120326, hz_120327, H7_120322)), Value(0.0)}; invoke(t294582, NM(326), SITE(199810), t294583, uint32_t(2)); }); });
(void)({ const Value t294584 = x_120324; ({ const Value t294585[] = {Value(f22456(a2_120337, H7_120322, vx_120326, hz_120327, H7_120322)), Value(H7_120322)}; invoke(t294584, NM(276), SITE(199811), t294585, uint32_t(2)); }); });
(void)({ const Value t294586 = x_120324; invoke(t294586, NM(291), SITE(199812), nullptr, uint32_t(0)); });
}
} }
for (Walk t294587(listed({listed({Value(0.86), Value(0.13), Value(13.0)}), listed({Value(0.2), Value(0.2), Value(11.0)})})); t294587.next();) { const Value t294588 = listOf(t294587.now()); Value a2_120346 = element(t294588, 0.0); Value y2_120347 = element(t294588, 1.0); Value r4_120348 = element(t294588, 2.0);
{
(void)({ const Value t294589 = TX(17646); set(x_120324, NM(289), t294589, SITE(199813)); t294589; });
(void)({ const double t294590 = 1.8; set(x_120324, NM(290), Value(t294590), SITE(199814)); t294590; });
(void)({ const Value t294591 = x_120324; invoke(t294591, NM(119), SITE(199815), nullptr, uint32_t(0)); });
(void)({ const Value t294592 = x_120324; ({ const Value t294593[] = {Value((num(w_120319) * num(a2_120346))), Value((H7_120322 * num(y2_120347))), r4_120348, Value((num(r4_120348) * G.F5_6499)), Value(0.0), Value(0.4), Value(5.6)}; invoke(t294592, NM(324), SITE(199816), t294593, uint32_t(7)); }); });
(void)({ const Value t294594 = x_120324; invoke(t294594, NM(291), SITE(199817), nullptr, uint32_t(0)); });
}
}
Value m3_120331 = ({ const Value t294595 = self; ({ const Value t294596[] = {Value((num(w_120319) / 4.0)), Value((H7_120322 / 4.0))}; invoke(t294595, NM(1626), SITE(199818), t294596, uint32_t(2)); }); }); Value y_120332 = ({ const Value t294597 = m3_120331; ({ const Value t294598[] = {TX(20)}; invoke(t294597, NM(43), SITE(199819), t294598, uint32_t(1)); }); });
(void)({ const Value t294599 = y_120332; ({ const Value t294600[] = {Value(0.25), Value(0.25)}; invoke(t294599, NM(188), SITE(199820), t294600, uint32_t(2)); }); });
(void)({ const Value t294601 = TX(17647); set(y_120332, NM(27), t294601, SITE(199821)); t294601; });
(void)({ const Value t294602 = y_120332; ({ const Value t294603[] = {Value(0.0), Value(0.0), w_120319, Value(H7_120322)}; invoke(t294602, NM(46), SITE(199822), t294603, uint32_t(4)); }); });
(void)({ const Value t294604 = TX(751); set(y_120332, NM(468), t294604, SITE(199823)); t294604; });
double cy_120333 = ({ double t294606 = ({ Value t294605 = get(L5_120318, NM(330), SITE(199824)); (num(t294605) - num(get(L5_120318, NM(807), SITE(199825)))); }); (t294606 - (truthy(get(self, NM(433), SITE(199826))) ? 4.0 : 12.0)); });
(void)({ double t294607 = (num(w_120319) * 0.5); double t294608 = (num(w_120319) * (truthy(get(self, NM(433), SITE(199827))) ? 0.62 : 0.85)); double t294609 = (H7_120322 * (truthy(get(self, NM(433), SITE(199828))) ? 0.82 : 0.62)); f2046(y_120332, Value(t294607), Value(cy_120333), Value(t294608), Value(t294609), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.82)); });
(void)({ double t294610 = (num(w_120319) * 0.5); double t294611 = (num(w_120319) * 0.42); f2046(y_120332, Value(t294610), Value(cy_120333), Value(t294611), Value((H7_120322 * 0.36)), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.34)); });
(void)({ const Value t294612 = TX(2070); set(x_120324, NM(468), t294612, SITE(199829)); t294612; });
(void)({ const Value t294613 = x_120324; ({ const Value t294614[] = {m3_120331, Value(1.0), Value(1.0), Value((num(get(m3_120331, NM(29), SITE(199830))) - 2.0)), Value((num(get(m3_120331, NM(42), SITE(199831))) - 2.0)), Value(0.0), Value(0.0), w_120319, Value(H7_120322)}; invoke(t294613, NM(47), SITE(199832), t294614, uint32_t(9)); }); });
(void)({ const Value t294615 = TX(493); set(x_120324, NM(468), t294615, SITE(199833)); t294615; });
(void)({ const Value t294616 = TX(17648); set(x_120324, NM(27), t294616, SITE(199834)); t294616; });
(void)({ const Value t294617 = x_120324; ({ const Value t294618[] = {Value(0.0), Value((-2.0)), w_120319, Value(2.0)}; invoke(t294617, NM(46), SITE(199835), t294618, uint32_t(4)); }); });
(void)({ const Value t294619 = TX(17649); set(x_120324, NM(27), t294619, SITE(199836)); t294619; });
(void)({ const Value t294620 = x_120324; ({ const Value t294621[] = {Value(0.0), Value(0.0), w_120319, Value(1.0)}; invoke(t294620, NM(46), SITE(199837), t294621, uint32_t(4)); }); });
return made(SHAPE(1035), {c2_120323});
}
// function 187569
Value w22515(const Call& c) { (void)c;   const double w_120642 = num(c.fn->held_()[0]); const double h4_120643 = num(c.fn->held_()[1]); const Value col_120672 = c.fn->held_()[2]; const Value more8_120674 = c.fn->held_()[3];  Value p2_120676 = c[0]; 
(void)({ const Value t295312 = p2_120676; ({ const Value t295313[] = {Value(((-w_120642) / 2.0)), Value(((-h4_120643) / 2.0)), Value(w_120642), Value(h4_120643), col_120672, Value(1.0), Value(0.0), Value(0.001)}; invoke(t295312, NM(61), SITE(200374), t295313, uint32_t(8)); }); });
(void)({ Value t295315; t295315 = ({ const Value t295316 = more8_120674; if (t295316.none()) goto L295314; ({ const Value t295317[] = {p2_120676}; call(t295316, undefined, t295317, uint32_t(1)); }); }); L295314: t295315; });
return undefined;
}
// make6 188245
Value f22604(double w_120947, double h4_120948) { 
Value c2_120956 = ({ const Value t296155 = global(NM(5), SITE(200983)); ({ const Value t296156[] = {TX(19)}; invoke(t296155, NM(41), SITE(200984), t296156, uint32_t(1)); }); });
(void)({ const double t296157 = w_120947; set(c2_120956, NM(29), Value(t296157), SITE(200985)); t296157; });
(void)({ const double t296158 = h4_120948; set(c2_120956, NM(42), Value(t296158), SITE(200986)); t296158; });
return c2_120956;
}
// back 189098
Value w22731(const Call& c) { Globals& G = *now_; (void)c;     Value p_121458 = c[0]; Value w_121459 = c[1]; Value h4_121460 = c[2]; 
(void)({ const Value t297274[] = {p_121458, Value((-0.1)), add(w_121459, Value(0.2)), h4_121460, TX(17955)}; call(G.block7_6589, undefined, t297274, uint32_t(5)); });
(void)({ const Value t297275 = p_121458; ({ const Value t297276[] = {Value(1.1), Value(0.0), Value(0.95), Value(2.1), TX(17956), G.INK21_6567}; invoke(t297275, NM(61), SITE(201518), t297276, uint32_t(6)); }); });
(void)({ const Value t297277 = p_121458; ({ const Value t297278[] = {Value(1.2), Value(1.2), Value(0.75), Value(0.7), TX(4419), G.INK21_6567}; invoke(t297277, NM(61), SITE(201519), t297278, uint32_t(6)); }); });
(void)({ const Value t297279 = p_121458; ({ const Value t297280[] = {Value(1.85), Value(0.95), Value(0.1), Value(0.05), TX(1867)}; invoke(t297279, NM(61), SITE(201520), t297280, uint32_t(5)); }); });
(void)({ const Value t297281 = p_121458; ({ const Value t297282[] = {Value(2.35), Value(1.95), Value(0.16), Value(0.22), TX(17957), G.INK21_6567, Value(0.02)}; invoke(t297281, NM(61), SITE(201521), t297282, uint32_t(7)); }); });
for (Walk t297283(listed({listed({Value(7.9), Value(0.3)}), listed({Value(8.3), Value(0.3)}), listed({Value(8.1), Value(0.58)})})); t297283.next();) { const Value t297284 = listOf(t297283.now()); Value a2_121461 = element(t297284, 0.0); Value y_121462 = element(t297284, 1.0);
{
(void)({ const Value t297285 = p_121458; ({ const Value t297286[] = {a2_121461, y_121462, Value(0.38), Value(0.27), TX(17958), G.INK21_6567, Value(0.01)}; invoke(t297285, NM(61), SITE(201522), t297286, uint32_t(7)); }); });
(void)({ const Value t297287 = p_121458; ({ const Value t297288[] = {add(a2_121461, Value(0.04)), add(y_121462, Value(0.05)), Value(0.3), Value(0.05), TX(4461), Value(0.0)}; invoke(t297287, NM(61), SITE(201523), t297288, uint32_t(6)); }); });
(void)({ const Value t297289 = p_121458; ({ const Value t297290[] = {add(a2_121461, Value(0.04)), add(y_121462, Value(0.15)), Value(0.3), Value(0.05), TX(4461), Value(0.0)}; invoke(t297289, NM(61), SITE(201524), t297290, uint32_t(6)); }); });
}
}
(void)({ const Value t297291[] = {p_121458, w_121459, TX(17959)}; call(G.tarmac2_6588, undefined, t297291, uint32_t(3)); });
{ double i_121463 = 0.0;
for (; (i_121463 < 26.0); (i_121463 = (i_121463 + 1.0))) {
{
double a2_121464 = (num(({ const Value t297293[] = {Value(9.0), Value(i_121463)}; call(G.hash_268, undefined, t297293, uint32_t(2)); })) * num(w_121459));
(void)({ const Value t297294 = p_121458; ({ const Value t297295[] = {listed({listed({Value(a2_121464), Value(G.BACK7_6571)}), listed({Value((a2_121464 + (0.04 * (num(({ const Value t297296[] = {Value(8.0), Value(i_121463)}; call(G.hash_268, undefined, t297296, uint32_t(2)); })) - 0.5)))), Value(({ double t297298 = (G.BACK7_6571 + 0.08); (t297298 + (0.1 * num(({ const Value t297297[] = {Value(7.0), Value(i_121463)}; call(G.hash_268, undefined, t297297, uint32_t(2)); })))); }))})}), TX(17960), Value(0.014)}; invoke(t297294, NM(117), SITE(201525), t297295, uint32_t(3)); }); });
}
} }
return undefined;
}
// back 189181
Value w22741(const Call& c) { Globals& G = *now_; (void)c;     Value p_121492 = c[0]; Value w_121493 = c[1]; Value h4_121494 = c[2]; 
return ({ const Value t297370[] = {p_121492, w_121493, h4_121494, made(SHAPE(3108), {Value(12.0), listed({listed({Value(7.0), Value(3.1)})}), listed({Value(0.9)})})}; call(G.fore_6593, undefined, t297370, uint32_t(4)); });
}
// function 189405
Value w22782(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121586 = c[0]; 
(void)({ const Value t297664 = p2_121586; ({ const Value t297665[] = {Value((-0.2)), Value(0.0), Value(0.42), Value(0.36), TX(17958), G.INK21_6567, Value(0.01)}; invoke(t297664, NM(61), SITE(201670), t297665, uint32_t(7)); }); });
(void)({ const Value t297666 = p2_121586; ({ const Value t297667[] = {Value((-0.17)), Value(0.1), Value(0.36), Value(0.04), TX(4421), Value(0.0)}; invoke(t297666, NM(61), SITE(201671), t297667, uint32_t(6)); }); });
return undefined;
}
// live 189514
Value w22798(const Call& c) { Globals& G = *now_; (void)c;     Value p_121637 = c[0]; Value t_121638 = c[1]; 
(void)({ const Value t297821 = p_121637; ({ const Value t297822[] = {Value(3.35), Value(0.0), Value(function(w22799, "", 1, {}, 2))}; invoke(t297821, NM(638), SITE(201716), t297822, uint32_t(3)); }); });
(void)({ const Value t297823[] = {p_121637, Value(2.25), TX(18034), ({ Obj* t297824 = object(2); t297824->put(NM(174), t_121638); copyInto(t297824, (less(t_121638, Value(3.4), 0) ? made(SHAPE(636), {TX(1213)}) : (less(t_121638, Value(5.8), 0) ? made(SHAPE(3086), {TX(929), made(SHAPE(1709), {listed({Value(0.5), Value(((-0.28) + (0.02 * num(({ const Value t297825[] = {Value((num(t_121638) * 3.0))}; call(G.sin10_6572, undefined, t297825, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.16)})}) : made(SHAPE(636), {TX(1241)})))); Value{t297824}; })}; call(G.man2_6577, undefined, t297823, uint32_t(4)); });
(void)({ const Value t297826[] = {p_121637, Value(7.0), Value((-0.02)), Value(function(w22801, "", 2, {t_121638}, 2))}; call(G.px2_6449, undefined, t297826, uint32_t(4)); });
return undefined;
}
// function 189667
Value w22824(const Call& c) { (void)c;   const Value bw_121686 = c.fn->held_()[0]; const Value bh_121687 = c.fn->held_()[1]; const Value u_121705 = c.fn->held_()[2]; const Value big4_121685 = c.fn->held_()[3]; const Value t_121699 = c.fn->held_()[4];  Value p3_121707 = c[0]; 
return ({ double t298052 = (1.05 / num(big4_121685)); f6357(p3_121707, bw_121686, bh_121687, u_121705, t298052, (0.97 / num(big4_121685)), t_121699); });
}
// function 190732
Value w22974(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122193 = c[0]; 
(void)({ const Value t299258 = p3_122193; ({ const Value t299259[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.13), TX(1867), G.INK22_6622, Value(0.01)}; invoke(t299258, NM(61), SITE(202449), t299259, uint32_t(7)); }); });
(void)({ const Value t299260 = p3_122193; ({ const Value t299261[] = {Value(0.0), Value(0.035), Value(0.16), Value(0.06), TX(18260), Value(0.0)}; invoke(t299260, NM(61), SITE(202450), t299261, uint32_t(6)); }); });
return undefined;
}
// over 190895
Value w23004(const Call& c) { (void)c;     Value p_122250 = c[0]; 
return ({ const Value t299466 = p_122250; ({ const Value t299467[] = {Value(3.85), Value(0.3), Value(0.55), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t299466, NM(470), SITE(202530), t299467, uint32_t(5)); }); });
}
// function 190939
Value w23010(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122267 = c[0]; 
(void)({ const Value t299531 = p2_122267; ({ const Value t299532[] = {Value((-0.1)), Value(0.8), Value(0.5), Value(0.06)}; invoke(t299531, NM(239), SITE(202559), t299532, uint32_t(4)); }); });
(void)({ const Value t299533 = p2_122267; ({ const Value t299534[] = {Value((-0.72)), Value(0.12), Value(1.25), Value(0.34), TX(18332), G.INK22_6622, Value(0.05)}; invoke(t299533, NM(61), SITE(202560), t299534, uint32_t(7)); }); });
(void)({ const Value t299535 = p2_122267; ({ const Value t299536[] = {Value((-0.1)), Value(0.46), Value(0.5), Value(0.3), TX(18332), G.INK22_6622, Value(0.04)}; invoke(t299535, NM(61), SITE(202561), t299536, uint32_t(7)); }); });
(void)({ const Value t299537 = p2_122267; ({ const Value t299538[] = {listed({listed({Value((-0.42)), Value(0.46)}), listed({Value((-0.5)), Value(0.98)})}), TX(5932), Value(0.04)}; invoke(t299537, NM(496), SITE(202562), t299538, uint32_t(3)); }); });
for (Walk t299539(listed({Value((-0.52)), Value(0.32)})); t299539.next();) { Value x_122268 = t299539.now();
(void)({ const Value t299540 = p2_122267; ({ const Value t299541[] = {x_122268, Value(0.13), Value(0.13), TX(5539)}; invoke(t299540, NM(171), SITE(202563), t299541, uint32_t(4)); }); });
}
(void)({ const Value t299542 = p2_122267; ({ const Value t299543[] = {Value((-0.62)), Value(0.04), Value(0.22), Value(0.05), TX(18063)}; invoke(t299542, NM(472), SITE(202564), t299543, uint32_t(5)); }); });
return undefined;
}
// home 191074
Value w23035(const Call& c) { (void)c;      
return made(SHAPE(3131), {listed({Value(1.6), Value(2.32), Value(0.26), Value(2.0)}), Value(6.0), Value(0.5), listed({Value(84.0), Value(88.0), Value(104.0)}), listed({listed({Value(1.6), Value(1.5), Value(2.0), Value(1.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.72)})}), listed({listed({Value(0.6), TX(4714), Value((-10.0)), Value(0.3)}), listed({Value(2.0), TX(18361), Value((-17.0)), Value(0.9), Value(0.9)})}), Value(function(w23036, "back", 4, {}, 2)), Value(function(w23039, "live", 3, {}, 2)), Value(function(w23041, "over", 1, {}, 2))});
}
// function 191515
Value w23103(const Call& c) { (void)c;     Value p_122521 = c[0]; Value w_122522 = c[1]; Value h4_122523 = c[2]; 
(void)({ const Value t300236 = p_122521; ({ const Value t300237[] = {Value((-0.1)), Value((-0.2)), add(w_122522, Value(0.2)), add(h4_122523, Value(0.4)), ({ const Value t300238 = p_122521; ({ const Value t300239[] = {Value(0.0), Value(0.0), Value(0.0), h4_122523, listed({Value(0.0), TX(18427)}), listed({Value(1.0), TX(18428)})}; invoke(t300238, NM(127), SITE(202870), t300239, uint32_t(6)); }); }), Value(0.0)}; invoke(t300236, NM(61), SITE(202871), t300237, uint32_t(6)); }); });
{ double a2_122524 = 0.02;
for (; less(Value(a2_122524), w_122522, 0); (void)(a2_122524 = (a2_122524 + 0.15))) {
(void)({ const Value t300241 = p_122521; ({ const Value t300242[] = {Value(a2_122524), Value((-0.1)), Value(0.06), add(h4_122523, Value(0.2)), TX(18429), Value(0.0)}; invoke(t300241, NM(61), SITE(202872), t300242, uint32_t(6)); }); });
} }
return undefined;
}
// function 192013
Value w23215(const Call& c) { (void)c;     Value p3_122874 = c[0]; 
(void)({ const Value t301092 = p3_122874; ({ const Value t301093[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), Value(0.0), TX(18214), Value(0.006), Value(0.003)}; invoke(t301092, NM(61), SITE(203271), t301093, uint32_t(8)); }); });
(void)({ const Value t301094 = p3_122874; ({ const Value t301095[] = {Value((-0.03)), Value((-0.045)), Value(0.025), Value(0.045), Value(0.0), TX(18214), Value(0.004), Value(0.003)}; invoke(t301094, NM(61), SITE(203272), t301095, uint32_t(8)); }); });
(void)({ const Value t301096 = p3_122874; ({ const Value t301097[] = {listed({listed({Value(0.04), Value(0.018)}), listed({Value(0.075), Value(0.018)})}), TX(18214), Value(0.003)}; invoke(t301096, NM(117), SITE(203273), t301097, uint32_t(3)); }); });
return undefined;
}
// function 192094
Value w23229(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122923 = c[0]; 
(void)({ const Value t301207[] = {p2_122923, Value(0.3), Value(0.3), Value(15.0)}; call(G.ruled_6676, undefined, t301207, uint32_t(4)); });
(void)({ const Value t301208[] = {p2_122923, TX(18220), Value(0.03), Value(0.265), Value(0.0165)}; call(G.hand5_6666, undefined, t301208, uint32_t(5)); });
(void)({ const Value t301209[] = {p2_122923, TX(18221), Value(0.03), Value(0.225), Value(0.019)}; call(G.hand5_6666, undefined, t301209, uint32_t(5)); });
(void)({ const Value t301210[] = {p2_122923, TX(18222), Value(0.03), Value(0.2), Value(0.019)}; call(G.hand5_6666, undefined, t301210, uint32_t(5)); });
(void)({ const Value t301211[] = {p2_122923, TX(18223), Value(0.03), Value(0.155), Value(0.0205)}; call(G.hand5_6666, undefined, t301211, uint32_t(5)); });
(void)({ const Value t301212 = p2_122923; ({ const Value t301213[] = {listed({listed({Value(0.235), Value(0.152)}), listed({Value(0.258), Value(0.177)})}), TX(18591), Value(0.003)}; invoke(t301212, NM(117), SITE(203328), t301213, uint32_t(3)); }); });
(void)({ const Value t301214 = p2_122923; ({ const Value t301215[] = {listed({listed({Value(0.258), Value(0.152)}), listed({Value(0.235), Value(0.177)})}), TX(18591), Value(0.003)}; invoke(t301214, NM(117), SITE(203329), t301215, uint32_t(3)); }); });
(void)({ const Value t301216[] = {p2_122923, TX(18224), Value(0.03), Value(0.115), Value(0.017)}; call(G.hand5_6666, undefined, t301216, uint32_t(5)); });
(void)({ const Value t301217[] = {p2_122923, TX(18225), Value(0.03), Value(0.092), Value(0.017)}; call(G.hand5_6666, undefined, t301217, uint32_t(5)); });
(void)({ const Value t301218 = p2_122923; ({ const Value t301219[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.15), Value(0.124)})}), TX(17848), Value(0.002)}; invoke(t301218, NM(117), SITE(203330), t301219, uint32_t(3)); }); });
(void)({ const Value t301220 = p2_122923; ({ const Value t301221[] = {listed({listed({Value(0.03), Value(0.097)}), listed({Value(0.15), Value(0.101)})}), TX(17848), Value(0.002)}; invoke(t301220, NM(117), SITE(203331), t301221, uint32_t(3)); }); });
return undefined;
}
// timeFor 192688
Value w23326(const Call& c) { Globals& G = *now_; (void)c;     Value me_123189 = c[0]; Value track3_123190 = c[1]; 
return Value((truthy(({ const Value t302060[] = {get(me_123189, NM(532), SITE(204061))}; call(G.hasPace_5285, undefined, t302060, uint32_t(1)); })) ? ({ Value t302058 = get(me_123189, NM(532), SITE(204058)); Value t302059 = get(me_123189, NM(2011), SITE(204059)); f5453(t302058, track3_123190, t302059, get(me_123189, NM(449), SITE(204060)), undefined, undefined, undefined); }) : 0.0));
}
// function 193111
Value w23411(const Call& c) { Globals& G = *now_; (void)c;   Box* i_123528 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value t_123525 = c.fn->held_()[1]; const Value clap_123527 = c.fn->held_()[2];  Value p2_123530 = c[0]; 
(void)({ const Value t302825[] = {p2_123530, Value(0.0), Value(1.0), TX(18836)}; call(G.chair3_6720, undefined, t302825, uint32_t(4)); });
(void)({ const Value t302826[] = {p2_123530, Value(0.0), i_123528->v, ({ Obj* t302827 = object(6); t302827->put(NM(174), t_123525); t302827->put(NM(361), (truthy(clap_123527) ? TX(1432) : TX(1324))); copyInto(t302827, (truthy(clap_123527) ? made(SHAPE(1041), {made(SHAPE(1092), {Value(0.47), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value(0.04), listed({Value(0.3), Value(((-0.12) + (0.04 * num(({ const Value t302828[] = {({ double t302829 = (num(t_123525) * 9.0); add(Value(t302829), i_123528->v); })}; call(G.sin13_6708, undefined, t302828, uint32_t(1)); })))))}), listed({Value(0.27), Value(((-0.14) - (0.04 * num(({ const Value t302830[] = {({ double t302831 = (num(t_123525) * 9.0); add(Value(t302831), i_123528->v); })}; call(G.sin13_6708, undefined, t302830, uint32_t(1)); })))))})})}) : Value(0.0))); t302827->put(NM(584), Value(0.7)); t302827->put(NM(283), TX(18849)); t302827->put(NM(152), Value(0.9)); Value{t302827}; }), Value(0.001)}; call(G.folk3_6731, undefined, t302826, uint32_t(5)); });
return undefined;
}
// home 194111
Value w23614(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123977 = c[0]; 
Value s2_123978 = get(self, NM(103), SITE(205886)); Value now5_123979 = f5970(s2_123978); Value car3_123980 = get(now5_123979, NM(1146), SITE(205887)); Value q2_123981 = get(self, NM(4499), SITE(205888)); Value out10_123982 = listed({(truthy(({ const Value t304296 = q2_123981; !truthy(t304296) ? t304296 : Value(({ Value t304295 = get(q2_123981, NM(2136), SITE(205892)); equal(t304295, get(s2_123978, NM(2136), SITE(205893))); })); })) ? ({ const Value t304293 = self; ({ const Value t304294[] = {get(q2_123981, NM(221), SITE(205889)), get(q2_123981, NM(2254), SITE(205890)), listed({TX(3354)})}; invoke(t304293, NM(1090), SITE(205891), t304294, uint32_t(3)); }); }) : TX(2)), ({ const Value t304297 = self; invoke(t304297, NM(2323), SITE(205894), nullptr, uint32_t(0)); })});
Value fresh5_123983 = ({ const Value t304298 = get(now5_123979, NM(2398), SITE(205895)); !truthy(t304298) ? t304298 : Value(!truthy(get(get(now5_123979, NM(2398), SITE(205896)), NM(2177), SITE(205897)))); });
for (Walk t304299(get(now5_123979, NM(2399), SITE(205898))); t304299.next();) { Value g_123985 = t304299.now();
if ((equal(get(g_123985, NM(83), SITE(205899)), TX(1324)) && !truthy(fresh5_123983))) {
(void)({ const Value t304300 = out10_123982; ({ const Value t304301[] = {Value((less(lengthOf(get(g_123985, NM(39), SITE(205900)), SITE(205901)), Value(230.0), 1) ? 1.0 : 2.0)), Value(0.0), glue({TX(18981), ({ const Value t304302 = self; ({ const Value t304303[] = {g_123985}; invoke(t304302, NM(4509), SITE(205902), t304303, uint32_t(1)); }); }), TX(18960), ({ const Value t304304[] = {get(g_123985, NM(107), SITE(205903))}; call(G.h3_6769, undefined, t304304, uint32_t(1)); }), TX(18982), ({ const Value t304305[] = {get(g_123985, NM(39), SITE(205904))}; call(G.h3_6769, undefined, t304305, uint32_t(1)); }), TX(18983), ({ const Value t304308 = ({ const Value t304306 = get(g_123985, NM(2183), SITE(205905)); ({ const Value t304307[] = {Value(function(w23615, "", 1, {self}, 2))}; invoke(t304306, NM(16), SITE(205906), t304307, uint32_t(1)); }); }); ({ const Value t304309[] = {TX(2)}; invoke(t304308, NM(17), SITE(205907), t304309, uint32_t(1)); }); }), TX(14832)})}; invoke(t304300, NM(540), SITE(205908), t304301, uint32_t(3)); }); });
}
}
if (truthy(get(now5_123979, NM(2398), SITE(205909)))) {
if (truthy(fresh5_123983)) { (void)({ const Value t304310 = out10_123982; ({ Arr* t304311 = array(4); t304311->push(Value(1.0)); t304311->push(Value(0.0)); t304311->push(({ const Value t304312 = get(self, NM(2251), SITE(205910)); ({ const Value t304313[] = {get(now5_123979, NM(2398), SITE(205911))}; invoke(t304312, NM(778), SITE(205912), t304313, uint32_t(1)); }); })); spread(t304311, ({ const Value t304316 = ({ const Value t304314 = get(now5_123979, NM(2399), SITE(205913)); ({ const Value t304315[] = {Value(function(w23616, "", 1, {}, 2))}; invoke(t304314, NM(70), SITE(205914), t304315, uint32_t(1)); }); }); ({ const Value t304317[] = {Value(function(w23617, "", 1, {now5_123979}, 2))}; invoke(t304316, NM(16), SITE(205915), t304317, uint32_t(1)); }); })); const Value t304311r = invoke(t304310, NM(540), SITE(205916), t304311->a, uint32_t(t304311->n)); keep(t304311); t304311r; }); });
 } else { (void)({ const Value t304318 = out10_123982; ({ const Value t304319[] = {({ const Value t304320 = get(self, NM(2251), SITE(205917)); ({ const Value t304321[] = {get(now5_123979, NM(2398), SITE(205918))}; invoke(t304320, NM(778), SITE(205919), t304321, uint32_t(1)); }); })}; invoke(t304318, NM(2), SITE(205920), t304319, uint32_t(1)); }); });
 }
}
if (truthy(get(now5_123979, NM(762), SITE(205921)))) {
(void)({ const Value t304322 = out10_123982; ({ const Value t304323[] = {({ const Value t304324 = get(self, NM(670), SITE(205922)); ({ const Value t304325[] = {get(now5_123979, NM(762), SITE(205923))}; invoke(t304324, NM(778), SITE(205924), t304325, uint32_t(1)); }); })}; invoke(t304322, NM(2), SITE(205925), t304323, uint32_t(1)); }); });
}
if (truthy(car3_123980)) {
(void)({ const Value t304326 = out10_123982; ({ const Value t304327[] = {glue({TX(18984), (truthy(get(car3_123980, NM(2182), SITE(205927))) ? TX(18985) : glue({TX(18986), get(car3_123980, NM(80), SITE(205926)), TX(18987)})), TX(18988), ({ const Value t304328[] = {(truthy(get(car3_123980, NM(2182), SITE(205930))) ? ({ const Value t304329[] = {get(car3_123980, NM(532), SITE(205928))}; call(G.carName_5773, undefined, t304329, uint32_t(1)); }) : ({ const Value t304330[] = {get(car3_123980, NM(532), SITE(205929))}; call(G.ours2_5776, undefined, t304330, uint32_t(1)); }))}; call(G.h3_6769, undefined, t304328, uint32_t(1)); }), TX(6835), ({ const Value t304331[] = {made(SHAPE(1201), {get(car3_123980, NM(532), SITE(205931)), ({ const Value t304332[] = {car3_123980}; call(G.coatOf2_5846, undefined, t304332, uint32_t(1)); })})}; call(G.pic3_6762, undefined, t304331, uint32_t(1)); }), TX(17620), ({ const Value t304333[] = {get(now5_123979, NM(754), SITE(205932))}; call(G.h3_6769, undefined, t304333, uint32_t(1)); }), (truthy(({ const Value t304339 = ({ const Value t304337 = get(car3_123980, NM(2182), SITE(205934)); truthy(t304337) ? t304337 : Value(looseEqual(get(car3_123980, NM(2201), SITE(205935)), null)); }); truthy(t304339) ? t304339 : Value(!truthy(({ const Value t304338[] = {get(car3_123980, NM(532), SITE(205936))}; call(G.roadable_5843, undefined, t304338, uint32_t(1)); }))); })) ? TX(2) : glue({TX(67), ({ const Value t304334[] = {get(({ Value t304336 = G.FEEL3_5887; element(t304336, ({ const Value t304335[] = {car3_123980}; call(G.feelAt_5888, undefined, t304335, uint32_t(1)); })); }), NM(91), SITE(205933))}; call(G.h3_6769, undefined, t304334, uint32_t(1)); }), TX(2884)})), TX(66), ({ const Value t304340[] = {({ const Value t304341[] = {s2_123978, car3_123980}; call(G.asLeft_6019, undefined, t304341, uint32_t(2)); })}; call(G.bars6_6775, undefined, t304340, uint32_t(1)); }), TX(5149)})}; invoke(t304326, NM(2), SITE(205937), t304327, uint32_t(1)); }); });
} else {
(void)({ const Value t304342 = out10_123982; ({ const Value t304343[] = {({ const Value t304344 = self; ({ const Value t304345[] = {TX(305), Value(object())}; invoke(t304344, NM(4488), SITE(205938), t304345, uint32_t(2)); }); }), glue({TX(18989), (truthy(lengthOf(get(s2_123978, NM(1516), SITE(205939)), SITE(205940))) ? TX(18990) : TX(18991)), TX(18992)})}; invoke(t304342, NM(2), SITE(205941), t304343, uint32_t(2)); }); });
}
if (less(lengthOf(get(s2_123978, NM(1516), SITE(205942)), SITE(205943)), Value(1.0), 1)) {
(void)({ const Value t304346 = out10_123982; ({ const Value t304347[] = {glue({TX(18993), ({ const Value t304352 = ({ const Value t304350 = ({ const Value t304348 = get(s2_123978, NM(1516), SITE(205944)); ({ const Value t304349[] = {Value(function(w23618, "", 1, {car3_123980}, 2))}; invoke(t304348, NM(70), SITE(205945), t304349, uint32_t(1)); }); }); ({ const Value t304351[] = {Value(function(w23619, "", 1, {}, 2))}; invoke(t304350, NM(16), SITE(205946), t304351, uint32_t(1)); }); }); ({ const Value t304353[] = {TX(2)}; invoke(t304352, NM(17), SITE(205947), t304353, uint32_t(1)); }); }), TX(2849)})}; invoke(t304346, NM(2), SITE(205948), t304347, uint32_t(1)); }); });
}
for (Walk t304354(get(now5_123979, NM(2399), SITE(205949))); t304354.next();) { Value g_123991 = t304354.now();
if (!equal(get(g_123991, NM(83), SITE(205950)), TX(1324))) {
(void)({ const Value t304355 = out10_123982; ({ const Value t304356[] = {({ const Value t304357 = self; ({ const Value t304358[] = {TX(4244), get(g_123991, NM(107), SITE(205951)), TX(2), TX(16306), Value(function(w23620, "", 0, {g_123991, self}, 2))}; invoke(t304357, NM(4510), SITE(205952), t304358, uint32_t(5)); }); })}; invoke(t304355, NM(2), SITE(205953), t304356, uint32_t(1)); }); });
}
}
for (Walk t304359(get(now5_123979, NM(2400), SITE(205954))); t304359.next();) { Value d_123993 = t304359.now();
{
Value x_123994 = get(d_123993, NM(2086), SITE(205955));
if (truthy(get(d_123993, NM(862), SITE(205956)))) {
continue;
}
Value rows6_123995 = (truthy(x_123994) ? listed({({ Obj* t304360 = object(2); copyInto(t304360, x_123994); t304360->put(NM(2184), glue({get(d_123993, NM(91), SITE(205957)), TX(2954), get(x_123994, NM(2184), SITE(205958))})); Value{t304360}; })}) : Value(array()));
(void)({ const Value t304361 = out10_123982; ({ const Value t304362[] = {glue({TX(18688), ({ const Value t304365 = ({ const Value t304363 = rows6_123995; ({ const Value t304364[] = {Value(function(w23622, "", 1, {self}, 2))}; invoke(t304363, NM(16), SITE(205959), t304364, uint32_t(1)); }); }); ({ const Value t304366[] = {TX(2)}; invoke(t304365, NM(17), SITE(205960), t304366, uint32_t(1)); }); }), (truthy(lengthOf(get(d_123993, NM(147), SITE(205978)), SITE(205979))) ? ({ Value t304374 = (truthy(({ Value t304371 = get(self, NM(1991), SITE(205964)); element(t304371, get(d_123993, NM(91), SITE(205965))); })) ? ({ const Value t304369 = ({ const Value t304367 = get(d_123993, NM(147), SITE(205961)); ({ const Value t304368[] = {Value(function(w23623, "", 1, {self}, 2))}; invoke(t304367, NM(16), SITE(205962), t304368, uint32_t(1)); }); }); ({ const Value t304370[] = {TX(2)}; invoke(t304369, NM(17), SITE(205963), t304370, uint32_t(1)); }); }) : TX(2)); add(t304374, glue({TX(18973), get(d_123993, NM(91), SITE(205966)), TX(18994), (truthy(x_123994) ? (truthy(({ Value t304372 = get(self, NM(1991), SITE(205970)); element(t304372, get(d_123993, NM(91), SITE(205971))); })) ? TX(18995) : glue({lengthOf(get(d_123993, NM(147), SITE(205967)), SITE(205968)), TX(18996), get(d_123993, NM(91), SITE(205969))})) : glue({get(d_123993, NM(91), SITE(205972)), TX(2954), get(d_123993, NM(2307), SITE(205973))})), TX(18997), (truthy(({ Value t304373 = get(self, NM(1991), SITE(205974)); element(t304373, get(d_123993, NM(91), SITE(205975))); })) ? TX(5096) : TX(2974)), TX(18998)})); }) : (truthy(x_123994) ? TX(2) : glue({TX(18999), get(d_123993, NM(91), SITE(205976)), TX(2954), ({ const Value t304375[] = {get(d_123993, NM(2307), SITE(205977))}; call(G.h3_6769, undefined, t304375, uint32_t(1)); }), TX(2804)}))), TX(2849)})}; invoke(t304361, NM(2), SITE(205980), t304362, uint32_t(1)); }); });
}
}
if (truthy(lengthOf(get(now5_123979, NM(1296), SITE(205981)), SITE(205982)))) {
(void)({ const Value t304376 = out10_123982; ({ const Value t304377[] = {glue({TX(18688), ({ const Value t304380 = ({ const Value t304378 = get(now5_123979, NM(1296), SITE(205983)); ({ const Value t304379[] = {Value(function(w23624, "", 1, {self}, 2))}; invoke(t304378, NM(16), SITE(205984), t304379, uint32_t(1)); }); }); ({ const Value t304381[] = {TX(2)}; invoke(t304380, NM(17), SITE(205985), t304381, uint32_t(1)); }); }), TX(2849)})}; invoke(t304376, NM(2), SITE(205986), t304377, uint32_t(1)); }); });
}
for (Walk t304382(get(now5_123979, NM(2401), SITE(205987))); t304382.next();) { Value p_123999 = t304382.now();
(void)({ const Value t304383 = out10_123982; ({ const Value t304384[] = {glue({TX(19000), ({ const Value t304385[] = {get(p_123999, NM(1633), SITE(205988))}; call(G.h3_6769, undefined, t304385, uint32_t(1)); }), TX(18947), ({ const Value t304386[] = {get(p_123999, NM(39), SITE(205989))}; call(G.h3_6769, undefined, t304386, uint32_t(1)); }), TX(3039), get(p_123999, NM(219), SITE(205990)), TX(2938), get(p_123999, NM(1328), SITE(205991)), TX(16322), get(p_123999, NM(1091), SITE(205992)), TX(16766)})}; invoke(t304383, NM(2), SITE(205993), t304384, uint32_t(1)); }); });
}
if (truthy(get(now5_123979, NM(2053), SITE(205994)))) {
(void)({ const Value t304387 = out10_123982; ({ const Value t304388[] = {glue({TX(18693), ({ const Value t304389[] = {get(now5_123979, NM(2053), SITE(205995))}; call(G.h3_6769, undefined, t304389, uint32_t(1)); }), TX(2804)})}; invoke(t304387, NM(2), SITE(205996), t304388, uint32_t(1)); }); });
}
Value tiles3_123984 = glue({TX(19001), ({ const Value t304392 = ({ const Value t304390 = get(now5_123979, NM(2403), SITE(205997)); ({ const Value t304391[] = {Value(function(w23625, "", 1, {}, 2))}; invoke(t304390, NM(16), SITE(205998), t304391, uint32_t(1)); }); }); ({ const Value t304393[] = {TX(2)}; invoke(t304392, NM(17), SITE(205999), t304393, uint32_t(1)); }); }), TX(2849)});
(void)({ const Value t304394 = out10_123982; ({ const Value t304395[] = {tiles3_123984}; invoke(t304394, NM(2), SITE(206000), t304395, uint32_t(1)); }); });
if (truthy(get(now5_123979, NM(2131), SITE(206001)))) {
(void)({ const Value t304396 = out10_123982; ({ const Value t304397[] = {({ const Value t304398 = get(self, NM(2251), SITE(206002)); ({ const Value t304399[] = {get(now5_123979, NM(2131), SITE(206003))}; invoke(t304398, NM(2131), SITE(206004), t304399, uint32_t(1)); }); })}; invoke(t304396, NM(2), SITE(206005), t304397, uint32_t(1)); }); });
}
if (truthy(({ const bool t304401 = !truthy(({ const Value t304400[] = {s2_123978, TX(3167)}; call(G.hint_8366, undefined, t304400, uint32_t(2)); })); !t304401 ? Value(t304401) : lengthOf(get(s2_123978, NM(2293), SITE(206006)), SITE(206007)); }))) {
(void)({ const Value t304402 = out10_123982; ({ const Value t304403[] = {glue({TX(18693), ({ const Value t304404[] = {get(({ const Value t304405 = get(s2_123978, NM(2293), SITE(206008)); ({ const Value t304406[] = {Value((-1.0))}; invoke(t304405, NM(81), SITE(206009), t304406, uint32_t(1)); }); }), NM(174), SITE(206010))}; call(G.h3_6769, undefined, t304404, uint32_t(1)); }), TX(2804)})}; invoke(t304402, NM(2), SITE(206011), t304403, uint32_t(1)); }); });
}
return made(SHAPE(3233), {glue({TX(19002), get(s2_123978, NM(2136), SITE(206012)), TX(2938), Value(G.WEEKS_5750)}), glue({TX(3912), get(s2_123978, NM(652), SITE(206013))}), ({ const Value t304407 = out10_123982; ({ const Value t304408[] = {TX(2)}; invoke(t304407, NM(17), SITE(206014), t304408, uint32_t(1)); }); }), ({ Value t304420 = add(tiles3_123984, ({ const Value t304409 = self; ({ const Value t304410[] = {get(now5_123979, NM(2191), SITE(206015)), get(get(now5_123979, NM(2191), SITE(206016)), NM(589), SITE(206017))}; invoke(t304409, NM(2191), SITE(206018), t304410, uint32_t(2)); }); })); add(t304420, (truthy(get(now5_123979, NM(2402), SITE(206031))) ? glue({TX(19003), Value((num(({ const Value t304411 = get(self, NM(100), SITE(206019)); ({ const Value t304412[] = {get(now5_123979, NM(2402), SITE(206020))}; invoke(t304411, NM(2), SITE(206021), t304412, uint32_t(1)); }); })) - 1.0)), TX(5098), ({ const Value t304413[] = {get(get(now5_123979, NM(2402), SITE(206022)), NM(2184), SITE(206023))}; call(G.h3_6769, undefined, t304413, uint32_t(1)); }), (truthy(get(get(now5_123979, NM(2402), SITE(206029)), NM(589), SITE(206030))) ? glue({TX(2964), ({ const Value t304418 = ({ const Value t304416 = ({ const Value t304414 = get(get(now5_123979, NM(2402), SITE(206024)), NM(589), SITE(206025)); ({ const Value t304415[] = {TX(2066)}; invoke(t304414, NM(20), SITE(206026), t304415, uint32_t(1)); }); }); ({ const Value t304417[] = {Value(function(w23626, "", 1, {}, 2))}; invoke(t304416, NM(16), SITE(206027), t304417, uint32_t(1)); }); }); ({ const Value t304419[] = {TX(2)}; invoke(t304418, NM(17), SITE(206028), t304419, uint32_t(1)); }); }), TX(2965)}) : TX(2)), TX(5149)}) : TX(2))); })});
}
// way_ 194136
Value w23627(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_124004 = c[0]; 
return ({ const Value t304449 = get(self, NM(670), SITE(206052)); const Value t304450 = element(t304449, ({ Value t304451 = made(SHAPE(3271), {TX(3298), TX(2398), TX(2896)}); element(t304451, get(v_124004, NM(2185), SITE(206053))); })); ({ const Value t304452[] = {v_124004}; call(t304450, t304449, t304452, uint32_t(1)); }); });
}
// function 194163
Value w23642(const Call& c) { (void)c;     Value c2_124037 = c[0]; 
return get(c2_124037, NM(2191), SITE(206199));
}
// handDown 195570
Value w23843(const Call& c) { Globals& G = *now_; (void)c;      
if (G.shut2_6825) {
return undefined;
}
(void)(G.handSelf_6912 = false);
(void)(G.handOff_6911 = G.handOn_6909);
if (!truthy(G.handOff_6911)) {
(void)({ const Value t305986[] = {call(G.keeps2_6921, undefined, nullptr, uint32_t(0))}; call(G.takes2_6922, undefined, t305986, uint32_t(1)); });
}
(void)({ const Value t305987[] = {Value(!truthy(G.handOn_6909))}; call(G.hand6_6913, undefined, t305987, uint32_t(1)); });
(void)(G.handAt_6910 = ({ const Value t305988 = global(NM(218), SITE(207564)); invoke(t305988, NM(219), SITE(207565), nullptr, uint32_t(0)); }));
(void)(G.pulled_6914 = !truthy(G.handOff_6911));
return undefined;
}
// handUp 195579
Value w23844(const Call& c) { Globals& G = *now_; (void)c;      
if (!G.pulled_6914) {
return undefined;
}
(void)(G.pulled_6914 = false);
(void)(G.handAt_6910 = ({ const Value t305989 = global(NM(218), SITE(207566)); invoke(t305989, NM(219), SITE(207567), nullptr, uint32_t(0)); }));
if (truthy(({ const Value t305990 = G.latch_6916; !truthy(t305990) ? t305990 : call(G.keeps2_6921, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.setHand_6923, undefined, nullptr, uint32_t(0));
} else {
(void)({ const Value t305991[] = {Value(false)}; call(G.hand6_6913, undefined, t305991, uint32_t(1)); });
}
return undefined;
}
// function 195958
Value w23917(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_124446 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y02_124447 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* t0_124448 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_124449 = c[0]; 
(void)(x02_124446->v = get(e_124449, NM(2570), SITE(207876)));
(void)(y02_124447->v = get(e_124449, NM(2571), SITE(207877)));
(void)(t0_124448->v = ({ const Value t306341[] = {e_124449}; call(G.fingerTime_51, undefined, t306341, uint32_t(1)); }));
return undefined;
}
// function 196385
Value w23971(const Call& c) { (void)c;     Value n3_124518 = c[0]; Value v_124519 = c[1]; 
return (truthy(({ const Value t306647 = global(NM(122), SITE(208159)); ({ const Value t306648[] = {n3_124518}; invoke(t306647, NM(773), SITE(208160), t306648, uint32_t(1)); }); })) ? n3_124518 : listed({v_124519, n3_124518}));
}
// function 196493
Value w24027(const Call& c) { (void)c;     const Value t307015 = listOf(c[0]); Value k_124617 = element(t307015, 0.0); Value n3_124618 = element(t307015, 1.0); 
return listed({k_124617, n3_124618});
}
// function 196585
Value w24068(const Call& c) { (void)c;   const Value base11_124679 = c.fn->held_()[0];  const Value t307253 = listOf(c[0]); Value a2_124680 = element(t307253, 0.0); Value q2_124681 = element(t307253, 1.0); 
return Value(!equal(q2_124681, element(base11_124679, a2_124680)));
}
// function 196753
Value w24113(const Call& c) { Globals& G = *now_; (void)c;     Value e_124717 = c[0]; 
{
Value q2_124723 = ({ Value t307491; t307491 = ({ const Value t307494 = ({ const Value t307492 = get(e_124717, NM(3895), SITE(208890)); ({ const Value t307493[] = {TX(19732)}; invoke(t307492, NM(2615), SITE(208891), t307493, uint32_t(1)); }); }); if (t307494.none()) goto L307490; get(t307494, NM(105), SITE(208892)); }); L307490: t307491; });
if (equal(({ Value t307496; t307496 = ({ const Value t307497 = q2_124723; if (t307497.none()) goto L307495; get(t307497, NM(124), SITE(208893)); }); L307495: t307496; }), TX(3027))) {
return call(G.toStart_7149, undefined, nullptr, uint32_t(0));
}
if (truthy(({ const Value t307514 = ({ const bool t307510 = (equal(({ Value t307499; t307499 = ({ const Value t307500 = q2_124723; if (t307500.none()) goto L307498; get(t307500, NM(124), SITE(208894)); }); L307498: t307499; }), TX(12310)) || equal(({ Value t307502; t307502 = ({ const Value t307503 = q2_124723; if (t307503.none()) goto L307501; get(t307503, NM(124), SITE(208895)); }); L307501: t307502; }), TX(278))); t307510 ? Value(t307510) : ({ const bool t307509 = equal(({ Value t307505; t307505 = ({ const Value t307506 = q2_124723; if (t307506.none()) goto L307504; get(t307506, NM(124), SITE(208896)); }); L307504: t307505; }), TX(3077)); !t307509 ? Value(t307509) : ({ const Value t307507 = G.evening2_7047; ({ const Value t307508[] = {get(q2_124723, NM(296), SITE(208897))}; invoke(t307507, NM(4431), SITE(208898), t307508, uint32_t(1)); }); }); }); }); truthy(t307514) ? t307514 : Value(equal(({ Value t307512; t307512 = ({ const Value t307513 = q2_124723; if (t307513.none()) goto L307511; get(t307513, NM(124), SITE(208899)); }); L307511: t307512; }), TX(19021))); }))) {
{
if (equal(get(q2_124723, NM(124), SITE(208900)), TX(19021))) {
(void)({ const Value t307515 = G.evening2_7047; ({ const Value t307516[] = {get(q2_124723, NM(296), SITE(208901))}; invoke(t307515, NM(4431), SITE(208902), t307516, uint32_t(1)); }); });
}
if (equal(get(q2_124723, NM(124), SITE(208903)), TX(12310))) {
(void)({ const Value t307517 = G.evening2_7047; ({ const Value t307518[] = {get(q2_124723, NM(296), SITE(208904))}; invoke(t307517, NM(4301), SITE(208905), t307518, uint32_t(1)); }); });
}
if (equal(get(q2_124723, NM(124), SITE(208906)), TX(278))) {
(void)({ Value t307520 = G.evening2_7047; ({ const double t307519 = num(get(q2_124723, NM(296), SITE(208907))); set(t307520, NM(255), Value(t307519), SITE(208908)); t307519; }); });
}
(void)(G.openK_7041 = TX(2));
(void)f6869(TX(3027), Value(true));
return f6873();
}
}
if (truthy(({ const bool t307524 = equal(({ Value t307522; t307522 = ({ const Value t307523 = q2_124723; if (t307523.none()) goto L307521; get(t307523, NM(124), SITE(208909)); }); L307521: t307522; }), TX(13892)); !t307524 ? Value(t307524) : get(G.evening2_7047, NM(1128), SITE(208910)); }))) {
return ({ const Value t307525[] = {glue({get(G.evening2_7047, NM(424), SITE(208911)), TX(19733)}), TX(2), Value(2500.0)}; call(G.say4_8514, undefined, t307525, uint32_t(3)); });
}
if (truthy(({ const bool t307529 = equal(({ Value t307527; t307527 = ({ const Value t307528 = q2_124723; if (t307528.none()) goto L307526; get(t307528, NM(124), SITE(208912)); }); L307526: t307527; }), TX(19734)); !t307529 ? Value(t307529) : get(G.evening2_7047, NM(736), SITE(208913)); }))) {
{
(void)({ Value t307531 = G.evening2_7047; ({ const double t307530 = num(get(q2_124723, NM(296), SITE(208914))); set(t307531, NM(2181), Value(t307530), SITE(208915)); t307530; }); });
(void)(G.openK_7041 = TX(2));
return f6869(TX(3027), Value(true));
}
}
if ((equal(({ Value t307533; t307533 = ({ const Value t307534 = q2_124723; if (t307534.none()) goto L307532; get(t307534, NM(124), SITE(208916)); }); L307532: t307533; }), TX(13892)) || equal(({ Value t307536; t307536 = ({ const Value t307537 = q2_124723; if (t307537.none()) goto L307535; get(t307537, NM(124), SITE(208917)); }); L307535: t307536; }), TX(14319)))) {
{
if (equal(get(q2_124723, NM(124), SITE(208918)), TX(13892))) {
(void)({ Value t307539 = G.pick6_7139; ({ const Value t307538 = get(q2_124723, NM(296), SITE(208919)); set(t307539, NM(603), t307538, SITE(208920)); t307538; }); });
} else {
(void)({ Value t307541 = get(G.pick6_7139, NM(1831), SITE(208922)); Value t307542 = get(G.pick6_7139, NM(104), SITE(208923)); ({ const Value t307540 = get(q2_124723, NM(296), SITE(208921)); put(t307541, t307542, t307540); t307540; }); });
}
(void)(G.openK_7041 = TX(2));
(void)call(G.keepPick_7140, undefined, nullptr, uint32_t(0));
return f6869(TX(3027), Value(true));
}
}
if (truthy(({ Value t307544; t307544 = ({ const Value t307546 = ({ const Value t307545 = q2_124723; if (t307545.none()) goto L307543; get(t307545, NM(124), SITE(208924)); }); ({ const Value t307547[] = {TX(19735)}; invoke(t307546, NM(201), SITE(208925), t307547, uint32_t(1)); }); }); L307543: t307544; }))) {
{
(void)({ Value t307551 = G.pick6_7139; Value t307552 = ({ const Value t307548 = get(q2_124723, NM(124), SITE(208927)); ({ const Value t307549[] = {Value(5.0)}; invoke(t307548, NM(74), SITE(208928), t307549, uint32_t(1)); }); }); ({ const double t307550 = num(get(q2_124723, NM(296), SITE(208926))); put(t307551, t307552, Value(t307550)); t307550; }); });
(void)(G.openK_7041 = TX(2));
(void)call(G.keepPick_7140, undefined, nullptr, uint32_t(0));
return f6869(TX(3027), Value(true));
}
}
if (equal(({ Value t307554; t307554 = ({ const Value t307555 = q2_124723; if (t307555.none()) goto L307553; get(t307555, NM(124), SITE(208929)); }); L307553: t307554; }), TX(3927))) {
{
if (({ double t307556 = num(get(G.tour_7129, NM(1850), SITE(208930))); !(t307556 == num(get(q2_124723, NM(296), SITE(208931)))); })) {
(void)call(G.togThree_7013, undefined, nullptr, uint32_t(0));
}
return f6869(G.sheet9_7036, Value(true));
}
}
}
if (truthy(({ const Value t307559 = G.openK_7041; !truthy(t307559) ? t307559 : Value(!truthy(({ const Value t307557 = get(e_124717, NM(3895), SITE(208932)); ({ const Value t307558[] = {TX(19736)}; invoke(t307557, NM(2615), SITE(208933), t307558, uint32_t(1)); }); }))); }))) {
{
(void)(G.openK_7041 = TX(2));
return f6869(G.sheet9_7036, Value(true));
}
}
Value b_124718 = ({ const Value t307560 = get(e_124717, NM(3895), SITE(208934)); ({ const Value t307561[] = {TX(19732)}; invoke(t307560, NM(2615), SITE(208935), t307561, uint32_t(1)); }); });
if (!truthy(b_124718)) {
return undefined;
}
const Value t307562 = get(b_124718, NM(105), SITE(208936)); needObject(t307562); Value p_124719 = get(t307562, NM(124), SITE(208937)); Value v_124720 = get(t307562, NM(296), SITE(208938)); const Value t307565 = listOf(({ const Value t307563 = p_124719; ({ const Value t307564[] = {TX(2884)}; invoke(t307563, NM(20), SITE(208939), t307564, uint32_t(1)); }); })); Value g_124721 = element(t307565, 0.0); Value k_124722 = element(t307565, 1.0);
if (equal(p_124719, TX(265))) {
{
(void)(G.openK_7041 = v_124720);
(void)(G.openG_7042 = ({ const Value t307566[] = {v_124720, get(element(G.OPT_7043, v_124720), NM(220), SITE(208940))}; call(G.groupOf_7066, undefined, t307566, uint32_t(2)); }));
return f6869(G.sheet9_7036, Value(true));
}
}
if (equal(p_124719, TX(2399))) {
{
(void)(G.openG_7042 = (equal(G.openG_7042, v_124720) ? TX(2) : v_124720));
return f6869(G.sheet9_7036, Value(true));
}
}
if (equal(p_124719, TX(18658))) {
{
(void)({ const Value t307567 = G.more7_7044; ({ const Value t307568[] = {v_124720}; invoke(t307567, NM(307), SITE(208941), t307568, uint32_t(1)); }); });
return f6869(G.sheet9_7036, Value(true));
}
}
if (!equal(p_124719, TX(79))) {
(void)(G.openK_7041 = TX(2));
}
if (equal(p_124719, TX(5328))) {
return call(G.shutNow_7120, undefined, nullptr, uint32_t(0));
}
if (equal(p_124719, TX(19306))) {
return call(G.straight4_7034, undefined, nullptr, uint32_t(0));
}
if (equal(p_124719, TX(19737))) {
{
(void)(G.asking_7075 = (equal(G.asking_7075, v_124720) ? null : v_124720));
(void)({ const Value t307569 = null; set(G.pad2_7200, NM(859), t307569, SITE(208942)); t307569; });
if (truthy(G.asking_7075)) {
(void)({ const Value t307570 = G.pad2_7200; ({ const Value t307571[] = {Value(function(w24114, "", 1, {}, 2)), Value(equal(G.asking_7075, TX(5256)))}; invoke(t307570, NM(2112), SITE(208943), t307571, uint32_t(2)); }); });
}
}
}
if (equal(p_124719, TX(19738))) {
{
(void)({ Value t307575 = G.rum_7199; ({ const Value t307574 = ({ const Value t307573 = ({ Value t307572 = G.POWER3_5645; element(t307572, get(get(G.S43_6810, NM(2577), SITE(208944)), NM(3626), SITE(208945))); }); truthy(t307573) ? t307573 : Value(1.0); }); set(t307575, NM(449), t307574, SITE(208946)); t307574; }); });
(void)({ const Value t307576 = G.rum_7199; invoke(t307576, NM(72), SITE(208947), nullptr, uint32_t(0)); });
(void)({ const bool t307577 = true; set(G.rum_7199, NM(2332), Value(t307577), SITE(208948)); t307577; });
}
}
if (equal(p_124719, TX(19739))) {
{
Value c2_124729 = ({ const Value t307578 = G.store4_5170; ({ const Value t307579[] = {TX(31), Value(object())}; invoke(t307578, NM(75), SITE(208949), t307579, uint32_t(2)); }); });
(void)eraseName(c2_124729, NM(16));
(void)({ const Value t307580 = G.store4_5170; ({ const Value t307581[] = {TX(31), c2_124729}; invoke(t307580, NM(76), SITE(208950), t307581, uint32_t(2)); }); });
(void)f6903();
}
}
if (equal(p_124719, TX(2688))) {
(void)(G.chosen_7076 = (equal(G.chosen_7076, v_124720) ? null : v_124720));
}
if (equal(p_124719, TX(19740))) {
{
Value m3_124730 = ({ const Value t307582 = global(NM(50), SITE(208951)); ({ const Value t307583[] = {({ const Value t307586 = ({ const Value t307584 = global(NM(50), SITE(208952)); ({ const Value t307585[] = {get(G.pad2_7200, NM(16), SITE(208953))}; invoke(t307584, NM(71), SITE(208954), t307585, uint32_t(1)); }); }); ({ const Value t307587[] = {Value(function(w24117, "", 1, {}, 2))}; invoke(t307586, NM(16), SITE(208955), t307587, uint32_t(1)); }); })}; invoke(t307582, NM(1388), SITE(208956), t307583, uint32_t(1)); }); });
if (truthy(v_124720)) {
(void)({ const Value t307591 = ({ const Value t307590 = ({ Arr* t307588 = array(2); spread(t307588, ({ const Value t307589[] = {element(m3_124730, v_124720)}; call(G.codes_5630, undefined, t307589, uint32_t(1)); })); t307588->push(G.chosen_7076); Value{t307588}; }); invoke(t307590, NM(17), SITE(208957), nullptr, uint32_t(0)); }); put(m3_124730, v_124720, t307591); t307591; });
}
(void)({ const Value t307592[] = {made(SHAPE(3297), {m3_124730})}; call(G.padPut_7102, undefined, t307592, uint32_t(1)); });
}
}
if (equal(g_124721, TX(31))) {
{
if ((equal(k_124722, TX(19741)) || equal(k_124722, TX(19742)))) {
(void)({ const Value t307593[] = {({ Obj* t307594 = object(2); { const Name k_ = nameOf(k_124722); t307594->put(k_, Value(num(v_124720))); } t307594->put(NM(16), Value(object())); Value{t307594}; })}; call(G.padPut_7102, undefined, t307593, uint32_t(1)); });
} else {
(void)({ const Value t307595[] = {({ Obj* t307596 = object(1); { const Name k_ = nameOf(k_124722); t307596->put(k_, (equal(k_124722, TX(2866)) ? v_124720 : Value(num(v_124720)))); } Value{t307596}; })}; call(G.padPut_7102, undefined, t307595, uint32_t(1)); });
}
}
}
if (equal(p_124719, TX(3250))) {
return ({ const Value t307600 = f6869(v_124720, Value(true)); truthy(t307600) ? t307600 : Value(({ const double t307599 = 0.0; set(({ const Value t307597 = G.shEl_7038; ({ const Value t307598[] = {TX(5135)}; invoke(t307597, NM(2586), SITE(208958), t307598, uint32_t(1)); }); }), NM(2587), Value(t307599), SITE(208959)); t307599; })); });
}
if (equal(p_124719, TX(19743))) {
{
if (truthy(({ const Value t307601 = G.shown2_7040; ({ const Value t307602[] = {v_124720}; invoke(t307601, NM(84), SITE(208960), t307602, uint32_t(1)); }); }))) { (void)({ const Value t307603 = G.shown2_7040; ({ const Value t307604[] = {v_124720}; invoke(t307603, NM(115), SITE(208961), t307604, uint32_t(1)); }); });
 } else { (void)({ const Value t307605 = G.shown2_7040; ({ const Value t307606[] = {v_124720}; invoke(t307605, NM(307), SITE(208962), t307606, uint32_t(1)); }); });
 }
Value n3_124734 = ({ const Value t307607 = G.shEl_7038; ({ const Value t307608[] = {glue({TX(19744), v_124720, TX(14283)})}; invoke(t307607, NM(2586), SITE(208963), t307608, uint32_t(1)); }); });
(void)({ const bool t307611 = !truthy(({ const Value t307609 = G.shown2_7040; ({ const Value t307610[] = {v_124720}; invoke(t307609, NM(84), SITE(208964), t307610, uint32_t(1)); }); })); set(n3_124734, NM(1167), Value(t307611), SITE(208965)); t307611; });
(void)({ const Value t307612 = b_124718; ({ const Value t307613[] = {TX(19745), ({ const Value t307614 = G.shown2_7040; ({ const Value t307615[] = {v_124720}; invoke(t307614, NM(84), SITE(208966), t307615, uint32_t(1)); }); })}; invoke(t307612, NM(106), SITE(208967), t307613, uint32_t(2)); }); });
return undefined;
}
}
if (equal(g_124721, TX(635))) {
{
(void)({ Value t307617 = get(G.S43_6810, NM(2515), SITE(208968)); ({ const double t307616 = num(v_124720); put(t307617, k_124722, Value(t307616)); t307616; }); });
(void)({ const Value t307618 = G.store4_5170; ({ const Value t307619[] = {TX(635), get(G.S43_6810, NM(2515), SITE(208969))}; invoke(t307618, NM(76), SITE(208970), t307619, uint32_t(2)); }); });
(void)({ const Value t307620 = G.pa_6792; ({ const Value t307621[] = {get(G.S43_6810, NM(2515), SITE(208971))}; invoke(t307620, NM(2585), SITE(208972), t307621, uint32_t(1)); }); });
(void)f6831();
if (!equal(k_124722, TX(4898))) {
(void)({ const Value t307622[] = {Value(function(w24119, "", 0, {}, 2)), Value(250.0)}; call(global(NM(223), SITE(208973)), undefined, t307622, uint32_t(2)); });
}
}
}
if ((equal(p_124719, TX(19746)) && !truthy(({ const Value t307623 = get(b_124718, NM(18), SITE(208974)); ({ const Value t307624[] = {TX(2613)}; invoke(t307623, NM(2097), SITE(208975), t307624, uint32_t(1)); }); })))) {
{
(void)f6829();
(void)({ const Value t307625 = G.drivers_5173; ({ const Value t307626[] = {Value(num(v_124720))}; invoke(t307625, NM(855), SITE(208976), t307626, uint32_t(1)); }); });
return ({ const Value t307627 = global(NM(2815), SITE(208977)); invoke(t307627, NM(4515), SITE(208978), nullptr, uint32_t(0)); });
}
}
if (equal(p_124719, TX(19747))) {
{
(void)f6829();
(void)({ const Value t307628 = G.drivers_5173; ({ const Value t307629[] = {TX(2)}; invoke(t307628, NM(307), SITE(208979), t307629, uint32_t(1)); }); });
return ({ const Value t307630 = global(NM(2815), SITE(208980)); invoke(t307630, NM(4515), SITE(208981), nullptr, uint32_t(0)); });
}
}
if (equal(p_124719, TX(19748))) {
{
if (!truthy(G.sureD_7113)) {
(void)(G.sureD_7113 = ({ const Value t307631[] = {Value(function(w24120, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(223), SITE(208982)), undefined, t307631, uint32_t(2)); }));
} else {
{
(void)({ const Value t307632[] = {G.sureD_7113}; call(global(NM(1335), SITE(208983)), undefined, t307632, uint32_t(1)); });
(void)(G.sureD_7113 = Value(0.0));
(void)({ Value t307634 = G.S43_6810; ({ const Value t307633 = ({ 0.0; undefined; }); set(t307634, NM(2542), t307633, SITE(208984)); t307633; }); });
(void)({ const Value t307635 = G.drivers_5173; ({ const Value t307636[] = {get(get(G.drivers_5173, NM(219), SITE(208985)), NM(80), SITE(208986))}; invoke(t307635, NM(2593), SITE(208987), t307636, uint32_t(1)); }); });
return ({ const Value t307637 = global(NM(2815), SITE(208988)); invoke(t307637, NM(4515), SITE(208989), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(p_124719, TX(2616))) {
{
(void)({ const Value t307638[] = {glue({TX(19749), get(get(G.drivers_5173, NM(219), SITE(208991)), NM(91), SITE(208992)), TX(14563)}), ({ const Value t307639 = G.drivers_5173; invoke(t307639, NM(3688), SITE(208993), nullptr, uint32_t(0)); })}; call(global(NM(4535), SITE(208990)), undefined, t307638, uint32_t(2)); });
}
}
if (equal(p_124719, TX(19750))) {
{
(void)({ const Value t307640[] = {Value(function(w24121, "", 1, {b_124718}, 2))}; call(global(NM(4536), SITE(208994)), undefined, t307640, uint32_t(1)); });
return undefined;
}
}
if (equal(p_124719, TX(19508))) {
{
(void)({ Value t307642 = G.S43_6810; ({ const double t307641 = num(v_124720); set(t307642, NM(2557), Value(t307641), SITE(208995)); t307641; }); });
(void)({ const Value t307643 = G.store4_5170; ({ const Value t307644[] = {TX(19508), get(G.S43_6810, NM(2557), SITE(208996))}; invoke(t307643, NM(76), SITE(208997), t307644, uint32_t(2)); }); });
if (!truthy(get(G.S43_6810, NM(2557), SITE(208998)))) {
(void)f6835(Value(true));
}
(void)f6831();
}
}
if (equal(p_124719, TX(3249))) {
(void)f6865(Value(num(v_124720)), undefined);
}
if (equal(g_124721, TX(19751))) {
(void)f6864(k_124722, Value(num(v_124720)));
}
if (truthy(({ const Value t307650 = ({ const Value t307649 = ({ const Value t307648 = ({ const Value t307647 = get(G.S43_6810, NM(654), SITE(208999)); !truthy(t307647) ? t307647 : ({ const Value t307645 = listed({TX(2639), TX(3077), TX(19311), TX(3655), TX(5102), TX(19752)}); ({ const Value t307646[] = {p_124719}; invoke(t307645, NM(443), SITE(209000), t307646, uint32_t(1)); }); }); }); !truthy(t307648) ? t307648 : Value(!equal(v_124720, TX(4931))); }); !truthy(t307649) ? t307649 : Value(!equal(v_124720, TX(19296))); }); !truthy(t307650) ? t307650 : Value(!equal(v_124720, TX(19406))); }))) {
return undefined;
}
if ((equal(p_124719, TX(5044)) && !truthy(get(G.S43_6810, NM(654), SITE(209001))))) {
(void)f6818(v_124720, undefined);
}
if (equal(p_124719, TX(2639))) {
{
(void)({ Value t307654 = G.S43_6810; ({ const double t307653 = ({ Value t307652 = G.S43_6810; ({ const double t307651 = num(v_124720); set(t307652, NM(1458), Value(t307651), SITE(209002)); t307651; }); }); set(t307654, NM(57), Value(t307653), SITE(209003)); t307653; }); });
(void)({ const Value t307655 = G.store4_5170; ({ const Value t307656[] = {TX(2639), get(G.S43_6810, NM(57), SITE(209004))}; invoke(t307655, NM(76), SITE(209005), t307656, uint32_t(2)); }); });
(void)f6823(undefined);
if (equal(get(G.S43_6810, NM(545), SITE(209006)), TX(609))) {
(void)({ const Value t307657 = G.garage2_7135; ({ const Value t307658[] = {call(G.mineNow_6827, undefined, nullptr, uint32_t(0))}; invoke(t307657, NM(137), SITE(209007), t307658, uint32_t(1)); }); });
}
}
}
if (equal(p_124719, TX(3077))) {
{
(void)({ const Value t307659 = v_124720; set(G.S43_6810, NM(1914), t307659, SITE(209008)); t307659; });
(void)({ const Value t307660 = G.store4_5170; ({ const Value t307661[] = {TX(3077), v_124720}; invoke(t307660, NM(76), SITE(209009), t307661, uint32_t(2)); }); });
(void)f6840();
}
}
if (equal(p_124719, TX(19311))) {
{
(void)({ Value t307663 = G.S43_6810; ({ const double t307662 = num(v_124720); set(t307663, NM(2564), Value(t307662), SITE(209010)); t307662; }); });
(void)({ const Value t307664 = G.store4_5170; ({ const Value t307665[] = {TX(19311), Value(num(v_124720))}; invoke(t307664, NM(76), SITE(209011), t307665, uint32_t(2)); }); });
(void)f6840();
}
}
if (equal(p_124719, TX(3655))) {
{
(void)({ Value t307667 = G.S43_6810; ({ const double t307666 = num(v_124720); set(t307667, NM(1895), Value(t307666), SITE(209012)); t307666; }); });
(void)({ const Value t307668 = G.store4_5170; ({ const Value t307669[] = {TX(3655), Value(num(v_124720))}; invoke(t307668, NM(76), SITE(209013), t307669, uint32_t(2)); }); });
(void)f6831();
(void)({ Value t307671 = G.strip5_6802; ({ const Value t307670 = get(G.S43_6810, NM(1895), SITE(209014)); set(t307671, NM(1895), t307670, SITE(209015)); t307670; }); });
}
}
if (equal(p_124719, TX(1452))) {
{
(void)({ Value t307673 = G.S43_6810; ({ const double t307672 = num(v_124720); set(t307673, NM(972), Value(t307672), SITE(209016)); t307672; }); });
(void)({ const Value t307674 = G.store4_5170; ({ const Value t307675[] = {TX(1452), get(G.S43_6810, NM(972), SITE(209017))}; invoke(t307674, NM(76), SITE(209018), t307675, uint32_t(2)); }); });
(void)f6831();
}
}
if (equal(g_124721, TX(14683))) {
{
(void)({ const Value t307676 = G.tour_7129; ({ const Value t307677[] = {k_124722, Value(num(v_124720))}; invoke(t307676, NM(691), SITE(209019), t307677, uint32_t(2)); }); });
(void)({ const Value t307678 = G.tour_7129; invoke(t307678, NM(137), SITE(209020), nullptr, uint32_t(0)); });
if (equal(k_124722, TX(1971))) {
(void)call(G.homeland_6991, undefined, nullptr, uint32_t(0));
}
if ((equal(k_124722, TX(14686)) && ({ double t307679 = num(v_124720); (t307679 == G.MINE_2364); }))) {
return ({ f6869(TX(1721), Value(true)); (f6873()); });
}
}
}
if ((equal(p_124719, TX(19346)) && !truthy(get(G.S43_6810, NM(654), SITE(209021))))) {
{
Value n3_124736 = ({ const Value t307680 = G.tour_7129; ({ const Value t307681[] = {v_124720}; invoke(t307680, NM(4537), SITE(209022), t307681, uint32_t(1)); }); });
if (truthy(n3_124736)) {
{
(void)({ const Value t307682 = G.tour_7129; invoke(t307682, NM(137), SITE(209023), nullptr, uint32_t(0)); });
if (equal(get(G.S43_6810, NM(1230), SITE(209024)), TX(3063))) {
{
(void)({ const Value t307683 = G.host4_6791; ({ const Value t307684[] = {TX(5102)}; invoke(t307683, NM(2539), SITE(209025), t307684, uint32_t(1)); }); });
(void)({ const Value t307685[] = {add(n3_124736, TX(19753)), TX(2), Value(4000.0)}; call(G.say4_8514, undefined, t307685, uint32_t(3)); });
}
}
(void)f6869(G.sheet9_7036, undefined);
if (!equal(get(G.S43_6810, NM(545), SITE(209026)), TX(3063))) {
(void)f6877(TX(3063), undefined);
}
return undefined;
}
}
}
}
if (equal(p_124719, TX(19754))) {
{
(void)({ const Value t307686 = G.tour_7129; invoke(t307686, NM(1398), SITE(209027), nullptr, uint32_t(0)); });
(void)({ const Value t307687 = G.tour_7129; invoke(t307687, NM(137), SITE(209028), nullptr, uint32_t(0)); });
}
}
if (equal(g_124721, TX(3011))) {
(void)({ const Value t307688[] = {v_124720}; call(G.toTab_7124, undefined, t307688, uint32_t(1)); });
}
if (equal(p_124719, TX(5051))) {
{
Value q2_124737 = G.came_7127;
(void)f6877(TX(609), undefined);
(void)({ const Value t307689 = G.garage2_7135; ({ const Value t307690[] = {TX(2387)}; invoke(t307689, NM(4521), SITE(209029), t307690, uint32_t(1)); }); });
(void)(G.came_7127 = made(SHAPE(3298), {TX(2387), q2_124737}));
if (truthy(get(G.pad2_7200, NM(220), SITE(209030)))) {
(void)(G.aim2_7188 = ({ const Value t307691[] = {TX(19755)}; call(G.__6783, undefined, t307691, uint32_t(1)); }));
}
return undefined;
}
}
if (equal(g_124721, TX(771))) {
{
(void)({ Value t307693 = get(G.S43_6810, NM(233), SITE(209031)); ({ const double t307692 = num(v_124720); put(t307693, k_124722, Value(t307692)); t307692; }); });
(void)({ const Value t307694 = G.store4_5170; ({ const Value t307695[] = {TX(771), get(G.S43_6810, NM(233), SITE(209032))}; invoke(t307694, NM(76), SITE(209033), t307695, uint32_t(2)); }); });
if (equal(k_124722, TX(19756))) {
(void)({ const Value t307696 = G.report_247; ({ const Value t307697[] = {Value(num(v_124720))}; invoke(t307696, NM(610), SITE(209034), t307697, uint32_t(1)); }); });
}
(void)f6868();
if (equal(get(G.S43_6810, NM(545), SITE(209035)), TX(609))) {
(void)({ const Value t307698 = G.garage2_7135; ({ const Value t307699[] = {call(G.mineNow_6827, undefined, nullptr, uint32_t(0))}; invoke(t307698, NM(137), SITE(209036), t307699, uint32_t(1)); }); });
}
}
}
if (equal(g_124721, TX(19757))) {
{
if (equal(k_124722, TX(11855))) {
{
double on14_124738 = double(!!truthy(num(v_124720))); Value was_124739 = get(get(G.S43_6810, NM(2577), SITE(209037)), NM(1237), SITE(209038));
(void)({ const double t307700 = on14_124738; set(get(G.S43_6810, NM(2577), SITE(209039)), NM(1237), Value(t307700), SITE(209040)); t307700; });
if (truthy(on14_124738)) {
(void)({ Value t307702 = get(G.S43_6810, NM(2577), SITE(209041)); ({ const double t307701 = (num(v_124720) - 1.0); set(t307702, NM(2201), Value(t307701), SITE(209042)); t307701; }); });
}
if (!equal(Value(on14_124738), was_124739)) {
(void)({ const Value t307703 = TX(2); set(G.tilt_7032, NM(754), t307703, SITE(209043)); t307703; });
}
if (!equal(Value(on14_124738), was_124739)) {
(void)call(G.tiltNow_7035, undefined, nullptr, uint32_t(0));
}
}
} else {
(void)({ Value t307705 = get(G.S43_6810, NM(2577), SITE(209044)); ({ const double t307704 = num(v_124720); put(t307705, k_124722, Value(t307704)); t307704; }); });
}
(void)({ const Value t307706 = G.store4_5170; ({ const Value t307707[] = {TX(19757), get(G.S43_6810, NM(2577), SITE(209045))}; invoke(t307706, NM(76), SITE(209046), t307707, uint32_t(2)); }); });
(void)f6868();
(void)({ Value t307710 = G.tilt_7032; ({ const Value t307709 = ({ const Value t307708 = get(get(G.S43_6810, NM(2577), SITE(209047)), NM(2201), SITE(209048)); truthy(t307708) ? t307708 : Value(0.0); }); set(t307710, NM(2201), t307709, SITE(209049)); t307709; }); });
if (equal(k_124722, TX(5353))) {
{
(void)({ const Value t307711 = TX(2); set(G.tilt_7032, NM(754), t307711, SITE(209050)); t307711; });
(void)call(G.tiltNow_7035, undefined, nullptr, uint32_t(0));
}
}
if (equal(k_124722, TX(19742))) {
(void)({ const Value t307712 = G.tour_7129; invoke(t307712, NM(137), SITE(209051), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t307714 = ({ const bool t307713 = equal(k_124722, TX(19742)); !t307713 ? Value(t307713) : Value(num(v_124720)); }); !truthy(t307714) ? t307714 : Value(!truthy(get(get(G.S43_6810, NM(2577), SITE(209052)), NM(1237), SITE(209053)))); }))) {
{
(void)({ const double t307715 = 1.0; set(get(G.S43_6810, NM(2577), SITE(209054)), NM(1237), Value(t307715), SITE(209055)); t307715; });
(void)({ const Value t307716 = G.store4_5170; ({ const Value t307717[] = {TX(19757), get(G.S43_6810, NM(2577), SITE(209056))}; invoke(t307716, NM(76), SITE(209057), t307717, uint32_t(2)); }); });
(void)({ const Value t307718 = TX(2); set(G.tilt_7032, NM(754), t307718, SITE(209058)); t307718; });
(void)call(G.tiltNow_7035, undefined, nullptr, uint32_t(0));
}
}
}
}
if (equal(p_124719, TX(79))) {
{
Value l_124740 = ({ Arr* t307719 = array(1); spread(t307719, ({ const Value t307720 = get(get(G.S43_6810, NM(233), SITE(209059)), NM(271), SITE(209060)); truthy(t307720) ? t307720 : G.SIDE_STD_117; })); Value{t307719}; });
if (!truthy(v_124720)) {
(void)(l_124740 = null);
} else {
if (truthy(({ const Value t307721 = l_124740; ({ const Value t307722[] = {v_124720}; invoke(t307721, NM(443), SITE(209061), t307722, uint32_t(1)); }); }))) {
(void)(l_124740 = ({ const Value t307723 = l_124740; ({ const Value t307724[] = {Value(function(w24122, "", 1, {v_124720}, 2))}; invoke(t307723, NM(70), SITE(209062), t307724, uint32_t(1)); }); }));
} else {
if (less(lengthOf(l_124740, SITE(209063)), Value(8.0), 0)) {
(void)({ const Value t307725 = l_124740; ({ const Value t307726[] = {v_124720}; invoke(t307725, NM(2), SITE(209064), t307726, uint32_t(1)); }); });
}
}
}
(void)({ Value t307728 = get(G.S43_6810, NM(233), SITE(209065)); ({ const Value t307727 = l_124740; set(t307728, NM(271), t307727, SITE(209066)); t307727; }); });
(void)({ const Value t307729 = G.store4_5170; ({ const Value t307730[] = {TX(771), get(G.S43_6810, NM(233), SITE(209067))}; invoke(t307729, NM(76), SITE(209068), t307730, uint32_t(2)); }); });
(void)f6868();
}
}
if (equal(p_124719, TX(4845))) {
return f6921(Value(true), undefined);
}
if (equal(p_124719, TX(19758))) {
return f6921(Value(true), G.NEWS2_5647);
}
if (equal(p_124719, TX(5102))) {
(void)({ const Value t307731 = G.RESET_7110; const Value t307732 = element(t307731, v_124720); call(t307732, t307731, nullptr, uint32_t(0)); });
}
if (equal(p_124719, TX(19752))) {
{
if (!truthy(G.sure2_7112)) {
{
(void)(G.sure2_7112 = ({ const Value t307733[] = {Value(function(w24123, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(223), SITE(209069)), undefined, t307733, uint32_t(2)); }));
}
} else {
{
(void)({ const Value t307734[] = {G.sure2_7112}; call(global(NM(1335), SITE(209070)), undefined, t307734, uint32_t(1)); });
(void)(G.sure2_7112 = Value(0.0));
(void)({ const double t307735 = 0.0; set(G.S43_6810, NM(677), Value(t307735), SITE(209071)); t307735; });
for (Walk t307736(({ const Value t307737 = global(NM(50), SITE(209072)); ({ const Value t307738[] = {G.RESET_7110}; invoke(t307737, NM(1419), SITE(209073), t307738, uint32_t(1)); }); })); t307736.next();) { Value f3_124742 = t307736.now();
(void)call(f3_124742, undefined, nullptr, uint32_t(0));
}
}
}
}
}
(void)f6869(G.sheet9_7036, Value(true));
(void)f6873();
return undefined;
}
// function 197346
Value w24202(const Call& c) { Globals& G = *now_; (void)c;     const Value t307991 = listOf(c[0]); Value n3_124812 = element(t307991, 0.0); 
return lengthOf(({ const Value t307992[] = {n3_124812}; call(G.coursesIn_7142, undefined, t307992, uint32_t(1)); }), SITE(209329));
}
// news 198974
Value w24367(const Call& c) { Globals& G = *now_; (void)c;     Value w_124999 = c[0]; Value a2_125000 = c[1]; 
return ({ const Value t308810 = G.evening2_7047; ({ const Value t308811[] = {w_124999, a2_125000}; invoke(t308810, NM(1339), SITE(210028), t308811, uint32_t(2)); }); });
}
void endOf63() {}
extern const Place PLACES63[] = {{(const void*)w121, "traffic.js:350 function"},
{(const void*)w167, "carforms.js:385 function"},
{(const void*)f274, "carart.js:1403 f3"},
{(const void*)f341, "carart.js:1596 grad"},
{(const void*)f384, "mould.js:20 onThings"},
{(const void*)w413, "mould.js:43 function"},
{(const void*)f464, "form.js:58 onto2"},
{(const void*)f545, "alpsview.js:27 Y"},
{(const void*)f872, "roadlean.js:38 follow"},
{(const void*)w889, "roadcars.js:75 function"},
{(const void*)w979, "figure.js:164 function"},
{(const void*)w1006, "figure.js:207 pretzel"},
{(const void*)f1101, "fauna.js:180 lower2"},
{(const void*)f1187, "stationroom.js:10 layout"},
{(const void*)w1305, "restplace.js:43 function"},
{(const void*)w1376, "stationlocal.js:69 n"},
{(const void*)g1412, "stationlocal.js:93 function"}, {(const void*)w1412, "stationlocal.js:93 function"},
{(const void*)g1442, "stationlocal.js:113 function"}, {(const void*)w1442, "stationlocal.js:113 function"},
{(const void*)w1453, "stationlocal.js:123 function"},
{(const void*)w1465, "stationlocal.js:125 function"},
{(const void*)w1607, "stationwild.js:39 function"},
{(const void*)g1624, "stationwild.js:50 function"}, {(const void*)w1624, "stationwild.js:50 function"},
{(const void*)w1661, "stationwild.js:60 function"},
{(const void*)g1667, "stationwild.js:61 function"}, {(const void*)w1667, "stationwild.js:61 function"},
{(const void*)g1782, "stationmoonrest.js:29 function"}, {(const void*)w1782, "stationmoonrest.js:29 function"},
{(const void*)g1793, "stationmoonrest.js:34 function"}, {(const void*)w1793, "stationmoonrest.js:34 function"},
{(const void*)f1917, "stationway.js:28 via"},
{(const void*)f1998, "clouds.js:105 h4"},
{(const void*)f2015, "clouds.js:265 one11"},
{(const void*)w2117, "groundwork.js:16 function"},
{(const void*)w2155, "roadpaint.js:43 function"},
{(const void*)f2234, "roadpaint.js:111 pole3"},
{(const void*)w2257, "light.js:129 function"},
{(const void*)w2372, "roadview.js:488 function"},
{(const void*)f2438, "roadview.js:589 box_"}, {(const void*)w2438, "roadview.js:589 box_"},
{(const void*)f2509, "roadview.js:749 outdoors"},
{(const void*)f2531, "roadview.js:788 laneTxt"}, {(const void*)w2531, "roadview.js:788 laneTxt"},
{(const void*)w2651, "roadview.js:319 function"},
{(const void*)w2704, "roadview.js:842 function"},
{(const void*)f2712, "roadview.js:911 lay6"},
{(const void*)f2755, "alpsland.js:50 dim15"}, {(const void*)w2755, "alpsland.js:50 dim15"},
{(const void*)f2786, "nevadaview.js:81 rough"},
{(const void*)f2826, "nevadaview.js:314 h4"},
{(const void*)f2867, "nevadaland.js:68 pinewood"},
{(const void*)f2871, "nevadaland.js:70 r4"},
{(const void*)w2893, "nevadaland.js:128 function"},
{(const void*)w2918, "nevadaland.js:168 function"},
{(const void*)w2957, "nevadacity.js:132 function"},
{(const void*)w3152, "asiaview.js:197 function"},
{(const void*)f3309, "floridaview.js:218 airboat"},
{(const void*)f3320, "floridaview.js:316 r4"}, {(const void*)w3320, "floridaview.js:316 r4"},
{(const void*)f3441, "mooncity.js:35 mirror7"},
{(const void*)f3452, "mooncity.js:45 edge8"},
{(const void*)f3537, "mooncity.js:140 flood"}, {(const void*)w3537, "mooncity.js:140 flood"},
{(const void*)f3553, "mooncity.js:172 garden"},
{(const void*)f3583, "mooncity.js:197 warmUp"},
{(const void*)w3632, "moonsky.js:16 function"},
{(const void*)f3652, "moonsky.js:71 guests"},
{(const void*)f3688, "moonlockview.js:108 stands"},
{(const void*)w3689, "moonlockview.js:108 tone"},
{(const void*)w3765, "dreamview.js:183 function"},
{(const void*)w3809, "japantokyo.js:13 function"},
{(const void*)f4087, "coarse.js:95 at19"},
{(const void*)w4164, "earth.js:77 function"},
{(const void*)f4188, "earth.js:89 sheer"},
{(const void*)w4196, "earth.js:93 function"},
{(const void*)f4216, "earth.js:129 facet"},
{(const void*)f4224, "gorge.js:14 at19"},
{(const void*)w4251, "gorge.js:74 function"},
{(const void*)w4261, "gorge.js:84 function"},
{(const void*)w4506, "mend.js:18 function"},
{(const void*)f4553, "stop.js:40 canopy4"},
{(const void*)f4563, "stop.js:61 frost"},
{(const void*)w4612, "form3.js:102 function"},
{(const void*)f4682, "form3.js:136 put42"},
{(const void*)w4719, "form3.js:202 function"},
{(const void*)f4858, "meet.js:18 slab4"},
{(const void*)f4866, "meet.js:82 dim15"},
{(const void*)f4956, "tokyo.js:40 poles2"},
{(const void*)w4995, "wetland.js:16 function"},
{(const void*)w5020, "skin.js:15 function"},
{(const void*)w5056, "solid.js:8 wing"},
{(const void*)f5172, "solid.js:82 edge8"}, {(const void*)w5172, "solid.js:82 edge8"},
{(const void*)f5409, "names.js:8 rename"},
{(const void*)f5447, "body.js:54 wall5"},
{(const void*)w5513, "board.js:122 function"},
{(const void*)w5515, "board.js:122 function"},
{(const void*)w5556, "builder.js:28 function"},
{(const void*)w5569, "builder.js:76 function"},
{(const void*)w5670, "builder.js:136 price"},
{(const void*)f5703, "story.js:550 scene3"}, {(const void*)w5703, "story.js:550 scene3"},
{(const void*)w5709, "story.js:588 short"},
{(const void*)w5817, "career.js:371 function"},
{(const void*)f5906, "career.js:746 go4"},
{(const void*)f5953, "career.js:891 winter2"},
{(const void*)w6040, "shoprudy.js:25 function"},
{(const void*)w6154, "shopollie.js:20 function"},
{(const void*)w6208, "shopollie.js:131 function"},
{(const void*)w6304, "shophome.js:60 function"},
{(const void*)f6334, "shophome.js:107 extras3"}, {(const void*)w6334, "shophome.js:107 extras3"},
{(const void*)w6344, "shophome.js:116 function"},
{(const void*)w6407, "shopshed.js:184 view"},
{(const void*)w6500, "shopshed.js:277 view"},
{(const void*)w6527, "shopshed.js:301 function"},
{(const void*)w6666, "shopvoice.js:22 function"},
{(const void*)f6672, "shopdeal.js:8 rust"},
{(const void*)w6769, "shopfilm.js:52 function"},
{(const void*)f6872, "main.js:517 front6"},
{(const void*)f6900, "main.js:619 letGrip"},
{(const void*)w7192, "dials2.js:64 live"},
{(const void*)w7217, "dials2.js:145 live"},
{(const void*)w7244, "dials2.js:212 back"},
{(const void*)w7296, "dials2.js:344 max"},
{(const void*)w7364, "dials.js:29 oilt"},
{(const void*)w7643, "dials.js:549 lit"},
{(const void*)w7646, "dials.js:551 function"},
{(const void*)w7667, "clocks.js:6 clamp3"},
{(const void*)w7911, "motion.js:21 speedSet"},
{(const void*)w7915, "motion.js:35 rnd"},
{(const void*)w7949, "shelter.js:18 function"},
{(const void*)w7969, "paint.js:82 draw"},
{(const void*)w8035, "threewheel.js:13 box2"},
{(const void*)w8165, "traffic.js:195 first"},
{(const void*)w8276, "traffic.js:405 back"},
{(const void*)w8332, "traffic.js:493 L5"},
{(const void*)w8338, "traffic.js:500 nose"},
{(const void*)w8398, "traffic.js:610 nose"},
{(const void*)w8523, "eight.js:630 bonnet"},
{(const void*)w8541, "carlines.js:70 bezierCurveTo"},
{(const void*)w8622, "dusk.js:41 function"},
{(const void*)w8673, "carart.js:1486 function"},
{(const void*)w8787, "young.js:602 draw"},
{(const void*)w8808, "bikes.js:13 function"},
{(const void*)w8827, "bikes.js:98 function"},
{(const void*)w8892, "street.js:316 draw"},
{(const void*)w8912, "street.js:485 function"},
{(const void*)w9071, "cars2.js:121 bonnet"},
{(const void*)w9081, "cars2.js:182 function"},
{(const void*)w9133, "hoods.js:5 N3"},
{(const void*)w9154, "hoods.js:34 draw"},
{(const void*)w9262, "room.js:62 post"},
{(const void*)w9369, "blades.js:43 rest"},
{(const void*)w9463, "water.js:85 view"},
{(const void*)f9553, "germanchurches.js:62 age2"},
{(const void*)w9707, "germanystation.js:26 function"},
{(const void*)f9766, "alpsview.js:33 Y"},
{(const void*)w9824, "alpsview.js:102 fences"},
{(const void*)w9828, "alpsview.js:110 css_"},
{(const void*)w9908, "germanysights.js:75 onionchurch"},
{(const void*)w9991, "germanyland.js:43 slab"},
{(const void*)w10081, "germanylittles.js:8 table"},
{(const void*)w10154, "europe.js:23 birch"},
{(const void*)w10192, "roadlamps.js:13 deckOn"},
{(const void*)w10294, "townside.js:17 function"},
{(const void*)w10315, "townside.js:38 plot"},
{(const void*)w10379, "roadlean.js:14 tipOf"},
{(const void*)w10404, "roadfine.js:48 buggy"},
{(const void*)w10458, "roadhorn.js:21 honk"},
{(const void*)w10478, "roaddrivers.js:70 bell"},
{(const void*)w10487, "roadfast.js:12 in"},
{(const void*)f10561, "roadyard.js:84 at19"},
{(const void*)w10562, "roadyard.js:86 function"},
{(const void*)w10676, "roadhand.js:36 lane0"},
{(const void*)w10722, "roadhand.js:145 jump"},
{(const void*)w10858, "massif.js:9 constructor"},
{(const void*)w10875, "roadage.js:49 constructor"},
{(const void*)f10923, "roadage.js:92 someLane"}, {(const void*)w10923, "roadage.js:92 someLane"},
{(const void*)w10947, "roadage.js:136 h4"},
{(const void*)w10984, "figure.js:5 lim"},
{(const void*)w11060, "figure.js:83 shoulder"},
{(const void*)w11227, "stationkinds.js:22 top2"},
{(const void*)f11306, "roadstop.js:134 at19"},
{(const void*)w11385, "stationrest.js:25 seats2"},
{(const void*)w11652, "stationlife.js:210 function"},
{(const void*)w11844, "shopthings.js:1 ease"},
{(const void*)w11863, "shopthings.js:1 pan"},
{(const void*)w11939, "cloudpaint.js:194 function"},
{(const void*)w12009, "weather.js:88 function"},
{(const void*)w12014, "weather.js:92 course"},
{(const void*)w12095, "wild.js:88 function"},
{(const void*)w12258, "shopthings.js:103 function"},
{(const void*)w12310, "shopwrecks.js:6 hex4"},
{(const void*)w12344, "shopwrecks.js:88 function"},
{(const void*)w12500, "roadview.js:70 firm"},
{(const void*)w12508, "roadview.js:85 one"},
{(const void*)w12604, "alpssights.js:62 icefall"},
{(const void*)f12623, "alpssights.js:92 way4"},
{(const void*)w12700, "alpsland.js:22 near23"},
{(const void*)w12790, "alpslittles.js:38 function"},
{(const void*)w12897, "nevadaview.js:46 paloverde"},
{(const void*)w12902, "nevadaview.js:64 trailerRibs"},
{(const void*)w12907, "nevadaview.js:145 cars"},
{(const void*)w12954, "nevadaview.js:245 function"},
{(const void*)w13070, "nevadaland.js:102 floors"},
{(const void*)w13091, "nevadaland.js:150 signName"},
{(const void*)w13093, "nevadaland.js:154 atSign"},
{(const void*)w13108, "nevadaregions.js:12 species"},
{(const void*)w13166, "nevadasights.js:22 fighter"},
{(const void*)w13217, "nevadasights.js:77 framing"},
{(const void*)w13239, "nevadasights.js:102 huntlodge"},
{(const void*)f13486, "nevadacity.js:65 arc2"},
{(const void*)w13504, "nevadacity.js:109 rapids"},
{(const void*)w13576, "africaplants.js:35 camel"},
{(const void*)w13600, "africahouses.js:6 lamp4"},
{(const void*)w13693, "africalittles.js:76 footballkids"},
{(const void*)w13724, "africaview.js:9 pumpWheel"},
{(const void*)w13776, "africaview.js:58 function"},
{(const void*)w13887, "africamarket.js:33 function"},
{(const void*)w13932, "asiaview.js:18 glow3"},
{(const void*)w13982, "asiaview.js:65 chir"},
{(const void*)f14017, "asiaview.js:249 w"},
{(const void*)w14065, "asiaview.js:349 noodles"},
{(const void*)w14091, "asiaview.js:391 monkeys"},
{(const void*)w14101, "asiaview.js:408 barber"},
{(const void*)w14300, "africaplaces.js:164 function"},
{(const void*)w14305, "africaplaces.js:170 dhows"},
{(const void*)w14431, "asiabazaar.js:9 function"},
{(const void*)w14473, "asiabazaar.js:53 function"},
{(const void*)w14521, "asia.js:34 in"},
{(const void*)w14576, "floridaview.js:30 function"},
{(const void*)w14686, "floridaview.js:246 photographer"},
{(const void*)w14690, "floridaview.js:250 bridgefishers"},
{(const void*)w14722, "floridaview.js:283 cranes"},
{(const void*)w14759, "floridaplaces.js:23 ends2"},
{(const void*)w14801, "floridaplaces.js:165 function"},
{(const void*)w14845, "floridaplaces.js:209 function"},
{(const void*)w14872, "floridaplaces.js:238 bigwheel"},
{(const void*)w14877, "floridaplaces.js:240 tippedhouse"},
{(const void*)w14906, "floridaplaces.js:272 function"},
{(const void*)w14907, "floridaplaces.js:274 coffeewindow"},
{(const void*)f14930, "floridacity.js:7 park4"},
{(const void*)w15009, "florida.js:89 function"},
{(const void*)w15133, "moontown.js:19 nameAt"},
{(const void*)w15136, "moontown.js:30 old"},
{(const void*)w15255, "mooncity.js:92 lookOf5"},
{(const void*)w15350, "moonlockview.js:130 boardWord"},
{(const void*)w15356, "moonsights.js:12 function"},
{(const void*)f15454, "dreamview.js:122 L_"},
{(const void*)w15566, "japankit.js:98 ajisai"},
{(const void*)w15596, "japantokyo.js:7 pickOf3"},
{(const void*)w15702, "japanplaces.js:40 function"},
{(const void*)w15719, "japanplaces.js:56 onsenhotel"},
{(const void*)w15802, "japanlittles.js:60 dogwalk"},
{(const void*)w15836, "japanlittles.js:90 function"},
{(const void*)w15937, "japan.js:6 ridge6"},
{(const void*)w16034, "stamps.js:27 function"},
{(const void*)w16140, "roofs.js:42 flying"},
{(const void*)w16151, "roofs.js:53 function"},
{(const void*)w16262, "sites.js:21 pick"},
{(const void*)w16338, "sites.js:128 straw"},
{(const void*)w16355, "sites.js:142 function"},
{(const void*)w16385, "sites.js:194 build"},
{(const void*)w16399, "sites.js:228 function"},
{(const void*)w16464, "close.js:4 sheet3"},
{(const void*)w16469, "close.js:14 grass"},
{(const void*)f16530, "moon.js:50 across4"}, {(const void*)w16530, "moon.js:50 across4"},
{(const void*)w16709, "moon.js:167 bridge"},
{(const void*)w16779, "form3.js:9 function"},
{(const void*)w16822, "houses.js:8 function"},
{(const void*)w16874, "loose.js:44 spark"},
{(const void*)w16895, "meet.js:76 function"},
{(const void*)w17001, "scene.js:152 floor"},
{(const void*)w17029, "scene.js:191 function"},
{(const void*)w17037, "scene.js:196 function"},
{(const void*)w17050, "scene.js:204 flat"},
{(const void*)w17057, "scene.js:209 function"},
{(const void*)f17062, "scene.js:210 G23"},
{(const void*)f17130, "scene.js:277 W9"},
{(const void*)w17196, "scene.js:348 function"},
{(const void*)w17207, "scene.js:367 function"},
{(const void*)w17214, "scene.js:373 function"},
{(const void*)w17221, "scene.js:376 function"},
{(const void*)w17230, "scene.js:384 function"},
{(const void*)w17433, "fleet.js:6 function"},
{(const void*)w17474, "mirror.js:16 function"},
{(const void*)w17493, "rules.js:40 function"},
{(const void*)w17494, "rules.js:41 levelName"},
{(const void*)w17498, "rules.js:47 footOf"},
{(const void*)w17502, "rules.js:51 function"},
{(const void*)w17562, "moonview.js:53 light"},
{(const void*)w17589, "folk.js:14 pools"},
{(const void*)f17590, "folk.js:16 P15"},
{(const void*)w17605, "yard.js:31 on14"},
{(const void*)w17706, "hall.js:10 function"},
{(const void*)w17754, "view.js:71 function"},
{(const void*)w17761, "view.js:80 function"},
{(const void*)w17768, "view.js:81 function"},
{(const void*)w17837, "cab.js:13 whole2"},
{(const void*)w17927, "crash.js:1 pane"},
{(const void*)w17930, "heat.js:3 ease9"},
{(const void*)w17931, "heat.js:4 grain"},
{(const void*)w18007, "scene.js:258 function"},
{(const void*)w18130, "crash.js:29 lean"},
{(const void*)w18293, "profile.js:13 function"},
{(const void*)w18401, "link.js:19 unready"},
{(const void*)w18421, "manual.js:6 ease13"},
{(const void*)w18422, "manual.js:10 tyre3"},
{(const void*)w18567, "crowd.js:24 db"},
{(const void*)w18697, "surroundlife.js:29 function"},
{(const void*)w18756, "surroundlife.js:91 function"},
{(const void*)w18813, "surroundlife.js:152 function"},
{(const void*)w18893, "surroundlife.js:211 function"},
{(const void*)w18970, "surround.js:105 function"},
{(const void*)w19050, "surround.js:181 sense"},
{(const void*)w19069, "surround.js:216 far8"},
{(const void*)w19102, "surround.js:253 ring7"},
{(const void*)g19279, "announcer.js:38 at"}, {(const void*)w19279, "announcer.js:38 at"},
{(const void*)w19286, "announcer.js:48 function"},
{(const void*)w19340, "announcer.js:95 function"},
{(const void*)w19369, "announcer.js:117 function"},
{(const void*)w19469, "venue.js:47 lie"},
{(const void*)w19535, "venue.js:139 function"},
{(const void*)f19595, "board.js:43 w"},
{(const void*)w19616, "roaddock.js:13 bayOf"},
{(const void*)w19648, "roadaid.js:16 step"},
{(const void*)w19677, "heard.js:7 constructor"},
{(const void*)w19770, "tour.js:31 fresh"},
{(const void*)w19780, "tour.js:52 news"},
{(const void*)w19784, "tour.js:57 end2"},
{(const void*)w19819, "tour.js:119 reach"},
{(const void*)w19874, "tour.js:263 function"},
{(const void*)w19906, "tour.js:312 function"},
{(const void*)f19909, "tour.js:323 lies3"},
{(const void*)w19948, "hello.js:28 function"},
{(const void*)w20026, "pad.js:52 poll"},
{(const void*)w20169, "story.js:74 tease"},
{(const void*)w20181, "story.js:95 log"},
{(const void*)w20516, "career.js:239 flat10"},
{(const void*)w20599, "career.js:412 function"},
{(const void*)w20764, "career.js:597 function"},
{(const void*)w20794, "career.js:638 home"},
{(const void*)w20910, "career.js:1001 function"},
{(const void*)w20965, "career.js:1026 function"},
{(const void*)w20993, "career.js:1047 function"},
{(const void*)w21140, "shoprudy.js:65 function"},
{(const void*)w21171, "shopmarta.js:1 lifting"},
{(const void*)w21221, "shopmarta.js:45 function"},
{(const void*)w21359, "shopollie.js:109 function"},
{(const void*)w21410, "shopollie.js:181 function"},
{(const void*)w21757, "shopshed.js:114 play"},
{(const void*)w21924, "shoplife.js:45 at"},
{(const void*)w21933, "shoplife.js:48 function"},
{(const void*)w21957, "shoplife.js:57 function"},
{(const void*)w21998, "shopsound.js:21 ctx"},
{(const void*)w22013, "shopsound.js:33 function"},
{(const void*)w22040, "shop.js:14 function"},
{(const void*)w22041, "shop.js:17 constructor"},
{(const void*)w22151, "shopview.js:18 sound"},
{(const void*)w22163, "shopview.js:26 function"},
{(const void*)w22288, "shopfilm.js:37 tick"},
{(const void*)w22320, "firstplaces.js:17 function"},
{(const void*)w22373, "firstplaces.js:118 live"},
{(const void*)w22452, "firstevening.js:97 function"},
{(const void*)w22455, "firstevening.js:111 table"},
{(const void*)w22515, "firstevening.js:186 function"},
{(const void*)f22604, "lastweek.js:51 make6"},
{(const void*)w22731, "weekcard.js:122 back"},
{(const void*)w22741, "weekcard.js:128 back"},
{(const void*)w22782, "weekcard.js:152 function"},
{(const void*)w22798, "weekcard.js:170 live"},
{(const void*)w22824, "weekcard.js:182 function"},
{(const void*)w22974, "storyart.js:100 function"},
{(const void*)w23004, "storyart.js:117 over"},
{(const void*)w23010, "storyart.js:120 function"},
{(const void*)w23035, "storyart.js:132 home"},
{(const void*)w23103, "storyart.js:172 function"},
{(const void*)w23215, "storyart.js:212 function"},
{(const void*)w23229, "storyart.js:217 function"},
{(const void*)w23326, "careerfield.js:10 timeFor"},
{(const void*)w23411, "roadcards.js:57 function"},
{(const void*)w23614, "careerview.js:184 home"},
{(const void*)w23627, "careerview.js:203 way_"},
{(const void*)w23642, "careerview.js:211 function"},
{(const void*)w23843, "main.js:274 handDown"},
{(const void*)w23844, "main.js:274 handUp"},
{(const void*)w23917, "main.js:315 function"},
{(const void*)w23971, "main.js:389 function"},
{(const void*)w24027, "main.js:431 function"},
{(const void*)w24068, "main.js:461 function"},
{(const void*)w24113, "main.js:494 function"},
{(const void*)w24202, "main.js:559 function"},
{(const void*)w24367, "main.js:833 news"},
{(const void*)endOf63, nullptr}};
extern const size_t PLACED63 = sizeof PLACES63 / sizeof(Place);
