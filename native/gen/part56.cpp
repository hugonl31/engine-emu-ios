#include "game.hpp"
// glass 11375
Value f86(Value P15_9311, Value d_9312, Value y02_9313, Value y12_9314, Value f3_9315) { Globals& G = *now_; if (missing(f3_9315)) f3_9315 = Value(1.6); 
(void)({ const Value t939 = P15_9311; ({ const Value t940[] = {d_9312, Value((2.0 * num(f3_9315))), TX(70), Value(1.0)}; invoke(t939, NM(117), SITE(445), t940, uint32_t(4)); }); });
(void)({ const Value t941 = P15_9311; ({ const Value t942[] = {d_9312, y02_9313, y12_9314, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY_455})})}; invoke(t941, NM(127), SITE(446), t942, uint32_t(4)); }); });
return undefined;
}
// next 19412
Value f174() { Globals& G = *now_; 
Value q2_9835 = ({ const Value t2310 = G.queue_618; invoke(t2310, NM(224), SITE(1076), nullptr, uint32_t(0)); });
if (truthy(({ const Value t2313 = q2_9835; !truthy(t2313) ? t2313 : Value(!truthy(({ const Value t2311 = G.kept3_617; ({ const Value t2312[] = {get(q2_9835, NM(221), SITE(1077))}; invoke(t2311, NM(84), SITE(1078), t2312, uint32_t(1)); }); }))); }))) {
(void)({ const Value t2314 = q2_9835; ({ const Value t2315[] = {Value(true)}; invoke(t2314, NM(222), SITE(1079), t2315, uint32_t(1)); }); });
}
if (truthy(lengthOf(G.queue_618, SITE(1080)))) {
(void)({ const Value t2316[] = {G.next_7323, Value(60.0)}; call(global(NM(223), SITE(1081)), undefined, t2316, uint32_t(2)); });
} else {
(void)(G.busy_622 = false);
}
return undefined;
}
Value w174(const Call& c) { (void)c;  return Value(f174()); }
// leg3 19729
Value f189(double n3_10046, Value l_10041, Value hips2_10042, Value J4_10038, Value o_10039) { Globals& G = *now_; 
if (!truthy(n3_10046)) {
(void)({ const Value t2710 = l_10041; ({ const Value t2711[] = {made(SHAPE(22), {TX(203), Value(n3_10046), Value(1.0), hips2_10042})}; invoke(t2710, NM(2), SITE(1245), t2711, uint32_t(1)); }); });
}
(void)({ const Value t2712 = l_10041; ({ const Value t2713[] = {made(SHAPE(23), {TX(203), Value(n3_10046), ({ const Value t2714[] = {element(get(J4_10038, NM(258), SITE(1246)), n3_10046)}; call(G.LEG_639, undefined, t2714, uint32_t(1)); })})}; invoke(t2712, NM(2), SITE(1247), t2713, uint32_t(1)); }); });
if (!truthy(get(o_10039, NM(273), SITE(1248)))) {
(void)({ const Value t2715 = l_10041; ({ const Value t2716[] = {made(SHAPE(23), {TX(204), Value(n3_10046), ({ const Value t2717[] = {element(get(J4_10038, NM(258), SITE(1249)), n3_10046)}; call(G.SHAFT_640, undefined, t2717, uint32_t(1)); })})}; invoke(t2715, NM(2), SITE(1250), t2716, uint32_t(1)); }); });
}
(void)({ const Value t2718 = l_10041; ({ const Value t2719[] = {made(SHAPE(24), {TX(204), Value(n3_10046), Value(1.0), ({ const Value t2720[] = {element(get(J4_10038, NM(258), SITE(1251)), n3_10046)}; call(G.FOOT_641, undefined, t2720, uint32_t(1)); })})}; invoke(t2718, NM(2), SITE(1252), t2719, uint32_t(1)); }); });
return undefined;
}
// function 19930
Value w213(const Call& c) { (void)c;     Value h4_10213 = c[0]; Value v_10214 = c[1]; 
return ((((std::fabs(num(h4_10213)) < 72.0) && less(v_10214, Value((-14.0)), 1)) && less(v_10214, Value(24.0), 0)) ? TX(207) : TX(206));
}
// function 23931
Value w299(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_10723 = c.fn->held_()[0];  Value f3_10768 = c[0]; 
Value P15_10769 = construct(G.Points_601, nullptr, uint32_t(0));
(void)f239(P15_10769, get(f3_10768, NM(314), SITE(2093)), ax2_10723, undefined);
return ({ Obj* t4002 = object(2); copyInto(t4002, f3_10768); t4002->put(NM(210), get(P15_10769, NM(292), SITE(2094))); Value{t4002}; });
}
// faces 38352
Value f451(Value K2_11748, Value n3_11749, Value z_11750, Value i0_11751, Value N8_11752, Value x02_11753, Value dx_11754, Value SP_11755, Value Y_11756, Value o_11757) { Globals& G = *now_; 
const Value t6467 = K2_11748; needObject(t6467); Value c2_11758 = get(t6467, NM(186), SITE(3862)); Value css12_11759 = get(t6467, NM(479), SITE(3863)); Value mixc18_11760 = get(t6467, NM(480), SITE(3864)); Value L5_11761 = get(t6467, NM(207), SITE(3865)); Value world_11762 = get(t6467, NM(515), SITE(3866)); Value tone3_11763 = get(t6467, NM(372), SITE(3867)); Value sd_11764 = ({ Value t6469 = get(world_11762, NM(516), SITE(3868)); add(t6469, ({ const Value t6468 = get(o_11757, NM(221), SITE(3869)); truthy(t6468) ? t6468 : Value(0.0); })); }); double m3_11765 = ({ Value t6470 = get(K2_11748, NM(116), SITE(3870)); (num(t6470) / num(add(z_11750, get(K2_11748, NM(517), SITE(3871))))); }); Value l_11766 = Value(array());
bool any2_11767 = false;
{ double i_11772 = 0.0;
for (; less(Value(i_11772), N8_11752, 0); (i_11772 = (i_11772 + 1.0))) {
{
double X_11773 = (num(add(i0_11751, Value(i_11772))) * num(dx_11754)); Value q2_11774 = ({ const Value t6472 = o_11757; ({ const Value t6473[] = {Value(X_11773), z_11750}; invoke(t6472, NM(87), SITE(3872), t6473, uint32_t(2)); }); }); double d_11775 = (less(q2_11774, Value(0.01), 2) ? 0.0 : ({ double t6477 = ((num(q2_11774) * num(get(o_11757, NM(64), SITE(3873)))) * m3_11765); (t6477 * ({ double t6476 = (0.72 + (0.5 * num(({ const Value t6474[] = {sd_11764, add(Value(1610.0), n3_11749), Value((X_11773 / ((num(z_11750) * 0.09) + 20.0)))}; call(G.noise_269, undefined, t6474, uint32_t(3)); })))); (t6476 + (0.3 * (num(({ const Value t6475[] = {sd_11764, Value(1611.0), add(i0_11751, Value(i_11772))}; call(G.hash_268, undefined, t6475, uint32_t(3)); })) - 0.5))); })); }));
(void)({ const Value t6478 = l_11766; ({ const Value t6479[] = {Value(Jmax(0.0, d_11775))}; invoke(t6478, NM(2), SITE(3874), t6479, uint32_t(1)); }); });
if ((d_11775 > 2.0)) {
(void)(any2_11767 = true);
}
}
} }
if (!any2_11767) {
return undefined;
}
Value base11_11768 = ({ const Value t6480 = L5_11761; ({ const Value t6481[] = {(equal(Value(kindOf(get(o_11757, NM(178), SITE(3877)))), TX(505)) ? ({ const Value t6482 = o_11757; ({ const Value t6483[] = {z_11750}; invoke(t6482, NM(178), SITE(3875), t6483, uint32_t(1)); }); }) : get(o_11757, NM(178), SITE(3876)))}; invoke(t6480, NM(193), SITE(3878), t6481, uint32_t(1)); }); }); Value rock3_11769 = ({ const Value t6484[] = {z_11750, ({ const Value t6485 = K2_11748; ({ const Value t6486[] = {base11_11768, Value(0.3)}; invoke(t6485, NM(512), SITE(3879), t6486, uint32_t(2)); }); })}; call(tone3_11763, undefined, t6484, uint32_t(2)); }); Value sideY_11770 = listed({({ const Value t6487 = global(NM(14), SITE(3880)); ({ Arr* t6488 = array(1); spread(t6488, ({ const Value t6489 = Y_11756; ({ const Value t6490[] = {Value(0.0), N8_11752}; invoke(t6489, NM(237), SITE(3881), t6490, uint32_t(2)); }); })); const Value t6488r = invoke(t6487, NM(134), SITE(3882), t6488->a, uint32_t(t6488->n)); keep(t6488); t6488r; }); }), ({ const Value t6491 = global(NM(14), SITE(3883)); ({ Arr* t6492 = array(1); spread(t6492, ({ const Value t6493 = global(NM(122), SITE(3884)); ({ const Value t6494[] = {l_11766, Value(function(w452, "", 2, {Y_11756}, 2))}; invoke(t6493, NM(123), SITE(3885), t6494, uint32_t(2)); }); })); const Value t6492r = invoke(t6491, NM(130), SITE(3886), t6492->a, uint32_t(t6492->n)); keep(t6492); t6492r; }); })});
double a2_11771 = (-1.0);
{ double i_11778 = 0.0;
for (; less(Value(i_11778), N8_11752, 2); (i_11778 = (i_11778 + 1.0))) {
{
bool on14_11779 = (less(Value(i_11778), N8_11752, 0) && less(element(l_11766, i_11778), Value(1.2), 1));
if ((on14_11779 && (a2_11771 < 0.0))) {
(void)(a2_11771 = i_11778);
}
if ((on14_11779 || (a2_11771 < 0.0))) {
continue;
}
double b_11780 = (i_11778 - 1.0);
if (((b_11780 - a2_11771) > 1.0)) {
{
(void)({ const Value t6496 = c2_11758; invoke(t6496, NM(119), SITE(3887), nullptr, uint32_t(0)); });
{ double e_11783 = a2_11771;
for (; (e_11783 <= b_11780); (e_11783 = (e_11783 + 1.0))) {
(void)({ const Value t6498 = c2_11758; ({ const Value t6499[] = {add(x02_11753, Value((e_11783 * num(SP_11755)))), element(Y_11756, e_11783)}; invoke(t6498, NM(276), SITE(3888), t6499, uint32_t(2)); }); });
} }
{ double e_11784 = b_11780;
for (; ({ double t6501 = e_11784; (t6501 >= a2_11771); }); (e_11784 = (e_11784 - 1.0))) {
(void)({ const Value t6502 = c2_11758; ({ const Value t6503[] = {add(x02_11753, Value((e_11784 * num(SP_11755)))), ({ Value t6504 = element(Y_11756, e_11784); add(t6504, element(l_11766, e_11784)); })}; invoke(t6502, NM(276), SITE(3889), t6503, uint32_t(2)); }); });
} }
(void)({ const Value t6505 = c2_11758; invoke(t6505, NM(277), SITE(3890), nullptr, uint32_t(0)); });
Value g_11781 = ({ const Value t6506 = c2_11758; ({ const Value t6507[] = {Value(0.0), element(sideY_11770, 0.0), Value(0.0), element(sideY_11770, 1.0)}; invoke(t6506, NM(301), SITE(3891), t6507, uint32_t(4)); }); });
(void)({ const Value t6508 = g_11781; ({ const Value t6509[] = {Value(0.0), ({ const Value t6510[] = {({ const Value t6511[] = {rock3_11769, (less(get(L5_11761, NM(502), SITE(3893)), Value(0.3), 1) ? ({ const Value t6512 = L5_11761; ({ const Value t6513[] = {base11_11768}; invoke(t6512, NM(66), SITE(3892), t6513, uint32_t(1)); }); }) : rock3_11769), Value((0.35 * num(get(L5_11761, NM(513), SITE(3894)))))}; call(mixc18_11760, undefined, t6511, uint32_t(3)); })}; call(css12_11759, undefined, t6510, uint32_t(1)); })}; invoke(t6508, NM(45), SITE(3895), t6509, uint32_t(2)); }); });
(void)({ const Value t6514 = g_11781; ({ const Value t6515[] = {Value(1.0), ({ const Value t6516[] = {({ const Value t6517[] = {rock3_11769, get(L5_11761, NM(104), SITE(3896)), Value(0.22)}; call(mixc18_11760, undefined, t6517, uint32_t(3)); })}; call(css12_11759, undefined, t6516, uint32_t(1)); })}; invoke(t6514, NM(45), SITE(3897), t6515, uint32_t(2)); }); });
(void)({ const Value t6518 = g_11781; set(c2_11758, NM(27), t6518, SITE(3898)); t6518; });
(void)({ const Value t6519 = c2_11758; invoke(t6519, NM(204), SITE(3899), nullptr, uint32_t(0)); });
if (truthy(get(o_11757, NM(518), SITE(3900)))) {
{
(void)({ const Value t6520 = c2_11758; invoke(t6520, NM(35), SITE(3901), nullptr, uint32_t(0)); });
(void)({ const Value t6521 = c2_11758; invoke(t6521, NM(121), SITE(3902), nullptr, uint32_t(0)); });
{ double q2_11785 = 1.0;
for (; ({ double t6523 = q2_11785; less(Value(t6523), get(o_11757, NM(518), SITE(3903)), 0); }); (q2_11785 = (q2_11785 + 1.0))) {
{
double up6_11786 = (({ double t6525 = ({ double t6524 = q2_11785; (t6524 / num(get(o_11757, NM(518), SITE(3904)))); }); (t6525 * num(get(o_11757, NM(64), SITE(3905)))); }) * m3_11765); Value tint4_11787 = ({ const Value t6529 = ({ const Value t6528 = get(o_11757, NM(168), SITE(3906)); !truthy(t6528) ? t6528 : ({ Value t6527 = get(o_11757, NM(168), SITE(3907)); element(t6527, ({ double t6526 = q2_11785; Jmod(t6526, num(lengthOf(get(o_11757, NM(168), SITE(3908)), SITE(3909)))); })); }); }); truthy(t6529) ? t6529 : null; });
(void)({ const Value t6530 = c2_11758; invoke(t6530, NM(119), SITE(3910), nullptr, uint32_t(0)); });
{ double e_11788 = a2_11771;
for (; (e_11788 <= b_11780); (e_11788 = (e_11788 + 1.0))) {
(void)({ const Value t6532 = c2_11758; ({ const Value t6533[] = {add(x02_11753, Value((e_11788 * num(SP_11755)))), ({ Value t6535 = add(element(Y_11756, e_11788), Value(up6_11786)); add(t6535, Value((1.6 * num(({ const Value t6534[] = {sd_11764, Value((1612.0 + q2_11785)), Value((num(add(i0_11751, Value(e_11788))) / 5.0))}; call(G.noise_269, undefined, t6534, uint32_t(3)); }))))); })}; invoke(t6532, NM(276), SITE(3911), t6533, uint32_t(2)); }); });
} }
if (truthy(tint4_11787)) {
{
double th2_11789 = (({ double t6536 = (num(get(o_11757, NM(64), SITE(3912))) * m3_11765); (t6536 / num(get(o_11757, NM(518), SITE(3913)))); }) * 0.8);
{ double e_11790 = b_11780;
for (; ({ double t6538 = e_11790; (t6538 >= a2_11771); }); (e_11790 = (e_11790 - 1.0))) {
(void)({ const Value t6539 = c2_11758; ({ const Value t6540[] = {add(x02_11753, Value((e_11790 * num(SP_11755)))), add(add(element(Y_11756, e_11790), Value(up6_11786)), Value(th2_11789))}; invoke(t6539, NM(276), SITE(3914), t6540, uint32_t(2)); }); });
} }
(void)({ const Value t6547 = ({ const Value t6541[] = {({ const Value t6542[] = {z_11750, ({ const Value t6543 = K2_11748; ({ const Value t6544[] = {({ const Value t6545 = L5_11761; ({ const Value t6546[] = {tint4_11787}; invoke(t6545, NM(193), SITE(3915), t6546, uint32_t(1)); }); }), Value(0.3)}; invoke(t6543, NM(512), SITE(3916), t6544, uint32_t(2)); }); })}; call(tone3_11763, undefined, t6542, uint32_t(2)); }), Value(0.8)}; call(css12_11759, undefined, t6541, uint32_t(2)); }); set(c2_11758, NM(27), t6547, SITE(3917)); t6547; });
(void)({ const Value t6548 = c2_11758; invoke(t6548, NM(204), SITE(3918), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t6553 = ({ const Value t6549[] = {({ const Value t6550[] = {rock3_11769, G.BLACK3_1032, Value(0.5)}; call(mixc18_11760, undefined, t6550, uint32_t(3)); }), Value((0.28 * (1.0 - num(({ const Value t6551 = K2_11748; ({ const Value t6552[] = {z_11750}; invoke(t6551, NM(519), SITE(3919), t6552, uint32_t(1)); }); })))))}; call(css12_11759, undefined, t6549, uint32_t(2)); }); set(c2_11758, NM(289), t6553, SITE(3920)); t6553; });
(void)({ const double t6554 = 0.8; set(c2_11758, NM(290), Value(t6554), SITE(3921)); t6554; });
(void)({ const Value t6555 = c2_11758; invoke(t6555, NM(291), SITE(3922), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t6556 = c2_11758; invoke(t6556, NM(40), SITE(3923), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6557 = c2_11758; invoke(t6557, NM(119), SITE(3924), nullptr, uint32_t(0)); });
double G23_11782 = Jmax(1.0, Jround((num(({ const Value t6558 = get(o_11757, NM(520), SITE(3925)); truthy(t6558) ? t6558 : Value(14.0); })) / num(dx_11754))));
{ double e_11791 = (a2_11771 + 1.0);
for (; (e_11791 < b_11780); (e_11791 = (e_11791 + 1.0))) {
if (((Jmod(num(add(i0_11751, Value(e_11791))), G23_11782) == 0.0) || less(({ const Value t6560[] = {sd_11764, Value(1613.0), add(i0_11751, Value(e_11791))}; call(G.hash_268, undefined, t6560, uint32_t(3)); }), Value(0.16), 0))) {
{
Value h4_11792 = ({ const Value t6561[] = {sd_11764, Value(1614.0), add(i0_11751, Value(e_11791))}; call(G.hash_268, undefined, t6561, uint32_t(3)); }); Value x_11793 = ({ Value t6562 = add(x02_11753, Value((e_11791 * num(SP_11755)))); add(t6562, Value(((num(h4_11792) - 0.5) * num(SP_11755)))); });
(void)({ const Value t6563 = c2_11758; ({ const Value t6564[] = {x_11793, ({ Value t6565 = element(Y_11756, e_11791); add(t6565, Value((num(element(l_11766, e_11791)) * 0.06))); })}; invoke(t6563, NM(326), SITE(3926), t6564, uint32_t(2)); }); });
(void)({ const Value t6566 = c2_11758; ({ const Value t6567[] = {add(x_11793, Value(((num(({ const Value t6568[] = {sd_11764, Value(1615.0), add(i0_11751, Value(e_11791))}; call(G.hash_268, undefined, t6568, uint32_t(3)); })) - 0.5) * 2.4))), ({ Value t6570 = element(Y_11756, e_11791); add(t6570, Value(({ Value t6569 = element(l_11766, e_11791); (num(t6569) * (0.45 + (0.5 * num(h4_11792)))); }))); })}; invoke(t6566, NM(276), SITE(3927), t6567, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t6576 = ({ const Value t6571[] = {({ const Value t6572[] = {rock3_11769, G.BLACK3_1032, Value(0.6)}; call(mixc18_11760, undefined, t6572, uint32_t(3)); }), Value(({ double t6575 = (0.42 * (1.0 - num(({ const Value t6573 = K2_11748; ({ const Value t6574[] = {z_11750}; invoke(t6573, NM(519), SITE(3928), t6574, uint32_t(1)); }); })))); (t6575 * (0.4 + (0.6 * num(get(L5_11761, NM(502), SITE(3929)))))); }))}; call(css12_11759, undefined, t6571, uint32_t(2)); }); set(c2_11758, NM(289), t6576, SITE(3930)); t6576; });
(void)({ const double t6577 = (less(z_11750, Value(1000.0), 0) ? 1.0 : 0.8); set(c2_11758, NM(290), Value(t6577), SITE(3931)); t6577; });
(void)({ const Value t6578 = c2_11758; invoke(t6578, NM(291), SITE(3932), nullptr, uint32_t(0)); });
(void)({ const Value t6579 = c2_11758; invoke(t6579, NM(119), SITE(3933), nullptr, uint32_t(0)); });
{ double e_11794 = (a2_11771 + 1.0);
for (; (e_11794 < b_11780); (e_11794 = (e_11794 + 1.0))) {
if ((less(({ const Value t6581[] = {sd_11764, Value(1616.0), add(i0_11751, Value(e_11794))}; call(G.hash_268, undefined, t6581, uint32_t(3)); }), Value(0.3), 0) && less(element(l_11766, e_11794), Value(5.0), 1))) {
{
Value x_11795 = add(x02_11753, Value((e_11794 * num(SP_11755)))); double w_11796 = (num(SP_11755) * (1.0 + (2.0 * num(({ const Value t6582[] = {sd_11764, Value(1617.0), add(i0_11751, Value(e_11794))}; call(G.hash_268, undefined, t6582, uint32_t(3)); })))));
(void)({ const Value t6583 = c2_11758; ({ const Value t6584[] = {x_11795, add(element(Y_11756, e_11794), Value(1.0))}; invoke(t6583, NM(326), SITE(3934), t6584, uint32_t(2)); }); });
(void)({ const Value t6585 = c2_11758; ({ const Value t6586[] = {add(x_11795, Value((w_11796 * 0.8))), add(element(Y_11756, Jmin(b_11780, (e_11794 + 1.0))), Value(1.0))}; invoke(t6585, NM(276), SITE(3935), t6586, uint32_t(2)); }); });
(void)({ const Value t6587 = c2_11758; ({ const Value t6588[] = {add(x_11795, Value((w_11796 * 0.6))), ({ Value t6589 = element(Y_11756, e_11794); add(t6589, Value((num(element(l_11766, e_11794)) * 0.8))); })}; invoke(t6587, NM(276), SITE(3936), t6588, uint32_t(2)); }); });
(void)({ const Value t6590 = c2_11758; ({ const Value t6591[] = {add(x_11795, Value((w_11796 * 0.1))), ({ Value t6592 = element(Y_11756, e_11794); add(t6592, Value((num(element(l_11766, e_11794)) * 0.9))); })}; invoke(t6590, NM(276), SITE(3937), t6591, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t6597 = ({ const Value t6593[] = {G.BLACK3_1032, Value(({ double t6596 = (0.14 * (1.0 - num(({ const Value t6594 = K2_11748; ({ const Value t6595[] = {z_11750}; invoke(t6594, NM(519), SITE(3938), t6595, uint32_t(1)); }); })))); (t6596 * (0.3 + (0.7 * num(get(L5_11761, NM(502), SITE(3939)))))); }))}; call(css12_11759, undefined, t6593, uint32_t(2)); }); set(c2_11758, NM(27), t6597, SITE(3940)); t6597; });
(void)({ const Value t6598 = c2_11758; invoke(t6598, NM(204), SITE(3941), nullptr, uint32_t(0)); });
}
}
(void)(a2_11771 = (-1.0));
}
} }
return undefined;
}
// lit2 38762
Value f461(Value ctx_11871, Value L5_11872) { Globals& G = *now_; 
if ((!truthy(G.P2_1043) || (!equal(get(ctx_11871, NM(537), SITE(4065)), Value(true)) && !instanceOf(ctx_11871, global(NM(538), SITE(4066)))))) {
return undefined;
}
if (truthy(G.c_1045)) {
(void)f463();
}
(void)(G.c_1045 = ctx_11871);
(void)(G.kx_1053 = (G.ky_1054 = Value(1.0)));
(void)({ const double t6756 = 0.0; set(G.stack2_1055, NM(82), Value(t6756), SITE(4067)); t6756; });
(void)(G.x0_1046 = (G.y0_1047 = Value(1000000000.0)));
(void)(G.x1_1048 = (G.y1_1049 = Value((-1000000000.0))));
(void)(G.off_1051 = num((G.n_1052 = Value(0.0))));
Value q2_11873 = ({ const Value t6759 = ({ const Value t6757 = get(L5_11872, NM(189), SITE(4068)); ({ const Value t6758[] = {Value(function(w462, "", 1, {}, 2))}; invoke(t6757, NM(16), SITE(4069), t6758, uint32_t(1)); }); }); ({ const Value t6760[] = {TX(1)}; invoke(t6759, NM(17), SITE(4070), t6760, uint32_t(1)); }); }); double l_11874 = ({ const double t6762 = ({ Value t6761 = get(L5_11872, NM(7), SITE(4071)); Jhypot(num(t6761), num(get(L5_11872, NM(8), SITE(4072)))); }); truthy(t6762) ? t6762 : 1.0; });
(void)(G.S10_1050 = made(SHAPE(61), {Value((num(get(L5_11872, NM(7), SITE(4073))) / l_11874)), Value((num(get(L5_11872, NM(8), SITE(4074))) / l_11874)), get(L5_11872, NM(62), SITE(4075)), Value((less(get(L5_11872, NM(65), SITE(4076)), Value(0.25), 1) ? 150.0 : 256.0)), glue({TX(218), q2_11873, TX(1), ({ const Value t6763 = get(L5_11872, NM(60), SITE(4077)); ({ const Value t6764[] = {Value(3.0)}; invoke(t6763, NM(437), SITE(4078), t6764, uint32_t(1)); }); }), TX(22)}), glue({TX(218), q2_11873, TX(1), ({ const Value t6765 = Value((num(get(L5_11872, NM(60), SITE(4079))) * 0.25)); ({ const Value t6766[] = {Value(3.0)}; invoke(t6765, NM(437), SITE(4080), t6766, uint32_t(1)); }); }), TX(22)}), TX(506), glue({TX(507), ({ const Value t6767 = get(L5_11872, NM(239), SITE(4081)); ({ const Value t6768[] = {Value(3.0)}; invoke(t6767, NM(437), SITE(4082), t6768, uint32_t(1)); }); }), TX(22)})}));
if (equal(get(ctx_11871, NM(537), SITE(4083)), Value(true))) {
{
(void)({ const Value t6769 = global(NM(539), SITE(4084)); ({ const Value t6770[] = {ctx_11871, get(G.S10_1050, NM(7), SITE(4085)), get(G.S10_1050, NM(8), SITE(4086)), get(G.S10_1050, NM(62), SITE(4087)), get(G.S10_1050, NM(470), SITE(4088)), get(G.S10_1050, NM(533), SITE(4089)), get(G.S10_1050, NM(534), SITE(4090)), get(G.S10_1050, NM(535), SITE(4091)), get(G.S10_1050, NM(536), SITE(4092))}; invoke(t6769, NM(220), SITE(4093), t6770, uint32_t(9)); }); });
return undefined;
}
}
for (Walk t6771(G.NAMES2_1044); t6771.next();) { Value k_11876 = t6771.now();
(void)({ const Value t6772 = element(G.OWN_1075, k_11876); put(ctx_11871, k_11876, t6772); t6772; });
}
return undefined;
}
// modern 40437
Value f520(Value P15_12410, double a2_12411, double w_12412, double h4_12413, double i_12414, Value m3_12415, Value shops_12416) { 
Value q2_12418 = ({ Value t7759 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(208.0), Value(186.0), Value(156.0)}), listed({Value(186.0), Value(192.0), Value(188.0)}), listed({Value(222.0), Value(214.0), Value(200.0)})}); element(t7759, double(i32((num(f521(1.0, i_12414)) * 5.0)) | i32(0.0))); }); double g_12419 = (truthy(shops_12416) ? 3.8 : 1.0); double fl_12420 = Jmax(1.0, std::floor(((h4_12413 - g_12419) / 2.72))); double up6_12421 = (((h4_12413 - g_12419) - 0.3) / fl_12420); double n3_12422 = Jmax(2.0, Jround((w_12412 / 2.6)));
(void)({ const Value t7760 = P15_12410; ({ const Value t7761[] = {Value(a2_12411), Value((-1.0)), Value(w_12412), Value((h4_12413 + 1.0)), q2_12418}; invoke(t7760, NM(488), SITE(4718), t7761, uint32_t(5)); }); });
(void)({ const Value t7762 = P15_12410; ({ const Value t7763[] = {Value((a2_12411 - 0.3)), Value(h4_12413), Value((w_12412 + 0.6)), Value(0.4), listed({Value(148.0), Value(146.0), Value(140.0)})}; invoke(t7762, NM(488), SITE(4719), t7763, uint32_t(5)); }); });
if (less(f521(2.0, i_12414), Value(0.4), 0)) {
(void)({ const Value t7764 = P15_12410; ({ const Value t7765[] = {Value((a2_12411 + (w_12412 * 0.2))), Value((h4_12413 + 0.4)), Value((w_12412 * 0.6)), Value(2.4), listed({Value(190.0), Value(186.0), Value(176.0)})}; invoke(t7764, NM(488), SITE(4720), t7765, uint32_t(5)); }); });
}
if ((less(m3_12415, Value(3.0), 1) && less(f521(3.0, i_12414), Value(0.5), 0))) {
(void)({ const Value t7766 = P15_12410; ({ const Value t7767[] = {Value((a2_12411 + (w_12412 * 0.42))), Value(g_12419), Value((w_12412 * 0.16)), Value((h4_12413 - g_12419)), ({ const Value t7768 = q2_12418; ({ const Value t7769[] = {Value(function(w522, "", 1, {}, 2))}; invoke(t7768, NM(16), SITE(4721), t7769, uint32_t(1)); }); }), Value(false)}; invoke(t7766, NM(488), SITE(4722), t7767, uint32_t(6)); }); });
}
(void)({ const Value t7770 = P15_12410; ({ const Value t7771[] = {Value((a2_12411 + 0.7)), Value((g_12419 + 0.7)), Value(n3_12422), Value(fl_12420), Value(((w_12412 - 1.0) / n3_12422)), Value(up6_12421), Value(1.5), Value(1.5), Value(((i_12414 * 3.0) + 5.0)), (less(m3_12415, Value(3.0), 1) ? made(SHAPE(67), {listed({Value(232.0), Value(230.0), Value(222.0)})}) : Value(object()))}; invoke(t7770, NM(495), SITE(4723), t7771, uint32_t(10)); }); });
if ((less(m3_12415, Value(3.0), 1) && less(f521(4.0, i_12414), Value(0.45), 0))) {
{ double f3_12425 = 0.0;
for (; (f3_12425 < fl_12420); (f3_12425 = (f3_12425 + 1.0))) {
(void)({ const Value t7773 = P15_12410; ({ const Value t7774[] = {Value((a2_12411 + 0.4)), Value(((g_12419 + 0.35) + (f3_12425 * up6_12421))), Value((((w_12412 - 1.0) / n3_12422) + 2.1)), Value(0.95), ({ Value t7775 = listed({listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(196.0), Value(120.0), Value(90.0)}), listed({Value(206.0), Value(178.0), Value(96.0)})}); element(t7775, double(i32((num(f521(5.0, i_12414)) * 3.0)) | i32(0.0))); })}; invoke(t7773, NM(488), SITE(4724), t7774, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 43550
Value w565(const Call& c) { Globals& G = *now_; (void)c;   const double up6_12794 = num(c.fn->held_()[0]);  Value v_12797 = c[0]; Value i_12798 = c[1]; 
return Value((((num(v_12797) * num(element(G.LAMP_1302, i_12798))) / 255.0) * up6_12794));
}
// box11 43638
Value f572(double x_12859, double y_12860, double u_12861, double v_12862, Value q2_12863, double up6_12864, Value P15_12841, Value a2_12842, double b_12843, Value K2_12840, Value L5_12848, Value on14_12847) { 
return ({ const Value t8892 = P15_12841; ({ const Value t8893[] = {add(a2_12842, Value(x_12859)), Value((b_12843 + y_12860)), Value(u_12861), Value(v_12862), f569(q2_12863, up6_12864, K2_12840, L5_12848, on14_12847), Value(false)}; invoke(t8892, NM(488), SITE(5426), t8893, uint32_t(6)); }); });
}
// placeName 47602
Value f698(Value r4_13591, Value type_13592, Box* NAMES14_13158) { 
return (truthy(({ Value t10307; t10307 = ({ const Value t10308 = get(NAMES14_13158->v, NM(736), SITE(6333)); if (t10308.none()) goto L10306; element(t10308, type_13592); }); L10306: t10307; })) ? ({ Value t10298 = add(({ const Value t10294 = r4_13591; ({ const Value t10295[] = {element(element(get(NAMES14_13158->v, NM(736), SITE(6323)), type_13592), 0.0)}; invoke(t10294, NM(267), SITE(6324), t10295, uint32_t(1)); }); }), TX(67)); add(t10298, ({ const Value t10296 = r4_13591; ({ const Value t10297[] = {element(element(get(NAMES14_13158->v, NM(736), SITE(6325)), type_13592), 1.0)}; invoke(t10296, NM(267), SITE(6326), t10297, uint32_t(1)); }); })); }) : ({ Value t10305 = ({ const Value t10299 = r4_13591; ({ const Value t10300[] = {get(NAMES14_13158->v, NM(60), SITE(6327))}; invoke(t10299, NM(267), SITE(6328), t10300, uint32_t(1)); }); }); add(t10305, ({ const Value t10301 = r4_13591; ({ const Value t10302[] = {({ const Value t10304 = element(get(NAMES14_13158->v, NM(129), SITE(6329)), type_13592); truthy(t10304) ? t10304 : ({ Value t10303 = get(NAMES14_13158->v, NM(129), SITE(6330)); element(t10303, get(NAMES14_13158->v, NM(690), SITE(6331))); }); })}; invoke(t10301, NM(267), SITE(6332), t10302, uint32_t(1)); }); })); }));
}
// drawn2 47641
Value f727(Value j_13654, Value key7_13655, Box* seed2_13153, Box* REG_13156, Box* journeys9_13163, Box* JOURNEYS_13157) { Globals& G = *now_; 
if (truthy(({ const Value t10396 = ({ const Value t10393 = G.ONE_986; ({ const Value t10394[] = {key7_13655}; invoke(t10393, NM(84), SITE(6395), t10394, uint32_t(1)); }); }); !truthy(t10396) ? t10396 : Value(Jmod((Jmod(num(add(j_13654, Value(std::floor((num(({ const Value t10395[] = {seed2_13153->v, Value(61.0), f721(key7_13655)}; call(G.hash_268, undefined, t10395, uint32_t(3)); })) * 3.0))))), 3.0) + 3.0), 3.0)); }))) {
return null;
}
Value l_13656 = f724(j_13654, key7_13655, REG_13156, journeys9_13163, JOURNEYS_13157, seed2_13153);
return (truthy(lengthOf(l_13656, SITE(6397))) ? element(l_13656, std::floor(({ Value t10398 = ({ const Value t10397[] = {seed2_13153->v, Value(62.0), j_13654, f721(key7_13655)}; call(G.hash_268, undefined, t10397, uint32_t(4)); }); (num(t10398) * num(lengthOf(l_13656, SITE(6396)))); }))) : null);
}
// function 48154
Value w762(const Call& c) { (void)c;     Value R6_13775 = c[0]; 
return get(R6_13775, NM(505), SITE(6546));
}
// step5 48202
Value f764(Value s2_13780, Value t_13781, Value at19_13214, Box* find2_13194, Box* sky3_13209, Box* windAt_13212, Box* land3_13155, Box* self2_13220, Box* here3_13193, Box* seed2_13153, Box* of4_13208, Box* day0_13161, Box* journeys9_13163, Box* JOURNEYS_13157, Box* N8_13171, Box* chapters_13165, Box* build9_13189, Box* blend4_13198, Box* REG_13156, Box* EDGE8_13197) { if (missing(t_13781)) t_13781 = Value(12.0); 
Value a2_13782 = f692(s2_13780, t_13781, find2_13194, sky3_13209, windAt_13212, land3_13155, self2_13220, here3_13193, seed2_13153, of4_13208, day0_13161, journeys9_13163, JOURNEYS_13157, N8_13171, chapters_13165, build9_13189, blend4_13198, REG_13156, EDGE8_13197);
return listed({get(a2_13782, NM(648), SITE(6551)), get(a2_13782, NM(42), SITE(6552)), get(a2_13782, NM(608), SITE(6553)), ({ const Value t10569 = get(a2_13782, NM(744), SITE(6554)); !t10569.none() ? t10569 : get(a2_13782, NM(729), SITE(6555)); }), get(a2_13782, NM(505), SITE(6556))});
}
Value w764(const Call& c) { (void)c; const Value at19_13214 = c.fn->held_()[0]; Box* find2_13194 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* sky3_13209 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* windAt_13212 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land3_13155 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* self2_13220 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_13193 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_13153 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* of4_13208 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* day0_13161 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* journeys9_13163 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* JOURNEYS_13157 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* N8_13171 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* chapters_13165 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* build9_13189 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* blend4_13198 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* REG_13156 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* EDGE8_13197 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f764(c[0], c[1], at19_13214, find2_13194, sky3_13209, windAt_13212, land3_13155, self2_13220, here3_13193, seed2_13153, of4_13208, day0_13161, journeys9_13163, JOURNEYS_13157, N8_13171, chapters_13165, build9_13189, blend4_13198, REG_13156, EDGE8_13197)); }
// box11 51130
Value f901(Value x02_14833, Value x12_14834, double y02_14835, double y12_14836, Value col_14837, double A3_14838, Value al_14821, Value c2_14818, Value T6_14823) { if (missing(A3_14838)) A3_14838 = 1.0; 
(void)({ const double t12331 = (num(al_14821) * A3_14838); set(c2_14818, NM(30), Value(t12331), SITE(7950)); t12331; });
(void)({ const Value t12333 = ({ const Value t12332[] = {col_14837}; call(T6_14823, undefined, t12332, uint32_t(1)); }); set(c2_14818, NM(27), t12333, SITE(7951)); t12333; });
(void)({ const Value t12334 = c2_14818; ({ const Value t12335[] = {x02_14833, Value(y02_14835), Value((num(x12_14834) - num(x02_14833))), Value((y12_14836 - y02_14835))}; invoke(t12334, NM(46), SITE(7952), t12335, uint32_t(4)); }); });
return undefined;
}
// head2 57947
Value f989(Value K2_15557, Value o_15558, double R6_15559, Value skin4_15560, Value tint4_15561) { Globals& G = *now_; 
const Value t13977 = K2_15557; needObject(t13977); Value c2_15562 = get(t13977, NM(186), SITE(9119)); Value w_15563 = get(t13977, NM(4), SITE(9120)); Value line10_15564 = get(t13977, NM(49), SITE(9121)); Value disc2_15565 = get(t13977, NM(349), SITE(9122)); Value area6_15566 = get(t13977, NM(487), SITE(9123)); Value hair_15567 = ({ const Value t13979 = ({ const Value t13978 = get(o_15558, NM(169), SITE(9124)); truthy(t13978) ? t13978 : tint4_15561; }); ({ const Value t13980[] = {({ const Value t13981 = get(o_15558, NM(283), SITE(9125)); truthy(t13981) ? t13981 : TX(653); })}; call(t13979, undefined, t13980, uint32_t(1)); }); }); Value hc_15568 = ({ const Value t13982[] = {({ const Value t13983 = get(o_15558, NM(597), SITE(9126)); truthy(t13983) ? t13983 : TX(780); })}; call(tint4_15561, undefined, t13982, uint32_t(1)); });
if (truthy(get(o_15558, NM(282), SITE(9127)))) {
{
(void)({ const Value t13984 = hair_15567; set(c2_15562, NM(27), t13984, SITE(9128)); t13984; });
(void)({ const Value t13985 = c2_15562; invoke(t13985, NM(119), SITE(9129), nullptr, uint32_t(0)); });
(void)({ const Value t13986 = c2_15562; ({ const Value t13987[] = {Value(((-R6_15559) * 0.55)), Value(((-R6_15559) * 0.75)), Value((R6_15559 * 0.62)), Value((R6_15559 * 1.5)), Value(0.0), Value(0.0), Value(G.TAU16_1931)}; invoke(t13986, NM(324), SITE(9130), t13987, uint32_t(7)); }); });
(void)({ const Value t13988 = c2_15562; invoke(t13988, NM(204), SITE(9131), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15558, NM(394), SITE(9132)))) {
{
(void)({ const Value t13989 = hair_15567; set(c2_15562, NM(289), t13989, SITE(9133)); t13989; });
(void)({ const double t13990 = (R6_15559 * 0.5); set(c2_15562, NM(290), Value(t13990), SITE(9134)); t13990; });
(void)({ const Value t13991 = c2_15562; invoke(t13991, NM(119), SITE(9135), nullptr, uint32_t(0)); });
(void)({ const Value t13992 = c2_15562; ({ const Value t13993[] = {Value(((-R6_15559) * 0.8)), Value((R6_15559 * 0.3))}; invoke(t13992, NM(326), SITE(9136), t13993, uint32_t(2)); }); });
(void)({ const Value t13994 = c2_15562; ({ const Value t13995[] = {Value(((-R6_15559) * 1.9)), Value(0.0), Value(((-R6_15559) * 1.5)), Value(((-R6_15559) * 1.2))}; invoke(t13994, NM(327), SITE(9137), t13995, uint32_t(4)); }); });
(void)({ const Value t13996 = c2_15562; invoke(t13996, NM(291), SITE(9138), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15558, NM(793), SITE(9139)))) {
{
(void)({ const Value t13997 = hair_15567; set(c2_15562, NM(27), t13997, SITE(9140)); t13997; });
(void)({ const Value t13998 = c2_15562; invoke(t13998, NM(119), SITE(9141), nullptr, uint32_t(0)); });
(void)({ const Value t13999 = c2_15562; ({ const Value t14000[] = {Value(((-R6_15559) * 0.5)), Value(((-R6_15559) * 0.32)), Value((R6_15559 * 0.66)), Value((R6_15559 * 0.98)), Value(0.0), Value(0.0), Value(G.TAU16_1931)}; invoke(t13999, NM(324), SITE(9142), t14000, uint32_t(7)); }); });
(void)({ const Value t14001 = c2_15562; invoke(t14001, NM(204), SITE(9143), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15558, NM(794), SITE(9144)))) {
(void)({ const Value t14002[] = {Value(((-R6_15559) * 0.9)), Value((R6_15559 * 0.7)), Value((R6_15559 * 0.5)), hair_15567, Value(false)}; call(disc2_15565, undefined, t14002, uint32_t(5)); });
}
bool near14_15569 = less(w_15563, Value((1.0 / G.NEAR4_1950)), 0); bool open11_15570 = (((!truthy(get(o_15558, NM(912), SITE(9145))) && !truthy(get(o_15558, NM(913), SITE(9146)))) && !truthy(get(o_15558, NM(914), SITE(9147)))) && !truthy(get(o_15558, NM(915), SITE(9148))));
if ((near14_15569 && open11_15570)) {
{
(void)({ const Value t14003 = c2_15562; invoke(t14003, NM(119), SITE(9149), nullptr, uint32_t(0)); });
(void)({ const Value t14004 = c2_15562; ({ const Value t14005[] = {Value((R6_15559 * 0.9)), Value((R6_15559 * 0.12))}; invoke(t14004, NM(326), SITE(9150), t14005, uint32_t(2)); }); });
(void)({ const Value t14006 = c2_15562; ({ const Value t14007[] = {Value((R6_15559 * 1.12)), Value(((-R6_15559) * 0.1)), Value((R6_15559 * 1.17)), Value(((-R6_15559) * 0.24))}; invoke(t14006, NM(327), SITE(9151), t14007, uint32_t(4)); }); });
(void)({ const Value t14008 = c2_15562; ({ const Value t14009[] = {Value((R6_15559 * 1.1)), Value(((-R6_15559) * 0.36)), Value((R6_15559 * 0.9)), Value(((-R6_15559) * 0.34))}; invoke(t14008, NM(327), SITE(9152), t14009, uint32_t(4)); }); });
(void)({ const Value t14010 = skin4_15560; set(c2_15562, NM(27), t14010, SITE(9153)); t14010; });
(void)({ const Value t14011 = c2_15562; invoke(t14011, NM(204), SITE(9154), nullptr, uint32_t(0)); });
(void)({ const Value t14012 = line10_15564; set(c2_15562, NM(289), t14012, SITE(9155)); t14012; });
(void)({ const double t14013 = (0.8 * num(w_15563)); set(c2_15562, NM(290), Value(t14013), SITE(9156)); t14013; });
(void)({ const Value t14014 = c2_15562; invoke(t14014, NM(291), SITE(9157), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t14015[] = {Value(0.0), Value(0.0), Value(R6_15559), skin4_15560}; call(disc2_15565, undefined, t14015, uint32_t(4)); });
if ((near14_15569 && open11_15570)) {
{
(void)({ const Value t14016 = c2_15562; invoke(t14016, NM(119), SITE(9158), nullptr, uint32_t(0)); });
(void)({ const Value t14017 = c2_15562; ({ const Value t14018[] = {Value((R6_15559 * 0.92)), Value((R6_15559 * 0.02))}; invoke(t14017, NM(326), SITE(9159), t14018, uint32_t(2)); }); });
(void)({ const Value t14019 = c2_15562; ({ const Value t14020[] = {Value((R6_15559 * 0.92)), Value(((-R6_15559) * 0.3))}; invoke(t14019, NM(276), SITE(9160), t14020, uint32_t(2)); }); });
(void)({ const Value t14021 = skin4_15560; set(c2_15562, NM(289), t14021, SITE(9161)); t14021; });
(void)({ const double t14022 = (R6_15559 * 0.16); set(c2_15562, NM(290), Value(t14022), SITE(9162)); t14022; });
(void)({ const Value t14023 = c2_15562; invoke(t14023, NM(291), SITE(9163), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_15558, NM(916), SITE(9164)))) {
{
(void)({ const Value t14024 = hair_15567; set(c2_15562, NM(27), t14024, SITE(9165)); t14024; });
(void)({ const Value t14025 = c2_15562; invoke(t14025, NM(119), SITE(9166), nullptr, uint32_t(0)); });
(void)({ const Value t14026 = c2_15562; ({ const Value t14027[] = {Value((-0.01)), Value(0.01), Value((R6_15559 * 1.07)), Value(0.35), ({ Value t14031 = G.PI3_1937; add(t14031, Value((truthy(({ const Value t14030 = ({ const Value t14029 = ({ const Value t14028 = get(o_15558, NM(282), SITE(9167)); truthy(t14028) ? t14028 : get(o_15558, NM(794), SITE(9168)); }); truthy(t14029) ? t14029 : get(o_15558, NM(394), SITE(9169)); }); truthy(t14030) ? t14030 : get(o_15558, NM(793), SITE(9170)); })) ? 0.75 : 0.55))); })}; invoke(t14026, NM(275), SITE(9171), t14027, uint32_t(5)); }); });
(void)({ const Value t14032 = c2_15562; invoke(t14032, NM(204), SITE(9172), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t14033 = hair_15567; set(c2_15562, NM(289), t14033, SITE(9173)); t14033; });
(void)({ const double t14034 = (R6_15559 * 0.3); set(c2_15562, NM(290), Value(t14034), SITE(9174)); t14034; });
(void)({ const Value t14035 = c2_15562; invoke(t14035, NM(119), SITE(9175), nullptr, uint32_t(0)); });
(void)({ const Value t14036 = c2_15562; ({ const Value t14037[] = {Value(0.0), Value(0.0), Value((R6_15559 * 0.92)), Value((num(G.PI3_1937) * 0.8)), Value((num(G.PI3_1937) * 1.2))}; invoke(t14036, NM(275), SITE(9176), t14037, uint32_t(5)); }); });
(void)({ const Value t14038 = c2_15562; invoke(t14038, NM(291), SITE(9177), nullptr, uint32_t(0)); });
}
}
if ((near14_15569 && open11_15570)) {
{
double y_15572 = (truthy(get(o_15558, NM(297), SITE(9178))) ? (-0.13) : 0.06); Value dark5_15573 = TX(788); bool shut3_15574 = (Jmod(num(add(get(K2_15557, NM(507), SITE(9179)), Value((R6_15559 * 40.0)))), 4.7) < 0.13);
if (((!truthy(get(o_15558, NM(282), SITE(9180))) && !truthy(get(o_15558, NM(793), SITE(9181)))) && !equal(get(o_15558, NM(297), SITE(9182)), Value(8.0)))) {
{
(void)({ const Value t14039 = c2_15562; invoke(t14039, NM(119), SITE(9183), nullptr, uint32_t(0)); });
(void)({ const Value t14040 = c2_15562; ({ const Value t14041[] = {Value(((-R6_15559) * 0.1)), Value(((-R6_15559) * 0.2)), Value((R6_15559 * 0.14)), Value((R6_15559 * 0.2)), Value(0.15), Value(0.0), Value(G.TAU16_1931)}; invoke(t14040, NM(324), SITE(9184), t14041, uint32_t(7)); }); });
(void)({ const Value t14042 = skin4_15560; set(c2_15562, NM(27), t14042, SITE(9185)); t14042; });
(void)({ const Value t14043 = c2_15562; invoke(t14043, NM(204), SITE(9186), nullptr, uint32_t(0)); });
(void)({ const Value t14044 = line10_15564; set(c2_15562, NM(289), t14044, SITE(9187)); t14044; });
(void)({ const double t14045 = (0.8 * num(w_15563)); set(c2_15562, NM(290), Value(t14045), SITE(9188)); t14045; });
(void)({ const Value t14046 = c2_15562; invoke(t14046, NM(291), SITE(9189), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_15558, NM(286), SITE(9190)))) {
{
if (!shut3_15574) {
{
(void)({ const Value t14047 = c2_15562; invoke(t14047, NM(119), SITE(9191), nullptr, uint32_t(0)); });
(void)({ const Value t14048 = c2_15562; ({ const Value t14049[] = {Value((R6_15559 * 0.64)), Value((R6_15559 * y_15572)), Value((R6_15559 * 0.13)), Value((R6_15559 * 0.085)), Value(0.0), Value(0.0), Value(G.TAU16_1931)}; invoke(t14048, NM(324), SITE(9192), t14049, uint32_t(7)); }); });
(void)({ const Value t14051 = ({ const Value t14050[] = {TX(789)}; call(tint4_15561, undefined, t14050, uint32_t(1)); }); set(c2_15562, NM(27), t14051, SITE(9193)); t14051; });
(void)({ const Value t14052 = c2_15562; invoke(t14052, NM(204), SITE(9194), nullptr, uint32_t(0)); });
(void)({ const Value t14053 = c2_15562; invoke(t14053, NM(119), SITE(9195), nullptr, uint32_t(0)); });
(void)({ const Value t14054 = c2_15562; ({ const Value t14055[] = {Value((R6_15559 * 0.69)), Value((R6_15559 * y_15572)), Value((R6_15559 * 0.07)), Value(0.0), Value(G.TAU16_1931)}; invoke(t14054, NM(275), SITE(9196), t14055, uint32_t(5)); }); });
(void)({ const Value t14056 = TX(790); set(c2_15562, NM(27), t14056, SITE(9197)); t14056; });
(void)({ const Value t14057 = c2_15562; invoke(t14057, NM(204), SITE(9198), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t14058 = c2_15562; invoke(t14058, NM(119), SITE(9199), nullptr, uint32_t(0)); });
(void)({ const Value t14059 = c2_15562; ({ const Value t14060[] = {Value((R6_15559 * 0.5)), Value((R6_15559 * (y_15572 + (shut3_15574 ? 0.0 : 0.09))))}; invoke(t14059, NM(326), SITE(9200), t14060, uint32_t(2)); }); });
(void)({ const Value t14061 = c2_15562; ({ const Value t14062[] = {Value((R6_15559 * 0.64)), Value((R6_15559 * (y_15572 + (shut3_15574 ? (-0.03) : 0.13)))), Value((R6_15559 * 0.8)), Value((R6_15559 * (y_15572 + (shut3_15574 ? 0.0 : 0.06))))}; invoke(t14061, NM(327), SITE(9201), t14062, uint32_t(4)); }); });
(void)({ const Value t14063 = dark5_15573; set(c2_15562, NM(289), t14063, SITE(9202)); t14063; });
(void)({ const double t14064 = (R6_15559 * 0.045); set(c2_15562, NM(290), Value(t14064), SITE(9203)); t14064; });
(void)({ const Value t14065 = c2_15562; invoke(t14065, NM(291), SITE(9204), nullptr, uint32_t(0)); });
(void)({ const Value t14066 = c2_15562; invoke(t14066, NM(119), SITE(9205), nullptr, uint32_t(0)); });
(void)({ const Value t14067 = c2_15562; ({ const Value t14068[] = {Value((R6_15559 * 0.46)), Value((R6_15559 * (y_15572 + 0.24)))}; invoke(t14067, NM(326), SITE(9206), t14068, uint32_t(2)); }); });
(void)({ const Value t14069 = c2_15562; ({ const Value t14070[] = {Value((R6_15559 * 0.64)), Value((R6_15559 * (y_15572 + 0.33))), Value((R6_15559 * 0.84)), Value((R6_15559 * (y_15572 + 0.24)))}; invoke(t14069, NM(327), SITE(9207), t14070, uint32_t(4)); }); });
(void)({ const Value t14071 = hair_15567; set(c2_15562, NM(289), t14071, SITE(9208)); t14071; });
(void)({ const double t14072 = (R6_15559 * 0.08); set(c2_15562, NM(290), Value(t14072), SITE(9209)); t14072; });
(void)({ const Value t14073 = c2_15562; invoke(t14073, NM(291), SITE(9210), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_15558, NM(786), SITE(9211)))) {
{
(void)({ const Value t14074 = c2_15562; invoke(t14074, NM(119), SITE(9212), nullptr, uint32_t(0)); });
(void)({ const Value t14075 = c2_15562; ({ const Value t14076[] = {Value((R6_15559 * 0.56)), Value(((-R6_15559) * 0.55))}; invoke(t14075, NM(326), SITE(9213), t14076, uint32_t(2)); }); });
(void)({ const Value t14077 = c2_15562; ({ const Value t14078[] = {Value((R6_15559 * 0.7)), Value(((-R6_15559) * 0.59)), Value((R6_15559 * 0.82)), Value(((-R6_15559) * 0.53))}; invoke(t14077, NM(327), SITE(9214), t14078, uint32_t(4)); }); });
(void)({ const Value t14079 = dark5_15573; set(c2_15562, NM(289), t14079, SITE(9215)); t14079; });
(void)({ const double t14080 = (R6_15559 * 0.055); set(c2_15562, NM(290), Value(t14080), SITE(9216)); t14080; });
(void)({ const Value t14081 = c2_15562; invoke(t14081, NM(291), SITE(9217), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(o_15558, NM(786), SITE(9218)))) {
{
(void)({ const Value t14082 = hair_15567; set(c2_15562, NM(27), t14082, SITE(9219)); t14082; });
(void)({ const Value t14083 = c2_15562; invoke(t14083, NM(119), SITE(9220), nullptr, uint32_t(0)); });
(void)({ const Value t14084 = c2_15562; ({ const Value t14085[] = {Value((R6_15559 * 0.1)), Value(((-R6_15559) * 0.1)), Value((R6_15559 * 1.05)), Value((-1.75)), Value(0.05)}; invoke(t14084, NM(275), SITE(9221), t14085, uint32_t(5)); }); });
(void)({ const Value t14086 = c2_15562; invoke(t14086, NM(204), SITE(9222), nullptr, uint32_t(0)); });
if (less(get(o_15558, NM(786), SITE(9223)), Value(1.0), 1)) {
(void)({ const Value t14087[] = {listed({listed({Value((R6_15559 * 0.9)), Value(((-R6_15559) * 0.4))}), listed({Value((R6_15559 * 0.5)), Value(((-R6_15559) * 2.4))}), listed({Value(((-R6_15559) * 0.1)), Value(((-R6_15559) * 0.9))})}), hair_15567, Value(false)}; call(area6_15566, undefined, t14087, uint32_t(3)); });
}
}
}
if (truthy(get(o_15558, NM(286), SITE(9224)))) {
{
(void)({ const Value t14088 = TX(791); set(c2_15562, NM(289), t14088, SITE(9225)); t14088; });
(void)({ const double t14089 = (R6_15559 * 0.34); set(c2_15562, NM(290), Value(t14089), SITE(9226)); t14089; });
(void)({ const Value t14090 = c2_15562; invoke(t14090, NM(119), SITE(9227), nullptr, uint32_t(0)); });
(void)({ const Value t14091 = c2_15562; ({ const Value t14092[] = {Value((R6_15559 * 0.25)), Value((R6_15559 * 0.18))}; invoke(t14091, NM(326), SITE(9228), t14092, uint32_t(2)); }); });
(void)({ const Value t14093 = c2_15562; ({ const Value t14094[] = {Value((R6_15559 * 0.95)), Value((R6_15559 * 0.18))}; invoke(t14093, NM(276), SITE(9229), t14094, uint32_t(2)); }); });
(void)({ const Value t14095 = c2_15562; invoke(t14095, NM(291), SITE(9230), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15558, NM(917), SITE(9231)))) {
{
(void)({ const Value t14096 = hair_15567; set(c2_15562, NM(289), t14096, SITE(9232)); t14096; });
(void)({ const double t14097 = (R6_15559 * 0.3); set(c2_15562, NM(290), Value(t14097), SITE(9233)); t14097; });
(void)({ const Value t14098 = c2_15562; invoke(t14098, NM(119), SITE(9234), nullptr, uint32_t(0)); });
(void)({ const Value t14099 = c2_15562; ({ const Value t14100[] = {Value((R6_15559 * 0.5)), Value(((-R6_15559) * 0.35))}; invoke(t14099, NM(326), SITE(9235), t14100, uint32_t(2)); }); });
(void)({ const Value t14101 = c2_15562; ({ const Value t14102[] = {Value((R6_15559 * 1.05)), Value(((-R6_15559) * 0.42))}; invoke(t14101, NM(276), SITE(9236), t14102, uint32_t(2)); }); });
(void)({ const Value t14103 = c2_15562; invoke(t14103, NM(291), SITE(9237), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15558, NM(913), SITE(9238)))) {
{
(void)({ const Value t14105 = ({ const Value t14104[] = {TX(792)}; call(tint4_15561, undefined, t14104, uint32_t(1)); }); set(c2_15562, NM(27), t14105, SITE(9239)); t14105; });
(void)({ const Value t14106 = line10_15564; set(c2_15562, NM(289), t14106, SITE(9240)); t14106; });
(void)({ const double t14107 = (0.7 * num(w_15563)); set(c2_15562, NM(290), Value(t14107), SITE(9241)); t14107; });
(void)({ const Value t14108 = c2_15562; invoke(t14108, NM(119), SITE(9242), nullptr, uint32_t(0)); });
(void)({ const Value t14109 = c2_15562; ({ const Value t14110[] = {Value(((-R6_15559) * 0.2)), Value((R6_15559 * 1.2))}; invoke(t14109, NM(326), SITE(9243), t14110, uint32_t(2)); }); });
(void)({ const Value t14111 = c2_15562; ({ const Value t14112[] = {Value((R6_15559 * 0.9)), Value((R6_15559 * 1.05))}; invoke(t14111, NM(276), SITE(9244), t14112, uint32_t(2)); }); });
(void)({ const Value t14113 = c2_15562; ({ const Value t14114[] = {Value((R6_15559 * 1.35)), Value(((-R6_15559) * 0.2))}; invoke(t14113, NM(276), SITE(9245), t14114, uint32_t(2)); }); });
(void)({ const Value t14115 = c2_15562; ({ const Value t14116[] = {Value((R6_15559 * 0.8)), Value(((-R6_15559) * 1.45))}; invoke(t14115, NM(276), SITE(9246), t14116, uint32_t(2)); }); });
(void)({ const Value t14117 = c2_15562; ({ const Value t14118[] = {Value(((-R6_15559) * 0.1)), Value(((-R6_15559) * 0.8))}; invoke(t14117, NM(276), SITE(9247), t14118, uint32_t(2)); }); });
(void)({ const Value t14119 = c2_15562; invoke(t14119, NM(277), SITE(9248), nullptr, uint32_t(0)); });
(void)({ const Value t14120 = c2_15562; invoke(t14120, NM(204), SITE(9249), nullptr, uint32_t(0)); });
(void)({ const Value t14121 = c2_15562; invoke(t14121, NM(291), SITE(9250), nullptr, uint32_t(0)); });
(void)({ const Value t14122 = TX(793); set(c2_15562, NM(27), t14122, SITE(9251)); t14122; });
(void)({ const Value t14123 = c2_15562; ({ const Value t14124[] = {Value((R6_15559 * 0.82)), Value((R6_15559 * 0.05)), Value((R6_15559 * 0.36)), Value((R6_15559 * 0.5))}; invoke(t14123, NM(46), SITE(9252), t14124, uint32_t(4)); }); });
}
}
if (truthy(get(o_15558, NM(915), SITE(9253)))) {
{
(void)({ const Value t14125[] = {listed({listed({Value((R6_15559 * 0.55)), Value((R6_15559 * 0.12))}), listed({Value((R6_15559 * 1.12)), Value(((-R6_15559) * 0.1))}), listed({Value((R6_15559 * 1.2)), Value(((-R6_15559) * 0.42))}), listed({Value((R6_15559 * 0.5)), Value(((-R6_15559) * 0.82))})}), ({ const Value t14126[] = {TX(794)}; call(tint4_15561, undefined, t14126, uint32_t(1)); })}; call(area6_15566, undefined, t14125, uint32_t(2)); });
(void)({ const Value t14128 = ({ const Value t14127[] = {TX(795)}; call(tint4_15561, undefined, t14127, uint32_t(1)); }); set(c2_15562, NM(289), t14128, SITE(9254)); t14128; });
(void)({ const double t14129 = (0.8 * num(w_15563)); set(c2_15562, NM(290), Value(t14129), SITE(9255)); t14129; });
(void)({ const Value t14130 = c2_15562; invoke(t14130, NM(119), SITE(9256), nullptr, uint32_t(0)); });
(void)({ const Value t14131 = c2_15562; ({ const Value t14132[] = {Value((R6_15559 * 0.5)), Value(((-R6_15559) * 0.3))}; invoke(t14131, NM(326), SITE(9257), t14132, uint32_t(2)); }); });
(void)({ const Value t14133 = c2_15562; ({ const Value t14134[] = {Value(((-R6_15559) * 0.85)), Value((R6_15559 * 0.1))}; invoke(t14133, NM(276), SITE(9258), t14134, uint32_t(2)); }); });
(void)({ const Value t14135 = c2_15562; invoke(t14135, NM(291), SITE(9259), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15558, NM(914), SITE(9260)))) {
{
(void)({ const Value t14136[] = {listed({listed({Value((R6_15559 * 0.5)), Value((R6_15559 * 0.1))}), listed({Value((R6_15559 * 1.05)), Value((R6_15559 * 0.02))}), listed({Value((R6_15559 * 1.25)), Value(((-R6_15559) * 0.5))}), listed({Value((R6_15559 * 0.4)), Value(((-R6_15559) * 0.9))})}), ({ const Value t14137[] = {TX(796)}; call(tint4_15561, undefined, t14137, uint32_t(1)); })}; call(area6_15566, undefined, t14136, uint32_t(2)); });
(void)({ const Value t14138[] = {Value((R6_15559 * 0.72)), Value(((-R6_15559) * 0.5)), Value((R6_15559 * 0.36)), ({ const Value t14139[] = {TX(797)}; call(tint4_15561, undefined, t14139, uint32_t(1)); })}; call(disc2_15565, undefined, t14138, uint32_t(4)); });
(void)({ const Value t14140[] = {Value((R6_15559 * 0.72)), Value(((-R6_15559) * 0.5)), Value((R6_15559 * 0.17)), ({ const Value t14141[] = {TX(798)}; call(tint4_15561, undefined, t14141, uint32_t(1)); }), Value(false)}; call(disc2_15565, undefined, t14140, uint32_t(5)); });
}
}
if (truthy(get(o_15558, NM(912), SITE(9261)))) {
{
(void)({ const Value t14142 = TX(799); set(c2_15562, NM(27), t14142, SITE(9262)); t14142; });
(void)({ const Value t14143 = c2_15562; invoke(t14143, NM(119), SITE(9263), nullptr, uint32_t(0)); });
(void)({ const Value t14144 = c2_15562; ({ const Value t14145[] = {Value(0.0), Value(0.0), Value((R6_15559 * 1.1)), Value(0.0), Value(G.TAU16_1931)}; invoke(t14144, NM(275), SITE(9264), t14145, uint32_t(5)); }); });
(void)({ const Value t14146 = c2_15562; invoke(t14146, NM(204), SITE(9265), nullptr, uint32_t(0)); });
(void)({ const Value t14147 = skin4_15560; set(c2_15562, NM(27), t14147, SITE(9266)); t14147; });
(void)({ const Value t14148 = c2_15562; ({ const Value t14149[] = {Value((R6_15559 * 0.3)), Value((R6_15559 * 0.05)), Value((R6_15559 * 0.8)), Value((R6_15559 * 0.35))}; invoke(t14148, NM(46), SITE(9267), t14149, uint32_t(4)); }); });
}
}
if (truthy(get(o_15558, NM(918), SITE(9268)))) {
{
bool u_15575 = less(get(o_15558, NM(918), SITE(9269)), Value(1.0), 1);
(void)({ const Value t14150 = TX(800); set(c2_15562, NM(289), t14150, SITE(9270)); t14150; });
(void)({ const Value t14152 = ({ const Value t14151[] = {Value((R6_15559 * 0.22)), Value((1.1 * num(w_15563)))}; call(G.max4_1935, undefined, t14151, uint32_t(2)); }); set(c2_15562, NM(290), t14152, SITE(9271)); t14152; });
(void)({ const Value t14153 = c2_15562; invoke(t14153, NM(119), SITE(9272), nullptr, uint32_t(0)); });
if (u_15575) {
(void)({ const Value t14154 = c2_15562; ({ const Value t14155[] = {Value(0.0), Value(0.0), Value((R6_15559 * 1.14)), Value(0.25), Value((num(G.PI3_1937) * 0.97))}; invoke(t14154, NM(275), SITE(9273), t14155, uint32_t(5)); }); });
} else {
(void)({ const Value t14156 = c2_15562; ({ const Value t14157[] = {Value((R6_15559 * 0.05)), Value(((-R6_15559) * 1.35)), Value((R6_15559 * 0.75)), Value((num(G.PI3_1937) * 0.95)), Value((G.TAU16_1931 * 0.99))}; invoke(t14156, NM(275), SITE(9274), t14157, uint32_t(5)); }); });
}
(void)({ const Value t14158 = c2_15562; invoke(t14158, NM(291), SITE(9275), nullptr, uint32_t(0)); });
(void)({ const Value t14159[] = {Value((u_15575 ? ((-R6_15559) * 0.22) : ((-R6_15559) * 0.55))), Value((u_15575 ? ((-R6_15559) * 0.06) : ((-R6_15559) * 1.45))), Value((R6_15559 * 0.36)), TX(800)}; call(disc2_15565, undefined, t14159, uint32_t(4)); });
}
}
Value H7_15571 = get(o_15558, NM(297), SITE(9276));
if (!truthy(H7_15571)) {
return undefined;
}
(void)({ const Value t14160 = hc_15568; set(c2_15562, NM(27), t14160, SITE(9277)); t14160; });
(void)({ const Value t14161 = line10_15564; set(c2_15562, NM(289), t14161, SITE(9278)); t14161; });
(void)({ const double t14162 = (0.7 * num(w_15563)); set(c2_15562, NM(290), Value(t14162), SITE(9279)); t14162; });
(void)({ const Value t14163 = c2_15562; invoke(t14163, NM(119), SITE(9280), nullptr, uint32_t(0)); });
if ((equal(H7_15571, Value(5.0)) || equal(H7_15571, Value(9.0)))) {
{
double W9_15576 = (equal(H7_15571, Value(9.0)) ? 3.1 : 2.05); double T6_15577 = (equal(H7_15571, Value(9.0)) ? 1.9 : 1.6);
(void)({ const Value t14164 = c2_15562; ({ const Value t14165[] = {Value(((-R6_15559) * W9_15576)), Value((R6_15559 * 0.75))}; invoke(t14164, NM(326), SITE(9281), t14165, uint32_t(2)); }); });
(void)({ const Value t14166 = c2_15562; ({ const Value t14167[] = {Value(((-R6_15559) * 1.2)), Value((R6_15559 * 0.35)), Value(0.0), Value((R6_15559 * 0.4))}; invoke(t14166, NM(327), SITE(9282), t14167, uint32_t(4)); }); });
(void)({ const Value t14168 = c2_15562; ({ const Value t14169[] = {Value((R6_15559 * 1.2)), Value((R6_15559 * 0.35)), Value((R6_15559 * W9_15576)), Value((R6_15559 * 0.75))}; invoke(t14168, NM(327), SITE(9283), t14169, uint32_t(4)); }); });
(void)({ const Value t14170 = c2_15562; ({ const Value t14171[] = {Value((R6_15559 * 1.2)), Value((R6_15559 * 0.7)), Value((R6_15559 * 0.8)), Value((R6_15559 * 0.75))}; invoke(t14170, NM(327), SITE(9284), t14171, uint32_t(4)); }); });
(void)({ const Value t14172 = c2_15562; ({ const Value t14173[] = {Value((R6_15559 * 0.55)), Value((R6_15559 * T6_15577))}; invoke(t14172, NM(276), SITE(9285), t14173, uint32_t(2)); }); });
(void)({ const Value t14174 = c2_15562; ({ const Value t14175[] = {Value(0.0), Value((R6_15559 * (T6_15577 - 0.25))), Value(((-R6_15559) * 0.55)), Value((R6_15559 * T6_15577))}; invoke(t14174, NM(327), SITE(9286), t14175, uint32_t(4)); }); });
(void)({ const Value t14176 = c2_15562; ({ const Value t14177[] = {Value(((-R6_15559) * 0.8)), Value((R6_15559 * 0.75))}; invoke(t14176, NM(276), SITE(9287), t14177, uint32_t(2)); }); });
(void)({ const Value t14178 = c2_15562; invoke(t14178, NM(277), SITE(9288), nullptr, uint32_t(0)); });
}
} else {
if (equal(H7_15571, Value(6.0))) {
{
(void)({ const Value t14179 = c2_15562; ({ const Value t14180[] = {Value(((-R6_15559) * 2.0)), Value((R6_15559 * 0.2))}; invoke(t14179, NM(326), SITE(9289), t14180, uint32_t(2)); }); });
(void)({ const Value t14181 = c2_15562; ({ const Value t14182[] = {Value(0.0), Value((R6_15559 * 1.75))}; invoke(t14181, NM(276), SITE(9290), t14182, uint32_t(2)); }); });
(void)({ const Value t14183 = c2_15562; ({ const Value t14184[] = {Value((R6_15559 * 2.0)), Value((R6_15559 * 0.2))}; invoke(t14183, NM(276), SITE(9291), t14184, uint32_t(2)); }); });
(void)({ const Value t14185 = c2_15562; invoke(t14185, NM(277), SITE(9292), nullptr, uint32_t(0)); });
}
} else {
if (equal(H7_15571, Value(7.0))) {
{
(void)({ const Value t14186 = c2_15562; ({ const Value t14187[] = {Value(0.0), Value((R6_15559 * 0.7)), Value((R6_15559 * 1.25)), Value((R6_15559 * 0.72)), Value(0.0), Value(0.0), Value(G.TAU16_1931)}; invoke(t14186, NM(324), SITE(9293), t14187, uint32_t(7)); }); });
}
} else {
if (equal(H7_15571, Value(8.0))) {
{
(void)({ const Value t14188 = c2_15562; ({ const Value t14189[] = {Value((-0.01)), Value(0.01), Value((R6_15559 * 1.13)), Value(0.3), add(G.PI3_1937, Value(1.1))}; invoke(t14188, NM(275), SITE(9294), t14189, uint32_t(5)); }); });
(void)({ const Value t14190 = c2_15562; ({ const Value t14191[] = {Value(((-R6_15559) * 0.9)), Value(((-R6_15559) * 1.5))}; invoke(t14190, NM(276), SITE(9295), t14191, uint32_t(2)); }); });
(void)({ const Value t14192 = c2_15562; invoke(t14192, NM(277), SITE(9296), nullptr, uint32_t(0)); });
}
} else {
if (equal(H7_15571, Value(4.0))) {
{
(void)({ const Value t14193 = c2_15562; ({ const Value t14194[] = {Value(0.0), Value((R6_15559 * 0.1)), Value((R6_15559 * 1.25)), Value((-0.35)), add(G.PI3_1937, Value(0.3))}; invoke(t14193, NM(275), SITE(9297), t14194, uint32_t(5)); }); });
(void)({ const Value t14195 = c2_15562; invoke(t14195, NM(277), SITE(9298), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t14196 = c2_15562; ({ const Value t14197[] = {Value(0.0), Value(0.02), Value((R6_15559 * 1.08)), Value(0.0), G.PI3_1937}; invoke(t14196, NM(275), SITE(9299), t14197, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t14198 = c2_15562; invoke(t14198, NM(204), SITE(9300), nullptr, uint32_t(0)); });
if (equal(H7_15571, Value(2.0))) {
(void)({ const Value t14199 = c2_15562; ({ const Value t14200[] = {Value(((-R6_15559) * 1.8)), Value(0.02), Value((R6_15559 * 3.6)), Value(0.035)}; invoke(t14199, NM(46), SITE(9301), t14200, uint32_t(4)); }); });
}
if (equal(H7_15571, Value(1.0))) {
(void)({ const Value t14201 = c2_15562; ({ const Value t14202[] = {Value(0.0), Value(0.02), Value((R6_15559 * 1.8)), Value(0.03)}; invoke(t14201, NM(46), SITE(9302), t14202, uint32_t(4)); }); });
}
if (equal(H7_15571, Value(3.0))) {
{
(void)({ const Value t14203 = c2_15562; invoke(t14203, NM(119), SITE(9303), nullptr, uint32_t(0)); });
(void)({ const Value t14204 = c2_15562; ({ const Value t14205[] = {Value(0.0), Value((R6_15559 + 0.05)), Value(0.045), Value(0.0), Value(G.TAU16_1931)}; invoke(t14204, NM(275), SITE(9304), t14205, uint32_t(5)); }); });
(void)({ const Value t14206 = c2_15562; invoke(t14206, NM(204), SITE(9305), nullptr, uint32_t(0)); });
}
}
if ((less(H7_15571, Value(3.0), 1) && less(w_15563, Value(0.12), 0))) {
(void)({ const Value t14207 = c2_15562; invoke(t14207, NM(291), SITE(9306), nullptr, uint32_t(0)); });
}
if ((near14_15569 && equal(H7_15571, Value(3.0)))) {
{
(void)({ const Value t14208 = c2_15562; invoke(t14208, NM(119), SITE(9307), nullptr, uint32_t(0)); });
(void)({ const Value t14209 = c2_15562; ({ const Value t14210[] = {Value(0.0), Value(0.02), Value((R6_15559 * 1.08)), Value(0.0), G.PI3_1937}; invoke(t14209, NM(275), SITE(9308), t14210, uint32_t(5)); }); });
(void)({ const Value t14211 = c2_15562; invoke(t14211, NM(277), SITE(9309), nullptr, uint32_t(0)); });
(void)({ const Value t14212 = c2_15562; invoke(t14212, NM(291), SITE(9310), nullptr, uint32_t(0)); });
(void)({ const Value t14213 = c2_15562; ({ const Value t14214[] = {Value(((-R6_15559) * 1.14)), Value(((-R6_15559) * 0.06)), Value((R6_15559 * 2.28)), Value((R6_15559 * 0.34))}; invoke(t14213, NM(46), SITE(9311), t14214, uint32_t(4)); }); });
(void)({ const Value t14215 = c2_15562; ({ const Value t14216[] = {Value(((-R6_15559) * 1.14)), Value(((-R6_15559) * 0.06)), Value((R6_15559 * 2.28)), Value((R6_15559 * 0.34))}; invoke(t14215, NM(607), SITE(9312), t14216, uint32_t(4)); }); });
}
}
return undefined;
}
// corn 58269
Value w1010(const Call& c) { (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value area6_15589 = c.fn->held_()[3];   
return ({ double t14344 = (num(x_15594) - 0.02); double t14345 = (num(y_15595) - 0.02); f991(Value(t14344), Value(t14345), 0.05, 0.2, ({ const Value t14343[] = {TX(819)}; call(tint4_15586, undefined, t14343, uint32_t(1)); }), undefined, area6_15589); });
}
// rod 58394
Value w1044(const Call& c) { (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value line10_15587 = c.fn->held_()[3]; const Value c2_15583 = c.fn->held_()[4]; const Value w_15584 = c.fn->held_()[5];   
(void)({ Value t14480 = listed({listed({Value((num(x_15594) - 0.3)), Value((num(y_15595) - 0.3))}), listed({add(x_15594, Value(0.5)), add(y_15595, Value(1.2))})}); f992(t14480, 0.018, ({ const Value t14479[] = {TX(853)}; call(tint4_15586, undefined, t14479, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
return undefined;
}
// wrench 58404
Value w1047(const Call& c) { (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value line10_15587 = c.fn->held_()[3]; const Value c2_15583 = c.fn->held_()[4]; const Value w_15584 = c.fn->held_()[5];   
return ({ Value t14487 = listed({listed({Value((num(x_15594) - 0.02)), Value((num(y_15595) - 0.03))}), listed({add(x_15594, Value(0.2)), add(y_15595, Value(0.1))})}); f992(t14487, 0.045, ({ const Value t14486[] = {TX(855)}; call(tint4_15586, undefined, t14486, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
}
// st7 58989
Value f1098(Value l_15838, double w_15839, double w2_15840, bool near14_15691, double m3_15684, Box* c2_15675, bool close3_15692, Value q2_15681, Value rings4_15834) { Globals& G = *now_; if (missing(w2_15840)) w2_15840 = (w_15839 * 0.35); 
double n3_15841 = (near14_15691 ? 7.0 : 4.0); Value pts3_15843 = Value(array()); Value ws_15844 = Value(array());
{ double i_15847 = 0.0;
for (; (i_15847 <= n3_15841); (i_15847 = (i_15847 + 1.0))) {
{
(void)({ const Value t15281 = pts3_15843; ({ const Value t15282[] = {f1099((i_15847 / n3_15841), l_15838)}; invoke(t15281, NM(2), SITE(9727), t15282, uint32_t(1)); }); });
(void)({ const Value t15283 = ws_15844; ({ const Value t15284[] = {Value((num(({ const Value t15285[] = {({ const Value t15286[] = {Value(w_15839), Value(w2_15840), Value((i_15847 / n3_15841))}; call(G.mix3_265, undefined, t15286, uint32_t(3)); }), Value((0.9 / m3_15684))}; call(G.max5_1957, undefined, t15285, uint32_t(2)); })) / 2.0))}; invoke(t15283, NM(2), SITE(9728), t15284, uint32_t(1)); }); });
}
} }
(void)f1088(c2_15675->v, pts3_15843, ws_15844);
if ((((close3_15692 && !truthy(get(q2_15681, NM(1003), SITE(9729)))) && !equal(get(q2_15681, NM(1028), SITE(9730)), TX(941))) && !equal(get(q2_15681, NM(1028), SITE(9731)), TX(910)))) {
{ double i_15848 = 1.0;
for (; (i_15848 < 8.0); (i_15848 = (i_15848 + 1.0))) {
{
double t_15849 = (i_15848 / 9.0); Value p_15850 = f1099(t_15849, l_15838); double r4_15851 = (num(({ const Value t15288[] = {Value(w_15839), Value(w2_15840), Value(t_15849)}; call(G.mix3_265, undefined, t15288, uint32_t(3)); })) * 0.42);
(void)({ const Value t15289 = rings4_15834; ({ const Value t15290[] = {listed({Value((num(element(p_15850, 0.0)) - r4_15851)), Value((num(element(p_15850, 1.0)) - (r4_15851 * 0.4))), add(element(p_15850, 0.0), Value(r4_15851)), add(element(p_15850, 1.0), Value((r4_15851 * 0.4)))})}; invoke(t15289, NM(2), SITE(9732), t15290, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// hump2 59292
Value f1113(Value q2_15681, Box* c2_15675) { 
if ((!truthy(get(q2_15681, NM(89), SITE(9946))) && !truthy(get(q2_15681, NM(1035), SITE(9947))))) {
return undefined;
}
(void)({ const Value t15620 = c2_15675->v; invoke(t15620, NM(119), SITE(9948), nullptr, uint32_t(0)); });
if (truthy(get(q2_15681, NM(89), SITE(9949)))) {
{
(void)({ const Value t15621 = c2_15675->v; ({ const Value t15622[] = {Value(0.16), Value(0.94)}; invoke(t15621, NM(326), SITE(9950), t15622, uint32_t(2)); }); });
(void)({ const Value t15623 = c2_15675->v; ({ const Value t15624[] = {Value(0.24), Value(1.2), Value(0.4), Value(1.2)}; invoke(t15623, NM(327), SITE(9951), t15624, uint32_t(4)); }); });
(void)({ const Value t15625 = c2_15675->v; ({ const Value t15626[] = {Value(0.54), Value(1.18), Value(0.56), Value(0.96)}; invoke(t15625, NM(327), SITE(9952), t15626, uint32_t(4)); }); });
(void)({ const Value t15627 = c2_15675->v; invoke(t15627, NM(277), SITE(9953), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_15681, NM(1035), SITE(9954)))) {
{
(void)({ const Value t15628 = c2_15675->v; ({ const Value t15629[] = {Value(0.4), Value(0.62)}; invoke(t15628, NM(326), SITE(9955), t15629, uint32_t(2)); }); });
(void)({ const Value t15630 = c2_15675->v; ({ const Value t15631[] = {Value(0.62), Value(0.36), Value(0.78), Value(0.7)}; invoke(t15630, NM(327), SITE(9956), t15631, uint32_t(4)); }); });
(void)({ const Value t15632 = c2_15675->v; invoke(t15632, NM(277), SITE(9957), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// legs 61095
Value f1169(double d_16463, Value c2_16417, bool go4_16432, Value B14_16441, Value fr_16443, Value tall2_16435, Value eat_16430, double f3_16433, double big4_16434) { Globals& G = *now_; 
(void)({ const Value t17891 = c2_16417; invoke(t17891, NM(119), SITE(11296), nullptr, uint32_t(0)); });
double e_16464 = ((d_16463 == 1.0) ? 0.035 : 0.0);
if (go4_16432) {
{
Value h4_16465 = f1168((truthy(e_16464) ? 0.05 : 0.0), 0.06, 0.38, 0.15, (-0.33), 0.1, f3_16433, big4_16434); Value a2_16466 = f1168((truthy(e_16464) ? 0.08 : 0.0), 0.56, 0.88, 0.25, (-0.1), 0.09, f3_16433, big4_16434); Value hip_16467 = listed({add(add(({ const Value t17892[] = {element(element(B14_16441, 2.0), 0.0), element(element(B14_16441, 4.0), 0.0), Value(0.42)}; call(G.mix3_265, undefined, t17892, uint32_t(3)); }), Value(0.02)), Value((e_16464 * 0.5))), Value((num(element(element(B14_16441, 2.0), 1.0)) - 0.035))}); Value sh4_16468 = listed({Value(((num(element(fr_16443, 0.0)) - 0.06) + (e_16464 * 0.5))), Value((num(element(fr_16443, 1.0)) - 0.06))}); Value toe_16469 = listed({({ Value t17893 = add(element(hip_16467, 0.0), Value(0.02)); add(t17893, element(h4_16465, 0.0)); }), add(Value(0.012), element(h4_16465, 1.0))}); double up6_16470 = (less(element(h4_16465, 1.0), Value(0.0), 1) ? (0.7 + (0.5 * num(element(h4_16465, 2.0)))) : (Jpow(num(element(h4_16465, 2.0)), 1.5) * 1.15)); Value hk_16471 = listed({Value(({ Value t17895 = element(toe_16469, 0.0); (num(t17895) - (num(({ const Value t17894[] = {Value(up6_16470)}; call(G.cos5_2007, undefined, t17894, uint32_t(1)); })) * 0.125)); })), add(({ Value t17897 = element(toe_16469, 1.0); add(t17897, Value((num(({ const Value t17896[] = {Value(up6_16470)}; call(G.sin6_2006, undefined, t17896, uint32_t(1)); })) * 0.125))); }), Value(0.006))}); Value kn_16472 = ({ const Value t17898[] = {element(hip_16467, 0.0), element(hip_16467, 1.0), element(hk_16471, 0.0), element(hk_16471, 1.0), Value(0.125), Value(0.13), Value(1.0)}; call(G.bend_1986, undefined, t17898, uint32_t(7)); });
(void)({ Value t17901 = listed({hip_16467, listed({({ const Value t17899[] = {element(hip_16467, 0.0), element(kn_16472, 0.0), Value(0.55)}; call(G.mix3_265, undefined, t17899, uint32_t(3)); }), ({ const Value t17900[] = {element(hip_16467, 1.0), element(kn_16472, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17900, uint32_t(3)); })}), kn_16472}); f1088(c2_16417, t17901, listed({Value(0.075), Value(0.062), Value(0.036)})); });
(void)({ Value t17904 = listed({kn_16472, listed({({ const Value t17902[] = {element(kn_16472, 0.0), element(hk_16471, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17902, uint32_t(3)); }), ({ const Value t17903[] = {element(kn_16472, 1.0), element(hk_16471, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17903, uint32_t(3)); })}), hk_16471}); f1088(c2_16417, t17904, listed({Value(0.038), Value(0.026), Value(0.016)})); });
(void)({ Value t17907 = listed({hk_16471, listed({({ const Value t17905[] = {element(hk_16471, 0.0), element(toe_16469, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17905, uint32_t(3)); }), ({ const Value t17906[] = {element(hk_16471, 1.0), element(toe_16469, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17906, uint32_t(3)); })}), toe_16469}); f1088(c2_16417, t17907, listed({Value(0.016), Value(0.015), Value(0.012)})); });
Value paw_16473 = listed({({ Value t17908 = add(element(sh4_16468, 0.0), Value(0.02)); add(t17908, element(a2_16466, 0.0)); }), add(Value(0.012), element(a2_16466, 1.0))}); Value el2_16474 = ({ const Value t17909[] = {element(sh4_16468, 0.0), element(sh4_16468, 1.0), element(paw_16473, 0.0), element(paw_16473, 1.0), Value(0.12), Value(0.15), Value((truthy(element(a2_16466, 1.0)) ? 0.7 : (-0.35)))}; call(G.bend_1986, undefined, t17909, uint32_t(7)); });
(void)({ Value t17912 = listed({sh4_16468, el2_16474, listed({({ const Value t17910[] = {element(el2_16474, 0.0), element(paw_16473, 0.0), Value(0.7)}; call(G.mix3_265, undefined, t17910, uint32_t(3)); }), ({ const Value t17911[] = {element(el2_16474, 1.0), element(paw_16473, 1.0), Value(0.7)}; call(G.mix3_265, undefined, t17911, uint32_t(3)); })}), paw_16473}); f1088(c2_16417, t17912, listed({Value(0.036), Value(0.024), Value(0.015), Value(0.012)})); });
}
} else {
{
if (!(d_16463 == 2.0)) {
(void)({ Value t17913 = listed({listed({Value(((-0.2) + e_16464)), Value(0.022)}), listed({Value(((-0.12) + e_16464)), Value(0.02)}), listed({Value((((-0.02) + e_16464) - (0.02 * num(tall2_16435)))), Value(0.013)})}); f1088(c2_16417, t17913, listed({Value(0.019), Value(0.02), Value(0.012)})); });
}
if ((d_16463 == 0.0)) {
return undefined;
}
if (less(tall2_16435, Value(0.98), 0)) {
{
Value k_16475 = tall2_16435; Value a2_16476 = listed({add(({ const Value t17914[] = {Value(0.115), Value(0.06), k_16475}; call(G.mix3_265, undefined, t17914, uint32_t(3)); }), Value(e_16464)), Value(({ Value t17916 = ({ const Value t17915[] = {Value(0.17), Value(0.3), k_16475}; call(G.mix3_265, undefined, t17915, uint32_t(3)); }); (num(t17916) - (0.05 * num(eat_16430))); }))}); Value w_16477 = listed({add(({ const Value t17917[] = {Value(0.135), Value(0.1), k_16475}; call(G.mix3_265, undefined, t17917, uint32_t(3)); }), Value(e_16464)), Value(({ Value t17919 = ({ const Value t17918[] = {Value(0.08), Value(0.235), k_16475}; call(G.mix3_265, undefined, t17918, uint32_t(3)); }); (num(t17919) - (0.03 * num(eat_16430))); }))}); Value p_16478 = listed({add(({ const Value t17920[] = {Value(0.15), Value(0.118), k_16475}; call(G.mix3_265, undefined, t17920, uint32_t(3)); }), Value(e_16464)), ({ const Value t17921[] = {Value(0.013), Value(0.2), k_16475}; call(G.mix3_265, undefined, t17921, uint32_t(3)); })});
(void)({ Value t17922 = listed({a2_16476, w_16477, p_16478}); f1088(c2_16417, t17922, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
} else {
(void)({ Value t17923 = listed({listed({Value((0.055 + e_16464)), Value(0.3)}), listed({Value((0.1 + e_16464)), Value(0.235)}), listed({Value((0.118 + e_16464)), Value(0.2)})}); f1088(c2_16417, t17923, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
}
}
return undefined;
}
// tame 61643
Value f1182(Value land3_16609) { 
if (truthy(({ const Value t18294 = get(land3_16609, NM(1079), SITE(11597)); truthy(t18294) ? t18294 : get(land3_16609, NM(1080), SITE(11598)); }))) {
return land3_16609;
}
(void)({ const bool t18295 = true; set(land3_16609, NM(1080), Value(t18295), SITE(11599)); t18295; });
for (Keys t18296(get(land3_16609, NM(649), SITE(11600))); t18296.next();) { Value k_16610 = t18296.now();
{
Value R6_16611 = element(get(land3_16609, NM(649), SITE(11601)), k_16610);
if (truthy(get(R6_16611, NM(1080), SITE(11602)))) {
continue;
}
(void)({ const bool t18297 = true; set(R6_16611, NM(1080), Value(t18297), SITE(11603)); t18297; });
for (Walk t18298(listed({TX(1083), TX(1084), TX(1085)})); t18298.next();) { Value n3_16612 = t18298.now();
if (truthy(element(R6_16611, n3_16612))) {
(void)({ const Value t18299 = f1179(element(R6_16611, n3_16612), true); put(R6_16611, n3_16612, t18299); t18299; });
}
}
if (truthy(get(R6_16611, NM(1081), SITE(11604)))) {
(void)({ const Value t18302 = ({ const Value t18300 = get(R6_16611, NM(1081), SITE(11605)); ({ const Value t18301[] = {Value(function(w1183, "", 1, {}, 2))}; invoke(t18300, NM(16), SITE(11606), t18301, uint32_t(1)); }); }); set(R6_16611, NM(1081), t18302, SITE(11607)); t18302; });
}
if (truthy(get(R6_16611, NM(450), SITE(11608)))) {
(void)({ const Value t18305 = ({ const Value t18303 = get(R6_16611, NM(450), SITE(11609)); ({ const Value t18304[] = {Value(function(w1184, "", 1, {}, 2))}; invoke(t18303, NM(16), SITE(11610), t18304, uint32_t(1)); }); }); set(R6_16611, NM(450), t18305, SITE(11611)); t18305; });
}
if (truthy(get(R6_16611, NM(138), SITE(11612)))) {
(void)({ const Value t18308 = ({ const Value t18306 = get(R6_16611, NM(138), SITE(11613)); ({ const Value t18307[] = {Value(function(w1185, "", 2, {}, 2))}; invoke(t18306, NM(16), SITE(11614), t18307, uint32_t(1)); }); }); set(R6_16611, NM(138), t18308, SITE(11615)); t18308; });
}
}
}
if (truthy(get(land3_16609, NM(1082), SITE(11616)))) {
(void)f1181(get(land3_16609, NM(1082), SITE(11617)));
}
return land3_16609;
}
Value w1182(const Call& c) { (void)c;  return Value(f1182(c[0])); }
// function 63728
Value w1315(const Call& c) { (void)c;   const Value P15_17269 = c.fn->held_()[0];  Value B14_17322 = c[0]; 
{ double q2_17323 = 0.0;
for (; (q2_17323 < 14.0); (q2_17323 = (q2_17323 + 1.0))) {
(void)({ const Value t19947 = B14_17322; ({ const Value t19948[] = {Value(((-16.0) + (q2_17323 * 1.62))), Value(0.0), Value(0.12), Value(0.95), ({ const Value t19949[] = {listed({Value(126.0), Value(98.0), Value(70.0)})}; call(P15_17269, undefined, t19949, uint32_t(1)); })}; invoke(t19947, NM(120), SITE(12685), t19948, uint32_t(5)); }); });
} }
(void)({ const Value t19950 = B14_17322; ({ const Value t19951[] = {Value((-16.0)), Value(0.8), Value(21.2), Value(0.12), ({ const Value t19952[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P15_17269, undefined, t19952, uint32_t(1)); })}; invoke(t19950, NM(120), SITE(12686), t19951, uint32_t(5)); }); });
(void)({ const Value t19953 = B14_17322; ({ const Value t19954[] = {Value((-16.0)), Value(0.42), Value(21.2), Value(0.1), ({ const Value t19955[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P15_17269, undefined, t19955, uint32_t(1)); })}; invoke(t19953, NM(120), SITE(12687), t19954, uint32_t(5)); }); });
return undefined;
}
// function 64324
Value w1363(const Call& c) { (void)c;   const Value l_17539 = c.fn->held_()[0];  Value a2_17542 = c[0]; Value i_17543 = c[1]; 
return Value(({ const double t20862 = (less(i_17543, Value((num(lengthOf(l_17539, SITE(13166))) / 2.0)), 0) ? 1.0 : (-1.0)); set(a2_17542, NM(370), Value(t20862), SITE(13167)); t20862; }));
}
// function 64391
static Sleeper g1377(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17571 = c[0]; 
Value o_17572 = ({ const Value t20970 = S44_17571; ({ const Value t20971[] = {TX(1123), ({ const Value t20972 = S44_17571; ({ const Value t20973[] = {TX(13), TX(9)}; invoke(t20972, NM(1137), SITE(13242), t20973, uint32_t(2)); }); })}; invoke(t20970, NM(1138), SITE(13243), t20971, uint32_t(2)); }); }); Value d_17573 = ({ const Value t20974 = S44_17571; ({ const Value t20975[] = {TX(1414), o_17572, made(SHAPE(284), {TX(1136), TX(1415), Value(1.45)})}; invoke(t20974, NM(1139), SITE(13244), t20975, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20976 = o_17572; ({ const Value t20977[] = {get(S44_17571, NM(7), SITE(13245)), get(S44_17571, NM(522), SITE(13246))}; invoke(t20976, NM(1136), SITE(13247), t20977, uint32_t(2)); }); })});
(void)({ const Value t20978[] = {S44_17571, d_17573, Value((-14.0))}; call(G.bark_2179, undefined, t20978, uint32_t(3)); });
(void)({ const bool t20979 = true; set(d_17573, NM(1141), Value(t20979), SITE(13248)); t20979; });
(void)({ const bool t20980 = true; set(d_17573, NM(1009), Value(t20980), SITE(13249)); t20980; });
Value k_17574 = ({ const Value t20981[] = {S44_17571, listed({TX(1403), TX(1172)}), Value(2.0), TX(9), Value(0.7)}; call(G.group2_2157, undefined, t20981, uint32_t(5)); });
(void)(co_await Each{({ const Value t20982 = S44_17571; ({ Arr* t20983 = array(1); spread(t20983, ({ const Value t20984 = k_17574; ({ const Value t20985[] = {Value(function(w1378, "", 2, {d_17573, S44_17571}, 2))}; invoke(t20984, NM(16), SITE(13250), t20985, uint32_t(1)); }); })); const Value t20983r = invoke(t20982, NM(292), SITE(13251), t20983->a, uint32_t(t20983->n)); keep(t20983); t20983r; }); })});
(void)({ const Value t20986 = k_17574; ({ const Value t20987[] = {Value(function(w1379, "", 1, {}, 2))}; invoke(t20986, NM(21), SITE(13252), t20987, uint32_t(1)); }); });
(void)({ const Value t20988 = S44_17571; ({ const Value t20989[] = {TX(1416), Value((-18.0)), element(k_17574, 0.0)}; invoke(t20988, NM(1122), SITE(13253), t20989, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20990 = S44_17571; ({ Arr* t20991 = array(1); spread(t20991, ({ const Value t20992 = k_17574; ({ const Value t20993[] = {Value(function(w1380, "", 1, {S44_17571}, 2))}; invoke(t20992, NM(16), SITE(13254), t20993, uint32_t(1)); }); })); const Value t20991r = invoke(t20990, NM(292), SITE(13255), t20991->a, uint32_t(t20991->n)); keep(t20991); t20991r; }); })});
(void)({ const bool t20994 = false; set(d_17573, NM(1009), Value(t20994), SITE(13256)); t20994; });
(void)({ const bool t20995 = false; set(d_17573, NM(1141), Value(t20995), SITE(13257)); t20995; });
(void)(co_await Each{({ const Value t20996 = S44_17571; ({ Arr* t20997 = array(1); spread(t20997, ({ const Value t20998 = k_17574; ({ const Value t20999[] = {Value(function(w1381, "", 1, {}, 2))}; invoke(t20998, NM(16), SITE(13258), t20999, uint32_t(1)); }); })); const Value t20997r = invoke(t20996, NM(292), SITE(13259), t20997->a, uint32_t(t20997->n)); keep(t20997); t20997r; }); })});
(void)({ const Value t21000 = S44_17571; ({ const Value t21001[] = {({ const Value t21002 = element(k_17574, 0.0); ({ const Value t21003[] = {Value(1.0)}; invoke(t21002, NM(143), SITE(13260), t21003, uint32_t(1)); }); })}; invoke(t21000, NM(453), SITE(13261), t21001, uint32_t(1)); }); });
(void)({ const Value t21004 = S44_17571; ({ const Value t21005[] = {({ const Value t21006 = element(k_17574, 1.0); ({ const Value t21007[] = {Value(1.0)}; invoke(t21006, NM(143), SITE(13262), t21007, uint32_t(1)); }); })}; invoke(t21004, NM(453), SITE(13263), t21005, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21008 = o_17572; ({ const Value t21009[] = {Value((-1.0))}; invoke(t21008, NM(143), SITE(13264), t21009, uint32_t(1)); }); })});
co_return undefined;
}
Value w1377(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1377(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64720
Value w1436(const Call& c) { (void)c;   const Value S44_17681 = c.fn->held_()[0];  Value a2_17688 = c[0]; 
const Value t21690 = listOf(f1435(S44_17681)); Value p_17689 = element(t21690, 0.0); Value q2_17690 = element(t21690, 1.0);
return ({ const Value t21691 = a2_17688; ({ const Value t21692[] = {p_17689, ({ const Value t21693 = S44_17681; ({ const Value t21694[] = {Value(5.0), Value(10.0)}; invoke(t21693, NM(126), SITE(13730), t21694, uint32_t(2)); }); }), made(SHAPE(182), {q2_17690})}; invoke(t21691, NM(1140), SITE(13731), t21692, uint32_t(3)); }); });
}
// function 64765
static Sleeper g1442(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17702 = c[0]; 
Value a2_17703 = ({ const Value t21774 = S44_17702; ({ const Value t21775[] = {({ Obj* t21776 = object(5); copyInto(t21776, ({ const Value t21777 = S44_17702; ({ const Value t21778[] = {TX(53)}; invoke(t21777, NM(425), SITE(13784), t21778, uint32_t(1)); }); })); t21776->put(NM(297), Value(2.0)); t21776->put(NM(597), TX(514)); t21776->put(NM(786), Value(2.0)); t21776->put(NM(84), ({ 0.0; undefined; })); Value{t21776}; }), TX(13)}; invoke(t21774, NM(1138), SITE(13785), t21775, uint32_t(2)); }); });
(void)({ const Value t21779 = listed({TX(1475), Value((-0.06)), Value(1.42), TX(1281)}); set(a2_17703, NM(220), t21779, SITE(13786)); t21779; });
(void)(co_await Each{({ const Value t21780 = a2_17703; ({ const Value t21781[] = {get(S44_17702, NM(7), SITE(13787)), get(S44_17702, NM(522), SITE(13788))}; invoke(t21780, NM(1136), SITE(13789), t21781, uint32_t(2)); }); })});
(void)({ const Value t21782 = S44_17702; ({ const Value t21783[] = {TX(1476), Value((-12.0)), a2_17703}; invoke(t21782, NM(1122), SITE(13790), t21783, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21784 = a2_17703; ({ const Value t21785[] = {TX(1183), Value(2.5)}; invoke(t21784, NM(1140), SITE(13791), t21785, uint32_t(2)); }); })});
Value k_17704 = ({ const Value t21786 = S44_17702; ({ const Value t21787[] = {TX(1403), TX(9)}; invoke(t21786, NM(1138), SITE(13792), t21787, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21788 = k_17704; ({ const Value t21789[] = {add(get(S44_17702, NM(7), SITE(13793)), Value(1.0)), get(S44_17702, NM(522), SITE(13794))}; invoke(t21788, NM(1136), SITE(13795), t21789, uint32_t(2)); }); })});
(void)({ const double t21790 = 1.0; set(a2_17703, NM(370), Value(t21790), SITE(13796)); t21790; });
(void)(co_await Each{({ const Value t21791 = k_17704; ({ const Value t21792[] = {TX(929), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t21791, NM(1140), SITE(13797), t21792, uint32_t(3)); }); })});
(void)({ const Value t21793 = S44_17702; ({ const Value t21794[] = {TX(1476), Value((-12.0)), a2_17703}; invoke(t21793, NM(1122), SITE(13798), t21794, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21795 = S44_17702; ({ const Value t21796[] = {({ const Value t21797 = k_17704; ({ const Value t21798[] = {TX(1408), Value(2.5)}; invoke(t21797, NM(1140), SITE(13799), t21798, uint32_t(2)); }); }), ({ const Value t21799 = a2_17703; ({ const Value t21800[] = {TX(1379), Value(2.5), made(SHAPE(182), {TX(1127)})}; invoke(t21799, NM(1140), SITE(13800), t21800, uint32_t(3)); }); })}; invoke(t21795, NM(292), SITE(13801), t21796, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21801 = S44_17702; ({ const Value t21802[] = {({ const Value t21803 = a2_17703; ({ const Value t21804[] = {Value((-1.0))}; invoke(t21803, NM(143), SITE(13802), t21804, uint32_t(1)); }); }), ({ const Value t21805 = k_17704; ({ const Value t21806[] = {Value(1.0)}; invoke(t21805, NM(143), SITE(13803), t21806, uint32_t(1)); }); })}; invoke(t21801, NM(292), SITE(13804), t21802, uint32_t(2)); }); })});
co_return undefined;
}
Value w1442(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1442(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// guest 64823
Value w1448(const Call& c) { (void)c;     Value S44_17715 = c[0]; 
return TX(1169);
}
// function 64838
static Sleeper g1456(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17727 = c[0]; 
Value a2_17728 = ({ const Value t21922 = S44_17727; ({ const Value t21923[] = {TX(1123), TX(13)}; invoke(t21922, NM(1138), SITE(13901), t21923, uint32_t(2)); }); }); Value T6_17729 = ({ const Value t21924 = S44_17727; ({ const Value t21925[] = {listed({TX(1486)}), listed({TX(1487)}), listed({TX(1488)})}; invoke(t21924, NM(1137), SITE(13902), t21925, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21926 = a2_17728; ({ const Value t21927[] = {get(S44_17727, NM(7), SITE(13903)), get(S44_17727, NM(522), SITE(13904))}; invoke(t21926, NM(1136), SITE(13905), t21927, uint32_t(2)); }); })});
Value c2_17730 = ({ const Value t21928 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t21929[] = {Value(function(w1457, "", 1, {S44_17727}, 2))}; invoke(t21928, NM(16), SITE(13906), t21929, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21930 = a2_17728; ({ const Value t21931[] = {TX(117), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t21930, NM(1140), SITE(13907), t21931, uint32_t(3)); }); })});
(void)({ const Value t21932 = S44_17727; ({ const Value t21933[] = {TX(1489), Value((-14.0)), element(c2_17730, 1.0)}; invoke(t21932, NM(1122), SITE(13908), t21933, uint32_t(3)); }); });
Value l_17731 = ({ const Value t21934 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t21935[] = {Value(function(w1458, "", 1, {S44_17727, T6_17729}, 2))}; invoke(t21934, NM(16), SITE(13909), t21935, uint32_t(1)); }); });
(void)({ const double t21936 = 1.0; set(element(c2_17730, 2.0), NM(1160), Value(t21936), SITE(13910)); t21936; });
(void)({ const double t21937 = 0.0; set(element(c2_17730, 2.0), NM(145), Value(t21937), SITE(13911)); t21937; });
(void)({ const Value t21938 = element(c2_17730, 2.0); const Value t21940 = get(t21938, NM(7), SITE(13912)); const Value t21941 = add(t21940, Value(0.9)); set(t21938, NM(7), t21941, SITE(13913)); t21941; });
(void)(co_await Each{({ const Value t21942 = S44_17727; ({ Arr* t21943 = array(2); t21943->push(({ const Value t21944 = a2_17728; ({ const Value t21945[] = {TX(1386), Value(1.4)}; invoke(t21944, NM(1140), SITE(13914), t21945, uint32_t(2)); }); })); spread(t21943, ({ const Value t21946 = l_17731; ({ const Value t21947[] = {Value(function(w1459, "", 2, {S44_17727}, 2))}; invoke(t21946, NM(16), SITE(13915), t21947, uint32_t(1)); }); })); const Value t21943r = invoke(t21942, NM(292), SITE(13916), t21943->a, uint32_t(t21943->n)); keep(t21943); t21943r; }); })});
for (Walk t21948(l_17731); t21948.next();) { Value h4_17736 = t21948.now();
{
(void)(co_await Each{({ const Value t21949 = a2_17728; ({ const Value t21950[] = {Value((num(get(h4_17736, NM(7), SITE(13917))) - 0.4)), get(S44_17727, NM(522), SITE(13918)), made(SHAPE(282), {Value(true)})}; invoke(t21949, NM(1136), SITE(13919), t21950, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21951 = a2_17728; ({ const Value t21952[] = {TX(117), Value(0.8)}; invoke(t21951, NM(1140), SITE(13920), t21952, uint32_t(2)); }); })});
if (truthy(({ const Value t21953 = S44_17727; ({ const Value t21954[] = {Value(0.6)}; invoke(t21953, NM(124), SITE(13921), t21954, uint32_t(1)); }); }))) {
{
(void)({ const Value t21955 = S44_17727; ({ const Value t21956[] = {TX(1489), Value((-16.0)), h4_17736}; invoke(t21955, NM(1122), SITE(13922), t21956, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21957 = h4_17736; ({ const Value t21958[] = {({ Value t21961 = get(h4_17736, NM(7), SITE(13923)); add(t21961, ({ const Value t21959 = S44_17727; ({ const Value t21960[] = {Value((-2.0)), Value(2.0)}; invoke(t21959, NM(126), SITE(13924), t21960, uint32_t(2)); }); })); }), get(h4_17736, NM(522), SITE(13925)), made(SHAPE(271), {Value(3.0)})}; invoke(t21957, NM(1136), SITE(13926), t21958, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21962 = a2_17728; ({ const Value t21963[] = {get(h4_17736, NM(7), SITE(13927)), get(S44_17727, NM(522), SITE(13928)), made(SHAPE(282), {Value(true)})}; invoke(t21962, NM(1136), SITE(13929), t21963, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21964 = a2_17728; ({ const Value t21965[] = {TX(1490), Value(0.8)}; invoke(t21964, NM(1140), SITE(13930), t21965, uint32_t(2)); }); })});
}
}
(void)({ const bool t21966 = true; set(h4_17736, NM(1144), Value(t21966), SITE(13931)); t21966; });
}
}
(void)(co_await Each{({ const Value t21967 = a2_17728; ({ const Value t21968[] = {get(S44_17727, NM(7), SITE(13932)), get(S44_17727, NM(522), SITE(13933))}; invoke(t21967, NM(1136), SITE(13934), t21968, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21969 = a2_17728; ({ const Value t21970[] = {TX(1133), Value(3.0)}; invoke(t21969, NM(1140), SITE(13935), t21970, uint32_t(2)); }); })});
(void)({ const Value t21971 = c2_17730; ({ const Value t21972[] = {Value(function(w1460, "", 1, {}, 2))}; invoke(t21971, NM(21), SITE(13936), t21972, uint32_t(1)); }); });
(void)({ const Value t21973 = TX(1388); set(a2_17728, NM(84), t21973, SITE(13937)); t21973; });
(void)({ const Value t21975 = ({ const Value t21974 = TX(1389); set(a2_17728, NM(698), t21974, SITE(13938)); t21974; }); set(a2_17728, NM(361), t21975, SITE(13939)); t21975; });
(void)(co_await Each{({ const Value t21976 = a2_17728; ({ const Value t21977[] = {Value((-1.0)), made(SHAPE(278), {Value(true)})}; invoke(t21976, NM(143), SITE(13940), t21977, uint32_t(2)); }); })});
co_return undefined;
}
Value w1456(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1456(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66247
Value w1641(const Call& c) { (void)c;   const Value S44_18134 = c.fn->held_()[0];  Value b_18146 = c[0]; 
return ({ const Value t25030 = Value(function(w1642, "", 0, {b_18146, S44_18134}, 0)); call(t25030, undefined, nullptr, uint32_t(0)); });
}
// function 66870
Value w1719(const Call& c) { (void)c;     Value a2_18325 = c[0]; 
return ({ const Value t26235 = a2_18325; invoke(t26235, NM(143), SITE(16787), nullptr, uint32_t(0)); });
}
// takeIn 67761
static Sleeper g1818(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18626 = c[0]; Value a2_18627 = c[1]; Value b_18628 = c[2]; 
(void)(co_await Each{({ const Value t28144 = a2_18627; ({ const Value t28145[] = {({ Value t28147 = get(b_18628, NM(7), SITE(18022)); add(t28147, Value((({ Value t28146 = get(b_18628, NM(7), SITE(18023)); less(t28146, get(a2_18627, NM(7), SITE(18024)), 0); }) ? 0.5 : (-0.5)))); }), get(S44_18626, NM(522), SITE(18025))}; invoke(t28144, NM(1136), SITE(18026), t28145, uint32_t(2)); }); })});
(void)({ const double t28149 = (({ Value t28148 = get(b_18628, NM(7), SITE(18027)); less(t28148, get(a2_18627, NM(7), SITE(18028)), 0); }) ? (-1.0) : 1.0); set(a2_18627, NM(370), Value(t28149), SITE(18029)); t28149; });
(void)({ const double t28150 = 1.0; set(a2_18627, NM(400), Value(t28150), SITE(18030)); t28150; });
(void)({ const Value t28151 = TX(1379); set(a2_18627, NM(361), t28151, SITE(18031)); t28151; });
(void)({ const Value t28152[] = {S44_18626, a2_18627, b_18628}; call(G.wheel2_2181, undefined, t28152, uint32_t(3)); });
if (equal(get(get(S44_18626, NM(1145), SITE(18032)), NM(83), SITE(18033)), TX(55))) {
(void)(co_await Each{({ const Value t28153 = a2_18627; ({ const Value t28154[] = {Value(0.0), made(SHAPE(276), {Value(true), Value(0.95)})}; invoke(t28153, NM(143), SITE(18034), t28154, uint32_t(2)); }); })});
} else {
(void)(co_await Each{({ const Value t28155 = a2_18627; ({ const Value t28156[] = {made(SHAPE(276), {Value(true), Value(0.95)})}; invoke(t28155, NM(690), SITE(18035), t28156, uint32_t(1)); }); })});
}
(void)({ const bool t28157 = true; set(b_18628, NM(1144), Value(t28157), SITE(18036)); t28157; });
co_return undefined;
}
Value w1818(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1818(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bought 67932
static Sleeper g1832(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18683 = c[0]; Value a2_18684 = c[1]; Value car3_18685 = c[2]; 
Value k_18686 = ({ const Value t28413 = S44_18683; ({ const Value t28414[] = {TX(1078), TX(1742), TX(784), TX(1570), TX(634), TX(305), TX(1078), TX(1143), TX(1743)}; invoke(t28413, NM(1137), SITE(18212), t28414, uint32_t(9)); }); });
if (equal(k_18686, TX(1742))) {
{
const Value t28416 = listOf(({ const Value t28415[] = {S44_18683}; call(G.snack_2183, undefined, t28415, uint32_t(1)); })); Value has10_18687 = element(t28416, 0.0); Value pose4_18688 = element(t28416, 1.0);
(void)({ const Value t28417 = has10_18687; set(a2_18684, NM(84), t28417, SITE(18213)); t28417; });
(void)({ const Value t28420 = ({ const Value t28418 = S44_18683; ({ const Value t28419[] = {TX(813), TX(891), TX(1303), TX(869)}; invoke(t28418, NM(1137), SITE(18214), t28419, uint32_t(4)); }); }); set(a2_18684, NM(792), t28420, SITE(18215)); t28420; });
if (truthy(({ const Value t28421 = S44_18683; ({ const Value t28422[] = {Value(0.6)}; invoke(t28421, NM(124), SITE(18216), t28422, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t28423 = a2_18684; ({ const Value t28424[] = {pose4_18688, ({ const Value t28425 = S44_18683; ({ const Value t28426[] = {Value(5.0), Value(14.0)}; invoke(t28425, NM(126), SITE(18217), t28426, uint32_t(2)); }); })}; invoke(t28423, NM(1140), SITE(18218), t28424, uint32_t(2)); }); })});
}
}
} else {
if (equal(k_18686, TX(1078))) {
{
(void)({ const Value t28427 = TX(1078); set(a2_18684, NM(84), t28427, SITE(18219)); t28427; });
(void)(co_await Each{({ const Value t28428 = a2_18684; ({ const Value t28429[] = {TX(1125), ({ const Value t28430 = S44_18683; ({ const Value t28431[] = {Value(4.0), Value(12.0)}; invoke(t28430, NM(126), SITE(18220), t28431, uint32_t(2)); }); })}; invoke(t28428, NM(1140), SITE(18221), t28429, uint32_t(2)); }); })});
if (truthy(({ const Value t28432 = S44_18683; ({ const Value t28433[] = {Value(0.12)}; invoke(t28432, NM(124), SITE(18222), t28433, uint32_t(1)); }); }))) {
{
(void)({ const Value t28434 = S44_18683; ({ const Value t28435[] = {TX(1444), Value((-24.0)), a2_18684}; invoke(t28434, NM(1122), SITE(18223), t28435, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28436 = a2_18684; ({ const Value t28437[] = {TX(1137), Value(2.4)}; invoke(t28436, NM(1140), SITE(18224), t28437, uint32_t(2)); }); })});
(void)({ const Value t28438 = S44_18683; ({ const Value t28439[] = {TX(1453), add(get(a2_18684, NM(7), SITE(18225)), Value(0.2)), get(a2_18684, NM(522), SITE(18226)), Value(60.0), made(SHAPE(287), {Value(0.2)})}; invoke(t28438, NM(1149), SITE(18227), t28439, uint32_t(5)); }); });
(void)({ const Value t28440 = ({ 0.0; undefined; }); set(a2_18684, NM(84), t28440, SITE(18228)); t28440; });
}
}
}
} else {
if (equal(k_18686, TX(784))) {
(void)({ const double t28441 = 1.0; set(a2_18684, NM(788), Value(t28441), SITE(18229)); t28441; });
} else {
if (equal(k_18686, TX(1570))) {
{
(void)({ const Value t28442 = TX(1570); set(a2_18684, NM(84), t28442, SITE(18230)); t28442; });
}
} else {
if (equal(k_18686, TX(634))) {
(void)({ const Value t28443 = TX(1263); set(a2_18684, NM(84), t28443, SITE(18231)); t28443; });
} else {
if (equal(k_18686, TX(1143))) {
{
(void)({ const Value t28444 = TX(1143); set(a2_18684, NM(84), t28444, SITE(18232)); t28444; });
(void)(co_await Each{({ const Value t28445 = a2_18684; ({ const Value t28446[] = {TX(1385), ({ const Value t28447 = S44_18683; ({ const Value t28448[] = {Value(3.0), Value(7.0)}; invoke(t28447, NM(126), SITE(18233), t28448, uint32_t(2)); }); })}; invoke(t28445, NM(1140), SITE(18234), t28446, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const bool t28451 = equal(k_18686, TX(1743)); !t28451 ? Value(t28451) : ({ const Value t28449 = S44_18683; ({ const Value t28450[] = {Value(0.4)}; invoke(t28449, NM(124), SITE(18235), t28450, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t28452 = TX(1743); set(a2_18684, NM(84), t28452, SITE(18236)); t28452; });
}
}
}
}
}
}
}
}
(void)(co_await Each{({ const Value t28453 = a2_18684; ({ const Value t28454[] = {add(get(car3_18685, NM(7), SITE(18237)), Value(0.3)), get(car3_18685, NM(271), SITE(18238)), made(SHAPE(278), {Value(false)})}; invoke(t28453, NM(1136), SITE(18239), t28454, uint32_t(3)); }); })});
(void)({ const Value t28455 = ({ 0.0; undefined; }); set(a2_18684, NM(84), t28455, SITE(18240)); t28455; });
(void)({ const double t28456 = 0.0; set(a2_18684, NM(788), Value(t28456), SITE(18241)); t28456; });
co_return undefined;
}
Value w1832(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1832(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69305
Value w1868(const Call& c) { (void)c;     Value a2_18808 = c[0]; 
return ({ const Value t29247 = ({ 0.0; undefined; }); set(a2_18808, NM(84), t29247, SITE(18747)); t29247; });
}
// function 69457
Value w1896(const Call& c) { (void)c;   const Value S44_18874 = c.fn->held_()[0];  Value a2_18881 = c[0]; 
return ({ const Value t29623 = a2_18881; ({ const Value t29624[] = {({ const Value t29625 = S44_18874; ({ const Value t29626[] = {TX(1572), TX(1239), TX(1781)}; invoke(t29625, NM(1137), SITE(19004), t29626, uint32_t(3)); }); }), Value(7.0)}; invoke(t29623, NM(1140), SITE(19005), t29624, uint32_t(2)); }); });
}
// shift 72152
Value f1946(Value f3_19195, Value c2_19139, double bob_19158) { 
(void)({ const Value t30391 = c2_19139; invoke(t30391, NM(35), SITE(19659), nullptr, uint32_t(0)); });
if (truthy(bob_19158)) {
(void)({ const Value t30392 = c2_19139; ({ const Value t30393[] = {Value(0.0), Value(bob_19158)}; invoke(t30392, NM(187), SITE(19660), t30393, uint32_t(2)); }); });
}
(void)call(f3_19195, undefined, nullptr, uint32_t(0));
(void)({ const Value t30394 = c2_19139; invoke(t30394, NM(40), SITE(19661), nullptr, uint32_t(0)); });
return undefined;
}
// function 72318
Value w1959(const Call& c) { (void)c;   const Value C7_19148 = c.fn->held_()[0]; const Value c2_19139 = c.fn->held_()[1]; const Value q2_19145 = c.fn->held_()[2];   
(void)({ const Value t30522 = get(C7_19148, NM(116), SITE(19791)); set(c2_19139, NM(27), t30522, SITE(19792)); t30522; });
(void)({ const Value t30523 = c2_19139; ({ const Value t30524[] = {get(q2_19145, NM(129), SITE(19793))}; invoke(t30523, NM(204), SITE(19794), t30524, uint32_t(1)); }); });
return undefined;
}
// fromReport 75807
Value f2032(Value d_20406) { Globals& G = *now_; 
Value c2_20407 = ({ Value t32683; t32683 = ({ const Value t32684 = d_20406; if (t32684.none()) goto L32682; get(t32684, NM(1341), SITE(21156)); }); L32682: t32683; });
if (((!truthy(c2_20407) || !truthy(({ const Value t32685 = global(NM(305), SITE(21157)); ({ const Value t32686[] = {get(c2_20407, NM(1342), SITE(21158))}; invoke(t32685, NM(1343), SITE(21159), t32686, uint32_t(1)); }); }))) || !truthy(({ const Value t32687 = global(NM(305), SITE(21160)); ({ const Value t32688[] = {get(c2_20407, NM(1344), SITE(21161))}; invoke(t32687, NM(1343), SITE(21162), t32688, uint32_t(1)); }); })))) {
return null;
}
Value k_20408 = get(c2_20407, NM(1344), SITE(21163)); double i_20410 = (num(f2033(get(c2_20407, NM(1345), SITE(21164)))) * 4.0);
Value least_20411 = ({ const Value t32689 = element(made(SHAPE(396), {Value(0.12), Value(0.18), Value(0.25), Value(0.15), Value(0.22), Value(0.3), Value(0.5), Value(0.72), Value(0.3), Value(0.6), Value(0.3), Value(0.5), Value(0.75), Value(0.2), Value(0.35), Value(0.55), Value(0.85), Value(0.4), Value(0.7), Value(0.7), Value(0.7), Value(0.8)}), k_20408); truthy(t32689) ? t32689 : Value(0.0); }); Value rain2_20412 = ({ const Value t32690[] = {Value(Jmax(num(least_20411), ((i_20410 > 0.1) ? Jpow((i_20410 / 60.0), (1.0 / 2.6)) : 0.0)))}; call(G.clamp4_264, undefined, t32690, uint32_t(1)); }); Value w_20413 = f2033(get(c2_20407, NM(1368), SITE(21165))); Value see3_20414 = (truthy(({ const Value t32691 = global(NM(305), SITE(21167)); ({ const Value t32692[] = {get(c2_20407, NM(1369), SITE(21168))}; invoke(t32691, NM(1343), SITE(21169), t32692, uint32_t(1)); }); })) ? get(c2_20407, NM(1369), SITE(21166)) : Value(20000.0));
Value fog_20415 = (((equal(k_20408, Value(45.0)) || equal(k_20408, Value(48.0))) || less(see3_20414, Value(1000.0), 0)) ? ({ const Value t32693[] = {Value(Jpow((std::log((30000.0 / Jmax(62.0, num(see3_20414)))) / std::log((30000.0 / 62.0))), (1.0 / 0.55)))}; call(G.clamp4_264, undefined, t32693, uint32_t(1)); }) : Value(((less(see3_20414, Value(5000.0), 0) && less(rain2_20412, Value(0.1), 0)) ? 0.06 : 0.0)));
double cc_20416 = (num(f2033(get(c2_20407, NM(1370), SITE(21170)))) / 100.0); double lo_20417 = (truthy(({ const Value t32694 = global(NM(305), SITE(21172)); ({ const Value t32695[] = {get(c2_20407, NM(1371), SITE(21173))}; invoke(t32694, NM(1343), SITE(21174), t32695, uint32_t(1)); }); })) ? (num(get(c2_20407, NM(1371), SITE(21171))) / 100.0) : cc_20416); double mi_20418 = (num(f2033(get(c2_20407, NM(1372), SITE(21175)))) / 100.0); double hi_20419 = (num(f2033(get(c2_20407, NM(1373), SITE(21176)))) / 100.0); double open11_20420 = (1.0 - Jmax(lo_20417, (0.8 * mi_20418)));
return made(SHAPE(397), {Value(lo_20417), Value(mi_20418), Value(hi_20419), ({ const Value t32696[] = {Value(((1.1 * open11_20420) + 0.1))}; call(G.clamp4_264, undefined, t32696, uint32_t(1)); }), ({ const Value t32697[] = {Value(((1.15 * open11_20420) + 0.08))}; call(G.clamp4_264, undefined, t32697, uint32_t(1)); }), Value(cc_20416), rain2_20412, Value(((equal(k_20408, Value(96.0)) || equal(k_20408, Value(99.0))) ? 0.6 : 0.0)), fog_20415, w_20413, ({ const Value t32698[] = {Value(((num(f2033(get(c2_20407, NM(1380), SITE(21177)))) - num(w_20413)) / 10.0))}; call(G.clamp4_264, undefined, t32698, uint32_t(1)); }), Value(({ Value t32699 = f2033(get(c2_20407, NM(1381), SITE(21178))); (num(t32699) * G.RAD6_2360); })), Value((less(k_20408, Value(95.0), 3) ? 0.7 : 0.0)), Value(0.0), get(c2_20407, NM(1342), SITE(21179)), f2033(get(d_20406, NM(1378), SITE(21180))), (less(see3_20414, Value(1000.0), 0) ? Value(0.1) : ({ const Value t32700[] = {Value((std::log((42000.0 / Jmin(42000.0, num(see3_20414)))) / 2.6))}; call(G.clamp4_264, undefined, t32700, uint32_t(1)); })), k_20408});
}
// function 78758
Value w2058(const Call& c) { (void)c;     const Value t33100 = listOf(c[0]); Value a2_20575 = element(t33100, 0.0); Value b_20576 = element(t33100, 1.0); 
return listed({Value((num(a2_20575) * 1.04)), Value((num(b_20576) * 1.04))});
}
// col 80040
Value f2135(Value q2_21123, Value K2_21095) { Globals& G = *now_; 
return ({ const Value t34239[] = {K2_21095, q2_21123}; call(G.tarCol_2563, undefined, t34239, uint32_t(2)); });
}
// kAt 80050
Value f2140(Value X_21142, Value parts5_21118) { 
return get(({ const Value t34246 = ({ const Value t34244 = parts5_21118; ({ const Value t34245[] = {Value(function(w2141, "", 1, {X_21142}, 2))}; invoke(t34244, NM(208), SITE(22066), t34245, uint32_t(1)); }); }); truthy(t34246) ? t34246 : element(parts5_21118, 0.0); }), NM(152), SITE(22067));
}
// function 80368
Value w2198(const Call& c) { (void)c;   const Value c2_21314 = c.fn->held_()[0]; const Value PX_21315 = c.fn->held_()[1]; const Value X0_21328 = c.fn->held_()[2]; const Value dX_21330 = c.fn->held_()[3]; Box* mid6_21354 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value Q6_21326 = c.fn->held_()[5]; const Value a2_21439 = c.fn->held_()[6]; const Value PY_21316 = c.fn->held_()[7]; const Value H7_21332 = c.fn->held_()[8];  Value i_21444 = c[0]; Value n3_21445 = c[1]; 
return ({ const Value t34669 = c2_21314; const Value t34670 = element(t34669, (truthy(n3_21445) ? TX(257) : TX(258))); ({ const Value t34671[] = {({ const Value t34672[] = {add(X0_21328, Value((num(i_21444) * num(dX_21330)))), Value(({ double t34673 = f2199(element(Q6_21326, i_21444)); (t34673 + (num(a2_21439) * f2196(i_21444, Q6_21326))); }))}; call(PX_21315, undefined, t34672, uint32_t(2)); }), ({ const Value t34674[] = {({ const Value t34675[] = {add(X0_21328, Value((num(i_21444) * num(dX_21330))))}; call(H7_21332, undefined, t34675, uint32_t(1)); }), Value(({ double t34676 = f2199(element(Q6_21326, i_21444)); (t34676 + (num(a2_21439) * f2196(i_21444, Q6_21326))); }))}; call(PY_21316, undefined, t34674, uint32_t(2)); })}; call(t34670, t34669, t34671, uint32_t(2)); }); });
}
// function 82800
Value w2301(const Call& c) { (void)c;   const double X_22655 = num(c.fn->held_()[0]);  Value i_22661 = c[0]; 
return Value((((equal(get(i_22661, NM(83), SITE(24252)), TX(61)) || equal(get(i_22661, NM(83), SITE(24253)), TX(592))) && (X_22655 > (num(get(i_22661, NM(103), SITE(24254))) - 5.0))) && less(Value(X_22655), add(get(i_22661, NM(101), SITE(24255)), Value(5.0)), 0)));
}
// function 83565
Value w2342(const Call& c) { (void)c;   Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38409 = c2_22187->v; invoke(t38409, NM(204), SITE(24548), nullptr, uint32_t(0)); });
}
// function 84207
Value w2400(const Call& c) { (void)c;   const double u_23412 = num(c.fn->held_()[0]);  Value v2_23416 = c[0]; 
return Value((num(v2_23416) * u_23412));
}
// wires 84507
Value f2429(double z_23621, bool pole3_23622, Value world_22189, Box* s2_22210, Box* right3_22222, Box* carX_22218, Box* dz_22200, Box* f3_22208, Value box11_22188, Box* tone3_22288, Box* L5_22245, Box* airy2_22286, Box* smear_22289, Value st6_22190, Box* PX_22223, Box* RG_22201, Box* land3_22205, Box* PY_22224, Box* c2_22187, Box* ground9_22281, Box* here3_22215, Box* yh_22220, Box* H0_22217) { Globals& G = *now_; 
if (truthy(get(get(world_22189, NM(104), SITE(25361)), NM(1079), SITE(25362)))) {
return undefined;
}
Value w0_23623 = ({ const Value t39894 = world_22189; ({ const Value t39895[] = {s2_22210->v}; invoke(t39894, NM(156), SITE(25363), t39895, uint32_t(1)); }); }); Value w1_23624 = ({ const Value t39896 = world_22189; ({ const Value t39897[] = {add(s2_22210->v, Value((({ double t39898 = (num(right3_22222->v) - num(carX_22218->v)); (t39898 * num(add(Value(z_23621), dz_22200->v))); }) / num(f3_22208->v))))}; invoke(t39896, NM(156), SITE(25364), t39897, uint32_t(1)); }); }); Value use_23625 = ({ const Value t39899 = listed({w0_23623, w1_23624}); ({ const Value t39900[] = {Value(function(w2430, "", 1, {Value(pole3_23622)}, 2))}; invoke(t39899, NM(208), SITE(25365), t39900, uint32_t(1)); }); });
if (!truthy(use_23625)) {
return undefined;
}
double gap3_23626 = (pole3_23622 ? 46.0 : 300.0); double m3_23627 = (num(f3_22208->v) / num(add(Value(z_23621), dz_22200->v))); double tall2_23628 = (pole3_23622 ? 8.5 : 44.0); double i0_23629 = (std::floor(((num(s2_22210->v) - ((num(carX_22218->v) - num(get(box11_22188, NM(7), SITE(25366)))) / m3_23627)) / gap3_23626)) - 1.0); double i1_23630 = (std::ceil((num(add(s2_22210->v, Value(((num(right3_22222->v) - num(carX_22218->v)) / m3_23627)))) / gap3_23626)) + 1.0); Value col_23631 = ({ const Value t39901[] = {({ const Value t39902[] = {({ const Value t39903[] = {f2613(Value(z_23621), ({ const Value t39904 = L5_22245->v; ({ const Value t39905[] = {(pole3_23622 ? listed({Value(104.0), Value(90.0), Value(76.0)}) : listed({Value(112.0), Value(120.0), Value(126.0)}))}; invoke(t39904, NM(193), SITE(25367), t39905, uint32_t(1)); }); }), ground9_22281, L5_22245, airy2_22286, st6_22190, here3_22215), get(L5_22245->v, NM(104), SITE(25368)), Value((0.5 * (1.0 - num(get(L5_22245->v, NM(502), SITE(25369))))))}; call(G.mixc3_2579, undefined, t39903, uint32_t(3)); }), get(L5_22245->v, NM(506), SITE(25370)), Value((f2611(Value(z_23621), st6_22190, here3_22215) * 0.5))}; call(G.mixc3_2579, undefined, t39902, uint32_t(3)); }), Value((0.9 * (1.0 - (0.5 * num(({ const Value t39906[] = {Value(((num(smear_22289->v) * m3_23627) / 10.0))}; call(G.clamp4_264, undefined, t39906, uint32_t(1)); }))))))}; call(G.css2_2578, undefined, t39901, uint32_t(2)); });

(void)({ const Value t39907 = col_23631; set(c2_22187->v, NM(289), t39907, SITE(25371)); t39907; });
(void)({ const double t39908 = (pole3_23622 ? 1.1 : 0.8); set(c2_22187->v, NM(290), Value(t39908), SITE(25372)); t39908; });
{ double i_23643 = i0_23629; Value o_23644 = f2432((i0_23629 - 1.0), world_22189, gap3_23626, PX_22223, z_23621, RG_22201, st6_22190, land3_22205, PY_22224, carX_22218, s2_22210, f3_22208, dz_22200, pole3_23622, yh_22220, H0_22217); Value a2_23645 = f2432(i0_23629, world_22189, gap3_23626, PX_22223, z_23621, RG_22201, st6_22190, land3_22205, PY_22224, carX_22218, s2_22210, f3_22208, dz_22200, pole3_23622, yh_22220, H0_22217); Value b_23646 = undefined;
for (; (i_23643 < i1_23630); (i_23643 = (i_23643 + 1.0)), (void)(o_23644 = a2_23645), (void)(a2_23645 = b_23646)) {
{
(void)(b_23646 = f2432((i_23643 + 1.0), world_22189, gap3_23626, PX_22223, z_23621, RG_22201, st6_22190, land3_22205, PY_22224, carX_22218, s2_22210, f3_22208, dz_22200, pole3_23622, yh_22220, H0_22217));
if ((!truthy(element(a2_23645, 3.0)) || (!truthy(element(o_23644, 3.0)) && !truthy(element(b_23646, 3.0))))) {
continue;
}
double A4_23647 = (tall2_23628 * m3_23627);
(void)({ const Value t39910 = c2_22187->v; invoke(t39910, NM(119), SITE(25373), nullptr, uint32_t(0)); });
if (pole3_23622) {
{
(void)({ const Value t39911 = c2_22187->v; ({ const Value t39912[] = {element(a2_23645, 0.0), element(a2_23645, 1.0)}; invoke(t39911, NM(326), SITE(25374), t39912, uint32_t(2)); }); });
(void)({ const Value t39913 = c2_22187->v; ({ const Value t39914[] = {element(a2_23645, 0.0), Value((num(element(a2_23645, 1.0)) - A4_23647))}; invoke(t39913, NM(276), SITE(25375), t39914, uint32_t(2)); }); });
(void)({ const Value t39915 = c2_22187->v; ({ const Value t39916[] = {Value((num(element(a2_23645, 0.0)) - 3.5)), Value((num(element(a2_23645, 1.0)) - (A4_23647 * 0.93)))}; invoke(t39915, NM(326), SITE(25376), t39916, uint32_t(2)); }); });
(void)({ const Value t39917 = c2_22187->v; ({ const Value t39918[] = {add(element(a2_23645, 0.0), Value(3.5)), Value((num(element(a2_23645, 1.0)) - (A4_23647 * 0.93)))}; invoke(t39917, NM(276), SITE(25377), t39918, uint32_t(2)); }); });
}
} else {
{
double u_23648 = (A4_23647 / 44.0);
(void)({ const Value t39919 = c2_22187->v; ({ const Value t39920[] = {Value((num(element(a2_23645, 0.0)) - (3.4 * u_23648))), add(element(a2_23645, 1.0), Value(2.0))}; invoke(t39919, NM(326), SITE(25378), t39920, uint32_t(2)); }); });
(void)({ const Value t39921 = c2_22187->v; ({ const Value t39922[] = {Value((num(element(a2_23645, 0.0)) - (0.7 * u_23648))), Value((num(element(a2_23645, 1.0)) - (30.0 * u_23648)))}; invoke(t39921, NM(276), SITE(25379), t39922, uint32_t(2)); }); });
(void)({ const Value t39923 = c2_22187->v; ({ const Value t39924[] = {element(a2_23645, 0.0), Value((num(element(a2_23645, 1.0)) - (44.0 * u_23648)))}; invoke(t39923, NM(276), SITE(25380), t39924, uint32_t(2)); }); });
(void)({ const Value t39925 = c2_22187->v; ({ const Value t39926[] = {add(element(a2_23645, 0.0), Value((0.7 * u_23648))), Value((num(element(a2_23645, 1.0)) - (30.0 * u_23648)))}; invoke(t39925, NM(276), SITE(25381), t39926, uint32_t(2)); }); });
(void)({ const Value t39927 = c2_22187->v; ({ const Value t39928[] = {add(element(a2_23645, 0.0), Value((3.4 * u_23648))), add(element(a2_23645, 1.0), Value(2.0))}; invoke(t39927, NM(276), SITE(25382), t39928, uint32_t(2)); }); });
for (Walk t39929(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t39929.next();) { const Value t39930 = listOf(t39929.now()); Value y_23649 = element(t39930, 0.0); Value q2_23650 = element(t39930, 1.0);
{
(void)({ const Value t39931 = c2_22187->v; ({ const Value t39932[] = {Value(({ Value t39933 = element(a2_23645, 0.0); (num(t39933) - (num(q2_23650) * u_23648)); })), Value(({ Value t39934 = element(a2_23645, 1.0); (num(t39934) - (num(y_23649) * u_23648)); }))}; invoke(t39931, NM(326), SITE(25383), t39932, uint32_t(2)); }); });
(void)({ const Value t39935 = c2_22187->v; ({ const Value t39936[] = {({ Value t39937 = element(a2_23645, 0.0); add(t39937, Value((num(q2_23650) * u_23648))); }), Value(({ Value t39938 = element(a2_23645, 1.0); (num(t39938) - (num(y_23649) * u_23648)); }))}; invoke(t39935, NM(276), SITE(25384), t39936, uint32_t(2)); }); });
}
}
{ double e_23651 = 0.0;
for (; (e_23651 < 4.0); (e_23651 = (e_23651 + 1.0))) {
{
double y02_23652 = (e_23651 * 7.4); double y12_23653 = (y02_23652 + 7.4);
(void)({ const Value t39940 = c2_22187->v; ({ const Value t39941[] = {Value(({ Value t39942 = element(a2_23645, 0.0); (num(t39942) - (f2433(y02_23652) * u_23648)); })), Value((num(element(a2_23645, 1.0)) - (y02_23652 * u_23648)))}; invoke(t39940, NM(326), SITE(25385), t39941, uint32_t(2)); }); });
(void)({ const Value t39943 = c2_22187->v; ({ const Value t39944[] = {({ Value t39945 = element(a2_23645, 0.0); add(t39945, Value((f2433(y12_23653) * u_23648))); }), Value((num(element(a2_23645, 1.0)) - (y12_23653 * u_23648)))}; invoke(t39943, NM(276), SITE(25386), t39944, uint32_t(2)); }); });
(void)({ const Value t39946 = c2_22187->v; ({ const Value t39947[] = {({ Value t39948 = element(a2_23645, 0.0); add(t39948, Value((f2433(y02_23652) * u_23648))); }), Value((num(element(a2_23645, 1.0)) - (y02_23652 * u_23648)))}; invoke(t39946, NM(326), SITE(25387), t39947, uint32_t(2)); }); });
(void)({ const Value t39949 = c2_22187->v; ({ const Value t39950[] = {Value(({ Value t39951 = element(a2_23645, 0.0); (num(t39951) - (f2433(y12_23653) * u_23648)); })), Value((num(element(a2_23645, 1.0)) - (y12_23653 * u_23648)))}; invoke(t39949, NM(276), SITE(25388), t39950, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t39952 = c2_22187->v; invoke(t39952, NM(291), SITE(25389), nullptr, uint32_t(0)); });
if (!truthy(element(b_23646, 3.0))) {
continue;
}
(void)({ const Value t39953 = c2_22187->v; invoke(t39953, NM(35), SITE(25390), nullptr, uint32_t(0)); });
(void)({ const double t39954 = 0.55; set(c2_22187->v, NM(30), Value(t39954), SITE(25391)); t39954; });
(void)({ const double t39955 = 0.7; set(c2_22187->v, NM(290), Value(t39955), SITE(25392)); t39955; });
(void)({ const Value t39956 = c2_22187->v; invoke(t39956, NM(119), SITE(25393), nullptr, uint32_t(0)); });
for (Walk t39957((pole3_23622 ? listed({Value(0.93), Value(0.88)}) : listed({Value((27.0 / 44.0)), Value((33.0 / 44.0)), Value((39.0 / 44.0)), Value(1.0)}))); t39957.next();) { Value y_23656 = t39957.now();
{
double sag_23657 = ((pole3_23622 ? 0.5 : 7.5) * m3_23627); double ya_23658 = ({ Value t39958 = element(a2_23645, 1.0); (num(t39958) - (A4_23647 * num(y_23656))); }); double yb_23659 = ({ Value t39959 = element(b_23646, 1.0); (num(t39959) - (A4_23647 * num(y_23656))); });
(void)({ const Value t39960 = c2_22187->v; ({ const Value t39961[] = {element(a2_23645, 0.0), Value(ya_23658)}; invoke(t39960, NM(326), SITE(25394), t39961, uint32_t(2)); }); });
(void)({ const Value t39962 = c2_22187->v; ({ const Value t39963[] = {Value((num(({ Value t39964 = element(a2_23645, 0.0); add(t39964, element(b_23646, 0.0)); })) / 2.0)), Value((((ya_23658 + yb_23659) / 2.0) + (2.0 * sag_23657))), element(b_23646, 0.0), Value(yb_23659)}; invoke(t39962, NM(327), SITE(25395), t39963, uint32_t(4)); }); });
}
}
(void)({ const Value t39965 = c2_22187->v; invoke(t39965, NM(291), SITE(25396), nullptr, uint32_t(0)); });
(void)({ const Value t39966 = c2_22187->v; invoke(t39966, NM(40), SITE(25397), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// w2 85807
double f2506(Value X_24194, Value q2_24189) { Globals& G = *now_; 
return ({ Value t41678 = get(G.BAY2_1500, NM(62), SITE(26391)); (num(t41678) * ({ Value t41677 = ({ const Value t41673[] = {X_24194, get(q2_24189, NM(60), SITE(26392)), ({ Value t41674 = get(q2_24189, NM(60), SITE(26393)); add(t41674, get(G.BAY2_1500, NM(563), SITE(26394))); })}; call(G.ease_267, undefined, t41673, uint32_t(3)); }); Jmin(num(t41677), (1.0 - num(({ const Value t41675[] = {X_24194, Value(({ Value t41676 = get(q2_24189, NM(129), SITE(26395)); (num(t41676) - num(get(G.BAY2_1500, NM(563), SITE(26396)))); })), get(q2_24189, NM(129), SITE(26397))}; call(G.ease_267, undefined, t41675, uint32_t(3)); })))); })); });
}
// inCut 82881
bool f2651(double X_25010, Value cuts2_22347) { 
for (Walk t43568(cuts2_22347); t43568.next();) { Value q2_25011 = t43568.now();
if (((X_25010 > (num(get(q2_25011, NM(60), SITE(27534))) - 4.0)) && less(Value(X_25010), add(get(q2_25011, NM(129), SITE(27535)), Value(4.0)), 0))) {
return true;
}
}
return false;
}
// tone 86469
Value w2708(const Call& c) { Globals& G = *now_; (void)c;   const double kin5_22469 = num(c.fn->held_()[0]); Box* tone3_22288 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double myLamp_22470 = num(c.fn->held_()[3]); const Value tones_22468 = c.fn->held_()[4]; Box* ground9_22281 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_22286 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st6_22190 = c.fn->held_()[7]; Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value q2_25278 = c[0]; 
return ({ const Value t43761 = tones_22468; const Value t43762 = q2_25278; Value t43760 = element(t43761, t43762); if (!truthy(t43760)) { t43760 = ({ const Value t43763[] = {f2640(({ const Value t43764[] = {({ const Value t43765[] = {({ const Value t43766[] = {Value(kin5_22469), f2613(Value(0.0), ({ const Value t43767 = L5_22245->v; ({ const Value t43768[] = {({ const Value t43769[] = {q2_25278}; call(G.hex5_2577, undefined, t43769, uint32_t(1)); })}; invoke(t43767, NM(193), SITE(27637), t43768, uint32_t(1)); }); }), ground9_22281, L5_22245, airy2_22286, st6_22190, here3_22215), ({ const Value t43770[] = {q2_25278}; call(G.hex5_2577, undefined, t43770, uint32_t(1)); })}; call(G.den_351, undefined, t43766, uint32_t(3)); }), G.BLACK8_2658, Value(0.06)}; call(G.mixc3_2579, undefined, t43765, uint32_t(3)); }), ({ const Value t43771[] = {q2_25278}; call(G.hex5_2577, undefined, t43771, uint32_t(1)); }), Value(((0.34 * num(get(L5_22245->v, NM(65), SITE(27638)))) * (1.0 - kin5_22469)))}; call(G.mixc3_2579, undefined, t43764, uint32_t(3)); }), q2_25278, myLamp_22470)}; call(G.hexOf2_2640, undefined, t43763, uint32_t(1)); }); put(t43761, t43762, t43760); } t43760; });
}
// chimney2 90260
Value f2784(Value K2_25697, Value x_25698, Value y_25699, double w_25700, double h4_25701, Value o_25702) { Globals& G = *now_; 
const Value t44678 = K2_25697; needObject(t44678); Value c2_25703 = get(t44678, NM(186), SITE(28360)); Value L5_25704 = get(t44678, NM(207), SITE(28361)); Value css12_25705 = get(t44678, NM(479), SITE(28362)); Value mixc18_25706 = get(t44678, NM(480), SITE(28363)); Value l_25708 = ({ Value t44679 = G.PROFILE_2877; element(t44679, get(o_25702, NM(83), SITE(28364))); }); Value z_25709 = get(o_25702, NM(522), SITE(28365)); Value face7_25710 = get(o_25702, NM(169), SITE(28366)); Value glowK_25712 = get(o_25702, NM(470), SITE(28367)); Value Q6_25715 = ({ const Value t44680 = l_25708; ({ const Value t44681[] = {Value(function(w2789, "", 2, {x_25698, Value(w_25700), y_25699, Value(h4_25701), o_25702}, 2))}; invoke(t44680, NM(16), SITE(28368), t44681, uint32_t(1)); }); });

(void)({ const Value t44682 = c2_25703; invoke(t44682, NM(35), SITE(28369), nullptr, uint32_t(0)); });
(void)f2790(c2_25703, Q6_25715, o_25702, y_25699);
(void)({ const Value t44684 = ({ const Value t44683[] = {f2787(face7_25710, mixc18_25706, L5_25704, glowK_25712, K2_25697, z_25709)}; call(css12_25705, undefined, t44683, uint32_t(1)); }); set(c2_25703, NM(27), t44684, SITE(28370)); t44684; });
(void)({ const Value t44685 = c2_25703; invoke(t44685, NM(204), SITE(28371), nullptr, uint32_t(0)); });
(void)({ const Value t44686 = c2_25703; invoke(t44686, NM(121), SITE(28372), nullptr, uint32_t(0)); });
Value X0_25717 = element(element(Q6_25715, 0.0), 0.0); double W9_25718 = (num(element(({ const Value t44687 = Q6_25715; ({ const Value t44688[] = {Value((-1.0))}; invoke(t44687, NM(81), SITE(28373), t44688, uint32_t(1)); }); }), 0.0)) - num(X0_25717)); double foot8_25719 = (equal(get(o_25702, NM(83), SITE(28374)), TX(2084)) ? 0.48 : 0.44);
(void)({ const Value t44690 = ({ const Value t44689[] = {f2787(listed({Value(146.0), Value(84.0), Value(62.0)}), mixc18_25706, L5_25704, glowK_25712, K2_25697, z_25709)}; call(css12_25705, undefined, t44689, uint32_t(1)); }); set(c2_25703, NM(27), t44690, SITE(28375)); t44690; });
(void)({ const Value t44691 = c2_25703; invoke(t44691, NM(119), SITE(28376), nullptr, uint32_t(0)); });
(void)({ const Value t44692 = c2_25703; ({ const Value t44693[] = {X0_25717, add(y_25699, Value(6.0))}; invoke(t44692, NM(326), SITE(28377), t44693, uint32_t(2)); }); });
(void)({ const Value t44694 = c2_25703; ({ const Value t44695[] = {X0_25717, Value((num(y_25699) - ((h4_25701 * foot8_25719) * 0.9)))}; invoke(t44694, NM(276), SITE(28378), t44695, uint32_t(2)); }); });
double n3_25720 = 14.0;
{ double i_25733 = 0.0;
for (; (i_25733 <= n3_25720); (i_25733 = (i_25733 + 1.0))) {
(void)({ const Value t44697 = c2_25703; ({ const Value t44698[] = {add(X0_25717, Value(((W9_25718 * i_25733) / n3_25720))), Value((num(y_25699) - (h4_25701 * ((foot8_25719 - 0.03) + (0.07 * num(({ const Value t44699[] = {get(o_25702, NM(516), SITE(28379)), Value((60.0 + i_25733))}; call(G.hash_268, undefined, t44699, uint32_t(2)); })))))))}; invoke(t44697, NM(276), SITE(28380), t44698, uint32_t(2)); }); });
} }
(void)({ const Value t44700 = c2_25703; ({ const Value t44701[] = {add(X0_25717, Value(W9_25718)), add(y_25699, Value(6.0))}; invoke(t44700, NM(276), SITE(28381), t44701, uint32_t(2)); }); });
(void)({ const Value t44702 = c2_25703; invoke(t44702, NM(204), SITE(28382), nullptr, uint32_t(0)); });
(void)({ const Value t44703 = c2_25703; invoke(t44703, NM(119), SITE(28383), nullptr, uint32_t(0)); });
{ double i_25734 = 0.0;
for (; (i_25734 < 4.0); (i_25734 = (i_25734 + 1.0))) {
{
double b_25735 = (foot8_25719 * ({ double t44705 = (0.2 + (0.2 * i_25734)); (t44705 + (0.06 * num(f2785((70.0 + i_25734), o_25702)))); }));
(void)({ const Value t44706 = c2_25703; ({ const Value t44707[] = {X0_25717, Value((num(y_25699) - (h4_25701 * b_25735)))}; invoke(t44706, NM(326), SITE(28384), t44707, uint32_t(2)); }); });
{ double e_25736 = 1.0;
for (; (e_25736 <= 9.0); (e_25736 = (e_25736 + 1.0))) {
(void)({ const Value t44709 = c2_25703; ({ const Value t44710[] = {add(X0_25717, Value(((W9_25718 * e_25736) / 9.0))), Value((num(y_25699) - (h4_25701 * (b_25735 + (0.016 * (num(({ const Value t44711[] = {get(o_25702, NM(516), SITE(28385)), Value((80.0 + i_25734)), Value(e_25736)}; call(G.hash_268, undefined, t44711, uint32_t(3)); })) - 0.5))))))}; invoke(t44709, NM(276), SITE(28386), t44710, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t44713 = ({ const Value t44712[] = {f2787(listed({Value(112.0), Value(62.0), Value(48.0)}), mixc18_25706, L5_25704, glowK_25712, K2_25697, z_25709), Value(0.55)}; call(css12_25705, undefined, t44712, uint32_t(2)); }); set(c2_25703, NM(289), t44713, SITE(28387)); t44713; });
(void)({ const double t44714 = Jmax(0.7, (h4_25701 * 0.016)); set(c2_25703, NM(290), Value(t44714), SITE(28388)); t44714; });
(void)({ const Value t44715 = c2_25703; invoke(t44715, NM(291), SITE(28389), nullptr, uint32_t(0)); });
(void)({ const Value t44716 = c2_25703; invoke(t44716, NM(119), SITE(28390), nullptr, uint32_t(0)); });
{ double i_25737 = 0.0;
for (; (i_25737 < 3.0); (i_25737 = (i_25737 + 1.0))) {
(void)({ const Value t44718 = c2_25703; ({ const Value t44719[] = {X0_25717, Value((num(y_25699) - (h4_25701 * ({ double t44720 = (0.6 + (0.13 * i_25737)); (t44720 + (0.05 * num(f2785((90.0 + i_25737), o_25702)))); })))), Value(W9_25718), Value(Jmax(0.6, (h4_25701 * 0.018)))}; invoke(t44718, NM(120), SITE(28391), t44719, uint32_t(4)); }); });
} }
(void)({ const Value t44721 = c2_25703; ({ const Value t44722[] = {X0_25717, Value((num(y_25699) - (h4_25701 * 1.02))), Value(W9_25718), Value((h4_25701 * 0.075))}; invoke(t44721, NM(120), SITE(28392), t44722, uint32_t(4)); }); });
(void)({ const Value t44724 = ({ const Value t44723[] = {f2787(listed({Value(128.0), Value(66.0), Value(50.0)}), mixc18_25706, L5_25704, glowK_25712, K2_25697, z_25709), Value(0.5)}; call(css12_25705, undefined, t44723, uint32_t(2)); }); set(c2_25703, NM(27), t44724, SITE(28393)); t44724; });
(void)({ const Value t44725 = c2_25703; invoke(t44725, NM(204), SITE(28394), nullptr, uint32_t(0)); });
Value shade10_25721 = f2787(({ const Value t44726[] = {listed({Value(70.0), Value(44.0), Value(50.0)}), face7_25710, Value(0.18)}; call(mixc18_25706, undefined, t44726, uint32_t(3)); }), mixc18_25706, L5_25704, glowK_25712, K2_25697, z_25709); double hard_25722 = ({ double t44728 = ({ double t44727 = (0.24 + (0.66 * num(get(L5_25704, NM(501), SITE(28395))))); (t44727 * (0.3 + (0.7 * num(get(L5_25704, NM(502), SITE(28396)))))); }); double t44729 = (0.7 * num(glowK_25712)); Jmax(Jmax(t44728, t44729), (0.5 * num(get(L5_25704, NM(502), SITE(28397))))); });
(void)({ const Value t44730[] = {Value((-num(get(o_25702, NM(501), SITE(28398))))), Value(function(w2792, "", 2, {c2_25703, x_25698, Value(w_25700), y_25699, Value(h4_25701), Value(foot8_25719), css12_25705, shade10_25721, Value(hard_25722), o_25702}, 2))}; call(G.halves_1028, undefined, t44730, uint32_t(2)); });
(void)({ const Value t44731[] = {Value((-num(get(o_25702, NM(501), SITE(28399))))), Value(function(w2793, "", 2, {c2_25703, Value(w_25700), x_25698, y_25699, Value(h4_25701), Value(foot8_25719), css12_25705, shade10_25721, Value(hard_25722), o_25702}, 2))}; call(G.halves_1028, undefined, t44731, uint32_t(2)); });
(void)({ const Value t44732 = c2_25703; invoke(t44732, NM(119), SITE(28400), nullptr, uint32_t(0)); });
{ double i_25750 = 0.0;
for (; (i_25750 < 7.0); (i_25750 = (i_25750 + 1.0))) {
{
double a2_25751 = ((-1.0) + ((2.0 * num(({ double t44734 = i_25750; add(Value(t44734), f2785((190.0 + i_25750), o_25702)); }))) / 7.0)); Value xx_25752 = add(x_25698, Value(((a2_25751 * w_25700) * 0.5))); double y02_25753 = (num(y_25699) - ((h4_25701 * foot8_25719) * (1.0 - (0.5 * std::fabs(a2_25751)))));
(void)({ const Value t44735 = c2_25703; ({ const Value t44736[] = {xx_25752, Value(y02_25753)}; invoke(t44735, NM(326), SITE(28401), t44736, uint32_t(2)); }); });
(void)({ const Value t44737 = c2_25703; ({ const Value t44738[] = {add(xx_25752, Value(((a2_25751 * w_25700) * 0.09))), Value((y02_25753 + (h4_25701 * 0.14)))}; invoke(t44737, NM(276), SITE(28402), t44738, uint32_t(2)); }); });
(void)({ const Value t44739 = c2_25703; ({ const Value t44740[] = {add(add(xx_25752, Value(((a2_25751 * w_25700) * 0.2))), Value(2.0)), Value((y02_25753 + (h4_25701 * 0.34)))}; invoke(t44739, NM(276), SITE(28403), t44740, uint32_t(2)); }); });
(void)({ const Value t44741 = c2_25703; ({ const Value t44742[] = {add(xx_25752, Value(((a2_25751 * w_25700) * 0.1))), Value((y02_25753 + (h4_25701 * 0.2)))}; invoke(t44741, NM(276), SITE(28404), t44742, uint32_t(2)); }); });
(void)({ const Value t44743 = c2_25703; invoke(t44743, NM(277), SITE(28405), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t44745 = ({ const Value t44744[] = {shade10_25721, Value((0.42 * hard_25722))}; call(css12_25705, undefined, t44744, uint32_t(2)); }); set(c2_25703, NM(27), t44745, SITE(28406)); t44745; });
(void)({ const Value t44746 = c2_25703; invoke(t44746, NM(204), SITE(28407), nullptr, uint32_t(0)); });
if (truthy(({ const bool t44747 = less(get(K2_25697, NM(559), SITE(28408)), Value(0.15), 1); t44747 ? Value(t44747) : get(o_25702, NM(486), SITE(28409)); }))) {
{
(void)({ const Value t44748 = c2_25703; invoke(t44748, NM(119), SITE(28410), nullptr, uint32_t(0)); });
{ double i_25754 = 0.0;
for (; (i_25754 < 9.0); (i_25754 = (i_25754 + 1.0))) {
{
Value xx_25755 = add(X0_25717, Value(((W9_25718 * num(({ double t44750 = i_25754; add(Value(t44750), f2785((210.0 + i_25754), o_25702)); }))) / 9.0)));
(void)({ const Value t44751 = c2_25703; ({ const Value t44752[] = {xx_25755, Value((num(y_25699) - (h4_25701 * (foot8_25719 * num(f2785((220.0 + i_25754), o_25702)))))), Value((W9_25718 * 0.09)), Value(1.0)}; invoke(t44751, NM(120), SITE(28411), t44752, uint32_t(4)); }); });
}
} }
(void)({ const Value t44753 = c2_25703; ({ const Value t44754[] = {X0_25717, Value((num(y_25699) - (h4_25701 * 1.02))), Value(W9_25718), Value((h4_25701 * 0.05))}; invoke(t44753, NM(120), SITE(28412), t44754, uint32_t(4)); }); });
(void)({ const Value t44757 = ({ const Value t44755[] = {({ const Value t44756[] = {get(L5_25704, NM(104), SITE(28413)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.3 + (0.6 * num(get(L5_25704, NM(502), SITE(28414))))))}; call(mixc18_25706, undefined, t44756, uint32_t(3)); }), Value(0.85)}; call(css12_25705, undefined, t44755, uint32_t(2)); }); set(c2_25703, NM(27), t44757, SITE(28415)); t44757; });
(void)({ const Value t44758 = c2_25703; invoke(t44758, NM(204), SITE(28416), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44759 = c2_25703; invoke(t44759, NM(40), SITE(28417), nullptr, uint32_t(0)); });
(void)f2790(c2_25703, Q6_25715, o_25702, y_25699);
(void)({ const Value t44764 = ({ const Value t44760[] = {({ const Value t44761[] = {get(K2_25697, NM(49), SITE(28418)), get(L5_25704, NM(506), SITE(28419)), Value(((num(({ const Value t44762 = K2_25697; ({ const Value t44763[] = {z_25709}; invoke(t44762, NM(519), SITE(28420), t44763, uint32_t(1)); }); })) * 0.8) + 0.15))}; call(mixc18_25706, undefined, t44761, uint32_t(3)); }), Value(0.7)}; call(css12_25705, undefined, t44760, uint32_t(2)); }); set(c2_25703, NM(289), t44764, SITE(28421)); t44764; });
(void)({ const double t44765 = 0.9; set(c2_25703, NM(290), Value(t44765), SITE(28422)); t44765; });
(void)({ const Value t44766 = c2_25703; invoke(t44766, NM(291), SITE(28423), nullptr, uint32_t(0)); });
return undefined;
}
// X 92215
Value f2879(Value a2_26417, Value x_26398, Value m3_26400) { 
return add(x_26398, Value((num(a2_26417) * num(m3_26400))));
}
// stripFronts 92521
Value f2908(Value K2_26567) { Globals& G = *now_; 
Value L5_26568 = get(K2_26567, NM(207), SITE(29407)); Value d_26569 = get(L5_26568, NM(65), SITE(29408));
(void)({ const Value t46396[] = {K2_26567, TX(52), Value(60.0), Value(24.0), Value(1860.0), Value(function(w2909, "", 7, {L5_26568, d_26569}, 2))}; call(G.cells2_2948, undefined, t46396, uint32_t(6)); });
(void)f454(K2_26567, made(SHAPE(513), {Value(53.4), Value(8.5), Value(102.0), Value(6.0), Value(0.8), Value(41.0), Value(3.0), Value(true), Value(function(w2916, "has", 1, {}, 2)), ({ const Value t46397[] = {Value(true)}; call(G.palmRow_2945, undefined, t46397, uint32_t(1)); })}));
return undefined;
}
// function 93334
Value w2935(const Call& c) { (void)c;   const Value c2_26686 = c.fn->held_()[0];   
return ({ const Value t46989 = c2_26686; invoke(t46989, NM(204), SITE(29691), nullptr, uint32_t(0)); });
}
// function 98913
Value w3014(const Call& c) { (void)c;   const double x_27318 = num(c.fn->held_()[0]); const double w_27320 = num(c.fn->held_()[1]); const double y_27319 = num(c.fn->held_()[2]); const double h4_27321 = num(c.fn->held_()[3]);  Value a2_27327 = c[0]; 
return listed({listed({Value((x_27318 + (num(a2_27327) * w_27320))), Value((y_27319 + (h4_27321 * 0.1)))}), listed({Value((x_27318 + ((num(a2_27327) * w_27320) * 1.15))), Value((y_27319 + (h4_27321 * (0.7 - ((num(a2_27327) * num(a2_27327)) * 0.5)))))})});
}
// function 99827
Value w3041(const Call& c) { (void)c;   const Value c2_27423 = c.fn->held_()[0];  const Value t48483 = listOf(c[0]); Value x_27459 = element(t48483, 0.0); Value y_27460 = element(t48483, 1.0); Value e_27461 = c[1]; 
return ({ const Value t48484 = c2_27423; const Value t48485 = element(t48484, (truthy(e_27461) ? TX(257) : TX(258))); ({ const Value t48486[] = {x_27459, y_27460}; call(t48485, t48484, t48486, uint32_t(2)); }); });
}
// r4 101790
Value f3142(double e_28316, Value sd_28301, Value n3_28285, Box* i_28305) { Globals& G = *now_; 
return ({ const Value t50174[] = {sd_28301, Value(((1960.0 + (num(n3_28285) * 10.0)) + e_28316)), i_28305->v}; call(G.hash_268, undefined, t50174, uint32_t(3)); });
}
// ring7 105496
Value f3235(double k_29152, Value c2_29130, Value world_29136, Value cx_29143, Value a2_29144, Value zc_29146, Value b_29145, Value PX_29134, Value PY_29135, Value H7_29138) { Globals& G = *now_; 
(void)({ const Value t52066 = c2_29130; invoke(t52066, NM(119), SITE(32696), nullptr, uint32_t(0)); });
{ double e_29153 = 0.0;
for (; (e_29153 <= 72.0); (e_29153 = (e_29153 + 1.0))) {
{
double g2_29154 = ({ double t52068 = (e_29153 / 72.0); (t52068 * G.TAU43_3308); }); double q2_29155 = (k_29152 * (1.0 + (0.12 * num(({ const Value t52069[] = {get(world_29136, NM(516), SITE(32697)), Value((2514.0 + double(i32(num(cx_29143)) | i32(0.0)))), Value((((std::cos(g2_29154) * 1.6) + 7.0) + std::sin(g2_29154)))}; call(G.noise_269, undefined, t52069, uint32_t(3)); }))))); const Value t52071 = listOf(({ Value t52070 = add(cx_29143, Value(((num(a2_29144) * q2_29155) * std::cos(g2_29154)))); f3234(t52070, add(zc_29146, Value(((num(b_29145) * Jmin(1.1, q2_29155)) * std::sin(g2_29154)))), PX_29134, PY_29135, H7_29138); })); Value x_29156 = element(t52071, 0.0); Value y_29157 = element(t52071, 1.0);
(void)({ const Value t52072 = c2_29130; const Value t52073 = element(t52072, (truthy(e_29153) ? TX(257) : TX(258))); ({ const Value t52074[] = {x_29156, y_29157}; call(t52073, t52072, t52074, uint32_t(2)); }); });
}
} }
(void)({ const Value t52075 = c2_29130; invoke(t52075, NM(277), SITE(32698), nullptr, uint32_t(0)); });
return undefined;
}
// r4 111648
Value f3325(double n3_30026, Value world_30008, Box* i_30020) { Globals& G = *now_; 
return ({ const Value t53758[] = {get(world_30008, NM(516), SITE(33696)), Value((2360.0 + n3_30026)), i_30020->v}; call(G.hash_268, undefined, t53758, uint32_t(3)); });
}
// boards9 112254
Value f3356(Value K2_30295, Value n3_30296, Value z_30297, Value i0_30298, Value N8_30299, Value x02_30300, Value dx_30301, Value SP_30302, Value Y_30303) { Globals& G = *now_; 
const Value t54346 = K2_30295; needObject(t54346); Value c2_30304 = get(t54346, NM(186), SITE(33983)); Value css12_30305 = get(t54346, NM(479), SITE(33984)); Value mixc18_30306 = get(t54346, NM(480), SITE(33985)); Value L5_30307 = get(t54346, NM(207), SITE(33986)); Value tone3_30308 = get(t54346, NM(372), SITE(33987)); Value world_30309 = get(t54346, NM(515), SITE(33988)); Value f3_30310 = get(t54346, NM(116), SITE(33989)); Value dz_30311 = get(t54346, NM(517), SITE(33990)); Value PX_30312 = get(t54346, NM(523), SITE(33991)); Value PY_30313 = get(t54346, NM(524), SITE(33992)); double m3_30314 = (num(f3_30310) / num(add(z_30297, dz_30311))); double F6_30315 = 260.0; Value sd_30316 = get(world_30309, NM(516), SITE(33993)); double D11_30317 = (less(z_30297, Value(200.0), 1) ? 5.0 : 2.6); double a2_30319 = std::floor(((num(i0_30298) * num(dx_30301)) / D11_30317)); double b_30320 = std::ceil(((num(add(i0_30298, N8_30299)) * num(dx_30301)) / D11_30317));
for (Walk t54347(listed({Value(1.0), Value(0.0)})); t54347.next();) { Value pale2_30322 = t54347.now();
{
Value post2_30323 = Value(array()); Value rail4_30324 = Value(array());
{ double i_30326 = a2_30319;
for (; (i_30326 < b_30320); (i_30326 = (i_30326 + 1.0))) {
{
double X_30327 = (i_30326 * D11_30317); double j_30328 = std::floor((X_30327 / F6_30315));
if (((((!equal(Value((less(({ const Value t54349[] = {sd_30316, add(Value(1770.0), n3_30296), Value(j_30328)}; call(G.hash_268, undefined, t54349, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 0.0)), pale2_30322) || less(({ const Value t54350[] = {sd_30316, add(Value(1773.0), n3_30296), Value(j_30328)}; call(G.hash_268, undefined, t54350, uint32_t(3)); }), Value(0.9), 1)) || less(({ const Value t54351[] = {K2_30295, Value(X_30327), TX(2253)}; call(G.share6_3538, undefined, t54351, uint32_t(3)); }), Value(0.6), 0)) || (less(z_30297, Value(130.0), 0) && !truthy(({ const Value t54352 = K2_30295; ({ const Value t54353[] = {Value(X_30327), Value(24.0)}; invoke(t54352, NM(530), SITE(33994), t54353, uint32_t(2)); }); })))) || less(({ const Value t54354 = get(K2_30295, NM(104), SITE(33995)); ({ const Value t54355[] = {Value(X_30327), z_30297}; invoke(t54354, NM(531), SITE(33996), t54355, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
Value x_30329 = ({ const Value t54356[] = {Value(X_30327), z_30297}; call(PX_30312, undefined, t54356, uint32_t(2)); }); Value y_30330 = f3357(X_30327, PY_30313, K2_30295, z_30297);
if ((less(x_30329, Value((num(get(get(K2_30295, NM(488), SITE(33997)), NM(7), SITE(33998))) - 20.0)), 0) || less(x_30329, add(get(K2_30295, NM(526), SITE(33999)), Value(20.0)), 1))) {
continue;
}
(void)({ const Value t54357 = post2_30323; ({ const Value t54358[] = {listed({x_30329, y_30330})}; invoke(t54357, NM(2), SITE(34000), t54358, uint32_t(1)); }); });
if ((less(({ const Value t54359[] = {sd_30316, add(Value(1776.0), n3_30296), Value(double(i32(i_30326) >> (u32(5.0) & 31)))}; call(G.hash_268, undefined, t54359, uint32_t(3)); }), Value(0.06), 0) || (!truthy(({ const Value t54360 = K2_30295; ({ const Value t54361[] = {Value((X_30327 + D11_30317)), Value(24.0)}; invoke(t54360, NM(530), SITE(34001), t54361, uint32_t(2)); }); })) && less(z_30297, Value(130.0), 0)))) {
continue;
}
(void)({ const Value t54362 = rail4_30324; ({ const Value t54363[] = {listed({x_30329, y_30330, ({ const Value t54364[] = {Value((X_30327 + D11_30317)), z_30297}; call(PX_30312, undefined, t54364, uint32_t(2)); }), f3357((X_30327 + D11_30317), PY_30313, K2_30295, z_30297)})}; invoke(t54362, NM(2), SITE(34002), t54363, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(post2_30323, SITE(34003)))) {
continue;
}
Value col_30325 = ({ const Value t54365[] = {({ const Value t54366[] = {z_30297, ({ const Value t54367 = L5_30307; ({ const Value t54368[] = {(truthy(pale2_30322) ? listed({Value(238.0), Value(238.0), Value(232.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)}))}; invoke(t54367, NM(193), SITE(34004), t54368, uint32_t(1)); }); })}; call(tone3_30308, undefined, t54366, uint32_t(2)); }), get(L5_30307, NM(104), SITE(34005)), Value((0.1 + (0.4 * (1.0 - num(get(L5_30307, NM(502), SITE(34006)))))))}; call(mixc18_30306, undefined, t54365, uint32_t(3)); });
(void)({ const Value t54369 = c2_30304; invoke(t54369, NM(119), SITE(34007), nullptr, uint32_t(0)); });
for (Walk t54370(rail4_30324); t54370.next();) { const Value t54371 = listOf(t54370.now()); Value x_30331 = element(t54371, 0.0); Value y_30332 = element(t54371, 1.0); Value x2_30333 = element(t54371, 2.0); Value y2_30334 = element(t54371, 3.0);
for (Walk t54372((less(z_30297, Value(200.0), 1) ? listed({Value(0.6), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t54372.next();) { Value h4_30335 = t54372.now();
{
(void)({ const Value t54373 = c2_30304; ({ const Value t54374[] = {x_30331, Value((num(y_30332) - (num(h4_30335) * m3_30314)))}; invoke(t54373, NM(326), SITE(34008), t54374, uint32_t(2)); }); });
(void)({ const Value t54375 = c2_30304; ({ const Value t54376[] = {x2_30333, Value((num(y2_30334) - (num(h4_30335) * m3_30314)))}; invoke(t54375, NM(276), SITE(34009), t54376, uint32_t(2)); }); });
}
}
}
(void)({ const Value t54378 = ({ const Value t54377[] = {col_30325, Value(0.95)}; call(css12_30305, undefined, t54377, uint32_t(2)); }); set(c2_30304, NM(289), t54378, SITE(34010)); t54378; });
(void)({ const double t54379 = Jmax(0.8, (0.15 * m3_30314)); set(c2_30304, NM(290), Value(t54379), SITE(34011)); t54379; });
(void)({ const Value t54380 = c2_30304; invoke(t54380, NM(291), SITE(34012), nullptr, uint32_t(0)); });
(void)({ const Value t54381 = c2_30304; invoke(t54381, NM(119), SITE(34013), nullptr, uint32_t(0)); });
for (Walk t54382(post2_30323); t54382.next();) { const Value t54383 = listOf(t54382.now()); Value x_30336 = element(t54383, 0.0); Value y_30337 = element(t54383, 1.0);
{
(void)({ const Value t54384 = c2_30304; ({ const Value t54385[] = {x_30336, y_30337}; invoke(t54384, NM(326), SITE(34014), t54385, uint32_t(2)); }); });
(void)({ const Value t54386 = c2_30304; ({ const Value t54387[] = {x_30336, Value((num(y_30337) - (1.5 * m3_30314)))}; invoke(t54386, NM(276), SITE(34015), t54387, uint32_t(2)); }); });
}
}
(void)({ const double t54388 = Jmax(0.9, (0.14 * m3_30314)); set(c2_30304, NM(290), Value(t54388), SITE(34016)); t54388; });
(void)({ const Value t54389 = c2_30304; invoke(t54389, NM(291), SITE(34017), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lockWord 115644
Value f3417(Value w_30840, Value s2_30841) { Globals& G = *now_; 
Value q2_30842 = ({ const Value t55825[] = {w_30840, s2_30841}; call(G.lockAt_3613, undefined, t55825, uint32_t(2)); });
if (!truthy(q2_30842)) {
return TX(2);
}
Value S44_30843 = ({ const Value t55826[] = {w_30840, q2_30842}; call(G.lockState_3621, undefined, t55826, uint32_t(2)); }); Value i_30844 = ({ const Value t55827[] = {q2_30842, s2_30841}; call(G.roomAt_3617, undefined, t55827, uint32_t(2)); });
if (!truthy(get(q2_30842, NM(271), SITE(34813)))) {
return TX(2292);
}
double h4_30845 = Jround((1013.0 * num(f3394(w_30840, s2_30841, undefined))));
return ((less(i_30844, Value(0.0), 0) || less(i_30844, get(q2_30842, NM(1719), SITE(34816)), 3)) ? TX(2) : ({ Value t55828 = glue({TX(2293), Value(h4_30845), TX(2294)}); add(t55828, (less(element(get(S44_30843, NM(473), SITE(34815)), i_30844), Value(0.02), 1) ? TX(2295) : (less(element(get(S44_30843, NM(473), SITE(34814)), i_30844), Value((-0.02)), 0) ? TX(2296) : TX(2)))); }));
}
Value w3417(const Call& c) { (void)c;  return Value(f3417(c[0], c[1])); }
// cells4 117598
Value f3481(Value z_31338, Value G23_31339, Value f__31340, Value K2_31316, Value Q6_31317) { Globals& G = *now_; 
const Value t56923 = listOf(({ const Value t56922[] = {K2_31316, z_31338, G23_31339}; call(G.span3_3705, undefined, t56922, uint32_t(3)); })); Value x02_31341 = element(t56923, 0.0); Value x12_31342 = element(t56923, 1.0);
{ Box* i_31343 = box(Value(std::floor((num(x02_31341) / num(G23_31339)))));
for (bool t56924 = false;; t56924 = true) { if (t56924) { i_31343 = box(i_31343->v); (i_31343->v = Value((num(i_31343->v) + 1.0)));
 } if (!({ Value t56925 = i_31343->v; less(t56925, Value(std::ceil((num(x12_31342) / num(G23_31339)))), 2); })) break;
(void)({ const Value t56926[] = {i_31343->v, Value(function(w3482, "", 1, {Q6_31317, z_31338, Value(reinterpret_cast<uint64_t>(i_31343), 0)}, 2))}; call(f__31340, undefined, t56926, uint32_t(2)); });
} }
return undefined;
}
Value w3481(const Call& c) { (void)c; const Value K2_31316 = c.fn->held_()[0]; const Value Q6_31317 = c.fn->held_()[1]; return Value(f3481(c[0], c[1], c[2], K2_31316, Q6_31317)); }
// function 117746
Value w3502(const Call& c) { (void)c;   const Value K2_31316 = c.fn->held_()[0]; const Value Q6_31317 = c.fn->held_()[1]; const double S44_31332 = num(c.fn->held_()[2]); const Value st6_31318 = c.fn->held_()[3];   
return f3471(K2_31316, Q6_31317, 51.0, 1.15, 9.0, (0.5 * S44_31332), 1.0, st6_31318);
}
// y 118249
Value f3565(Value X_31780, double h4_31781, Value K2_31763, Value Q6_31764, double z_31765) { 
return ({ const Value t58077 = K2_31763; ({ const Value t58078[] = {add(({ const Value t58079 = Q6_31764; ({ const Value t58080[] = {X_31780}; invoke(t58079, NM(611), SITE(36179), t58080, uint32_t(1)); }); }), Value(h4_31781)), Value(z_31765)}; invoke(t58077, NM(524), SITE(36180), t58078, uint32_t(2)); }); });
}
// function 118426
Value w3579(const Call& c) { (void)c;     Value v_31895 = c[0]; 
return Value((num(v_31895) * 0.5));
}
// pave 118531
Value f3592(Value K2_31966, Value h4_31967) { Globals& G = *now_; 
const Value t58522 = K2_31966; needObject(t58522); Value c2_31968 = get(t58522, NM(186), SITE(36456)); Value PX_31969 = get(t58522, NM(523), SITE(36457)); Value PY_31970 = get(t58522, NM(524), SITE(36458)); Value world_31971 = get(t58522, NM(515), SITE(36459)); Value bot_31972 = get(t58522, NM(521), SITE(36460)); Value L5_31973 = get(t58522, NM(207), SITE(36461));
if (({ double t58525 = ({ Value t58523 = get(h4_31967, NM(129), SITE(36462)); Jmin(num(t58523), num(get(K2_31966, NM(614), SITE(36463)))); }); (t58525 <= ({ Value t58524 = get(h4_31967, NM(60), SITE(36464)); Jmax(num(t58524), num(get(K2_31966, NM(613), SITE(36465)))); })); })) {
return undefined;
}
if (equal(get(h4_31967, NM(83), SITE(36466)), TX(273))) {
{
(void)({ const Value t58526 = c2_31968; invoke(t58526, NM(35), SITE(36467), nullptr, uint32_t(0)); });
for (Walk t58527(get(K2_31966, NM(450), SITE(36468))); t58527.next();) { Value q2_31974 = t58527.now();
{
if ((((!equal(get(q2_31974, NM(83), SITE(36469)), TX(54)) && !equal(get(q2_31974, NM(83), SITE(36470)), TX(55))) || ({ Value t58528 = get(q2_31974, NM(103), SITE(36471)); less(t58528, get(h4_31967, NM(60), SITE(36472)), 0); })) || ({ Value t58529 = get(q2_31974, NM(103), SITE(36473)); less(t58529, get(h4_31967, NM(129), SITE(36474)), 1); }))) {
continue;
}
double R6_31975 = 222.0; double n3_31976 = 74.0;
if ((({ Value t58530 = add(get(q2_31974, NM(103), SITE(36475)), Value(R6_31975)); less(t58530, get(K2_31966, NM(613), SITE(36476)), 0); }) || ({ double t58531 = (num(get(q2_31974, NM(103), SITE(36477))) - R6_31975); less(Value(t58531), get(K2_31966, NM(614), SITE(36478)), 1); }))) {
continue;
}
(void)({ const Value t58532 = c2_31968; invoke(t58532, NM(119), SITE(36479), nullptr, uint32_t(0)); });
(void)({ const Value t58533 = c2_31968; ({ const Value t58534[] = {Value((num(get(get(K2_31966, NM(488), SITE(36480)), NM(7), SITE(36481))) - 40.0)), Value((num(get(get(K2_31966, NM(488), SITE(36482)), NM(8), SITE(36483))) - 40.0)), Value((({ Value t58535 = get(K2_31966, NM(526), SITE(36484)); (num(t58535) - num(get(get(K2_31966, NM(488), SITE(36485)), NM(7), SITE(36486)))); }) + 80.0)), Value(((num(bot_31972) - num(get(get(K2_31966, NM(488), SITE(36487)), NM(8), SITE(36488)))) + 80.0))}; invoke(t58533, NM(120), SITE(36489), t58534, uint32_t(4)); }); });
(void)({ const Value t58536 = c2_31968; ({ const Value t58537[] = {({ const Value t58538[] = {Value((num(get(q2_31974, NM(103), SITE(36490))) - R6_31975)), Value(28.2)}; call(PX_31969, undefined, t58538, uint32_t(2)); }), ({ const Value t58539[] = {({ const Value t58540 = world_31971; ({ const Value t58541[] = {Value((num(get(q2_31974, NM(103), SITE(36491))) - R6_31975))}; invoke(t58540, NM(42), SITE(36492), t58541, uint32_t(1)); }); }), Value(28.2)}; call(PY_31970, undefined, t58539, uint32_t(2)); })}; invoke(t58536, NM(326), SITE(36493), t58537, uint32_t(2)); }); });
{ double i_31980 = 0.0;
for (; (i_31980 <= n3_31976); (i_31980 = (i_31980 + 1.0))) {
(void)f3593(Value(({ double t58543 = (num(get(q2_31974, NM(103), SITE(36494))) - R6_31975); (t58543 + (((2.0 * R6_31975) * i_31980) / n3_31976)); })), 28.2, c2_31968, PX_31969, PY_31970, world_31971);
} }
{ double i_31981 = n3_31976;
for (; (i_31981 >= 0.0); (i_31981 = (i_31981 - 1.0))) {
{
double d_31982 = ((-R6_31975) + (((2.0 * R6_31975) * i_31981) / n3_31976));
(void)({ Value t58546 = add(get(q2_31974, NM(103), SITE(36495)), Value(d_31982)); f3593(t58546, Jmin(28.2, num(({ const Value t58545[] = {Value(d_31982)}; call(G.tarmac_1753, undefined, t58545, uint32_t(1)); }))), c2_31968, PX_31969, PY_31970, world_31971); });
}
} }
(void)({ const Value t58547 = c2_31968; invoke(t58547, NM(277), SITE(36496), nullptr, uint32_t(0)); });
(void)({ const Value t58548 = c2_31968; ({ const Value t58549[] = {TX(194)}; invoke(t58548, NM(121), SITE(36497), t58549, uint32_t(1)); }); });
}
}
}
}
{
double a2_31983 = ({ Value t58550 = get(h4_31967, NM(60), SITE(36498)); Jmax(num(t58550), num(get(K2_31966, NM(613), SITE(36499)))); }); double b_31984 = ({ Value t58551 = get(h4_31967, NM(129), SITE(36500)); Jmin(num(t58551), num(get(K2_31966, NM(614), SITE(36501)))); });
if ((b_31984 <= a2_31983)) {
return undefined;
}
double zb_31985 = ({ double t58553 = Jmax(4.0, ({ double t58552 = (4.6 * num(get(K2_31966, NM(116), SITE(36502)))); (t58552 / Jmax(1.0, (num(bot_31972) - num(get(K2_31966, NM(872), SITE(36503)))))); })); (t58553 - num(get(K2_31966, NM(517), SITE(36504)))); }); Value col_31986 = ({ Value t58554 = made(SHAPE(578), {listed({Value(116.0), Value(116.0), Value(112.0)}), listed({Value(120.0), Value(118.0), Value(110.0)}), listed({Value(70.0), Value(68.0), Value(76.0)}), listed({Value(92.0), Value(92.0), Value(92.0)}), listed({Value(142.0), Value(140.0), Value(134.0)})}); element(t58554, get(h4_31967, NM(83), SITE(36505))); }); double n3_31987 = Jmax(2.0, std::ceil(((b_31984 - a2_31983) / 8.0)));
(void)({ const Value t58555 = c2_31968; invoke(t58555, NM(119), SITE(36506), nullptr, uint32_t(0)); });
{ double i_31989 = 0.0;
for (; (i_31989 <= n3_31987); (i_31989 = (i_31989 + 1.0))) {
{
Value X_31990 = ({ const Value t58557[] = {Value(a2_31983), Value(b_31984), Value((i_31989 / n3_31987))}; call(G.mix3_265, undefined, t58557, uint32_t(3)); });
(void)({ const Value t58558 = c2_31968; ({ const Value t58559[] = {({ const Value t58560[] = {X_31990, Value(28.1)}; call(PX_31969, undefined, t58560, uint32_t(2)); }), ({ const Value t58561[] = {add(({ const Value t58562 = world_31971; ({ const Value t58563[] = {X_31990}; invoke(t58562, NM(42), SITE(36507), t58563, uint32_t(1)); }); }), Value(0.02)), Value(28.1)}; call(PY_31970, undefined, t58561, uint32_t(2)); })}; invoke(t58558, NM(276), SITE(36508), t58559, uint32_t(2)); }); });
}
} }
(void)({ const Value t58564 = c2_31968; ({ const Value t58565[] = {({ const Value t58566[] = {Value(b_31984), Value(zb_31985)}; call(PX_31969, undefined, t58566, uint32_t(2)); }), add(bot_31972, Value(2.0))}; invoke(t58564, NM(276), SITE(36509), t58565, uint32_t(2)); }); });
(void)({ const Value t58567 = c2_31968; ({ const Value t58568[] = {({ const Value t58569[] = {Value(a2_31983), Value(zb_31985)}; call(PX_31969, undefined, t58569, uint32_t(2)); }), add(bot_31972, Value(2.0))}; invoke(t58567, NM(276), SITE(36510), t58568, uint32_t(2)); }); });
(void)({ const Value t58570 = c2_31968; invoke(t58570, NM(277), SITE(36511), nullptr, uint32_t(0)); });
(void)({ const Value t58577 = ({ const Value t58571 = K2_31966; ({ const Value t58572[] = {({ const Value t58573 = K2_31966; ({ const Value t58574[] = {({ const Value t58575 = L5_31973; ({ const Value t58576[] = {col_31986}; invoke(t58575, NM(193), SITE(36512), t58576, uint32_t(1)); }); }), get(L5_31973, NM(104), SITE(36513)), Value(0.12)}; invoke(t58573, NM(480), SITE(36514), t58574, uint32_t(3)); }); })}; invoke(t58571, NM(479), SITE(36515), t58572, uint32_t(1)); }); }); set(c2_31968, NM(27), t58577, SITE(36516)); t58577; });
(void)({ const Value t58578 = c2_31968; invoke(t58578, NM(204), SITE(36517), nullptr, uint32_t(0)); });
(void)({ const Value t58579 = c2_31968; invoke(t58579, NM(35), SITE(36518), nullptr, uint32_t(0)); });
(void)({ const Value t58580 = c2_31968; invoke(t58580, NM(121), SITE(36519), nullptr, uint32_t(0)); });
for (Walk t58581(listed({listed({Value(24.6), Value(23.9), listed({Value(170.0), Value(168.0), Value(160.0)})}), listed({Value(21.0), Value(17.0), ({ Value t58583 = made(SHAPE(578), {listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(58.0), Value(56.0), Value(66.0)}), listed({Value(80.0), Value(80.0), Value(80.0)}), listed({Value(92.0), Value(126.0), Value(70.0)})}); element(t58583, get(h4_31967, NM(83), SITE(36520))); })})})); t58581.next();) { const Value t58582 = listOf(t58581.now()); Value z0_31991 = element(t58582, 0.0); Value z1_31992 = element(t58582, 1.0); Value q2_31993 = element(t58582, 2.0);
{
if (less(add(z1_31992, get(K2_31966, NM(517), SITE(36521))), Value(6.0), 0)) {
continue;
}
(void)({ const Value t58584 = c2_31968; invoke(t58584, NM(119), SITE(36522), nullptr, uint32_t(0)); });
(void)({ const Value t58585 = c2_31968; ({ const Value t58586[] = {({ const Value t58587[] = {Value(a2_31983), z0_31991}; call(PX_31969, undefined, t58587, uint32_t(2)); }), ({ const Value t58588[] = {({ const Value t58589 = world_31971; ({ const Value t58590[] = {Value(a2_31983)}; invoke(t58589, NM(42), SITE(36523), t58590, uint32_t(1)); }); }), z0_31991}; call(PY_31970, undefined, t58588, uint32_t(2)); })}; invoke(t58585, NM(326), SITE(36524), t58586, uint32_t(2)); }); });
{ double i_31994 = 1.0;
for (; (i_31994 <= n3_31987); (i_31994 = (i_31994 + 1.0))) {
{
Value X_31995 = ({ const Value t58592[] = {Value(a2_31983), Value(b_31984), Value((i_31994 / n3_31987))}; call(G.mix3_265, undefined, t58592, uint32_t(3)); });
(void)({ const Value t58593 = c2_31968; ({ const Value t58594[] = {({ const Value t58595[] = {X_31995, z0_31991}; call(PX_31969, undefined, t58595, uint32_t(2)); }), ({ const Value t58596[] = {({ const Value t58597 = world_31971; ({ const Value t58598[] = {X_31995}; invoke(t58597, NM(42), SITE(36525), t58598, uint32_t(1)); }); }), z0_31991}; call(PY_31970, undefined, t58596, uint32_t(2)); })}; invoke(t58593, NM(276), SITE(36526), t58594, uint32_t(2)); }); });
}
} }
{ double i_31996 = n3_31987;
for (; (i_31996 >= 0.0); (i_31996 = (i_31996 - 1.0))) {
{
Value X_31997 = ({ const Value t58600[] = {Value(a2_31983), Value(b_31984), Value((i_31996 / n3_31987))}; call(G.mix3_265, undefined, t58600, uint32_t(3)); });
(void)({ const Value t58601 = c2_31968; ({ const Value t58602[] = {({ const Value t58603[] = {X_31997, z1_31992}; call(PX_31969, undefined, t58603, uint32_t(2)); }), ({ const Value t58604[] = {({ const Value t58605 = world_31971; ({ const Value t58606[] = {X_31997}; invoke(t58605, NM(42), SITE(36527), t58606, uint32_t(1)); }); }), z1_31992}; call(PY_31970, undefined, t58604, uint32_t(2)); })}; invoke(t58601, NM(276), SITE(36528), t58602, uint32_t(2)); }); });
}
} }
(void)({ const Value t58607 = c2_31968; invoke(t58607, NM(277), SITE(36529), nullptr, uint32_t(0)); });
(void)({ const Value t58614 = ({ const Value t58608 = K2_31966; ({ const Value t58609[] = {({ const Value t58610 = K2_31966; ({ const Value t58611[] = {({ const Value t58612 = L5_31973; ({ const Value t58613[] = {q2_31993}; invoke(t58612, NM(193), SITE(36530), t58613, uint32_t(1)); }); }), get(L5_31973, NM(104), SITE(36531)), Value(0.14)}; invoke(t58610, NM(480), SITE(36532), t58611, uint32_t(3)); }); })}; invoke(t58608, NM(479), SITE(36533), t58609, uint32_t(1)); }); }); set(c2_31968, NM(27), t58614, SITE(36534)); t58614; });
(void)({ const Value t58615 = c2_31968; invoke(t58615, NM(204), SITE(36535), nullptr, uint32_t(0)); });
}
}
double calm2_31988 = (1.0 - num(({ const Value t58616[] = {Value((num(get(K2_31966, NM(618), SITE(36536))) / 1.1))}; call(G.clamp4_264, undefined, t58616, uint32_t(1)); })));
if ((calm2_31988 > 0.04)) {
{
(void)({ const Value t58617 = c2_31968; invoke(t58617, NM(119), SITE(36537), nullptr, uint32_t(0)); });
{ double X_31998 = (std::ceil((a2_31983 / 3.0)) * 3.0);
for (; (X_31998 < b_31984); (void)(X_31998 = (X_31998 + 3.0))) {
{
(void)({ const Value t58619 = c2_31968; ({ const Value t58620[] = {({ const Value t58621[] = {Value(X_31998), Value(28.0)}; call(PX_31969, undefined, t58621, uint32_t(2)); }), ({ const Value t58622[] = {({ const Value t58623 = world_31971; ({ const Value t58624[] = {Value(X_31998)}; invoke(t58623, NM(42), SITE(36538), t58624, uint32_t(1)); }); }), Value(28.0)}; call(PY_31970, undefined, t58622, uint32_t(2)); })}; invoke(t58619, NM(326), SITE(36539), t58620, uint32_t(2)); }); });
(void)({ const Value t58625 = c2_31968; ({ const Value t58626[] = {({ const Value t58627[] = {Value(X_31998), Value(24.7)}; call(PX_31969, undefined, t58627, uint32_t(2)); }), ({ const Value t58628[] = {({ const Value t58629 = world_31971; ({ const Value t58630[] = {Value(X_31998)}; invoke(t58629, NM(42), SITE(36540), t58630, uint32_t(1)); }); }), Value(24.7)}; call(PY_31970, undefined, t58628, uint32_t(2)); })}; invoke(t58625, NM(276), SITE(36541), t58626, uint32_t(2)); }); });
}
} }
(void)({ const Value t58633 = ({ const Value t58631 = K2_31966; ({ const Value t58632[] = {get(K2_31966, NM(49), SITE(36542)), Value((0.2 * calm2_31988))}; invoke(t58631, NM(479), SITE(36543), t58632, uint32_t(2)); }); }); set(c2_31968, NM(289), t58633, SITE(36544)); t58633; });
(void)({ const double t58634 = 0.8; set(c2_31968, NM(290), Value(t58634), SITE(36545)); t58634; });
(void)({ const Value t58635 = c2_31968; invoke(t58635, NM(291), SITE(36546), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t58636 = c2_31968; invoke(t58636, NM(40), SITE(36547), nullptr, uint32_t(0)); });
}
if (equal(get(h4_31967, NM(83), SITE(36548)), TX(273))) {
(void)({ const Value t58637 = c2_31968; invoke(t58637, NM(40), SITE(36549), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 119734
Value w3676(const Call& c) { (void)c;   const Value K2_32635 = c.fn->held_()[0]; const Value q2_32639 = c.fn->held_()[1]; const Value S44_32640 = c.fn->held_()[2]; Box* k_32641 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3686(K2_32635, q2_32639, S44_32640, num(k_32641->v));
}
// function 120965
Value w3726(const Call& c) { (void)c;     Value R7_33011 = c[0]; 
return Value((truthy(get(R7_33011, NM(462), SITE(37861))) ? 1.0 : 0.0));
}
// there2 122880
Value f3804(double i_33577, double q2_33578, double a2_33528, double b_33529, Value TH2_33537, Value all6_33536, Value sd_33526, Value n3_33508, Value top3_33534) { Globals& G = *now_; 
Value o_33579 = ({ const Value t61949[] = {Value((i_33577 - a2_33528)), Value(0.0), Value((b_33529 - a2_33528))}; call(G.clamp4_264, undefined, t61949, uint32_t(3)); }); double at19_33580 = ((((q2_33578 * ((b_33529 - a2_33528) + 3.0)) + i_33577) - a2_33528) + 1.0);
if (({ Value t61950 = element(TH2_33537, at19_33580); !equal(t61950, ({ 0.0; undefined; })); })) {
return element(TH2_33537, at19_33580);
}
Value D11_33581 = element(all6_33536, o_33579); Value way4_33582 = (((i_33577 < a2_33528) || (i_33577 > b_33529)) ? ({ const Value t61951[] = {sd_33526, add(Value(3587.0), n3_33508), Value(((i_33577 * 0.09) + (q2_33578 * 1.3)))}; call(G.noise_269, undefined, t61951, uint32_t(3)); }) : ({ const Value t61953 = get(D11_33581, NM(762), SITE(38583)); const Value t61954 = Value(q2_33578); Value t61952 = element(t61953, t61954); if (t61952.none()) { t61952 = ({ const Value t61955[] = {sd_33526, add(Value(3587.0), n3_33508), Value(((i_33577 * 0.09) + (q2_33578 * 1.3)))}; call(G.noise_269, undefined, t61955, uint32_t(3)); }); put(t61953, t61954, t61952); } t61952; }));
return Value(({ const double t61962 = ({ double t61961 = ({ Value t61957 = element(top3_33534, o_33579); Jmin(num(t61957), num(element(top3_33534, ({ const Value t61956[] = {add(o_33579, Value(Jround((11.0 * num(way4_33582))))), Value(0.0), Value((b_33529 - a2_33528))}; call(G.clamp4_264, undefined, t61956, uint32_t(3)); })))); }); (t61961 * (truthy(q2_33578) ? 1.0 : ({ double t61960 = (0.55 + (0.45 * num(({ const Value t61958 = element(top3_33534, Jmax(0.0, (num(o_33579) - 2.0))); truthy(t61958) ? t61958 : Value(0.0); })))); Jmin(Jmin(1.0, t61960), (0.55 + (0.45 * num(({ const Value t61959 = element(top3_33534, Jmin((b_33529 - a2_33528), num(add(o_33579, Value(2.0))))); truthy(t61959) ? t61959 : Value(0.0); }))))); }))); }); put(TH2_33537, Value(at19_33580), Value(t61962)); t61962; }));
}
// function 123841
Value w3899(const Call& c) { (void)c;   const double H7_34196 = num(c.fn->held_()[0]); const Value a0_34219 = c.fn->held_()[1]; const Value b0_34220 = c.fn->held_()[2];  Value X_34254 = c[0]; 
return Value((f3889(X_34254, H7_34196, a0_34219, b0_34220) < 4.4));
}
// function 124093
Value w3917(const Call& c) { (void)c;   const double p_34431 = num(c.fn->held_()[0]); const Value q2_34432 = c.fn->held_()[1];  Value e_34433 = c[0]; 
return Value(((equal(get(e_34433, NM(83), SITE(39604)), TX(54)) || equal(get(e_34433, NM(83), SITE(39605)), TX(55))) ? (std::fabs((p_34431 - num(get(e_34433, NM(103), SITE(39598))))) < 110.0) : (((!equal(get(e_34433, NM(83), SITE(39599)), TX(587)) && !equal(get(e_34433, NM(83), SITE(39600)), TX(486))) && less(q2_34432, Value((num(get(e_34433, NM(103), SITE(39601))) - 6.0)), 1)) && less(Value(p_34431), add(({ const Value t64032 = get(e_34433, NM(101), SITE(39602)); !t64032.none() ? t64032 : get(e_34433, NM(103), SITE(39603)); }), Value(6.0)), 0))));
}
// frontsCity 124199
Value f3933(Value K2_34519) { Globals& G = *now_; 
Value l_34520 = ({ const Value t64167 = listed({Value((num(get(K2_34519, NM(613), SITE(39695))) - 40.0)), get(K2_34519, NM(103), SITE(39696)), add(get(K2_34519, NM(614), SITE(39697)), Value(40.0))}); ({ const Value t64168[] = {Value(function(w3934, "", 1, {K2_34519}, 2))}; invoke(t64167, NM(16), SITE(39698), t64168, uint32_t(1)); }); });
if (truthy(({ const Value t64169 = l_34520; ({ const Value t64170[] = {TX(2394)}; invoke(t64169, NM(443), SITE(39699), t64170, uint32_t(1)); }); }))) {
(void)({ Value t64171 = listed({TX(2394)}); Value t64172 = get(G.cellOf_4011, NM(740), SITE(39700)); f3810(K2_34519, 62.0, 16.0, t64171, t64172, made(SHAPE(514), {Value(true)})); });
}
return undefined;
}
Value w3933(const Call& c) { (void)c;  return Value(f3933(c[0])); }
// sh4 129634
Value f4085(Value c2_35778, double k_35779) { 
return listed({Value((num(element(c2_35778, 0.0)) * k_35779)), Value((num(element(c2_35778, 1.0)) * k_35779)), Value((num(element(c2_35778, 2.0)) * k_35779))});
}
// own9 130131
Value f4156(Value e_36309, Value tiled2_36307, double j_36292, Value c2_36305) { Globals& G = *now_; 
return (truthy(tiled2_36307) ? ((less(get(e_36309, NM(473), SITE(41959)), Value(0.1), 0) || (j_36292 == 0.0)) ? G.KERBS_4239 : ({ const Value t68206[] = {c2_36305, Value(1.04)}; call(G.dim6_4215, undefined, t68206, uint32_t(2)); })) : c2_36305);
}
// fan2 130243
Value f4201(Value q2_36416, double kind3_36417, Value c2_36418, Value s2_36419, Value sh4_36420, Value o_36399, Value L5_36396) { 
{ double i_36421 = 1.0;
for (; ({ double t68330 = (i_36421 + 1.0); less(Value(t68330), lengthOf(q2_36416, SITE(42150)), 0); }); (i_36421 = (i_36421 + 1.0))) {
for (Walk t68331(listed({element(q2_36416, 0.0), element(q2_36416, i_36421), element(q2_36416, (i_36421 + 1.0))})); t68331.next();) { Value e_36422 = t68331.now();
{
Value w_36423 = ({ const Value t68332 = o_36399; ({ const Value t68333[] = {e_36422}; invoke(t68332, NM(1013), SITE(42151), t68333, uint32_t(1)); }); });
(void)({ const Value t68334 = L5_36396; ({ const Value t68335[] = {get(e_36422, NM(124), SITE(42152)), ({ const Value t68336[] = {e_36422}; call(c2_36418, undefined, t68336, uint32_t(1)); }), Value(kind3_36417), element(w_36423, 0.0), element(w_36423, 1.0), (truthy(s2_36419) ? ({ const Value t68337[] = {e_36422}; call(s2_36419, undefined, t68337, uint32_t(1)); }) : null), (truthy(s2_36419) ? ({ const Value t68338[] = {e_36422}; call(sh4_36420, undefined, t68338, uint32_t(1)); }) : Value(0.0))}; invoke(t68334, NM(691), SITE(42153), t68335, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// function 130606
Value w4260(const Call& c) { (void)c;   const double X_36956 = num(c.fn->held_()[0]);  Value q2_36971 = c[0]; 
return Value(((X_36956 > (num(get(q2_36971, NM(103), SITE(42725))) - 14.0)) && less(Value(X_36956), add(get(q2_36971, NM(101), SITE(42726)), Value(14.0)), 0)));
}
// sown 130715
Value f4284(Value sc_37098, Value L5_37099, Value out10_37100, double S03_37101, Value len3_37102, Value free4_37103) { Globals& G = *now_; 
Value w_37104 = get(sc_37098, NM(4), SITE(42870)); Value sd_37105 = get(w_37104, NM(516), SITE(42871)); Value doy_37106 = get(sc_37098, NM(560), SITE(42872)); Value keep4_37107 = f4245(sc_37098, Value(S03_37101), add(Value(S03_37101), len3_37102));
for (Walk t69425(listed({Value((-1.0)), Value(1.0)})); t69425.next();) { Value side8_37108 = t69425.now();
{ Value s2_37109 = Value(S03_37101);
for (; ({ Value t69427 = s2_37109; less(t69427, add(Value(S03_37101), len3_37102), 0); }); ) {
{
Value P15_37110 = f2075(w_37104, s2_37109, side8_37108);
if (!truthy(P15_37110)) {
{
(void)(s2_37109 = add(s2_37109, Value(4.0)));
continue;
}
}
double end2_37111 = ({ Value t69428 = add(Value(S03_37101), len3_37102); Jmin(num(t69428), num(get(P15_37110, NM(61), SITE(42873)))); }); const Value t69429 = P15_37110; needObject(t69429); Value kind3_37112 = get(t69429, NM(83), SITE(42874)); Value K2_37113 = get(t69429, NM(1204), SITE(42875)); Value F6_37114 = f2079(kind3_37112, doy_37106); Value c2_37115 = ({ const Value t69430 = sc_37098; ({ const Value t69431[] = {get(F6_37114, NM(186), SITE(42876)), Value(0.6)}; invoke(t69430, NM(512), SITE(42877), t69431, uint32_t(2)); }); });
if (equal(kind3_37112, TX(2563))) {
{
(void)({ Value t69433 = s2_37109; f4295(sc_37098, L5_37099, out10_37100, P15_37110, t69433, end2_37111, side8_37108, c2_37115, F6_37114, ({ const Value t69432[] = {P15_37110, doy_37106}; call(G.cutNow_2531, undefined, t69432, uint32_t(2)); }), free4_37103, keep4_37107); });
(void)(s2_37109 = add(get(P15_37110, NM(61), SITE(42878)), Value(0.1)));
continue;
}
}
Value T6_37116 = element(G.STEPS5_4275, kind3_37112);
if (!truthy(T6_37116)) {
{
(void)(s2_37109 = add(get(P15_37110, NM(61), SITE(42879)), Value(0.1)));
continue;
}
}
{ Box* i_37117 = box(Value(std::ceil(({ double t69436 = ({ Value t69435 = s2_37109; (num(t69435) - num(get(P15_37110, NM(117), SITE(42880)))); }); (t69436 / num(get(K2_37113, NM(1502), SITE(42881)))); }))));
for (bool t69434 = false;; t69434 = true) { if (t69434) { i_37117 = box(i_37117->v); (i_37117->v = Value((num(i_37117->v) + 1.0)));
 } if (!less(({ Value t69438 = get(P15_37110, NM(117), SITE(42882)); add(t69438, Value(({ Value t69437 = i_37117->v; (num(t69437) * num(get(K2_37113, NM(1502), SITE(42883)))); }))); }), Value(end2_37111), 0)) break;
{
Value X_37118 = ({ Value t69440 = get(P15_37110, NM(117), SITE(42884)); add(t69440, Value(({ Value t69439 = i_37117->v; (num(t69439) * num(get(K2_37113, NM(1502), SITE(42885)))); }))); }); double H7_37120 = ({ double t69442 = ({ Value t69441 = get(K2_37113, NM(227), SITE(42886)); (num(t69441) * num(get(F6_37114, NM(145), SITE(42887)))); }); (t69442 * (0.94 + (0.12 * num(f4285(0.0, sd_37105, P15_37110, i_37117))))); }); Value tone_2_37121 = ({ const Value t69443 = c2_37115; ({ const Value t69444[] = {Value(function(w4286, "", 1, {sd_37105, P15_37110, Value(reinterpret_cast<uint64_t>(i_37117), 0)}, 2))}; invoke(t69443, NM(16), SITE(42888), t69444, uint32_t(1)); }); });
if (!truthy(({ const Value t69445[] = {X_37118, Value(5.0)}; call(free4_37103, undefined, t69445, uint32_t(2)); }))) {
continue;
}
Box* a2_37122 = box(null);
{ double j_37125 = 0.0;
for (; ({ double t69447 = j_37125; less(Value(t69447), lengthOf(T6_37116, SITE(42889)), 0); }); (j_37125 = (j_37125 + 1.0))) {
{
Value d_37126 = (truthy(j_37125) ? element(T6_37116, j_37125) : Value(({ Value t69449 = element(T6_37116, 0.0); Jmax(num(t69449), num(({ Value t69448 = get(K2_37113, NM(123), SITE(42890)); add(t69448, Value((1.4 * num(f4285(2.0, sd_37105, P15_37110, i_37117))))); }))); }))); Value b_37127 = ({ const Value t69450[] = {sc_37098, out10_37100, X_37118, d_37126, side8_37108}; call(G.spot4_4276, undefined, t69450, uint32_t(5)); });
if (truthy(({ const Value t69451[] = {keep4_37107, X_37118, d_37126, side8_37108}; call(G.held3_4266, undefined, t69451, uint32_t(4)); }))) {
{
(void)(a2_37122->v = null);
continue;
}
}
if (!truthy(a2_37122->v)) {
{
(void)(a2_37122->v = b_37127);
(void)({ Value t69454 = a2_37122->v; ({ const Value t69453 = ({ const Value t69452 = d_37126; set(a2_37122->v, NM(1817), t69452, SITE(42891)); t69452; }); set(t69454, NM(473), t69453, SITE(42892)); t69453; }); });
(void)({ const double t69455 = 1.0; set(a2_37122->v, NM(177), Value(t69455), SITE(42893)); t69455; });
continue;
}
}
(void)({ const Value t69456 = d_37126; set(b_37127, NM(1817), t69456, SITE(42894)); t69456; });
if (!truthy(({ const Value t69457[] = {sc_37098, a2_37122->v, b_37127, X_37118, side8_37108}; call(G.good_4277, undefined, t69457, uint32_t(5)); }))) {
break;
}
bool core2_37128 = ((equal(kind3_37112, TX(1948)) && less(d_37126, Value(G.T_VINES_4273), 2)) && less(get(F6_37114, NM(280), SITE(42895)), Value(0.5), 3));
if (equal(kind3_37112, TX(1950))) {
{
}
} else {
if (less(get(F6_37114, NM(280), SITE(42896)), Value(0.05), 1)) {
{
double wild3_37129 = (equal(kind3_37112, TX(1948)) ? 0.34 : 0.16); double wa_37130 = (0.82 + (0.36 * num(f4285((30.0 + j_37125), sd_37105, P15_37110, i_37117)))); double wb_37131 = (0.82 + (0.36 * num(f4285((31.0 + j_37125), sd_37105, P15_37110, i_37117)))); double W9_37132 = (({ Value t69458 = get(K2_37113, NM(295), SITE(42897)); (num(t69458) * (0.4 + (0.6 * num(get(F6_37114, NM(280), SITE(42898)))))); }) * (core2_37128 ? 0.5 : 1.0)); double n3_37133 = (W9_37132 * 0.62); double ha_37134 = ((H7_37120 * ((1.0 - (wild3_37129 / 2.0)) + (wild3_37129 * num(f4285((5.0 + j_37125), sd_37105, P15_37110, i_37117))))) * (core2_37128 ? 0.8 : 1.0)); double hb_37135 = ((H7_37120 * ((1.0 - (wild3_37129 / 2.0)) + (wild3_37129 * num(f4285((6.0 + j_37125), sd_37105, P15_37110, i_37117))))) * (core2_37128 ? 0.8 : 1.0)); double g_37136 = 5.0; double u0_37137 = (num(get(a2_37122->v, NM(473), SITE(42899))) * g_37136); double u1_37138 = (num(d_37126) * g_37136); double k_37139 = (num(i_37117->v) * 3.7); double foot8_37140 = (equal(kind3_37112, TX(1948)) ? (core2_37128 ? 0.72 : 0.55) : 0.1); Value tone3_37141 = (core2_37128 ? ({ const Value t69459[] = {tone_2_37121, Value(0.62)}; call(G.mul_4274, undefined, t69459, uint32_t(2)); }) : tone_2_37121);
(void)({ const Value t69460 = L5_37099; ({ const Value t69461[] = {({ const Value t69462 = a2_37122->v; ({ const Value t69463[] = {Value(((-W9_37132) * wa_37130)), Value(foot8_37140)}; invoke(t69462, NM(81), SITE(42900), t69463, uint32_t(2)); }); }), ({ const Value t69464 = b_37127; ({ const Value t69465[] = {Value(((-W9_37132) * wb_37131)), Value(foot8_37140)}; invoke(t69464, NM(81), SITE(42901), t69465, uint32_t(2)); }); }), ({ const Value t69466 = b_37127; ({ const Value t69467[] = {Value(((-n3_37133) * wb_37131)), Value(hb_37135)}; invoke(t69466, NM(81), SITE(42902), t69467, uint32_t(2)); }); }), ({ const Value t69468 = a2_37122->v; ({ const Value t69469[] = {Value(((-n3_37133) * wa_37130)), Value(ha_37134)}; invoke(t69468, NM(81), SITE(42903), t69469, uint32_t(2)); }); }), ({ const Value t69470[] = {tone3_37141, Value(0.76)}; call(G.mul_4274, undefined, t69470, uint32_t(2)); }), Value(4.0), f4287(0.0, u0_37137, k_37139, g_37136), f4287(0.0, u1_37138, k_37139, g_37136), f4287(H7_37120, u1_37138, k_37139, g_37136), f4287(H7_37120, u0_37137, k_37139, g_37136)}; invoke(t69460, NM(767), SITE(42904), t69461, uint32_t(10)); }); });
(void)({ const Value t69471 = L5_37099; ({ const Value t69472[] = {({ const Value t69473 = a2_37122->v; ({ const Value t69474[] = {Value(((-n3_37133) * wa_37130)), Value(ha_37134)}; invoke(t69473, NM(81), SITE(42905), t69474, uint32_t(2)); }); }), ({ const Value t69475 = b_37127; ({ const Value t69476[] = {Value(((-n3_37133) * wb_37131)), Value(hb_37135)}; invoke(t69475, NM(81), SITE(42906), t69476, uint32_t(2)); }); }), ({ const Value t69477 = b_37127; ({ const Value t69478[] = {Value((n3_37133 * wb_37131)), Value(hb_37135)}; invoke(t69477, NM(81), SITE(42907), t69478, uint32_t(2)); }); }), ({ const Value t69479 = a2_37122->v; ({ const Value t69480[] = {Value((n3_37133 * wa_37130)), Value(ha_37134)}; invoke(t69479, NM(81), SITE(42908), t69480, uint32_t(2)); }); }), ({ const Value t69481[] = {tone3_37141, Value(1.08)}; call(G.mul_4274, undefined, t69481, uint32_t(2)); }), Value(4.0), f4287(H7_37120, u0_37137, k_37139, g_37136), f4287(H7_37120, u1_37138, k_37139, g_37136), f4287((H7_37120 + (2.0 * n3_37133)), u1_37138, k_37139, g_37136), f4287((H7_37120 + (2.0 * n3_37133)), u0_37137, k_37139, g_37136)}; invoke(t69471, NM(767), SITE(42909), t69472, uint32_t(10)); }); });
(void)({ const Value t69482 = L5_37099; ({ const Value t69483[] = {({ const Value t69484 = a2_37122->v; ({ const Value t69485[] = {Value((n3_37133 * wa_37130)), Value(ha_37134)}; invoke(t69484, NM(81), SITE(42910), t69485, uint32_t(2)); }); }), ({ const Value t69486 = b_37127; ({ const Value t69487[] = {Value((n3_37133 * wb_37131)), Value(hb_37135)}; invoke(t69486, NM(81), SITE(42911), t69487, uint32_t(2)); }); }), ({ const Value t69488 = b_37127; ({ const Value t69489[] = {Value((W9_37132 * wb_37131)), Value(foot8_37140)}; invoke(t69488, NM(81), SITE(42912), t69489, uint32_t(2)); }); }), ({ const Value t69490 = a2_37122->v; ({ const Value t69491[] = {Value((W9_37132 * wa_37130)), Value(foot8_37140)}; invoke(t69490, NM(81), SITE(42913), t69491, uint32_t(2)); }); }), ({ const Value t69492[] = {tone3_37141, Value(0.9)}; call(G.mul_4274, undefined, t69492, uint32_t(2)); }), Value(4.0), f4287(H7_37120, u0_37137, k_37139, g_37136), f4287(H7_37120, u1_37138, k_37139, g_37136), f4287(0.0, u1_37138, k_37139, g_37136), f4287(0.0, u0_37137, k_37139, g_37136)}; invoke(t69482, NM(767), SITE(42914), t69483, uint32_t(10)); }); });
if (truthy(get(a2_37122->v, NM(177), SITE(42915)))) {
{
(void)({ const Value t69493 = L5_37099; ({ const Value t69494[] = {({ const Value t69495 = a2_37122->v; ({ const Value t69496[] = {Value(((-W9_37132) * wa_37130)), Value(foot8_37140)}; invoke(t69495, NM(81), SITE(42916), t69496, uint32_t(2)); }); }), ({ const Value t69497 = a2_37122->v; ({ const Value t69498[] = {Value(((-n3_37133) * wa_37130)), Value(ha_37134)}; invoke(t69497, NM(81), SITE(42917), t69498, uint32_t(2)); }); }), ({ const Value t69499 = a2_37122->v; ({ const Value t69500[] = {Value((n3_37133 * wa_37130)), Value(ha_37134)}; invoke(t69499, NM(81), SITE(42918), t69500, uint32_t(2)); }); }), ({ const Value t69501 = a2_37122->v; ({ const Value t69502[] = {Value((W9_37132 * wa_37130)), Value(foot8_37140)}; invoke(t69501, NM(81), SITE(42919), t69502, uint32_t(2)); }); }), ({ const Value t69503[] = {tone3_37141, Value(0.84)}; call(G.mul_4274, undefined, t69503, uint32_t(2)); }), Value(4.0), f4287(0.0, 0.0, k_37139, g_37136), f4287(H7_37120, 0.0, k_37139, g_37136), f4287(H7_37120, ((2.0 * W9_37132) * g_37136), k_37139, g_37136), f4287(0.0, ((2.0 * W9_37132) * g_37136), k_37139, g_37136)}; invoke(t69493, NM(767), SITE(42920), t69494, uint32_t(10)); }); });
(void)({ const double t69504 = 0.0; set(a2_37122->v, NM(177), Value(t69504), SITE(42921)); t69504; });
}
}
}
}
}
if ((equal(kind3_37112, TX(1950)) || equal(kind3_37112, TX(1948)))) {
{
double tall2_37145 = (equal(kind3_37112, TX(1950)) ? 7.0 : 1.75); Value wood5_37146 = ({ const Value t69505 = sc_37098; ({ const Value t69506[] = {listed({Value(126.0), Value(104.0), Value(82.0)}), Value(0.2)}; invoke(t69505, NM(512), SITE(42922), t69506, uint32_t(2)); }); }); double t_37147 = (equal(kind3_37112, TX(1950)) ? 0.1 : 0.05);
for (Walk t69507((truthy(get(a2_37122->v, NM(766), SITE(42923))) ? listed({b_37127}) : listed({a2_37122->v, b_37127}))); t69507.next();) { Value e_37148 = t69507.now();
{
if (less(get(e_37148, NM(1817), SITE(42924)), Value(34.0), 1)) {
continue;
}
(void)({ const Value t69508 = L5_37099; ({ const Value t69509[] = {({ const Value t69510 = e_37148; ({ const Value t69511[] = {Value((-t_37147)), Value(0.0)}; invoke(t69510, NM(81), SITE(42925), t69511, uint32_t(2)); }); }), ({ const Value t69512 = e_37148; ({ const Value t69513[] = {Value(t_37147), Value(0.0)}; invoke(t69512, NM(81), SITE(42926), t69513, uint32_t(2)); }); }), ({ const Value t69514 = e_37148; ({ const Value t69515[] = {Value(t_37147), Value(tall2_37145)}; invoke(t69514, NM(81), SITE(42927), t69515, uint32_t(2)); }); }), ({ const Value t69516 = e_37148; ({ const Value t69517[] = {Value((-t_37147)), Value(tall2_37145)}; invoke(t69516, NM(81), SITE(42928), t69517, uint32_t(2)); }); }), wood5_37146, Value(3.0)}; invoke(t69508, NM(767), SITE(42929), t69509, uint32_t(6)); }); });
(void)({ const double t69518 = 1.0; set(e_37148, NM(766), Value(t69518), SITE(42930)); t69518; });
}
}
for (Walk t69519((equal(kind3_37112, TX(1950)) ? listed({Value(6.9)}) : (less(get(F6_37114, NM(280), SITE(42931)), Value(0.5), 0) ? (less(d_37126, Value(17.0), 0) ? listed({Value(0.85), Value(1.45)}) : listed({Value(1.45)})) : Value(array())))); t69519.next();) { Value y_37149 = t69519.now();
(void)({ const Value t69520 = L5_37099; ({ const Value t69521[] = {({ const Value t69522 = a2_37122->v; ({ const Value t69523[] = {Value(0.0), y_37149}; invoke(t69522, NM(81), SITE(42932), t69523, uint32_t(2)); }); }), ({ const Value t69524 = b_37127; ({ const Value t69525[] = {Value(0.0), y_37149}; invoke(t69524, NM(81), SITE(42933), t69525, uint32_t(2)); }); }), ({ const Value t69526 = b_37127; ({ const Value t69527[] = {Value(0.0), add(y_37149, Value(0.05))}; invoke(t69526, NM(81), SITE(42934), t69527, uint32_t(2)); }); }), ({ const Value t69528 = a2_37122->v; ({ const Value t69529[] = {Value(0.0), add(y_37149, Value(0.05))}; invoke(t69528, NM(81), SITE(42935), t69529, uint32_t(2)); }); }), listed({Value(134.0), Value(128.0), Value(120.0)}), Value(3.0)}; invoke(t69520, NM(767), SITE(42936), t69521, uint32_t(6)); }); });
}
if (((equal(kind3_37112, TX(1948)) && less(get(F6_37114, NM(280), SITE(42937)), Value(0.5), 0)) && less(d_37126, Value(17.0), 0))) {
{ Value x_37150 = add(get(a2_37122->v, NM(473), SITE(42938)), Value(0.7)); double e_37151 = 0.0;
for (; less(x_37150, d_37126, 0); (void)(x_37150 = add(x_37150, Value(1.5))), (e_37151 = (e_37151 + 1.0))) {
{
double u_37152 = ({ double t69532 = ({ Value t69531 = x_37150; (num(t69531) - num(get(a2_37122->v, NM(473), SITE(42939)))); }); (t69532 / (num(d_37126) - num(get(a2_37122->v, NM(473), SITE(42940))))); }); double n3_37154 = (0.12 * (num(f4285(({ double t69533 = (70.0 + e_37151); (t69533 + (9.0 * j_37125)); }), sd_37105, P15_37110, i_37117)) - 0.5));
(void)({ const Value t69534 = L5_37099; ({ const Value t69535[] = {f4288((-0.045), 0.0, a2_37122, b_37127, u_37152), f4288(0.045, 0.0, a2_37122, b_37127, u_37152), f4288((n3_37154 + 0.07), 0.85, a2_37122, b_37127, u_37152), f4288((n3_37154 - 0.07), 0.85, a2_37122, b_37127, u_37152), ({ const Value t69536 = sc_37098; ({ const Value t69537[] = {listed({Value(96.0), Value(76.0), Value(60.0)}), Value(0.1)}; invoke(t69536, NM(512), SITE(42941), t69537, uint32_t(2)); }); }), Value(3.0)}; invoke(t69534, NM(767), SITE(42942), t69535, uint32_t(6)); }); });
}
} }
}
}
}
(void)({ const Value t69538 = d_37126; set(b_37127, NM(473), t69538, SITE(42943)); t69538; });
(void)(a2_37122->v = b_37127);
}
} }
}
} }
(void)(s2_37109 = add(get(P15_37110, NM(61), SITE(42944)), Value(0.1)));
}
} }
}
return undefined;
}
// P15 132684
Value f4440(double u_38427, double v_38428, double x02_38422, double d_38380, double y12_38424, Box* frame5_38358) { 
return listed({Value((x02_38422 - ((d_38380 * u_38427) * 0.52))), Value((((y12_38424 - 0.02) - (v_38428 * 0.32)) + (0.05 * std::sin(num(add(Value((u_38427 * 5.0)), frame5_38358->v))))))});
}
// stroke 134898
Value f4467(Value a3_38625, Value b2_38626, double w_38627, Value c2_38628, double z_38629, double v_38630, Value out10_38556) { if (missing(v_38630)) v_38630 = w_38627; 
return f4466(listed({listed({element(a3_38625, 0.0), Value((num(element(a3_38625, 1.0)) - (w_38627 / 2.0)))}), listed({element(b2_38626, 0.0), Value((num(element(b2_38626, 1.0)) - (v_38630 / 2.0)))}), listed({element(b2_38626, 0.0), add(element(b2_38626, 1.0), Value((v_38630 / 2.0)))}), listed({element(a3_38625, 0.0), add(element(a3_38625, 1.0), Value((w_38627 / 2.0)))})}), c2_38628, z_38629, undefined, out10_38556);
}
// function 134995
Value w4484(const Call& c) { (void)c;   const Value lime_38610 = c.fn->held_()[0]; const Value out10_38556 = c.fn->held_()[1];  Value i_38741 = c[0]; Value X_38742 = c[1]; Value h4_38743 = c[2]; 
if (((less(X_38742, Value((-14.0)), 0) || less(X_38742, Value(84.0), 1)) || (less(X_38742, Value(40.0), 1) && ({ Value t72047 = ({ const Value t72046[] = {Value(0.0)}; call(h4_38743, undefined, t72046, uint32_t(1)); }); less(t72047, Value(((num(X_38742) - 40.0) / 110.0)), 0); })))) {
return undefined;
}
Value e_38744 = add(X_38742, Value(1.5));
(void)({ Value t72054 = listed({listed({X_38742, Value(({ double t72048 = f4482(X_38742); (t72048 - (f4483(X_38742) / 2.0)); }))}), listed({e_38744, Value(({ double t72049 = f4482(e_38744); (t72049 - (f4483(e_38744) / 2.0)); }))}), listed({e_38744, Value(({ double t72050 = f4482(e_38744); (t72050 + (f4483(e_38744) / 2.0)); }))}), listed({X_38742, Value(({ double t72051 = f4482(X_38742); (t72051 + (f4483(X_38742) / 2.0)); }))})}); f4466(t72054, ({ const Value t72052 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t72053[] = {Value(function(w4485, "", 1, {lime_38610, X_38742}, 2))}; invoke(t72052, NM(16), SITE(44260), t72053, uint32_t(1)); }); }), 7.0, undefined, out10_38556); });
return undefined;
}
// function 134998
Value w4485(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_38610 = c.fn->held_()[0]; const Value X_38742 = c.fn->held_()[1];  Value k_38745 = c[0]; 
return ({ Value t72057 = element(lime_38610, k_38745); add(t72057, Value(({ double t72056 = ((140.0 - num(element(lime_38610, k_38745))) * 0.5); (t72056 * num(({ const Value t72055[] = {Value((num(X_38742) / 90.0))}; call(G.clamp4_264, undefined, t72055, uint32_t(1)); }))); }))); });
}
// look 135146
Value w4501(const Call& c) { Globals& G = *now_; (void)c;   const Value w_38835 = c.fn->held_()[0];   
return made(SHAPE(689), {({ const Value t72236 = get(({ const Value t72235[] = {w_38835}; call(G.siteOf_4415, undefined, t72235, uint32_t(1)); }), NM(168), SITE(44351)); truthy(t72236) ? t72236 : listed({Value(102.0), Value(103.0), Value(105.0)}); }), Value(1.0)});
}
// flat12 135181
Value f4514(Value p_38902, Value f3_38903, double S03_38838, Value S110_38839, double step5_38843, Value P15_38836, Value at19_38837, Value V5_38842) { Globals& G = *now_; 
Value a2_38904 = Value(1000000000000.0); Value b_38905 = Value((-1000000000000.0));
for (Walk t72305(p_38902); t72305.next();) { Value q2_38909 = t72305.now();
{
(void)(a2_38904 = ({ const Value t72306[] = {a2_38904, element(q2_38909, 0.0)}; call(G.min10_4418, undefined, t72306, uint32_t(2)); }));
(void)(b_38905 = ({ const Value t72307[] = {b_38905, element(q2_38909, 0.0)}; call(G.max10_4419, undefined, t72307, uint32_t(2)); }));
}
}
(void)(a2_38904 = ({ const Value t72308[] = {a2_38904, Value(S03_38838)}; call(G.max10_4419, undefined, t72308, uint32_t(2)); }));
(void)(b_38905 = ({ const Value t72309[] = {b_38905, S110_38839}; call(G.min10_4418, undefined, t72309, uint32_t(2)); }));
if ((({ Value t72310 = b_38905; (num(t72310) - num(a2_38904)); }) < 0.02)) {
return undefined;
}
Value S44_38906 = listed({a2_38904, b_38905});
for (Walk t72311(p_38902); t72311.next();) { Value q2_38910 = t72311.now();
if ((({ Value t72312 = element(q2_38910, 0.0); less(t72312, a2_38904, 1); }) && ({ Value t72313 = element(q2_38910, 0.0); less(t72313, b_38905, 0); }))) {
(void)({ const Value t72314 = S44_38906; ({ const Value t72315[] = {element(q2_38910, 0.0)}; invoke(t72314, NM(2), SITE(44377), t72315, uint32_t(1)); }); });
}
}
{ double s2_38911 = (num(({ const Value t72317[] = {Value((num(a2_38904) / step5_38843))}; call(G.ceil_4421, undefined, t72317, uint32_t(1)); })) * step5_38843);
for (; ({ double t72318 = s2_38911; less(Value(t72318), b_38905, 0); }); (void)(s2_38911 = (s2_38911 + step5_38843))) {
if (({ double t72319 = s2_38911; less(Value(t72319), a2_38904, 1); })) {
(void)({ const Value t72320 = S44_38906; ({ const Value t72321[] = {Value(s2_38911)}; invoke(t72320, NM(2), SITE(44378), t72321, uint32_t(1)); }); });
}
} }
(void)({ const Value t72322 = S44_38906; ({ const Value t72323[] = {Value(function(w4515, "", 2, {}, 2))}; invoke(t72322, NM(78), SITE(44379), t72323, uint32_t(1)); }); });
Value c2_38908 = f4504(f3_38903, undefined);
{ double i_38923 = 1.0;
for (; ({ double t72325 = i_38923; less(Value(t72325), lengthOf(S44_38906, SITE(44380)), 0); }); (i_38923 = (i_38923 + 1.0))) {
{
Value s2_38924 = element(S44_38906, (i_38923 - 1.0)); Value e_38925 = element(S44_38906, i_38923);
if (((num(e_38925) - num(s2_38924)) < 0.001)) {
continue;
}
Value g_38926 = ({ const Value t72326[] = {Value(0.0005), Value(((num(e_38925) - num(s2_38924)) / 4.0))}; call(G.min10_4418, undefined, t72326, uint32_t(2)); }); Value q2_38927 = f4516(add(s2_38924, g_38926), p_38902); Value r4_38928 = f4516(Value((num(e_38925) - num(g_38926))), p_38902);
if ((!truthy(q2_38927) || !truthy(r4_38928))) {
continue;
}
Value l0_38929 = f4502(s2_38924, element(q2_38927, 0.0), P15_38836, S03_38838, step5_38843, at19_38837); Value l1_38930 = f4502(s2_38924, element(q2_38927, 1.0), P15_38836, S03_38838, step5_38843, at19_38837); Value r0_38931 = f4502(e_38925, element(r4_38928, 0.0), P15_38836, S03_38838, step5_38843, at19_38837); Value r12_38932 = f4502(e_38925, element(r4_38928, 1.0), P15_38836, S03_38838, step5_38843, at19_38837);
for (Walk t72327(listed({l1_38930, l0_38929, r0_38931, l1_38930, r0_38931, r12_38932})); t72327.next();) { Value v_38933 = t72327.now();
(void)f4503(v_38933, 0.0, 0.0, 0.0, c2_38908, V5_38842);
}
}
} }
return undefined;
}
// rest2 137747
Value f4602(Value s2_39684) { Globals& G = *now_; 
Value u_39685 = get(s2_39684, NM(176), SITE(45491));
if ((equal(get(u_39685, NM(1870), SITE(45492)), TX(2613)) && !truthy(get(u_39685, NM(76), SITE(45493))))) {
(void)f4602(u_39685);
}
(void)({ const bool t73764 = true; set(s2_39684, NM(76), Value(t73764), SITE(45494)); t73764; });
bool small11_39686 = (less(get(s2_39684, NM(4), SITE(45495)), Value(1.7), 0) && !truthy(get(s2_39684, NM(491), SITE(45496)))); Value mid6_39687 = ({ Value t73765 = get(u_39685, NM(129), SITE(45497)); add(t73765, Value((num(get(u_39685, NM(1084), SITE(45498))) / 2.0))); });
if (small11_39686) {
{
(void)({ const double t73766 = Jmin(num(get(s2_39684, NM(4), SITE(45499))), 1.2); set(s2_39684, NM(1084), Value(t73766), SITE(45500)); t73766; });
(void)({ const Value t73772 = ({ const Value t73767[] = {({ const Value t73768[] = {u_39685, Value(({ Value t73769 = add(get(s2_39684, NM(368), SITE(45501)), Value(0.3)); Jmin(num(t73769), num((truthy(get(u_39685, NM(491), SITE(45504))) ? get(get(u_39685, NM(491), SITE(45502)), NM(369), SITE(45503)) : Value(0.0)))); }))}; call(G.lean2_4524, undefined, t73768, uint32_t(2)); }), get(u_39685, NM(129), SITE(45505)), Value(({ Value t73771 = ({ Value t73770 = get(u_39685, NM(129), SITE(45506)); add(t73770, get(u_39685, NM(1084), SITE(45507))); }); (num(t73771) - num(get(s2_39684, NM(1084), SITE(45508)))); }))}; call(G.clamp4_264, undefined, t73767, uint32_t(3)); }); set(s2_39684, NM(129), t73772, SITE(45509)); t73772; });
if (truthy(({ const Value t73774 = get(u_39685, NM(491), SITE(45510)); !truthy(t73774) ? t73774 : Value(({ Value t73773 = get(s2_39684, NM(368), SITE(45511)); less(t73773, Value((num(get(get(u_39685, NM(491), SITE(45512)), NM(369), SITE(45513))) - 0.8)), 1); })); }))) {
(void)({ const double t73775 = (num(mid6_39687) - (num(get(s2_39684, NM(1084), SITE(45514))) / 2.0)); set(s2_39684, NM(129), Value(t73775), SITE(45515)); t73775; });
}
if (!truthy(get(u_39685, NM(491), SITE(45516)))) {
(void)({ const double t73776 = (num(mid6_39687) - (num(get(s2_39684, NM(1084), SITE(45517))) / 2.0)); set(s2_39684, NM(129), Value(t73776), SITE(45518)); t73776; });
}
return undefined;
}
}
if (truthy(({ const Value t73781 = ({ const Value t73780 = ({ const Value t73778 = get(u_39685, NM(491), SITE(45519)); !truthy(t73778) ? t73778 : Value(({ Value t73777 = get(s2_39684, NM(368), SITE(45520)); less(t73777, Value((num(get(get(u_39685, NM(491), SITE(45521)), NM(369), SITE(45522))) - 0.3)), 0); })); }); !truthy(t73780) ? t73780 : Value(({ Value t73779 = get(s2_39684, NM(4), SITE(45523)); less(t73779, Value((0.7 * num(get(u_39685, NM(4), SITE(45524))))), 0); })); }); !truthy(t73781) ? t73781 : Value(!equal(get(get(u_39685, NM(491), SITE(45525)), NM(83), SITE(45526)), TX(143))); }))) {
{
(void)({ const double t73784 = ({ Value t73783 = get(u_39685, NM(129), SITE(45527)); Jmax(num(t73783), num(({ const Value t73782[] = {u_39685, get(s2_39684, NM(368), SITE(45528))}; call(G.lean2_4524, undefined, t73782, uint32_t(2)); }))); }); set(s2_39684, NM(129), Value(t73784), SITE(45529)); t73784; });
(void)({ const double t73785 = Jmax(0.5, (num(mid6_39687) - num(get(s2_39684, NM(129), SITE(45530))))); set(s2_39684, NM(1084), Value(t73785), SITE(45531)); t73785; });
(void)({ const bool t73786 = true; set(s2_39684, NM(1877), Value(t73786), SITE(45532)); t73786; });
return undefined;
}
}
if (({ Value t73787 = get(s2_39684, NM(4), SITE(45533)); less(t73787, Value((0.82 * num(get(u_39685, NM(4), SITE(45534))))), 0); })) {
{
(void)({ const double t73790 = ({ Value t73789 = get(s2_39684, NM(1084), SITE(45535)); Jmin(num(t73789), ({ Value t73788 = get(u_39685, NM(1084), SITE(45536)); (num(t73788) * (less(get(s2_39684, NM(4), SITE(45537)), Value(10.0), 1) ? 0.9 : 1.2)); })); }); set(s2_39684, NM(1084), Value(t73790), SITE(45538)); t73790; });
(void)({ const double t73791 = (num(mid6_39687) - (num(get(s2_39684, NM(1084), SITE(45539))) / 2.0)); set(s2_39684, NM(129), Value(t73791), SITE(45540)); t73791; });
}
} else {
{
(void)({ const Value t73792 = get(u_39685, NM(1084), SITE(45541)); set(s2_39684, NM(1084), t73792, SITE(45542)); t73792; });
(void)({ const Value t73793 = get(u_39685, NM(129), SITE(45543)); set(s2_39684, NM(129), t73793, SITE(45544)); t73793; });
}
}
return undefined;
}
// function 137917
Value w4613(const Call& c) { (void)c;     Value q2_39736 = c[0]; 
return get(q2_39736, NM(140), SITE(45665));
}
// nor 138050
Value f4658(Value x_39942, double y_39943, double b_39944, Box* ex_39780, Box* eb_39781) { 
Value v_39945 = listed({Value(({ double t74261 = (num(element(ex_39780->v, 0.0)) * num(x_39942)); (t74261 + (num(element(eb_39781->v, 0.0)) * b_39944)); })), Value(y_39943), Value(({ double t74262 = (num(element(ex_39780->v, 1.0)) * num(x_39942)); (t74262 + (num(element(eb_39781->v, 1.0)) * b_39944)); }))}); double g_39946 = num(({ const Value t74265 = ({ const Value t74263 = global(NM(14), SITE(45939)); ({ Arr* t74264 = array(1); spread(t74264, v_39945); const Value t74264r = invoke(t74263, NM(1882), SITE(45940), t74264->a, uint32_t(t74264->n)); keep(t74264); t74264r; }); }); truthy(t74265) ? t74265 : Value(1.0); }));
return ({ const Value t74266 = v_39945; ({ const Value t74267[] = {Value(function(w4659, "", 1, {Value(g_39946)}, 2))}; invoke(t74266, NM(16), SITE(45941), t74267, uint32_t(1)); }); });
}
// function 138388
Value w4721(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_40267 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x12_40268 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value card5_40223 = c.fn->held_()[2]; const double q2_40235 = num(c.fn->held_()[3]); const double k_40229 = num(c.fn->held_()[4]);  Value s2_40301 = c[0]; 
return Value(less(({ const Value t74765[] = {get(s2_40301, NM(321), SITE(46338)), get(s2_40301, NM(322), SITE(46339)), f4719(x02_40267->v, card5_40223, q2_40235, k_40229), f4719(x12_40268->v, card5_40223, q2_40235, k_40229)}; call(G.cross4_4518, undefined, t74765, uint32_t(4)); }), Value(0.0), 1));
}
// function 138750
Value w4774(const Call& c) { (void)c;   const Value f3_40629 = c.fn->held_()[0]; const Value P15_40628 = c.fn->held_()[1];  Value x_40637 = c[0]; Value y_40638 = c[1]; 
Value s2_40639 = null;
for (Walk t75178(get(f3_40629, NM(117), SITE(46750))); t75178.next();) { Value e_40641 = t75178.now();
if ((((less(x_40637, Value((num(get(e_40641, NM(321), SITE(46751))) - 0.5)), 1) && less(x_40637, add(get(e_40641, NM(322), SITE(46752)), Value(0.5)), 0)) && ({ Value t75179 = (truthy(get(e_40641, NM(491), SITE(46756))) ? get(get(e_40641, NM(491), SITE(46753)), NM(369), SITE(46754)) : get(e_40641, NM(369), SITE(46755))); less(t75179, add(y_40638, Value(1.2)), 0); })) && !truthy(({ const Value t75181 = s2_40639; !truthy(t75181) ? t75181 : Value(({ Value t75180 = get(s2_40639, NM(369), SITE(46757)); less(t75180, get(e_40641, NM(369), SITE(46758)), 1); })); })))) {
(void)(s2_40639 = e_40641);
}
}
if (truthy(s2_40639)) {
return ({ const Value t75184 = ({ const Value t75182 = P15_40628; ({ const Value t75183[] = {s2_40639}; invoke(t75182, NM(6), SITE(46759), t75183, uint32_t(1)); }); }); ({ const Value t75185[] = {x_40637, y_40638, ({ Value t75186 = get(s2_40639, NM(129), SITE(46760)); add(t75186, Value((num(get(s2_40639, NM(1084), SITE(46761))) / 2.0))); })}; invoke(t75184, NM(81), SITE(46762), t75185, uint32_t(3)); }); });
}
Value q2_40640 = ({ const Value t75187 = P15_40628; ({ const Value t75188[] = {x_40637, Value((num(get(f3_40629, NM(1872), SITE(46763))) - 0.4)), Value(false)}; invoke(t75187, NM(775), SITE(46764), t75188, uint32_t(3)); }); });
return listed({element(q2_40640, 0.0), add(element(q2_40640, 1.0), y_40638), element(q2_40640, 2.0)});
}
// under13 139943
Value f4839(double X_41012, Value S44_40990, Value sc_40972) { 
return f4858(get(S44_40990, NM(907), SITE(47409)), sc_40972);
}
// function 140224
Value w4878(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_41300 = c.fn->held_()[0]; const Value A3_41295 = c.fn->held_()[1]; const Value K2_41297 = c.fn->held_()[2]; const Value tone3_41302 = c.fn->held_()[3]; const Value line10_41301 = c.fn->held_()[4]; const Value st6_41296 = c.fn->held_()[5];  Value q2_41304 = c[0]; 
const Value t76569 = listOf(({ const Value t76568 = ({ Value t76567 = G.SIZES_4610; element(t76567, get(q2_41304, NM(152), SITE(47582))); }); truthy(t76568) ? t76568 : listed({Value(1.6), Value(2.1)}); })); Value w_41305 = element(t76569, 0.0); Value h4_41306 = element(t76569, 1.0); Value X_41307 = ({ Value t76570 = get(m3_41300, NM(103), SITE(47583)); add(t76570, get(q2_41304, NM(481), SITE(47584))); }); Value k_41308 = ({ const Value t76571 = get(q2_41304, NM(111), SITE(47585)); truthy(t76571) ? t76571 : Value(1.0); }); Value H7_41309 = ({ Value t76575 = ({ const Value t76572 = get(A3_41295, NM(4), SITE(47586)); ({ const Value t76573[] = {X_41307}; invoke(t76572, NM(42), SITE(47587), t76573, uint32_t(1)); }); }); add(t76575, ({ const Value t76574 = get(q2_41304, NM(8), SITE(47588)); truthy(t76574) ? t76574 : Value(0.0); })); });
return made(SHAPE(725), {glue({get(q2_41304, NM(152), SITE(47589)), get(q2_41304, NM(80), SITE(47590))}), X_41307, get(q2_41304, NM(171), SITE(47591)), Value(((num(w_41305) * num(k_41308)) * 1.15)), Value(((num(h4_41306) * num(k_41308)) * 1.1)), Value(0.2), H7_41309, Value(({ Value t76576 = get(q2_41304, NM(784), SITE(47592)); equal(t76576, ({ 0.0; undefined; })); })), (equal(get(q2_41304, NM(152), SITE(47595)), TX(2247)) ? Value(0.0) : ({ const Value t76577[] = {(equal(get(q2_41304, NM(152), SITE(47594)), TX(1496)) ? TX(1486) : get(q2_41304, NM(152), SITE(47593))), k_41308}; call(G.fullAt_2049, undefined, t76577, uint32_t(2)); })), X_41307, Value((30.0 - num(get(q2_41304, NM(171), SITE(47596))))), Value(function(w4879, "paint", 0, {q2_41304, K2_41297, X_41307, A3_41295, tone3_41302, line10_41301, st6_41296}, 2))});
}
// G23 140931
Value f4979(double i2_41984, double y_41985, Value side8_41918, double s0_41912, Value l_41924, Value P15_41907) { 
return listed({Value(f4973(i2_41984, s0_41912, l_41924, P15_41907)), Value((num(side8_41918) * y_41985))});
}
// W9 141016
Value f4986(double a2_42037, Value h4_42038, double M7_42016, double wide4_42013, Value seed2_42015, double H7_42014) { 
return listed({Value(((((a2_42037 / M7_42016) * wide4_42013) * 4.0) + double(i32(num(seed2_42015)) & i32(63.0)))), Value(((num(h4_42038) * H7_42014) * 1.4))});
}
// add11 144267
Value f5042(double i_42331, Value w_42332, Value d_42333, Value n3_42334, Value p_42335, Value more8_42336, double least_42337, Value one11_42246, Value D11_42234) { if (missing(more8_42336)) more8_42336 = one11_42246; if (missing(least_42337)) least_42337 = 0.16; 
if ((less(w_42332, Value(0.01), 0) || less(element(D11_42234, (i_42331 + 3.0)), Value(200.0), 0))) {
return undefined;
}
double k_42338 = (f5030(Value(i_42331), p_42335, Value(least_42337), D11_42234) * num(w_42332));
if ((k_42338 < 0.01)) {
return undefined;
}
double x_42339 = (num(element(element(d_42333, 0.0), n3_42334)) * k_42338); double y_42340 = (num(element(element(d_42333, 1.0), n3_42334)) * k_42338); double z_42341 = (num(element(element(d_42333, 2.0), n3_42334)) * k_42338);
{ double e_42342 = 0.0;
for (; ({ double t78096 = e_42342; less(Value(t78096), lengthOf(more8_42336, SITE(48514)), 0); }); (e_42342 = (e_42342 + 1.0))) {
{
Value o_42343 = add(Value(i_42331), element(more8_42336, e_42342));
(void)({ const Value t78097 = D11_42234; const Value t78098 = o_42343; const Value t78099 = element(t78097, t78098); const Value t78100 = add(t78099, Value(x_42339)); put(t78097, t78098, t78100); t78100; });
(void)({ const Value t78101 = D11_42234; const Value t78102 = add(o_42343, Value(1.0)); const Value t78103 = element(t78101, t78102); const Value t78104 = add(t78103, Value(y_42340)); put(t78101, t78102, t78104); t78104; });
(void)({ const Value t78105 = D11_42234; const Value t78106 = add(o_42343, Value(2.0)); const Value t78107 = element(t78105, t78106); const Value t78108 = add(t78107, Value(z_42341)); put(t78105, t78106, t78108); t78108; });
}
} }
return undefined;
}
// uS 144748
Value f5117(Value x_42772, Value y_42773, double kS_42572, double S44_42564, double sideY_42573, double TT_42566) { 
return listed({Value((((3.0 * kS_42572) + (num(x_42772) * kS_42572)) / S44_42564)), Value((((sideY_42573 - 3.0) - (num(y_42773) * kS_42572)) / TT_42566))});
}
// function 145165
Value w5216(const Call& c) { (void)c;   const Value roof6_42816 = c.fn->held_()[0]; const double H7_43310 = num(c.fn->held_()[1]); Box* run9_43311 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value top3_43297 = c.fn->held_()[3]; const double dz_43301 = num(c.fn->held_()[4]); Box* best2_43312 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* end2_43313 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value t_43320 = c[0]; Value i_43321 = c[1]; 
(void)(run9_43311->v = (truthy(({ const Value t79823 = ({ const Value t79822 = t_43320; !truthy(t79822) ? t79822 : Value(less(t_43320, add(roof6_42816, Value(((H7_43310 - num(roof6_42816)) * 0.55))), 1)); }); !truthy(t79823) ? t79823 : Value((!truthy(run9_43311->v) || (std::fabs((num(t_43320) - num(element(top3_43297, (num(i_43321) - 1.0))))) < 9.0))); })) ? add(run9_43311->v, Value(dz_43301)) : Value(0.0)));
if (({ Value t79824 = run9_43311->v; less(t79824, best2_43312->v, 1); })) {
{
(void)(best2_43312->v = run9_43311->v);
(void)(end2_43313->v = i_43321);
}
}
return undefined;
}
// function 146631
Value w5302(const Call& c) { (void)c;     Value i_43768 = c[0]; 
return Value((equal(get(i_43768, NM(83), SITE(49728)), TX(54)) || equal(get(i_43768, NM(83), SITE(49729)), TX(55))));
}
// function 147972
Value w5316(const Call& c) { (void)c;     Value v_43921 = c[0]; Value i_43922 = c[1]; 
return Value(Jpow(num(v_43921), num(element(listed({Value(1.22), Value(1.14), Value(1.9)}), i_43922))));
}
// function 148056
Value w5321(const Call& c) { (void)c;   const Value p_43998 = c.fn->held_()[0]; const Value x_43997 = c.fn->held_()[1]; const Value e_43999 = c.fn->held_()[2]; const Value q2_43993 = c.fn->held_()[3]; const Value at19_43996 = c.fn->held_()[4]; const Value v_43995 = c.fn->held_()[5];  Value o2_44000 = c[0]; 
return Value(({ double t80664 = ({ Value t80662 = add(add(x_43997, Value(((num(e_43999) * num(get(get(q2_43993, NM(124), SITE(50016)), NM(4), SITE(50017)))) * 0.42))), o2_44000); (num(t80662) - num(get(p_43998, NM(7), SITE(50018)))); }); f956(p_43998, t80664, ({ Value t80663 = add(at19_43996, Value(((Jsign(num(v_43995)) * 0.28) * num(get(get(q2_43993, NM(124), SITE(50019)), NM(85), SITE(50020)))))); (num(t80663) - num(get(p_43998, NM(103), SITE(50021)))); }), undefined); }));
}
// function 156124
Value w5405(const Call& c) { (void)c;     Value g_44662 = c[0]; 
return lengthOf(get(g_44662, NM(1516), SITE(51092)), SITE(51093));
}
// function 172033
Value w5569(const Call& c) { (void)c;   const Value id_45797 = c.fn->held_()[0];  Value g_45804 = c[0]; 
return Value(!equal(get(g_45804, NM(1146), SITE(52840)), id_45797));
}
// function 172144
Value w5582(const Call& c) { Globals& G = *now_; (void)c;     Value k2_45846 = c[0]; 
return get(element(G.KITS_130, k2_45846), NM(91), SITE(52999));
}
// function 171893
Value w5636(const Call& c) { (void)c;   const Value e_45990 = c.fn->held_()[0];  Value x_45993 = c[0]; 
return Value(!equal(x_45993, e_45990));
}
// function 174236
Value w5819(const Call& c) { (void)c;     Value x_46623 = c[0]; 
return element(x_46623, 0.0);
}
// x 176138
Value f5929(Value v_47035) { Globals& G = *now_; 
return (looseEqual(v_47035, null) ? TX(2921) : ({ const Value t88064[] = {v_47035, Value(3.0)}; call(G.sec5_5758, undefined, t88064, uint32_t(2)); }));
}
// function 176297
Value w5939(const Call& c) { (void)c;     Value x_47073 = c[0]; 
return ({ const Value t88351 = regex(TX(3815), ""); ({ const Value t88352[] = {x_47073}; invoke(t88351, NM(72), SITE(56848), t88352, uint32_t(1)); }); });
}
// put7 177582
Value f6037(Value id_47409, double x_47410, double y_47411, Value on14_47412, Value more8_47413, Value W9_47407) { Globals& G = *now_; 
const Value t89442 = listOf(({ const Value t89441 = ({ const Value t89440 = ({ Value t89433; t89433 = ({ const Value t89434 = more8_47413; if (t89434.none()) goto L89432; get(t89434, NM(111), SITE(57757)); }); L89432: t89433; }); truthy(t89440) ? t89440 : ({ Value t89439 = G.SIZE3_6047; element(t89439, ({ const Value t89438 = ({ Value t89436; t89436 = ({ const Value t89437 = more8_47413; if (t89437.none()) goto L89435; get(t89437, NM(2407), SITE(57758)); }); L89435: t89436; }); truthy(t89438) ? t89438 : id_47409; })); }); }); truthy(t89441) ? t89441 : listed({Value(0.3), Value(0.3)}); })); Value w_47414 = element(t89442, 0.0); Value h5_47415 = element(t89442, 1.0);
(void)({ const Value t89443 = W9_47407; ({ const Value t89444[] = {({ Obj* t89445 = object(7); t89445->put(NM(80), id_47409); t89445->put(NM(7), Value(x_47410)); t89445->put(NM(8), Value(y_47411)); t89445->put(NM(4), w_47414); t89445->put(NM(140), h5_47415); t89445->put(NM(220), on14_47412); copyInto(t89445, more8_47413); Value{t89445}; })}; invoke(t89443, NM(2), SITE(57759), t89444, uint32_t(1)); }); });
return undefined;
}
// function 177695
Value w6045(const Call& c) { (void)c;   const Value s2_47420 = c.fn->held_()[0];  Value p2_47460 = c[0]; 
return f6080(p2_47460);
}
// function 177722
Value w6059(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47480 = c[0]; 
return ({ const Value t89589 = p2_47480; ({ const Value t89590[] = {Value(0.26), Value(0.06), G.jacket_2473, Value(0.0), Value(0.88)}; invoke(t89589, NM(638), SITE(57852), t89590, uint32_t(5)); }); });
}
// plan5 178255
Value f6098(Value i_47595, Value V5_47596, Value stage2_47597) { Globals& G = *now_; 
Value A3_47598 = element(G.ART2_708, i_47595); double left_47599 = ({ double t89857 = (-num(get(V5_47596, NM(331), SITE(58034)))); (t89857 / num(get(V5_47596, NM(152), SITE(58035)))); }); Value n3_47601 = get(A3_47598, NM(166), SITE(58036)); Value W9_47602 = Value(array()); double cx_47604 = ({ double t89859 = ({ Value t89858 = element(get(stage2_47597, NM(254), SITE(58037)), 0.0); (num(t89858) - num(get(V5_47596, NM(331), SITE(58038)))); }); (t89859 / num(get(V5_47596, NM(152), SITE(58039)))); }); Value S44_47605 = made(SHAPE(1002), {TX(2357)});
(void)f6100(TX(4210), Value(cx_47604), 0.0, TX(2606), ({ Obj* t89860 = object(2); t89860->put(NM(111), listed({Value(0.98), Value(1.6)})); copyInto(t89860, S44_47605); Value{t89860}; }), W9_47602);
(void)f6100(TX(1093), Value((cx_47604 + 0.05)), 1.6, TX(4210), ({ Obj* t89861 = object(2); t89861->put(NM(111), listed({Value(0.29), Value(0.34)})); copyInto(t89861, S44_47605); Value{t89861}; }), W9_47602);
(void)f6100(TX(4211), Value((cx_47604 + 0.385)), 1.6, TX(4210), ({ Obj* t89862 = object(2); t89862->put(NM(111), listed({Value(0.29), Value(0.095)})); copyInto(t89862, S44_47605); Value{t89862}; }), W9_47602);
(void)f6100(TX(4092), Value((cx_47604 + 0.69)), 1.6, TX(4210), ({ Obj* t89863 = object(2); t89863->put(NM(111), listed({Value(0.27), Value(0.17)})); copyInto(t89863, S44_47605); Value{t89863}; }), W9_47602);
(void)f6100(TX(509), Value((cx_47604 + 1.1)), 0.0, TX(2606), made(SHAPE(287), {listed({Value(0.98), Value(1.2)})}), W9_47602);
double wl_47606 = ({ double t89865 = ({ Value t89864 = element(get(stage2_47597, NM(568), SITE(58040)), 0.0); (num(t89864) - num(get(V5_47596, NM(331), SITE(58041)))); }); (t89865 / num(get(V5_47596, NM(152), SITE(58042)))); }); double wr_47607 = ({ double t89868 = ({ Value t89867 = ({ Value t89866 = element(get(stage2_47597, NM(568), SITE(58043)), 0.0); add(t89866, element(get(stage2_47597, NM(568), SITE(58044)), 2.0)); }); (num(t89867) - num(get(V5_47596, NM(331), SITE(58045)))); }); (t89868 / num(get(V5_47596, NM(152), SITE(58046)))); }); double wx_47608 = (cx_47604 + 1.12); double room9_47609 = Jmax(0.42, Jmin(1.5, ((wl_47606 - 0.12) - wx_47608)));
(void)f6100(TX(4096), Value(wx_47608), 1.92, TX(1535), made(SHAPE(287), {listed({Value(room9_47609), Value(0.92)})}), W9_47602);
(void)f6100(TX(4212), Value(wx_47608), 1.87, TX(1535), made(SHAPE(287), {listed({Value(room9_47609), Value(0.05)})}), W9_47602);
(void)f6100(TX(1370), Value(((wx_47608 + (room9_47609 * 0.5)) - 0.18)), 1.92, TX(4212), made(SHAPE(287), {listed({Value(0.36), Value(0.32)})}), W9_47602);
(void)({ double t89875 = ({ double t89871 = ({ double t89870 = ({ Value t89869 = get(V5_47596, NM(456), SITE(58047)); (num(t89869) - num(element(get(stage2_47597, NM(568), SITE(58048)), 1.0))); }); (t89870 - num(element(get(stage2_47597, NM(568), SITE(58049)), 3.0))); }); (t89871 / num(get(V5_47596, NM(152), SITE(58050)))); }); f6100(TX(396), Value(wl_47606), t89875, TX(1535), ({ Obj* t89872 = object(2); t89872->put(NM(111), listed({Value(({ Value t89873 = element(get(stage2_47597, NM(568), SITE(58051)), 2.0); (num(t89873) / num(get(V5_47596, NM(152), SITE(58052)))); })), Value(({ Value t89874 = element(get(stage2_47597, NM(568), SITE(58053)), 3.0); (num(t89874) / num(get(V5_47596, NM(152), SITE(58054)))); }))})); copyInto(t89872, S44_47605); Value{t89872}; }), W9_47602); });
(void)({ double t89876 = Jmax((wr_47607 + 0.1), num(add(n3_47601, Value(0.28)))); f6100(TX(4213), Value(t89876), 2.3, TX(1535), made(SHAPE(287), {listed({Value(0.62), Value(0.42)})}), W9_47602); });
(void)({ double t89877 = (Jmax((wr_47607 + 0.1), num(add(n3_47601, Value(0.28)))) + 0.1); f6100(TX(4214), Value(t89877), 1.86, TX(1535), made(SHAPE(287), {listed({Value(0.3), Value(0.32)})}), W9_47602); });
(void)({ Value t89878 = add(n3_47601, Value(0.3)); f6100(TX(4215), t89878, 0.0, TX(2606), made(SHAPE(287), {listed({Value(0.34), Value(0.8)})}), W9_47602); });
(void)({ Value t89880 = add(n3_47601, Value(0.7)); f6100(TX(1246), t89880, 0.0, TX(2606), ({ Obj* t89879 = object(3); t89879->put(NM(111), listed({Value(0.62), Value(1.13)})); t89879->put(NM(1502), Value(1.0)); copyInto(t89879, S44_47605); Value{t89879}; }), W9_47602); });
(void)({ Value t89882 = add(n3_47601, Value(1.52)); f6100(TX(630), t89882, 1.64, TX(1535), ({ Obj* t89881 = object(2); t89881->put(NM(111), listed({Value(0.34), Value(0.34)})); copyInto(t89881, S44_47605); Value{t89881}; }), W9_47602); });
(void)({ Value t89884 = add(n3_47601, Value(1.62)); f6100(TX(4216), t89884, 0.0, TX(2606), ({ Obj* t89883 = object(3); t89883->put(NM(111), listed({Value(0.64), Value(1.4)})); t89883->put(NM(1502), Value(1.0)); copyInto(t89883, S44_47605); Value{t89883}; }), W9_47602); });
(void)({ Value t89885 = add(n3_47601, Value(1.98)); f6100(TX(4217), t89885, 1.72, TX(1535), made(SHAPE(287), {listed({Value(0.42), Value(0.3)})}), W9_47602); });
(void)({ Value t89887 = add(n3_47601, Value(2.86)); f6100(TX(4110), t89887, 0.7, TX(1535), ({ Obj* t89886 = object(1); copyInto(t89886, S44_47605); Value{t89886}; }), W9_47602); });
(void)f6100(TX(568), Value((cx_47604 + 1.2)), 1.0, TX(305), made(SHAPE(287), {listed({Value(0.0), Value(0.0)})}), W9_47602);
return made(SHAPE(1003), {({ const Value t89888 = W9_47602; ({ const Value t89889[] = {Value(function(w6101, "", 1, {}, 2))}; invoke(t89888, NM(70), SITE(58055), t89889, uint32_t(1)); }); }), ({ const Value t89890 = global(NM(50), SITE(58056)); ({ const Value t89891[] = {({ const Value t89892 = W9_47602; ({ const Value t89893[] = {Value(function(w6102, "", 1, {}, 2))}; invoke(t89892, NM(16), SITE(58057), t89893, uint32_t(1)); }); })}; invoke(t89890, NM(1388), SITE(58058), t89891, uint32_t(1)); }); }), Value((num(get(A3_47598, NM(394), SITE(58059))) - 0.3)), add(n3_47601, Value(0.3)), Value((num(({ Value t89894 = get(A3_47598, NM(394), SITE(58060)); add(t89894, get(A3_47598, NM(166), SITE(58061))); })) / 2.0)), Value(left_47599), Value((left_47599 + ({ Value t89895 = get(V5_47596, NM(4), SITE(58062)); (num(t89895) / num(get(V5_47596, NM(152), SITE(58063)))); }))), add(n3_47601, Value(2.64)), Value(cx_47604)});
}
Value w6098(const Call& c) { (void)c;  return Value(f6098(c[0], c[1], c[2])); }
// function 179028
Value w6170(const Call& c) { (void)c;     Value p2_47879 = c[0]; 
(void)({ const Value t90413 = p2_47879; ({ const Value t90414[] = {Value((-0.07)), Value((-0.08)), Value(1.19), Value(0.07), TX(4298)}; invoke(t90413, NM(61), SITE(58366), t90414, uint32_t(5)); }); });
(void)({ const Value t90415 = p2_47879; ({ const Value t90416[] = {Value((-0.05)), Value((-0.02)), Value(1.15), Value(1.58), TX(4299)}; invoke(t90415, NM(61), SITE(58367), t90416, uint32_t(5)); }); });
return undefined;
}
// function 179968
Value w6253(const Call& c) { (void)c;   const Value dim15_48107 = c.fn->held_()[0]; const Value D11_48105 = c.fn->held_()[1];  Value p2_48169 = c[0]; 
(void)({ const Value t91202 = p2_48169; ({ const Value t91203[] = {Value((-0.3)), Value(2.72), Value(3.4), Value(0.1), TX(4430)}; invoke(t91202, NM(61), SITE(58793), t91203, uint32_t(5)); }); });
for (Walk t91204(listed({Value(0.5), Value(2.2)})); t91204.next();) { Value a2_48170 = t91204.now();
(void)({ const Value t91205 = p2_48169; ({ const Value t91206[] = {a2_48170, Value(2.7), Value(0.07), TX(4291)}; invoke(t91205, NM(171), SITE(58794), t91206, uint32_t(4)); }); });
}
(void)({ const Value t91207 = p2_48169; ({ const Value t91208[] = {Value(0.0), Value(0.0), Value(2.7), Value(2.66), ({ const Value t91209[] = {get(D11_48105, NM(1083), SITE(58795))}; call(dim15_48107, undefined, t91209, uint32_t(1)); })}; invoke(t91207, NM(61), SITE(58796), t91208, uint32_t(5)); }); });
{ double a2_48171 = 0.0;
for (; (a2_48171 < 2.7); (void)(a2_48171 = (a2_48171 + 0.27))) {
(void)({ const Value t91211 = p2_48169; ({ const Value t91212[] = {listed({listed({Value(a2_48171), Value(0.0)}), listed({Value(a2_48171), Value(2.66)})}), TX(4079), Value(0.012)}; invoke(t91211, NM(117), SITE(58797), t91212, uint32_t(3)); }); });
} }
for (Walk t91213(listed({listed({Value(0.05), Value(0.1), Value(2.65), Value(1.3)}), listed({Value(0.05), Value(1.38), Value(2.65), Value(2.58)})})); t91213.next();) { const Value t91214 = listOf(t91213.now()); Value a2_48172 = element(t91214, 0.0); Value b_48173 = element(t91214, 1.0); Value c2_48174 = element(t91214, 2.0); Value e_48175 = element(t91214, 3.0);
(void)({ const Value t91215 = p2_48169; ({ const Value t91216[] = {listed({listed({a2_48172, b_48173}), listed({c2_48174, e_48175})}), ({ const Value t91217[] = {get(D11_48105, NM(328), SITE(58798))}; call(dim15_48107, undefined, t91217, uint32_t(1)); }), Value(0.1)}; invoke(t91215, NM(117), SITE(58799), t91216, uint32_t(3)); }); });
}
for (Walk t91218(listed({Value(0.06), Value(1.33), Value(2.6)})); t91218.next();) { Value y_48176 = t91218.now();
(void)({ const Value t91219 = p2_48169; ({ const Value t91220[] = {listed({listed({Value(0.04), y_48176}), listed({Value(2.66), y_48176})}), ({ const Value t91221[] = {get(D11_48105, NM(328), SITE(58800))}; call(dim15_48107, undefined, t91221, uint32_t(1)); }), Value(0.1)}; invoke(t91219, NM(117), SITE(58801), t91220, uint32_t(3)); }); });
}
return undefined;
}
// view 181984
Value w6403(const Call& c) { (void)c;   const Value c1_48577 = c.fn->held_()[0]; const Value c3_48579 = c.fn->held_()[1]; const Value P15_48570 = c.fn->held_()[2]; const Value c22_48578 = c.fn->held_()[3]; const double hx7_48582 = num(c.fn->held_()[4]); const double hy2_48583 = num(c.fn->held_()[5]); const Value d_48569 = c.fn->held_()[6]; const Value G23_48571 = c.fn->held_()[7];  Value t_48584 = c[0]; 
return ((less(t_48584, c1_48577, 0) || less(t_48584, c3_48579, 1)) ? listed({add(get(P15_48570, NM(186), SITE(59515)), Value(0.2)), Value(1.15), Value(1.35)}) : (less(t_48584, c22_48578, 0) ? listed({Value(hx7_48582), Value((hy2_48583 + 0.12)), Value(9.0)}) : (equal(get(d_48569, NM(152), SITE(59518)), TX(2748)) ? listed({add(get(G23_48571, NM(186), SITE(59516)), Value(0.35)), Value(1.12), Value(2.4)}) : listed({get(G23_48571, NM(186), SITE(59517)), Value(1.3), Value(5.0)}))));
}
// function 181997
Value w6407(const Call& c) { (void)c;   const Value p2_48588 = c.fn->held_()[0];  Value s2_48589 = c[0]; Value n3_48590 = c[1]; 
return ({ const Value t92647 = p2_48588; ({ const Value t92648[] = {s2_48589, Value(0.0), Value((0.2 - (num(n3_48590) * 0.045))), Value(0.036), TX(4702)}; invoke(t92647, NM(174), SITE(59533), t92648, uint32_t(5)); }); });
}
// at 182205
Value w6464(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_48780 = c.fn->held_()[0]; const bool v_48778 = truthy(c.fn->held_()[1]); const Value d_48775 = c.fn->held_()[2]; const Value G23_48777 = c.fn->held_()[3]; const Value z_48781 = c.fn->held_()[4]; const Value X_48779 = c.fn->held_()[5];  Value t_48782 = c[0]; 
Value k_48783 = ({ const Value t92894 = r4_48780; ({ const Value t92895[] = {t_48782}; invoke(t92894, NM(81), SITE(59717), t92895, uint32_t(1)); }); });
if (v_48778) {
(void)({ const double t92896 = 1.0; set(k_48783, NM(286), Value(t92896), SITE(59718)); t92896; });
}
return ({ Obj* t92897 = object(2); copyInto(t92897, ({ const Value t92898[] = {d_48775, G23_48777, t_48782}; call(G.dead_6270, undefined, t92898, uint32_t(3)); })); t92897->put(NM(2426), listed({({ const Value t92899 = z_48781; ({ const Value t92900[] = {t_48782}; invoke(t92899, NM(81), SITE(59719), t92900, uint32_t(1)); }); }), k_48783, made(SHAPE(1079), {TX(3155), Value((num(X_48779) - 0.05)), Value(1.0), TX(1400), t_48782})})); Value{t92897}; });
}
// corner4 182211
Value f6465(Value c2_48784) { Globals& G = *now_; 
const Value t92901 = c2_48784; needObject(t92901); Value P15_48785 = get(t92901, NM(892), SITE(59720)); Value G23_48786 = get(t92901, NM(678), SITE(59721)); double hit3_48787 = 1.7; double len3_48789 = 12.6; Value C7_48790 = add(get(G23_48786, NM(186), SITE(59722)), Value(0.3)); Value d_48791 = ({ const Value t92902[] = {TX(4720), C7_48790, made(SHAPE(1080), {Value(4.2), Value(1.0), made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t92902, uint32_t(3)); });
(void)({ const Value t92905 = ({ const Value t92903 = d_48791; ({ const Value t92904[] = {add(get(G23_48786, NM(166), SITE(59723)), Value(0.25)), Value(1.0)}; invoke(t92903, NM(1136), SITE(59724), t92904, uint32_t(2)); }); }); ({ const Value t92906[] = {Value((-1.0))}; invoke(t92905, NM(169), SITE(59725), t92906, uint32_t(1)); }); });
Value wave2_48792 = get(d_48791, NM(174), SITE(59726));
(void)({ const Value t92915 = ({ const Value t92913 = ({ const Value t92911 = ({ const Value t92909 = ({ const Value t92907 = d_48791; ({ const Value t92908[] = {TX(1417), Value(1.6)}; invoke(t92907, NM(1140), SITE(59727), t92908, uint32_t(2)); }); }); ({ const Value t92910[] = {TX(1446), Value(1.0)}; invoke(t92909, NM(1140), SITE(59728), t92910, uint32_t(2)); }); }); ({ const Value t92912[] = {TX(1238), Value(1.8)}; invoke(t92911, NM(1140), SITE(59729), t92912, uint32_t(2)); }); }); ({ const Value t92914[] = {TX(1241), Value(9.0)}; invoke(t92913, NM(1140), SITE(59730), t92914, uint32_t(2)); }); }); invoke(t92915, NM(101), SITE(59731), nullptr, uint32_t(0)); });
return made(SHAPE(1078), {Value(len3_48789), Value(function(w6467, "view", 1, {P15_48785}, 2)), listed({listed({Value(8.2), TX(3052), TX(4721)})}), listed({listed({Value(0.0), TX(4722), Value(0.0), Value(0.6), Value(hit3_48787)}), listed({Value(hit3_48787), TX(4711), Value(4.0), Value(0.2)}), listed({Value((hit3_48787 + 0.01)), TX(4723), Value(4.0), Value(0.15)}), listed({add(wave2_48792, Value(0.2)), TX(1423), Value(4.0)})}), Value(function(w6468, "at", 1, {Value(hit3_48787), d_48791, P15_48785, G23_48786}, 0))});
}
Value w6465(const Call& c) { (void)c;  return Value(f6465(c[0])); }
// function 182803
Value w6602(const Call& c) { Globals& G = *now_; (void)c;   const Value y_49294 = c.fn->held_()[0]; const double F6_49284 = num(c.fn->held_()[1]);  Value p2_49300 = c[0]; 
return ({ const Value t93855[] = {p2_49300, Value((num(y_49294) - F6_49284))}; call(G.boxjack_2457, undefined, t93855, uint32_t(2)); });
}
// function 183297
Value w6658(const Call& c) { (void)c;   const Value visit3_49492 = c.fn->held_()[0]; const Value mem_49489 = c.fn->held_()[1];  Value id2_49498 = c[0]; 
return Value(((num(visit3_49492) - num(({ const Value t94197 = element(mem_49489, id2_49498); !t94197.none() ? t94197 : Value((-99.0)); }))) > 10.0));
}
// function 183723
Value w6663(const Call& c) { Globals& G = *now_; (void)c;   const Value room9_49507 = c.fn->held_()[0];  Value k_49520 = c[0]; 
return Value(equal(element(element(G.RARE5_6333, k_49520), 0.0), room9_49507));
}
// rust 185242
Value f6674(Value p_49593, Value G23_49594, Value much2_49595) { Globals& G = *now_; 
Value q2_49596 = ({ const Value t94342[] = {({ const Value t94343[] = {get(G23_49594, NM(532), SITE(60609))}; call(G.bodyOf_127, undefined, t94343, uint32_t(1)); })}; call(G.archOf_709, undefined, t94342, uint32_t(1)); }); Value cx_49597 = ({ Value t94348 = get(get(G23_49594, NM(158), SITE(60610)), NM(7), SITE(60611)); add(t94348, ({ const Value t94347 = ({ Value t94345; t94345 = ({ const Value t94346 = q2_49596; if (t94346.none()) goto L94344; get(t94346, NM(482), SITE(60612)); }); L94344: t94345; }); truthy(t94347) ? t94347 : Value(0.0); })); }); Value cy_49598 = ({ Value t94354 = ({ const Value t94349 = get(get(G23_49594, NM(158), SITE(60613)), NM(8), SITE(60614)); !t94349.none() ? t94349 : get(get(G23_49594, NM(158), SITE(60615)), NM(61), SITE(60616)); }); add(t94354, ({ const Value t94353 = ({ Value t94351; t94351 = ({ const Value t94352 = q2_49596; if (t94352.none()) goto L94350; get(t94352, NM(483), SITE(60617)); }); L94350: t94351; }); truthy(t94353) ? t94353 : Value(0.0); })); }); Value R6_49599 = ({ const Value t94358 = ({ Value t94356; t94356 = ({ const Value t94357 = q2_49596; if (t94357.none()) goto L94355; get(t94357, NM(61), SITE(60618)); }); L94355: t94356; }); truthy(t94358) ? t94358 : add(get(get(G23_49594, NM(158), SITE(60619)), NM(61), SITE(60620)), Value(0.05)); }); double n12_49600 = (2.0 + Jround((num(much2_49595) * 3.0))); Value x02_49601 = add(({ Value t94359 = get(get(G23_49594, NM(158), SITE(60621)), NM(7), SITE(60622)); add(t94359, get(get(G23_49594, NM(158), SITE(60623)), NM(61), SITE(60624))); }), Value(0.2)); double x12_49602 = (({ Value t94360 = get(get(G23_49594, NM(149), SITE(60625)), NM(7), SITE(60626)); (num(t94360) - num(get(get(G23_49594, NM(149), SITE(60627)), NM(61), SITE(60628)))); }) - 0.2); Value at19_49603 = (truthy(q2_49596) ? Value(function(w6675, "", 2, {cx_49597, cy_49598}, 2)) : Value(function(w6676, "", 2, {x02_49601, Value(x12_49602), G23_49594, R6_49599}, 2)));
{ Box* n3_49608 = box(Value(0.0));
for (bool t94361 = false;; t94361 = true) { if (t94361) { n3_49608 = box(n3_49608->v); (n3_49608->v = Value((num(n3_49608->v) + 1.0)));
 } if (!less(n3_49608->v, Value(n12_49600), 0)) break;
{
Value mid6_49609 = ({ Value t94362 = listed({Value(0.62), Value(2.42), Value(1.02), Value(2.02), Value(1.5)}); element(t94362, n3_49608->v); }); double half6_49610 = (0.09 + ({ double t94363 = (0.11 * num(much2_49595)); (t94363 * (1.0 - (0.13 * num(n3_49608->v)))); })); double deep4_49611 = ({ double t94364 = (0.022 + (0.034 * num(much2_49595))); (t94364 * (1.0 - (0.12 * num(n3_49608->v)))); }); double N8_49612 = 14.0;
(void)({ const Value t94365 = p_49593; ({ const Value t94366[] = {f6677(1.0, N8_49612, n3_49608, at19_49603, mid6_49609, half6_49610, R6_49599, deep4_49611), TX(4847), Value(0.0)}; invoke(t94365, NM(124), SITE(60629), t94366, uint32_t(3)); }); });
(void)({ const Value t94367 = p_49593; ({ const Value t94368[] = {f6677(0.66, N8_49612, n3_49608, at19_49603, mid6_49609, half6_49610, R6_49599, deep4_49611), TX(4848), Value(0.0)}; invoke(t94367, NM(124), SITE(60630), t94368, uint32_t(3)); }); });
(void)({ const Value t94369 = p_49593; ({ const Value t94370[] = {f6677(0.3, N8_49612, n3_49608, at19_49603, mid6_49609, half6_49610, R6_49599, deep4_49611), TX(4849), Value(0.0)}; invoke(t94369, NM(124), SITE(60631), t94370, uint32_t(3)); }); });
{ double m3_49620 = 0.0;
for (; (m3_49620 < 4.0); (m3_49620 = (m3_49620 + 1.0))) {
{
const Value t94374 = listOf(({ const Value t94372[] = {add(mid6_49609, Value((((m3_49620 - 1.5) * half6_49610) * 0.62))), add(R6_49599, Value((deep4_49611 * (1.25 + (0.5 * Jmod(num(({ double t94373 = (m3_49620 * 5.0); add(Value(t94373), n3_49608->v); })), 3.0))))))}; call(at19_49603, undefined, t94372, uint32_t(2)); })); Value x_49621 = element(t94374, 0.0); Value y_49622 = element(t94374, 1.0); double r4_49623 = (0.005 + (0.0035 * Jmod(num(({ double t94375 = m3_49620; add(Value(t94375), n3_49608->v); })), 3.0)));
(void)({ const Value t94376 = p_49593; ({ const Value t94377[] = {x_49621, y_49622, Value(r4_49623), TX(4850), Value(0.0)}; invoke(t94376, NM(171), SITE(60632), t94377, uint32_t(5)); }); });
(void)({ const Value t94378 = p_49593; ({ const Value t94379[] = {Value((num(x_49621) - (r4_49623 * 0.25))), add(y_49622, Value((r4_49623 * 0.3))), Value((r4_49623 * 0.6)), TX(4851), Value(0.0)}; invoke(t94378, NM(171), SITE(60633), t94379, uint32_t(5)); }); });
}
} }
}
} }
return undefined;
}
// clock5 185641
Value f6743(Value c2_49882, Value d_49883) { 
const Value t94867 = c2_49882; needObject(t94867); Value P15_49884 = get(t94867, NM(892), SITE(61036)); double L5_49885 = ({ Value t94868 = get(P15_49884, NM(526), SITE(61037)); (num(t94868) - num(get(P15_49884, NM(12), SITE(61038)))); }); Value m3_49886 = add(add(get(P15_49884, NM(12), SITE(61039)), Value((L5_49885 * 0.56))), Value(0.45)); double len3_49887 = 5.0; double run9_49888 = 3.1;
return made(SHAPE(1182), {Value(len3_49887), Value(1.0), listed({m3_49886, Value(3.02), Value(3.7)}), Value(array()), listed({listed({Value(run9_49888), TX(4898), Value(1.0)})}), Value(function(w6744, "at", 1, {Value(run9_49888), d_49883}, 2))});
}
Value w6743(const Call& c) { (void)c;  return Value(f6743(c[0], c[1])); }
// function 185982
Value w6773(const Call& c) { (void)c;   const Value f3_49982 = c.fn->held_()[0];  Value o_49988 = c[0]; 
return Value(({ Value t95061 = get(o_49988, NM(80), SITE(61212)); equal(t95061, get(f3_49982, NM(80), SITE(61213))); }));
}
// roomy 712
Value w7025(const Call& c) { (void)c;      
return ({ const Value t98651 = get(get(global(NM(5), SITE(64944)), NM(6), SITE(64945)), NM(18), SITE(64946)); ({ const Value t98652[] = {TX(5120)}; invoke(t98651, NM(2097), SITE(64947), t98652, uint32_t(1)); }); });
}
// back 2286
Value w7228(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_51423 = c.fn->held_()[0]; const Value U2_51421 = c.fn->held_()[1]; const Value TAU90_51420 = c.fn->held_()[2]; const Value TOP17_51432 = c.fn->held_()[3]; const Value bodyOf3_51422 = c.fn->held_()[4]; const Value figured_51440 = c.fn->held_()[5]; const Value LEAN0_51430 = c.fn->held_()[6];  Value p_51859 = c[0]; Value S44_51860 = c[1]; Value D11_51861 = c[2]; 
Value x_51862 = get(p_51859, NM(7), SITE(66710)); Value W9_51863 = TX(5804);
(void)({ const Value t101028 = p_51859; ({ const Value t101029[] = {row({-150.0, 99.5, -150.0, -60.0, -128.0, -96.0, -30.0, -100.0, 30.0, -100.0, 128.0, -96.0, 150.0, -60.0, 150.0, 99.5}), listed({Value(10.0), Value(40.0), Value(40.0), Value(60.0), Value(60.0), Value(40.0), Value(40.0), Value(10.0)}), ({ const Value t101030 = p_51859; ({ const Value t101031[] = {Value(0.0), Value((-104.0)), Value(0.0), Value(104.0), TX(5694), TX(5805), TX(5806)}; invoke(t101030, NM(335), SITE(66711), t101031, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t101028, NM(509), SITE(66712), t101029, uint32_t(5)); }); });
for (Walk t101032(listed({Value((-70.0)), Value(70.0)})); t101032.next();) { Value X_51864 = t101032.now();
{
(void)({ const Value t101033 = p_51859; ({ const Value t101034[] = {X_51864, Value((-30.0)), Value(68.0), TX(4853)}; invoke(t101033, NM(349), SITE(66713), t101034, uint32_t(4)); }); });
(void)({ const Value t101035 = p_51859; ({ const Value t101036[] = {X_51864, Value((-30.0)), Value(66.6), Value(2.0), TX(5807)}; invoke(t101035, NM(48), SITE(66714), t101036, uint32_t(5)); }); });
(void)({ const Value t101037 = p_51859; ({ const Value t101038[] = {X_51864, Value((-30.0)), Value(63.0), TX(5808), TX(5527)}; invoke(t101037, NM(930), SITE(66715), t101038, uint32_t(5)); }); });
}
}
(void)({ const Value t101039 = p_51859; ({ const Value t101040[] = {S44_51860, Value(59.0), made(SHAPE(1297), {listed({Value(9.0), Value(9.0), Value(4.5)}), listed({Value(2.4), Value(2.0), Value(1.0)}), listed({W9_51863, W9_51863, TX(5809)}), TX(5530)})}; invoke(t101039, NM(2748), SITE(66716), t101040, uint32_t(3)); }); });
(void)({ const Value t101041 = p_51859; ({ const Value t101042[] = {S44_51860, get(S44_51860, NM(24), SITE(66717)), get(S44_51860, NM(130), SITE(66718)), Value(47.5), Value(7.0), TX(5810)}; invoke(t101041, NM(1121), SITE(66719), t101042, uint32_t(6)); }); });
(void)({ const Value t101043 = p_51859; ({ const Value t101044[] = {S44_51860, Value(42.6), Value(9.6), W9_51863, made(SHAPE(1298), {DIN3_51423, TX(5531)})}; invoke(t101043, NM(2749), SITE(66720), t101044, uint32_t(5)); }); });
(void)({ const Value t101045 = p_51859; ({ const Value t101046[] = {add(TX(5781), get(S44_51860, NM(2750), SITE(66721))), Value(70.0), Value((-48.0)), Value(6.6), TX(5533), made(SHAPE(1301), {Value(40.0)})}; invoke(t101045, NM(440), SITE(66722), t101046, uint32_t(6)); }); });
(void)f7174(p_51859, (-70.0), (-30.0), 59.0, f7163(D11_51861, TOP17_51432, bodyOf3_51422), undefined, figured_51440, LEAN0_51430, U2_51421);
(void)({ const Value t101047 = p_51859; ({ const Value t101048[] = {get(U2_51421, NM(126), SITE(66723)), Value((-70.0)), Value((-48.0)), Value(7.0), TX(5533)}; invoke(t101047, NM(440), SITE(66724), t101048, uint32_t(5)); }); });
(void)({ const Value t101049 = p_51859; ({ const Value t101050[] = {Value(70.0), Value(6.0), Value(17.5), TX(5699)}; invoke(t101049, NM(349), SITE(66725), t101050, uint32_t(4)); }); });
(void)({ const Value t101051 = p_51859; ({ const Value t101052[] = {Value(70.0), Value(6.0), Value(17.0), Value(0.9), TX(5811)}; invoke(t101051, NM(48), SITE(66726), t101052, uint32_t(5)); }); });
{ double i_51865 = 0.0;
for (; (i_51865 < 12.0); (i_51865 = (i_51865 + 1.0))) {
{
double a2_51866 = ((i_51865 * num(TAU90_51420)) / 12.0); double c2_51867 = std::cos(a2_51866); double t_51868 = std::sin(a2_51866);
(void)({ const Value t101054 = p_51859; ({ const Value t101055[] = {W9_51863, Value((truthy(Jmod(i_51865, 3.0)) ? 0.8 : 1.6)), Value((70.0 + (c2_51867 * 15.6))), Value((6.0 + (t_51868 * 15.6))), Value((70.0 + (c2_51867 * (truthy(Jmod(i_51865, 3.0)) ? 13.0 : 11.6)))), Value((6.0 + (t_51868 * (truthy(Jmod(i_51865, 3.0)) ? 13.0 : 11.6))))}; invoke(t101054, NM(49), SITE(66727), t101055, uint32_t(6)); }); });
}
} }
(void)({ const Value t101056 = p_51859; ({ const Value t101057[] = {Value((-146.0)), Value(48.0), Value(292.0), Value(48.0), Value(3.0), ({ const Value t101058 = p_51859; ({ const Value t101059[] = {Value(0.0), Value(48.0), Value(0.0), Value(96.0), TX(5812), TX(5813), TX(5814)}; invoke(t101058, NM(335), SITE(66728), t101059, uint32_t(7)); }); }), TX(5527), Value(1.2)}; invoke(t101056, NM(488), SITE(66729), t101057, uint32_t(8)); }); });
(void)({ const Value t101060 = x_51862; invoke(t101060, NM(35), SITE(66730), nullptr, uint32_t(0)); });
(void)({ const Value t101061 = x_51862; invoke(t101061, NM(121), SITE(66731), nullptr, uint32_t(0)); });
{ double i_51869 = 0.0;
for (; (i_51869 < 24.0); (i_51869 = (i_51869 + 1.0))) {
(void)({ const Value t101063 = p_51859; ({ const Value t101064[] = {TX(5815), Value(0.8), Value((-146.0)), Value((49.0 + (i_51869 * 2.2))), Value(146.0), Value((49.0 + (i_51869 * 2.2)))}; invoke(t101063, NM(49), SITE(66732), t101064, uint32_t(6)); }); });
} }
{ double i_51870 = 0.0;
for (; (i_51870 < 134.0); (i_51870 = (i_51870 + 1.0))) {
(void)({ const Value t101066 = p_51859; ({ const Value t101067[] = {TX(5816), Value(0.7), Value(((-146.0) + (i_51870 * 2.2))), Value(48.0), Value(((-146.0) + (i_51870 * 2.2))), Value(100.0)}; invoke(t101066, NM(49), SITE(66733), t101067, uint32_t(6)); }); });
} }
(void)({ const Value t101068 = x_51862; invoke(t101068, NM(40), SITE(66734), nullptr, uint32_t(0)); });
for (Walk t101069(get(self, NM(1262), SITE(66735))); t101069.next();) { const Value t101070 = listOf(t101069.now()); Value X_51871 = element(t101070, 0.0); Value y_51872 = element(t101070, 1.0); Value n3_51873 = element(t101070, 2.0);
{
(void)({ const Value t101071 = p_51859; ({ const Value t101072[] = {X_51871, y_51872, Value(22.6), TX(5527)}; invoke(t101071, NM(349), SITE(66736), t101072, uint32_t(4)); }); });
(void)({ const Value t101073 = p_51859; ({ const Value t101074[] = {X_51871, y_51872, Value(21.4), Value((-62.0)), Value(62.0), made(SHAPE(1299), {Value(4.0), n3_51873, TX(5527), Value(1.6), W9_51863, Value(7.2), Value(0.5), (equal(n3_51873, TX(5495)) ? TX(5530) : null)})}; invoke(t101073, NM(589), SITE(66737), t101074, uint32_t(6)); }); });
}
}
(void)({ const Value t101075 = p_51859; ({ const Value t101076[] = {Value(0.0), Value(72.0), Value(13.0), TX(5773)}; invoke(t101075, NM(349), SITE(66738), t101076, uint32_t(4)); }); });
(void)({ const Value t101077 = p_51859; ({ const Value t101078[] = {Value(0.0), Value(72.0), Value(11.6), Value(1.2), TX(5817)}; invoke(t101077, NM(48), SITE(66739), t101078, uint32_t(5)); }); });
(void)({ const Value t101079 = p_51859; ({ const Value t101080[] = {TX(5818), Value(4.0), Value(0.0), Value(72.0), Value(5.0), Value(94.0)}; invoke(t101079, NM(49), SITE(66740), t101080, uint32_t(6)); }); });
return undefined;
}
// T6 3149
Value f7300(double x_52397, double a2_52398, Value hot3_52399, bool big4_52400, Value clk2_51410, Value p_52387, Value Y_52390) { 
Value g_52401 = ({ const Value t102386[] = {Value(a2_52398)}; call(clk2_51410, undefined, t102386, uint32_t(1)); }); double c2_52402 = std::cos(num(g_52401)); double s2_52403 = std::sin(num(g_52401)); double q2_52404 = (big4_52400 ? 41.4 : 43.6);
(void)({ const Value t102387 = p_52387; ({ const Value t102388[] = {(truthy(hot3_52399) ? TX(6037) : Y_52390), Value((big4_52400 ? 3.2 : 2.0)), Value((x_52397 + (c2_52402 * 48.6))), Value((8.0 + (s2_52403 * 48.6))), Value((x_52397 + (c2_52402 * q2_52404))), Value((8.0 + (s2_52403 * q2_52404)))}; invoke(t102387, NM(49), SITE(67504), t102388, uint32_t(6)); }); });
return undefined;
}
// function 3329
Value w7317(const Call& c) { (void)c;   const Value clk2_51410 = c.fn->held_()[0]; const Value p_52508 = c.fn->held_()[1]; const Value W9_52511 = c.fn->held_()[2]; const Value st6_52512 = c.fn->held_()[3];  const Value t102645 = listOf(c[0]); Value X_52515 = element(t102645, 0.0); Value y_52516 = element(t102645, 1.0); Value a2_52517 = element(t102645, 2.0); Value b_52518 = element(t102645, 3.0); Value i_52519 = c[1]; 
{ double k_52520 = 0.0;
for (; (k_52520 <= 4.0); (k_52520 = (k_52520 + 1.0))) {
{
Value w_52521 = ({ const Value t102647[] = {Value(((-56.0) + (k_52520 * 28.0)))}; call(clk2_51410, undefined, t102647, uint32_t(1)); }); double c2_52522 = std::cos(num(w_52521)); double s2_52523 = std::sin(num(w_52521));
(void)({ const Value t102648 = p_52508; ({ const Value t102649[] = {W9_52511, Value((truthy(Jmod(k_52520, 2.0)) ? 1.0 : 2.2)), add(X_52515, Value((c2_52522 * 22.0))), add(y_52516, Value((s2_52523 * 22.0))), add(X_52515, Value((c2_52522 * 17.0))), add(y_52516, Value((s2_52523 * 17.0)))}; invoke(t102648, NM(49), SITE(67649), t102649, uint32_t(6)); }); });
}
} }
(void)({ const Value t102650 = p_52508; ({ const Value t102651[] = {a2_52517, Value((num(X_52515) - 15.0)), Value((num(y_52516) - 3.0)), Value(6.4), W9_52511, st6_52512}; invoke(t102650, NM(2747), SITE(67650), t102651, uint32_t(6)); }); });
(void)({ const Value t102652 = p_52508; ({ const Value t102653[] = {b_52518, add(X_52515, Value(15.0)), Value((num(y_52516) - 3.0)), Value(6.4), W9_52511, st6_52512}; invoke(t102652, NM(2747), SITE(67651), t102653, uint32_t(6)); }); });
(void)({ const Value t102654 = p_52508; ({ const Value t102655[] = {element(listed({TX(5491), TX(5492), TX(4147)}), i_52519), X_52515, add(y_52516, Value(13.0)), Value(5.8), TX(6067), made(SHAPE(1301), {Value(26.0)})}; invoke(t102654, NM(440), SITE(67652), t102655, uint32_t(6)); }); });
return undefined;
}
// max 3686
Value w7349(const Call& c) { (void)c;      
return Value(20000.0);
}
// live 5360
Value w7481(const Call& c) { Globals& G = *now_; (void)c;     Value p_53450 = c[0]; Value S44_53451 = c[1]; Value D11_53452 = c[2]; Value v_53453 = c[3]; 
(void)({ const Value t104680 = p_53450; ({ const Value t104681[] = {get(v_53453, NM(38), SITE(68959)), Value((-63.0)), Value(64.0), Value(19.0), ({ const Value t104682 = v_53453; ({ const Value t104683[] = {TX(6281), TX(6282)}; invoke(t104682, NM(190), SITE(68960), t104683, uint32_t(2)); }); }), TX(6283), made(SHAPE(1301), {Value(18.0)})}; invoke(t104680, NM(2754), SITE(68961), t104681, uint32_t(7)); }); });
(void)({ const Value t104684 = p_53450; ({ const Value t104685[] = {get(v_53453, NM(1119), SITE(68962)), Value((-31.0)), Value(60.5), Value(14.5), TX(6281), TX(6283), made(SHAPE(1302), {Value(3.0), Value(33.0)})}; invoke(t104684, NM(2754), SITE(68963), t104685, uint32_t(7)); }); });
(void)({ const Value t104686 = p_53450; ({ const Value t104687[] = {get(v_53453, NM(2755), SITE(68964)), Value((-31.0)), Value(72.8), Value(6.4), TX(6284), made(SHAPE(1303), {Value(1.0), Value(33.0)})}; invoke(t104686, NM(39), SITE(68965), t104687, uint32_t(6)); }); });
(void)({ const Value t104688 = p_53450; ({ const Value t104689[] = {Value((-44.0)), Value(0.0), ({ const Value t104690 = p_53450; ({ const Value t104691[] = {S44_53451, get(v_53453, NM(0), SITE(68966))}; invoke(t104690, NM(1510), SITE(68967), t104691, uint32_t(2)); }); }), TX(5537), Value(86.0), Value(5.6), TX(6285), Value(0.0)}; invoke(t104688, NM(1520), SITE(68968), t104689, uint32_t(8)); }); });
(void)({ const Value t104692 = p_53450; ({ const Value t104693[] = {Value((-44.0)), Value(0.0), Value(17.0), TX(5519)}; invoke(t104692, NM(349), SITE(68969), t104693, uint32_t(4)); }); });
(void)({ const Value t104694 = p_53450; ({ const Value t104695[] = {Value((-44.0)), Value(0.0), Value(17.0), Value(1.0), TX(6286)}; invoke(t104694, NM(48), SITE(68970), t104695, uint32_t(5)); }); });
(void)({ const Value t104696 = p_53450; ({ const Value t104697[] = {Value(94.0), Value((-55.0)), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t104698[] = {get(v_53453, NM(174), SITE(68971)), D11_53452}; call(G.press_158, undefined, t104698, uint32_t(2)); }), TX(6285)}; invoke(t104696, NM(2753), SITE(68972), t104697, uint32_t(7)); }); });
(void)({ const Value t104699 = p_53450; ({ const Value t104700[] = {Value(109.0), Value(0.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t104701[] = {get(v_53453, NM(174), SITE(68973))}; call(G.water_156, undefined, t104701, uint32_t(1)); }), TX(6285)}; invoke(t104699, NM(2753), SITE(68974), t104700, uint32_t(7)); }); });
(void)({ const Value t104702 = p_53450; ({ const Value t104703[] = {Value(94.0), Value(55.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t104704[] = {get(v_53453, NM(174), SITE(68975))}; call(G.oilP_154, undefined, t104704, uint32_t(1)); }), TX(6285)}; invoke(t104702, NM(2753), SITE(68976), t104703, uint32_t(7)); }); });
return undefined;
}
// back 5429
Value w7484(const Call& c) { Globals& G = *now_; (void)c;     Value p_53476 = c[0]; Value S44_53477 = c[1]; 
(void)({ const Value t104781 = p_53476; ({ const Value t104782[] = {row({-141.0, 30.0, -126.0, -56.0, -64.0, -99.0, 60.0, -99.0, 122.0, -56.0, 141.0, 30.0, 122.0, 99.0, -122.0, 99.0}), listed({Value(40.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(40.0), Value(26.0), Value(26.0)}), TX(5806), TX(6304), Value(1.4)}; invoke(t104781, NM(509), SITE(69016), t104782, uint32_t(5)); }); });
(void)({ const Value t104783 = p_53476; ({ const Value t104784[] = {row({-133.0, 30.0, -119.0, -52.0, -60.0, -92.0, 56.0, -92.0, 115.0, -52.0, 133.0, 30.0, 116.0, 92.0, -116.0, 92.0}), listed({Value(38.0), Value(56.0), Value(56.0), Value(56.0), Value(56.0), Value(38.0), Value(22.0), Value(22.0)}), TX(5544)}; invoke(t104783, NM(509), SITE(69017), t104784, uint32_t(3)); }); });
(void)({ const Value t104785 = p_53476; ({ const Value t104786[] = {Value(73.0), Value(16.0), Value(60.0), ({ const Value t104787 = p_53476; ({ const Value t104788[] = {Value(73.0), Value(16.0), Value(60.0)}; invoke(t104787, NM(1848), SITE(69018), t104788, uint32_t(3)); }); })}; invoke(t104785, NM(349), SITE(69019), t104786, uint32_t(4)); }); });
(void)({ const Value t104789 = p_53476; ({ const Value t104790[] = {Value(73.0), Value(16.0), Value(58.0), TX(6305), TX(6306)}; invoke(t104789, NM(930), SITE(69020), t104790, uint32_t(5)); }); });
(void)({ const Value t104791 = p_53476; ({ const Value t104792[] = {Value((-36.0)), Value(4.0), Value(92.0), ({ const Value t104793 = p_53476; ({ const Value t104794[] = {Value((-36.0)), Value(4.0), Value(92.0)}; invoke(t104793, NM(1848), SITE(69021), t104794, uint32_t(3)); }); })}; invoke(t104791, NM(349), SITE(69022), t104792, uint32_t(4)); }); });
(void)({ const Value t104795 = p_53476; ({ const Value t104796[] = {Value((-36.0)), Value(4.0), Value(89.5), TX(6307), TX(6308)}; invoke(t104795, NM(930), SITE(69023), t104796, uint32_t(5)); }); });
(void)({ const Value t104797 = p_53476; ({ const Value t104798[] = {S44_53477, get(S44_53477, NM(24), SITE(69024)), get(S44_53477, NM(130), SITE(69025)), Value(84.0), Value(7.0), TX(6309)}; invoke(t104797, NM(1121), SITE(69026), t104798, uint32_t(6)); }); });
(void)({ const Value t104799 = p_53476; ({ const Value t104800[] = {S44_53477, Value(88.0), made(SHAPE(1300), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(6310), TX(6310), TX(6311)})})}; invoke(t104799, NM(2748), SITE(69027), t104800, uint32_t(3)); }); });
(void)({ const Value t104801 = p_53476; ({ const Value t104802[] = {S44_53477, Value(62.0), Value(14.0), TX(6310), made(SHAPE(1298), {({ Obj* t104803 = object(2); copyInto(t104803, G.SANS_166); t104803->put(NM(2725), Value(0.14)); Value{t104803}; }), TX(6309)})}; invoke(t104801, NM(2749), SITE(69028), t104802, uint32_t(5)); }); });
(void)({ const Value t104804 = p_53476; ({ const Value t104805[] = {add(add(TX(6278), get(S44_53477, NM(2750), SITE(69029))), TX(5427)), Value((-36.0)), Value(30.0), Value(8.0), TX(5837), made(SHAPE(1222), {Value(1.0)})}; invoke(t104804, NM(440), SITE(69030), t104805, uint32_t(6)); }); });
(void)({ const Value t104806 = p_53476; ({ const Value t104807[] = {Value((-66.0)), Value(46.0), Value(60.0), Value(28.0), Value(3.0), TX(6312), TX(6313)}; invoke(t104806, NM(154), SITE(69031), t104807, uint32_t(7)); }); });
for (Walk t104808(listed({listed({Value((-12.0)), TX(2092), TX(1391)}), listed({Value(45.0), TX(1830), TX(2094)})})); t104808.next();) { const Value t104809 = listOf(t104808.now()); Value y_53478 = element(t104809, 0.0); Value hi_53479 = element(t104809, 1.0); Value lo_53480 = element(t104809, 2.0);
{
{ double i_53481 = 0.0;
for (; (i_53481 <= 4.0); (i_53481 = (i_53481 + 1.0))) {
{
Value an2_53482 = ({ const Value t104811[] = {Value((62.0 + (i_53481 * 14.0)))}; call(G.clk_137, undefined, t104811, uint32_t(1)); }); double c2_53483 = std::cos(num(an2_53482)); double q2_53484 = std::sin(num(an2_53482));
(void)({ const Value t104812 = p_53476; ({ const Value t104813[] = {(({ double t104814 = i_53481; (t104814 == (less(y_53478, Value(0.0), 0) ? 0.0 : 4.0)); }) ? TX(6309) : TX(6310)), Value((truthy(Jmod(i_53481, 2.0)) ? 1.2 : 2.4)), Value((75.0 + (c2_53483 * 34.0))), add(y_53478, Value((q2_53484 * 34.0))), Value((75.0 + (c2_53483 * 43.0))), add(y_53478, Value((q2_53484 * 43.0)))}; invoke(t104812, NM(49), SITE(69032), t104813, uint32_t(6)); }); });
}
} }
(void)({ const Value t104815 = p_53476; ({ const Value t104816[] = {hi_53479, Value(91.0), Value((num(y_53478) - 18.0)), Value(7.6), TX(6310), made(SHAPE(1315), {Value(700.0)})}; invoke(t104815, NM(39), SITE(69033), t104816, uint32_t(6)); }); });
(void)({ const Value t104817 = p_53476; ({ const Value t104818[] = {lo_53480, Value(91.0), add(y_53478, Value(18.0)), Value(7.6), TX(6310), made(SHAPE(1315), {Value(700.0)})}; invoke(t104817, NM(39), SITE(69034), t104818, uint32_t(6)); }); });
}
}
return undefined;
}
// back 6104
Value w7531(const Call& c) { Globals& G = *now_; (void)c;     Value p_53768 = c[0]; Value S44_53769 = c[1]; Value D11_53770 = c[2]; 
(void)({ const Value t105805 = p_53768; ({ const Value t105806[] = {Value((-143.0)), Value((-72.0)), Value(286.0), Value(144.0), Value(16.0), ({ const Value t105807 = p_53768; ({ const Value t105808[] = {Value(0.0), Value((-72.0)), Value(0.0), Value(72.0), TX(6482), TX(6483), TX(6484)}; invoke(t105807, NM(335), SITE(69651), t105808, uint32_t(7)); }); }), TX(6485), Value(1.2)}; invoke(t105805, NM(488), SITE(69652), t105806, uint32_t(8)); }); });
(void)({ const Value t105809 = p_53768; ({ const Value t105810[] = {Value((-143.0)), Value((-57.0)), Value(286.0), Value(1.4), TX(6486)}; invoke(t105809, NM(120), SITE(69653), t105810, uint32_t(5)); }); });
(void)({ const Value t105811 = p_53768; ({ const Value t105812[] = {Value((-143.0)), Value(56.0), Value(286.0), Value(1.4), TX(6486)}; invoke(t105811, NM(120), SITE(69654), t105812, uint32_t(5)); }); });
for (Walk t105813(listed({Value((-1.0)), Value(1.0)})); t105813.next();) { Value m3_53771 = t105813.now();
{ double i_53772 = 0.0;
for (; (i_53772 < 10.0); (i_53772 = (i_53772 + 1.0))) {
{
(void)({ const Value t105815 = p_53768; ({ const Value t105816[] = {Value(((num(m3_53771) * 119.0) - 16.0)), Value(((-45.0) + (i_53772 * 9.6))), Value(32.0), Value(4.0), Value(2.0), TX(6487)}; invoke(t105815, NM(488), SITE(69655), t105816, uint32_t(6)); }); });
(void)({ const Value t105817 = p_53768; ({ const Value t105818[] = {Value(((num(m3_53771) * 119.0) - 15.0)), Value(((-41.0) + (i_53772 * 9.6))), Value(30.0), Value(1.0), TX(6488)}; invoke(t105817, NM(120), SITE(69656), t105818, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t105819 = p_53768; ({ const Value t105820[] = {Value(0.0), Value(0.0), Value(97.0), ({ const Value t105821 = p_53768; ({ const Value t105822[] = {Value(0.0), Value(0.0), Value(97.0)}; invoke(t105821, NM(312), SITE(69657), t105822, uint32_t(3)); }); })}; invoke(t105819, NM(349), SITE(69658), t105820, uint32_t(4)); }); });
(void)({ const Value t105823 = p_53768; ({ const Value t105824[] = {Value(0.0), Value(0.0), Value(91.0), TX(6489)}; invoke(t105823, NM(349), SITE(69659), t105824, uint32_t(4)); }); });
(void)({ const Value t105825 = p_53768; ({ const Value t105826[] = {Value(0.0), Value(0.0), Value(89.0), TX(6490), TX(6491)}; invoke(t105825, NM(930), SITE(69660), t105826, uint32_t(5)); }); });
(void)({ const Value t105827 = p_53768; ({ const Value t105828[] = {S44_53769, Value(87.0), made(SHAPE(1343), {Value(2.0), Value(2.0), listed({Value(11.0), Value(0.0), Value(6.0)}), listed({Value(4.0), Value(0.0), Value(2.0)}), listed({TX(6492), Value(0.0), TX(6492)}), TX(6493)})}; invoke(t105827, NM(2748), SITE(69661), t105828, uint32_t(3)); }); });
(void)({ const Value t105829 = p_53768; ({ const Value t105830[] = {S44_53769, get(S44_53769, NM(24), SITE(69662)), get(S44_53769, NM(130), SITE(69663)), Value(87.6), Value(2.6), TX(6493)}; invoke(t105829, NM(1121), SITE(69664), t105830, uint32_t(6)); }); });
(void)({ const Value t105831 = p_53768; ({ const Value t105832[] = {S44_53769, Value(65.0), Value(15.0), TX(6492), made(SHAPE(1313), {G.THIN_163})}; invoke(t105831, NM(2749), SITE(69665), t105832, uint32_t(5)); }); });
(void)({ const Value t105833 = p_53768; ({ const Value t105834[] = {Value(0.0), Value(0.0), Value(46.0), TX(6494)}; invoke(t105833, NM(349), SITE(69666), t105834, uint32_t(4)); }); });
(void)({ const Value t105835 = p_53768; ({ const Value t105836[] = {Value(0.0), Value(0.0), Value(46.0), Value(1.4), TX(6495)}; invoke(t105835, NM(48), SITE(69667), t105836, uint32_t(5)); }); });
(void)({ const Value t105837 = p_53768; ({ const Value t105838[] = {add(TX(6496), get(S44_53769, NM(2750), SITE(69668))), Value(2.0), Value(61.0), Value(7.6), TX(6497), made(SHAPE(1345), {TX(5979), Value(500.0), Value(52.0)})}; invoke(t105837, NM(440), SITE(69669), t105838, uint32_t(6)); }); });
(void)({ const Value t105839 = p_53768; ({ const Value t105840[] = {Value((-36.0)), Value(14.0), Value(17.0), Value(19.0), Value(1.4), TX(6498), TX(6499)}; invoke(t105839, NM(154), SITE(69670), t105840, uint32_t(7)); }); });
(void)({ const Value t105841 = p_53768; ({ const Value t105842[] = {Value((-9.0)), Value(14.0), Value(41.0), Value(19.0), Value(1.4), TX(6500), TX(6499)}; invoke(t105841, NM(154), SITE(69671), t105842, uint32_t(7)); }); });
return undefined;
}
// back 6396
Value w7561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53887 = c[0]; Value S44_53888 = c[1]; 
(void)({ const Value t106213 = p_53887; ({ const Value t106214[] = {row({-150.0, -60.0, -132.0, -99.0, 132.0, -99.0, 150.0, -60.0, 150.0, 99.0, -150.0, 99.0}), Value(12.0), TX(5597), TX(5883), Value(1.4)}; invoke(t106213, NM(509), SITE(69922), t106214, uint32_t(5)); }); });
(void)({ const Value t106215 = p_53887; ({ const Value t106216[] = {Value((-140.0)), Value((-88.0)), Value(280.0), Value(178.0), Value(6.0), TX(6561), TX(6562)}; invoke(t106215, NM(488), SITE(69923), t106216, uint32_t(7)); }); });
(void)({ const Value t106217[] = {Value(46.0), Value(function(w7562, "", 2, {p_53887, S44_53888, self}, 2))}; call(G.rowOf_175, undefined, t106217, uint32_t(2)); });
Value x_53889 = get(p_53887, NM(7), SITE(69924));
(void)({ const Value t106218 = TX(5497); set(x_53889, NM(289), t106218, SITE(69925)); t106218; });
(void)({ const double t106219 = 1.8; set(x_53889, NM(290), Value(t106219), SITE(69926)); t106219; });
(void)({ const Value t106220 = x_53889; invoke(t106220, NM(119), SITE(69927), nullptr, uint32_t(0)); });
double R6_53890 = ({ Value t106221 = get(S44_53888, NM(24), SITE(69928)); (num(t106221) / num(get(S44_53888, NM(130), SITE(69929)))); });
(void)({ const Value t106222 = x_53889; ({ const Value t106223[] = {({ const Value t106224 = self; ({ const Value t106225[] = {Value(R6_53890)}; invoke(t106224, NM(481), SITE(69930), t106225, uint32_t(1)); }); }), Value(20.0)}; invoke(t106222, NM(326), SITE(69931), t106223, uint32_t(2)); }); });
{ double i_53895 = 0.0;
for (; (i_53895 <= 12.0); (i_53895 = (i_53895 + 1.0))) {
{
Value f3_53896 = ({ const Value t106227[] = {Value(R6_53890), Value(1.0), Value((i_53895 / 12.0))}; call(G.mix_138, undefined, t106227, uint32_t(3)); });
(void)({ const Value t106228 = x_53889; ({ const Value t106229[] = {({ const Value t106230 = self; ({ const Value t106231[] = {f3_53896}; invoke(t106230, NM(481), SITE(69932), t106231, uint32_t(1)); }); }), Value((num(({ const Value t106232 = self; ({ const Value t106233[] = {f3_53896}; invoke(t106232, NM(807), SITE(69933), t106233, uint32_t(1)); }); })) - 3.0))}; invoke(t106228, NM(276), SITE(69934), t106229, uint32_t(2)); }); });
}
} }
(void)({ const Value t106234 = x_53889; ({ const Value t106235[] = {({ const Value t106236 = self; ({ const Value t106237[] = {Value(1.0)}; invoke(t106236, NM(481), SITE(69935), t106237, uint32_t(1)); }); }), Value(20.0)}; invoke(t106234, NM(276), SITE(69936), t106235, uint32_t(2)); }); });
(void)({ const Value t106238 = x_53889; invoke(t106238, NM(291), SITE(69937), nullptr, uint32_t(0)); });
double n3_53891 = ({ Value t106239 = get(S44_53888, NM(130), SITE(69938)); (num(t106239) / num(get(S44_53888, NM(2770), SITE(69939)))); }); Value e_53892 = ({ const Value t106240 = p_53887; ({ const Value t106241[] = {S44_53888, Value((260.0 / n3_53891)), Value(10.5)}; invoke(t106240, NM(529), SITE(69940), t106241, uint32_t(3)); }); });
{ Value i_53897 = Value(0.0);
for (; less(i_53897, Value(n3_53891), 2); (void)(i_53897 = add(i_53897, e_53892))) {
(void)({ const Value t106243 = p_53887; ({ const Value t106244[] = {Value(({ double t106246 = ({ Value t106245 = i_53897; (num(t106245) * num(get(S44_53888, NM(2770), SITE(69941)))); }); (t106246 / num(get(S44_53888, NM(2750), SITE(69942)))); })), ({ const Value t106247[] = {({ const Value t106248 = self; ({ const Value t106249[] = {Value((num(i_53897) / n3_53891))}; invoke(t106248, NM(481), SITE(69943), t106249, uint32_t(1)); }); }), Value((-127.0)), Value(127.0)}; call(G.clamp2_136, undefined, t106247, uint32_t(3)); }), Value(31.0), Value(10.5), (({ double t106251 = ({ Value t106250 = i_53897; (num(t106250) * num(get(S44_53888, NM(2770), SITE(69944)))); }); less(Value(t106251), get(S44_53888, NM(24), SITE(69945)), 3); }) ? TX(6563) : TX(6564)), ({ Obj* t106252 = object(2); copyInto(t106252, G.SQUARE_169); t106252->put(NM(174), Value(0.12)); Value{t106252}; })}; invoke(t106243, NM(2747), SITE(69946), t106244, uint32_t(6)); }); });
} }
(void)({ const Value t106253 = p_53887; ({ const Value t106254[] = {add(add(TX(5534), get(S44_53888, NM(2750), SITE(69947))), TX(2829)), Value((-98.0)), Value((-74.0)), Value(7.6), TX(6565)}; invoke(t106253, NM(440), SITE(69948), t106254, uint32_t(5)); }); });
(void)({ const Value t106255 = p_53887; ({ const Value t106256[] = {TX(5491), Value(116.0), Value(48.0), Value(7.4), TX(6565), made(SHAPE(1311), {Value(6.0), Value(26.0)})}; invoke(t106255, NM(440), SITE(69949), t106256, uint32_t(6)); }); });
(void)({ const Value t106257 = p_53887; ({ const Value t106258[] = {Value((-20.0)), Value(44.0), Value(110.0), Value(40.0), Value(4.0), null, TX(6566), Value(1.4)}; invoke(t106257, NM(488), SITE(69950), t106258, uint32_t(8)); }); });
(void)({ const Value t106259 = p_53887; ({ const Value t106260[] = {Value((-126.0)), Value(44.0), Value(42.0), Value(40.0), Value(4.0), null, TX(6566), Value(1.4)}; invoke(t106259, NM(488), SITE(69951), t106260, uint32_t(8)); }); });
return undefined;
}
// pos 6770
Value w7612(const Call& c) { Globals& G = *now_; (void)c;     Value S44_54078 = c[0]; Value r4_54079 = c[1]; 
return listed({Value((-13.0)), Value((56.0 - (112.0 * num(({ const Value t106768[] = {Value((num(r4_54079) / num(get(S44_54078, NM(130), SITE(70305)))))}; call(G.clamp2_136, undefined, t106768, uint32_t(1)); }))))), Value(1.0), Value(0.0)});
}
// function 8081
Value w7757(const Call& c) { (void)c;   const Value n3_54756 = c.fn->held_()[0]; const Value D11_54755 = c.fn->held_()[1];  Value c2_54764 = c[0]; Value j_54765 = c[1]; 
return ({ const bool t108288 = !equal(j_54765, n3_54756); !t108288 ? Value(t108288) : ({ const Value t108287 = ({ const Value t108282 = ({ const Value t108281 = get(c2_54764, NM(2191), SITE(71792)); truthy(t108281) ? t108281 : Value(equal(get(c2_54764, NM(152), SITE(71793)), TX(6760))); }); truthy(t108282) ? t108282 : get(c2_54764, NM(150), SITE(71794)); }); truthy(t108287) ? t108287 : Value(({ double t108286 = ({ double t108285 = ({ Value t108283 = get(c2_54764, NM(7), SITE(71795)); (num(t108283) - num(get(D11_54755, NM(7), SITE(71796)))); }); Jhypot(t108285, ({ Value t108284 = get(c2_54764, NM(8), SITE(71797)); (num(t108284) - num(get(D11_54755, NM(8), SITE(71798)))); })); }); (t108286 > (num(get(D11_54755, NM(61), SITE(71799))) * 0.95)); })); }); });
}
// tint 8266
Value w7777(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_54850 = c[0]; Value b_54851 = c[1]; Value f3_54852 = c[2]; 
(void)({ const Value t108524 = get(self, NM(207), SITE(72020)); ({ const Value t108525[] = {Value(function(w7778, "", 2, {a2_54850, b_54851, f3_54852}, 2))}; invoke(t108524, NM(21), SITE(72021), t108525, uint32_t(1)); }); });
return undefined;
}
// function 8950
Value w7866(const Call& c) { (void)c;     Value a2_55221 = c[0]; const Value t109595 = listOf(c[1]); Value g_55222 = element(t109595, 2.0); 
return add(a2_55221, g_55222);
}
// noise2 9042
Value w7882(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_55288 = c[0]; Value k_55289 = c[1]; Value x_55290 = c[2]; Value y_55291 = c[3]; 
double i_55292 = std::floor(num(x_55290)); double j_55293 = std::floor(num(y_55291)); Value u_55294 = ({ const Value t109734[] = {Value((num(x_55290) - i_55292))}; call(G.S2_266, undefined, t109734, uint32_t(1)); });
return Value(((num(({ const Value t109735[] = {({ const Value t109736[] = {({ const Value t109737[] = {seed2_55288, k_55289, Value(i_55292), Value(j_55293)}; call(G.hash_268, undefined, t109737, uint32_t(4)); }), ({ const Value t109738[] = {seed2_55288, k_55289, Value((i_55292 + 1.0)), Value(j_55293)}; call(G.hash_268, undefined, t109738, uint32_t(4)); }), u_55294}; call(G.mix3_265, undefined, t109736, uint32_t(3)); }), ({ const Value t109739[] = {({ const Value t109740[] = {seed2_55288, k_55289, Value(i_55292), Value((j_55293 + 1.0))}; call(G.hash_268, undefined, t109740, uint32_t(4)); }), ({ const Value t109741[] = {seed2_55288, k_55289, Value((i_55292 + 1.0)), Value((j_55293 + 1.0))}; call(G.hash_268, undefined, t109741, uint32_t(4)); }), u_55294}; call(G.mix3_265, undefined, t109739, uint32_t(3)); }), ({ const Value t109742[] = {Value((num(y_55291) - j_55293))}; call(G.S2_266, undefined, t109742, uint32_t(1)); })}; call(G.mix3_265, undefined, t109735, uint32_t(3)); })) * 2.0) - 1.0));
}
// inside3 11357
Value w8094(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56362 = c[0]; Value d_56363 = c[1]; Value draw5_56364 = c[2]; 
Value p_56365 = ({ const Value t111690 = G.clips_451; ({ const Value t111691[] = {d_56363}; invoke(t111690, NM(75), SITE(74232), t111691, uint32_t(1)); }); });
if (!truthy(p_56365)) {
(void)({ const Value t111692 = G.clips_451; ({ const Value t111693[] = {d_56363, (p_56365 = ({ const Value t111694[] = {d_56363}; construct(global(NM(274), SITE(74233)), t111694, uint32_t(1)); }))}; invoke(t111692, NM(76), SITE(74234), t111693, uint32_t(2)); }); });
}
(void)({ const Value t111695 = get(P15_56362, NM(186), SITE(74235)); invoke(t111695, NM(35), SITE(74236), nullptr, uint32_t(0)); });
(void)({ const Value t111696 = get(P15_56362, NM(186), SITE(74237)); ({ const Value t111697[] = {p_56365}; invoke(t111696, NM(121), SITE(74238), t111697, uint32_t(1)); }); });
(void)call(draw5_56364, undefined, nullptr, uint32_t(0));
(void)({ const Value t111698 = get(P15_56362, NM(186), SITE(74239)); invoke(t111698, NM(40), SITE(74240), nullptr, uint32_t(0)); });
return undefined;
}
// nose 13397
Value w8243(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56715 = c[0]; 
(void)({ Value t113772 = ({ const Value t113771[] = {listed({Value(48.0), Value(74.0), Value(3.0)}), listed({Value(78.0), Value(78.0), Value(5.0)}), listed({Value(83.0), Value(94.0), Value(7.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_444, undefined, t113771, uint32_t(4)); }); f97(P15_56715, t113772, Value(74.0), Value(94.0), Value(64.0), Value(82.0), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t113773 = P15_56715; ({ const Value t113774[] = {({ const Value t113775[] = {Value(74.0), Value(85.0), Value(4.0)}; call(G.ov3_446, undefined, t113775, uint32_t(3)); }), Value(0.5), TX(129), Value(0.8)}; invoke(t113773, NM(128), SITE(74840), t113774, uint32_t(4)); }); });
(void)({ const Value t113776 = P15_56715; ({ const Value t113777[] = {TX(143), ({ const Value t113778[] = {listed({Value(78.0), Value(79.0), Value(2.0)}), listed({Value(85.4), Value(82.0), Value(3.0)}), listed({Value(84.0), Value(95.0), Value(4.0)}), listed({Value(80.0), Value(93.0), Value(2.0)})}; call(G.pp_444, undefined, t113778, uint32_t(4)); })}; invoke(t113776, NM(133), SITE(74841), t113777, uint32_t(2)); }); });
Value d_56716 = ({ const Value t113779[] = {Value(64.0), Value(42.0), Value(86.0), Value(48.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t113779, uint32_t(7)); });
(void)({ const Value t113780[] = {P15_56715, d_56716, Value(64.0), Value(86.0)}; call(G.hole_470, undefined, t113780, uint32_t(4)); });
(void)({ const Value t113781[] = {P15_56715, Value(66.0), Value(86.0), Value(3.0), Value(43.0), Value(47.0), TX(116), Value(0.85), Value(2.2)}; call(G.slats_469, undefined, t113781, uint32_t(9)); });
(void)({ const Value t113782 = P15_56715; ({ const Value t113783[] = {d_56716, Value(1.1), TX(116), Value(0.8)}; invoke(t113782, NM(117), SITE(74842), t113783, uint32_t(4)); }); });
(void)({ const Value t113784[] = {P15_56715, ({ const Value t113785[] = {Value(27.0), Value(46.0), Value(38.0), Value(50.0), Value(3.0)}; call(G.pan_447, undefined, t113785, uint32_t(5)); }), Value(27.0), Value(38.0)}; call(G.hole_470, undefined, t113784, uint32_t(4)); });
(void)({ const Value t113786 = P15_56715; ({ const Value t113787[] = {({ const Value t113788[] = {Value(68.0), Value(36.0), Value(6.0), Value(4.4)}; call(G.ov3_446, undefined, t113788, uint32_t(4)); }), TX(70)}; invoke(t113786, NM(129), SITE(74843), t113787, uint32_t(2)); }); });
(void)f107(P15_56715, 68.0, 36.0, 3.6);
return undefined;
}
// back 13628
Value w8262(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56764 = c[0]; 
(void)({ const Value t113962 = P15_56764; ({ const Value t113963[] = {({ const Value t113964[] = {Value((-114.0)), Value(142.0), Value(114.0), Value(386.0)}; call(G.bx3_445, undefined, t113964, uint32_t(4)); }), Value(1.0), TX(70), Value(0.6)}; invoke(t113962, NM(117), SITE(74891), t113963, uint32_t(4)); }); });
{ double y_56765 = 158.0;
for (; (y_56765 < 372.0); (void)(y_56765 = (y_56765 + 34.0))) {
(void)({ const Value t113966 = P15_56764; ({ const Value t113967[] = {({ const Value t113968[] = {Value(9.0), Value(y_56765), Value(107.0), Value((y_56765 + 18.0)), Value(2.0)}; call(G.bx3_445, undefined, t113968, uint32_t(5)); }), TX(70), Value(0.16)}; invoke(t113966, NM(129), SITE(74892), t113967, uint32_t(3)); }); });
(void)({ const Value t113969 = P15_56764; ({ const Value t113970[] = {glue({TX(7080), Value((y_56765 + 18.0)), TX(146), Value((y_56765 + 18.0))}), Value(0.8), TX(113), Value(0.5)}; invoke(t113969, NM(128), SITE(74893), t113970, uint32_t(4)); }); });
} }
(void)f117(P15_56764, 113.0, 143.0, 385.0, made(SHAPE(1421), {listed({Value(24.0), Value(80.0)}), Value(5.0), Value(44.0)}));
for (Walk t113971(listed({Value(135.0), Value(383.0)})); t113971.next();) { Value y_56766 = t113971.now();
{
(void)({ const Value t113972 = P15_56764; ({ const Value t113973[] = {({ const Value t113974[] = {Value(110.0), y_56766, Value(122.0), add(y_56766, Value(12.0)), Value(1.0)}; call(G.bx3_445, undefined, t113974, uint32_t(5)); }), TX(281)}; invoke(t113972, NM(129), SITE(74894), t113973, uint32_t(2)); }); });
(void)({ const Value t113975 = P15_56764; ({ const Value t113976[] = {({ const Value t113977[] = {Value(116.0), add(y_56766, Value(6.0)), Value(2.6), Value(3.4)}; call(G.ov3_446, undefined, t113977, uint32_t(4)); }), TX(70)}; invoke(t113975, NM(129), SITE(74895), t113976, uint32_t(2)); }); });
}
}
(void)({ const Value t113978 = P15_56764; ({ const Value t113979[] = {({ const Value t113980[] = {Value(14.0), Value(334.0), Value(62.0), Value(339.0), Value(0.5)}; call(G.bx3_445, undefined, t113980, uint32_t(5)); }), TX(92), Value(0.5)}; invoke(t113978, NM(116), SITE(74896), t113979, uint32_t(3)); }); });
(void)({ const Value t113981 = P15_56764; ({ const Value t113982[] = {({ const Value t113983[] = {Value(14.0), Value(326.0), Value(50.0), Value(330.0), Value(0.5)}; call(G.bx3_445, undefined, t113983, uint32_t(5)); }), TX(92), Value(0.4)}; invoke(t113981, NM(116), SITE(74897), t113982, uint32_t(3)); }); });
(void)f118(P15_56764, 132.0, undefined);
(void)({ const Value t113984[] = {P15_56764, Value(146.0), Value(84.0), Value(40.0)}; call(G.sheets_522, undefined, t113984, uint32_t(4)); });
return undefined;
}
// lamps 14123
Value w8294(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56846 = c[0]; 
(void)({ Value t114391 = ({ const Value t114390[] = {listed({Value(56.0), Value(78.0), Value(4.0)}), listed({Value(84.0), Value(80.0), Value(5.0)}), listed({Value(87.0), Value(106.0), Value(7.0)}), listed({Value(60.0), Value(102.0), Value(4.0)})}; call(G.pp_444, undefined, t114390, uint32_t(4)); }); f97(P16_56846, t114391, Value(78.0), Value(106.0), Value(70.0), Value(91.0), 7.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t114392 = P16_56846; ({ const Value t114393[] = {TX(143), ({ const Value t114394[] = {listed({Value(82.0), Value(80.0), Value(2.0)}), listed({Value(90.0), Value(82.0), Value(3.0)}), listed({Value(89.0), Value(106.0), Value(4.0)}), listed({Value(86.0), Value(104.0), Value(2.0)})}; call(G.pp_444, undefined, t114394, uint32_t(4)); })}; invoke(t114392, NM(133), SITE(75026), t114393, uint32_t(2)); }); });
return undefined;
}
// face 15551
Value w8395(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57140 = c[0]; 
(void)({ const Value t116112 = P15_57140; ({ const Value t116113[] = {({ const Value t116114[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx3_445, undefined, t116114, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116112, NM(116), SITE(75650), t116113, uint32_t(3)); }); });
return undefined;
}
// moonrig 15685
Value w8406(const Call& c) { Globals& G = *now_; (void)c;     Value q2_57155 = c[0]; 
return f109(({ Obj* t116215 = object(5); t116215->put(NM(152), Value(0.35)); t116215->put(NM(142), G.BOX_467); t116215->put(NM(271), TX(13)); copyInto(t116215, q2_57155); t116215->put(NM(147), ({ Obj* t116216 = object(2); t116216->put(NM(233), listed({TX(7213), TX(7214)})); copyInto(t116216, ({ const Value t116217 = get(q2_57155, NM(147), SITE(75676)); truthy(t116217) ? t116217 : Value(object()); })); Value{t116216}; })); Value{t116215}; }));
}
// g 15803
Value f8419(Value P15_57192, Value e_57194, Value back6_57193) { Globals& G = *now_; 
(void)({ const Value t116362 = P15_57192; ({ const Value t116363[] = {e_57194, (truthy(back6_57193) ? listed({Value(150.0), Value(108.0), Value(46.0)}) : listed({Value(198.0), Value(150.0), Value(66.0)}))}; invoke(t116362, NM(116), SITE(75721), t116363, uint32_t(2)); }); });
(void)({ const Value t116364 = P15_57192; ({ const Value t116365[] = {e_57194, Value(183.0), Value(245.0), (truthy(back6_57193) ? listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})}) : listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.4)})}))}; invoke(t116364, NM(127), SITE(75722), t116365, uint32_t(4)); }); });
for (Walk t116366(listed({Value(0.7), Value(0.4)})); t116366.next();) { Value q2_57196 = t116366.now();
(void)({ const Value t116367 = P15_57192; ({ const Value t116368[] = {({ const Value t116369[] = {Value((-50.0)), Value(214.0), Value((33.0 * num(q2_57196))), Value((31.0 * num(q2_57196)))}; call(G.ov3_446, undefined, t116369, uint32_t(4)); }), Value(0.4), TX(70), Value(0.4)}; invoke(t116367, NM(117), SITE(75723), t116368, uint32_t(4)); }); });
}
{ double i_57197 = 0.0;
for (; (i_57197 < 6.0); (i_57197 = (i_57197 + 1.0))) {
(void)({ const Value t116371 = P15_57192; ({ const Value t116372[] = {glue({TX(7233), ({ const Value t116373[] = {Value(((-50.0) + (33.0 * std::cos((i_57197 * 1.047)))))}; call(G.N2_442, undefined, t116373, uint32_t(1)); }), TX(1), ({ const Value t116374[] = {Value((214.0 + (31.0 * std::sin((i_57197 * 1.047)))))}; call(G.N2_442, undefined, t116374, uint32_t(1)); })}), Value(0.4), TX(70), Value(0.4)}; invoke(t116371, NM(117), SITE(75724), t116372, uint32_t(4)); }); });
} }
(void)({ const Value t116375 = P15_57192; ({ const Value t116376[] = {e_57194, Value(0.8), TX(70), Value(0.7)}; invoke(t116375, NM(117), SITE(75725), t116376, uint32_t(4)); }); });
return undefined;
}
// first 16134
Value w8450(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57253 = c[0]; 
for (Walk t116707(listed({Value((-60.0)), Value(60.0)})); t116707.next();) { Value x_57254 = t116707.now();
(void)({ const Value t116708[] = {P15_57253, x_57254, Value(327.0)}; call(G.beacon_568, undefined, t116708, uint32_t(3)); });
}
return undefined;
}
// rear 16793
Value w8489(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57397 = c[0]; 
Value B14_57398 = ({ const Value t117925[] = {G.S3_586, TX(7522)}; call(G.hull_578, undefined, t117925, uint32_t(2)); });
(void)({ const Value t117926 = P15_57397; ({ const Value t117927[] = {Value(78.6), Value(34.6), Value(30.5)}; invoke(t117926, NM(150), SITE(76236), t117927, uint32_t(3)); }); });
(void)({ const Value t117928 = P15_57397; ({ const Value t117929[] = {({ const Value t117930[] = {TX(7523)}; call(G.m_577, undefined, t117930, uint32_t(1)); }), TX(70)}; invoke(t117928, NM(116), SITE(76237), t117929, uint32_t(2)); }); });
(void)({ const Value t117931 = P15_57397; ({ const Value t117932[] = {B14_57398}; invoke(t117931, NM(116), SITE(76238), t117932, uint32_t(1)); }); });
(void)({ const Value t117933[] = {P15_57397, B14_57398, Value(192.4), Value(116.5), Value(30.0), Value(66.0)}; call(G.round3_581, undefined, t117933, uint32_t(6)); });
(void)({ const Value t117934[] = {P15_57397, B14_57398, Value(100.0), Value(117.0), TX(113), Value(0.12)}; call(G.band2_582, undefined, t117934, uint32_t(6)); });
(void)({ const Value t117935 = P15_57397; ({ const Value t117936[] = {({ const Value t117937[] = {TX(7524)}; call(G.s_576, undefined, t117937, uint32_t(1)); }), Value(90.0), Value(113.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.5), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.32)})})}; invoke(t117935, NM(135), SITE(76239), t117936, uint32_t(4)); }); });
Value K2_57399 = ({ const Value t117938[] = {TX(7525)}; call(G.m_577, undefined, t117938, uint32_t(1)); });
(void)({ const Value t117939 = P15_57397; ({ const Value t117940[] = {K2_57399, listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t117939, NM(116), SITE(76240), t117940, uint32_t(2)); }); });
(void)({ const Value t117941 = P15_57397; ({ const Value t117942[] = {K2_57399, Value(89.0), Value(109.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.35)})})}; invoke(t117941, NM(127), SITE(76241), t117942, uint32_t(4)); }); });
(void)({ const Value t117943 = P15_57397; ({ const Value t117944[] = {K2_57399, Value(0.4), TX(123), Value(0.8)}; invoke(t117943, NM(117), SITE(76242), t117944, uint32_t(4)); }); });
{ double i_57405 = 0.0;
for (; (i_57405 < 5.0); (i_57405 = (i_57405 + 1.0))) {
{
double y_57406 = (91.8 + (i_57405 * 2.9)); double a2_57407 = (34.4 - (i_57405 * 1.5)); Value L6_57408 = ({ const Value t117946[] = {glue({Value(a2_57407), TX(1), Value((y_57406 + 1.6)), TX(7305), Value(({ double t117947 = (45.6 + (i_57405 * 0.2)); (t117947 - ((i_57405 > 3.0) ? 1.6 : 0.0)); })), TX(1), Value(y_57406), TX(7305), Value(({ double t117948 = (45.8 + (i_57405 * 0.2)); (t117948 - ((i_57405 > 3.0) ? 2.6 : 0.0)); })), TX(1), Value((y_57406 + 1.2)), TX(7305), Value((a2_57407 - 0.6)), TX(1), Value((y_57406 + 3.0)), TX(7306)})}; call(G.s_576, undefined, t117946, uint32_t(1)); });
(void)({ const Value t117949 = P15_57397; ({ const Value t117950[] = {L6_57408, TX(70)}; invoke(t117949, NM(129), SITE(76243), t117950, uint32_t(2)); }); });
(void)({ const Value t117951 = P15_57397; ({ const Value t117952[] = {glue({TX(89), Value(a2_57407), TX(1), Value((y_57406 + 1.5)), TX(69), Value(({ double t117953 = (45.4 + (i_57405 * 0.2)); (t117953 - ((i_57405 > 3.0) ? 1.8 : 0.0)); })), TX(1), Value((y_57406 - 0.1))}), Value(0.35), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.7)}; invoke(t117951, NM(128), SITE(76244), t117952, uint32_t(4)); }); });
}
} }
Value A3_57400 = ({ const Value t117954[] = {TX(7526)}; call(G.m_577, undefined, t117954, uint32_t(1)); });
(void)({ const Value t117955 = P15_57397; ({ const Value t117956[] = {A3_57400, listed({Value(14.0), Value(16.0), Value(18.0)})}; invoke(t117955, NM(116), SITE(76245), t117956, uint32_t(2)); }); });
(void)({ const Value t117957 = P15_57397; ({ const Value t117958[] = {A3_57400, Value(91.0), Value(108.0), listed({listed({Value(0.0), listed({Value(30.0), Value(36.0), Value(40.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(66.0), Value(78.0), Value(86.0)}), Value(0.8)})})}; invoke(t117957, NM(127), SITE(76246), t117958, uint32_t(4)); }); });
(void)({ const Value t117959 = P15_57397; ({ const Value t117960[] = {({ const Value t117961[] = {TX(7527)}; call(G.m_577, undefined, t117961, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t117959, NM(116), SITE(76247), t117960, uint32_t(2)); }); });
{ double x_57409 = (-20.0);
for (; (x_57409 < 21.0); (void)(x_57409 = (x_57409 + 3.2))) {
(void)({ const Value t117963 = P15_57397; ({ const Value t117964[] = {glue({TX(89), Value(x_57409), TX(7528), Value((x_57409 * 0.94)), TX(7529)}), Value(0.35), TX(70), Value(0.6)}; invoke(t117963, NM(117), SITE(76248), t117964, uint32_t(4)); }); });
} }
(void)({ const Value t117965 = P15_57397; ({ const Value t117966[] = {({ const Value t117967[] = {TX(7530)}; call(G.m_577, undefined, t117967, uint32_t(1)); }), listed({Value(98.0), Value(103.0), Value(107.0)})}; invoke(t117965, NM(116), SITE(76249), t117966, uint32_t(2)); }); });
(void)({ const Value t117968 = P15_57397; ({ const Value t117969[] = {({ const Value t117970[] = {TX(7530)}; call(G.m_577, undefined, t117970, uint32_t(1)); }), Value(97.6), Value(101.8), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t117968, NM(127), SITE(76250), t117969, uint32_t(4)); }); });
(void)({ const Value t117971 = P15_57397; ({ const Value t117972[] = {TX(7531), Value(0.4), TX(70), Value(0.7)}; invoke(t117971, NM(128), SITE(76251), t117972, uint32_t(4)); }); });
(void)({ const Value t117973 = P15_57397; ({ const Value t117974[] = {TX(7532), Value(1.1), listed({Value(38.0), Value(42.0), Value(45.0)}), Value(1.0)}; invoke(t117973, NM(128), SITE(76252), t117974, uint32_t(4)); }); });
(void)({ const Value t117975 = P15_57397; ({ const Value t117976[] = {({ const Value t117977[] = {TX(7533)}; call(G.m_577, undefined, t117977, uint32_t(1)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t117975, NM(116), SITE(76253), t117976, uint32_t(2)); }); });
(void)({ const Value t117978 = P15_57397; ({ const Value t117979[] = {A3_57400, Value(0.5), TX(70), Value(0.9)}; invoke(t117978, NM(117), SITE(76254), t117979, uint32_t(4)); }); });
(void)({ const Value t117980 = P15_57397; ({ const Value t117981[] = {({ const Value t117982[] = {TX(7534)}; call(G.s_576, undefined, t117982, uint32_t(1)); }), Value(66.0), Value(91.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t117980, NM(135), SITE(76255), t117981, uint32_t(4)); }); });
Value L5_57401 = ({ const Value t117983[] = {TX(7535)}; call(G.m_577, undefined, t117983, uint32_t(1)); });
(void)({ const Value t117984 = P15_57397; ({ const Value t117985[] = {L5_57401}; invoke(t117984, NM(116), SITE(76256), t117985, uint32_t(1)); }); });
(void)({ const Value t117986 = P15_57397; ({ const Value t117987[] = {L5_57401, Value(79.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.7), TX(281), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t117986, NM(127), SITE(76257), t117987, uint32_t(4)); }); });
(void)({ const Value t117988 = P15_57397; ({ const Value t117989[] = {TX(7536), Value(0.5), TX(123), Value(0.85)}; invoke(t117988, NM(128), SITE(76258), t117989, uint32_t(4)); }); });
(void)({ const Value t117990 = P15_57397; ({ const Value t117991[] = {({ const Value t117992[] = {TX(7537)}; call(G.s_576, undefined, t117992, uint32_t(1)); }), Value(0.3), TX(123), Value(0.5)}; invoke(t117990, NM(117), SITE(76259), t117991, uint32_t(4)); }); });
(void)({ const Value t117993 = P15_57397; ({ const Value t117994[] = {({ const Value t117995[] = {TX(7538)}; call(G.m_577, undefined, t117995, uint32_t(1)); }), TX(70)}; invoke(t117993, NM(116), SITE(76260), t117994, uint32_t(2)); }); });
(void)({ const Value t117996 = P15_57397; ({ const Value t117997[] = {TX(287), ({ const Value t117998[] = {TX(7539)}; call(G.m_577, undefined, t117998, uint32_t(1)); }), listed({Value(168.0), Value(26.0), Value(28.0)})}; invoke(t117996, NM(133), SITE(76261), t117997, uint32_t(3)); }); });
Value G23_57402 = ({ const Value t117999[] = {TX(7540)}; call(G.m_577, undefined, t117999, uint32_t(1)); });
(void)({ const Value t118000 = P15_57397; ({ const Value t118001[] = {G23_57402, TX(70)}; invoke(t118000, NM(116), SITE(76262), t118001, uint32_t(2)); }); });
(void)({ const Value t118002 = P15_57397; ({ const Value t118003[] = {G23_57402, Value(0.4), TX(123), Value(0.8)}; invoke(t118002, NM(117), SITE(76263), t118003, uint32_t(4)); }); });
{ double r4_57410 = 0.0;
for (; (r4_57410 < 4.0); (r4_57410 = (r4_57410 + 1.0))) {
{ double q2_57411 = 0.0;
for (; (q2_57411 < 18.0); (q2_57411 = (q2_57411 + 1.0))) {
{
double x_57412 = (q2_57411 * 4.4); double y_57413 = ({ double t118006 = (68.4 + (r4_57410 * 2.7)); (t118006 + (truthy(double(i32(q2_57411) & i32(1.0))) ? 1.35 : 0.0)); });
if ((((y_57413 < (70.8 - (Jmax(0.0, (x_57412 - 40.0)) * 0.27))) || (x_57412 > (74.5 - (Jmax(0.0, (y_57413 - 70.0)) * 1.1)))) || (y_57413 > (77.4 - (Jmax(0.0, (x_57412 - 44.0)) * 0.1))))) {
continue;
}
(void)({ const Value t118007 = P15_57397; const Value t118008 = element(t118007, (truthy(x_57412) ? TX(7381) : TX(2564))); ({ const Value t118009[] = {glue({TX(89), Value((x_57412 - 1.6)), TX(1), Value((y_57413 + 1.35)), TX(69), Value((x_57412 + 1.6)), TX(1), Value((y_57413 + 1.35)), TX(69), Value((x_57412 + 2.8)), TX(1), Value(y_57413), TX(69), Value((x_57412 + 1.6)), TX(1), Value((y_57413 - 1.35)), TX(69), Value((x_57412 - 1.6)), TX(1), Value((y_57413 - 1.35)), TX(69), Value((x_57412 - 2.8)), TX(1), Value(y_57413), TX(91)}), Value(0.32), listed({Value(64.0), Value(70.0), Value(74.0)}), Value(0.8)}; call(t118008, t118007, t118009, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t118010 = P15_57397; ({ const Value t118011[] = {({ const Value t118012[] = {TX(7541)}; call(G.s_576, undefined, t118012, uint32_t(1)); }), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t118010, NM(128), SITE(76264), t118011, uint32_t(4)); }); });
(void)({ const Value t118013 = P15_57397; ({ const Value t118014[] = {({ const Value t118015[] = {TX(7542)}; call(G.s_576, undefined, t118015, uint32_t(1)); }), listed({Value(30.0), Value(26.0), Value(29.0)})}; invoke(t118013, NM(129), SITE(76265), t118014, uint32_t(2)); }); });
(void)({ const Value t118016 = P15_57397; ({ const Value t118017[] = {({ const Value t118018[] = {TX(7542)}; call(G.s_576, undefined, t118018, uint32_t(1)); }), Value(66.0), Value(85.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(105.0)}), Value(0.3)})})}; invoke(t118016, NM(135), SITE(76266), t118017, uint32_t(4)); }); });
(void)({ const Value t118019 = P15_57397; ({ const Value t118020[] = {TX(144), ({ const Value t118021[] = {TX(7543)}; call(G.s_576, undefined, t118021, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(101.0)})}; invoke(t118019, NM(133), SITE(76267), t118020, uint32_t(3)); }); });
(void)({ const Value t118022 = P15_57397; ({ const Value t118023[] = {TX(143), ({ const Value t118024[] = {TX(7544)}; call(G.s_576, undefined, t118024, uint32_t(1)); }), listed({Value(92.0), Value(90.0), Value(90.0)})}; invoke(t118022, NM(133), SITE(76268), t118023, uint32_t(3)); }); });
(void)({ const Value t118025 = P15_57397; ({ const Value t118026[] = {TX(60), ({ const Value t118027[] = {TX(7545)}; call(G.s_576, undefined, t118027, uint32_t(1)); }), listed({Value(206.0), Value(32.0), Value(34.0)})}; invoke(t118025, NM(133), SITE(76269), t118026, uint32_t(3)); }); });
(void)({ const Value t118028 = P15_57397; ({ const Value t118029[] = {({ const Value t118030[] = {TX(7545)}; call(G.s_576, undefined, t118030, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(6947), Value(0.35)}), listed({Value(0.5), TX(6947), Value(0.0)})})}; invoke(t118028, NM(135), SITE(76270), t118029, uint32_t(4)); }); });
(void)({ const Value t118031 = P15_57397; ({ const Value t118032[] = {({ const Value t118033[] = {TX(7546)}; call(G.s_576, undefined, t118033, uint32_t(1)); }), Value(46.0), Value(66.4), listed({listed({Value(0.0), TX(281), Value(0.02)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t118031, NM(135), SITE(76271), t118032, uint32_t(4)); }); });
(void)({ const Value t118034 = P15_57397; ({ const Value t118035[] = {({ const Value t118036[] = {TX(7547)}; call(G.s_576, undefined, t118036, uint32_t(1)); }), Value(48.0), Value(69.0), listed({listed({Value(0.0), TX(281), Value(0.06)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t118034, NM(135), SITE(76272), t118035, uint32_t(4)); }); });
(void)({ const Value t118037[] = {P15_57397, B14_57398, Value(55.0), Value(68.0), TX(113), Value(0.22)}; call(G.band2_582, undefined, t118037, uint32_t(6)); });
(void)({ const Value t118038 = P15_57397; ({ const Value t118039[] = {({ const Value t118040[] = {TX(7548)}; call(G.s_576, undefined, t118040, uint32_t(1)); }), Value(0.4), TX(113), Value(0.55)}; invoke(t118038, NM(117), SITE(76273), t118039, uint32_t(4)); }); });
(void)({ const Value t118041 = P15_57397; ({ const Value t118042[] = {({ const Value t118043[] = {TX(7549)}; call(G.s_576, undefined, t118043, uint32_t(1)); }), TX(6947)}; invoke(t118041, NM(129), SITE(76274), t118042, uint32_t(2)); }); });
(void)({ const Value t118044 = P15_57397; ({ const Value t118045[] = {({ const Value t118046[] = {TX(7549)}; call(G.s_576, undefined, t118046, uint32_t(1)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t118044, NM(128), SITE(76275), t118045, uint32_t(4)); }); });
Value D11_57403 = ({ const Value t118047[] = {TX(7550)}; call(G.m_577, undefined, t118047, uint32_t(1)); });
(void)({ const Value t118048 = P15_57397; ({ const Value t118049[] = {D11_57403, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t118048, NM(116), SITE(76276), t118049, uint32_t(2)); }); });
(void)({ const Value t118050 = P15_57397; ({ const Value t118051[] = {D11_57403, Value(20.0), Value(48.6), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.55), TX(70), Value(0.15)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.55)})})}; invoke(t118050, NM(127), SITE(76277), t118051, uint32_t(4)); }); });
(void)({ const Value t118052 = P15_57397; ({ const Value t118053[] = {({ const Value t118054[] = {TX(7551)}; call(G.s_576, undefined, t118054, uint32_t(1)); }), Value(0.5), TX(123), Value(0.85)}; invoke(t118052, NM(117), SITE(76278), t118053, uint32_t(4)); }); });
(void)({ const Value t118055 = P15_57397; ({ const Value t118056[] = {({ const Value t118057[] = {TX(7552)}; call(G.s_576, undefined, t118057, uint32_t(1)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t118055, NM(128), SITE(76279), t118056, uint32_t(4)); }); });
(void)({ const Value t118058 = P15_57397; ({ const Value t118059[] = {({ const Value t118060[] = {TX(7553)}; call(G.m_577, undefined, t118060, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t118058, NM(116), SITE(76280), t118059, uint32_t(2)); }); });
(void)({ const Value t118061 = P15_57397; ({ const Value t118062[] = {({ const Value t118063[] = {TX(7554)}; call(G.m_577, undefined, t118063, uint32_t(1)); }), Value(31.0), Value(41.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(62.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(40.0)})})})}; invoke(t118061, NM(127), SITE(76281), t118062, uint32_t(4)); }); });
(void)({ const Value t118064 = P15_57397; ({ const Value t118065[] = {Value(0.0), Value(36.2), Value(52.0), Value(11.0)}; invoke(t118064, NM(136), SITE(76282), t118065, uint32_t(4)); }); });
(void)({ const Value t118066 = P15_57397; ({ const Value t118067[] = {({ const Value t118068[] = {TX(7555)}; call(G.s_576, undefined, t118068, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t118066, NM(129), SITE(76283), t118067, uint32_t(2)); }); });
(void)({ const Value t118069 = P15_57397; ({ const Value t118070[] = {({ const Value t118071[] = {TX(7555)}; call(G.s_576, undefined, t118071, uint32_t(1)); }), Value(23.0), Value(43.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.7)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t118069, NM(135), SITE(76284), t118070, uint32_t(4)); }); });
(void)({ const Value t118072 = P15_57397; ({ const Value t118073[] = {({ const Value t118074[] = {TX(7556)}; call(G.s_576, undefined, t118074, uint32_t(1)); }), TX(70)}; invoke(t118072, NM(129), SITE(76285), t118073, uint32_t(2)); }); });
(void)({ const Value t118075 = P15_57397; ({ const Value t118076[] = {({ const Value t118077[] = {TX(7557)}; call(G.s_576, undefined, t118077, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t118075, NM(128), SITE(76286), t118076, uint32_t(4)); }); });
(void)({ const Value t118078 = P15_57397; ({ const Value t118079[] = {Value(74.4), Value(36.0), Value(4.9), Value(4.9)}; invoke(t118078, NM(153), SITE(76287), t118079, uint32_t(4)); }); });
(void)({ const Value t118080 = P15_57397; ({ const Value t118081[] = {Value(62.6), Value(36.8), Value(5.4), Value(5.4)}; invoke(t118080, NM(153), SITE(76288), t118081, uint32_t(4)); }); });
(void)({ const Value t118082 = P15_57397; ({ const Value t118083[] = {({ const Value t118084[] = {Value(74.4), Value(36.0), Value(4.5), Value(4.5)}; call(G.ring_579, undefined, t118084, uint32_t(4)); }), Value(0.7), TX(116), Value(0.9)}; invoke(t118082, NM(128), SITE(76289), t118083, uint32_t(4)); }); });
(void)({ const Value t118085 = P15_57397; ({ const Value t118086[] = {({ const Value t118087[] = {Value(62.6), Value(36.8), Value(5.0), Value(5.0)}; call(G.ring_579, undefined, t118087, uint32_t(4)); }), Value(0.7), TX(116), Value(0.9)}; invoke(t118085, NM(128), SITE(76290), t118086, uint32_t(4)); }); });
Value U2_57404 = ({ const Value t118088[] = {TX(7558)}; call(G.m_577, undefined, t118088, uint32_t(1)); });
(void)({ const Value t118089 = P15_57397; ({ const Value t118090[] = {U2_57404, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t118089, NM(116), SITE(76291), t118090, uint32_t(2)); }); });
(void)({ const Value t118091 = P15_57397; ({ const Value t118092[] = {U2_57404, Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.8), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.5)})})}; invoke(t118091, NM(127), SITE(76292), t118092, uint32_t(4)); }); });
for (Walk t118093(listed({listed({Value(31.0), Value(28.6)}), listed({Value(60.0), Value(45.6)})})); t118093.next();) { const Value t118094 = listOf(t118093.now()); Value x_57414 = element(t118094, 0.0); Value y_57415 = element(t118094, 1.0);
{
(void)({ const Value t118095 = P15_57397; ({ const Value t118096[] = {glue({TX(89), x_57414, TX(1), y_57415, TX(7559)}), Value(1.5), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t118095, NM(128), SITE(76293), t118096, uint32_t(4)); }); });
(void)({ const Value t118097 = P15_57397; ({ const Value t118098[] = {glue({TX(89), add(x_57414, Value(0.8)), TX(1), y_57415, TX(7559)}), Value(0.5), TX(70), Value(0.9)}; invoke(t118097, NM(128), SITE(76294), t118098, uint32_t(4)); }); });
(void)({ const Value t118099 = P15_57397; ({ const Value t118100[] = {glue({TX(89), Value((num(x_57414) - 0.7)), TX(1), y_57415, TX(7559)}), Value(0.35), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t118099, NM(128), SITE(76295), t118100, uint32_t(4)); }); });
}
}
for (Walk t118101(listed({listed({Value(28.6), Value(56.0)}), listed({Value(80.0), Value(52.6)})})); t118101.next();) { const Value t118102 = listOf(t118101.now()); Value x_57416 = element(t118102, 0.0); Value y_57417 = element(t118102, 1.0);
(void)({ const Value t118103 = P15_57397; ({ const Value t118104[] = {({ const Value t118105[] = {x_57416, y_57417, Value(0.9)}; call(G.ring_579, undefined, t118105, uint32_t(3)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t118103, NM(128), SITE(76296), t118104, uint32_t(4)); }); });
}
return undefined;
}
// function 17192
Value w8501(const Call& c) { (void)c;   const Value k_57514 = c.fn->held_()[0];  Value t_57516 = c[0]; 
const Value t118903 = listOf(({ const Value t118901 = ({ const Value t118899 = t_57516; ({ const Value t118900[] = {TX(1)}; invoke(t118899, NM(20), SITE(76559), t118900, uint32_t(1)); }); }); ({ const Value t118902[] = {global(NM(305), SITE(76560))}; invoke(t118901, NM(16), SITE(76561), t118902, uint32_t(1)); }); })); Value a2_57517 = element(t118903, 0.0); Value b_57518 = element(t118903, 1.0);
return glue({Value((num(a2_57517) * num(k_57514))), TX(1), b_57518});
}
// bonnet 17399
Value w8507(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57563 = c[0]; 
Value d_57564 = ({ const Value t119220[] = {TX(7800)}; call(G.s_576, undefined, t119220, uint32_t(1)); });
(void)({ const Value t119221 = P15_57563; ({ const Value t119222[] = {d_57564}; invoke(t119221, NM(116), SITE(76678), t119222, uint32_t(1)); }); });
(void)({ const Value t119223 = P15_57563; ({ const Value t119224[] = {d_57564, Value((-30.0)), Value((-12.6)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t119223, NM(127), SITE(76679), t119224, uint32_t(4)); }); });
(void)({ const Value t119225 = P15_57563; ({ const Value t119226[] = {({ const Value t119227[] = {TX(7801)}; call(G.s_576, undefined, t119227, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t119225, NM(117), SITE(76680), t119226, uint32_t(4)); }); });
return undefined;
}
// draw 17843
Value w8520(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57671 = c[0]; 
Value R6_57672 = ({ const Value t120134[] = {TX(7949)}; call(G.m_577, undefined, t120134, uint32_t(1)); });
(void)({ const Value t120135 = P15_57671; ({ const Value t120136[] = {R6_57672, Value(3.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t120135, NM(117), SITE(77007), t120136, uint32_t(4)); }); });
(void)({ const Value t120137 = P15_57671; ({ const Value t120138[] = {({ const Value t120139[] = {TX(7950)}; call(G.s_576, undefined, t120139, uint32_t(1)); }), Value(3.1), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t120137, NM(128), SITE(77008), t120138, uint32_t(4)); }); });
(void)({ const Value t120140 = P15_57671; ({ const Value t120141[] = {({ const Value t120142[] = {TX(7951)}; call(G.s_576, undefined, t120142, uint32_t(1)); }), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t120140, NM(128), SITE(77009), t120141, uint32_t(4)); }); });
(void)({ const Value t120143 = P15_57671; ({ const Value t120144[] = {TX(7952), Value(3.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t120143, NM(128), SITE(77010), t120144, uint32_t(4)); }); });
Value F6_57673 = ({ const Value t120145[] = {TX(7953)}; call(G.m_577, undefined, t120145, uint32_t(1)); });
(void)({ const Value t120146 = P15_57671; ({ const Value t120147[] = {F6_57673, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t120146, NM(116), SITE(77011), t120147, uint32_t(2)); }); });
(void)({ const Value t120148 = P15_57671; ({ const Value t120149[] = {F6_57673, Value((-13.0)), Value(13.8), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.35)})})}; invoke(t120148, NM(127), SITE(77012), t120149, uint32_t(4)); }); });
(void)({ const Value t120150 = P15_57671; ({ const Value t120151[] = {F6_57673, Value(0.35), TX(70), Value(0.8)}; invoke(t120150, NM(117), SITE(77013), t120151, uint32_t(4)); }); });
for (Walk t120152(listed({listed({Value((-7.4)), Value(3.6)}), listed({Value((-2.6)), Value(4.0)}), listed({Value(2.6), Value(4.0)}), listed({Value(7.4), Value(3.6)})})); t120152.next();) { const Value t120153 = listOf(t120152.now()); Value x_57676 = element(t120153, 0.0); Value w_57677 = element(t120153, 1.0);
{
(void)({ const Value t120154 = P15_57671; ({ const Value t120155[] = {({ const Value t120156[] = {x_57676, Value(11.7), w_57677, Value(1.8), Value(0.3)}; call(G.box3_580, undefined, t120156, uint32_t(5)); }), TX(70)}; invoke(t120154, NM(116), SITE(77014), t120155, uint32_t(2)); }); });
(void)({ const Value t120157 = P15_57671; ({ const Value t120158[] = {({ const Value t120159[] = {x_57676, Value(11.7), w_57677, Value(1.8), Value(0.3)}; call(G.box3_580, undefined, t120159, uint32_t(5)); }), Value(0.25), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.8)}; invoke(t120157, NM(117), SITE(77015), t120158, uint32_t(4)); }); });
}
}
(void)({ const Value t120160 = P15_57671; ({ const Value t120161[] = {({ const Value t120162[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box3_580, undefined, t120162, uint32_t(5)); }), listed({Value(28.0), Value(92.0), Value(70.0)})}; invoke(t120160, NM(116), SITE(77016), t120161, uint32_t(2)); }); });
(void)({ const Value t120163 = P15_57671; ({ const Value t120164[] = {({ const Value t120165[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box3_580, undefined, t120165, uint32_t(5)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t120163, NM(117), SITE(77017), t120164, uint32_t(4)); }); });
(void)({ const Value t120166 = P15_57671; ({ const Value t120167[] = {({ const Value t120168[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box3_580, undefined, t120168, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t120166, NM(116), SITE(77018), t120167, uint32_t(2)); }); });
(void)({ const Value t120169 = P15_57671; ({ const Value t120170[] = {({ const Value t120171[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box3_580, undefined, t120171, uint32_t(5)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t120169, NM(117), SITE(77019), t120170, uint32_t(4)); }); });

(void)f8522((-7.4), 7.6, listed({Value(110.0), Value(190.0), Value(70.0)}), P15_57671);
(void)f8522(7.4, 8.0, listed({Value(206.0), Value(50.0), Value(44.0)}), P15_57671);
(void)f8522((-6.6), 4.4, listed({Value(196.0), Value(44.0), Value(40.0)}), P15_57671);
(void)f8522(6.6, 4.6, listed({Value(222.0), Value(200.0), Value(60.0)}), P15_57671);
(void)f8522((-6.6), 0.9, listed({Value(222.0), Value(200.0), Value(60.0)}), P15_57671);
(void)f8522(6.4, 1.2, listed({Value(60.0), Value(64.0), Value(68.0)}), P15_57671);
(void)f8521((-9.2), (-0.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P15_57671);
(void)f8521((-6.2), (-2.6), listed({Value(80.0), Value(160.0), Value(84.0)}), MISSING, P15_57671);
(void)f8521((-0.2), (-2.6), listed({Value(206.0), Value(210.0), Value(212.0)}), MISSING, P15_57671);
(void)f8521(5.8, (-1.8), listed({Value(200.0), Value(66.0), Value(48.0)}), MISSING, P15_57671);
(void)f8521(9.0, (-1.0), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P15_57671);
(void)f8521((-9.0), (-4.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P15_57671);
(void)f8521((-3.2), (-6.0), listed({Value(58.0), Value(118.0), Value(190.0)}), MISSING, P15_57671);
(void)f8521(3.0, (-5.4), listed({Value(222.0), Value(190.0), Value(60.0)}), MISSING, P15_57671);
(void)f8521(8.8, (-4.4), listed({Value(130.0), Value(60.0), Value(54.0)}), 1.4, P15_57671);
(void)f8522((-7.0), (-7.8), listed({Value(66.0), Value(140.0), Value(206.0)}), P15_57671);
(void)f8522(7.0, (-7.2), listed({Value(66.0), Value(140.0), Value(206.0)}), P15_57671);
(void)f8521(0.0, (-9.2), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.3, P15_57671);
return undefined;
}
// draw 18120
Value w8528(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57750 = c[0]; 
(void)({ const Value t120650 = P15_57750; ({ const Value t120651[] = {({ const Value t120652[] = {TX(8043)}; call(G.s_576, undefined, t120652, uint32_t(1)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t120650, NM(116), SITE(77190), t120651, uint32_t(2)); }); });
(void)({ const Value t120653 = P15_57750; ({ const Value t120654[] = {({ const Value t120655[] = {TX(8043)}; call(G.s_576, undefined, t120655, uint32_t(1)); }), Value((-20.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.35)})})}; invoke(t120653, NM(127), SITE(77191), t120654, uint32_t(4)); }); });
(void)({ const Value t120656 = P15_57750; ({ const Value t120657[] = {({ const Value t120658[] = {TX(8044)}; call(G.s_576, undefined, t120658, uint32_t(1)); }), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6)}; invoke(t120656, NM(117), SITE(77192), t120657, uint32_t(4)); }); });
(void)({ const Value t120659 = P15_57750; ({ const Value t120660[] = {TX(8045), Value(0.4), TX(70), Value(0.7)}; invoke(t120659, NM(128), SITE(77193), t120660, uint32_t(4)); }); });
(void)({ const Value t120661 = P15_57750; ({ const Value t120662[] = {TX(8046), Value(0.4), TX(70), Value(0.7)}; invoke(t120661, NM(117), SITE(77194), t120662, uint32_t(4)); }); });
(void)({ const Value t120663 = P15_57750; ({ const Value t120664[] = {({ const Value t120665[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring_579, undefined, t120665, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t120663, NM(116), SITE(77195), t120664, uint32_t(2)); }); });
(void)({ const Value t120666 = P15_57750; ({ const Value t120667[] = {({ const Value t120668[] = {Value(0.0), Value(0.0), Value(5.2)}; call(G.ring_579, undefined, t120668, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.7)}; invoke(t120666, NM(117), SITE(77196), t120667, uint32_t(4)); }); });
(void)({ const Value t120669 = P15_57750; ({ const Value t120670[] = {({ const Value t120671[] = {Value(0.0), Value(0.0), Value(3.7)}; call(G.ring_579, undefined, t120671, uint32_t(3)); }), TX(70)}; invoke(t120669, NM(116), SITE(77197), t120670, uint32_t(2)); }); });
(void)({ const Value t120672 = P15_57750; ({ const Value t120673[] = {({ const Value t120674[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ring_579, undefined, t120674, uint32_t(3)); }), Value((-3.6)), Value(3.6), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t120672, NM(127), SITE(77198), t120673, uint32_t(4)); }); });
{ double q2_57752 = 0.0;
for (; (q2_57752 < 6.0); (q2_57752 = (q2_57752 + 1.0))) {
{
double a2_57753 = ((((q2_57752 * 60.0) + 30.0) * M_PI) / 180.0);
(void)({ const Value t120676 = P15_57750; ({ const Value t120677[] = {({ const Value t120678[] = {Value((std::cos(a2_57753) * 4.5)), Value((std::sin(a2_57753) * 4.5)), Value(0.36)}; call(G.ring_579, undefined, t120678, uint32_t(3)); }), TX(152), Value(0.8)}; invoke(t120676, NM(116), SITE(77199), t120677, uint32_t(3)); }); });
}
} }
Value R6_57751 = ({ const Value t120679[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring_579, undefined, t120679, uint32_t(3)); });
(void)({ const Value t120680 = P15_57750; ({ const Value t120681[] = {R6_57751, Value(3.2), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0)}; invoke(t120680, NM(117), SITE(77200), t120681, uint32_t(4)); }); });
(void)({ const Value t120682 = P15_57750; ({ const Value t120683[] = {({ const Value t120684[] = {Value(0.0), Value(0.0), Value(21.6)}; call(G.ring_579, undefined, t120684, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t120682, NM(117), SITE(77201), t120683, uint32_t(4)); }); });
(void)({ const Value t120685 = P15_57750; ({ const Value t120686[] = {({ const Value t120687[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring_579, undefined, t120687, uint32_t(3)); }), Value(0.25), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)}; invoke(t120685, NM(117), SITE(77202), t120686, uint32_t(4)); }); });
return undefined;
}
// function 20213
Value w8632(const Call& c) { (void)c;     Value q2_58115 = c[0]; 
return ({ const Value t121791 = q2_58115; ({ const Value t121792[] = {TX(243)}; invoke(t121791, NM(20), SITE(77710), t121792, uint32_t(1)); }); });
}
// function 24045
Value w8701(const Call& c) { (void)c;   const Value on14_58296 = c.fn->held_()[0]; const Value a2_58295 = c.fn->held_()[1]; const double ux_58300 = num(c.fn->held_()[2]); const double uy_58301 = num(c.fn->held_()[3]);  Value k_58307 = c[0]; 
return f277(glue({f8699(1.0, (num(k_58307) * 2.4), 1.6, a2_58295, ux_58300, uy_58301), TX(67), ({ double t122223 = (3.0 + (8.0 * num(on14_58296))); f8699(t122223, (num(k_58307) * 4.0), 1.4, a2_58295, ux_58300, uy_58301); })}));
}
// rear 25531
Value w8737(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58456 = c[0]; 
(void)({ const Value t122431 = P15_58456; ({ const Value t122432[] = {({ const Value t122433[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(22.0)}; call(G.box4_742, undefined, t122433, uint32_t(4)); }), TX(70)}; invoke(t122431, NM(116), SITE(78020), t122432, uint32_t(2)); }); });
(void)({ const Value t122434 = P15_58456; ({ const Value t122435[] = {Value(70.2), Value(30.4), Value(21.5)}; invoke(t122434, NM(150), SITE(78021), t122435, uint32_t(3)); }); });
(void)({ const Value t122436[] = {P15_58456, ({ const Value t122437[] = {G.E41r_757}; call(G.half_737, undefined, t122437, uint32_t(1)); }), Value(164.7), Value(19.0), Value(147.2), Value(98.0)}; call(G.paint_744, undefined, t122436, uint32_t(6)); });
(void)({ const Value t122438 = P15_58456; ({ const Value t122439[] = {({ const Value t122440[] = {TX(8184)}; call(G.run2_740, undefined, t122440, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t122438, NM(128), SITE(78022), t122439, uint32_t(4)); }); });
(void)({ const Value t122441 = P15_58456; ({ const Value t122442[] = {({ const Value t122443[] = {TX(8185)}; call(G.half_737, undefined, t122443, uint32_t(1)); }), TX(70)}; invoke(t122441, NM(116), SITE(78023), t122442, uint32_t(2)); }); });
(void)({ const Value t122444 = P15_58456; ({ const Value t122445[] = {({ const Value t122446[] = {TX(8186)}; call(G.half_737, undefined, t122446, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(273)}), listed({Value(1.0), listed({Value(16.0), Value(20.0), Value(23.0)})})})}; invoke(t122444, NM(127), SITE(78024), t122445, uint32_t(4)); }); });
Value S44_58457 = ({ const Value t122447[] = {TX(8187)}; call(G.half_737, undefined, t122447, uint32_t(1)); });
(void)({ const Value t122448 = P15_58456; ({ const Value t122449[] = {({ const Value t122450[] = {TX(8188)}; call(G.half_737, undefined, t122450, uint32_t(1)); }), TX(70), Value(0.8)}; invoke(t122448, NM(116), SITE(78025), t122449, uint32_t(3)); }); });
(void)({ const Value t122451 = P15_58456; ({ const Value t122452[] = {S44_58457}; invoke(t122451, NM(116), SITE(78026), t122452, uint32_t(1)); }); });
(void)({ const Value t122453 = P15_58456; ({ const Value t122454[] = {S44_58457, Value(128.0), Value(143.6), listed({listed({Value(0.0), TX(1974), Value(0.62)}), listed({Value(0.3), TX(281), Value(0.3)}), listed({Value(0.55), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t122453, NM(127), SITE(78027), t122454, uint32_t(4)); }); });
(void)({ const Value t122455 = P15_58456; ({ const Value t122456[] = {({ const Value t122457[] = {TX(8189)}; call(G.arch_738, undefined, t122457, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t122455, NM(117), SITE(78028), t122456, uint32_t(4)); }); });
(void)({ const Value t122458 = P15_58456; ({ const Value t122459[] = {({ const Value t122460[] = {TX(8190)}; call(G.run2_740, undefined, t122460, uint32_t(1)); }), Value(0.35), TX(123), Value(0.35)}; invoke(t122458, NM(128), SITE(78029), t122459, uint32_t(4)); }); });
(void)({ const Value t122461 = P15_58456; ({ const Value t122462[] = {({ const Value t122463[] = {Value((-7.0)), Value(134.6), Value(14.0), Value(1.6), Value(0.7)}; call(G.box4_742, undefined, t122463, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t122461, NM(116), SITE(78030), t122462, uint32_t(3)); }); });
(void)({ const Value t122464 = P15_58456; ({ const Value t122465[] = {TX(287), ({ const Value t122466[] = {Value((-6.4)), Value(134.8), Value(12.8), Value(1.2), Value(0.5)}; call(G.box4_742, undefined, t122466, uint32_t(5)); }), TX(6947)}; invoke(t122464, NM(133), SITE(78031), t122465, uint32_t(3)); }); });
(void)({ const Value t122467 = P15_58456; ({ const Value t122468[] = {({ const Value t122469[] = {TX(8191)}; call(G.half_737, undefined, t122469, uint32_t(1)); }), Value(93.0), Value(107.0), listed({listed({Value(0.0), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.02)})})}; invoke(t122467, NM(127), SITE(78032), t122468, uint32_t(4)); }); });
(void)({ const Value t122470 = P15_58456; ({ const Value t122471[] = {({ const Value t122472[] = {TX(8192)}; call(G.arch_738, undefined, t122472, uint32_t(1)); }), Value(0.35), TX(113), Value(0.4)}; invoke(t122470, NM(117), SITE(78033), t122471, uint32_t(4)); }); });
(void)({ const Value t122473 = P15_58456; ({ const Value t122474[] = {({ const Value t122475[] = {TX(8193)}; call(G.run2_740, undefined, t122475, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t122473, NM(128), SITE(78034), t122474, uint32_t(4)); }); });
(void)({ const Value t122476 = P15_58456; ({ const Value t122477[] = {({ const Value t122478[] = {TX(8194)}; call(G.run2_740, undefined, t122478, uint32_t(1)); }), Value(0.6), TX(123), Value(0.85)}; invoke(t122476, NM(128), SITE(78035), t122477, uint32_t(4)); }); });
Value H7_58458 = ({ const Value t122479[] = {TX(8195)}; call(G.half_737, undefined, t122479, uint32_t(1)); });
(void)({ const Value t122480 = P15_58456; ({ const Value t122481[] = {H7_58458, Value(71.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.6), TX(281), Value(0.4)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t122480, NM(127), SITE(78036), t122481, uint32_t(4)); }); });
(void)({ const Value t122482 = P15_58456; ({ const Value t122483[] = {H7_58458, Value(0.35), TX(123), Value(0.35)}; invoke(t122482, NM(117), SITE(78037), t122483, uint32_t(4)); }); });
(void)({ const Value t122484 = P15_58456; ({ const Value t122485[] = {({ const Value t122486[] = {TX(8196)}; call(G.arch_738, undefined, t122486, uint32_t(1)); }), Value(0.5), TX(113), Value(0.4)}; invoke(t122484, NM(117), SITE(78038), t122485, uint32_t(4)); }); });
(void)({ const Value t122487 = P15_58456; ({ const Value t122488[] = {Value(0.0), Value(78.4), Value(52.0), Value(11.0)}; invoke(t122487, NM(136), SITE(78039), t122488, uint32_t(4)); }); });
Value G23_58459 = ({ const Value t122489[] = {TX(8197)}; call(G.half_737, undefined, t122489, uint32_t(1)); });
(void)({ const Value t122490 = P15_58456; ({ const Value t122491[] = {G23_58459}; invoke(t122490, NM(116), SITE(78040), t122491, uint32_t(1)); }); });
(void)({ const Value t122492 = P15_58456; ({ const Value t122493[] = {G23_58459, Value(85.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(0.5), TX(113), Value(0.25)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t122492, NM(127), SITE(78041), t122493, uint32_t(4)); }); });
(void)({ const Value t122494 = P15_58456; ({ const Value t122495[] = {({ const Value t122496[] = {TX(8198)}; call(G.arch_738, undefined, t122496, uint32_t(1)); }), Value(0.5), TX(70), Value(0.7)}; invoke(t122494, NM(117), SITE(78042), t122495, uint32_t(4)); }); });
Value L5_58460 = TX(8199);
(void)({ const Value t122497 = P15_58456; ({ const Value t122498[] = {({ const Value t122499[] = {TX(8200)}; call(G.shut_739, undefined, t122499, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t122497, NM(129), SITE(78043), t122498, uint32_t(2)); }); });
(void)({ const Value t122500 = P15_58456; ({ const Value t122501[] = {({ const Value t122502[] = {L5_58460}; call(G.shut_739, undefined, t122502, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t122500, NM(129), SITE(78044), t122501, uint32_t(2)); }); });
(void)({ const Value t122503 = P15_58456; ({ const Value t122504[] = {({ const Value t122505[] = {L5_58460}; call(G.shut_739, undefined, t122505, uint32_t(1)); }), Value(71.0), Value(95.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}), listed({Value(0.5), TX(92), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.5)})})}; invoke(t122503, NM(135), SITE(78045), t122504, uint32_t(4)); }); });
for (Walk t122506(listed({Value(80.6), Value(83.0), Value(85.4), Value(87.8), Value(90.2)})); t122506.next();) { Value y_58463 = t122506.now();
(void)({ const Value t122507 = P15_58456; ({ const Value t122508[] = {glue({TX(8201), y_58463, TX(8202)}), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t122507, NM(128), SITE(78046), t122508, uint32_t(4)); }); });
}
(void)({ const Value t122509 = P15_58456; ({ const Value t122510[] = {TX(60), ({ const Value t122511[] = {TX(8203)}; call(G.shut_739, undefined, t122511, uint32_t(1)); }), listed({Value(164.0), Value(20.0), Value(24.0)})}; invoke(t122509, NM(133), SITE(78047), t122510, uint32_t(3)); }); });
(void)({ const Value t122512 = P15_58456; ({ const Value t122513[] = {TX(143), ({ const Value t122514[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov4_741, undefined, t122514, uint32_t(3)); }), listed({Value(186.0), Value(142.0), Value(138.0)})}; invoke(t122512, NM(133), SITE(78048), t122513, uint32_t(3)); }); });
(void)({ const Value t122515 = P15_58456; ({ const Value t122516[] = {({ const Value t122517[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov4_741, undefined, t122517, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(96.0), Value(96.0)}), Value(0.8)}; invoke(t122515, NM(128), SITE(78049), t122516, uint32_t(4)); }); });
(void)({ const Value t122518 = P15_58456; ({ const Value t122519[] = {({ const Value t122520[] = {Value(61.4), Value(81.6), Value(4.9), Value(5.3)}; call(G.ov4_741, undefined, t122520, uint32_t(4)); }), Value(0.5), listed({Value(96.0), Value(10.0), Value(14.0)}), Value(0.85)}; invoke(t122518, NM(128), SITE(78050), t122519, uint32_t(4)); }); });
(void)({ const Value t122521 = P15_58456; ({ const Value t122522[] = {({ const Value t122523[] = {Value(61.4), Value(81.6), Value(3.0)}; call(G.ov4_741, undefined, t122523, uint32_t(3)); }), Value(0.3), listed({Value(214.0), Value(70.0), Value(66.0)}), Value(0.7)}; invoke(t122521, NM(128), SITE(78051), t122522, uint32_t(4)); }); });
(void)({ const Value t122524 = P15_58456; ({ const Value t122525[] = {({ const Value t122526[] = {TX(8204)}; call(G.shut_739, undefined, t122526, uint32_t(1)); }), listed({Value(128.0), Value(14.0), Value(18.0)})}; invoke(t122524, NM(129), SITE(78052), t122525, uint32_t(2)); }); });
(void)({ const Value t122527 = P15_58456; ({ const Value t122528[] = {({ const Value t122529[] = {L5_58460}; call(G.shut_739, undefined, t122529, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t122527, NM(135), SITE(78053), t122528, uint32_t(4)); }); });
(void)({ const Value t122530 = P15_58456; ({ const Value t122531[] = {({ const Value t122532[] = {TX(8205)}; call(G.run2_740, undefined, t122532, uint32_t(1)); }), Value(0.45), TX(123), Value(0.75)}; invoke(t122530, NM(128), SITE(78054), t122531, uint32_t(4)); }); });
(void)({ const Value t122533 = P15_58456; ({ const Value t122534[] = {({ const Value t122535[] = {TX(8206)}; call(G.half_737, undefined, t122535, uint32_t(1)); }), Value(56.0), Value(70.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t122533, NM(127), SITE(78055), t122534, uint32_t(4)); }); });
(void)({ const Value t122536 = P15_58456; ({ const Value t122537[] = {({ const Value t122538[] = {TX(8207)}; call(G.half_737, undefined, t122538, uint32_t(1)); }), Value(40.0), Value(55.0), listed({listed({Value(0.0), TX(281), Value(0.36)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t122536, NM(127), SITE(78056), t122537, uint32_t(4)); }); });
(void)({ const Value t122539 = P15_58456; ({ const Value t122540[] = {({ const Value t122541[] = {TX(8208)}; call(G.shut_739, undefined, t122541, uint32_t(1)); }), TX(70)}; invoke(t122539, NM(129), SITE(78057), t122540, uint32_t(2)); }); });
(void)({ const Value t122542 = P15_58456; ({ const Value t122543[] = {({ const Value t122544[] = {TX(8208)}; call(G.shut_739, undefined, t122544, uint32_t(1)); }), Value(34.0), Value(54.0), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.7)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t122542, NM(135), SITE(78058), t122543, uint32_t(4)); }); });
(void)({ const Value t122545 = P15_58456; ({ const Value t122546[] = {({ const Value t122547[] = {TX(8209)}; call(G.run2_740, undefined, t122547, uint32_t(1)); }), Value(0.5), TX(113), Value(0.4)}; invoke(t122545, NM(128), SITE(78059), t122546, uint32_t(4)); }); });
Value D11_58461 = ({ const Value t122548[] = {TX(8210)}; call(G.half_737, undefined, t122548, uint32_t(1)); });
(void)({ const Value t122549 = P15_58456; ({ const Value t122550[] = {D11_58461, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t122549, NM(116), SITE(78060), t122550, uint32_t(2)); }); });
(void)({ const Value t122551 = P15_58456; ({ const Value t122552[] = {D11_58461, Value(17.0), Value(39.0), listed({listed({Value(0.0), TX(70), Value(0.72)}), listed({Value(0.55), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t122551, NM(127), SITE(78061), t122552, uint32_t(4)); }); });
(void)({ const Value t122553 = P15_58456; ({ const Value t122554[] = {({ const Value t122555[] = {TX(8211)}; call(G.arch_738, undefined, t122555, uint32_t(1)); }), Value(0.6), TX(123), Value(0.8)}; invoke(t122553, NM(117), SITE(78062), t122554, uint32_t(4)); }); });
(void)({ const Value t122556 = P15_58456; ({ const Value t122557[] = {({ const Value t122558[] = {TX(8212)}; call(G.half_737, undefined, t122558, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t122556, NM(116), SITE(78063), t122557, uint32_t(2)); }); });
(void)({ const Value t122559 = P15_58456; ({ const Value t122560[] = {({ const Value t122561[] = {TX(8213)}; call(G.arch_738, undefined, t122561, uint32_t(1)); }), Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.9)}; invoke(t122559, NM(117), SITE(78064), t122560, uint32_t(4)); }); });
(void)({ const Value t122562 = P15_58456; ({ const Value t122563[] = {({ const Value t122564[] = {TX(8214)}; call(G.half_737, undefined, t122564, uint32_t(1)); }), Value(19.0), Value(34.0), listed({listed({Value(0.0), TX(70), Value(0.9)}), listed({Value(1.0), TX(70), Value(0.15)})})}; invoke(t122562, NM(127), SITE(78065), t122563, uint32_t(4)); }); });
Value T6_58462 = ({ const Value t122565[] = {TX(8215)}; call(G.half_737, undefined, t122565, uint32_t(1)); });
(void)({ const Value t122566 = P15_58456; ({ const Value t122567[] = {T6_58462, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t122566, NM(116), SITE(78066), t122567, uint32_t(2)); }); });
(void)({ const Value t122568 = P15_58456; ({ const Value t122569[] = {T6_58462, Value(0.4), TX(70), Value(0.8)}; invoke(t122568, NM(117), SITE(78067), t122569, uint32_t(4)); }); });
(void)({ const Value t122570 = P15_58456; ({ const Value t122571[] = {({ const Value t122572[] = {TX(8216)}; call(G.half_737, undefined, t122572, uint32_t(1)); }), TX(70)}; invoke(t122570, NM(116), SITE(78068), t122571, uint32_t(2)); }); });
{ double y_58464 = 20.0;
for (; (y_58464 < 31.0); (void)(y_58464 = (y_58464 + 1.5))) {
(void)({ const Value t122574 = P15_58456; ({ const Value t122575[] = {glue({TX(89), ({ const Value t122576[] = {Value(((-16.4) - ((y_58464 - 20.0) * 0.3)))}; call(G.R_733, undefined, t122576, uint32_t(1)); }), TX(1), Value(y_58464), TX(7341), ({ const Value t122577[] = {Value((16.4 + ((y_58464 - 20.0) * 0.3)))}; call(G.R_733, undefined, t122577, uint32_t(1)); })}), Value(0.3), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t122574, NM(117), SITE(78069), t122575, uint32_t(4)); }); });
} }
{ double x_58465 = (-15.0);
for (; (x_58465 <= 15.0); (void)(x_58465 = (x_58465 + 1.9))) {
(void)({ const Value t122579 = P15_58456; ({ const Value t122580[] = {glue({TX(89), Value(x_58465), TX(8217)}), Value(0.25), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t122579, NM(117), SITE(78070), t122580, uint32_t(4)); }); });
} }
(void)({ const Value t122581 = P15_58456; ({ const Value t122582[] = {({ const Value t122583[] = {TX(8218)}; call(G.shut_739, undefined, t122583, uint32_t(1)); }), listed({Value(72.0), Value(77.0), Value(81.0)})}; invoke(t122581, NM(129), SITE(78071), t122582, uint32_t(2)); }); });
for (Walk t122584(listed({Value((-1.0)), Value(1.0)})); t122584.next();) { Value s2_58466 = t122584.now();
{
(void)({ const Value t122585 = P15_58456; ({ const Value t122586[] = {({ const Value t122587[] = {Value((num(s2_58466) * 46.0)), Value(23.8), Value(6.7)}; call(G.ov4_741, undefined, t122587, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t122585, NM(116), SITE(78072), t122586, uint32_t(3)); }); });
(void)({ const Value t122588 = P15_58456; ({ const Value t122589[] = {Value((num(s2_58466) * 46.0)), Value(23.6), Value(5.4), Value(5.4), Value(false)}; invoke(t122588, NM(153), SITE(78073), t122589, uint32_t(5)); }); });
(void)({ const Value t122590 = P15_58456; ({ const Value t122591[] = {({ const Value t122592[] = {Value((num(s2_58466) * 46.0)), Value(23.6), Value(5.3)}; call(G.ov4_741, undefined, t122592, uint32_t(3)); }), Value(0.8), listed({Value(196.0), Value(186.0), Value(164.0)}), Value(0.95)}; invoke(t122590, NM(117), SITE(78074), t122591, uint32_t(4)); }); });
}
}
(void)({ const Value t122593 = P15_58456; ({ const Value t122594[] = {({ const Value t122595[] = {TX(8219)}; call(G.run2_740, undefined, t122595, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t122593, NM(128), SITE(78075), t122594, uint32_t(4)); }); });
return undefined;
}
// dash 26136
Value w8753(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58572 = c[0]; 
Value d_58573 = ({ const Value t123757[] = {TX(8432)}; call(G.shut_739, undefined, t123757, uint32_t(1)); });
(void)({ const Value t123758 = P15_58572; ({ const Value t123759[] = {d_58573, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t123758, NM(116), SITE(78458), t123759, uint32_t(2)); }); });
(void)({ const Value t123760 = P15_58572; ({ const Value t123761[] = {d_58573, Value((-31.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.85)})})}; invoke(t123760, NM(127), SITE(78459), t123761, uint32_t(4)); }); });
(void)({ const Value t123762 = P15_58572; ({ const Value t123763[] = {({ const Value t123764[] = {TX(8433)}; call(G.run2_740, undefined, t123764, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t123762, NM(117), SITE(78460), t123763, uint32_t(4)); }); });
(void)({ const Value t123765 = P15_58572; ({ const Value t123766[] = {({ const Value t123767[] = {TX(8434)}; call(G.shut_739, undefined, t123767, uint32_t(1)); }), Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t123765, NM(127), SITE(78461), t123766, uint32_t(4)); }); });
(void)({ const Value t123768 = P15_58572; ({ const Value t123769[] = {({ const Value t123770[] = {TX(8435)}; call(G.shut_739, undefined, t123770, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t123768, NM(116), SITE(78462), t123769, uint32_t(2)); }); });
(void)({ const Value t123771 = P15_58572; ({ const Value t123772[] = {({ const Value t123773[] = {TX(8436)}; call(G.run2_740, undefined, t123773, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.7)}; invoke(t123771, NM(117), SITE(78463), t123772, uint32_t(4)); }); });
(void)({ const Value t123774 = P15_58572; ({ const Value t123775[] = {({ const Value t123776[] = {TX(8437)}; call(G.shut_739, undefined, t123776, uint32_t(1)); }), Value((-60.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t123774, NM(127), SITE(78464), t123775, uint32_t(4)); }); });
(void)({ const Value t123777 = P15_58572; ({ const Value t123778[] = {({ const Value t123779[] = {TX(8438)}; call(G.run2_740, undefined, t123779, uint32_t(1)); }), Value(0.4), listed({Value(98.0), Value(102.0), Value(105.0)}), Value(0.5)}; invoke(t123777, NM(117), SITE(78465), t123778, uint32_t(4)); }); });
for (Walk t123780(listed({Value((-45.6)), Value((-32.6))})); t123780.next();) { Value x_58574 = t123780.now();
{
(void)({ const Value t123781 = P15_58572; ({ const Value t123782[] = {({ const Value t123783[] = {x_58574, Value((-29.4)), Value(5.2)}; call(G.ov4_741, undefined, t123783, uint32_t(3)); }), TX(70)}; invoke(t123781, NM(116), SITE(78466), t123782, uint32_t(2)); }); });
(void)({ const Value t123784 = P15_58572; ({ const Value t123785[] = {({ const Value t123786[] = {x_58574, Value((-29.4)), Value(5.2)}; call(G.ov4_741, undefined, t123786, uint32_t(3)); }), Value(0.7), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t123784, NM(117), SITE(78467), t123785, uint32_t(4)); }); });
for (Walk t123787(listed({Value((-31.6)), Value((-29.4)), Value((-27.2))})); t123787.next();) { Value y_58575 = t123787.now();
(void)({ const Value t123788 = P15_58572; ({ const Value t123789[] = {glue({TX(89), Value((num(x_58574) - 4.0)), TX(1), y_58575, TX(8381)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t123788, NM(117), SITE(78468), t123789, uint32_t(4)); }); });
}
(void)({ const Value t123790 = P15_58572; ({ const Value t123791[] = {glue({TX(89), x_58574, TX(8439)}), Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t123790, NM(117), SITE(78469), t123791, uint32_t(4)); }); });
}
}
(void)({ const Value t123792 = P15_58572; ({ const Value t123793[] = {({ const Value t123794[] = {Value((-39.1)), Value((-28.2)), Value(1.1)}; call(G.ov4_741, undefined, t123794, uint32_t(3)); }), TX(59)}; invoke(t123792, NM(116), SITE(78470), t123793, uint32_t(2)); }); });
(void)({ const Value t123795 = P15_58572; ({ const Value t123796[] = {({ const Value t123797[] = {Value((-52.0)), Value((-43.0)), Value(25.0), Value(6.6), Value(1.0)}; call(G.box4_742, undefined, t123797, uint32_t(5)); }), TX(70)}; invoke(t123795, NM(116), SITE(78471), t123796, uint32_t(2)); }); });
for (Walk t123798(listed({Value((-38.4)), Value((-41.0))})); t123798.next();) { Value y_58576 = t123798.now();
(void)({ const Value t123799 = P15_58572; ({ const Value t123800[] = {glue({TX(8440), y_58576, TX(8441)}), Value(0.4), TX(129), Value(0.8)}; invoke(t123799, NM(117), SITE(78472), t123800, uint32_t(4)); }); });
}
(void)({ const Value t123801 = P15_58572; ({ const Value t123802[] = {({ const Value t123803[] = {Value((-47.6)), Value((-39.8)), Value(2.2)}; call(G.ov4_741, undefined, t123803, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t123801, NM(116), SITE(78473), t123802, uint32_t(2)); }); });
(void)({ const Value t123804 = P15_58572; ({ const Value t123805[] = {({ const Value t123806[] = {Value((-34.0)), Value((-39.2)), Value(1.6), Value(1.6)}; call(G.box4_742, undefined, t123806, uint32_t(4)); }), TX(152), Value(0.8)}; invoke(t123804, NM(116), SITE(78474), t123805, uint32_t(3)); }); });
(void)({ const Value t123807 = P15_58572; ({ const Value t123808[] = {({ const Value t123809[] = {Value((-39.0)), Value((-41.8)), Value(1.6), Value(1.6)}; call(G.box4_742, undefined, t123809, uint32_t(4)); }), TX(152), Value(0.8)}; invoke(t123807, NM(116), SITE(78475), t123808, uint32_t(3)); }); });
(void)({ const Value t123810 = P15_58572; ({ const Value t123811[] = {({ const Value t123812[] = {Value((-52.0)), Value((-50.6)), Value(25.0), Value(6.4), Value(0.6)}; call(G.box4_742, undefined, t123812, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t123810, NM(116), SITE(78476), t123811, uint32_t(2)); }); });
(void)({ const Value t123813 = P15_58572; ({ const Value t123814[] = {({ const Value t123815[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(2.4)}; call(G.box4_742, undefined, t123815, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(48.0)}), Value(0.7)}; invoke(t123813, NM(116), SITE(78477), t123814, uint32_t(3)); }); });
(void)({ const Value t123816 = P15_58572; ({ const Value t123817[] = {({ const Value t123818[] = {Value((-49.4)), Value((-47.4)), Value(1.2)}; call(G.ov4_741, undefined, t123818, uint32_t(3)); }), TX(129), Value(0.7)}; invoke(t123816, NM(116), SITE(78478), t123817, uint32_t(3)); }); });
(void)({ const Value t123819 = P15_58572; ({ const Value t123820[] = {({ const Value t123821[] = {Value((-29.8)), Value((-47.4)), Value(1.2)}; call(G.ov4_741, undefined, t123821, uint32_t(3)); }), TX(129), Value(0.7)}; invoke(t123819, NM(116), SITE(78479), t123820, uint32_t(3)); }); });
(void)({ const Value t123822 = P15_58572; ({ const Value t123823[] = {({ const Value t123824[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov4_741, undefined, t123824, uint32_t(3)); }), TX(70)}; invoke(t123822, NM(116), SITE(78480), t123823, uint32_t(2)); }); });
(void)({ const Value t123825 = P15_58572; ({ const Value t123826[] = {({ const Value t123827[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov4_741, undefined, t123827, uint32_t(3)); }), Value(0.6), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t123825, NM(117), SITE(78481), t123826, uint32_t(4)); }); });
for (Walk t123828(listed({Value((-28.8)), Value((-27.4)), Value((-26.0))})); t123828.next();) { Value y_58577 = t123828.now();
(void)({ const Value t123829 = P15_58572; ({ const Value t123830[] = {glue({TX(8442), y_58577, TX(8443)}), Value(0.5), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t123829, NM(117), SITE(78482), t123830, uint32_t(4)); }); });
}
(void)({ const Value t123831 = P15_58572; ({ const Value t123832[] = {({ const Value t123833[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov4_741, undefined, t123833, uint32_t(3)); }), TX(70)}; invoke(t123831, NM(116), SITE(78483), t123832, uint32_t(2)); }); });
(void)({ const Value t123834 = P15_58572; ({ const Value t123835[] = {({ const Value t123836[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov4_741, undefined, t123836, uint32_t(3)); }), Value(0.8), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t123834, NM(117), SITE(78484), t123835, uint32_t(4)); }); });
for (Walk t123837(listed({Value((-33.2)), Value((-31.0)), Value((-28.8))})); t123837.next();) { Value y_58578 = t123837.now();
(void)({ const Value t123838 = P15_58572; ({ const Value t123839[] = {glue({TX(8444), y_58578, TX(8381)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t123838, NM(117), SITE(78485), t123839, uint32_t(4)); }); });
}
return undefined;
}
// mirror 28257
Value w8863(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59021 = c[0]; Value x_59022 = c[1]; Value y_59023 = c[2]; Value t126981 = c[3]; if (t126981.undef()) t126981 = Value(34.0); Value w_59024 = t126981; Value t126982 = c[4]; if (t126982.undef()) t126982 = Value(9.0); Value h4_59025 = t126982; 
(void)(y_59023 = add(y_59023, Value(7.0)));
(void)({ const Value t126983 = P15_59021; ({ const Value t126984[] = {({ const Value t126985[] = {x_59022, add(({ Value t126986 = y_59023; add(t126986, Value((num(h4_59025) / 2.0))); }), Value(12.0)), Value(4.0), Value(24.0)}; call(G.box5_806, undefined, t126985, uint32_t(4)); }), TX(70)}; invoke(t126983, NM(116), SITE(79571), t126984, uint32_t(2)); }); });
(void)({ const Value t126987 = P15_59021; ({ const Value t126988[] = {({ const Value t126989[] = {x_59022, y_59023, w_59024, h4_59025, Value(3.0)}; call(G.box5_806, undefined, t126989, uint32_t(5)); }), TX(70)}; invoke(t126987, NM(116), SITE(79572), t126988, uint32_t(2)); }); });
(void)({ const Value t126990 = P15_59021; ({ const Value t126991[] = {({ const Value t126992[] = {x_59022, y_59023, Value((num(w_59024) - 2.4)), Value((num(h4_59025) - 2.4)), Value(2.0)}; call(G.box5_806, undefined, t126992, uint32_t(5)); }), Value(({ Value t126993 = y_59023; (num(t126993) - (num(h4_59025) / 2.0)); })), ({ Value t126994 = y_59023; add(t126994, Value((num(h4_59025) / 2.0))); }), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(104.0), Value(120.0), Value(128.0)})})})}; invoke(t126990, NM(127), SITE(79573), t126991, uint32_t(4)); }); });
return undefined;
}
// rear 31612
Value w9015(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59889 = c[0]; 
Value D11_59890 = ({ const Value t132578[] = {G.B36_869}; call(G.sym_803, undefined, t132578, uint32_t(1)); });
(void)({ const Value t132579 = P15_59889; ({ const Value t132580[] = {Value(75.0), Value(33.7), Value(19.4)}; invoke(t132579, NM(150), SITE(81775), t132580, uint32_t(3)); }); });
(void)({ const Value t132581[] = {P15_59889, Value(130.0), Value(14.0), Value(38.0)}; call(G.under2_809, undefined, t132581, uint32_t(4)); });
(void)({ const Value t132582 = P15_59889; ({ const Value t132583[] = {({ const Value t132584[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box5_806, undefined, t132584, uint32_t(5)); }), TX(128)}; invoke(t132582, NM(129), SITE(81776), t132583, uint32_t(2)); }); });
(void)({ const Value t132585 = P15_59889; ({ const Value t132586[] = {({ const Value t132587[] = {Value(36.0), Value(31.4), Value(8.2), Value(3.8), Value(1.4)}; call(G.box5_806, undefined, t132587, uint32_t(5)); }), TX(70)}; invoke(t132585, NM(129), SITE(81777), t132586, uint32_t(2)); }); });
(void)({ const Value t132588 = P15_59889; ({ const Value t132589[] = {({ const Value t132590[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box5_806, undefined, t132590, uint32_t(5)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t132588, NM(128), SITE(81778), t132589, uint32_t(4)); }); });
(void)({ const Value t132591 = P15_59889; ({ const Value t132592[] = {D11_59890}; invoke(t132591, NM(116), SITE(81779), t132592, uint32_t(1)); }); });
(void)({ const Value t132593[] = {P15_59889, D11_59890, Value(97.3), Value(40.0), Value(135.1)}; call(G.round6_807, undefined, t132593, uint32_t(5)); });
Value W9_59891 = TX(10119);
(void)({ const Value t132594 = P15_59889; ({ const Value t132595[] = {TX(10120), Value(92.0), Value(131.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.7), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t132594, NM(135), SITE(81780), t132595, uint32_t(4)); }); });
(void)({ const Value t132596 = P15_59889; ({ const Value t132597[] = {TX(10121), Value(0.6), TX(281), Value(0.55)}; invoke(t132596, NM(128), SITE(81781), t132597, uint32_t(4)); }); });
(void)({ const Value t132598[] = {P15_59889, W9_59891, TX(10122), Value(101.0), Value(125.0)}; call(G.pane3_810, undefined, t132598, uint32_t(5)); });
(void)({ const Value t132599 = P15_59889; ({ const Value t132600[] = {W9_59891, Value(1.0), TX(116), Value(0.95)}; invoke(t132599, NM(117), SITE(81782), t132600, uint32_t(4)); }); });
(void)({ const Value t132601 = P15_59889; ({ const Value t132602[] = {W9_59891, Value(0.3), TX(123), Value(0.45)}; invoke(t132601, NM(117), SITE(81783), t132602, uint32_t(4)); }); });
Value L5_59892 = TX(10123);
(void)({ const Value t132603 = P15_59889; ({ const Value t132604[] = {L5_59892, Value(88.0), Value(100.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t132603, NM(127), SITE(81784), t132604, uint32_t(4)); }); });
(void)({ const Value t132605 = P15_59889; ({ const Value t132606[] = {TX(10124), Value(0.5), TX(123), Value(0.85)}; invoke(t132605, NM(128), SITE(81785), t132606, uint32_t(4)); }); });
(void)({ const Value t132607 = P15_59889; ({ const Value t132608[] = {TX(10125), Value(84.0), Value(90.0), listed({listed({Value(0.0), TX(281), Value(0.25)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t132607, NM(127), SITE(81786), t132608, uint32_t(4)); }); });
Value cap5_59893 = TX(10126);
(void)({ const Value t132609 = P15_59889; ({ const Value t132610[] = {cap5_59893, TX(116)}; invoke(t132609, NM(116), SITE(81787), t132610, uint32_t(2)); }); });
(void)({ const Value t132611 = P15_59889; ({ const Value t132612[] = {cap5_59893, Value(0.4), TX(123), Value(0.7)}; invoke(t132611, NM(117), SITE(81788), t132612, uint32_t(4)); }); });
(void)({ const Value t132613 = P15_59889; ({ const Value t132614[] = {TX(10127), Value(0.5), TX(129), Value(0.8)}; invoke(t132613, NM(117), SITE(81789), t132614, uint32_t(4)); }); });

(void)({ const Value t132615 = P15_59889; ({ const Value t132616[] = {f9016(1.0), TX(116)}; invoke(t132615, NM(116), SITE(81790), t132616, uint32_t(2)); }); });
(void)({ const Value t132617 = P15_59889; ({ const Value t132618[] = {f9016(1.1), Value(0.35), TX(123), Value(0.7)}; invoke(t132617, NM(117), SITE(81791), t132618, uint32_t(4)); }); });
(void)({ const Value t132619 = P15_59889; ({ const Value t132620[] = {f9016(0.0), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t132619, NM(116), SITE(81792), t132620, uint32_t(2)); }); });
(void)({ const Value t132621 = P15_59889; ({ const Value t132622[] = {f9016(0.0), Value(65.0), Value(84.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.72), TX(70), Value(0.1)}), listed({Value(0.8), listed({Value(120.0), Value(128.0), Value(134.0)}), Value(0.32)}), listed({Value(0.88), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t132621, NM(127), SITE(81793), t132622, uint32_t(4)); }); });

(void)({ const Value t132623 = P15_59889; ({ const Value t132624[] = {f9017(0.9), TX(116)}; invoke(t132623, NM(129), SITE(81794), t132624, uint32_t(2)); }); });
(void)({ const Value t132625 = P15_59889; ({ const Value t132626[] = {f9017(1.0), Value(0.3), TX(123), Value(0.8)}; invoke(t132625, NM(128), SITE(81795), t132626, uint32_t(4)); }); });
(void)({ const Value t132627 = P15_59889; ({ const Value t132628[] = {f9017(0.1), TX(70)}; invoke(t132627, NM(129), SITE(81796), t132628, uint32_t(2)); }); });
(void)({ const Value t132629 = P15_59889; ({ const Value t132630[] = {TX(60), f9017((-0.4)), listed({Value(134.0), Value(24.0), Value(26.0)})}; invoke(t132629, NM(133), SITE(81797), t132630, uint32_t(3)); }); });
(void)({ const Value t132631 = P15_59889; ({ const Value t132632[] = {TX(10128), Value(0.5), listed({Value(206.0), Value(150.0), Value(146.0)}), Value(0.75)}; invoke(t132631, NM(128), SITE(81798), t132632, uint32_t(4)); }); });
{ double x_59900 = 18.0;
for (; (x_59900 < 80.0); (void)(x_59900 = (x_59900 + 2.4))) {
(void)({ const Value t132634 = P15_59889; ({ const Value t132635[] = {glue({TX(89), Value(x_59900), TX(9368), Value(x_59900), TX(10129)}), Value(0.2), TX(6947), Value(0.5)}; invoke(t132634, NM(128), SITE(81799), t132635, uint32_t(4)); }); });
} }
(void)({ const Value t132636 = P15_59889; ({ const Value t132637[] = {({ const Value t132638[] = {Value(0.0), Value(79.6), Value(1.6)}; call(G.ell_805, undefined, t132638, uint32_t(3)); }), TX(152)}; invoke(t132636, NM(116), SITE(81800), t132637, uint32_t(2)); }); });
(void)({ const Value t132639 = P15_59889; ({ const Value t132640[] = {({ const Value t132641[] = {Value(0.0), Value(79.6), Value(0.7)}; call(G.ell_805, undefined, t132641, uint32_t(3)); }), TX(70)}; invoke(t132639, NM(116), SITE(81801), t132640, uint32_t(2)); }); });
Value V5_59896 = ({ const Value t132642[] = {TX(10130)}; call(G.sym_803, undefined, t132642, uint32_t(1)); });
(void)({ const Value t132643 = P15_59889; ({ const Value t132644[] = {V5_59896, TX(120)}; invoke(t132643, NM(116), SITE(81802), t132644, uint32_t(2)); }); });
(void)({ const Value t132645 = P15_59889; ({ const Value t132646[] = {V5_59896, Value(36.0), Value(48.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), TX(70), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t132645, NM(127), SITE(81803), t132646, uint32_t(4)); }); });
(void)({ const Value t132647 = P15_59889; ({ const Value t132648[] = {({ const Value t132649[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_805, undefined, t132649, uint32_t(4)); }), TX(116)}; invoke(t132647, NM(129), SITE(81804), t132648, uint32_t(2)); }); });
(void)({ const Value t132650 = P15_59889; ({ const Value t132651[] = {({ const Value t132652[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_805, undefined, t132652, uint32_t(4)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t132650, NM(128), SITE(81805), t132651, uint32_t(4)); }); });
(void)({ const Value t132653 = P15_59889; ({ const Value t132654[] = {({ const Value t132655[] = {Value(38.0), Value(41.2), Value(4.0), Value(3.0)}; call(G.ell_805, undefined, t132655, uint32_t(4)); }), TX(129)}; invoke(t132653, NM(129), SITE(81806), t132654, uint32_t(2)); }); });
(void)({ const Value t132656 = P15_59889; ({ const Value t132657[] = {TX(144), ({ const Value t132658[] = {Value(38.0), Value(41.2), Value(3.6), Value(2.7)}; call(G.ell_805, undefined, t132658, uint32_t(4)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t132656, NM(133), SITE(81807), t132657, uint32_t(3)); }); });
Value M7_59897 = ({ const Value t132659[] = {TX(10131)}; call(G.sym_803, undefined, t132659, uint32_t(1)); });
(void)({ const Value t132660 = P15_59889; ({ const Value t132661[] = {M7_59897, TX(116)}; invoke(t132660, NM(116), SITE(81808), t132661, uint32_t(2)); }); });
(void)({ const Value t132662 = P15_59889; ({ const Value t132663[] = {M7_59897, Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(123), Value(0.8)}), listed({Value(0.2), TX(129), Value(0.7)}), listed({Value(0.42), TX(123), Value(0.4)}), listed({Value(0.56), TX(129), Value(0.3)}), listed({Value(0.66), TX(92), Value(0.75)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t132662, NM(127), SITE(81809), t132663, uint32_t(4)); }); });
(void)({ const Value t132664 = P15_59889; ({ const Value t132665[] = {M7_59897, Value(0.4), TX(123), Value(0.8)}; invoke(t132664, NM(117), SITE(81810), t132665, uint32_t(4)); }); });
(void)({ const Value t132666 = P15_59889; ({ const Value t132667[] = {TX(10132), Value(0.4), TX(123), Value(0.45)}; invoke(t132666, NM(128), SITE(81811), t132667, uint32_t(4)); }); });
(void)({ const Value t132668 = P15_59889; ({ const Value t132669[] = {({ const Value t132670[] = {Value(0.0), Value(45.8), Value(32.0), Value(16.4), Value(0.8)}; call(G.box5_806, undefined, t132670, uint32_t(5)); }), TX(70)}; invoke(t132668, NM(116), SITE(81812), t132669, uint32_t(2)); }); });
(void)({ const Value t132671 = P15_59889; ({ const Value t132672[] = {Value(0.0), Value(45.8), Value(30.0), Value(14.6)}; invoke(t132671, NM(136), SITE(81813), t132672, uint32_t(4)); }); });
(void)({ const Value t132673 = P15_59889; ({ const Value t132674[] = {TX(10133), TX(116)}; invoke(t132673, NM(129), SITE(81814), t132674, uint32_t(2)); }); });
(void)({ const Value t132675 = P15_59889; ({ const Value t132676[] = {TX(10134), Value(0.4), TX(123), Value(0.7)}; invoke(t132675, NM(128), SITE(81815), t132676, uint32_t(4)); }); });
(void)({ const Value t132677 = P15_59889; ({ const Value t132678[] = {TX(10135), Value(0.5), TX(129), Value(0.7)}; invoke(t132677, NM(128), SITE(81816), t132678, uint32_t(4)); }); });
return undefined;
}
// draw 33503
Value w9075(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60377 = c[0]; 
Value c2_60378 = listed({Value(48.0), Value(51.0), Value(54.0)}); Value e_60379 = listed({Value(30.0), Value(32.0), Value(34.0)});
(void)({ const Value t135960[] = {P15_60377, Value(4.0), Value(25.0)}; call(G.stalks_751, undefined, t135960, uint32_t(3)); });
for (Walk t135961(listed({Value((-1.0)), Value(1.0)})); t135961.next();) { Value k_60381 = t135961.now();
{
(void)({ const Value t135962[] = {P15_60377, listed({listed({Value((num(k_60381) * 4.0)), Value(0.4)}), listed({Value((num(k_60381) * 18.0)), Value(1.6)})}), Value(5.0), Value(3.6), c2_60378}; call(G.spoke2_749, undefined, t135962, uint32_t(5)); });
(void)({ const Value t135963[] = {P15_60377, listed({listed({Value((num(k_60381) * 3.0)), Value((-3.0))}), listed({Value((num(k_60381) * 11.4)), Value((-14.6))})}), Value(5.0), Value(3.6), c2_60378}; call(G.spoke2_749, undefined, t135963, uint32_t(5)); });
(void)({ const Value t135964 = P15_60377; ({ const Value t135965[] = {glue({TX(89), Value((num(k_60381) * 7.0)), TX(10797), Value((num(k_60381) * 17.0)), TX(10798)}), Value(0.8), e_60379, Value(0.9)}; invoke(t135964, NM(117), SITE(83073), t135965, uint32_t(4)); }); });
(void)({ const Value t135966 = P15_60377; ({ const Value t135967[] = {glue({TX(89), Value((num(k_60381) * 5.6)), TX(10799), Value((num(k_60381) * 10.4)), TX(10800)}), Value(0.8), e_60379, Value(0.9)}; invoke(t135966, NM(117), SITE(83074), t135967, uint32_t(4)); }); });
}
}
(void)({ const Value t135968[] = {P15_60377, Value(19.4), Value(2.5), c2_60378}; call(G.rim_748, undefined, t135968, uint32_t(4)); });
Value h4_60380 = ({ const Value t135969[] = {Value(0.0), Value((-0.6)), Value(6.8)}; call(G.ov4_741, undefined, t135969, uint32_t(3)); });
(void)({ const Value t135970 = P15_60377; ({ const Value t135971[] = {h4_60380, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t135970, NM(127), SITE(83075), t135971, uint32_t(4)); }); });
(void)({ const Value t135972 = P15_60377; ({ const Value t135973[] = {h4_60380, Value(0.4), TX(70), Value(0.8)}; invoke(t135972, NM(117), SITE(83076), t135973, uint32_t(4)); }); });
(void)({ const Value t135974 = P15_60377; ({ const Value t135975[] = {({ const Value t135976[] = {Value(0.0), Value((-0.6)), Value(4.4)}; call(G.ov4_741, undefined, t135976, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5)}; invoke(t135974, NM(117), SITE(83077), t135975, uint32_t(4)); }); });
return undefined;
}
// bulb 34426
Value w9110(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60571 = c[0]; Value x_60572 = c[1]; Value y_60573 = c[2]; Value r4_60574 = c[3]; Value c2_60575 = c[4]; 
(void)({ const Value t137810 = P15_60571; ({ const Value t137811[] = {({ const Value t137812[] = {x_60572, y_60573, add(r4_60574, Value(0.7))}; call(G.ov4_741, undefined, t137812, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t137810, NM(116), SITE(83698), t137811, uint32_t(2)); }); });
(void)({ const Value t137813 = P15_60571; ({ const Value t137814[] = {({ const Value t137815[] = {x_60572, y_60573, add(r4_60574, Value(0.5))}; call(G.ov4_741, undefined, t137815, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t137813, NM(117), SITE(83699), t137814, uint32_t(4)); }); });
(void)({ const Value t137816 = P15_60571; ({ const Value t137817[] = {({ const Value t137818[] = {x_60572, y_60573, r4_60574}; call(G.ov4_741, undefined, t137818, uint32_t(3)); }), Value((num(y_60573) - num(r4_60574))), add(y_60573, r4_60574), listed({listed({Value(0.0), ({ const Value t137819 = c2_60575; ({ const Value t137820[] = {Value(function(w9111, "", 1, {}, 2))}; invoke(t137819, NM(16), SITE(83700), t137820, uint32_t(1)); }); })}), listed({Value(0.7), c2_60575}), listed({Value(1.0), ({ const Value t137821 = c2_60575; ({ const Value t137822[] = {Value(function(w9112, "", 1, {}, 2))}; invoke(t137821, NM(16), SITE(83701), t137822, uint32_t(1)); }); })})})}; invoke(t137816, NM(127), SITE(83702), t137817, uint32_t(4)); }); });
(void)({ const Value t137823 = P15_60571; ({ const Value t137824[] = {({ const Value t137825[] = {Value((num(x_60572) - (num(r4_60574) * 0.3))), add(y_60573, Value((num(r4_60574) * 0.4))), Value((num(r4_60574) * 0.28))}; call(G.ov4_741, undefined, t137825, uint32_t(3)); }), TX(92), Value(0.5)}; invoke(t137823, NM(116), SITE(83703), t137824, uint32_t(3)); }); });
return undefined;
}
// function 34429
Value w9112(const Call& c) { (void)c;     Value v_60577 = c[0]; 
return Value(Jmin(255.0, num(add(v_60577, Value(60.0)))));
}
// rod2 34441
Value w9115(const Call& c) { (void)c;     Value P15_60582 = c[0]; Value x_60583 = c[1]; Value y_60584 = c[2]; Value u_60585 = c[3]; Value v_60586 = c[4]; Value w_60587 = c[5]; 
(void)({ const Value t137835 = P15_60582; ({ const Value t137836[] = {glue({TX(89), x_60583, TX(1), y_60584, TX(69), u_60585, TX(1), v_60586}), add(w_60587, Value(0.5)), TX(70), Value(0.5)}; invoke(t137835, NM(128), SITE(83711), t137836, uint32_t(4)); }); });
(void)({ const Value t137837 = P15_60582; ({ const Value t137838[] = {glue({TX(89), x_60583, TX(1), y_60584, TX(69), u_60585, TX(1), v_60586}), w_60587, listed({Value(138.0), Value(146.0), Value(151.0)}), Value(1.0)}; invoke(t137837, NM(128), SITE(83712), t137838, uint32_t(4)); }); });
(void)({ const Value t137839 = P15_60582; ({ const Value t137840[] = {glue({TX(89), x_60583, TX(1), add(y_60584, Value((num(w_60587) * 0.22))), TX(69), u_60585, TX(1), add(v_60586, Value((num(w_60587) * 0.22)))}), Value((num(w_60587) * 0.35)), listed({Value(232.0), Value(236.0), Value(238.0)}), Value(0.9)}; invoke(t137839, NM(128), SITE(83713), t137840, uint32_t(4)); }); });
return undefined;
}
// box6 35128
Value w9150(const Call& c) { Globals& G = *now_; (void)c;     Value x02_60839 = c[0]; Value y02_60840 = c[1]; Value x12_60841 = c[2]; Value y12_60842 = c[3]; Value t139068 = c[4]; if (t139068.undef()) t139068 = Value(2.0); Value r4_60843 = t139068; 
return glue({TX(89), ({ const Value t139069[] = {add(x02_60839, r4_60843)}; call(G.N3_922, undefined, t139069, uint32_t(1)); }), TX(1), ({ const Value t139070[] = {y02_60840}; call(G.N3_922, undefined, t139070, uint32_t(1)); }), TX(69), ({ const Value t139071[] = {Value((num(x12_60841) - num(r4_60843)))}; call(G.N3_922, undefined, t139071, uint32_t(1)); }), TX(1), ({ const Value t139072[] = {y02_60840}; call(G.N3_922, undefined, t139072, uint32_t(1)); }), TX(90), ({ const Value t139073[] = {x12_60841}; call(G.N3_922, undefined, t139073, uint32_t(1)); }), TX(1), ({ const Value t139074[] = {y02_60840}; call(G.N3_922, undefined, t139074, uint32_t(1)); }), TX(67), ({ const Value t139075[] = {x12_60841}; call(G.N3_922, undefined, t139075, uint32_t(1)); }), TX(1), ({ const Value t139076[] = {add(y02_60840, r4_60843)}; call(G.N3_922, undefined, t139076, uint32_t(1)); }), TX(69), ({ const Value t139077[] = {x12_60841}; call(G.N3_922, undefined, t139077, uint32_t(1)); }), TX(1), ({ const Value t139078[] = {Value((num(y12_60842) - num(r4_60843)))}; call(G.N3_922, undefined, t139078, uint32_t(1)); }), TX(90), ({ const Value t139079[] = {x12_60841}; call(G.N3_922, undefined, t139079, uint32_t(1)); }), TX(1), ({ const Value t139080[] = {y12_60842}; call(G.N3_922, undefined, t139080, uint32_t(1)); }), TX(67), ({ const Value t139081[] = {Value((num(x12_60841) - num(r4_60843)))}; call(G.N3_922, undefined, t139081, uint32_t(1)); }), TX(1), ({ const Value t139082[] = {y12_60842}; call(G.N3_922, undefined, t139082, uint32_t(1)); }), TX(69), ({ const Value t139083[] = {add(x02_60839, r4_60843)}; call(G.N3_922, undefined, t139083, uint32_t(1)); }), TX(1), ({ const Value t139084[] = {y12_60842}; call(G.N3_922, undefined, t139084, uint32_t(1)); }), TX(90), ({ const Value t139085[] = {x02_60839}; call(G.N3_922, undefined, t139085, uint32_t(1)); }), TX(1), ({ const Value t139086[] = {y12_60842}; call(G.N3_922, undefined, t139086, uint32_t(1)); }), TX(67), ({ const Value t139087[] = {x02_60839}; call(G.N3_922, undefined, t139087, uint32_t(1)); }), TX(1), ({ const Value t139088[] = {Value((num(y12_60842) - num(r4_60843)))}; call(G.N3_922, undefined, t139088, uint32_t(1)); }), TX(69), ({ const Value t139089[] = {x02_60839}; call(G.N3_922, undefined, t139089, uint32_t(1)); }), TX(1), ({ const Value t139090[] = {add(y02_60840, r4_60843)}; call(G.N3_922, undefined, t139090, uint32_t(1)); }), TX(90), ({ const Value t139091[] = {x02_60839}; call(G.N3_922, undefined, t139091, uint32_t(1)); }), TX(1), ({ const Value t139092[] = {y02_60840}; call(G.N3_922, undefined, t139092, uint32_t(1)); }), TX(67), ({ const Value t139093[] = {add(x02_60839, r4_60843)}; call(G.N3_922, undefined, t139093, uint32_t(1)); }), TX(1), ({ const Value t139094[] = {y02_60840}; call(G.N3_922, undefined, t139094, uint32_t(1)); }), TX(91)});
}
// draw 35409
Value w9188(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61043 = c[0]; Value L5_61044 = c[1]; Value X_61045 = c[2]; 
const Value t139540 = listOf(({ const Value t139539[] = {P15_61043, L5_61044, X_61045, made(SHAPE(1479), {Value(0.9), Value(0.87), Value(6.0), Value(5.0), Value(5.0)})}; call(G.gap_926, undefined, t139539, uint32_t(4)); })); Value x_61046 = element(t139540, 0.0); Value y_61047 = element(t139540, 1.0);
(void)({ const Value t139541[] = {P15_61043, ({ const Value t139542[] = {Value((num(x_61046) * 0.72)), Value(0.0), Value((num(x_61046) * 0.4)), Value((num(y_61047) - 2.0))}; call(G.between_937, undefined, t139542, uint32_t(4)); }), Value(0.0), y_61047, Value(0.1)}; call(G.raise_929, undefined, t139541, uint32_t(5)); });
(void)({ const Value t139543[] = {P15_61043, ({ const Value t139544[] = {Value((num(x_61046) * 0.72)), Value(0.0), Value((num(x_61046) * 0.4)), Value((num(y_61047) - 2.0))}; call(G.two3_935, undefined, t139544, uint32_t(4)); }), Value(0.42)}; call(G.fold_928, undefined, t139543, uint32_t(3)); });
(void)({ const Value t139545 = P15_61043; ({ const Value t139546[] = {({ const Value t139547[] = {Value(((-num(x_61046)) * 0.74)), Value(1.0), Value((num(x_61046) * 0.74)), Value(4.4), Value(1.0)}; call(G.box6_932, undefined, t139547, uint32_t(5)); }), TX(70), Value(0.92)}; invoke(t139545, NM(116), SITE(84235), t139546, uint32_t(3)); }); });
return undefined;
}
// opener 36111
Value w9287(const Call& c) { (void)c;     Value D11_61510 = c[0]; Value b_61511 = c[1]; Value h4_61512 = c[2]; Value t140699 = c[3]; if (t140699.undef()) t140699 = TX(152); Value col_61513 = t140699; Value t140700 = c[4]; if (t140700.undef()) t140700 = Value(9.0); Value w_61514 = t140700; 
(void)({ const Value t140701 = D11_61510; ({ const Value t140702[] = {({ const Value t140703 = D11_61510; ({ const Value t140704[] = {b_61511, h4_61512, add(b_61511, w_61514), add(h4_61512, Value(5.0)), Value(1.6)}; invoke(t140703, NM(488), SITE(84707), t140704, uint32_t(5)); }); }), TX(70)}; invoke(t140701, NM(116), SITE(84708), t140702, uint32_t(2)); }); });
(void)({ const Value t140705 = D11_61510; ({ const Value t140706[] = {({ const Value t140707 = D11_61510; ({ const Value t140708[] = {add(b_61511, Value(1.2)), add(h4_61512, Value(1.0)), Value((num(add(b_61511, w_61514)) - 1.0)), add(h4_61512, Value(3.2)), Value(0.9)}; invoke(t140707, NM(488), SITE(84709), t140708, uint32_t(5)); }); }), col_61513, Value(1.0), Value(1.2)}; invoke(t140705, NM(116), SITE(84710), t140706, uint32_t(4)); }); });
(void)({ const Value t140709 = D11_61510; ({ const Value t140710[] = {listed({listed({add(b_61511, Value(1.6)), add(h4_61512, Value(1.3))}), listed({Value((num(add(b_61511, w_61514)) - 1.4)), add(h4_61512, Value(1.3))})}), Value(0.3), TX(92), Value(0.4), Value(1.2)}; invoke(t140709, NM(117), SITE(84711), t140710, uint32_t(5)); }); });
return undefined;
}
// function 38974
Value w9457(const Call& c) { (void)c;     Value p_62147 = c[0]; Value q2_62148 = c[1]; 
return Value(({ Value t142847 = get(p_62147, NM(532), SITE(85945)); (num(t142847) - num(get(q2_62148, NM(532), SITE(85946)))); }));
}
// longRoof 39367
Value w9483(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62245 = c[0]; Value P15_62246 = c[1]; Value a2_62247 = c[2]; Value w_62248 = c[3]; Value eave_62249 = c[4]; Value top3_62250 = c[5]; Value hip_62251 = c[6]; Value col_62252 = c[7]; Value lines7_62253 = c[8]; 
(void)({ const Value t143019 = P15_62246; ({ const Value t143020[] = {listed({listed({Value((num(a2_62247) - 0.6)), eave_62249}), listed({add(a2_62247, hip_62251), top3_62250}), listed({Value((num(add(a2_62247, w_62248)) - num(hip_62251))), top3_62250}), listed({add(add(a2_62247, w_62248), Value(0.6)), eave_62249})}), col_62252}; invoke(t143019, NM(487), SITE(86098), t143020, uint32_t(2)); }); });
if (truthy(lines7_62253)) {
{
Value l_62254 = Value(array());
{ double e_62255 = 1.0;
for (; less(Value(e_62255), lines7_62253, 0); (e_62255 = (e_62255 + 1.0))) {
{
double u_62256 = (e_62255 / num(lines7_62253));
(void)({ const Value t143022 = l_62254; ({ const Value t143023[] = {listed({listed({Value(({ double t143024 = (num(a2_62247) - 0.6); (t143024 + (num(add(hip_62251, Value(0.6))) * u_62256)); })), ({ const Value t143025[] = {eave_62249, top3_62250, Value(u_62256)}; call(G.mix3_265, undefined, t143025, uint32_t(3)); })}), listed({Value(({ Value t143026 = add(add(a2_62247, w_62248), Value(0.6)); (num(t143026) - (num(add(hip_62251, Value(0.6))) * u_62256)); })), ({ const Value t143027[] = {eave_62249, top3_62250, Value(u_62256)}; call(G.mix3_265, undefined, t143027, uint32_t(3)); })})})}; invoke(t143022, NM(2), SITE(86099), t143023, uint32_t(1)); }); });
}
} }
(void)({ const Value t143028 = P15_62246; ({ const Value t143029[] = {l_62254, ({ const Value t143030 = K2_62245; ({ const Value t143031[] = {({ const Value t143032 = K2_62245; ({ const Value t143033[] = {get(get(K2_62245, NM(207), SITE(86100)), NM(104), SITE(86101)), G.BLACK5_1100, Value(0.4)}; invoke(t143032, NM(480), SITE(86102), t143033, uint32_t(3)); }); }), Value(0.3)}; invoke(t143030, NM(479), SITE(86103), t143031, uint32_t(2)); }); }), Value(0.6)}; invoke(t143028, NM(210), SITE(86104), t143029, uint32_t(3)); }); });
}
}
return undefined;
}
// hex3 41686
Value w9761(const Call& c) { (void)c;     Value s2_63566 = c[0]; 
return ({ const Value t146459 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t146460[] = {Value(function(w9762, "", 1, {s2_63566}, 2))}; invoke(t146459, NM(16), SITE(88233), t146460, uint32_t(1)); }); });
}
// tollcastle 44613
Value w9942(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64954 = c[0]; Value i_64955 = c[1]; Value T6_64956 = c[2]; 
Value R6_64957 = ({ const Value t150617[] = {K2_64954}; call(G.river2_1313, undefined, t150617, uint32_t(1)); });
if (!truthy(R6_64957)) {
return undefined;
}
Value P15_64958 = ({ Value t150623 = ({ Obj* t150618 = object(2); copyInto(t150618, T6_64956); t150618->put(NM(8), ({ const Value t150619 = K2_64954; ({ const Value t150620[] = {get(R6_64957, NM(677), SITE(91076)), get(i_64955, NM(522), SITE(91077))}; invoke(t150619, NM(524), SITE(91078), t150620, uint32_t(2)); }); })); Value{t150618}; }); f419(K2_64954, t150623, made(SHAPE(273), {Value((less(({ const Value t150621 = T6_64956; ({ const Value t150622[] = {Value(1.0)}; invoke(t150621, NM(61), SITE(91079), t150622, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value w_64959 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t150624 = P15_64958; ({ const Value t150625[] = {listed({listed({Value((-34.0)), Value((-0.6))}), listed({Value((-28.0)), Value(1.8)}), listed({Value(30.0), Value(1.8)}), listed({Value(40.0), Value((-0.6))})}), listed({Value(126.0), Value(120.0), Value(106.0)})}; invoke(t150624, NM(487), SITE(91080), t150625, uint32_t(2)); }); });
(void)({ const Value t150626 = P15_64958; ({ const Value t150627[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), w_64959}; invoke(t150626, NM(487), SITE(91081), t150627, uint32_t(2)); }); });
(void)({ const Value t150628 = P15_64958; ({ const Value t150629[] = {listed({listed({Value((-24.0)), Value(11.8)}), listed({Value((-21.0)), Value(16.4)}), listed({Value(18.0), Value(16.4)}), listed({Value(28.0), Value(10.0)}), listed({Value(27.0), Value(8.8)}), listed({Value(20.0), Value(11.8)})}), ({ const Value t150630 = P15_64958; ({ const Value t150631[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t150630, NM(491), SITE(91082), t150631, uint32_t(1)); }); })}; invoke(t150628, NM(487), SITE(91083), t150629, uint32_t(2)); }); });
for (Walk t150632(listed({Value((-23.0)), Value((-11.0)), Value(1.0), Value(12.0)})); t150632.next();) { Value a2_64960 = t150632.now();
{
(void)({ const Value t150633 = P15_64958; ({ const Value t150634[] = {a2_64960, Value(11.0), Value(3.4), Value(5.0), w_64959}; invoke(t150633, NM(488), SITE(91084), t150634, uint32_t(5)); }); });
(void)({ const Value t150635 = P15_64958; ({ const Value t150636[] = {listed({listed({Value((num(a2_64960) - 0.4)), Value(16.0)}), listed({add(a2_64960, Value(1.7)), Value(20.4)}), listed({add(a2_64960, Value(3.8)), Value(16.0)})}), ({ const Value t150637 = P15_64958; ({ const Value t150638[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t150637, NM(491), SITE(91085), t150638, uint32_t(1)); }); })}; invoke(t150635, NM(487), SITE(91086), t150636, uint32_t(2)); }); });
}
}
(void)({ const Value t150639 = P15_64958; ({ const Value t150640[] = {Value((-6.0)), Value(12.0), Value(9.0), Value(17.0), w_64959}; invoke(t150639, NM(488), SITE(91087), t150640, uint32_t(5)); }); });
(void)({ const Value t150641 = P15_64958; ({ const Value t150642[] = {listed({listed({Value((-7.0)), Value(29.0)}), listed({Value((-1.5)), Value(35.0)}), listed({Value(4.0), Value(29.0)})}), ({ const Value t150643 = P15_64958; ({ const Value t150644[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t150643, NM(491), SITE(91088), t150644, uint32_t(1)); }); })}; invoke(t150641, NM(487), SITE(91089), t150642, uint32_t(2)); }); });
(void)({ const Value t150645 = P15_64958; ({ const Value t150646[] = {Value((-20.0)), Value(5.0), Value(9.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.6), get(i_64955, NM(516), SITE(91090)), made(SHAPE(511), {Value(1.0), Value(0.7)})}; invoke(t150645, NM(495), SITE(91091), t150646, uint32_t(10)); }); });
(void)({ const Value t150647 = P15_64958; ({ const Value t150648[] = {Value((-4.0)), Value(16.0), Value(2.0), Value(3.0), Value(3.6), Value(4.0), Value(1.1), Value(1.6), add(get(i_64955, NM(516), SITE(91092)), Value(1.0))}; invoke(t150647, NM(495), SITE(91093), t150648, uint32_t(9)); }); });
(void)({ const Value t150649 = P15_64958; ({ const Value t150650[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), Value(0.4), Value(0.1)}; invoke(t150649, NM(493), SITE(91094), t150650, uint32_t(3)); }); });
(void)({ const Value t150651 = P15_64958; ({ const Value t150652[] = {listed({listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(29.0)}), listed({Value(3.0), Value(29.0)}), listed({Value(3.0), Value(12.0)})}), Value(0.45), Value(0.1)}; invoke(t150651, NM(493), SITE(91095), t150652, uint32_t(3)); }); });
(void)({ const Value t150653 = P15_64958; ({ const Value t150654[] = {listed({listed({listed({Value(25.0), Value(9.0)}), listed({Value(25.0), Value(16.0)})})}), get(P15_64958, NM(190), SITE(91096)), Value(0.8)}; invoke(t150653, NM(210), SITE(91097), t150654, uint32_t(3)); }); });
(void)({ const Value t150655[] = {K2_64954, P15_64958, Value((-34.0)), Value(38.0), Value(4.0)}; call(G.mirror3_1042, undefined, t150655, uint32_t(5)); });
return undefined;
}
// mat5 45284
Value f10006(Value q2_65409, Value a2_65410, Value css12_65404, Value mixc18_65405, Value K2_65402, Value z_65403, Value L5_65406, double dark5_65407) { if (missing(a2_65410)) a2_65410 = Value(1.0); 
return ({ const Value t151831[] = {({ const Value t151832[] = {({ const Value t151833 = K2_65402; ({ const Value t151834[] = {z_65403, ({ const Value t151835 = L5_65406; ({ const Value t151836[] = {q2_65409}; invoke(t151835, NM(193), SITE(91796), t151836, uint32_t(1)); }); })}; invoke(t151833, NM(372), SITE(91797), t151834, uint32_t(2)); }); }), get(L5_65406, NM(104), SITE(91798)), Value(dark5_65407)}; call(mixc18_65405, undefined, t151832, uint32_t(3)); }), a2_65410}; call(css12_65404, undefined, t151831, uint32_t(2)); });
}
Value w10006(const Call& c) { (void)c; const Value css12_65404 = c.fn->held_()[0]; const Value mixc18_65405 = c.fn->held_()[1]; const Value K2_65402 = c.fn->held_()[2]; const Value z_65403 = c.fn->held_()[3]; const Value L5_65406 = c.fn->held_()[4]; const double dark5_65407 = num(c.fn->held_()[5]); return Value(f10006(c[0], c[1], css12_65404, mixc18_65405, K2_65402, z_65403, L5_65406, dark5_65407)); }
// function 45285
Value w10007(const Call& c) { (void)c;   const Value K2_65402 = c.fn->held_()[0]; const Value mat5_65408 = c.fn->held_()[1]; const Value css12_65404 = c.fn->held_()[2]; const Value mixc18_65405 = c.fn->held_()[3]; const Value z_65403 = c.fn->held_()[4]; const Value L5_65406 = c.fn->held_()[5]; const double dark5_65407 = num(c.fn->held_()[6]);  Value q2_65411 = c[0]; 
return (less(get(K2_65402, NM(559), SITE(91802)), Value(0.3), 1) ? f10006(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_65404, mixc18_65405, K2_65402, z_65403, L5_65406, dark5_65407) : ({ const Value t151837[] = {({ const Value t151838[] = {({ const Value t151839 = K2_65402; ({ const Value t151840[] = {z_65403, ({ const Value t151841 = L5_65406; ({ const Value t151842[] = {q2_65411}; invoke(t151841, NM(624), SITE(91799), t151842, uint32_t(1)); }); })}; invoke(t151839, NM(372), SITE(91800), t151840, uint32_t(2)); }); }), get(L5_65406, NM(104), SITE(91801)), Value(dark5_65407)}; call(mixc18_65405, undefined, t151838, uint32_t(3)); })}; call(css12_65404, undefined, t151837, uint32_t(1)); }));
}
// LEAFY 45831
Value w10053(const Call& c) { (void)c;     Value r4_65602 = c[0]; 
return (less(r4_65602, Value(0.55), 0) ? listed({TX(225), Value(8.0), Value(16.0)}) : (less(r4_65602, Value(0.72), 0) ? listed({TX(11728), Value(8.0), Value(15.0)}) : (less(r4_65602, Value(0.84), 0) ? listed({TX(1982), Value(14.0), Value(22.0)}) : listed({TX(24), Value(1.5), Value(4.0)}))));
}
// species 47177
Value w10160(const Call& c) { (void)c;     Value r4_66155 = c[0]; 
return (less(r4_66155, Value(0.62), 0) ? listed({TX(225), Value(9.0), Value(16.0)}) : (less(r4_66155, Value(0.78), 0) ? listed({TX(1982), Value(16.0), Value(25.0)}) : listed({TX(24), Value(1.5), Value(4.0)})));
}
// plateauAt 48623
Value w10206(const Call& c) { Globals& G = *now_; (void)c;     Value w_66253 = c[0]; Value X_66254 = c[1]; Value side8_66255 = c[2]; 
return Value((truthy(({ const bool t153767 = (less(side8_66255, Value(0.0), 0) || !equal(get(get(w_66253, NM(104), SITE(93036)), NM(80), SITE(93037)), TX(48))); t153767 ? Value(t153767) : get(w_66253, NM(457), SITE(93038)); })) ? 0.0 : ({ Value t153766 = ({ const Value t153762[] = {({ const Value t153763[] = {w_66253, X_66254}; call(G.rimmed_1486, undefined, t153763, uint32_t(2)); }), Value(0.0), Value(0.1)}; call(G.ease_267, undefined, t153762, uint32_t(3)); }); (num(t153766) * num(({ const Value t153764[] = {({ const Value t153765[] = {get(w_66253, NM(516), SITE(93035)), Value(1730.0), Value((num(X_66254) / 3400.0))}; call(G.noise_269, undefined, t153765, uint32_t(3)); }), Value((-0.1)), Value(0.06)}; call(G.ease_267, undefined, t153764, uint32_t(3)); }))); })));
}
// function 48909
Value w10241(const Call& c) { Globals& G = *now_; (void)c;   const Value i_66419 = c.fn->held_()[0]; const Value X_66412 = c.fn->held_()[1]; const Value R6_66415 = c.fn->held_()[2];  Value d_66420 = c[0]; 
return Value(({ double t154081 = std::fabs(((({ Value t154080 = get(i_66419, NM(103), SITE(93270)); (num(t154080) - num(get(G.STOP_1423, NM(123), SITE(93271)))); }) - num(d_66420)) - num(X_66412))); less(Value(t154081), add(R6_66415, Value(8.0)), 0); }));
}
// at19 49139
Value f10277(double a2_66579, double b_66580, Value O2_66568, double n3_66577) { Globals& G = *now_; 
Value h4_66581 = element(O2_66568, ((((a2_66579 * 2.0) * G.COLS_1526) + n3_66577) + b_66580));
return (less(h4_66581, Value(G.WET_1528), 1) ? Value((-1.0)) : h4_66581);
}
// band7 49740
Value f10334(Value a2_66892, Value b_66893, Value d0_66894, Value d1_66895, Value u0_66896, Value u1_66897, Value X0_66860, Value Xe_66861, Value c2_66849, Value zb_66842, Value edge8_66856, Value PX_66854, Value PY_66855, Value high4_66857, Value dX_66858, Value O2_66859) { if (missing(u0_66896)) u0_66896 = Value(0.0); if (missing(u1_66897)) u1_66897 = Value(0.0); 
(void)(a2_66892 = Value(Jmax(num(a2_66892), num(X0_66860))));
(void)(b_66893 = Value(Jmin(num(b_66893), num(Xe_66861))));
if ((({ Value t155020 = b_66893; (num(t155020) - num(a2_66892)); }) < 0.05)) {
return undefined;
}
(void)({ Value t155021 = a2_66892; f10332(t155021, b_66893, d0_66894, u0_66896, false, zb_66842, edge8_66856, c2_66849, PX_66854, PY_66855, high4_66857, dX_66858, X0_66860, O2_66859); });
(void)({ Value t155022 = b_66893; f10332(t155022, a2_66892, d1_66895, u1_66897, true, zb_66842, edge8_66856, c2_66849, PX_66854, PY_66855, high4_66857, dX_66858, X0_66860, O2_66859); });
(void)({ const Value t155023 = c2_66849; invoke(t155023, NM(277), SITE(93867), nullptr, uint32_t(0)); });
return undefined;
}
Value w10334(const Call& c) { (void)c; const Value X0_66860 = c.fn->held_()[0]; const Value Xe_66861 = c.fn->held_()[1]; const Value c2_66849 = c.fn->held_()[2]; const Value zb_66842 = c.fn->held_()[3]; const Value edge8_66856 = c.fn->held_()[4]; const Value PX_66854 = c.fn->held_()[5]; const Value PY_66855 = c.fn->held_()[6]; const Value high4_66857 = c.fn->held_()[7]; const Value dX_66858 = c.fn->held_()[8]; const Value O2_66859 = c.fn->held_()[9]; return Value(f10334(c[0], c[1], c[2], c[3], c[4], c[5], X0_66860, Xe_66861, c2_66849, zb_66842, edge8_66856, PX_66854, PY_66855, high4_66857, dX_66858, O2_66859)); }
// function 49772
Value w10337(const Call& c) { Globals& G = *now_; (void)c;   const Value KB_66863 = c.fn->held_()[0];  Value X_66913 = c[0]; 
return ({ Value t155029 = ({ const Value t155028[] = {X_66913}; call(KB_66863, undefined, t155028, uint32_t(1)); }); add(t155029, Value(G.EDGE3_1566)); });
}
// parts5 49791
Value f10339(Value p_66925, double d0_66926, double d1_66927, Value fn_66928) { 
if (!truthy(get(p_66925, NM(1933), SITE(93872)))) {
(void)({ const Value t155040[] = {get(p_66925, NM(60), SITE(93873)), get(p_66925, NM(129), SITE(93874)), Value(d0_66926), Value(d1_66927)}; call(fn_66928, undefined, t155040, uint32_t(4)); });
} else {
{
(void)({ const Value t155041[] = {get(p_66925, NM(60), SITE(93875)), Value((num(get(p_66925, NM(1933), SITE(93876))) - 0.7)), Value(d0_66926), Value(d1_66927)}; call(fn_66928, undefined, t155041, uint32_t(4)); });
(void)({ const Value t155042[] = {add(get(p_66925, NM(1933), SITE(93877)), Value(0.7)), get(p_66925, NM(129), SITE(93878)), Value(d0_66926), Value(d1_66927)}; call(fn_66928, undefined, t155042, uint32_t(4)); });
}
}
return undefined;
}
// function 50004
Value w10363(const Call& c) { (void)c;   const Value c2_67071 = c.fn->held_()[0];  const Value t155242 = listOf(c[0]); Value x_67073 = element(t155242, 0.0); Value y_67074 = element(t155242, 1.0); Value i_67075 = c[1]; 
return (truthy(i_67075) ? ({ const Value t155243 = c2_67071; ({ const Value t155244[] = {x_67073, y_67074}; invoke(t155243, NM(276), SITE(94075), t155244, uint32_t(2)); }); }) : ({ const Value t155245 = c2_67071; ({ const Value t155246[] = {x_67073, y_67074}; invoke(t155245, NM(326), SITE(94076), t155246, uint32_t(2)); }); }));
}
// straw2 50222
Value w10372(const Call& c) { Globals& G = *now_; (void)c;     Value id_67105 = c[0]; Value c2_67106 = c[1]; Value doy_67107 = c[2]; Value up6_67108 = c[3]; 
if ((!truthy(element(G.LANDS_1593, id_67105)) || less(up6_67108, Value(900.0), 0))) {
return c2_67106;
}
double D11_67109 = (100.0 + ((num(up6_67108) - 900.0) * 0.046)); double k_67110 = ({ Value t155294 = ({ const Value t155290[] = {up6_67108, Value(900.0), Value(1350.0)}; call(G.ease_267, undefined, t155290, uint32_t(3)); }); (num(t155294) * ({ double t155293 = (1.0 - num(({ const Value t155291[] = {doy_67107, Value((D11_67109 - 14.0)), Value((D11_67109 + 12.0))}; call(G.ease_267, undefined, t155291, uint32_t(3)); }))); Jmax(t155293, num(({ const Value t155292[] = {doy_67107, Value((292.0 - ((num(up6_67108) - 900.0) * 0.014))), Value(326.0)}; call(G.ease_267, undefined, t155292, uint32_t(3)); }))); })); });
if ((k_67110 <= 0.0)) {
return c2_67106;
}
double u_67111 = ((0.86 * k_67110) * num(({ const Value t155295[] = {Value(({ Value t155297 = element(c2_67106, 1.0); (num(t155297) - ({ Value t155296 = element(c2_67106, 0.0); Jmax(num(t155296), num(element(c2_67106, 2.0))); })); })), Value(1.0), Value(9.0)}; call(G.ease_267, undefined, t155295, uint32_t(3)); }))); double l_67112 = (num(({ Value t155299 = ({ Value t155298 = element(c2_67106, 0.0); add(t155298, element(c2_67106, 1.0)); }); add(t155299, element(c2_67106, 2.0)); })) / 280.0);
return ((u_67111 > 0.0) ? listed({({ const Value t155300[] = {element(c2_67106, 0.0), Value((152.0 * l_67112)), Value(u_67111)}; call(G.mix3_265, undefined, t155300, uint32_t(3)); }), ({ const Value t155301[] = {element(c2_67106, 1.0), Value((128.0 * l_67112)), Value(u_67111)}; call(G.mix3_265, undefined, t155301, uint32_t(3)); }), ({ const Value t155302[] = {element(c2_67106, 2.0), Value((82.0 * l_67112)), Value(u_67111)}; call(G.mix3_265, undefined, t155302, uint32_t(3)); })}) : c2_67106);
}
// drive 51856
Value w10481(const Call& c) { Globals& G = *now_; (void)c;     Value o_67432 = c[0]; 
return Value(({ double t155990 = ({ double t155988 = ({ double t155986 = (num(get(o_67432, NM(851), SITE(94606))) / 5.0); Jmax(t155986, G.CRAWL_1726); }); Jmin(t155988, ({ Value t155987 = get(o_67432, NM(851), SITE(94607)); (num(t155987) / Jmax(0.8, num(get(o_67432, NM(296), SITE(94608))))); })); }); (t155990 * (1.0 - Jpow(({ Value t155989 = get(o_67432, NM(296), SITE(94609)); (num(t155989) / num(get(o_67432, NM(13), SITE(94610)))); }), 3.0))); }));
}
// step 51921
Value w10492(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67449 = c[0]; Value s2_67450 = c[1]; Value v_67451 = c[2]; Value here3_67452 = c[3]; Value st6_67453 = c[4]; 
Value T6_67454 = get(self, NM(807), SITE(94682)); Value Q6_67455 = get(T6_67454, NM(807), SITE(94683)); bool off3_67456 = !!truthy(get(st6_67453, NM(442), SITE(94684)));
(void)({ const Value t156040 = self; const Value t156042 = get(t156040, NM(808), SITE(94685)); const Value t156043 = add(t156042, Value(({ double t156045 = ({ double t156044 = ((equal(get(self, NM(2996), SITE(94687)), null) || less(dt_67449, Value(0.0), 2)) ? 0.0 : ((num(v_67451) - num(get(self, NM(2996), SITE(94686)))) / num(dt_67449))); (t156044 - num(get(self, NM(808), SITE(94688)))); }); (t156045 * Jmin(1.0, (num(dt_67449) * 3.0))); }))); set(t156040, NM(808), t156043, SITE(94689)); t156043; });
(void)({ const Value t156046 = v_67451; set(self, NM(2996), t156046, SITE(94690)); t156046; });
if (!truthy(get(T6_67454, NM(1141), SITE(94691)))) {
return undefined;
}
bool drives_67457 = (less(v_67451, Value(12.0), 1) && !off3_67456); bool open11_67458 = equal(get(here3_67452, NM(708), SITE(94692)), Value(0.0));
for (Walk t156047(listed({TX(761), TX(763), TX(762), TX(765)})); t156047.next();) { Value k_67459 = t156047.now();
{
Value q2_67460 = element(Q6_67455, k_67459);
if (!truthy(q2_67460)) {
continue;
}
(void)({ const Value t156049 = get(self, NM(2989), SITE(94693)); const Value t156050 = k_67459; Value t156048 = element(t156049, t156050); if (t156048.none()) { t156048 = ({ const Value t156051 = self; ({ const Value t156052[] = {made(SHAPE(1628), {get(q2_67460, NM(529), SITE(94694)), Value(0.0)})}; invoke(t156051, NM(859), SITE(94695), t156052, uint32_t(1)); }); }); put(t156049, t156050, t156048); } t156048; });
if (truthy(({ const bool t156054 = (drives_67457 && (!equal(k_67459, TX(761)) || open11_67458)); !t156054 ? Value(t156054) : ({ const bool t156053 = !equal(k_67459, TX(763)); t156053 ? Value(t156053) : get(T6_67454, NM(346), SITE(94696)); }); }))) {
(void)({ const Value t156055 = get(self, NM(2989), SITE(94697)); const Value t156056 = k_67459; const Value t156057 = element(t156055, t156056); const double t156058 = (num(t156057) - num(dt_67449)); put(t156055, t156056, Value(t156058)); t156058; });
}
}
}
if ((drives_67457 && (({ const double t156060 = (num(({ const Value t156059 = get(self, NM(256), SITE(94698)); !t156059.none() ? t156059 : Value(0.0); })) - num(dt_67449)); set(self, NM(256), Value(t156060), SITE(94699)); t156060; }) < 0.0))) {
{
(void)({ const double t156061 = 2.0; set(self, NM(256), Value(t156061), SITE(94700)); t156061; });
bool calm2_67461 = ((!truthy(get(self, NM(2993), SITE(94701))) && !truthy(get(self, NM(2217), SITE(94702)))) && !truthy(get(self, NM(654), SITE(94703))));
for (Walk t156062(listed({TX(765), TX(763), TX(761), TX(762)})); t156062.next();) { Value k_67462 = t156062.now();
if (truthy(({ const Value t156067 = ({ const Value t156064 = ({ const Value t156063 = element(Q6_67455, k_67462); !truthy(t156063) ? t156063 : Value(less(element(get(self, NM(2989), SITE(94704)), k_67462), Value(0.0), 0)); }); !truthy(t156064) ? t156064 : Value((equal(k_67462, TX(765)) ? calm2_67461 : !truthy(get(self, NM(2993), SITE(94705))))); }); !truthy(t156067) ? t156067 : ({ const Value t156065 = self; ({ const Value t156066[] = {s2_67450, v_67451, here3_67452, k_67462}; invoke(t156065, NM(2261), SITE(94706), t156066, uint32_t(4)); }); }); }))) {
{
if (truthy((equal(k_67462, TX(765)) ? ({ const Value t156068 = self; ({ const Value t156069[] = {s2_67450, v_67451, here3_67452, st6_67453}; invoke(t156068, NM(2997), SITE(94707), t156069, uint32_t(4)); }); }) : ({ const Value t156070 = self; ({ const Value t156071[] = {k_67462, s2_67450, v_67451, here3_67452, st6_67453}; invoke(t156070, NM(2539), SITE(94708), t156071, uint32_t(5)); }); })))) {
(void)({ Value t156075 = get(self, NM(2989), SITE(94710)); ({ const Value t156074 = ({ const Value t156072 = self; ({ const Value t156073[] = {element(Q6_67455, k_67462)}; invoke(t156072, NM(859), SITE(94709), t156073, uint32_t(1)); }); }); put(t156075, k_67462, t156074); t156074; }); });
}
break;
}
}
}
}
}
(void)({ const Value t156076 = self; ({ const Value t156077[] = {dt_67449, s2_67450, v_67451, here3_67452, Value(off3_67456)}; invoke(t156076, NM(432), SITE(94711), t156077, uint32_t(5)); }); });
if (truthy(get(self, NM(2993), SITE(94712)))) {
(void)({ const Value t156078 = self; ({ const Value t156079[] = {dt_67449, s2_67450, v_67451}; invoke(t156078, NM(563), SITE(94713), t156079, uint32_t(3)); }); });
}
(void)({ const bool t156083 = (!truthy(get(T6_67454, NM(346), SITE(94714))) && less(({ Value t156081; t156081 = ({ const Value t156082 = get(self, NM(2993), SITE(94715)); if (t156082.none()) goto L156080; get(t156082, NM(370), SITE(94716)); }); L156080: t156081; }), Value(0.0), 0)); set(self, NM(2595), Value(t156083), SITE(94717)); t156083; });
if (truthy(get(self, NM(2217), SITE(94718)))) {
(void)({ const Value t156084 = self; ({ const Value t156085[] = {s2_67450, st6_67453}; invoke(t156084, NM(101), SITE(94719), t156085, uint32_t(2)); }); });
}
(void)({ const Value t156089 = ({ const bool t156088 = !truthy(get(T6_67454, NM(346), SITE(94720))); !t156088 ? Value(t156088) : ({ const Value t156086 = get(T6_67454, NM(117), SITE(94721)); ({ const Value t156087[] = {Value(function(w10493, "", 1, {s2_67450}, 2))}; invoke(t156086, NM(73), SITE(94722), t156087, uint32_t(1)); }); }); }); set(self, NM(2995), t156089, SITE(94723)); t156089; });
return undefined;
}
// badge 52109
Value w10507(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67560 = c[0]; 
(void)({ const Value t156367 = global(NM(50), SITE(95001)); ({ const Value t156368[] = {o_67560, ({ const Value t156369[] = {get(get(self, NM(807), SITE(95002)), NM(807), SITE(95003)), ({ const Value t156370[] = {get(get(self, NM(807), SITE(95004)), NM(4), SITE(95005)), get(o_67560, NM(103), SITE(95006))}; call(G.policeAt_1441, undefined, t156370, uint32_t(2)); })}; call(G.cop_1733, undefined, t156369, uint32_t(2)); })}; invoke(t156367, NM(55), SITE(95007), t156368, uint32_t(2)); }); });
return undefined;
}
// function 52693
Value w10587(const Call& c) { (void)c;     Value i_67874 = c[0]; 
return Value(((equal(get(i_67874, NM(83), SITE(95810)), TX(54)) || equal(get(i_67874, NM(83), SITE(95811)), TX(55))) || equal(get(i_67874, NM(83), SITE(95812)), TX(369))));
}
// others 53350
Value w10644(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68165 = c[0]; Value W9_68166 = c[1]; Value but_68167 = c[2]; 
Value T6_68168 = get(self, NM(807), SITE(96561)); Value out10_68169 = Value(array());
for (Walk t157869(get(T6_68168, NM(117), SITE(96562))); t157869.next();) { Value q2_68170 = t157869.now();
{
if ((equal(q2_68170, o_68165) || equal(q2_68170, but_68167))) {
continue;
}
double d_68171 = ({ Value t157870 = get(q2_68170, NM(103), SITE(96563)); (num(t157870) - num(get(o_68165, NM(103), SITE(96564)))); });
if ((std::fabs(d_68171) > (40.0 + (num(({ Value t157871 = get(q2_68170, NM(296), SITE(96565)); add(t157871, get(o_68165, NM(296), SITE(96566))); })) * num(W9_68166))))) {
continue;
}
Value m3_68172 = ({ const Value t157872 = self; ({ const Value t157873[] = {o_68165, q2_68170, W9_68166}; invoke(t157872, NM(457), SITE(96567), t157873, uint32_t(3)); }); });
if (!truthy(m3_68172)) {
continue;
}
if (((({ Value t157874 = get(q2_68170, NM(370), SITE(96568)); equal(t157874, get(o_68165, NM(370), SITE(96569))); }) && !truthy(get(q2_68170, NM(757), SITE(96570)))) && less(element(m3_68172, 0.0), Value(0.0), 1))) {
{
double u_68176 = std::fabs(({ Value t157875 = get(q2_68170, NM(296), SITE(96571)); (num(t157875) - num(get(o_68165, NM(296), SITE(96572)))); }));
if (less(element(m3_68172, 0.0), Value((0.7 + (u_68176 / 9.0))), 1)) {
continue;
}
}
}
Value h4_68173 = ({ const Value t157876[] = {q2_68170}; call(G.halfOf_1802, undefined, t157876, uint32_t(1)); }); Value z0_68174 = ({ const Value t157879 = get(q2_68170, NM(224), SITE(96573)); !t157879.none() ? t157879 : ({ const Value t157877 = get(T6_68168, NM(4), SITE(96574)); ({ const Value t157878[] = {get(q2_68170, NM(103), SITE(96575)), get(q2_68170, NM(81), SITE(96576)), get(q2_68170, NM(370), SITE(96577))}; invoke(t157877, NM(522), SITE(96578), t157878, uint32_t(3)); }); }); }); Value z1_68175 = ({ const Value t157884 = get(q2_68170, NM(224), SITE(96579)); !t157884.none() ? t157884 : (truthy(({ const Value t157883 = get(q2_68170, NM(757), SITE(96585)); truthy(t157883) ? t157883 : Value(({ Value t157882 = get(q2_68170, NM(428), SITE(96586)); equal(t157882, ({ 0.0; undefined; })); })); })) ? z0_68174 : ({ const Value t157880 = get(T6_68168, NM(4), SITE(96580)); ({ const Value t157881[] = {get(q2_68170, NM(103), SITE(96581)), get(q2_68170, NM(428), SITE(96582)), get(q2_68170, NM(370), SITE(96583))}; invoke(t157880, NM(522), SITE(96584), t157881, uint32_t(3)); }); })); });
(void)({ const Value t157885 = out10_68169; ({ const Value t157886[] = {made(SHAPE(1654), {q2_68170, Value((Jmin(num(z0_68174), num(z1_68175)) - num(h4_68173))), add(Value(Jmax(num(z0_68174), num(z1_68175))), h4_68173), element(m3_68172, 0.0), element(m3_68172, 1.0)})}; invoke(t157885, NM(2), SITE(96587), t157886, uint32_t(1)); }); });
}
}
return out10_68169;
}
// test 53383
Value w10646(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68188 = c[0]; Value z0_68189 = c[1]; Value z_68190 = c[2]; Value h4_68191 = c[3]; Value list5_68192 = c[4]; Value gap3_68193 = c[5]; 
double slack_68194 = 99.0; double first4_68195 = 0.0;
Value us_68196 = ({ const Value t157909 = list5_68192; ({ const Value t157910[] = {Value(function(w10647, "", 1, {self}, 2))}; invoke(t157909, NM(208), SITE(96602), t157910, uint32_t(1)); }); }); Value back6_68197 = (({ Value t157917 = ({ Value t157915; t157915 = ({ const Value t157916 = us_68196; if (t157916.none()) goto L157914; get(t157916, NM(101), SITE(96605)); }); L157914: t157915; }); equal(t157917, ({ 0.0; undefined; })); }) ? Value(99.0) : add(({ Value t157913 = get(us_68196, NM(101), SITE(96603)); add(t157913, ({ const Value t157911 = self; ({ const Value t157912[] = {o_68188, Value((num(z_68190) - num(z0_68189)))}; invoke(t157911, NM(2758), SITE(96604), t157912, uint32_t(2)); }); })); }), Value(0.45)));
for (Walk t157918(list5_68192); t157918.next();) { Value e_68199 = t157918.now();
{
if ((!equal(e_68199, us_68196) && less(get(e_68199, NM(1246), SITE(96606)), back6_68197, 1))) {
continue;
}
bool free4_68200 = (({ double t157919 = (num(z_68190) - num(h4_68191)); (t157919 >= (num(add(get(e_68199, NM(129), SITE(96607)), gap3_68193)) - 0.01)); }) || ({ Value t157920 = add(z_68190, h4_68191); less(t157920, Value(((num(get(e_68199, NM(60), SITE(96608))) - num(gap3_68193)) + 0.01)), 2); })); bool up6_68201 = less(z_68190, Value((num(({ Value t157921 = get(e_68199, NM(60), SITE(96609)); add(t157921, get(e_68199, NM(129), SITE(96610))); })) / 2.0)), 1); double d_68202 = (up6_68201 ? (num(add(add(get(e_68199, NM(129), SITE(96611)), h4_68191), Value(0.05))) - num(z0_68189)) : (num(z0_68189) - ((num(get(e_68199, NM(60), SITE(96612))) - num(h4_68191)) - 0.05)));
if ((free4_68200 && (d_68202 <= 0.0))) {
continue;
}
if (free4_68200) {
{
double s2_68204 = ({ double t157926 = ({ Value t157924 = get(e_68199, NM(1246), SITE(96613)); (num(t157924) - num(({ const Value t157922 = self; ({ const Value t157923[] = {o_68188, Value(d_68202), Value((num(z_68190) - num(z0_68189)))}; invoke(t157922, NM(3036), SITE(96614), t157923, uint32_t(3)); }); }))); }); (t157926 - num(({ const Value t157925[] = {o_68188}; call(G.tailOf_1792, undefined, t157925, uint32_t(1)); }))); });
if ((s2_68204 >= 0.0)) {
{
if ((s2_68204 < slack_68194)) {
(void)(slack_68194 = s2_68204);
}
continue;
}
}
}
}
if (equal(e_68199, us_68196)) {
return null;
}
double into2_68203 = (less(z_68190, z0_68189, 1) ? (((num(get(e_68199, NM(60), SITE(96615))) - num(h4_68191)) - 0.1) - num(z0_68189)) : (((num(z0_68189) - num(get(e_68199, NM(129), SITE(96616)))) - num(h4_68191)) - 0.1));
if ((into2_68203 <= 0.0)) {
return null;
}
(void)(first4_68195 = ({ double t157930 = first4_68195; Jmax(t157930, (({ Value t157929 = add(get(e_68199, NM(1247), SITE(96617)), Value(0.05)); (num(t157929) - num(({ const Value t157927 = self; ({ const Value t157928[] = {o_68188, Value(into2_68203), Value((num(z_68190) - num(z0_68189)))}; invoke(t157927, NM(3036), SITE(96618), t157928, uint32_t(3)); }); }))); }) + 0.06)); }));
}
}
(void)({ const double t157931 = first4_68195; set(self, NM(177), Value(t157931), SITE(96619)); t157931; });
return (((slack_68194 < 0.0) || ({ double t157932 = first4_68195; (t157932 > slack_68194); })) ? null : Value(slack_68194));
}
// function 57349
Value w10967(const Call& c) { (void)c;   const Value area6_70091 = c.fn->held_()[0]; const Value k_70089 = c.fn->held_()[1];  Value p_70111 = c[0]; 
return ({ const Value t163344[] = {p_70111, ({ const Value t163345 = get(k_70089, NM(168), SITE(102034)); ({ const Value t163346[] = {Value(function(w10968, "", 2, {}, 2))}; invoke(t163345, NM(16), SITE(102035), t163346, uint32_t(1)); }); }), made(SHAPE(287), {Value(2.0)})}; call(area6_70091, undefined, t163344, uint32_t(3)); });
}
// q 61665
Value w11182(const Call& c) { Globals& G = *now_; (void)c;     Value l_70633 = c[0]; Value a2_70634 = restArgs(c, 1); 
return element(l_70633, std::floor(({ Value t164219 = ({ Arr* t164218 = array(1); spread(t164218, a2_70634); const Value t164218r = call(G.hash_268, undefined, t164218->a, uint32_t(t164218->n)); keep(t164218); t164218r; }); (num(t164219) * num(lengthOf(l_70633, SITE(102349)))); })));
}
// most2 61880
double f11214(bool wide4_70714, Value S44_70710) { 
return (f11215(S44_70710) ? 1.0 : (wide4_70714 ? 3.0 : 2.0));
}
// guest 61957
static Sleeper g11223(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_70736 = c[0]; Value there2_70737 = c[1]; Value t164621 = c[2]; if (t164621.undef()) t164621 = Value(0.0); Value i_70738 = t164621; 
Value p_70739 = get(self, NM(124), SITE(102711));
Value a2_70740 = undefined;
if (truthy(there2_70737)) {
{
(void)(a2_70740 = ({ const Value t164622 = S44_70736; ({ const Value t164623[] = {({ const Value t164624 = S44_70736; ({ const Value t164625[] = {TX(1135)}; invoke(t164624, NM(425), SITE(102712), t164625, uint32_t(1)); }); }), ({ Value t164626 = get(p_70739, NM(1084), SITE(102713)); add(t164626, Value((truthy(double(i32(num(i_70738)) & i32(1.0))) ? (-0.6) : 0.6))); }), get(G.IN_2080, NM(149), SITE(102714))}; invoke(t164622, NM(691), SITE(102715), t164623, uint32_t(3)); }); }));
(void)({ const bool t164627 = true; set(a2_70740, NM(638), Value(t164627), SITE(102716)); t164627; });
if (equal(get(a2_70740, NM(84), SITE(102717)), TX(2563))) {
(void)({ Value t164629 = a2_70740; ({ const Value t164628 = ({ 0.0; undefined; }); set(t164629, NM(84), t164628, SITE(102718)); t164628; }); });
}
if (truthy(({ const Value t164636 = ({ const bool t164633 = !looseEqual(get(p_70739, NM(807), SITE(102719)), null); !t164633 ? Value(t164633) : ({ const bool t164632 = equal(i_70738, Value(0.0)); t164632 ? Value(t164632) : ({ const Value t164630 = S44_70736; ({ const Value t164631[] = {Value(0.35)}; invoke(t164630, NM(124), SITE(102720), t164631, uint32_t(1)); }); }); }); }); !truthy(t164636) ? t164636 : ({ const Value t164634 = get(self, NM(1174), SITE(102721)); ({ const Value t164635[] = {null}; invoke(t164634, NM(443), SITE(102722), t164635, uint32_t(1)); }); }); }))) {
{
(void)({ Value t164639 = a2_70740; ({ const Value t164638 = ({ Value t164637 = get(p_70739, NM(807), SITE(102723)); add(t164637, Value((truthy(element(get(self, NM(1174), SITE(102724)), 0.0)) ? 0.62 : (-0.62)))); }); set(t164639, NM(7), t164638, SITE(102725)); t164638; }); });
(void)({ Value t164641 = a2_70740; ({ const Value t164640 = add(get(G.IN_2080, NM(149), SITE(102726)), Value(0.3)); set(t164641, NM(522), t164640, SITE(102727)); t164640; }); });
(void)(co_await Each{({ const Value t164642 = self; ({ const Value t164643[] = {a2_70740, ({ const Value t164644 = S44_70736; ({ const Value t164645[] = {Value(20.0), Value(80.0)}; invoke(t164644, NM(126), SITE(102728), t164645, uint32_t(2)); }); })}; invoke(t164642, NM(244), SITE(102729), t164643, uint32_t(2)); }); })});
}
} else {
{
Value q2_70741 = ({ const Value t164646 = self; ({ const Value t164647[] = {S44_70736}; invoke(t164646, NM(1059), SITE(102730), t164647, uint32_t(1)); }); });
(void)({ Value t164649 = a2_70740; ({ const Value t164648 = get(q2_70741, NM(7), SITE(102731)); set(t164649, NM(7), t164648, SITE(102732)); t164648; }); });
(void)({ Value t164651 = a2_70740; ({ const Value t164650 = get(q2_70741, NM(522), SITE(102733)); set(t164651, NM(522), t164650, SITE(102734)); t164650; }); });
(void)(co_await Each{({ const Value t164652 = a2_70740; ({ const Value t164653[] = {({ const Value t164654 = S44_70736; ({ const Value t164655[] = {TX(117), TX(1446), TX(1213)}; invoke(t164654, NM(1137), SITE(102735), t164655, uint32_t(3)); }); }), ({ const Value t164656 = S44_70736; ({ const Value t164657[] = {Value(1.0), Value(5.0)}; invoke(t164656, NM(126), SITE(102736), t164657, uint32_t(2)); }); })}; invoke(t164652, NM(1140), SITE(102737), t164653, uint32_t(2)); }); })});
}
}
}
} else {
(void)(a2_70740 = ({ const Value t164658 = S44_70736; ({ const Value t164659[] = {TX(1135), ({ const Value t164660 = S44_70736; ({ const Value t164661[] = {TX(13), TX(9)}; invoke(t164660, NM(1137), SITE(102738), t164661, uint32_t(2)); }); }), Value(23.7)}; invoke(t164658, NM(1138), SITE(102739), t164659, uint32_t(3)); }); }));
}
if (!truthy(there2_70737)) {
{
(void)(co_await Each{({ const Value t164662 = a2_70740; ({ const Value t164663[] = {get(p_70739, NM(1084), SITE(102740)), Value(24.2)}; invoke(t164662, NM(1136), SITE(102741), t164663, uint32_t(2)); }); })});
(void)({ const Value t164664 = S44_70736; ({ const Value t164665[] = {TX(1593), Value((-20.0)), a2_70740}; invoke(t164664, NM(1122), SITE(102742), t164665, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t164666 = self; ({ const Value t164667[] = {a2_70740, ({ const Value t164668 = S44_70736; ({ const Value t164669[] = {Value(9.0), Value(38.0)}; invoke(t164668, NM(126), SITE(102743), t164669, uint32_t(2)); }); })}; invoke(t164666, NM(2599), SITE(102744), t164667, uint32_t(2)); }); })});
if (truthy(({ const bool t164672 = !truthy(there2_70737); !t164672 ? Value(t164672) : ({ const Value t164670 = S44_70736; ({ const Value t164671[] = {Value(0.6)}; invoke(t164670, NM(124), SITE(102745), t164671, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t164673 = self; ({ const Value t164674[] = {a2_70740, ({ const Value t164675 = S44_70736; ({ const Value t164676[] = {Value(40.0), Value(150.0)}; invoke(t164675, NM(126), SITE(102746), t164676, uint32_t(2)); }); })}; invoke(t164673, NM(244), SITE(102747), t164674, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t164677 = a2_70740; ({ const Value t164678[] = {get(p_70739, NM(1084), SITE(102748)), Value(24.2)}; invoke(t164677, NM(1136), SITE(102749), t164678, uint32_t(2)); }); })});
(void)({ const Value t164679 = S44_70736; ({ const Value t164680[] = {TX(1593), Value((-22.0)), a2_70740}; invoke(t164679, NM(1122), SITE(102750), t164680, uint32_t(3)); }); });
if (truthy(({ const Value t164681 = S44_70736; ({ const Value t164682[] = {Value(0.25)}; invoke(t164681, NM(124), SITE(102751), t164682, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t164683 = a2_70740; ({ const Value t164684[] = {({ const Value t164685 = S44_70736; ({ const Value t164686[] = {TX(1125), TX(636), TX(1126), TX(1182)}; invoke(t164685, NM(1137), SITE(102752), t164686, uint32_t(4)); }); }), ({ const Value t164687 = S44_70736; ({ const Value t164688[] = {Value(3.0), Value(9.0)}; invoke(t164687, NM(126), SITE(102753), t164688, uint32_t(2)); }); }), made(SHAPE(182), {({ const Value t164689 = S44_70736; ({ const Value t164690[] = {TX(1078), TX(636), TX(1127)}; invoke(t164689, NM(1137), SITE(102754), t164690, uint32_t(3)); }); })})}; invoke(t164683, NM(1140), SITE(102755), t164684, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t164691 = a2_70740; ({ const Value t164692[] = {Value(0.0), made(SHAPE(561), {Value(23.7)})}; invoke(t164691, NM(143), SITE(102756), t164692, uint32_t(2)); }); })});
co_return undefined;
}
Value w11223(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11223(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shop 63141
Value w11284(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71098 = c[0]; Value i_71099 = c[1]; Value B14_71100 = c[2]; Value T6_71101 = c[3]; 
(void)({ const Value t165754 = B14_71100; ({ const Value t165755[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(3.6), ({ const Value t165756 = T6_71101; ({ const Value t165757[] = {listed({Value(196.0), Value(188.0), Value(170.0)})}; invoke(t165756, NM(892), SITE(103252), t165757, uint32_t(1)); }); })}; invoke(t165754, NM(120), SITE(103253), t165755, uint32_t(5)); }); });
(void)({ const Value t165758 = B14_71100; ({ const Value t165759[] = {listed({listed({Value((-6.4)), Value(3.5)}), listed({Value((-1.5)), Value(6.0)}), listed({Value(3.4), Value(3.5)})}), ({ const Value t165760 = T6_71101; ({ const Value t165761[] = {listed({Value(134.0), Value(78.0), Value(62.0)})}; invoke(t165760, NM(892), SITE(103254), t165761, uint32_t(1)); }); })}; invoke(t165758, NM(509), SITE(103255), t165759, uint32_t(2)); }); });
(void)({ const Value t165762 = B14_71100; ({ const Value t165763[] = {Value((-5.2)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t165764 = T6_71101; ({ const Value t165765[] = {listed({Value(92.0), Value(104.0), Value(112.0)})}; invoke(t165764, NM(892), SITE(103256), t165765, uint32_t(1)); }); })}; invoke(t165762, NM(120), SITE(103257), t165763, uint32_t(5)); }); });
(void)({ const Value t165766 = B14_71100; ({ const Value t165767[] = {({ const Value t165768 = listed({Value(0.55), Value(1.1), Value(1.65), Value(2.2)}); ({ const Value t165769[] = {Value(function(w11285, "", 1, {}, 2))}; invoke(t165768, NM(16), SITE(103258), t165769, uint32_t(1)); }); })}; invoke(t165766, NM(210), SITE(103259), t165767, uint32_t(1)); }); });
(void)({ const Value t165770 = B14_71100; ({ const Value t165771[] = {Value(3.0), Value(0.0), Value(8.0), Value(2.9), ({ const Value t165772 = T6_71101; ({ const Value t165773[] = {listed({Value(160.0), Value(150.0), Value(134.0)})}; invoke(t165772, NM(892), SITE(103260), t165773, uint32_t(1)); }); })}; invoke(t165770, NM(120), SITE(103261), t165771, uint32_t(5)); }); });
(void)({ const Value t165774 = B14_71100; ({ const Value t165775[] = {Value(2.8), Value(2.9), Value(8.4), Value(0.35), ({ const Value t165776 = T6_71101; ({ const Value t165777[] = {listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t165776, NM(892), SITE(103262), t165777, uint32_t(1)); }); })}; invoke(t165774, NM(120), SITE(103263), t165775, uint32_t(5)); }); });
(void)({ const Value t165778 = T6_71101; ({ const Value t165779[] = {B14_71100}; invoke(t165778, NM(647), SITE(103264), t165779, uint32_t(1)); }); });
(void)({ const Value t165780 = B14_71100; ({ const Value t165781[] = {TX(11672), Value((-4.9)), Value(2.95), Value(0.55), ({ const Value t165782 = K2_71098; ({ const Value t165783[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t165782, NM(479), SITE(103265), t165783, uint32_t(2)); }); })}; invoke(t165780, NM(39), SITE(103266), t165781, uint32_t(5)); }); });
{ double q2_71103 = 0.0;
for (; (q2_71103 < 4.0); (q2_71103 = (q2_71103 + 1.0))) {
(void)({ const Value t165785 = B14_71100; ({ const Value t165786[] = {Value(11.6), Value((q2_71103 * 0.24)), Value(0.8), Value(0.24), ({ const Value t165787 = T6_71101; ({ const Value t165788[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; invoke(t165787, NM(892), SITE(103267), t165788, uint32_t(1)); }); })}; invoke(t165785, NM(120), SITE(103268), t165786, uint32_t(5)); }); });
} }
(void)({ const Value t165789[] = {B14_71100, T6_71101, listed({listed({TX(11910), Value((-7.4))}), listed({TX(11909), Value(2.3)}), listed({TX(1737), Value(5.0)})})}; call(G.front2_2109, undefined, t165789, uint32_t(3)); });
return undefined;
}
// room9 63277
Value f11305(Value x_71171, Value l_71162, Value len3_71155, Value lane3_71154, bool rest5_71160) { 
return ({ const Value t166039 = l_71162; ({ const Value t166040[] = {Value(function(w11306, "", 1, {x_71171, len3_71155, lane3_71154, Value(rest5_71160)}, 2))}; invoke(t166039, NM(529), SITE(103533), t166040, uint32_t(1)); }); });
}
// on14 63476
Value f11326(Value g_71208) { 
(void)({ const bool t166495 = true; set(g_71208, NM(1144), Value(t166495), SITE(104041)); t166495; });
(void)({ const bool t166498 = ({ const bool t166497 = ({ const bool t166496 = false; set(g_71208, NM(172), Value(t166496), SITE(104042)); t166496; }); set(g_71208, NM(1398), Value(t166497), SITE(104043)); t166497; }); set(g_71208, NM(737), Value(t166498), SITE(104044)); t166498; });
return undefined;
}
// function 63671
Value w11342(const Call& c) { Globals& G = *now_; (void)c;   const Value b_71322 = c.fn->held_()[0]; const Value u_71323 = c.fn->held_()[1];  Value v_71324 = c[0]; Value q2_71325 = c[1]; 
return add(v_71324, Value(({ double t166598 = (num(element(b_71322, q2_71325)) - num(v_71324)); (t166598 * num(({ const Value t166597[] = {u_71323}; call(G.clamp4_264, undefined, t166597, uint32_t(1)); }))); })));
}
// function 68959
static Sleeper g11489(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71762 = c[0]; 
Value c2_71763 = ({ const Value t169183 = S44_71762; ({ const Value t169184[] = {TX(1723), null, made(SHAPE(296), {add(get(S44_71762, NM(7), SITE(106010)), Value(0.7)), Value((num(get(S44_71762, NM(522), SITE(106011))) - 0.05)), Value((-1.0))})}; invoke(t169183, NM(1139), SITE(106012), t169184, uint32_t(3)); }); }); Value a2_71764 = ({ const Value t169185 = S44_71762; ({ const Value t169186[] = {TX(1135), ({ const Value t169187 = S44_71762; ({ const Value t169188[] = {TX(13), TX(9)}; invoke(t169187, NM(1137), SITE(106013), t169188, uint32_t(2)); }); })}; invoke(t169185, NM(1138), SITE(106014), t169186, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t169189 = a2_71764; ({ const Value t169190[] = {Value((num(get(S44_71762, NM(7), SITE(106015))) - 0.5)), get(S44_71762, NM(522), SITE(106016))}; invoke(t169189, NM(1136), SITE(106017), t169190, uint32_t(2)); }); })});
(void)({ const double t169191 = 1.0; set(a2_71764, NM(370), Value(t169191), SITE(106018)); t169191; });
(void)(co_await Each{({ const Value t169192 = a2_71764; ({ const Value t169193[] = {TX(1239), ({ const Value t169194 = S44_71762; ({ const Value t169195[] = {Value(5.0), Value(10.0)}; invoke(t169194, NM(126), SITE(106019), t169195, uint32_t(2)); }); })}; invoke(t169192, NM(1140), SITE(106020), t169193, uint32_t(2)); }); })});
(void)({ const Value t169196 = S44_71762; ({ const Value t169197[] = {TX(11932), Value((-22.0)), c2_71763}; invoke(t169196, NM(1122), SITE(106021), t169197, uint32_t(3)); }); });
(void)({ const double t169198 = 0.5; set(c2_71763, NM(1006), Value(t169198), SITE(106022)); t169198; });
(void)(co_await Each{({ const Value t169199 = a2_71764; ({ const Value t169200[] = {TX(1239), Value(4.0)}; invoke(t169199, NM(1140), SITE(106023), t169200, uint32_t(2)); }); })});
if (truthy(({ const Value t169201 = S44_71762; ({ const Value t169202[] = {Value(0.25)}; invoke(t169201, NM(124), SITE(106024), t169202, uint32_t(1)); }); }))) {
{
(void)({ const Value t169203 = S44_71762; ({ const Value t169204[] = {TX(1589), Value((-18.0)), c2_71763}; invoke(t169203, NM(1122), SITE(106025), t169204, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t169205 = a2_71764; ({ const Value t169206[] = {TX(1386), Value(1.4)}; invoke(t169205, NM(1140), SITE(106026), t169206, uint32_t(2)); }); })});
}
}
(void)({ const Value t169207 = TX(1370); set(c2_71763, NM(1161), t169207, SITE(106027)); t169207; });
(void)({ const Value t169208 = S44_71762; ({ const Value t169209[] = {({ const Value t169210 = Value(function(w11490, "", 0, {c2_71763, S44_71762}, 0)); call(t169210, undefined, nullptr, uint32_t(0)); })}; invoke(t169208, NM(453), SITE(106028), t169209, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t169211 = a2_71764; invoke(t169211, NM(143), SITE(106029), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11489(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11489(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// one 70801
Value w11664(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_72347 = c[0]; 
Value P15_72348 = get(self, NM(1145), SITE(107715));
return Value(function(w11665, "", 1, {P15_72348, a2_72347}, 2));
}
// function 70821
Value w11670(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K2_72355 = c.fn->held_()[0]; const Value a2_72359 = c.fn->held_()[1]; const Value x_72362 = c.fn->held_()[2]; const Value y_72363 = c.fn->held_()[3]; const double m3_72361 = num(c.fn->held_()[4]);   
return f1934(({ Obj* t171177 = object(2); copyInto(t171177, K2_72355); t171177->put(NM(1093), self); Value{t171177}; }), a2_72359, x_72362, y_72363, m3_72361);
}
// bubble 71276
Value w11742(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72859 = c[0]; Value a2_72860 = c[1]; Value x_72861 = c[2]; Value y_72862 = c[3]; Value m3_72863 = c[4]; 
Value P15_72864 = ({ const Value t171864[] = {K2_72859, a2_72860, x_72861, y_72862, m3_72863}; call(G.pen2_2236, undefined, t171864, uint32_t(5)); });
{ double i_72865 = 0.0;
for (; (i_72865 < 9.0); (i_72865 = (i_72865 + 1.0))) {
{
Value u_72866 = ({ Value t171866 = get(K2_72859, NM(507), SITE(108131)); f379(t171866, 0.22, i_72865, Value(9.0), undefined); });
(void)({ const Value t171867 = get(K2_72859, NM(186), SITE(108132)); invoke(t171867, NM(119), SITE(108133), nullptr, uint32_t(0)); });
(void)({ const Value t171868 = get(K2_72859, NM(186), SITE(108134)); ({ const Value t171869[] = {({ const Value t171870 = P15_72864; ({ const Value t171871[] = {Value(({ double t171873 = (0.4 + (num(u_72866) * 1.8)); (t171873 + (0.2 * std::sin(({ double t171872 = (num(u_72866) * 7.0); (t171872 + i_72865); })))); }))}; invoke(t171870, NM(481), SITE(108135), t171871, uint32_t(1)); }); }), ({ const Value t171874 = P15_72864; ({ const Value t171875[] = {Value((1.1 + (num(u_72866) * 1.3)))}; invoke(t171874, NM(485), SITE(108136), t171875, uint32_t(1)); }); }), Value(((0.05 + (0.04 * Jmod(i_72865, 3.0))) * num(m3_72863))), Value(0.0), Value(G.TAU20_2217)}; invoke(t171868, NM(275), SITE(108137), t171869, uint32_t(5)); }); });
(void)({ Value t171879 = get(K2_72859, NM(186), SITE(108139)); ({ const Value t171878 = ({ const Value t171876 = K2_72859; ({ const Value t171877[] = {listed({Value(210.0), Value(236.0), Value(246.0)}), Value((0.75 * (1.0 - num(u_72866))))}; invoke(t171876, NM(479), SITE(108138), t171877, uint32_t(2)); }); }); set(t171879, NM(289), t171878, SITE(108140)); t171878; }); });
(void)({ const double t171880 = 1.0; set(get(K2_72859, NM(186), SITE(108141)), NM(290), Value(t171880), SITE(108142)); t171880; });
(void)({ const Value t171881 = get(K2_72859, NM(186), SITE(108143)); invoke(t171881, NM(291), SITE(108144), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// mower 71300
Value w11745(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72886 = c[0]; Value a2_72887 = c[1]; Value x_72888 = c[2]; Value y_72889 = c[3]; Value m3_72890 = c[4]; Value t_72891 = c[5]; Value line10_72892 = c[6]; 
Value P15_72893 = ({ const Value t171909[] = {K2_72886, a2_72887, x_72888, y_72889, m3_72890, line10_72892}; call(G.pen2_2236, undefined, t171909, uint32_t(6)); });
(void)({ const Value t171910 = P15_72893; ({ const Value t171911[] = {Value((-0.3)), Value(0.12), Value(0.6), Value(0.2), ({ const Value t171912[] = {TX(1281)}; call(t_72891, undefined, t171912, uint32_t(1)); })}; invoke(t171910, NM(488), SITE(108162), t171911, uint32_t(5)); }); });
(void)({ const Value t171913[] = {P15_72893, t_72891, Value((-0.26)), Value(0.11)}; call(G.wheel3_2237, undefined, t171913, uint32_t(4)); });
(void)({ const Value t171914[] = {P15_72893, t_72891, Value(0.26), Value(0.11)}; call(G.wheel3_2237, undefined, t171914, uint32_t(4)); });
(void)({ const Value t171915 = P15_72893; ({ const Value t171916[] = {listed({listed({Value((-0.3)), Value(0.3)}), listed({Value((-0.85)), Value(1.0)})}), ({ const Value t171917[] = {TX(655)}; call(t_72891, undefined, t171917, uint32_t(1)); }), Value(0.035)}; invoke(t171915, NM(49), SITE(108163), t171916, uint32_t(3)); }); });
return undefined;
}
// TAU 72925
Value w11828(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TAU29_2421);
}
// join 73063
Value w11894(const Call& c) { Globals& G = *now_; (void)c;     Value a2_73295 = c[0]; Value b_73296 = c[1]; Value k_73297 = c[2]; 
Value h4_73298 = ({ const Value t172988[] = {Value((0.5 + ((0.5 * (num(a2_73295) - num(b_73296))) / num(k_73297))))}; call(G.clamp4_264, undefined, t172988, uint32_t(1)); });
return ({ Value t172990 = add(b_73296, Value(((num(a2_73295) - num(b_73296)) * num(h4_73298)))); add(t172990, Value(({ double t172989 = (num(k_73297) * num(h4_73298)); (t172989 * (1.0 - num(h4_73298))); }))); });
}
// next 74621
Value w11989(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_74063 = c[0]; 
Value form2_74064 = ({ const Value t174397 = self; ({ const Value t174398[] = {q2_74063}; invoke(t174397, NM(3187), SITE(109731), t174398, uint32_t(1)); }); });
(void)({ const Value t174402 = made(SHAPE(1848), {q2_74063, Value(true), form2_74064, ({ const Value t174399[] = {get(q2_74063, NM(83), SITE(109732)), get(q2_74063, NM(879), SITE(109733)), get(q2_74063, NM(1261), SITE(109734)), get(q2_74063, NM(516), SITE(109735)), add(get(q2_74063, NM(2875), SITE(109736)), Value(1.0)), ({ const Value t174400 = self; ({ const Value t174401[] = {q2_74063, form2_74064}; invoke(t174400, NM(3188), SITE(109737), t174401, uint32_t(2)); }); })}; call(G.shape5_7595, undefined, t174399, uint32_t(6)); })}); set(self, NM(2148), t174402, SITE(109738)); t174402; });
return undefined;
}
// pale2 77609
double f12196(double size2_75479, double len3_75480) { 
return Jmax(0.3, Jpow(((size2_75479 * 5.0) / ((size2_75479 * 5.0) + len3_75480)), 0.6));
}
// mix7 77836
Value w12202(const Call& c) { (void)c;     Value a2_75734 = c[0]; Value b_75735 = c[1]; Value u_75736 = c[2]; 
return add(a2_75734, Value(((num(b_75735) - num(a2_75734)) * num(u_75736))));
}
// glow 78027
Value w12225(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75837 = c[0]; Value b_75838 = c[1]; Value r4_75839 = c[2]; Value c2_75840 = c[3]; Value al_75841 = c[4]; Value t178772 = c[5]; if (t178772.undef()) t178772 = r4_75839; Value q2_75842 = t178772; 
(void)f2046(get(self, NM(7), SITE(113431)), a2_75837, b_75838, r4_75839, q2_75842, c2_75840, al_75841);
return undefined;
}
// wallfan 78505
Value w12270(const Call& c) { Globals& G = *now_; (void)c;     Value p_76011 = c[0]; Value s2_76012 = c[1]; 
(void)({ const Value t179347 = p_76011; ({ const Value t179348[] = {listed({listed({Value(0.0), Value((-0.24))}), listed({Value(0.0), Value((-0.12))})}), TX(1843), Value(0.03)}; invoke(t179347, NM(117), SITE(113747), t179348, uint32_t(3)); }); });
(void)({ const Value t179349 = p_76011; ({ const Value t179350[] = {Value(0.0), Value(0.0), Value(0.21), TX(12162), TX(12100), Value(0.012)}; invoke(t179349, NM(171), SITE(113748), t179350, uint32_t(6)); }); });
(void)({ const Value t179351 = p_76011; ({ const Value t179352[] = {Value(0.0), Value(0.0), Value(function(w12271, "", 1, {}, 2)), ({ const Value t179353 = get(s2_76012, NM(60), SITE(113749)); truthy(t179353) ? t179353 : Value(0.0); })}; invoke(t179351, NM(638), SITE(113750), t179352, uint32_t(4)); }); });
for (Walk t179354(listed({Value(0.07), Value(0.14)})); t179354.next();) { Value r4_76017 = t179354.now();
(void)({ const Value t179355 = p_76011; ({ const Value t179356[] = {Value(0.0), Value(0.0), r4_76017, Value(0.0), Value(G.TAU29_2421), TX(12163), Value(0.006)}; invoke(t179355, NM(275), SITE(113751), t179356, uint32_t(7)); }); });
}
(void)({ const Value t179357 = p_76011; ({ const Value t179358[] = {Value(0.0), Value(0.0), Value(0.035), TX(1843)}; invoke(t179357, NM(171), SITE(113752), t179358, uint32_t(4)); }); });
Value u_76013 = ({ const Value t179359 = get(s2_76012, NM(174), SITE(113753)); truthy(t179359) ? t179359 : Value(0.0); });
(void)({ const Value t179360 = get(p_76011, NM(7), SITE(113754)); invoke(t179360, NM(119), SITE(113755), nullptr, uint32_t(0)); });
(void)({ const Value t179361 = get(p_76011, NM(7), SITE(113756)); ({ const Value t179362[] = {Value(0.04), Value((-0.17))}; invoke(t179361, NM(326), SITE(113757), t179362, uint32_t(2)); }); });
{ double n3_76018 = 1.0;
for (; (n3_76018 < 6.0); (n3_76018 = (n3_76018 + 1.0))) {
(void)({ const Value t179364 = get(p_76011, NM(7), SITE(113758)); ({ const Value t179365[] = {Value((0.04 + (n3_76018 * 0.045))), Value(({ double t179368 = ((-0.17) - (n3_76018 * 0.012)); (t179368 + (({ double t179367 = (std::sin(({ double t179366 = (num(u_76013) * 13.0); (t179366 - (n3_76018 * 1.3)); })) * 0.012); (t179367 * n3_76018); }) * 0.5)); }))}; invoke(t179364, NM(276), SITE(113759), t179365, uint32_t(2)); }); });
} }
(void)({ const Value t179369 = p_76011; ({ const Value t179370[] = {TX(12164), Value(0.014)}; invoke(t179369, NM(190), SITE(113760), t179370, uint32_t(2)); }); });
return undefined;
}
// seaShare 81784
Value w12511(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77090 = c[0]; Value z_77091 = c[1]; Value t181557 = c[2]; if (t181557.undef()) t181557 = ({ const Value t181558 = get(self, NM(4), SITE(115088)); ({ const Value t181559[] = {X_77090}; invoke(t181558, NM(658), SITE(115089), t181559, uint32_t(1)); }); }); Value b_77092 = t181557; 
Value G23_77093 = get(self, NM(619), SITE(115090));
if (({ Value t181560 = get(self, NM(3273), SITE(115091)); equal(t181560, ({ 0.0; undefined; })); })) {
(void)({ const Value t181566 = ({ const bool t181565 = !truthy(get(get(get(self, NM(4), SITE(115092)), NM(104), SITE(115093)), NM(64), SITE(115094))); !t181565 ? Value(t181565) : ({ const Value t181563 = ({ const Value t181561 = global(NM(50), SITE(115095)); ({ const Value t181562[] = {G23_77093}; invoke(t181561, NM(1419), SITE(115096), t181562, uint32_t(1)); }); }); ({ const Value t181564[] = {Value(function(w12512, "", 1, {}, 2))}; invoke(t181563, NM(73), SITE(115097), t181564, uint32_t(1)); }); }); }); set(self, NM(3273), t181566, SITE(115098)); t181566; });
}
if (!truthy(get(self, NM(3273), SITE(115099)))) {
return ({ double t181567 = (truthy(get(element(G23_77093, element(b_77092, 0.0)), NM(699), SITE(115100))) ? (1.0 - num(element(b_77092, 2.0))) : 0.0); add(Value(t181567), (truthy(get(element(G23_77093, element(b_77092, 1.0)), NM(699), SITE(115101))) ? element(b_77092, 2.0) : Value(0.0))); });
}
if (less(z_77091, Value(150.0), 1)) {
{
Value u_77095 = ({ const Value t181568[] = {z_77091, Value(150.0), Value(1100.0)}; call(G.ease_267, undefined, t181568, uint32_t(3)); });
(void)(b_77092 = ({ const Value t181569 = get(self, NM(4), SITE(115102)); ({ const Value t181570[] = {add(X_77090, Value((num(u_77095) * ({ double t181575 = ({ double t181573 = (560.0 * num(({ const Value t181571[] = {get(get(self, NM(4), SITE(115103)), NM(516), SITE(115104)), Value(623.0), Value((num(z_77091) / 760.0))}; call(G.noise_269, undefined, t181571, uint32_t(3)); }))); (t181573 + (260.0 * num(({ const Value t181572[] = {get(get(self, NM(4), SITE(115105)), NM(516), SITE(115106)), Value(624.0), Value((num(z_77091) / 210.0))}; call(G.noise_269, undefined, t181572, uint32_t(3)); })))); }); (t181575 + (70.0 * num(({ const Value t181574[] = {get(get(self, NM(4), SITE(115107)), NM(516), SITE(115108)), Value(628.0), Value((num(z_77091) / 60.0))}; call(G.noise_269, undefined, t181574, uint32_t(3)); })))); }))))}; invoke(t181569, NM(658), SITE(115109), t181570, uint32_t(1)); }); }));
}
}
return ({ double t181576 = (truthy(get(element(G23_77093, element(b_77092, 0.0)), NM(699), SITE(115110))) ? (1.0 - num(element(b_77092, 2.0))) : 0.0); add(Value(t181576), (truthy(get(element(G23_77093, element(b_77092, 1.0)), NM(699), SITE(115111))) ? element(b_77092, 2.0) : Value(0.0))); });
}
// function 82089
Value w12543(const Call& c) { (void)c;   const double top3_77310 = num(c.fn->held_()[0]);  Value q2_77321 = c[0]; 
return listed({Value((num(element(q2_77321, 0.0)) / top3_77310)), Value((num(element(q2_77321, 1.0)) / top3_77310)), Value((num(element(q2_77321, 2.0)) / top3_77310)), Value((num(element(q2_77321, 3.0)) / top3_77310)), element(q2_77321, 4.0)});
}
// behind2 88356
Value w12682(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78199 = c[0]; 
for (Walk t184381(get(K2_78199, NM(450), SITE(116806))); t184381.next();) { Value i_78200 = t184381.now();
if (equal(get(i_78200, NM(83), SITE(116807)), TX(587))) {
{
if (equal(get(i_78200, NM(603), SITE(116808)), TX(12339))) {
(void)({ const Value t184382[] = {K2_78199, i_78200, Value(7.0), Value(100.0)}; call(G.lift_2753, undefined, t184382, uint32_t(4)); });
}
}
}
}
return undefined;
}
// function 88514
Value w12715(const Call& c) { (void)c;     Value R6_78343 = c[0]; 
return Value((truthy(get(R6_78343, NM(3189), SITE(116989))) ? 1.0 : 0.0));
}
// carver 89347
Value w12802(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78697 = c[0]; Value q2_78698 = c[1]; Value T6_78699 = c[2]; 
Value P15_78700 = f419(K2_78697, T6_78699, undefined);
for (Walk t185286(listed({listed({Value((-2.6)), Value(1.5)}), listed({Value((-1.3)), Value(1.05)}), listed({Value(2.4), Value(1.9)})})); t185286.next();) { const Value t185287 = listOf(t185286.now()); Value a2_78701 = element(t185287, 0.0); Value h4_78702 = element(t185287, 1.0);
{
(void)({ const Value t185288 = P15_78700; ({ const Value t185289[] = {listed({listed({Value((num(a2_78701) - 0.32)), Value(0.0)}), listed({Value((num(a2_78701) - 0.42)), Value((num(h4_78702) * 0.5))}), listed({Value((num(a2_78701) - 0.26)), Value((num(h4_78702) * 0.8))}), listed({Value((num(a2_78701) - 0.22)), h4_78702}), listed({add(a2_78701, Value(0.22)), h4_78702}), listed({add(a2_78701, Value(0.26)), Value((num(h4_78702) * 0.8))}), listed({add(a2_78701, Value(0.42)), Value((num(h4_78702) * 0.5))}), listed({add(a2_78701, Value(0.32)), Value(0.0)})}), listed({Value(156.0), Value(114.0), Value(76.0)})}; invoke(t185288, NM(487), SITE(117378), t185289, uint32_t(2)); }); });
(void)({ const Value t185290 = P15_78700; ({ const Value t185291[] = {Value((num(a2_78701) - 0.1)), Value((num(h4_78702) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t185290, NM(349), SITE(117379), t185291, uint32_t(5)); }); });
(void)({ const Value t185292 = P15_78700; ({ const Value t185293[] = {add(a2_78701, Value(0.12)), Value((num(h4_78702) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t185292, NM(349), SITE(117380), t185293, uint32_t(5)); }); });
}
}
(void)({ const Value t185294 = P15_78700; ({ const Value t185295[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(0.7), listed({Value(128.0), Value(96.0), Value(68.0)})}; invoke(t185294, NM(496), SITE(117381), t185295, uint32_t(5)); }); });
(void)({ const Value t185296 = P15_78700; ({ const Value t185297[] = {listed({listed({Value((-0.5)), Value(0.02)}), listed({Value((-0.9)), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.6), Value(0.02)})}), listed({Value(206.0), Value(172.0), Value(120.0)}), Value(false)}; invoke(t185296, NM(487), SITE(117382), t185297, uint32_t(3)); }); });
if (truthy(({ const Value t185298[] = {K2_78697}; call(G.out4_2813, undefined, t185298, uint32_t(1)); }))) {
(void)({ const Value t185299[] = {K2_78697, q2_78698, Value(0.9), made(SHAPE(1577), {TX(1080), Value((-1.0)), Value(2.0), TX(12476)})}; call(G.one6_2816, undefined, t185299, uint32_t(4)); });
}
return undefined;
}
// flock 89457
Value w12814(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78762 = c[0]; Value q2_78763 = c[1]; Value T6_78764 = c[2]; 
if (!truthy(({ const Value t185410[] = {K2_78762}; call(G.out4_2813, undefined, t185410, uint32_t(1)); }))) {
return undefined;
}
Value g_78765 = ({ const Value t185411[] = {K2_78762, Value(40.0), Value(0.35), Value((num(({ const Value t185412 = T6_78764; ({ const Value t185413[] = {Value(1.0)}; invoke(t185412, NM(61), SITE(117444), t185413, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t185411, uint32_t(4)); });
{ double e_78766 = 0.0;
for (; (e_78766 < 16.0); (e_78766 = (e_78766 + 1.0))) {
(void)({ const Value t185415 = K2_78762; ({ const Value t185416[] = {TX(1688), Value(({ Value t185421 = ({ Value t185417 = get(q2_78763, NM(103), SITE(117445)); add(t185417, get(g_78765, NM(7), SITE(117446))); }); (num(t185421) - ({ Value t185420 = get(g_78765, NM(370), SITE(117447)); (num(t185420) * ({ double t185419 = (2.0 + (e_78766 * 0.95)); (t185419 + (0.5 * num(({ const Value t185418[] = {get(q2_78763, NM(532), SITE(117448)), Value(e_78766)}; call(G.hash_268, undefined, t185418, uint32_t(2)); })))); })); })); })), get(q2_78763, NM(522), SITE(117449)), made(SHAPE(1916), {get(g_78765, NM(370), SITE(117450)), Value(({ double t185422 = (num(get(g_78765, NM(762), SITE(117451))) * 3.0); (t185422 + (e_78766 * 1.7)); })), ((Jmod(e_78766, 5.0) == 0.0) ? TX(2235) : TX(1491))})}; invoke(t185415, NM(1161), SITE(117452), t185416, uint32_t(4)); }); });
} }
(void)({ const Value t185423[] = {K2_78762, q2_78763, ({ Value t185424 = get(g_78765, NM(7), SITE(117453)); add(t185424, Value((num(get(g_78765, NM(370), SITE(117454))) * 1.6))); }), made(SHAPE(1917), {Value((num(get(g_78765, NM(762), SITE(117455))) * 4.4)), get(g_78765, NM(370), SITE(117456)), TX(1393), Value(2.0), TX(1598)})}; call(G.one6_2816, undefined, t185423, uint32_t(4)); });
(void)({ const Value t185425 = K2_78762; ({ const Value t185426[] = {TX(970), Value(({ Value t185428 = ({ Value t185427 = get(q2_78763, NM(103), SITE(117457)); add(t185427, get(g_78765, NM(7), SITE(117458))); }); (num(t185428) - (num(get(g_78765, NM(370), SITE(117459))) * 19.5)); })), get(q2_78763, NM(522), SITE(117460)), made(SHAPE(482), {get(g_78765, NM(370), SITE(117461)), Value((num(get(g_78765, NM(762), SITE(117462))) * 5.0)), TX(2025), Value((num(get(K2_78762, NM(507), SITE(117463))) * 5.0))})}; invoke(t185425, NM(1161), SITE(117464), t185426, uint32_t(4)); }); });
return undefined;
}
// disc2 89483
Value f12817(double a2_78782, Value P15_78779) { 
(void)({ const Value t185470 = P15_78779; ({ const Value t185471[] = {Value((a2_78782 - 0.16)), Value(0.1), Value(0.32), Value(0.12), listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t185470, NM(488), SITE(117493), t185471, uint32_t(5)); }); });
(void)({ const Value t185472 = P15_78779; ({ const Value t185473[] = {listed({listed({listed({Value(a2_78782), Value(0.2)}), listed({Value((a2_78782 + 0.04)), Value(0.5)})})}), listed({Value(150.0), Value(100.0), Value(60.0)}), Value(1.2)}; invoke(t185472, NM(210), SITE(117494), t185473, uint32_t(3)); }); });
return undefined;
}
// larch 89829
Value w12843(const Call& c) { (void)c;     Value set8_78862 = c[0]; Value h4_78863 = c[1]; Value S44_78864 = c[2]; 
return get(S44_78864, NM(616), SITE(117571));
}
// people2 90635
Value w12913(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79161 = c[0]; Value i_79162 = c[1]; Value x_79163 = c[2]; Value z_79164 = c[3]; Value seed2_79165 = c[4]; Value t186154 = c[5]; if (t186154.undef()) t186154 = Value(object()); Value o_79166 = t186154; 
return ({ const Value t186155 = K2_79161; ({ const Value t186156[] = {add(get(i_79162, NM(103), SITE(117841)), x_79163), z_79164, ({ Obj* t186157 = object(4); copyInto(t186157, ({ const Value t186158 = K2_79161; ({ const Value t186159[] = {seed2_79165}; invoke(t186158, NM(578), SITE(117842), t186159, uint32_t(1)); }); })); t186157->put(NM(297), Value((less(({ const Value t186160[] = {seed2_79165, Value(4.0)}; call(G.hash_268, undefined, t186160, uint32_t(2)); }), Value(0.6), 0) ? 2.0 : 0.0))); t186157->put(NM(597), ({ Value t186161 = listed({TX(12502), TX(12503), TX(12504)}); element(t186161, Jmod(num(seed2_79165), 3.0)); })); copyInto(t186157, o_79166); Value{t186157}; })}; invoke(t186155, NM(579), SITE(117843), t186156, uint32_t(3)); }); });
}
// function 91047
Value w12939(const Call& c) { (void)c;   const Value K2_79375 = c.fn->held_()[0]; const Value i_79376 = c.fn->held_()[1];  Value X_79397 = c[0]; 
return ({ const Value t187103 = get(K2_79375, NM(104), SITE(118398)); ({ const Value t187104[] = {X_79397, Value((num(get(i_79376, NM(522), SITE(118399))) - 9.0))}; invoke(t187103, NM(81), SITE(118400), t187104, uint32_t(2)); }); });
}
// skull 91268
Value w12969(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79558 = c[0]; Value q2_79559 = c[1]; Value T6_79560 = c[2]; 
Value P15_79561 = ({ const Value t187650[] = {K2_79558, q2_79559, T6_79560}; call(G.at8_2887, undefined, t187650, uint32_t(3)); }); Value bone2_79562 = ({ const Value t187651 = K2_79558; ({ const Value t187652[] = {({ const Value t187653 = K2_79558; ({ const Value t187654[] = {({ const Value t187655 = get(K2_79558, NM(207), SITE(118800)); ({ const Value t187656[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t187655, NM(193), SITE(118801), t187656, uint32_t(1)); }); }), get(get(K2_79558, NM(207), SITE(118802)), NM(104), SITE(118803)), Value(0.08)}; invoke(t187653, NM(480), SITE(118804), t187654, uint32_t(3)); }); })}; invoke(t187651, NM(479), SITE(118805), t187652, uint32_t(1)); }); });
(void)({ const Value t187657 = T6_79560; ({ const Value t187658[] = {get(T6_79560, NM(7), SITE(118806)), get(T6_79560, NM(8), SITE(118807)), Value(0.8)}; invoke(t187657, NM(239), SITE(118808), t187658, uint32_t(3)); }); });
(void)({ const Value t187659 = P15_79561; ({ const Value t187660[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.42)), Value(0.16)}), listed({Value((-0.1)), Value(0.1)}), listed({Value(0.4), Value(0.14)}), listed({Value(0.52), Value(0.0)})}), ({ const Value t187661 = T6_79560; ({ const Value t187662[] = {listed({Value(150.0), Value(116.0), Value(86.0)})}; invoke(t187661, NM(204), SITE(118809), t187662, uint32_t(1)); }); })}; invoke(t187659, NM(487), SITE(118810), t187660, uint32_t(2)); }); });
(void)({ const Value t187663 = P15_79561; ({ const Value t187664[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), get(T6_79560, NM(190), SITE(118811)), Value(Jmax(2.6, (0.11 * num(get(T6_79560, NM(302), SITE(118812))))))}; invoke(t187663, NM(210), SITE(118813), t187664, uint32_t(3)); }); });
(void)({ const Value t187665 = P15_79561; ({ const Value t187666[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), bone2_79562, Value(Jmax(1.5, (0.075 * num(get(T6_79560, NM(302), SITE(118814))))))}; invoke(t187665, NM(210), SITE(118815), t187666, uint32_t(3)); }); });
(void)({ const Value t187667 = P15_79561; ({ const Value t187668[] = {listed({listed({Value((-0.22)), Value(0.48)}), listed({Value(0.08), Value(0.48)}), listed({Value(0.1), Value(0.34)}), listed({Value(0.02), Value(0.22)}), listed({Value(0.03), Value(0.06)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.17)), Value(0.06)}), listed({Value((-0.16)), Value(0.22)}), listed({Value((-0.24)), Value(0.34)})}), bone2_79562}; invoke(t187667, NM(487), SITE(118816), t187668, uint32_t(2)); }); });
(void)({ const Value t187669 = P15_79561; ({ const Value t187670[] = {Value((-0.15)), Value(0.34), Value(0.045), ({ const Value t187671 = K2_79558; ({ const Value t187672[] = {G.BLACK9_2844, Value(0.8)}; invoke(t187671, NM(479), SITE(118817), t187672, uint32_t(2)); }); })}; invoke(t187669, NM(349), SITE(118818), t187670, uint32_t(4)); }); });
(void)({ const Value t187673 = P15_79561; ({ const Value t187674[] = {Value(0.02), Value(0.34), Value(0.045), ({ const Value t187675 = K2_79558; ({ const Value t187676[] = {G.BLACK9_2844, Value(0.8)}; invoke(t187675, NM(479), SITE(118819), t187676, uint32_t(2)); }); })}; invoke(t187673, NM(349), SITE(118820), t187674, uint32_t(4)); }); });
if (less(({ const Value t187677 = T6_79560; ({ const Value t187678[] = {Value(3.0)}; invoke(t187677, NM(61), SITE(118821), t187678, uint32_t(1)); }); }), Value(0.5), 0)) {
for (Walk t187679(listed({listed({Value(0.7), Value(0.1)}), listed({Value(0.86), Value(0.16)})})); t187679.next();) { const Value t187680 = listOf(t187679.now()); Value a2_79563 = element(t187680, 0.0); Value b_79564 = element(t187680, 1.0);
{
(void)({ const Value t187681 = P15_79561; ({ const Value t187682[] = {a2_79563, b_79564, Value(0.1), ({ const Value t187683 = T6_79560; ({ const Value t187684[] = {listed({Value(103.0), Value(119.0), Value(79.0)})}; invoke(t187683, NM(204), SITE(118822), t187684, uint32_t(1)); }); }), Value(true)}; invoke(t187681, NM(349), SITE(118823), t187682, uint32_t(5)); }); });
(void)({ const Value t187685 = P15_79561; ({ const Value t187686[] = {a2_79563, add(b_79564, Value(0.1)), Value(0.05), ({ const Value t187687 = T6_79560; ({ const Value t187688[] = {listed({Value(226.0), Value(90.0), Value(130.0)})}; invoke(t187687, NM(204), SITE(118824), t187688, uint32_t(1)); }); })}; invoke(t187685, NM(349), SITE(118825), t187686, uint32_t(4)); }); });
}
}
}
return undefined;
}
// coyote 91297
Value w12975(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79580 = c[0]; Value q2_79581 = c[1]; Value T6_79582 = c[2]; 
Value howls_79583 = ({ const Value t187709[] = {K2_79580, ({ const Value t187710 = T6_79582; ({ const Value t187711[] = {Value(5.0)}; invoke(t187710, NM(61), SITE(118837), t187711, uint32_t(1)); }); }), Value((-2.0)), Value((-6.0))}; call(G.night__2883, undefined, t187709, uint32_t(4)); });
(void)({ const Value t187712[] = {K2_79580, howls_79583, Value(function(w12976, "", 0, {K2_79580, q2_79581, T6_79582}, 2))}; call(G.shown_2884, undefined, t187712, uint32_t(3)); });
double span7_79584 = 70.0; double t_79585 = Jmod(num(({ double t187715 = (num(get(K2_79580, NM(507), SITE(118838))) * 0.055); add(Value(t187715), ({ const Value t187713 = T6_79582; ({ const Value t187714[] = {Value(1.0)}; invoke(t187713, NM(61), SITE(118839), t187714, uint32_t(1)); }); })); })), 1.0); double go4_79586 = ((t_79585 < 0.4) ? ((t_79585 / 0.4) * 0.5) : ((t_79585 < 0.55) ? 0.5 : (0.5 + (((t_79585 - 0.55) / 0.45) * 0.5)))); bool on14_79587 = ((t_79585 < 0.4) || (t_79585 > 0.55)); double dir_79588 = (less(({ const Value t187716 = T6_79582; ({ const Value t187717[] = {Value(2.0)}; invoke(t187716, NM(61), SITE(118840), t187717, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_79589 = add(get(q2_79581, NM(103), SITE(118841)), Value(((dir_79588 * (go4_79586 - 0.5)) * span7_79584)));
(void)({ const Value t187718[] = {K2_79580, Value((1.0 - num(howls_79583))), Value(function(w12977, "", 0, {K2_79580, X_79589, q2_79581, Value(dir_79588), Value(on14_79587), Value(go4_79586), Value(span7_79584)}, 2))}; call(G.shown_2884, undefined, t187718, uint32_t(3)); });
return undefined;
}
// function 91301
Value w12977(const Call& c) { (void)c;   const Value K2_79580 = c.fn->held_()[0]; const Value X_79589 = c.fn->held_()[1]; const Value q2_79581 = c.fn->held_()[2]; const double dir_79588 = num(c.fn->held_()[3]); const bool on14_79587 = truthy(c.fn->held_()[4]); const double go4_79586 = num(c.fn->held_()[5]); const double span7_79584 = num(c.fn->held_()[6]);   
return ({ const Value t187721 = K2_79580; ({ const Value t187722[] = {TX(1227), X_79589, get(q2_79581, NM(522), SITE(118843)), made(SHAPE(540), {Value(dir_79588), (on14_79587 ? Value((((go4_79586 * span7_79584) / 0.5) * M_PI)) : ({ 0.0; undefined; })), Value((on14_79587 ? 0.0 : (-0.25))), TX(12567), TX(12568), Value((num(get(K2_79580, NM(507), SITE(118844))) * 2.0))})}; invoke(t187721, NM(1161), SITE(118845), t187722, uint32_t(4)); }); });
}
// aspen 91929
Value w13059(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t188662[] = {Value(6.0), G.aspen_2922}; call(G.set5_2918, undefined, t188662, uint32_t(2)); });
}
// species 92881
Value w13115(const Call& c) { (void)c;     Value r4_80180 = c[0]; 
return (less(r4_80180, Value(0.4), 0) ? listed({TX(12811), Value(7.0), Value(13.0)}) : (less(r4_80180, Value(0.7), 0) ? listed({TX(12812), Value(4.0), Value(7.0)}) : (less(r4_80180, Value(0.9), 0) ? listed({TX(12810), Value(5.0), Value(9.0)}) : listed({TX(12634), Value(0.8), Value(1.5)}))));
}
// function 93769
Value w13158(const Call& c) { (void)c;   const Value K2_80304 = c.fn->held_()[0]; const Value z_80306 = c.fn->held_()[1];  Value X_80313 = c[0]; 
return ({ const Value t189096 = get(K2_80304, NM(104), SITE(119683)); ({ const Value t189097[] = {X_80313, z_80306}; invoke(t189096, NM(81), SITE(119684), t189097, uint32_t(2)); }); });
}
// function 94713
Value w13249(const Call& c) { (void)c;   const Value b_80910 = c.fn->held_()[0];  Value __80911 = c[0]; Value e_80912 = c[1]; 
return listed({listed({Value(((-16.0) + (num(e_80912) * 3.0))), Value((equal(b_80910, Value(4.1)) ? 1.5 : 4.1))}), listed({Value(((-16.0) + (num(e_80912) * 3.0))), add(b_80910, Value(0.9))})});
}
// creek 95288
Value w13313(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81283 = c[0]; Value P15_81284 = c[1]; Value a2_81285 = c[2]; Value b_81286 = c[3]; Value s2_81287 = c[4]; 
double n3_81288 = 16.0; Value up6_81289 = Value(array()); Value low9_81290 = Value(array());
{ double e_81291 = 0.0;
for (; (e_81291 <= n3_81288); (e_81291 = (e_81291 + 1.0))) {
{
double u_81292 = (e_81291 / n3_81288); Value x_81293 = add(a2_81285, Value(((num(b_81286) - num(a2_81285)) * u_81292))); double w_81294 = (0.17 * Jpow(std::sin((M_PI * u_81292)), 0.5));
(void)({ const Value t191830 = up6_81289; ({ const Value t191831[] = {listed({x_81293, Value((0.05 + (w_81294 * (0.7 + (0.6 * num(({ const Value t191832[] = {s2_81287, Value(e_81291), Value(1.0)}; call(G.hash_268, undefined, t191832, uint32_t(3)); })))))))})}; invoke(t191830, NM(2), SITE(121331), t191831, uint32_t(1)); }); });
(void)({ const Value t191833 = low9_81290; ({ const Value t191834[] = {listed({x_81293, Value((0.02 - (w_81294 * (0.7 + (0.6 * num(({ const Value t191835[] = {s2_81287, Value(e_81291), Value(2.0)}; call(G.hash_268, undefined, t191835, uint32_t(3)); })))))))})}; invoke(t191833, NM(2), SITE(121332), t191834, uint32_t(1)); }); });
}
} }
(void)({ const Value t191836 = P15_81284; ({ const Value t191837[] = {({ Arr* t191838 = array(2); spread(t191838, up6_81289); spread(t191838, ({ const Value t191839 = low9_81290; invoke(t191839, NM(59), SITE(121333), nullptr, uint32_t(0)); })); Value{t191838}; }), ({ const Value t191840 = K2_81283; ({ const Value t191841[] = {({ const Value t191842 = K2_81283; ({ const Value t191843[] = {get(get(K2_81283, NM(207), SITE(121334)), NM(506), SITE(121335)), get(get(K2_81283, NM(207), SITE(121336)), NM(104), SITE(121337)), Value(0.4)}; invoke(t191842, NM(480), SITE(121338), t191843, uint32_t(3)); }); })}; invoke(t191840, NM(479), SITE(121339), t191841, uint32_t(1)); }); }), Value(false)}; invoke(t191836, NM(487), SITE(121340), t191837, uint32_t(3)); }); });
(void)({ const Value t191844 = P15_81284; ({ const Value t191845[] = {listed({listed({listed({add(a2_81285, Value(((num(b_81286) - num(a2_81285)) * 0.2))), Value(0.06)}), listed({add(a2_81285, Value(((num(b_81286) - num(a2_81285)) * 0.42))), Value(0.04)})}), listed({listed({add(a2_81285, Value(((num(b_81286) - num(a2_81285)) * 0.55))), Value((-0.03))}), listed({add(a2_81285, Value(((num(b_81286) - num(a2_81285)) * 0.8))), Value(0.0)})})}), ({ const Value t191846 = K2_81283; ({ const Value t191847[] = {({ const Value t191848 = K2_81283; ({ const Value t191849[] = {get(get(K2_81283, NM(207), SITE(121341)), NM(506), SITE(121342)), G.WHITE3_1030, Value((0.4 * num(get(get(K2_81283, NM(207), SITE(121343)), NM(502), SITE(121344)))))}; invoke(t191848, NM(480), SITE(121345), t191849, uint32_t(3)); }); }), Value(0.7)}; invoke(t191846, NM(479), SITE(121346), t191847, uint32_t(2)); }); }), Value(0.8)}; invoke(t191844, NM(210), SITE(121347), t191845, uint32_t(3)); }); });
{ double e_81295 = 0.0;
for (; (e_81295 < 7.0); (e_81295 = (e_81295 + 1.0))) {
{
Value x_81296 = add(a2_81285, Value(({ double t191852 = (num(b_81286) - num(a2_81285)); (t191852 * (0.06 + (0.88 * num(({ const Value t191851[] = {s2_81287, Value(e_81295), Value(3.0)}; call(G.hash_268, undefined, t191851, uint32_t(3)); }))))); }))); double y_81297 = (truthy(double(i32(e_81295) & i32(1.0))) ? 0.12 : (-0.16)); double k_81298 = (0.14 + (0.16 * num(({ const Value t191853[] = {s2_81287, Value(e_81295), Value(4.0)}; call(G.hash_268, undefined, t191853, uint32_t(3)); }))));
(void)({ const Value t191854 = P15_81284; ({ const Value t191855[] = {listed({listed({Value((num(x_81296) - k_81298)), Value(y_81297)}), listed({Value((num(x_81296) - (k_81298 * 0.6))), Value((y_81297 + (k_81298 * 0.8)))}), listed({add(x_81296, Value((k_81298 * 0.5))), Value((y_81297 + (k_81298 * 0.7)))}), listed({add(x_81296, Value(k_81298)), Value(y_81297)})}), listed({Value(164.0), Value(152.0), Value(138.0)})}; invoke(t191854, NM(487), SITE(121348), t191855, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 97104
Value w13511(const Call& c) { (void)c;     Value v_82470 = c[0]; 
return Value((num(v_82470) * 0.7));
}
// night3 97397
Value w13520(const Call& c) { (void)c;     Value e_82505 = c[0]; 
return Value(less(get(e_82505, NM(65), SITE(123265)), Value(0.75), 1));
}
// many2 97811
Value w13540(const Call& c) { (void)c;     Value l_82553 = c[0]; Value wood5_82554 = c[1]; 
return ({ const Value t194965 = global(NM(50), SITE(123287)); ({ const Value t194966[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(1877), {l_82553, wood5_82554})}; invoke(t194965, NM(55), SITE(123288), t194966, uint32_t(2)); }); });
}
// can2 98344
Value w13621(const Call& c) { (void)c;     Value P15_82923 = c[0]; Value col_82924 = c[1]; Value up6_82925 = c[2]; 
return ({ const Value t195436 = P15_82923; ({ const Value t195437[] = {listed({listed({Value((-0.15)), up6_82925}), listed({Value((-0.15)), add(up6_82925, Value(0.36))}), listed({Value((-0.05)), add(up6_82925, Value(0.42))}), listed({Value(0.13), add(up6_82925, Value(0.42))}), listed({Value(0.16), add(up6_82925, Value(0.34))}), listed({Value(0.16), up6_82925})}), col_82924}; invoke(t195436, NM(487), SITE(123423), t195437, uint32_t(2)); }); });
}
// bananas 100413
Value w13858(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84104 = c[0]; 
const Value t198829 = S44_84104; needObject(t198829); Value P15_84105 = get(t198829, NM(892), SITE(125650)); Value mat5_84106 = get(t198829, NM(484), SITE(125651));
(void)({ const Value t198830 = P15_84105; ({ const Value t198831[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.7), Value(2.1)})}), listed({listed({Value((-1.9)), Value(1.95)}), listed({Value(1.95), Value(2.0)})})}), get(S44_84104, NM(53), SITE(125652)), Value((num(get(S44_84104, NM(407), SITE(125653))) * 1.2))}; invoke(t198830, NM(210), SITE(125654), t198831, uint32_t(3)); }); });
(void)({ const Value t198832 = S44_84104; ({ const Value t198833[] = {Value(function(w13859, "", 0, {P15_84105, S44_84104, mat5_84106}, 2))}; invoke(t198832, NM(233), SITE(125655), t198833, uint32_t(1)); }); });
(void)({ const Value t198834[] = {S44_84104, Value(0.4)}; call(G.seller_3176, undefined, t198834, uint32_t(2)); });
(void)({ const Value t198835[] = {S44_84104, listed({Value(2.4)})}; call(G.buyers_3177, undefined, t198835, uint32_t(2)); });
return undefined;
}
// blob2 101038
Value w13947(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84427 = c[0]; Value x_84428 = c[1]; Value y_84429 = c[2]; Value rx_84430 = c[3]; Value ry_84431 = c[4]; Value n3_84432 = c[5]; Value t199706 = c[6]; if (t199706.undef()) t199706 = Value(0.16); Value rough_84433 = t199706; 
Value l_84434 = Value(array());
if (!truthy(G.FINE2_3209)) {
(void)(n3_84432 = Value(Jmax(5.0, std::ceil((num(n3_84432) * 0.6)))));
} else {
if (((less(rx_84430, Value(1.0), 1) && less(rough_84433, Value(0.28), 3)) && less(n3_84432, Value(20.0), 0))) {
{
(void)(n3_84432 = Value(((num(n3_84432) * 2.0) + 1.0)));
(void)(rough_84433 = Value((num(rough_84433) * 0.62)));
}
}
}
{ double e_84435 = 0.0;
for (; ({ double t199708 = e_84435; less(Value(t199708), n3_84432, 0); }); (e_84435 = (e_84435 + 1.0))) {
{
double a2_84436 = ({ double t199710 = ({ double t199709 = e_84435; (t199709 / num(n3_84432)); }); (t199710 * G.TAU41_3187); }); double k_84437 = ({ double t199713 = (1.0 + (({ Value t199712 = rough_84433; (num(t199712) * (num(({ const Value t199711[] = {s2_84427, Value(e_84435), n3_84432}; call(G.hash_268, undefined, t199711, uint32_t(3)); })) - 0.5)); }) * 2.0)); (t199713 - (truthy(double(i32(e_84435) & i32(1.0))) ? (num(rough_84433) * 0.5) : 0.0)); });
(void)({ const Value t199714 = l_84434; ({ const Value t199715[] = {listed({add(x_84428, Value(((std::cos(a2_84436) * num(rx_84430)) * k_84437))), Value(Jmax(0.01, num(add(y_84429, Value(((std::sin(a2_84436) * num(ry_84431)) * k_84437))))))})}; invoke(t199714, NM(2), SITE(126176), t199715, uint32_t(1)); }); });
}
} }
return l_84434;
}
// ricedry 103006
Value w14085(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85479 = c[0]; Value q2_85480 = c[1]; Value T6_85481 = c[2]; 
double z_85482 = (num(get(K2_85479, NM(1601), SITE(127892))) - 0.2); const Value t202517 = K2_85479; needObject(t202517); Value c2_85483 = get(t202517, NM(186), SITE(127893)); Value css12_85484 = get(t202517, NM(479), SITE(127894)); double w_85485 = (7.0 + (5.0 * num(({ const Value t202518 = T6_85481; ({ const Value t202519[] = {Value(1.0)}; invoke(t202518, NM(61), SITE(127895), t202519, uint32_t(1)); }); })))); double a2_85486 = (num(get(q2_85480, NM(103), SITE(127896))) - w_85485); Value b_85487 = add(get(q2_85480, NM(103), SITE(127897)), Value(w_85485));
(void)({ const Value t202520 = c2_85483; invoke(t202520, NM(119), SITE(127898), nullptr, uint32_t(0)); });
{ double e_85490 = 0.0;
for (; (e_85490 <= 10.0); (e_85490 = (e_85490 + 1.0))) {
{
Value X_85491 = ({ const Value t202522[] = {Value(a2_85486), b_85487, Value((e_85490 / 10.0))}; call(G.mix3_265, undefined, t202522, uint32_t(3)); });
(void)({ const Value t202523 = c2_85483; ({ const Value t202524[] = {({ const Value t202525 = K2_85479; ({ const Value t202526[] = {X_85491, Value((z_85482 + 2.2))}; invoke(t202525, NM(523), SITE(127899), t202526, uint32_t(2)); }); }), ({ const Value t202527 = K2_85479; ({ const Value t202528[] = {f14086(X_85491, K2_85479), Value((z_85482 + 2.2))}; invoke(t202527, NM(524), SITE(127900), t202528, uint32_t(2)); }); })}; invoke(t202523, NM(276), SITE(127901), t202524, uint32_t(2)); }); });
}
} }
{ double e_85492 = 10.0;
for (; (e_85492 >= 0.0); (e_85492 = (e_85492 - 1.0))) {
{
Value X_85493 = ({ const Value t202530[] = {Value(a2_85486), b_85487, Value((e_85492 / 10.0))}; call(G.mix3_265, undefined, t202530, uint32_t(3)); });
(void)({ const Value t202531 = c2_85483; ({ const Value t202532[] = {({ const Value t202533 = K2_85479; ({ const Value t202534[] = {X_85493, Value(z_85482)}; invoke(t202533, NM(523), SITE(127902), t202534, uint32_t(2)); }); }), ({ const Value t202535 = K2_85479; ({ const Value t202536[] = {f14086(X_85493, K2_85479), Value(z_85482)}; invoke(t202535, NM(524), SITE(127903), t202536, uint32_t(2)); }); })}; invoke(t202531, NM(276), SITE(127904), t202532, uint32_t(2)); }); });
}
} }
(void)({ const Value t202537 = c2_85483; invoke(t202537, NM(277), SITE(127905), nullptr, uint32_t(0)); });
(void)({ const Value t202543 = ({ const Value t202538[] = {({ const Value t202539 = K2_85479; ({ const Value t202540[] = {({ const Value t202541 = get(K2_85479, NM(207), SITE(127906)); ({ const Value t202542[] = {listed({Value(222.0), Value(188.0), Value(104.0)})}; invoke(t202541, NM(193), SITE(127907), t202542, uint32_t(1)); }); }), get(get(K2_85479, NM(207), SITE(127908)), NM(104), SITE(127909)), Value(0.08)}; invoke(t202539, NM(480), SITE(127910), t202540, uint32_t(3)); }); })}; call(css12_85484, undefined, t202538, uint32_t(1)); }); set(c2_85483, NM(27), t202543, SITE(127911)); t202543; });
(void)({ const Value t202544 = c2_85483; invoke(t202544, NM(204), SITE(127912), nullptr, uint32_t(0)); });
(void)({ const Value t202546 = ({ const Value t202545[] = {get(K2_85479, NM(49), SITE(127913)), Value(0.4)}; call(css12_85484, undefined, t202545, uint32_t(2)); }); set(c2_85483, NM(289), t202546, SITE(127914)); t202546; });
(void)({ const double t202547 = 0.8; set(c2_85483, NM(290), Value(t202547), SITE(127915)); t202547; });
(void)({ const Value t202548 = c2_85483; invoke(t202548, NM(291), SITE(127916), nullptr, uint32_t(0)); });
(void)({ const Value t202549 = c2_85483; invoke(t202549, NM(119), SITE(127917), nullptr, uint32_t(0)); });
{ double e_85494 = 1.0;
for (; (e_85494 < 6.0); (e_85494 = (e_85494 + 1.0))) {
{
double zz_85495 = (z_85482 + ((2.2 * e_85494) / 6.0));
(void)({ const Value t202551 = c2_85483; ({ const Value t202552[] = {({ const Value t202553 = K2_85479; ({ const Value t202554[] = {Value((a2_85486 + 0.4)), Value(zz_85495)}; invoke(t202553, NM(523), SITE(127918), t202554, uint32_t(2)); }); }), ({ const Value t202555 = K2_85479; ({ const Value t202556[] = {f14086(Value(a2_85486), K2_85479), Value(zz_85495)}; invoke(t202555, NM(524), SITE(127919), t202556, uint32_t(2)); }); })}; invoke(t202551, NM(326), SITE(127920), t202552, uint32_t(2)); }); });
(void)({ const Value t202557 = c2_85483; ({ const Value t202558[] = {({ const Value t202559 = K2_85479; ({ const Value t202560[] = {Value((num(b_85487) - 0.4)), Value(zz_85495)}; invoke(t202559, NM(523), SITE(127921), t202560, uint32_t(2)); }); }), ({ const Value t202561 = K2_85479; ({ const Value t202562[] = {f14086(b_85487, K2_85479), Value(zz_85495)}; invoke(t202561, NM(524), SITE(127922), t202562, uint32_t(2)); }); })}; invoke(t202557, NM(276), SITE(127923), t202558, uint32_t(2)); }); });
}
} }
(void)({ const Value t202566 = ({ const Value t202563[] = {({ const Value t202564 = get(K2_85479, NM(207), SITE(127924)); ({ const Value t202565[] = {listed({Value(176.0), Value(138.0), Value(66.0)})}; invoke(t202564, NM(193), SITE(127925), t202565, uint32_t(1)); }); }), Value(0.5)}; call(css12_85484, undefined, t202563, uint32_t(2)); }); set(c2_85483, NM(289), t202566, SITE(127926)); t202566; });
(void)({ const double t202567 = 0.7; set(c2_85483, NM(290), Value(t202567), SITE(127927)); t202567; });
(void)({ const Value t202568 = c2_85483; invoke(t202568, NM(291), SITE(127928), nullptr, uint32_t(0)); });
(void)({ const Value t202569[] = {K2_85479, ({ Value t202570 = get(q2_85480, NM(103), SITE(127929)); add(t202570, Value(((w_85485 - 1.0) * std::sin((num(get(K2_85479, NM(507), SITE(127930))) * 0.08))))); }), Value((z_85482 + 1.4)), get(q2_85480, NM(532), SITE(127931)), made(SHAPE(2085), {Value((num(get(K2_85479, NM(507), SITE(127932))) * 1.8)), Value(((std::cos((num(get(K2_85479, NM(507), SITE(127933))) * 0.08)) > 0.0) ? 1.0 : (-1.0))), TX(1081)})}; call(G.farmer_3251, undefined, t202569, uint32_t(5)); });
return undefined;
}
// flip2 105432
Value w14238(const Call& c) { (void)c;     Value T6_86650 = c[0]; Value t205882 = c[1]; if (t205882.undef()) t205882 = Value(1.0); Value n3_86651 = t205882; 
return Value((less(({ const Value t205883 = T6_86650; ({ const Value t205884[] = {n3_86651}; invoke(t205883, NM(61), SITE(130031), t205884, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)));
}
// function 105465
Value w14252(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_86696 = c.fn->held_()[0]; const double G23_86698 = num(c.fn->held_()[1]);  Value j_86701 = c[0]; 
return listed({Value((num(({ Value t205945 = add(j_86701, Value(0.5)); add(t205945, Value((0.3 * (num(({ const Value t205944[] = {sd_86696, Value(2511.0), j_86701}; call(G.hash_268, undefined, t205944, uint32_t(3)); })) - 0.5)))); })) * G23_86698)), Value((2500.0 + (1300.0 * num(({ const Value t205946[] = {sd_86696, Value(2512.0), j_86701}; call(G.hash_268, undefined, t205946, uint32_t(3)); }))))), Value((900.0 + (420.0 * num(({ const Value t205947[] = {sd_86696, Value(2513.0), j_86701}; call(G.hash_268, undefined, t205947, uint32_t(3)); })))))});
}
// dhowyard 106397
Value w14308(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87125 = c[0]; Value i_87126 = c[1]; Value T6_87127 = c[2]; 
Value P15_87128 = ({ const Value t207190[] = {K2_87125, T6_87127, ({ const Value t207191[] = {T6_87127}; call(G.flip2_3317, undefined, t207191, uint32_t(1)); }), Value(2.0)}; call(G.P02_3314, undefined, t207190, uint32_t(4)); }); Value wood5_87129 = ({ const Value t207192 = T6_87127; ({ const Value t207193[] = {listed({Value(150.0), Value(110.0), Value(78.0)})}; invoke(t207192, NM(484), SITE(130727), t207193, uint32_t(1)); }); }); Value rib_87130 = ({ const Value t207194 = T6_87127; ({ const Value t207195[] = {listed({Value(186.0), Value(146.0), Value(104.0)})}; invoke(t207194, NM(484), SITE(130728), t207195, uint32_t(1)); }); });
(void)({ const Value t207196 = P15_87128; ({ const Value t207197[] = {listed({listed({Value((-9.0)), Value(4.6)}), listed({Value((-8.4)), Value(1.4), Value((-6.0)), Value(0.7)}), listed({Value(5.0), Value(0.7)}), listed({Value(8.4), Value(1.6), Value(11.0), Value(4.8)}), listed({Value(6.0), Value(3.3), Value(0.0), Value(3.0)}), listed({Value((-5.0)), Value(3.2), Value((-9.0)), Value(4.6)})}), wood5_87129}; invoke(t207196, NM(722), SITE(130729), t207197, uint32_t(2)); }); });
(void)({ const Value t207198 = P15_87128; ({ const Value t207199[] = {({ const Value t207200 = global(NM(122), SITE(130730)); ({ const Value t207201[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14309, "", 2, {}, 2))}; invoke(t207200, NM(123), SITE(130731), t207201, uint32_t(2)); }); }), rib_87130, Value(Jmax(1.2, (0.2 * num(get(T6_87127, NM(302), SITE(130732))))))}; invoke(t207198, NM(210), SITE(130733), t207199, uint32_t(3)); }); });
(void)({ const Value t207202 = P15_87128; ({ const Value t207203[] = {listed({listed({listed({Value((-8.4)), Value(2.6)}), listed({Value(9.0), Value(2.6)})}), listed({listed({Value((-7.6)), Value(1.6)}), listed({Value(7.6), Value(1.6)})})}), ({ const Value t207204[] = {K2_87125, Value(0.24)}; call(G.shade8_3316, undefined, t207204, uint32_t(2)); }), Value(0.8)}; invoke(t207202, NM(210), SITE(130734), t207203, uint32_t(3)); }); });
(void)({ const Value t207205 = P15_87128; ({ const Value t207206[] = {listed({listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.2)})}), listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-0.4)), Value(1.4)})}), listed({listed({Value(8.6), Value(0.0)}), listed({Value(6.8), Value(2.2)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.2), Value(1.2)})})}), ({ const Value t207207 = T6_87127; ({ const Value t207208[] = {listed({Value(120.0), Value(96.0), Value(74.0)})}; invoke(t207207, NM(484), SITE(130735), t207208, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T6_87127, NM(302), SITE(130736))))))}; invoke(t207205, NM(210), SITE(130737), t207206, uint32_t(3)); }); });
(void)({ const Value t207209[] = {K2_87125, ({ const Value t207210[] = {K2_87125, get(i_87126, NM(516), SITE(130738))}; call(G.day10_3104, undefined, t207210, uint32_t(2)); }), Value(function(w14310, "", 0, {K2_87125, i_87126}, 2))}; call(G.show_3106, undefined, t207209, uint32_t(3)); });
(void)({ Value t207211 = add(get(i_87126, NM(103), SITE(130739)), Value(17.0)); Value t207212 = add(get(i_87126, NM(522), SITE(130740)), Value(1.0)); f3003(K2_87125, TX(2241), t207211, t207212, Value(11.0), Value(2.0), get(T6_87127, NM(484), SITE(130741)), undefined, undefined); });
(void)({ double t207213 = (num(get(i_87126, NM(103), SITE(130742))) - 15.0); Value t207214 = add(get(i_87126, NM(522), SITE(130743)), Value(1.0)); f3003(K2_87125, TX(2241), Value(t207213), t207214, Value(9.0), Value(4.0), get(T6_87127, NM(484), SITE(130744)), undefined, undefined); });
(void)({ const Value t207215 = P15_87128; ({ const Value t207216[] = {listed({listed({listed({Value(12.0), Value(0.3)}), listed({Value(18.0), Value(0.3)})}), listed({listed({Value(12.4), Value(0.6)}), listed({Value(17.4), Value(0.6)})})}), rib_87130, Value(Jmax(1.4, (0.3 * num(get(T6_87127, NM(302), SITE(130745))))))}; invoke(t207215, NM(210), SITE(130746), t207216, uint32_t(3)); }); });
return undefined;
}
// slashpine 109605
Value w14566(const Call& c) { Globals& G = *now_; (void)c;     Value s2_88083 = c[0]; 
Value bark2_88084 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.008)), Value(0.9)}), listed({Value(0.004), Value(0.9)}), listed({Value(0.012), Value(0.0)})}); Value m3_88085 = listed({bark2_88084}); double n3_88086 = 8.0;
{ double i_88088 = 0.0;
for (; (i_88088 < n3_88086); (i_88088 = (i_88088 + 1.0))) {
{
double u_88089 = (i_88088 / (n3_88086 - 1.0)); double y_88090 = (0.58 + (0.38 * u_88089)); double d_88091 = (truthy(double(i32(i_88088) & i32(1.0))) ? 1.0 : (-1.0)); double w_88092 = ((0.17 - (0.11 * u_88089)) * (0.6 + (0.6 * num(({ const Value t209382[] = {s2_88083, Value(i_88088)}; call(G.hash_268, undefined, t209382, uint32_t(2)); })))));
(void)({ const Value t209383 = m3_88085; ({ const Value t209384[] = {({ const Value t209385[] = {Value(0.0), Value((y_88090 - 0.03)), Value(((d_88091 * w_88092) * 0.8)), Value((y_88090 + 0.02)), Value(0.005), Value(0.003)}; call(G.stick3_3208, undefined, t209385, uint32_t(6)); })}; invoke(t209383, NM(2), SITE(132028), t209384, uint32_t(1)); }); });
(void)({ const Value t209386 = m3_88085; ({ const Value t209387[] = {({ const Value t209388[] = {Value(({ double t209389 = (num(s2_88083) * 17.0); (t209389 + i_88088); })), Value((d_88091 * w_88092)), Value((y_88090 + 0.03)), Value((0.085 - (0.03 * u_88089))), Value(0.036), Value(9.0), Value(0.5)}; call(G.blob2_3211, undefined, t209388, uint32_t(7)); })}; invoke(t209386, NM(2), SITE(132029), t209387, uint32_t(1)); }); });
}
} }
(void)({ const Value t209390 = m3_88085; ({ const Value t209391[] = {({ const Value t209392[] = {Value((num(s2_88083) * 5.0)), Value(0.0), Value(0.965), Value(0.055), Value(0.04), Value(9.0), Value(0.5)}; call(G.blob2_3211, undefined, t209392, uint32_t(7)); })}; invoke(t209390, NM(2), SITE(132030), t209391, uint32_t(1)); }); });
Value g_88087 = ({ const Value t209393[] = {m3_88085}; call(G.many3_3207, undefined, t209393, uint32_t(1)); });
(void)({ const Value t209394 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.009)), Value(0.82)}), listed({Value(0.005), Value(0.82)}), listed({Value(0.012), Value(0.0)})}); set(g_88087, NM(52), t209394, SITE(132031)); t209394; });
(void)({ const double t209395 = 16.0; set(g_88087, NM(56), Value(t209395), SITE(132032)); t209395; });
(void)({ const Value t209396 = listed({listed({Value((-0.01)), Value(0.0)}), listed({Value((-0.008)), Value(0.56)}), listed({Value((-0.18)), Value(0.6)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.05)), Value(0.96)}), listed({Value(0.03), Value(1.0)}), listed({Value(0.13), Value(0.82)}), listed({Value(0.19), Value(0.64)}), listed({Value(0.008), Value(0.56)}), listed({Value(0.01), Value(0.0)})}); set(g_88087, NM(57), t209396, SITE(132033)); t209396; });
return g_88087;
}
// q2 110114
Value f14599(Value z_88218, Value x_88219, Value h4_88220, Value K2_88204, Value i_88205) { 
return listed({({ const Value t209714 = K2_88204; ({ const Value t209715[] = {add(get(i_88205, NM(103), SITE(132170)), x_88219), z_88218}; invoke(t209714, NM(523), SITE(132171), t209715, uint32_t(2)); }); }), ({ const Value t209716 = K2_88204; ({ const Value t209717[] = {h4_88220, z_88218}; invoke(t209716, NM(524), SITE(132172), t209717, uint32_t(2)); }); })});
}
// function 110384
Value w14618(const Call& c) { (void)c;   const Value x_88418 = c.fn->held_()[0]; const Value w_88419 = c.fn->held_()[1];  Value __88424 = c[0]; Value v_88425 = c[1]; 
return listed({listed({x_88418, Value((5.0 + (num(v_88425) * 6.0)))}), listed({add(x_88418, w_88419), Value((5.0 + (num(v_88425) * 6.0)))})});
}
// vulturemeal 111390
Value w14712(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89138 = c[0]; Value q2_89139 = c[1]; Value T6_89140 = c[2]; 
{ double j_89141 = 0.0;
for (; (j_89141 < 4.0); (j_89141 = (j_89141 + 1.0))) {
{
Value P15_89142 = ({ const Value t212578[] = {K2_89138, ({ Value t212580 = get(T6_89140, NM(7), SITE(133943)); add(t212580, Value(({ double t212579 = ((j_89141 - 1.5) * 0.8); (t212579 * num(get(T6_89140, NM(302), SITE(133944)))); }))); }), get(T6_89140, NM(8), SITE(133945)), get(T6_89140, NM(302), SITE(133946)), get(T6_89140, NM(190), SITE(133947)), Value((truthy(double(i32(j_89141) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_3198, undefined, t212578, uint32_t(6)); }); double peck_89143 = (Jmax(0.0, std::sin(({ double t212581 = (num(get(K2_89138, NM(507), SITE(133948))) * 2.0); (t212581 + (j_89141 * 2.0)); }))) * 0.2);
(void)({ const Value t212582 = P15_89142; ({ const Value t212583[] = {listed({listed({listed({Value(0.12), Value(0.48)}), listed({Value(0.34), Value((0.5 - peck_89143))})})}), ({ const Value t212584 = T6_89140; ({ const Value t212585[] = {listed({Value(112.0), Value(92.0), Value(90.0)})}; invoke(t212584, NM(204), SITE(133949), t212585, uint32_t(1)); }); }), Value(Jmax(1.4, (0.1 * num(get(T6_89140, NM(302), SITE(133950))))))}; invoke(t212582, NM(210), SITE(133951), t212583, uint32_t(3)); }); });
(void)({ const Value t212586 = P15_89142; ({ const Value t212587[] = {Value(0.38), Value((0.52 - peck_89143)), Value(0.06), ({ const Value t212588 = T6_89140; ({ const Value t212589[] = {listed({Value(122.0), Value(98.0), Value(96.0)})}; invoke(t212588, NM(204), SITE(133952), t212589, uint32_t(1)); }); }), Value(false)}; invoke(t212586, NM(349), SITE(133953), t212587, uint32_t(5)); }); });
(void)({ const Value t212590 = P15_89142; ({ const Value t212591[] = {listed({listed({listed({Value(0.42), Value((0.52 - peck_89143))}), listed({Value(0.52), Value((0.45 - peck_89143))})})}), ({ const Value t212592 = T6_89140; ({ const Value t212593[] = {listed({Value(206.0), Value(198.0), Value(182.0)})}; invoke(t212592, NM(204), SITE(133954), t212593, uint32_t(1)); }); }), Value(1.1)}; invoke(t212590, NM(210), SITE(133955), t212591, uint32_t(3)); }); });
(void)({ const Value t212594 = P15_89142; ({ const Value t212595[] = {listed({listed({Value((-0.52)), Value(0.16)}), listed({Value((-0.34)), Value(0.54), Value(0.02), Value(0.6)}), listed({Value(0.24), Value(0.62), Value(0.24), Value(0.42)}), listed({Value(0.14), Value(0.2), Value((-0.04)), Value(0.16)}), listed({Value((-0.3)), Value(0.1), Value((-0.52)), Value(0.16)})}), ({ const Value t212596 = T6_89140; ({ const Value t212597[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t212596, NM(204), SITE(133956), t212597, uint32_t(1)); }); })}; invoke(t212594, NM(722), SITE(133957), t212595, uint32_t(2)); }); });
(void)({ const Value t212598 = P15_89142; ({ const Value t212599[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.2)})}), listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value(0.2)})})}), get(T6_89140, NM(190), SITE(133958))}; invoke(t212598, NM(210), SITE(133959), t212599, uint32_t(2)); }); });
}
} }
return undefined;
}
// stadiumbowl 112715
Value w14789(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89579 = c[0]; Value i_89580 = c[1]; Value T6_89581 = c[2]; 
Value P15_89582 = ({ const Value t213728[] = {K2_89579, i_89580, T6_89581}; call(G.PT3_3509, undefined, t213728, uint32_t(3)); }); const Value t213729 = T6_89581; needObject(t213729); Value r4_89583 = get(t213729, NM(61), SITE(134639)); Value mat5_89584 = get(T6_89581, NM(484), SITE(134640)); double W9_89585 = 64.0; Value w_89586 = ({ const Value t213730[] = {listed({Value(232.0), Value(234.0), Value(232.0)})}; call(mat5_89584, undefined, t213730, uint32_t(1)); }); Value gl_89587 = ({ const Value t213731 = K2_89579; ({ const Value t213732[] = {({ const Value t213733 = K2_89579; ({ const Value t213734[] = {({ const Value t213735 = get(K2_89579, NM(207), SITE(134641)); ({ const Value t213736[] = {listed({Value(84.0), Value(116.0), Value(134.0)})}; invoke(t213735, NM(193), SITE(134642), t213736, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.7 * num(get(get(K2_89579, NM(207), SITE(134643)), NM(65), SITE(134644)))))}; invoke(t213733, NM(480), SITE(134645), t213734, uint32_t(3)); }); })}; invoke(t213731, NM(479), SITE(134646), t213732, uint32_t(1)); }); });
(void)({ const Value t213737 = P15_89582; ({ const Value t213738[] = {listed({listed({Value((-W9_89585)), Value(0.0)}), listed({Value(((-W9_89585) - 3.0)), Value(14.0)}), listed({Value(((-W9_89585) + 4.0)), Value(24.0), Value((-30.0)), Value(28.0)}), listed({Value(0.0), Value(31.0), Value(30.0), Value(28.0)}), listed({Value((W9_89585 - 4.0)), Value(24.0), Value((W9_89585 + 3.0)), Value(14.0)}), listed({Value(W9_89585), Value(0.0)})}), w_89586}; invoke(t213737, NM(722), SITE(134647), t213738, uint32_t(2)); }); });
(void)({ const Value t213739 = P15_89582; ({ const Value t213740[] = {listed({listed({Value(((-W9_89585) + 5.0)), Value(3.0)}), listed({Value(((-W9_89585) + 3.0)), Value(14.0)}), listed({Value(((-W9_89585) + 8.0)), Value(20.0), Value((-30.0)), Value(23.0)}), listed({Value(0.0), Value(25.6), Value(30.0), Value(23.0)}), listed({Value((W9_89585 - 8.0)), Value(20.0), Value((W9_89585 - 3.0)), Value(14.0)}), listed({Value((W9_89585 - 5.0)), Value(3.0)})}), gl_89587}; invoke(t213739, NM(722), SITE(134648), t213740, uint32_t(2)); }); });
(void)({ const Value t213741 = P15_89582; ({ const Value t213742[] = {({ const Value t213743 = global(NM(122), SITE(134649)); ({ const Value t213744[] = {made(SHAPE(6), {Value(23.0)}), Value(function(w14790, "", 2, {Value(W9_89585)}, 2))}; invoke(t213743, NM(123), SITE(134650), t213744, uint32_t(2)); }); }), w_89586, Value(Jmax(1.4, (1.0 * num(get(P15_89582, NM(302), SITE(134651))))))}; invoke(t213741, NM(210), SITE(134652), t213742, uint32_t(3)); }); });
(void)({ const Value t213745 = P15_89582; ({ const Value t213746[] = {Value((-26.0)), Value(8.0), Value(30.0), Value(12.0), ({ const Value t213747[] = {listed({Value(40.0), Value(44.0), Value(52.0)})}; call(mat5_89584, undefined, t213747, uint32_t(1)); })}; invoke(t213745, NM(488), SITE(134653), t213746, uint32_t(5)); }); });
Value on14_89588 = ({ Value t213749 = listed({listed({Value(206.0), Value(72.0), Value(96.0)}), listed({Value(70.0), Value(160.0), Value(190.0)}), listed({Value(236.0), Value(176.0), Value(80.0)})}); element(t213749, Jmod(std::floor(num(({ double t213748 = (num(get(K2_89579, NM(507), SITE(134654))) / 6.0); add(Value(t213748), get(i_89580, NM(516), SITE(134655))); }))), 3.0)); });
(void)({ const Value t213750 = P15_89582; ({ const Value t213751[] = {Value((-25.4)), Value(8.6), Value(28.8), Value(10.8), ({ const Value t213752 = K2_89579; ({ const Value t213753[] = {({ const Value t213754 = K2_89579; ({ const Value t213755[] = {({ const Value t213756 = get(K2_89579, NM(207), SITE(134656)); ({ const Value t213757[] = {on14_89588}; invoke(t213756, NM(193), SITE(134657), t213757, uint32_t(1)); }); }), on14_89588, get(get(K2_89579, NM(207), SITE(134658)), NM(65), SITE(134659))}; invoke(t213754, NM(480), SITE(134660), t213755, uint32_t(3)); }); })}; invoke(t213752, NM(479), SITE(134661), t213753, uint32_t(1)); }); }), Value(false)}; invoke(t213750, NM(488), SITE(134662), t213751, uint32_t(6)); }); });
(void)({ const Value t213758 = P15_89582; ({ const Value t213759[] = {({ Value t213761 = listed({TX(13454), TX(13455), TX(13456)}); element(t213761, Jmod(std::floor(num(({ double t213760 = (num(get(K2_89579, NM(507), SITE(134663))) / 6.0); add(Value(t213760), get(i_89580, NM(516), SITE(134664))); }))), 3.0)); }), Value((-11.0)), Value(12.4), Value(3.2), ({ const Value t213762 = K2_89579; ({ const Value t213763[] = {G.WHITE18_3500, Value(0.95)}; invoke(t213762, NM(479), SITE(134665), t213763, uint32_t(2)); }); })}; invoke(t213758, NM(39), SITE(134666), t213759, uint32_t(5)); }); });
(void)({ const Value t213764[] = {K2_89579, P15_89582, i_89580, Value(((-W9_89585) - 8.0)), Value((W9_89585 + 8.0)), mat5_89584}; call(G.quay2_3514, undefined, t213764, uint32_t(6)); });
(void)({ const Value t213765 = P15_89582; ({ const Value t213766[] = {Value(((-W9_89585) - 8.0)), Value(0.0), Value(((W9_89585 * 2.0) + 16.0)), Value(1.0), ({ const Value t213767[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_89584, undefined, t213767, uint32_t(1)); })}; invoke(t213765, NM(488), SITE(134667), t213766, uint32_t(5)); }); });
for (Walk t213768(listed({Value((-56.0)), Value((-38.0)), Value(30.0), Value(44.0), Value(58.0)})); t213768.next();) { Value x_89593 = t213768.now();
(void)({ double t213771 = (9.0 + (3.0 * num(({ const Value t213769[] = {add(x_89593, Value(90.0))}; call(r4_89583, undefined, t213769, uint32_t(1)); })))); double t213772 = double(i32(num(add(get(i_89580, NM(516), SITE(134668)), x_89593))) & i32(1023.0)); f3307(K2_89579, P15_89582, x_89593, Value(t213771), Value(t213772), ({ const Value t213770[] = {G.LEAF2_3504}; call(mat5_89584, undefined, t213770, uint32_t(1)); }), TX(2242)); });
}
double n3_89589 = ((less(get(get(K2_89579, NM(268), SITE(134669)), NM(174), SITE(134670)), Value(16.0), 1) && less(get(get(K2_89579, NM(268), SITE(134671)), NM(174), SITE(134672)), Value(23.0), 0)) ? 16.0 : 5.0);
{ double e_89594 = 0.0;
for (; (e_89594 < n3_89589); (e_89594 = (e_89594 + 1.0))) {
{
Value X_89595 = ({ Value t213775 = get(i_89580, NM(103), SITE(134673)); add(t213775, Value(((num(({ const Value t213774[] = {Value((20.0 + e_89594))}; call(r4_89583, undefined, t213774, uint32_t(1)); })) - 0.5) * 110.0))); }); double z_89596 = (num(get(i_89580, NM(522), SITE(134674))) - 1.0);
(void)({ const Value t213776 = get(K2_89579, NM(186), SITE(134675)); invoke(t213776, NM(35), SITE(134676), nullptr, uint32_t(0)); });
(void)({ const Value t213777 = get(K2_89579, NM(186), SITE(134677)); ({ const Value t213778[] = {Value(0.0), Value(({ double t213786 = ({ Value t213785 = ({ const Value t213779 = P15_89582; ({ const Value t213780[] = {Value(0.0)}; invoke(t213779, NM(485), SITE(134678), t213780, uint32_t(1)); }); }); (num(t213785) - num(({ const Value t213781 = K2_89579; ({ const Value t213782[] = {({ const Value t213783 = get(K2_89579, NM(104), SITE(134679)); ({ const Value t213784[] = {X_89595, Value(z_89596)}; invoke(t213783, NM(81), SITE(134680), t213784, uint32_t(2)); }); }), Value(z_89596)}; invoke(t213781, NM(524), SITE(134681), t213782, uint32_t(2)); }); }))); }); (t213786 + Jmod(e_89594, 3.0)); }))}; invoke(t213777, NM(187), SITE(134682), t213778, uint32_t(2)); }); });
(void)({ const Value t213787[] = {K2_89579, X_89595, Value(z_89596), ({ Value t213788 = get(i_89580, NM(516), SITE(134683)); add(t213788, Value(e_89594)); }), Value((less(({ const Value t213789[] = {Value((40.0 + e_89594))}; call(r4_89583, undefined, t213789, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(({ const Value t213790[] = {({ Value t213792 = get(K2_89579, NM(507), SITE(134684)); add(t213792, Value((30.0 * num(({ const Value t213791[] = {Value((60.0 + e_89594))}; call(r4_89583, undefined, t213791, uint32_t(1)); }))))); }), Value(1.1), Value(20.0)}; call(G.turn_3477, undefined, t213790, uint32_t(3)); }), 0.0)}; call(G.walk2_3451, undefined, t213787, uint32_t(6)); });
(void)({ const Value t213793 = get(K2_89579, NM(186), SITE(134685)); invoke(t213793, NM(40), SITE(134686), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K2_89579, NM(207), SITE(134687)), NM(65), SITE(134688)), Value(0.01), 1)) {
(void)({ const Value t213794[] = {K2_89579, ({ const Value t213795 = P15_89582; ({ const Value t213796[] = {Value((-11.0))}; invoke(t213795, NM(481), SITE(134689), t213796, uint32_t(1)); }); }), ({ const Value t213797 = P15_89582; ({ const Value t213798[] = {Value(14.0)}; invoke(t213797, NM(485), SITE(134690), t213798, uint32_t(1)); }); }), Value((26.0 * num(get(P15_89582, NM(302), SITE(134691))))), on14_89588, Value((0.35 * num(get(get(K2_89579, NM(207), SITE(134692)), NM(65), SITE(134693)))))}; call(G.glow3_3199, undefined, t213794, uint32_t(6)); });
}
return undefined;
}
// function 113482
Value w14862(const Call& c) { (void)c;   const Value K2_90111 = c.fn->held_()[0]; const Value i_90112 = c.fn->held_()[1];  Value X_90128 = c[0]; 
return ({ const Value t215565 = get(K2_90111, NM(104), SITE(135600)); ({ const Value t215566[] = {X_90128, Value((num(get(i_90112, NM(522), SITE(135601))) - 1.0))}; invoke(t215565, NM(81), SITE(135602), t215566, uint32_t(2)); }); });
}
// function 113520
Value w14864(const Call& c) { (void)c;     Value __90144 = c[0]; Value e_90145 = c[1]; 
return listed({Value(((-46.0) + (num(e_90145) * 6.4))), Value((3.4 + (0.2 * std::sin((num(e_90145) * 2.0)))))});
}
// tippedhouse 113630
Value w14879(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90226 = c[0]; Value i_90227 = c[1]; Value T6_90228 = c[2]; 
Value P15_90229 = ({ const Value t215905[] = {K2_90226, T6_90228}; call(G.P04_3508, undefined, t215905, uint32_t(2)); }); const Value t215906 = T6_90228; needObject(t215906); Value mat5_90230 = get(t215906, NM(484), SITE(135791)); Value r4_90231 = get(t215906, NM(61), SITE(135792)); Value w_90232 = ({ const Value t215907[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_90230, undefined, t215907, uint32_t(1)); }); Value g_90233 = ({ const Value t215908[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_90230, undefined, t215908, uint32_t(1)); }); Value br_90234 = ({ const Value t215909[] = {listed({Value(150.0), Value(92.0), Value(76.0)})}; call(mat5_90230, undefined, t215909, uint32_t(1)); });
(void)({ const Value t215910 = P15_90229; ({ const Value t215911[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.2)}), listed({Value(15.6), Value(4.6)}), listed({Value(18.0), Value(0.0)})}), br_90234}; invoke(t215910, NM(487), SITE(135793), t215911, uint32_t(2)); }); });

(void)({ const Value t215912 = P15_90229; ({ const Value t215913[] = {f14881(listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(13.0)}), listed({Value(15.0), Value(13.0)}), listed({Value(15.0), Value(0.0)})})), w_90232}; invoke(t215912, NM(487), SITE(135794), t215913, uint32_t(2)); }); });
(void)({ const Value t215914 = P15_90229; ({ const Value t215915[] = {f14881(listed({listed({Value((-6.0)), Value((-3.6))}), listed({Value(6.0), Value((-3.6))}), listed({Value(9.0), Value(0.4)}), listed({Value((-9.0)), Value(0.4)})})), w_90232}; invoke(t215914, NM(487), SITE(135795), t215915, uint32_t(2)); }); });
(void)({ const Value t215916 = P15_90229; ({ const Value t215917[] = {({ const Value t215918 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t215919[] = {Value(function(w14883, "", 1, {}, 2))}; invoke(t215918, NM(16), SITE(135796), t215919, uint32_t(1)); }); }), w_90232, Value(Jmax(2.0, (0.9 * num(get(P15_90229, NM(302), SITE(135797))))))}; invoke(t215916, NM(210), SITE(135798), t215917, uint32_t(3)); }); });
(void)({ const Value t215920 = P15_90229; ({ const Value t215921[] = {({ const Value t215922 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t215923[] = {Value(function(w14884, "", 1, {}, 2))}; invoke(t215922, NM(16), SITE(135799), t215923, uint32_t(1)); }); }), g_90233, Value(1.0)}; invoke(t215920, NM(210), SITE(135800), t215921, uint32_t(3)); }); });
{ double f3_90244 = 0.0;
for (; (f3_90244 < 3.0); (f3_90244 = (f3_90244 + 1.0))) {
for (Walk t215925(listed({Value((-12.6)), Value((-5.0)), Value(0.0), Value(5.0), Value(11.0)})); t215925.next();) { Value x_90245 = t215925.now();
(void)({ const Value t215926 = P15_90229; ({ const Value t215927[] = {f14881(listed({listed({Value((num(x_90245) - 0.9)), Value((1.6 + (f3_90244 * 4.0)))}), listed({add(x_90245, Value(0.9)), Value((1.6 + (f3_90244 * 4.0)))}), listed({add(x_90245, Value(0.9)), Value((4.0 + (f3_90244 * 4.0)))}), listed({Value((num(x_90245) - 0.9)), Value((4.0 + (f3_90244 * 4.0)))})})), ({ const Value t215928[] = {K2_90226, ({ const Value t215929[] = {get(i_90227, NM(516), SITE(135801)), Value(f3_90244), x_90245}; call(G.hash_268, undefined, t215929, uint32_t(3)); })}; call(G.pane7_3197, undefined, t215928, uint32_t(2)); })}; invoke(t215926, NM(487), SITE(135802), t215927, uint32_t(2)); }); });
}
} }
(void)({ const Value t215930 = P15_90229; ({ const Value t215931[] = {f14881(listed({listed({Value((-15.8)), Value(13.0)}), listed({Value((-15.8)), Value(14.4)}), listed({Value(15.8), Value(14.4)}), listed({Value(15.8), Value(13.0)})})), g_90233}; invoke(t215930, NM(487), SITE(135803), t215931, uint32_t(2)); }); });
(void)({ const Value t215932 = P15_90229; ({ const Value t215933[] = {f14881(listed({listed({Value((-13.0)), Value(14.4)}), listed({Value((-12.0)), Value(15.6)}), listed({Value(12.0), Value(15.6)}), listed({Value(13.0), Value(14.4)})})), ({ const Value t215934[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_90230, undefined, t215934, uint32_t(1)); })}; invoke(t215932, NM(487), SITE(135804), t215933, uint32_t(2)); }); });
(void)({ const Value t215935 = P15_90229; ({ const Value t215936[] = {listed({f14881(listed({listed({Value((-8.0)), Value(14.4)}), listed({Value((-9.4)), Value(12.2)})})), f14881(listed({listed({Value(8.6), Value(14.4)}), listed({Value(10.0), Value(12.4)})}))}), ({ const Value t215937[] = {listed({Value(120.0), Value(96.0), Value(78.0)})}; call(mat5_90230, undefined, t215937, uint32_t(1)); }), Value(1.4)}; invoke(t215935, NM(210), SITE(135805), t215936, uint32_t(3)); }); });
(void)({ const Value t215938 = P15_90229; ({ const Value t215939[] = {Value((-29.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t215940[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_90230, undefined, t215940, uint32_t(1)); })}; invoke(t215938, NM(488), SITE(135806), t215939, uint32_t(5)); }); });
(void)({ const Value t215941 = P15_90229; ({ const Value t215942[] = {({ Value t215943 = listed({TX(13477), TX(13478)}); element(t215943, double(i32(num(get(i_90227, NM(516), SITE(135807)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), ({ const Value t215944[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_90230, undefined, t215944, uint32_t(1)); })}; invoke(t215941, NM(39), SITE(135808), t215942, uint32_t(5)); }); });
(void)({ const Value t215945[] = {K2_90226, P15_90229, ({ Value t215946 = listed({TX(13477), TX(13478)}); element(t215946, double(i32(num(get(i_90227, NM(516), SITE(135809)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), get(G.NEON3_3193, NM(1116), SITE(135810)), Value((less(get(get(K2_90226, NM(207), SITE(135811)), NM(65), SITE(135812)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_3201, undefined, t215945, uint32_t(8)); });
if (less(get(get(K2_90226, NM(207), SITE(135813)), NM(65), SITE(135814)), Value(0.01), 1)) {
(void)({ const Value t215947[] = {K2_90226, ({ const Value t215948 = P15_90229; ({ const Value t215949[] = {Value(0.0)}; invoke(t215948, NM(481), SITE(135815), t215949, uint32_t(1)); }); }), ({ const Value t215950 = P15_90229; ({ const Value t215951[] = {Value(9.0)}; invoke(t215950, NM(485), SITE(135816), t215951, uint32_t(1)); }); }), Value((22.0 * num(get(P15_90229, NM(302), SITE(135817))))), listed({Value(180.0), Value(120.0), Value(240.0)}), Value((0.35 * num(get(get(K2_90226, NM(207), SITE(135818)), NM(65), SITE(135819)))))}; call(G.glow3_3199, undefined, t215947, uint32_t(6)); });
}
{ double e_90246 = 0.0;
for (; (e_90246 < 4.0); (e_90246 = (e_90246 + 1.0))) {
(void)({ const Value t215953 = K2_90226; ({ const Value t215954[] = {Value(({ double t215955 = (num(get(i_90227, NM(103), SITE(135820))) - 20.0); (t215955 + (e_90246 * 2.2)); })), Value((num(get(i_90227, NM(522), SITE(135821))) - 2.0)), ({ Obj* t215956 = object(5); copyInto(t215956, ({ const Value t215957 = K2_90226; ({ const Value t215958[] = {({ Value t215959 = get(i_90227, NM(516), SITE(135822)); add(t215959, Value(e_90246)); })}; invoke(t215957, NM(578), SITE(135823), t215958, uint32_t(1)); }); })); t215956->put(NM(152), Value((truthy(double(i32(e_90246) & i32(1.0))) ? 0.7 : 1.0))); t215956->put(NM(361), ((e_90246 == 2.0) ? TX(1417) : TX(509))); t215956->put(NM(370), Value(1.0)); t215956->put(NM(84), ((e_90246 == 0.0) ? TX(1079) : ({ 0.0; undefined; }))); Value{t215956}; })}; invoke(t215953, NM(579), SITE(135824), t215954, uint32_t(3)); }); });
} }
for (Walk t215960(listed({Value(22.0), Value(28.0)})); t215960.next();) { Value x_90247 = t215960.now();
(void)({ double t215963 = (9.0 + (3.0 * num(({ const Value t215961[] = {x_90247}; call(r4_90231, undefined, t215961, uint32_t(1)); })))); double t215964 = double(i32(num(add(get(i_90227, NM(516), SITE(135825)), x_90247))) & i32(1023.0)); f3307(K2_90226, P15_90229, x_90247, Value(t215963), Value(t215964), ({ const Value t215962[] = {G.LEAF2_3504}; call(mat5_90230, undefined, t215962, uint32_t(1)); }), undefined); });
}
return undefined;
}
// function 113877
Value w14908(const Call& c) { Globals& G = *now_; (void)c;   const double cx_90417 = num(c.fn->held_()[0]); const double h4_90415 = num(c.fn->held_()[1]); const double r4_90414 = num(c.fn->held_()[2]); const double d_90406 = num(c.fn->held_()[3]);  Value __90422 = c[0]; Value e_90423 = c[1]; 
double a2_90424 = ({ double t216476 = (num(e_90423) / 9.0); (t216476 * G.TAU45_3499); });
return listed({listed({Value(f14906(cx_90417, d_90406)), Value((h4_90415 + 0.3))}), listed({Value(f14906((cx_90417 + (std::cos(a2_90424) * r4_90414)), d_90406)), Value((h4_90415 + ((std::sin(a2_90424) * r4_90414) * 0.4)))})});
}
// sail 116042
Value w15100(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91097 = c[0]; Value w_91098 = c[1]; Value h4_91099 = c[2]; Value sd_91100 = c[3]; 
double s2_91101 = (truthy(double(i32(num(sd_91100)) & i32(1.0))) ? 1.0 : (-1.0)); Value l_91104 = Value(array()); double n3_91105 = 14.0;
{ double i_91109 = 0.0;
for (; (i_91109 <= n3_91105); (i_91109 = (i_91109 + 1.0))) {
(void)({ const Value t217808 = l_91104; ({ const Value t217809[] = {listed({Value((s2_91101 * f15101((i_91109 / n3_91105), w_91098))), Value(((num(h4_91099) * i_91109) / n3_91105))})}; invoke(t217808, NM(2), SITE(136960), t217809, uint32_t(1)); }); });
} }
{ double i_91110 = n3_91105;
for (; (i_91110 >= 0.0); (i_91110 = (i_91110 - 1.0))) {
(void)({ const Value t217811 = l_91104; ({ const Value t217812[] = {listed({Value((s2_91101 * f15102((i_91110 / n3_91105), w_91098))), Value(((num(h4_91099) * i_91110) / n3_91105))})}; invoke(t217811, NM(2), SITE(136961), t217812, uint32_t(1)); }); });
} }
(void)({ const Value t217813 = B14_91097; ({ const Value t217814[] = {l_91104, listed({Value(86.0), Value(108.0), Value(122.0)})}; invoke(t217813, NM(487), SITE(136962), t217814, uint32_t(2)); }); });
Value c2_91106 = get(B14_91097, NM(186), SITE(136963));
(void)({ const Value t217815 = c2_91106; invoke(t217815, NM(35), SITE(136964), nullptr, uint32_t(0)); });
(void)({ const Value t217816 = B14_91097; ({ const Value t217817[] = {l_91104}; invoke(t217816, NM(314), SITE(136965), t217817, uint32_t(1)); }); });
(void)({ const Value t217818 = c2_91106; invoke(t217818, NM(277), SITE(136966), nullptr, uint32_t(0)); });
(void)({ const Value t217819 = c2_91106; invoke(t217819, NM(121), SITE(136967), nullptr, uint32_t(0)); });
(void)({ const Value t217820 = B14_91097; ({ const Value t217821[] = {Value(((-num(w_91098)) / 2.0)), Value((num(w_91098) / 2.0)), Value(3.0), Value((num(h4_91099) - 3.0)), Value(2.5), Value(3.8), Value(0.86), Value(0.5), sd_91100, Value(0.56), (truthy(Jmod(num(sd_91100), 3.0)) ? G.WARM21_3648 : G.TEAL_3651)}; invoke(t217820, NM(1738), SITE(136968), t217821, uint32_t(11)); }); });
{ double y_91111 = (-num(w_91098));
for (; ({ double t217824 = y_91111; less(Value(t217824), add(h4_91099, w_91098), 0); }); (void)(y_91111 = ({ double t217822 = y_91111; (t217822 + (num(w_91098) * 0.62)); }))) {
{
(void)({ const Value t217825 = B14_91097; ({ const Value t217826[] = {listed({listed({Value(((-num(w_91098)) / 2.0)), Value(y_91111)}), listed({Value((num(w_91098) / 2.0)), Value(({ double t217827 = y_91111; (t217827 + (num(w_91098) * 0.8)); }))})}), element(G.STONE3_3655, 2.0), Value(0.8), Value(0.9)}; invoke(t217825, NM(49), SITE(136969), t217826, uint32_t(4)); }); });
(void)({ const Value t217828 = B14_91097; ({ const Value t217829[] = {listed({listed({Value((num(w_91098) / 2.0)), Value(y_91111)}), listed({Value(((-num(w_91098)) / 2.0)), Value(({ double t217830 = y_91111; (t217830 + (num(w_91098) * 0.8)); }))})}), element(G.STONE3_3655, 2.0), Value(0.8), Value(0.9)}; invoke(t217828, NM(49), SITE(136970), t217829, uint32_t(4)); }); });
}
} }
(void)({ const Value t217831 = c2_91106; invoke(t217831, NM(40), SITE(136971), nullptr, uint32_t(0)); });
(void)({ const Value t217832 = B14_91097; ({ const Value t217833[] = {({ const Value t217834 = l_91104; ({ const Value t217835[] = {Value(0.0), Value((n3_91105 + 1.0))}; invoke(t217834, NM(74), SITE(136972), t217835, uint32_t(2)); }); }), element(G.STONE3_3655, 2.0), Value(1.1)}; invoke(t217832, NM(49), SITE(136973), t217833, uint32_t(3)); }); });
(void)({ const Value t217836 = B14_91097; ({ const Value t217837[] = {({ const Value t217838 = l_91104; ({ const Value t217839[] = {Value((n3_91105 + 1.0))}; invoke(t217838, NM(74), SITE(136974), t217839, uint32_t(1)); }); }), element(G.STONE3_3655, 2.0), Value(1.1)}; invoke(t217836, NM(49), SITE(136975), t217837, uint32_t(3)); }); });
return undefined;
}
// pong 116864
Value w15202(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91633 = c[0]; 
(void)({ const Value t219028 = E2_91633; ({ const Value t219029[] = {TX(13612), Value(0.0), Value(0.0), Value(3.4), Value(1.2)}; invoke(t219028, NM(691), SITE(137545), t219029, uint32_t(5)); }); });
if (less(get(E2_91633, NM(1141), SITE(137546)), Value(0.25), 0)) {
return undefined;
}
double T6_91634 = 1.1; Value b_91635 = ({ const Value t219030[] = {get(E2_91633, NM(174), SITE(137547)), Value(T6_91634)}; call(G.flight2_3690, undefined, t219030, uint32_t(2)); }); double l_91636 = double(i32(num(get(b_91635, NM(126), SITE(137548)))) & i32(1.0)); Value u_91637 = (truthy(l_91636) ? Value((1.0 - num(get(b_91635, NM(125), SITE(137549))))) : get(b_91635, NM(125), SITE(137550)));
(void)({ const Value t219031 = E2_91633; ({ const Value t219032[] = {Value(1.0), Value((-1.9)), made(SHAPE(2165), {TX(4244), Value(1.0), Value(0.0), Value(0.0)})}; invoke(t219031, NM(425), SITE(137551), t219032, uint32_t(3)); }); });
(void)({ const Value t219033 = E2_91633; ({ const Value t219034[] = {Value(2.0), Value(1.9), made(SHAPE(2165), {TX(4244), Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t219033, NM(425), SITE(137552), t219034, uint32_t(3)); }); });
(void)({ const Value t219035[] = {E2_91633, ({ const Value t219036[] = {Value((-1.5)), Value(1.5), u_91637}; call(G.mix3_265, undefined, t219036, uint32_t(3)); }), add(Value(0.95), get(b_91635, NM(140), SITE(137553))), G.WHITE19_3668, Value(0.045)}; call(G.ball3_3693, undefined, t219035, uint32_t(5)); });
return undefined;
}
// lampDay 117104
Value w15223(const Call& c) { Globals& G = *now_; (void)c;     Value h4_91701 = c[0]; 
return Value(({ Value t219196 = ({ const Value t219194[] = {h4_91701, Value(5.4), Value(7.4)}; call(G.ease_267, undefined, t219194, uint32_t(3)); }); (num(t219196) * (1.0 - num(({ const Value t219195[] = {h4_91701, Value(19.6), Value(21.6)}; call(G.ease_267, undefined, t219195, uint32_t(3)); })))); }));
}
// P15 117844
Value f15264(Value q2_91828, Value B14_91824) { 
return (truthy(get(B14_91824, NM(126), SITE(137830))) ? listed({Value(((num(element(q2_91828, 0.0)) * 0.34) + 8.0)), Value(((num(element(q2_91828, 1.0)) * 0.33) + 9.0)), Value(((num(element(q2_91828, 2.0)) * 0.34) + 14.0))}) : q2_91828);
}
Value w15264(const Call& c) { (void)c; const Value B14_91824 = c.fn->held_()[0]; return Value(f15264(c[0], B14_91824)); }
// seen2 119258
Value w15307(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91919 = c[0]; 
return ({ const Value t219539 = ({ const Value t219538[] = {get(K2_91919, NM(515), SITE(137934)), Value((num(get(K2_91919, NM(613), SITE(137935))) - 30.0)), add(get(K2_91919, NM(614), SITE(137936)), Value(30.0))}; call(G.locksNear_3614, undefined, t219538, uint32_t(3)); }); ({ const Value t219540[] = {Value(function(w15308, "", 1, {K2_91919}, 2))}; invoke(t219539, NM(70), SITE(137937), t219540, uint32_t(1)); }); });
}
// mural 119409
Value w15321(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91994 = c[0]; Value w_91995 = c[1]; Value h4_91996 = c[2]; Value sd_91997 = c[3]; 
(void)({ const Value t219751[] = {B14_91994, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_3787, undefined, t219751, uint32_t(3)); });
{ Box* i_91998 = box(Value(0.0));
for (bool t219752 = false;; t219752 = true) { if (t219752) { i_91998 = box(i_91998->v); (i_91998->v = Value((num(i_91998->v) + 1.0)));
 } if (!less(i_91998->v, Value(5.0), 0)) break;
{
double x_91999 = ((-5.1) + (num(i_91998->v) * 2.1)); double y_92000 = (1.9 + (0.3 * num(({ const Value t219753[] = {sd_91997, i_91998->v}; call(G.hash_268, undefined, t219753, uint32_t(2)); }))));
(void)({ const Value t219754 = B14_91994; ({ const Value t219755[] = {Value((x_91999 - 0.06)), Value((y_92000 - 0.06)), Value(1.86), Value(1.5), listed({Value(250.0), Value(248.0), Value(238.0)}), Value(0.4)}; invoke(t219754, NM(488), SITE(138022), t219755, uint32_t(6)); }); });
(void)({ const Value t219756 = B14_91994; ({ const Value t219757[] = {Value(x_91999), Value(y_92000), Value(1.74), Value(1.38), ({ Value t219758 = listed({listed({Value(24.0), Value(30.0), Value(52.0)}), listed({Value(150.0), Value(200.0), Value(226.0)}), listed({Value(246.0), Value(226.0), Value(160.0)}), listed({Value(30.0), Value(34.0), Value(60.0)}), listed({Value(170.0), Value(214.0), Value(160.0)})}); element(t219758, Jmod(num(add(sd_91997, i_91998->v)), 5.0)); }), Value(0.0)}; invoke(t219756, NM(488), SITE(138023), t219757, uint32_t(6)); }); });
double t_92002 = Jmod(num(add(sd_91997, i_91998->v)), 5.0); Value bright3_92003 = ({ Value t219759 = listed({listed({Value(236.0), Value(90.0), Value(70.0)}), listed({Value(250.0), Value(200.0), Value(60.0)}), listed({Value(80.0), Value(170.0), Value(220.0)}), listed({Value(120.0), Value(200.0), Value(110.0)}), listed({Value(240.0), Value(140.0), Value(190.0)})}); element(t219759, std::floor((5.0 * num(f15322(1.0, sd_91997, i_91998))))); });
if (((t_92002 == 0.0) || (t_92002 == 3.0))) {
{
(void)({ const Value t219760 = B14_91994; ({ const Value t219761[] = {Value((x_91999 + 1.3)), Value((y_92000 + 1.0)), Value(0.2), listed({Value(96.0), Value(160.0), Value(220.0)})}; invoke(t219760, NM(349), SITE(138024), t219761, uint32_t(4)); }); });
(void)({ const Value t219762 = B14_91994; ({ const Value t219763[] = {listed({listed({Value(x_91999), Value(y_92000)}), listed({Value(x_91999), Value((y_92000 + 0.3))}), listed({Value((x_91999 + 1.74)), Value((y_92000 + 0.24))}), listed({Value((x_91999 + 1.74)), Value(y_92000)})}), listed({Value(196.0), Value(196.0), Value(190.0)}), Value(0.0)}; invoke(t219762, NM(487), SITE(138025), t219763, uint32_t(3)); }); });
(void)({ const Value t219764 = B14_91994; ({ const Value t219765[] = {listed({listed({Value((x_91999 + 0.4)), Value((y_92000 + 0.3))}), listed({Value((x_91999 + 0.4)), Value((y_92000 + 0.8))}), listed({Value((x_91999 + 0.55)), Value((y_92000 + 1.1))}), listed({Value((x_91999 + 0.7)), Value((y_92000 + 0.8))}), listed({Value((x_91999 + 0.7)), Value((y_92000 + 0.3))})}), bright3_92003, Value(0.0)}; invoke(t219764, NM(487), SITE(138026), t219765, uint32_t(3)); }); });
}
} else {
if ((t_92002 == 1.0)) {
{
(void)({ const Value t219766 = B14_91994; ({ const Value t219767[] = {listed({listed({Value(x_91999), Value(y_92000)}), listed({Value(x_91999), Value((y_92000 + 0.3))}), listed({Value((x_91999 + 1.74)), Value((y_92000 + 0.3))}), listed({Value((x_91999 + 1.74)), Value(y_92000)})}), listed({Value(110.0), Value(170.0), Value(90.0)}), Value(0.0)}; invoke(t219766, NM(487), SITE(138027), t219767, uint32_t(3)); }); });
(void)({ const Value t219768 = B14_91994; ({ const Value t219769[] = {Value((x_91999 + 0.3)), Value((y_92000 + 0.3)), Value(0.6), Value(0.4), bright3_92003, Value(0.0)}; invoke(t219768, NM(488), SITE(138028), t219769, uint32_t(6)); }); });
(void)({ const Value t219770 = B14_91994; ({ const Value t219771[] = {listed({listed({Value((x_91999 + 0.2)), Value((y_92000 + 0.7))}), listed({Value((x_91999 + 0.6)), Value((y_92000 + 1.05))}), listed({Value((x_91999 + 1.0)), Value((y_92000 + 0.7))})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(0.0)}; invoke(t219770, NM(487), SITE(138029), t219771, uint32_t(3)); }); });
(void)({ const Value t219772 = B14_91994; ({ const Value t219773[] = {Value((x_91999 + 1.4)), Value((y_92000 + 1.1)), Value(0.16), listed({Value(250.0), Value(210.0), Value(70.0)})}; invoke(t219772, NM(349), SITE(138030), t219773, uint32_t(4)); }); });
}
} else {
if ((t_92002 == 2.0)) {
{
(void)({ const Value t219774 = B14_91994; ({ const Value t219775[] = {Value((x_91999 + 0.3)), Value((y_92000 + 0.3)), Value(1.1), Value(0.3), bright3_92003, Value(0.0)}; invoke(t219774, NM(488), SITE(138031), t219775, uint32_t(6)); }); });
(void)({ const Value t219776 = B14_91994; ({ const Value t219777[] = {Value((x_91999 + 0.55)), Value((y_92000 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t219776, NM(349), SITE(138032), t219777, uint32_t(4)); }); });
(void)({ const Value t219778 = B14_91994; ({ const Value t219779[] = {Value((x_91999 + 1.15)), Value((y_92000 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t219778, NM(349), SITE(138033), t219779, uint32_t(4)); }); });
(void)({ const Value t219780 = B14_91994; ({ const Value t219781[] = {Value((x_91999 + 0.6)), Value((y_92000 + 0.6)), Value(0.5), Value(0.24), listed({Value(200.0), Value(230.0), Value(240.0)}), Value(0.0)}; invoke(t219780, NM(488), SITE(138034), t219781, uint32_t(6)); }); });
}
} else {
{
for (Walk t219782(listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.8), Value(0.36)}), listed({Value(1.2), Value(0.56)})})); t219782.next();) { const Value t219783 = listOf(t219782.now()); Value e_92005 = element(t219783, 0.0); Value k_92006 = element(t219783, 1.0);
{
(void)({ const Value t219784 = B14_91994; ({ const Value t219785[] = {listed({listed({add(Value(x_91999), e_92005), Value((y_92000 + 0.1))}), listed({add(Value(x_91999), e_92005), add(Value((y_92000 + 0.1)), k_92006)})}), bright3_92003, Value(0.1)}; invoke(t219784, NM(49), SITE(138035), t219785, uint32_t(3)); }); });
(void)({ const Value t219786 = B14_91994; ({ const Value t219787[] = {add(Value(x_91999), e_92005), add(Value((y_92000 + 0.2)), k_92006), Value(0.13), listed({Value(240.0), Value(200.0), Value(170.0)})}; invoke(t219786, NM(349), SITE(138036), t219787, uint32_t(4)); }); });
}
}
}
}
}
}
}
} }
(void)({ const Value t219788 = B14_91994; ({ const Value t219789[] = {add(add(TX(13634), Value((1.0 + Jmod(num(sd_91997), 4.0)))), TX(1565)), Value(0.0), Value(3.75), Value(0.5), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t219788, NM(39), SITE(138037), t219789, uint32_t(5)); }); });
(void)({ const Value t219790 = B14_91994; ({ const Value t219791[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), add(sd_91997, Value(1.0)), Value(0.8)}; invoke(t219790, NM(97), SITE(138038), t219791, uint32_t(6)); }); });
(void)({ const Value t219792 = B14_91994; ({ const Value t219793[] = {Value((-2.0)), Value(0.5), Value(4.0), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t219792, NM(488), SITE(138039), t219793, uint32_t(5)); }); });
for (Walk t219794(listed({Value((-1.8)), Value(1.7)})); t219794.next();) { Value x_92007 = t219794.now();
(void)({ const Value t219795 = B14_91994; ({ const Value t219796[] = {x_92007, Value(0.0), Value(0.1), Value(0.5), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t219795, NM(488), SITE(138040), t219796, uint32_t(5)); }); });
}
(void)({ const Value t219797[] = {B14_91994, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_3786, undefined, t219797, uint32_t(2)); });
return undefined;
}
// hopper 121551
Value w15464(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92824 = c[0]; Value q2_92825 = c[1]; Value T6_92826 = c[2]; 
const Value t222043 = q2_92825; needObject(t222043); Value r4_92827 = get(t222043, NM(61), SITE(139341)); const Value t222048 = listOf(({ const Value t222044[] = {({ Value t222046 = get(K2_92824, NM(507), SITE(139342)); add(t222046, Value((300.0 * num(({ const Value t222045[] = {Value(1.0)}; call(r4_92827, undefined, t222045, uint32_t(1)); }))))); }), Value(1.25), Value((16.0 + (10.0 * num(({ const Value t222047[] = {Value(2.0)}; call(r4_92827, undefined, t222047, uint32_t(1)); })))))}; call(G.turn2_3865, undefined, t222044, uint32_t(3)); })); Value u_92828 = element(t222048, 0.0); Value dir_92829 = element(t222048, 1.0);
(void)({ const Value t222049[] = {K2_92824, add(get(q2_92825, NM(103), SITE(139343)), u_92828), get(q2_92825, NM(522), SITE(139344)), ({ Obj* t222050 = object(3); t222050->put(NM(370), dir_92829); t222050->put(NM(80), Value(((num(get(q2_92825, NM(532), SITE(139345))) * 7.0) + 1.0))); copyInto(t222050, ({ const Value t222051[] = {K2_92824, get(q2_92825, NM(103), SITE(139346)), ({ const Value t222052[] = {Value(3.0)}; call(r4_92827, undefined, t222052, uint32_t(1)); })}; call(G.leap2_3873, undefined, t222051, uint32_t(3)); })); Value{t222050}; })}; call(G.who_3872, undefined, t222049, uint32_t(4)); });
if (less(({ const Value t222053[] = {Value(4.0)}; call(r4_92827, undefined, t222053, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t222054[] = {K2_92824, Value(({ Value t222055 = add(get(q2_92825, NM(103), SITE(139347)), u_92828); (num(t222055) - (num(dir_92829) * 2.6)); })), get(q2_92825, NM(522), SITE(139348)), ({ Obj* t222056 = object(3); t222056->put(NM(370), dir_92829); t222056->put(NM(80), Value(((num(get(q2_92825, NM(532), SITE(139349))) * 7.0) + 2.0))); copyInto(t222056, ({ const Value t222057[] = {K2_92824, get(q2_92825, NM(103), SITE(139350)), add(({ const Value t222058[] = {Value(5.0)}; call(r4_92827, undefined, t222058, uint32_t(1)); }), Value(0.4))}; call(G.leap2_3873, undefined, t222057, uint32_t(3)); })); Value{t222056}; })}; call(G.who_3872, undefined, t222054, uint32_t(4)); });
}
(void)({ T6_92826; undefined; });
return undefined;
}
// function 121801
Value w15484(const Call& c) { (void)c;     Value s2_92964 = c[0]; 
return f3768(s2_92964, 0.8);
}
// flowerfield 125698
Value w15719(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94273 = c[0]; Value i_94274 = c[1]; Value T6_94275 = c[2]; 
Value P15_94276 = ({ const Value t225017[] = {K2_94273, T6_94275}; call(G.at10_4036, undefined, t225017, uint32_t(2)); }); const Value t225018 = K2_94273; needObject(t225018); Value c2_94277 = get(t225018, NM(186), SITE(140853)); Value L5_94278 = get(t225018, NM(207), SITE(140854)); Value d_94279 = ({ const Value t225019[] = {K2_94273}; call(G.dayOf2_3916, undefined, t225019, uint32_t(1)); }); Value s2_94280 = get(i_94274, NM(516), SITE(140855)); Value now5_94281 = ({ const Value t225020 = listed({listed({Value(62.0), Value(108.0), listed({Value(236.0), Value(208.0), Value(60.0)}), TX(13699)}), listed({Value(104.0), Value(156.0), listed({Value(226.0), Value(110.0), Value(170.0)}), TX(13700)}), listed({Value(166.0), Value(206.0), listed({Value(142.0), Value(112.0), Value(196.0)}), TX(13701)}), listed({Value(204.0), Value(240.0), listed({Value(240.0), Value(186.0), Value(44.0)}), TX(13702)}), listed({Value(262.0), Value(306.0), listed({Value(232.0), Value(150.0), Value(190.0)}), TX(13703)})}); ({ const Value t225021[] = {Value(function(w15720, "", 1, {d_94279}, 2))}; invoke(t225020, NM(208), SITE(140856), t225021, uint32_t(1)); }); }); double W9_94282 = 27.0;
(void)({ const Value t225022 = P15_94276; ({ const Value t225023[] = {listed({listed({Value((-W9_94282)), Value(0.0)}), listed({Value(((-W9_94282) + 4.0)), Value(3.0)}), listed({Value((W9_94282 - 4.0)), Value(3.0)}), listed({Value(W9_94282), Value(0.0)}), listed({Value((W9_94282 + 2.0)), Value((-1.0))}), listed({Value(((-W9_94282) - 2.0)), Value((-1.0))})}), ({ const Value t225024 = K2_94273; ({ const Value t225025[] = {({ const Value t225026 = K2_94273; ({ const Value t225027[] = {({ const Value t225028 = K2_94273; ({ const Value t225029[] = {({ const Value t225030 = L5_94278; ({ const Value t225031[] = {(truthy(now5_94281) ? listed({Value(102.0), Value(120.0), Value(74.0)}) : listed({Value(126.0), Value(112.0), Value(84.0)}))}; invoke(t225030, NM(193), SITE(140857), t225031, uint32_t(1)); }); })}; invoke(t225028, NM(512), SITE(140858), t225029, uint32_t(1)); }); }), get(L5_94278, NM(104), SITE(140859)), Value(0.1)}; invoke(t225026, NM(480), SITE(140860), t225027, uint32_t(3)); }); })}; invoke(t225024, NM(479), SITE(140861), t225025, uint32_t(1)); }); }), Value(false)}; invoke(t225022, NM(487), SITE(140862), t225023, uint32_t(3)); }); });
if (truthy(now5_94281)) {
{
Value q2_94284 = element(now5_94281, 2.0); double a2_94285 = ({ Value t225034 = ({ const Value t225032[] = {d_94279, element(now5_94281, 0.0), add(element(now5_94281, 0.0), Value(9.0))}; call(G.ease_267, undefined, t225032, uint32_t(3)); }); Jmin(Jmin(1.0, num(t225034)), (1.0 - num(({ const Value t225033[] = {d_94279, Value((num(element(now5_94281, 1.0)) - 8.0)), element(now5_94281, 1.0)}; call(G.ease_267, undefined, t225033, uint32_t(3)); })))); });
{ double y_94286 = 0.0;
for (; (y_94286 < 7.0); (y_94286 = (y_94286 + 1.0))) {
{
(void)({ const Value t225036 = c2_94277; invoke(t225036, NM(119), SITE(140863), nullptr, uint32_t(0)); });
{ double e_94287 = 0.0;
for (; (e_94287 < 90.0); (e_94287 = (e_94287 + 1.0))) {
{
double x_94288 = ({ double t225041 = ((-W9_94282) + (({ double t225040 = ((W9_94282 * 2.0) - (y_94286 * 1.1)); (t225040 * num(({ double t225039 = e_94287; add(Value(t225039), ({ const Value t225038[] = {s2_94280, Value(e_94287), Value(y_94286)}; call(G.hash_268, undefined, t225038, uint32_t(3)); })); }))); }) / 90.0)); (t225041 + (y_94286 * 0.55)); }); double yy_94289 = ({ double t225043 = ((-0.9) + (y_94286 * 0.62)); (t225043 + (0.2 * num(({ const Value t225042[] = {s2_94280, Value(e_94287), Value((y_94286 + 9.0))}; call(G.hash_268, undefined, t225042, uint32_t(3)); })))); }); double R6_94290 = Jmax(1.0, ({ double t225044 = (0.26 - (0.018 * y_94286)); (t225044 * num(get(P15_94276, NM(302), SITE(140864)))); }));
(void)({ const Value t225045 = c2_94277; ({ const Value t225046[] = {add(({ const Value t225047 = P15_94276; ({ const Value t225048[] = {Value(x_94288)}; invoke(t225047, NM(481), SITE(140865), t225048, uint32_t(1)); }); }), Value(R6_94290)), ({ const Value t225049 = P15_94276; ({ const Value t225050[] = {Value(yy_94289)}; invoke(t225049, NM(485), SITE(140866), t225050, uint32_t(1)); }); })}; invoke(t225045, NM(326), SITE(140867), t225046, uint32_t(2)); }); });
(void)({ const Value t225051 = c2_94277; ({ const Value t225052[] = {({ const Value t225053 = P15_94276; ({ const Value t225054[] = {Value(x_94288)}; invoke(t225053, NM(481), SITE(140868), t225054, uint32_t(1)); }); }), ({ const Value t225055 = P15_94276; ({ const Value t225056[] = {Value(yy_94289)}; invoke(t225055, NM(485), SITE(140869), t225056, uint32_t(1)); }); }), Value(R6_94290), Value(0.0), Value(G.TAU54_3907)}; invoke(t225051, NM(275), SITE(140870), t225052, uint32_t(5)); }); });
}
} }
(void)({ const Value t225065 = ({ const Value t225057 = K2_94273; ({ const Value t225058[] = {({ const Value t225059 = K2_94273; ({ const Value t225060[] = {({ const Value t225061 = L5_94278; ({ const Value t225062[] = {({ const Value t225063 = K2_94273; ({ const Value t225064[] = {q2_94284, (truthy(double(i32(y_94286) & i32(1.0))) ? G.BLACK21_3911 : G.WHITE25_3908), Value(0.08)}; invoke(t225063, NM(480), SITE(140871), t225064, uint32_t(3)); }); })}; invoke(t225061, NM(193), SITE(140872), t225062, uint32_t(1)); }); }), get(L5_94278, NM(104), SITE(140873)), Value(0.12)}; invoke(t225059, NM(480), SITE(140874), t225060, uint32_t(3)); }); }), Value(a2_94285)}; invoke(t225057, NM(479), SITE(140875), t225058, uint32_t(2)); }); }); set(c2_94277, NM(27), t225065, SITE(140876)); t225065; });
(void)({ const Value t225066 = c2_94277; invoke(t225066, NM(204), SITE(140877), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t225067 = listed({Value(250.0), Value(246.0), Value(236.0)}); f3989(K2_94273, P15_94276, (W9_94282 - 1.0), 2.8, t225067, element(now5_94281, 3.0), undefined); });
}
}
if (truthy(({ const Value t225068 = now5_94281; !truthy(t225068) ? t225068 : Value(less(get(L5_94278, NM(502), SITE(140878)), Value(0.4), 1)); }))) {
(void)({ const Value t225069[] = {K2_94273, get(i_94274, NM(103), SITE(140879)), Value((num(get(i_94274, NM(522), SITE(140880))) - 1.0)), Value(4.0), s2_94280, Value(30.0), made(SHAPE(182), {TX(1079)})}; call(G.crowd3_4038, undefined, t225069, uint32_t(7)); });
}
return undefined;
}
// boat3 126112
Value w15755(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94554 = c[0]; Value P15_94555 = c[1]; Value s2_94556 = c[2]; Value q2_94557 = c[3]; 
Value b_94558 = ({ Value t225952 = listed({listed({Value(36.0), Value(96.0), Value(160.0)}), listed({Value(200.0), Value(60.0), Value(52.0)}), listed({Value(40.0), Value(130.0), Value(120.0)})}); element(t225952, ({ const Value t225951[] = {s2_94556, Value(3.0)}; call(G.mod2_3982, undefined, t225951, uint32_t(2)); })); });
(void)({ const Value t225953 = P15_94555; ({ const Value t225954[] = {listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.6)), Value(1.4)}), listed({Value(2.6), Value(1.3)}), listed({Value(5.0), Value(1.6), Value(6.6), Value(2.4)}), listed({Value(5.4), Value(0.6), Value(4.4), Value(0.0)})}), ({ const Value t225955[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_94557, undefined, t225955, uint32_t(1)); })}; invoke(t225953, NM(722), SITE(141338), t225954, uint32_t(2)); }); });
(void)({ const Value t225956 = P15_94555; ({ const Value t225957[] = {listed({listed({listed({Value((-5.5)), Value(1.0)}), listed({Value(3.0), Value(0.95)}), listed({Value(6.0), Value(1.8)})})}), ({ const Value t225958[] = {b_94558}; call(q2_94557, undefined, t225958, uint32_t(1)); }), Value(Jmax(1.1, (0.2 * num(get(P15_94555, NM(302), SITE(141339))))))}; invoke(t225956, NM(210), SITE(141340), t225957, uint32_t(3)); }); });
(void)({ const Value t225959 = P15_94555; ({ const Value t225960[] = {Value((-2.4)), Value(1.3), Value(2.7), Value(2.0), ({ const Value t225961[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(q2_94557, undefined, t225961, uint32_t(1)); })}; invoke(t225959, NM(488), SITE(141341), t225960, uint32_t(5)); }); });
(void)({ const Value t225962 = P15_94555; ({ const Value t225963[] = {Value((-2.1)), Value(2.3), Value(2.1), Value(0.7), ({ const Value t225964[] = {listed({Value(70.0), Value(90.0), Value(104.0)})}; call(q2_94557, undefined, t225964, uint32_t(1)); }), Value(false)}; invoke(t225962, NM(488), SITE(141342), t225963, uint32_t(6)); }); });
(void)({ const Value t225965 = P15_94555; ({ const Value t225966[] = {Value((-2.7)), Value(3.2), Value(3.3), Value(0.2), ({ const Value t225967[] = {b_94558}; call(q2_94557, undefined, t225967, uint32_t(1)); }), Value(false)}; invoke(t225965, NM(488), SITE(141343), t225966, uint32_t(6)); }); });
(void)({ const Value t225968 = P15_94555; ({ const Value t225969[] = {listed({listed({listed({Value(0.9), Value(1.3)}), listed({Value(0.9), Value(5.2)})}), listed({listed({Value((-4.6)), Value(1.3)}), listed({Value((-4.6)), Value(3.6)})}), listed({listed({Value(0.9), Value(5.0)}), listed({Value((-4.6)), Value(3.6)})})}), ({ const Value t225970[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(q2_94557, undefined, t225970, uint32_t(1)); }), Value(1.0)}; invoke(t225968, NM(210), SITE(141344), t225969, uint32_t(3)); }); });
{ double e_94559 = 0.0;
for (; (e_94559 < 4.0); (e_94559 = (e_94559 + 1.0))) {
(void)({ const Value t225972 = P15_94555; ({ const Value t225973[] = {Value(((-3.6) + (e_94559 * 1.1))), Value((3.4 + (0.33 * e_94559))), Value(0.22), ({ const Value t225974 = K2_94554; ({ const Value t225975[] = {({ const Value t225976 = K2_94554; ({ const Value t225977[] = {({ const Value t225978 = get(K2_94554, NM(207), SITE(141345)); ({ const Value t225979[] = {listed({Value(230.0), Value(230.0), Value(220.0)})}; invoke(t225978, NM(193), SITE(141346), t225979, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), ({ const Value t225980[] = {K2_94554}; call(G.eve3_3928, undefined, t225980, uint32_t(1)); })}; invoke(t225976, NM(480), SITE(141347), t225977, uint32_t(3)); }); })}; invoke(t225974, NM(479), SITE(141348), t225975, uint32_t(1)); }); }), Value(false)}; invoke(t225972, NM(349), SITE(141349), t225973, uint32_t(5)); }); });
} }
if (less(({ const Value t225981[] = {K2_94554}; call(G.eve3_3928, undefined, t225981, uint32_t(1)); }), Value(0.3), 1)) {
(void)({ const Value t225982[] = {K2_94554, ({ const Value t225983 = P15_94555; ({ const Value t225984[] = {Value((-1.6))}; invoke(t225983, NM(481), SITE(141350), t225984, uint32_t(1)); }); }), ({ const Value t225985 = P15_94555; ({ const Value t225986[] = {Value(3.0)}; invoke(t225985, NM(485), SITE(141351), t225986, uint32_t(1)); }); }), Value((4.0 * num(get(P15_94555, NM(302), SITE(141352))))), G.WARM25_3909, Value((0.3 * num(({ const Value t225987[] = {K2_94554}; call(G.eve3_3928, undefined, t225987, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t225982, uint32_t(6)); });
}
return undefined;
}
// fire3 126153
Value w15761(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94603 = c[0]; Value P15_94604 = c[1]; Value a2_94605 = c[2]; Value s2_94606 = c[3]; 
Value n3_94607 = ({ const Value t226049[] = {Value(double(i32(num(s2_94606)) & i32(63.0))), Value(5.0), Value((num(get(K2_94603, NM(507), SITE(141381))) * 4.0))}; call(G.noise_269, undefined, t226049, uint32_t(3)); });
Value n22_94608 = ({ const Value t226050[] = {Value(double(i32(num(s2_94606)) & i32(63.0))), Value(9.0), Value((num(get(K2_94603, NM(507), SITE(141382))) * 5.0))}; call(G.noise_269, undefined, t226050, uint32_t(3)); }); double t_94609 = (0.06 * num(({ const Value t226051[] = {Value(double(i32(num(s2_94606)) & i32(63.0))), Value(2.0), Value((num(get(K2_94603, NM(507), SITE(141383))) * 3.0))}; call(G.noise_269, undefined, t226051, uint32_t(3)); })));
(void)({ const Value t226052 = P15_94604; ({ const Value t226053[] = {listed({listed({Value((num(a2_94605) - 0.3)), Value(0.1)}), listed({Value((num(a2_94605) - 0.44)), Value(0.34), Value((num(a2_94605) - 0.2)), Value((0.56 + (0.12 * num(n22_94608))))}), listed({Value((num(a2_94605) - 0.2)), Value(0.4), Value((num(a2_94605) - 0.08)), Value(0.44)}), listed({Value((num(a2_94605) - 0.08)), Value(0.7), add(add(a2_94605, Value(0.04)), Value(t_94609)), Value((0.9 + (0.2 * num(n3_94607))))}), listed({add(a2_94605, Value(0.06)), Value(0.6), add(a2_94605, Value(0.16)), Value(0.46)}), listed({add(a2_94605, Value(0.24)), Value(0.5), add(a2_94605, Value(0.24)), Value((0.66 - (0.1 * num(n22_94608))))}), listed({add(a2_94605, Value(0.44)), Value(0.4), add(a2_94605, Value(0.3)), Value(0.1)})}), ({ const Value t226054 = K2_94603; ({ const Value t226055[] = {listed({Value(244.0), Value(128.0), Value(50.0)}), Value(0.92)}; invoke(t226054, NM(479), SITE(141384), t226055, uint32_t(2)); }); }), Value(false)}; invoke(t226052, NM(722), SITE(141385), t226053, uint32_t(3)); }); });
(void)({ const Value t226056 = P15_94604; ({ const Value t226057[] = {listed({listed({Value((num(a2_94605) - 0.16)), Value(0.1)}), listed({Value((num(a2_94605) - 0.22)), Value(0.3), Value((num(a2_94605) - 0.02)), Value((0.5 + (0.1 * num(n3_94607))))}), listed({add(a2_94605, Value(0.2)), Value(0.32), add(a2_94605, Value(0.16)), Value(0.1)})}), ({ const Value t226058 = K2_94603; ({ const Value t226059[] = {listed({Value(255.0), Value(214.0), Value(120.0)}), Value(0.95)}; invoke(t226058, NM(479), SITE(141386), t226059, uint32_t(2)); }); }), Value(false)}; invoke(t226056, NM(722), SITE(141387), t226057, uint32_t(3)); }); });
(void)({ const Value t226060 = P15_94604; ({ const Value t226061[] = {listed({listed({listed({Value((num(a2_94605) - 0.5)), Value(0.05)}), listed({add(a2_94605, Value(0.5)), Value(0.16)})}), listed({listed({Value((num(a2_94605) - 0.5)), Value(0.16)}), listed({add(a2_94605, Value(0.5)), Value(0.05)})})}), ({ const Value t226063 = ({ const Value t226062[] = {K2_94603}; call(G.near6_3195, undefined, t226062, uint32_t(1)); }); ({ const Value t226064[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(t226063, undefined, t226064, uint32_t(1)); }); }), Value(Jmax(1.2, (0.12 * num(get(P15_94604, NM(302), SITE(141388))))))}; invoke(t226060, NM(210), SITE(141389), t226061, uint32_t(3)); }); });
(void)({ const Value t226065[] = {K2_94603, ({ const Value t226066 = P15_94604; ({ const Value t226067[] = {a2_94605}; invoke(t226066, NM(481), SITE(141390), t226067, uint32_t(1)); }); }), ({ const Value t226068 = P15_94604; ({ const Value t226069[] = {Value(0.5)}; invoke(t226068, NM(485), SITE(141391), t226069, uint32_t(1)); }); }), Value(({ double t226070 = (3.0 + (0.5 * num(n3_94607))); (t226070 * num(get(P15_94604, NM(302), SITE(141392)))); })), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.2 + (0.4 * num(({ const Value t226071[] = {K2_94603}; call(G.eve3_3928, undefined, t226071, uint32_t(1)); })))))}; call(G.glow3_3199, undefined, t226065, uint32_t(6)); });
return undefined;
}
// cyclists 127369
Value w15888(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95391 = c[0]; Value q2_95392 = c[1]; Value T6_95393 = c[2]; 
double n3_95394 = (2.0 + double(i32((num(({ const Value t228276 = T6_95393; ({ const Value t228277[] = {Value(1.0)}; invoke(t228276, NM(61), SITE(142648), t228277, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_95395 = (less(({ const Value t228278 = T6_95393; ({ const Value t228279[] = {Value(2.0)}; invoke(t228278, NM(61), SITE(142649), t228279, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t228283 = listOf(({ const Value t228280[] = {get(K2_95391, NM(507), SITE(142650)), Value(6.4), Value(170.0), Value((num(({ const Value t228281 = T6_95393; ({ const Value t228282[] = {Value(3.0)}; invoke(t228281, NM(61), SITE(142651), t228282, uint32_t(1)); }); })) * 170.0)), Value(12.0)}; call(G.way_3979, undefined, t228280, uint32_t(5)); })); Value u_95396 = element(t228283, 0.0); Value a2_95397 = element(t228283, 1.0); Value g_95398 = get(get(K2_95391, NM(186), SITE(142652)), NM(30), SITE(142653)); Value H7_95399 = get(get(K2_95391, NM(515), SITE(142654)), NM(42), SITE(142655));
if (less(a2_95397, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t228285 = get(K2_95391, NM(186), SITE(142656)); ({ const double t228284 = (num(g_95398) * num(a2_95397)); set(t228285, NM(30), Value(t228284), SITE(142657)); t228284; }); });
{ double j_95400 = 0.0;
for (; (j_95400 < n3_95394); (j_95400 = (j_95400 + 1.0))) {
(void)({ const Value t228287 = K2_95391; ({ const Value t228288[] = {made(SHAPE(2233), {TX(2166), add(Value(700.0), ({ const Value t228289[] = {({ Value t228290 = get(q2_95392, NM(532), SITE(142658)); add(t228290, Value(j_95400)); }), Value(90.0)}; call(G.mod2_3982, undefined, t228289, uint32_t(2)); })), ({ Value t228291 = get(q2_95392, NM(103), SITE(142659)); add(t228291, Value((dir_95395 * (num(u_95396) - (j_95400 * 3.1))))); }), Value(dir_95395), Value((6.4 * dir_95395)), Value(1.8), ({ Value t228292 = listed({TX(1008), TX(13811), TX(12486)}); element(t228292, Jmod(j_95400, 3.0)); }), Value(((num(u_95396) - (j_95400 * 3.1)) / 0.34))}), get(q2_95392, NM(522), SITE(142660)), H7_95399}; invoke(t228287, NM(1604), SITE(142661), t228288, uint32_t(3)); }); });
} }
(void)({ const Value t228293 = g_95398; set(get(K2_95391, NM(186), SITE(142662)), NM(30), t228293, SITE(142663)); t228293; });
return undefined;
}
// lanternrow 127385
Value w15890(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95407 = c[0]; Value q2_95408 = c[1]; Value T6_95409 = c[2]; 
Value P15_95410 = ({ const Value t228309[] = {K2_95407, T6_95409}; call(G.at11_4075, undefined, t228309, uint32_t(2)); }); double n3_95411 = 7.0; Value w_95412 = ({ const Value t228310[] = {listed({TX(2469), TX(2435), TX(2461), TX(2)}), ({ const Value t228311 = T6_95409; ({ const Value t228312[] = {Value(1.0)}; invoke(t228311, NM(61), SITE(142671), t228312, uint32_t(1)); }); })}; call(G.pickOf3_3983, undefined, t228310, uint32_t(2)); });
(void)({ const Value t228313 = P15_95410; ({ const Value t228314[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(3.4)})}), ({ const Value t228315 = global(NM(122), SITE(142672)); ({ const Value t228316[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15891, "", 2, {}, 2))}; invoke(t228315, NM(123), SITE(142673), t228316, uint32_t(2)); }); })}), ({ const Value t228318 = ({ const Value t228317[] = {K2_95407}; call(G.near6_3195, undefined, t228317, uint32_t(1)); }); ({ const Value t228319[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(t228318, undefined, t228319, uint32_t(1)); }); }), Value(1.1)}; invoke(t228313, NM(210), SITE(142674), t228314, uint32_t(3)); }); });
{ double e_95415 = 0.0;
for (; (e_95415 < n3_95411); (e_95415 = (e_95415 + 1.0))) {
{
double a2_95416 = ((-5.2) + ((e_95415 * 10.4) / (n3_95411 - 1.0))); double y_95417 = (3.3 - (0.5 * std::sin((((a2_95416 + 6.0) / 12.0) * M_PI))));
(void)({ const Value t228321[] = {K2_95407, P15_95410, Value(a2_95416), Value((y_95417 - 0.5)), Value(0.55), Value(0.8), w_95412, (less(({ const Value t228322 = T6_95409; ({ const Value t228323[] = {Value(2.0)}; invoke(t228322, NM(61), SITE(142675), t228323, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(210.0)})), (less(({ const Value t228324 = T6_95409; ({ const Value t228325[] = {Value(2.0)}; invoke(t228324, NM(61), SITE(142676), t228325, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(60.0), Value(36.0), Value(30.0)}))}; call(G.chochin_3941, undefined, t228321, uint32_t(9)); });
}
} }
return undefined;
}
// function 129061
Value w16033(const Call& c) { (void)c;   const Value k2_96033 = c.fn->held_()[0]; const Value ox2_96031 = c.fn->held_()[1]; const Value m4_96030 = c.fn->held_()[2];  Value X_96042 = c[0]; 
return Value((((num(X_96042) / num(k2_96033)) - num(ox2_96031)) / num(m4_96030)));
}
// mixc7 129918
Value w16086(const Call& c) { (void)c;     Value a2_96215 = c[0]; Value b_96216 = c[1]; Value t_96217 = c[2]; 
return listed({({ Value t229847 = element(a2_96215, 0.0); add(t229847, Value((({ Value t229846 = element(b_96216, 0.0); (num(t229846) - num(element(a2_96215, 0.0))); }) * num(t_96217)))); }), ({ Value t229849 = element(a2_96215, 1.0); add(t229849, Value((({ Value t229848 = element(b_96216, 1.0); (num(t229848) - num(element(a2_96215, 1.0))); }) * num(t_96217)))); }), ({ Value t229851 = element(a2_96215, 2.0); add(t229851, Value((({ Value t229850 = element(b_96216, 2.0); (num(t229850) - num(element(a2_96215, 2.0))); }) * num(t_96217)))); })});
}
// e 131075
Value f16130(Value x_96363, Value u_96364, Value o_96365, double y_96366, Value a2_96357) { 
return ({ const Value t230029[] = {add(element(x_96363, 0.0), u_96364), add(element(x_96363, 1.0), o_96365), add(element(x_96363, 2.0), Value(y_96366))}; call(a2_96357, undefined, t230029, uint32_t(3)); });
}
// function 131274
Value w16161(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_96653 = c.fn->held_()[0]; const double u_96654 = num(c.fn->held_()[1]);  Value v_96655 = c[0]; Value n3_96656 = c[1]; 
return ({ const Value t230473[] = {v_96655, element(q2_96653, n3_96656), Value(u_96654)}; call(G.mix3_265, undefined, t230473, uint32_t(3)); });
}
// function 131954
Value w16230(const Call& c) { (void)c;      
return Value(0.0);
}
// constructor 132941
Value w16262(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_97223 = c[0]; Value s2_97224 = c[1]; Value site_97225 = c[2]; 
(void)({ const Value t231199 = n3_97223; set(self, NM(126), t231199, SITE(144489)); t231199; });
(void)({ const Value t231200 = s2_97224; set(self, NM(103), t231200, SITE(144490)); t231200; });
(void)({ const Value t231201 = site_97225; set(self, NM(1903), t231201, SITE(144491)); t231201; });
(void)({ const double t231202 = ((num(n3_97223) * G.G13_4390) + 4.0); set(self, NM(481), Value(t231202), SITE(144492)); t231202; });
(void)({ const Value t231203 = Value(array()); set(self, NM(116), t231203, SITE(144493)); t231203; });
(void)({ const Value t231204 = Value(array()); set(self, NM(579), t231204, SITE(144494)); t231204; });
(void)({ const Value t231205 = Value(array()); set(self, NM(197), t231205, SITE(144495)); t231205; });
(void)({ const Value t231206 = Value(array()); set(self, NM(1920), t231206, SITE(144496)); t231206; });
(void)({ const double t231207 = 0.0; set(self, NM(532), Value(t231207), SITE(144497)); t231207; });
(void)({ const Value t231208 = listed({add(get(self, NM(481), SITE(144498)), Value(12.0)), Value(0.0)}); set(self, NM(127), t231208, SITE(144499)); t231208; });
return self;
}
// lamp 133021
Value w16277(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97309 = c[0]; Value d_97310 = c[1]; Value y_97311 = c[2]; Value t231301 = c[3]; if (t231301.undef()) t231301 = Value(object()); Value o_97312 = t231301; 
(void)({ const Value t231302 = get(self, NM(197), SITE(144546)); ({ const Value t231303[] = {({ Obj* t231304 = object(8); t231304->put(NM(481), X_97309); t231304->put(NM(473), d_97310); t231304->put(NM(8), y_97311); t231304->put(NM(61), Value(4.6)); t231304->put(NM(186), listed({Value(1.0), Value(0.95), Value(0.84)})); t231304->put(NM(60), Value(0.85)); t231304->put(NM(769), Value(4.4)); copyInto(t231304, o_97312); Value{t231304}; })}; invoke(t231302, NM(2), SITE(144547), t231303, uint32_t(1)); }); });
return undefined;
}
// function 133768
Value w16355(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_97857 = c.fn->held_()[0]; const Value K2_97853 = c.fn->held_()[1];  Value X_97907 = c[0]; Value i_97908 = c[1]; Value h4_97909 = c[2]; 
double n3_97910 = (less(({ const Value t232496[] = {Value(1.0)}; call(h4_97909, undefined, t232496, uint32_t(1)); }), Value(0.2), 0) ? 3.0 : 4.0); double k_97911 = (0.14 * (num(({ const Value t232497[] = {Value(2.0)}; call(h4_97909, undefined, t232497, uint32_t(1)); })) - 0.5));
{ double e_97912 = 0.0;
for (; (e_97912 < n3_97910); (e_97912 = (e_97912 + 1.0))) {
{
Value c2_97913 = ({ Value t232500 = listed({lime_97857, listed({Value(168.0), Value(62.0), Value(50.0)}), lime_97857, ({ const Value t232499[] = {get(G.C2_4392, NM(995), SITE(145101)), Value(1.3)}; call(G.dim10_4391, undefined, t232499, uint32_t(2)); })}); element(t232500, Jmod(num(add(i_97908, Value(e_97912))), 4.0)); });
(void)({ const Value t232501 = K2_97853; ({ const Value t232502[] = {({ Value t232503 = add(X_97907, Value(0.34)); add(t232503, Value((0.03 * double(i32(e_97912) & i32(1.0))))); }), Value((0.4 + k_97911)), Value((e_97912 * 0.22)), Value(((e_97912 * 0.22) + 0.2)), Value(0.33), ({ const Value t232504[] = {c2_97913, Value((0.84 + (0.22 * num(({ const Value t232505[] = {Value(3.0), Value(e_97912)}; call(h4_97909, undefined, t232505, uint32_t(2)); })))))}; call(G.dim10_4391, undefined, t232504, uint32_t(2)); }), Value((e_97912 == (n3_97910 - 1.0)))}; invoke(t232501, NM(989), SITE(145102), t232502, uint32_t(7)); }); });
if (truthy(({ const bool t232506 = (e_97912 == (n3_97910 - 1.0)); !t232506 ? Value(t232506) : get(K2_97853, NM(1850), SITE(145103)); }))) {
(void)({ const Value t232507 = K2_97853; ({ const Value t232508[] = {({ Value t232509 = add(X_97907, Value(0.34)); add(t232509, Value((0.03 * double(i32(e_97912) & i32(1.0))))); }), Value((0.4 + k_97911)), Value(((e_97912 * 0.22) + 0.2)), Value(((e_97912 * 0.22) + 0.206)), Value(0.17), ({ const Value t232510[] = {get(G.C2_4392, NM(995), SITE(145104)), Value(0.8)}; call(G.dim10_4391, undefined, t232510, uint32_t(2)); }), Value(1.0)}; invoke(t232507, NM(989), SITE(145105), t232508, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// build 133981
Value w16381(const Call& c) { Globals& G = *now_; (void)c;     Value K2_98062 = c[0]; Value X_98063 = c[1]; Value near14_98064 = c[2]; Value s2_98065 = c[3]; 
Value n3_98066 = get(K2_98062, NM(126), SITE(145234));
if (equal(n3_98066, Value((less(s2_98065, Value(0.0), 0) ? 1.0 : (-1.0))))) {
{
(void)({ const Value t232808 = K2_98062; ({ const Value t232809[] = {add(X_98063, Value(8.0)), Value(7.0)}; invoke(t232808, NM(81), SITE(145235), t232809, uint32_t(2)); }); });
(void)({ const Value t232810 = K2_98062; ({ const Value t232811[] = {add(X_98063, Value(2.0)), add(X_98063, Value(15.0)), Value(7.0), Value(14.0), Value(0.0), Value(3.0), Value(2.9), get(G.C2_4392, NM(53), SITE(145236)), listed({Value(92.0), Value(84.0), Value(78.0)}), Value(1.0)}; invoke(t232810, NM(494), SITE(145237), t232811, uint32_t(10)); }); });
(void)({ const Value t232812 = K2_98062; ({ const Value t232813[] = {add(X_98063, Value(2.0)), add(X_98063, Value(15.0)), Value(0.0), Value(0.8), Value(6.96), ({ const Value t232814[] = {get(G.C2_4392, NM(3410), SITE(145238)), Value(0.84)}; call(G.dim10_4391, undefined, t232814, uint32_t(2)); })}; invoke(t232812, NM(568), SITE(145239), t232813, uint32_t(6)); }); });
{ double i_98067 = 0.0;
for (; (i_98067 < 3.0); (i_98067 = (i_98067 + 1.0))) {
{
(void)({ const Value t232816 = K2_98062; ({ const Value t232817[] = {({ Value t232818 = add(X_98063, Value(3.0)); add(t232818, Value((i_98067 * 4.0))); }), ({ Value t232819 = add(X_98063, Value(4.3)); add(t232819, Value((i_98067 * 4.0))); }), Value(1.3), Value(2.4), Value(6.95), get(G.C2_4392, NM(228), SITE(145240))}; invoke(t232816, NM(568), SITE(145241), t232817, uint32_t(6)); }); });
(void)({ const Value t232820 = K2_98062; ({ const Value t232821[] = {({ Value t232822 = add(X_98063, Value(2.9)); add(t232822, Value((i_98067 * 4.0))); }), ({ Value t232823 = add(X_98063, Value(4.4)); add(t232823, Value((i_98067 * 4.0))); }), Value(1.1), Value(1.3), Value(6.8), listed({Value(142.0), Value(62.0), Value(50.0)})}; invoke(t232820, NM(568), SITE(145242), t232821, uint32_t(6)); }); });
for (Walk t232824(listed({Value((-0.5)), Value(1.35)})); t232824.next();) { Value e_98068 = t232824.now();
(void)({ const Value t232825 = K2_98062; ({ const Value t232826[] = {add(({ Value t232827 = add(X_98063, Value(3.0)); add(t232827, Value((i_98067 * 4.0))); }), e_98068), add(({ Value t232828 = add(X_98063, Value(3.45)); add(t232828, Value((i_98067 * 4.0))); }), e_98068), Value(1.25), Value(2.45), Value(6.93), listed({Value(84.0), Value(98.0), Value(74.0)})}; invoke(t232825, NM(568), SITE(145243), t232826, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t232829 = K2_98062; ({ const Value t232830[] = {add(X_98063, Value(5.2)), add(X_98063, Value(6.3)), Value(0.0), Value(2.2), Value(6.94), ({ const Value t232831[] = {get(G.C2_4392, NM(53), SITE(145244)), Value(0.6)}; call(G.dim10_4391, undefined, t232831, uint32_t(2)); })}; invoke(t232829, NM(568), SITE(145245), t232830, uint32_t(6)); }); });
(void)({ const Value t232832 = K2_98062; ({ const Value t232833[] = {add(X_98063, Value(2.2)), add(X_98063, Value(14.8)), Value(2.72), Value(2.78), Value(6.2), get(G.C2_4392, NM(133), SITE(145246)), Value(2.0)}; invoke(t232832, NM(568), SITE(145247), t232833, uint32_t(7)); }); });
(void)({ const Value t232834 = get(K2_98062, NM(197), SITE(145248)); ({ const Value t232835[] = {made(SHAPE(2253), {add(X_98063, Value(8.0)), Value(6.4), Value(2.7), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.4), Value(1.0)})}; invoke(t232834, NM(2), SITE(145249), t232835, uint32_t(1)); }); });
{ double i_98069 = 0.0;
for (; (i_98069 < 3.0); (i_98069 = (i_98069 + 1.0))) {
{
(void)({ const Value t232837 = K2_98062; ({ const Value t232838[] = {({ Value t232839 = add(X_98063, Value(4.0)); add(t232839, Value((i_98069 * 4.0))); }), Value(4.4)}; invoke(t232837, NM(81), SITE(145250), t232838, uint32_t(2)); }); });
(void)({ const Value t232840 = K2_98062; ({ const Value t232841[] = {({ Value t232842 = add(X_98063, Value(3.0)); add(t232842, Value((i_98069 * 4.0))); }), ({ Value t232843 = add(X_98063, Value(5.2)); add(t232843, Value((i_98069 * 4.0))); }), Value(4.2), Value(5.0), Value(0.68), Value(0.76), get(G.C2_4392, NM(53), SITE(145251))}; invoke(t232840, NM(488), SITE(145252), t232841, uint32_t(7)); }); });
(void)({ const Value t232844 = K2_98062; ({ const Value t232845[] = {({ Value t232846 = add(X_98063, Value(3.3)); add(t232846, Value((i_98069 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_4392, NM(53), SITE(145253))}; invoke(t232844, NM(700), SITE(145254), t232845, uint32_t(6)); }); });
(void)({ const Value t232847 = K2_98062; ({ const Value t232848[] = {({ Value t232849 = add(X_98063, Value(4.9)); add(t232849, Value((i_98069 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_4392, NM(53), SITE(145255))}; invoke(t232847, NM(700), SITE(145256), t232848, uint32_t(6)); }); });
(void)({ const Value t232850 = K2_98062; ({ const Value t232851[] = {({ Value t232852 = add(X_98063, Value(3.5)); add(t232852, Value((i_98069 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t232850, NM(1785), SITE(145257), t232851, uint32_t(4)); }); });
(void)({ const Value t232853 = K2_98062; ({ const Value t232854[] = {({ Value t232855 = add(X_98063, Value(4.5)); add(t232855, Value((i_98069 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t232853, NM(1785), SITE(145258), t232854, uint32_t(4)); }); });
}
} }
(void)({ const Value t232856 = K2_98062; ({ const Value t232857[] = {X_98063, add(X_98063, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t232856, NM(1838), SITE(145259), t232857, uint32_t(4)); }); });
}
} else {
if (equal(n3_98066, Value((less(s2_98065, Value(0.0), 0) ? 3.0 : 5.0)))) {
{
(void)({ const Value t232858 = K2_98062; ({ const Value t232859[] = {add(X_98063, Value(10.0)), Value(16.0)}; invoke(t232858, NM(81), SITE(145260), t232859, uint32_t(2)); }); });
(void)({ const Value t232860 = K2_98062; ({ const Value t232861[] = {X_98063, add(X_98063, Value(20.0)), Value(16.0), Value(30.0), Value(0.0), Value(4.6), Value(2.6), listed({Value(150.0), Value(146.0), Value(134.0)}), listed({Value(120.0), Value(78.0), Value(62.0)}), Value(0.6)}; invoke(t232860, NM(494), SITE(145261), t232861, uint32_t(10)); }); });
(void)({ const Value t232862 = K2_98062; ({ const Value t232863[] = {add(X_98063, Value(2.0)), add(X_98063, Value(18.0)), Value(0.0), Value(4.0), Value(15.95), listed({Value(66.0), Value(68.0), Value(68.0)})}; invoke(t232862, NM(568), SITE(145262), t232863, uint32_t(6)); }); });
{ double i_98070 = 0.0;
for (; (i_98070 < 4.0); (i_98070 = (i_98070 + 1.0))) {
(void)({ const Value t232865 = K2_98062; ({ const Value t232866[] = {({ Value t232867 = add(X_98063, Value(2.0)); add(t232867, Value((i_98070 * 1.4))); }), ({ Value t232868 = add(X_98063, Value(3.3)); add(t232868, Value((i_98070 * 1.4))); }), Value(0.0), Value(4.0), Value(15.92), listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t232865, NM(568), SITE(145263), t232866, uint32_t(6)); }); });
} }
(void)f4449(K2_98062, add(X_98063, Value(1.0)), 9.0);
(void)({ const Value t232869 = K2_98062; ({ const Value t232870[] = {X_98063, add(X_98063, Value(25.0)), Value(0.8), Value(0.9)}; invoke(t232869, NM(1838), SITE(145264), t232870, uint32_t(4)); }); });
}
} else {
(void)({ const Value t232871[] = {K2_98062, X_98063, near14_98064, s2_98065, made(SHAPE(2259), {Value(1.0), Value(1.0)})}; call(G.fields_8107, undefined, t232871, uint32_t(5)); });
}
}
if (((Jmod(num(n3_98066), 4.0) == 2.0) && less(near14_98064, Value(0.6), 0))) {
(void)f4449(K2_98062, add(X_98063, Value(6.0)), 9.0);
}
if ((Jmod(num(n3_98066), 2.0) == 0.0)) {
(void)({ const Value t232872 = K2_98062; ({ const Value t232873[] = {Value((num(X_98063) - 2.6)), Value(3.0)}; invoke(t232872, NM(3415), SITE(145265), t232873, uint32_t(2)); }); });
}
if ((Jmod(num(n3_98066), 3.0) == 0.0)) {
(void)({ const Value t232874 = K2_98062; ({ const Value t232875[] = {add(X_98063, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t232876 = K2_98062; ({ const Value t232877[] = {listed({get(G.C2_4392, NM(24), SITE(145266)), get(G.C2_4392, NM(559), SITE(145267)), get(G.C2_4392, NM(1664), SITE(145268))})}; invoke(t232876, NM(1137), SITE(145269), t232877, uint32_t(1)); }); }), get(G.C2_4392, NM(559), SITE(145270))}; invoke(t232874, NM(3416), SITE(145271), t232875, uint32_t(5)); }); });
}
return undefined;
}
// d 135534
Value f16449(Value c2_98404, double f3_98405, Value k_98406) { 
return (equal(k_98406, Value(2.0)) ? c2_98404 : listed({Value((num(element(c2_98404, 0.0)) * f3_98405)), Value((num(element(c2_98404, 1.0)) * f3_98405)), Value((num(element(c2_98404, 2.0)) * f3_98405))}));
}
// L5 136270
Value w16523(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_98735 = c.fn->held_()[0]; const Value h4_98732 = c.fn->held_()[1]; const Value s2_98736 = c.fn->held_()[2]; const Value f3_98733 = c.fn->held_()[3];  Value l_98741 = c[0]; 
double side8_98742 = (less(l_98741, Value(0.0), 0) ? (-1.0) : 1.0); Value Q6_98743 = ({ const Value t234739[] = {w_98735, h4_98732, Value(side8_98742)}; call(G.place32_3747, undefined, t234739, uint32_t(3)); });
return ({ const Value t234740 = Q6_98743; ({ const Value t234741[] = {((side8_98742 < 0.0) ? s2_98736 : Value((num(({ Value t234742 = get(h4_98732, NM(60), SITE(146437)); add(t234742, get(h4_98732, NM(129), SITE(146438))); })) - num(s2_98736)))), Value(Jmax(30.0, num(({ const Value t234743 = self; ({ const Value t234744[] = {Value(side8_98742), f3_98733, l_98741}; invoke(t234743, NM(3442), SITE(146439), t234744, uint32_t(3)); }); }))))}; invoke(t234740, NM(491), SITE(146440), t234741, uint32_t(2)); }); });
}
// look 137081
Value w16733(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_99805 = (truthy(get(get(self, NM(779), SITE(147345)), NM(1718), SITE(147346))) ? (less(get(get(self, NM(779), SITE(147335)), NM(271), SITE(147336)), Value(0.0), 1) ? Value((num(get(get(self, NM(779), SITE(147331)), NM(60), SITE(147332))) - 20.0)) : add(get(get(self, NM(779), SITE(147333)), NM(129), SITE(147334)), Value(20.0))) : (({ Value t236213 = get(get(self, NM(779), SITE(147343)), NM(60), SITE(147344)); !equal(t236213, ({ 0.0; undefined; })); }) ? Value((num(({ Value t236212 = get(get(self, NM(779), SITE(147337)), NM(60), SITE(147338)); add(t236212, get(get(self, NM(779), SITE(147339)), NM(129), SITE(147340))); })) / 2.0)) : get(get(self, NM(779), SITE(147341)), NM(331), SITE(147342)))); Value n3_99806 = ({ const Value t236214 = get(self, NM(1424), SITE(147347)); ({ const Value t236215[] = {s2_99805}; invoke(t236214, NM(3452), SITE(147348), t236215, uint32_t(1)); }); });
if ((std::fabs((num(n3_99806) - num(get(self, NM(126), SITE(147349))))) > 0.04)) {
{
(void)({ const Value t236216 = n3_99806; set(self, NM(126), t236216, SITE(147350)); t236216; });
if (truthy(get(self, NM(2113), SITE(147351)))) {
(void)({ const Value t236219 = ({ const Value t236217 = get(self, NM(100), SITE(147352)); ({ const Value t236218[] = {Value(function(w16734, "", 1, {}, 2))}; invoke(t236217, NM(70), SITE(147353), t236218, uint32_t(1)); }); }); set(self, NM(1763), t236219, SITE(147354)); t236219; });
}
}
}
return undefined;
}
// mesh 137338
Value w16766(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_99985 = c[0]; Value out10_99986 = c[1]; Value i_99987 = c[2]; 
Value V5_99988 = Value(array()); Value q2_99989 = get(self, NM(779), SITE(147675)); double a2_99990 = ({ Value t236531 = get(i_99987, NM(152), SITE(147676)); (num(t236531) * G.CHUNK_4486); }); double b_99991 = (a2_99990 + G.CHUNK_4486); Value D11_99992 = get(self, NM(1084), SITE(147677)); Value put7_99995 = Value(function(w16769, "put7", 5, {D11_99992, V5_99988, self}, 2)); double H7_99996 = 6.2;
for (Walk t236532(({ const Value t236534 = ({ Arr* t236533 = array(1); spread(t236533, get(self, NM(3459), SITE(147678))); Value{t236533}; }); invoke(t236534, NM(59), SITE(147679), nullptr, uint32_t(0)); })); t236532.next();) { Value e_100021 = t236532.now();
if (f16771(get(e_100021, NM(481), SITE(147680)), a2_99990, b_99991)) {
{
Value f3_100022 = f16767(Value(({ Value t236535 = get(e_100021, NM(481), SITE(147681)); (num(t236535) - (num(get(e_100021, NM(1013), SITE(147682))) / 2.0)); })), sc_99985, out10_99986); Value g_100023 = f16767(({ Value t236536 = get(e_100021, NM(481), SITE(147683)); add(t236536, Value((num(get(e_100021, NM(1013), SITE(147684))) / 2.0))); }), sc_99985, out10_99986);
for (Walk t236537(listed({listed({Value(function(w16772, "", 0, {}, 2)), f3_100022, g_100023, Value((-1.0)), Value(1.0)}), listed({Value(function(w16773, "", 1, {}, 2)), g_100023, f3_100022, Value((-1.0)), Value(1.0)})})); t236537.next();) { const Value t236538 = listOf(t236537.now()); Value o_100025 = element(t236538, 0.0); Value x_100026 = element(t236538, 1.0); Value y_100027 = element(t236538, 2.0); Value m0_100028 = element(t236538, 3.0); Value m1_100029 = element(t236538, 4.0);
(void)({ const Value t236539[] = {get(e_100021, NM(221), SITE(147685)), f16768(x_100026, ({ const Value t236540[] = {x_100026}; call(o_100025, undefined, t236540, uint32_t(1)); }), Value(0.0), out10_99986), f16768(y_100027, ({ const Value t236541[] = {y_100027}; call(o_100025, undefined, t236541, uint32_t(1)); }), Value(0.0), out10_99986), f16768(y_100027, ({ const Value t236542[] = {y_100027}; call(o_100025, undefined, t236542, uint32_t(1)); }), Value(H7_99996), out10_99986), f16768(x_100026, ({ const Value t236543[] = {x_100026}; call(o_100025, undefined, t236543, uint32_t(1)); }), Value(H7_99996), out10_99986), Value(0.92), m0_100028, m1_100029}; call(put7_99995, undefined, t236539, uint32_t(8)); });
}
}
}
}
if (equal(get(q2_99989, NM(83), SITE(147686)), TX(273))) {
{ double x_100030 = (std::floor((num(get(q2_99989, NM(129), SITE(147687))) / 12.0)) - 1.0);
for (; ({ double t236545 = (x_100030 * 12.0); less(Value(t236545), get(q2_99989, NM(60), SITE(147688)), 3); }); (x_100030 = (x_100030 - 1.0))) {
{
double s2_100031 = (x_100030 * 12.0);
if (!f16771(Value(s2_100031), a2_99990, b_99991)) {
continue;
}
Value f3_100032 = f16767(Value(s2_100031), sc_99985, out10_99986); Value g_100033 = f16767(Value((s2_100031 + 12.0)), sc_99985, out10_99986); Value key7_100034 = add(TX(13890), Value(Jmod((Jmod(x_100030, 6.0) + 6.0), 6.0))); Value d_100035 = ({ const Value t236546 = D11_99992; ({ const Value t236547[] = {key7_100034}; invoke(t236546, NM(75), SITE(147689), t236547, uint32_t(1)); }); });
if (({ Value t236551 = ({ Value t236549; t236549 = ({ const Value t236550 = d_100035; if (t236550.none()) goto L236548; get(t236550, NM(7), SITE(147690)); }); L236548: t236549; }); equal(t236551, ({ 0.0; undefined; })); })) {
continue;
}
for (Walk t236552(listed({Value((-8.62)), add(get(f3_100032, NM(770), SITE(147691)), Value(1.62))})); t236552.next();) { Value o_100036 = t236552.now();
(void)({ const Value t236553[] = {key7_100034, f16768(f3_100032, o_100036, add(Value(H7_99996), element(get(d_100035, NM(488), SITE(147692)), 1.0)), out10_99986), f16768(g_100033, o_100036, add(Value(H7_99996), element(get(d_100035, NM(488), SITE(147693)), 1.0)), out10_99986), f16768(g_100033, o_100036, add(Value(H7_99996), element(get(d_100035, NM(488), SITE(147694)), 3.0)), out10_99986), f16768(f3_100032, o_100036, add(Value(H7_99996), element(get(d_100035, NM(488), SITE(147695)), 3.0)), out10_99986)}; call(put7_99995, undefined, t236553, uint32_t(5)); });
}
}
} }
}
(void)({ const Value t236554 = get(q2_99989, NM(1718), SITE(147696)); ({ const Value t236555[] = {Value(function(w16774, "", 2, {put7_99995, q2_99989, sc_99985, out10_99986, Value(a2_99990), Value(b_99991)}, 2))}; invoke(t236554, NM(21), SITE(147697), t236555, uint32_t(1)); }); });
if (equal(get(q2_99989, NM(83), SITE(147698)), TX(1969))) {
{
Value s2_100047 = (less(get(q2_99989, NM(271), SITE(147701)), Value(0.0), 1) ? Value((num(get(q2_99989, NM(60), SITE(147699))) - 9.3)) : add(get(q2_99989, NM(129), SITE(147700)), Value(9.3)));
if ((f16771(s2_100047, a2_99990, b_99991) && less(get(q2_99989, NM(271), SITE(147702)), Value(0.0), 1))) {
{
Value f3_100048 = f16767(s2_100047, sc_99985, out10_99986); double y_100049 = 7.35;
(void)({ const Value t236556[] = {TX(13891), f16768(f3_100048, Value((-6.5)), Value(y_100049), out10_99986), f16768(f3_100048, Value(1.6), Value(y_100049), out10_99986), f16768(f3_100048, Value(1.6), Value((y_100049 + 1.33)), out10_99986), f16768(f3_100048, Value((-6.5)), Value((y_100049 + 1.33)), out10_99986)}; call(put7_99995, undefined, t236556, uint32_t(5)); });
}
}
}
}
for (Walk t236557(get(self, NM(2426), SITE(147703))); t236557.next();) { Value w_100050 = t236557.now();
if (f16771(get(w_100050, NM(481), SITE(147704)), a2_99990, b_99991)) {
{
Value f3_100051 = f16767(get(w_100050, NM(481), SITE(147705)), sc_99985, out10_99986); Value d_100052 = ({ const Value t236558 = D11_99992; ({ const Value t236559[] = {get(w_100050, NM(221), SITE(147706))}; invoke(t236558, NM(75), SITE(147707), t236559, uint32_t(1)); }); });
if (({ Value t236563 = ({ Value t236561; t236561 = ({ const Value t236562 = d_100052; if (t236562.none()) goto L236560; get(t236562, NM(7), SITE(147708)); }); L236560: t236561; }); equal(t236563, ({ 0.0; undefined; })); })) {
continue;
}
const Value t236564 = listOf(f16768(f3_100051, Value((30.0 - num(get(w_100050, NM(522), SITE(147709))))), Value(0.0), out10_99986)); Value x_100053 = element(t236564, 0.0); Value z_100054 = element(t236564, 2.0); double y_100055 = ({ Value t236565 = get(f3_100051, NM(552), SITE(147710)); (num(t236565) - num(get(out10_99986, NM(8), SITE(147711)))); }); Value u_100056 = Value(function(w16776, "u", 1, {d_100052, self}, 2)); Value v_100057 = Value(function(w16777, "v", 1, {d_100052, self}, 2)); const Value t236566 = listOf(get(d_100052, NM(488), SITE(147712))); Value m0_100058 = element(t236566, 0.0); Value h0_100059 = element(t236566, 1.0); Value m1_100060 = element(t236566, 2.0); Value h1_100061 = element(t236566, 3.0);
for (Walk t236567(listed({listed({m0_100058, h0_100059}), listed({m1_100060, h0_100059}), listed({m1_100060, h1_100061}), listed({m0_100058, h0_100059}), listed({m1_100060, h1_100061}), listed({m0_100058, h1_100061})})); t236567.next();) { const Value t236568 = listOf(t236567.now()); Value m3_100064 = element(t236568, 0.0); Value h4_100065 = element(t236568, 1.0);
(void)({ const Value t236569 = V5_99988; ({ const Value t236570[] = {x_100053, add(Value(y_100055), h4_100065), z_100054, ({ const Value t236571[] = {m3_100064}; call(u_100056, undefined, t236571, uint32_t(1)); }), ({ const Value t236572[] = {h4_100065}; call(v_100057, undefined, t236572, uint32_t(1)); }), ({ const Value t236573 = m3_100064; truthy(t236573) ? t236573 : Value(0.001); }), Value(1.0)}; invoke(t236569, NM(2), SITE(147713), t236570, uint32_t(7)); }); });
}
}
}
}
return V5_99988;
}
// w 137342
double f16770(Value m3_100016, double u0_100011, double u1_100012) { 
return (u0_100011 + (((u1_100012 - u0_100011) * num(add(m3_100016, Value(1.0)))) / 2.0));
}
// ccw 137815
Value w16794(const Call& c) { Globals& G = *now_; (void)c;     Value p_100127 = c[0]; 
return (less(({ const Value t236713[] = {p_100127}; call(G.area5_4510, undefined, t236713, uint32_t(1)); }), Value(0.0), 0) ? ({ const Value t236712 = ({ const Value t236711 = p_100127; invoke(t236711, NM(74), SITE(147824), nullptr, uint32_t(0)); }); invoke(t236712, NM(59), SITE(147825), nullptr, uint32_t(0)); }) : p_100127);
}
// function 141190
Value w16945(const Call& c) { (void)c;     Value q2_100583 = c[0]; 
return q2_100583;
}
// get 141948
Value f17056(Value s2_101264, Value K2_101256, Value line10_101140, Value span7_101184, Value fine2_101115, Value D11_101114, Value side8_101183) { 
Value l_101265 = ({ const Value t239464 = K2_101256; ({ const Value t239465[] = {f17053(s2_101264, fine2_101115, D11_101114, side8_101183)}; invoke(t239464, NM(75), SITE(150001), t239465, uint32_t(1)); }); });
if (!truthy(l_101265)) {
{
Value p_101266 = ({ const Value t239466[] = {s2_101264}; call(line10_101140, undefined, t239466, uint32_t(1)); });
(void)({ const Value t239467 = K2_101256; ({ const Value t239468[] = {f17053(s2_101264, fine2_101115, D11_101114, side8_101183), (l_101265 = ({ const Value t239470 = ({ const Value t239469[] = {p_101266}; call(span7_101184, undefined, t239469, uint32_t(1)); }); ({ const Value t239471[] = {Value(function(w17057, "", 1, {}, 2))}; invoke(t239470, NM(16), SITE(150002), t239471, uint32_t(1)); }); }))}; invoke(t239467, NM(76), SITE(150003), t239468, uint32_t(2)); }); });
}
}
return l_101265;
}
// function 142471
Value w17154(const Call& c) { (void)c;   const Value d_101707 = c.fn->held_()[0]; const Value s2_101706 = c.fn->held_()[1];  Value g_101709 = c[0]; 
return Value((less(d_101707, Value(0.0), 0) ? (({ Value t240213 = get(g_101709, NM(129), SITE(150623)); less(t240213, Value((num(s2_101706) - 32.0)), 1); }) && less(get(g_101709, NM(60), SITE(150624)), s2_101706, 0)) : (({ Value t240214 = get(g_101709, NM(60), SITE(150625)); less(t240214, add(s2_101706, Value(32.0)), 0); }) && less(get(g_101709, NM(129), SITE(150626)), s2_101706, 1))));
}
// mesh 145684
Value w17443(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_103310 = c[0]; Value data_103311 = c[1]; 
Value m3_103312 = made(SHAPE(584), {(G.ids_4787 = Value((num(G.ids_4787) + 1.0)))});
(void)({ const Value t243486 = self; ({ const Value t243487[] = {TX(266), get(m3_103312, NM(80), SITE(153838)), kind3_103310, ((instanceOf(data_103311, global(NM(205), SITE(153840))) || ({ Value t243489 = get(data_103311, NM(3435), SITE(153841)); !equal(t243489, get(get(data_103311, NM(1788), SITE(153842)), NM(3435), SITE(153843))); })) ? ({ const Value t243488 = data_103311; invoke(t243488, NM(74), SITE(153839), nullptr, uint32_t(0)); }) : data_103311)}; invoke(t243486, NM(1182), SITE(153844), t243487, uint32_t(4)); }); });
return m3_103312;
}
// after_ 149239
Value w17741(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_104947 = c[0]; Value in__104948 = c[1]; Value dt_104949 = c[2]; Value jumped_104950 = c[3]; 
Value t_104951 = ({ const Value t247681 = get(self, NM(166), SITE(157543)); !t247681.none() ? t247681 : get(self, NM(857), SITE(157544)); });
(void)({ const Value t247685 = (truthy(({ const Value t247684 = ({ const bool t247683 = equal(t_104951, null); t247683 ? Value(t247683) : jumped_104950; }); truthy(t247684) ? t247684 : in__104948; })) ? a2_104947 : add(t_104951, Value(({ double t247682 = (num(a2_104947) - num(t_104951)); (t247682 * (1.0 - std::exp(((-num(dt_104949)) / 0.22)))); })))); set(self, NM(166), t247685, SITE(157545)); t247685; });
return undefined;
}
// function 149462
Value w17758(const Call& c) { (void)c;   const Value s2_104958 = c.fn->held_()[0];  Value q2_105075 = c[0]; 
return ({ const Value t248494 = ({ const Value t248492 = get(q2_105075, NM(688), SITE(158351)); !truthy(t248492) ? t248492 : get(q2_105075, NM(174), SITE(158352)); }); !truthy(t248494) ? t248494 : Value(({ Value t248493 = get(q2_105075, NM(481), SITE(158353)); less(t248493, Value((num(s2_104958) - 20.0)), 1); })); });
}
// run 149693
Value w17790(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_105159 = c[0]; Value g_105160 = c[1]; const Value t248680 = c[2]; needObject(t248680); Value v_105161 = get(t248680, NM(296), SITE(158504)); Value f3_105162 = get(t248680, NM(116), SITE(158505)); Value w_105163 = get(t248680, NM(4), SITE(158506)); Value h4_105164 = get(t248680, NM(140), SITE(158507)); Value yh_105165 = get(t248680, NM(872), SITE(158508)); Value gr_105166 = get(t248680, NM(1795), SITE(158509)); Value up6_105167 = get(t248680, NM(145), SITE(158510)); Value dir_105168 = get(t248680, NM(370), SITE(158511)); Value chase_105169 = get(t248680, NM(2993), SITE(158512)); Value hood_105170 = get(t248680, NM(164), SITE(158513)); Value K2_105171 = get(t248680, NM(1204), SITE(158514)); Value L5_105172 = get(t248680, NM(207), SITE(158515)); 
double far8_105173 = ((std::fabs(num(v_105161)) * 0.024) * num(({ const Value t248681[] = {Value(std::fabs(num(v_105161))), Value(22.0), Value(72.0)}; call(G.ease_267, undefined, t248681, uint32_t(3)); })));
(void)({ const Value t248682 = g_105160; ({ const Value t248683[] = {get(g_105160, NM(3546), SITE(158516))}; invoke(t248682, NM(1984), SITE(158517), t248683, uint32_t(1)); }); });
if ((far8_105173 > 0.06)) {
{
{
(void)({ const Value t248684 = g_105160; ({ const Value t248685[] = {get(g_105160, NM(3546), SITE(158518))}; invoke(t248684, NM(1827), SITE(158519), t248685, uint32_t(1)); }); });
(void)({ const Value t248686 = g_105160; ({ const Value t248687[] = {get(g_105160, NM(3613), SITE(158520))}; invoke(t248686, NM(3614), SITE(158521), t248687, uint32_t(1)); }); });
(void)({ const Value t248688 = g_105160; ({ const Value t248689[] = {Value(false)}; invoke(t248688, NM(1828), SITE(158522), t248689, uint32_t(1)); }); });
(void)({ const Value t248690 = g_105160; ({ const Value t248691[] = {get(g_105160, NM(1826), SITE(158523))}; invoke(t248690, NM(1984), SITE(158524), t248691, uint32_t(1)); }); });
(void)({ const Value t248692 = g_105160; ({ const Value t248693[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t248692, NM(3677), SITE(158525), t248693, uint32_t(4)); }); });
(void)({ const Value t248694 = g_105160; ({ const Value t248695[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t248694, NM(3616), SITE(158526), t248695, uint32_t(4)); }); });
(void)({ const Value t248696 = g_105160; ({ const Value t248697[] = {get(g_105160, NM(3622), SITE(158527))}; invoke(t248696, NM(478), SITE(158528), t248697, uint32_t(1)); }); });
{ double n3_105176 = 1.0;
for (; (n3_105176 < 9.0); (n3_105176 = (n3_105176 + 1.0))) {
{
(void)({ const Value t248699 = gl_105159; ({ const Value t248700[] = {TX(14015), made(SHAPE(2430), {({ const Value t248701 = gl_105159; ({ const Value t248702[] = {Value((4.0 * Jpow(1.7, (n3_105176 - 1.0))))}; invoke(t248701, NM(64), SITE(158529), t248702, uint32_t(1)); }); }), Value((1.0 - (0.08 * n3_105176)))})}; invoke(t248699, NM(855), SITE(158530), t248700, uint32_t(2)); }); });
(void)({ const Value t248703 = g_105160; ({ const Value t248704[] = {get(get(gl_105159, NM(767), SITE(158531)), NM(296), SITE(158532))}; invoke(t248703, NM(3547), SITE(158533), t248704, uint32_t(1)); }); });
(void)({ const Value t248705 = g_105160; ({ const Value t248706[] = {get(g_105160, NM(3548), SITE(158534)), Value(0.0), Value(4.0)}; invoke(t248705, NM(3549), SITE(158535), t248706, uint32_t(3)); }); });
}
} }
(void)({ const Value t248707 = g_105160; ({ const Value t248708[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t248707, NM(3677), SITE(158536), t248708, uint32_t(4)); }); });
(void)({ const Value t248709 = g_105160; ({ const Value t248710[] = {Value(true)}; invoke(t248709, NM(1828), SITE(158537), t248710, uint32_t(1)); }); });
(void)({ const Value t248711 = g_105160; ({ const Value t248712[] = {get(g_105160, NM(3546), SITE(158538))}; invoke(t248711, NM(1984), SITE(158539), t248712, uint32_t(1)); }); });
}
Value pace5_105174 = ({ const Value t248713 = get(get(self, NM(1195), SITE(158540)), NM(117), SITE(158541)); ({ const Value t248714[] = {Value(function(w17791, "", 1, {v_105161}, 2))}; invoke(t248713, NM(70), SITE(158542), t248714, uint32_t(1)); }); });
if (truthy(chase_105169)) {
(void)({ const Value t248715 = pace5_105174; ({ const Value t248716[] = {chase_105169}; invoke(t248715, NM(2), SITE(158543), t248716, uint32_t(1)); }); });
}
if (truthy(lengthOf(pace5_105174, SITE(158544)))) {
{
(void)({ const Value t248717 = g_105160; ({ const Value t248718[] = {get(g_105160, NM(3546), SITE(158545))}; invoke(t248717, NM(1827), SITE(158546), t248718, uint32_t(1)); }); });
(void)({ const Value t248719 = g_105160; ({ const Value t248720[] = {Value(false)}; invoke(t248719, NM(1828), SITE(158547), t248720, uint32_t(1)); }); });
(void)({ const Value t248721 = g_105160; ({ const Value t248722[] = {get(g_105160, NM(1826), SITE(158548))}; invoke(t248721, NM(1984), SITE(158549), t248722, uint32_t(1)); }); });
(void)({ const Value t248723 = g_105160; ({ const Value t248724[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t248723, NM(3677), SITE(158550), t248724, uint32_t(4)); }); });
for (Walk t248725(pace5_105174); t248725.next();) { Value q2_105178 = t248725.now();
(void)({ const Value t248726 = self; ({ const Value t248727[] = {get(q2_105178, NM(124), SITE(158551)), listed({get(q2_105178, NM(7), SITE(158552)), get(q2_105178, NM(8), SITE(158553)), get(q2_105178, NM(522), SITE(158554))}), get(q2_105178, NM(60), SITE(158555)), get(q2_105178, NM(380), SITE(158556)), get(q2_105178, NM(374), SITE(158557)), listed({Value(0.0), Value(0.0), Value(0.0)}), K2_105171, L5_105172, Value(2.0), get(q2_105178, NM(2060), SITE(158558)), get(q2_105178, NM(171), SITE(158559))}; invoke(t248726, NM(6), SITE(158560), t248727, uint32_t(11)); }); });
}
(void)({ const Value t248728 = g_105160; ({ const Value t248729[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t248728, NM(3677), SITE(158561), t248729, uint32_t(4)); }); });
(void)({ const Value t248730 = g_105160; ({ const Value t248731[] = {Value(true)}; invoke(t248730, NM(1828), SITE(158562), t248731, uint32_t(1)); }); });
(void)({ const Value t248732 = g_105160; ({ const Value t248733[] = {get(g_105160, NM(3546), SITE(158563))}; invoke(t248732, NM(1984), SITE(158564), t248733, uint32_t(1)); }); });
}
}
Value t_105175 = ({ const Value t248734 = gl_105159; invoke(t248734, NM(3688), SITE(158565), nullptr, uint32_t(0)); });
(void)({ const Value t248735 = g_105160; ({ const Value t248736[] = {get(g_105160, NM(1826), SITE(158566))}; invoke(t248735, NM(1984), SITE(158567), t248736, uint32_t(1)); }); });
(void)({ const Value t248737 = gl_105159; ({ const Value t248738[] = {TX(6830), made(SHAPE(2431), {Value(0.0), listed({Value((0.5 + ((std::tan(num(({ const Value t248739[] = {dir_105168, Value((-0.6)), Value(0.6)}; call(G.clamp4_264, undefined, t248739, uint32_t(3)); }))) * num(f3_105162)) / num(w_105163)))), Value((1.0 - ((num(yh_105165) - (num(gr_105166) * num(f3_105162))) / num(h4_105164))))}), listed({Value(({ double t248740 = (far8_105173 * num(h4_105164)); (t248740 / (num(up6_105167) * num(f3_105162))); })), Value(({ double t248741 = (far8_105173 * num(w_105163)); (t248741 / (8.5 * num(f3_105162))); })), Value(0.3), Value(far8_105173)})})}; invoke(t248737, NM(855), SITE(158568), t248738, uint32_t(2)); }); });
(void)({ const Value t248742 = gl_105159; ({ const Value t248743[] = {t_105175}; invoke(t248742, NM(1137), SITE(158569), t248743, uint32_t(1)); }); });
(void)({ const Value t248744 = gl_105159; ({ const Value t248745[] = {({ Obj* t248746 = object(2); copyInto(t248746, get(gl_105159, NM(767), SITE(158570))); t248746->put(NM(126), Value(0.0)); Value{t248746}; }), Value(0.0), Value(0.0)}; invoke(t248744, NM(451), SITE(158571), t248745, uint32_t(3)); }); });
(void)({ const Value t248747 = g_105160; ({ const Value t248748[] = {get(get(gl_105159, NM(767), SITE(158572)), NM(296), SITE(158573))}; invoke(t248747, NM(3547), SITE(158574), t248748, uint32_t(1)); }); });
(void)({ const Value t248749 = g_105160; ({ const Value t248750[] = {get(g_105160, NM(3548), SITE(158575)), Value(0.0), Value(4.0)}; invoke(t248749, NM(3549), SITE(158576), t248750, uint32_t(3)); }); });
(void)({ const Value t248751 = g_105160; ({ const Value t248752[] = {get(g_105160, NM(1826), SITE(158577))}; invoke(t248751, NM(1827), SITE(158578), t248752, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t248753 = g_105160; ({ const Value t248754[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t248753, NM(3677), SITE(158579), t248754, uint32_t(4)); }); });
(void)({ const Value t248755 = g_105160; ({ const Value t248756[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t248755, NM(3616), SITE(158580), t248756, uint32_t(4)); }); });
(void)({ const Value t248757 = g_105160; ({ const Value t248758[] = {get(g_105160, NM(3622), SITE(158581))}; invoke(t248757, NM(478), SITE(158582), t248758, uint32_t(1)); }); });
(void)({ const Value t248759 = g_105160; ({ const Value t248760[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t248759, NM(3677), SITE(158583), t248760, uint32_t(4)); }); });
if (truthy(({ const Value t248761 = hood_105170; !truthy(t248761) ? t248761 : Value(double(i32(num(get(self, NM(126), SITE(158584)))) & i32(1.0))); }))) {
(void)({ const Value t248762 = gl_105159; invoke(t248762, NM(3688), SITE(158585), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t248763 = g_105160; ({ const Value t248764[] = {get(g_105160, NM(3546), SITE(158586))}; invoke(t248763, NM(1827), SITE(158587), t248764, uint32_t(1)); }); });
return undefined;
}
// function 149898
Value w17805(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_105321 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t249129 = listOf(c[0]); Value x_105332 = element(t249129, 0.0); Value o_105333 = element(t249129, 1.0); 
return ({ const Value t249130 = get(self, NM(1565), SITE(158934)); ({ const Value t249131[] = {add(get(i_105321->v, NM(103), SITE(158935)), x_105332), o_105333}; invoke(t249130, NM(1059), SITE(158936), t249131, uint32_t(2)); }); });
}
// place 150263
Value w17846(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D11_105632 = get(self, NM(473), SITE(159362)); Value w_105633 = get(get(self, NM(103), SITE(159363)), NM(4), SITE(159364)); Value S44_105634 = get(self, NM(863), SITE(159365)); bool round14_105635 = ({ const bool t249700 = ((!truthy(get(self, NM(212), SITE(159366))) && !truthy(get(D11_105632, NM(1912), SITE(159367)))) && !truthy(get(D11_105632, NM(2185), SITE(159368)))); set(self, NM(15), Value(t249700), SITE(159369)); t249700; }); double k_105636 = (round14_105635 ? ({ double t249701 = (num(w_105633) / 2.0); (t249701 / (num(get(S44_105634, NM(61), SITE(159370))) * 1.17)); }) : (num(w_105633) / (200.0 * Jmax(1.0, num(get(D11_105632, NM(2743), SITE(159371)))))));
double X_105637 = ({ double t249702 = (num(w_105633) / 2.0); (t249702 - (round14_105635 ? (num(get(S44_105634, NM(7), SITE(159372))) * k_105636) : 0.0)); }); double Y_105638 = ({ double t249703 = (num(w_105633) / 2.0); (t249703 - (round14_105635 ? (num(get(S44_105634, NM(8), SITE(159373))) * k_105636) : 0.0)); });
return made(SHAPE(1383), {Value(X_105637), Value(Y_105638), Value(k_105636), listed({made(SHAPE(1381), {Value(X_105637), Value(Y_105638), Value(k_105636)})}), Value((200.0 * k_105636)), Value((num(w_105633) / 2.0)), Value(0.0), w_105633, w_105633});
}
// Wreck 151393
Value w17927(const Call& c) { Globals& G = *now_; (void)c;      
return G.Wreck_5120;
}
// function 152418
Value w18006(const Call& c) { (void)c;   const Value w_106536 = c.fn->held_()[0];  Value s2_106537 = c[0]; 
(void)({ const Value t251766 = w_106536; set(s2_106537, NM(84), t251766, SITE(161031)); t251766; });
return undefined;
}
// leaves 152765
Value w18036(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_106671 = c[0]; Value t_106672 = c[1]; 
if (!truthy(get(self, NM(677), SITE(161552)))) {
return undefined;
}
Value g_106673 = get(self, NM(3464), SITE(161553)); Value X_106674 = get(self, NM(321), SITE(161554)); Value c2_106675 = get(self, NM(2210), SITE(161555)); Value hot3_106676 = ({ const Value t252284 = ({ const Value t252282 = self; ({ const Value t252283[] = {t_106672}; invoke(t252282, NM(3796), SITE(161556), t252283, uint32_t(1)); }); }); truthy(t252284) ? t252284 : Value(less(get(t_106672, NM(1326), SITE(161557)), Value(0.02), 1)); }); double w_106677 = (truthy(hot3_106676) ? 1.35 : (truthy(({ const Value t252285 = c2_106675; !truthy(t252285) ? t252285 : Value(equal(get(c2_106675, NM(2178), SITE(161558)), Value(2.0))); })) ? 0.9 : 1.05)); Value d_106679 = get(self, NM(1083), SITE(161559)); bool wing4_106680 = equal(get(get(self, NM(186), SITE(161560)), NM(143), SITE(161561)), TX(280)); const Value t252288 = listOf((wing4_106680 ? ({ const Value t252286 = self; ({ const Value t252287[] = {element(get(self, NM(818), SITE(161562)), 0.0), element(get(self, NM(818), SITE(161563)), 1.0)}; invoke(t252286, NM(245), SITE(161564), t252287, uint32_t(2)); }); }) : get(self, NM(818), SITE(161565)))); Value sx_106681 = element(t252288, 0.0); Value sy_106682 = element(t252288, 1.0); Value how_106683 = (truthy(({ const Value t252294 = ({ const Value t252293 = ({ const Value t252292 = ({ const bool t252291 = equal(get(get(self, NM(186), SITE(161568)), NM(143), SITE(161569)), TX(2689)); !t252291 ? Value(t252291) : ({ const Value t252289 = G.LOOSE2_5049; ({ const Value t252290[] = {get(self, NM(532), SITE(161570))}; invoke(t252289, NM(84), SITE(161571), t252290, uint32_t(1)); }); }); }); !truthy(t252292) ? t252292 : Value(less(get(self, NM(677), SITE(161572)), Value(1.0), 1)); }); !truthy(t252293) ? t252293 : Value(!truthy(c2_106675)); }); !truthy(t252294) ? t252294 : Value(less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.6), 0)); })) ? TX(78) : get(get(self, NM(186), SITE(161566)), NM(143), SITE(161567))); Value q2_106684 = Value(array()); Value F6_106685 = listed({Value(0.0), Value(G.AN_5052), Value(0.0)}); Value loose3_106686 = ({ const Value t252301 = ({ const Value t252300 = ({ const Value t252299 = ({ const Value t252298 = ({ const Value t252297 = ({ const Value t252295 = G.LOOSE2_5049; ({ const Value t252296[] = {get(self, NM(532), SITE(161573))}; invoke(t252295, NM(84), SITE(161574), t252296, uint32_t(1)); }); }); !truthy(t252297) ? t252297 : Value(less(get(self, NM(677), SITE(161575)), Value(1.0), 1)); }); !truthy(t252298) ? t252298 : Value(!truthy(c2_106675)); }); !truthy(t252299) ? t252299 : Value(!truthy(hot3_106676)); }); !truthy(t252300) ? t252300 : Value(!equal(how_106683, TX(2689))); }); !truthy(t252301) ? t252301 : Value(!!truthy(get(self, NM(1082), SITE(161576)))); }); bool jam_106687 = (equal(how_106683, TX(137)) || (((!!truthy(c2_106675) && equal(get(c2_106675, NM(2178), SITE(161577)), Value(2.0))) && (equal(how_106683, TX(2689)) || equal(how_106683, TX(78)))) && less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.45), 0))); bool far8_106688 = (equal(how_106683, TX(2689)) && !jam_106687);
Value a2_106689 = ({ const Value t252302 = self; ({ const Value t252303[] = {add(X_106674, sx_106681), Value((((equal(how_106683, TX(13995)) || equal(how_106683, TX(280))) || far8_106688) ? 0.0 : 1.0))}; invoke(t252302, NM(362), SITE(161578), t252303, uint32_t(2)); }); });
(void)({ const bool t252304 = false; set(get(self, NM(2040), SITE(161579)), NM(362), Value(t252304), SITE(161580)); t252304; });
double floor9_106690 = Jmax(0.1, (num(sy_106682) - 0.34));
if (equal(how_106683, TX(4198))) {
(void)({ const Value t252305 = q2_106684; ({ const Value t252306[] = {({ const Value t252307[] = {X_106674, listed({({ const Value t252308[] = {Value(0.0), sx_106681, sy_106682, Value((-12.0)), Value(5.0), listed({Value(0.62), Value((num(sy_106682) - 0.06)), Value(20.0)}), listed({Value(0.56), Value((num(sy_106682) - 0.06)), Value(20.0)}), TX(13072), TX(13072), Value(0.0)}; call(G.key3_5078, undefined, t252308, uint32_t(10)); }), ({ const Value t252309[] = {Value(f18037(0.5, w_106677)), add(sx_106681, Value(0.05)), add(sy_106682, Value(0.05)), Value(30.0), Value(10.0), listed({Value(0.25), Value(0.3), Value(0.0)}), listed({Value(0.2), Value(0.3), Value(0.0)}), TX(14032), TX(14032), Value(0.0)}; call(G.key3_5078, undefined, t252309, uint32_t(10)); }), ({ const Value t252310[] = {Value(f18037(1.1, w_106677)), add(sx_106681, Value(0.12)), Value(0.92), Value(26.0), Value(10.0), listed({Value(0.05), Value(0.3), Value(0.0)}), listed({Value(0.05), Value(0.3), Value(0.0)}), TX(14030), TX(14030), Value(20.0)}; call(G.key3_5078, undefined, t252310, uint32_t(10)); }), ({ const Value t252311[] = {Value(f18037(1.7, w_106677)), add(sx_106681, Value(0.1)), Value((G.STAND2_5056 + 0.22)), Value(0.0), Value(5.0), listed({Value(0.0), Value(0.29), Value(0.0)}), listed({Value(0.0), Value(0.29), Value(0.0)}), TX(2301), TX(2301), Value(60.0)}; call(G.key3_5078, undefined, t252311, uint32_t(10)); }), ({ const Value t252312[] = {Value(f18037(2.05, w_106677)), add(sx_106681, Value(0.04)), Value((G.STAND2_5056 + 0.05)), Value(6.0), Value(14.0), listed({Value(0.05), Value(0.14), Value((-10.0))}), listed({Value(0.0), Value(0.28), Value(0.0)}), TX(3021), TX(3021), Value(90.0)}; call(G.key3_5078, undefined, t252312, uint32_t(10)); }), ({ const Value t252313[] = {Value(f18037(2.4, w_106677)), sx_106681, Value(G.STAND2_5056), Value(0.0), Value(5.0), F6_106685, F6_106685, TX(2301), TX(2301), Value(90.0)}; call(G.key3_5078, undefined, t252313, uint32_t(10)); })}), Value(true)}; call(G.clip_5093, undefined, t252307, uint32_t(3)); })}; invoke(t252305, NM(2), SITE(161581), t252306, uint32_t(1)); }); });
} else {
if (equal(how_106683, TX(13995))) {
{
double fl_106692 = Jmax(0.08, (num(sy_106682) - 0.22)); Value e_106693 = get(get(self, NM(186), SITE(161582)), NM(13), SITE(161583)); Value st6_106694 = add(sx_106681, Value(0.3));
(void)({ const Value t252314 = q2_106684; ({ const Value t252315[] = {({ const Value t252316[] = {X_106674, listed({({ const Value t252317[] = {Value(0.0), sx_106681, sy_106682, Value((-32.0)), Value(20.0), listed({Value(0.74), Value((fl_106692 + 0.14)), Value(20.0)}), listed({Value(0.68), Value((fl_106692 + 0.14)), Value(20.0)}), TX(13072), TX(13072), Value(0.0), Value(0.0)}; call(G.key3_5078, undefined, t252317, uint32_t(11)); }), ({ const Value t252318[] = {Value(f18037(0.8, w_106677)), add(sx_106681, Value(0.08)), add(sy_106682, Value(0.1)), Value((-6.0)), Value(0.0), listed({Value(0.42), Value((fl_106692 + G.AN_5052)), Value(0.0)}), listed({Value(0.36), Value((fl_106692 + G.AN_5052)), Value(0.0)}), TX(14032), TX(14032), Value(0.0), Value(0.0)}; call(G.key3_5078, undefined, t252318, uint32_t(11)); }), ({ const Value t252319[] = {Value(f18037(1.5, w_106677)), add(sx_106681, Value(0.25)), Value((fl_106692 + 0.62)), Value(24.0), Value(6.0), listed({Value(0.05), Value((fl_106692 + G.AN_5052)), Value(0.0)}), listed({Value(0.08), Value((fl_106692 + G.AN_5052)), Value(0.0)}), TX(14030), TX(14030), Value(0.0), Value(0.0)}; call(G.key3_5078, undefined, t252319, uint32_t(11)); }), ({ const Value t252320[] = {Value(f18037(2.0, w_106677)), add(sx_106681, Value(0.29)), Value((fl_106692 + G.STAND2_5056)), Value(4.0), Value(6.0), listed({Value(0.0), Value((fl_106692 + G.AN_5052)), Value(0.0)}), listed({Value(0.0), Value((fl_106692 + G.AN_5052)), Value(0.0)}), TX(2301), TX(2301), Value(20.0), Value(0.0)}; call(G.key3_5078, undefined, t252320, uint32_t(11)); }), ({ const Value t252321[] = {Value(f18037(2.6, w_106677)), add(sx_106681, Value(0.26)), add(e_106693, Value(0.12)), Value(18.0), Value(12.0), listed({Value(0.3), Value((num(e_106693) - 0.26)), Value(0.0)}), listed({Value(0.22), Value((num(e_106693) - 0.2)), Value(0.0)}), TX(14032), TX(14032), Value(88.0)}; call(G.key3_5078, undefined, t252321, uint32_t(10)); }), ({ const Value t252322[] = {Value(f18037(3.1, w_106677)), st6_106694, Value(0.7), Value(26.0), Value(12.0), listed({Value(0.16), Value(G.AN_5052), Value(0.0)}), listed({Value(0.1), Value(0.12), Value((-10.0))}), TX(272), TX(272), Value(90.0)}; call(G.key3_5078, undefined, t252322, uint32_t(10)); }), ({ const Value t252323[] = {Value(f18037(3.7, w_106677)), st6_106694, Value(G.STAND2_5056), Value(0.0), Value(4.0), F6_106685, F6_106685, TX(2301), TX(2301), Value(90.0)}; call(G.key3_5078, undefined, t252323, uint32_t(10)); })}), Value(true)}; call(G.clip_5093, undefined, t252316, uint32_t(3)); })}; invoke(t252314, NM(2), SITE(161584), t252315, uint32_t(1)); }); });
}
} else {
if ((equal(how_106683, TX(177)) || equal(how_106683, TX(280)))) {
{
const Value t252327 = listOf((wing4_106680 ? ({ const Value t252324 = self; ({ const Value t252325[] = {Value((num(element(d_106679, 0.0)) - 0.35)), element(d_106679, 2.0)}; invoke(t252324, NM(245), SITE(161585), t252325, uint32_t(2)); }); }) : listed({Value((num(({ Value t252326 = element(d_106679, 0.0); add(t252326, element(d_106679, 1.0)); })) / 2.0)), element(d_106679, 2.0)}))); Value wx_106695 = element(t252327, 0.0); Value wy_106696 = element(t252327, 1.0); Value f3_106697 = wy_106696; double n3_106698 = Jmax(1.0, Jround(((num(f3_106697) - 0.1) / 0.4))); Value x_106699 = wx_106695; Value k0_106700 = (equal(how_106683, TX(280)) ? listed({({ const Value t252328[] = {Value(0.0), sx_106681, add(sy_106682, Value(0.1)), Value((-8.0)), Value(5.0), listed({Value(0.4), add(f3_106697, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_106697, Value(0.1)), Value(0.0)}), TX(13072), TX(13072), Value(0.0), Value(0.0)}; call(G.key3_5078, undefined, t252328, uint32_t(11)); }), ({ const Value t252329[] = {Value(f18037(0.7, w_106677)), sx_106681, add(sy_106682, Value(0.12)), Value((-4.0)), Value((-6.0)), listed({Value(0.4), add(f3_106697, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_106697, Value(0.1)), Value(0.0)}), TX(2394), TX(2394), Value(0.0), Value(0.0)}; call(G.key3_5078, undefined, t252329, uint32_t(11)); }), ({ const Value t252330[] = {Value(f18037(1.5, w_106677)), Value((num(sx_106681) - 0.05)), add(add(f3_106697, Value(G.STAND2_5056)), Value(0.12)), Value(6.0), Value(6.0), listed({Value(0.02), add(f3_106697, Value(0.19)), Value(0.0)}), listed({Value(0.0), add(f3_106697, Value(0.19)), Value(0.0)}), TX(14030), TX(14030), Value(0.0), Value(0.0)}; call(G.key3_5078, undefined, t252330, uint32_t(11)); }), ({ const Value t252331[] = {Value(f18037(2.1, w_106677)), Value((num(sx_106681) - 0.1)), add(add(f3_106697, Value(G.STAND2_5056)), Value(0.25)), Value(6.0), Value(10.0), listed({Value(0.02), add(f3_106697, Value(0.32)), Value(0.0)}), listed({Value(0.02), add(f3_106697, Value(0.32)), Value(0.0)}), TX(2301), TX(2301), Value(60.0), Value(0.0)}; call(G.key3_5078, undefined, t252331, uint32_t(11)); }), ({ const Value t252332[] = {Value(f18037(2.7, w_106677)), Value((num(sx_106681) - 0.12)), Value((num(add(f3_106697, Value(G.STAND2_5056))) - 0.08)), Value(14.0), Value(14.0), listed({Value(0.05), add(f3_106697, Value(G.AN_5052)), Value(0.0)}), listed({Value(0.05), add(f3_106697, Value(G.AN_5052)), Value(0.0)}), TX(3021), TX(3021), Value(90.0), Value(1.0)}; call(G.key3_5078, undefined, t252332, uint32_t(11)); }), ({ const Value t252333[] = {Value(f18037(3.4, w_106677)), x_106699, Value((num(add(f3_106697, Value(G.STAND2_5056))) - 0.03)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_106697, Value(G.AN_5052)), Value(0.0)}), listed({Value(0.0), add(f3_106697, Value(G.AN_5052)), Value(0.0)}), TX(3021), TX(3021), Value(180.0), Value(1.0)}; call(G.key3_5078, undefined, t252333, uint32_t(11)); }), ({ const Value t252334[] = {Value(f18037(3.9, w_106677)), x_106699, Value((num(add(f3_106697, Value(G.STAND2_5056))) - 0.06)), Value(14.0), Value(14.0), listed({Value(0.0), add(f3_106697, Value(G.AN_5052)), Value(0.0)}), listed({Value(0.0), add(f3_106697, Value(G.AN_5052)), Value(0.0)}), TX(3021), TX(3021), Value(268.0), Value(1.0)}; call(G.key3_5078, undefined, t252334, uint32_t(11)); })}) : listed({({ const Value t252335[] = {Value(0.0), sx_106681, sy_106682, Value((-4.0)), Value(5.0), listed({Value(0.42), add(f3_106697, Value(0.1)), Value(0.0)}), listed({Value(0.38), add(f3_106697, Value(0.1)), Value(0.0)}), TX(13072), TX(13072), Value(0.0)}; call(G.key3_5078, undefined, t252335, uint32_t(10)); }), ({ const Value t252336[] = {Value(f18037(0.8, w_106677)), add(sx_106681, Value(0.05)), sy_106682, Value(0.0), Value(5.0), listed({Value(0.4), add(f3_106697, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_106697, Value(0.1)), Value(0.0)}), TX(78), TX(78), Value(45.0)}; call(G.key3_5078, undefined, t252336, uint32_t(10)); }), ({ const Value t252337[] = {Value(f18037(1.5, w_106677)), x_106699, add(f3_106697, Value(0.78)), Value(14.0), Value(10.0), listed({Value(0.1), add(f3_106697, Value(G.AN_5052)), Value(0.0)}), listed({Value(0.06), add(f3_106697, Value(G.AN_5052)), Value(0.0)}), TX(2394), TX(3021), Value(180.0)}; call(G.key3_5078, undefined, t252337, uint32_t(10)); }), ({ const Value t252338[] = {Value(f18037(2.0, w_106677)), x_106699, Value((num(add(f3_106697, Value(G.STAND2_5056))) - 0.06)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_106697, Value(G.AN_5052)), Value(0.0)}), listed({Value(0.0), add(f3_106697, Value(G.AN_5052)), Value(0.0)}), TX(2394), TX(2394), Value(268.0)}; call(G.key3_5078, undefined, t252338, uint32_t(10)); })}));
double tt_106701 = (equal(how_106683, TX(280)) ? 3.9 : 2.0);
{ double i_106702 = 1.0;
for (; (i_106702 <= n3_106698); (i_106702 = (i_106702 + 1.0))) {
{
double y_106703 = (num(f3_106697) * (1.0 - (i_106702 / n3_106698))); double yy_106704 = (num(f3_106697) * (1.0 - ((i_106702 - 1.0) / n3_106698))); Value dn_106705 = listed({Value(0.0), Value((y_106703 + G.AN_5052)), Value((-8.0))}); Value st6_106706 = listed({Value(0.12), Value((yy_106704 + G.AN_5052)), Value((-8.0))}); double o_106707 = Jmod(i_106702, 2.0);
(void)(tt_106701 = (tt_106701 + 0.42));
(void)({ const Value t252340 = k0_106700; ({ const Value t252341[] = {({ const Value t252342[] = {Value(f18037(tt_106701, w_106677)), x_106699, Value(((y_106703 + G.STAND2_5056) - 0.1)), Value(9.0), Value(18.0), (truthy(o_106707) ? dn_106705 : st6_106706), (truthy(o_106707) ? st6_106706 : dn_106705), (truthy(o_106707) ? TX(2394) : TX(278)), (truthy(o_106707) ? TX(278) : TX(2394)), Value(270.0)}; call(G.key3_5078, undefined, t252342, uint32_t(10)); })}; invoke(t252340, NM(2), SITE(161586), t252341, uint32_t(1)); }); });
(void)(tt_106701 = (tt_106701 + 0.32));
(void)({ const Value t252343 = k0_106700; ({ const Value t252344[] = {({ const Value t252345[] = {Value(f18037(tt_106701, w_106677)), x_106699, Value(((y_106703 + G.STAND2_5056) - 0.03)), Value(5.0), Value(14.0), listed({Value(0.0), Value((y_106703 + G.AN_5052)), Value(0.0)}), listed({Value(0.0), Value((y_106703 + G.AN_5052)), Value(0.0)}), TX(2394), TX(2394), Value(270.0)}; call(G.key3_5078, undefined, t252345, uint32_t(10)); })}; invoke(t252343, NM(2), SITE(161587), t252344, uint32_t(1)); }); });
}
} }
(void)({ const Value t252346 = k0_106700; ({ const Value t252347[] = {({ const Value t252348[] = {Value(f18037((tt_106701 + 0.5), w_106677)), x_106699, Value(G.STAND2_5056), Value(0.0), Value(4.0), F6_106685, F6_106685, TX(2301), TX(2301), Value(270.0)}; call(G.key3_5078, undefined, t252348, uint32_t(10)); })}; invoke(t252346, NM(2), SITE(161588), t252347, uint32_t(1)); }); });
(void)({ const Value t252349 = q2_106684; ({ const Value t252350[] = {({ const Value t252351[] = {X_106674, k0_106700, Value(true)}; call(G.clip_5093, undefined, t252351, uint32_t(3)); }), ({ const Value t252352[] = {Value(180.0), Value(0.5)}; call(G.turn5_5090, undefined, t252352, uint32_t(2)); })}; invoke(t252349, NM(2), SITE(161589), t252350, uint32_t(2)); }); });
if (equal(how_106683, TX(177))) {
(void)({ const double t252353 = 1.0; set(self, NM(3770), Value(t252353), SITE(161590)); t252353; });
} else {
(void)({ const bool t252354 = true; set(self, NM(137), Value(t252354), SITE(161591)); t252354; });
}
(void)({ const double t252355 = 0.25; set(a2_106689, NM(3755), Value(t252355), SITE(161592)); t252355; });
}
} else {
if (equal(how_106683, TX(776))) {
{
Value S44_106708 = sy_106682; Value x_106709 = sx_106681; Value l_106710 = get(get(self, NM(186), SITE(161593)), NM(245), SITE(161594)); Value W9_106711 = get(get(self, NM(186), SITE(161595)), NM(214), SITE(161596));
(void)({ const Value t252356 = q2_106684; ({ const Value t252357[] = {({ const Value t252358[] = {X_106674, listed({({ const Value t252359[] = {Value(0.0), x_106709, S44_106708, l_106710, Value(((-num(l_106710)) * 0.4)), listed({Value(0.2), Value((num(S44_106708) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S44_106708) - 0.53)), Value((-10.0))}), W9_106711, W9_106711, Value(0.0)}; call(G.key3_5078, undefined, t252359, uint32_t(10)); }), ({ const Value t252360[] = {Value(0.6), add(x_106709, Value(0.06)), S44_106708, Value((num(l_106710) * 0.4)), Value(5.0), listed({Value(0.1), Value(G.AN_5052), Value((-10.0))}), listed({Value(0.08), Value(G.AN_5052), Value((-10.0))}), TX(13072), TX(13072), Value(0.0)}; call(G.key3_5078, undefined, t252360, uint32_t(10)); }), ({ const Value t252361[] = {Value(1.2), add(x_106709, Value(0.1)), Value(({ double t252362 = G.STAND2_5056; Jmax(t252362, num(add(S44_106708, Value(0.05)))); })), Value(24.0), Value(8.0), listed({Value(0.02), Value(G.AN_5052), Value(0.0)}), listed({Value((-0.1)), Value((G.AN_5052 + 0.1)), Value((-30.0))}), TX(13072), TX(14032), Value(0.0)}; call(G.key3_5078, undefined, t252361, uint32_t(10)); }), ({ const Value t252363[] = {Value(1.75), add(x_106709, Value(0.08)), Value((G.STAND2_5056 + 0.01)), Value(34.0), Value(8.0), listed({Value(0.02), Value(G.AN_5052), Value(0.0)}), listed({Value((-0.66)), Value(0.62), Value((-70.0))}), TX(13072), TX(14032), Value(0.0)}; call(G.key3_5078, undefined, t252363, uint32_t(10)); }), ({ const Value t252364[] = {Value(2.25), add(x_106709, Value(0.04)), Value((G.STAND2_5056 - 0.02)), Value(16.0), Value(8.0), listed({Value(0.04), Value(G.AN_5052), Value(0.0)}), listed({Value((-0.28)), Value(0.16), Value((-30.0))}), TX(13072), TX(2301), Value(0.0)}; call(G.key3_5078, undefined, t252364, uint32_t(10)); }), ({ const Value t252365[] = {Value(2.7), add(x_106709, Value(0.02)), Value(G.STAND2_5056), Value(0.0), Value(4.0), listed({Value(0.02), Value(G.AN_5052), Value(0.0)}), F6_106685, TX(2301), TX(2301), Value(0.0)}; call(G.key3_5078, undefined, t252365, uint32_t(10)); })}), Value(true)}; call(G.clip_5093, undefined, t252358, uint32_t(3)); })}; invoke(t252356, NM(2), SITE(161597), t252357, uint32_t(1)); }); });
}
} else {
if (jam_106687) {
{
double y_106712 = ({ Value t252366 = element(d_106679, 3.0); (num(t252366) - (equal(how_106683, TX(137)) ? 0.18 : 0.3)); }); double m3_106713 = ((num(({ Value t252367 = element(d_106679, 0.0); add(t252367, element(d_106679, 1.0)); })) / 2.0) - 0.1);
(void)({ const Value t252368 = q2_106684; ({ const Value t252369[] = {({ const Value t252370[] = {TX(509), Value(0.7)}; call(G.act_5091, undefined, t252370, uint32_t(2)); }), ({ const Value t252371[] = {X_106674, listed({({ const Value t252372[] = {Value(0.0), Value(m3_106713), Value(y_106712), Value((-30.0)), Value(10.0), listed({Value(0.1), Value((y_106712 + 0.02)), Value(60.0)}), listed({Value(0.06), Value((y_106712 + 0.04)), Value(60.0)}), TX(14032), TX(14032), Value(90.0)}; call(G.key3_5078, undefined, t252372, uint32_t(10)); }), ({ const Value t252373[] = {Value(f18037(0.6, w_106677)), Value(m3_106713), Value((y_106712 + 0.05)), Value((-10.0)), Value(10.0), listed({Value(0.4), Value((y_106712 - 0.22)), Value(20.0)}), listed({Value(0.36), Value((y_106712 - 0.18)), Value(20.0)}), TX(14032), TX(14032), Value(90.0)}; call(G.key3_5078, undefined, t252373, uint32_t(10)); }), ({ const Value t252374[] = {Value(f18037(1.3, w_106677)), Value(m3_106713), Value((y_106712 + 0.03)), Value(14.0), Value(14.0), listed({Value(0.24), Value(Jmax(0.2, (y_106712 - 0.52))), Value(0.0)}), listed({Value(0.18), Value(Jmax(0.2, (y_106712 - 0.48))), Value(0.0)}), TX(14032), TX(14032), Value(90.0)}; call(G.key3_5078, undefined, t252374, uint32_t(10)); }), ({ const Value t252375[] = {Value(f18037(1.75, w_106677)), Value(m3_106713), Value(0.72), Value(24.0), Value(10.0), listed({Value(0.08), Value(G.AN_5052), Value(0.0)}), listed({Value(0.02), Value(G.AN_5052), Value(0.0)}), TX(3021), TX(3021), Value(90.0)}; call(G.key3_5078, undefined, t252375, uint32_t(10)); }), ({ const Value t252376[] = {Value(f18037(2.4, w_106677)), Value(m3_106713), Value(G.STAND2_5056), Value(0.0), Value(4.0), F6_106685, F6_106685, TX(2301), TX(2301), Value(90.0)}; call(G.key3_5078, undefined, t252376, uint32_t(10)); })}), Value(true)}; call(G.clip_5093, undefined, t252371, uint32_t(3)); })}; invoke(t252368, NM(2), SITE(161598), t252369, uint32_t(2)); }); });
(void)({ const double t252377 = 0.7; set(a2_106689, NM(859), Value(t252377), SITE(161599)); t252377; });
(void)({ const double t252378 = 0.35; set(a2_106689, NM(3755), Value(t252378), SITE(161600)); t252378; });
}
} else {
{
double f3_106714 = (far8_106688 ? (-90.0) : 90.0); double L5_106715 = (far8_106688 ? 0.0 : 1.0); Value x_106716 = add(element(d_106679, 0.0), Value(0.42)); Value fe_106717 = listed({Value(0.62), Value(floor9_106690), Value(20.0)}); Value fr_106718 = listed({Value(0.56), Value(floor9_106690), Value(20.0)});
(void)({ const Value t252379 = q2_106684; ({ const Value t252380[] = {({ const Value t252381[] = {X_106674, listed({({ const Value t252382[] = {Value(0.0), sx_106681, sy_106682, Value((-16.0)), Value(6.0), fe_106717, fr_106718, TX(13072), TX(13072), Value(0.0), Value(L5_106715)}; call(G.key3_5078, undefined, t252382, uint32_t(11)); }), ({ const Value t252383[] = {Value(f18037(0.6, w_106677)), sx_106681, sy_106682, Value((-10.0)), Value(4.0), fe_106717, fr_106718, TX(13072), TX(78), Value((f3_106714 * 0.17)), Value(L5_106715)}; call(G.key3_5078, undefined, t252383, uint32_t(11)); }), ({ const Value t252384[] = {Value(f18037(1.3, w_106677)), add(sx_106681, Value(0.04)), sy_106682, Value(4.0), Value(6.0), listed({Value(0.42), Value(0.16), Value(0.0)}), listed({Value(0.44), Value((G.AN_5052 + 0.02)), Value(0.0)}), TX(78), TX(78), Value((f3_106714 * 0.9)), Value(L5_106715)}; call(G.key3_5078, undefined, t252384, uint32_t(11)); }), ({ const Value t252385[] = {Value(f18037(1.9, w_106677)), ({ const Value t252386[] = {sx_106681, x_106716, Value(0.4)}; call(G.mix12_5038, undefined, t252386, uint32_t(3)); }), add(sy_106682, Value(0.06)), Value(38.0), Value((-8.0)), listed({Value(0.3), Value(G.AN_5052), Value(0.0)}), listed({Value(0.32), Value(G.AN_5052), Value(0.0)}), TX(14029), TX(14032), Value(f3_106714), Value(L5_106715)}; call(G.key3_5078, undefined, t252385, uint32_t(11)); }), ({ const Value t252387[] = {Value(f18037(2.45, w_106677)), x_106716, Value(0.74), Value(28.0), Value((-4.0)), listed({Value(0.1), Value(G.AN_5052), Value(0.0)}), listed({Value(0.1), Value(G.AN_5052), Value(0.0)}), TX(14029), TX(3021), Value(f3_106714), Value(L5_106715)}; call(G.key3_5078, undefined, t252387, uint32_t(11)); }), ({ const Value t252388[] = {Value(f18037(3.0, w_106677)), x_106716, Value(G.STAND2_5056), Value(0.0), Value(4.0), F6_106685, F6_106685, TX(2301), TX(2301), Value(f3_106714), Value(L5_106715)}; call(G.key3_5078, undefined, t252388, uint32_t(11)); })}), Value(true)}; call(G.clip_5093, undefined, t252381, uint32_t(3)); })}; invoke(t252379, NM(2), SITE(161601), t252380, uint32_t(1)); }); });
(void)({ const double t252389 = f18037(1.25, w_106677); set(a2_106689, NM(1197), Value(t252389), SITE(161602)); t252389; });
if (!far8_106688) {
(void)({ const double t252390 = 1.0; set(self, NM(3770), Value(t252390), SITE(161603)); t252390; });
} else {
{
Value end2_106719 = (truthy(({ const Value t252391 = c2_106675; truthy(t252391) ? t252391 : Value(less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.75), 0)); })) ? Value((num(get(g_106673, NM(394), SITE(161604))) - 0.55)) : add(get(g_106673, NM(166), SITE(161605)), Value(0.55)));
(void)({ const Value t252392 = q2_106684; ({ const Value t252393[] = {({ const Value t252394[] = {Value(function(w18038, "", 1, {}, 2))}; call(G.call2_5092, undefined, t252394, uint32_t(1)); }), (truthy(hot3_106676) ? ({ const Value t252395[] = {add(X_106674, end2_106719), Value(3.2)}; call(G.run5_5089, undefined, t252395, uint32_t(2)); }) : ({ const Value t252396[] = {add(X_106674, end2_106719)}; call(G.walk3_5087, undefined, t252396, uint32_t(1)); })), ({ const Value t252397[] = {Value(function(w18039, "", 1, {}, 2))}; call(G.call2_5092, undefined, t252397, uint32_t(1)); })}; invoke(t252392, NM(2), SITE(161606), t252393, uint32_t(3)); }); });
}
}
}
}
}
}
}
}
if (truthy(loose3_106686)) {
{
(void)({ const bool t252398 = true; set(self, NM(1538), Value(t252398), SITE(161607)); t252398; });
(void)({ const Value t252399 = q2_106684; ({ const Value t252400[] = {({ const Value t252401[] = {TX(509), Value(0.5)}; call(G.act_5091, undefined, t252401, uint32_t(2)); }), ({ const Value t252402[] = {TX(597), Value(1.3)}; call(G.act_5091, undefined, t252402, uint32_t(2)); }), ({ const Value t252403[] = {(less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(14037) : TX(1446)), Value(1.5)}; call(G.act_5091, undefined, t252403, uint32_t(2)); })}; invoke(t252399, NM(2), SITE(161608), t252400, uint32_t(3)); }); });
}
}
(void)({ const Value t252404 = a2_106689; ({ const Value t252405[] = {({ Arr* t252406 = array(2); spread(t252406, q2_106684); spread(t252406, ({ const Value t252407 = self; ({ const Value t252408[] = {why_106671, t_106672, hot3_106676}; invoke(t252407, NM(1449), SITE(161609), t252408, uint32_t(3)); }); })); Value{t252406}; })}; invoke(t252404, NM(3798), SITE(161610), t252405, uint32_t(1)); }); });
if (truthy(hot3_106676)) {
(void)({ const Value t252409 = self; ({ const Value t252410[] = {X_106674}; invoke(t252409, NM(3799), SITE(161611), t252410, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t252412 = ({ const Value t252411 = c2_106675; !truthy(t252411) ? t252411 : Value(equal(get(c2_106675, NM(2178), SITE(161612)), Value(2.0))); }); !truthy(t252412) ? t252412 : Value(less(get(self, NM(677), SITE(161613)), Value(1.0), 1)); }))) {
(void)({ const Value t252413 = self; ({ const Value t252414[] = {X_106674, Value(true)}; invoke(t252413, NM(3799), SITE(161614), t252414, uint32_t(2)); }); });
}
}
return undefined;
}
// T6 153883
Value f18096(Value p_107274, double d_107275, Value P15_107264, Value k_107259, Value hx7_107269, double C1_107267, double S110_107268, double hy2_107270) { 
double X_107276 = (({ Value t254270 = element(p_107274, 0.0); (num(t254270) - num(element(element(P15_107264, 0.0), 0.0))); }) * num(k_107259)); double Y_107277 = ((-({ double t254271 = (num(element(p_107274, 1.0)) - d_107275); (t254271 - num(element(element(P15_107264, 0.0), 1.0))); })) * num(k_107259));
return listed({Value((num(add(hx7_107269, Value((X_107276 * C1_107267)))) - (Y_107277 * S110_107268))), Value(((hy2_107270 + (X_107276 * S110_107268)) + (Y_107277 * C1_107267)))});
}
// ahead 155361
Value w18223(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ve_108066 = c[0]; Value FIN_108067 = c[1]; Value end2_108068 = c[2]; 
(void)({ const bool t256380 = !!truthy(ve_108066); set(self, NM(2399), Value(t256380), SITE(165186)); t256380; });
if ((!truthy(get(self, NM(1850), SITE(165187))) || !truthy(ve_108066))) {
{
if (truthy(({ const Value t256384 = get(self, NM(1603), SITE(165188)); !truthy(t256384) ? t256384 : Value(!truthy(({ const Value t256383 = ve_108066; !truthy(t256383) ? t256383 : ({ const Value t256381 = get(self, NM(1603), SITE(165189)); ({ const Value t256382[] = {Value((1.0 / 60.0))}; invoke(t256381, NM(698), SITE(165190), t256382, uint32_t(1)); }); }); }))); }))) {
(void)({ const Value t256385 = self; invoke(t256385, NM(2591), SITE(165191), nullptr, uint32_t(0)); });
}
return null;
}
}
if (!truthy(get(self, NM(1603), SITE(165192)))) {
{
if (!truthy(get(self, NM(2977), SITE(165193)))) {
(void)({ const Value t256396 = ({ const Value t256394 = ({ const Value t256386 = global(NM(3257), SITE(165194)); ({ const Value t256387[] = {listed({({ const Value t256388 = global(NM(3257), SITE(165195)); ({ const Value t256389[] = {G.ride_exports_4816}; invoke(t256388, NM(3258), SITE(165196), t256389, uint32_t(1)); }); }), ({ const Value t256390 = global(NM(3257), SITE(165197)); ({ const Value t256391[] = {G.meet_exports_4552}; invoke(t256390, NM(3258), SITE(165198), t256391, uint32_t(1)); }); }), ({ const Value t256392 = global(NM(3257), SITE(165199)); ({ const Value t256393[] = {G.crash_exports_5020}; invoke(t256392, NM(3258), SITE(165200), t256393, uint32_t(1)); }); })})}; invoke(t256386, NM(292), SITE(165201), t256387, uint32_t(1)); }); }); ({ const Value t256395[] = {Value(function(w18224, "", 1, {self}, 2)), Value(function(w18225, "", 1, {self}, 2))}; invoke(t256394, NM(1340), SITE(165202), t256395, uint32_t(2)); }); }); set(self, NM(2977), t256396, SITE(165203)); t256396; });
}
return null;
}
}
Value R6_108069 = get(self, NM(329), SITE(165204)); double s2_108070 = (Jround((num(get(ve_108066, NM(103), SITE(165205))) / 100.0)) * 100.0);
if (((((({ Value t256397 = get(R6_108069, NM(456), SITE(165206)); !equal(t256397, get(ve_108066, NM(446), SITE(165207))); }) || !equal(get(R6_108069, NM(103), SITE(165208)), Value(s2_108070))) || !equal(get(R6_108069, NM(1758), SITE(165209)), FIN_108067)) || !equal(get(R6_108069, NM(101), SITE(165210)), end2_108068)) || ({ Value t256398 = get(R6_108069, NM(425), SITE(165211)); !equal(t256398, get(ve_108066, NM(425), SITE(165212))); }))) {
{
(void)({ const Value t256399 = global(NM(50), SITE(165213)); ({ const Value t256400[] = {R6_108069, made(SHAPE(2501), {get(ve_108066, NM(446), SITE(165214)), Value(s2_108070), FIN_108067, end2_108068, get(ve_108066, NM(425), SITE(165215))})}; invoke(t256399, NM(55), SITE(165216), t256400, uint32_t(2)); }); });
Value w_108075 = ({ const Value t256404 = ({ const Value t256401 = self; ({ const Value t256402[] = {get(ve_108066, NM(446), SITE(165217)), made(SHAPE(2502), {Value(s2_108070), FIN_108067, end2_108068, ({ const Value t256403 = get(ve_108066, NM(425), SITE(165218)); truthy(t256403) ? t256403 : TX(2); })})}; invoke(t256401, NM(457), SITE(165219), t256402, uint32_t(2)); }); }); set(R6_108069, NM(515), t256404, SITE(165220)); t256404; });
(void)({ const Value t256405 = Value(function(w18226, "", 1, {ve_108066}, 2)); set(w_108075, NM(732), t256405, SITE(165221)); t256405; });
}
}
return get(self, NM(1603), SITE(165222));
}
// own7 156236
Value w18308(const Call& c) { Globals& G = *now_; (void)c;     Value i_108457 = c[0]; 
Value v_108458 = element(call(G.all5_5175, undefined, nullptr, uint32_t(0)), i_108457);
return (equal(Value(kindOf(v_108458)), TX(495)) ? ({ const Value t257803[] = {v_108458}; call(G.clean2_5176, undefined, t257803, uint32_t(1)); }) : TX(2));
}
// beside8 156363
Value w18319(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value d_108493 = c[0]; 
Value l_108494 = ({ const Value t257866[] = {({ const Value t257871 = ({ Value t257868; t257868 = ({ const Value t257869 = get(self, NM(3876), SITE(166696)); const Value t257870 = get(t257869, NM(100), SITE(166697)); if (t257870.none()) goto L257867; call(t257870, t257869, nullptr, uint32_t(0)); }); L257867: t257868; }); truthy(t257871) ? t257871 : get(get(self, NM(3876), SITE(166698)), NM(1516), SITE(166699)); }), ({ const Value t257872 = get(get(self, NM(3876), SITE(166700)), NM(1645), SITE(166701)); ({ const Value t257873[] = {TX(14148), TX(2863)}; invoke(t257872, NM(75), SITE(166702), t257873, uint32_t(2)); }); })}; call(G.row5_5159, undefined, t257866, uint32_t(2)); });
return element(l_108494, ({ Value t257877 = ({ Value t257876 = add(({ const Value t257874 = l_108494; ({ const Value t257875[] = {get(self, NM(532), SITE(166703))}; invoke(t257874, NM(229), SITE(166704), t257875, uint32_t(1)); }); }), d_108493); add(t257876, lengthOf(l_108494, SITE(166705))); }); Jmod(num(t257877), num(lengthOf(l_108494, SITE(166706)))); }));
}
// clamp25 156911
Value w18388(const Call& c) { (void)c;     Value x_108673 = c[0]; Value t258452 = c[1]; if (t258452.undef()) t258452 = Value(0.0); Value a2_108674 = t258452; Value t258453 = c[2]; if (t258453.undef()) t258453 = Value(1.0); Value b_108675 = t258453; 
return (less(x_108673, a2_108674, 0) ? a2_108674 : (less(x_108673, b_108675, 1) ? b_108675 : x_108673));
}
// shaken 157679
Value w18429(const Call& c) { Globals& G = *now_; (void)c;     Value W9_108832 = c[0]; Value dy_108833 = c[1]; 
(void)({ const Value t258968 = W9_108832; const Value t258970 = get(t258968, NM(4), SITE(167785)); const double t258971 = (num(t258970) - (num(dy_108833) * std::cos(num(get(W9_108832, NM(645), SITE(167786)))))); set(t258968, NM(4), Value(t258971), SITE(167787)); t258971; });
(void)({ const Value t258974 = ({ const Value t258972[] = {Value(({ Value t258973 = get(W9_108832, NM(61), SITE(167788)); (num(t258973) - (0.05 * num(dy_108833))); })), Value((-1.2)), Value(1.2)}; call(G.clamp26_5251, undefined, t258972, uint32_t(3)); }); set(W9_108832, NM(61), t258974, SITE(167789)); t258974; });
return undefined;
}
// aside 158329
Value w18484(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_109108 = c[0]; Value x_109109 = c[1]; Value v_109110 = c[2]; Value goal_109111 = c[3]; 
Value X_109112 = get(self, NM(1565), SITE(168501)); Value far8_109113 = ({ const Value t259793 = X_109112; ({ const Value t259794[] = {get(self, NM(142), SITE(168502)), ({ Value t259795 = add(x_109109, Value((num(v_109110) * 1.1))); add(t259795, Value(((num(v_109110) * num(v_109110)) * 0.035))); })}; invoke(t259793, NM(267), SITE(168503), t259794, uint32_t(2)); }); });
if (less(far8_109113, Value((num(v_109110) - 2.0)), 1)) {
return null;
}
Value b_109114 = null; double gap3_109115 = 1000000000.0;
{ double i_109123 = 0.0;
for (; ({ double t259797 = i_109123; less(Value(t259797), get(H7_109108, NM(126), SITE(168504)), 0); }); (i_109123 = (i_109123 + 1.0))) {
{
Value o_109124 = ({ Value t259798 = get(H7_109108, NM(292), SITE(168505)); element(t259798, i_109123); }); double g_109125 = ({ double t259801 = ({ Value t259799 = get(o_109124, NM(103), SITE(168506)); (num(t259799) - num(get(self, NM(103), SITE(168507)))); }); (t259801 - (num(({ Value t259800 = get(o_109124, NM(85), SITE(168508)); add(t259800, get(self, NM(85), SITE(168509))); })) / 2.0)); });
if (truthy(({ const Value t259811 = ({ const Value t259805 = ({ const Value t259804 = ({ const Value t259803 = ({ const bool t259802 = (equal(o_109124, self) || !truthy(get(o_109124, NM(3936), SITE(168510)))); t259802 ? Value(t259802) : get(o_109124, NM(143), SITE(168511)); }); truthy(t259803) ? t259803 : Value((g_109125 < (-1.0))); }); truthy(t259804) ? t259804 : Value((g_109125 > Jmin(45.0, (4.0 + (0.6 * num(v_109110)))))); }); truthy(t259805) ? t259805 : Value((g_109125 > gap3_109115)); }); truthy(t259811) ? t259811 : Value((({ double t259807 = std::fabs((num(get(o_109124, NM(8), SITE(168512))) - num(goal_109111))); (t259807 > ((num(({ Value t259806 = get(o_109124, NM(4), SITE(168513)); add(t259806, get(self, NM(4), SITE(168514))); })) / 2.0) + 0.25)); }) && ({ double t259810 = std::fabs(({ Value t259808 = get(o_109124, NM(8), SITE(168515)); (num(t259808) - num(get(self, NM(8), SITE(168516)))); })); (t259810 > ((num(({ Value t259809 = get(o_109124, NM(4), SITE(168517)); add(t259809, get(self, NM(4), SITE(168518))); })) / 2.0) + 0.1)); }))); }))) {
continue;
}
(void)(b_109114 = o_109124);
(void)(gap3_109115 = g_109125);
}
} }
if (!truthy(b_109114)) {
return null;
}
Value k_109116 = ({ const Value t259812 = X_109112; ({ const Value t259813[] = {add(x_109109, Value((num(v_109110) * 0.8)))}; invoke(t259812, NM(152), SITE(168519), t259813, uint32_t(1)); }); }); double lo_109117 = ({ Value t259820 = ({ const Value t259814 = self; ({ const Value t259815[] = {k_109116}; invoke(t259814, NM(3953), SITE(168520), t259815, uint32_t(1)); }); }); Jmax(num(t259820), num(({ const Value t259816 = self; ({ const Value t259817[] = {({ const Value t259818 = X_109112; ({ const Value t259819[] = {x_109109}; invoke(t259818, NM(152), SITE(168521), t259819, uint32_t(1)); }); })}; invoke(t259816, NM(3953), SITE(168522), t259817, uint32_t(1)); }); }))); }); double hi_109118 = ({ Value t259827 = ({ const Value t259821 = self; ({ const Value t259822[] = {k_109116}; invoke(t259821, NM(3954), SITE(168523), t259822, uint32_t(1)); }); }); Jmin(num(t259827), num(({ const Value t259823 = self; ({ const Value t259824[] = {({ const Value t259825 = X_109112; ({ const Value t259826[] = {x_109109}; invoke(t259825, NM(152), SITE(168524), t259826, uint32_t(1)); }); })}; invoke(t259823, NM(3954), SITE(168525), t259824, uint32_t(1)); }); }))); }); double full_109119 = ((num(({ Value t259828 = get(b_109114, NM(4), SITE(168526)); add(t259828, get(self, NM(4), SITE(168527))); })) / 2.0) + 0.4); Value c2_109120 = ({ const Value t259829 = X_109112; ({ const Value t259830[] = {get(X_109112, NM(722), SITE(168528)), ({ Value t259831 = add(x_109109, Value((num(v_109110) * 1.1))); add(t259831, Value(((num(v_109110) * num(v_109110)) * 0.035))); })}; invoke(t259829, NM(267), SITE(168529), t259830, uint32_t(2)); }); }); double d_109121 = ({ Value t259832 = get(self, NM(8), SITE(168530)); (num(t259832) - num(get(b_109114, NM(8), SITE(168531)))); }); double one11_109122 = ((std::fabs(d_109121) > 0.25) ? Jsign(d_109121) : (less(c2_109120, Value(0.0), 1) ? (-1.0) : 1.0));
for (Walk t259833(listed({Value(full_109119), Value((full_109119 * 0.5))})); t259833.next();) { Value m3_109126 = t259833.now();
for (Walk t259834(listed({Value(one11_109122), Value((-one11_109122))})); t259834.next();) { Value q2_109127 = t259834.now();
{
Value y_109128 = ({ Value t259835 = get(b_109114, NM(8), SITE(168532)); add(t259835, Value((num(q2_109127) * num(m3_109126)))); });
if (truthy(({ const bool t259838 = (less(y_109128, Value(lo_109117), 3) && less(y_109128, Value(hi_109118), 2)); !t259838 ? Value(t259838) : ({ const Value t259836 = self; ({ const Value t259837[] = {H7_109108, y_109128, v_109110, get(self, NM(8), SITE(168533)), b_109114}; invoke(t259836, NM(478), SITE(168534), t259837, uint32_t(5)); }); }); }))) {
return y_109128;
}
}
}
}
return ((std::fabs(d_109121) > 0.5) ? ({ const Value t259839[] = {get(self, NM(8), SITE(168535)), Value(lo_109117), Value(hi_109118)}; call(G.clamp4_264, undefined, t259839, uint32_t(3)); }) : null);
}
// function 158803
Value w18528(const Call& c) { (void)c;     Value v_109350 = c[0]; 
return Value(Jmin(30.0, (Jround((num(v_109350) * 1000.0)) / 1000.0)));
}
// pulledUp 159639
Value w18603(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value left_109566 = c[0]; 
Value n3_109567 = get(self, NM(219), SITE(170176));
if (truthy(get(n3_109567, NM(860), SITE(170177)))) {
return undefined;
}
if ((less(left_109566, Value(8.0), 0) && !truthy(get(n3_109567, NM(4038), SITE(170178))))) {
{
(void)({ const bool t261332 = true; set(n3_109567, NM(4038), Value(t261332), SITE(170179)); t261332; });
if (less(left_109566, Value(3.0), 0)) {
(void)({ const Value t261333 = self; ({ const Value t261334[] = {Value(2.0), TX(14432), made(SHAPE(2566), {Value(0.7)})}; invoke(t261333, NM(3055), SITE(170180), t261334, uint32_t(3)); }); });
} else {
(void)({ const Value t261335 = self; ({ const Value t261336[] = {Value(0.8), Value(2.0), listed({TX(14432), TX(1183), TX(14420)}), made(SHAPE(2566), {Value(0.5)})}; invoke(t261335, NM(4020), SITE(170181), t261336, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t261338 = ({ const Value t261337 = get(n3_109567, NM(1169), SITE(170182)); truthy(t261337) ? t261337 : get(n3_109567, NM(2162), SITE(170183)); }); !truthy(t261338) ? t261338 : Value(!truthy(get(n3_109567, NM(1326), SITE(170184)))); }))) {
return ({ const Value t261339 = self; invoke(t261339, NM(4030), SITE(170185), nullptr, uint32_t(0)); });
}
(void)({ const Value t261340 = self; ({ const Value t261341[] = {Value(0.25), Value(1.0), listed({TX(1432), TX(1676)}), made(SHAPE(2571), {Value(0.15), Value(0.6)})}; invoke(t261340, NM(4020), SITE(170186), t261341, uint32_t(4)); }); });
return undefined;
}
// work 160221
Value w18679(const Call& c) { Globals& G = *now_; (void)c;     Value e_109828 = c[0]; 
return Value(({ double t262327 = (equal(get(e_109828, NM(2136), SITE(171146)), Value(6.0)) ? (0.35 * num(({ const Value t262320[] = {e_109828, Value(8.0), Value(13.0)}; call(G.hours_5368, undefined, t262320, uint32_t(3)); }))) : ({ Value t262325 = ({ const Value t262321[] = {e_109828}; call(G.week_5369, undefined, t262321, uint32_t(1)); }); (num(t262325) * num(({ Value t262324 = ({ const Value t262322[] = {e_109828, Value(7.2), Value(11.9)}; call(G.hours_5368, undefined, t262322, uint32_t(3)); }); add(t262324, ({ const Value t262323[] = {e_109828, Value(13.0), Value(16.9)}; call(G.hours_5368, undefined, t262323, uint32_t(3)); })); }))); })); (t262327 * num(({ const Value t262326[] = {get(e_109828, NM(501), SITE(171147)), Value(0.0), Value(4.0)}; call(G.up3_5365, undefined, t262326, uint32_t(3)); }))); }));
}
// function 160326
Value w18775(const Call& c) { (void)c;     Value e_109926 = c[0]; 
return Value((({ Value t263023 = ({ const Value t263019 = e_109926; ({ const Value t263020[] = {TX(3654), TX(34), TX(600)}; invoke(t263019, NM(81), SITE(171492), t263020, uint32_t(3)); }); }); (num(t263023) * num(({ const Value t263021 = e_109926; ({ const Value t263022[] = {Value((-3.0)), Value(2.0)}; invoke(t263021, NM(624), SITE(171493), t263022, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160328
Value w18777(const Call& c) { (void)c;     Value e_109928 = c[0]; 
return Value((({ Value t263038 = ({ Value t263035 = ({ const Value t263031 = e_109928; ({ const Value t263032[] = {TX(600), TX(486)}; invoke(t263031, NM(81), SITE(171496), t263032, uint32_t(2)); }); }); add(t263035, Value((0.5 * num(({ const Value t263033 = e_109928; ({ const Value t263034[] = {Value(500.0)}; invoke(t263033, NM(450), SITE(171497), t263034, uint32_t(1)); }); }))))); }); (num(t263038) * num(({ Value t263037 = ({ Value t263036 = get(e_109928, NM(549), SITE(171498)); add(t263036, get(e_109928, NM(426), SITE(171499))); }); add(t263037, Value((0.1 * num(get(e_109928, NM(502), SITE(171500)))))); }))); }) * 1.1));
}
// function 160339
Value w18788(const Call& c) { Globals& G = *now_; (void)c;     Value e_109939 = c[0]; 
return Value((({ Value t263097 = ({ Value t263095 = ({ const Value t263092 = e_109939; ({ const Value t263093[] = {TX(34)}; invoke(t263092, NM(81), SITE(171528), t263093, uint32_t(1)); }); }); add(t263095, ({ const Value t263094[] = {e_109939, TX(13265)}; call(G.at16_5367, undefined, t263094, uint32_t(2)); })); }); (num(t263097) * num(({ Value t263096 = get(e_109939, NM(502), SITE(171529)); add(t263096, Value((0.5 * num(get(e_109939, NM(426), SITE(171530)))))); }))); }) * 0.35));
}
// function 160528
Value w18913(const Call& c) { (void)c;     Value e_110072 = c[0]; 
return Value(({ double t263874 = ({ Value t263871 = ({ const Value t263868 = e_110072; ({ const Value t263869[] = {TX(14445), TX(14449)}; invoke(t263868, NM(81), SITE(171875), t263869, uint32_t(2)); }); }); (num(t263871) * num(({ double t263870 = (num(get(e_110072, NM(549), SITE(171876))) * 1.6); add(Value(t263870), get(e_110072, NM(426), SITE(171877))); }))); }); (t263874 * num(({ const Value t263872 = e_110072; ({ const Value t263873[] = {Value(112.0), Value(158.0), Value(8.0)}; invoke(t263872, NM(652), SITE(171878), t263873, uint32_t(3)); }); }))); }));
}
// function 160536
Value w18921(const Call& c) { (void)c;     Value e_110080 = c[0]; 
return Value((({ Value t263928 = ({ const Value t263924 = e_110080; ({ const Value t263925[] = {TX(571)}; invoke(t263924, NM(81), SITE(171901), t263925, uint32_t(1)); }); }); (num(t263928) * num(({ const Value t263926 = e_110080; ({ const Value t263927[] = {Value((-5.0)), Value(0.0)}; invoke(t263926, NM(624), SITE(171902), t263927, uint32_t(2)); }); }))); }) * 1.3));
}
// function 160763
Value w19063(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r4_110248 = c.fn->held_()[0];  Value i_110249 = c[0]; 
return Value(less(Value(({ double t264997 = ({ Value t264996 = get(i_110249, NM(103), SITE(172543)); (num(t264996) - num(get(self, NM(1912), SITE(172544)))); }); Jhypot(t264997, num(get(i_110249, NM(522), SITE(172545)))); })), r4_110248, 0));
}
// function 161029
Value w19097(const Call& c) { (void)c;   const Value v_110384 = c.fn->held_()[0];  Value r4_110387 = c[0]; 
return Value(equal(get(r4_110387, NM(296), SITE(173086)), v_110384));
}
// own9 161061
Value w19106(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value C7_110395 = c.fn->held_()[0];  Value k_110417 = c[0]; Value n4_110418 = c[1]; 
Value B14_110419 = ({ const Value t265625 = self; ({ const Value t265626[] = {k_110417}; invoke(t265625, NM(4111), SITE(173150), t265626, uint32_t(1)); }); });
return element(B14_110419, ({ double t265629 = double(i32(({ Value t265628 = ({ const Value t265627[] = {get(C7_110395, NM(516), SITE(173151)), n4_110418}; call(G.hash_268, undefined, t265627, uint32_t(2)); }); (num(t265628) * num(lengthOf(B14_110419, SITE(173152)))); })) | i32(0.0)); Jmod(t265629, num(lengthOf(B14_110419, SITE(173153)))); }));
}
// function 161384
Value w19139(const Call& c) { (void)c;   const Value log_110536 = c.fn->held_()[0];  Value e_110548 = c[0]; 
return ({ const Value t266081[] = {({ Obj* t266082 = object(2); t266082->put(NM(4128), Value(true)); copyInto(t266082, e_110548); Value{t266082}; })}; call(log_110536, undefined, t266081, uint32_t(1)); });
}
// ground 162034
Value w19210(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_110805 = c[0]; Value t267095 = c[1]; if (t267095.undef()) t267095 = Value(0.0); Value h4_110806 = t267095; 
return Value(({ double t267102 = ({ double t267096 = (-Jmin(9.0, (num(d_110805) / 45.0))); (t267096 * (less(h4_110806, Value(25.0), 1) ? 0.25 : (less(h4_110806, Value(8.0), 1) ? 0.6 : 1.0))); }); (t267102 * (truthy(({ Value t267098; t267098 = ({ const Value t267100 = ({ const Value t267099 = get(get(self, NM(4128), SITE(174603)), NM(472), SITE(174604)); if (t267099.none()) goto L267097; get(t267099, NM(4095), SITE(174605)); }); if (t267100.none()) goto L267097; ({ const Value t267101[] = {TX(486)}; invoke(t267100, NM(84), SITE(174606), t267101, uint32_t(1)); }); }); L267097: t267098; })) ? 0.5 : 1.0)); }));
}
// function 162109
Value w19213(const Call& c) { (void)c;   const Value s2_110819 = c.fn->held_()[0]; const Value f3_110820 = c.fn->held_()[1]; const Value g_110821 = c.fn->held_()[2]; Box* extra2_110824 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
for (Walk t267264(({ Arr* t267265 = array(4); t267265->push(s2_110819); t267265->push(f3_110820); t267265->push(g_110821); spread(t267265, extra2_110824->v); Value{t267265}; })); t267264.next();) { Value q2_110835 = t267264.now();
{ try {
(void)({ Value t267268; t267268 = ({ const Value t267269 = q2_110835; if (t267269.none()) goto L267267; invoke(t267269, NM(3908), SITE(174781), nullptr, uint32_t(0)); }); L267267: t267268; });
}
 catch (Thrown& t267266) { (void)t267266; 
} }
}
return undefined;
}
// function 162767
Value w19288(const Call& c) { (void)c;   const Value lim9_111144 = c.fn->held_()[0];  Value c3_111151 = c[0]; 
return Value(({ Value t268180 = get(c3_111151, NM(110), SITE(175613)); less(t268180, add(lim9_111144, Value(0.001)), 2); }));
}
// at19 162791
Value f19293(Value f3_111161) { 
return ({ const Value t268253[] = {add(TX(14562), f3_111161), TX(13947)}; construct(global(NM(3575), SITE(175664)), t268253, uint32_t(2)); });
}
// function 162959
Value w19343(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* who3_111286 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value w_111304 = c[0]; 
return (equal(Value(kindOf(w_111304)), TX(1963)) ? w_111304 : (truthy(get(w_111304, NM(2090), SITE(175910))) ? ({ const Value t268626 = self; ({ const Value t268627[] = {who3_111286->v, w_111304}; invoke(t268626, NM(762), SITE(175908), t268627, uint32_t(2)); }); }) : ({ const Value t268628 = self; ({ const Value t268629[] = {who3_111286->v, w_111304}; invoke(t268628, NM(1137), SITE(175909), t268629, uint32_t(2)); }); })));
}
// function 163012
Value w19361(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value o_111341 = c.fn->held_()[0]; const Value day17_111343 = c.fn->held_()[1]; const Value H7_111342 = c.fn->held_()[2];  Value k2_111347 = c[0]; 
return ({ const Value t268752 = ({ const Value t268750 = ({ Value t268748 = get(get(self, NM(296), SITE(176006)), NM(64), SITE(176007)); element(t268748, add(TX(14567), k2_111347)); }); !truthy(t268750) ? t268750 : ({ Value t268749 = element(get(self, NM(296), SITE(176008)), o_111341); element(t268749, add(TX(14567), k2_111347)); }); }); !truthy(t268752) ? t268752 : Value(!({ double t268751 = (num(day17_111343) - num(element(H7_111342, add(TX(14567), k2_111347)))); (t268751 < G.AGAIN3_5438); })); });
}
// function 163014
Value w19364(const Call& c) { (void)c;     Value x_111350 = c[0]; Value y_111351 = c[1]; 
return Value((({ Value t268753 = get(element(x_111350, 1.0), NM(91), SITE(176009)); less(t268753, get(element(y_111351, 1.0), NM(91), SITE(176010)), 0); }) ? (-1.0) : 1.0));
}
// best 163385
Value w19402(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_111493 = ({ const Value t269179 = ({ const Value t269177 = listed({get(self, NM(2052), SITE(176498)), get(self, NM(1294), SITE(176499))}); ({ const Value t269178[] = {Value(function(w19403, "", 1, {}, 2))}; invoke(t269177, NM(16), SITE(176500), t269178, uint32_t(1)); }); }); ({ const Value t269180[] = {Value(function(w19404, "", 1, {}, 2))}; invoke(t269179, NM(208), SITE(176501), t269180, uint32_t(1)); }); });
if ((!truthy(l_111493) || !truthy(get(self, NM(2252), SITE(176502))))) {
return null;
}
Value B14_111494 = ({ const Value t269181 = listed({Value(0.0), Value(1.0)}); ({ const Value t269182[] = {Value(function(w19406, "", 1, {l_111493}, 2))}; invoke(t269181, NM(16), SITE(176503), t269182, uint32_t(1)); }); }); Value own9_111495 = ({ const Value t269183[] = {get(self, NM(2252), SITE(176504))}; call(G.peaks_57, undefined, t269183, uint32_t(1)); });
return (truthy(({ const Value t269184 = B14_111494; ({ const Value t269185[] = {Value(function(w19408, "", 2, {own9_111495}, 2))}; invoke(t269184, NM(529), SITE(176505), t269185, uint32_t(1)); }); })) ? own9_111495 : B14_111494);
}
// clock 164154
Value w19445(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111824 = c[0]; 
const Value t270196 = listOf(get(self, NM(2306), SITE(177206))); Value a2_111825 = element(t270196, 0.0); Value b_111826 = element(t270196, 1.0); Value r4_111827 = element(t270196, 2.0);
if (less(r4_111827, Value(5.0), 0)) {
return undefined;
}
Value d_111828 = construct(global(NM(745), SITE(177207)), nullptr, uint32_t(0)); Value m3_111829 = ({ Value t270199 = ({ const Value t270197 = d_111828; invoke(t270197, NM(1390), SITE(177208), nullptr, uint32_t(0)); }); add(t270199, Value((num(({ const Value t270198 = d_111828; invoke(t270198, NM(4185), SITE(177209), nullptr, uint32_t(0)); })) / 60.0))); }); double h4_111830 = ({ double t270201 = Jmod(num(({ const Value t270200 = d_111828; invoke(t270200, NM(1389), SITE(177210), nullptr, uint32_t(0)); })), 12.0); (t270201 + (num(m3_111829) / 60.0)); });
(void)({ const Value t270202 = x_111824; invoke(t270202, NM(119), SITE(177211), nullptr, uint32_t(0)); });
(void)({ const Value t270203 = x_111824; ({ const Value t270204[] = {a2_111825, b_111826, r4_111827, Value(0.0), Value(G.TAU66_5443)}; invoke(t270203, NM(275), SITE(177212), t270204, uint32_t(5)); }); });
(void)({ const Value t270205 = TX(6229); set(x_111824, NM(27), t270205, SITE(177213)); t270205; });
(void)({ const Value t270206 = x_111824; invoke(t270206, NM(204), SITE(177214), nullptr, uint32_t(0)); });
(void)({ const Value t270207 = G.INK8_5445; set(x_111824, NM(289), t270207, SITE(177215)); t270207; });
(void)({ const double t270208 = 1.5; set(x_111824, NM(290), Value(t270208), SITE(177216)); t270208; });
(void)({ const Value t270209 = x_111824; invoke(t270209, NM(291), SITE(177217), nullptr, uint32_t(0)); });
(void)({ const double t270210 = 0.8; set(x_111824, NM(290), Value(t270210), SITE(177218)); t270210; });
(void)({ const Value t270211 = x_111824; invoke(t270211, NM(119), SITE(177219), nullptr, uint32_t(0)); });
{ double n3_111836 = 0.0;
for (; (n3_111836 < 12.0); (n3_111836 = (n3_111836 + 1.0))) {
{
double u_111837 = (({ double t270213 = n3_111836; (t270213 * G.TAU66_5443); }) / 12.0);
(void)({ const Value t270214 = x_111824; ({ const Value t270215[] = {add(a2_111825, Value(((std::cos(u_111837) * num(r4_111827)) * 0.78))), add(b_111826, Value(((std::sin(u_111837) * num(r4_111827)) * 0.78)))}; invoke(t270214, NM(326), SITE(177220), t270215, uint32_t(2)); }); });
(void)({ const Value t270216 = x_111824; ({ const Value t270217[] = {add(a2_111825, Value(((std::cos(u_111837) * num(r4_111827)) * 0.9))), add(b_111826, Value(((std::sin(u_111837) * num(r4_111827)) * 0.9)))}; invoke(t270216, NM(276), SITE(177221), t270217, uint32_t(2)); }); });
}
} }
(void)({ const Value t270218 = x_111824; invoke(t270218, NM(291), SITE(177222), nullptr, uint32_t(0)); });
(void)f19446((h4_111830 / 12.0), 0.48, 1.5, undefined, x_111824, a2_111825, b_111826, r4_111827);
(void)f19446((num(m3_111829) / 60.0), 0.72, 1.1, undefined, x_111824, a2_111825, b_111826, r4_111827);
(void)({ double t270220 = (num(({ const Value t270219 = d_111828; invoke(t270219, NM(4185), SITE(177223), nullptr, uint32_t(0)); })) / 60.0); f19446(t270220, 0.76, 0.6, G.RED21_5450, x_111824, a2_111825, b_111826, r4_111827); });
return undefined;
}
// NTH 165176
Value w19578(const Call& c) { (void)c;     Value n3_112557 = c[0]; 
return add(n3_112557, ({ const Value t271922 = ({ Value t271921 = listed({TX(1278), TX(1119), TX(14644), TX(14645)}); element(t271921, (((Jmod(num(n3_112557), 100.0) > 10.0) && (Jmod(num(n3_112557), 100.0) < 14.0)) ? 0.0 : Jmod(num(n3_112557), 10.0))); }); truthy(t271922) ? t271922 : TX(1278); }));
}
// step 165558
Value w19606(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_112663 = c[0]; Value t_112664 = c[1]; 
Value n3_112665 = get(h4_112663, NM(219), SITE(178799)); Value w_112666 = get(self, NM(1313), SITE(178800)); Value say6_112667 = Value(function(w19607, "say6", 5, {t_112664, self}, 2));
(void)({ const Value t272078 = made(SHAPE(2698), {get(n3_112665, NM(1913), SITE(178801)), get(n3_112665, NM(143), SITE(178802)), get(n3_112665, NM(1145), SITE(178803)), ({ Value t272073; t272073 = ({ const Value t272074 = get(n3_112665, NM(656), SITE(178804)); if (t272074.none()) goto L272072; get(t272074, NM(91), SITE(178805)); }); L272072: t272073; }), ({ Value t272076; t272076 = ({ const Value t272077 = get(n3_112665, NM(1507), SITE(178806)); if (t272077.none()) goto L272075; get(t272077, NM(91), SITE(178807)); }); L272075: t272076; }), get(n3_112665, NM(2034), SITE(178808)), Value(!!truthy(get(n3_112665, NM(2268), SITE(178809))))}); set(self, NM(1313), t272078, SITE(178810)); t272078; });
if (truthy(get(n3_112665, NM(143), SITE(178811)))) {
{
if (truthy(({ const Value t272079 = w_112666; !truthy(t272079) ? t272079 : Value(!truthy(get(w_112666, NM(143), SITE(178812)))); }))) {
{
(void)({ const double t272080 = 0.0; set(get(self, NM(779), SITE(178813)), NM(82), Value(t272080), SITE(178814)); t272080; });
(void)({ const Value t272081 = add(t_112664, Value(9.0)); set(self, NM(1151), t272081, SITE(178815)); t272081; });
return listed({(equal(get(n3_112665, NM(143), SITE(178816)), TX(2936)) ? TX(14649) : TX(14650)), TX(3031), Value(5000.0)});
}
}
return null;
}
}
if (!truthy(w_112666)) {
return null;
}
if ((equal(get(n3_112665, NM(1913), SITE(178817)), TX(2897)) && !equal(get(w_112666, NM(1913), SITE(178818)), TX(2897)))) {
{
(void)({ const double t272082 = 0.0; set(get(self, NM(779), SITE(178819)), NM(82), Value(t272082), SITE(178820)); t272082; });
(void)({ const double t272083 = 0.0; set(self, NM(1151), Value(t272083), SITE(178821)); t272083; });
(void)({ const Value t272084 = get(n3_112665, NM(1145), SITE(178822)); set(self, NM(1145), t272084, SITE(178823)); t272084; });
(void)({ const Value t272085 = t_112664; set(self, NM(2055), t272085, SITE(178824)); t272085; });
(void)({ const Value t272086[] = {TX(14651), TX(3062), Value(900.0)}; call(say6_112667, undefined, t272086, uint32_t(3)); });
}
}
if (truthy(({ const Value t272087 = get(n3_112665, NM(2268), SITE(178825)); !truthy(t272087) ? t272087 : Value(!truthy(get(w_112666, NM(2268), SITE(178826)))); }))) {
(void)({ const Value t272088[] = {TX(14652), TX(3031), Value(2600.0), Value(1.0)}; call(say6_112667, undefined, t272088, uint32_t(4)); });
}
if (equal(get(n3_112665, NM(1913), SITE(178827)), TX(2897))) {
{
if (({ Value t272089 = get(n3_112665, NM(2034), SITE(178828)); less(t272089, get(w_112666, NM(2034), SITE(178829)), 0); })) {
{
double d_112676 = ({ const double t272093 = ({ Value t272092 = ({ Value t272091 = ({ const Value t272090 = get(self, NM(3811), SITE(178830)); truthy(t272090) ? t272090 : Value(0.0); }); add(t272091, get(w_112666, NM(2034), SITE(178831))); }); (num(t272092) - num(get(n3_112665, NM(2034), SITE(178832)))); }); set(self, NM(3811), Value(t272093), SITE(178833)); t272093; }); double H7_112677 = std::ceil(num(get(n3_112665, NM(2034), SITE(178834))));
(void)({ const Value t272095 = self; Value t272094 = get(t272095, NM(4200), SITE(178835)); if (t272094.none()) { t272094 = t_112664; set(t272095, NM(4200), t272094, SITE(178836)); } t272094; });
if ((less(get(n3_112665, NM(2034), SITE(178837)), Value(60.0), 2) && less(get(w_112666, NM(2034), SITE(178838)), Value(60.0), 1))) {
(void)({ const Value t272096[] = {TX(14653), TX(5299), Value(3000.0), Value(1.0)}; call(say6_112667, undefined, t272096, uint32_t(4)); });
} else {
if ((less(get(n3_112665, NM(2034), SITE(178839)), Value(30.0), 2) && less(get(w_112666, NM(2034), SITE(178840)), Value(30.0), 1))) {
(void)({ const Value t272097[] = {TX(14654), TX(3031), Value(3200.0), Value(1.0)}; call(say6_112667, undefined, t272097, uint32_t(4)); });
} else {
if (((d_112676 >= 4.0) && !((num(t_112664) - num(get(self, NM(4201), SITE(178841)))) < 1.5))) {
{
(void)({ const Value t272098 = t_112664; set(self, NM(4201), t272098, SITE(178842)); t272098; });
(void)({ const double t272099 = 0.0; set(self, NM(3811), Value(t272099), SITE(178843)); t272099; });
(void)({ const Value t272100[] = {glue({((({ Value t272102 = get(n3_112665, NM(174), SITE(178844)); (num(t272102) - num(({ const Value t272101 = get(h4_112663, NM(4202), SITE(178845)); !t272101.none() ? t272101 : Value((-9.0)); }))); }) < 1.5) ? TX(14655) : TX(14656)), TX(14657), Value(H7_112677)}), TX(5299), Value(1500.0), Value(1.0)}; call(say6_112667, undefined, t272100, uint32_t(4)); });
}
}
}
}
}
} else {
if (truthy(({ const Value t272103 = get(self, NM(4200), SITE(178846)); !truthy(t272103) ? t272103 : Value(((num(t_112664) - num(get(self, NM(4200), SITE(178847)))) > 1.0)); }))) {
{
(void)({ const Value t272104 = null; set(self, NM(4200), t272104, SITE(178848)); t272104; });
(void)({ const double t272105 = 0.0; set(self, NM(3811), Value(t272105), SITE(178849)); t272105; });
}
}
}
if (less(get(n3_112665, NM(174), SITE(178850)), Value(3.0), 0)) {
{
(void)({ const Value t272106 = get(self, NM(1145), SITE(178851)); set(self, NM(2499), t272106, SITE(178852)); t272106; });
(void)({ const Value t272107 = get(n3_112665, NM(1145), SITE(178853)); set(self, NM(428), t272107, SITE(178854)); t272107; });
(void)({ const Value t272108 = t_112664; set(self, NM(2055), t272108, SITE(178855)); t272108; });
}
} else {
if (truthy(get(self, NM(2499), SITE(178856)))) {
{
if (({ Value t272109 = get(n3_112665, NM(1145), SITE(178857)); !equal(t272109, get(self, NM(2499), SITE(178858))); })) {
(void)({ const Value t272110[] = {glue({({ const Value t272111[] = {get(n3_112665, NM(1145), SITE(178859))}; call(G.NTH_5473, undefined, t272111, uint32_t(1)); }), TX(14658)}), TX(2), Value(2000.0), Value(0.0), Value(1.0)}; call(say6_112667, undefined, t272110, uint32_t(5)); });
}
(void)({ const double t272112 = 0.0; set(self, NM(2499), Value(t272112), SITE(178860)); t272112; });
(void)({ const Value t272114 = ({ const Value t272113 = get(n3_112665, NM(1145), SITE(178861)); set(self, NM(428), t272113, SITE(178862)); t272113; }); set(self, NM(1145), t272114, SITE(178863)); t272114; });
}
} else {
if (({ Value t272115 = get(n3_112665, NM(1145), SITE(178864)); !equal(t272115, get(self, NM(1145), SITE(178865))); })) {
{
if (({ Value t272116 = get(self, NM(428), SITE(178866)); !equal(t272116, get(n3_112665, NM(1145), SITE(178867))); })) {
{
(void)({ const Value t272117 = get(n3_112665, NM(1145), SITE(178868)); set(self, NM(428), t272117, SITE(178869)); t272117; });
(void)({ const Value t272118 = t_112664; set(self, NM(2055), t272118, SITE(178870)); t272118; });
}
} else {
if (((num(t_112664) - num(get(self, NM(2055), SITE(178871)))) > 1.0)) {
{
bool up6_112678 = ({ Value t272119 = get(n3_112665, NM(1145), SITE(178872)); less(t272119, get(self, NM(1145), SITE(178873)), 0); }); Value who3_112679 = ({ const Value t272120[] = {(up6_112678 ? ({ Value t272122; t272122 = ({ const Value t272123 = get(n3_112665, NM(1507), SITE(178874)); if (t272123.none()) goto L272121; get(t272123, NM(91), SITE(178875)); }); L272121: t272122; }) : ({ Value t272125; t272125 = ({ const Value t272126 = get(n3_112665, NM(656), SITE(178876)); if (t272126.none()) goto L272124; get(t272126, NM(91), SITE(178877)); }); L272124: t272125; }))}; call(G.first2_5479, undefined, t272120, uint32_t(1)); });
(void)({ const Value t272127[] = {(up6_112678 ? (equal(get(n3_112665, NM(1145), SITE(178879)), Value(1.0)) ? TX(14659) : glue({({ const Value t272128[] = {get(n3_112665, NM(1145), SITE(178878))}; call(G.NTH_5473, undefined, t272128, uint32_t(1)); }), (truthy(who3_112679) ? glue({TX(14660), who3_112679}) : TX(2))})) : glue({(truthy(who3_112679) ? glue({who3_112679, TX(14661)}) : TX(2)), TX(14662), ({ const Value t272129[] = {get(n3_112665, NM(1145), SITE(178880))}; call(G.NTH_5473, undefined, t272129, uint32_t(1)); })})), (up6_112678 ? TX(3062) : TX(2)), Value(2000.0), Value(0.0), Value(1.0)}; call(say6_112667, undefined, t272127, uint32_t(5)); });
(void)({ const Value t272130 = get(n3_112665, NM(1145), SITE(178881)); set(self, NM(1145), t272130, SITE(178882)); t272130; });
}
}
}
}
} else {
(void)({ const Value t272131 = get(n3_112665, NM(1145), SITE(178883)); set(self, NM(428), t272131, SITE(178884)); t272131; });
}
}
}
double end2_112675 = (truthy(call(G.mile_5475, undefined, nullptr, uint32_t(0))) ? 1609.0 : 1000.0);
if ((((!truthy(get(self, NM(1294), SITE(178885))) && less(get(n3_112665, NM(12), SITE(178886)), Value(end2_112675), 0)) && less(get(n3_112665, NM(12), SITE(178887)), Value(50.0), 1)) && less(get(get(h4_112663, NM(1831), SITE(178888)), NM(85), SITE(178889)), Value((end2_112675 * 1.5)), 1))) {
{
(void)({ const bool t272132 = true; set(self, NM(1294), Value(t272132), SITE(178890)); t272132; });
(void)({ const Value t272133[] = {(truthy(call(G.mile_5475, undefined, nullptr, uint32_t(0))) ? TX(14663) : TX(14664)), TX(2), Value(2000.0), Value(0.0), Value(1.0)}; call(say6_112667, undefined, t272133, uint32_t(5)); });
}
}
}
}
if (truthy(({ const Value t272134 = get(h4_112663, NM(172), SITE(178891)); !truthy(t272134) ? t272134 : Value(!truthy(get(self, NM(575), SITE(178892)))); }))) {
{
(void)({ const bool t272135 = true; set(self, NM(575), Value(t272135), SITE(178893)); t272135; });
if (equal(get(n3_112665, NM(1913), SITE(178894)), TX(2897))) {
(void)({ const Value t272136[] = {TX(14665), TX(5299), Value(1800.0)}; call(say6_112667, undefined, t272136, uint32_t(3)); });
}
}
}
if ((equal(get(n3_112665, NM(1913), SITE(178895)), TX(2896)) && !equal(get(w_112666, NM(1913), SITE(178896)), TX(2896)))) {
{
(void)({ const double t272137 = 0.0; set(get(self, NM(779), SITE(178897)), NM(82), Value(t272137), SITE(178898)); t272137; });
(void)({ const double t272138 = 0.0; set(self, NM(1151), Value(t272138), SITE(178899)); t272138; });
(void)({ const Value t272139[] = {(equal(get(n3_112665, NM(1145), SITE(178901)), Value(1.0)) ? TX(2947) : glue({TX(14666), ({ const Value t272140[] = {get(n3_112665, NM(1145), SITE(178900))}; call(G.NTH_5473, undefined, t272140, uint32_t(1)); })})), TX(3062), Value(2600.0)}; call(say6_112667, undefined, t272139, uint32_t(3)); });
}
}
(void)({ const Value t272143 = ({ const Value t272141 = get(self, NM(779), SITE(178902)); ({ const Value t272142[] = {Value(function(w19608, "", 1, {t_112664}, 2))}; invoke(t272141, NM(70), SITE(178903), t272142, uint32_t(1)); }); }); set(self, NM(779), t272143, SITE(178904)); t272143; });
if (truthy(({ const Value t272156 = ({ const bool t272149 = (less(t_112664, get(self, NM(1151), SITE(178905)), 0) || !truthy(lengthOf(get(self, NM(779), SITE(178906)), SITE(178907)))); t272149 ? Value(t272149) : ({ const Value t272148 = ({ Value t272145; t272145 = ({ const Value t272146 = h4_112663; const Value t272147 = get(t272146, NM(4203), SITE(178908)); if (t272147.none()) goto L272144; call(t272147, t272146, nullptr, uint32_t(0)); }); L272144: t272145; }); !truthy(t272148) ? t272148 : Value(!equal(element(element(get(self, NM(779), SITE(178909)), 0.0), 1.0), TX(3031))); }); }); truthy(t272156) ? t272156 : ({ const Value t272155 = ({ const Value t272154 = ({ Value t272151; t272151 = ({ const Value t272153 = ({ const Value t272152 = get(h4_112663, NM(626), SITE(178910)); if (t272152.none()) goto L272150; get(t272152, NM(779), SITE(178911)); }); if (t272153.none()) goto L272150; get(t272153, NM(765), SITE(178912)); }); L272150: t272151; }); !truthy(t272154) ? t272154 : Value(equal(get(n3_112665, NM(1913), SITE(178913)), TX(2897))); }); !truthy(t272155) ? t272155 : element(element(get(self, NM(779), SITE(178914)), 0.0), 4.0); }); }))) {
return null;
}
Value m3_112668 = ({ const Value t272157 = get(self, NM(779), SITE(178915)); invoke(t272157, NM(224), SITE(178916), nullptr, uint32_t(0)); });
(void)({ const Value t272158 = add(t_112664, Value((num(element(m3_112668, 2.0)) / 1000.0))); set(self, NM(1151), t272158, SITE(178917)); t272158; });
return ({ const Value t272159 = m3_112668; ({ const Value t272160[] = {Value(0.0), Value(3.0)}; invoke(t272159, NM(74), SITE(178918), t272160, uint32_t(2)); }); });
}
// leave 166481
Value w19674(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_112998 = get(self, NM(807), SITE(179976)); Value C7_112999 = get(self, NM(811), SITE(179977));
if (truthy(C7_112999)) {
{
(void)eraseName(C7_112999, NM(1059));
(void)({ Value t273215; t273215 = ({ const Value t273216 = get(C7_112999, NM(1037), SITE(179978)); if (t273216.none()) goto L273214; invoke(t273216, NM(478), SITE(179979), nullptr, uint32_t(0)); }); L273214: t273215; });
}
}
(void)({ const Value t273217 = Value(array()); set(T6_112998, NM(117), t273217, SITE(179980)); t273217; });
(void)({ const Value t273218 = null; set(T6_112998, NM(507), t273218, SITE(179981)); t273218; });
(void)({ const Value t273219 = get(T6_112998, NM(765), SITE(179982)); invoke(t273219, NM(1398), SITE(179983), nullptr, uint32_t(0)); });
return undefined;
}
// ease16 167470
Value w19743(const Call& c) { Globals& G = *now_; (void)c;     Value x_113430 = c[0]; Value a2_113431 = c[1]; Value b_113432 = c[2]; 
(void)(x_113430 = ({ const Value t274659[] = {Value(({ double t274660 = (num(x_113430) - num(a2_113431)); (t274660 / (num(b_113432) - num(a2_113431))); }))}; call(G.clamp36_5562, undefined, t274659, uint32_t(1)); }));
return Value(({ double t274662 = ({ Value t274661 = x_113430; (num(t274661) * num(x_113430)); }); (t274662 * (3.0 - (2.0 * num(x_113430)))); }));
}
// lean 169269
Value w19924(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_114173 = (truthy(get(self, NM(220), SITE(184741))) ? ({ const Value t277533 = get(self, NM(2664), SITE(184740)); truthy(t277533) ? t277533 : Value(0.0); }) : Value(0.0)); Value F6_114174 = get(self, NM(1870), SITE(184742));
return Value((Jsign(num(a2_114173)) * Jmin(1.0, ({ double t277535 = Jmax(0.0, (std::fabs(num(a2_114173)) - num(get(F6_114174, NM(2373), SITE(184743))))); (t277535 / ({ Value t277534 = get(F6_114174, NM(280), SITE(184744)); (num(t277534) - num(get(F6_114174, NM(2373), SITE(184745)))); })); }))));
}
// put 169766
Value w19987(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_114403 = c[0]; Value j_114404 = c[1]; 
Value f3_114405 = ({ const Value t278105 = get(self, NM(547), SITE(185263)); ({ const Value t278106[] = {glue({TX(14860), n3_114403, TX(14283)})}; invoke(t278105, NM(2586), SITE(185264), t278106, uint32_t(1)); }); });
if (!truthy(f3_114405)) {
return undefined;
}
Value c2_114406 = ({ const Value t278107 = f3_114405; ({ const Value t278108[] = {TX(19)}; invoke(t278107, NM(2586), SITE(185265), t278108, uint32_t(1)); }); });
(void)({ const Value t278109 = get(j_114404, NM(4), SITE(185266)); set(c2_114406, NM(29), t278109, SITE(185267)); t278109; });
(void)({ const Value t278110 = get(j_114404, NM(140), SITE(185268)); set(c2_114406, NM(42), t278110, SITE(185269)); t278110; });
(void)({ const Value t278113 = ({ const Value t278111 = c2_114406; ({ const Value t278112[] = {TX(20)}; invoke(t278111, NM(43), SITE(185270), t278112, uint32_t(1)); }); }); ({ const Value t278114[] = {({ const Value t278115[] = {get(j_114404, NM(235), SITE(185271)), get(j_114404, NM(4), SITE(185272)), get(j_114404, NM(140), SITE(185273))}; construct(global(NM(232), SITE(185274)), t278115, uint32_t(3)); }), Value(0.0), Value(0.0)}; invoke(t278113, NM(243), SITE(185275), t278114, uint32_t(3)); }); });
(void)({ const Value t278116 = null; set(j_114404, NM(235), t278116, SITE(185276)); t278116; });
(void)({ const Value t278117 = self; ({ const Value t278118[] = {f3_114405, j_114404}; invoke(t278117, NM(204), SITE(185277), t278118, uint32_t(2)); }); });
(void)({ const Value t278119 = get(f3_114405, NM(18), SITE(185278)); ({ const Value t278120[] = {TX(14861)}; invoke(t278119, NM(307), SITE(185279), t278120, uint32_t(1)); }); });
return undefined;
}
// function 170271
Value w20038(const Call& c) { (void)c;     Value i_114648 = c[0]; 
return Value(less(i_114648, Value(0.0), 3));
}
// constructor 171050
Value w20084(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_114896 = c[0]; Value track3_114897 = c[1]; 
Value q2_114898 = ({ const Value t279578 = f5453(get(p_114896, NM(532), SITE(186600))); set(self, NM(779), t279578, SITE(186601)); t279578; });
(void)({ const Value t279579[] = {self}; call(G.blank3_5673, undefined, t279579, uint32_t(1)); });
(void)({ const Value t279580 = track3_114897; set(self, NM(1565), t279580, SITE(186602)); t279580; });
(void)({ const Value t279581 = get(p_114896, NM(1291), SITE(186603)); set(self, NM(1291), t279581, SITE(186604)); t279581; });
(void)({ const Value t279582 = get(p_114896, NM(532), SITE(186605)); set(self, NM(532), t279582, SITE(186606)); t279582; });
(void)({ const Value t279585 = ({ const Value t279584 = get(p_114896, NM(425), SITE(186607)); truthy(t279584) ? t279584 : ({ Obj* t279583 = object(2); copyInto(t279583, G.QUIET2_5675); t279583->put(NM(91), get(p_114896, NM(91), SITE(186608))); Value{t279583}; }); }); set(self, NM(425), t279585, SITE(186609)); t279585; });
(void)({ const Value t279587 = ({ const Value t279586 = get(p_114896, NM(91), SITE(186610)); truthy(t279586) ? t279586 : get(get(self, NM(425), SITE(186611)), NM(91), SITE(186612)); }); set(self, NM(91), t279587, SITE(186613)); t279587; });
(void)({ const Value t279589 = ({ const Value t279588 = get(p_114896, NM(1146), SITE(186614)); truthy(t279588) ? t279588 : get(q2_114898, NM(91), SITE(186615)); }); set(self, NM(1146), t279589, SITE(186616)); t279589; });
(void)({ const Value t279591 = ({ const Value t279590 = get(p_114896, NM(2011), SITE(186617)); truthy(t279590) ? t279590 : get(q2_114898, NM(2011), SITE(186618)); }); set(self, NM(2011), t279591, SITE(186619)); t279591; });
(void)({ const Value t279593 = ({ const Value t279592 = get(p_114896, NM(449), SITE(186620)); truthy(t279592) ? t279592 : Value(1.0); }); set(self, NM(449), t279593, SITE(186621)); t279593; });
(void)({ const Value t279594 = get(q2_114898, NM(85), SITE(186622)); set(self, NM(85), t279594, SITE(186623)); t279594; });
(void)({ const Value t279595 = get(q2_114898, NM(62), SITE(186624)); set(self, NM(4), t279595, SITE(186625)); t279595; });
(void)({ const Value t279597 = ({ const Value t279596 = get(p_114896, NM(1232), SITE(186626)); truthy(t279596) ? t279596 : null; }); set(self, NM(1232), t279597, SITE(186627)); t279597; });
(void)({ const bool t279598 = !truthy(get(p_114896, NM(425), SITE(186628))); set(self, NM(1614), Value(t279598), SITE(186629)); t279598; });
(void)({ const Value t279599 = made(SHAPE(2789), {q2_114898, get(q2_114898, NM(2025), SITE(186630)), Value(1.0)}); set(self, NM(302), t279599, SITE(186631)); t279599; });
(void)({ const Value t279601 = ({ Value t279600 = get(self, NM(2011), SITE(186632)); f5454(q2_114898, track3_114897, Value(0.87), Value(0.7), t279600, get(track3_114897, NM(2020), SITE(186633)), undefined); }); set(self, NM(142), t279601, SITE(186634)); t279601; });
(void)({ const Value t279602 = global(NM(50), SITE(186635)); ({ const Value t279603[] = {self, made(SHAPE(2790), {Value(true), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(100.0), ({ const Value t279604[] = {get(p_114896, NM(532), SITE(186636))}; call(G.softOf_5306, undefined, t279604, uint32_t(1)); }), Value(false), Value(true), TX(2), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), null, Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((-1000000000000000000.0)), get(q2_114898, NM(2025), SITE(186637)), Value(0.0)})}; invoke(t279602, NM(55), SITE(186638), t279603, uint32_t(2)); }); });
return self;
}
// function 171240
Value w20100(const Call& c) { Globals& G = *now_; (void)c;   const Value X_114947 = c.fn->held_()[0];  Value p2_114962 = c[0]; 
return ({ const Value t279890[] = {p2_114962, X_114947}; construct(G.Fed_5676, t279890, uint32_t(2)); });
}
// ready 171359
Value w20117(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (equal(get(get(self, NM(219), SITE(187117)), NM(1913), SITE(187118)), TX(2398))) {
{
(void)({ const Value t279974 = TX(616); set(get(self, NM(219), SITE(187119)), NM(1913), t279974, SITE(187120)); t279974; });
(void)({ const double t279975 = 0.0; set(self, NM(2227), Value(t279975), SITE(187121)); t279975; });
(void)({ const Value t279976 = get(get(self, NM(1077), SITE(187122)), NM(103), SITE(187123)); set(self, NM(123), t279976, SITE(187124)); t279976; });
}
}
return undefined;
}
// lines 172398
Value w20196(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15118)}), listed({TX(3493), TX(15119), TX(15073)}), listed({TX(3493), TX(15120), TX(15073)}), listed({TX(2), TX(15121)})});
}
// with 172443
Value w20210(const Call& c) { (void)c;      
return made(SHAPE(2806), {TX(15170)});
}
// log 172995
Value w20366(const Call& c) { (void)c;      
return TX(15825);
}
// lines 173004
Value w20371(const Call& c) { (void)c;     Value x_115350 = c[0]; 
Value e_115351 = get(get(get(x_115350, NM(103), SITE(187922)), NM(2212), SITE(187923)), NM(101), SITE(187924));
return (equal(e_115351, TX(3239)) ? ({ Arr* t280552 = array(5); t280552->push(listed({TX(2652), TX(15834), TX(577)})); t280552->push(listed({TX(248), TX(3053)})); t280552->push(listed({TX(2), TX(15835)})); t280552->push(listed({TX(2652), TX(15836), TX(577)})); spread(t280552, (truthy(get(get(x_115350, NM(116), SITE(187925)), NM(2230), SITE(187926))) ? listed({listed({TX(2652), TX(15837), TX(577)})}) : Value(array()))); Value{t280552}; }) : (equal(e_115351, TX(3240)) ? listed({listed({TX(2652), TX(15838), TX(577)}), listed({TX(248), TX(15839)}), listed({TX(2), TX(15840)}), listed({TX(2652), TX(15841), TX(577)})}) : listed({listed({TX(2652), TX(15842), TX(14048)}), listed({TX(2652), TX(15843), TX(14048)}), listed({TX(248), TX(4879)}), listed({TX(2), TX(15844)})})));
}
// function 176741
Value w20918(const Call& c) { Globals& G = *now_; (void)c;     Value c3_116349 = c[0]; 
return ({ const Value t283374[] = {get(c3_116349, NM(532), SITE(190332))}; call(G.roadable_5843, undefined, t283374, uint32_t(1)); });
}
// function 176761
Value w20945(const Call& c) { Globals& G = *now_; (void)c;     Value c3_116389 = c[0]; 
return ({ const Value t283491[] = {c3_116389}; call(G.winterCar_5995, undefined, t283491, uint32_t(1)); });
}
// function 177846
Value w21132(const Call& c) { (void)c;     Value c2_116775 = c[0]; 
return ({ const Value t284856 = c2_116775; ({ const Value t284857[] = {TX(630), Value(function(w21133, "", 1, {c2_116775}, 2))}; invoke(t284856, NM(2445), SITE(192039), t284857, uint32_t(2)); }); });
}
// function 177854
Value w21139(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116781 = c.fn->held_()[0]; const Value B14_116783 = c.fn->held_()[1]; const Value on14_116782 = c.fn->held_()[2];  Value m3_116784 = c[0]; Value n3_116785 = c[1]; 
return ({ const Value t284873 = get(c2_116781, NM(124), SITE(192056)); ({ const Value t284874[] = {({ const Value t284875 = c2_116781; ({ const Value t284876[] = {m3_116784}; invoke(t284875, NM(481), SITE(192057), t284876, uint32_t(1)); }); }), Value((num(B14_116783) - ({ double t284877 = (G.HIGH7_6049 - 0.34); (t284877 * num(get(get(c2_116781, NM(806), SITE(192058)), NM(152), SITE(192059)))); }))), Value(function(w21140, "", 1, {on14_116782, n3_116785}, 2))}; invoke(t284873, NM(81), SITE(192060), t284874, uint32_t(3)); }); });
}
// function 178438
Value w21228(const Call& c) { (void)c;     Value p3_117040 = c[0]; 
(void)({ const Value t285538 = p3_117040; ({ const Value t285539[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.3), TX(16829)}; invoke(t285538, NM(61), SITE(192740), t285539, uint32_t(5)); }); });
(void)({ const Value t285540 = p3_117040; ({ const Value t285541[] = {Value(28.0), Value(0.06), Value(0.06), Value(0.075), made(SHAPE(2936), {TX(4285), TX(308), Value(0.0)})}; invoke(t285540, NM(1146), SITE(192741), t285541, uint32_t(5)); }); });
(void)({ const Value t285542 = p3_117040; ({ const Value t285543[] = {listed({listed({Value(0.3), Value(0.22)}), listed({Value(0.27), Value(0.15)})}), TX(4219), Value(0.006)}; invoke(t285542, NM(117), SITE(192742), t285543, uint32_t(3)); }); });
(void)({ const Value t285544 = p3_117040; ({ const Value t285545[] = {TX(16830), Value(0.33), Value(0.23), Value(0.05), TX(4219)}; invoke(t285544, NM(174), SITE(192743), t285545, uint32_t(5)); }); });
(void)({ const Value t285546 = p3_117040; ({ const Value t285547[] = {Value(0.02), Value(0.28), Value(0.008), TX(4219), Value(0.0)}; invoke(t285546, NM(171), SITE(192744), t285547, uint32_t(5)); }); });
(void)({ const Value t285548 = p3_117040; ({ const Value t285549[] = {Value(0.4), Value(0.28), Value(0.008), TX(4219), Value(0.0)}; invoke(t285548, NM(171), SITE(192745), t285549, uint32_t(5)); }); });
return undefined;
}
// blow2 178490
Value w21234(const Call& c) { (void)c;     Value t_117058 = c[0]; Value hits2_117059 = c[1]; Value a2_117060 = c[2]; 
return Value((num(a2_117060) * num(({ const Value t285566 = global(NM(14), SITE(192749)); ({ Arr* t285567 = array(2); t285567->push(Value(1.0)); spread(t285567, ({ const Value t285568 = hits2_117059; ({ const Value t285569[] = {Value(function(w21235, "", 1, {t_117058}, 2))}; invoke(t285568, NM(16), SITE(192750), t285569, uint32_t(1)); }); })); const Value t285567r = invoke(t285566, NM(134), SITE(192751), t285567->a, uint32_t(t285567->n)); keep(t285567); t285567r; }); }))));
}
// at 179661
Value w21411(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_117464 = c.fn->held_()[0]; const Value w_117463 = c.fn->held_()[1]; const Value P15_117461 = c.fn->held_()[2];  Value t_117465 = c[0]; 
double u_117466 = ({ Value t286558 = ({ const Value t286556[] = {t_117465, add(t0_117464, Value(0.2)), add(t0_117464, Value(0.9))}; call(G.S35_6105, undefined, t286556, uint32_t(3)); }); (num(t286558) * (1.0 - num(({ const Value t286557[] = {t_117465, add(t0_117464, Value(2.4)), add(t0_117464, Value(3.0))}; call(G.S35_6105, undefined, t286557, uint32_t(3)); })))); });
return made(SHAPE(2946), {({ const Value t286559 = w_117463; ({ const Value t286560[] = {t_117465}; invoke(t286559, NM(81), SITE(193450), t286560, uint32_t(1)); }); }), ((u_117466 > 0.02) ? listed({Value(function(w21412, "", 1, {P15_117461, Value(u_117466)}, 2))}) : Value(array()))});
}
// at 181256
Value w21650(const Call& c) { (void)c;   const Value h4_117951 = c.fn->held_()[0]; const Value g_117950 = c.fn->held_()[1];  Value t_117953 = c[0]; 
return made(SHAPE(2953), {({ const Value t288013 = h4_117951; ({ const Value t288014[] = {t_117953}; invoke(t288013, NM(81), SITE(194532), t288014, uint32_t(1)); }); }), listed({({ const Value t288015 = g_117950; ({ const Value t288016[] = {t_117953}; invoke(t288015, NM(81), SITE(194533), t288016, uint32_t(1)); }); })})});
}
// function 181527
Value w21691(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118043 = c[0]; 
return ({ const Value t288330[] = {p3_118043, Value(0.7)}; call(G.sack_2512, undefined, t288330, uint32_t(2)); });
}
// function 183683
Value w21948(const Call& c) { (void)c;     Value c2_118759 = c[0]; 
return Value((less(get(c2_118759, NM(633), SITE(195807)), Value(1.0), 3) && less(get(c2_118759, NM(633), SITE(195808)), Value(4.0), 0)));
}
// function 183686
Value w21951(const Call& c) { (void)c;      
return Value(1.0);
}
// function 183694
Value w21959(const Call& c) { (void)c;     Value c2_118764 = c[0]; 
return get(c2_118764, NM(1294), SITE(195814));
}
// some2 184180
static Sleeper g22015(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[5]; const Value l_118884 = c.fn->held_()[0]; const Value c2_118875 = c.fn->held_()[1]; const Value get_118878 = c.fn->held_()[2]; const Value put7_118885 = c.fn->held_()[3]; Box* miss_118886 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  
{ Value k_118903 = undefined;
for (; truthy(({ const Value t290342 = (k_118903 = ({ const Value t290341 = l_118884; invoke(t290341, NM(224), SITE(196212), nullptr, uint32_t(0)); })); !truthy(t290342) ? t290342 : Value(equal(get(self, NM(2193), SITE(196213)), c2_118875)); })); ) {
{ bool t290345 = false; Value t290344; try {
Value b_118904 = (co_await Wait{({ const Value t290346[] = {glue({get(self, NM(4433), SITE(196214)), k_118903, TX(14440)}), TX(17307)}; call(get_118878, undefined, t290346, uint32_t(2)); })});
(void)({ const Value t290347[] = {k_118903, (co_await Wait{f22008(b_118904, c2_118875)})}; call(put7_118885, undefined, t290347, uint32_t(2)); });
}
 catch (Thrown& t290343) { t290345 = true; t290344 = t290343.v; } if (t290345) { Value e_118905 = t290344;
(void)({ const Value t290348 = get(self, NM(2269), SITE(196215)); ({ const Value t290349[] = {k_118903}; invoke(t290348, NM(115), SITE(196216), t290349, uint32_t(1)); }); });
(miss_118886->v = Value((num(miss_118886->v) + 1.0)));
(void)({ const Value t290350 = global(NM(2510), SITE(196217)); ({ const Value t290351[] = {TX(17308), k_118903, e_118905}; invoke(t290350, NM(32), SITE(196218), t290351, uint32_t(3)); }); });
} }
} }
co_return undefined;
}
Value w22015(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g22015(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 184193
Value w22017(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_118882 = c.fn->held_()[0];  Value k_118907 = c[0]; 
return ({ const Value t290353[] = {({ const Value t290354 = get(s2_118882, NM(4001), SITE(196220)); truthy(t290354) ? t290354 : Value(object()); }), k_118907}; call(G.takes_6363, undefined, t290353, uint32_t(2)); });
}
// at 184546
Value w22057(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_119035 = c[0]; 
return made(SHAPE(2952), {made(SHAPE(3024), {TX(3159), get(get(self, NM(142), SITE(196743)), NM(690), SITE(196744)), Value(1.0), TX(4392), t_119035, made(SHAPE(2945), {listed({Value(0.34), Value(0.06)}), Value((less(t_119035, Value(1.4), 1) ? (-0.1) : 0.05))})}), listed({Value(function(w22058, "", 1, {self}, 2))})});
}
// function 184546
Value w22058(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_119036 = c[0]; 
return ({ const Value t290868 = p_119036; ({ const Value t290869[] = {add(get(get(self, NM(142), SITE(196745)), NM(690), SITE(196746)), Value(0.4)), Value(1.5), Value(function(w22059, "", 1, {}, 2))}; invoke(t290868, NM(638), SITE(196747), t290869, uint32_t(3)); }); });
}
// function 184697
Value w22084(const Call& c) { (void)c;   Box* X_119089 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Y_119090 = c.fn->held_()[1];  Value q2_119093 = c[0]; 
double dx_119094 = ({ double t291185 = ({ Value t291182 = get(q2_119093, NM(7), SITE(197060)); (num(t291182) - num(X_119089->v)); }); Jmax(Jmax(t291185, 0.0), ({ double t291184 = ({ Value t291183 = X_119089->v; (num(t291183) - num(get(q2_119093, NM(7), SITE(197061)))); }); (t291184 - num(get(q2_119093, NM(4), SITE(197062)))); })); }); double dy_119095 = ({ double t291187 = (num(get(q2_119093, NM(8), SITE(197063))) - num(Y_119090)); Jmax(Jmax(t291187, 0.0), ({ double t291186 = (num(Y_119090) - num(get(q2_119093, NM(8), SITE(197064)))); (t291186 - num(get(q2_119093, NM(140), SITE(197065)))); })); });
return listed({Value(((Jhypot(dx_119094, dy_119095) * 40.0) + std::sqrt(({ Value t291188 = get(q2_119093, NM(4), SITE(197066)); (num(t291188) * num(get(q2_119093, NM(140), SITE(197067)))); })))), q2_119093, Value(Jhypot(dx_119094, dy_119095))});
}
// function 184836
Value w22108(const Call& c) { (void)c;   const Value P15_119149 = c.fn->held_()[0];  Value p2_119191 = c[0]; 
return f6092(p2_119191, P15_119149, Value(true));
}
// engineOf 185085
Value w22153(const Call& c) { Globals& G = *now_; (void)c;     Value k_119337 = c[0]; 
return ({ Value t291950; t291950 = ({ const Value t291951 = element(G.KITS_130, k_119337); if (t291951.none()) goto L291949; get(t291951, NM(2001), SITE(197818)); }); L291949: t291950; });
}
// job 185143
Value w22172(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_119363 = c[0]; Value was_119364 = c[1]; Value next3_119365 = c[2]; 
Value gone2_119366 = ({ const Value t292069 = get(was_119364, NM(1516), SITE(197939)); ({ const Value t292070[] = {Value(function(w22173, "", 1, {next3_119365}, 2))}; invoke(t292069, NM(208), SITE(197940), t292070, uint32_t(1)); }); }); Value m3_119367 = get(get(self, NM(606), SITE(197941)), NM(2855), SITE(197942));
if (truthy(({ const Value t292071 = gone2_119366; !truthy(t292071) ? t292071 : Value(!truthy(get(m3_119367, NM(177), SITE(197943)))); }))) {
{
(void)({ const Value t292073 = made(SHAPE(1201), {get(gone2_119366, NM(532), SITE(197944)), ({ const Value t292072[] = {gone2_119366}; call(G.coatOf2_5846, undefined, t292072, uint32_t(1)); })}); set(m3_119367, NM(177), t292073, SITE(197945)); t292073; });
(void)({ const Value t292074 = get(self, NM(606), SITE(197946)); invoke(t292074, NM(35), SITE(197947), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t292081 = ({ const Value t292076 = ({ const bool t292075 = equal(element(a2_119363, 0.0), TX(2613)); !t292075 ? Value(t292075) : get(was_119364, NM(2222), SITE(197948)); }); !truthy(t292076) ? t292076 : Value(!truthy(get(get(was_119364, NM(2222), SITE(197949)), NM(670), SITE(197950)))); }); !truthy(t292081) ? t292081 : ({ Value t292078; t292078 = ({ const Value t292079 = get(get(was_119364, NM(2222), SITE(197951)), NM(2104), SITE(197952)); if (t292079.none()) goto L292077; ({ const Value t292080[] = {Value(function(w22175, "", 1, {}, 2))}; invoke(t292079, NM(73), SITE(197953), t292080, uint32_t(1)); }); }); L292077: t292078; }); }))) {
{
(void)({ const Value t292082 = (truthy(get(get(was_119364, NM(2222), SITE(197960)), NM(2266), SITE(197961))) ? TX(17354) : (truthy(get(get(was_119364, NM(2222), SITE(197958)), NM(2235), SITE(197959))) ? glue({get(get(was_119364, NM(2222), SITE(197954)), NM(2235), SITE(197955)), TX(17355), (less(get(get(was_119364, NM(2222), SITE(197956)), NM(2235), SITE(197957)), Value(1.0), 1) ? TX(12981) : TX(2))}) : TX(17356))); set(m3_119367, NM(1294), t292082, SITE(197962)); t292082; });
(void)({ const Value t292083 = get(self, NM(606), SITE(197963)); invoke(t292083, NM(35), SITE(197964), nullptr, uint32_t(0)); });
}
}
Value own9_119368 = ({ const Value t292084 = self; ({ const Value t292085[] = {a2_119363, was_119364, next3_119365}; invoke(t292084, NM(1997), SITE(197965), t292085, uint32_t(3)); }); });
if (!equal(own9_119368, ({ 0.0; undefined; }))) {
return own9_119368;
}
Value id_119369 = (equal(element(a2_119363, 0.0), TX(2785)) ? element(a2_119363, 2.0) : element(a2_119363, 1.0)); Value b_119370 = ({ const Value t292086 = get(was_119364, NM(1516), SITE(197966)); ({ const Value t292087[] = {Value(function(w22176, "", 1, {id_119369}, 2))}; invoke(t292086, NM(208), SITE(197967), t292087, uint32_t(1)); }); }); Value c2_119371 = ({ const Value t292088 = get(next3_119365, NM(1516), SITE(197968)); ({ const Value t292089[] = {Value(function(w22177, "", 1, {id_119369}, 2))}; invoke(t292088, NM(208), SITE(197969), t292089, uint32_t(1)); }); }); Value spare4_119372 = ({ const bool t292093 = equal(element(a2_119363, 0.0), TX(3140)); !t292093 ? Value(t292093) : ({ Value t292091; t292091 = ({ const Value t292092 = b_119370; if (t292092.none()) goto L292090; get(t292092, NM(2148), SITE(197970)); }); L292090: t292091; }); }); Value act5_119373 = (truthy(spare4_119372) ? f6656(listed({TX(1080), id_119369, get(get(b_119370, NM(2148), SITE(197971)), NM(603), SITE(197972))})) : f6656(a2_119363));
if ((!truthy(act5_119373) || !truthy(c2_119371))) {
return null;
}
Value who3_119374 = (truthy(spare4_119372) ? TX(3155) : ({ const Value t292095 = ({ const Value t292094[] = {a2_119363}; call(G.whoFor_6319, undefined, t292094, uint32_t(1)); }); truthy(t292095) ? t292095 : null; })); Value room9_119375 = ({ const Value t292096 = self; ({ const Value t292097[] = {who3_119374}; invoke(t292096, NM(81), SITE(197973), t292097, uint32_t(1)); }); });
return ({ const Value t292098 = self; ({ const Value t292099[] = {next3_119365, id_119369, room9_119375, act5_119373, made(SHAPE(3043), {(equal(element(a2_119363, 0.0), TX(2785)) ? element(a2_119363, 1.0) : element(a2_119363, 2.0)), (equal(element(a2_119363, 0.0), TX(1217)) ? ({ const Value t292100[] = {b_119370}; call(G.coatOf2_5846, undefined, t292100, uint32_t(1)); }) : ({ 0.0; undefined; })), (equal(element(a2_119363, 0.0), TX(4839)) ? Value(num(element(a2_119363, 2.0))) : ({ 0.0; undefined; })), ((equal(who3_119374, TX(3155)) && !equal(({ const Value t292101[] = {room9_119375}; call(G.HOST_6373, undefined, t292101, uint32_t(1)); }), who3_119374)) ? who3_119374 : null), Value((equal(who3_119374, TX(3159)) && ({ Value t292104 = ({ const Value t292102[] = {c2_119371}; call(G.loose2_6379, undefined, t292102, uint32_t(1)); }); less(t292104, ({ const Value t292103[] = {b_119370}; call(G.loose2_6379, undefined, t292103, uint32_t(1)); }), 1); }))), Value(function(w22178, "engine", 1, {next3_119365, c2_119371, self}, 2))})}; invoke(t292098, NM(1112), SITE(197974), t292099, uint32_t(5)); }); });
}
// back 185350
Value w22207(const Call& c) { (void)c;     Value p_119469 = c[0]; Value P15_119470 = c[1]; 
{ Box* n3_119471 = box(Value(0.0));
for (bool t292328 = false;; t292328 = true) { if (t292328) { n3_119471 = box(n3_119471->v); (n3_119471->v = Value((num(n3_119471->v) + 1.0)));
 } if (!less(n3_119471->v, Value(4.0), 0)) break;
(void)({ const Value t292329 = p_119469; ({ const Value t292330[] = {Value((num(get(P15_119470, NM(526), SITE(198191))) - 0.5)), Value((0.02 + (num(n3_119471->v) * 0.075))), Value(function(w22208, "", 1, {Value(reinterpret_cast<uint64_t>(n3_119471), 0)}, 2))}; invoke(t292329, NM(638), SITE(198192), t292330, uint32_t(3)); }); });
} }
return undefined;
}
// hens 186170
Value w22337(const Call& c) { Globals& G = *now_; (void)c;     Value p_119834 = c[0]; Value c2_119835 = c[1]; Value front7_119836 = c[2]; 
const Value t293145 = c2_119835; needObject(t293145); Value t_119837 = get(t293145, NM(174), SITE(198751)); Value T6_119838 = get(t293145, NM(807), SITE(198752));
(void)({ const Value t293146 = G.HENS_6472; ({ const Value t293147[] = {Value(function(w22338, "", 2, {T6_119838, t_119837, front7_119836, p_119834, c2_119835}, 2))}; invoke(t293146, NM(21), SITE(198753), t293147, uint32_t(1)); }); });
return undefined;
}
// function 186652
Value w22399(const Call& c) { Globals& G = *now_; (void)c;   const Value w_120129 = c.fn->held_()[0];  Value p3_120136 = c[0]; 
return ({ const Value t293924[] = {p3_120136, made(SHAPE(3068), {get(w_120129, NM(270), SITE(199187)), Value(({ double t293926 = ({ Value t293925 = get(w_120129, NM(481), SITE(199188)); (num(t293925) - num(get(w_120129, NM(613), SITE(199189)))); }); (t293926 / num(get(G.TRUCK2_6486, NM(61), SITE(199190)))); })), Value(1.0)})}; call(G.truck2_6487, undefined, t293924, uint32_t(2)); });
}
// function 186676
Value w22405(const Call& c) { (void)c;     Value p2_120154 = c[0]; 
return ({ const Value t293978 = p2_120154; ({ const Value t293979[] = {Value(0.0), Value((-1.1)), Value(1.1), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.5), Value(0.6)}; invoke(t293978, NM(470), SITE(199228), t293979, uint32_t(6)); }); });
}
// function 187006
Value w22445(const Call& c) { (void)c;   const Value t_120243 = c.fn->held_()[0];  const Value t294375 = listOf(c[0]); Value a2_120244 = element(t294375, 0.0); Value d_120245 = element(t294375, 1.0); 
return Value((less(t_120243, a2_120244, 3) && less(t_120243, add(a2_120244, d_120245), 0)));
}
// function 187513
Value w22492(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120579 = c[0]; 
(void)({ const Value t295200 = p2_120579; ({ const Value t295201[] = {listed({listed({Value(0.026), Value((-0.0045))}), listed({Value(0.074), Value((-0.0045))}), listed({Value(0.079), Value(0.0)}), listed({Value(0.074), Value(0.0045)}), listed({Value(0.026), Value(0.0045)})}), ({ const Value t295202 = p2_120579; ({ const Value t295203[] = {Value(0.0), Value((-0.005)), Value(0.0), Value(0.005), listed({Value(0.0), TX(6035)}), listed({Value(0.5), TX(17701)}), listed({Value(1.0), TX(1840)})}; invoke(t295202, NM(127), SITE(200377), t295203, uint32_t(7)); }); }), Value(1.0), Value(0.001)}; invoke(t295200, NM(124), SITE(200378), t295201, uint32_t(4)); }); });
{ double i_120580 = 0.0;
for (; (i_120580 < 5.0); (i_120580 = (i_120580 + 1.0))) {
(void)({ const Value t295205 = p2_120579; ({ const Value t295206[] = {listed({listed({Value((0.036 + (i_120580 * 0.0075))), Value((-0.0048))}), listed({Value((0.0385 + (i_120580 * 0.0075))), Value(((-0.0018) - (0.0012 * Jmod(i_120580, 2.0))))}), listed({Value((0.041 + (i_120580 * 0.0075))), Value((-0.0048))})}), TX(12118), Value(0.0)}; invoke(t295205, NM(124), SITE(200379), t295206, uint32_t(3)); }); });
} }
(void)({ const Value t295207 = p2_120579; ({ const Value t295208[] = {listed({listed({Value(0.03), Value(0.001)}), listed({Value(0.072), Value(0.001)})}), TX(1904), Value(0.0014)}; invoke(t295207, NM(117), SITE(200380), t295208, uint32_t(3)); }); });
(void)({ const Value t295209 = p2_120579; ({ const Value t295210[] = {TX(17702), TX(661)}; invoke(t295209, NM(473), SITE(200381), t295210, uint32_t(2)); }); });
(void)({ const Value t295211 = p2_120579; ({ const Value t295212[] = {Value(0.002), Value(0.0), Value(0.0042), TX(12118), G.INK18_6494, Value(0.001)}; invoke(t295211, NM(171), SITE(200382), t295212, uint32_t(6)); }); });
(void)({ const Value t295213 = p2_120579; ({ const Value t295214[] = {TX(17703), TX(6245), Value(0.0)}; invoke(t295213, NM(473), SITE(200383), t295214, uint32_t(3)); }); });
(void)({ const Value t295215 = p2_120579; ({ const Value t295216[] = {listed({listed({Value(0.004), Value(0.0125)}), listed({Value(0.02), Value(0.0135)})}), TX(17704), Value(0.0014)}; invoke(t295215, NM(117), SITE(200384), t295216, uint32_t(3)); }); });
return undefined;
}
// note 187530
Value w22494(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120587 = c[0]; Value top3_120588 = c[1]; 
(void)({ const Value t295233 = p_120587; ({ const Value t295234[] = {Value((-0.078)), Value((-0.033)), Value(0.156), Value(0.066), (truthy(top3_120588) ? TX(17705) : TX(17706)), Value(1.0), Value(0.001), Value(0.0008)}; invoke(t295233, NM(61), SITE(200395), t295234, uint32_t(8)); }); });
if (!truthy(top3_120588)) {
return undefined;
}
(void)({ const Value t295235 = p_120587; ({ const Value t295236[] = {Value((-0.072)), Value((-0.028)), Value(0.144), Value(0.056), Value(0.0), TX(17707), Value(0.002), Value(0.0012)}; invoke(t295235, NM(61), SITE(200396), t295236, uint32_t(8)); }); });
(void)({ const Value t295237 = p_120587; ({ const Value t295238[] = {Value(0.0), Value(0.0), Value(0.021), Value(0.023), TX(17708), TX(17709), Value(0.0012)}; invoke(t295237, NM(472), SITE(200397), t295238, uint32_t(7)); }); });
(void)({ const Value t295239 = p_120587; ({ const Value t295240[] = {Value(0.0), Value(0.003), Value(0.009), TX(17710), Value(0.0)}; invoke(t295239, NM(171), SITE(200398), t295240, uint32_t(5)); }); });
(void)({ const Value t295241 = p_120587; ({ const Value t295242[] = {Value(0.0), Value((-0.013)), Value(0.013), Value(0.007), TX(17710), Value(0.0)}; invoke(t295241, NM(472), SITE(200399), t295242, uint32_t(6)); }); });
(void)({ const Value t295243 = p_120587; ({ const Value t295244[] = {TX(2919), Value((-0.05)), Value((-0.008)), Value(0.026), TX(17711)}; invoke(t295243, NM(174), SITE(200400), t295244, uint32_t(5)); }); });
(void)({ const Value t295245 = p_120587; ({ const Value t295246[] = {TX(2919), Value(0.05), Value((-0.008)), Value(0.026), TX(17711)}; invoke(t295245, NM(174), SITE(200401), t295246, uint32_t(5)); }); });
return undefined;
}
// function 187566
Value w22503(const Call& c) { (void)c;   const double w_120601 = num(c.fn->held_()[0]); const double h4_120602 = num(c.fn->held_()[1]); const Value col_120626 = c.fn->held_()[2]; const Value line10_120627 = c.fn->held_()[3]; const double rot_120603 = num(c.fn->held_()[4]);  Value p_120628 = c[0]; 
return ({ const Value t295311 = p_120628; ({ const Value t295312[] = {Value(0.0), Value(0.0), Value(function(w22504, "", 1, {Value(w_120601), Value(h4_120602), col_120626, line10_120627}, 2)), Value(rot_120603)}; invoke(t295311, NM(638), SITE(200421), t295312, uint32_t(4)); }); });
}
// function 188339
Value w22615(const Call& c) { Globals& G = *now_; (void)c;   const Value e_121027 = c.fn->held_()[0];  const Value t296391 = listOf(c[0]); Value q2_121032 = element(t296391, 0.0); Value r4_121033 = element(t296391, 1.0); 
return Value(Jround(num(({ const Value t296392[] = {q2_121032, r4_121033, e_121027}; call(G.mix36_6547, undefined, t296392, uint32_t(3)); }))));
}
// function 188962
Value w22702(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121395 = c[0]; 
(void)({ const Value t297174 = p2_121395; ({ const Value t297175[] = {Value(0.0), Value(0.0), Value(1.5), Value(0.62), TX(17945), G.INK21_6567, Value(0.01)}; invoke(t297174, NM(61), SITE(201530), t297175, uint32_t(7)); }); });
{ Box* i_121396 = box(Value(0.0));
for (bool t297176 = false;; t297176 = true) { if (t297176) { i_121396 = box(i_121396->v); (i_121396->v = Value((num(i_121396->v) + 1.0)));
 } if (!less(i_121396->v, Value(11.0), 0)) break;
(void)({ const Value t297177 = p2_121395; ({ const Value t297178[] = {Value((0.09 + (num(i_121396->v) * 0.13))), Value(0.16), Value(function(w22703, "", 1, {Value(reinterpret_cast<uint64_t>(i_121396), 0)}, 2)), Value(0.0)}; invoke(t297177, NM(638), SITE(201531), t297178, uint32_t(4)); }); });
} }
return undefined;
}
// phorn 189195
Value w22740(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121503 = c[0]; 
return (truthy(get(q2_121503, NM(2320), SITE(201652))) ? made(SHAPE(3099), {Value(5.0), Value((-0.66)), Value(7.6), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(1.0), TX(11885), Value((-10.0)), Value(0.3)}), listed({Value(3.2), TX(1392), Value((-13.0)), Value(0.5)})}), Value(function(w22741, "back", 1, {}, 2)), Value(function(w22742, "live", 2, {}, 2))}) : made(SHAPE(3102), {Value(11.5), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER6_6594, listed({listed({Value(0.4), TX(14543), Value((-6.0)), Value(0.6)}), listed({Value(1.2), TX(14544), Value((-7.0)), Value(0.6)}), listed({Value(6.2), TX(14545), Value((-7.0)), Value(0.6)})}), Value(function(w22744, "back", 3, {}, 2)), Value(function(w22745, "live", 2, {}, 2))}));
}
// function 189699
Value w22826(const Call& c) { (void)c;   const Value draw5_121700 = c.fn->held_()[0];  Value p3_121723 = c[0]; 
return ({ const Value t298122[] = {p3_121723}; call(draw5_121700, undefined, t298122, uint32_t(1)); });
}
// hold 189853
Value w22856(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t298299 = ({ const Value t298297 = ({ const Value t298296 = get(self, NM(473), SITE(201973)); !truthy(t298296) ? t298296 : get(get(self, NM(488), SITE(201974)), NM(2017), SITE(201975)); }); !truthy(t298297) ? t298297 : get(get(self, NM(186), SITE(201976)), NM(3865), SITE(201977)); }); !truthy(t298299) ? t298299 : Value((!truthy(get(self, NM(456), SITE(201978))) || ({ Value t298298 = get(self, NM(4), SITE(201979)); !equal(t298298, get(get(self, NM(186), SITE(201980)), NM(3865), SITE(201981))); }))); }))) {
{
(void)({ const Value t298300 = get(get(self, NM(186), SITE(201982)), NM(3865), SITE(201983)); set(self, NM(4), t298300, SITE(201984)); t298300; });
(void)({ const Value t298301 = global(NM(422), SITE(201985)); set(self, NM(2825), t298301, SITE(201986)); t298301; });
(void)({ const Value t298302 = null; set(self, NM(456), t298302, SITE(201987)); t298302; });
(void)({ const Value t298303 = self; invoke(t298303, NM(451), SITE(201988), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// inside12 190340
Value w22904(const Call& c) { Globals& G = *now_; (void)c;     Value p_122018 = c[0]; Value q2_122019 = c[1]; Value a2_122020 = c[2]; Value dir_122021 = c[3]; Value seats3_122022 = c[4]; Value t298681 = c[5]; if (t298681.undef()) t298681 = Value(object()); Value o_122023 = t298681; 
(void)({ const Value t298682[] = {p_122018, q2_122019, a2_122020, dir_122021, ({ Obj* t298683 = object(2); t298683->put(NM(371), Value(2.0)); copyInto(t298683, o_122023); Value{t298683}; })}; call(G.auto_6581, undefined, t298682, uint32_t(5)); });
Value P15_122024 = ({ const Value t298684[] = {get(q2_122019, NM(532), SITE(202214))}; call(G.panes_710, undefined, t298684, uint32_t(1)); });
if (!truthy(P15_122024)) {
return undefined;
}
double x02_122025 = (num(a2_122020) - ((num(dir_122021) * num(({ Value t298687 = get(({ Value t298685 = G.ART2_708; element(t298685, get(q2_122019, NM(532), SITE(202215))); }), NM(394), SITE(202216)); add(t298687, get(({ Value t298686 = G.ART2_708; element(t298686, get(q2_122019, NM(532), SITE(202217))); }), NM(166), SITE(202218))); }))) / 2.0)); Value x_122026 = get(p_122018, NM(7), SITE(202219));
(void)({ const Value t298688 = x_122026; invoke(t298688, NM(35), SITE(202220), nullptr, uint32_t(0)); });
(void)({ const Value t298689 = x_122026; ({ const Value t298690[] = {Value(x02_122025), Value(0.0)}; invoke(t298689, NM(187), SITE(202221), t298690, uint32_t(2)); }); });
(void)({ const Value t298691 = x_122026; ({ const Value t298692[] = {Value((num(dir_122021) * 0.01)), Value(0.01)}; invoke(t298691, NM(188), SITE(202222), t298692, uint32_t(2)); }); });
(void)({ const Value t298693 = x_122026; ({ const Value t298694[] = {get(P15_122024, NM(314), SITE(202223))}; invoke(t298693, NM(121), SITE(202224), t298694, uint32_t(1)); }); });
(void)({ const Value t298695 = x_122026; ({ const Value t298696[] = {Value((num(dir_122021) * 100.0)), Value(100.0)}; invoke(t298695, NM(188), SITE(202225), t298696, uint32_t(2)); }); });
(void)({ const Value t298697 = p_122018; ({ const Value t298698[] = {Value((-2.0)), Value(0.5), Value(7.0), Value(1.5), (truthy(get(o_122023, NM(1009), SITE(202226))) ? TX(18156) : TX(18157)), Value(0.0)}; invoke(t298697, NM(61), SITE(202227), t298698, uint32_t(6)); }); });
for (Walk t298699(seats3_122022); t298699.next();) { const Value t298700 = listOf(t298699.now()); Value s2_122027 = element(t298700, 0.0); Value who3_122028 = element(t298700, 1.0); Value m3_122029 = element(t298700, 2.0);
(void)({ const Value t298701[] = {p_122018, Value((num(dir_122021) * num(s2_122027))), who3_122028, ({ Obj* t298702 = object(6); copyInto(t298702, ({ const Value t298703[] = {who3_122028}; call(G.LOOK9_6629, undefined, t298703, uint32_t(1)); })); t298702->put(NM(370), dir_122021); t298702->put(NM(239), Value(0.0)); t298702->put(NM(361), TX(1324)); copyInto(t298702, m3_122029); t298702->put(NM(152), Value(0.86)); Value{t298702}; }), ({ const Value t298707 = ({ Value t298705; t298705 = ({ const Value t298706 = m3_122029; if (t298706.none()) goto L298704; get(t298706, NM(8), SITE(202228)); }); L298704: t298705; }); !t298707.none() ? t298707 : Value(0.13); })}; call(G.man2_6577, undefined, t298701, uint32_t(5)); });
}
if (!truthy(get(o_122023, NM(1009), SITE(202229)))) {
(void)({ const Value t298708 = p_122018; ({ const Value t298709[] = {Value((-4.0)), Value(0.5), Value(9.0), Value(1.5), TX(18158), Value(0.0)}; invoke(t298708, NM(61), SITE(202230), t298709, uint32_t(6)); }); });
}
(void)({ const Value t298710 = x_122026; invoke(t298710, NM(40), SITE(202231), nullptr, uint32_t(0)); });
return undefined;
}
// back 190791
Value w22982(const Call& c) { Globals& G = *now_; (void)c;     Value p_122218 = c[0]; Value w_122219 = c[1]; Value h4_122220 = c[2]; 
(void)({ const Value t299350[] = {p_122218, w_122219, h4_122220, made(SHAPE(3147), {Value(1.0), Value(5.9), Value(0.3), listed({TX(18276), TX(18277)})})}; call(G.strip3_6659, undefined, t299350, uint32_t(4)); });
(void)({ const Value t299351[] = {p_122218, w_122219, Value((-0.36)), TX(18204), TX(18205), Value(30.0)}; call(G.grass2_6630, undefined, t299351, uint32_t(6)); });
return undefined;
}
// back 190833
Value w22993(const Call& c) { Globals& G = *now_; (void)c;     Value p_122232 = c[0]; Value w_122233 = c[1]; Value h4_122234 = c[2]; 
(void)({ const Value t299385[] = {p_122232, w_122233, h4_122234, listed({TX(18284), TX(18285)}), made(SHAPE(3152), {TX(18286), listed({TX(5657), TX(18287)})})}; call(G.room7_6651, undefined, t299385, uint32_t(5)); });
{ double y_122235 = 0.12;
for (; (y_122235 < 1.05); (void)(y_122235 = (y_122235 + 0.155))) {
(void)({ const Value t299387 = p_122232; ({ const Value t299388[] = {listed({listed({Value((-0.1)), Value(y_122235)}), listed({add(w_122233, Value(0.1)), Value(y_122235)})}), TX(18288), Value(0.008)}; invoke(t299387, NM(117), SITE(202557), t299388, uint32_t(3)); }); });
} }
{ double a2_122236 = 0.0;
for (; less(Value(a2_122236), w_122233, 0); (void)(a2_122236 = (a2_122236 + 0.31))) {
(void)({ const Value t299390 = p_122232; ({ const Value t299391[] = {listed({listed({Value(a2_122236), Value(0.12)}), listed({Value(a2_122236), Value(1.05)})}), TX(17946), Value(0.008)}; invoke(t299390, NM(117), SITE(202558), t299391, uint32_t(3)); }); });
} }
(void)({ const Value t299392 = p_122232; ({ const Value t299393[] = {Value((-0.1)), Value(1.05), add(w_122233, Value(0.2)), Value(0.05), TX(18289), Value(0.0)}; invoke(t299392, NM(61), SITE(202559), t299393, uint32_t(6)); }); });
(void)({ const Value t299394[] = {p_122232, Value(0.55), Value(1.2), Value(1.7), Value(1.2), TX(18290), TX(18291)}; call(G.window_2_6649, undefined, t299394, uint32_t(7)); });
(void)({ const Value t299395 = p_122232; ({ const Value t299396[] = {listed({listed({Value(0.5), Value(0.0)}), listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value((-0.5))}), listed({Value(1.0), Value((-0.5))})}), TX(18292), Value(0.0)}; invoke(t299395, NM(124), SITE(202560), t299396, uint32_t(3)); }); });
(void)({ const Value t299397 = p_122232; ({ const Value t299398[] = {Value(2.75), Value(1.35), Value(1.1), Value(0.85), TX(18170), G.INK22_6622, Value(0.02)}; invoke(t299397, NM(61), SITE(202561), t299398, uint32_t(7)); }); });
(void)({ const Value t299399 = p_122232; ({ const Value t299400[] = {listed({listed({Value(2.86), Value(1.45)}), listed({Value(2.86), Value(2.08)})}), TX(1843), Value(0.012)}; invoke(t299399, NM(117), SITE(202562), t299400, uint32_t(3)); }); });
(void)({ const Value t299401 = p_122232; ({ const Value t299402[] = {listed({listed({Value(2.86), Value(1.45)}), listed({Value(3.74), Value(1.45)})}), TX(1843), Value(0.012)}; invoke(t299401, NM(117), SITE(202563), t299402, uint32_t(3)); }); });
(void)({ const Value t299403 = p_122232; ({ const Value t299404[] = {listed({listed({Value(2.9), Value(1.52)}), listed({Value(3.1), Value(1.66)}), listed({Value(3.35), Value(1.86)}), listed({Value(3.55), Value(1.95)}), listed({Value(3.7), Value(1.9)})}), TX(17439), Value(0.02)}; invoke(t299403, NM(117), SITE(202564), t299404, uint32_t(3)); }); });
(void)({ const Value t299405 = p_122232; ({ const Value t299406[] = {listed({listed({Value(2.9), Value(1.58)}), listed({Value(3.15), Value(1.8)}), listed({Value(3.4), Value(1.86)}), listed({Value(3.7), Value(1.72)})}), TX(17854), Value(0.02)}; invoke(t299405, NM(117), SITE(202565), t299406, uint32_t(3)); }); });
(void)({ const Value t299407 = p_122232; ({ const Value t299408[] = {Value(4.15), Value(1.3), Value(0.95), Value(0.06), TX(17883)}; invoke(t299407, NM(61), SITE(202566), t299408, uint32_t(5)); }); });
{ double i_122237 = 0.0;
for (; (i_122237 < 7.0); (i_122237 = (i_122237 + 1.0))) {
(void)({ const Value t299410 = p_122232; ({ const Value t299411[] = {Value((4.2 + (i_122237 * 0.125))), Value(1.36), Value(0.1), Value(0.26), ({ Value t299412 = listed({TX(4470), TX(17858), TX(17399), TX(18293)}); element(t299412, Jmod(i_122237, 4.0)); }), G.INK22_6622, Value(0.006)}; invoke(t299410, NM(61), SITE(202567), t299411, uint32_t(7)); }); });
} }
(void)({ const Value t299413 = p_122232; ({ const Value t299414[] = {Value(5.35), Value(0.0), Value(function(w22994, "", 1, {}, 2))}; invoke(t299413, NM(638), SITE(202568), t299414, uint32_t(3)); }); });
(void)({ const Value t299415 = p_122232; ({ const Value t299416[] = {Value(3.0), Value((-0.32)), Value(1.7), Value(0.1), TX(5932), G.INK22_6622, Value(0.02)}; invoke(t299415, NM(61), SITE(202569), t299416, uint32_t(7)); }); });
{ double i_122240 = 0.0;
for (; (i_122240 < 9.0); (i_122240 = (i_122240 + 1.0))) {
(void)({ const Value t299418 = p_122232; ({ const Value t299419[] = {listed({listed({Value((3.06 + (i_122240 * 0.19))), Value((-0.31))}), listed({Value((3.06 + (i_122240 * 0.19))), Value((-0.23))})}), TX(4471), Value(0.02)}; invoke(t299418, NM(117), SITE(202570), t299419, uint32_t(3)); }); });
} }
return undefined;
}
// back 191170
Value w23050(const Call& c) { Globals& G = *now_; (void)c;     Value p_122369 = c[0]; Value w_122370 = c[1]; Value h4_122371 = c[2]; 
(void)({ const Value t299850[] = {p_122369, w_122370, h4_122371, made(SHAPE(3164), {Value(1.0), Value(1.1), Value(0.36)})}; call(G.strip3_6659, undefined, t299850, uint32_t(4)); });
(void)({ const Value t299851[] = {p_122369, Value(6.6), Value(0.02), Value(0.4)}; call(G.flagline_6637, undefined, t299851, uint32_t(4)); });
(void)({ const Value t299852[] = {p_122369, Value(7.3), Value(0.1)}; call(G.eye4_6636, undefined, t299852, uint32_t(3)); });
{ double i_122372 = 0.0;
for (; (i_122372 < 15.0); (i_122372 = (i_122372 + 1.0))) {
{
double a2_122373 = (0.3 + (i_122372 * 0.56)); Value k_122374 = ({ Value t299854 = listed({TX(3637), TX(4735), TX(4730), TX(4729), TX(1172), TX(4645)}); element(t299854, Jmod((i_122372 * 5.0), 6.0)); });
if (truthy(element(G.LOOKS6_6329, k_122374))) {
(void)({ const Value t299855[] = {p_122369, Value(a2_122373), k_122374, made(SHAPE(3172), {Value(0.0), Value(((a2_122373 < 4.0) ? 1.0 : (-1.0))), ({ Value t299856 = listed({TX(509), TX(1400), TX(637)}); element(t299856, Jmod(i_122372, 3.0)); }), Value(i_122372), Value(0.8)}), Value(0.34)}; call(G.man2_6577, undefined, t299855, uint32_t(5)); });
}
}
} }
(void)({ const Value t299857 = p_122369; ({ const Value t299858[] = {Value((-0.1)), Value(0.3), add(w_122370, Value(0.2)), Value(0.08), TX(18378), Value(0.0)}; invoke(t299857, NM(61), SITE(202742), t299858, uint32_t(6)); }); });
return undefined;
}
// function 192126
Value w23231(const Call& c) { Globals& G = *now_; (void)c;     Value p_122937 = c[0]; Value w_122938 = c[1]; Value h4_122939 = c[2]; 
(void)({ const Value t301275[] = {p_122937, w_122938, h4_122939, TX(18200), TX(18594)}; call(G.night10_6586, undefined, t301275, uint32_t(5)); });
(void)({ const Value t301276 = p_122937; ({ const Value t301277[] = {Value(0.13), Value(((num(h4_122939) / 2.0) - 0.15)), Value(function(w23232, "", 1, {}, 2)), Value(0.03)}; invoke(t301276, NM(638), SITE(203413), t301277, uint32_t(4)); }); });
return undefined;
}
// function 192189
Value w23247(const Call& c) { Globals& G = *now_; (void)c;   const Value u_122984 = c.fn->held_()[0];  Value p2_122985 = c[0]; 
(void)({ const Value t301364 = p2_122985; ({ const Value t301365[] = {Value(((-0.085) + (0.05 * num(u_122984)))), Value((-0.028)), Value(0.15), Value(0.056), TX(18522), G.INK22_6622, Value(0.002), Value(0.0018)}; invoke(t301364, NM(61), SITE(203442), t301365, uint32_t(8)); }); });
(void)({ const Value t301366 = p2_122985; ({ const Value t301367[] = {listed({listed({Value(((-0.045) + (0.05 * num(u_122984)))), Value((-0.02))}), listed({Value((0.0 + (0.05 * num(u_122984)))), Value(0.034)}), listed({Value((0.045 + (0.05 * num(u_122984)))), Value(0.026)}), listed({Value((0.055 + (0.05 * num(u_122984)))), Value((-0.018))})}), TX(18616), G.INK22_6622, Value(0.0014)}; invoke(t301366, NM(124), SITE(203443), t301367, uint32_t(4)); }); });
(void)({ const Value t301368 = p2_122985; ({ const Value t301369[] = {listed({listed({Value(((-0.03) + (0.05 * num(u_122984)))), Value((-0.01))}), listed({Value((0.04 + (0.05 * num(u_122984)))), Value(0.02)})}), TX(18617), Value(0.004)}; invoke(t301368, NM(117), SITE(203444), t301369, uint32_t(3)); }); });
(void)({ const Value t301370 = p2_122985; ({ const Value t301371[] = {Value((0.008 + (0.05 * num(u_122984)))), Value(0.006), Value(function(w23248, "", 1, {}, 2)), Value(0.12)}; invoke(t301370, NM(638), SITE(203445), t301371, uint32_t(4)); }); });
(void)({ const Value t301372 = p2_122985; ({ const Value t301373[] = {Value((-0.09)), Value((-0.032)), Value(0.075), Value(0.064), TX(18230), G.INK22_6622, Value(0.003), Value(0.002)}; invoke(t301372, NM(61), SITE(203446), t301373, uint32_t(8)); }); });
(void)({ const Value t301374 = p2_122985; ({ const Value t301375[] = {Value((-0.082)), Value((-0.024)), Value(0.06), Value(0.048), TX(18148), G.INK22_6622, Value(0.002), Value(0.001)}; invoke(t301374, NM(61), SITE(203447), t301375, uint32_t(8)); }); });
(void)({ const Value t301376 = p2_122985; ({ const Value t301377[] = {listed({listed({Value((-0.062)), Value((-0.012))}), listed({Value((-0.052)), Value(0.016)}), listed({Value((-0.042)), Value((-0.012))})}), TX(18230), Value(0.0)}; invoke(t301376, NM(124), SITE(203448), t301377, uint32_t(3)); }); });
return undefined;
}
// function 192616
Value w23316(const Call& c) { (void)c;     Value p2_123188 = c[0]; 
return ({ const Value t302014 = get(p2_123188, NM(18), SITE(203998)); ({ const Value t302015[] = {TX(5281)}; invoke(t302014, NM(2593), SITE(203999), t302015, uint32_t(1)); }); });
}
// close 192701
Value w23327(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(204123)))) {
return undefined;
}
(void)({ const bool t302110 = false; set(self, NM(220), Value(t302110), SITE(204124)); t302110; });
(void)({ Value t302112; t302112 = ({ const Value t302113 = get(get(self, NM(3876), SITE(204125)), NM(1122), SITE(204126)); if (t302113.none()) goto L302111; invoke(t302113, NM(4436), SITE(204127), nullptr, uint32_t(0)); }); L302111: t302112; });
(void)({ Value t302115; t302115 = ({ const Value t302116 = get(get(self, NM(3876), SITE(204128)), NM(2398), SITE(204129)); if (t302116.none()) goto L302114; invoke(t302116, NM(1159), SITE(204130), nullptr, uint32_t(0)); }); L302114: t302115; });
(void)({ const Value t302117 = get(get(self, NM(547), SITE(204131)), NM(18), SITE(204132)); ({ const Value t302118[] = {TX(18657)}; invoke(t302117, NM(2593), SITE(204133), t302118, uint32_t(1)); }); });
(void)({ const Value t302119 = get(self, NM(488), SITE(204134)); invoke(t302119, NM(2593), SITE(204135), nullptr, uint32_t(0)); });
(void)({ Value t302121; t302121 = ({ const Value t302122 = get(self, NM(3876), SITE(204136)); const Value t302123 = get(t302122, NM(1818), SITE(204137)); if (t302123.none()) goto L302120; ({ const Value t302124[] = {get(self, NM(2251), SITE(204138))}; call(t302123, t302122, t302124, uint32_t(1)); }); }); L302120: t302121; });
return undefined;
}
// function 192848
Value w23372(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_123329 = c.fn->held_()[0]; const Value v_123327 = c.fn->held_()[1]; const Value first4_123333 = c.fn->held_()[2];  Value q2_123341 = c[0]; 
return glue({TX(18749), (truthy(get(q2_123341, NM(1077), SITE(204515))) ? TX(1087) : TX(2)), TX(18750), (truthy(get(q2_123341, NM(143), SITE(204517))) ? TX(2921) : get(q2_123341, NM(1145), SITE(204516))), TX(2856), (truthy(get(q2_123341, NM(1077), SITE(204519))) ? TX(2625) : ({ const Value t302499[] = {get(q2_123341, NM(91), SITE(204518))}; call(h4_123329, undefined, t302499, uint32_t(1)); })), TX(2964), ({ const Value t302500[] = {(truthy(get(q2_123341, NM(1077), SITE(204522))) ? ({ const Value t302501[] = {get(v_123327, NM(532), SITE(204520))}; call(G.ours2_5776, undefined, t302501, uint32_t(1)); }) : get(q2_123341, NM(1146), SITE(204521)))}; call(h4_123329, undefined, t302500, uint32_t(1)); }), TX(18751), (truthy(get(q2_123341, NM(143), SITE(204528))) ? TX(2920) : (looseEqual(get(q2_123341, NM(507), SITE(204527)), null) ? TX(2) : (equal(get(q2_123341, NM(507), SITE(204526)), first4_123333) ? ({ const Value t302502[] = {get(q2_123341, NM(507), SITE(204523))}; call(G.clock6_6698, undefined, t302502, uint32_t(1)); }) : glue({TX(2974), ({ const Value t302503 = Value((num(get(q2_123341, NM(507), SITE(204524))) - num(first4_123333))); ({ const Value t302504[] = {Value(1.0)}; invoke(t302503, NM(437), SITE(204525), t302504, uint32_t(1)); }); })})))), TX(2857)});
}
// function 193012
Value w23391(const Call& c) { Globals& G = *now_; (void)c;   const Value t_123455 = c.fn->held_()[0];  Value p2_123456 = c[0]; 
(void)({ const Value t302689 = p2_123456; ({ const Value t302690[] = {listed({listed({Value((-1.25)), Value(0.12)}), listed({Value(1.15), Value(0.12)}), listed({Value(1.35), Value(0.36)}), listed({Value((-1.35)), Value(0.36)})}), TX(18802), TX(18803), Value(0.014)}; invoke(t302689, NM(124), SITE(204597), t302690, uint32_t(4)); }); });
(void)({ const Value t302691 = p2_123456; ({ const Value t302692[] = {listed({listed({Value((-1.25)), Value(0.12)}), listed({Value(1.15), Value(0.12)}), listed({Value(1.22), Value(0.2)}), listed({Value((-1.28)), Value(0.2)})}), TX(4997), Value(0.0)}; invoke(t302691, NM(124), SITE(204598), t302692, uint32_t(3)); }); });
(void)({ const Value t302693 = p2_123456; ({ const Value t302694[] = {Value((-0.9)), Value(0.36), Value(1.5), Value(0.34), TX(18804), TX(18803), Value(0.012)}; invoke(t302693, NM(61), SITE(204599), t302694, uint32_t(7)); }); });
{ double i_123457 = 0.0;
for (; (i_123457 < 6.0); (i_123457 = (i_123457 + 1.0))) {
(void)({ const Value t302696 = p2_123456; ({ const Value t302697[] = {Value(((-0.8) + (i_123457 * 0.23))), Value(0.46), Value(0.14), Value(0.13), TX(18144), Value(0.0)}; invoke(t302696, NM(61), SITE(204600), t302697, uint32_t(6)); }); });
} }
(void)({ const Value t302698 = p2_123456; ({ const Value t302699[] = {Value(0.1), Value(0.7), Value(0.46), Value(0.28), TX(18802), TX(18803), Value(0.012)}; invoke(t302698, NM(61), SITE(204601), t302699, uint32_t(7)); }); });
(void)({ const Value t302700 = p2_123456; ({ const Value t302701[] = {Value(0.34), Value(0.78), Value(0.18), Value(0.12), TX(18144), Value(0.0)}; invoke(t302700, NM(61), SITE(204602), t302701, uint32_t(6)); }); });
(void)({ const Value t302702 = p2_123456; ({ const Value t302703[] = {Value((-0.5)), Value(0.7), Value(0.2), Value(0.34), TX(18805), TX(18803), Value(0.012)}; invoke(t302702, NM(61), SITE(204603), t302703, uint32_t(7)); }); });
(void)({ const Value t302704 = p2_123456; ({ const Value t302705[] = {listed({listed({Value((-0.1)), Value(0.7)}), listed({Value((-0.1)), Value(1.3)})}), TX(1843), Value(0.02)}; invoke(t302704, NM(117), SITE(204604), t302705, uint32_t(3)); }); });
(void)({ const Value t302706 = p2_123456; ({ const Value t302707[] = {listed({listed({Value((-0.1)), Value(1.3)}), listed({Value((-0.42)), Value((1.24 + (0.03 * num(({ const Value t302708[] = {Value((num(t_123455) * 4.0))}; call(G.sin13_6708, undefined, t302708, uint32_t(1)); })))))}), listed({Value((-0.1)), Value(1.12)})}), TX(18789), Value(0.0)}; invoke(t302706, NM(124), SITE(204605), t302707, uint32_t(3)); }); });
return undefined;
}
// live 193330
Value w23459(const Call& c) { (void)c;      
return Value(0.0);
}
// constructor 193629
Value w23514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_123794 = c[0]; Value app_123795 = c[1]; 
(void)({ const Value t303452 = el2_123794; set(self, NM(547), t303452, SITE(204967)); t303452; });
(void)({ const Value t303453 = app_123795; set(self, NM(3876), t303453, SITE(204968)); t303453; });
(void)({ Value t303455 = ({ const Value t303454 = get(app_123795, NM(292), SITE(204969)); truthy(t303454) ? t303454 : get(app_123795, NM(1516), SITE(204970)); }); f5765(t303455, get(app_123795, NM(4460), SITE(204971))); });
(void)({ const Value t303456[] = {G.own7_5177}; call(G.useNames_5775, undefined, t303456, uint32_t(1)); });
(void)({ const Value t303463 = ({ const Value t303461 = ({ const Value t303459 = ({ const Value t303457[] = {({ const Value t303458[] = {TX(18902), TX(13947)}; construct(global(NM(3575), SITE(204973)), t303458, uint32_t(2)); })}; call(global(NM(1329), SITE(204972)), undefined, t303457, uint32_t(1)); }); ({ const Value t303460[] = {Value(function(w23515, "", 1, {}, 2))}; invoke(t303459, NM(1340), SITE(204974), t303460, uint32_t(1)); }); }); ({ const Value t303462[] = {Value(function(w23516, "", 1, {}, 2))}; invoke(t303461, NM(1340), SITE(204975), t303462, uint32_t(1)); }); }); ({ const Value t303464[] = {Value(function(w23517, "", 0, {}, 2))}; invoke(t303463, NM(2830), SITE(204976), t303464, uint32_t(1)); }); });
(void)({ const Value t303465 = listed({TX(3167)}); set(self, NM(81), t303465, SITE(204977)); t303465; });
(void)({ const Value t303466 = Value(object()); set(self, NM(1991), t303466, SITE(204978)); t303466; });
if (!truthy(({ const Value t303467 = global(NM(5), SITE(204979)); ({ const Value t303468[] = {TX(18903)}; invoke(t303467, NM(4493), SITE(204980), t303468, uint32_t(1)); }); }))) {
{
Value s2_123798 = ({ const Value t303469 = global(NM(5), SITE(204981)); ({ const Value t303470[] = {TX(18904)}; invoke(t303469, NM(41), SITE(204982), t303470, uint32_t(1)); }); });
(void)({ const Value t303471 = TX(18903); set(s2_123798, NM(80), t303471, SITE(204983)); t303471; });
(void)({ const Value t303481 = ({ Value t303480 = ({ Value t303479 = ({ Value t303478 = ({ Value t303477 = ({ Value t303476 = ({ Value t303475 = ({ Value t303474 = ({ Value t303473 = ({ Value t303472 = G.CSS10_6771; add(t303472, G.CSS_6378); }); add(t303473, G.CSS2_6429); }); add(t303474, G.CSS3_6503); }); add(t303475, G.CSS4_6535); }); add(t303476, G.CSS5_6560); }); add(t303477, G.CSS6_6574); }); add(t303478, G.CSS7_6689); }); add(t303479, G.CSS8_6699); }); add(t303480, G.CSS9_6728); }); set(s2_123798, NM(109), t303481, SITE(204984)); t303481; });
(void)({ const Value t303482 = get(global(NM(5), SITE(204985)), NM(255), SITE(204986)); ({ const Value t303483[] = {s2_123798}; invoke(t303482, NM(2565), SITE(204987), t303483, uint32_t(1)); }); });
}
}
(void)({ const Value t303484 = G.h3_6769; set(self, NM(477), t303484, SITE(204988)); t303484; });
(void)({ const Value t303485 = G.bars6_6775; set(self, NM(4491), t303485, SITE(204989)); t303485; });
(void)({ const Value t303487 = ({ const Value t303486[] = {self}; construct(G.RoadPages_6702, t303486, uint32_t(1)); }); set(self, NM(670), t303487, SITE(204990)); t303487; });
(void)({ const Value t303489 = ({ const Value t303488[] = {app_123795}; construct(G.ShopView_6380, t303488, uint32_t(1)); }); set(self, NM(606), t303489, SITE(204991)); t303489; });
(void)({ const Value t303491 = ({ const Value t303490[] = {app_123795, el2_123794, get(get(self, NM(606), SITE(204992)), NM(1122), SITE(204993))}; construct(G.FilmView_6432, t303490, uint32_t(3)); }); set(self, NM(744), t303491, SITE(204994)); t303491; });
(void)({ const Value t303494 = ({ const Value t303492[] = {({ Obj* t303493 = object(3); copyInto(t303493, app_123795); t303493->put(NM(477), G.h3_6769); t303493->put(NM(1122), get(get(self, NM(606), SITE(204995)), NM(1122), SITE(204996))); Value{t303493}; }), Value(function(w23518, "", 1, {self}, 2))}; construct(G.FirstEvening_6517, t303492, uint32_t(2)); }); set(self, NM(4494), t303494, SITE(204997)); t303494; });
(void)({ const Value t303497 = ({ const Value t303495[] = {({ Obj* t303496 = object(2); copyInto(t303496, app_123795); t303496->put(NM(1122), get(get(self, NM(606), SITE(204998)), NM(1122), SITE(204999))); Value{t303496}; })}; construct(G.LastWeek_6564, t303495, uint32_t(1)); }); set(self, NM(101), t303497, SITE(205000)); t303497; });
(void)({ const Value t303500 = ({ const Value t303498[] = {({ Obj* t303499 = object(2); copyInto(t303499, app_123795); t303499->put(NM(1122), get(get(self, NM(606), SITE(205001)), NM(1122), SITE(205002))); Value{t303499}; })}; construct(G.WeekCard_6606, t303498, uint32_t(1)); }); set(self, NM(219), t303500, SITE(205003)); t303500; });
(void)({ const Value t303503 = ({ const Value t303501[] = {({ Obj* t303502 = object(2); copyInto(t303502, app_123795); t303502->put(NM(1122), get(get(self, NM(606), SITE(205004)), NM(1122), SITE(205005))); Value{t303502}; })}; construct(G.RoadCard_6761, t303501, uint32_t(1)); }); set(self, NM(778), t303503, SITE(205006)); t303503; });
(void)({ const Value t303506 = ({ const Value t303504[] = {({ Obj* t303505 = object(3); copyInto(t303505, app_123795); t303505->put(NM(1122), get(get(self, NM(606), SITE(205007)), NM(1122), SITE(205008))); t303505->put(NM(1973), Value(function(w23519, "count", 1, {el2_123794}, 2))); Value{t303505}; })}; construct(G.Tin_6542, t303504, uint32_t(1)); }); set(self, NM(1899), t303506, SITE(205009)); t303506; });
(void)({ const Value t303509 = ({ const Value t303507[] = {el2_123794, ({ Obj* t303508 = object(9); copyInto(t303508, app_123795); t303508->put(NM(477), G.h3_6769); t303508->put(NM(1122), get(get(self, NM(606), SITE(205010)), NM(1122), SITE(205011))); t303508->put(NM(2220), Value(function(w23520, "ctx", 0, {self}, 2))); t303508->put(NM(1077), Value(function(w23521, "me", 0, {self}, 2))); t303508->put(NM(2217), Value(function(w23522, "scene", 1, {self}, 2))); t303508->put(NM(1449), Value(function(w23523, "after", 2, {self}, 2))); t303508->put(NM(862), Value(function(w23524, "done", 2, {self}, 2))); t303508->put(NM(1818), Value(function(w23525, "closed", 0, {self}, 2))); Value{t303508}; })}; construct(G.StoryView_6691, t303507, uint32_t(2)); }); set(self, NM(2251), t303509, SITE(205012)); t303509; });
(void)({ const Value t303510 = get(el2_123794, NM(18), SITE(205013)); ({ const Value t303511[] = {TX(4836)}; invoke(t303510, NM(307), SITE(205014), t303511, uint32_t(1)); }); });
(void)({ const Value t303512 = el2_123794; ({ const Value t303513[] = {TX(4714), Value(function(w23526, "", 1, {self}, 2))}; invoke(t303512, NM(2572), SITE(205015), t303513, uint32_t(2)); }); });
(void)({ const Value t303514[] = {TX(18905), Value(function(w23527, "", 0, {el2_123794, self}, 2))}; call(global(NM(2572), SITE(205016)), undefined, t303514, uint32_t(2)); });
for (Walk t303515(listed({TX(5109), TX(5111), TX(5112), TX(18906)})); t303515.next();) { Value n3_123810 = t303515.now();
(void)({ const Value t303516 = el2_123794; ({ const Value t303517[] = {n3_123810, Value(function(w23528, "", 1, {n3_123810, app_123795}, 2)), Value(true)}; invoke(t303516, NM(2572), SITE(205017), t303517, uint32_t(3)); }); });
}
return self;
}
// done 193666
Value w23524(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_123806 = c[0]; Value k_123807 = c[1]; 
{ try {
(void)({ const Value t303543 = ({ const Value t303542[] = {get(self, NM(103), SITE(205039)), TX(11963), id_123806, k_123807}; call(G.act2_8332, undefined, t303542, uint32_t(4)); }); set(self, NM(103), t303543, SITE(205040)); t303543; });
(void)({ const Value t303544 = self; invoke(t303544, NM(35), SITE(205041), nullptr, uint32_t(0)); });
}
 catch (Thrown& t303541) { (void)t303541; Value e_123808 = t303541.v;
(void)({ const Value t303545 = get(e_123808, NM(2831), SITE(205042)); set(self, NM(1642), t303545, SITE(205043)); t303545; });
} }
return undefined;
}
// function 194233
Value w23660(const Call& c) { (void)c;   const Value b_124086 = c.fn->held_()[0];  const Value t304744 = listOf(c[0]); Value v_124087 = element(t304744, 0.0); Value n3_124088 = element(t304744, 1.0); 
return glue({TX(18729), v_124087, TX(5155), (equal(v_124087, b_124086) ? TX(2613) : TX(2)), TX(2981), Value(equal(v_124087, b_124086)), TX(5098), n3_124088, TX(5149)});
}
// function 194277
Value w23681(const Call& c) { (void)c;     Value l_124145 = c[0]; Value k_124146 = c[1]; 
return glue({TX(2855), add(k_124146, Value(1.0)), TX(2856), (equal(get(l_124145, NM(1230), SITE(206498)), TX(3657)) ? TX(16412) : TX(5139)), (truthy(get(l_124145, NM(2306), SITE(206501))) ? glue({TX(19118), ({ const Value t304876 = get(l_124145, NM(2306), SITE(206499)); ({ const Value t304877[] = {Value(2.0)}; invoke(t304876, NM(437), SITE(206500), t304877, uint32_t(1)); }); })}) : TX(2)), (less(get(l_124145, NM(1600), SITE(206502)), Value(0.0), 0) ? TX(19119) : TX(2)), TX(2856), (looseEqual(get(l_124145, NM(2105), SITE(206505)), null) ? TX(2921) : ({ const Value t304878 = get(l_124145, NM(2105), SITE(206503)); ({ const Value t304879[] = {Value(3.0)}; invoke(t304878, NM(437), SITE(206504), t304879, uint32_t(1)); }); })), TX(2857)});
}
// function 194328
Value w23715(const Call& c) { (void)c;     Value f3_124208 = c[0]; 
return Value(!equal(element(f3_124208, 0.0), TX(3965)));
}
// function 194403
Value w23733(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_124235 = c.fn->held_()[0];  const Value t305244 = listOf(c[0]); Value w_124245 = element(t305244, 0.0); Value t_124246 = element(t305244, 1.0); 
return ({ const Value t305245 = get(self, NM(296), SITE(206842)); ({ const Value t305246[] = {({ const Value t305247[] = {get(q2_124235, NM(80), SITE(206843)), w_124245, t_124246}; call(G.lineId_5730, undefined, t305247, uint32_t(3)); })}; invoke(t305245, NM(84), SITE(206844), t305246, uint32_t(1)); }); });
}
// function 194826
Value w23780(const Call& c) { Globals& G = *now_; (void)c;   const Value i_124300 = c.fn->held_()[0];  Value l_124301 = c[0]; 
return ({ const Value t305449 = G.store4_5170; ({ const Value t305450[] = {({ const Value t305451[] = {i_124300, l_124301}; call(G.bestKey_6816, undefined, t305451, uint32_t(2)); }), null}; invoke(t305449, NM(75), SITE(207072), t305450, uint32_t(2)); }); });
}
// function 195423
Value w23822(const Call& c) { Globals& G = *now_; (void)c;     Value e_124383 = c[0]; 
if (G.passing_6881) {
return undefined;
}
(void)(G.given2_6888 = null);
(void)({ const Value t305912 = G.eaten_6884; ({ const Value t305913[] = {get(e_124383, NM(2575), SITE(207473))}; invoke(t305912, NM(115), SITE(207474), t305913, uint32_t(1)); }); });
if (truthy(({ const Value t305917 = call(G.ended_6858, undefined, nullptr, uint32_t(0)); truthy(t305917) ? t305917 : Value((({ Value t305914 = get(e_124383, NM(3895), SITE(207475)); !equal(t305914, G.body2_6784); }) && !truthy(({ const Value t305915 = get(e_124383, NM(3895), SITE(207476)); ({ const Value t305916[] = {TX(5193)}; invoke(t305915, NM(2615), SITE(207477), t305916, uint32_t(1)); }); })))); }))) {
return undefined;
}
Value b_124384 = ({ const Value t305918 = get(e_124383, NM(3895), SITE(207478)); ({ const Value t305919[] = {TX(19255)}; invoke(t305918, NM(2615), SITE(207479), t305919, uint32_t(1)); }); });
if (truthy((truthy(b_124384) ? ({ const Value t305925 = get(b_124384, NM(2613), SITE(207480)); truthy(t305925) ? t305925 : ({ const Value t305924 = ({ const bool t305922 = equal(get(b_124384, NM(80), SITE(207481)), TX(490)); !t305922 ? Value(t305922) : ({ const Value t305920 = get(b_124384, NM(18), SITE(207482)); ({ const Value t305921[] = {TX(5130)}; invoke(t305920, NM(2097), SITE(207483), t305921, uint32_t(1)); }); }); }); !truthy(t305924) ? t305924 : Value((std::fabs(num(({ const Value t305923 = get(get(G.host4_6791, NM(219), SITE(207484)), NM(1992), SITE(207485)); truthy(t305923) ? t305923 : Value(0.0); }))) < 4.0)); }); }) : ({ const Value t305926 = get(e_124383, NM(3895), SITE(207486)); ({ const Value t305927[] = {TX(19256)}; invoke(t305926, NM(2615), SITE(207487), t305927, uint32_t(1)); }); })))) {
return undefined;
}
Value to2_124385 = f6853(e_124383);
if (!truthy(to2_124385)) {
return undefined;
}
(void)({ const Value t305928 = e_124383; invoke(t305928, NM(2574), SITE(207488), nullptr, uint32_t(0)); });
(void)({ const Value t305929 = e_124383; invoke(t305929, NM(3917), SITE(207489), nullptr, uint32_t(0)); });
if (!truthy(b_124384)) {
{
(void)({ const Value t305930 = G.eaten_6884; ({ const Value t305931[] = {get(e_124383, NM(2575), SITE(207490))}; invoke(t305930, NM(307), SITE(207491), t305931, uint32_t(1)); }); });
return ({ const Value t305932[] = {to2_124385, e_124383}; call(G.handTo_6882, undefined, t305932, uint32_t(2)); });
}
}
(void)call(G.stays_6892, undefined, nullptr, uint32_t(0));
(void)(G.maybe_6885 = made(SHAPE(3286), {b_124384, to2_124385, e_124383, ({ const Value t305933[] = {e_124383}; call(G.fingerTime_51, undefined, t305933, uint32_t(1)); }), ({ const Value t305934[] = {Value(function(w23823, "", 0, {}, 2)), Value(G.HELD3_6883)}; call(global(NM(223), SITE(207492)), undefined, t305934, uint32_t(2)); })}));
(void)({ const Value t305935 = get(b_124384, NM(18), SITE(207493)); ({ const Value t305936[] = {TX(3233)}; invoke(t305935, NM(307), SITE(207494), t305936, uint32_t(1)); }); });
return undefined;
}
// nightOf 195710
Value w23860(const Call& c) { Globals& G = *now_; (void)c;     Value i_124419 = c[0]; 
Value q2_124420 = ({ Value t306123; t306123 = ({ const Value t306124 = G.panels_6937; if (t306124.none()) goto L306122; element(t306124, i_124419); }); L306122: t306123; }); Value c2_124421 = ({ const Value t306130 = ({ Value t306126; t306126 = ({ const Value t306128 = ({ const Value t306127 = q2_124420; if (t306127.none()) goto L306125; get(t306127, NM(100), SITE(207704)); }); ({ const Value t306129[] = {Value(function(w23861, "", 1, {}, 2))}; invoke(t306128, NM(208), SITE(207705), t306129, uint32_t(1)); }); }); L306125: t306126; }); truthy(t306130) ? t306130 : q2_124420; });
return made(SHAPE(3288), {({ const Value t306138 = (({ Value t306137 = ({ Value t306135; t306135 = ({ const Value t306136 = c2_124421; if (t306136.none()) goto L306134; get(t306136, NM(126), SITE(207708)); }); L306134: t306135; }); equal(t306137, ({ 0.0; undefined; })); }) ? ({ Value t306132; t306132 = ({ const Value t306133 = q2_124420; if (t306133.none()) goto L306131; get(t306133, NM(126), SITE(207706)); }); L306131: t306132; }) : get(c2_124421, NM(126), SITE(207707))); truthy(t306138) ? t306138 : null; }), ({ const Value t306148 = ({ const Value t306147 = ({ Value t306140; t306140 = ({ const Value t306142 = ({ const Value t306141 = c2_124421; if (t306141.none()) goto L306139; get(t306141, NM(2795), SITE(207709)); }); if (t306142.none()) goto L306139; element(t306142, 0.0); }); L306139: t306140; }); truthy(t306147) ? t306147 : ({ Value t306144; t306144 = ({ const Value t306146 = ({ const Value t306145 = q2_124420; if (t306145.none()) goto L306143; get(t306145, NM(2795), SITE(207710)); }); if (t306146.none()) goto L306143; element(t306146, 0.0); }); L306143: t306144; }); }); truthy(t306148) ? t306148 : null; })});
}
// function 196372
Value w23959(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(G.hello_7031) || (((equal(get(G.S43_6810, NM(1230), SITE(208196)), TX(3063)) && equal(get(G.S43_6810, NM(545), SITE(208197)), TX(3063))) && !truthy(G.sheet9_7036)) && !truthy(({ const Value t306637 = get(G.body2_6784, NM(18), SITE(208198)); ({ const Value t306638[] = {TX(638)}; invoke(t306637, NM(2097), SITE(208199), t306638, uint32_t(1)); }); })))));
}
// function 196436
Value w23983(const Call& c) { (void)c;     Value q2_124553 = c[0]; Value i_124554 = c[1]; 
return listed({i_124554, get(q2_124553, NM(49), SITE(208250))});
}
// function 196686
Value w24096(const Call& c) { Globals& G = *now_; (void)c;     Value k_124716 = c[0]; 
return Value(({ Value t307422 = element(get(G.S43_6810, NM(845), SITE(208841)), k_124716); equal(t307422, element(G.MIX3_6806, k_124716)); }));
}
// drive 197326
Value w24175(const Call& c) { Globals& G = *now_; (void)c;     Value car3_124791 = c[0]; Value o_124792 = c[1]; 
return ({ const Value t307935 = G.runs4_7137; ({ const Value t307936[] = {car3_124791, o_124792}; invoke(t307935, NM(2009), SITE(209298), t307936, uint32_t(2)); }); });
}
// function 197828
Value w24278(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.downDown_6983, undefined, nullptr, uint32_t(0));
}
// stuckIn 198195
Value w24326(const Call& c) { Globals& G = *now_; (void)c;     Value g_124961 = c[0]; 
return (truthy(({ const bool t308673 = ((!truthy(g_124961) || !truthy(get(G.S43_6810, NM(1878), SITE(209858)))) || !truthy(get(get(G.S43_6810, NM(2548), SITE(209859)), NM(4526), SITE(209860)))); t308673 ? Value(t308673) : get(get(G.S43_6810, NM(1146), SITE(209861)), NM(411), SITE(209862)); })) ? TX(2) : (truthy(({ const bool t308672 = equal(call(G.boxNow_6893, undefined, nullptr, uint32_t(0)), Value(0.0)); t308672 ? Value(t308672) : ({ const Value t308671 = ({ const bool t308670 = equal(call(G.boxNow_6893, undefined, nullptr, uint32_t(0)), Value(1.0)); !t308670 ? Value(t308670) : get(get(G.S43_6810, NM(2548), SITE(209854)), NM(1840), SITE(209855)); }); !truthy(t308671) ? t308671 : Value(!equal(get(get(G.S43_6810, NM(1146), SITE(209856)), NM(4551), SITE(209857)), TX(14676))); }); })) ? TX(2) : ((equal(call(G.boxNow_6893, undefined, nullptr, uint32_t(0)), Value(1.0)) || equal(get(get(G.S43_6810, NM(1146), SITE(209852)), NM(4551), SITE(209853)), TX(14676))) ? TX(19835) : (less(get(G.S43_6810, NM(2152), SITE(209851)), Value(0.6), 0) ? TX(19836) : TX(2)))));
}
// restage 199008
Value w24369(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t308880 = equal(get(G.S43_6810, NM(1230), SITE(210113)), TX(52)); !t308880 ? Value(t308880) : f6852(); });
}
void endOf56() {}
extern const Place PLACES56[] = {{(const void*)f86, "traffic.js:21 glass"},
{(const void*)f174, "bodylight.js:21 next"}, {(const void*)w174, "bodylight.js:21 next"},
{(const void*)f189, "bones.js:25 leg3"},
{(const void*)w213, "bones.js:89 function"},
{(const void*)w299, "carart.js:1462 function"},
{(const void*)f451, "germanykit.js:48 faces"},
{(const void*)f461, "form.js:49 lit2"},
{(const void*)f520, "germanydom.js:38 modern"},
{(const void*)w565, "window.js:9 function"},
{(const void*)f572, "window.js:20 box11"},
{(const void*)f698, "road.js:25 placeName"},
{(const void*)f727, "road.js:49 drawn2"},
{(const void*)w762, "road.js:206 function"},
{(const void*)f764, "road.js:217 step5"}, {(const void*)w764, "road.js:217 step5"},
{(const void*)f901, "roadcars.js:121 box11"},
{(const void*)f989, "figure.js:184 head2"},
{(const void*)w1010, "figure.js:207 corn"},
{(const void*)w1044, "figure.js:212 rod"},
{(const void*)w1047, "figure.js:212 wrench"},
{(const void*)f1098, "fauna.js:159 st7"},
{(const void*)f1113, "fauna.js:194 hump2"},
{(const void*)f1169, "wildkin.js:119 legs"},
{(const void*)f1182, "nature.js:20 tame"}, {(const void*)w1182, "nature.js:20 tame"},
{(const void*)w1315, "restplace.js:50 function"},
{(const void*)w1363, "stationlocal.js:61 function"},
{(const void*)g1377, "stationlocal.js:70 function"}, {(const void*)w1377, "stationlocal.js:70 function"},
{(const void*)w1436, "stationlocal.js:110 function"},
{(const void*)g1442, "stationlocal.js:113 function"}, {(const void*)w1442, "stationlocal.js:113 function"},
{(const void*)w1448, "stationlocal.js:120 guest"},
{(const void*)g1456, "stationlocal.js:124 function"}, {(const void*)w1456, "stationlocal.js:124 function"},
{(const void*)w1641, "stationwild.js:55 function"},
{(const void*)w1719, "stationrest.js:56 function"},
{(const void*)g1818, "stationplays.js:22 takeIn"}, {(const void*)w1818, "stationplays.js:22 takeIn"},
{(const void*)g1832, "stationplays.js:46 bought"}, {(const void*)w1832, "stationplays.js:46 bought"},
{(const void*)w1868, "stationmoon.js:25 function"},
{(const void*)w1896, "stationmoon.js:33 function"},
{(const void*)f1946, "africabeasts.js:94 shift"},
{(const void*)w1959, "africabeasts.js:107 function"},
{(const void*)f2032, "weather.js:241 fromReport"},
{(const void*)w2058, "shopwrecks.js:26 function"},
{(const void*)f2135, "roadpaint.js:16 col"},
{(const void*)f2140, "roadpaint.js:22 kAt"},
{(const void*)w2198, "roadpaint.js:75 function"},
{(const void*)w2301, "roadview.js:301 function"},
{(const void*)w2342, "roadview.js:420 function"},
{(const void*)w2400, "roadview.js:531 function"},
{(const void*)f2429, "roadview.js:576 wires"},
{(const void*)f2506, "roadview.js:745 w2"},
{(const void*)f2651, "roadview.js:313 inCut"},
{(const void*)w2708, "roadview.js:846 tone"},
{(const void*)f2784, "nevadaview.js:80 chimney2"},
{(const void*)f2879, "nevadaland.js:89 X"},
{(const void*)f2908, "nevadaland.js:155 stripFronts"},
{(const void*)w2935, "nevadacanyon.js:39 function"},
{(const void*)w3014, "africalittles.js:104 function"},
{(const void*)w3041, "africaview.js:110 function"},
{(const void*)f3142, "asiaview.js:182 r4"},
{(const void*)f3235, "africaplaces.js:36 ring7"},
{(const void*)f3325, "floridaview.js:322 r4"},
{(const void*)f3356, "floridaplaces.js:78 boards9"},
{(const void*)f3417, "moonlock.js:82 lockWord"}, {(const void*)w3417, "moonlock.js:82 lockWord"},
{(const void*)f3481, "mooncity.js:95 cells4"}, {(const void*)w3481, "mooncity.js:95 cells4"},
{(const void*)w3502, "mooncity.js:110 function"},
{(const void*)f3565, "mooncity.js:179 y"},
{(const void*)w3579, "mooncity.js:188 function"},
{(const void*)f3592, "mooncity.js:203 pave"},
{(const void*)w3676, "moonlockview.js:89 function"},
{(const void*)w3726, "dreamview.js:38 function"},
{(const void*)f3804, "japankit.js:176 there2"},
{(const void*)w3899, "japantokyo.js:177 function"},
{(const void*)w3917, "japantokyo.js:216 function"},
{(const void*)f3933, "japantokyo.js:234 frontsCity"}, {(const void*)w3933, "japantokyo.js:234 frontsCity"},
{(const void*)f4085, "coarse.js:89 sh4"},
{(const void*)f4156, "earth.js:73 own9"},
{(const void*)f4201, "earth.js:100 fan2"},
{(const void*)w4260, "gorge.js:82 function"},
{(const void*)f4284, "sown.js:7 sown"},
{(const void*)f4440, "fans.js:34 P15"},
{(const void*)f4467, "sites.js:317 stroke"},
{(const void*)w4484, "sites.js:335 function"},
{(const void*)w4485, "sites.js:335 function"},
{(const void*)w4501, "mend.js:12 look"},
{(const void*)f4514, "mend.js:20 flat12"},
{(const void*)f4602, "form3.js:74 rest2"},
{(const void*)w4613, "form3.js:102 function"},
{(const void*)f4658, "form3.js:116 nor"},
{(const void*)w4721, "form3.js:202 function"},
{(const void*)w4774, "houses.js:56 function"},
{(const void*)f4839, "meet.js:39 under13"},
{(const void*)w4878, "meet.js:99 function"},
{(const void*)f4979, "cliffs.js:18 G23"},
{(const void*)f4986, "wetland.js:24 W9"},
{(const void*)f5042, "skin.js:28 add11"},
{(const void*)f5117, "solid.js:59 uS"},
{(const void*)w5216, "solid.js:123 function"},
{(const void*)w5302, "moonview.js:38 function"},
{(const void*)w5316, "pits.js:13 function"},
{(const void*)w5321, "pools.js:20 function"},
{(const void*)w5405, "order.js:11 function"},
{(const void*)w5569, "builder.js:66 function"},
{(const void*)w5582, "builder.js:105 function"},
{(const void*)w5636, "builder.js:46 function"},
{(const void*)w5819, "career.js:371 function"},
{(const void*)f5929, "career.js:812 x"},
{(const void*)w5939, "career.js:849 function"},
{(const void*)f6037, "shoprudy.js:10 put7"},
{(const void*)w6045, "shoprudy.js:31 function"},
{(const void*)w6059, "shoprudy.js:35 function"},
{(const void*)f6098, "shopmarta.js:9 plan5"}, {(const void*)w6098, "shopmarta.js:9 plan5"},
{(const void*)w6170, "shopollie.js:65 function"},
{(const void*)w6253, "shopdrive.js:40 function"},
{(const void*)w6403, "shopshed.js:171 view"},
{(const void*)w6407, "shopshed.js:173 function"},
{(const void*)w6464, "shopshed.js:247 at"},
{(const void*)f6465, "shopshed.js:249 corner4"}, {(const void*)w6465, "shopshed.js:249 corner4"},
{(const void*)w6602, "shopacts.js:76 function"},
{(const void*)w6658, "shoplines.js:39 function"},
{(const void*)w6663, "shoplife.js:73 function"},
{(const void*)f6674, "shopdeal.js:8 rust"},
{(const void*)f6743, "shopbig.js:39 clock5"}, {(const void*)w6743, "shopbig.js:39 clock5"},
{(const void*)w6773, "shopfilm.js:58 function"},
{(const void*)w7025, "draw.js:179 roomy"},
{(const void*)w7228, "dials2.js:164 back"},
{(const void*)f7300, "dials2.js:348 T6"},
{(const void*)w7317, "dials2.js:386 function"},
{(const void*)w7349, "dials2.js:464 max"},
{(const void*)w7481, "dials.js:229 live"},
{(const void*)w7484, "dials.js:241 back"},
{(const void*)w7531, "dials.js:357 back"},
{(const void*)w7561, "dials.js:404 back"},
{(const void*)w7612, "dials.js:451 pos"},
{(const void*)w7757, "clocks.js:233 function"},
{(const void*)w7777, "clocks.js:274 tint"},
{(const void*)w7866, "ready.js:21 function"},
{(const void*)w7882, "noise.js:8 noise2"},
{(const void*)w8094, "traffic.js:17 inside3"},
{(const void*)w8243, "traffic.js:321 nose"},
{(const void*)w8262, "traffic.js:363 back"},
{(const void*)w8294, "traffic.js:426 lamps"},
{(const void*)w8395, "traffic.js:606 face"},
{(const void*)w8406, "traffic.js:623 moonrig"},
{(const void*)f8419, "traffic.js:639 g"},
{(const void*)w8450, "traffic.js:670 first"},
{(const void*)w8489, "eight.js:224 rear"},
{(const void*)w8501, "eight.js:363 function"},
{(const void*)w8507, "eight.js:424 bonnet"},
{(const void*)w8520, "eight.js:573 draw"},
{(const void*)w8528, "eight.js:650 draw"},
{(const void*)w8632, "carpipes.js:18 function"},
{(const void*)w8701, "carart.js:1505 function"},
{(const void*)w8737, "young.js:52 rear"},
{(const void*)w8753, "young.js:262 dash"},
{(const void*)w8863, "street.js:16 mirror"},
{(const void*)w9015, "cars3.js:42 rear"},
{(const void*)w9075, "cars2.js:137 draw"},
{(const void*)w9110, "groupc.js:5 bulb"},
{(const void*)w9112, "groupc.js:5 function"},
{(const void*)w9115, "groupc.js:11 rod2"},
{(const void*)w9150, "hoods.js:23 box6"},
{(const void*)w9188, "hoods.js:82 draw"},
{(const void*)w9287, "street.js:5 opener"},
{(const void*)w9457, "water.js:64 function"},
{(const void*)w9483, "germanyview.js:23 longRoof"},
{(const void*)w9761, "alpsview.js:7 hex3"},
{(const void*)w9942, "germanysights.js:126 tollcastle"},
{(const void*)f10006, "germanyland.js:57 mat5"}, {(const void*)w10006, "germanyland.js:57 mat5"},
{(const void*)w10007, "germanyland.js:57 function"},
{(const void*)w10053, "germanyregions.js:5 LEAFY"},
{(const void*)w10160, "europe.js:29 species"},
{(const void*)w10206, "groves.js:17 plateauAt"},
{(const void*)w10241, "roadside.js:77 function"},
{(const void*)f10277, "openland.js:17 at19"},
{(const void*)f10334, "townside.js:61 band7"}, {(const void*)w10334, "townside.js:61 band7"},
{(const void*)w10337, "townside.js:64 function"},
{(const void*)f10339, "townside.js:68 parts5"},
{(const void*)w10363, "sightnames.js:48 function"},
{(const void*)w10372, "meadow.js:15 straw2"},
{(const void*)w10481, "roaddrivers.js:77 drive"},
{(const void*)w10492, "roadfast.js:15 step"},
{(const void*)w10507, "roadfast.js:53 badge"},
{(const void*)w10587, "roadclose.js:51 function"},
{(const void*)w10644, "roadroom.js:29 others"},
{(const void*)w10646, "roadroom.js:39 test"},
{(const void*)w10967, "roadage.js:161 function"},
{(const void*)w11182, "moonsuit.js:6 q"},
{(const void*)f11214, "stationroom.js:46 most2"},
{(const void*)g11223, "stationroom.js:62 guest"}, {(const void*)w11223, "stationroom.js:62 guest"},
{(const void*)w11284, "roadstop.js:98 shop"},
{(const void*)f11305, "roadstop.js:134 room9"},
{(const void*)f11326, "roadstop.js:179 on14"},
{(const void*)w11342, "restplace.js:33 function"},
{(const void*)g11489, "stationplays.js:123 function"}, {(const void*)w11489, "stationplays.js:123 function"},
{(const void*)w11664, "stationlife.js:220 one"},
{(const void*)w11670, "stationlife.js:224 function"},
{(const void*)w11742, "stationlife.js:267 bubble"},
{(const void*)w11745, "stationlife.js:267 mower"},
{(const void*)w11828, "shopthings.js:1 TAU"},
{(const void*)w11894, "cloudpaint.js:27 join"},
{(const void*)w11989, "clouds.js:190 next"},
{(const void*)f12196, "weatherview.js:161 pale2"},
{(const void*)w12202, "shopthings.js:5 mix7"},
{(const void*)w12225, "shopthings.js:36 glow"},
{(const void*)w12270, "shopthings.js:114 wallfan"},
{(const void*)w12511, "roadview.js:95 seaShare"},
{(const void*)w12543, "roadview.js:151 function"},
{(const void*)w12682, "alpsvillage.js:79 behind2"},
{(const void*)w12715, "alpsland.js:30 function"},
{(const void*)w12802, "alpslittles.js:53 carver"},
{(const void*)w12814, "alpslittles.js:72 flock"},
{(const void*)f12817, "alpslittles.js:77 disc2"},
{(const void*)w12843, "alps.js:65 larch"},
{(const void*)w12913, "nevadaview.js:157 people2"},
{(const void*)w12939, "nevadaview.js:224 function"},
{(const void*)w12969, "nevadaview.js:268 skull"},
{(const void*)w12975, "nevadaview.js:274 coyote"},
{(const void*)w12977, "nevadaview.js:274 function"},
{(const void*)w13059, "nevadaland.js:30 aspen"},
{(const void*)w13115, "nevadaregions.js:31 species"},
{(const void*)w13158, "nevadasights.js:8 function"},
{(const void*)w13249, "nevadasights.js:112 function"},
{(const void*)w13313, "nevadalittles.js:18 creek"},
{(const void*)w13511, "nevadacity.js:114 function"},
{(const void*)w13520, "nevada.js:4 night3"},
{(const void*)w13540, "africaplants.js:3 many2"},
{(const void*)w13621, "africalittles.js:18 can2"},
{(const void*)w13858, "africamarket.js:12 bananas"},
{(const void*)w13947, "asiaview.js:38 blob2"},
{(const void*)w14085, "asiaview.js:379 ricedry"},
{(const void*)w14238, "africaplaces.js:7 flip2"},
{(const void*)w14252, "africaplaces.js:24 function"},
{(const void*)w14308, "africaplaces.js:172 dhowyard"},
{(const void*)w14566, "floridaview.js:21 slashpine"},
{(const void*)f14599, "floridaview.js:137 q2"},
{(const void*)w14618, "floridaview.js:165 function"},
{(const void*)w14712, "floridaview.js:271 vulturemeal"},
{(const void*)w14789, "floridaplaces.js:156 stadiumbowl"},
{(const void*)w14862, "floridaplaces.js:224 function"},
{(const void*)w14864, "floridaplaces.js:226 function"},
{(const void*)w14879, "floridaplaces.js:240 tippedhouse"},
{(const void*)w14908, "floridaplaces.js:272 function"},
{(const void*)w15100, "moonstamp.js:60 sail"},
{(const void*)w15202, "moontown.js:106 pong"},
{(const void*)w15223, "mooncity.js:7 lampDay"},
{(const void*)f15264, "mooncity.js:127 P15"}, {(const void*)w15264, "mooncity.js:127 P15"},
{(const void*)w15307, "moonlockview.js:13 seen2"},
{(const void*)w15321, "moonlockview.js:28 mural"},
{(const void*)w15464, "dreamview.js:138 hopper"},
{(const void*)w15484, "dreamview.js:188 function"},
{(const void*)w15719, "japanplaces.js:55 flowerfield"},
{(const void*)w15755, "japanplaces.js:93 boat3"},
{(const void*)w15761, "japanplaces.js:100 fire3"},
{(const void*)w15888, "japanlittles.js:141 cyclists"},
{(const void*)w15890, "japanlittles.js:144 lanternrow"},
{(const void*)w16033, "stamps.js:24 function"},
{(const void*)w16086, "earth.js:8 mixc7"},
{(const void*)f16130, "roofs.js:7 e"},
{(const void*)w16161, "roofs.js:68 function"},
{(const void*)w16230, "rails.js:70 function"},
{(const void*)w16262, "sites.js:19 constructor"},
{(const void*)w16277, "sites.js:37 lamp"},
{(const void*)w16355, "sites.js:141 function"},
{(const void*)w16381, "sites.js:178 build"},
{(const void*)f16449, "stop.js:14 d"},
{(const void*)w16523, "moon.js:39 L5"},
{(const void*)w16733, "moon.js:190 look"},
{(const void*)w16766, "moon.js:237 mesh"},
{(const void*)f16770, "moon.js:238 w"},
{(const void*)w16794, "form3.js:88 ccw"},
{(const void*)w16945, "scene.js:45 function"},
{(const void*)f17056, "scene.js:207 get"},
{(const void*)w17154, "scene.js:294 function"},
{(const void*)w17443, "maker.js:6 mesh"},
{(const void*)w17741, "view.js:41 after_"},
{(const void*)w17758, "view.js:72 function"},
{(const void*)w17790, "view.js:104 run"},
{(const void*)w17805, "view.js:146 function"},
{(const void*)w17846, "cab.js:25 place"},
{(const void*)w17927, "crash.js:1 Wreck"},
{(const void*)w18006, "scene.js:250 function"},
{(const void*)w18036, "scene.js:358 leaves"},
{(const void*)f18096, "scene.js:609 T6"},
{(const void*)w18223, "strip.js:22 ahead"},
{(const void*)w18308, "names.js:5 own7"},
{(const void*)w18319, "garage.js:32 beside8"},
{(const void*)w18388, "body.js:4 clamp25"},
{(const void*)w18429, "manual.js:62 shaken"},
{(const void*)w18484, "rivals.js:109 aside"},
{(const void*)w18528, "evening.js:16 function"},
{(const void*)w18603, "crowd.js:157 pulledUp"},
{(const void*)w18679, "surroundlife.js:8 work"},
{(const void*)w18775, "surroundlife.js:109 function"},
{(const void*)w18777, "surroundlife.js:111 function"},
{(const void*)w18788, "surroundlife.js:122 function"},
{(const void*)w18913, "surround.js:44 function"},
{(const void*)w18921, "surround.js:52 function"},
{(const void*)w19063, "surround.js:190 function"},
{(const void*)w19097, "surround.js:246 function"},
{(const void*)w19106, "surround.js:253 own9"},
{(const void*)w19139, "station.js:37 function"},
{(const void*)w19210, "station.js:177 ground"},
{(const void*)w19213, "station.js:188 function"},
{(const void*)w19288, "announcer.js:48 function"},
{(const void*)f19293, "announcer.js:55 at19"},
{(const void*)w19343, "announcer.js:98 function"},
{(const void*)w19361, "announcer.js:112 function"},
{(const void*)w19364, "announcer.js:113 function"},
{(const void*)w19402, "stage.js:75 best"},
{(const void*)w19445, "stage.js:164 clock"},
{(const void*)w19578, "board.js:10 NTH"},
{(const void*)w19606, "board.js:98 step"},
{(const void*)w19674, "cast.js:8 leave"},
{(const void*)w19743, "jolt.js:6 ease16"},
{(const void*)w19924, "tilt.js:23 lean"},
{(const void*)w19987, "hello.js:56 put"},
{(const void*)w20038, "pad.js:63 function"},
{(const void*)w20084, "fed.js:18 constructor"},
{(const void*)w20100, "heat.js:34 function"},
{(const void*)w20117, "heat.js:56 ready"},
{(const void*)w20196, "story.js:116 lines"},
{(const void*)w20210, "story.js:140 with"},
{(const void*)w20366, "story.js:415 log"},
{(const void*)w20371, "story.js:419 lines"},
{(const void*)w20918, "career.js:1007 function"},
{(const void*)w20945, "career.js:1015 function"},
{(const void*)w21132, "shoprudy.js:61 function"},
{(const void*)w21139, "shoprudy.js:63 function"},
{(const void*)w21228, "shopmarta.js:50 function"},
{(const void*)w21234, "shopway.js:17 blow2"},
{(const void*)w21411, "shopollie.js:181 at"},
{(const void*)w21650, "shophome.js:139 at"},
{(const void*)w21691, "shopshed.js:52 function"},
{(const void*)w21948, "shoplife.js:55 function"},
{(const void*)w21951, "shoplife.js:55 function"},
{(const void*)w21959, "shoplife.js:57 function"},
{(const void*)g22015, "shopsound.js:32 some2"}, {(const void*)w22015, "shopsound.js:32 some2"},
{(const void*)w22017, "shopsound.js:33 function"},
{(const void*)w22057, "shop.js:33 at"},
{(const void*)w22058, "shop.js:33 function"},
{(const void*)w22084, "shop.js:59 function"},
{(const void*)w22108, "shop.js:86 function"},
{(const void*)w22153, "shopview.js:18 engineOf"},
{(const void*)w22172, "shopview.js:33 job"},
{(const void*)w22207, "shopdeal.js:42 back"},
{(const void*)w22337, "firstplaces.js:55 hens"},
{(const void*)w22399, "firstplaces.js:158 function"},
{(const void*)w22405, "firstplaces.js:162 function"},
{(const void*)w22445, "firstevening.js:77 function"},
{(const void*)w22492, "firstevening.js:169 function"},
{(const void*)w22494, "firstevening.js:173 note"},
{(const void*)w22503, "firstevening.js:178 function"},
{(const void*)w22615, "lastweek.js:65 function"},
{(const void*)w22702, "weekcard.js:101 function"},
{(const void*)w22740, "weekcard.js:126 phorn"},
{(const void*)w22826, "weekcard.js:182 function"},
{(const void*)w22856, "weekcard.js:205 hold"},
{(const void*)w22904, "storyart.js:45 inside12"},
{(const void*)w22982, "storyart.js:102 back"},
{(const void*)w22993, "storyart.js:107 back"},
{(const void*)w23050, "storyart.js:135 back"},
{(const void*)w23231, "storyart.js:217 function"},
{(const void*)w23247, "storyart.js:222 function"},
{(const void*)w23316, "storyview.js:46 function"},
{(const void*)w23327, "storyview.js:67 close"},
{(const void*)w23372, "roadpages.js:55 function"},
{(const void*)w23391, "roadcards.js:37 function"},
{(const void*)w23459, "roadcards.js:85 live"},
{(const void*)w23514, "careerview.js:69 constructor"},
{(const void*)w23524, "careerview.js:72 done"},
{(const void*)w23660, "careerview.js:226 function"},
{(const void*)w23681, "careerview.js:256 function"},
{(const void*)w23715, "careerview.js:277 function"},
{(const void*)w23733, "storyvoice.js:25 function"},
{(const void*)w23780, "main.js:113 function"},
{(const void*)w23822, "main.js:240 function"},
{(const void*)w23860, "main.js:282 nightOf"},
{(const void*)w23959, "main.js:372 function"},
{(const void*)w23983, "main.js:397 function"},
{(const void*)w24096, "main.js:474 function"},
{(const void*)w24175, "main.js:553 drive"},
{(const void*)w24278, "main.js:634 function"},
{(const void*)w24326, "main.js:686 stuckIn"},
{(const void*)w24369, "main.js:833 restage"},
{(const void*)endOf56, nullptr}};
extern const size_t PLACED56 = sizeof PLACES56 / sizeof(Place);
