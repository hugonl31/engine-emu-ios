#include "game.hpp"
// free4 9584
bool f46(Value a2_9039, Value b_9040, bool all6_9041, Value items_9031) { 
return !truthy(({ const Value t617 = items_9031; ({ const Value t618[] = {Value(function(w47, "", 1, {Value(all6_9041), b_9040, a2_9039}, 2))}; invoke(t617, NM(73), SITE(288), t618, uint32_t(1)); }); }));
}
// h4 9586
Value f49(Value e_9050, Value seed2_9028, Value id_9029, Box* k_9044) { Globals& G = *now_; 
return ({ const Value t632[] = {seed2_9028, add(Value(960.0), e_9050), id_9029, k_9044->v}; call(G.hash_268, undefined, t632, uint32_t(4)); });
}
// function 10840
Value w75(const Call& c) { (void)c;     Value p_9253 = c[0]; 
return listed({Value(Jmax((-45.0), Jmin(45.0, num(element(p_9253, 0.0))))), element(p_9253, 1.0), element(p_9253, 2.0)});
}
// function 19302
Value w169(const Call& c) { (void)c;     Value q2_9788 = c[0]; 
return element(q2_9788, 0.0);
}
// metal_ 24956
Value f350(Value P15_10794) { 
return get(P15_10794, NM(68), SITE(3237));
}
// wheels2 25138
Value f353(Value a2_10783, Value wheel6_10844, Value P15_10794, Value lv_10790, Value d_10784, Value o_10782, Value ctx_10777, Value base11_10805, double fin_10791) { 
(void)({ const Value t5667 = get(a2_10783, NM(236), SITE(3414)); ({ const Value t5668[] = {wheel6_10844}; invoke(t5667, NM(21), SITE(3415), t5668, uint32_t(1)); }); });
if (truthy(({ const Value t5670 = ({ const bool t5669 = (!truthy(P15_10794) || !truthy(lv_10790)); t5669 ? Value(t5669) : get(a2_10783, NM(137), SITE(3416)); }); truthy(t5670) ? t5670 : get(d_10784, NM(189), SITE(3417)); }))) {
return undefined;
}
(void)({ const Value t5671 = get(a2_10783, NM(236), SITE(3418)); ({ const Value t5672[] = {Value(function(w354, "", 2, {o_10782, ctx_10777, base11_10805, Value(fin_10791)}, 2))}; invoke(t5671, NM(21), SITE(3419), t5672, uint32_t(1)); }); });
return undefined;
}
// bezierCurveTo 37894
Value w405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_11378 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11375 = c.fn->held_()[1]; Box* M7_11376 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_11377 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_11443 = c[0]; Value b_11444 = c[1]; Value d_11445 = c[2]; Value e_11446 = c[3]; Value x_11447 = c[4]; Value y_11448 = c[5]; 
Value o_11449 = ({ Value t5998; t5998 = ({ const Value t5999 = cur_11378->v; if (t5999.none()) goto L5997; element(t5999, (num(lengthOf(cur_11378->v, SITE(3622))) - 1.0)); }); L5997: t5998; });
if (truthy(o_11449)) {
{
Value m3_11450 = f393(self, a2_11443, b_11444, M7_11376); Value q2_11451 = f393(self, d_11445, e_11446, M7_11376); Value z_11452 = f393(self, x_11447, y_11448, M7_11376);
if (({ Value t6000 = lengthOf(cur_11378->v, SITE(3623)); less(t6000, Value(G.MOST3_1004), 0); })) {
for (Walk t6001(listed({Value(0.25), Value(0.5), Value(0.75), Value(1.0)})); t6001.next();) { Value t_11453 = t6001.now();
(void)({ const Value t6002 = cur_11378->v; ({ const Value t6003[] = {({ const Value t6004 = listed({Value(0.0), Value(1.0)}); ({ const Value t6005[] = {Value(function(w406, "", 1, {t_11453, o_11449, m3_11450, q2_11451, z_11452}, 2))}; invoke(t6004, NM(16), SITE(3624), t6005, uint32_t(1)); }); })}; invoke(t6002, NM(2), SITE(3625), t6003, uint32_t(1)); }); });
}
} else {
(void)({ const double t6006 = 1.0; set(cur_11378->v, NM(474), Value(t6006), SITE(3626)); t6006; });
}
(void)({ const double t6007 = 1.0; set(cur_11378->v, NM(15), Value(t6007), SITE(3627)); t6007; });
}
} else {
(void)f394(self, x_11447, y_11448, Value(1.0), cur_11378, subs_11377, M7_11376);
}
(void)({ const Value t6008 = get(own9_11375, NM(338), SITE(3628)); ({ const Value t6009[] = {self, a2_11443, b_11444, d_11445, e_11446, x_11447, y_11448}; invoke(t6008, NM(467), SITE(3629), t6009, uint32_t(7)); }); });
return undefined;
}
// shift 38087
Value w423(const Call& c) { (void)c;   Box* ox_11545 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_11550 = c[0]; Value f3_11551 = c[1]; 
(void)(ox_11545->v = add(ox_11545->v, a2_11550));
(void)call(f3_11551, undefined, nullptr, uint32_t(0));
(void)(ox_11545->v = Value((num(ox_11545->v) - num(a2_11550))));
return undefined;
}
// panes 38189
Value w437(const Call& c) { Globals& G = *now_; (void)c;   const double m3_11533 = num(c.fn->held_()[0]); const Value X_11539 = c.fn->held_()[1]; const Value dir_11534 = c.fn->held_()[2]; const Value Y_11540 = c.fn->held_()[3]; const Value c2_11528 = c.fn->held_()[4]; const Value css12_11529 = c.fn->held_()[5]; const Value mixc18_11530 = c.fn->held_()[6]; const Value L5_11531 = c.fn->held_()[7]; const Value col_11544 = c.fn->held_()[8]; const Value x_11535 = c.fn->held_()[9]; Box* ox_11545 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const double y_11536 = num(c.fn->held_()[11]); const Value mat5_11538 = c.fn->held_()[12];  Value a2_11623 = c[0]; Value b_11624 = c[1]; Value nx_11625 = c[2]; Value ny_11626 = c[3]; Value dx_11627 = c[4]; Value dy_11628 = c[5]; Value w_11629 = c[6]; Value h4_11630 = c[7]; Value t6217 = c[8]; if (t6217.undef()) t6217 = Value(1.0); Value seed2_11631 = t6217; Value t6218 = c[9]; if (t6218.undef()) t6218 = Value(object()); Value q2_11632 = t6218; 
if (((m3_11533 * num(w_11629)) < 0.34)) {
return undefined;
}
bool big4_11633 = ((num(nx_11625) * num(ny_11626)) > 14.0); double G23_11634 = (big4_11633 ? 7.0 : (num(nx_11625) * num(ny_11626))); double W9_11635 = Jmax(0.9, (num(w_11629) * m3_11533)); double H7_11636 = Jmax(0.9, (num(h4_11630) * m3_11533)); Value at19_11637 = Value(array());
{ double e_11638 = 0.0;
for (; ({ double t6220 = e_11638; (t6220 < (num(nx_11625) * num(ny_11626))); }); (e_11638 = (e_11638 + 1.0))) {
if ((!truthy(get(q2_11632, NM(87), SITE(3742))) || ({ Value t6222 = ({ const Value t6221[] = {seed2_11631, Value(500.0), Value(e_11638)}; call(G.hash_268, undefined, t6221, uint32_t(3)); }); less(t6222, get(q2_11632, NM(87), SITE(3743)), 0); }))) {
(void)({ const Value t6223 = at19_11637; ({ const Value t6224[] = {listed({f420(({ Value t6225 = add(a2_11623, Value((Jmod(e_11638, num(nx_11625)) * num(dx_11627)))); add(t6225, (less(dir_11534, Value(0.0), 0) ? w_11629 : Value(0.0))); }), x_11535, ox_11545, m3_11533, dir_11534), Value(f421(add(add(b_11624, Value((double(i32((e_11638 / num(nx_11625))) | i32(0.0)) * num(dy_11628)))), h4_11630), y_11536, m3_11533)), Value((big4_11633 ? double(i32((num(({ const Value t6226[] = {seed2_11631, Value(501.0), Value(e_11638)}; call(G.hash_268, undefined, t6226, uint32_t(3)); })) * G23_11634)) | i32(0.0)) : e_11638))})}; invoke(t6223, NM(2), SITE(3744), t6224, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(at19_11637, SITE(3745)))) {
return undefined;
}
(void)({ const Value t6227 = c2_11528; invoke(t6227, NM(119), SITE(3746), nullptr, uint32_t(0)); });
for (Walk t6228(at19_11637); t6228.next();) { const Value t6229 = listOf(t6228.now()); Value u_11639 = element(t6229, 0.0); Value v_11640 = element(t6229, 1.0);
(void)({ const Value t6230 = c2_11528; ({ const Value t6231[] = {u_11639, v_11640, Value(W9_11635), Value(H7_11636)}; invoke(t6230, NM(120), SITE(3747), t6231, uint32_t(4)); }); });
}
(void)({ const Value t6237 = ({ const Value t6232[] = {({ const Value t6233[] = {({ const Value t6234 = L5_11531; ({ const Value t6235[] = {({ const Value t6236 = get(q2_11632, NM(228), SITE(3748)); truthy(t6236) ? t6236 : listed({Value(66.0), Value(80.0), Value(90.0)}); })}; invoke(t6234, NM(193), SITE(3749), t6235, uint32_t(1)); }); }), get(L5_11531, NM(104), SITE(3750)), Value(0.3)}; call(mixc18_11530, undefined, t6233, uint32_t(3)); })}; call(css12_11529, undefined, t6232, uint32_t(1)); }); set(c2_11528, NM(27), t6237, SITE(3751)); t6237; });
(void)({ const Value t6238 = c2_11528; invoke(t6238, NM(204), SITE(3752), nullptr, uint32_t(0)); });
if (truthy(({ const Value t6239 = get(q2_11632, NM(386), SITE(3753)); !truthy(t6239) ? t6239 : Value(((m3_11533 * num(w_11629)) > 5.0)); }))) {
{
(void)({ const Value t6240 = f422(get(q2_11632, NM(386), SITE(3754)), mat5_11538); set(c2_11528, NM(289), t6240, SITE(3755)); t6240; });
(void)({ const double t6241 = Jmax(0.7, (0.09 * m3_11533)); set(c2_11528, NM(290), Value(t6241), SITE(3756)); t6241; });
(void)({ const Value t6242 = c2_11528; invoke(t6242, NM(291), SITE(3757), nullptr, uint32_t(0)); });
}
}
if (less(get(L5_11531, NM(65), SITE(3758)), Value(0.01), 0)) {
return undefined;
}
{ double g_11641 = 0.0;
for (; (g_11641 < G23_11634); (g_11641 = (g_11641 + 1.0))) {
{
Value on14_11642 = (truthy(get(q2_11632, NM(292), SITE(3761))) ? ({ const Value t6244 = L5_11531; ({ const Value t6245[] = {({ const Value t6246[] = {seed2_11631, Value(502.0)}; call(G.hash_268, undefined, t6246, uint32_t(2)); }), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t6244, NM(220), SITE(3759), t6245, uint32_t(4)); }); }) : ({ const Value t6247 = L5_11531; ({ const Value t6248[] = {({ const Value t6249[] = {seed2_11631, Value(503.0), Value(g_11641)}; call(G.hash_268, undefined, t6249, uint32_t(3)); }), ({ const Value t6250[] = {seed2_11631, Value(504.0), Value(g_11641)}; call(G.hash_268, undefined, t6250, uint32_t(3)); })}; invoke(t6247, NM(154), SITE(3760), t6248, uint32_t(2)); }); }));
if (less(on14_11642, Value(0.02), 0)) {
continue;
}
(void)({ const Value t6251 = c2_11528; invoke(t6251, NM(119), SITE(3762), nullptr, uint32_t(0)); });
for (Walk t6252(at19_11637); t6252.next();) { const Value t6253 = listOf(t6252.now()); Value u_11643 = element(t6253, 0.0); Value v_11644 = element(t6253, 1.0); Value e_11645 = element(t6253, 2.0);
if (equal(e_11645, Value(g_11641))) {
(void)({ const Value t6254 = c2_11528; ({ const Value t6255[] = {u_11643, v_11644, Value(W9_11635), Value(H7_11636)}; invoke(t6254, NM(120), SITE(3763), t6255, uint32_t(4)); }); });
}
}
(void)({ const Value t6259 = ({ const Value t6256[] = {({ const Value t6257 = get(q2_11632, NM(189), SITE(3764)); truthy(t6257) ? t6257 : G.WARM3_1031; }), Value((num(({ const Value t6258 = get(q2_11632, NM(265), SITE(3765)); truthy(t6258) ? t6258 : Value(0.9); })) * num(on14_11642)))}; call(css12_11529, undefined, t6256, uint32_t(2)); }); set(c2_11528, NM(27), t6259, SITE(3766)); t6259; });
(void)({ const Value t6260 = c2_11528; invoke(t6260, NM(204), SITE(3767), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// faces 38352
Value f451(Value K2_11747, Value n3_11748, Value z_11749, Value i0_11750, Value N8_11751, Value x02_11752, Value dx_11753, Value SP_11754, Value Y_11755, Value o_11756) { Globals& G = *now_; 
const Value t6467 = K2_11747; needObject(t6467); Value c2_11757 = get(t6467, NM(186), SITE(3862)); Value css12_11758 = get(t6467, NM(479), SITE(3863)); Value mixc18_11759 = get(t6467, NM(480), SITE(3864)); Value L5_11760 = get(t6467, NM(207), SITE(3865)); Value world_11761 = get(t6467, NM(515), SITE(3866)); Value tone3_11762 = get(t6467, NM(372), SITE(3867)); Value sd_11763 = ({ Value t6469 = get(world_11761, NM(516), SITE(3868)); add(t6469, ({ const Value t6468 = get(o_11756, NM(221), SITE(3869)); truthy(t6468) ? t6468 : Value(0.0); })); }); double m3_11764 = ({ Value t6470 = get(K2_11747, NM(116), SITE(3870)); (num(t6470) / num(add(z_11749, get(K2_11747, NM(517), SITE(3871))))); }); Value l_11765 = Value(array());
bool any2_11766 = false;
{ double i_11771 = 0.0;
for (; less(Value(i_11771), N8_11751, 0); (i_11771 = (i_11771 + 1.0))) {
{
double X_11772 = (num(add(i0_11750, Value(i_11771))) * num(dx_11753)); Value q2_11773 = ({ const Value t6472 = o_11756; ({ const Value t6473[] = {Value(X_11772), z_11749}; invoke(t6472, NM(87), SITE(3872), t6473, uint32_t(2)); }); }); double d_11774 = (less(q2_11773, Value(0.01), 2) ? 0.0 : ({ double t6477 = ((num(q2_11773) * num(get(o_11756, NM(64), SITE(3873)))) * m3_11764); (t6477 * ({ double t6476 = (0.72 + (0.5 * num(({ const Value t6474[] = {sd_11763, add(Value(1610.0), n3_11748), Value((X_11772 / ((num(z_11749) * 0.09) + 20.0)))}; call(G.noise_269, undefined, t6474, uint32_t(3)); })))); (t6476 + (0.3 * (num(({ const Value t6475[] = {sd_11763, Value(1611.0), add(i0_11750, Value(i_11771))}; call(G.hash_268, undefined, t6475, uint32_t(3)); })) - 0.5))); })); }));
(void)({ const Value t6478 = l_11765; ({ const Value t6479[] = {Value(Jmax(0.0, d_11774))}; invoke(t6478, NM(2), SITE(3874), t6479, uint32_t(1)); }); });
if ((d_11774 > 2.0)) {
(void)(any2_11766 = true);
}
}
} }
if (!any2_11766) {
return undefined;
}
Value base11_11767 = ({ const Value t6480 = L5_11760; ({ const Value t6481[] = {(equal(Value(kindOf(get(o_11756, NM(178), SITE(3877)))), TX(505)) ? ({ const Value t6482 = o_11756; ({ const Value t6483[] = {z_11749}; invoke(t6482, NM(178), SITE(3875), t6483, uint32_t(1)); }); }) : get(o_11756, NM(178), SITE(3876)))}; invoke(t6480, NM(193), SITE(3878), t6481, uint32_t(1)); }); }); Value rock3_11768 = ({ const Value t6484[] = {z_11749, ({ const Value t6485 = K2_11747; ({ const Value t6486[] = {base11_11767, Value(0.3)}; invoke(t6485, NM(512), SITE(3879), t6486, uint32_t(2)); }); })}; call(tone3_11762, undefined, t6484, uint32_t(2)); }); Value sideY_11769 = listed({({ const Value t6487 = global(NM(14), SITE(3880)); ({ Arr* t6488 = array(1); spread(t6488, ({ const Value t6489 = Y_11755; ({ const Value t6490[] = {Value(0.0), N8_11751}; invoke(t6489, NM(237), SITE(3881), t6490, uint32_t(2)); }); })); const Value t6488r = invoke(t6487, NM(134), SITE(3882), t6488->a, uint32_t(t6488->n)); keep(t6488); t6488r; }); }), ({ const Value t6491 = global(NM(14), SITE(3883)); ({ Arr* t6492 = array(1); spread(t6492, ({ const Value t6493 = global(NM(122), SITE(3884)); ({ const Value t6494[] = {l_11765, Value(function(w452, "", 2, {Y_11755}, 2))}; invoke(t6493, NM(123), SITE(3885), t6494, uint32_t(2)); }); })); const Value t6492r = invoke(t6491, NM(130), SITE(3886), t6492->a, uint32_t(t6492->n)); keep(t6492); t6492r; }); })});
double a2_11770 = (-1.0);
{ double i_11777 = 0.0;
for (; less(Value(i_11777), N8_11751, 2); (i_11777 = (i_11777 + 1.0))) {
{
bool on14_11778 = (less(Value(i_11777), N8_11751, 0) && less(element(l_11765, i_11777), Value(1.2), 1));
if ((on14_11778 && (a2_11770 < 0.0))) {
(void)(a2_11770 = i_11777);
}
if ((on14_11778 || (a2_11770 < 0.0))) {
continue;
}
double b_11779 = (i_11777 - 1.0);
if (((b_11779 - a2_11770) > 1.0)) {
{
(void)({ const Value t6496 = c2_11757; invoke(t6496, NM(119), SITE(3887), nullptr, uint32_t(0)); });
{ double e_11782 = a2_11770;
for (; (e_11782 <= b_11779); (e_11782 = (e_11782 + 1.0))) {
(void)({ const Value t6498 = c2_11757; ({ const Value t6499[] = {add(x02_11752, Value((e_11782 * num(SP_11754)))), element(Y_11755, e_11782)}; invoke(t6498, NM(276), SITE(3888), t6499, uint32_t(2)); }); });
} }
{ double e_11783 = b_11779;
for (; ({ double t6501 = e_11783; (t6501 >= a2_11770); }); (e_11783 = (e_11783 - 1.0))) {
(void)({ const Value t6502 = c2_11757; ({ const Value t6503[] = {add(x02_11752, Value((e_11783 * num(SP_11754)))), ({ Value t6504 = element(Y_11755, e_11783); add(t6504, element(l_11765, e_11783)); })}; invoke(t6502, NM(276), SITE(3889), t6503, uint32_t(2)); }); });
} }
(void)({ const Value t6505 = c2_11757; invoke(t6505, NM(277), SITE(3890), nullptr, uint32_t(0)); });
Value g_11780 = ({ const Value t6506 = c2_11757; ({ const Value t6507[] = {Value(0.0), element(sideY_11769, 0.0), Value(0.0), element(sideY_11769, 1.0)}; invoke(t6506, NM(301), SITE(3891), t6507, uint32_t(4)); }); });
(void)({ const Value t6508 = g_11780; ({ const Value t6509[] = {Value(0.0), ({ const Value t6510[] = {({ const Value t6511[] = {rock3_11768, (less(get(L5_11760, NM(502), SITE(3893)), Value(0.3), 1) ? ({ const Value t6512 = L5_11760; ({ const Value t6513[] = {base11_11767}; invoke(t6512, NM(66), SITE(3892), t6513, uint32_t(1)); }); }) : rock3_11768), Value((0.35 * num(get(L5_11760, NM(513), SITE(3894)))))}; call(mixc18_11759, undefined, t6511, uint32_t(3)); })}; call(css12_11758, undefined, t6510, uint32_t(1)); })}; invoke(t6508, NM(45), SITE(3895), t6509, uint32_t(2)); }); });
(void)({ const Value t6514 = g_11780; ({ const Value t6515[] = {Value(1.0), ({ const Value t6516[] = {({ const Value t6517[] = {rock3_11768, get(L5_11760, NM(104), SITE(3896)), Value(0.22)}; call(mixc18_11759, undefined, t6517, uint32_t(3)); })}; call(css12_11758, undefined, t6516, uint32_t(1)); })}; invoke(t6514, NM(45), SITE(3897), t6515, uint32_t(2)); }); });
(void)({ const Value t6518 = g_11780; set(c2_11757, NM(27), t6518, SITE(3898)); t6518; });
(void)({ const Value t6519 = c2_11757; invoke(t6519, NM(204), SITE(3899), nullptr, uint32_t(0)); });
if (truthy(get(o_11756, NM(518), SITE(3900)))) {
{
(void)({ const Value t6520 = c2_11757; invoke(t6520, NM(35), SITE(3901), nullptr, uint32_t(0)); });
(void)({ const Value t6521 = c2_11757; invoke(t6521, NM(121), SITE(3902), nullptr, uint32_t(0)); });
{ double q2_11784 = 1.0;
for (; ({ double t6523 = q2_11784; less(Value(t6523), get(o_11756, NM(518), SITE(3903)), 0); }); (q2_11784 = (q2_11784 + 1.0))) {
{
double up6_11785 = (({ double t6525 = ({ double t6524 = q2_11784; (t6524 / num(get(o_11756, NM(518), SITE(3904)))); }); (t6525 * num(get(o_11756, NM(64), SITE(3905)))); }) * m3_11764); Value tint4_11786 = ({ const Value t6529 = ({ const Value t6528 = get(o_11756, NM(168), SITE(3906)); !truthy(t6528) ? t6528 : ({ Value t6527 = get(o_11756, NM(168), SITE(3907)); element(t6527, ({ double t6526 = q2_11784; Jmod(t6526, num(lengthOf(get(o_11756, NM(168), SITE(3908)), SITE(3909)))); })); }); }); truthy(t6529) ? t6529 : null; });
(void)({ const Value t6530 = c2_11757; invoke(t6530, NM(119), SITE(3910), nullptr, uint32_t(0)); });
{ double e_11787 = a2_11770;
for (; (e_11787 <= b_11779); (e_11787 = (e_11787 + 1.0))) {
(void)({ const Value t6532 = c2_11757; ({ const Value t6533[] = {add(x02_11752, Value((e_11787 * num(SP_11754)))), ({ Value t6535 = add(element(Y_11755, e_11787), Value(up6_11785)); add(t6535, Value((1.6 * num(({ const Value t6534[] = {sd_11763, Value((1612.0 + q2_11784)), Value((num(add(i0_11750, Value(e_11787))) / 5.0))}; call(G.noise_269, undefined, t6534, uint32_t(3)); }))))); })}; invoke(t6532, NM(276), SITE(3911), t6533, uint32_t(2)); }); });
} }
if (truthy(tint4_11786)) {
{
double th2_11788 = (({ double t6536 = (num(get(o_11756, NM(64), SITE(3912))) * m3_11764); (t6536 / num(get(o_11756, NM(518), SITE(3913)))); }) * 0.8);
{ double e_11789 = b_11779;
for (; ({ double t6538 = e_11789; (t6538 >= a2_11770); }); (e_11789 = (e_11789 - 1.0))) {
(void)({ const Value t6539 = c2_11757; ({ const Value t6540[] = {add(x02_11752, Value((e_11789 * num(SP_11754)))), add(add(element(Y_11755, e_11789), Value(up6_11785)), Value(th2_11788))}; invoke(t6539, NM(276), SITE(3914), t6540, uint32_t(2)); }); });
} }
(void)({ const Value t6547 = ({ const Value t6541[] = {({ const Value t6542[] = {z_11749, ({ const Value t6543 = K2_11747; ({ const Value t6544[] = {({ const Value t6545 = L5_11760; ({ const Value t6546[] = {tint4_11786}; invoke(t6545, NM(193), SITE(3915), t6546, uint32_t(1)); }); }), Value(0.3)}; invoke(t6543, NM(512), SITE(3916), t6544, uint32_t(2)); }); })}; call(tone3_11762, undefined, t6542, uint32_t(2)); }), Value(0.8)}; call(css12_11758, undefined, t6541, uint32_t(2)); }); set(c2_11757, NM(27), t6547, SITE(3917)); t6547; });
(void)({ const Value t6548 = c2_11757; invoke(t6548, NM(204), SITE(3918), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t6553 = ({ const Value t6549[] = {({ const Value t6550[] = {rock3_11768, G.BLACK3_1032, Value(0.5)}; call(mixc18_11759, undefined, t6550, uint32_t(3)); }), Value((0.28 * (1.0 - num(({ const Value t6551 = K2_11747; ({ const Value t6552[] = {z_11749}; invoke(t6551, NM(519), SITE(3919), t6552, uint32_t(1)); }); })))))}; call(css12_11758, undefined, t6549, uint32_t(2)); }); set(c2_11757, NM(289), t6553, SITE(3920)); t6553; });
(void)({ const double t6554 = 0.8; set(c2_11757, NM(290), Value(t6554), SITE(3921)); t6554; });
(void)({ const Value t6555 = c2_11757; invoke(t6555, NM(291), SITE(3922), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t6556 = c2_11757; invoke(t6556, NM(40), SITE(3923), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6557 = c2_11757; invoke(t6557, NM(119), SITE(3924), nullptr, uint32_t(0)); });
double G23_11781 = Jmax(1.0, Jround((num(({ const Value t6558 = get(o_11756, NM(520), SITE(3925)); truthy(t6558) ? t6558 : Value(14.0); })) / num(dx_11753))));
{ double e_11790 = (a2_11770 + 1.0);
for (; (e_11790 < b_11779); (e_11790 = (e_11790 + 1.0))) {
if (((Jmod(num(add(i0_11750, Value(e_11790))), G23_11781) == 0.0) || less(({ const Value t6560[] = {sd_11763, Value(1613.0), add(i0_11750, Value(e_11790))}; call(G.hash_268, undefined, t6560, uint32_t(3)); }), Value(0.16), 0))) {
{
Value h4_11791 = ({ const Value t6561[] = {sd_11763, Value(1614.0), add(i0_11750, Value(e_11790))}; call(G.hash_268, undefined, t6561, uint32_t(3)); }); Value x_11792 = ({ Value t6562 = add(x02_11752, Value((e_11790 * num(SP_11754)))); add(t6562, Value(((num(h4_11791) - 0.5) * num(SP_11754)))); });
(void)({ const Value t6563 = c2_11757; ({ const Value t6564[] = {x_11792, ({ Value t6565 = element(Y_11755, e_11790); add(t6565, Value((num(element(l_11765, e_11790)) * 0.06))); })}; invoke(t6563, NM(326), SITE(3926), t6564, uint32_t(2)); }); });
(void)({ const Value t6566 = c2_11757; ({ const Value t6567[] = {add(x_11792, Value(((num(({ const Value t6568[] = {sd_11763, Value(1615.0), add(i0_11750, Value(e_11790))}; call(G.hash_268, undefined, t6568, uint32_t(3)); })) - 0.5) * 2.4))), ({ Value t6570 = element(Y_11755, e_11790); add(t6570, Value(({ Value t6569 = element(l_11765, e_11790); (num(t6569) * (0.45 + (0.5 * num(h4_11791)))); }))); })}; invoke(t6566, NM(276), SITE(3927), t6567, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t6576 = ({ const Value t6571[] = {({ const Value t6572[] = {rock3_11768, G.BLACK3_1032, Value(0.6)}; call(mixc18_11759, undefined, t6572, uint32_t(3)); }), Value(({ double t6575 = (0.42 * (1.0 - num(({ const Value t6573 = K2_11747; ({ const Value t6574[] = {z_11749}; invoke(t6573, NM(519), SITE(3928), t6574, uint32_t(1)); }); })))); (t6575 * (0.4 + (0.6 * num(get(L5_11760, NM(502), SITE(3929)))))); }))}; call(css12_11758, undefined, t6571, uint32_t(2)); }); set(c2_11757, NM(289), t6576, SITE(3930)); t6576; });
(void)({ const double t6577 = (less(z_11749, Value(1000.0), 0) ? 1.0 : 0.8); set(c2_11757, NM(290), Value(t6577), SITE(3931)); t6577; });
(void)({ const Value t6578 = c2_11757; invoke(t6578, NM(291), SITE(3932), nullptr, uint32_t(0)); });
(void)({ const Value t6579 = c2_11757; invoke(t6579, NM(119), SITE(3933), nullptr, uint32_t(0)); });
{ double e_11793 = (a2_11770 + 1.0);
for (; (e_11793 < b_11779); (e_11793 = (e_11793 + 1.0))) {
if ((less(({ const Value t6581[] = {sd_11763, Value(1616.0), add(i0_11750, Value(e_11793))}; call(G.hash_268, undefined, t6581, uint32_t(3)); }), Value(0.3), 0) && less(element(l_11765, e_11793), Value(5.0), 1))) {
{
Value x_11794 = add(x02_11752, Value((e_11793 * num(SP_11754)))); double w_11795 = (num(SP_11754) * (1.0 + (2.0 * num(({ const Value t6582[] = {sd_11763, Value(1617.0), add(i0_11750, Value(e_11793))}; call(G.hash_268, undefined, t6582, uint32_t(3)); })))));
(void)({ const Value t6583 = c2_11757; ({ const Value t6584[] = {x_11794, add(element(Y_11755, e_11793), Value(1.0))}; invoke(t6583, NM(326), SITE(3934), t6584, uint32_t(2)); }); });
(void)({ const Value t6585 = c2_11757; ({ const Value t6586[] = {add(x_11794, Value((w_11795 * 0.8))), add(element(Y_11755, Jmin(b_11779, (e_11793 + 1.0))), Value(1.0))}; invoke(t6585, NM(276), SITE(3935), t6586, uint32_t(2)); }); });
(void)({ const Value t6587 = c2_11757; ({ const Value t6588[] = {add(x_11794, Value((w_11795 * 0.6))), ({ Value t6589 = element(Y_11755, e_11793); add(t6589, Value((num(element(l_11765, e_11793)) * 0.8))); })}; invoke(t6587, NM(276), SITE(3936), t6588, uint32_t(2)); }); });
(void)({ const Value t6590 = c2_11757; ({ const Value t6591[] = {add(x_11794, Value((w_11795 * 0.1))), ({ Value t6592 = element(Y_11755, e_11793); add(t6592, Value((num(element(l_11765, e_11793)) * 0.9))); })}; invoke(t6590, NM(276), SITE(3937), t6591, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t6597 = ({ const Value t6593[] = {G.BLACK3_1032, Value(({ double t6596 = (0.14 * (1.0 - num(({ const Value t6594 = K2_11747; ({ const Value t6595[] = {z_11749}; invoke(t6594, NM(519), SITE(3938), t6595, uint32_t(1)); }); })))); (t6596 * (0.3 + (0.7 * num(get(L5_11760, NM(502), SITE(3939)))))); }))}; call(css12_11758, undefined, t6593, uint32_t(2)); }); set(c2_11757, NM(27), t6597, SITE(3940)); t6597; });
(void)({ const Value t6598 = c2_11757; invoke(t6598, NM(204), SITE(3941), nullptr, uint32_t(0)); });
}
}
(void)(a2_11770 = (-1.0));
}
} }
return undefined;
}
// beach 39792
Value f496(Value K2_12227, Value i0_12228, Value N8_12229, Value x02_12230, Value dx_12231, Value SP_12232, Value Y_12233) { Globals& G = *now_; 
const Value t7399 = K2_12227; needObject(t7399); Value c2_12234 = get(t7399, NM(186), SITE(4515)); Value land3_12235 = get(t7399, NM(104), SITE(4516)); Value world_12236 = get(t7399, NM(515), SITE(4517)); Value css12_12237 = get(t7399, NM(479), SITE(4518)); Value mixc18_12238 = get(t7399, NM(480), SITE(4519)); Value tone3_12239 = get(t7399, NM(372), SITE(4520)); Value L5_12240 = get(t7399, NM(207), SITE(4521));
Box* a2_12241 = box(Value((-1.0)));

double i1_12243 = double(i32(num(i0_12228)) & i32(1.0));
{ Box* i_12246 = box(Value(i1_12243));
for (bool t7400 = false;; t7400 = true) { if (t7400) { i_12246 = box(i_12246->v); (void)(i_12246->v = add(i_12246->v, Value(2.0)));
 } if (!({ Value t7401 = i_12246->v; less(t7401, add(N8_12229, Value(1.0)), 2); })) break;
{
bool q2_12247 = f497(num(i_12246->v), N8_12229, land3_12235, i0_12228, dx_12231, world_12236);
if ((q2_12247 && less(a2_12241->v, Value(0.0), 0))) {
(void)(a2_12241->v = i_12246->v);
}
if ((q2_12247 || less(a2_12241->v, Value(0.0), 0))) {
continue;
}
double n3_12248 = ({ Value t7402 = i_12246->v; (num(t7402) - num(a2_12241->v)); }); bool cut3_12249 = equal(a2_12241->v, Value(i1_12243)); bool on14_12250 = less(i_12246->v, N8_12229, 3);
if ((n3_12248 > 4.0)) {
{
Value col_12251 = ({ const Value t7403[] = {Value(95.0), ({ const Value t7404 = K2_12227; ({ const Value t7405[] = {({ const Value t7406 = L5_12240; ({ const Value t7407[] = {listed({Value(198.0), Value(184.0), Value(148.0)})}; invoke(t7406, NM(193), SITE(4522), t7407, uint32_t(1)); }); })}; invoke(t7404, NM(512), SITE(4523), t7405, uint32_t(1)); }); })}; call(tone3_12239, undefined, t7403, uint32_t(2)); });
(void)({ const Value t7408 = c2_12234; invoke(t7408, NM(119), SITE(4524), nullptr, uint32_t(0)); });
{ double e_12256 = num(a2_12241->v);
for (; ({ double t7410 = e_12256; less(Value(t7410), i_12246->v, 2); }); (void)(e_12256 = (e_12256 + 2.0))) {
(void)({ const Value t7411 = c2_12234; ({ Arr* t7412 = array(1); spread(t7412, f499(e_12256, 0.0, cut3_12249, a2_12241, on14_12250, i_12246, x02_12230, SP_12232, Y_12233, N8_12229, world_12236, i0_12228)); const Value t7412r = invoke(t7411, NM(276), SITE(4525), t7412->a, uint32_t(t7412->n)); keep(t7412); t7412r; }); });
} }
{ double e_12257 = num(i_12246->v);
for (; ({ double t7414 = e_12257; less(Value(t7414), a2_12241->v, 3); }); (void)(e_12257 = (e_12257 - 2.0))) {
(void)({ const Value t7415 = c2_12234; ({ Arr* t7416 = array(1); spread(t7416, f499(e_12257, 8.0, cut3_12249, a2_12241, on14_12250, i_12246, x02_12230, SP_12232, Y_12233, N8_12229, world_12236, i0_12228)); const Value t7416r = invoke(t7415, NM(276), SITE(4526), t7416->a, uint32_t(t7416->n)); keep(t7416); t7416r; }); });
} }
(void)({ const Value t7417 = c2_12234; invoke(t7417, NM(277), SITE(4527), nullptr, uint32_t(0)); });
(void)({ const Value t7419 = ({ const Value t7418[] = {col_12251, Value(0.9)}; call(css12_12237, undefined, t7418, uint32_t(2)); }); set(c2_12234, NM(27), t7419, SITE(4528)); t7419; });
(void)({ const Value t7420 = c2_12234; invoke(t7420, NM(204), SITE(4529), nullptr, uint32_t(0)); });
(void)({ const Value t7421 = c2_12234; invoke(t7421, NM(119), SITE(4530), nullptr, uint32_t(0)); });
{ double e_12258 = num(a2_12241->v);
for (; ({ double t7423 = e_12258; less(Value(t7423), i_12246->v, 2); }); (void)(e_12258 = (e_12258 + 2.0))) {
(void)({ const Value t7424 = c2_12234; ({ Arr* t7425 = array(1); spread(t7425, f499(e_12258, 0.2, cut3_12249, a2_12241, on14_12250, i_12246, x02_12230, SP_12232, Y_12233, N8_12229, world_12236, i0_12228)); const Value t7425r = invoke(t7424, NM(276), SITE(4531), t7425->a, uint32_t(t7425->n)); keep(t7425); t7425r; }); });
} }
(void)({ const Value t7428 = ({ const Value t7426[] = {({ const Value t7427[] = {get(L5_12240, NM(49), SITE(4532)), G.WHITE5_1098, Value((0.5 * num(get(L5_12240, NM(502), SITE(4533)))))}; call(mixc18_12238, undefined, t7427, uint32_t(3)); }), Value(0.6)}; call(css12_12237, undefined, t7426, uint32_t(2)); }); set(c2_12234, NM(289), t7428, SITE(4534)); t7428; });
(void)({ const double t7429 = 1.2; set(c2_12234, NM(290), Value(t7429), SITE(4535)); t7429; });
(void)({ const Value t7430 = c2_12234; invoke(t7430, NM(291), SITE(4536), nullptr, uint32_t(0)); });
}
}
(void)(a2_12241->v = Value((-1.0)));
}
} }
return undefined;
}
// function 45561
Value w592(const Call& c) { (void)c;     Value v_12999 = c[0]; 
return Value((num(v_12999) * 0.7));
}
// function 47570
Value w619(const Call& c) { (void)c;     Value i_13146 = c[0]; 
return Value(less(get(i_13146, NM(103), SITE(5795)), Value(4000.0), 1));
}
// function 47604
Value w701(const Call& c) { Globals& G = *now_; (void)c;   Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_13592 = c.fn->held_()[1];  const Value t10319 = listOf(c[0]); Value km_13598 = element(t10319, 1.0); Value i_13599 = c[1]; 
return Value((num(km_13598) * num(({ const Value t10320[] = {Value(0.78), Value(1.28), ({ const Value t10321[] = {seed2_13152->v, Value(21.0), j_13592, i_13599}; call(G.hash_268, undefined, t10321, uint32_t(4)); })}; call(G.mix3_265, undefined, t10320, uint32_t(3)); }))));
}
// limb4 49452
Value f843(Value p_14308, double w_14309, Value col_14310, Value L5_14294) { 
return ({ const Value t11290 = L5_14294; ({ const Value t11291[] = {listed({Value(0.0), p_14308, Value(w_14309), col_14310})}; invoke(t11290, NM(2), SITE(7100), t11291, uint32_t(1)); }); });
}
// beacon2 51229
Value f902(Value kind3_14841, Value time_14842, Value id_14843) { if (missing(id_14843)) id_14843 = Value(0.0); 
double t_14844 = ({ double t12336 = (num(time_14842) * (equal(kind3_14841, TX(750)) ? 2.3 : 2.0)); (t12336 + (num(id_14843) * 0.37)); });
return listed({Value(f903(0.0, t_14844)), Value(f903((equal(kind3_14841, TX(59)) ? 0.4 : 0.5), t_14844))});
}
// head2 57944
Value f989(Value K2_15556, Value o_15557, double R6_15558, Value skin4_15559, Value tint4_15560) { Globals& G = *now_; 
const Value t13977 = K2_15556; needObject(t13977); Value c2_15561 = get(t13977, NM(186), SITE(9119)); Value w_15562 = get(t13977, NM(4), SITE(9120)); Value line10_15563 = get(t13977, NM(49), SITE(9121)); Value disc2_15564 = get(t13977, NM(349), SITE(9122)); Value area6_15565 = get(t13977, NM(487), SITE(9123)); Value hair_15566 = ({ const Value t13979 = ({ const Value t13978 = get(o_15557, NM(169), SITE(9124)); truthy(t13978) ? t13978 : tint4_15560; }); ({ const Value t13980[] = {({ const Value t13981 = get(o_15557, NM(283), SITE(9125)); truthy(t13981) ? t13981 : TX(653); })}; call(t13979, undefined, t13980, uint32_t(1)); }); }); Value hc_15567 = ({ const Value t13982[] = {({ const Value t13983 = get(o_15557, NM(597), SITE(9126)); truthy(t13983) ? t13983 : TX(780); })}; call(tint4_15560, undefined, t13982, uint32_t(1)); });
if (truthy(get(o_15557, NM(282), SITE(9127)))) {
{
(void)({ const Value t13984 = hair_15566; set(c2_15561, NM(27), t13984, SITE(9128)); t13984; });
(void)({ const Value t13985 = c2_15561; invoke(t13985, NM(119), SITE(9129), nullptr, uint32_t(0)); });
(void)({ const Value t13986 = c2_15561; ({ const Value t13987[] = {Value(((-R6_15558) * 0.55)), Value(((-R6_15558) * 0.75)), Value((R6_15558 * 0.62)), Value((R6_15558 * 1.5)), Value(0.0), Value(0.0), Value(G.TAU16_1931)}; invoke(t13986, NM(324), SITE(9130), t13987, uint32_t(7)); }); });
(void)({ const Value t13988 = c2_15561; invoke(t13988, NM(204), SITE(9131), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15557, NM(394), SITE(9132)))) {
{
(void)({ const Value t13989 = hair_15566; set(c2_15561, NM(289), t13989, SITE(9133)); t13989; });
(void)({ const double t13990 = (R6_15558 * 0.5); set(c2_15561, NM(290), Value(t13990), SITE(9134)); t13990; });
(void)({ const Value t13991 = c2_15561; invoke(t13991, NM(119), SITE(9135), nullptr, uint32_t(0)); });
(void)({ const Value t13992 = c2_15561; ({ const Value t13993[] = {Value(((-R6_15558) * 0.8)), Value((R6_15558 * 0.3))}; invoke(t13992, NM(326), SITE(9136), t13993, uint32_t(2)); }); });
(void)({ const Value t13994 = c2_15561; ({ const Value t13995[] = {Value(((-R6_15558) * 1.9)), Value(0.0), Value(((-R6_15558) * 1.5)), Value(((-R6_15558) * 1.2))}; invoke(t13994, NM(327), SITE(9137), t13995, uint32_t(4)); }); });
(void)({ const Value t13996 = c2_15561; invoke(t13996, NM(291), SITE(9138), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15557, NM(793), SITE(9139)))) {
{
(void)({ const Value t13997 = hair_15566; set(c2_15561, NM(27), t13997, SITE(9140)); t13997; });
(void)({ const Value t13998 = c2_15561; invoke(t13998, NM(119), SITE(9141), nullptr, uint32_t(0)); });
(void)({ const Value t13999 = c2_15561; ({ const Value t14000[] = {Value(((-R6_15558) * 0.5)), Value(((-R6_15558) * 0.32)), Value((R6_15558 * 0.66)), Value((R6_15558 * 0.98)), Value(0.0), Value(0.0), Value(G.TAU16_1931)}; invoke(t13999, NM(324), SITE(9142), t14000, uint32_t(7)); }); });
(void)({ const Value t14001 = c2_15561; invoke(t14001, NM(204), SITE(9143), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15557, NM(794), SITE(9144)))) {
(void)({ const Value t14002[] = {Value(((-R6_15558) * 0.9)), Value((R6_15558 * 0.7)), Value((R6_15558 * 0.5)), hair_15566, Value(false)}; call(disc2_15564, undefined, t14002, uint32_t(5)); });
}
bool near14_15568 = less(w_15562, Value((1.0 / G.NEAR4_1950)), 0); bool open11_15569 = (((!truthy(get(o_15557, NM(912), SITE(9145))) && !truthy(get(o_15557, NM(913), SITE(9146)))) && !truthy(get(o_15557, NM(914), SITE(9147)))) && !truthy(get(o_15557, NM(915), SITE(9148))));
if ((near14_15568 && open11_15569)) {
{
(void)({ const Value t14003 = c2_15561; invoke(t14003, NM(119), SITE(9149), nullptr, uint32_t(0)); });
(void)({ const Value t14004 = c2_15561; ({ const Value t14005[] = {Value((R6_15558 * 0.9)), Value((R6_15558 * 0.12))}; invoke(t14004, NM(326), SITE(9150), t14005, uint32_t(2)); }); });
(void)({ const Value t14006 = c2_15561; ({ const Value t14007[] = {Value((R6_15558 * 1.12)), Value(((-R6_15558) * 0.1)), Value((R6_15558 * 1.17)), Value(((-R6_15558) * 0.24))}; invoke(t14006, NM(327), SITE(9151), t14007, uint32_t(4)); }); });
(void)({ const Value t14008 = c2_15561; ({ const Value t14009[] = {Value((R6_15558 * 1.1)), Value(((-R6_15558) * 0.36)), Value((R6_15558 * 0.9)), Value(((-R6_15558) * 0.34))}; invoke(t14008, NM(327), SITE(9152), t14009, uint32_t(4)); }); });
(void)({ const Value t14010 = skin4_15559; set(c2_15561, NM(27), t14010, SITE(9153)); t14010; });
(void)({ const Value t14011 = c2_15561; invoke(t14011, NM(204), SITE(9154), nullptr, uint32_t(0)); });
(void)({ const Value t14012 = line10_15563; set(c2_15561, NM(289), t14012, SITE(9155)); t14012; });
(void)({ const double t14013 = (0.8 * num(w_15562)); set(c2_15561, NM(290), Value(t14013), SITE(9156)); t14013; });
(void)({ const Value t14014 = c2_15561; invoke(t14014, NM(291), SITE(9157), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t14015[] = {Value(0.0), Value(0.0), Value(R6_15558), skin4_15559}; call(disc2_15564, undefined, t14015, uint32_t(4)); });
if ((near14_15568 && open11_15569)) {
{
(void)({ const Value t14016 = c2_15561; invoke(t14016, NM(119), SITE(9158), nullptr, uint32_t(0)); });
(void)({ const Value t14017 = c2_15561; ({ const Value t14018[] = {Value((R6_15558 * 0.92)), Value((R6_15558 * 0.02))}; invoke(t14017, NM(326), SITE(9159), t14018, uint32_t(2)); }); });
(void)({ const Value t14019 = c2_15561; ({ const Value t14020[] = {Value((R6_15558 * 0.92)), Value(((-R6_15558) * 0.3))}; invoke(t14019, NM(276), SITE(9160), t14020, uint32_t(2)); }); });
(void)({ const Value t14021 = skin4_15559; set(c2_15561, NM(289), t14021, SITE(9161)); t14021; });
(void)({ const double t14022 = (R6_15558 * 0.16); set(c2_15561, NM(290), Value(t14022), SITE(9162)); t14022; });
(void)({ const Value t14023 = c2_15561; invoke(t14023, NM(291), SITE(9163), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_15557, NM(916), SITE(9164)))) {
{
(void)({ const Value t14024 = hair_15566; set(c2_15561, NM(27), t14024, SITE(9165)); t14024; });
(void)({ const Value t14025 = c2_15561; invoke(t14025, NM(119), SITE(9166), nullptr, uint32_t(0)); });
(void)({ const Value t14026 = c2_15561; ({ const Value t14027[] = {Value((-0.01)), Value(0.01), Value((R6_15558 * 1.07)), Value(0.35), ({ Value t14031 = G.PI3_1937; add(t14031, Value((truthy(({ const Value t14030 = ({ const Value t14029 = ({ const Value t14028 = get(o_15557, NM(282), SITE(9167)); truthy(t14028) ? t14028 : get(o_15557, NM(794), SITE(9168)); }); truthy(t14029) ? t14029 : get(o_15557, NM(394), SITE(9169)); }); truthy(t14030) ? t14030 : get(o_15557, NM(793), SITE(9170)); })) ? 0.75 : 0.55))); })}; invoke(t14026, NM(275), SITE(9171), t14027, uint32_t(5)); }); });
(void)({ const Value t14032 = c2_15561; invoke(t14032, NM(204), SITE(9172), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t14033 = hair_15566; set(c2_15561, NM(289), t14033, SITE(9173)); t14033; });
(void)({ const double t14034 = (R6_15558 * 0.3); set(c2_15561, NM(290), Value(t14034), SITE(9174)); t14034; });
(void)({ const Value t14035 = c2_15561; invoke(t14035, NM(119), SITE(9175), nullptr, uint32_t(0)); });
(void)({ const Value t14036 = c2_15561; ({ const Value t14037[] = {Value(0.0), Value(0.0), Value((R6_15558 * 0.92)), Value((num(G.PI3_1937) * 0.8)), Value((num(G.PI3_1937) * 1.2))}; invoke(t14036, NM(275), SITE(9176), t14037, uint32_t(5)); }); });
(void)({ const Value t14038 = c2_15561; invoke(t14038, NM(291), SITE(9177), nullptr, uint32_t(0)); });
}
}
if ((near14_15568 && open11_15569)) {
{
double y_15571 = (truthy(get(o_15557, NM(297), SITE(9178))) ? (-0.13) : 0.06); Value dark5_15572 = TX(788); bool shut3_15573 = (Jmod(num(add(get(K2_15556, NM(507), SITE(9179)), Value((R6_15558 * 40.0)))), 4.7) < 0.13);
if (((!truthy(get(o_15557, NM(282), SITE(9180))) && !truthy(get(o_15557, NM(793), SITE(9181)))) && !equal(get(o_15557, NM(297), SITE(9182)), Value(8.0)))) {
{
(void)({ const Value t14039 = c2_15561; invoke(t14039, NM(119), SITE(9183), nullptr, uint32_t(0)); });
(void)({ const Value t14040 = c2_15561; ({ const Value t14041[] = {Value(((-R6_15558) * 0.1)), Value(((-R6_15558) * 0.2)), Value((R6_15558 * 0.14)), Value((R6_15558 * 0.2)), Value(0.15), Value(0.0), Value(G.TAU16_1931)}; invoke(t14040, NM(324), SITE(9184), t14041, uint32_t(7)); }); });
(void)({ const Value t14042 = skin4_15559; set(c2_15561, NM(27), t14042, SITE(9185)); t14042; });
(void)({ const Value t14043 = c2_15561; invoke(t14043, NM(204), SITE(9186), nullptr, uint32_t(0)); });
(void)({ const Value t14044 = line10_15563; set(c2_15561, NM(289), t14044, SITE(9187)); t14044; });
(void)({ const double t14045 = (0.8 * num(w_15562)); set(c2_15561, NM(290), Value(t14045), SITE(9188)); t14045; });
(void)({ const Value t14046 = c2_15561; invoke(t14046, NM(291), SITE(9189), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_15557, NM(286), SITE(9190)))) {
{
if (!shut3_15573) {
{
(void)({ const Value t14047 = c2_15561; invoke(t14047, NM(119), SITE(9191), nullptr, uint32_t(0)); });
(void)({ const Value t14048 = c2_15561; ({ const Value t14049[] = {Value((R6_15558 * 0.64)), Value((R6_15558 * y_15571)), Value((R6_15558 * 0.13)), Value((R6_15558 * 0.085)), Value(0.0), Value(0.0), Value(G.TAU16_1931)}; invoke(t14048, NM(324), SITE(9192), t14049, uint32_t(7)); }); });
(void)({ const Value t14051 = ({ const Value t14050[] = {TX(789)}; call(tint4_15560, undefined, t14050, uint32_t(1)); }); set(c2_15561, NM(27), t14051, SITE(9193)); t14051; });
(void)({ const Value t14052 = c2_15561; invoke(t14052, NM(204), SITE(9194), nullptr, uint32_t(0)); });
(void)({ const Value t14053 = c2_15561; invoke(t14053, NM(119), SITE(9195), nullptr, uint32_t(0)); });
(void)({ const Value t14054 = c2_15561; ({ const Value t14055[] = {Value((R6_15558 * 0.69)), Value((R6_15558 * y_15571)), Value((R6_15558 * 0.07)), Value(0.0), Value(G.TAU16_1931)}; invoke(t14054, NM(275), SITE(9196), t14055, uint32_t(5)); }); });
(void)({ const Value t14056 = TX(790); set(c2_15561, NM(27), t14056, SITE(9197)); t14056; });
(void)({ const Value t14057 = c2_15561; invoke(t14057, NM(204), SITE(9198), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t14058 = c2_15561; invoke(t14058, NM(119), SITE(9199), nullptr, uint32_t(0)); });
(void)({ const Value t14059 = c2_15561; ({ const Value t14060[] = {Value((R6_15558 * 0.5)), Value((R6_15558 * (y_15571 + (shut3_15573 ? 0.0 : 0.09))))}; invoke(t14059, NM(326), SITE(9200), t14060, uint32_t(2)); }); });
(void)({ const Value t14061 = c2_15561; ({ const Value t14062[] = {Value((R6_15558 * 0.64)), Value((R6_15558 * (y_15571 + (shut3_15573 ? (-0.03) : 0.13)))), Value((R6_15558 * 0.8)), Value((R6_15558 * (y_15571 + (shut3_15573 ? 0.0 : 0.06))))}; invoke(t14061, NM(327), SITE(9201), t14062, uint32_t(4)); }); });
(void)({ const Value t14063 = dark5_15572; set(c2_15561, NM(289), t14063, SITE(9202)); t14063; });
(void)({ const double t14064 = (R6_15558 * 0.045); set(c2_15561, NM(290), Value(t14064), SITE(9203)); t14064; });
(void)({ const Value t14065 = c2_15561; invoke(t14065, NM(291), SITE(9204), nullptr, uint32_t(0)); });
(void)({ const Value t14066 = c2_15561; invoke(t14066, NM(119), SITE(9205), nullptr, uint32_t(0)); });
(void)({ const Value t14067 = c2_15561; ({ const Value t14068[] = {Value((R6_15558 * 0.46)), Value((R6_15558 * (y_15571 + 0.24)))}; invoke(t14067, NM(326), SITE(9206), t14068, uint32_t(2)); }); });
(void)({ const Value t14069 = c2_15561; ({ const Value t14070[] = {Value((R6_15558 * 0.64)), Value((R6_15558 * (y_15571 + 0.33))), Value((R6_15558 * 0.84)), Value((R6_15558 * (y_15571 + 0.24)))}; invoke(t14069, NM(327), SITE(9207), t14070, uint32_t(4)); }); });
(void)({ const Value t14071 = hair_15566; set(c2_15561, NM(289), t14071, SITE(9208)); t14071; });
(void)({ const double t14072 = (R6_15558 * 0.08); set(c2_15561, NM(290), Value(t14072), SITE(9209)); t14072; });
(void)({ const Value t14073 = c2_15561; invoke(t14073, NM(291), SITE(9210), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_15557, NM(786), SITE(9211)))) {
{
(void)({ const Value t14074 = c2_15561; invoke(t14074, NM(119), SITE(9212), nullptr, uint32_t(0)); });
(void)({ const Value t14075 = c2_15561; ({ const Value t14076[] = {Value((R6_15558 * 0.56)), Value(((-R6_15558) * 0.55))}; invoke(t14075, NM(326), SITE(9213), t14076, uint32_t(2)); }); });
(void)({ const Value t14077 = c2_15561; ({ const Value t14078[] = {Value((R6_15558 * 0.7)), Value(((-R6_15558) * 0.59)), Value((R6_15558 * 0.82)), Value(((-R6_15558) * 0.53))}; invoke(t14077, NM(327), SITE(9214), t14078, uint32_t(4)); }); });
(void)({ const Value t14079 = dark5_15572; set(c2_15561, NM(289), t14079, SITE(9215)); t14079; });
(void)({ const double t14080 = (R6_15558 * 0.055); set(c2_15561, NM(290), Value(t14080), SITE(9216)); t14080; });
(void)({ const Value t14081 = c2_15561; invoke(t14081, NM(291), SITE(9217), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(o_15557, NM(786), SITE(9218)))) {
{
(void)({ const Value t14082 = hair_15566; set(c2_15561, NM(27), t14082, SITE(9219)); t14082; });
(void)({ const Value t14083 = c2_15561; invoke(t14083, NM(119), SITE(9220), nullptr, uint32_t(0)); });
(void)({ const Value t14084 = c2_15561; ({ const Value t14085[] = {Value((R6_15558 * 0.1)), Value(((-R6_15558) * 0.1)), Value((R6_15558 * 1.05)), Value((-1.75)), Value(0.05)}; invoke(t14084, NM(275), SITE(9221), t14085, uint32_t(5)); }); });
(void)({ const Value t14086 = c2_15561; invoke(t14086, NM(204), SITE(9222), nullptr, uint32_t(0)); });
if (less(get(o_15557, NM(786), SITE(9223)), Value(1.0), 1)) {
(void)({ const Value t14087[] = {listed({listed({Value((R6_15558 * 0.9)), Value(((-R6_15558) * 0.4))}), listed({Value((R6_15558 * 0.5)), Value(((-R6_15558) * 2.4))}), listed({Value(((-R6_15558) * 0.1)), Value(((-R6_15558) * 0.9))})}), hair_15566, Value(false)}; call(area6_15565, undefined, t14087, uint32_t(3)); });
}
}
}
if (truthy(get(o_15557, NM(286), SITE(9224)))) {
{
(void)({ const Value t14088 = TX(791); set(c2_15561, NM(289), t14088, SITE(9225)); t14088; });
(void)({ const double t14089 = (R6_15558 * 0.34); set(c2_15561, NM(290), Value(t14089), SITE(9226)); t14089; });
(void)({ const Value t14090 = c2_15561; invoke(t14090, NM(119), SITE(9227), nullptr, uint32_t(0)); });
(void)({ const Value t14091 = c2_15561; ({ const Value t14092[] = {Value((R6_15558 * 0.25)), Value((R6_15558 * 0.18))}; invoke(t14091, NM(326), SITE(9228), t14092, uint32_t(2)); }); });
(void)({ const Value t14093 = c2_15561; ({ const Value t14094[] = {Value((R6_15558 * 0.95)), Value((R6_15558 * 0.18))}; invoke(t14093, NM(276), SITE(9229), t14094, uint32_t(2)); }); });
(void)({ const Value t14095 = c2_15561; invoke(t14095, NM(291), SITE(9230), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15557, NM(917), SITE(9231)))) {
{
(void)({ const Value t14096 = hair_15566; set(c2_15561, NM(289), t14096, SITE(9232)); t14096; });
(void)({ const double t14097 = (R6_15558 * 0.3); set(c2_15561, NM(290), Value(t14097), SITE(9233)); t14097; });
(void)({ const Value t14098 = c2_15561; invoke(t14098, NM(119), SITE(9234), nullptr, uint32_t(0)); });
(void)({ const Value t14099 = c2_15561; ({ const Value t14100[] = {Value((R6_15558 * 0.5)), Value(((-R6_15558) * 0.35))}; invoke(t14099, NM(326), SITE(9235), t14100, uint32_t(2)); }); });
(void)({ const Value t14101 = c2_15561; ({ const Value t14102[] = {Value((R6_15558 * 1.05)), Value(((-R6_15558) * 0.42))}; invoke(t14101, NM(276), SITE(9236), t14102, uint32_t(2)); }); });
(void)({ const Value t14103 = c2_15561; invoke(t14103, NM(291), SITE(9237), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15557, NM(913), SITE(9238)))) {
{
(void)({ const Value t14105 = ({ const Value t14104[] = {TX(792)}; call(tint4_15560, undefined, t14104, uint32_t(1)); }); set(c2_15561, NM(27), t14105, SITE(9239)); t14105; });
(void)({ const Value t14106 = line10_15563; set(c2_15561, NM(289), t14106, SITE(9240)); t14106; });
(void)({ const double t14107 = (0.7 * num(w_15562)); set(c2_15561, NM(290), Value(t14107), SITE(9241)); t14107; });
(void)({ const Value t14108 = c2_15561; invoke(t14108, NM(119), SITE(9242), nullptr, uint32_t(0)); });
(void)({ const Value t14109 = c2_15561; ({ const Value t14110[] = {Value(((-R6_15558) * 0.2)), Value((R6_15558 * 1.2))}; invoke(t14109, NM(326), SITE(9243), t14110, uint32_t(2)); }); });
(void)({ const Value t14111 = c2_15561; ({ const Value t14112[] = {Value((R6_15558 * 0.9)), Value((R6_15558 * 1.05))}; invoke(t14111, NM(276), SITE(9244), t14112, uint32_t(2)); }); });
(void)({ const Value t14113 = c2_15561; ({ const Value t14114[] = {Value((R6_15558 * 1.35)), Value(((-R6_15558) * 0.2))}; invoke(t14113, NM(276), SITE(9245), t14114, uint32_t(2)); }); });
(void)({ const Value t14115 = c2_15561; ({ const Value t14116[] = {Value((R6_15558 * 0.8)), Value(((-R6_15558) * 1.45))}; invoke(t14115, NM(276), SITE(9246), t14116, uint32_t(2)); }); });
(void)({ const Value t14117 = c2_15561; ({ const Value t14118[] = {Value(((-R6_15558) * 0.1)), Value(((-R6_15558) * 0.8))}; invoke(t14117, NM(276), SITE(9247), t14118, uint32_t(2)); }); });
(void)({ const Value t14119 = c2_15561; invoke(t14119, NM(277), SITE(9248), nullptr, uint32_t(0)); });
(void)({ const Value t14120 = c2_15561; invoke(t14120, NM(204), SITE(9249), nullptr, uint32_t(0)); });
(void)({ const Value t14121 = c2_15561; invoke(t14121, NM(291), SITE(9250), nullptr, uint32_t(0)); });
(void)({ const Value t14122 = TX(793); set(c2_15561, NM(27), t14122, SITE(9251)); t14122; });
(void)({ const Value t14123 = c2_15561; ({ const Value t14124[] = {Value((R6_15558 * 0.82)), Value((R6_15558 * 0.05)), Value((R6_15558 * 0.36)), Value((R6_15558 * 0.5))}; invoke(t14123, NM(46), SITE(9252), t14124, uint32_t(4)); }); });
}
}
if (truthy(get(o_15557, NM(915), SITE(9253)))) {
{
(void)({ const Value t14125[] = {listed({listed({Value((R6_15558 * 0.55)), Value((R6_15558 * 0.12))}), listed({Value((R6_15558 * 1.12)), Value(((-R6_15558) * 0.1))}), listed({Value((R6_15558 * 1.2)), Value(((-R6_15558) * 0.42))}), listed({Value((R6_15558 * 0.5)), Value(((-R6_15558) * 0.82))})}), ({ const Value t14126[] = {TX(794)}; call(tint4_15560, undefined, t14126, uint32_t(1)); })}; call(area6_15565, undefined, t14125, uint32_t(2)); });
(void)({ const Value t14128 = ({ const Value t14127[] = {TX(795)}; call(tint4_15560, undefined, t14127, uint32_t(1)); }); set(c2_15561, NM(289), t14128, SITE(9254)); t14128; });
(void)({ const double t14129 = (0.8 * num(w_15562)); set(c2_15561, NM(290), Value(t14129), SITE(9255)); t14129; });
(void)({ const Value t14130 = c2_15561; invoke(t14130, NM(119), SITE(9256), nullptr, uint32_t(0)); });
(void)({ const Value t14131 = c2_15561; ({ const Value t14132[] = {Value((R6_15558 * 0.5)), Value(((-R6_15558) * 0.3))}; invoke(t14131, NM(326), SITE(9257), t14132, uint32_t(2)); }); });
(void)({ const Value t14133 = c2_15561; ({ const Value t14134[] = {Value(((-R6_15558) * 0.85)), Value((R6_15558 * 0.1))}; invoke(t14133, NM(276), SITE(9258), t14134, uint32_t(2)); }); });
(void)({ const Value t14135 = c2_15561; invoke(t14135, NM(291), SITE(9259), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15557, NM(914), SITE(9260)))) {
{
(void)({ const Value t14136[] = {listed({listed({Value((R6_15558 * 0.5)), Value((R6_15558 * 0.1))}), listed({Value((R6_15558 * 1.05)), Value((R6_15558 * 0.02))}), listed({Value((R6_15558 * 1.25)), Value(((-R6_15558) * 0.5))}), listed({Value((R6_15558 * 0.4)), Value(((-R6_15558) * 0.9))})}), ({ const Value t14137[] = {TX(796)}; call(tint4_15560, undefined, t14137, uint32_t(1)); })}; call(area6_15565, undefined, t14136, uint32_t(2)); });
(void)({ const Value t14138[] = {Value((R6_15558 * 0.72)), Value(((-R6_15558) * 0.5)), Value((R6_15558 * 0.36)), ({ const Value t14139[] = {TX(797)}; call(tint4_15560, undefined, t14139, uint32_t(1)); })}; call(disc2_15564, undefined, t14138, uint32_t(4)); });
(void)({ const Value t14140[] = {Value((R6_15558 * 0.72)), Value(((-R6_15558) * 0.5)), Value((R6_15558 * 0.17)), ({ const Value t14141[] = {TX(798)}; call(tint4_15560, undefined, t14141, uint32_t(1)); }), Value(false)}; call(disc2_15564, undefined, t14140, uint32_t(5)); });
}
}
if (truthy(get(o_15557, NM(912), SITE(9261)))) {
{
(void)({ const Value t14142 = TX(799); set(c2_15561, NM(27), t14142, SITE(9262)); t14142; });
(void)({ const Value t14143 = c2_15561; invoke(t14143, NM(119), SITE(9263), nullptr, uint32_t(0)); });
(void)({ const Value t14144 = c2_15561; ({ const Value t14145[] = {Value(0.0), Value(0.0), Value((R6_15558 * 1.1)), Value(0.0), Value(G.TAU16_1931)}; invoke(t14144, NM(275), SITE(9264), t14145, uint32_t(5)); }); });
(void)({ const Value t14146 = c2_15561; invoke(t14146, NM(204), SITE(9265), nullptr, uint32_t(0)); });
(void)({ const Value t14147 = skin4_15559; set(c2_15561, NM(27), t14147, SITE(9266)); t14147; });
(void)({ const Value t14148 = c2_15561; ({ const Value t14149[] = {Value((R6_15558 * 0.3)), Value((R6_15558 * 0.05)), Value((R6_15558 * 0.8)), Value((R6_15558 * 0.35))}; invoke(t14148, NM(46), SITE(9267), t14149, uint32_t(4)); }); });
}
}
if (truthy(get(o_15557, NM(918), SITE(9268)))) {
{
bool u_15574 = less(get(o_15557, NM(918), SITE(9269)), Value(1.0), 1);
(void)({ const Value t14150 = TX(800); set(c2_15561, NM(289), t14150, SITE(9270)); t14150; });
(void)({ const Value t14152 = ({ const Value t14151[] = {Value((R6_15558 * 0.22)), Value((1.1 * num(w_15562)))}; call(G.max4_1935, undefined, t14151, uint32_t(2)); }); set(c2_15561, NM(290), t14152, SITE(9271)); t14152; });
(void)({ const Value t14153 = c2_15561; invoke(t14153, NM(119), SITE(9272), nullptr, uint32_t(0)); });
if (u_15574) {
(void)({ const Value t14154 = c2_15561; ({ const Value t14155[] = {Value(0.0), Value(0.0), Value((R6_15558 * 1.14)), Value(0.25), Value((num(G.PI3_1937) * 0.97))}; invoke(t14154, NM(275), SITE(9273), t14155, uint32_t(5)); }); });
} else {
(void)({ const Value t14156 = c2_15561; ({ const Value t14157[] = {Value((R6_15558 * 0.05)), Value(((-R6_15558) * 1.35)), Value((R6_15558 * 0.75)), Value((num(G.PI3_1937) * 0.95)), Value((G.TAU16_1931 * 0.99))}; invoke(t14156, NM(275), SITE(9274), t14157, uint32_t(5)); }); });
}
(void)({ const Value t14158 = c2_15561; invoke(t14158, NM(291), SITE(9275), nullptr, uint32_t(0)); });
(void)({ const Value t14159[] = {Value((u_15574 ? ((-R6_15558) * 0.22) : ((-R6_15558) * 0.55))), Value((u_15574 ? ((-R6_15558) * 0.06) : ((-R6_15558) * 1.45))), Value((R6_15558 * 0.36)), TX(800)}; call(disc2_15564, undefined, t14159, uint32_t(4)); });
}
}
Value H7_15570 = get(o_15557, NM(297), SITE(9276));
if (!truthy(H7_15570)) {
return undefined;
}
(void)({ const Value t14160 = hc_15567; set(c2_15561, NM(27), t14160, SITE(9277)); t14160; });
(void)({ const Value t14161 = line10_15563; set(c2_15561, NM(289), t14161, SITE(9278)); t14161; });
(void)({ const double t14162 = (0.7 * num(w_15562)); set(c2_15561, NM(290), Value(t14162), SITE(9279)); t14162; });
(void)({ const Value t14163 = c2_15561; invoke(t14163, NM(119), SITE(9280), nullptr, uint32_t(0)); });
if ((equal(H7_15570, Value(5.0)) || equal(H7_15570, Value(9.0)))) {
{
double W9_15575 = (equal(H7_15570, Value(9.0)) ? 3.1 : 2.05); double T6_15576 = (equal(H7_15570, Value(9.0)) ? 1.9 : 1.6);
(void)({ const Value t14164 = c2_15561; ({ const Value t14165[] = {Value(((-R6_15558) * W9_15575)), Value((R6_15558 * 0.75))}; invoke(t14164, NM(326), SITE(9281), t14165, uint32_t(2)); }); });
(void)({ const Value t14166 = c2_15561; ({ const Value t14167[] = {Value(((-R6_15558) * 1.2)), Value((R6_15558 * 0.35)), Value(0.0), Value((R6_15558 * 0.4))}; invoke(t14166, NM(327), SITE(9282), t14167, uint32_t(4)); }); });
(void)({ const Value t14168 = c2_15561; ({ const Value t14169[] = {Value((R6_15558 * 1.2)), Value((R6_15558 * 0.35)), Value((R6_15558 * W9_15575)), Value((R6_15558 * 0.75))}; invoke(t14168, NM(327), SITE(9283), t14169, uint32_t(4)); }); });
(void)({ const Value t14170 = c2_15561; ({ const Value t14171[] = {Value((R6_15558 * 1.2)), Value((R6_15558 * 0.7)), Value((R6_15558 * 0.8)), Value((R6_15558 * 0.75))}; invoke(t14170, NM(327), SITE(9284), t14171, uint32_t(4)); }); });
(void)({ const Value t14172 = c2_15561; ({ const Value t14173[] = {Value((R6_15558 * 0.55)), Value((R6_15558 * T6_15576))}; invoke(t14172, NM(276), SITE(9285), t14173, uint32_t(2)); }); });
(void)({ const Value t14174 = c2_15561; ({ const Value t14175[] = {Value(0.0), Value((R6_15558 * (T6_15576 - 0.25))), Value(((-R6_15558) * 0.55)), Value((R6_15558 * T6_15576))}; invoke(t14174, NM(327), SITE(9286), t14175, uint32_t(4)); }); });
(void)({ const Value t14176 = c2_15561; ({ const Value t14177[] = {Value(((-R6_15558) * 0.8)), Value((R6_15558 * 0.75))}; invoke(t14176, NM(276), SITE(9287), t14177, uint32_t(2)); }); });
(void)({ const Value t14178 = c2_15561; invoke(t14178, NM(277), SITE(9288), nullptr, uint32_t(0)); });
}
} else {
if (equal(H7_15570, Value(6.0))) {
{
(void)({ const Value t14179 = c2_15561; ({ const Value t14180[] = {Value(((-R6_15558) * 2.0)), Value((R6_15558 * 0.2))}; invoke(t14179, NM(326), SITE(9289), t14180, uint32_t(2)); }); });
(void)({ const Value t14181 = c2_15561; ({ const Value t14182[] = {Value(0.0), Value((R6_15558 * 1.75))}; invoke(t14181, NM(276), SITE(9290), t14182, uint32_t(2)); }); });
(void)({ const Value t14183 = c2_15561; ({ const Value t14184[] = {Value((R6_15558 * 2.0)), Value((R6_15558 * 0.2))}; invoke(t14183, NM(276), SITE(9291), t14184, uint32_t(2)); }); });
(void)({ const Value t14185 = c2_15561; invoke(t14185, NM(277), SITE(9292), nullptr, uint32_t(0)); });
}
} else {
if (equal(H7_15570, Value(7.0))) {
{
(void)({ const Value t14186 = c2_15561; ({ const Value t14187[] = {Value(0.0), Value((R6_15558 * 0.7)), Value((R6_15558 * 1.25)), Value((R6_15558 * 0.72)), Value(0.0), Value(0.0), Value(G.TAU16_1931)}; invoke(t14186, NM(324), SITE(9293), t14187, uint32_t(7)); }); });
}
} else {
if (equal(H7_15570, Value(8.0))) {
{
(void)({ const Value t14188 = c2_15561; ({ const Value t14189[] = {Value((-0.01)), Value(0.01), Value((R6_15558 * 1.13)), Value(0.3), add(G.PI3_1937, Value(1.1))}; invoke(t14188, NM(275), SITE(9294), t14189, uint32_t(5)); }); });
(void)({ const Value t14190 = c2_15561; ({ const Value t14191[] = {Value(((-R6_15558) * 0.9)), Value(((-R6_15558) * 1.5))}; invoke(t14190, NM(276), SITE(9295), t14191, uint32_t(2)); }); });
(void)({ const Value t14192 = c2_15561; invoke(t14192, NM(277), SITE(9296), nullptr, uint32_t(0)); });
}
} else {
if (equal(H7_15570, Value(4.0))) {
{
(void)({ const Value t14193 = c2_15561; ({ const Value t14194[] = {Value(0.0), Value((R6_15558 * 0.1)), Value((R6_15558 * 1.25)), Value((-0.35)), add(G.PI3_1937, Value(0.3))}; invoke(t14193, NM(275), SITE(9297), t14194, uint32_t(5)); }); });
(void)({ const Value t14195 = c2_15561; invoke(t14195, NM(277), SITE(9298), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t14196 = c2_15561; ({ const Value t14197[] = {Value(0.0), Value(0.02), Value((R6_15558 * 1.08)), Value(0.0), G.PI3_1937}; invoke(t14196, NM(275), SITE(9299), t14197, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t14198 = c2_15561; invoke(t14198, NM(204), SITE(9300), nullptr, uint32_t(0)); });
if (equal(H7_15570, Value(2.0))) {
(void)({ const Value t14199 = c2_15561; ({ const Value t14200[] = {Value(((-R6_15558) * 1.8)), Value(0.02), Value((R6_15558 * 3.6)), Value(0.035)}; invoke(t14199, NM(46), SITE(9301), t14200, uint32_t(4)); }); });
}
if (equal(H7_15570, Value(1.0))) {
(void)({ const Value t14201 = c2_15561; ({ const Value t14202[] = {Value(0.0), Value(0.02), Value((R6_15558 * 1.8)), Value(0.03)}; invoke(t14201, NM(46), SITE(9302), t14202, uint32_t(4)); }); });
}
if (equal(H7_15570, Value(3.0))) {
{
(void)({ const Value t14203 = c2_15561; invoke(t14203, NM(119), SITE(9303), nullptr, uint32_t(0)); });
(void)({ const Value t14204 = c2_15561; ({ const Value t14205[] = {Value(0.0), Value((R6_15558 + 0.05)), Value(0.045), Value(0.0), Value(G.TAU16_1931)}; invoke(t14204, NM(275), SITE(9304), t14205, uint32_t(5)); }); });
(void)({ const Value t14206 = c2_15561; invoke(t14206, NM(204), SITE(9305), nullptr, uint32_t(0)); });
}
}
if ((less(H7_15570, Value(3.0), 1) && less(w_15562, Value(0.12), 0))) {
(void)({ const Value t14207 = c2_15561; invoke(t14207, NM(291), SITE(9306), nullptr, uint32_t(0)); });
}
if ((near14_15568 && equal(H7_15570, Value(3.0)))) {
{
(void)({ const Value t14208 = c2_15561; invoke(t14208, NM(119), SITE(9307), nullptr, uint32_t(0)); });
(void)({ const Value t14209 = c2_15561; ({ const Value t14210[] = {Value(0.0), Value(0.02), Value((R6_15558 * 1.08)), Value(0.0), G.PI3_1937}; invoke(t14209, NM(275), SITE(9308), t14210, uint32_t(5)); }); });
(void)({ const Value t14211 = c2_15561; invoke(t14211, NM(277), SITE(9309), nullptr, uint32_t(0)); });
(void)({ const Value t14212 = c2_15561; invoke(t14212, NM(291), SITE(9310), nullptr, uint32_t(0)); });
(void)({ const Value t14213 = c2_15561; ({ const Value t14214[] = {Value(((-R6_15558) * 1.14)), Value(((-R6_15558) * 0.06)), Value((R6_15558 * 2.28)), Value((R6_15558 * 0.34))}; invoke(t14213, NM(46), SITE(9311), t14214, uint32_t(4)); }); });
(void)({ const Value t14215 = c2_15561; ({ const Value t14216[] = {Value(((-R6_15558) * 1.14)), Value(((-R6_15558) * 0.06)), Value((R6_15558 * 2.28)), Value((R6_15558 * 0.34))}; invoke(t14215, NM(607), SITE(9312), t14216, uint32_t(4)); }); });
}
}
return undefined;
}
// bread 58247
Value w1005(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value area6_15588 = c.fn->held_()[3];   
return ({ double t14320 = (num(x_15593) - 0.03); f991(Value(t14320), y_15594, 0.16, 0.055, ({ const Value t14319[] = {TX(814)}; call(tint4_15585, undefined, t14319, uint32_t(1)); }), undefined, area6_15588); });
}
// squeegee 58316
Value w1023(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value line10_15586 = c.fn->held_()[3]; const Value c2_15582 = c.fn->held_()[4]; const Value w_15583 = c.fn->held_()[5];   
(void)({ Value t14397 = listed({listed({Value((num(x_15593) - 0.22)), Value((num(y_15594) - 0.16))}), listed({add(x_15593, Value(0.06)), add(y_15594, Value(0.05))})}); f992(t14397, 0.025, ({ const Value t14396[] = {TX(832)}; call(tint4_15585, undefined, t14396, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)({ Value t14399 = listed({listed({add(x_15593, Value(0.04)), add(y_15594, Value(0.13))}), listed({add(x_15593, Value(0.1)), Value((num(y_15594) - 0.06))})}); f992(t14399, 0.05, ({ const Value t14398[] = {TX(833)}; call(tint4_15585, undefined, t14398, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
return undefined;
}
// on 60499
Value w1143(const Call& c) { (void)c;   Box* c2_16213 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_16231 = c[0]; 
(void)(c2_16213->v = x2_16231);
return undefined;
}
// function 62162
Value w1218(const Call& c) { Globals& G = *now_; (void)c;   const Value box11_16667 = c.fn->held_()[0]; const Value p_16672 = c.fn->held_()[1]; const Value css12_16669 = c.fn->held_()[2]; const Value I2_16684 = c.fn->held_()[3]; const Value T6_16662 = c.fn->held_()[4]; const Value n3_16674 = c.fn->held_()[5];   
Value V5_16808 = ({ const Value t18922[] = {add(get(G.IN_2080, NM(149), SITE(11963)), Value(0.3))}; call(box11_16667, undefined, t18922, uint32_t(1)); });
for (Walk t18923(listed({Value((-0.62)), Value(0.62)})); t18923.next();) { Value e_16809 = t18923.now();
{
(void)({ const Value t18924 = V5_16808; ({ const Value t18925[] = {Value((num(add(get(p_16672, NM(807), SITE(11964)), e_16809)) - 0.17)), Value(0.42), Value(0.34), Value(0.06), f1198(listed({Value(170.0), Value(74.0), Value(58.0)}), undefined, css12_16669, I2_16684, T6_16662, n3_16674)}; invoke(t18924, NM(120), SITE(11965), t18925, uint32_t(5)); }); });
(void)({ const Value t18926 = V5_16808; ({ const Value t18927[] = {Value((num(add(get(p_16672, NM(807), SITE(11966)), e_16809)) - 0.03)), Value(0.0), Value(0.06), Value(0.42), f1198(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css12_16669, I2_16684, T6_16662, n3_16674), Value(false)}; invoke(t18926, NM(120), SITE(11967), t18927, uint32_t(6)); }); });
}
}
return undefined;
}
// function 62774
Value w1239(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_16946 = c.fn->held_()[0]; const Value filling_16945 = c.fn->held_()[1]; const Value K2_16940 = c.fn->held_()[2]; const double n3_16944 = num(c.fn->held_()[3]); const Value B14_16941 = c.fn->held_()[4]; const double x_16943 = num(c.fn->held_()[5]);  Value u_16947 = c[0]; Value e_16948 = c[1]; 
Value c2_16949 = ({ const Value t19160[] = {element(G.DRUMS_1179, e_16948)}; call(P15_16946, undefined, t19160, uint32_t(1)); }); double lv_16950 = (truthy(filling_16945) ? (0.5 + (0.45 * std::sin(({ double t19161 = (num(get(K2_16940, NM(507), SITE(12145))) * 0.8); (t19161 + (num(e_16948) * 2.0)); })))) : (0.35 + (0.5 * num(({ const Value t19162[] = {Value(n3_16944), e_16948, Value(7.0)}; call(G.hash_268, undefined, t19162, uint32_t(3)); })))));
(void)({ const Value t19163 = B14_16941; ({ const Value t19164[] = {Value((num(add(Value(x_16943), u_16947)) - 0.32)), Value(0.14), Value(0.64), Value(0.92), c2_16949}; invoke(t19163, NM(120), SITE(12146), t19164, uint32_t(5)); }); });
(void)({ const Value t19165 = B14_16941; ({ const Value t19166[] = {({ const Value t19167[] = {Value((num(add(Value(x_16943), u_16947)) - 0.32)), add(add(Value(x_16943), u_16947), Value(0.32)), listed({Value(0.44), Value(0.74)})}; call(G.rows3_2091, undefined, t19167, uint32_t(3)); }), Value(0.9), Value(0.7)}; invoke(t19165, NM(210), SITE(12147), t19166, uint32_t(3)); }); });
(void)({ const Value t19168 = B14_16941; ({ const Value t19169[] = {Value((num(add(Value(x_16943), u_16947)) - 0.15)), Value(1.06), Value(0.3), Value(1.15), ({ const Value t19170 = K2_16940; ({ const Value t19171[] = {({ const Value t19172[] = {listed({Value(206.0), Value(216.0), Value(210.0)})}; call(P15_16946, undefined, t19172, uint32_t(1)); }), Value(0.8)}; invoke(t19170, NM(479), SITE(12148), t19171, uint32_t(2)); }); })}; invoke(t19168, NM(120), SITE(12149), t19169, uint32_t(5)); }); });
(void)({ const Value t19173 = B14_16941; ({ const Value t19174[] = {Value((num(add(Value(x_16943), u_16947)) - 0.13)), Value(1.1), Value(0.26), Value((1.05 * Jmax(0.0, lv_16950))), ({ const Value t19175 = K2_16940; ({ const Value t19176[] = {({ const Value t19177 = K2_16940; ({ const Value t19178[] = {({ const Value t19179[] = {(truthy(e_16948) ? listed({Value(214.0), Value(200.0), Value(120.0)}) : listed({Value(214.0), Value(120.0), Value(84.0)}))}; call(P15_16946, undefined, t19179, uint32_t(1)); }), listed({Value(255.0), Value(210.0), Value(130.0)}), Value((0.4 * num(get(get(K2_16940, NM(207), SITE(12150)), NM(65), SITE(12151)))))}; invoke(t19177, NM(480), SITE(12152), t19178, uint32_t(3)); }); })}; invoke(t19175, NM(479), SITE(12153), t19176, uint32_t(1)); }); }), Value(false)}; invoke(t19173, NM(120), SITE(12154), t19174, uint32_t(6)); }); });
(void)({ const Value t19180 = B14_16941; ({ const Value t19181[] = {Value((num(add(Value(x_16943), u_16947)) - 0.19)), Value(2.2), Value(0.38), Value(0.08), ({ const Value t19182[] = {listed({Value(96.0), Value(90.0), Value(84.0)})}; call(P15_16946, undefined, t19182, uint32_t(1)); })}; invoke(t19180, NM(120), SITE(12155), t19181, uint32_t(5)); }); });
return undefined;
}
// when 64822
Value w1449(const Call& c) { (void)c;     Value N8_17715 = c[0]; 
return Value((less(get(N8_17715, NM(633), SITE(13869)), Value(5.4), 1) && less(get(N8_17715, NM(633), SITE(13870)), Value(7.5), 0)));
}
// function 65067
Value w1497(const Call& c) { (void)c;     Value q2_17815 = c[0]; 
return Value(({ const bool t22449 = true; set(q2_17815, NM(1144), Value(t22449), SITE(14278)); t22449; }));
}
// round8 69582
Value f1914(Value x02_18925, Value z0_18926, Value pts3_18927) { Globals& G = *now_; 
{
Value last4_18932 = ({ Value t29757 = pts3_18927; element(t29757, (num(lengthOf(pts3_18927, SITE(19099))) - 1.0)); }); Value t0_18934 = f1915(x02_18925, z0_18926); Value t1_18935 = ({ Value t29758 = element(last4_18932, 0.0); f1915(t29758, element(last4_18932, 1.0)); });
if (((!equal(t0_18934, ({ 0.0; undefined; })) || !equal(t1_18935, ({ 0.0; undefined; }))) && !(equal(t0_18934, t1_18935) && less(({ const Value t29759[] = {Value((num(element(last4_18932, 0.0)) - num(x02_18925))), Value((num(element(last4_18932, 1.0)) - num(z0_18926)))}; call(G.hypot4_2197, undefined, t29759, uint32_t(2)); }), Value(0.6), 0)))) {
{
(void)(pts3_18927 = ({ const Value t29760 = pts3_18927; invoke(t29760, NM(74), SITE(19100), nullptr, uint32_t(0)); }));
if (!equal(t1_18935, ({ 0.0; undefined; }))) {
(void)({ const Value t29761 = pts3_18927; ({ Arr* t29762 = array(3); t29762->push(Value((-1.0))); t29762->push(Value(0.0)); spread(t29762, ({ Value t29763 = element(last4_18932, 0.0); f1917(t1_18935, t29763, element(last4_18932, 1.0)); })); const Value t29762r = invoke(t29761, NM(540), SITE(19101), t29762->a, uint32_t(t29762->n)); keep(t29762); t29762r; }); });
}
if (!equal(t0_18934, ({ 0.0; undefined; }))) {
(void)({ const Value t29764 = pts3_18927; ({ Arr* t29765 = array(1); spread(t29765, ({ const Value t29766 = f1917(t0_18934, x02_18925, z0_18926); invoke(t29766, NM(59), SITE(19102), nullptr, uint32_t(0)); })); const Value t29765r = invoke(t29764, NM(1190), SITE(19103), t29765->a, uint32_t(t29765->n)); keep(t29765); t29765r; }); });
}
}
}
}
{
Value l_18943 = Value(array());
Box* x2_18944 = box(x02_18925); Value z2_18945 = z0_18926;
for (Walk t29767(pts3_18927); t29767.next();) { const Value t29768 = listOf(t29767.now()); Value X_18946 = element(t29768, 0.0); Value Z7_18947 = element(t29768, 1.0); Value o_18948 = tail(t29768, 2);
{
if (((((less(({ const Value t29769[] = {z2_18945, Z7_18947}; call(G.min8_2195, undefined, t29769, uint32_t(2)); }), Value(24.8), 0) && less(({ const Value t29770[] = {z2_18945, Z7_18947}; call(G.max8_2196, undefined, t29770, uint32_t(2)); }), Value(25.8), 1)) && less(({ const Value t29771[] = {Value((num(X_18946) - num(x2_18944->v)))}; call(G.abs7_2194, undefined, t29771, uint32_t(1)); }), Value(1.2), 1)) && less(({ const Value t29772[] = {x2_18944->v, X_18946}; call(G.min8_2195, undefined, t29772, uint32_t(2)); }), Value(4.9), 0)) && less(({ const Value t29773[] = {x2_18944->v, X_18946}; call(G.max8_2196, undefined, t29773, uint32_t(2)); }), Value((-10.1)), 1))) {
{
Value g_18949 = ({ const Value t29774 = G.GAPS_2203; ({ const Value t29775[] = {Value(function(w1918, "", 2, {Value(reinterpret_cast<uint64_t>(x2_18944), 0), X_18946}, 2))}; invoke(t29774, NM(132), SITE(19104), t29775, uint32_t(1)); }); });
(void)({ const Value t29776 = l_18943; ({ const Value t29777[] = {listed({g_18949, z2_18945}), listed({g_18949, Z7_18947})}; invoke(t29776, NM(2), SITE(19105), t29777, uint32_t(2)); }); });
}
}
(void)({ const Value t29778 = l_18943; ({ const Value t29779[] = {({ Arr* t29780 = array(3); t29780->push(X_18946); t29780->push(Z7_18947); spread(t29780, o_18948); Value{t29780}; })}; invoke(t29778, NM(2), SITE(19106), t29779, uint32_t(1)); }); });
(void)(x2_18944->v = X_18946);
(void)(z2_18945 = Z7_18947);
}
}
(void)(pts3_18927 = l_18943);
}
Value out10_18928 = Value(array());
Box* x_18930 = box(x02_18925); Box* z_18931 = box(z0_18926);
for (Walk t29781(pts3_18927); t29781.next();) { Value p_18953 = t29781.now();
{
const Value t29782 = listOf(p_18953); Value X_18954 = element(t29782, 0.0); Value Z7_18955 = element(t29782, 1.0); Value lo_18956 = ({ const Value t29783[] = {x_18930->v, X_18954}; call(G.min8_2195, undefined, t29783, uint32_t(2)); }); Value hi_18957 = ({ const Value t29784[] = {x_18930->v, X_18954}; call(G.max8_2196, undefined, t29784, uint32_t(2)); });
if ((((less(z_18931->v, Value(24.75), 1) || less(Z7_18955, Value(24.75), 1)) && less(hi_18957, add(get(G.H_2204, NM(60), SITE(19107)), Value(0.1)), 1)) && less(lo_18956, Value((num(get(G.H_2204, NM(129), SITE(19108))) - 0.1)), 0))) {
{

if (less(({ const Value t29785[] = {f1920(get(G.H_2204, NM(60), SITE(19109)), X_18954, x_18930, z_18931, Z7_18955), f1920(get(G.H_2204, NM(129), SITE(19110)), X_18954, x_18930, z_18931, Z7_18955), ((({ Value t29786 = x_18930->v; less(t29786, get(G.H_2204, NM(60), SITE(19111)), 1); }) && ({ Value t29787 = x_18930->v; less(t29787, get(G.H_2204, NM(129), SITE(19112)), 0); })) ? z_18931->v : Value(0.0)), ((less(X_18954, get(G.H_2204, NM(60), SITE(19113)), 1) && less(X_18954, get(G.H_2204, NM(129), SITE(19114)), 0)) ? Z7_18955 : Value(0.0))}; call(G.max8_2196, undefined, t29785, uint32_t(4)); }), Value(24.75), 1)) {
{
Value p2_18960 = f1919(x_18930->v); Value q2_18961 = f1919(X_18954);
if ((less(z_18931->v, Value(24.75), 1) && (!equal(p2_18960, q2_18961) || (({ Value t29788 = x_18930->v; less(t29788, get(G.H_2204, NM(60), SITE(19115)), 1); }) && ({ Value t29789 = x_18930->v; less(t29789, get(G.H_2204, NM(129), SITE(19116)), 0); }))))) {
(void)({ const Value t29790 = out10_18928; ({ const Value t29791[] = {listed({p2_18960, get(G.H_2204, NM(522), SITE(19117))})}; invoke(t29790, NM(2), SITE(19118), t29791, uint32_t(1)); }); });
}
if ((less(Z7_18955, Value(24.75), 1) && (!equal(p2_18960, q2_18961) || (less(z_18931->v, Value(24.75), 2) && (({ Value t29792 = x_18930->v; less(t29792, get(G.H_2204, NM(60), SITE(19119)), 1); }) && ({ Value t29793 = x_18930->v; less(t29793, get(G.H_2204, NM(129), SITE(19120)), 0); })))))) {
(void)({ const Value t29794 = out10_18928; ({ const Value t29795[] = {listed({q2_18961, get(G.H_2204, NM(522), SITE(19121))})}; invoke(t29794, NM(2), SITE(19122), t29795, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t29796 = out10_18928; ({ const Value t29797[] = {p_18953}; invoke(t29796, NM(2), SITE(19123), t29797, uint32_t(1)); }); });
(void)(x_18930->v = X_18954);
(void)(z_18931->v = Z7_18955);
}
}
return out10_18928;
}
// function 79352
Value w2099(const Call& c) { (void)c;   const double w_20795 = num(c.fn->held_()[0]); const Value c2_20699 = c.fn->held_()[1]; const Value PX_20703 = c.fn->held_()[2]; const Value z_20709 = c.fn->held_()[3]; const Value m3_20710 = c.fn->held_()[4]; const Value PY_20704 = c.fn->held_()[5]; const Value world_20705 = c.fn->held_()[6];  const Value t33713 = listOf(c[0]); Value x_20799 = element(t33713, 0.0); Value v_20800 = element(t33713, 1.0); Value e_20801 = c[1]; 
Value g_20802 = f2092(Value((num(x_20799) - ((w_20795 * num(e_20801)) / 4.0))), v_20800, PX_20703, z_20709, m3_20710, PY_20704, world_20705);
(void)({ const Value t33714 = c2_20699; const Value t33715 = element(t33714, (truthy(e_20801) ? TX(257) : TX(258))); ({ const Value t33716[] = {element(g_20802, 0.0), element(g_20802, 1.0)}; call(t33715, t33714, t33716, uint32_t(2)); }); });
return undefined;
}
// function 79597
Value w2120(const Call& c) { (void)c;   const Value c2_20930 = c.fn->held_()[0];  Value p_21025 = c[0]; Value x_21026 = c[1]; Value y_21027 = c[2]; Value k_21028 = c[3]; 
if (equal(get(p_21025, NM(152), SITE(21792)), TX(1952))) {
(void)f2119(p_21025, x_21026, y_21027, k_21028, ((-0.08) * num(k_21028)), 1.06, c2_20930);
}
return undefined;
}
// at19 80264
Value f2169(Value X_21351, Value Q6_21318, Value X0_21320, Value dX_21322, Value M7_21319) { Globals& G = *now_; 
return ({ const Value t34545 = element(Q6_21318, ({ const Value t34544[] = {Value(Jround(((num(X_21351) - num(X0_21320)) / num(dX_21322)))), Value(0.0), M7_21319}; call(G.clamp12_2559, undefined, t34544, uint32_t(3)); })); truthy(t34545) ? t34545 : element(Q6_21318, 0.0); });
}
Value w2169(const Call& c) { (void)c; const Value Q6_21318 = c.fn->held_()[0]; const Value X0_21320 = c.fn->held_()[1]; const Value dX_21322 = c.fn->held_()[2]; const Value M7_21319 = c.fn->held_()[3]; return Value(f2169(c[0], Q6_21318, X0_21320, dX_21322, M7_21319)); }
// done2 80356
Value f2195(Box* l_21432, Value c2_21306, Value PX_21307, Value X0_21320, Value dX_21322, Box* mid6_21346, Value Q6_21318, Value a2_21431, Value PY_21308, Value H7_21324, Value b_21430, Value css12_21310, Value mixc18_21311, Value L5_21312) { 
if (less(lengthOf(l_21432->v, SITE(22307)), Value(1.0), 1)) {
{
(void)({ const Value t34643 = c2_21306; invoke(t34643, NM(119), SITE(22308), nullptr, uint32_t(0)); });
(void)({ const Value t34644 = l_21432->v; ({ const Value t34645[] = {Value(function(w2196, "", 2, {c2_21306, PX_21307, X0_21320, dX_21322, Value(reinterpret_cast<uint64_t>(mid6_21346), 0), Q6_21318, a2_21431, PY_21308, H7_21324}, 2))}; invoke(t34644, NM(21), SITE(22309), t34645, uint32_t(1)); }); });
for (Walk t34646(({ const Value t34647 = l_21432->v; invoke(t34647, NM(59), SITE(22310), nullptr, uint32_t(0)); })); t34646.next();) { Value i_21438 = t34646.now();
(void)({ const Value t34648 = c2_21306; ({ const Value t34649[] = {({ const Value t34650[] = {add(X0_21320, Value((num(i_21438) * num(dX_21322)))), Value(({ double t34651 = f2197(element(Q6_21318, i_21438)); (t34651 + (num(b_21430) * f2194(i_21438, Q6_21318))); }))}; call(PX_21307, undefined, t34650, uint32_t(2)); }), ({ const Value t34652[] = {({ const Value t34653[] = {add(X0_21320, Value((num(i_21438) * num(dX_21322))))}; call(H7_21324, undefined, t34653, uint32_t(1)); }), Value(({ double t34654 = f2197(element(Q6_21318, i_21438)); (t34654 + (num(b_21430) * f2194(i_21438, Q6_21318))); }))}; call(PY_21308, undefined, t34652, uint32_t(2)); })}; invoke(t34648, NM(276), SITE(22311), t34649, uint32_t(2)); }); });
}
(void)({ const Value t34655 = c2_21306; invoke(t34655, NM(277), SITE(22312), nullptr, uint32_t(0)); });
(void)({ const Value t34657 = ({ const Value t34656[] = {f2167(listed({Value(62.0), Value(128.0), Value(86.0)}), mixc18_21311, L5_21312), Value(0.82)}; call(css12_21310, undefined, t34656, uint32_t(2)); }); set(c2_21306, NM(27), t34657, SITE(22313)); t34657; });
(void)({ const Value t34658 = c2_21306; invoke(t34658, NM(204), SITE(22314), nullptr, uint32_t(0)); });
}
}
(void)(l_21432->v = Value(array()));
return undefined;
}
// headland 83773
Value f2355(double n3_23112, Value z_23113, double dx_23114, double i0_23115, double N8_23116, Value x02_23117, Box* B14_22348, Box* Y_22347, Value RIM3_22351, Box* RG_22193, Box* ra_22232, Box* rb_22233, Value world_22181, Box* c2_22179, Box* SP_22282, Box* airy2_22278, Box* time_22194, Box* L5_22237, Box* f3_22200, Box* dz_22192, Box* tone3_22280, Box* rock3_22274, Value J4_22349, Box* ground9_22273, Value st6_22182, Box* here3_22207) { 
double m3_23118 = (num(f3_22200->v) / num(add(z_23113, dz_22192->v))); Value r4_23119 = f2611(z_23113, rock3_22274->v, ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207);
double a2_23120 = (-1.0);
{ double i_23140 = 0.0;
for (; (i_23140 <= N8_23116); (i_23140 = (i_23140 + 1.0))) {
{
bool on14_23141 = (((i_23140 < N8_23116) && (({ Value t38723 = element(B14_22348->v, i_23140); (num(t38723) - num(element(Y_22347->v, i_23140))); }) > 3.0)) && !truthy(element(J4_22349, i_23140)));
if ((on14_23141 && (a2_23120 < 0.0))) {
(void)(a2_23120 = i_23140);
}
if ((!on14_23141 && (a2_23120 >= 0.0))) {
{
(void)({ double t38724 = a2_23120; f2356(t38724, (i_23140 - 1.0), m3_23118, B14_22348, Y_22347, RIM3_22351, RG_22193, ra_22232, rb_22233, world_22181, n3_23112, i0_23115, c2_22179, x02_23117, SP_22282, r4_23119, z_23113, airy2_22278, time_22194, L5_22237, st6_22182, here3_22207); });
(void)(a2_23120 = (-1.0));
}
}
}
} }
return undefined;
}
// yard3 84021
Value f2382(Box* near14_22331, Box* X1_22316, Box* X0_22315, Box* FARS2_22310, Value world_22181, double dX_22314, double M7_22317, Value P15_22318, Box* along4_22411, Box* frost_22270, Box* L5_22237, Box* c2_22179, Box* PX_22215, Box* PY_22216, Box* smear_22281, Box* line10_22276, Value box11_22180, Box* right3_22214, Box* tone3_22280, Box* airy2_22278, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Box* yh_22212, Box* H0_22209, Box* snowy7_22269, Box* white2_22231, Box* ground9_22273, Value st6_22182, Box* here3_22207) { 
for (Walk t39118(near14_22331->v); t39118.next();) { Value t_23291 = t39118.now();
if ((((equal(get(t_23291, NM(83), SITE(24868)), TX(486)) && !truthy(get(t_23291, NM(459), SITE(24869)))) && ({ Value t39119 = add(get(t_23291, NM(103), SITE(24870)), Value(60.0)); less(t39119, add(X1_22316->v, Value(12.0)), 0); })) && ({ double t39120 = (num(get(t_23291, NM(101), SITE(24871))) - 80.0); (t39120 > (num(X0_22315->v) - 12.0)); }))) {
(void)f2383(t_23291, X0_22315, dX_22314, M7_22317, P15_22318, X1_22316, along4_22411, world_22181, frost_22270, L5_22237, FARS2_22310, c2_22179, PX_22215, PY_22216, smear_22281, line10_22276, snowy7_22269, white2_22231, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209);
}
}
(void)({ Value t39121 = add(FARS2_22310->v, Value(0.3)); Value t39122 = get(world_22181, NM(42), SITE(24872)); f2339(Value(60.5), t39121, t39122, get(world_22181, NM(42), SITE(24873)), near14_22331, box11_22180, right3_22214, c2_22179, tone3_22280, line10_22276, L5_22237, airy2_22278, PX_22215, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209, frost_22270, snowy7_22269, white2_22231, ground9_22273, st6_22182, here3_22207); });
return undefined;
}
// along4 85364
Value f2476(Value a2_24038, Value b_24039, Value d_24040) { 
Value l_24041 = listed({a2_24038});
{ double i_24042 = (std::floor((num(a2_24038) / num(d_24040))) + 1.0);
for (; ({ double t41272 = (i_24042 * num(d_24040)); (t41272 < (num(b_24039) - 0.01)); }); (i_24042 = (i_24042 + 1.0))) {
if (({ double t41273 = (i_24042 * num(d_24040)); less(Value(t41273), add(a2_24038, Value(0.01)), 1); })) {
(void)({ const Value t41274 = l_24041; ({ const Value t41275[] = {Value((i_24042 * num(d_24040)))}; invoke(t41274, NM(2), SITE(26151), t41275, uint32_t(1)); }); });
}
} }
(void)({ const Value t41276 = l_24041; ({ const Value t41277[] = {b_24039}; invoke(t41276, NM(2), SITE(26152), t41277, uint32_t(1)); }); });
return l_24041;
}
Value w2476(const Call& c) { (void)c;  return Value(f2476(c[0], c[1], c[2])); }
// bed3 85904
double f2520(double y_24261, double X_24262, Box* PY_22216, Value world_22181, double TZ2_24234, Value a2_24235, Box* yh_22212, Box* H0_22209, Box* f3_22200, Box* dz_22192) { Globals& G = *now_; 
return f2591(Value(({ double t41977 = ({ double t41975 = ((f2521(Value(X_24262), world_22181, a2_24235) - 7.0) + (y_24261 * 1.15)); (t41975 + (1.9 * num(({ const Value t41974[] = {get(world_22181, NM(516), SITE(26557)), Value(680.0), Value(((X_24262 / 60.0) + (y_24261 * 0.13)))}; call(G.noise_269, undefined, t41974, uint32_t(3)); })))); }); (t41977 + (0.5 * num(({ const Value t41976[] = {get(world_22181, NM(516), SITE(26558)), Value((684.0 + y_24261)), Value((X_24262 / 11.0))}; call(G.noise_269, undefined, t41976, uint32_t(3)); })))); })), Value(TZ2_24234), yh_22212, H0_22209, f3_22200, dz_22192);
}
// board10 86090
Value f2530(Value X_24354, Value z_24355, Value up6_24356, Value W9_24357, Value H7_24358, Value fill_24359, Value rim4_24360, Value line_2_24361, Box* f3_22200, Box* dz_22192, Box* PX_22215, Box* PY_22216, Value world_22181, Box* smear_22281, Box* line10_22276, Box* c2_22179, Box* carX_22210, Box* s2_22202, Box* yh_22212, Box* H0_22209) { Globals& G = *now_; if (missing(line_2_24361)) line_2_24361 = Value(1.0); 
double m3_24362 = (num(f3_22200->v) / num(add(z_24355, dz_22192->v))); Value x_24363 = f2590(X_24354, z_24355, carX_22210, s2_22202, f3_22200, dz_22192); double y_24364 = f2591(({ const Value t42087 = world_22181; ({ const Value t42088[] = {X_24354}; invoke(t42087, NM(42), SITE(26606), t42088, uint32_t(1)); }); }), z_24355, yh_22212, H0_22209, f3_22200, dz_22192); double blur3_24365 = ((num(smear_22281->v) * m3_24362) * 0.4);
(void)({ Value t42091 = c2_22179->v; ({ const Value t42090 = ({ const Value t42089[] = {line10_22276->v, Value(0.9)}; call(G.css2_2578, undefined, t42089, uint32_t(2)); }); set(t42091, NM(289), t42090, SITE(26607)); t42090; }); });
(void)({ const double t42092 = Jmax(1.4, (0.07 * m3_24362)); set(c2_22179->v, NM(290), Value(t42092), SITE(26608)); t42092; });
(void)({ const Value t42093 = c2_22179->v; invoke(t42093, NM(119), SITE(26609), nullptr, uint32_t(0)); });
(void)({ const Value t42094 = c2_22179->v; ({ const Value t42095[] = {x_24363, Value(y_24364)}; invoke(t42094, NM(326), SITE(26610), t42095, uint32_t(2)); }); });
(void)({ const Value t42096 = c2_22179->v; ({ const Value t42097[] = {x_24363, Value((y_24364 - (num(up6_24356) * m3_24362)))}; invoke(t42096, NM(276), SITE(26611), t42097, uint32_t(2)); }); });
(void)({ const Value t42098 = c2_22179->v; invoke(t42098, NM(291), SITE(26612), nullptr, uint32_t(0)); });
(void)({ Value t42101 = c2_22179->v; ({ const double t42100 = (1.0 - (0.55 * num(({ const Value t42099[] = {Value((blur3_24365 / 22.0))}; call(G.clamp4_264, undefined, t42099, uint32_t(1)); })))); set(t42101, NM(30), Value(t42100), SITE(26613)); t42100; }); });
(void)({ const Value t42102 = c2_22179->v; invoke(t42102, NM(119), SITE(26614), nullptr, uint32_t(0)); });
(void)({ const Value t42103 = c2_22179->v; ({ const Value t42104[] = {Value(((num(x_24363) - (num(W9_24357) / 2.0)) - (blur3_24365 / 2.0))), Value(((y_24364 - (num(up6_24356) * m3_24362)) - num(H7_24358))), add(W9_24357, Value(blur3_24365)), H7_24358}; invoke(t42103, NM(120), SITE(26615), t42104, uint32_t(4)); }); });
(void)({ const Value t42105 = fill_24359; set(c2_22179->v, NM(27), t42105, SITE(26616)); t42105; });
(void)({ const Value t42106 = c2_22179->v; invoke(t42106, NM(204), SITE(26617), nullptr, uint32_t(0)); });
(void)({ const Value t42107 = rim4_24360; set(c2_22179->v, NM(289), t42107, SITE(26618)); t42107; });
(void)({ const Value t42108 = line_2_24361; set(c2_22179->v, NM(290), t42108, SITE(26619)); t42108; });
(void)({ const Value t42109 = c2_22179->v; invoke(t42109, NM(291), SITE(26620), nullptr, uint32_t(0)); });
return listed({x_24363, Value(({ double t42110 = (y_24364 - (num(up6_24356) * m3_24362)); (t42110 - (num(H7_24358) / 2.0)); }))});
}
Value w2530(const Call& c) { (void)c; Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22181 = c.fn->held_()[4]; Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f2530(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], f3_22200, dz_22192, PX_22215, PY_22216, world_22181, smear_22281, line10_22276, c2_22179, carX_22210, s2_22202, yh_22212, H0_22209)); }
// function 86286
Value w2542(const Call& c) { (void)c;     Value a2_24460 = c[0]; Value q2_24461 = c[1]; 
return Value(Jmax(num(a2_24460), num(element(q2_24461, 1.0))));
}
// unlit2 82284
bool f2600(Value o_24829) { 
return (equal(get(o_24829, NM(442), SITE(27338)), Value(1.0)) || equal(get(o_24829, NM(442), SITE(27339)), Value(true)));
}
// airy2 82290
double f2609(Value z_24840, Value st6_22182, Box* here3_22207) { 
return (truthy(get(st6_22182, NM(1463), SITE(27351))) ? 0.0 : (1.0 - std::exp(({ double t43293 = ((-3.912) * num(z_24840)); (t43293 / num(get(here3_22207->v, NM(730), SITE(27350)))); }))));
}
Value w2609(const Call& c) { (void)c; const Value st6_22182 = c.fn->held_()[0]; Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2609(c[0], st6_22182, here3_22207)); }
// signAt 82772
Value f2636(Value X_24968, Value world_22181, Box* land3_22197) { Globals& G = *now_; 
Value q2_24969 = ({ const Value t43516 = world_22181; ({ const Value t43517[] = {X_24968}; invoke(t43516, NM(661), SITE(27471), t43517, uint32_t(1)); }); });
return ({ Value t43522 = ({ const Value t43518[] = {q2_24969}; call(G.farOf_299, undefined, t43518, uint32_t(1)); }); add(t43522, ({ const Value t43519[] = {q2_24969, Value((-1.0)), ({ const Value t43520 = get(land3_22197->v, NM(271), SITE(27472)); ({ const Value t43521[] = {X_24968, Value((-1.0))}; invoke(t43520, NM(740), SITE(27473), t43521, uint32_t(2)); }); })}; call(G.signOff_1514, undefined, t43519, uint32_t(3)); })); });
}
// function 87003
Value w2736(const Call& c) { (void)c;     Value q2_25451 = c[0]; 
return Value(less(get(q2_25451, NM(61), SITE(28010)), Value(4.0), 3));
}
// function 89944
Value w2777(const Call& c) { (void)c;   const Value front7_25660 = c.fn->held_()[0]; const Value t_25664 = c.fn->held_()[1];   
return listed({front7_25660, t_25664});
}
// function 91946
Value w2845(const Call& c) { (void)c;   const Value W9_26132 = c.fn->held_()[0]; const Value i0_26119 = c.fn->held_()[1]; const Value dx_26122 = c.fn->held_()[2]; const Value want_26125 = c.fn->held_()[3];  Value i_26134 = c[0]; 
return Value(less(({ const Value t45607 = W9_26132; ({ const Value t45608[] = {Value((num(add(i0_26119, i_26134)) * num(dx_26122))), want_26125}; invoke(t45607, NM(267), SITE(28901), t45608, uint32_t(2)); }); }), Value(0.5), 1));
}
// function 97261
Value w2963(const Call& c) { Globals& G = *now_; (void)c;   const double a2_26976 = num(c.fn->held_()[0]); const double b_26977 = num(c.fn->held_()[1]);  Value v_26985 = c[0]; 
return listed({Value((a2_26976 + (1.3 * std::cos((num(v_26985) * G.TAU7_1029))))), Value(((b_26977 + 8.6) + (1.3 * std::sin((num(v_26985) * G.TAU7_1029)))))});
}
// front 98129
Value w2999(const Call& c) { (void)c;   const double x_27169 = num(c.fn->held_()[0]); const double r4_27170 = num(c.fn->held_()[1]); const Value s2_27171 = c.fn->held_()[2]; const Value P15_27167 = c.fn->held_()[3]; const Value wood5_27172 = c.fn->held_()[4];   
return f2997((-0.7), 9.0, x_27169, r4_27170, s2_27171, P15_27167, wood5_27172);
}
// counter2 99701
Value f3022(double a2_27358, double w_27359, double b_27360, double h4_27361, Value P15_27338, Value K2_27337, Value r4_27339, Value lit8_27344, bool all6_27348) { Globals& G = *now_; if (missing(b_27360)) b_27360 = 0.9; if (missing(h4_27361)) h4_27361 = 1.3; 
(void)({ const Value t48280 = P15_27338; ({ const Value t48281[] = {Value(a2_27358), Value(b_27360), Value(w_27359), Value(h4_27361), ({ const Value t48282 = K2_27337; ({ const Value t48283[] = {({ const Value t48284 = K2_27337; ({ const Value t48285[] = {({ const Value t48286 = get(K2_27337, NM(207), SITE(30474)); ({ const Value t48287[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t48286, NM(193), SITE(30475), t48287, uint32_t(1)); }); }), G.WARM13_3110, Value(((less(({ const Value t48288[] = {Value(9.0)}; call(r4_27339, undefined, t48288, uint32_t(1)); }), Value(0.75), 0) ? 0.7 : 0.1) * num(lit8_27344)))}; invoke(t48284, NM(480), SITE(30476), t48285, uint32_t(3)); }); })}; invoke(t48282, NM(479), SITE(30477), t48283, uint32_t(1)); }); })}; invoke(t48280, NM(488), SITE(30478), t48281, uint32_t(5)); }); });
if (all6_27348) {
(void)({ const Value t48289 = P15_27338; ({ const Value t48290[] = {listed({listed({listed({Value((a2_27358 + (w_27359 / 3.0))), Value(b_27360)}), listed({Value((a2_27358 + (w_27359 / 3.0))), Value((b_27360 + h4_27361))})}), listed({listed({Value((a2_27358 + (w_27359 * 0.66))), Value(b_27360)}), listed({Value((a2_27358 + (w_27359 * 0.66))), Value((b_27360 + h4_27361))})})}), ({ const Value t48291 = K2_27337; ({ const Value t48292[] = {G.BLACK10_3111, Value(0.45)}; invoke(t48291, NM(479), SITE(30479), t48292, uint32_t(2)); }); }), Value(0.7)}; invoke(t48289, NM(210), SITE(30480), t48290, uint32_t(3)); }); });
}
return undefined;
}
// r4 100249
Value f3058(Value n3_27666, double i_27653) { Globals& G = *now_; 
return ({ const Value t48890[] = {Value(i_27653), add(Value(8800.0), n3_27666)}; call(G.hash_268, undefined, t48890, uint32_t(2)); });
}
Value w3058(const Call& c) { (void)c; const double i_27653 = num(c.fn->held_()[0]); return Value(f3058(c[0], i_27653)); }
// heap3 100304
Value f3066(Value S44_27715, double x_27716, double y_27717, double w_27718, double h4_27719, Value col_27720, double n3_27721, double s2_27722) { if (missing(n3_27721)) n3_27721 = 5.0; if (missing(s2_27722)) s2_27722 = 0.0; 
const Value t48965 = S44_27715; needObject(t48965); Value P15_27723 = get(t48965, NM(892), SITE(30920)); Value mat5_27724 = get(t48965, NM(484), SITE(30921)); Value r4_27725 = get(t48965, NM(61), SITE(30922)); Value l_27726 = listed({listed({Value((x_27716 - (w_27718 / 2.0))), Value(y_27717)})});
{ double e_27727 = 0.0;
for (; (e_27727 <= (n3_27721 * 2.0)); (e_27727 = (e_27727 + 1.0))) {
{
double u_27728 = (e_27727 / (n3_27721 * 2.0)); double a2_27729 = Jpow(std::sin((u_27728 * M_PI)), 0.7);
(void)({ const Value t48967 = l_27726; ({ const Value t48968[] = {listed({Value(((x_27716 - (w_27718 / 2.0)) + (w_27718 * u_27728))), Value(({ double t48970 = (y_27717 + ((h4_27719 * a2_27729) * (0.92 + (0.16 * num(({ const Value t48969[] = {Value(((50.0 + e_27727) + s2_27722))}; call(r4_27725, undefined, t48969, uint32_t(1)); })))))); (t48970 + (truthy(double(i32(e_27727) & i32(1.0))) ? 0.035 : 0.0)); }))})}; invoke(t48967, NM(2), SITE(30923), t48968, uint32_t(1)); }); });
}
} }
(void)({ const Value t48971 = l_27726; ({ const Value t48972[] = {listed({Value((x_27716 + (w_27718 / 2.0))), Value(y_27717)})}; invoke(t48971, NM(2), SITE(30924), t48972, uint32_t(1)); }); });
(void)({ const Value t48973 = P15_27723; ({ const Value t48974[] = {l_27726, ({ const Value t48975[] = {col_27720}; call(mat5_27724, undefined, t48975, uint32_t(1)); }), get(S44_27715, NM(34), SITE(30925))}; invoke(t48973, NM(487), SITE(30926), t48974, uint32_t(3)); }); });
if (truthy(get(S44_27715, NM(34), SITE(30927)))) {
{ double e_27730 = 0.0;
for (; (e_27730 < 3.0); (e_27730 = (e_27730 + 1.0))) {
(void)({ const Value t48977 = P15_27723; ({ const Value t48978[] = {Value((x_27716 + (w_27718 * ((0.5 * num(({ const Value t48979[] = {Value(((60.0 + e_27730) + s2_27722))}; call(r4_27725, undefined, t48979, uint32_t(1)); }))) - 0.25)))), Value((y_27717 + (h4_27719 * (0.3 + (0.4 * num(({ const Value t48980[] = {Value(((64.0 + e_27730) + s2_27722))}; call(r4_27725, undefined, t48980, uint32_t(1)); }))))))), Value(Jmin(0.07, (h4_27719 * 0.2))), ({ const Value t48981[] = {({ const Value t48982 = col_27720; ({ const Value t48983[] = {Value(function(w3067, "", 1, {}, 2))}; invoke(t48982, NM(16), SITE(30928), t48983, uint32_t(1)); }); })}; call(mat5_27724, undefined, t48981, uint32_t(1)); }), Value(false)}; invoke(t48977, NM(349), SITE(30929), t48978, uint32_t(5)); }); });
} }
}
return undefined;
}
// r4 101765
Value f3138(double n3_28275, Value sd_28216, Value q2_28269, Box* e_28270) { Globals& G = *now_; 
return ({ const Value t50121[] = {sd_28216, Value((1930.0 + n3_28275)), element(q2_28269, 3.0), e_28270->v}; call(G.hash_268, undefined, t50121, uint32_t(4)); });
}
// function 101839
Value w3148(const Call& c) { (void)c;   const Value c2_28320 = c.fn->held_()[0];  Value p_28355 = c[0]; Value i_28356 = c[1]; 
return ({ const Value t50276 = c2_28320; const Value t50277 = element(t50276, (truthy(i_28356) ? TX(257) : TX(258))); ({ const Value t50278[] = {element(p_28355, 0.0), Value((num(element(p_28355, 1.0)) - 1.0))}; call(t50277, t50276, t50278, uint32_t(2)); }); });
}
// bad 101886
Value f3155(Value X_28404, Value world_28387) { 
return ({ const Value t50386 = world_28387; ({ const Value t50387[] = {X_28404, Value(function(w3156, "", 1, {}, 2))}; invoke(t50386, NM(267), SITE(31782), t50387, uint32_t(2)); }); });
}
// done2 109894
Value f3295(Box* l_29735, Value c2_29716, Value PX_29720, double z1_29728, Value PY_29721, double z0_29729, Value css12_29717, Value mixc18_29718, Value water5_29736, Value L5_29719, Value K2_29715, Value world_29722) { 
if (less(lengthOf(l_29735->v, SITE(33342)), Value(2.0), 0)) {
{
(void)(l_29735->v = Value(array()));
return undefined;
}
}
(void)({ const Value t53267 = c2_29716; invoke(t53267, NM(119), SITE(33343), nullptr, uint32_t(0)); });
(void)({ const Value t53268 = l_29735->v; ({ const Value t53269[] = {Value(function(w3296, "", 2, {c2_29716, PX_29720, Value(z1_29728), PY_29721, K2_29715, world_29722}, 2))}; invoke(t53268, NM(21), SITE(33344), t53269, uint32_t(1)); }); });
for (Walk t53270(({ const Value t53272 = ({ const Value t53271 = l_29735->v; invoke(t53271, NM(74), SITE(33345), nullptr, uint32_t(0)); }); invoke(t53272, NM(59), SITE(33346), nullptr, uint32_t(0)); })); t53270.next();) { Value X_29744 = t53270.now();
(void)({ const Value t53273 = c2_29716; ({ const Value t53274[] = {({ const Value t53275[] = {X_29744, Value(z0_29729)}; call(PX_29720, undefined, t53275, uint32_t(2)); }), add(({ const Value t53276[] = {f3293(X_29744, K2_29715, world_29722), Value(z0_29729)}; call(PY_29721, undefined, t53276, uint32_t(2)); }), Value(1.0))}; invoke(t53273, NM(276), SITE(33347), t53274, uint32_t(2)); }); });
}
(void)({ const Value t53277 = c2_29716; invoke(t53277, NM(277), SITE(33348), nullptr, uint32_t(0)); });
Value y02_29740 = ({ const Value t53278[] = {f3293(element(l_29735->v, 0.0), K2_29715, world_29722), Value(z1_29728)}; call(PY_29721, undefined, t53278, uint32_t(2)); }); Value g_29741 = ({ const Value t53279 = c2_29716; ({ const Value t53280[] = {Value(0.0), y02_29740, Value(0.0), ({ const Value t53281[] = {f3293(element(l_29735->v, 0.0), K2_29715, world_29722), Value(z0_29729)}; call(PY_29721, undefined, t53281, uint32_t(2)); })}; invoke(t53279, NM(301), SITE(33349), t53280, uint32_t(4)); }); });
(void)({ const Value t53282 = g_29741; ({ const Value t53283[] = {Value(0.0), ({ const Value t53284[] = {({ const Value t53285[] = {water5_29736, get(L5_29719, NM(104), SITE(33350)), Value(0.62)}; call(mixc18_29718, undefined, t53285, uint32_t(3)); })}; call(css12_29717, undefined, t53284, uint32_t(1)); })}; invoke(t53282, NM(45), SITE(33351), t53283, uint32_t(2)); }); });
(void)({ const Value t53286 = g_29741; ({ const Value t53287[] = {Value(0.35), ({ const Value t53288[] = {({ const Value t53289[] = {water5_29736, get(L5_29719, NM(104), SITE(33352)), Value(0.3)}; call(mixc18_29718, undefined, t53289, uint32_t(3)); })}; call(css12_29717, undefined, t53288, uint32_t(1)); })}; invoke(t53286, NM(45), SITE(33353), t53287, uint32_t(2)); }); });
(void)({ const Value t53290 = g_29741; ({ const Value t53291[] = {Value(1.0), ({ const Value t53292[] = {({ const Value t53293[] = {water5_29736, get(L5_29719, NM(104), SITE(33354)), Value(0.42)}; call(mixc18_29718, undefined, t53293, uint32_t(3)); })}; call(css12_29717, undefined, t53292, uint32_t(1)); })}; invoke(t53290, NM(45), SITE(33355), t53291, uint32_t(2)); }); });
(void)({ const Value t53294 = g_29741; set(c2_29716, NM(27), t53294, SITE(33356)); t53294; });
(void)({ const Value t53295 = c2_29716; invoke(t53295, NM(204), SITE(33357), nullptr, uint32_t(0)); });
(void)({ const Value t53297 = ({ const Value t53296[] = {get(K2_29715, NM(49), SITE(33358)), Value(0.45)}; call(css12_29717, undefined, t53296, uint32_t(2)); }); set(c2_29716, NM(289), t53297, SITE(33359)); t53297; });
(void)({ const double t53298 = 0.8; set(c2_29716, NM(290), Value(t53298), SITE(33360)); t53298; });
(void)({ const Value t53299 = c2_29716; invoke(t53299, NM(291), SITE(33361), nullptr, uint32_t(0)); });
(void)(l_29735->v = Value(array()));
return undefined;
}
// garage3 112289
Value f3359(double h4_30356, Value q2_30357, Value P15_30344, double w_30353, Value mat5_30346, Value K2_30343, Value L5_30350, Value i_30347) { Globals& G = *now_; 
(void)({ const Value t54593 = P15_30344; ({ const Value t54594[] = {Value(0.0), Value(0.0), Value(w_30353), Value(h4_30356), ({ const Value t54595[] = {q2_30357}; call(mat5_30346, undefined, t54595, uint32_t(1)); })}; invoke(t54593, NM(488), SITE(34074), t54594, uint32_t(5)); }); });
{ double y_30358 = 4.2;
for (; (y_30358 < (h4_30356 - 1.0)); (void)(y_30358 = (y_30358 + 2.9))) {
(void)({ const Value t54597 = P15_30344; ({ const Value t54598[] = {Value(0.5), Value(y_30358), Value((w_30353 - 1.0)), Value(1.3), ({ const Value t54599 = K2_30343; ({ const Value t54600[] = {({ const Value t54601 = K2_30343; ({ const Value t54602[] = {({ const Value t54603 = L5_30350; ({ const Value t54604[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t54603, NM(193), SITE(34075), t54604, uint32_t(1)); }); }), listed({Value(216.0), Value(226.0), Value(236.0)}), Value((0.35 * num(get(L5_30350, NM(65), SITE(34076)))))}; invoke(t54601, NM(480), SITE(34077), t54602, uint32_t(3)); }); })}; invoke(t54599, NM(479), SITE(34078), t54600, uint32_t(1)); }); }), Value(false)}; invoke(t54597, NM(488), SITE(34079), t54598, uint32_t(6)); }); });
} }
(void)({ const Value t54605 = P15_30344; ({ const Value t54606[] = {Value(1.0), Value(0.1), Value((w_30353 - 2.0)), Value(3.0), ({ const Value t54607[] = {K2_30343, Value(0.3)}; call(G.glass2_3516, undefined, t54607, uint32_t(2)); })}; invoke(t54605, NM(488), SITE(34080), t54606, uint32_t(5)); }); });
(void)({ double t54610 = (num(i_30347) * 3.0); f568(K2_30343, P15_30344, Value(1.0), 0.1, (w_30353 - 2.0), 3.0, Value(t54610), ({ const Value t54608 = L5_30350; ({ const Value t54609[] = {Value(0.3), Value(0.7)}; invoke(t54608, NM(154), SITE(34081), t54609, uint32_t(2)); }); })); });
(void)({ const Value t54611 = P15_30344; ({ const Value t54612[] = {Value((w_30353 * 0.4)), Value(0.0), Value((w_30353 * 0.2)), Value(3.6), ({ const Value t54613[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(mat5_30346, undefined, t54613, uint32_t(1)); })}; invoke(t54611, NM(488), SITE(34082), t54612, uint32_t(5)); }); });
return undefined;
}
// function 117737
Value w3500(const Call& c) { (void)c;   const Value K2_31308 = c.fn->held_()[0]; const Value Q6_31309 = c.fn->held_()[1]; const double S44_31324 = num(c.fn->held_()[2]); const Value st6_31310 = c.fn->held_()[3];   
return f3469(K2_31308, Q6_31309, 51.0, 1.15, 9.0, (0.5 * S44_31324), 1.0, st6_31310);
}
// function 117759
Value w3513(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_31424 = c.fn->held_()[0]; const double n3_31438 = num(c.fn->held_()[1]);  Value q2_31441 = c[0]; 
Value h4_31442 = ({ const Value t57134[] = {q2_31441}; call(G.hx5_3704, undefined, t57134, uint32_t(1)); });
return ({ const Value t57135 = K2_31424; ({ const Value t57136[] = {({ const Value t57137 = K2_31424; ({ const Value t57138[] = {({ const Value t57139 = K2_31424; ({ const Value t57140[] = {({ const Value t57141 = get(K2_31424, NM(207), SITE(35665)); ({ const Value t57142[] = {h4_31442}; invoke(t57141, NM(193), SITE(35666), t57142, uint32_t(1)); }); }), listed({Value(((num(element(h4_31442, 0.0)) * 0.86) + 8.0)), Value(((num(element(h4_31442, 1.0)) * 0.78) + 5.0)), Value(((num(element(h4_31442, 2.0)) * 0.68) + 3.0))}), Value(n3_31438)}; invoke(t57139, NM(480), SITE(35667), t57140, uint32_t(3)); }); }), get(get(K2_31424, NM(207), SITE(35668)), NM(104), SITE(35669)), Value(0.06)}; invoke(t57137, NM(480), SITE(35670), t57138, uint32_t(3)); }); })}; invoke(t57135, NM(479), SITE(35671), t57136, uint32_t(1)); }); });
}
// picture2 118847
Value f3639(Value E2_32206, Value key7_32207, double w_32208, double h4_32209, Value draw5_32210) { Globals& G = *now_; 
Value q2_32211 = ({ const Value t59013 = G.pics2_3760; ({ const Value t59014[] = {key7_32207}; invoke(t59013, NM(75), SITE(36821), t59014, uint32_t(1)); }); });
if (!truthy(q2_32211)) {
{
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
if (less(get(G.pics2_3760, NM(111), SITE(36822)), Value(14.0), 1)) {
(void)({ const Value t59015 = G.pics2_3760; ({ const Value t59016[] = {get(({ const Value t59018 = ({ const Value t59017 = G.pics2_3760; invoke(t59017, NM(112), SITE(36823), nullptr, uint32_t(0)); }); invoke(t59018, NM(113), SITE(36824), nullptr, uint32_t(0)); }), NM(114), SITE(36825))}; invoke(t59015, NM(115), SITE(36826), t59016, uint32_t(1)); }); });
}
double D11_32212 = Jmin(3.0, Jmax(1.0, num(({ const Value t59019 = get(global(NM(421), SITE(36827)), NM(422), SITE(36828)); truthy(t59019) ? t59019 : Value(1.0); })))); Value el2_32213 = ({ const Value t59020 = global(NM(5), SITE(36829)); ({ const Value t59021[] = {TX(19)}; invoke(t59020, NM(41), SITE(36830), t59021, uint32_t(1)); }); });
(void)({ const double t59022 = std::ceil((w_32208 * D11_32212)); set(el2_32213, NM(29), Value(t59022), SITE(36831)); t59022; });
(void)({ const double t59023 = std::ceil((h4_32209 * D11_32212)); set(el2_32213, NM(42), Value(t59023), SITE(36832)); t59023; });
Value g_32214 = ({ const Value t59024 = el2_32213; ({ const Value t59025[] = {TX(20)}; invoke(t59024, NM(43), SITE(36833), t59025, uint32_t(1)); }); });
if (!truthy(g_32214)) {
return null;
}
(void)({ const Value t59026 = g_32214; ({ const Value t59027[] = {Value(D11_32212), Value(D11_32212)}; invoke(t59026, NM(188), SITE(36834), t59027, uint32_t(2)); }); });
(void)({ const Value t59028 = g_32214; ({ const Value t59029[] = {Value((w_32208 / 2.0)), Value((h4_32209 / 2.0))}; invoke(t59028, NM(187), SITE(36835), t59029, uint32_t(2)); }); });
(void)({ const Value t59030 = TX(225); set(g_32214, NM(303), t59030, SITE(36836)); t59030; });
(void)({ const Value t59031[] = {g_32214}; call(draw5_32210, undefined, t59031, uint32_t(1)); });
(void)({ const Value t59032 = G.pics2_3760; ({ const Value t59033[] = {key7_32207, (q2_32211 = el2_32213)}; invoke(t59032, NM(76), SITE(36837), t59033, uint32_t(2)); }); });
}
}
return q2_32211;
}
// function 121735
Value w3759(const Call& c) { (void)c;   const double i_33240 = num(c.fn->held_()[0]); const Value K2_33236 = c.fn->held_()[1];  Value e_33254 = c[0]; 
return Value(Jmod(num(add(Value(f3758(i_33240, K2_33236)), e_33254)), 5.0));
}
// run9 122759
Value f3784(Value f3_33453, Value N8_33419, Value ok2_33437) { 
Value l_33454 = Value(array());
{ double i_33455 = 0.0;
for (; less(Value(i_33455), N8_33419, 2); (i_33455 = (i_33455 + 1.0))) {
{
if ((less(Value(i_33455), N8_33419, 0) && less(element(ok2_33437, i_33455), Value(0.5), 1))) {
(void)({ const Value t61652 = l_33454; ({ const Value t61653[] = {Value(i_33455)}; invoke(t61652, NM(2), SITE(38415), t61653, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_33454, SITE(38416)), Value(2.0), 1)) {
(void)({ const Value t61654[] = {l_33454}; call(f3_33453, undefined, t61654, uint32_t(1)); });
}
(void)(l_33454 = Value(array()));
}
}
}
} }
return undefined;
}
// hides2 122868
Value f3801(double X_33568, Value PY_33514, Value R22_33538, Value land3_33513, Value n22_33537, Value K2_33499, double dx2_33536, Value z2_33535, Value z_33501, Value p0_33539) { 
return add(({ const Value t61935[] = {({ Value t61938 = get(R22_33538, NM(140), SITE(38568)); element(t61938, ({ const Value t61936 = land3_33513; ({ const Value t61937[] = {n22_33537, get(K2_33499, NM(116), SITE(38569)), Value(Jround((num(f3800(X_33568, K2_33499, z_33501, p0_33539, z2_33535)) / dx2_33536)))}; invoke(t61936, NM(1502), SITE(38570), t61937, uint32_t(3)); }); })); }), z2_33535}; call(PY_33514, undefined, t61935, uint32_t(2)); }), Value(2.0));
}
// function 123417
Value w3841(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_33915 = c.fn->held_()[0]; const double h4_33917 = num(c.fn->held_()[1]); const double w_33916 = num(c.fn->held_()[2]); const Value s2_33918 = c.fn->held_()[3];  Value K3_33934 = c[0]; Value P16_33935 = c[1]; 
return ({ const Value t62776[] = {K3_33934, P16_33935, add(a2_33915, Value(0.1)), Value((h4_33917 - 0.85)), Value((w_33916 - 0.2)), Value(0.8), ({ const Value t62777[] = {listed({TX(2404), TX(2424), TX(2425), TX(2426), TX(2408), TX(2427)}), s2_33918}; call(G.turnOf2_3980, undefined, t62777, uint32_t(2)); }), (less(({ const Value t62778[] = {s2_33918, Value(8.0)}; call(G.hash_268, undefined, t62778, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(184.0), Value(40.0), Value(34.0)}) : listed({Value(236.0), Value(224.0), Value(196.0)})), made(SHAPE(613), {Value(1.0)})}; call(G.plate5_3934, undefined, t62776, uint32_t(9)); });
}
// r4 123556
Value f3855(double n4_34048, Value s2_34034) { Globals& G = *now_; 
return ({ const Value t63005[] = {s2_34034, Value(n4_34048), Value(33.0)}; call(G.hash_268, undefined, t63005, uint32_t(3)); });
}
// function 124191
Value w3932(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34511 = c.fn->held_()[0];  Value X_34513 = c[0]; 
return ({ Value t64164; t64164 = ({ const Value t64166 = ({ const Value t64165[] = {K2_34511, X_34513}; call(G.lookAt2_3985, undefined, t64165, uint32_t(2)); }); if (t64166.none()) goto L64163; get(t64166, NM(256), SITE(39689)); }); L64163: t64164; });
}
// overCity 124203
Value f3934(Value K2_34516, Value n3_34517, Value z_34518, Value i0_34519, Value N8_34520, Value x02_34521, Value dx_34522, Value SP_34523, Value Y_34524) { 
Value A3_34525 = ({ Value t64170 = get(K2_34516, NM(619), SITE(39695)); element(t64170, get(K2_34516, NM(620), SITE(39696))); }); Value B14_34526 = ({ Value t64171 = get(K2_34516, NM(619), SITE(39697)); element(t64171, get(K2_34516, NM(622), SITE(39698))); });
if (truthy(({ const bool t64175 = !truthy(get(K2_34516, NM(634), SITE(39699))); !t64175 ? Value(t64175) : ({ const Value t64174 = ({ const bool t64172 = equal(z_34518, Value(900.0)); !t64172 ? Value(t64172) : f3935(TX(2454), A3_34525, B14_34526); }); truthy(t64174) ? t64174 : ({ const bool t64173 = equal(z_34518, Value(1800.0)); !t64173 ? Value(t64173) : f3935(TX(2455), A3_34525, B14_34526); }); }); }))) {
for (Walk t64176(listed({Value((num(get(K2_34516, NM(103), SITE(39700))) - 2000.0)), get(K2_34516, NM(103), SITE(39701)), add(get(K2_34516, NM(103), SITE(39702)), Value(2000.0))})); t64176.next();) { Value X_34529 = t64176.now();
{
Value q2_34530 = ({ const Value t64177 = get(K2_34516, NM(515), SITE(39703)); ({ const Value t64178[] = {X_34529}; invoke(t64177, NM(455), SITE(39704), t64178, uint32_t(1)); }); });
if ((!equal(X_34529, get(K2_34516, NM(103), SITE(39705))) && equal(q2_34530, ({ const Value t64179 = get(K2_34516, NM(515), SITE(39706)); ({ const Value t64180[] = {get(K2_34516, NM(103), SITE(39707))}; invoke(t64179, NM(455), SITE(39708), t64180, uint32_t(1)); }); })))) {
continue;
}
if (truthy(({ const Value t64181 = get(get(q2_34530, NM(329), SITE(39709)), NM(1766), SITE(39710)); !truthy(t64181) ? t64181 : Value(equal(z_34518, Value(900.0))); }))) {
(void)f3830(K2_34516, (num(({ Value t64182 = get(q2_34530, NM(461), SITE(39711)); add(t64182, get(q2_34530, NM(101), SITE(39712))); })) / 2.0), 800.0);
}
if (truthy(({ const Value t64183 = get(get(q2_34530, NM(329), SITE(39713)), NM(1776), SITE(39714)); !truthy(t64183) ? t64183 : Value(equal(z_34518, Value(1800.0))); }))) {
(void)f3833(K2_34516, (num(({ Value t64184 = get(q2_34530, NM(461), SITE(39715)); add(t64184, get(q2_34530, NM(101), SITE(39716))); })) / 2.0), 1700.0);
}
}
}
}
if (truthy(({ const bool t64186 = (!truthy(get(K2_34516, NM(634), SITE(39717))) && equal(z_34518, Value(1800.0))); !t64186 ? Value(t64186) : ({ const Value t64185 = f3935(TX(1994), A3_34525, B14_34526); truthy(t64185) ? t64185 : f3935(TX(2393), A3_34525, B14_34526); }); }))) {
(void)f3920(K2_34516, ({ const Value t64187 = get(K2_34516, NM(515), SITE(39718)); ({ const Value t64188[] = {get(K2_34516, NM(103), SITE(39719)), Value(function(w3936, "", 1, {}, 2))}; invoke(t64187, NM(267), SITE(39720), t64188, uint32_t(2)); }); }));
}
if (truthy(({ const Value t64190 = ({ const Value t64189 = f3935(TX(1994), A3_34525, B14_34526); !truthy(t64189) ? t64189 : Value(less(z_34518, Value(900.0), 2)); }); !truthy(t64190) ? t64190 : Value(less(z_34518, Value(150.0), 3)); }))) {
(void)f3822(K2_34516, z_34518, i0_34519, N8_34520, x02_34521, dx_34522, SP_34523, Y_34524, undefined);
}
if (truthy(({ const Value t64192 = ({ const Value t64191 = f3935(TX(2393), A3_34525, B14_34526); !truthy(t64191) ? t64191 : Value(less(z_34518, Value(900.0), 3)); }); !truthy(t64192) ? t64192 : Value(less(z_34518, Value(3600.0), 2)); }))) {
{
(void)f3822(K2_34516, z_34518, i0_34519, N8_34520, x02_34521, dx_34522, SP_34523, Y_34524, TX(2393));
if ((equal(z_34518, Value(900.0)) && !truthy(get(K2_34516, NM(634), SITE(39721))))) {
for (Walk t64193(listed({Value((num(get(K2_34516, NM(103), SITE(39722))) - 1200.0)), get(K2_34516, NM(103), SITE(39723)), add(get(K2_34516, NM(103), SITE(39724)), Value(1200.0))})); t64193.next();) { Value X_34532 = t64193.now();
{
Value q2_34533 = ({ const Value t64194 = get(K2_34516, NM(515), SITE(39725)); ({ const Value t64195[] = {X_34532}; invoke(t64194, NM(455), SITE(39726), t64195, uint32_t(1)); }); });
if ((!equal(X_34532, get(K2_34516, NM(103), SITE(39727))) && equal(q2_34533, ({ const Value t64196 = get(K2_34516, NM(515), SITE(39728)); ({ const Value t64197[] = {get(K2_34516, NM(103), SITE(39729))}; invoke(t64196, NM(455), SITE(39730), t64197, uint32_t(1)); }); })))) {
continue;
}
if (truthy(get(get(q2_34533, NM(329), SITE(39731)), NM(1777), SITE(39732)))) {
(void)f3835(K2_34516, ({ Value t64199 = get(q2_34533, NM(461), SITE(39733)); add(t64199, Value((({ Value t64198 = get(q2_34533, NM(101), SITE(39734)); (num(t64198) - num(get(q2_34533, NM(461), SITE(39735)))); }) * 0.46))); }), 880.0);
}
}
}
}
}
}
return undefined;
}
Value w3934(const Call& c) { (void)c;  return Value(f3934(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 124211
Value w3936(const Call& c) { (void)c;     Value q2_34531 = c[0]; 
return Value((num(({ const Value t64202 = ({ const Value t64201 = get(q2_34531, NM(1703), SITE(39736)); truthy(t64201) ? t64201 : get(q2_34531, NM(1765), SITE(39737)); }); truthy(t64202) ? t64202 : Value(0.0); })) * 0.7));
}
// gate2 124336
Value f3942(Value K2_34572, Value P15_34573, double x_34574, double w_34575, Value o_34576) { Globals& G = *now_; if (missing(o_34576)) o_34576 = Value(object()); 
Value f3_34577 = ({ const Value t64304[] = {K2_34572}; call(G.near6_3195, undefined, t64304, uint32_t(1)); }); Value red_34578 = get(o_34576, NM(24), SITE(39787)); double h4_34579 = (w_34575 * 0.34); Value s2_34580 = ({ const Value t64305 = get(o_34576, NM(103), SITE(39788)); truthy(t64305) ? t64305 : Value(2.0); }); Value wood5_34581 = ({ const Value t64306[] = {(truthy(red_34578) ? G.VERM_3913 : element(G.WOOD5_4025, 1.0))}; call(f3_34577, undefined, t64306, uint32_t(1)); }); Value tile2_34582 = ({ const Value t64307[] = {({ const Value t64310 = get(o_34576, NM(1778), SITE(39789)); truthy(t64310) ? t64310 : ({ Value t64309 = G.TILE5_4024; element(t64309, ({ const Value t64308[] = {s2_34580, Value(3.0)}; call(G.mod2_3982, undefined, t64308, uint32_t(2)); })); }); })}; call(f3_34577, undefined, t64307, uint32_t(1)); });
(void)({ const Value t64311 = P15_34573; ({ const Value t64312[] = {Value(((x_34574 - (w_34575 / 2.0)) - 0.8)), Value(0.0), Value((w_34575 + 1.6)), Value(0.4), ({ const Value t64313[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_34577, undefined, t64313, uint32_t(1)); })}; invoke(t64311, NM(488), SITE(39790), t64312, uint32_t(5)); }); });
for (Walk t64314(listed({Value((-1.0)), Value(1.0)})); t64314.next();) { Value d_34584 = t64314.now();
{
(void)({ const Value t64315 = P15_34573; ({ const Value t64316[] = {Value(((x_34574 + ((num(d_34584) * w_34575) * 0.34)) - (w_34575 * 0.15))), Value(0.4), Value((w_34575 * 0.3)), Value(h4_34579), ({ const Value t64317[] = {listed({Value(132.0), Value(106.0), Value(82.0)})}; call(f3_34577, undefined, t64317, uint32_t(1)); })}; invoke(t64315, NM(488), SITE(39791), t64316, uint32_t(5)); }); });
if (less(get(P15_34573, NM(302), SITE(39792)), Value(4.0), 1)) {
{
(void)({ const Value t64318 = P15_34573; ({ const Value t64319[] = {listed({listed({Value(((x_34574 + ((num(d_34584) * w_34575) * 0.34)) - 0.9)), Value(0.6)}), listed({Value(((x_34574 + ((num(d_34584) * w_34575) * 0.34)) - 1.0)), Value((h4_34579 * 0.6))}), listed({Value(((x_34574 + ((num(d_34584) * w_34575) * 0.34)) - 0.3)), Value((h4_34579 * 0.86))}), listed({Value(((x_34574 + ((num(d_34584) * w_34575) * 0.34)) + 0.5)), Value((h4_34579 * 0.8))}), listed({Value(((x_34574 + ((num(d_34584) * w_34575) * 0.34)) + 1.0)), Value((h4_34579 * 0.5))}), listed({Value(((x_34574 + ((num(d_34584) * w_34575) * 0.34)) + 0.8)), Value(0.6)})}), ({ const Value t64320[] = {listed({Value(150.0), Value(62.0), Value(48.0)})}; call(f3_34577, undefined, t64320, uint32_t(1)); }), Value(false)}; invoke(t64318, NM(487), SITE(39793), t64319, uint32_t(3)); }); });
(void)({ const Value t64321 = P15_34573; ({ const Value t64322[] = {({ const Value t64323 = global(NM(122), SITE(39794)); ({ const Value t64324[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w3943, "", 2, {Value(x_34574), d_34584, Value(w_34575), Value(h4_34579)}, 2))}; invoke(t64323, NM(123), SITE(39795), t64324, uint32_t(2)); }); }), wood5_34581, Value(1.0)}; invoke(t64321, NM(210), SITE(39796), t64322, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t64325 = P15_34573; ({ const Value t64326[] = {({ const Value t64327 = listed({Value((-0.5)), Value((-0.18)), Value(0.18), Value(0.5)}); ({ const Value t64328[] = {Value(function(w3944, "", 1, {Value(x_34574), Value(w_34575), Value(h4_34579)}, 2))}; invoke(t64327, NM(16), SITE(39797), t64328, uint32_t(1)); }); }), wood5_34581, Value(Jmax(1.6, (0.55 * num(get(P15_34573, NM(302), SITE(39798))))))}; invoke(t64325, NM(210), SITE(39799), t64326, uint32_t(3)); }); });
(void)({ const Value t64329 = P15_34573; ({ const Value t64330[] = {Value(((x_34574 - (w_34575 / 2.0)) - 0.3)), Value((h4_34579 * 0.92)), Value((w_34575 + 0.6)), Value(0.5), wood5_34581}; invoke(t64329, NM(488), SITE(39800), t64330, uint32_t(5)); }); });
(void)({ const Value t64331[] = {K2_34572, P15_34573, Value(x_34574), Value((w_34575 * 0.98)), Value((h4_34579 + 0.4)), Value(0.6), red_34578}; call(G.brackets_4033, undefined, t64331, uint32_t(7)); });
(void)({ const Value t64332[] = {K2_34572, P15_34573, Value(x_34574), Value(w_34575), Value((h4_34579 + 0.95)), Value((w_34575 * 0.1)), tile2_34582, made(SHAPE(630), {TX(578), Value((w_34575 * 0.1)), Value((w_34575 * 0.02))})}; call(G.roof4_3937, undefined, t64332, uint32_t(8)); });
double y_34583 = ((h4_34579 + 0.95) + (w_34575 * 0.09));
(void)({ const Value t64333 = P15_34573; ({ const Value t64334[] = {Value((x_34574 - (w_34575 * 0.43))), Value(y_34583), Value((w_34575 * 0.86)), Value((w_34575 * 0.13)), ({ const Value t64335[] = {G.PLASTER4_4026}; call(f3_34577, undefined, t64335, uint32_t(1)); })}; invoke(t64333, NM(488), SITE(39801), t64334, uint32_t(5)); }); });
(void)({ const Value t64336 = P15_34573; ({ const Value t64337[] = {({ const Value t64338 = global(NM(122), SITE(39802)); ({ const Value t64339[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3945, "", 2, {Value(x_34574), Value(w_34575), Value(y_34583)}, 2))}; invoke(t64338, NM(123), SITE(39803), t64339, uint32_t(2)); }); }), wood5_34581, Value(Jmax(1.2, (0.34 * num(get(P15_34573, NM(302), SITE(39804))))))}; invoke(t64336, NM(210), SITE(39805), t64337, uint32_t(3)); }); });
(void)({ const Value t64340 = P15_34573; ({ const Value t64341[] = {Value((x_34574 - (w_34575 * 0.5))), Value((y_34583 - 0.1)), Value(w_34575), Value(0.3), wood5_34581, Value(false)}; invoke(t64340, NM(488), SITE(39806), t64341, uint32_t(6)); }); });
(void)({ const Value t64342 = P15_34573; ({ const Value t64343[] = {listed({listed({listed({Value((x_34574 - (w_34575 * 0.5))), Value((y_34583 + 0.9))}), listed({Value((x_34574 + (w_34575 * 0.5))), Value((y_34583 + 0.9))})})}), wood5_34581, Value(1.0)}; invoke(t64342, NM(210), SITE(39807), t64343, uint32_t(3)); }); });
if (truthy(get(o_34576, NM(91), SITE(39808)))) {
{
(void)({ const Value t64344 = P15_34573; ({ const Value t64345[] = {Value((x_34574 - 1.3)), Value((y_34583 + 0.4)), Value(2.6), Value(1.1), ({ const Value t64346[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_34577, undefined, t64346, uint32_t(1)); })}; invoke(t64344, NM(488), SITE(39809), t64345, uint32_t(5)); }); });
(void)({ const Value t64347 = P15_34573; ({ const Value t64348[] = {get(o_34576, NM(91), SITE(39810)), Value(x_34574), Value((y_34583 + 0.66)), Value((less(lengthOf(get(o_34576, NM(91), SITE(39811)), SITE(39812)), Value(3.0), 1) ? 0.54 : 0.7)), ({ const Value t64349 = K2_34572; ({ const Value t64350[] = {({ const Value t64351 = get(K2_34572, NM(207), SITE(39813)); ({ const Value t64352[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t64351, NM(193), SITE(39814), t64352, uint32_t(1)); }); })}; invoke(t64349, NM(479), SITE(39815), t64350, uint32_t(1)); }); })}; invoke(t64347, NM(39), SITE(39816), t64348, uint32_t(5)); }); });
}
}
(void)({ const Value t64353[] = {K2_34572, P15_34573, Value(x_34574), Value((w_34575 * 0.86)), Value(((y_34583 + (w_34575 * 0.13)) - 0.1)), Value(0.7), red_34578}; call(G.brackets_4033, undefined, t64353, uint32_t(7)); });
(void)({ const Value t64354[] = {K2_34572, P15_34573, Value(x_34574), Value((w_34575 * 0.86)), Value(((y_34583 + (w_34575 * 0.13)) + 0.5)), Value((w_34575 * 0.26)), tile2_34582, made(SHAPE(631), {Value((w_34575 * 0.13)), Value((w_34575 * 0.035))})}; call(G.roof4_3937, undefined, t64354, uint32_t(8)); });
if (truthy(get(o_34576, NM(1780), SITE(39817)))) {
(void)({ const Value t64355[] = {K2_34572, P15_34573, Value(x_34574), Value((h4_34579 * 0.62)), Value((w_34575 * 0.29)), Value((w_34575 * 0.34)), get(o_34576, NM(1780), SITE(39818)), listed({Value(204.0), Value(44.0), Value(36.0)}), listed({Value(24.0), Value(18.0), Value(18.0)})}; call(G.chochin_3941, undefined, t64355, uint32_t(9)); });
}
return undefined;
}
// ferriswheel 125017
Value f3991(Value K2_35001, Value i_35002, Value T6_35003) { Globals& G = *now_; 
Value P15_35004 = ({ const Value t65606[] = {K2_35001, T6_35003}; call(G.at10_4036, undefined, t65606, uint32_t(2)); }); const Value t65607 = K2_35001; needObject(t65607); Value c2_35005 = get(t65607, NM(186), SITE(40322)); Value L5_35006 = get(t65607, NM(207), SITE(40323)); double R6_35007 = 50.0; double cy_35008 = 62.0; Value q2_35009 = ({ const Value t65608 = T6_35003; ({ const Value t65609[] = {listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t65608, NM(484), SITE(40324), t65609, uint32_t(1)); }); }); double a0_35010 = (({ double t65610 = (num(get(K2_35001, NM(507), SITE(40325))) * 0.0065); (t65610 * G.TAU54_3907); }) / 6.0); Value n3_35011 = ({ const Value t65611[] = {K2_35001}; call(G.eve3_3928, undefined, t65611, uint32_t(1)); }); double W9_35012 = Jmax(1.0, (0.5 * num(get(P15_35004, NM(302), SITE(40326)))));
(void)({ const Value t65612[] = {K2_35001, P15_35004, Value(78.0), T6_35003, get(i_35002, NM(516), SITE(40327))}; call(G.quay3_4049, undefined, t65612, uint32_t(5)); });
(void)({ const Value t65613 = P15_35004; ({ const Value t65614[] = {listed({listed({listed({Value(0.0), Value(cy_35008)}), listed({Value((-26.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_35008)}), listed({Value(26.0), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_35008)}), listed({Value((-15.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_35008)}), listed({Value(15.0), Value(0.0)})})}), q2_35009, Value(Jmax(1.4, (1.6 * num(get(P15_35004, NM(302), SITE(40328))))))}; invoke(t65613, NM(210), SITE(40329), t65614, uint32_t(3)); }); });
(void)({ const Value t65615 = c2_35005; invoke(t65615, NM(119), SITE(40330), nullptr, uint32_t(0)); });
(void)({ const Value t65616 = c2_35005; ({ const Value t65617[] = {({ const Value t65618 = P15_35004; ({ const Value t65619[] = {Value(0.0)}; invoke(t65618, NM(481), SITE(40331), t65619, uint32_t(1)); }); }), ({ const Value t65620 = P15_35004; ({ const Value t65621[] = {Value(cy_35008)}; invoke(t65620, NM(485), SITE(40332), t65621, uint32_t(1)); }); }), Value((R6_35007 * num(get(P15_35004, NM(302), SITE(40333))))), Value(0.0), Value(G.TAU54_3907)}; invoke(t65616, NM(275), SITE(40334), t65617, uint32_t(5)); }); });
(void)({ const Value t65622 = c2_35005; ({ const Value t65623[] = {({ const Value t65624 = P15_35004; ({ const Value t65625[] = {Value((R6_35007 * 0.93))}; invoke(t65624, NM(481), SITE(40335), t65625, uint32_t(1)); }); }), ({ const Value t65626 = P15_35004; ({ const Value t65627[] = {Value(cy_35008)}; invoke(t65626, NM(485), SITE(40336), t65627, uint32_t(1)); }); })}; invoke(t65622, NM(326), SITE(40337), t65623, uint32_t(2)); }); });
(void)({ const Value t65628 = c2_35005; ({ const Value t65629[] = {({ const Value t65630 = P15_35004; ({ const Value t65631[] = {Value(0.0)}; invoke(t65630, NM(481), SITE(40338), t65631, uint32_t(1)); }); }), ({ const Value t65632 = P15_35004; ({ const Value t65633[] = {Value(cy_35008)}; invoke(t65632, NM(485), SITE(40339), t65633, uint32_t(1)); }); }), Value(((R6_35007 * 0.93) * num(get(P15_35004, NM(302), SITE(40340))))), Value(0.0), Value(G.TAU54_3907)}; invoke(t65628, NM(275), SITE(40341), t65629, uint32_t(5)); }); });
{ double e_35013 = 0.0;
for (; (e_35013 < 24.0); (e_35013 = (e_35013 + 1.0))) {
{
double a2_35014 = (a0_35010 + (({ double t65635 = e_35013; (t65635 * G.TAU54_3907); }) / 24.0));
(void)({ const Value t65636 = c2_35005; ({ const Value t65637[] = {({ const Value t65638 = P15_35004; ({ const Value t65639[] = {Value(0.0)}; invoke(t65638, NM(481), SITE(40342), t65639, uint32_t(1)); }); }), ({ const Value t65640 = P15_35004; ({ const Value t65641[] = {Value(cy_35008)}; invoke(t65640, NM(485), SITE(40343), t65641, uint32_t(1)); }); })}; invoke(t65636, NM(326), SITE(40344), t65637, uint32_t(2)); }); });
(void)({ const Value t65642 = c2_35005; ({ const Value t65643[] = {({ const Value t65644 = P15_35004; ({ const Value t65645[] = {Value((std::cos(a2_35014) * R6_35007))}; invoke(t65644, NM(481), SITE(40345), t65645, uint32_t(1)); }); }), ({ const Value t65646 = P15_35004; ({ const Value t65647[] = {Value((cy_35008 + (std::sin(a2_35014) * R6_35007)))}; invoke(t65646, NM(485), SITE(40346), t65647, uint32_t(1)); }); })}; invoke(t65642, NM(276), SITE(40347), t65643, uint32_t(2)); }); });
}
} }
(void)({ const Value t65648 = q2_35009; set(c2_35005, NM(289), t65648, SITE(40348)); t65648; });
(void)({ const double t65649 = (W9_35012 * 0.9); set(c2_35005, NM(290), Value(t65649), SITE(40349)); t65649; });
(void)({ const Value t65650 = c2_35005; invoke(t65650, NM(291), SITE(40350), nullptr, uint32_t(0)); });
{ double e_35015 = 0.0;
for (; (e_35015 < 72.0); (e_35015 = (e_35015 + 1.0))) {
{
double a2_35016 = (a0_35010 + (({ double t65652 = e_35015; (t65652 * G.TAU54_3907); }) / 72.0));
(void)({ const Value t65653 = P15_35004; ({ const Value t65654[] = {Value((std::cos(a2_35016) * (R6_35007 + 2.0))), Value(((cy_35008 + (std::sin(a2_35016) * (R6_35007 + 2.0))) - 0.6)), Value(1.4), ({ const Value t65655 = T6_35003; ({ const Value t65656[] = {({ Value t65657 = G.BAND_3915; element(t65657, Jmod(e_35015, 6.0)); })}; invoke(t65655, NM(484), SITE(40351), t65656, uint32_t(1)); }); }), Value(false)}; invoke(t65653, NM(349), SITE(40352), t65654, uint32_t(5)); }); });
}
} }
if (less(n3_35011, Value(0.05), 1)) {
{
double k_35017 = std::floor((num(get(K2_35001, NM(507), SITE(40353))) / 5.0)); Value cols3_35018 = listed({listed({Value(255.0), Value(90.0), Value(130.0)}), listed({Value(90.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(210.0), Value(110.0)}), listed({Value(130.0), Value(255.0), Value(170.0)}), listed({Value(190.0), Value(130.0), Value(255.0)})});
(void)({ const Value t65658 = c2_35005; invoke(t65658, NM(35), SITE(40354), nullptr, uint32_t(0)); });
(void)({ const Value t65659 = TX(751); set(c2_35005, NM(468), t65659, SITE(40355)); t65659; });
{ double ring7_35019 = 1.0;
for (; (ring7_35019 <= 6.0); (ring7_35019 = (ring7_35019 + 1.0))) {
{
(void)({ const Value t65661 = c2_35005; invoke(t65661, NM(119), SITE(40356), nullptr, uint32_t(0)); });
{ double e_35020 = 0.0;
for (; (e_35020 < 48.0); (e_35020 = (e_35020 + 1.0))) {
{
double a2_35021 = (a0_35010 + (({ double t65663 = e_35020; (t65663 * G.TAU54_3907); }) / 48.0)); double rr2_35022 = ((R6_35007 * ring7_35019) / 6.0);
(void)({ const Value t65664 = c2_35005; ({ const Value t65665[] = {Value((num(({ const Value t65666 = P15_35004; ({ const Value t65667[] = {Value((std::cos(a2_35021) * rr2_35022))}; invoke(t65666, NM(481), SITE(40357), t65667, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t65668 = P15_35004; ({ const Value t65669[] = {Value((cy_35008 + (std::sin(a2_35021) * rr2_35022)))}; invoke(t65668, NM(485), SITE(40358), t65669, uint32_t(1)); }); })) - 0.8)), Value(1.6), Value(1.6)}; invoke(t65664, NM(120), SITE(40359), t65665, uint32_t(4)); }); });
}
} }
(void)({ const Value t65676 = ({ const Value t65670 = K2_35001; ({ const Value t65671[] = {({ const Value t65672 = K2_35001; ({ const Value t65673[] = {element(cols3_35018, Jmod((k_35017 + ring7_35019), 5.0)), element(cols3_35018, Jmod(((k_35017 + ring7_35019) + 1.0), 5.0)), ({ const Value t65674[] = {Value(Jmod((num(get(K2_35001, NM(507), SITE(40360))) / 5.0), 1.0)), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t65674, uint32_t(3)); })}; invoke(t65672, NM(480), SITE(40361), t65673, uint32_t(3)); }); }), Value((num(n3_35011) * (0.55 + (0.4 * std::sin(({ double t65675 = (num(get(K2_35001, NM(507), SITE(40362))) * 1.4); (t65675 - (ring7_35019 * 0.9)); }))))))}; invoke(t65670, NM(479), SITE(40363), t65671, uint32_t(2)); }); }); set(c2_35005, NM(27), t65676, SITE(40364)); t65676; });
(void)({ const Value t65677 = c2_35005; invoke(t65677, NM(204), SITE(40365), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t65678 = c2_35005; invoke(t65678, NM(40), SITE(40366), nullptr, uint32_t(0)); });
(void)({ const Value t65679[] = {K2_35001, ({ const Value t65680 = P15_35004; ({ const Value t65681[] = {Value(0.0)}; invoke(t65680, NM(481), SITE(40367), t65681, uint32_t(1)); }); }), ({ const Value t65682 = P15_35004; ({ const Value t65683[] = {Value(cy_35008)}; invoke(t65682, NM(485), SITE(40368), t65683, uint32_t(1)); }); }), Value(((R6_35007 * 1.2) * num(get(P15_35004, NM(302), SITE(40369))))), element(cols3_35018, Jmod(k_35017, 5.0)), Value((0.3 * num(n3_35011)))}; call(G.glow3_3199, undefined, t65679, uint32_t(6)); });
}
}
(void)({ const Value t65684 = P15_35004; ({ const Value t65685[] = {Value((-34.0)), Value(0.0), Value(68.0), Value(6.0), ({ const Value t65686 = T6_35003; ({ const Value t65687[] = {listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t65686, NM(484), SITE(40370), t65687, uint32_t(1)); }); })}; invoke(t65684, NM(488), SITE(40371), t65685, uint32_t(5)); }); });
return undefined;
}
Value w3991(const Call& c) { (void)c;  return Value(f3991(c[0], c[1], c[2])); }
// function 129491
Value w4060(const Call& c) { (void)c;   const Value w_35591 = c.fn->held_()[0]; const double S03_35588 = num(c.fn->held_()[1]); const Value len3_35589 = c.fn->held_()[2];  Value u_35594 = c[0]; 
return Value(less(({ const Value t67017 = w_35591; ({ const Value t67018[] = {Value((S03_35588 + (num(u_35594) * num(len3_35589)))), Value(function(w4061, "", 1, {}, 2))}; invoke(t67017, NM(267), SITE(41089), t67018, uint32_t(2)); }); }), Value(0.1), 1));
}
// function 129825
Value w4109(const Call& c) { (void)c;     Value v_36012 = c[0]; Value i_36013 = c[1]; 
return Value((num(v_36012) * num(element(listed({Value(1.12), Value(1.1), Value(1.04)}), i_36013))));
}
// function 130132
Value w4159(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36278 = c.fn->held_()[0];  Value e_36306 = c[0]; 
return ({ const Value t68204[] = {sc_36278, get(e_36306, NM(1204), SITE(41957))}; call(G.H_2_4237, undefined, t68204, uint32_t(2)); });
}
// function 130580
Value w4253(const Call& c) { (void)c;   Box* s2_36899 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_36917 = c[0]; 
return Value((std::fabs(({ Value t69116 = s2_36899->v; (num(t69116) - num(get(q2_36917, NM(103), SITE(42650)))); })) < 150.0));
}
// sown 130706
Value f4282(Value sc_37090, Value L5_37091, Value out10_37092, double S03_37093, Value len3_37094, Value free4_37095) { Globals& G = *now_; 
Value w_37096 = get(sc_37090, NM(4), SITE(42858)); Value sd_37097 = get(w_37096, NM(516), SITE(42859)); Value doy_37098 = get(sc_37090, NM(560), SITE(42860)); Value keep4_37099 = f4243(sc_37090, Value(S03_37093), add(Value(S03_37093), len3_37094));
for (Walk t69415(listed({Value((-1.0)), Value(1.0)})); t69415.next();) { Value side8_37100 = t69415.now();
{ Value s2_37101 = Value(S03_37093);
for (; ({ Value t69417 = s2_37101; less(t69417, add(Value(S03_37093), len3_37094), 0); }); ) {
{
Value P15_37102 = f2075(w_37096, s2_37101, side8_37100);
if (!truthy(P15_37102)) {
{
(void)(s2_37101 = add(s2_37101, Value(4.0)));
continue;
}
}
double end2_37103 = ({ Value t69418 = add(Value(S03_37093), len3_37094); Jmin(num(t69418), num(get(P15_37102, NM(61), SITE(42861)))); }); const Value t69419 = P15_37102; needObject(t69419); Value kind3_37104 = get(t69419, NM(83), SITE(42862)); Value K2_37105 = get(t69419, NM(1204), SITE(42863)); Value F6_37106 = f2079(kind3_37104, doy_37098); Value c2_37107 = ({ const Value t69420 = sc_37090; ({ const Value t69421[] = {get(F6_37106, NM(186), SITE(42864)), Value(0.6)}; invoke(t69420, NM(512), SITE(42865), t69421, uint32_t(2)); }); });
if (equal(kind3_37104, TX(2563))) {
{
(void)({ Value t69423 = s2_37101; f4293(sc_37090, L5_37091, out10_37092, P15_37102, t69423, end2_37103, side8_37100, c2_37107, F6_37106, ({ const Value t69422[] = {P15_37102, doy_37098}; call(G.cutNow_2531, undefined, t69422, uint32_t(2)); }), free4_37095, keep4_37099); });
(void)(s2_37101 = add(get(P15_37102, NM(61), SITE(42866)), Value(0.1)));
continue;
}
}
Value T6_37108 = element(G.STEPS5_4275, kind3_37104);
if (!truthy(T6_37108)) {
{
(void)(s2_37101 = add(get(P15_37102, NM(61), SITE(42867)), Value(0.1)));
continue;
}
}
{ Box* i_37109 = box(Value(std::ceil(({ double t69426 = ({ Value t69425 = s2_37101; (num(t69425) - num(get(P15_37102, NM(117), SITE(42868)))); }); (t69426 / num(get(K2_37105, NM(1502), SITE(42869)))); }))));
for (bool t69424 = false;; t69424 = true) { if (t69424) { i_37109 = box(i_37109->v); (i_37109->v = Value((num(i_37109->v) + 1.0)));
 } if (!less(({ Value t69428 = get(P15_37102, NM(117), SITE(42870)); add(t69428, Value(({ Value t69427 = i_37109->v; (num(t69427) * num(get(K2_37105, NM(1502), SITE(42871)))); }))); }), Value(end2_37103), 0)) break;
{
Value X_37110 = ({ Value t69430 = get(P15_37102, NM(117), SITE(42872)); add(t69430, Value(({ Value t69429 = i_37109->v; (num(t69429) * num(get(K2_37105, NM(1502), SITE(42873)))); }))); }); double H7_37112 = ({ double t69432 = ({ Value t69431 = get(K2_37105, NM(227), SITE(42874)); (num(t69431) * num(get(F6_37106, NM(145), SITE(42875)))); }); (t69432 * (0.94 + (0.12 * num(f4283(0.0, sd_37097, P15_37102, i_37109))))); }); Value tone_2_37113 = ({ const Value t69433 = c2_37107; ({ const Value t69434[] = {Value(function(w4284, "", 1, {sd_37097, P15_37102, Value(reinterpret_cast<uint64_t>(i_37109), 0)}, 2))}; invoke(t69433, NM(16), SITE(42876), t69434, uint32_t(1)); }); });
if (!truthy(({ const Value t69435[] = {X_37110, Value(5.0)}; call(free4_37095, undefined, t69435, uint32_t(2)); }))) {
continue;
}
Box* a2_37114 = box(null);
{ double j_37117 = 0.0;
for (; ({ double t69437 = j_37117; less(Value(t69437), lengthOf(T6_37108, SITE(42877)), 0); }); (j_37117 = (j_37117 + 1.0))) {
{
Value d_37118 = (truthy(j_37117) ? element(T6_37108, j_37117) : Value(({ Value t69439 = element(T6_37108, 0.0); Jmax(num(t69439), num(({ Value t69438 = get(K2_37105, NM(123), SITE(42878)); add(t69438, Value((1.4 * num(f4283(2.0, sd_37097, P15_37102, i_37109))))); }))); }))); Value b_37119 = ({ const Value t69440[] = {sc_37090, out10_37092, X_37110, d_37118, side8_37100}; call(G.spot4_4276, undefined, t69440, uint32_t(5)); });
if (truthy(({ const Value t69441[] = {keep4_37099, X_37110, d_37118, side8_37100}; call(G.held3_4266, undefined, t69441, uint32_t(4)); }))) {
{
(void)(a2_37114->v = null);
continue;
}
}
if (!truthy(a2_37114->v)) {
{
(void)(a2_37114->v = b_37119);
(void)({ Value t69444 = a2_37114->v; ({ const Value t69443 = ({ const Value t69442 = d_37118; set(a2_37114->v, NM(1817), t69442, SITE(42879)); t69442; }); set(t69444, NM(473), t69443, SITE(42880)); t69443; }); });
(void)({ const double t69445 = 1.0; set(a2_37114->v, NM(177), Value(t69445), SITE(42881)); t69445; });
continue;
}
}
(void)({ const Value t69446 = d_37118; set(b_37119, NM(1817), t69446, SITE(42882)); t69446; });
if (!truthy(({ const Value t69447[] = {sc_37090, a2_37114->v, b_37119, X_37110, side8_37100}; call(G.good_4277, undefined, t69447, uint32_t(5)); }))) {
break;
}
bool core2_37120 = ((equal(kind3_37104, TX(1948)) && less(d_37118, Value(G.T_VINES_4273), 2)) && less(get(F6_37106, NM(280), SITE(42883)), Value(0.5), 3));
if (equal(kind3_37104, TX(1950))) {
{
}
} else {
if (less(get(F6_37106, NM(280), SITE(42884)), Value(0.05), 1)) {
{
double wild3_37121 = (equal(kind3_37104, TX(1948)) ? 0.34 : 0.16); double wa_37122 = (0.82 + (0.36 * num(f4283((30.0 + j_37117), sd_37097, P15_37102, i_37109)))); double wb_37123 = (0.82 + (0.36 * num(f4283((31.0 + j_37117), sd_37097, P15_37102, i_37109)))); double W9_37124 = (({ Value t69448 = get(K2_37105, NM(295), SITE(42885)); (num(t69448) * (0.4 + (0.6 * num(get(F6_37106, NM(280), SITE(42886)))))); }) * (core2_37120 ? 0.5 : 1.0)); double n3_37125 = (W9_37124 * 0.62); double ha_37126 = ((H7_37112 * ((1.0 - (wild3_37121 / 2.0)) + (wild3_37121 * num(f4283((5.0 + j_37117), sd_37097, P15_37102, i_37109))))) * (core2_37120 ? 0.8 : 1.0)); double hb_37127 = ((H7_37112 * ((1.0 - (wild3_37121 / 2.0)) + (wild3_37121 * num(f4283((6.0 + j_37117), sd_37097, P15_37102, i_37109))))) * (core2_37120 ? 0.8 : 1.0)); double g_37128 = 5.0; double u0_37129 = (num(get(a2_37114->v, NM(473), SITE(42887))) * g_37128); double u1_37130 = (num(d_37118) * g_37128); double k_37131 = (num(i_37109->v) * 3.7); double foot8_37132 = (equal(kind3_37104, TX(1948)) ? (core2_37120 ? 0.72 : 0.55) : 0.1); Value tone3_37133 = (core2_37120 ? ({ const Value t69449[] = {tone_2_37113, Value(0.62)}; call(G.mul_4274, undefined, t69449, uint32_t(2)); }) : tone_2_37113);
(void)({ const Value t69450 = L5_37091; ({ const Value t69451[] = {({ const Value t69452 = a2_37114->v; ({ const Value t69453[] = {Value(((-W9_37124) * wa_37122)), Value(foot8_37132)}; invoke(t69452, NM(81), SITE(42888), t69453, uint32_t(2)); }); }), ({ const Value t69454 = b_37119; ({ const Value t69455[] = {Value(((-W9_37124) * wb_37123)), Value(foot8_37132)}; invoke(t69454, NM(81), SITE(42889), t69455, uint32_t(2)); }); }), ({ const Value t69456 = b_37119; ({ const Value t69457[] = {Value(((-n3_37125) * wb_37123)), Value(hb_37127)}; invoke(t69456, NM(81), SITE(42890), t69457, uint32_t(2)); }); }), ({ const Value t69458 = a2_37114->v; ({ const Value t69459[] = {Value(((-n3_37125) * wa_37122)), Value(ha_37126)}; invoke(t69458, NM(81), SITE(42891), t69459, uint32_t(2)); }); }), ({ const Value t69460[] = {tone3_37133, Value(0.76)}; call(G.mul_4274, undefined, t69460, uint32_t(2)); }), Value(4.0), f4285(0.0, u0_37129, k_37131, g_37128), f4285(0.0, u1_37130, k_37131, g_37128), f4285(H7_37112, u1_37130, k_37131, g_37128), f4285(H7_37112, u0_37129, k_37131, g_37128)}; invoke(t69450, NM(767), SITE(42892), t69451, uint32_t(10)); }); });
(void)({ const Value t69461 = L5_37091; ({ const Value t69462[] = {({ const Value t69463 = a2_37114->v; ({ const Value t69464[] = {Value(((-n3_37125) * wa_37122)), Value(ha_37126)}; invoke(t69463, NM(81), SITE(42893), t69464, uint32_t(2)); }); }), ({ const Value t69465 = b_37119; ({ const Value t69466[] = {Value(((-n3_37125) * wb_37123)), Value(hb_37127)}; invoke(t69465, NM(81), SITE(42894), t69466, uint32_t(2)); }); }), ({ const Value t69467 = b_37119; ({ const Value t69468[] = {Value((n3_37125 * wb_37123)), Value(hb_37127)}; invoke(t69467, NM(81), SITE(42895), t69468, uint32_t(2)); }); }), ({ const Value t69469 = a2_37114->v; ({ const Value t69470[] = {Value((n3_37125 * wa_37122)), Value(ha_37126)}; invoke(t69469, NM(81), SITE(42896), t69470, uint32_t(2)); }); }), ({ const Value t69471[] = {tone3_37133, Value(1.08)}; call(G.mul_4274, undefined, t69471, uint32_t(2)); }), Value(4.0), f4285(H7_37112, u0_37129, k_37131, g_37128), f4285(H7_37112, u1_37130, k_37131, g_37128), f4285((H7_37112 + (2.0 * n3_37125)), u1_37130, k_37131, g_37128), f4285((H7_37112 + (2.0 * n3_37125)), u0_37129, k_37131, g_37128)}; invoke(t69461, NM(767), SITE(42897), t69462, uint32_t(10)); }); });
(void)({ const Value t69472 = L5_37091; ({ const Value t69473[] = {({ const Value t69474 = a2_37114->v; ({ const Value t69475[] = {Value((n3_37125 * wa_37122)), Value(ha_37126)}; invoke(t69474, NM(81), SITE(42898), t69475, uint32_t(2)); }); }), ({ const Value t69476 = b_37119; ({ const Value t69477[] = {Value((n3_37125 * wb_37123)), Value(hb_37127)}; invoke(t69476, NM(81), SITE(42899), t69477, uint32_t(2)); }); }), ({ const Value t69478 = b_37119; ({ const Value t69479[] = {Value((W9_37124 * wb_37123)), Value(foot8_37132)}; invoke(t69478, NM(81), SITE(42900), t69479, uint32_t(2)); }); }), ({ const Value t69480 = a2_37114->v; ({ const Value t69481[] = {Value((W9_37124 * wa_37122)), Value(foot8_37132)}; invoke(t69480, NM(81), SITE(42901), t69481, uint32_t(2)); }); }), ({ const Value t69482[] = {tone3_37133, Value(0.9)}; call(G.mul_4274, undefined, t69482, uint32_t(2)); }), Value(4.0), f4285(H7_37112, u0_37129, k_37131, g_37128), f4285(H7_37112, u1_37130, k_37131, g_37128), f4285(0.0, u1_37130, k_37131, g_37128), f4285(0.0, u0_37129, k_37131, g_37128)}; invoke(t69472, NM(767), SITE(42902), t69473, uint32_t(10)); }); });
if (truthy(get(a2_37114->v, NM(177), SITE(42903)))) {
{
(void)({ const Value t69483 = L5_37091; ({ const Value t69484[] = {({ const Value t69485 = a2_37114->v; ({ const Value t69486[] = {Value(((-W9_37124) * wa_37122)), Value(foot8_37132)}; invoke(t69485, NM(81), SITE(42904), t69486, uint32_t(2)); }); }), ({ const Value t69487 = a2_37114->v; ({ const Value t69488[] = {Value(((-n3_37125) * wa_37122)), Value(ha_37126)}; invoke(t69487, NM(81), SITE(42905), t69488, uint32_t(2)); }); }), ({ const Value t69489 = a2_37114->v; ({ const Value t69490[] = {Value((n3_37125 * wa_37122)), Value(ha_37126)}; invoke(t69489, NM(81), SITE(42906), t69490, uint32_t(2)); }); }), ({ const Value t69491 = a2_37114->v; ({ const Value t69492[] = {Value((W9_37124 * wa_37122)), Value(foot8_37132)}; invoke(t69491, NM(81), SITE(42907), t69492, uint32_t(2)); }); }), ({ const Value t69493[] = {tone3_37133, Value(0.84)}; call(G.mul_4274, undefined, t69493, uint32_t(2)); }), Value(4.0), f4285(0.0, 0.0, k_37131, g_37128), f4285(H7_37112, 0.0, k_37131, g_37128), f4285(H7_37112, ((2.0 * W9_37124) * g_37128), k_37131, g_37128), f4285(0.0, ((2.0 * W9_37124) * g_37128), k_37131, g_37128)}; invoke(t69483, NM(767), SITE(42908), t69484, uint32_t(10)); }); });
(void)({ const double t69494 = 0.0; set(a2_37114->v, NM(177), Value(t69494), SITE(42909)); t69494; });
}
}
}
}
}
if ((equal(kind3_37104, TX(1950)) || equal(kind3_37104, TX(1948)))) {
{
double tall2_37137 = (equal(kind3_37104, TX(1950)) ? 7.0 : 1.75); Value wood5_37138 = ({ const Value t69495 = sc_37090; ({ const Value t69496[] = {listed({Value(126.0), Value(104.0), Value(82.0)}), Value(0.2)}; invoke(t69495, NM(512), SITE(42910), t69496, uint32_t(2)); }); }); double t_37139 = (equal(kind3_37104, TX(1950)) ? 0.1 : 0.05);
for (Walk t69497((truthy(get(a2_37114->v, NM(766), SITE(42911))) ? listed({b_37119}) : listed({a2_37114->v, b_37119}))); t69497.next();) { Value e_37140 = t69497.now();
{
if (less(get(e_37140, NM(1817), SITE(42912)), Value(34.0), 1)) {
continue;
}
(void)({ const Value t69498 = L5_37091; ({ const Value t69499[] = {({ const Value t69500 = e_37140; ({ const Value t69501[] = {Value((-t_37139)), Value(0.0)}; invoke(t69500, NM(81), SITE(42913), t69501, uint32_t(2)); }); }), ({ const Value t69502 = e_37140; ({ const Value t69503[] = {Value(t_37139), Value(0.0)}; invoke(t69502, NM(81), SITE(42914), t69503, uint32_t(2)); }); }), ({ const Value t69504 = e_37140; ({ const Value t69505[] = {Value(t_37139), Value(tall2_37137)}; invoke(t69504, NM(81), SITE(42915), t69505, uint32_t(2)); }); }), ({ const Value t69506 = e_37140; ({ const Value t69507[] = {Value((-t_37139)), Value(tall2_37137)}; invoke(t69506, NM(81), SITE(42916), t69507, uint32_t(2)); }); }), wood5_37138, Value(3.0)}; invoke(t69498, NM(767), SITE(42917), t69499, uint32_t(6)); }); });
(void)({ const double t69508 = 1.0; set(e_37140, NM(766), Value(t69508), SITE(42918)); t69508; });
}
}
for (Walk t69509((equal(kind3_37104, TX(1950)) ? listed({Value(6.9)}) : (less(get(F6_37106, NM(280), SITE(42919)), Value(0.5), 0) ? (less(d_37118, Value(17.0), 0) ? listed({Value(0.85), Value(1.45)}) : listed({Value(1.45)})) : Value(array())))); t69509.next();) { Value y_37141 = t69509.now();
(void)({ const Value t69510 = L5_37091; ({ const Value t69511[] = {({ const Value t69512 = a2_37114->v; ({ const Value t69513[] = {Value(0.0), y_37141}; invoke(t69512, NM(81), SITE(42920), t69513, uint32_t(2)); }); }), ({ const Value t69514 = b_37119; ({ const Value t69515[] = {Value(0.0), y_37141}; invoke(t69514, NM(81), SITE(42921), t69515, uint32_t(2)); }); }), ({ const Value t69516 = b_37119; ({ const Value t69517[] = {Value(0.0), add(y_37141, Value(0.05))}; invoke(t69516, NM(81), SITE(42922), t69517, uint32_t(2)); }); }), ({ const Value t69518 = a2_37114->v; ({ const Value t69519[] = {Value(0.0), add(y_37141, Value(0.05))}; invoke(t69518, NM(81), SITE(42923), t69519, uint32_t(2)); }); }), listed({Value(134.0), Value(128.0), Value(120.0)}), Value(3.0)}; invoke(t69510, NM(767), SITE(42924), t69511, uint32_t(6)); }); });
}
if (((equal(kind3_37104, TX(1948)) && less(get(F6_37106, NM(280), SITE(42925)), Value(0.5), 0)) && less(d_37118, Value(17.0), 0))) {
{ Value x_37142 = add(get(a2_37114->v, NM(473), SITE(42926)), Value(0.7)); double e_37143 = 0.0;
for (; less(x_37142, d_37118, 0); (void)(x_37142 = add(x_37142, Value(1.5))), (e_37143 = (e_37143 + 1.0))) {
{
double u_37144 = ({ double t69522 = ({ Value t69521 = x_37142; (num(t69521) - num(get(a2_37114->v, NM(473), SITE(42927)))); }); (t69522 / (num(d_37118) - num(get(a2_37114->v, NM(473), SITE(42928))))); }); double n3_37146 = (0.12 * (num(f4283(({ double t69523 = (70.0 + e_37143); (t69523 + (9.0 * j_37117)); }), sd_37097, P15_37102, i_37109)) - 0.5));
(void)({ const Value t69524 = L5_37091; ({ const Value t69525[] = {f4286((-0.045), 0.0, a2_37114, b_37119, u_37144), f4286(0.045, 0.0, a2_37114, b_37119, u_37144), f4286((n3_37146 + 0.07), 0.85, a2_37114, b_37119, u_37144), f4286((n3_37146 - 0.07), 0.85, a2_37114, b_37119, u_37144), ({ const Value t69526 = sc_37090; ({ const Value t69527[] = {listed({Value(96.0), Value(76.0), Value(60.0)}), Value(0.1)}; invoke(t69526, NM(512), SITE(42929), t69527, uint32_t(2)); }); }), Value(3.0)}; invoke(t69524, NM(767), SITE(42930), t69525, uint32_t(6)); }); });
}
} }
}
}
}
(void)({ const Value t69528 = d_37118; set(b_37119, NM(473), t69528, SITE(42931)); t69528; });
(void)(a2_37114->v = b_37119);
}
} }
}
} }
(void)(s2_37101 = add(get(P15_37102, NM(61), SITE(42932)), Value(0.1)));
}
} }
}
return undefined;
}
// q2 130798
Value f4291(Value v_37214, Value A3_37201, Value along4_37204, Value u_37210, Value road7_37206, Value o_37211, Value dir_37212) { 
return listed({({ Value t69619 = ({ Value t69618 = ({ Value t69617 = element(A3_37201, 0.0); add(t69617, Value((num(element(along4_37204, 0.0)) * num(u_37210)))); }); add(t69618, Value((num(element(road7_37206, 0.0)) * num(o_37211)))); }); add(t69619, Value((num(element(dir_37212, 0.0)) * num(v_37214)))); }), ({ Value t69620 = element(A3_37201, 1.0); add(t69620, Value((num(element(along4_37204, 1.0)) * num(u_37210)))); }), ({ Value t69623 = ({ Value t69622 = ({ Value t69621 = element(A3_37201, 2.0); add(t69621, Value((num(element(along4_37204, 2.0)) * num(u_37210)))); }); add(t69622, Value((num(element(road7_37206, 1.0)) * num(o_37211)))); }); add(t69623, Value((num(element(dir_37212, 1.0)) * num(v_37214)))); })});
}
Value w4291(const Call& c) { (void)c; const Value A3_37201 = c.fn->held_()[0]; const Value along4_37204 = c.fn->held_()[1]; const Value u_37210 = c.fn->held_()[2]; const Value road7_37206 = c.fn->held_()[3]; const Value o_37211 = c.fn->held_()[4]; const Value dir_37212 = c.fn->held_()[5]; return Value(f4291(c[0], A3_37201, along4_37204, u_37210, road7_37206, o_37211, dir_37212)); }
// marks3 132143
Value f4370(Value w_37817, Value a2_37818, Value b_37819) { Globals& G = *now_; 
Value l_37820 = Value(array());
for (Walk t70594((truthy(({ const Value t70597 = get(w_37817, NM(457), SITE(43633)); truthy(t70597) ? t70597 : get(get(w_37817, NM(104), SITE(43634)), NM(1079), SITE(43635)); })) ? G.NONE6_4351 : ({ const Value t70595 = w_37817; ({ const Value t70596[] = {Value((num(a2_37818) - 90.0)), add(b_37819, Value(90.0)), TX(61)}; invoke(t70595, NM(100), SITE(43632), t70596, uint32_t(3)); }); }))); t70594.next();) { Value t_37821 = t70594.now();
for (Walk t70598(listed({listed({get(t_37821, NM(103), SITE(43636)), Value(1.0)}), listed({get(t_37821, NM(101), SITE(43637)), Value((-1.0))})})); t70598.next();) { const Value t70599 = listOf(t70598.now()); Value m3_37822 = element(t70599, 0.0); Value dir_37823 = element(t70599, 1.0);
for (Walk t70600(listed({Value((-26.0)), Value((-G.RUN3_4347)), Value((-13.0)), Value((-8.0)), Value((-4.0)), Value((-0.01)), Value(0.01), Value(5.0), Value(11.0), Value(18.0)})); t70600.next();) { Value e_37824 = t70600.now();
(void)({ const Value t70601 = l_37820; ({ const Value t70602[] = {add(m3_37822, Value((num(dir_37823) * num(e_37824))))}; invoke(t70601, NM(2), SITE(43638), t70602, uint32_t(1)); }); });
}
}
}
return l_37820;
}
// at19 132311
Value f4392(Value p_38035, Value o_38036, Value h4_38037, Value out10_37993) { 
return listed({({ Value t71371 = get(p_38035, NM(7), SITE(43985)); add(t71371, Value((num(get(p_38035, NM(186), SITE(43986))) * num(o_38036)))); }), Value(({ Value t71372 = add(get(p_38035, NM(552), SITE(43987)), h4_38037); (num(t71372) - num(get(out10_37993, NM(8), SITE(43988)))); })), ({ Value t71373 = get(p_38035, NM(522), SITE(43989)); add(t71373, Value((num(get(p_38035, NM(126), SITE(43990))) * num(o_38036)))); })});
}
// find 135093
Value f4494(Value w_38815, Value from4_38816, Value site_38817) { 

Value s2_38819 = from4_38816;
for (Walk t72138(({ const Value t72139 = get(site_38817, NM(623), SITE(44261)); truthy(t72139) ? t72139 : Value(array()); })); t72138.next();) { Value r4_38823 = t72138.now();
{
if (!truthy(({ Value t72141; t72141 = ({ const Value t72142 = get(get(w_38815, NM(104), SITE(44262)), NM(649), SITE(44263)); if (t72142.none()) goto L72140; element(t72142, r4_38823); }); L72140: t72141; }))) {
continue;
}
bool now5_38824 = (equal(get(({ const Value t72143 = w_38815; ({ const Value t72144[] = {from4_38816, Value(12.0)}; invoke(t72143, NM(81), SITE(44264), t72144, uint32_t(2)); }); }), NM(623), SITE(44265)), r4_38823) && equal(get(({ const Value t72145 = w_38815; ({ const Value t72146[] = {add(from4_38816, Value(1500.0)), Value(12.0)}; invoke(t72145, NM(81), SITE(44266), t72146, uint32_t(2)); }); }), NM(623), SITE(44267)), r4_38823)); Value q2_38825 = (now5_38824 ? from4_38816 : ({ Value t72148; t72148 = ({ const Value t72149 = w_38815; const Value t72150 = get(t72149, NM(660), SITE(44268)); if (t72150.none()) goto L72147; ({ const Value t72151[] = {r4_38823, from4_38816}; call(t72150, t72149, t72151, uint32_t(2)); }); }); L72147: t72148; }));
if (((equal(q2_38825, null) || equal(q2_38825, ({ 0.0; undefined; }))) || ((num(q2_38825) - num(from4_38816)) > 2500000.0))) {
continue;
}
(void)(s2_38819 = (now5_38824 ? from4_38816 : add(q2_38825, Value(2700.0))));
break;
}
}
{ double i_38826 = 0.0;
for (; ((i_38826 < 60.0) && !f4495(s2_38819, w_38815)); (i_38826 = (i_38826 + 1.0))) {
(void)(s2_38819 = add(s2_38819, Value(250.0)));
} }
return s2_38819;
}
// push 137687
Value f4593(Value s2_39657, Value x_39658, double d_39659) { 
(void)({ const Value t73700 = ({ const Value t73698 = get(s2_39657, NM(124), SITE(45425)); ({ const Value t73699[] = {Value(function(w4594, "", 1, {x_39658, Value(d_39659)}, 2))}; invoke(t73698, NM(16), SITE(45426), t73699, uint32_t(1)); }); }); set(s2_39657, NM(124), t73700, SITE(45427)); t73700; });
return undefined;
}
// nor 138041
Value f4656(Value x_39934, double y_39935, double b_39936, Box* ex_39772, Box* eb_39773) { 
Value v_39937 = listed({Value(({ double t74251 = (num(element(ex_39772->v, 0.0)) * num(x_39934)); (t74251 + (num(element(eb_39773->v, 0.0)) * b_39936)); })), Value(y_39935), Value(({ double t74252 = (num(element(ex_39772->v, 1.0)) * num(x_39934)); (t74252 + (num(element(eb_39773->v, 1.0)) * b_39936)); }))}); double g_39938 = num(({ const Value t74255 = ({ const Value t74253 = global(NM(14), SITE(45927)); ({ Arr* t74254 = array(1); spread(t74254, v_39937); const Value t74254r = invoke(t74253, NM(1882), SITE(45928), t74254->a, uint32_t(t74254->n)); keep(t74254); t74254r; }); }); truthy(t74255) ? t74255 : Value(1.0); }));
return ({ const Value t74256 = v_39937; ({ const Value t74257[] = {Value(function(w4657, "", 1, {Value(g_39938)}, 2))}; invoke(t74256, NM(16), SITE(45929), t74257, uint32_t(1)); }); });
}
// far8 140799
double f4949(Value p_41822) { 
return ((-num(get(p_41822, NM(768), SITE(48156)))) - 10.4);
}
Value w4949(const Call& c) { (void)c;  return Value(f4949(c[0])); }
// lev 140955
Value f4990(Value p_42049, Value sc_41985) { Globals& G = *now_; 
return add(({ const Value t77711[] = {sc_41985, get(p_42049, NM(103), SITE(48324))}; call(G.levelOf_4691, undefined, t77711, uint32_t(2)); }), Value(0.02));
}
// at19 144133
Value f5007(Value l_42166, Value y_42167, Value base11_42153, double N8_42157) { Globals& G = *now_; 
Value i_42168 = ({ const Value t77776[] = {Value((num(y_42167) - num(base11_42153))), Value(0.0), Value((N8_42157 - 1.0))}; call(G.clamp4_264, undefined, t77776, uint32_t(3)); }); double a2_42169 = std::floor(num(i_42168));
return ({ const Value t77777[] = {element(l_42166, a2_42169), element(l_42166, Jmin((N8_42157 - 1.0), (a2_42169 + 1.0))), Value((num(i_42168) - a2_42169))}; call(G.mix3_265, undefined, t77777, uint32_t(3)); });
}
// function 144151
Value w5012(const Call& c) { (void)c;   const Value from4_42152 = c.fn->held_()[0]; const Value len3_42151 = c.fn->held_()[1]; const Value corner5_42156 = c.fn->held_()[2]; const Value turn8_42160 = c.fn->held_()[3]; const Value W9_42148 = c.fn->held_()[4]; const double reach9_42159 = num(c.fn->held_()[5]); const Value X_42149 = c.fn->held_()[6];  Value y_42184 = c[0]; 
return f5009(y_42184, (-1.0), from4_42152, len3_42151, corner5_42156, turn8_42160, W9_42148, reach9_42159, X_42149);
}
// lamps4 145344
Value f5262(Value l_43592, double dir_43593, Value V5_42603, Value len3_42562, Value E2_42547) { 
return ({ const Value t79958 = l_43592; ({ const Value t79959[] = {Value(function(w5263, "", 1, {Value(dir_43593), V5_42603, len3_42562, E2_42547}, 2))}; invoke(t79958, NM(16), SITE(49548), t79959, uint32_t(1)); }); });
}
// function 145347
Value w5264(const Call& c) { (void)c;     Value q2_43599 = c[0]; 
return Value((equal(get(q2_43599, NM(83), SITE(49559)), TX(60)) || equal(get(q2_43599, NM(83), SITE(49560)), TX(279))));
}
// function 145352
Value w5267(const Call& c) { (void)c;     Value v_43607 = c[0]; 
return Value((num(v_43607) / 255.0));
}
// traces 147897
Value f5310(Value A3_43844, Value st6_43845, Value s2_43846, Value side8_43847, Value out10_43848) { Globals& G = *now_; 
(void)({ const double t80327 = 0.0; set(out10_43848, NM(82), Value(t80327), SITE(49777)); t80327; });
Value R6_43849 = get(st6_43845, NM(1972), SITE(49778)); Value m3_43850 = ({ Value t80329; t80329 = ({ const Value t80330 = R6_43849; if (t80330.none()) goto L80328; get(t80330, NM(302), SITE(49779)); }); L80328: t80329; });
if ((!truthy(m3_43850) || !truthy(get(m3_43850, NM(1973), SITE(49780))))) {
return out10_43848;
}
Value P15_43851 = get(m3_43850, NM(892), SITE(49781)); Value F6_43852 = ({ const Value t80331[] = {A3_43844, R6_43849}; call(G.feet2_4889, undefined, t80331, uint32_t(2)); }); double pair3_43853 = (truthy(get(R6_43849, NM(764), SITE(49782))) ? 1.0 : 2.0);
{ double i_43854 = 0.0;
for (; ({ double t80333 = i_43854; (t80333 < G.NR2_4873); }); (i_43854 = (i_43854 + 1.0))) {
{
if (!truthy(({ Value t80334 = get(m3_43850, NM(806), SITE(49783)); element(t80334, i_43854); }))) {
continue;
}
double j_43855 = ({ double t80335 = i_43854; (t80335 * G.RP_4874); }); double a2_43856 = ({ double t80336 = (num(s2_43846) - num(element(P15_43851, j_43855))); (t80336 - num(get(R6_43849, NM(103), SITE(49784)))); }); double b_43857 = ({ double t80337 = (num(s2_43846) - num(element(P15_43851, (j_43855 + 3.0)))); (t80337 - num(get(R6_43849, NM(103), SITE(49785)))); });
if (((Jmax(a2_43856, b_43857) < 2.2) || (Jmin(a2_43856, b_43857) > 60.0))) {
continue;
}
double k_43858 = ({ double t80341 = ({ Value t80338 = element(P15_43851, (j_43855 + 2.0)); Jmax(num(t80338), num(element(P15_43851, (j_43855 + 5.0)))); }); (t80341 * num(({ const Value t80339 = m3_43850; ({ const Value t80340[] = {Value(i_43854)}; invoke(t80339, NM(12), SITE(49786), t80340, uint32_t(1)); }); }))); });
if ((k_43858 < 0.06)) {
continue;
}
Value half6_43859 = element(F6_43852, (num(element(P15_43851, (j_43855 + 6.0))) * 2.0)); Value h4_43860 = element(F6_43852, ((num(element(P15_43851, (j_43855 + 6.0))) * 2.0) + 1.0));
{ double t_43861 = 0.0;
for (; (t_43861 < pair3_43853); (t_43861 = (t_43861 + 1.0))) {
{
Value g_43862 = ({ double t80343 = (num(get(R6_43849, NM(171), SITE(49787))) - num(side8_43847)); add(Value(t80343), ((pair3_43853 == 1.0) ? Value(0.0) : (truthy(t_43861) ? half6_43859 : Value((-num(half6_43859)))))); });
(void)({ const Value t80344 = out10_43848; ({ const Value t80345[] = {listed({Value(a2_43856), add(element(P15_43851, (j_43855 + 1.0)), g_43862), Value(b_43857), add(element(P15_43851, (j_43855 + 4.0)), g_43862), h4_43860, Value(k_43858)})}; invoke(t80344, NM(2), SITE(49788), t80345, uint32_t(1)); }); });
}
} }
}
} }
return out10_43848;
}
// pools3 147982
Value f5315(Value A3_43915, Value s2_43916, double from4_43917, double rain2_43918, Value L5_43919) { Globals& G = *now_; 
Value X_43920 = get(get(A3_43915, NM(4), SITE(49861)), NM(668), SITE(49862));
if (truthy(({ const Value t80468 = ({ const bool t80467 = !truthy(({ Value t80465; t80465 = ({ const Value t80466 = X_43920; if (t80466.none()) goto L80464; get(t80466, NM(1978), SITE(49863)); }); L80464: t80465; })); t80467 ? Value(t80467) : get(get(A3_43915, NM(4), SITE(49864)), NM(457), SITE(49865)); }); truthy(t80468) ? t80468 : get(A3_43915, NM(548), SITE(49866)); }))) {
return undefined;
}
Value l_43921 = ({ const Value t80469 = X_43920; ({ const Value t80470[] = {Value(from4_43917), add(s2_43916, Value(G.SEEN5_4904))}; invoke(t80469, NM(1978), SITE(49867), t80470, uint32_t(2)); }); }); Value f3_43922 = ({ const Value t80471 = X_43920; ({ const Value t80472[] = {Value(from4_43917), add(s2_43916, Value(G.SEEN5_4904))}; invoke(t80471, NM(1979), SITE(49868), t80472, uint32_t(2)); }); }); Value gl_43923 = get(A3_43915, NM(537), SITE(49869)); Value g_43924 = get(gl_43923, NM(127), SITE(49870)); Value T6_43925 = get(A3_43915, NM(1565), SITE(49871)); Value E2_43926 = get(A3_43915, NM(287), SITE(49872));
(void)({ const Value t80473 = l_43921; set(A3_43915, NM(1980), t80473, SITE(49873)); t80473; });
if ((!truthy(lengthOf(l_43921, SITE(49874))) && !truthy(lengthOf(f3_43922, SITE(49875))))) {
return undefined;
}
Box* n3_43927 = box(Value(0.0));


for (Walk t80474(l_43921); t80474.next();) { Value p_43957 = t80474.now();
{
Value L6_43958 = ({ Value t80475 = get(p_43957, NM(85), SITE(49876)); add(t80475, Value(G.MORE3_4908)); }); double m3_43959 = Jmax(1.0, std::ceil(({ double t80476 = (2.0 * num(L6_43958)); (t80476 / G.STEP13_4905); })));
if (({ Value t80478 = ({ Value t80477 = n3_43927->v; add(t80477, Value(((m3_43959 * 6.0) * G.V3_4907))); }); less(t80478, lengthOf(G.B13_4910, SITE(49877)), 1); })) {
break;
}
{ double i_43960 = 0.0;
for (; (i_43960 < m3_43959); (i_43960 = (i_43960 + 1.0))) {
{
double a2_43961 = ({ double t80481 = (num(get(p_43957, NM(103), SITE(49878))) - num(L6_43958)); (t80481 + (({ double t80480 = (2.0 * num(L6_43958)); (t80480 * i_43960); }) / m3_43959)); }); double b_43962 = ({ double t80483 = (num(get(p_43957, NM(103), SITE(49879))) - num(L6_43958)); (t80483 + (({ double t80482 = (2.0 * num(L6_43958)); (t80482 * (i_43960 + 1.0)); }) / m3_43959)); });
(void)({ Value t80489 = get(p_43957, NM(7), SITE(49880)); Value t80490 = ({ Value t80484 = get(p_43957, NM(4), SITE(49881)); add(t80484, Value(G.MORE3_4908)); }); Value t80491 = ({ const Value t80485 = get(A3_43915, NM(4), SITE(49882)); ({ const Value t80486[] = {Value(a2_43961)}; invoke(t80485, NM(42), SITE(49883), t80486, uint32_t(1)); }); }); Value t80492 = ({ const Value t80487 = get(A3_43915, NM(4), SITE(49884)); ({ const Value t80488[] = {Value(b_43962)}; invoke(t80487, NM(42), SITE(49885), t80488, uint32_t(1)); }); }); Value t80493 = get(p_43957, NM(460), SITE(49886)); Value t80494 = get(p_43957, NM(85), SITE(49887)); Value t80495 = get(p_43957, NM(516), SITE(49888)); Value t80496 = get(p_43957, NM(280), SITE(49889)); Value t80497 = get(p_43957, NM(280), SITE(49890)); Value t80498 = get(p_43957, NM(103), SITE(49891)); f5317(Value(a2_43961), Value(b_43962), t80489, t80490, t80491, t80492, t80493, t80494, t80495, t80496, t80497, t80498, get(p_43957, NM(129), SITE(49892)), T6_43925, E2_43926, n3_43927); });
}
} }
}
}
double low9_43930 = ((1.05 + ({ double t80499 = (1.1 * num(get(L5_43919, NM(502), SITE(49893)))); (t80499 * (1.0 - num(get(L5_43919, NM(502), SITE(49894))))); })) / 255.0);
(void)({ const Value t80500 = g_43924; ({ const Value t80501[] = {get(g_43924, NM(1981), SITE(49895))}; invoke(t80500, NM(1827), SITE(49896), t80501, uint32_t(1)); }); });
(void)({ const Value t80502 = g_43924; ({ const Value t80503[] = {Value((-1.0)), Value((-3.0))}; invoke(t80502, NM(1982), SITE(49897), t80503, uint32_t(2)); }); });
(void)({ const Value t80504 = g_43924; ({ const Value t80505[] = {Value(false)}; invoke(t80504, NM(1828), SITE(49898), t80505, uint32_t(1)); }); });
(void)({ const Value t80506 = gl_43923; ({ const Value t80507[] = {TX(2766), made(SHAPE(787), {({ const Value t80508[] = {Value((rain2_43918 * 1.6))}; call(G.clamp4_264, undefined, t80508, uint32_t(1)); }), Value((0.26 * num(get(L5_43919, NM(502), SITE(49899))))), listed({Value((num(element(get(L5_43919, NM(506), SITE(49900)), 0.0)) * low9_43930)), Value((num(element(get(L5_43919, NM(506), SITE(49901)), 1.0)) * low9_43930)), Value((num(element(get(L5_43919, NM(506), SITE(49902)), 2.0)) * low9_43930))})})}; invoke(t80506, NM(855), SITE(49903), t80507, uint32_t(2)); }); });
(void)({ const Value t80509 = gl_43923; ({ const Value t80510[] = {TX(624), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t80509, NM(76), SITE(49904), t80510, uint32_t(2)); }); });
if (truthy(n3_43927->v)) {
(void)({ const Value t80511 = gl_43923; ({ const Value t80512[] = {TX(2766), G.B13_4910, n3_43927->v}; invoke(t80511, NM(780), SITE(49905), t80512, uint32_t(3)); }); });
}
(void)(n3_43927->v = Value(0.0));
for (Walk t80513(f3_43922); t80513.next();) { Value q2_43963 = t80513.now();
{
Value w_43964 = ({ const Value t80514 = get(A3_43915, NM(4), SITE(49906)); ({ const Value t80515[] = {get(q2_43963, NM(103), SITE(49907))}; invoke(t80514, NM(661), SITE(49908), t80515, uint32_t(1)); }); }); double r4_43965 = ({ double t80517 = G.OURS_289; (t80517 - num(({ const Value t80516[] = {w_43964}; call(G.nearOf_298, undefined, t80516, uint32_t(1)); }))); }); double left_43966 = ({ double t80519 = G.OURS_289; (t80519 - num(({ const Value t80518[] = {w_43964}; call(G.farOf_299, undefined, t80518, uint32_t(1)); }))); }); double mid6_43967 = ((r4_43965 + left_43966) / 2.0); double half6_43968 = (((r4_43965 - left_43966) / 2.0) + 12.0); double a0_43969 = Jmax(num(get(q2_43963, NM(123), SITE(49909))), from4_43917); double b0_43970 = ({ Value t80520 = get(q2_43963, NM(428), SITE(49910)); Jmin(num(t80520), num(add(s2_43916, Value(G.SEEN5_4904)))); }); double m3_43971 = Jmax(1.0, std::ceil(((b0_43970 - a0_43969) / 8.0)));
if (((b0_43970 <= a0_43969) || ({ Value t80522 = ({ Value t80521 = n3_43927->v; add(t80521, Value(((m3_43971 * 6.0) * G.V3_4907))); }); less(t80522, lengthOf(G.B13_4910, SITE(49911)), 1); }))) {
continue;
}
{ double i_43972 = 0.0;
for (; (i_43972 < m3_43971); (i_43972 = (i_43972 + 1.0))) {
{
Value a2_43973 = ({ const Value t80524[] = {Value(a0_43969), Value(b0_43970), Value((i_43972 / m3_43971))}; call(G.mix3_265, undefined, t80524, uint32_t(3)); }); Value b_43974 = ({ const Value t80525[] = {Value(a0_43969), Value(b0_43970), Value(((i_43972 + 1.0) / m3_43971))}; call(G.mix3_265, undefined, t80525, uint32_t(3)); });
(void)({ Value t80532 = get(q2_43963, NM(13), SITE(49912)); Value t80533 = get(q2_43963, NM(13), SITE(49913)); double t80534 = ({ Value t80528 = get(q2_43963, NM(13), SITE(49914)); (num(t80528) - num(({ const Value t80526 = get(A3_43915, NM(4), SITE(49915)); ({ const Value t80527[] = {a2_43973}; invoke(t80526, NM(42), SITE(49916), t80527, uint32_t(1)); }); }))); }); double t80535 = ({ Value t80531 = get(q2_43963, NM(13), SITE(49917)); (num(t80531) - num(({ const Value t80529 = get(A3_43915, NM(4), SITE(49918)); ({ const Value t80530[] = {b_43974}; invoke(t80529, NM(42), SITE(49919), t80530, uint32_t(1)); }); }))); }); double t80536 = (std::floor((num(get(q2_43963, NM(103), SITE(49920))) / 1000.0)) * 1000.0); f5317(a2_43973, b_43974, Value(mid6_43967), Value(half6_43968), t80532, t80533, Value(half6_43968), Value(1.0), Value((-1.0)), Value(t80534), Value(t80535), Value(t80536), G.NONE8_4909, T6_43925, E2_43926, n3_43927); });
}
} }
}
}
if (truthy(n3_43927->v)) {
{
(void)({ const Value t80537 = g_43924; ({ const Value t80538[] = {Value(true)}; invoke(t80537, NM(1828), SITE(49921), t80538, uint32_t(1)); }); });
(void)({ const Value t80539 = gl_43923; ({ const Value t80540[] = {TX(2766), G.B13_4910, n3_43927->v}; invoke(t80539, NM(780), SITE(49922), t80540, uint32_t(3)); }); });
}
}
(void)({ const Value t80541 = g_43924; ({ const Value t80542[] = {get(g_43924, NM(1981), SITE(49923))}; invoke(t80541, NM(1984), SITE(49924), t80542, uint32_t(1)); }); });
(void)({ const Value t80543 = g_43924; ({ const Value t80544[] = {Value(true)}; invoke(t80543, NM(1828), SITE(49925), t80544, uint32_t(1)); }); });
return undefined;
}
// print 163113
Value f5475(Value x_45221, Value X_45222, double y_45223, Value k_45224, Value d_45225, Value wet7_45226, Value col_45227) { if (missing(col_45227)) col_45227 = TX(2895); 
double h4_45228 = Jmax(1.05, (0.026 * num(k_45224)));
(void)({ const Value t83218 = x_45221; invoke(t83218, NM(35), SITE(51840), nullptr, uint32_t(0)); });
(void)({ const Value t83219 = x_45221; ({ const Value t83220[] = {X_45222, Value(y_45223)}; invoke(t83219, NM(187), SITE(51841), t83220, uint32_t(2)); }); });
(void)({ const Value t83221 = x_45221; ({ const Value t83222[] = {Value((num(d_45225) * num(k_45224))), Value(h4_45228)}; invoke(t83221, NM(188), SITE(51842), t83222, uint32_t(2)); }); });
(void)({ const Value t83223 = glue({TX(218), col_45227, TX(1), Value((0.88 * num(wet7_45226))), TX(22)}); set(x_45221, NM(27), t83223, SITE(51843)); t83223; });
(void)({ const Value t83224 = x_45221; invoke(t83224, NM(119), SITE(51844), nullptr, uint32_t(0)); });
(void)({ const Value t83225 = x_45221; ({ const Value t83226[] = {Value((-0.035)), Value((-0.55))}; invoke(t83225, NM(326), SITE(51845), t83226, uint32_t(2)); }); });
(void)({ const Value t83227 = x_45221; ({ const Value t83228[] = {Value(0.02), Value((-0.95)), Value(0.12), Value((-1.15)), Value(0.155), Value((-0.35))}; invoke(t83227, NM(338), SITE(51846), t83228, uint32_t(6)); }); });
(void)({ const Value t83229 = x_45221; ({ const Value t83230[] = {Value(0.17), Value(0.35), Value(0.1), Value(0.95), Value(0.02), Value(0.8)}; invoke(t83229, NM(338), SITE(51847), t83230, uint32_t(6)); }); });
(void)({ const Value t83231 = x_45221; ({ const Value t83232[] = {Value((-0.03)), Value(0.7), Value((-0.035)), Value(0.5)}; invoke(t83231, NM(327), SITE(51848), t83232, uint32_t(4)); }); });
(void)({ const Value t83233 = x_45221; invoke(t83233, NM(277), SITE(51849), nullptr, uint32_t(0)); });
(void)({ const Value t83234 = x_45221; ({ const Value t83235[] = {Value((-0.075)), Value((-0.6))}; invoke(t83234, NM(326), SITE(51850), t83235, uint32_t(2)); }); });
(void)({ const Value t83236 = x_45221; ({ const Value t83237[] = {Value((-0.075)), Value(0.6)}; invoke(t83236, NM(276), SITE(51851), t83237, uint32_t(2)); }); });
(void)({ const Value t83238 = x_45221; ({ const Value t83239[] = {Value((-0.15)), Value(0.95), Value((-0.155)), Value(0.0)}; invoke(t83238, NM(327), SITE(51852), t83239, uint32_t(4)); }); });
(void)({ const Value t83240 = x_45221; ({ const Value t83241[] = {Value((-0.15)), Value((-0.95)), Value((-0.075)), Value((-0.6))}; invoke(t83240, NM(327), SITE(51853), t83241, uint32_t(4)); }); });
(void)({ const Value t83242 = x_45221; invoke(t83242, NM(204), SITE(51854), nullptr, uint32_t(0)); });
(void)({ const Value t83243 = x_45221; invoke(t83243, NM(40), SITE(51855), nullptr, uint32_t(0)); });
return undefined;
}
// echo 165953
Value f5530(Value world_45532, Value s2_45533) { Globals& G = *now_; 
Value room9_45534 = (truthy(get(get(world_45532, NM(104), SITE(52383)), NM(2091), SITE(52384))) ? ({ const Value t83801 = get(world_45532, NM(104), SITE(52381)); ({ const Value t83802[] = {world_45532, s2_45533}; invoke(t83801, NM(2091), SITE(52382), t83802, uint32_t(2)); }); }) : null);
if (equal(room9_45534, TX(2))) {
return G.none_5515;
}
if (truthy(room9_45534)) {
{
Value h4_45536 = (equal(room9_45534, TX(1105)) ? null : ({ Value t83804; t83804 = ({ const Value t83809 = ({ const Value t83808 = ({ const Value t83805 = get(world_45532, NM(104), SITE(52385)); const Value t83806 = get(t83805, NM(2092), SITE(52386)); if (t83806.none()) goto L83803; ({ const Value t83807[] = {world_45532, s2_45533}; call(t83806, t83805, t83807, uint32_t(2)); }); }); if (t83808.none()) goto L83803; get(t83808, NM(102), SITE(52387)); }); ({ const Value t83810[] = {Value(function(w5531, "", 1, {s2_45533}, 2))}; invoke(t83809, NM(208), SITE(52388), t83810, uint32_t(1)); }); }); L83803: t83804; })); Value q2_45537 = ({ const Value t83811 = element(G.HALL2_5514, room9_45534); truthy(t83811) ? t83811 : get(G.HALL2_5514, NM(635), SITE(52389)); });
return (truthy(h4_45536) ? listed({element(q2_45537, 3.0), element(q2_45537, 2.0), ({ const Value t83812[] = {({ const Value t83813 = get(h4_45536, NM(64), SITE(52390)); truthy(t83813) ? t83813 : element(q2_45537, 0.0); }), Value(20.0), Value(60.0)}; call(G.clamp4_264, undefined, t83812, uint32_t(3)); }), ({ const Value t83814[] = {({ const Value t83815 = get(h4_45536, NM(227), SITE(52391)); truthy(t83815) ? t83815 : element(q2_45537, 1.0); }), Value(12.0), Value(60.0)}; call(G.clamp4_264, undefined, t83814, uint32_t(3)); })}) : listed({Value(({ Value t83823 = element(q2_45537, 3.0); (num(t83823) * num((equal(room9_45534, TX(1105)) ? ({ const Value t83816[] = {({ const Value t83822 = ({ Value t83818; t83818 = ({ const Value t83819 = get(world_45532, NM(104), SITE(52392)); const Value t83820 = get(t83819, NM(2093), SITE(52393)); if (t83820.none()) goto L83817; ({ const Value t83821[] = {world_45532, s2_45533}; call(t83820, t83819, t83821, uint32_t(2)); }); }); L83817: t83818; }); !t83822.none() ? t83822 : Value(1.0); })}; call(G.clamp4_264, undefined, t83816, uint32_t(1)); }) : Value(1.0)))); })), element(q2_45537, 2.0), element(q2_45537, 0.0), element(q2_45537, 1.0)}));
}
}
Value best2_45535 = G.none_5515;
for (Walk t83824(({ const Value t83825 = world_45532; ({ const Value t83826[] = {Value((num(s2_45533) - 60.0)), add(s2_45533, Value(60.0))}; invoke(t83825, NM(100), SITE(52394), t83826, uint32_t(2)); }); })); t83824.next();) { Value i_45539 = t83824.now();
{
if ((!equal(get(i_45539, NM(83), SITE(52395)), TX(61)) && !equal(get(i_45539, NM(83), SITE(52396)), TX(62)))) {
continue;
}
bool open11_45540 = equal(get(i_45539, NM(83), SITE(52397)), TX(62)); double k_45541 = (({ Value t83829 = ({ const Value t83827[] = {Value((num(s2_45533) - num(get(i_45539, NM(103), SITE(52398)))))}; call(G.deep3_5516, undefined, t83827, uint32_t(1)); }); (num(t83829) * num(({ const Value t83828[] = {Value((num(get(i_45539, NM(101), SITE(52399))) - num(s2_45533)))}; call(G.deep3_5516, undefined, t83828, uint32_t(1)); }))); }) * (open11_45540 ? 0.65 : 1.0));
if (((k_45541 < 0.004) || less(Value(k_45541), element(best2_45535, 0.0), 2))) {
continue;
}
const Value t83834 = listOf(({ const Value t83833 = ({ Value t83832 = G.SIZE2_5513; element(t83832, get(({ const Value t83830 = world_45532; ({ const Value t83831[] = {get(i_45539, NM(103), SITE(52400))}; invoke(t83830, NM(81), SITE(52401), t83831, uint32_t(1)); }); }), NM(670), SITE(52402))); }); truthy(t83833) ? t83833 : get(G.SIZE2_5513, NM(711), SITE(52403)); })); Value w_45542 = element(t83834, 0.0); Value h4_45543 = element(t83834, 1.0);
(void)(best2_45535 = listed({Value(k_45541), ({ const Value t83835[] = {Value(({ Value t83836 = get(i_45539, NM(101), SITE(52404)); (num(t83836) - num(get(i_45539, NM(103), SITE(52405)))); })), w_45542, h4_45543, Value((open11_45540 ? 0.2 : G.WALL7_5509))}; call(G.fades_5512, undefined, t83835, uint32_t(4)); }), w_45542, h4_45543, Value((open11_45540 ? G.BAY4_5511 : 0.0))}));
}
}
return best2_45535;
}
// function 171755
Value w5555(const Call& c) { (void)c;   const Value step5_45758 = c.fn->held_()[0];  Value x2_45768 = c[0]; 
return Value(equal(get(x2_45768, NM(80), SITE(52763)), step5_45758));
}
// function 174331
Value w5825(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46636 = c.fn->held_()[0]; const Value i_46637 = c.fn->held_()[1];  Value m3_46645 = c[0]; Value x_46646 = c[1]; 
return add(m3_46645, Value((truthy(({ const bool t86588 = less(get(({ Value t86586 = G.FAULTS_5789; element(t86586, get(x_46646, NM(116), SITE(55032))); }), NM(758), SITE(55033)), Value(0.05), 1); !t86588 ? Value(t86588) : ({ const Value t86587[] = {s2_46636, Value(0.6)}; call(G.hit_5763, undefined, t86587, uint32_t(2)); }); })) ? (({ Value t86585 = get(({ Value t86580 = G.FAULTS_5789; element(t86580, get(x_46646, NM(116), SITE(55028))); }), NM(758), SITE(55029)); (num(t86585) * num(({ const Value t86584 = ({ Value t86583 = ({ const Value t86581[] = {i_46637}; call(G.baseOf2_5840, undefined, t86581, uint32_t(1)); }); element(t86583, get(({ Value t86582 = G.FAULTS_5789; element(t86582, get(x_46646, NM(116), SITE(55030))); }), NM(1946), SITE(55031))); }); truthy(t86584) ? t86584 : Value(0.0); }))); }) * 0.5) : 0.0)));
}
// function 175794
Value w5909(const Call& c) { Globals& G = *now_; (void)c;     Value m3_46924 = c[0]; Value x_46925 = c[1]; 
return Value((num(m3_46924) / ({ Value t87586 = ((equal(get(({ Value t87583 = G.FAULTS_5789; element(t87583, get(x_46925, NM(116), SITE(55987))); }), NM(1946), SITE(55988)), TX(3028)) || equal(get(({ Value t87584 = G.FAULTS_5789; element(t87584, get(x_46925, NM(116), SITE(55989))); }), NM(1946), SITE(55990)), TX(3029))) ? get(({ Value t87582 = G.FAULTS_5789; element(t87582, get(x_46925, NM(116), SITE(55985))); }), NM(721), SITE(55986)) : Value(1.0)); Jpow(num(t87586), (3.0 * num(({ const Value t87585 = get(x_46925, NM(127), SITE(55991)); !t87585.none() ? t87585 : Value(1.0); })))); })));
}
// function 176547
Value w5971(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47162 = c.fn->held_()[0];  Value c2_47180 = c[0]; 
return ({ const Value t88893[] = {s2_47162, c2_47180}; call(G.ready6_5868, undefined, t88893, uint32_t(2)); });
}
// floor9 177312
Value f6016(Value c2_47279, double h4_47280, Value p2_47268, double x02_47262, double y02_47263, double W9_47260) { if (missing(h4_47280)) h4_47280 = 0.062; 
return ({ const Value t89249 = p2_47268; ({ const Value t89250[] = {Value(x02_47262), Value(y02_47263), Value(W9_47260), Value(h4_47280), c2_47279, Value(0.0)}; invoke(t89249, NM(61), SITE(57649), t89250, uint32_t(6)); }); });
}
// function 177753
Value w6082(const Call& c) { (void)c;     Value p2_47518 = c[0]; 
(void)({ const Value t89699 = p2_47518; ({ const Value t89700[] = {listed({listed({Value((-0.11)), Value(0.0)}), listed({Value(0.11), Value(0.0)})}), TX(4180), Value(0.035)}; invoke(t89699, NM(117), SITE(57901), t89700, uint32_t(3)); }); });
for (Walk t89701(listed({Value((-0.12)), Value(0.12)})); t89701.next();) { Value q2_47519 = t89701.now();
for (Walk t89702(listed({Value((-0.022)), Value(0.022)})); t89702.next();) { Value e_47520 = t89702.now();
(void)({ const Value t89703 = p2_47518; ({ const Value t89704[] = {q2_47519, e_47520, Value(0.024), TX(4180), Value(0.0)}; invoke(t89703, NM(171), SITE(57902), t89704, uint32_t(5)); }); });
}
}
return undefined;
}
// function 179028
Value w6174(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47812 = c.fn->held_()[0];  Value p2_47888 = c[0]; 
(void)({ const Value t90455 = p2_47888; ({ const Value t90456[] = {Value((-0.03)), Value((-0.03)), Value(0.92), Value(0.68), TX(4298)}; invoke(t90455, NM(61), SITE(58379), t90456, uint32_t(5)); }); });
(void)({ const Value t90457 = p2_47888; ({ const Value t90458[] = {Value(0.0), Value(0.0), Value(0.86), Value(0.62), TX(4325)}; invoke(t90457, NM(61), SITE(58380), t90458, uint32_t(5)); }); });
(void)({ const Value t90459 = p2_47888; ({ const Value t90460[] = {Value(0.5), Value(0.3), Value(0.3), Value(0.16), TX(4326), Value(0.0)}; invoke(t90459, NM(472), SITE(58381), t90460, uint32_t(6)); }); });
Value C7_47889 = TX(4327); Value q3_47890 = ({ const Value t90463 = ({ Value t90462 = G.SAID_6133; element(t90462, ({ const Value t90461 = get(s2_47812, NM(2437), SITE(58382)); !t90461.none() ? t90461 : Value(0.0); })); }); ({ const Value t90464[] = {TX(254)}; invoke(t90463, NM(20), SITE(58383), t90464, uint32_t(1)); }); });
(void)({ const Value t90465 = p2_47888; ({ const Value t90466[] = {element(q3_47890, 0.0), Value(0.43), Value(0.45), Value(0.095), C7_47889}; invoke(t90465, NM(174), SITE(58384), t90466, uint32_t(5)); }); });
(void)({ const Value t90467 = p2_47888; ({ const Value t90468[] = {element(q3_47890, 1.0), Value(0.43), Value(0.33), Value(0.095), C7_47889}; invoke(t90467, NM(174), SITE(58385), t90468, uint32_t(5)); }); });
(void)({ const Value t90469 = p2_47888; ({ const Value t90470[] = {listed({listed({Value(0.14), Value(0.29)}), listed({Value(0.72), Value(0.28)})}), TX(4328), Value(0.008)}; invoke(t90469, NM(117), SITE(58386), t90470, uint32_t(3)); }); });
(void)({ const Value t90471 = p2_47888; ({ const Value t90472[] = {TX(4329), Value(0.2), Value(0.17), Value(0.06), TX(4330)}; invoke(t90471, NM(174), SITE(58387), t90472, uint32_t(5)); }); });
(void)({ const Value t90473 = p2_47888; ({ const Value t90474[] = {TX(4331), Value(0.2), Value(0.1), Value(0.06), TX(4330)}; invoke(t90473, NM(174), SITE(58388), t90474, uint32_t(5)); }); });
(void)({ const Value t90475 = p2_47888; ({ const Value t90476[] = {TX(4332), Value(0.2), Value(0.03), Value(0.06), TX(4330)}; invoke(t90475, NM(174), SITE(58389), t90476, uint32_t(5)); }); });
{ double n3_47891 = 0.0;
for (; ({ double t90479 = n3_47891; less(Value(t90479), ({ const Value t90478 = get(s2_47812, NM(2438), SITE(58390)); truthy(t90478) ? t90478 : Value(1.0); }), 0); }); (n3_47891 = (n3_47891 + 1.0))) {
{
double a2_47892 = ({ double t90480 = (0.46 + (n3_47891 * 0.035)); (t90480 + (double(i32((n3_47891 / 5.0)) | i32(0.0)) * 0.03)); });
if ((Jmod(n3_47891, 5.0) == 4.0)) {
(void)({ const Value t90481 = p2_47888; ({ const Value t90482[] = {listed({listed({Value((a2_47892 - 0.13)), Value(0.07)}), listed({Value((a2_47892 - 0.02)), Value(0.15)})}), C7_47889, Value(0.008)}; invoke(t90481, NM(117), SITE(58391), t90482, uint32_t(3)); }); });
} else {
(void)({ const Value t90483 = p2_47888; ({ const Value t90484[] = {listed({listed({Value(a2_47892), Value(0.06)}), listed({Value((a2_47892 + 0.004)), Value(0.16)})}), C7_47889, Value(0.008)}; invoke(t90483, NM(117), SITE(58392), t90484, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t90485 = p2_47888; ({ const Value t90486[] = {Value(0.06), Value((-0.05)), Value(0.09), Value(0.018), TX(4333)}; invoke(t90485, NM(61), SITE(58393), t90486, uint32_t(5)); }); });
(void)({ const Value t90487 = p2_47888; ({ const Value t90488[] = {Value(0.6), Value((-0.052)), Value(0.13), Value(0.03), TX(4334)}; invoke(t90487, NM(61), SITE(58394), t90488, uint32_t(5)); }); });
return undefined;
}
// function 181880
Value w6387(const Call& c) { (void)c;   const Value X_48522 = c.fn->held_()[0];  Value p_48529 = c[0]; 
return ({ const Value t92520 = p_48529; ({ const Value t92521[] = {X_48522, Value(0.19), Value(function(w6388, "", 1, {}, 2))}; invoke(t92520, NM(638), SITE(59424), t92521, uint32_t(3)); }); });
}
// patch4 182887
Value f6629(Value c2_49382) { Globals& G = *now_; 
if (truthy(({ const Value t93999 = ({ const Value t93996 = G.NOSTEEL_6310; ({ const Value t93997[] = {({ const Value t93998[] = {get(get(c2_49382, NM(678), SITE(60398)), NM(532), SITE(60399))}; call(G.bodyOf_127, undefined, t93998, uint32_t(1)); })}; invoke(t93996, NM(84), SITE(60400), t93997, uint32_t(1)); }); }); truthy(t93999) ? t93999 : get(get(c2_49382, NM(678), SITE(60401)), NM(589), SITE(60402)); }))) {
return f6626(c2_49382);
}
const Value t94000 = c2_49382; needObject(t94000); Value G23_49383 = get(t94000, NM(678), SITE(60403)); Value wx_49384 = add(get(G23_49383, NM(186), SITE(60404)), Value(0.1)); Value wy_49385 = add(get(G23_49383, NM(813), SITE(60405)), Value(0.07)); double mx_49386 = (num(wx_49384) - 0.62);
return made(SHAPE(1005), {TX(917), listed({wx_49384, Value(0.8), Value(1.8)}), Value(4.6), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_49382, NM(425), SITE(60406)), TX(917)})}), listed({listed({Value(0.5), TX(2329), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2329), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.4), TX(4829), Value(0.0), Value(0.5), Value(4.3)})}), Value(function(w6630, "at", 1, {wx_49384, c2_49382, Value(mx_49386), wy_49385}, 0))});
}
Value w6629(const Call& c) { (void)c;  return Value(f6629(c[0])); }
// function 182912
Value w6635(const Call& c) { (void)c;     Value p_49406 = c[0]; 
return Value(0.0);
}
// function 185255
Value w6679(const Call& c) { (void)c;   const Value L5_49620 = c.fn->held_()[0];  Value q2_49626 = c[0]; 
return Value((({ Value t94445 = element(q2_49626, 0.0); less(t94445, get(L5_49620, NM(321), SITE(60709)), 1); }) && ({ Value t94446 = element(q2_49626, 0.0); less(t94446, get(L5_49620, NM(322), SITE(60710)), 0); })));
}
// function 185500
Value w6703(const Call& c) { (void)c;   const Value P15_49739 = c.fn->held_()[0];  Value p_49763 = c[0]; 
return ({ const Value t94693 = p_49763; ({ const Value t94694[] = {Value((num(get(P15_49739, NM(526), SITE(60909))) - 0.4)), Value(0.02), Value(function(w6704, "", 1, {}, 2))}; invoke(t94693, NM(638), SITE(60910), t94694, uint32_t(3)); }); });
}
// fx 185564
Value w6726(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49806 = c.fn->held_()[0]; const Value e_49800 = c.fn->held_()[1];  Value x_49809 = c[0]; Value V5_49810 = c[1]; 
{ double n3_49811 = 0.0;
for (; (n3_49811 < 8.0); (n3_49811 = (n3_49811 + 1.0))) {
{
Value f3_49812 = f379(t_49806, 0.9, n3_49811, Value(8.0), undefined);
(void)({ const Value t94791[] = {x_49809, Value(({ Value t94795 = ({ const Value t94792 = V5_49810; ({ const Value t94793[] = {get(e_49800, NM(7), SITE(60990))}; invoke(t94792, NM(481), SITE(60991), t94793, uint32_t(1)); }); }); (num(t94795) - ({ double t94794 = (num(f3_49812) * 0.9); (t94794 * num(get(V5_49810, NM(152), SITE(60992)))); })); })), Value(({ Value t94798 = get(V5_49810, NM(8), SITE(60993)); (num(t94798) - ({ Value t94797 = ({ Value t94796 = get(e_49800, NM(8), SITE(60994)); add(t94796, Value((num(f3_49812) * 0.35))); }); (num(t94797) * num(get(V5_49810, NM(152), SITE(60995)))); })); })), Value(({ double t94799 = (0.05 + (num(f3_49812) * 0.2)); (t94799 * num(get(V5_49810, NM(152), SITE(60996)))); })), listed({Value(206.0), Value(208.0), Value(208.0)}), Value((0.4 * (1.0 - num(f3_49812))))}; call(G.puff2_6414, undefined, t94791, uint32_t(6)); });
}
} }
return undefined;
}
// over 191396
Value w6797(const Call& c) { (void)c;   const double held6_50121 = num(c.fn->held_()[0]);  Value p_50131 = c[0]; 
return ({ const Value t95432 = p_50131; ({ const Value t95433[] = {Value((truthy(held6_50121) ? 5.5 : 4.9)), Value(0.7), Value(1.6), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35), Value(0.7)}; invoke(t95432, NM(470), SITE(61482), t95433, uint32_t(6)); }); });
}
// function 195158
Value w6846(const Call& c) { (void)c;     Value n3_50295 = c[0]; 
return add(n3_50295, TX(2884));
}
// lowAt 195256
Value f6851(Value e_50307) { Globals& G = *now_; 
if (!truthy(call(G.unseen_6872, undefined, nullptr, uint32_t(0)))) {
return null;
}
Value l_50308 = ({ const Value t96085 = ({ const Value t96084[] = {TX(5105)}; call(G.__6783, undefined, t96084, uint32_t(1)); }); invoke(t96085, NM(11), SITE(62177), nullptr, uint32_t(0)); }); Value r4_50309 = ({ const Value t96087 = ({ const Value t96086[] = {TX(5106)}; call(G.__6783, undefined, t96086, uint32_t(1)); }); invoke(t96087, NM(11), SITE(62178), nullptr, uint32_t(0)); }); bool wide4_50310 = ({ Value t96088 = global(NM(9), SITE(62179)); less(t96088, global(NM(10), SITE(62180)), 1); }); bool swap4_50311 = ({ Value t96089 = get(l_50308, NM(12), SITE(62181)); less(t96089, get(r4_50309, NM(12), SITE(62182)), 1); }); Value first4_50312 = (swap4_50311 ? r4_50309 : l_50308); Value last4_50313 = (swap4_50311 ? l_50308 : r4_50309); Value w_50314 = (wide4_50310 ? get(first4_50312, NM(526), SITE(62183)) : Value((num(global(NM(9), SITE(62184))) * 0.38)));
Value at19_50315 = (less(get(e_50307, NM(2570), SITE(62188)), w_50314, 0) ? (swap4_50311 ? ({ const Value t96090[] = {TX(5107)}; call(G.__6783, undefined, t96090, uint32_t(1)); }) : ({ const Value t96091[] = {TX(5108)}; call(G.__6783, undefined, t96091, uint32_t(1)); })) : (({ Value t96094 = get(e_50307, NM(2570), SITE(62185)); less(t96094, (wide4_50310 ? get(last4_50313, NM(12), SITE(62186)) : Value((num(global(NM(9), SITE(62187))) - num(w_50314)))), 1); }) ? (swap4_50311 ? ({ const Value t96092[] = {TX(5108)}; call(G.__6783, undefined, t96092, uint32_t(1)); }) : ({ const Value t96093[] = {TX(5107)}; call(G.__6783, undefined, t96093, uint32_t(1)); })) : null));
if (!truthy(at19_50315)) {
return null;
}
Value q2_50316 = ({ const Value t96095 = at19_50315; invoke(t96095, NM(11), SITE(62189), nullptr, uint32_t(0)); }); bool left_50317 = equal(at19_50315, (swap4_50311 ? ({ const Value t96096[] = {TX(5107)}; call(G.__6783, undefined, t96096, uint32_t(1)); }) : ({ const Value t96097[] = {TX(5108)}; call(G.__6783, undefined, t96097, uint32_t(1)); })));
return ((({ Value t96098 = get(e_50307, NM(2571), SITE(62190)); less(t96098, Value((num(get(first4_50312, NM(2096), SITE(62191))) - 1.0)), 1); }) || (({ Value t96099 = get(e_50307, NM(2571), SITE(62192)); less(t96099, get(q2_50316, NM(13), SITE(62193)), 1); }) && (left_50317 ? ({ Value t96100 = get(e_50307, NM(2570), SITE(62194)); less(t96100, get(q2_50316, NM(526), SITE(62195)), 0); }) : ({ Value t96101 = get(e_50307, NM(2570), SITE(62196)); less(t96101, get(q2_50316, NM(12), SITE(62197)), 1); })))) ? at19_50315 : null);
}
// sitIn 197244
Value f6883() { Globals& G = *now_; 
if (!G.shut2_6825) {
return undefined;
}
(void)({ const Value t96594 = G.tour_7129; invoke(t96594, NM(460), SITE(62695), nullptr, uint32_t(0)); });
(void)(G.shut2_6825 = truthy((G.inD_7133 = Value(false))));
(void)({ const Value t96595 = get(G.body2_6784, NM(18), SITE(62696)); ({ const Value t96596[] = {TX(638)}; invoke(t96595, NM(2593), SITE(62697), t96596, uint32_t(1)); }); });
return undefined;
}
// value 901
Value w7064(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50965 = c[0]; Value t_50966 = c[1]; Value calm2_50967 = c[2]; 
const Value t98945 = listOf(c2_50965); Value k_50968 = element(t98945, 0.0); Value name_50969 = element(t98945, 1.0); Value unit5_50970 = element(t98945, 2.0); Value dec_50971 = element(t98945, 3.0); Value top3_50972 = element(t98945, 4.0); Value t98946 = element(t98945, 5.0); if (t98946.undef()) t98946 = Value(0.0); Value warn_50973 = t98946; Value t98947 = element(t98945, 6.0); if (t98947.undef()) t98947 = Value(0.0); Value alarm_50974 = t98947; Value t98948 = element(t98945, 7.0); if (t98948.undef()) t98948 = Value(0.0); Value low__50975 = t98948; Value t98949 = element(t98945, 8.0); if (t98949.undef()) t98949 = Value(1.0); Value mul3_50976 = t98949; Value t98950 = element(t98945, 9.0); if (t98950.undef()) t98950 = Value(0.0); Value plus2_50977 = t98950; Value v_50978 = add(Value((num(({ const Value t98951 = element(t_50966, k_50968); !t98951.none() ? t98951 : Value(0.0); })) * num(mul3_50976))), plus2_50977); Value q2_50979 = ({ const Value t98952[] = {k_50968, v_50978, warn_50973, alarm_50974}; call(G.worry_119, undefined, t98952, uint32_t(4)); }); Value a2_50980 = ({ const Value t98953[] = {top3_50972, dec_50971}; call(G.fix_32, undefined, t98953, uint32_t(2)); }); Value b_50981 = ({ const Value t98954[] = {low__50975, dec_50971}; call(G.fix_32, undefined, t98954, uint32_t(2)); });
return listed({name_50969, ({ const Value t98955[] = {({ const Value t98956 = calm2_50967; ({ const Value t98957[] = {k_50968, v_50978, Value((num(top3_50972) - num(low__50975))), dec_50971}; invoke(t98956, NM(81), SITE(65154), t98957, uint32_t(4)); }); }), dec_50971}; call(G.fix_32, undefined, t98955, uint32_t(2)); }), unit5_50970, ((equal(k_50968, TX(5415)) && less(element(t_50966, k_50968), Value(0.7), 0)) ? get(G.C_30, NM(24), SITE(65155)) : (equal(q2_50979, get(G.C_30, NM(211), SITE(65157))) ? get(G.C_30, NM(39), SITE(65156)) : q2_50979)), (({ Value t98958 = lengthOf(b_50981, SITE(65158)); less(t98958, lengthOf(a2_50980, SITE(65159)), 1); }) ? b_50981 : a2_50980)});
}
// constructor 1244
Value w7122(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_51247 = c[0]; 
(void)({ const Value t99543 = ({ const Value t99542[] = {el2_51247}; construct(G.Surface_53, t99542, uint32_t(1)); }); set(self, NM(103), t99543, SITE(65735)); t99543; });
(void)({ const Value t99544 = construct(G.Calm_59, nullptr, uint32_t(0)); set(self, NM(1005), t99544, SITE(65736)); t99544; });
(void)({ const double t99545 = 1100.0; set(self, NM(126), Value(t99545), SITE(65737)); t99545; });
(void)({ const Value t99546 = listed({TX(5463), TX(5464), TX(5465), TX(5218), TX(5228)}); set(self, NM(112), t99546, SITE(65738)); t99546; });
(void)({ const Value t99547 = Value(object()); set(self, NM(2718), t99547, SITE(65739)); t99547; });
(void)({ const Value t99548 = self; invoke(t99548, NM(478), SITE(65740), nullptr, uint32_t(0)); });
return self;
}
// Y 1454
double f7157(Value r4_51394, Value h4_51381, double foot8_51383, Value red_51384) { 
return ({ double t99864 = (num(h4_51381) - foot8_51383); (t99864 - ({ double t99863 = (num(r4_51394) / (num(red_51384) * 1.08)); (t99863 * ((num(h4_51381) - foot8_51383) - 6.0)); })); });
}
// max 2164
Value w7215(const Call& c) { (void)c;      
return Value(8000.0);
}
// back 2567
Value w7250(const Call& c) { (void)c;   const Value LEAN4_51418 = c.fn->held_()[0];  Value p_52034 = c[0]; Value S44_52035 = c[1]; Value D11_52036 = c[2]; 
Value W9_52037 = TX(4381);
(void)({ const Value t101440 = p_52034; ({ const Value t101441[] = {row({-150.0, 78.0, -146.0, -30.0, -104.0, -78.0, -40.0, -98.0, 40.0, -98.0, 104.0, -78.0, 146.0, -30.0, 150.0, 78.0, 138.0, 98.0, -138.0, 98.0}), row({16.0, 50.0, 56.0, 60.0, 60.0, 60.0, 60.0, 56.0, 50.0, 16.0, 12.0, 12.0}), ({ const Value t101442 = p_52034; ({ const Value t101443[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(98.0), TX(5875), TX(5876), TX(5756)}; invoke(t101442, NM(335), SITE(66954), t101443, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t101440, NM(509), SITE(66955), t101441, uint32_t(5)); }); });
(void)({ const Value t101444 = p_52034; ({ const Value t101445[] = {row({-140.0, 72.0, -136.0, -26.0, -98.0, -69.0, -37.0, -89.0, 37.0, -89.0, 98.0, -69.0, 136.0, -26.0, 140.0, 72.0, 130.0, 88.0, -130.0, 88.0}), row({12.0, 44.0, 50.0, 54.0, 54.0, 54.0, 54.0, 50.0, 44.0, 12.0, 10.0, 10.0}), TX(404), TX(5877), Value(1.2)}; invoke(t101444, NM(509), SITE(66956), t101445, uint32_t(5)); }); });
(void)({ const Value t101446 = p_52034; ({ const Value t101447[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(5517)}; invoke(t101446, NM(349), SITE(66957), t101447, uint32_t(4)); }); });
(void)({ const Value t101448 = p_52034; ({ const Value t101449[] = {Value(0.0), Value((-2.0)), Value(93.6), Value(6.0), ({ const Value t101450 = p_52034; ({ const Value t101451[] = {Value(0.0), Value((-2.0)), Value(94.0)}; invoke(t101450, NM(312), SITE(66958), t101451, uint32_t(3)); }); })}; invoke(t101448, NM(48), SITE(66959), t101449, uint32_t(5)); }); });
(void)({ const Value t101452 = p_52034; ({ const Value t101453[] = {Value(0.0), Value((-2.0)), Value(90.2), Value(1.0), TX(5878)}; invoke(t101452, NM(48), SITE(66960), t101453, uint32_t(5)); }); });
(void)({ const Value t101454 = p_52034; ({ const Value t101455[] = {Value(0.0), Value((-2.0)), Value(89.4), TX(5879), TX(5849)}; invoke(t101454, NM(930), SITE(66961), t101455, uint32_t(5)); }); });
(void)({ const Value t101456 = p_52034; ({ const Value t101457[] = {S44_52035, get(S44_52035, NM(24), SITE(66962)), get(S44_52035, NM(130), SITE(66963)), Value(86.0), Value(7.0), TX(5880)}; invoke(t101456, NM(1121), SITE(66964), t101457, uint32_t(6)); }); });
(void)({ const Value t101458 = p_52034; ({ const Value t101459[] = {S44_52035, Value(86.0), made(SHAPE(1297), {listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(2.8), Value(1.4), Value(0.0)}), listed({W9_52037, TX(5881), W9_52037}), TX(5547)})}; invoke(t101458, NM(2748), SITE(66965), t101459, uint32_t(3)); }); });
(void)({ const Value t101460 = p_52034; ({ const Value t101461[] = {S44_52035, Value(64.0), Value(14.0), W9_52037, made(SHAPE(1298), {LEAN4_51418, TX(5531)})}; invoke(t101460, NM(2749), SITE(66966), t101461, uint32_t(5)); }); });
(void)({ const Value t101462 = p_52034; ({ const Value t101463[] = {add(add(TX(5534), get(S44_52035, NM(2750), SITE(66967))), TX(2829)), Value(0.0), Value((-44.0)), Value(7.0), TX(5881), made(SHAPE(1301), {Value(52.0)})}; invoke(t101462, NM(440), SITE(66968), t101463, uint32_t(6)); }); });
for (Walk t101464(listed({listed({Value((-122.0)), TX(5492)}), listed({Value(122.0), TX(5491)})})); t101464.next();) { const Value t101465 = listOf(t101464.now()); Value x_52038 = element(t101465, 0.0); Value n3_52039 = element(t101465, 1.0);
{
(void)({ const Value t101466 = p_52034; ({ const Value t101467[] = {Value((num(x_52038) - 5.0)), Value((-24.0)), Value(10.0), Value(74.0), Value(2.0), TX(5853), TX(5882), Value(0.8)}; invoke(t101466, NM(488), SITE(66969), t101467, uint32_t(8)); }); });
(void)({ const Value t101468 = p_52034; ({ const Value t101469[] = {n3_52039, x_52038, Value(60.0), Value(6.6), TX(5881), made(SHAPE(1301), {Value(28.0)})}; invoke(t101468, NM(440), SITE(66970), t101469, uint32_t(6)); }); });
{ double i_52040 = 1.0;
for (; (i_52040 < 4.0); (i_52040 = (i_52040 + 1.0))) {
(void)({ const Value t101471 = p_52034; ({ const Value t101472[] = {TX(5882), Value(1.0), Value((num(x_52038) - 9.0)), Value(((-24.0) + (i_52040 * 18.5))), Value((num(x_52038) - 6.0)), Value(((-24.0) + (i_52040 * 18.5)))}; invoke(t101471, NM(49), SITE(66971), t101472, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// function 5861
Value w7515(const Call& c) { (void)c;     Value q2_53642 = c[0]; Value i_53643 = c[1]; 
return add(q2_53642, Value((truthy(double(i32(num(i_53643)) & i32(1.0))) ? 3.0 : 2.0)));
}
// live 6034
Value w7524(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53715 = c[0]; Value S44_53716 = c[1]; Value D11_53717 = c[2]; Value v_53718 = c[3]; 
Value f3_53719 = ({ const Value t105678[] = {Value(({ Value t105679 = get(v_53718, NM(0), SITE(69570)); (num(t105679) / num(get(S44_53716, NM(130), SITE(69571)))); }))}; call(G.clamp2_136, undefined, t105678, uint32_t(1)); }); double R6_53720 = ({ Value t105680 = get(S44_53716, NM(24), SITE(69572)); (num(t105680) / num(get(S44_53716, NM(130), SITE(69573)))); });
for (Walk t105681(listed({Value((-1.0)), Value(1.0)})); t105681.next();) { Value m3_53722 = t105681.now();
{
(void)({ const Value t105682 = self; ({ const Value t105683[] = {p_53715, m3_53722, Value(0.0), Value(Jmin(num(f3_53719), R6_53720)), (({ Value t105684 = get(v_53718, NM(0), SITE(69574)); less(t105684, Value((num(get(S44_53716, NM(24), SITE(69575))) * 0.92)), 1); }) ? TX(6466) : TX(6467))}; invoke(t105682, NM(390), SITE(69576), t105683, uint32_t(5)); }); });
if (less(f3_53719, Value(R6_53720), 1)) {
(void)({ const Value t105685 = self; ({ const Value t105686[] = {p_53715, m3_53722, Value(R6_53720), f3_53719, TX(6367)}; invoke(t105685, NM(390), SITE(69577), t105686, uint32_t(5)); }); });
}
const Value t105689 = listOf(({ const Value t105687 = self; ({ const Value t105688[] = {f3_53719, m3_53722}; invoke(t105687, NM(81), SITE(69578), t105688, uint32_t(2)); }); })); Value a2_53723 = element(t105689, 0.0); Value b_53724 = element(t105689, 1.0);
(void)({ const Value t105690 = p_53715; ({ const Value t105691[] = {TX(309), Value(2.0), a2_53723, b_53724, add(a2_53723, Value((num(m3_53722) * 5.0))), ({ Value t105692 = add(b_53724, Value(7.0)); add(t105692, Value((num(f3_53719) * 20.0))); })}; invoke(t105690, NM(49), SITE(69579), t105691, uint32_t(6)); }); });
}
}
(void)({ const Value t105693 = p_53715; ({ const Value t105694[] = {get(v_53718, NM(38), SITE(69580)), Value(0.0), Value(47.0), Value(52.0), ({ const Value t105695 = v_53718; ({ const Value t105696[] = {TX(6468), TX(6469)}; invoke(t105695, NM(190), SITE(69581), t105696, uint32_t(2)); }); }), made(SHAPE(1346), {Value(600.0), Value(50.0)})}; invoke(t105693, NM(39), SITE(69582), t105694, uint32_t(6)); }); });
(void)({ const Value t105697[] = {p_53715, get(v_53718, NM(1119), SITE(69583)), Value(0.0), Value((-30.0)), Value(46.0), TX(309), Value(72.0)}; call(G.num2_173, undefined, t105697, uint32_t(7)); });
(void)({ const Value t105698 = p_53715; ({ const Value t105699[] = {get(v_53718, NM(2755), SITE(69584)), Value(0.0), Value(1.0), Value(9.6), TX(6470)}; invoke(t105698, NM(39), SITE(69585), t105699, uint32_t(5)); }); });
Value t_53721 = get(v_53718, NM(174), SITE(69586));
for (Walk t105700(listed({listed({Value((-1.0)), ({ const Value t105702[] = {t_53721, D11_53717}; call(G.fuel_157, undefined, t105702, uint32_t(2)); }), Value(0.0)}), listed({Value(1.0), ({ const Value t105703[] = {t_53721}; call(G.water_156, undefined, t105703, uint32_t(1)); }), Value(less(get(t_53721, NM(2710), SITE(69587)), Value(108.0), 1))})})); t105700.next();) { const Value t105701 = listOf(t105700.now()); Value q2_53725 = element(t105701, 0.0); Value a2_53726 = element(t105701, 1.0); Value hot3_53727 = element(t105701, 2.0);
{ double i_53728 = 0.0;
for (; (i_53728 < 6.0); (i_53728 = (i_53728 + 1.0))) {
(void)({ const Value t105705 = p_53715; ({ const Value t105706[] = {Value(({ double t105709 = ({ double t105708 = ((num(q2_53725) * 92.0) - 9.0); (t105708 + ({ double t105707 = (5.0 - i_53728); (t105707 * (less(q2_53725, Value(0.0), 1) ? (-1.2) : 1.2)); })); }); (t105709 + (less(q2_53725, Value(0.0), 1) ? 6.0 : (-6.0))); })), Value((65.0 - (i_53728 * 6.0))), Value(14.0), Value(4.0), (less(Value((i_53728 / 6.0)), a2_53726, 0) ? (truthy(hot3_53727) ? TX(317) : TX(6467)) : TX(6471))}; invoke(t105705, NM(120), SITE(69588), t105706, uint32_t(5)); }); });
} }
}
return undefined;
}
// pos 6535
Value w7582(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53963 = c[0]; Value r4_53964 = c[1]; 
Value f3_53965 = ({ const Value t106422[] = {Value((num(r4_53964) / num(get(S44_53963, NM(130), SITE(70055)))))}; call(G.clamp2_136, undefined, t106422, uint32_t(1)); });
return listed({({ const Value t106423 = self; ({ const Value t106424[] = {f3_53965}; invoke(t106423, NM(481), SITE(70056), t106424, uint32_t(1)); }); }), Value(5.0), Value(0.0), Value(1.0)});
}
// live 6670
Value w7600(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_54026 = c[0]; Value S44_54027 = c[1]; Value D11_54028 = c[2]; Value v_54029 = c[3]; 
Value x_54030 = get(p_54026, NM(7), SITE(70187));
(void)({ const Value t106615 = x_54030; invoke(t106615, NM(35), SITE(70188), nullptr, uint32_t(0)); });
(void)({ const Value t106616 = x_54030; invoke(t106616, NM(119), SITE(70189), nullptr, uint32_t(0)); });
(void)({ const Value t106617 = x_54030; ({ const Value t106618[] = {Value((-83.0)), Value((-80.0)), Value(94.0), Value(160.0)}; invoke(t106617, NM(120), SITE(70190), t106618, uint32_t(4)); }); });
(void)({ const Value t106619 = x_54030; invoke(t106619, NM(121), SITE(70191), nullptr, uint32_t(0)); });
(void)({ const Value t106620 = p_54026; ({ const Value t106621[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), ({ const Value t106622 = p_54026; ({ const Value t106623[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(6636), TX(5866), TX(6637), TX(5866), TX(6636)}; invoke(t106622, NM(335), SITE(70192), t106623, uint32_t(9)); }); })}; invoke(t106620, NM(120), SITE(70193), t106621, uint32_t(5)); }); });
{ double q2_54031 = 0.0;
for (; ({ double t106626 = q2_54031; less(Value(t106626), add(get(S44_54027, NM(130), SITE(70195)), Value(1.0)), 2); }); (void)(q2_54031 = ({ double t106624 = q2_54031; (t106624 + (num(get(S44_54027, NM(2770), SITE(70194))) / 5.0)); }))) {
{
const Value t106629 = listOf(({ const Value t106627 = self; ({ const Value t106628[] = {S44_54027, Value(q2_54031), get(v_54029, NM(0), SITE(70196))}; invoke(t106627, NM(485), SITE(70197), t106628, uint32_t(3)); }); })); Value a2_54032 = element(t106629, 0.0); Value y_54033 = element(t106629, 1.0);
if ((std::fabs(num(a2_54032)) > 1.4)) {
continue;
}
double c2_54034 = std::cos(num(a2_54032)); bool b_54035 = (Jmod(Jround(({ double t106630 = q2_54031; (t106630 / (num(get(S44_54027, NM(2770), SITE(70198))) / 5.0)); })), 5.0) == 0.0); bool red_54036 = ({ double t106631 = q2_54031; (t106631 >= (num(get(S44_54027, NM(24), SITE(70199))) - 1.0)); });
(void)({ const double t106632 = (0.25 + (0.75 * c2_54034)); set(x_54030, NM(30), Value(t106632), SITE(70200)); t106632; });
(void)({ const Value t106633 = p_54026; ({ const Value t106634[] = {Value((-83.0)), Value((num(y_54033) - (1.4 * c2_54034))), Value((b_54035 ? 22.0 : 11.0)), Value((2.8 * c2_54034)), (red_54036 ? TX(5856) : TX(6634))}; invoke(t106633, NM(120), SITE(70201), t106634, uint32_t(5)); }); });
if ((b_54035 && (((c2_54034 * 34.0) * num(get(p_54026, NM(152), SITE(70202)))) > 9.0))) {
{
(void)({ const Value t106635 = x_54030; invoke(t106635, NM(35), SITE(70203), nullptr, uint32_t(0)); });
(void)({ const Value t106636 = x_54030; ({ const Value t106637[] = {Value((-16.0)), y_54033}; invoke(t106636, NM(187), SITE(70204), t106637, uint32_t(2)); }); });
(void)({ const Value t106638 = x_54030; ({ const Value t106639[] = {Value(1.0), Value(c2_54034)}; invoke(t106638, NM(188), SITE(70205), t106639, uint32_t(2)); }); });
(void)({ const Value t106640 = p_54026; ({ const Value t106641[] = {Value(({ double t106642 = q2_54031; (t106642 / num(get(S44_54027, NM(2750), SITE(70206)))); })), Value(0.0), Value(0.0), Value(34.0), (red_54036 ? TX(6635) : TX(6634)), ({ Obj* t106643 = object(2); copyInto(t106643, G.SANS_166); t106643->put(NM(1961), Value(46.0)); Value{t106643}; })}; invoke(t106640, NM(2747), SITE(70207), t106641, uint32_t(6)); }); });
(void)({ const Value t106644 = x_54030; invoke(t106644, NM(40), SITE(70208), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const double t106645 = 1.0; set(x_54030, NM(30), Value(t106645), SITE(70209)); t106645; });
(void)({ const Value t106646 = x_54030; invoke(t106646, NM(40), SITE(70210), nullptr, uint32_t(0)); });
(void)({ const Value t106647 = p_54026; ({ const Value t106648[] = {TX(5745), Value(2.6), Value((-90.0)), Value(0.0), Value(18.0), Value(0.0)}; invoke(t106647, NM(49), SITE(70211), t106648, uint32_t(6)); }); });
(void)({ const Value t106649 = p_54026; ({ const Value t106650[] = {listed({Value(18.0), Value(0.0), Value(28.0), Value((-7.0)), Value(28.0), Value(7.0)}), Value(0.0), TX(5745)}; invoke(t106649, NM(509), SITE(70212), t106650, uint32_t(3)); }); });
(void)({ const Value t106651 = p_54026; ({ const Value t106652[] = {get(v_54029, NM(38), SITE(70213)), Value(73.0), Value((-62.0)), Value(26.0), ({ const Value t106653 = v_54029; ({ const Value t106654[] = {TX(6634), TX(6633)}; invoke(t106653, NM(190), SITE(70214), t106654, uint32_t(2)); }); }), ({ Obj* t106655 = object(2); copyInto(t106655, G.SANS_166); t106655->put(NM(1961), Value(40.0)); Value{t106655}; })}; invoke(t106651, NM(2747), SITE(70215), t106652, uint32_t(6)); }); });
(void)({ const Value t106656 = p_54026; ({ const Value t106657[] = {get(v_54029, NM(1119), SITE(70216)), Value(73.0), Value((-2.0)), Value(20.0), TX(6634), ({ Obj* t106658 = object(2); copyInto(t106658, G.SANS_166); t106658->put(NM(1961), Value(52.0)); Value{t106658}; })}; invoke(t106656, NM(2747), SITE(70217), t106657, uint32_t(6)); }); });
(void)({ const Value t106659 = p_54026; ({ const Value t106660[] = {get(v_54029, NM(2755), SITE(70218)), Value(73.0), Value(18.0), Value(8.6), TX(6149), made(SHAPE(1301), {Value(50.0)})}; invoke(t106659, NM(39), SITE(70219), t106660, uint32_t(6)); }); });
return undefined;
}
// function 7186
Value w7647(const Call& c) { Globals& G = *now_; (void)c;   const Value last4_54246 = c.fn->held_()[0]; const Value x_54224 = c.fn->held_()[1]; const Value lit8_54260 = c.fn->held_()[2];  Value k_54288 = c[0]; Value i_54289 = c[1]; 
(void)({ const double t107411 = (0.62 * num(({ const Value t107410[] = {Value(((1.0 - num(last4_54246)) * 1.6))}; call(G.clamp2_136, undefined, t107410, uint32_t(1)); }))); set(x_54224, NM(30), Value(t107411), SITE(70948)); t107411; });
for (Walk t107412(({ const Value t107413 = element(lit8_54260, i_54289); truthy(t107413) ? t107413 : Value(array()); })); t107412.next();) { Value f3_54290 = t107412.now();
(void)call(f3_54290, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// css 7475
Value w7672(const Call& c) { (void)c;     Value v_54457 = c[0]; Value t107732 = c[1]; if (t107732.undef()) t107732 = Value(1.0); Value a2_54458 = t107732; 
return glue({TX(218), ({ const Value t107733 = v_54457; ({ const Value t107734[] = {Value(function(w7673, "", 1, {}, 2))}; invoke(t107733, NM(16), SITE(71302), t107734, uint32_t(1)); }); }), TX(1), a2_54458, TX(22)});
}
// mixed 8144
Value f7764(Value day17_54791, Value night11_54792, Value tone3_54782, Value glow4_54783) { Globals& G = *now_; 
Value q2_54793 = ({ const Value t108432[] = {({ const Value t108433[] = {day17_54791}; call(G.rgb_192, undefined, t108433, uint32_t(1)); })}; call(tone3_54782, undefined, t108432, uint32_t(1)); });
if ((!truthy(night11_54792) || less(glow4_54783, Value(0.02), 0))) {
return q2_54793;
}
Value n3_54794 = ({ const Value t108434[] = {night11_54792}; call(G.rgb_192, undefined, t108434, uint32_t(1)); });
return ({ const Value t108435 = q2_54793; ({ const Value t108436[] = {Value(function(w7765, "", 2, {n3_54794, glow4_54783}, 2))}; invoke(t108435, NM(16), SITE(71959), t108436, uint32_t(1)); }); });
}
// function 8276
Value w7779(const Call& c) { (void)c;   const Value l_54849 = c.fn->held_()[0]; Box* n3_54850 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return element(l_54849, ({ const double t108541 = num(n3_54850->v); n3_54850->v = Value((t108541 + 1.0)); t108541; }));
}
// function 8399
Value w7794(const Call& c) { (void)c;   const Value e_54994 = c.fn->held_()[0]; const double wd_54992 = num(c.fn->held_()[1]); const double h4_54977 = num(c.fn->held_()[2]);  Value o_54995 = c[0]; 
return Value((({ double t108812 = std::fabs(({ Value t108811 = element(o_54995, 1.0); (num(t108811) - num(element(e_54994, 1.0))); })); (t108812 > ((num(add(element(o_54995, 3.0), Value(wd_54992))) / 2.0) + (h4_54977 * 0.42))); }) || (std::fabs(({ Value t108813 = element(o_54995, 2.0); (num(t108813) - num(element(e_54994, 2.0))); })) > (h4_54977 * 1.14))));
}
// step 8972
Value w7870(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_55223 = c[0]; Value ride6_55224 = c[1]; Value v_55225 = c[2]; Value dt_55226 = c[3]; 
double u_55227 = std::fabs(num(v_55225));
if (!truthy(({ Value t109591; t109591 = ({ const Value t109592 = ride6_55224; if (t109592.none()) goto L109590; get(t109592, NM(2325), SITE(73057)); }); L109590: t109591; }))) {
(void)({ const double t109593 = 0.0; set(self, NM(145), Value(t109593), SITE(73058)); t109593; });
}
if (!truthy(want_55223)) {
(void)({ const double t109594 = 0.0; set(self, NM(152), Value(t109594), SITE(73059)); t109594; });
} else {
if (truthy(({ Value t109596; t109596 = ({ const Value t109597 = ride6_55224; if (t109597.none()) goto L109595; get(t109597, NM(2325), SITE(73060)); }); L109595: t109596; }))) {
{
if ((({ const Value t109598 = self; const double t109600 = num(get(t109598, NM(145), SITE(73061))); const double t109601 = (t109600 + 1.0); set(t109598, NM(145), Value(t109601), SITE(73062)); t109600; }) > 1.0)) {
(void)({ const double t109602 = Jmax(0.0, (num(get(self, NM(152), SITE(73063))) - (Jmin(num(dt_55226), 0.05) / 0.35))); set(self, NM(152), Value(t109602), SITE(73064)); t109602; });
}
}
} else {
(void)({ const double t109603 = (((u_55227 < 2.0) || (less(get(self, NM(152), SITE(73065)), Value(0.0), 1) && (u_55227 < 8.0))) ? 1.0 : 0.0); set(self, NM(152), Value(t109603), SITE(73066)); t109603; });
}
}
return get(self, NM(152), SITE(73067));
}
// usual 9575
Value w7902(const Call& c) { Globals& G = *now_; (void)c;     Value land3_55374 = c[0]; Value R6_55375 = c[1]; Value road7_55376 = c[2]; 
Value q2_55377 = ({ const Value t109849[] = {land3_55374, R6_55375, road7_55376}; call(G.wantOf_306, undefined, t109849, uint32_t(3)); });
for (Keys t109850(q2_55377); t109850.next();) { Value k_55378 = t109850.now();
if (truthy(({ const bool t109851 = less(element(q2_55377, k_55378), Value(1.0), 3); !t109851 ? Value(t109851) : element(G.SHAPES_292, k_55378); }))) {
return ((equal(road7_55376, TX(486)) && equal(k_55378, TX(6828))) ? TX(2303) : k_55378);
}
}
return ((equal(road7_55376, TX(486)) && equal(get(land3_55374, NM(80), SITE(73181)), TX(191))) ? TX(767) : ({ const Value t109852 = element(G.USUAL_302, road7_55376); truthy(t109852) ? t109852 : TX(767); }));
}
// next 10261
Value w7955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t110646 = Jmod(num(add(get(self, NM(1230), SITE(73826)), Value(1.0))), 5.0); set(self, NM(1230), Value(t110646), SITE(73827)); t110646; });
if (truthy(({ const Value t110647 = get(self, NM(1892), SITE(73828)); !truthy(t110647) ? t110647 : Value(!truthy(get(self, NM(1230), SITE(73829)))); }))) {
(void)({ const double t110648 = 1.0; set(self, NM(1230), Value(t110648), SITE(73830)); t110648; });
}
(void)({ const double t110649 = 0.0; set(self, NM(698), Value(t110649), SITE(73831)); t110649; });
return ({ Value t110650 = G.WIPES_356; element(t110650, get(self, NM(1230), SITE(73832))); });
}
// function 10689
Value w8007(const Call& c) { (void)c;   const double k_56028 = num(c.fn->held_()[0]);  Value v_56029 = c[0]; 
return Value((num(v_56029) * k_56028));
}
// lid 11776
Value w8118(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56428 = c[0]; 
(void)({ const Value t111930 = P15_56428; ({ const Value t111931[] = {({ const Value t111932[] = {Value(88.0), Value(82.0), Value(98.0), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t111932, uint32_t(7)); }), Value(86.0), Value(98.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.4), TX(113), Value(0.6)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t111930, NM(127), SITE(74303), t111931, uint32_t(4)); }); });
return undefined;
}
// lid 11891
Value w8127(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56452 = c[0]; 
(void)({ const Value t112035 = P15_56452; ({ const Value t112036[] = {({ const Value t112037[] = {Value(92.0), Value(87.0), Value(102.0), Value(76.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t112037, uint32_t(7)); }), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.4), TX(113), Value(0.6)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t112035, NM(127), SITE(74334), t112036, uint32_t(4)); }); });
return undefined;
}
// face 12038
Value w8140(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56473 = c[0]; 
if (equal(({ const Value t112178 = get(get(P15_56473, NM(171), SITE(74381)), NM(829), SITE(74382)); truthy(t112178) ? t112178 : TX(727); }), TX(727))) {
(void)({ const Value t112179[] = {P15_56473, G.PATOKA_485, listed({listed({Value(18.0), Value(54.0), listed({Value(21.0), Value(24.0), Value(27.0)})})})}; call(G.livery_478, undefined, t112179, uint32_t(3)); });
}
return undefined;
}
// function 12179
Value w8152(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56516 = c.fn->held_()[0];   
return ({ const Value t112290 = P15_56516; ({ const Value t112291[] = {({ const Value t112292[] = {Value((-95.0)), Value(113.0), Value(95.0), Value(119.0)}; call(G.bx3_445, undefined, t112292, uint32_t(4)); }), TX(70), Value(0.55)}; invoke(t112290, NM(116), SITE(74421), t112291, uint32_t(3)); }); });
}
// back 14161
Value w8295(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56844 = c[0]; 
(void)({ const Value t114401 = P15_56844; ({ const Value t114402[] = {({ const Value t114403[] = {Value(0.0), Value(236.0), Value(46.0), Value(52.0)}; call(G.ov3_446, undefined, t114403, uint32_t(4)); }), Value(1.0), TX(123), Value(0.5)}; invoke(t114401, NM(117), SITE(75020), t114402, uint32_t(4)); }); });
(void)({ const Value t114404 = P15_56844; ({ const Value t114405[] = {({ const Value t114406[] = {Value(0.0), Value(236.0), Value(38.0), Value(44.0)}; call(G.ov3_446, undefined, t114406, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t114404, NM(116), SITE(75021), t114405, uint32_t(2)); }); });
Value f3_56845 = ({ const Value t114407[] = {listed({Value((-36.0)), Value(262.0), Value(3.0)}), listed({Value(36.0), Value(262.0), Value(3.0)}), listed({Value(56.0), Value(340.0), Value(4.0)}), listed({Value((-56.0)), Value(340.0), Value(4.0)})}; call(G.pp_444, undefined, t114407, uint32_t(4)); });
(void)({ const Value t114408 = P15_56844; ({ const Value t114409[] = {f3_56845, TX(129)}; invoke(t114408, NM(116), SITE(75022), t114409, uint32_t(2)); }); });
(void)({ const Value t114410 = P15_56844; ({ const Value t114411[] = {f3_56845, Value(262.0), Value(340.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t114410, NM(127), SITE(75023), t114411, uint32_t(4)); }); });
(void)({ const Value t114412 = P15_56844; ({ const Value t114413[] = {f3_56845, Value(0.8), TX(70), Value(0.7)}; invoke(t114412, NM(117), SITE(75024), t114413, uint32_t(4)); }); });
(void)({ const Value t114414 = P15_56844; ({ const Value t114415[] = {({ const Value t114416[] = {Value((-58.0)), Value(336.0), Value(58.0), Value(344.0), Value(2.0)}; call(G.bx3_445, undefined, t114416, uint32_t(5)); }), TX(128)}; invoke(t114414, NM(116), SITE(75025), t114415, uint32_t(2)); }); });
(void)({ const Value t114417 = P15_56844; ({ const Value t114418[] = {TX(7114), Value(6.0), TX(165), Value(1.0)}; invoke(t114417, NM(128), SITE(75026), t114418, uint32_t(4)); }); });
(void)({ const Value t114419 = P15_56844; ({ const Value t114420[] = {TX(7114), Value(0.8), TX(70), Value(0.5)}; invoke(t114419, NM(128), SITE(75027), t114420, uint32_t(4)); }); });
(void)({ const Value t114421 = P15_56844; ({ const Value t114422[] = {TX(7115), Value(4.0), TX(165), Value(1.0)}; invoke(t114421, NM(128), SITE(75028), t114422, uint32_t(4)); }); });
Value g_56846 = ({ const Value t114423[] = {listed({Value((-24.0)), Value(150.0), Value(2.0)}), listed({Value(24.0), Value(150.0), Value(2.0)}), listed({Value(40.0), Value(222.0), Value(3.0)}), listed({Value((-40.0)), Value(222.0), Value(3.0)})}; call(G.pp_444, undefined, t114423, uint32_t(4)); });
(void)({ const Value t114424 = P15_56844; ({ const Value t114425[] = {g_56846, TX(128)}; invoke(t114424, NM(116), SITE(75029), t114425, uint32_t(2)); }); });
(void)({ const Value t114426 = P15_56844; ({ const Value t114427[] = {g_56846, Value(150.0), Value(222.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t114426, NM(127), SITE(75030), t114427, uint32_t(4)); }); });
(void)({ const Value t114428 = P15_56844; ({ const Value t114429[] = {g_56846, Value(0.8), TX(70), Value(0.7)}; invoke(t114428, NM(117), SITE(75031), t114429, uint32_t(4)); }); });
Value h4_56847 = ({ const Value t114430[] = {listed({Value((-16.0)), Value(92.0), Value(6.0)}), listed({Value(16.0), Value(92.0), Value(6.0)}), listed({Value(22.0), Value(156.0), Value(3.0)}), listed({Value((-22.0)), Value(156.0), Value(3.0)})}; call(G.pp_444, undefined, t114430, uint32_t(4)); });
(void)({ const Value t114431 = P15_56844; ({ const Value t114432[] = {h4_56847, TX(129)}; invoke(t114431, NM(116), SITE(75032), t114432, uint32_t(2)); }); });
(void)({ const Value t114433 = P15_56844; ({ const Value t114434[] = {h4_56847, Value(92.0), Value(156.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t114433, NM(127), SITE(75033), t114434, uint32_t(4)); }); });
(void)({ const Value t114435 = P15_56844; ({ const Value t114436[] = {h4_56847, Value(0.8), TX(70), Value(0.7)}; invoke(t114435, NM(117), SITE(75034), t114436, uint32_t(4)); }); });
(void)({ const Value t114437[] = {P15_56844, Value(88.0), Value(110.0), Value(112.0), Value(256.0), Value(7.0), TX(128)}; call(G.rungs_489, undefined, t114437, uint32_t(7)); });
(void)f131(P15_56844, 98.0, made(SHAPE(1431), {TX(126), Value((-40.0)), listed({Value(54.0), Value(96.0), Value(74.0)})}));
return undefined;
}
// head 14979
Value w8363(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57033 = c[0]; Value y_57034 = c[1]; Value front7_57035 = c[2]; Value skin4_57036 = c[3]; Value top3_57037 = c[4]; Value brim_57038 = c[5]; 
if (truthy(({ const Value t115339 = P15_57033; invoke(t115339, NM(200), SITE(75328), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t115340 = P15_57033; ({ const Value t115341[] = {({ const Value t115342[] = {Value((-5.0)), Value((num(y_57034) - 17.0)), Value(5.0), Value((num(y_57034) - 7.0)), Value(2.0)}; call(G.bx3_445, undefined, t115342, uint32_t(5)); }), skin4_57036}; invoke(t115340, NM(116), SITE(75329), t115341, uint32_t(2)); }); });
(void)({ const Value t115343 = P15_57033; ({ const Value t115344[] = {({ const Value t115345[] = {Value(0.0), y_57034, Value(8.2), Value(10.6)}; call(G.ov3_446, undefined, t115345, uint32_t(4)); }), (truthy(front7_57035) ? skin4_57036 : listed({Value(36.0), Value(30.0), Value(28.0)}))}; invoke(t115343, NM(116), SITE(75330), t115344, uint32_t(2)); }); });
if (truthy(front7_57035)) {
(void)({ const Value t115346 = P15_57033; ({ const Value t115347[] = {({ const Value t115348[] = {Value(0.0), y_57034, Value(8.2), Value(10.6)}; call(G.ov3_446, undefined, t115348, uint32_t(4)); }), Value((num(y_57034) - 11.0)), add(y_57034, Value(11.0)), listed({listed({Value(0.0), TX(70), Value(0.1)}), listed({Value(0.5), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t115346, NM(127), SITE(75331), t115347, uint32_t(4)); }); });
}
Value d_57039 = glue({TX(7159), Value((num(y_57034) - (truthy(front7_57035) ? (-2.0) : 3.0))), TX(7160), add(y_57034, Value(15.0)), TX(7161), add(y_57034, Value(15.0)), TX(7162), Value((num(y_57034) - (truthy(front7_57035) ? (-2.0) : 3.0))), TX(125), add(y_57034, Value((truthy(front7_57035) ? 4.0 : (-4.4)))), TX(7163), Value((num(y_57034) - (truthy(front7_57035) ? (-2.0) : 3.0))), TX(91)});
(void)({ const Value t115349 = P15_57033; ({ const Value t115350[] = {d_57039, top3_57037}; invoke(t115349, NM(116), SITE(75332), t115350, uint32_t(2)); }); });
(void)({ const Value t115351 = P15_57033; ({ const Value t115352[] = {d_57039, Value((num(y_57034) - 4.0)), add(y_57034, Value(14.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.36)})})}; invoke(t115351, NM(127), SITE(75333), t115352, uint32_t(4)); }); });
(void)({ const Value t115353 = P15_57033; ({ const Value t115354[] = {d_57039, Value(0.4), TX(70), Value(0.6)}; invoke(t115353, NM(117), SITE(75334), t115354, uint32_t(4)); }); });
if (truthy(brim_57038)) {
(void)({ const Value t115355 = P15_57033; ({ const Value t115356[] = {({ const Value t115357[] = {Value(0.0), add(y_57034, Value(3.0)), Value(17.0), Value(3.0)}; call(G.ov3_446, undefined, t115357, uint32_t(4)); }), top3_57037}; invoke(t115355, NM(116), SITE(75335), t115356, uint32_t(2)); }); });
}
return undefined;
}
// rear 15071
Value w8369(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57054 = c[0]; 
(void)({ const Value t115474[] = {P15_57054, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars2_557, undefined, t115474, uint32_t(4)); });
(void)({ const Value t115475[] = {P15_57054, Value(42.0), Value(124.0)}; call(G.mirrorglass_558, undefined, t115475, uint32_t(3)); });
(void)({ const Value t115476 = P15_57054; ({ const Value t115477[] = {({ const Value t115478[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan_447, undefined, t115478, uint32_t(5)); }), G.SKY_455, Value(0.45)}; invoke(t115476, NM(116), SITE(75389), t115477, uint32_t(3)); }); });
(void)({ const Value t115479 = P15_57054; ({ const Value t115480[] = {({ const Value t115481[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan_447, undefined, t115481, uint32_t(5)); }), Value(0.7), TX(119), Value(0.7)}; invoke(t115479, NM(117), SITE(75390), t115480, uint32_t(4)); }); });
(void)({ const Value t115482[] = {P15_57054, Value(33.0), Value(18.0)}; call(G.tyre_546, undefined, t115482, uint32_t(3)); });
(void)({ const Value t115483[] = {P15_57054, listed({Value(21.0), Value(137.0)}), listed({Value(36.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_547}; call(G.arm_550, undefined, t115483, uint32_t(5)); });
(void)({ const Value t115484[] = {P15_57054, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(66.0)}), listed({Value(24.0), Value(38.0)}), G.LEA_547}; call(G.leg_549, undefined, t115484, uint32_t(5)); });
(void)({ const Value t115485[] = {P15_57054, Value(86.0), Value(143.0), Value(18.0), Value(24.0), G.LEA_547}; call(G.trunk_551, undefined, t115485, uint32_t(6)); });
Value c2_57055 = ({ const Value t115486[] = {Value(21.0), Value(48.0), Value(48.0), Value(86.0), Value(4.0)}; call(G.bx3_445, undefined, t115486, uint32_t(5)); });
(void)({ const Value t115487 = P15_57054; ({ const Value t115488[] = {c2_57055, TX(120)}; invoke(t115487, NM(129), SITE(75391), t115488, uint32_t(2)); }); });
(void)({ const Value t115489 = P15_57054; ({ const Value t115490[] = {c2_57055, Value(48.0), Value(86.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.6), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115489, NM(135), SITE(75392), t115490, uint32_t(4)); }); });
(void)({ const Value t115491 = P15_57054; ({ const Value t115492[] = {c2_57055, Value(0.6), TX(70), Value(0.8)}; invoke(t115491, NM(128), SITE(75393), t115492, uint32_t(4)); }); });
(void)({ const Value t115493 = P15_57054; ({ const Value t115494[] = {TX(7174), Value(0.7), TX(70), Value(0.7)}; invoke(t115493, NM(128), SITE(75394), t115494, uint32_t(4)); }); });
(void)({ const Value t115495 = P15_57054; ({ const Value t115496[] = {({ const Value t115497[] = {Value(30.0), Value(72.0), Value(39.0), Value(80.0), Value(1.0)}; call(G.bx3_445, undefined, t115497, uint32_t(5)); }), TX(119)}; invoke(t115495, NM(129), SITE(75395), t115496, uint32_t(2)); }); });
(void)({ const Value t115498 = P15_57054; ({ const Value t115499[] = {({ const Value t115500[] = {Value(24.0), Value(52.0), Value(45.0), Value(56.0), Value(1.0)}; call(G.bx3_445, undefined, t115500, uint32_t(5)); }), TX(59), Value(0.8)}; invoke(t115498, NM(129), SITE(75396), t115499, uint32_t(3)); }); });
Value t_57056 = ({ const Value t115501[] = {Value((-21.0)), Value(90.0), Value(21.0), Value(120.0), Value(5.0)}; call(G.bx3_445, undefined, t115501, uint32_t(5)); });
(void)({ const Value t115502 = P15_57054; ({ const Value t115503[] = {t_57056, TX(120)}; invoke(t115502, NM(116), SITE(75397), t115503, uint32_t(2)); }); });
(void)({ const Value t115504 = P15_57054; ({ const Value t115505[] = {t_57056, Value(90.0), Value(120.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.32)})})}; invoke(t115504, NM(127), SITE(75398), t115505, uint32_t(4)); }); });
(void)({ const Value t115506 = P15_57054; ({ const Value t115507[] = {t_57056, Value(0.6), TX(70), Value(0.8)}; invoke(t115506, NM(117), SITE(75399), t115507, uint32_t(4)); }); });
(void)({ const Value t115508 = P15_57054; ({ const Value t115509[] = {TX(7175), Value(0.8), TX(70), Value(0.7)}; invoke(t115508, NM(117), SITE(75400), t115509, uint32_t(4)); }); });
(void)({ const Value t115510 = P15_57054; ({ const Value t115511[] = {({ const Value t115512[] = {Value((-4.0)), Value(104.0), Value(4.0), Value(111.0), Value(1.0)}; call(G.bx3_445, undefined, t115512, uint32_t(5)); }), TX(119)}; invoke(t115510, NM(116), SITE(75401), t115511, uint32_t(2)); }); });
(void)({ const Value t115513 = P15_57054; ({ const Value t115514[] = {({ const Value t115515[] = {Value((-17.0)), Value(94.0), Value(17.0), Value(98.0), Value(1.0)}; call(G.bx3_445, undefined, t115515, uint32_t(5)); }), TX(59), Value(0.8)}; invoke(t115513, NM(116), SITE(75402), t115514, uint32_t(3)); }); });
Value s2_57057 = ({ const Value t115516[] = {listed({Value((-10.0)), Value(74.0), Value(3.0)}), listed({Value(10.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(89.0), Value(3.0)}), listed({Value((-14.0)), Value(89.0), Value(3.0)})}; call(G.pp_444, undefined, t115516, uint32_t(4)); });
(void)({ const Value t115517 = P15_57054; ({ const Value t115518[] = {s2_57057, TX(120)}; invoke(t115517, NM(116), SITE(75403), t115518, uint32_t(2)); }); });
(void)({ const Value t115519 = P15_57054; ({ const Value t115520[] = {s2_57057, Value(74.0), Value(89.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(1.0), G.SH_453, Value(0.0)})})}; invoke(t115519, NM(127), SITE(75404), t115520, uint32_t(4)); }); });
(void)({ const Value t115521 = P15_57054; ({ const Value t115522[] = {TX(60), ({ const Value t115523[] = {Value(1.0), Value(77.0), Value(9.0), Value(84.0), Value(1.6)}; call(G.bx3_445, undefined, t115523, uint32_t(5)); })}; invoke(t115521, NM(133), SITE(75405), t115522, uint32_t(2)); }); });
(void)({ const Value t115524 = P15_57054; ({ const Value t115525[] = {TX(143), ({ const Value t115526[] = {Value(17.0), Value(80.0), Value(3.4), Value(2.6)}; call(G.ov3_446, undefined, t115526, uint32_t(4)); })}; invoke(t115524, NM(133), SITE(75406), t115525, uint32_t(2)); }); });
(void)({ const Value t115527 = P15_57054; ({ const Value t115528[] = {({ const Value t115529[] = {listed({Value((-9.0)), Value(46.0), Value(1.0)}), listed({Value(9.0), Value(46.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_444, undefined, t115529, uint32_t(4)); }), TX(119)}; invoke(t115527, NM(116), SITE(75407), t115528, uint32_t(2)); }); });
(void)({ const Value t115530 = P15_57054; ({ const Value t115531[] = {Value(0.0), Value(60.0), Value(20.0), Value(18.0)}; invoke(t115530, NM(136), SITE(75408), t115531, uint32_t(4)); }); });
(void)({ const Value t115532 = P15_57054; ({ const Value t115533[] = {({ const Value t115534[] = {Value((-18.0)), Value(42.0), Value(4.6), Value(5.4)}; call(G.ov3_446, undefined, t115534, uint32_t(4)); }), TX(128)}; invoke(t115532, NM(116), SITE(75409), t115533, uint32_t(2)); }); });
(void)({ const Value t115535 = P15_57054; ({ const Value t115536[] = {({ const Value t115537[] = {Value((-18.0)), Value(42.0), Value(3.0), Value(3.8)}; call(G.ov3_446, undefined, t115537, uint32_t(4)); }), TX(70)}; invoke(t115535, NM(116), SITE(75410), t115536, uint32_t(2)); }); });
(void)({ const Value t115538[] = {P15_57054, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(0.0), TX(120)}; call(G.lid_552, undefined, t115538, uint32_t(5)); });
return undefined;
}
// dash 16408
Value w8475(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57324 = c[0]; 
(void)({ const Value t117094 = P15_57324; ({ const Value t117095[] = {({ const Value t117096[] = {TX(7331)}; call(G.s_576, undefined, t117096, uint32_t(1)); }), TX(119)}; invoke(t117094, NM(116), SITE(75942), t117095, uint32_t(2)); }); });
(void)({ const Value t117097 = P15_57324; ({ const Value t117098[] = {({ const Value t117099[] = {TX(7332)}; call(G.s_576, undefined, t117099, uint32_t(1)); }), Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(84.0)}), Value(0.95)})})}; invoke(t117097, NM(127), SITE(75943), t117098, uint32_t(4)); }); });
(void)({ const Value t117100 = P15_57324; ({ const Value t117101[] = {({ const Value t117102[] = {TX(7333)}; call(G.s_576, undefined, t117102, uint32_t(1)); }), listed({Value(52.0), Value(54.0), Value(56.0)})}; invoke(t117100, NM(116), SITE(75944), t117101, uint32_t(2)); }); });
(void)({ const Value t117103 = P15_57324; ({ const Value t117104[] = {({ const Value t117105[] = {TX(7333)}; call(G.s_576, undefined, t117105, uint32_t(1)); }), Value((-31.0)), Value((-22.6)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.25)})})}; invoke(t117103, NM(127), SITE(75945), t117104, uint32_t(4)); }); });
(void)({ const Value t117106 = P15_57324; ({ const Value t117107[] = {({ const Value t117108[] = {TX(7334)}; call(G.s_576, undefined, t117108, uint32_t(1)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t117106, NM(117), SITE(75946), t117107, uint32_t(4)); }); });
(void)({ const Value t117109 = P15_57324; ({ const Value t117110[] = {({ const Value t117111[] = {TX(7335)}; call(G.s_576, undefined, t117111, uint32_t(1)); }), TX(152)}; invoke(t117109, NM(116), SITE(75947), t117110, uint32_t(2)); }); });
for (Walk t117112(listed({Value(28.6), Value(51.8)})); t117112.next();) { Value a2_57326 = t117112.now();
{
(void)({ const Value t117113 = P15_57324; ({ const Value t117114[] = {({ const Value t117115[] = {glue({a2_57326, TX(7336), add(a2_57326, Value(21.8)), TX(7336), add(a2_57326, Value(21.2)), TX(7337), add(a2_57326, Value(1.0)), TX(7338)})}; call(G.s_576, undefined, t117115, uint32_t(1)); }), TX(70)}; invoke(t117113, NM(116), SITE(75948), t117114, uint32_t(2)); }); });
{ double y_57327 = (-34.2);
for (; (y_57327 > (-41.0)); (void)(y_57327 = (y_57327 - 2.0))) {
(void)({ const Value t117117 = P15_57324; ({ const Value t117118[] = {glue({TX(89), add(a2_57326, Value(0.8)), TX(1), Value(y_57327), TX(69), add(a2_57326, Value(21.0)), TX(1), Value(y_57327)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t117117, NM(117), SITE(75949), t117118, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t117119 = P15_57324; ({ const Value t117120[] = {({ const Value t117121[] = {TX(7339)}; call(G.s_576, undefined, t117121, uint32_t(1)); }), TX(70)}; invoke(t117119, NM(116), SITE(75950), t117120, uint32_t(2)); }); });
(void)({ const Value t117122 = P15_57324; ({ const Value t117123[] = {({ const Value t117124[] = {Value(51.0), Value((-50.4)), Value(20.0), Value(5.0), Value(0.4)}; call(G.box3_580, undefined, t117124, uint32_t(5)); }), listed({Value(18.0), Value(60.0), Value(66.0)})}; invoke(t117122, NM(116), SITE(75951), t117123, uint32_t(2)); }); });
(void)({ const Value t117125 = P15_57324; ({ const Value t117126[] = {({ const Value t117127[] = {TX(7340)}; call(G.s_576, undefined, t117127, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t117125, NM(116), SITE(75952), t117126, uint32_t(2)); }); });
(void)({ const Value t117128 = P15_57324; ({ const Value t117129[] = {({ const Value t117130[] = {Value((-37.0)), Value((-34.0)), Value(7.0)}; call(G.ring_579, undefined, t117130, uint32_t(3)); }), TX(152)}; invoke(t117128, NM(116), SITE(75953), t117129, uint32_t(2)); }); });
(void)({ const Value t117131 = P15_57324; ({ const Value t117132[] = {({ const Value t117133[] = {Value((-37.0)), Value((-34.0)), Value(6.0)}; call(G.ring_579, undefined, t117133, uint32_t(3)); }), TX(70)}; invoke(t117131, NM(116), SITE(75954), t117132, uint32_t(2)); }); });
for (Walk t117134(listed({Value((-31.0)), Value((-34.0)), Value((-37.0))})); t117134.next();) { Value y_57328 = t117134.now();
(void)({ const Value t117135 = P15_57324; ({ const Value t117136[] = {glue({TX(89), Value(((-37.0) - std::sqrt((33.0 - Jpow(num(add(y_57328, Value(34.0))), 2.0))))), TX(1), y_57328, TX(7341), Value(((-37.0) + std::sqrt((33.0 - Jpow(num(add(y_57328, Value(34.0))), 2.0)))))}), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t117135, NM(117), SITE(75955), t117136, uint32_t(4)); }); });
}
Value F6_57325 = ({ const Value t117137[] = {TX(7342)}; call(G.m_577, undefined, t117137, uint32_t(1)); });
(void)({ const Value t117138 = P15_57324; ({ const Value t117139[] = {F6_57325, TX(119)}; invoke(t117138, NM(116), SITE(75956), t117139, uint32_t(2)); }); });
(void)({ const Value t117140 = P15_57324; ({ const Value t117141[] = {F6_57325, Value((-38.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.5), listed({Value(140.0), Value(146.0), Value(150.0)})}), listed({Value(1.0), listed({Value(196.0), Value(201.0), Value(204.0)})})})}; invoke(t117140, NM(127), SITE(75957), t117141, uint32_t(4)); }); });
(void)({ const Value t117142 = P15_57324; ({ const Value t117143[] = {F6_57325, Value(0.4), TX(70), Value(0.6)}; invoke(t117142, NM(117), SITE(75958), t117143, uint32_t(4)); }); });
(void)({ const Value t117144 = P15_57324; ({ const Value t117145[] = {({ const Value t117146[] = {TX(7343)}; call(G.s_576, undefined, t117146, uint32_t(1)); }), TX(70)}; invoke(t117144, NM(129), SITE(75959), t117145, uint32_t(2)); }); });
(void)({ const Value t117147 = P15_57324; ({ const Value t117148[] = {({ const Value t117149[] = {TX(7344)}; call(G.s_576, undefined, t117149, uint32_t(1)); }), listed({Value(26.0), Value(34.0), Value(38.0)})}; invoke(t117147, NM(116), SITE(75960), t117148, uint32_t(2)); }); });
(void)({ const Value t117150 = P15_57324; ({ const Value t117151[] = {({ const Value t117152[] = {TX(7345)}; call(G.s_576, undefined, t117152, uint32_t(1)); }), TX(70)}; invoke(t117150, NM(116), SITE(75961), t117151, uint32_t(2)); }); });
(void)({ const Value t117153 = P15_57324; ({ const Value t117154[] = {({ const Value t117155[] = {TX(7346)}; call(G.s_576, undefined, t117155, uint32_t(1)); }), TX(70)}; invoke(t117153, NM(116), SITE(75962), t117154, uint32_t(2)); }); });
(void)({ const Value t117156 = P15_57324; ({ const Value t117157[] = {({ const Value t117158[] = {TX(7347)}; call(G.s_576, undefined, t117158, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t117156, NM(116), SITE(75963), t117157, uint32_t(2)); }); });
return undefined;
}
// rear 16793
Value w8487(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57389 = c[0]; 
Value B14_57390 = ({ const Value t117915[] = {G.S3_586, TX(7522)}; call(G.hull_578, undefined, t117915, uint32_t(2)); });
(void)({ const Value t117916 = P15_57389; ({ const Value t117917[] = {Value(78.6), Value(34.6), Value(30.5)}; invoke(t117916, NM(150), SITE(76224), t117917, uint32_t(3)); }); });
(void)({ const Value t117918 = P15_57389; ({ const Value t117919[] = {({ const Value t117920[] = {TX(7523)}; call(G.m_577, undefined, t117920, uint32_t(1)); }), TX(70)}; invoke(t117918, NM(116), SITE(76225), t117919, uint32_t(2)); }); });
(void)({ const Value t117921 = P15_57389; ({ const Value t117922[] = {B14_57390}; invoke(t117921, NM(116), SITE(76226), t117922, uint32_t(1)); }); });
(void)({ const Value t117923[] = {P15_57389, B14_57390, Value(192.4), Value(116.5), Value(30.0), Value(66.0)}; call(G.round3_581, undefined, t117923, uint32_t(6)); });
(void)({ const Value t117924[] = {P15_57389, B14_57390, Value(100.0), Value(117.0), TX(113), Value(0.12)}; call(G.band2_582, undefined, t117924, uint32_t(6)); });
(void)({ const Value t117925 = P15_57389; ({ const Value t117926[] = {({ const Value t117927[] = {TX(7524)}; call(G.s_576, undefined, t117927, uint32_t(1)); }), Value(90.0), Value(113.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.5), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.32)})})}; invoke(t117925, NM(135), SITE(76227), t117926, uint32_t(4)); }); });
Value K2_57391 = ({ const Value t117928[] = {TX(7525)}; call(G.m_577, undefined, t117928, uint32_t(1)); });
(void)({ const Value t117929 = P15_57389; ({ const Value t117930[] = {K2_57391, listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t117929, NM(116), SITE(76228), t117930, uint32_t(2)); }); });
(void)({ const Value t117931 = P15_57389; ({ const Value t117932[] = {K2_57391, Value(89.0), Value(109.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.35)})})}; invoke(t117931, NM(127), SITE(76229), t117932, uint32_t(4)); }); });
(void)({ const Value t117933 = P15_57389; ({ const Value t117934[] = {K2_57391, Value(0.4), TX(123), Value(0.8)}; invoke(t117933, NM(117), SITE(76230), t117934, uint32_t(4)); }); });
{ double i_57397 = 0.0;
for (; (i_57397 < 5.0); (i_57397 = (i_57397 + 1.0))) {
{
double y_57398 = (91.8 + (i_57397 * 2.9)); double a2_57399 = (34.4 - (i_57397 * 1.5)); Value L6_57400 = ({ const Value t117936[] = {glue({Value(a2_57399), TX(1), Value((y_57398 + 1.6)), TX(7305), Value(({ double t117937 = (45.6 + (i_57397 * 0.2)); (t117937 - ((i_57397 > 3.0) ? 1.6 : 0.0)); })), TX(1), Value(y_57398), TX(7305), Value(({ double t117938 = (45.8 + (i_57397 * 0.2)); (t117938 - ((i_57397 > 3.0) ? 2.6 : 0.0)); })), TX(1), Value((y_57398 + 1.2)), TX(7305), Value((a2_57399 - 0.6)), TX(1), Value((y_57398 + 3.0)), TX(7306)})}; call(G.s_576, undefined, t117936, uint32_t(1)); });
(void)({ const Value t117939 = P15_57389; ({ const Value t117940[] = {L6_57400, TX(70)}; invoke(t117939, NM(129), SITE(76231), t117940, uint32_t(2)); }); });
(void)({ const Value t117941 = P15_57389; ({ const Value t117942[] = {glue({TX(89), Value(a2_57399), TX(1), Value((y_57398 + 1.5)), TX(69), Value(({ double t117943 = (45.4 + (i_57397 * 0.2)); (t117943 - ((i_57397 > 3.0) ? 1.8 : 0.0)); })), TX(1), Value((y_57398 - 0.1))}), Value(0.35), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.7)}; invoke(t117941, NM(128), SITE(76232), t117942, uint32_t(4)); }); });
}
} }
Value A3_57392 = ({ const Value t117944[] = {TX(7526)}; call(G.m_577, undefined, t117944, uint32_t(1)); });
(void)({ const Value t117945 = P15_57389; ({ const Value t117946[] = {A3_57392, listed({Value(14.0), Value(16.0), Value(18.0)})}; invoke(t117945, NM(116), SITE(76233), t117946, uint32_t(2)); }); });
(void)({ const Value t117947 = P15_57389; ({ const Value t117948[] = {A3_57392, Value(91.0), Value(108.0), listed({listed({Value(0.0), listed({Value(30.0), Value(36.0), Value(40.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(66.0), Value(78.0), Value(86.0)}), Value(0.8)})})}; invoke(t117947, NM(127), SITE(76234), t117948, uint32_t(4)); }); });
(void)({ const Value t117949 = P15_57389; ({ const Value t117950[] = {({ const Value t117951[] = {TX(7527)}; call(G.m_577, undefined, t117951, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t117949, NM(116), SITE(76235), t117950, uint32_t(2)); }); });
{ double x_57401 = (-20.0);
for (; (x_57401 < 21.0); (void)(x_57401 = (x_57401 + 3.2))) {
(void)({ const Value t117953 = P15_57389; ({ const Value t117954[] = {glue({TX(89), Value(x_57401), TX(7528), Value((x_57401 * 0.94)), TX(7529)}), Value(0.35), TX(70), Value(0.6)}; invoke(t117953, NM(117), SITE(76236), t117954, uint32_t(4)); }); });
} }
(void)({ const Value t117955 = P15_57389; ({ const Value t117956[] = {({ const Value t117957[] = {TX(7530)}; call(G.m_577, undefined, t117957, uint32_t(1)); }), listed({Value(98.0), Value(103.0), Value(107.0)})}; invoke(t117955, NM(116), SITE(76237), t117956, uint32_t(2)); }); });
(void)({ const Value t117958 = P15_57389; ({ const Value t117959[] = {({ const Value t117960[] = {TX(7530)}; call(G.m_577, undefined, t117960, uint32_t(1)); }), Value(97.6), Value(101.8), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t117958, NM(127), SITE(76238), t117959, uint32_t(4)); }); });
(void)({ const Value t117961 = P15_57389; ({ const Value t117962[] = {TX(7531), Value(0.4), TX(70), Value(0.7)}; invoke(t117961, NM(128), SITE(76239), t117962, uint32_t(4)); }); });
(void)({ const Value t117963 = P15_57389; ({ const Value t117964[] = {TX(7532), Value(1.1), listed({Value(38.0), Value(42.0), Value(45.0)}), Value(1.0)}; invoke(t117963, NM(128), SITE(76240), t117964, uint32_t(4)); }); });
(void)({ const Value t117965 = P15_57389; ({ const Value t117966[] = {({ const Value t117967[] = {TX(7533)}; call(G.m_577, undefined, t117967, uint32_t(1)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t117965, NM(116), SITE(76241), t117966, uint32_t(2)); }); });
(void)({ const Value t117968 = P15_57389; ({ const Value t117969[] = {A3_57392, Value(0.5), TX(70), Value(0.9)}; invoke(t117968, NM(117), SITE(76242), t117969, uint32_t(4)); }); });
(void)({ const Value t117970 = P15_57389; ({ const Value t117971[] = {({ const Value t117972[] = {TX(7534)}; call(G.s_576, undefined, t117972, uint32_t(1)); }), Value(66.0), Value(91.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t117970, NM(135), SITE(76243), t117971, uint32_t(4)); }); });
Value L5_57393 = ({ const Value t117973[] = {TX(7535)}; call(G.m_577, undefined, t117973, uint32_t(1)); });
(void)({ const Value t117974 = P15_57389; ({ const Value t117975[] = {L5_57393}; invoke(t117974, NM(116), SITE(76244), t117975, uint32_t(1)); }); });
(void)({ const Value t117976 = P15_57389; ({ const Value t117977[] = {L5_57393, Value(79.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.7), TX(281), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t117976, NM(127), SITE(76245), t117977, uint32_t(4)); }); });
(void)({ const Value t117978 = P15_57389; ({ const Value t117979[] = {TX(7536), Value(0.5), TX(123), Value(0.85)}; invoke(t117978, NM(128), SITE(76246), t117979, uint32_t(4)); }); });
(void)({ const Value t117980 = P15_57389; ({ const Value t117981[] = {({ const Value t117982[] = {TX(7537)}; call(G.s_576, undefined, t117982, uint32_t(1)); }), Value(0.3), TX(123), Value(0.5)}; invoke(t117980, NM(117), SITE(76247), t117981, uint32_t(4)); }); });
(void)({ const Value t117983 = P15_57389; ({ const Value t117984[] = {({ const Value t117985[] = {TX(7538)}; call(G.m_577, undefined, t117985, uint32_t(1)); }), TX(70)}; invoke(t117983, NM(116), SITE(76248), t117984, uint32_t(2)); }); });
(void)({ const Value t117986 = P15_57389; ({ const Value t117987[] = {TX(287), ({ const Value t117988[] = {TX(7539)}; call(G.m_577, undefined, t117988, uint32_t(1)); }), listed({Value(168.0), Value(26.0), Value(28.0)})}; invoke(t117986, NM(133), SITE(76249), t117987, uint32_t(3)); }); });
Value G23_57394 = ({ const Value t117989[] = {TX(7540)}; call(G.m_577, undefined, t117989, uint32_t(1)); });
(void)({ const Value t117990 = P15_57389; ({ const Value t117991[] = {G23_57394, TX(70)}; invoke(t117990, NM(116), SITE(76250), t117991, uint32_t(2)); }); });
(void)({ const Value t117992 = P15_57389; ({ const Value t117993[] = {G23_57394, Value(0.4), TX(123), Value(0.8)}; invoke(t117992, NM(117), SITE(76251), t117993, uint32_t(4)); }); });
{ double r4_57402 = 0.0;
for (; (r4_57402 < 4.0); (r4_57402 = (r4_57402 + 1.0))) {
{ double q2_57403 = 0.0;
for (; (q2_57403 < 18.0); (q2_57403 = (q2_57403 + 1.0))) {
{
double x_57404 = (q2_57403 * 4.4); double y_57405 = ({ double t117996 = (68.4 + (r4_57402 * 2.7)); (t117996 + (truthy(double(i32(q2_57403) & i32(1.0))) ? 1.35 : 0.0)); });
if ((((y_57405 < (70.8 - (Jmax(0.0, (x_57404 - 40.0)) * 0.27))) || (x_57404 > (74.5 - (Jmax(0.0, (y_57405 - 70.0)) * 1.1)))) || (y_57405 > (77.4 - (Jmax(0.0, (x_57404 - 44.0)) * 0.1))))) {
continue;
}
(void)({ const Value t117997 = P15_57389; const Value t117998 = element(t117997, (truthy(x_57404) ? TX(7381) : TX(2564))); ({ const Value t117999[] = {glue({TX(89), Value((x_57404 - 1.6)), TX(1), Value((y_57405 + 1.35)), TX(69), Value((x_57404 + 1.6)), TX(1), Value((y_57405 + 1.35)), TX(69), Value((x_57404 + 2.8)), TX(1), Value(y_57405), TX(69), Value((x_57404 + 1.6)), TX(1), Value((y_57405 - 1.35)), TX(69), Value((x_57404 - 1.6)), TX(1), Value((y_57405 - 1.35)), TX(69), Value((x_57404 - 2.8)), TX(1), Value(y_57405), TX(91)}), Value(0.32), listed({Value(64.0), Value(70.0), Value(74.0)}), Value(0.8)}; call(t117998, t117997, t117999, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t118000 = P15_57389; ({ const Value t118001[] = {({ const Value t118002[] = {TX(7541)}; call(G.s_576, undefined, t118002, uint32_t(1)); }), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t118000, NM(128), SITE(76252), t118001, uint32_t(4)); }); });
(void)({ const Value t118003 = P15_57389; ({ const Value t118004[] = {({ const Value t118005[] = {TX(7542)}; call(G.s_576, undefined, t118005, uint32_t(1)); }), listed({Value(30.0), Value(26.0), Value(29.0)})}; invoke(t118003, NM(129), SITE(76253), t118004, uint32_t(2)); }); });
(void)({ const Value t118006 = P15_57389; ({ const Value t118007[] = {({ const Value t118008[] = {TX(7542)}; call(G.s_576, undefined, t118008, uint32_t(1)); }), Value(66.0), Value(85.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(105.0)}), Value(0.3)})})}; invoke(t118006, NM(135), SITE(76254), t118007, uint32_t(4)); }); });
(void)({ const Value t118009 = P15_57389; ({ const Value t118010[] = {TX(144), ({ const Value t118011[] = {TX(7543)}; call(G.s_576, undefined, t118011, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(101.0)})}; invoke(t118009, NM(133), SITE(76255), t118010, uint32_t(3)); }); });
(void)({ const Value t118012 = P15_57389; ({ const Value t118013[] = {TX(143), ({ const Value t118014[] = {TX(7544)}; call(G.s_576, undefined, t118014, uint32_t(1)); }), listed({Value(92.0), Value(90.0), Value(90.0)})}; invoke(t118012, NM(133), SITE(76256), t118013, uint32_t(3)); }); });
(void)({ const Value t118015 = P15_57389; ({ const Value t118016[] = {TX(60), ({ const Value t118017[] = {TX(7545)}; call(G.s_576, undefined, t118017, uint32_t(1)); }), listed({Value(206.0), Value(32.0), Value(34.0)})}; invoke(t118015, NM(133), SITE(76257), t118016, uint32_t(3)); }); });
(void)({ const Value t118018 = P15_57389; ({ const Value t118019[] = {({ const Value t118020[] = {TX(7545)}; call(G.s_576, undefined, t118020, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(6947), Value(0.35)}), listed({Value(0.5), TX(6947), Value(0.0)})})}; invoke(t118018, NM(135), SITE(76258), t118019, uint32_t(4)); }); });
(void)({ const Value t118021 = P15_57389; ({ const Value t118022[] = {({ const Value t118023[] = {TX(7546)}; call(G.s_576, undefined, t118023, uint32_t(1)); }), Value(46.0), Value(66.4), listed({listed({Value(0.0), TX(281), Value(0.02)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t118021, NM(135), SITE(76259), t118022, uint32_t(4)); }); });
(void)({ const Value t118024 = P15_57389; ({ const Value t118025[] = {({ const Value t118026[] = {TX(7547)}; call(G.s_576, undefined, t118026, uint32_t(1)); }), Value(48.0), Value(69.0), listed({listed({Value(0.0), TX(281), Value(0.06)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t118024, NM(135), SITE(76260), t118025, uint32_t(4)); }); });
(void)({ const Value t118027[] = {P15_57389, B14_57390, Value(55.0), Value(68.0), TX(113), Value(0.22)}; call(G.band2_582, undefined, t118027, uint32_t(6)); });
(void)({ const Value t118028 = P15_57389; ({ const Value t118029[] = {({ const Value t118030[] = {TX(7548)}; call(G.s_576, undefined, t118030, uint32_t(1)); }), Value(0.4), TX(113), Value(0.55)}; invoke(t118028, NM(117), SITE(76261), t118029, uint32_t(4)); }); });
(void)({ const Value t118031 = P15_57389; ({ const Value t118032[] = {({ const Value t118033[] = {TX(7549)}; call(G.s_576, undefined, t118033, uint32_t(1)); }), TX(6947)}; invoke(t118031, NM(129), SITE(76262), t118032, uint32_t(2)); }); });
(void)({ const Value t118034 = P15_57389; ({ const Value t118035[] = {({ const Value t118036[] = {TX(7549)}; call(G.s_576, undefined, t118036, uint32_t(1)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t118034, NM(128), SITE(76263), t118035, uint32_t(4)); }); });
Value D11_57395 = ({ const Value t118037[] = {TX(7550)}; call(G.m_577, undefined, t118037, uint32_t(1)); });
(void)({ const Value t118038 = P15_57389; ({ const Value t118039[] = {D11_57395, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t118038, NM(116), SITE(76264), t118039, uint32_t(2)); }); });
(void)({ const Value t118040 = P15_57389; ({ const Value t118041[] = {D11_57395, Value(20.0), Value(48.6), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.55), TX(70), Value(0.15)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.55)})})}; invoke(t118040, NM(127), SITE(76265), t118041, uint32_t(4)); }); });
(void)({ const Value t118042 = P15_57389; ({ const Value t118043[] = {({ const Value t118044[] = {TX(7551)}; call(G.s_576, undefined, t118044, uint32_t(1)); }), Value(0.5), TX(123), Value(0.85)}; invoke(t118042, NM(117), SITE(76266), t118043, uint32_t(4)); }); });
(void)({ const Value t118045 = P15_57389; ({ const Value t118046[] = {({ const Value t118047[] = {TX(7552)}; call(G.s_576, undefined, t118047, uint32_t(1)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t118045, NM(128), SITE(76267), t118046, uint32_t(4)); }); });
(void)({ const Value t118048 = P15_57389; ({ const Value t118049[] = {({ const Value t118050[] = {TX(7553)}; call(G.m_577, undefined, t118050, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t118048, NM(116), SITE(76268), t118049, uint32_t(2)); }); });
(void)({ const Value t118051 = P15_57389; ({ const Value t118052[] = {({ const Value t118053[] = {TX(7554)}; call(G.m_577, undefined, t118053, uint32_t(1)); }), Value(31.0), Value(41.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(62.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(40.0)})})})}; invoke(t118051, NM(127), SITE(76269), t118052, uint32_t(4)); }); });
(void)({ const Value t118054 = P15_57389; ({ const Value t118055[] = {Value(0.0), Value(36.2), Value(52.0), Value(11.0)}; invoke(t118054, NM(136), SITE(76270), t118055, uint32_t(4)); }); });
(void)({ const Value t118056 = P15_57389; ({ const Value t118057[] = {({ const Value t118058[] = {TX(7555)}; call(G.s_576, undefined, t118058, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t118056, NM(129), SITE(76271), t118057, uint32_t(2)); }); });
(void)({ const Value t118059 = P15_57389; ({ const Value t118060[] = {({ const Value t118061[] = {TX(7555)}; call(G.s_576, undefined, t118061, uint32_t(1)); }), Value(23.0), Value(43.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.7)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t118059, NM(135), SITE(76272), t118060, uint32_t(4)); }); });
(void)({ const Value t118062 = P15_57389; ({ const Value t118063[] = {({ const Value t118064[] = {TX(7556)}; call(G.s_576, undefined, t118064, uint32_t(1)); }), TX(70)}; invoke(t118062, NM(129), SITE(76273), t118063, uint32_t(2)); }); });
(void)({ const Value t118065 = P15_57389; ({ const Value t118066[] = {({ const Value t118067[] = {TX(7557)}; call(G.s_576, undefined, t118067, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t118065, NM(128), SITE(76274), t118066, uint32_t(4)); }); });
(void)({ const Value t118068 = P15_57389; ({ const Value t118069[] = {Value(74.4), Value(36.0), Value(4.9), Value(4.9)}; invoke(t118068, NM(153), SITE(76275), t118069, uint32_t(4)); }); });
(void)({ const Value t118070 = P15_57389; ({ const Value t118071[] = {Value(62.6), Value(36.8), Value(5.4), Value(5.4)}; invoke(t118070, NM(153), SITE(76276), t118071, uint32_t(4)); }); });
(void)({ const Value t118072 = P15_57389; ({ const Value t118073[] = {({ const Value t118074[] = {Value(74.4), Value(36.0), Value(4.5), Value(4.5)}; call(G.ring_579, undefined, t118074, uint32_t(4)); }), Value(0.7), TX(116), Value(0.9)}; invoke(t118072, NM(128), SITE(76277), t118073, uint32_t(4)); }); });
(void)({ const Value t118075 = P15_57389; ({ const Value t118076[] = {({ const Value t118077[] = {Value(62.6), Value(36.8), Value(5.0), Value(5.0)}; call(G.ring_579, undefined, t118077, uint32_t(4)); }), Value(0.7), TX(116), Value(0.9)}; invoke(t118075, NM(128), SITE(76278), t118076, uint32_t(4)); }); });
Value U2_57396 = ({ const Value t118078[] = {TX(7558)}; call(G.m_577, undefined, t118078, uint32_t(1)); });
(void)({ const Value t118079 = P15_57389; ({ const Value t118080[] = {U2_57396, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t118079, NM(116), SITE(76279), t118080, uint32_t(2)); }); });
(void)({ const Value t118081 = P15_57389; ({ const Value t118082[] = {U2_57396, Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.8), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.5)})})}; invoke(t118081, NM(127), SITE(76280), t118082, uint32_t(4)); }); });
for (Walk t118083(listed({listed({Value(31.0), Value(28.6)}), listed({Value(60.0), Value(45.6)})})); t118083.next();) { const Value t118084 = listOf(t118083.now()); Value x_57406 = element(t118084, 0.0); Value y_57407 = element(t118084, 1.0);
{
(void)({ const Value t118085 = P15_57389; ({ const Value t118086[] = {glue({TX(89), x_57406, TX(1), y_57407, TX(7559)}), Value(1.5), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t118085, NM(128), SITE(76281), t118086, uint32_t(4)); }); });
(void)({ const Value t118087 = P15_57389; ({ const Value t118088[] = {glue({TX(89), add(x_57406, Value(0.8)), TX(1), y_57407, TX(7559)}), Value(0.5), TX(70), Value(0.9)}; invoke(t118087, NM(128), SITE(76282), t118088, uint32_t(4)); }); });
(void)({ const Value t118089 = P15_57389; ({ const Value t118090[] = {glue({TX(89), Value((num(x_57406) - 0.7)), TX(1), y_57407, TX(7559)}), Value(0.35), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t118089, NM(128), SITE(76283), t118090, uint32_t(4)); }); });
}
}
for (Walk t118091(listed({listed({Value(28.6), Value(56.0)}), listed({Value(80.0), Value(52.6)})})); t118091.next();) { const Value t118092 = listOf(t118091.now()); Value x_57408 = element(t118092, 0.0); Value y_57409 = element(t118092, 1.0);
(void)({ const Value t118093 = P15_57389; ({ const Value t118094[] = {({ const Value t118095[] = {x_57408, y_57409, Value(0.9)}; call(G.ring_579, undefined, t118095, uint32_t(3)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t118093, NM(128), SITE(76284), t118094, uint32_t(4)); }); });
}
return undefined;
}
// function 19777
Value w8585(const Call& c) { (void)c;     Value q2_57995 = c[0]; 
return get(q2_57995, NM(66), SITE(77580));
}
// function 20213
Value w8631(const Call& c) { (void)c;     Value q2_58108 = c[0]; 
return ({ const Value t121783 = q2_58108; invoke(t121783, NM(328), SITE(77699), nullptr, uint32_t(0)); });
}
// front 26659
Value w8770(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58638 = c[0]; 
(void)({ const Value t124869 = P15_58638; ({ const Value t124870[] = {({ const Value t124871[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t124871, uint32_t(4)); }), TX(70)}; invoke(t124869, NM(116), SITE(78810), t124870, uint32_t(2)); }); });
(void)({ const Value t124872 = P15_58638; ({ const Value t124873[] = {Value(72.8), Value(31.3), Value(20.6)}; invoke(t124872, NM(150), SITE(78811), t124873, uint32_t(3)); }); });
(void)({ const Value t124874 = P15_58638; ({ const Value t124875[] = {({ const Value t124876[] = {G.E60f_772}; call(G.half_737, undefined, t124876, uint32_t(1)); })}; invoke(t124874, NM(116), SITE(78812), t124875, uint32_t(1)); }); });
(void)({ const Value t124877 = P15_58638; ({ const Value t124878[] = {({ const Value t124879[] = {G.E60f_772}; call(G.half_737, undefined, t124879, uint32_t(1)); }), Value(24.0), Value(48.0), listed({listed({Value(0.0), TX(1974), Value(0.75)}), listed({Value(1.0), TX(1974), Value(0.08)})})}; invoke(t124877, NM(127), SITE(78813), t124878, uint32_t(4)); }); });
(void)({ const Value t124880[] = {P15_58638, get(get(P15_58638, NM(171), SITE(78814)), NM(328), SITE(78815)), Value(function(w8771, "", 0, {P15_58638}, 2))}; call(G.dress2_747, undefined, t124880, uint32_t(3)); });
(void)({ const Value t124881 = P15_58638; ({ const Value t124882[] = {({ const Value t124883[] = {TX(8676)}; call(G.half_737, undefined, t124883, uint32_t(1)); }), Value(44.0), Value(47.6), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t124881, NM(127), SITE(78816), t124882, uint32_t(4)); }); });
(void)({ const Value t124884 = P15_58638; ({ const Value t124885[] = {({ const Value t124886[] = {TX(8677)}; call(G.shut_739, undefined, t124886, uint32_t(1)); }), TX(70)}; invoke(t124884, NM(129), SITE(78817), t124885, uint32_t(2)); }); });
(void)({ const Value t124887 = P15_58638; ({ const Value t124888[] = {TX(143), ({ const Value t124889[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box4_742, undefined, t124889, uint32_t(5)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t124887, NM(133), SITE(78818), t124888, uint32_t(3)); }); });
(void)({ const Value t124890 = P15_58638; ({ const Value t124891[] = {({ const Value t124892[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box4_742, undefined, t124892, uint32_t(5)); }), Value(43.0), Value(50.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t124890, NM(135), SITE(78819), t124891, uint32_t(4)); }); });
for (Walk t124893(listed({Value(45.0), Value(46.8), Value(48.6)})); t124893.next();) { Value y_58642 = t124893.now();
(void)({ const Value t124894 = P15_58638; ({ const Value t124895[] = {glue({TX(8678), y_58642, TX(8679)}), Value(0.4), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.9)}; invoke(t124894, NM(128), SITE(78820), t124895, uint32_t(4)); }); });
}
(void)({ const Value t124896 = P15_58638; ({ const Value t124897[] = {({ const Value t124898[] = {TX(8680)}; call(G.half_737, undefined, t124898, uint32_t(1)); }), TX(70), Value(0.8)}; invoke(t124896, NM(116), SITE(78821), t124897, uint32_t(3)); }); });
for (Walk t124899(listed({Value(33.2), Value(36.0), Value(38.8)})); t124899.next();) { Value y_58643 = t124899.now();
(void)({ const Value t124900 = P15_58638; ({ const Value t124901[] = {glue({TX(89), Value(((-34.0) - ((num(y_58643) - 31.0) * 0.4))), TX(1), y_58643, TX(7341), Value((34.0 + ((num(y_58643) - 31.0) * 0.4)))}), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.8)}; invoke(t124900, NM(117), SITE(78822), t124901, uint32_t(4)); }); });
}
(void)({ const Value t124902 = P15_58638; ({ const Value t124903[] = {({ const Value t124904[] = {TX(8681)}; call(G.arch_738, undefined, t124904, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t124902, NM(117), SITE(78823), t124903, uint32_t(4)); }); });
(void)({ const Value t124905 = P15_58638; ({ const Value t124906[] = {({ const Value t124907[] = {TX(8682)}; call(G.half_737, undefined, t124907, uint32_t(1)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.26)})})}; invoke(t124905, NM(127), SITE(78824), t124906, uint32_t(4)); }); });
(void)({ const Value t124908 = P15_58638; ({ const Value t124909[] = {({ const Value t124910[] = {TX(8683)}; call(G.arch_738, undefined, t124910, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t124908, NM(117), SITE(78825), t124909, uint32_t(4)); }); });
(void)({ const Value t124911 = P15_58638; ({ const Value t124912[] = {Value(0.0), Value(41.0), Value(33.0), Value(16.4)}; invoke(t124911, NM(136), SITE(78826), t124912, uint32_t(4)); }); });
(void)({ const Value t124913 = P15_58638; ({ const Value t124914[] = {({ const Value t124915[] = {TX(8684)}; call(G.run2_740, undefined, t124915, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124913, NM(128), SITE(78827), t124914, uint32_t(4)); }); });
return undefined;
}
// st6 27550
Value f8826(Value v_58886, Value m3_58887, Value q2_58874) { 
return listed({element(v_58886, 0.0), element(v_58886, 1.0), Value((num(element(v_58886, 2.0)) * num(m3_58887))), get(q2_58874, NM(61), SITE(79391)), get(q2_58874, NM(61), SITE(79392))});
}
// rear 28067
Value w8843(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58930 = c[0]; 
(void)({ const Value t126731[] = {P15_58930, glue({TX(8960)})}; call(G.draw_786, undefined, t126731, uint32_t(2)); });
{ double y_58931 = 47.0;
for (; (y_58931 < 64.0); (void)(y_58931 = (y_58931 + 1.9))) {
(void)({ const Value t126733 = P15_58930; ({ const Value t126734[] = {glue({TX(8961), ({ const Value t126735[] = {Value(y_58931)}; call(G.R2_778, undefined, t126735, uint32_t(1)); }), TX(8962), ({ const Value t126736[] = {Value((y_58931 + 0.9))}; call(G.R2_778, undefined, t126736, uint32_t(1)); })}), Value(0.7), listed({Value(150.0), Value(158.0), Value(162.0)}), Value(0.9)}; invoke(t126733, NM(128), SITE(79479), t126734, uint32_t(4)); }); });
} }
for (Walk t126737(listed({listed({Value(16.4), Value(41.6)}), listed({Value(20.4), Value(34.0)}), listed({Value(15.4), Value(26.6)})})); t126737.next();) { const Value t126738 = listOf(t126737.now()); Value x_58932 = element(t126738, 0.0); Value y_58933 = element(t126738, 1.0);
{
(void)({ const Value t126739 = P15_58930; ({ const Value t126740[] = {({ const Value t126741[] = {x_58932, y_58933, Value(3.5)}; call(G.ov4_741, undefined, t126741, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(33.0)})}; invoke(t126739, NM(129), SITE(79480), t126740, uint32_t(2)); }); });
(void)({ const Value t126742 = P15_58930; ({ const Value t126743[] = {({ const Value t126744[] = {x_58932, y_58933, Value(3.5)}; call(G.ov4_741, undefined, t126744, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t126742, NM(128), SITE(79481), t126743, uint32_t(4)); }); });
(void)({ const Value t126745 = P15_58930; ({ const Value t126746[] = {({ const Value t126747[] = {x_58932, y_58933, Value(3.1)}; call(G.ov4_741, undefined, t126747, uint32_t(3)); }), Value(0.35), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.7)}; invoke(t126745, NM(128), SITE(79482), t126746, uint32_t(4)); }); });
(void)({ const Value t126748 = P15_58930; ({ const Value t126749[] = {({ const Value t126750[] = {x_58932, y_58933, Value(2.7)}; call(G.ov4_741, undefined, t126750, uint32_t(3)); }), listed({Value(7.0), Value(8.0), Value(9.0)})}; invoke(t126748, NM(129), SITE(79483), t126749, uint32_t(2)); }); });
}
}
(void)({ const Value t126751[] = {P15_58930, Value(32.6), Value(9.0), Value(2.0)}; call(G.tyre2_788, undefined, t126751, uint32_t(4)); });
(void)({ const Value t126752[] = {P15_58930, glue({TX(8963)})}; call(G.draw_786, undefined, t126752, uint32_t(2)); });
(void)({ const Value t126753 = P15_58930; ({ const Value t126754[] = {TX(8964), Value(0.8), TX(92), Value(0.12)}; invoke(t126753, NM(128), SITE(79484), t126754, uint32_t(4)); }); });
(void)({ const Value t126755[] = {P15_58930, TX(60), Value(0.0), Value(71.8), Value(2.3)}; call(G.race_793, undefined, t126755, uint32_t(5)); });
return undefined;
}
// mirror 28257
Value w8861(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59013 = c[0]; Value x_59014 = c[1]; Value y_59015 = c[2]; Value t126971 = c[3]; if (t126971.undef()) t126971 = Value(34.0); Value w_59016 = t126971; Value t126972 = c[4]; if (t126972.undef()) t126972 = Value(9.0); Value h4_59017 = t126972; 
(void)(y_59015 = add(y_59015, Value(7.0)));
(void)({ const Value t126973 = P15_59013; ({ const Value t126974[] = {({ const Value t126975[] = {x_59014, add(({ Value t126976 = y_59015; add(t126976, Value((num(h4_59017) / 2.0))); }), Value(12.0)), Value(4.0), Value(24.0)}; call(G.box5_806, undefined, t126975, uint32_t(4)); }), TX(70)}; invoke(t126973, NM(116), SITE(79559), t126974, uint32_t(2)); }); });
(void)({ const Value t126977 = P15_59013; ({ const Value t126978[] = {({ const Value t126979[] = {x_59014, y_59015, w_59016, h4_59017, Value(3.0)}; call(G.box5_806, undefined, t126979, uint32_t(5)); }), TX(70)}; invoke(t126977, NM(116), SITE(79560), t126978, uint32_t(2)); }); });
(void)({ const Value t126980 = P15_59013; ({ const Value t126981[] = {({ const Value t126982[] = {x_59014, y_59015, Value((num(w_59016) - 2.4)), Value((num(h4_59017) - 2.4)), Value(2.0)}; call(G.box5_806, undefined, t126982, uint32_t(5)); }), Value(({ Value t126983 = y_59015; (num(t126983) - (num(h4_59017) / 2.0)); })), ({ Value t126984 = y_59015; add(t126984, Value((num(h4_59017) / 2.0))); }), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(104.0), Value(120.0), Value(128.0)})})})}; invoke(t126980, NM(127), SITE(79561), t126981, uint32_t(4)); }); });
return undefined;
}
// front 28521
Value w8872(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59083 = c[0]; 
Value D11_59084 = ({ const Value t127363[] = {G.F10_816}; call(G.sym_803, undefined, t127363, uint32_t(1)); });
(void)({ const Value t127364 = P15_59083; ({ const Value t127365[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t127364, NM(150), SITE(79714), t127365, uint32_t(3)); }); });
(void)({ const Value t127366 = P15_59083; ({ const Value t127367[] = {TX(9064), TX(281)}; invoke(t127366, NM(129), SITE(79715), t127367, uint32_t(2)); }); });
(void)({ const Value t127368 = P15_59083; ({ const Value t127369[] = {TX(9065), TX(281)}; invoke(t127368, NM(116), SITE(79716), t127369, uint32_t(2)); }); });
(void)({ const Value t127370 = P15_59083; ({ const Value t127371[] = {D11_59084}; invoke(t127370, NM(116), SITE(79717), t127371, uint32_t(1)); }); });
(void)({ const Value t127372[] = {P15_59083, D11_59084, Value(87.0), Value(20.0), Value(144.0)}; call(G.round6_807, undefined, t127372, uint32_t(5)); });
(void)({ const Value t127373[] = {P15_59083, TX(9066), TX(9067), Value(94.0), Value(136.0)}; call(G.pane3_810, undefined, t127373, uint32_t(5)); });
(void)({ const Value t127374 = P15_59083; ({ const Value t127375[] = {TX(9068), Value(0.9), TX(70), Value(1.0)}; invoke(t127374, NM(117), SITE(79718), t127375, uint32_t(4)); }); });
(void)({ const Value t127376 = P15_59083; ({ const Value t127377[] = {TX(9069), Value(0.9), TX(70), Value(1.0)}; invoke(t127376, NM(117), SITE(79719), t127377, uint32_t(4)); }); });
Value N8_59085 = TX(9070);
(void)({ const Value t127378 = P15_59083; ({ const Value t127379[] = {N8_59085, Value(68.0), Value(96.0), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.35), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t127378, NM(127), SITE(79720), t127379, uint32_t(4)); }); });
(void)({ const Value t127380 = P15_59083; ({ const Value t127381[] = {TX(9071), Value(0.55), TX(123), Value(0.8)}; invoke(t127380, NM(128), SITE(79721), t127381, uint32_t(4)); }); });
(void)({ const Value t127382 = P15_59083; ({ const Value t127383[] = {TX(9072), Value(1.8), TX(281), Value(0.3)}; invoke(t127382, NM(128), SITE(79722), t127383, uint32_t(4)); }); });
Value S44_59086 = TX(9073);
(void)({ const Value t127384 = P15_59083; ({ const Value t127385[] = {S44_59086}; invoke(t127384, NM(116), SITE(79723), t127385, uint32_t(1)); }); });
(void)({ const Value t127386 = P15_59083; ({ const Value t127387[] = {S44_59086, Value(87.0), Value(98.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.6), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.8)})})}; invoke(t127386, NM(127), SITE(79724), t127387, uint32_t(4)); }); });
(void)({ const Value t127388 = P15_59083; ({ const Value t127389[] = {TX(9074), TX(70)}; invoke(t127388, NM(116), SITE(79725), t127389, uint32_t(2)); }); });
(void)({ const Value t127390 = P15_59083; ({ const Value t127391[] = {S44_59086, Value(0.45), TX(123), Value(0.7)}; invoke(t127390, NM(117), SITE(79726), t127391, uint32_t(4)); }); });
Value G23_59087 = TX(9075);
(void)({ const Value t127392 = P15_59083; ({ const Value t127393[] = {TX(9076), TX(281), Value(0.7)}; invoke(t127392, NM(116), SITE(79727), t127393, uint32_t(3)); }); });
(void)({ const Value t127394 = P15_59083; ({ const Value t127395[] = {G23_59087, TX(70)}; invoke(t127394, NM(116), SITE(79728), t127395, uint32_t(2)); }); });
for (Walk t127396(listed({Value(59.0), Value(61.0), Value(63.0), Value(65.0)})); t127396.next();) { Value y_59091 = t127396.now();
(void)({ const Value t127397 = P15_59083; ({ const Value t127398[] = {glue({TX(9077), y_59091, TX(9078), add(y_59091, Value(0.6)), TX(9079), add(y_59091, Value(0.6)), TX(9080), y_59091}), Value(0.45), TX(119), Value(1.0)}; invoke(t127397, NM(117), SITE(79729), t127398, uint32_t(4)); }); });
}
(void)({ const Value t127399 = P15_59083; ({ const Value t127400[] = {G23_59087, Value(0.6), TX(123), Value(0.8)}; invoke(t127399, NM(117), SITE(79730), t127400, uint32_t(4)); }); });
Value L5_59088 = TX(9081);
(void)({ const Value t127401 = P15_59083; ({ const Value t127402[] = {L5_59088, TX(70)}; invoke(t127401, NM(129), SITE(79731), t127402, uint32_t(2)); }); });
(void)({ const Value t127403 = P15_59083; ({ const Value t127404[] = {TX(9082), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t127403, NM(129), SITE(79732), t127404, uint32_t(2)); }); });
(void)({ const Value t127405 = P15_59083; ({ const Value t127406[] = {TX(143), TX(9083), TX(149)}; invoke(t127405, NM(133), SITE(79733), t127406, uint32_t(3)); }); });
(void)({ const Value t127407 = P15_59083; ({ const Value t127408[] = {TX(9084), TX(149), Value(0.8)}; invoke(t127407, NM(129), SITE(79734), t127408, uint32_t(3)); }); });
(void)({ const Value t127409 = P15_59083; ({ const Value t127410[] = {({ const Value t127411[] = {Value(44.8), Value(63.8), Value(6.2)}; call(G.ell_805, undefined, t127411, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t127409, NM(129), SITE(79735), t127410, uint32_t(2)); }); });
(void)({ const Value t127412 = P15_59083; ({ const Value t127413[] = {TX(7020), ({ const Value t127414[] = {Value(44.8), Value(63.8), Value(5.3)}; call(G.ell_805, undefined, t127414, uint32_t(3)); })}; invoke(t127412, NM(133), SITE(79736), t127413, uint32_t(2)); }); });
(void)({ const Value t127415 = P15_59083; ({ const Value t127416[] = {({ const Value t127417[] = {Value(58.8), Value(64.6), Value(8.0)}; call(G.ell_805, undefined, t127417, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t127415, NM(129), SITE(79737), t127416, uint32_t(2)); }); });
(void)({ const Value t127418 = P15_59083; ({ const Value t127419[] = {TX(117), ({ const Value t127420[] = {Value(58.8), Value(64.6), Value(7.0)}; call(G.ell_805, undefined, t127420, uint32_t(3)); }), listed({Value(188.0), Value(198.0), Value(203.0)})}; invoke(t127418, NM(133), SITE(79738), t127419, uint32_t(3)); }); });
(void)({ const Value t127421 = P15_59083; ({ const Value t127422[] = {({ const Value t127423[] = {Value(58.8), Value(64.6), Value(3.0)}; call(G.ell_805, undefined, t127423, uint32_t(3)); }), TX(92), Value(0.7)}; invoke(t127421, NM(129), SITE(79739), t127422, uint32_t(3)); }); });
(void)({ const Value t127424 = P15_59083; ({ const Value t127425[] = {({ const Value t127426[] = {Value(72.0), Value(71.4), Value(2.4)}; call(G.ell_805, undefined, t127426, uint32_t(3)); }), TX(118)}; invoke(t127424, NM(129), SITE(79740), t127425, uint32_t(2)); }); });
(void)({ const Value t127427 = P15_59083; ({ const Value t127428[] = {L5_59088, Value(0.5), TX(123), Value(0.8)}; invoke(t127427, NM(128), SITE(79741), t127428, uint32_t(4)); }); });
(void)({ const Value t127429 = P15_59083; ({ const Value t127430[] = {TX(9085), Value(0.9), TX(123), Value(0.8)}; invoke(t127429, NM(117), SITE(79742), t127430, uint32_t(4)); }); });
Value M7_59089 = TX(9086);
(void)({ const Value t127431 = P15_59083; ({ const Value t127432[] = {M7_59089, TX(70)}; invoke(t127431, NM(116), SITE(79743), t127432, uint32_t(2)); }); });
(void)({ const Value t127433[] = {P15_59083, Value(35.0), Value(43.0), Value(2.0), Value(29.4), TX(119), Value(1.2)}; call(G.bars3_812, undefined, t127433, uint32_t(7)); });
(void)({ const Value t127434 = P15_59083; ({ const Value t127435[] = {M7_59089, Value(0.5), TX(123), Value(0.7)}; invoke(t127434, NM(117), SITE(79744), t127435, uint32_t(4)); }); });
(void)({ const Value t127436 = P15_59083; ({ const Value t127437[] = {Value(0.0), Value(41.6), Value(31.0), Value(15.4)}; invoke(t127436, NM(136), SITE(79745), t127437, uint32_t(4)); }); });
Value C7_59090 = TX(9087);
(void)({ const Value t127438 = P15_59083; ({ const Value t127439[] = {C7_59090, Value(28.0), Value(46.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t127438, NM(135), SITE(79746), t127439, uint32_t(4)); }); });
(void)({ const Value t127440 = P15_59083; ({ const Value t127441[] = {C7_59090, Value(0.5), TX(123), Value(0.75)}; invoke(t127440, NM(128), SITE(79747), t127441, uint32_t(4)); }); });
(void)({ const Value t127442 = P15_59083; ({ const Value t127443[] = {TX(9088), Value(0.4), TX(123), Value(0.6)}; invoke(t127442, NM(128), SITE(79748), t127443, uint32_t(4)); }); });
(void)({ const Value t127444 = P15_59083; ({ const Value t127445[] = {TX(9089), Value(0.5), TX(123), Value(0.7)}; invoke(t127444, NM(128), SITE(79749), t127445, uint32_t(4)); }); });
(void)({ const Value t127446 = P15_59083; ({ const Value t127447[] = {TX(9090), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(113), Value(0.14)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t127446, NM(135), SITE(79750), t127447, uint32_t(4)); }); });
(void)({ const Value t127448 = P15_59083; ({ const Value t127449[] = {TX(9091), TX(70)}; invoke(t127448, NM(129), SITE(79751), t127449, uint32_t(2)); }); });
(void)({ const Value t127450 = P15_59083; ({ const Value t127451[] = {TX(9092), Value(0.45), TX(123), Value(0.55)}; invoke(t127450, NM(128), SITE(79752), t127451, uint32_t(4)); }); });
(void)({ const Value t127452 = P15_59083; ({ const Value t127453[] = {TX(9093), TX(70)}; invoke(t127452, NM(116), SITE(79753), t127453, uint32_t(2)); }); });
return undefined;
}
// rear 28785
Value w8881(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59127 = c[0]; 
Value D11_59128 = ({ const Value t127776[] = {G.B21_819}; call(G.sym_803, undefined, t127776, uint32_t(1)); });
(void)({ const Value t127777 = P15_59127; ({ const Value t127778[] = {Value(76.2), Value(31.75), Value(22.5)}; invoke(t127777, NM(150), SITE(79884), t127778, uint32_t(3)); }); });
(void)({ const Value t127779[] = {P15_59127, Value(128.0), Value(13.0), Value(30.0)}; call(G.under2_809, undefined, t127779, uint32_t(4)); });
(void)({ const Value t127780 = P15_59127; ({ const Value t127781[] = {D11_59128}; invoke(t127780, NM(116), SITE(79885), t127781, uint32_t(1)); }); });
(void)({ const Value t127782[] = {P15_59127, D11_59128, Value(89.8), Value(23.0), Value(144.2)}; call(G.round6_807, undefined, t127782, uint32_t(5)); });
(void)({ const Value t127783[] = {P15_59127, D11_59128, Value(54.0), Value(62.0), Value(68.0), TX(113), Value(0.5)}; call(G.band3_808, undefined, t127783, uint32_t(7)); });
(void)({ const Value t127784[] = {P15_59127, D11_59128, Value(33.0), Value(45.0), Value(57.0), TX(281), Value(0.3)}; call(G.band3_808, undefined, t127784, uint32_t(7)); });
Value W9_59129 = TX(9168);
(void)({ const Value t127785[] = {P15_59127, W9_59129, TX(9169), Value(103.0), Value(132.0)}; call(G.pane3_810, undefined, t127785, uint32_t(5)); });
(void)({ const Value t127786 = P15_59127; ({ const Value t127787[] = {W9_59129, Value(0.45), TX(123), Value(0.7)}; invoke(t127786, NM(117), SITE(79886), t127787, uint32_t(4)); }); });
Value S44_59130 = TX(9170);
(void)({ const Value t127788 = P15_59127; ({ const Value t127789[] = {S44_59130}; invoke(t127788, NM(116), SITE(79887), t127789, uint32_t(1)); }); });
(void)({ const Value t127790 = P15_59127; ({ const Value t127791[] = {S44_59130, Value(133.0), Value(141.0), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.4), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t127790, NM(127), SITE(79888), t127791, uint32_t(4)); }); });
(void)({ const Value t127792 = P15_59127; ({ const Value t127793[] = {TX(9171), Value(0.5), TX(123), Value(0.8)}; invoke(t127792, NM(117), SITE(79889), t127793, uint32_t(4)); }); });
(void)({ const Value t127794 = P15_59127; ({ const Value t127795[] = {TX(287), TX(9172), TX(6947)}; invoke(t127794, NM(133), SITE(79890), t127795, uint32_t(3)); }); });
(void)({ const Value t127796 = P15_59127; ({ const Value t127797[] = {({ const Value t127798[] = {Value(6.0), Value(104.8), Value(2.4), Value(1.8)}; call(G.ell_805, undefined, t127798, uint32_t(4)); }), TX(70)}; invoke(t127796, NM(116), SITE(79891), t127797, uint32_t(2)); }); });
(void)({ const Value t127799 = P15_59127; ({ const Value t127800[] = {TX(9173), Value(1.2), TX(70), Value(1.0)}; invoke(t127799, NM(117), SITE(79892), t127800, uint32_t(4)); }); });
(void)({ const Value t127801 = P15_59127; ({ const Value t127802[] = {TX(9174), Value(0.8), TX(70), Value(1.0)}; invoke(t127801, NM(117), SITE(79893), t127802, uint32_t(4)); }); });
(void)({ const Value t127803 = P15_59127; ({ const Value t127804[] = {TX(9175), TX(119)}; invoke(t127803, NM(116), SITE(79894), t127804, uint32_t(2)); }); });
(void)({ const Value t127805 = P15_59127; ({ const Value t127806[] = {TX(9176), Value(0.55), TX(123), Value(0.85)}; invoke(t127805, NM(128), SITE(79895), t127806, uint32_t(4)); }); });
(void)({ const Value t127807 = P15_59127; ({ const Value t127808[] = {TX(9177), Value(61.0), Value(83.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t127807, NM(135), SITE(79896), t127808, uint32_t(4)); }); });
(void)({ const Value t127809 = P15_59127; ({ const Value t127810[] = {TX(9178), Value(93.0), Value(99.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t127809, NM(135), SITE(79897), t127810, uint32_t(4)); }); });
(void)({ const Value t127811 = P15_59127; ({ const Value t127812[] = {({ const Value t127813[] = {Value(0.0), Value(87.6), Value(5.6)}; call(G.ell_805, undefined, t127813, uint32_t(3)); }), TX(129)}; invoke(t127811, NM(116), SITE(79898), t127812, uint32_t(2)); }); });
(void)({ const Value t127814 = P15_59127; ({ const Value t127815[] = {({ const Value t127816[] = {Value(0.0), Value(87.6), Value(5.0)}; call(G.ell_805, undefined, t127816, uint32_t(3)); }), TX(70)}; invoke(t127814, NM(116), SITE(79899), t127815, uint32_t(2)); }); });
(void)({ const Value t127817 = P15_59127; ({ const Value t127818[] = {({ const Value t127819[] = {Value(0.0), Value(87.6), Value(5.3)}; call(G.ell_805, undefined, t127819, uint32_t(3)); }), Value(0.7), TX(152), Value(0.9)}; invoke(t127817, NM(117), SITE(79900), t127818, uint32_t(4)); }); });
Value L5_59131 = TX(9179);
(void)({ const Value t127820 = P15_59127; ({ const Value t127821[] = {L5_59131, TX(70)}; invoke(t127820, NM(129), SITE(79901), t127821, uint32_t(2)); }); });
(void)({ const Value t127822 = P15_59127; ({ const Value t127823[] = {TX(60), TX(9180), listed({Value(128.0), Value(17.0), Value(21.0)})}; invoke(t127822, NM(133), SITE(79902), t127823, uint32_t(3)); }); });
(void)({ const Value t127824 = P15_59127; ({ const Value t127825[] = {TX(9181), Value(1.7), listed({Value(198.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t127824, NM(128), SITE(79903), t127825, uint32_t(4)); }); });
(void)({ const Value t127826 = P15_59127; ({ const Value t127827[] = {TX(9182), Value(1.7), listed({Value(198.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t127826, NM(128), SITE(79904), t127827, uint32_t(4)); }); });
(void)({ const Value t127828 = P15_59127; ({ const Value t127829[] = {TX(143), TX(9183), listed({Value(98.0), Value(20.0), Value(22.0)})}; invoke(t127828, NM(133), SITE(79905), t127829, uint32_t(3)); }); });
(void)({ const Value t127830 = P15_59127; ({ const Value t127831[] = {TX(144), TX(9184), listed({Value(112.0), Value(48.0), Value(50.0)})}; invoke(t127830, NM(133), SITE(79906), t127831, uint32_t(3)); }); });
for (Walk t127832(listed({Value(63.4), Value(68.4)})); t127832.next();) { Value x_59134 = t127832.now();
(void)({ const Value t127833 = P15_59127; ({ const Value t127834[] = {({ const Value t127835[] = {x_59134, Value(87.8), Value(3.4), Value(3.4), Value(0.7)}; call(G.box5_806, undefined, t127835, uint32_t(5)); }), listed({Value(84.0), Value(12.0), Value(15.0)})}; invoke(t127833, NM(129), SITE(79907), t127834, uint32_t(2)); }); });
}
for (Walk t127836(listed({Value(47.4), Value(51.4)})); t127836.next();) { Value x_59135 = t127836.now();
(void)({ const Value t127837 = P15_59127; ({ const Value t127838[] = {({ const Value t127839[] = {x_59135, Value(87.6), Value(2.6), Value(3.4), Value(0.7)}; call(G.box5_806, undefined, t127839, uint32_t(5)); }), listed({Value(84.0), Value(12.0), Value(15.0)})}; invoke(t127837, NM(129), SITE(79908), t127838, uint32_t(2)); }); });
}
(void)({ const Value t127840 = P15_59127; ({ const Value t127841[] = {TX(9185), Value(0.7), TX(70), Value(1.0)}; invoke(t127840, NM(128), SITE(79909), t127841, uint32_t(4)); }); });
(void)({ const Value t127842 = P15_59127; ({ const Value t127843[] = {L5_59131, Value(0.45), TX(123), Value(0.8)}; invoke(t127842, NM(128), SITE(79910), t127843, uint32_t(4)); }); });
(void)({ const Value t127844 = P15_59127; ({ const Value t127845[] = {TX(9186), Value(0.4), TX(123), Value(0.45)}; invoke(t127844, NM(128), SITE(79911), t127845, uint32_t(4)); }); });
Value N8_59132 = TX(9187);
(void)({ const Value t127846 = P15_59127; ({ const Value t127847[] = {N8_59132, Value(37.0), Value(56.0), listed({listed({Value(0.0), TX(281), Value(0.15)}), listed({Value(0.7), TX(281), Value(0.45)}), listed({Value(1.0), TX(1974), Value(0.6)})})}; invoke(t127846, NM(127), SITE(79912), t127847, uint32_t(4)); }); });
(void)({ const Value t127848 = P15_59127; ({ const Value t127849[] = {({ const Value t127850[] = {Value(0.0), Value(46.6), Value(32.6), Value(17.0), Value(0.8)}; call(G.box5_806, undefined, t127850, uint32_t(5)); }), TX(70)}; invoke(t127848, NM(116), SITE(79913), t127849, uint32_t(2)); }); });
(void)({ const Value t127851 = P15_59127; ({ const Value t127852[] = {Value(0.0), Value(46.6), Value(31.0), Value(15.4)}; invoke(t127851, NM(136), SITE(79914), t127852, uint32_t(4)); }); });
(void)({ const Value t127853 = P15_59127; ({ const Value t127854[] = {TX(279), TX(9188), TX(6947)}; invoke(t127853, NM(133), SITE(79915), t127854, uint32_t(3)); }); });
Value U2_59133 = TX(9189);
(void)({ const Value t127855 = P15_59127; ({ const Value t127856[] = {U2_59133, TX(119)}; invoke(t127855, NM(116), SITE(79916), t127856, uint32_t(2)); }); });
(void)({ const Value t127857 = P15_59127; ({ const Value t127858[] = {U2_59133, Value(20.0), Value(35.4), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.7), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)})})}; invoke(t127857, NM(127), SITE(79917), t127858, uint32_t(4)); }); });
(void)({ const Value t127859 = P15_59127; ({ const Value t127860[] = {TX(9190), TX(70)}; invoke(t127859, NM(116), SITE(79918), t127860, uint32_t(2)); }); });
{ double x_59136 = (-40.0);
for (; (x_59136 <= 40.0); (void)(x_59136 = (x_59136 + 4.0))) {
(void)({ const Value t127862 = P15_59127; ({ const Value t127863[] = {glue({TX(89), Value(x_59136), TX(9191)}), Value(0.4), TX(129), Value(0.5)}; invoke(t127862, NM(117), SITE(79919), t127863, uint32_t(4)); }); });
} }
(void)({ const Value t127864 = P15_59127; ({ const Value t127865[] = {U2_59133, Value(0.4), TX(123), Value(0.6)}; invoke(t127864, NM(117), SITE(79920), t127865, uint32_t(4)); }); });
(void)({ const Value t127866 = P15_59127; ({ const Value t127867[] = {Value(48.0), Value(28.0), Value(5.0)}; invoke(t127866, NM(153), SITE(79921), t127867, uint32_t(3)); }); });
(void)({ const Value t127868 = P15_59127; ({ const Value t127869[] = {({ const Value t127870[] = {Value(48.0), Value(28.0), Value(4.6)}; call(G.ell_805, undefined, t127870, uint32_t(3)); }), Value(0.8), TX(116), Value(0.9)}; invoke(t127868, NM(128), SITE(79922), t127869, uint32_t(4)); }); });
return undefined;
}
// p 29100
Value f8893(Value r4_59194, double t_59195, double c2_59190, double s2_59191) { 
return glue({({ const Value t128359 = Value(((num(r4_59194) * c2_59190) - (t_59195 * s2_59191))); ({ const Value t128360[] = {Value(2.0)}; invoke(t128359, NM(437), SITE(80113), t128360, uint32_t(1)); }); }), TX(1), ({ const Value t128361 = Value(((num(r4_59194) * s2_59191) + (t_59195 * c2_59190))); ({ const Value t128362[] = {Value(2.0)}; invoke(t128361, NM(437), SITE(80114), t128362, uint32_t(1)); }); })});
}
// front 29617
Value w8913(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59302 = c[0]; 
Value D11_59303 = ({ const Value t129218[] = {G.F23_830}; call(G.sym_803, undefined, t129218, uint32_t(1)); }); Value T6_59304 = (truthy(get(get(P15_59302, NM(171), SITE(80467)), NM(328), SITE(80468))) ? TX(165) : TX(120));
(void)({ const Value t129219 = P15_59302; ({ const Value t129220[] = {Value(80.0), Value(32.0), Value(30.0)}; invoke(t129219, NM(150), SITE(80469), t129220, uint32_t(3)); }); });
Value W9_59306 = TX(9494);
(void)({ const Value t129221 = P15_59302; ({ const Value t129222[] = {W9_59306, TX(120)}; invoke(t129221, NM(116), SITE(80470), t129222, uint32_t(2)); }); });
(void)({ const Value t129223 = P15_59302; ({ const Value t129224[] = {W9_59306, Value(72.0), Value(86.8), listed({listed({Value(0.0), TX(281), Value(0.6)}), listed({Value(0.6), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t129223, NM(127), SITE(80471), t129224, uint32_t(4)); }); });
(void)({ const Value t129225 = P15_59302; ({ const Value t129226[] = {W9_59306, Value(0.4), TX(123), Value(0.7)}; invoke(t129225, NM(117), SITE(80472), t129226, uint32_t(4)); }); });
(void)({ const Value t129227 = P15_59302; ({ const Value t129228[] = {D11_59303, T6_59304}; invoke(t129227, NM(116), SITE(80473), t129228, uint32_t(2)); }); });
(void)f8914(D11_59303, 5.0, 100.6, listed({listed({Value(0.0), Value(0.3)}), listed({Value(0.3), Value(0.06)}), listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.05))}), listed({Value(1.0), Value((-0.2))})}), undefined, P15_59302);
(void)({ const Value t129229 = P15_59302; ({ const Value t129230[] = {TX(9495), TX(120)}; invoke(t129229, NM(129), SITE(80474), t129230, uint32_t(2)); }); });
(void)({ const Value t129231 = P15_59302; ({ const Value t129232[] = {TX(9495), TX(281), Value(0.35)}; invoke(t129231, NM(129), SITE(80475), t129232, uint32_t(3)); }); });
Value S44_59307 = TX(9496);
(void)({ const Value t129233 = P15_59302; ({ const Value t129234[] = {TX(9497), listed({Value(24.0), Value(31.0), Value(36.0)})}; invoke(t129233, NM(129), SITE(80476), t129234, uint32_t(2)); }); });
(void)({ const Value t129235[] = {P15_59302, S44_59307, TX(9498), Value(60.0), Value(92.0)}; call(G.pane3_810, undefined, t129235, uint32_t(5)); });
Value V5_59308 = TX(9499);
(void)({ const Value t129236 = P15_59302; ({ const Value t129237[] = {V5_59308, TX(120)}; invoke(t129236, NM(116), SITE(80477), t129237, uint32_t(2)); }); });
(void)({ const Value t129238 = P15_59302; ({ const Value t129239[] = {V5_59308, Value(89.0), Value(98.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t129238, NM(127), SITE(80478), t129239, uint32_t(4)); }); });
(void)({ const Value t129240 = P15_59302; ({ const Value t129241[] = {TX(9500), Value(0.8), TX(70), Value(1.0)}; invoke(t129240, NM(117), SITE(80479), t129241, uint32_t(4)); }); });
(void)({ const Value t129242 = P15_59302; ({ const Value t129243[] = {TX(9501), Value(0.8), TX(70), Value(0.9)}; invoke(t129242, NM(128), SITE(80480), t129243, uint32_t(4)); }); });
for (Walk t129244(listed({Value(16.0), Value(34.0)})); t129244.next();) { Value x_59320 = t129244.now();
(void)({ const Value t129245 = P15_59302; ({ const Value t129246[] = {({ const Value t129247[] = {x_59320, Value((less(x_59320, Value(20.0), 1) ? 63.0 : 60.0)), Value(1.4), Value(2.0), Value(0.3)}; call(G.box5_806, undefined, t129247, uint32_t(5)); }), TX(152), Value(0.8)}; invoke(t129245, NM(129), SITE(80481), t129246, uint32_t(3)); }); });
}
Value N8_59309 = TX(9502);
(void)({ const Value t129248 = P15_59302; ({ const Value t129249[] = {N8_59309, TX(120)}; invoke(t129248, NM(116), SITE(80482), t129249, uint32_t(2)); }); });
(void)({ const Value t129250 = P15_59302; ({ const Value t129251[] = {N8_59309, Value(19.0), Value(70.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.4), TX(281), Value(0.0)}), listed({Value(0.8), TX(113), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t129250, NM(127), SITE(80483), t129251, uint32_t(4)); }); });
(void)({ const Value t129252 = P15_59302; ({ const Value t129253[] = {TX(9503), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t129252, NM(116), SITE(80484), t129253, uint32_t(2)); }); });
for (Walk t129254(listed({listed({Value(18.0), Value(19.0), Value(55.0), Value(47.0), Value(8.0)}), listed({Value(55.0), Value(47.0), Value(86.0), Value(67.6), Value(6.0)})})); t129254.next();) { const Value t129255 = listOf(t129254.now()); Value x_59321 = element(t129255, 0.0); Value y_59322 = element(t129255, 1.0); Value u_59323 = element(t129255, 2.0); Value v_59324 = element(t129255, 3.0); Value n3_59325 = element(t129255, 4.0);
{ double i_59326 = 0.0;
for (; less(Value(i_59326), n3_59325, 0); (i_59326 = (i_59326 + 1.0))) {
{
double q2_59327 = (i_59326 / num(n3_59325)); double z_59328 = ((i_59326 + 0.62) / num(n3_59325));
(void)({ const Value t129257 = P15_59302; ({ const Value t129258[] = {glue({TX(89), add(x_59321, Value(((num(u_59323) - num(x_59321)) * q2_59327))), TX(1), add(y_59322, Value(((num(v_59324) - num(y_59322)) * q2_59327))), TX(69), add(x_59321, Value(((num(u_59323) - num(x_59321)) * z_59328))), TX(1), add(y_59322, Value(((num(v_59324) - num(y_59322)) * z_59328)))}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t129257, NM(128), SITE(80485), t129258, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t129259 = P15_59302; ({ const Value t129260[] = {TX(9504), Value(0.5), TX(70), Value(0.35)}; invoke(t129259, NM(128), SITE(80486), t129260, uint32_t(4)); }); });
(void)f8914(TX(9505), 48.0, 68.0, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.0), Value(0.0)})}), Value(1.0), P15_59302);
(void)({ const Value t129261 = P15_59302; ({ const Value t129262[] = {TX(9506), TX(70), Value(0.85)}; invoke(t129261, NM(129), SITE(80487), t129262, uint32_t(3)); }); });
Value L5_59310 = TX(9507);
(void)({ const Value t129263 = P15_59302; ({ const Value t129264[] = {L5_59310, TX(70)}; invoke(t129263, NM(129), SITE(80488), t129264, uint32_t(2)); }); });
(void)({ const Value t129265 = P15_59302; ({ const Value t129266[] = {TX(9508), listed({Value(40.0), Value(47.0), Value(52.0)})}; invoke(t129265, NM(129), SITE(80489), t129266, uint32_t(2)); }); });
(void)({ const Value t129267 = P15_59302; ({ const Value t129268[] = {TX(9508), Value(22.0), Value(47.0), listed({listed({Value(0.0), TX(92), Value(0.14)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t129267, NM(135), SITE(80490), t129268, uint32_t(4)); }); });
for (Walk t129269(listed({Value(73.0), Value(88.4)})); t129269.next();) { Value x_59329 = t129269.now();
{
(void)({ const Value t129270 = P15_59302; ({ const Value t129271[] = {({ const Value t129272[] = {x_59329, Value(36.0), Value(7.2), Value(7.0)}; call(G.ell_805, undefined, t129272, uint32_t(4)); }), TX(129)}; invoke(t129270, NM(129), SITE(80491), t129271, uint32_t(2)); }); });
(void)({ const Value t129273 = P15_59302; ({ const Value t129274[] = {TX(117), ({ const Value t129275[] = {x_59329, Value(36.0), Value(6.4), Value(6.2)}; call(G.ell_805, undefined, t129275, uint32_t(4)); }), listed({Value(212.0), Value(216.0), Value(208.0)})}; invoke(t129273, NM(133), SITE(80492), t129274, uint32_t(3)); }); });
(void)({ const Value t129276 = P15_59302; ({ const Value t129277[] = {glue({TX(89), Value((num(x_59329) - 3.0)), TX(1), Value(31.2), TX(9509), x_59329, TX(9510), add(x_59329, Value(3.0)), TX(9511)}), Value(0.25), TX(129), Value(0.6)}; invoke(t129276, NM(128), SITE(80493), t129277, uint32_t(4)); }); });
}
}
(void)({ const Value t129278 = P15_59302; ({ const Value t129279[] = {TX(143), ({ const Value t129280[] = {Value(80.6), Value(43.8), Value(1.9), Value(1.7)}; call(G.ell_805, undefined, t129280, uint32_t(4)); })}; invoke(t129278, NM(133), SITE(80494), t129279, uint32_t(2)); }); });
(void)({ const Value t129281 = P15_59302; ({ const Value t129282[] = {L5_59310, Value(0.4), TX(70), Value(0.8)}; invoke(t129281, NM(128), SITE(80495), t129282, uint32_t(4)); }); });
for (Walk t129283(listed({listed({Value(62.6), Value(44.8)}), listed({Value(68.6), Value(23.6)}), listed({Value(96.0), Value(24.6)})})); t129283.next();) { const Value t129284 = listOf(t129283.now()); Value x_59330 = element(t129284, 0.0); Value y_59331 = element(t129284, 1.0);
(void)({ const Value t129285 = P15_59302; ({ const Value t129286[] = {({ const Value t129287[] = {x_59330, y_59331, Value(0.7)}; call(G.ell_805, undefined, t129287, uint32_t(3)); }), TX(152)}; invoke(t129285, NM(129), SITE(80496), t129286, uint32_t(2)); }); });
}
Value M7_59311 = TX(9512);
(void)({ const Value t129288 = P15_59302; ({ const Value t129289[] = {M7_59311, listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t129288, NM(116), SITE(80497), t129289, uint32_t(2)); }); });
(void)({ const Value t129290 = P15_59302; ({ const Value t129291[] = {M7_59311, Value(0.4), TX(70), Value(0.8)}; invoke(t129290, NM(117), SITE(80498), t129291, uint32_t(4)); }); });
(void)({ const Value t129292 = P15_59302; ({ const Value t129293[] = {TX(9513), TX(70)}; invoke(t129292, NM(129), SITE(80499), t129293, uint32_t(2)); }); });
for (Walk t129294(listed({Value(11.6), Value(14.0)})); t129294.next();) { Value y_59332 = t129294.now();
(void)({ const Value t129295 = P15_59302; ({ const Value t129296[] = {glue({TX(9514), y_59332, TX(9515), add(y_59332, Value(0.3))}), Value(0.3), TX(129), Value(0.5)}; invoke(t129295, NM(128), SITE(80500), t129296, uint32_t(4)); }); });
}
(void)({ const Value t129297 = P15_59302; ({ const Value t129298[] = {TX(9516), TX(70)}; invoke(t129297, NM(116), SITE(80501), t129298, uint32_t(2)); }); });
(void)({ const Value t129299 = P15_59302; ({ const Value t129300[] = {TX(9517), Value(0.4), TX(129), Value(0.6)}; invoke(t129299, NM(117), SITE(80502), t129300, uint32_t(4)); }); });
(void)({ const Value t129301 = P15_59302; ({ const Value t129302[] = {TX(9518), TX(120)}; invoke(t129301, NM(129), SITE(80503), t129302, uint32_t(2)); }); });
(void)({ const Value t129303 = P15_59302; ({ const Value t129304[] = {TX(9519), TX(281), Value(0.5)}; invoke(t129303, NM(129), SITE(80504), t129304, uint32_t(3)); }); });
Value G23_59312 = TX(9520);
(void)({ const Value t129305 = P15_59302; ({ const Value t129306[] = {G23_59312, TX(120)}; invoke(t129305, NM(129), SITE(80505), t129306, uint32_t(2)); }); });
(void)({ const Value t129307 = P15_59302; ({ const Value t129308[] = {G23_59312, Value(84.0), Value(92.2), listed({listed({Value(0.0), TX(281), Value(0.6)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t129307, NM(135), SITE(80506), t129308, uint32_t(4)); }); });
(void)({ const Value t129309 = P15_59302; ({ const Value t129310[] = {G23_59312, Value(0.35), TX(123), Value(0.6)}; invoke(t129309, NM(128), SITE(80507), t129310, uint32_t(4)); }); });
return undefined;
}
// pane4 29780
Value w8929(const Call& c) { (void)c;     Value P15_59400 = c[0]; Value frame5_59401 = c[1]; Value glass3_59402 = c[2]; Value y02_59403 = c[3]; Value y12_59404 = c[4]; 
(void)({ const Value t129496 = P15_59400; ({ const Value t129497[] = {frame5_59401, TX(70)}; invoke(t129496, NM(116), SITE(80574), t129497, uint32_t(2)); }); });
(void)({ const Value t129498 = P15_59400; ({ const Value t129499[] = {glass3_59402, y02_59403, y12_59404, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t129498, NM(127), SITE(80575), t129499, uint32_t(4)); }); });
return undefined;
}
// function 29785
Value w8932(const Call& c) { (void)c;     Value __59408 = c[0]; Value x_59409 = c[1]; Value y_59410 = c[2]; 
return glue({Value((-num(x_59409))), TX(1), y_59410});
}
// dash 31279
Value w8992(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59761 = c[0]; 
(void)({ const Value t132104[] = {P15_59761, TX(10042), Value((-36.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid2_849, undefined, t132104, uint32_t(5)); });
(void)({ const Value t132105 = P15_59761; ({ const Value t132106[] = {TX(10043), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t132105, NM(116), SITE(81579), t132106, uint32_t(2)); }); });
(void)({ const Value t132107 = P15_59761; ({ const Value t132108[] = {TX(10044), TX(70)}; invoke(t132107, NM(129), SITE(81580), t132108, uint32_t(2)); }); });
(void)({ const Value t132109 = P15_59761; ({ const Value t132110[] = {TX(10045), Value(0.4), TX(70), Value(0.7)}; invoke(t132109, NM(128), SITE(81581), t132110, uint32_t(4)); }); });
(void)({ const Value t132111 = P15_59761; ({ const Value t132112[] = {({ const Value t132113[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_837, undefined, t132113, uint32_t(5)); }), TX(70)}; invoke(t132111, NM(129), SITE(81582), t132112, uint32_t(2)); }); });
(void)({ const Value t132114 = P15_59761; ({ const Value t132115[] = {({ const Value t132116[] = {Value(54.0), Value((-33.4)), Value(12.4), Value(7.0), Value(0.4)}; call(G.rr_837, undefined, t132116, uint32_t(5)); }), listed({Value(30.0), Value(38.0), Value(44.0)})}; invoke(t132114, NM(129), SITE(81583), t132115, uint32_t(2)); }); });
(void)({ const Value t132117 = P15_59761; ({ const Value t132118[] = {({ const Value t132119[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_837, undefined, t132119, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.7)}; invoke(t132117, NM(128), SITE(81584), t132118, uint32_t(4)); }); });
(void)({ const Value t132120 = P15_59761; ({ const Value t132121[] = {TX(10046), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t132120, NM(129), SITE(81585), t132121, uint32_t(2)); }); });
Value h4_59762 = TX(10047);
(void)({ const Value t132122 = P15_59761; ({ const Value t132123[] = {h4_59762, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t132122, NM(129), SITE(81586), t132123, uint32_t(2)); }); });
(void)({ const Value t132124 = P15_59761; ({ const Value t132125[] = {h4_59762, Value((-26.0)), Value((-17.4)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.5)})})}; invoke(t132124, NM(135), SITE(81587), t132125, uint32_t(4)); }); });
(void)({ const Value t132126 = P15_59761; ({ const Value t132127[] = {h4_59762, Value(0.35), TX(70), Value(0.8)}; invoke(t132126, NM(128), SITE(81588), t132127, uint32_t(4)); }); });
(void)({ const Value t132128 = P15_59761; ({ const Value t132129[] = {TX(10048), listed({Value(10.0), Value(12.0), Value(14.0)})}; invoke(t132128, NM(129), SITE(81589), t132129, uint32_t(2)); }); });
(void)({ const Value t132130 = P15_59761; ({ const Value t132131[] = {({ const Value t132132[] = {Value(0.0), Value((-26.8)), Value(11.4)}; call(G.el_838, undefined, t132132, uint32_t(3)); }), TX(70)}; invoke(t132130, NM(116), SITE(81590), t132131, uint32_t(2)); }); });
(void)({ const Value t132133 = P15_59761; ({ const Value t132134[] = {({ const Value t132135[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_838, undefined, t132135, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t132133, NM(116), SITE(81591), t132134, uint32_t(2)); }); });
(void)({ const Value t132136 = P15_59761; ({ const Value t132137[] = {({ const Value t132138[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_838, undefined, t132138, uint32_t(3)); }), Value((-38.0)), Value((-16.0)), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t132136, NM(127), SITE(81592), t132137, uint32_t(4)); }); });
(void)({ const Value t132139 = P15_59761; ({ const Value t132140[] = {({ const Value t132141[] = {Value(0.0), Value((-26.8)), Value(9.6)}; call(G.el_838, undefined, t132141, uint32_t(3)); }), TX(70)}; invoke(t132139, NM(116), SITE(81593), t132140, uint32_t(2)); }); });
Value b_59763 = TX(10049);
(void)({ const Value t132142 = P15_59761; ({ const Value t132143[] = {b_59763, listed({Value(150.0), Value(155.0), Value(158.0)})}; invoke(t132142, NM(129), SITE(81594), t132143, uint32_t(2)); }); });
(void)({ const Value t132144 = P15_59761; ({ const Value t132145[] = {b_59763, Value((-40.0)), Value((-21.6)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t132144, NM(135), SITE(81595), t132145, uint32_t(4)); }); });
(void)({ const Value t132146 = P15_59761; ({ const Value t132147[] = {b_59763, Value(0.35), TX(70), Value(0.8)}; invoke(t132146, NM(128), SITE(81596), t132147, uint32_t(4)); }); });
for (Walk t132148(listed({listed({Value(38.6), Value((-25.2))}), listed({Value(43.4), Value((-31.0))}), listed({Value(40.2), Value((-36.6))})})); t132148.next();) { const Value t132149 = listOf(t132148.now()); Value x_59764 = element(t132149, 0.0); Value y_59765 = element(t132149, 1.0);
{
(void)({ const Value t132150 = P15_59761; ({ const Value t132151[] = {({ const Value t132152[] = {x_59764, y_59765, Value(2.9)}; call(G.el_838, undefined, t132152, uint32_t(3)); }), TX(70)}; invoke(t132150, NM(129), SITE(81597), t132151, uint32_t(2)); }); });
(void)({ const Value t132153 = P15_59761; ({ const Value t132154[] = {({ const Value t132155[] = {x_59764, y_59765, Value(2.5)}; call(G.el_838, undefined, t132155, uint32_t(3)); }), Value(0.7), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t132153, NM(128), SITE(81598), t132154, uint32_t(4)); }); });
(void)({ const Value t132156 = P15_59761; ({ const Value t132157[] = {({ const Value t132158[] = {x_59764, y_59765, Value(1.6)}; call(G.el_838, undefined, t132158, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t132156, NM(129), SITE(81599), t132157, uint32_t(2)); }); });
(void)({ const Value t132159 = P15_59761; ({ const Value t132160[] = {({ const Value t132161[] = {x_59764, y_59765, Value(1.6)}; call(G.el_838, undefined, t132161, uint32_t(3)); }), Value(0.25), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.7)}; invoke(t132159, NM(128), SITE(81600), t132160, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 32692
Value w9047(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60163 = c[0]; 
(void)({ const Value t134504 = P15_60163; ({ const Value t134505[] = {({ const Value t134506[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t134506, uint32_t(3)); }), Value(2.8), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t134504, NM(117), SITE(82529), t134505, uint32_t(4)); }); });
(void)({ const Value t134507 = P15_60163; ({ const Value t134508[] = {({ const Value t134509[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_805, undefined, t134509, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.55)}; invoke(t134507, NM(117), SITE(82530), t134508, uint32_t(4)); }); });
(void)({ const Value t134510 = P15_60163; ({ const Value t134511[] = {({ const Value t134512[] = {Value(0.0), Value(0.0), Value(17.3)}; call(G.ell_805, undefined, t134512, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t134510, NM(117), SITE(82531), t134511, uint32_t(4)); }); });
for (Walk t134513(listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(1.0), Value(0.3)}), listed({Value((-1.0)), Value((-0.74))}), listed({Value(1.0), Value((-0.74))})})); t134513.next();) { const Value t134514 = listOf(t134513.now()); Value x_60165 = element(t134514, 0.0); Value y_60166 = element(t134514, 1.0);
(void)({ const Value t134515 = P15_60163; ({ const Value t134516[] = {glue({TX(89), Value((num(x_60165) * 6.0)), TX(1), Value(((num(y_60166) * 8.0) + 1.8)), TX(69), Value((num(x_60165) * (less(y_60166, Value(0.0), 1) ? 17.0 : 12.0))), TX(1), Value(((num(y_60166) * 17.0) + 2.0)), TX(69), Value((num(x_60165) * (less(y_60166, Value(0.0), 1) ? 17.4 : 13.6))), TX(1), Value(((num(y_60166) * 17.0) - 1.6)), TX(69), Value((num(x_60165) * 7.0)), TX(1), Value(((num(y_60166) * 8.0) - 2.0)), TX(91)}), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t134515, NM(116), SITE(82532), t134516, uint32_t(2)); }); });
}
Value H7_60164 = TX(10528);
(void)({ const Value t134517 = P15_60163; ({ const Value t134518[] = {H7_60164, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t134517, NM(116), SITE(82533), t134518, uint32_t(2)); }); });
(void)({ const Value t134519 = P15_60163; ({ const Value t134520[] = {H7_60164, Value((-10.0)), Value(6.4), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(100.0), Value(104.0), Value(107.0)}), Value(0.55)})})}; invoke(t134519, NM(127), SITE(82534), t134520, uint32_t(4)); }); });
(void)({ const Value t134521 = P15_60163; ({ const Value t134522[] = {H7_60164, Value(0.4), TX(70), Value(0.85)}; invoke(t134521, NM(117), SITE(82535), t134522, uint32_t(4)); }); });
(void)({ const Value t134523 = P15_60163; ({ const Value t134524[] = {TX(10529), Value(0.3), TX(70), Value(0.5)}; invoke(t134523, NM(117), SITE(82536), t134524, uint32_t(4)); }); });
(void)({ const Value t134525 = P15_60163; ({ const Value t134526[] = {({ const Value t134527[] = {Value(0.0), Value(0.4), Value(6.6), Value(1.5), Value(0.4)}; call(G.box5_806, undefined, t134527, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(79.0)})}; invoke(t134525, NM(116), SITE(82537), t134526, uint32_t(2)); }); });
return undefined;
}
// draw 33861
Value w9090(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60430 = c[0]; 
(void)({ const Value t136691[] = {P15_60430, Value(3.8), Value(25.0)}; call(G.stalks_751, undefined, t136691, uint32_t(3)); });
Value c2_60431 = listed({Value(44.0), Value(47.0), Value(50.0)});
for (Walk t136692(listed({Value((-1.0)), Value(1.0)})); t136692.next();) { Value k_60433 = t136692.now();
{
(void)({ const Value t136693[] = {P15_60430, listed({listed({Value((num(k_60433) * 6.0)), Value(2.6)}), listed({Value((num(k_60433) * 17.4)), Value(4.2)})}), Value(6.4), Value(4.4), c2_60431}; call(G.spoke2_749, undefined, t136693, uint32_t(5)); });
(void)({ const Value t136694[] = {P15_60430, listed({listed({Value((num(k_60433) * 6.0)), Value((-5.0))}), listed({Value((num(k_60433) * 14.4)), Value((-11.2))})}), Value(6.0), Value(4.4), c2_60431}; call(G.spoke2_749, undefined, t136694, uint32_t(5)); });
}
}
(void)({ const Value t136695[] = {P15_60430, Value(18.8), Value(2.9), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim_748, undefined, t136695, uint32_t(4)); });
Value h4_60432 = ({ const Value t136696[] = {TX(10944)}; call(G.half_737, undefined, t136696, uint32_t(1)); });
(void)({ const Value t136697 = P15_60430; ({ const Value t136698[] = {h4_60432, Value((-9.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t136697, NM(127), SITE(83319), t136698, uint32_t(4)); }); });
(void)({ const Value t136699 = P15_60430; ({ const Value t136700[] = {h4_60432, Value(0.45), TX(70), Value(0.8)}; invoke(t136699, NM(117), SITE(83320), t136700, uint32_t(4)); }); });
(void)({ const Value t136701 = P15_60430; ({ const Value t136702[] = {({ const Value t136703[] = {TX(10945)}; call(G.arch_738, undefined, t136703, uint32_t(1)); }), Value(0.3), TX(70), Value(0.55)}; invoke(t136701, NM(117), SITE(83321), t136702, uint32_t(4)); }); });
return undefined;
}
// front 34303
Value w9102(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60534 = c[0]; 
(void)({ const Value t137562 = P15_60534; ({ const Value t137563[] = {({ const Value t137564[] = {Value((-64.0)), Value(13.0), Value(128.0), Value(24.0)}; call(G.box4_742, undefined, t137564, uint32_t(4)); }), TX(70)}; invoke(t137562, NM(116), SITE(83606), t137563, uint32_t(2)); }); });
(void)({ const Value t137565 = P15_60534; ({ const Value t137566[] = {Value(77.0), Value(29.3), Value(20.8)}; invoke(t137565, NM(150), SITE(83607), t137566, uint32_t(3)); }); });
(void)({ const Value t137567[] = {P15_60534, ({ const Value t137568[] = {G.E54f_901}; call(G.half_737, undefined, t137568, uint32_t(1)); }), Value(181.0), Value(14.0), Value(117.0), Value(80.0)}; call(G.paint_744, undefined, t137567, uint32_t(6)); });
Value T6_60535 = ({ const Value t137569[] = {TX(11081)}; call(G.half_737, undefined, t137569, uint32_t(1)); });
(void)({ const Value t137570 = P15_60534; ({ const Value t137571[] = {T6_60535, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t137570, NM(116), SITE(83608), t137571, uint32_t(2)); }); });
(void)({ const Value t137572 = P15_60534; ({ const Value t137573[] = {T6_60535, Value(76.0), Value(117.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.7), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t137572, NM(127), SITE(83609), t137573, uint32_t(4)); }); });
(void)({ const Value t137574[] = {P15_60534, ({ const Value t137575[] = {TX(11082)}; call(G.half_737, undefined, t137575, uint32_t(1)); }), ({ const Value t137576[] = {TX(11083)}; call(G.half_737, undefined, t137576, uint32_t(1)); }), Value(79.0), Value(110.0)}; call(G.pane2_746, undefined, t137574, uint32_t(5)); });
(void)({ const Value t137577 = P15_60534; ({ const Value t137578[] = {({ const Value t137579[] = {TX(11084)}; call(G.run2_740, undefined, t137579, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t137577, NM(117), SITE(83610), t137578, uint32_t(4)); }); });
(void)({ const Value t137580 = P15_60534; ({ const Value t137581[] = {({ const Value t137582[] = {TX(11085)}; call(G.run2_740, undefined, t137582, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t137580, NM(117), SITE(83611), t137581, uint32_t(4)); }); });
(void)({ const Value t137583 = P15_60534; ({ const Value t137584[] = {({ const Value t137585[] = {TX(11086)}; call(G.half_737, undefined, t137585, uint32_t(1)); }), Value(49.0), Value(78.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.36), TX(113), Value(0.5)}), listed({Value(0.5), TX(113), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t137583, NM(127), SITE(83612), t137584, uint32_t(4)); }); });
(void)({ const Value t137586 = P15_60534; ({ const Value t137587[] = {({ const Value t137588[] = {TX(11087)}; call(G.shut_739, undefined, t137588, uint32_t(1)); }), Value(52.0), Value(74.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t137586, NM(135), SITE(83613), t137587, uint32_t(4)); }); });
(void)({ const Value t137589 = P15_60534; ({ const Value t137590[] = {({ const Value t137591[] = {TX(11088)}; call(G.arch_738, undefined, t137591, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t137589, NM(117), SITE(83614), t137590, uint32_t(4)); }); });
(void)({ const Value t137592 = P15_60534; ({ const Value t137593[] = {({ const Value t137594[] = {TX(11089)}; call(G.run2_740, undefined, t137594, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t137592, NM(128), SITE(83615), t137593, uint32_t(4)); }); });
Value lid6_60536 = ({ const Value t137595[] = {TX(11090)}; call(G.shut_739, undefined, t137595, uint32_t(1)); });
if (truthy(({ const Value t137596[] = {P15_60534}; call(G.LIT2_752, undefined, t137596, uint32_t(1)); }))) {
{
(void)({ const Value t137597 = P15_60534; ({ const Value t137598[] = {({ const Value t137599[] = {TX(11091)}; call(G.shut_739, undefined, t137599, uint32_t(1)); }), TX(70)}; invoke(t137597, NM(129), SITE(83616), t137598, uint32_t(2)); }); });
(void)({ const Value t137600 = P15_60534; ({ const Value t137601[] = {({ const Value t137602[] = {TX(11092)}; call(G.shut_739, undefined, t137602, uint32_t(1)); }), Value(68.0), Value(73.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(113)})})}; invoke(t137600, NM(135), SITE(83617), t137601, uint32_t(4)); }); });
for (Walk t137603(listed({Value(49.6), Value(63.0)})); t137603.next();) { Value x_60539 = t137603.now();
{
(void)({ const Value t137604 = P15_60534; ({ const Value t137605[] = {({ const Value t137606[] = {x_60539, Value(62.6), Value(5.8)}; call(G.ov4_741, undefined, t137606, uint32_t(3)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t137604, NM(129), SITE(83618), t137605, uint32_t(2)); }); });
(void)({ const Value t137607 = P15_60534; ({ const Value t137608[] = {TX(117), ({ const Value t137609[] = {x_60539, Value(62.6), Value(4.9)}; call(G.ov4_741, undefined, t137609, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t137607, NM(133), SITE(83619), t137608, uint32_t(3)); }); });
}
}
(void)({ const Value t137610 = P15_60534; ({ const Value t137611[] = {({ const Value t137612[] = {Value(42.8), Value(56.6), Value(27.0), Value(12.4), Value(2.0)}; call(G.box4_742, undefined, t137612, uint32_t(5)); }), Value(0.5), TX(129), Value(0.6)}; invoke(t137610, NM(128), SITE(83620), t137611, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t137613 = P15_60534; ({ const Value t137614[] = {lid6_60536, Value(0.45), TX(123), Value(0.8)}; invoke(t137613, NM(128), SITE(83621), t137614, uint32_t(4)); }); });
(void)({ const Value t137615 = P15_60534; ({ const Value t137616[] = {lid6_60536, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t137615, NM(135), SITE(83622), t137616, uint32_t(4)); }); });
(void)({ Value t137618; t137618 = ({ const Value t137619 = get(get(P15_60534, NM(171), SITE(83623)), NM(717), SITE(83624)); if (t137619.none()) goto L137617; ({ const Value t137620[] = {made(SHAPE(1463), {TX(117), listed({Value(43.0), Value(56.0), Value(71.0), Value(70.0)})})}; invoke(t137619, NM(2), SITE(83625), t137620, uint32_t(1)); }); }); L137617: t137618; });
}
}
(void)({ const Value t137621 = P15_60534; ({ const Value t137622[] = {({ const Value t137623[] = {Value(56.6), Value(53.4), Value(1.5), Value(1.0)}; call(G.ov4_741, undefined, t137623, uint32_t(4)); }), TX(70)}; invoke(t137621, NM(129), SITE(83626), t137622, uint32_t(2)); }); });
Value L5_60537 = ({ const Value t137624[] = {TX(11093)}; call(G.shut_739, undefined, t137624, uint32_t(1)); });
(void)({ const Value t137625 = P15_60534; ({ const Value t137626[] = {L5_60537, listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t137625, NM(129), SITE(83627), t137626, uint32_t(2)); }); });
(void)({ const Value t137627 = P15_60534; ({ const Value t137628[] = {TX(7020), ({ const Value t137629[] = {TX(11094)}; call(G.shut_739, undefined, t137629, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t137627, NM(133), SITE(83628), t137628, uint32_t(3)); }); });
(void)({ const Value t137630 = P15_60534; ({ const Value t137631[] = {TX(143), ({ const Value t137632[] = {TX(11095)}; call(G.shut_739, undefined, t137632, uint32_t(1)); }), listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t137630, NM(133), SITE(83629), t137631, uint32_t(3)); }); });
{ double x_60540 = 45.0;
for (; (x_60540 < 74.0); (void)(x_60540 = (x_60540 + 3.0))) {
(void)({ const Value t137634 = P15_60534; ({ const Value t137635[] = {glue({TX(89), Value(x_60540), TX(11096)}), Value(0.22), TX(129), Value(0.55)}; invoke(t137634, NM(128), SITE(83630), t137635, uint32_t(4)); }); });
} }
(void)({ const Value t137636 = P15_60534; ({ const Value t137637[] = {L5_60537, Value(0.4), TX(123), Value(0.85)}; invoke(t137636, NM(128), SITE(83631), t137637, uint32_t(4)); }); });
(void)({ const Value t137638 = P15_60534; ({ const Value t137639[] = {({ const Value t137640[] = {TX(11097)}; call(G.half_737, undefined, t137640, uint32_t(1)); }), Value(35.0), Value(42.4), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t137638, NM(127), SITE(83632), t137639, uint32_t(4)); }); });
(void)({ const Value t137641 = P15_60534; ({ const Value t137642[] = {({ const Value t137643[] = {TX(11098)}; call(G.arch_738, undefined, t137643, uint32_t(1)); }), Value(0.35), TX(123), Value(0.55)}; invoke(t137641, NM(117), SITE(83633), t137642, uint32_t(4)); }); });
(void)({ const Value t137644 = P15_60534; ({ const Value t137645[] = {({ const Value t137646[] = {TX(11099)}; call(G.half_737, undefined, t137646, uint32_t(1)); }), Value(20.0), Value(35.0), listed({listed({Value(0.0), TX(281), Value(0.55)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t137644, NM(127), SITE(83634), t137645, uint32_t(4)); }); });
(void)({ const Value t137647 = P15_60534; ({ const Value t137648[] = {({ const Value t137649[] = {TX(11100)}; call(G.half_737, undefined, t137649, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t137647, NM(116), SITE(83635), t137648, uint32_t(2)); }); });
for (Walk t137650(listed({Value(26.6), Value(31.0)})); t137650.next();) { Value y_60541 = t137650.now();
(void)({ const Value t137651 = P15_60534; ({ const Value t137652[] = {glue({TX(9702), y_60541, TX(11101)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.7)}; invoke(t137651, NM(117), SITE(83636), t137652, uint32_t(4)); }); });
}
(void)({ const Value t137653 = P15_60534; ({ const Value t137654[] = {({ const Value t137655[] = {TX(11100)}; call(G.half_737, undefined, t137655, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t137653, NM(117), SITE(83637), t137654, uint32_t(4)); }); });
(void)({ const Value t137656 = P15_60534; ({ const Value t137657[] = {({ const Value t137658[] = {TX(11102)}; call(G.shut_739, undefined, t137658, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t137656, NM(129), SITE(83638), t137657, uint32_t(2)); }); });
(void)({ const Value t137659 = P15_60534; ({ const Value t137660[] = {({ const Value t137661[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box4_742, undefined, t137661, uint32_t(5)); }), listed({Value(186.0), Value(195.0), Value(198.0)})}; invoke(t137659, NM(129), SITE(83639), t137660, uint32_t(2)); }); });
{ double x_60542 = 46.0;
for (; (x_60542 < 58.0); (void)(x_60542 = (x_60542 + 2.6))) {
(void)({ const Value t137663 = P15_60534; ({ const Value t137664[] = {glue({TX(89), Value(x_60542), TX(11103)}), Value(0.22), TX(129), Value(0.6)}; invoke(t137663, NM(128), SITE(83640), t137664, uint32_t(4)); }); });
} }
(void)({ const Value t137665 = P15_60534; ({ const Value t137666[] = {({ const Value t137667[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box4_742, undefined, t137667, uint32_t(5)); }), Value(0.5), TX(129), Value(0.7)}; invoke(t137665, NM(128), SITE(83641), t137666, uint32_t(4)); }); });
Value lip_60538 = ({ const Value t137668[] = {TX(11104)}; call(G.half_737, undefined, t137668, uint32_t(1)); });
(void)({ const Value t137669 = P15_60534; ({ const Value t137670[] = {lip_60538, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t137669, NM(116), SITE(83642), t137670, uint32_t(2)); }); });
(void)({ const Value t137671 = P15_60534; ({ const Value t137672[] = {lip_60538, Value(14.0), Value(21.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t137671, NM(127), SITE(83643), t137672, uint32_t(4)); }); });
(void)({ const Value t137673 = P15_60534; ({ const Value t137674[] = {Value(0.0), Value(36.4), Value(33.0), Value(16.4)}; invoke(t137673, NM(136), SITE(83644), t137674, uint32_t(4)); }); });
(void)({ const Value t137675 = P15_60534; ({ const Value t137676[] = {({ const Value t137677[] = {TX(11105)}; call(G.run2_740, undefined, t137677, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t137675, NM(128), SITE(83645), t137676, uint32_t(4)); }); });
return undefined;
}
// front 34923
Value w9129(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60702 = c[0]; 
(void)({ const Value t138672 = P15_60702; ({ const Value t138673[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t138672, NM(150), SITE(84015), t138673, uint32_t(3)); }); });
if (!truthy(get(get(P15_60702, NM(171), SITE(84016)), NM(1194), SITE(84017)))) {
{
(void)({ const Value t138674 = P15_60702; ({ const Value t138675[] = {({ const Value t138676[] = {TX(11272)}; call(G.run2_740, undefined, t138676, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t138674, NM(117), SITE(84018), t138675, uint32_t(4)); }); });
(void)({ const Value t138677 = P15_60702; ({ const Value t138678[] = {({ const Value t138679[] = {TX(11273)}; call(G.run2_740, undefined, t138679, uint32_t(1)); }), Value(0.9), TX(92), Value(0.75)}; invoke(t138677, NM(117), SITE(84019), t138678, uint32_t(4)); }); });
}
}
Value B14_60703 = ({ const Value t138680[] = {G.E44_915}; call(G.half_737, undefined, t138680, uint32_t(1)); });
(void)({ const Value t138681 = P15_60702; ({ const Value t138682[] = {B14_60703, TX(120)}; invoke(t138681, NM(116), SITE(84020), t138682, uint32_t(2)); }); });
(void)({ const Value t138683 = P15_60702; ({ const Value t138684[] = {B14_60703, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(0.8), TX(92), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138683, NM(127), SITE(84021), t138684, uint32_t(4)); }); });
(void)({ const Value t138685 = P15_60702; ({ const Value t138686[] = {B14_60703, Value((-37.0)), Value(37.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.2), TX(70), Value(0.0)}), listed({Value(0.8), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t138685, NM(131), SITE(84022), t138686, uint32_t(4)); }); });
(void)({ const Value t138687 = P15_60702; ({ const Value t138688[] = {({ const Value t138689[] = {TX(11291)}; call(G.half_737, undefined, t138689, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t138687, NM(116), SITE(84023), t138688, uint32_t(2)); }); });
if (!truthy(get(get(P15_60702, NM(171), SITE(84024)), NM(172), SITE(84025)))) {
{
(void)({ const Value t138690 = P15_60702; ({ const Value t138691[] = {({ const Value t138692[] = {TX(11292)}; call(G.half_737, undefined, t138692, uint32_t(1)); }), ({ const Value t138693[] = {P15_60702}; call(G.CLOTH_920, undefined, t138693, uint32_t(1)); })}; invoke(t138690, NM(116), SITE(84026), t138691, uint32_t(2)); }); });
Value H7_60708 = ({ const Value t138694[] = {TX(11293)}; call(G.half_737, undefined, t138694, uint32_t(1)); });
(void)({ const Value t138695 = P15_60702; ({ const Value t138696[] = {H7_60708, G.HELM2_919}; invoke(t138695, NM(116), SITE(84027), t138696, uint32_t(2)); }); });
(void)({ const Value t138697 = P15_60702; ({ const Value t138698[] = {H7_60708, Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t138697, NM(127), SITE(84028), t138698, uint32_t(4)); }); });
(void)({ const Value t138699 = P15_60702; ({ const Value t138700[] = {({ const Value t138701[] = {TX(11294)}; call(G.half_737, undefined, t138701, uint32_t(1)); }), listed({Value(176.0), Value(138.0), Value(116.0)})}; invoke(t138699, NM(116), SITE(84029), t138700, uint32_t(2)); }); });
(void)({ const Value t138702 = P15_60702; ({ const Value t138703[] = {({ const Value t138704[] = {TX(11295)}; call(G.half_737, undefined, t138704, uint32_t(1)); }), listed({Value(28.0), Value(34.0), Value(40.0)})}; invoke(t138702, NM(116), SITE(84030), t138703, uint32_t(2)); }); });
(void)({ const Value t138705 = P15_60702; ({ const Value t138706[] = {({ const Value t138707[] = {TX(11295)}; call(G.half_737, undefined, t138707, uint32_t(1)); }), Value(66.0), Value(73.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138705, NM(127), SITE(84031), t138706, uint32_t(4)); }); });
(void)({ const Value t138708 = P15_60702; ({ const Value t138709[] = {({ const Value t138710[] = {TX(11296)}; call(G.half_737, undefined, t138710, uint32_t(1)); }), G.HELM2_919}; invoke(t138708, NM(116), SITE(84032), t138709, uint32_t(2)); }); });
(void)({ const Value t138711 = P15_60702; ({ const Value t138712[] = {({ const Value t138713[] = {TX(11296)}; call(G.half_737, undefined, t138713, uint32_t(1)); }), Value(70.0), Value(77.4), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t138711, NM(127), SITE(84033), t138712, uint32_t(4)); }); });
}
}
Value W9_60704 = ({ const Value t138714[] = {TX(11297)}; call(G.half_737, undefined, t138714, uint32_t(1)); });
(void)({ const Value t138715 = P15_60702; ({ const Value t138716[] = {W9_60704, listed({Value(190.0), Value(204.0), Value(206.0)}), Value(0.2)}; invoke(t138715, NM(116), SITE(84034), t138716, uint32_t(3)); }); });
(void)({ const Value t138717 = P15_60702; ({ const Value t138718[] = {W9_60704, Value(53.0), Value(70.0), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t138717, NM(127), SITE(84035), t138718, uint32_t(4)); }); });
(void)({ const Value t138719 = P15_60702; ({ const Value t138720[] = {({ const Value t138721[] = {TX(11298)}; call(G.run2_740, undefined, t138721, uint32_t(1)); }), Value(0.7), listed({Value(226.0), Value(234.0), Value(236.0)}), Value(0.75)}; invoke(t138719, NM(117), SITE(84036), t138720, uint32_t(4)); }); });
for (Walk t138722(listed({Value(1.0), Value((-1.0))})); t138722.next();) { Value s2_60709 = t138722.now();
{
(void)({ const Value t138723 = P15_60702; ({ const Value t138724[] = {glue({TX(89), Value((num(s2_60709) * 27.0)), TX(7045), Value((num(s2_60709) * 31.0)), TX(9888)}), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t138723, NM(117), SITE(84037), t138724, uint32_t(4)); }); });
(void)({ const Value t138725 = P15_60702; ({ const Value t138726[] = {({ const Value t138727[] = {Value((num(s2_60709) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov4_741, undefined, t138727, uint32_t(4)); }), listed({Value(196.0), Value(203.0), Value(207.0)})}; invoke(t138725, NM(116), SITE(84038), t138726, uint32_t(2)); }); });
(void)({ const Value t138728 = P15_60702; ({ const Value t138729[] = {({ const Value t138730[] = {Value((num(s2_60709) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov4_741, undefined, t138730, uint32_t(4)); }), Value(59.6), Value(69.2), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t138728, NM(127), SITE(84039), t138729, uint32_t(4)); }); });
(void)({ const Value t138731 = P15_60702; ({ const Value t138732[] = {({ const Value t138733[] = {Value((num(s2_60709) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov4_741, undefined, t138733, uint32_t(4)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t138731, NM(117), SITE(84040), t138732, uint32_t(4)); }); });
}
}
for (Walk t138734(listed({Value(1.0), Value((-1.0))})); t138734.next();) { Value s2_60710 = t138734.now();
{
(void)({ const Value t138735[] = {P15_60702, Value((num(s2_60710) * 24.0)), Value(45.0), Value((num(s2_60710) * 62.0)), Value(44.6), Value(4.6)}; call(G.rod2_917, undefined, t138735, uint32_t(6)); });
(void)({ const Value t138736[] = {P15_60702, Value((num(s2_60710) * 22.0)), Value(18.0), Value((num(s2_60710) * 62.0)), Value(15.0), Value(1.9)}; call(G.rod2_917, undefined, t138736, uint32_t(6)); });
(void)({ const Value t138737[] = {P15_60702, Value((num(s2_60710) * 24.0)), Value(27.0), Value((num(s2_60710) * 62.0)), Value(17.0), Value(1.5)}; call(G.rod2_917, undefined, t138737, uint32_t(6)); });
(void)({ const Value t138738[] = {P15_60702, Value((num(s2_60710) * 24.0)), Value(34.0), Value((num(s2_60710) * 62.0)), Value(31.0), Value(1.4)}; call(G.rod2_917, undefined, t138738, uint32_t(6)); });
}
}
Value N8_60705 = ({ const Value t138739[] = {TX(11299)}; call(G.half_737, undefined, t138739, uint32_t(1)); });
(void)({ const Value t138740 = P15_60702; ({ const Value t138741[] = {N8_60705, TX(120)}; invoke(t138740, NM(116), SITE(84041), t138741, uint32_t(2)); }); });
(void)({ const Value t138742 = P15_60702; ({ const Value t138743[] = {N8_60705, Value(12.0), Value(57.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.4), TX(70), Value(0.08)}), listed({Value(0.7), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138742, NM(127), SITE(84042), t138743, uint32_t(4)); }); });
(void)({ const Value t138744 = P15_60702; ({ const Value t138745[] = {N8_60705, Value((-27.6)), Value(27.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.16), TX(70), Value(0.1)}), listed({Value(0.32), TX(92), Value(0.14)}), listed({Value(0.5), TX(92), Value(0.0)}), listed({Value(0.68), TX(92), Value(0.14)}), listed({Value(0.84), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t138744, NM(131), SITE(84043), t138745, uint32_t(4)); }); });
(void)({ const Value t138746 = P15_60702; ({ const Value t138747[] = {N8_60705, Value(0.3), TX(70), Value(0.5)}; invoke(t138746, NM(117), SITE(84044), t138747, uint32_t(4)); }); });
(void)({ const Value t138748 = P15_60702; ({ const Value t138749[] = {({ const Value t138750[] = {TX(11300)}; call(G.half_737, undefined, t138750, uint32_t(1)); }), ({ const Value t138751[] = {P15_60702}; call(G.T44_916, undefined, t138751, uint32_t(1)); })}; invoke(t138748, NM(116), SITE(84045), t138749, uint32_t(2)); }); });
(void)({ const Value t138752 = P15_60702; ({ const Value t138753[] = {({ const Value t138754[] = {TX(11301)}; call(G.half_737, undefined, t138754, uint32_t(1)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t138752, NM(116), SITE(84046), t138753, uint32_t(2)); }); });
Value L5_60706 = ({ const Value t138755[] = {TX(11302)}; call(G.half_737, undefined, t138755, uint32_t(1)); });
(void)({ const Value t138756 = P15_60702; ({ const Value t138757[] = {L5_60706, ({ const Value t138758[] = {P15_60702}; call(G.T44_916, undefined, t138758, uint32_t(1)); })}; invoke(t138756, NM(116), SITE(84047), t138757, uint32_t(2)); }); });
(void)({ const Value t138759 = P15_60702; ({ const Value t138760[] = {L5_60706, Value(12.0), Value(33.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t138759, NM(127), SITE(84048), t138760, uint32_t(4)); }); });
(void)({ const Value t138761 = P15_60702; ({ const Value t138762[] = {L5_60706, Value(0.3), TX(70), Value(0.5)}; invoke(t138761, NM(117), SITE(84049), t138762, uint32_t(4)); }); });
Value M7_60707 = ({ const Value t138763[] = {TX(11303)}; call(G.half_737, undefined, t138763, uint32_t(1)); });
(void)({ const Value t138764 = P15_60702; ({ const Value t138765[] = {M7_60707, listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t138764, NM(116), SITE(84050), t138765, uint32_t(2)); }); });
(void)({ const Value t138766 = P15_60702; ({ const Value t138767[] = {M7_60707, Value(15.0), Value(30.0), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.8)}), listed({Value(0.6), TX(70), Value(0.6)}), listed({Value(1.0), TX(70), Value(1.0)})})}; invoke(t138766, NM(127), SITE(84051), t138767, uint32_t(4)); }); });
{ double x_60711 = (-18.0);
for (; (x_60711 <= 18.0); (void)(x_60711 = (x_60711 + 3.0))) {
(void)({ const Value t138769 = P15_60702; ({ const Value t138770[] = {glue({TX(89), Value(x_60711), TX(11304)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)}; invoke(t138769, NM(117), SITE(84052), t138770, uint32_t(4)); }); });
} }
(void)({ const Value t138771 = P15_60702; ({ const Value t138772[] = {Value(76.2), Value(30.3), Value(25.0)}; invoke(t138771, NM(150), SITE(84053), t138772, uint32_t(3)); }); });
(void)({ const Value t138773 = P15_60702; ({ const Value t138774[] = {({ const Value t138775[] = {Value(63.7), Value(0.0), Value(25.0), Value(60.6), Value(5.0)}; call(G.box4_742, undefined, t138775, uint32_t(5)); }), Value(0.0), Value(60.6), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t138773, NM(135), SITE(84054), t138774, uint32_t(4)); }); });
{ double y_60712 = 5.0;
for (; (y_60712 < 58.0); (void)(y_60712 = (y_60712 + 4.2))) {
for (Walk t138777(listed({Value(67.6), Value(76.0)})); t138777.next();) { Value x_60713 = t138777.now();
(void)({ const Value t138778 = P15_60702; ({ const Value t138779[] = {glue({TX(89), x_60713, TX(1), Value(y_60712), TX(11290)}), Value(0.7), TX(70), Value(0.75)}; invoke(t138778, NM(128), SITE(84055), t138779, uint32_t(4)); }); });
}
} }
return undefined;
}
// draw 35306
Value w9174(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60963 = c[0]; Value L5_60964 = c[1]; Value X_60965 = c[2]; 
const Value t139397 = listOf(({ const Value t139396[] = {P15_60963, L5_60964, X_60965, made(SHAPE(1493), {Value(0.84), Value(0.82), Value(8.0), Value(6.0), Value(3.0), Value(0.6), Value(0.56), Value(0.26)})}; call(G.plain_938, undefined, t139396, uint32_t(4)); })); Value x_60966 = element(t139397, 0.0); Value y_60967 = element(t139397, 1.0);
double a2_60968 = 26.0; double b_60969 = (num(y_60967) * 0.5); double c2_60970 = (num(y_60967) * 0.73);
(void)({ const Value t139398[] = {P15_60963, Value((a2_60968 + 2.0)), Value((a2_60968 + 3.0)), Value((num(y_60967) * 0.02)), Value((num(y_60967) * 0.8)), Value(3.4), Value(5.0), made(SHAPE(1488), {Value((num(y_60967) * 0.4)), Value(14.0)})}; call(G.swell_923, undefined, t139398, uint32_t(8)); });
if (!truthy(get(get(P15_60963, NM(171), SITE(84207)), NM(628), SITE(84208)))) {
(void)({ const Value t139399[] = {P15_60963, glue({TX(89), ({ const Value t139400[] = {Value((a2_60968 + 1.0))}; call(G.N3_922, undefined, t139400, uint32_t(1)); }), TX(1), ({ const Value t139401[] = {Value((num(y_60967) * 0.1))}; call(G.N3_922, undefined, t139401, uint32_t(1)); }), TX(69), ({ const Value t139402[] = {Value((a2_60968 + 3.0))}; call(G.N3_922, undefined, t139402, uint32_t(1)); }), TX(1), ({ const Value t139403[] = {Value((c2_60970 + 2.0))}; call(G.N3_922, undefined, t139403, uint32_t(1)); })}), Value(0.3), Value(1.4)}; call(G.fold_928, undefined, t139399, uint32_t(4)); });
}
(void)({ const Value t139404[] = {P15_60963, listed({listed({Value((-a2_60968)), Value(b_60969)}), listed({Value(a2_60968), Value(b_60969)}), listed({Value((a2_60968 + 1.0)), Value(c2_60970)}), listed({Value(((-a2_60968) - 1.0)), Value(c2_60970)})}), made(SHAPE(1494), {Value(1.0), Value(6.0), Value(2.4)})}; call(G.hole3_930, undefined, t139404, uint32_t(3)); });
return undefined;
}
// door 36252
Value w9291(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61521 = c[0]; 
(void)({ const Value t140835 = D11_61521; ({ const Value t140836[] = {({ const Value t140837 = D11_61521; ({ const Value t140838[] = {Value(0.0), Value(60.0)}; invoke(t140837, NM(1274), SITE(84762), t140838, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.7), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t140835, NM(127), SITE(84763), t140836, uint32_t(2)); }); });
Value I2_61522 = TX(11407);
(void)({ const Value t140839 = D11_61521; ({ const Value t140840[] = {I2_61522, listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t140839, NM(116), SITE(84764), t140840, uint32_t(2)); }); });
(void)({ const Value t140841 = D11_61521; ({ const Value t140842[] = {I2_61522, Value(0.6), TX(70), Value(0.8)}; invoke(t140841, NM(48), SITE(84765), t140842, uint32_t(4)); }); });
(void)({ const Value t140843 = D11_61521; ({ const Value t140844[] = {TX(11408), Value(0.35), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.5)}; invoke(t140843, NM(117), SITE(84766), t140844, uint32_t(4)); }); });
(void)({ const Value t140845 = D11_61521; ({ const Value t140846[] = {TX(11409), Value(0.4), TX(70), Value(0.8)}; invoke(t140845, NM(117), SITE(84767), t140846, uint32_t(4)); }); });
(void)({ const Value t140847 = D11_61521; ({ const Value t140848[] = {TX(11410), Value(0.25), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.45)}; invoke(t140847, NM(117), SITE(84768), t140848, uint32_t(4)); }); });
(void)({ const Value t140849 = D11_61521; ({ const Value t140850[] = {({ const Value t140851 = D11_61521; ({ const Value t140852[] = {Value(20.0), Value(11.0), Value(32.0), Value(14.0), Value(1.2)}; invoke(t140851, NM(488), SITE(84769), t140852, uint32_t(5)); }); }), TX(152), Value(1.0), Value(2.0)}; invoke(t140849, NM(116), SITE(84770), t140850, uint32_t(4)); }); });
(void)({ const Value t140853 = D11_61521; ({ const Value t140854[] = {listed({listed({Value(21.0), Value(11.6)}), listed({Value(31.0), Value(11.6)})}), Value(0.3), TX(92), Value(0.5), Value(2.0)}; invoke(t140853, NM(117), SITE(84771), t140854, uint32_t(5)); }); });
(void)({ const Value t140855 = D11_61521; ({ const Value t140856[] = {({ const Value t140857 = D11_61521; ({ const Value t140858[] = {Value(20.0), Value(12.5), Value(2.2)}; invoke(t140857, NM(15), SITE(84772), t140858, uint32_t(3)); }); }), TX(152), Value(1.0), Value(2.0)}; invoke(t140855, NM(116), SITE(84773), t140856, uint32_t(4)); }); });
(void)({ const Value t140859[] = {D11_61521, Value(15.0), Value(27.0), Value(5.0), Value(8.0)}; call(G.crank2_955, undefined, t140859, uint32_t(5)); });
(void)({ const Value t140860 = D11_61521; ({ const Value t140861[] = {TX(11411), Value(1.8), TX(70), Value(1.0), Value(5.0)}; invoke(t140860, NM(117), SITE(84774), t140861, uint32_t(5)); }); });
(void)({ const Value t140862 = D11_61521; ({ const Value t140863[] = {TX(11412), Value(0.35), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t140862, NM(117), SITE(84775), t140863, uint32_t(5)); }); });
return undefined;
}
// door 36523
Value w9307(const Call& c) { (void)c;     Value D11_61564 = c[0]; 
(void)({ const Value t141154 = D11_61564; ({ const Value t141155[] = {({ const Value t141156 = D11_61564; ({ const Value t141157[] = {Value(0.0), Value(60.0)}; invoke(t141156, NM(1274), SITE(84912), t141157, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.74)}), listed({Value(0.6), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.06)})})}; invoke(t141154, NM(127), SITE(84913), t141155, uint32_t(2)); }); });
(void)({ const Value t141158 = D11_61564; ({ const Value t141159[] = {TX(11463), Value(0.4), TX(70), Value(0.7)}; invoke(t141158, NM(117), SITE(84914), t141159, uint32_t(4)); }); });
(void)({ const Value t141160 = D11_61564; ({ const Value t141161[] = {TX(11464), Value(0.4), TX(70), Value(0.7)}; invoke(t141160, NM(117), SITE(84915), t141161, uint32_t(4)); }); });
(void)({ const Value t141162 = D11_61564; ({ const Value t141163[] = {TX(11465), Value(0.25), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.4)}; invoke(t141162, NM(117), SITE(84916), t141163, uint32_t(4)); }); });
{ double b_61565 = 2.0;
for (; (b_61565 < 60.0); (void)(b_61565 = (b_61565 + 5.0))) {
(void)({ const Value t141165 = D11_61564; ({ const Value t141166[] = {({ const Value t141167 = D11_61564; ({ const Value t141168[] = {Value(b_61565), Value(1.5), Value(0.5)}; invoke(t141167, NM(15), SITE(84917), t141168, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t141165, NM(116), SITE(84918), t141166, uint32_t(2)); }); });
} }
{ double h4_61566 = 6.0;
for (; (h4_61566 < 44.0); (void)(h4_61566 = (h4_61566 + 5.0))) {
{
(void)({ const Value t141170 = D11_61564; ({ const Value t141171[] = {({ const Value t141172 = D11_61564; ({ const Value t141173[] = {Value(22.4), Value(h4_61566), Value(0.5)}; invoke(t141172, NM(15), SITE(84919), t141173, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t141170, NM(116), SITE(84920), t141171, uint32_t(2)); }); });
(void)({ const Value t141174 = D11_61564; ({ const Value t141175[] = {({ const Value t141176 = D11_61564; ({ const Value t141177[] = {Value(2.0), Value(h4_61566), Value(0.5)}; invoke(t141176, NM(15), SITE(84921), t141177, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t141174, NM(116), SITE(84922), t141175, uint32_t(2)); }); });
}
} }
(void)({ const Value t141178 = D11_61564; ({ const Value t141179[] = {({ const Value t141180 = D11_61564; ({ const Value t141181[] = {Value(9.0), Value(6.4), Value(18.0), Value(10.0), Value(1.0)}; invoke(t141180, NM(488), SITE(84923), t141181, uint32_t(5)); }); }), TX(70)}; invoke(t141178, NM(116), SITE(84924), t141179, uint32_t(2)); }); });
(void)({ const Value t141182 = D11_61564; ({ const Value t141183[] = {TX(11466), Value(1.1), TX(59), Value(0.9), Value(2.0)}; invoke(t141182, NM(117), SITE(84925), t141183, uint32_t(5)); }); });
return undefined;
}
// vent5 37998
Value w9399(const Call& c) { Globals& G = *now_; (void)c;     Value l_61914 = c[0]; 
Value was_61915 = G.list3_1021;
(void)(G.list3_1021 = l_61914);
(void)(G.last_1022 = null);
return was_61915;
}
// function 39387
Value w9483(const Call& c) { (void)c;     Value p_62265 = c[0]; Value q2_62266 = c[1]; 
return Value(({ Value t143079 = element(q2_62266, 1.0); (num(t143079) - num(element(p_62265, 1.0))); }));
}
// draw 40095
Value w9543(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62687 = c[0]; Value r4_62688 = c[1]; Value s2_62689 = c[2]; 
(void)({ const Value t144202 = P15_62687; ({ const Value t144203[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(11.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(46.0), Value(11.0)}), listed({Value(46.0), Value((-2.0))})}), listed({Value(168.0), Value(104.0), Value(84.0)})}; invoke(t144202, NM(487), SITE(86828), t144203, uint32_t(2)); }); });
(void)({ const Value t144204 = P15_62687; ({ const Value t144205[] = {listed({listed({Value(13.0), Value(10.6)}), listed({Value(30.0), Value(17.0)}), listed({Value(47.0), Value(10.6)}), listed({Value(47.0), Value(11.6)}), listed({Value(30.0), Value(18.0)}), listed({Value(13.0), Value(11.6)})}), ({ const Value t144206 = P15_62687; ({ const Value t144207[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; invoke(t144206, NM(491), SITE(86829), t144207, uint32_t(1)); }); })}; invoke(t144204, NM(487), SITE(86830), t144205, uint32_t(2)); }); });
(void)({ const Value t144208 = P15_62687; ({ const Value t144209[] = {Value(18.0), Value(1.0), Value(7.0), Value(4.0), Value(3.6), Value(2.7), Value(2.7), Value(2.1), s2_62689, made(SHAPE(1519), {Value(1.0), Value(0.34), listed({Value(86.0), Value(104.0), Value(128.0)}), listed({Value(255.0), Value(176.0), Value(120.0)})})}; invoke(t144208, NM(495), SITE(86831), t144209, uint32_t(10)); }); });
for (Walk t144210(listed({Value(2.0), Value(6.6)})); t144210.next();) { Value a2_62690 = t144210.now();
(void)({ const Value t144211 = P15_62687; ({ const Value t144212[] = {a2_62690, Value((-2.0)), Value(1.5), Value(33.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t144211, NM(488), SITE(86832), t144212, uint32_t(5)); }); });
}
for (Walk t144213(listed({Value(9.0), Value(18.0)})); t144213.next();) { Value b_62691 = t144213.now();
(void)({ const Value t144214 = P15_62687; ({ const Value t144215[] = {Value(3.5), b_62691, Value(3.1), Value(0.8), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t144214, NM(488), SITE(86833), t144215, uint32_t(5)); }); });
}
(void)({ const Value t144216 = P15_62687; ({ const Value t144217[] = {Value(3.6), Value(22.0), Value(2.9), Value(7.0), listed({Value(70.0), Value(68.0), Value(66.0)}), Value(false)}; invoke(t144216, NM(488), SITE(86834), t144217, uint32_t(6)); }); });
(void)({ const Value t144218 = P15_62687; ({ const Value t144219[] = {Value(5.0), Value(24.6), Value(1.1), listed({Value(120.0), Value(96.0), Value(62.0)})}; invoke(t144218, NM(349), SITE(86835), t144219, uint32_t(4)); }); });
(void)({ const Value t144220 = P15_62687; ({ const Value t144221[] = {Value(1.6), Value(30.0), Value(7.0), Value(1.2), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t144220, NM(488), SITE(86836), t144221, uint32_t(5)); }); });
(void)({ const Value t144222[] = {P15_62687, Value(5.0), Value(31.2), Value(3.4)}; call(G.cross2_1129, undefined, t144222, uint32_t(4)); });
(void)({ const Value t144223 = P15_62687; ({ const Value t144224[] = {Value(8.0), Value((-2.0)), Value(6.4), Value(6.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t144223, NM(488), SITE(86837), t144224, uint32_t(5)); }); });
(void)({ const Value t144225[] = {P15_62687, Value(9.0), Value(1.0), Value(3.0), Value(1.7), Value(1.2), Value(2.0), add(s2_62689, Value(1.0)), Value(0.5)}; call(G.win_1128, undefined, t144225, uint32_t(9)); });
return undefined;
}
// spikes 40240
Value w9561(const Call& c) { (void)c;     Value P15_62771 = c[0]; Value l_62772 = c[1]; Value q2_62773 = c[2]; 
const Value t144420 = P15_62771; needObject(t144420); Value c2_62774 = get(t144420, NM(186), SITE(86941));
(void)({ const Value t144421 = c2_62774; invoke(t144421, NM(119), SITE(86942), nullptr, uint32_t(0)); });
for (Walk t144422(l_62772); t144422.next();) { const Value t144423 = listOf(t144422.now()); Value a2_62775 = element(t144423, 0.0); Value b_62776 = element(t144423, 1.0); Value w_62777 = element(t144423, 2.0); Value h4_62778 = element(t144423, 3.0);
{
(void)({ const Value t144424 = c2_62774; ({ const Value t144425[] = {({ const Value t144426 = P15_62771; ({ const Value t144427[] = {Value((num(a2_62775) - (num(w_62777) / 2.0)))}; invoke(t144426, NM(481), SITE(86943), t144427, uint32_t(1)); }); }), ({ const Value t144428 = P15_62771; ({ const Value t144429[] = {b_62776}; invoke(t144428, NM(485), SITE(86944), t144429, uint32_t(1)); }); })}; invoke(t144424, NM(326), SITE(86945), t144425, uint32_t(2)); }); });
(void)({ const Value t144430 = c2_62774; ({ const Value t144431[] = {({ const Value t144432 = P15_62771; ({ const Value t144433[] = {Value((num(a2_62775) - (num(w_62777) * 0.4)))}; invoke(t144432, NM(481), SITE(86946), t144433, uint32_t(1)); }); }), ({ const Value t144434 = P15_62771; ({ const Value t144435[] = {add(b_62776, Value((num(h4_62778) * 0.34)))}; invoke(t144434, NM(485), SITE(86947), t144435, uint32_t(1)); }); })}; invoke(t144430, NM(276), SITE(86948), t144431, uint32_t(2)); }); });
(void)({ const Value t144436 = c2_62774; ({ const Value t144437[] = {({ const Value t144438 = P15_62771; ({ const Value t144439[] = {Value((num(a2_62775) - (num(w_62777) * 0.62)))}; invoke(t144438, NM(481), SITE(86949), t144439, uint32_t(1)); }); }), ({ const Value t144440 = P15_62771; ({ const Value t144441[] = {add(b_62776, Value((num(h4_62778) * 0.36)))}; invoke(t144440, NM(485), SITE(86950), t144441, uint32_t(1)); }); })}; invoke(t144436, NM(276), SITE(86951), t144437, uint32_t(2)); }); });
(void)({ const Value t144442 = c2_62774; ({ const Value t144443[] = {({ const Value t144444 = P15_62771; ({ const Value t144445[] = {a2_62775}; invoke(t144444, NM(481), SITE(86952), t144445, uint32_t(1)); }); }), ({ const Value t144446 = P15_62771; ({ const Value t144447[] = {add(b_62776, h4_62778)}; invoke(t144446, NM(485), SITE(86953), t144447, uint32_t(1)); }); })}; invoke(t144442, NM(276), SITE(86954), t144443, uint32_t(2)); }); });
(void)({ const Value t144448 = c2_62774; ({ const Value t144449[] = {({ const Value t144450 = P15_62771; ({ const Value t144451[] = {add(a2_62775, Value((num(w_62777) * 0.62)))}; invoke(t144450, NM(481), SITE(86955), t144451, uint32_t(1)); }); }), ({ const Value t144452 = P15_62771; ({ const Value t144453[] = {add(b_62776, Value((num(h4_62778) * 0.36)))}; invoke(t144452, NM(485), SITE(86956), t144453, uint32_t(1)); }); })}; invoke(t144448, NM(276), SITE(86957), t144449, uint32_t(2)); }); });
(void)({ const Value t144454 = c2_62774; ({ const Value t144455[] = {({ const Value t144456 = P15_62771; ({ const Value t144457[] = {add(a2_62775, Value((num(w_62777) * 0.4)))}; invoke(t144456, NM(481), SITE(86958), t144457, uint32_t(1)); }); }), ({ const Value t144458 = P15_62771; ({ const Value t144459[] = {add(b_62776, Value((num(h4_62778) * 0.34)))}; invoke(t144458, NM(485), SITE(86959), t144459, uint32_t(1)); }); })}; invoke(t144454, NM(276), SITE(86960), t144455, uint32_t(2)); }); });
(void)({ const Value t144460 = c2_62774; ({ const Value t144461[] = {({ const Value t144462 = P15_62771; ({ const Value t144463[] = {add(a2_62775, Value((num(w_62777) / 2.0)))}; invoke(t144462, NM(481), SITE(86961), t144463, uint32_t(1)); }); }), ({ const Value t144464 = P15_62771; ({ const Value t144465[] = {b_62776}; invoke(t144464, NM(485), SITE(86962), t144465, uint32_t(1)); }); })}; invoke(t144460, NM(276), SITE(86963), t144461, uint32_t(2)); }); });
(void)({ const Value t144466 = c2_62774; invoke(t144466, NM(277), SITE(86964), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t144469 = ({ const Value t144467 = P15_62771; ({ const Value t144468[] = {q2_62773}; invoke(t144467, NM(178), SITE(86965), t144468, uint32_t(1)); }); }); set(c2_62774, NM(27), t144469, SITE(86966)); t144469; });
(void)({ const Value t144470 = c2_62774; invoke(t144470, NM(204), SITE(86967), nullptr, uint32_t(0)); });
if (less(get(P15_62771, NM(302), SITE(86968)), Value(1.2), 1)) {
{
(void)({ const Value t144471 = get(P15_62771, NM(581), SITE(86969)); set(c2_62774, NM(289), t144471, SITE(86970)); t144471; });
(void)({ const double t144472 = 0.7; set(c2_62774, NM(290), Value(t144472), SITE(86971)); t144472; });
(void)({ const Value t144473 = c2_62774; invoke(t144473, NM(291), SITE(86972), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// h 41121
Value w9648(const Call& c) { (void)c;     Value o_63171 = c[0]; 
return Value((4.45 + ((18.6 - num(o_63171)) * 0.052)));
}
// h 41152
Value w9662(const Call& c) { Globals& G = *now_; (void)c;     Value x_63189 = c[0]; Value o_63190 = c[1]; 
return Value(({ double t145425 = ({ double t145422 = (5.35 - (0.04 * num(x_63189))); (t145422 - (0.06 * (num(o_63190) - 11.8))); }); (t145425 + ({ double t145424 = (0.021 * Jpow(Jmax(0.0, ((-5.5) - num(x_63189))), 2.0)); (t145424 * num(({ const Value t145423[] = {Value(((20.0 - num(o_63190)) / 14.0)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t145423, uint32_t(3)); }))); })); }));
}
// sandstone 44940
Value w9967(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65126 = c[0]; Value X_65127 = c[1]; 
return Value((205.0 + (40.0 * num(({ const Value t151275[] = {sd_65126, Value(1424.0), Value((num(X_65127) / 1800.0))}; call(G.noise_269, undefined, t151275, uint32_t(3)); })))));
}
// W9 45149
double f9988(double b_65304, double w_65291) { 
return (w_65291 * (1.12 - (0.1 * b_65304)));
}
// function 46276
Value w10073(const Call& c) { (void)c;     Value e_65616 = c[0]; 
return Value((less(get(e_65616, NM(560), SITE(92062)), Value(250.0), 1) && less(get(e_65616, NM(560), SITE(92063)), Value(285.0), 0)));
}
// rampOf 47489
Value w10169(const Call& c) { Globals& G = *now_; (void)c;     Value r4_66162 = c[0]; 
return ({ const Value t153632[] = {Value(((0.36 * num(r4_66162)) + 14.0)), Value(46.0), Value(170.0)}; call(G.clamp4_264, undefined, t153632, uint32_t(3)); });
}
// wet 48786
Value w10218(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66289 = c[0]; Value side8_66290 = c[1]; Value t153797 = c[2]; if (t153797.undef()) t153797 = Value(54.0); Value z_66291 = t153797; 
if (less(side8_66290, Value(0.0), 1)) {
return Value(false);
}
Value w_66292 = get(self, NM(4), SITE(93061)); Value l_66293 = get(self, NM(104), SITE(93062)); const Value t153800 = listOf(({ const Value t153798 = w_66292; ({ const Value t153799[] = {X_66289}; invoke(t153798, NM(658), SITE(93063), t153799, uint32_t(1)); }); })); Value a2_66294 = element(t153800, 0.0); Value b_66295 = element(t153800, 1.0); Value t_66296 = element(t153800, 2.0); Value A3_66297 = element(get(l_66293, NM(619), SITE(93064)), a2_66294); Value B14_66298 = element(get(l_66293, NM(619), SITE(93065)), b_66295); Value h4_66299 = ({ const Value t153801 = l_66293; ({ const Value t153802[] = {X_66289, z_66291}; invoke(t153801, NM(81), SITE(93066), t153802, uint32_t(2)); }); }); Value rv_66300 = ({ const Value t153803 = get(A3_66297, NM(676), SITE(93067)); truthy(t153803) ? t153803 : get(B14_66298, NM(676), SITE(93068)); });
return Value(!!truthy(({ const Value t153812 = ({ const Value t153806 = ({ const Value t153804 = rv_66300; !truthy(t153804) ? t153804 : Value(less(h4_66299, get(rv_66300, NM(677), SITE(93069)), 0)); }); truthy(t153806) ? t153806 : Value((less(({ double t153805 = (truthy(get(A3_66297, NM(699), SITE(93070))) ? (1.0 - num(t_66296)) : 0.0); add(Value(t153805), (truthy(get(B14_66298, NM(699), SITE(93071))) ? t_66296 : Value(0.0))); }), Value(0.4), 1) && less(h4_66299, Value(0.2), 0))); }); truthy(t153812) ? t153812 : ({ Value t153808; t153808 = ({ const Value t153809 = get(l_66293, NM(561), SITE(93072)); const Value t153810 = get(t153809, NM(729), SITE(93073)); if (t153810.none()) goto L153807; ({ const Value t153811[] = {X_66289, z_66291}; call(t153810, t153809, t153811, uint32_t(2)); }); }); L153807: t153808; }); })));
}
// niche 49278
Value w10285(const Call& c) { (void)c;     Value q2_66668 = c[0]; 
return (equal(get(q2_66668, NM(603), SITE(93577)), TX(632)) ? made(SHAPE(1606), {Value(1.7), Value(2.5), Value(0.8)}) : (equal(get(q2_66668, NM(603), SITE(93576)), TX(633)) ? made(SHAPE(1606), {Value(1.5), Value(2.4), Value(1.1)}) : null));
}
// line4 50427
Value w10383(const Call& c) { (void)c;     Value c2_67162 = c[0]; Value p_67163 = c[1]; 
(void)({ const Value t155350 = c2_67162; invoke(t155350, NM(119), SITE(94095), nullptr, uint32_t(0)); });
(void)({ const Value t155351 = p_67163; ({ const Value t155352[] = {Value(function(w10384, "", 2, {c2_67162}, 2))}; invoke(t155351, NM(21), SITE(94096), t155352, uint32_t(1)); }); });
return undefined;
}
// lean 53188
Value w10624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_68059 = c[0]; 
Value T6_68060 = get(self, NM(807), SITE(96337)); Value me_68061 = ({ const Value t157633[] = {T6_68060}; call(G.mine2_1791, undefined, t157633, uint32_t(1)); }); Value v_68062 = get(T6_68060, NM(296), SITE(96338));
Box* need3_68063 = box(Value(0.0)); Box* when2_68064 = box(Value(9.0)); Box* who3_68065 = box(null);
if (less(v_68062, Value(3.0), 1)) {
for (Walk t157634(get(T6_68060, NM(117), SITE(96339))); t157634.next();) { Value o_68070 = t157634.now();
{
if (truthy(get(o_68070, NM(757), SITE(96340)))) {
continue;
}
double u_68071 = (num(v_68062) - ({ Value t157635 = get(o_68070, NM(296), SITE(96341)); (num(t157635) * num(get(o_68070, NM(370), SITE(96342)))); })); double d_68072 = ({ Value t157636 = get(o_68070, NM(103), SITE(96343)); (num(t157636) - num(get(T6_68060, NM(103), SITE(96344)))); }); double far8_68073 = (less(get(o_68070, NM(370), SITE(96345)), Value(0.0), 1) ? G.SOON2_1796 : 1.7);
if ((((u_68071 < 0.5) || (d_68072 < ({ double t157637 = ((-num(get(o_68070, NM(85), SITE(96346)))) / 2.0); (t157637 - num(get(me_68061, NM(140), SITE(96347)))); }))) || (({ double t157638 = (d_68072 - (num(get(o_68070, NM(85), SITE(96348))) / 2.0)); (t157638 - num(get(me_68061, NM(140), SITE(96349)))); }) > (u_68071 * far8_68073)))) {
continue;
}
(void)({ const Value t157639 = f925(T6_68060, o_68070, G.B_1797); ({ const Value t157640[] = {Value(function(w10625, "", 2, {me_68061, Value(u_68071), Value(far8_68073), o_68070, T6_68060, want_68059, Value(reinterpret_cast<uint64_t>(when2_68064), 0), Value(reinterpret_cast<uint64_t>(need3_68063), 0), Value(reinterpret_cast<uint64_t>(who3_68065), 0), self}, 2))}; invoke(t157639, NM(21), SITE(96350), t157640, uint32_t(1)); }); });
}
}
}
if (!truthy(who3_68065->v)) {
{
if ((({ const Value t157641 = self; const Value t157643 = get(t157641, NM(1091), SITE(96351)); const double t157644 = (num(t157643) - num(get(T6_68060, NM(3031), SITE(96352)))); set(t157641, NM(1091), Value(t157644), SITE(96353)); t157644; }) < 0.0)) {
(void)({ const double t157645 = 0.0; set(self, NM(2981), Value(t157645), SITE(96354)); t157645; });
}
}
} else {
{
(void)({ const Value t157646 = who3_68065->v; set(self, NM(425), t157646, SITE(96355)); t157646; });
if (!truthy(get(self, NM(2981), SITE(96356)))) {
({ const Value t157647 = self; const Value t157649 = get(t157647, NM(3028), SITE(96357)); const double t157650 = (num(t157649) + 1.0); set(t157647, NM(3028), Value(t157650), SITE(96358)); t157650; });
}
(void)({ const Value t157651 = need3_68063->v; set(self, NM(2981), t157651, SITE(96359)); t157651; });
(void)({ const double t157652 = 0.25; set(self, NM(1091), Value(t157652), SITE(96360)); t157652; });
(void)({ const bool t157653 = true; set(T6_68060, NM(1164), Value(t157653), SITE(96361)); t157653; });
}
}
if (!truthy(get(self, NM(2981), SITE(96362)))) {
return want_68059;
}
const Value t157656 = listOf(({ const Value t157654 = self; ({ const Value t157655[] = {(less(when2_68064->v, Value(9.0), 0) ? add(when2_68064->v, Value(0.1)) : Value(0.3))}; invoke(t157654, NM(647), SITE(96363), t157655, uint32_t(1)); }); })); Value lo_68066 = element(t157656, 0.0); Value hi_68067 = element(t157656, 1.0); Value y_68068 = ({ const Value t157657[] = {({ Value t157661 = (less(when2_68064->v, Value(9.0), 0) ? ({ const Value t157658 = self; ({ const Value t157659[] = {when2_68064->v}; invoke(t157658, NM(783), SITE(96364), t157659, uint32_t(1)); }); }) : Value((-num(({ const Value t157660[] = {get(T6_68060, NM(707), SITE(96365)), want_68059}; call(G.oursAt_297, undefined, t157660, uint32_t(2)); }))))); add(t157661, get(self, NM(2981), SITE(96366))); }), lo_68066, hi_68067}; call(G.clamp4_264, undefined, t157657, uint32_t(3)); }); double a2_68069 = ({ double t157662 = (-num(y_68068)); (t157662 / G.LANE3_1794); });
return ((a2_68069 < 0.0) ? Value(((-num(y_68068)) / 2.4)) : ({ const Value t157663 = get(T6_68060, NM(1520), SITE(96367)); ({ const Value t157664[] = {Value(a2_68069)}; invoke(t157663, NM(143), SITE(96368), t157664, uint32_t(1)); }); }));
}
// soil 53723
Value w10682(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_68411 = c[0]; 
Value T6_68412 = get(self, NM(807), SITE(96997)); Value E2_68413 = get(T6_68412, NM(518), SITE(96998)); Value M7_68414 = ({ const Value t158356 = self; Value t158355 = get(t158356, NM(3051), SITE(96999)); if (!truthy(t158355)) { t158355 = construct(global(NM(653), SITE(97001)), nullptr, uint32_t(0)); set(t158356, NM(3051), t158355, SITE(97000)); } t158355; });
Value y_68415 = ({ const Value t158357 = M7_68414; ({ const Value t158358[] = {i_68411}; invoke(t158357, NM(75), SITE(97002), t158358, uint32_t(1)); }); });
if (({ Value t158359 = y_68415; equal(t158359, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_68414, NM(111), SITE(97003)), Value(400.0), 1)) {
(void)({ const Value t158360 = M7_68414; invoke(t158360, NM(478), SITE(97004), nullptr, uint32_t(0)); });
}
(void)(y_68415 = Value(99.0));
{ double x_68416 = 0.0;
for (; (x_68416 < 9.0); (void)(x_68416 = (x_68416 + 3.0))) {
{
double X_68417 = ({ double t158362 = (num(i_68411) * 9.0); (t158362 + x_68416); });
(void)(y_68415 = Value(({ Value t158368 = y_68415; Jmin(num(t158368), (num(({ Value t158367 = add(Value(1.9), get(({ const Value t158363 = get(T6_68412, NM(4), SITE(97005)); ({ const Value t158364[] = {Value(X_68417)}; invoke(t158363, NM(661), SITE(97006), t158364, uint32_t(1)); }); }), NM(57), SITE(97007))); add(t158367, (truthy(E2_68413) ? ({ const Value t158365 = E2_68413; ({ const Value t158366[] = {Value(X_68417), Value((-1.0))}; invoke(t158365, NM(214), SITE(97008), t158366, uint32_t(2)); }); }) : Value(1.0))); })) - 0.08)); })));
}
} }
(void)({ const Value t158369 = M7_68414; ({ const Value t158370[] = {i_68411, y_68415}; invoke(t158369, NM(76), SITE(97009), t158370, uint32_t(2)); }); });
}
}
return y_68415;
}
// lost 56923
Value w10872(const Call& c) { Globals& G = *now_; (void)c;     Value paint4_69619 = c[0]; 
return ({ const Value t162433[] = {Value(((0.72 - num(paint4_69619)) * 0.62)), Value(0.0), Value(0.34)}; call(G.clamp4_264, undefined, t162433, uint32_t(3)); });
}
// function 57021
Value w10900(const Call& c) { Globals& G = *now_; (void)c;   const Value w_69689 = c.fn->held_()[0];  Value X_69710 = c[0]; 
return Value(((-({ double t162641 = G.OURS_289; (t162641 - num(({ const Value t162638[] = {({ const Value t162639 = w_69689; ({ const Value t162640[] = {X_69710}; invoke(t162639, NM(661), SITE(101793), t162640, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t162638, uint32_t(1)); }))); })) + 0.25));
}
// dirt2 57305
Value w10957(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_70054 = c[0]; 
return Value(equal(get(({ const Value t163214 = self; ({ const Value t163215[] = {X_70054}; invoke(t163214, NM(256), SITE(101982), t163215, uint32_t(1)); }); }), NM(83), SITE(101983)), TX(42)));
}
// moon 57332
Value w10962(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_70077 = c[0]; Value S03_70078 = c[1]; Value k_70079 = c[2]; Value throwN_70080 = c[3]; Value area6_70081 = c[4]; Value line10_70082 = c[5]; Value near14_70083 = c[6]; Value far8_70084 = c[7]; Value on14_70085 = c[8]; 
Value w_70086 = get(self, NM(4), SITE(101993)); Value K2_70087 = get(self, NM(1204), SITE(101994)); Value rate_70088 = get(k_70079, NM(1723), SITE(101995));
{ double X_70089 = (std::ceil((num(S03_70078) / 8.0)) * 8.0);
for (; ({ double t163287 = X_70089; less(Value(t163287), add(S03_70078, Value(G.CELL8_1903)), 0); }); (void)(X_70089 = (X_70089 + 8.0))) {
if (({ Value t163290 = get(({ const Value t163288 = self; ({ const Value t163289[] = {Value(X_70089)}; invoke(t163288, NM(256), SITE(101996), t163289, uint32_t(1)); }); }), NM(221), SITE(101997)); equal(t163290, get(k_70079, NM(221), SITE(101998))); })) {
{
Value Q6_70090 = ({ const Value t163291 = w_70086; ({ const Value t163292[] = {Value(X_70089)}; invoke(t163291, NM(661), SITE(101999), t163292, uint32_t(1)); }); }); Value e_70091 = (less(get(Q6_70090, NM(740), SITE(102001)), Value(0.5), 1) ? Value(({ double t163293 = G.LANE_288; (t163293 * (num(get(Q6_70090, NM(126), SITE(102000))) - 0.5)); })) : ({ const Value t163294[] = {Value(X_70089)}; call(far8_70084, undefined, t163294, uint32_t(1)); }));
(void)({ const Value t163295[] = {listed({listed({Value(X_70089), ({ const Value t163296[] = {Value(X_70089)}; call(near14_70083, undefined, t163296, uint32_t(1)); })}), listed({Value(X_70089), e_70091})}), Value(0.035), Value(0.72), made(SHAPE(1693), {Value(1.0)})}; call(line10_70082, undefined, t163295, uint32_t(4)); });
}
}
} }
(void)({ const Value t163297[] = {Value(({ Value t163299 = get(K2_70087, NM(136), SITE(102002)); (num(t163299) * num(({ const Value t163298[] = {Value(0.2), rate_70088}; call(G.max3_1913, undefined, t163298, uint32_t(2)); }))); })), Value(0.0), Value(function(w10963, "", 1, {S03_70078, on14_70085, area6_70081, self}, 2))}; call(throwN_70080, undefined, t163297, uint32_t(3)); });
(void)({ const Value t163300[] = {Value((equal(get(({ const Value t163301 = self; ({ const Value t163302[] = {add(S03_70078, Value(25.0))}; invoke(t163301, NM(256), SITE(102004), t163302, uint32_t(1)); }); }), NM(83), SITE(102005)), TX(2304)) ? 0.0 : (num(get(K2_70087, NM(564), SITE(102003))) * 0.7))), Value(8.0), Value(function(w10964, "", 1, {S03_70078, on14_70085, near14_70083, far8_70084, j_70077, area6_70081, k_70079, self}, 2))}; call(throwN_70080, undefined, t163300, uint32_t(3)); });
(void)({ const Value t163303 = self; ({ const Value t163304[] = {j_70077, S03_70078, K2_70087, throwN_70080, on14_70085, line10_70082, Value(function(w10967, "", 2, {self}, 2))}; invoke(t163303, NM(3130), SITE(102006), t163304, uint32_t(7)); }); });
(void)({ const Value t163305 = self; ({ const Value t163306[] = {({ const Value t163307 = self; ({ const Value t163308[] = {add(S03_70078, Value(1.0))}; invoke(t163307, NM(1485), SITE(102007), t163308, uint32_t(1)); }); }), S03_70078, line10_70082, area6_70081}; invoke(t163305, NM(1043), SITE(102008), t163306, uint32_t(4)); }); });
return undefined;
}
// fill 57575
Value w11064(const Call& c) { Globals& G = *now_; (void)c;     Value t_70274 = c[0]; 
return made(SHAPE(1733), {listed({Value(0.44), Value((-0.42))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.1 * num(({ const Value t163627[] = {Value((num(t_70274) * 0.5))}; call(G.sin4_1932, undefined, t163627, uint32_t(1)); }))))});
}
// foot_ 58751
Value w11131(const Call& c) { Globals& G = *now_; (void)c;     Value ph_70413 = c[0]; Value S44_70414 = c[1]; Value duty_70415 = c[2]; Value up6_70416 = c[3]; 
double p_70417 = (num(ph_70413) - num(({ const Value t163870[] = {ph_70413}; call(G.floor2_1962, undefined, t163870, uint32_t(1)); })));
if (less(Value(p_70417), duty_70415, 0)) {
return listed({Value((num(S44_70414) * (1.0 - ((2.0 * p_70417) / num(duty_70415))))), Value(0.0)});
}
double q2_70418 = ({ double t163871 = (p_70417 - num(duty_70415)); (t163871 / (1.0 - num(duty_70415))); }); double e_70419 = ((q2_70418 * q2_70418) * (3.0 - (2.0 * q2_70418)));
return listed({Value((num(S44_70414) * ((-1.0) + (2.0 * e_70419)))), Value((num(up6_70416) * Jpow(num(({ const Value t163872[] = {Value((q2_70418 * num(G.PI4_1963)))}; call(G.sin5_1954, undefined, t163872, uint32_t(1)); })), 1.2)))});
}
// seedOf 58761
Value w11133(const Call& c) { Globals& G = *now_; (void)c;     Value o_70431 = c[0]; 
return Value((truthy(({ const Value t163891 = ({ const Value t163889 = global(NM(305), SITE(102158)); ({ const Value t163890[] = {Value(num(get(o_70431, NM(80), SITE(102159))))}; invoke(t163889, NM(1343), SITE(102160), t163890, uint32_t(1)); }); }); !truthy(t163891) ? t163891 : Value(!equal(get(o_70431, NM(80), SITE(102161)), null)); })) ? Jmod(num(({ const Value t163880[] = {({ const Value t163881[] = {get(o_70431, NM(80), SITE(102154))}; call(G.abs4_1958, undefined, t163881, uint32_t(1)); })}; call(G.floor2_1962, undefined, t163880, uint32_t(1)); })), 99991.0) : Jmod(num(({ const Value t163882[] = {({ double t163888 = (num(({ const Value t163883 = get(o_70431, NM(152), SITE(102155)); truthy(t163883) ? t163883 : Value(1.0); })) * 7919.0); add(Value(t163888), ({ const Value t163886 = ({ const Value t163884[] = {({ const Value t163885 = get(o_70431, NM(204), SITE(102156)); truthy(t163885) ? t163885 : TX(711); })}; call(G.rgb6_1966, undefined, t163884, uint32_t(1)); }); ({ const Value t163887[] = {Value(function(w11134, "", 2, {}, 2)), Value(0.0)}; invoke(t163886, NM(132), SITE(102157), t163887, uint32_t(2)); }); })); })}; call(G.floor2_1962, undefined, t163882, uint32_t(1)); })), 9973.0)));
}
// drum 62497
Value w11243(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70894 = c[0]; Value i_70895 = c[1]; Value B14_70896 = c[2]; Value T6_70897 = c[3]; 
Value P15_70898 = get(T6_70897, NM(892), SITE(102948)); bool burma_70899 = equal(({ const Value t165147[] = {get(K2_70894, NM(515), SITE(102949)), get(i_70895, NM(103), SITE(102950)), TX(4113)}; call(G.wordAt_1196, undefined, t165147, uint32_t(3)); }), TX(11905)); Value wood5_70900 = (burma_70899 ? listed({Value(104.0), Value(78.0), Value(60.0)}) : listed({Value(142.0), Value(116.0), Value(86.0)})); Value leaf4_70901 = listed({Value(166.0), Value(140.0), Value(98.0)});
(void)({ const Value t165148 = B14_70896; ({ const Value t165149[] = {Value((-6.9)), Value(0.0), Value(11.8), Value(2.9), ({ const Value t165150[] = {wood5_70900}; call(P15_70898, undefined, t165150, uint32_t(1)); })}; invoke(t165148, NM(120), SITE(102951), t165149, uint32_t(5)); }); });
if (less(get(B14_70896, NM(302), SITE(102952)), Value(6.0), 1)) {
(void)({ const Value t165151 = B14_70896; ({ const Value t165152[] = {({ const Value t165153[] = {Value(0.0), Value(2.9), Value((-6.6)), Value(4.8), Value(0.5)}; call(G.cols_2092, undefined, t165153, uint32_t(5)); }), Value(0.5), Value(0.3)}; invoke(t165151, NM(210), SITE(102953), t165152, uint32_t(3)); }); });
}
(void)({ const Value t165154 = B14_70896; ({ const Value t165155[] = {listed({listed({Value((-8.2)), Value(2.4)}), listed({Value((-6.0)), Value(5.4)}), listed({Value(4.0), Value(5.4)}), listed({Value(6.2), Value(2.4)})}), ({ const Value t165156[] = {leaf4_70901}; call(P15_70898, undefined, t165156, uint32_t(1)); })}; invoke(t165154, NM(509), SITE(102954), t165155, uint32_t(2)); }); });
if (less(get(B14_70896, NM(302), SITE(102955)), Value(5.0), 1)) {
(void)({ const Value t165157 = B14_70896; ({ const Value t165158[] = {({ Arr* t165159 = array(4); t165159->push(listed({listed({Value((-7.6)), Value(3.2)}), listed({Value(5.6), Value(3.2)})})); t165159->push(listed({listed({Value((-7.0)), Value(4.0)}), listed({Value(5.0), Value(4.0)})})); t165159->push(listed({listed({Value((-6.5)), Value(4.7)}), listed({Value(4.5), Value(4.7)})})); spread(t165159, ({ const Value t165160 = global(NM(122), SITE(102956)); ({ const Value t165161[] = {made(SHAPE(6), {Value(26.0)}), Value(function(w11244, "", 2, {}, 2))}; invoke(t165160, NM(123), SITE(102957), t165161, uint32_t(2)); }); })); Value{t165159}; }), Value(0.7), Value(0.32)}; invoke(t165157, NM(210), SITE(102958), t165158, uint32_t(3)); }); });
}
(void)({ const Value t165162 = B14_70896; ({ const Value t165163[] = {listed({listed({Value((-2.6)), Value(3.0)}), listed({Value((-2.4)), Value(4.3)}), listed({Value(0.4), Value(4.3)}), listed({Value(0.5), Value(3.0)})}), ({ const Value t165164[] = {listed({Value(150.0), Value(110.0), Value(86.0)})}; call(P15_70898, undefined, t165164, uint32_t(1)); }), Value(false)}; invoke(t165162, NM(509), SITE(102959), t165163, uint32_t(3)); }); });
(void)({ const Value t165165 = B14_70896; ({ const Value t165166[] = {Value((-6.3)), Value(5.3), Value(10.6), Value(0.3), ({ const Value t165167[] = {listed({Value(128.0), Value(104.0), Value(72.0)})}; call(P15_70898, undefined, t165167, uint32_t(1)); })}; invoke(t165165, NM(120), SITE(102960), t165166, uint32_t(5)); }); });
(void)({ const Value t165168 = T6_70897; ({ const Value t165169[] = {B14_70896}; invoke(t165168, NM(647), SITE(102961), t165169, uint32_t(1)); }); });
(void)({ const Value t165170 = B14_70896; ({ const Value t165171[] = {Value((-6.4)), Value(0.0), Value(4.4), Value(0.8), ({ const Value t165172[] = {({ const Value t165173 = wood5_70900; ({ const Value t165174[] = {Value(function(w11245, "", 1, {}, 2))}; invoke(t165173, NM(16), SITE(102962), t165174, uint32_t(1)); }); })}; call(P15_70898, undefined, t165172, uint32_t(1)); })}; invoke(t165170, NM(120), SITE(102963), t165171, uint32_t(5)); }); });
(void)({ const Value t165175 = B14_70896; ({ const Value t165176[] = {Value(0.6), Value(0.0), Value(3.8), Value(0.8), ({ const Value t165177[] = {({ const Value t165178 = wood5_70900; ({ const Value t165179[] = {Value(function(w11246, "", 1, {}, 2))}; invoke(t165178, NM(16), SITE(102964), t165179, uint32_t(1)); }); })}; call(P15_70898, undefined, t165177, uint32_t(1)); })}; invoke(t165175, NM(120), SITE(102965), t165176, uint32_t(5)); }); });
(void)({ const Value t165180 = listed({listed({Value(196.0), Value(62.0), Value(50.0)}), listed({Value(226.0), Value(174.0), Value(60.0)}), listed({Value(96.0), Value(140.0), Value(84.0)}), listed({Value(214.0), Value(120.0), Value(60.0)})}); ({ const Value t165181[] = {Value(function(w11247, "", 2, {B14_70896, P15_70898}, 2))}; invoke(t165180, NM(21), SITE(102966), t165181, uint32_t(1)); }); });
{ double e_70911 = 0.0;
for (; (e_70911 < 4.0); (e_70911 = (e_70911 + 1.0))) {
(void)({ const Value t165183 = B14_70896; ({ const Value t165184[] = {listed({listed({Value((5.1 + (e_70911 * 0.5))), Value(0.0)}), listed({Value((5.0 + (e_70911 * 0.5))), Value(0.5)}), listed({Value((5.2 + (e_70911 * 0.5))), Value(0.62)}), listed({Value((5.5 + (e_70911 * 0.5))), Value(0.5)}), listed({Value((5.52 + (e_70911 * 0.5))), Value(0.0)})}), ({ const Value t165185[] = {(truthy(double(i32(e_70911) & i32(1.0))) ? listed({Value(214.0), Value(202.0), Value(172.0)}) : listed({Value(196.0), Value(180.0), Value(146.0)}))}; call(P15_70898, undefined, t165185, uint32_t(1)); })}; invoke(t165183, NM(509), SITE(102967), t165184, uint32_t(2)); }); });
} }
(void)({ const Value t165186 = B14_70896; ({ const Value t165187[] = {listed({listed({listed({Value((-6.7)), Value(2.4)}), listed({Value((-6.7)), Value(0.0)})}), listed({listed({Value(4.7), Value(2.4)}), listed({Value(4.7), Value(0.0)})})}), Value(Jmax(1.5, (0.16 * num(get(B14_70896, NM(302), SITE(102968)))))), Value(1.0), listed({Value(104.0), Value(78.0), Value(58.0)})}; invoke(t165186, NM(210), SITE(102969), t165187, uint32_t(4)); }); });
if (!truthy(get(T6_70897, NM(656), SITE(102970)))) {
{
double s2_70912 = (0.16 * std::sin((num(get(K2_70894, NM(507), SITE(102971))) * 0.9)));
(void)({ const Value t165188 = B14_70896; ({ const Value t165189[] = {listed({listed({listed({Value(7.6), Value(0.0)}), listed({Value(7.6), Value(2.3)})}), listed({listed({Value(11.0), Value(0.0)}), listed({Value(11.0), Value(2.2)})})}), Value(Jmax(1.6, (0.16 * num(get(B14_70896, NM(302), SITE(102972)))))), Value(1.0), listed({Value(104.0), Value(78.0), Value(58.0)})}; invoke(t165188, NM(210), SITE(102973), t165189, uint32_t(4)); }); });
(void)({ const Value t165190 = B14_70896; ({ const Value t165191[] = {listed({listed({Value(7.6), Value(1.8)}), listed({Value(8.4), Value((0.8 + (s2_70912 * 0.3)))}), listed({Value(9.3), Value(0.56)}), listed({Value(10.2), Value((0.8 - (s2_70912 * 0.3)))}), listed({Value(11.0), Value(1.8)}), listed({Value(10.2), Value(0.98)}), listed({Value(9.3), Value(0.76)}), listed({Value(8.4), Value(0.98)})}), ({ const Value t165192[] = {listed({Value(86.0), Value(122.0), Value(130.0)})}; call(P15_70898, undefined, t165192, uint32_t(1)); })}; invoke(t165190, NM(509), SITE(102974), t165191, uint32_t(2)); }); });
(void)({ const Value t165193 = B14_70896; ({ const Value t165194[] = {listed({listed({Value(8.5), Value(0.82)}), listed({Value(8.9), Value(0.98)}), listed({Value(9.8), Value(0.96)}), listed({Value(10.1), Value(0.82)}), listed({Value(9.3), Value(0.62)})}), ({ const Value t165195[] = {listed({Value(196.0), Value(172.0), Value(122.0)})}; call(P15_70898, undefined, t165195, uint32_t(1)); })}; invoke(t165193, NM(509), SITE(102975), t165194, uint32_t(2)); }); });
(void)({ const Value t165196 = B14_70896; ({ const Value t165197[] = {Value(8.5), Value(1.02), Value(0.16), ({ const Value t165198[] = {listed({Value(150.0), Value(108.0), Value(80.0)})}; call(P15_70898, undefined, t165198, uint32_t(1)); })}; invoke(t165196, NM(349), SITE(102976), t165197, uint32_t(4)); }); });
for (Walk t165199(listed({listed({Value(12.6), Value(4.2)}), listed({Value((-9.6)), Value(3.6)})})); t165199.next();) { const Value t165200 = listOf(t165199.now()); Value x_70913 = element(t165200, 0.0); Value h4_70914 = element(t165200, 1.0);
{
(void)({ const Value t165201 = B14_70896; ({ const Value t165202[] = {Value((num(x_70913) - 0.12)), Value(0.0), Value(0.24), Value((num(h4_70914) * 0.5)), ({ const Value t165203[] = {listed({Value(128.0), Value(136.0), Value(88.0)})}; call(P15_70898, undefined, t165203, uint32_t(1)); })}; invoke(t165201, NM(120), SITE(102977), t165202, uint32_t(5)); }); });
{ double e_70915 = 0.0;
for (; (e_70915 < 7.0); (e_70915 = (e_70915 + 1.0))) {
{
double a2_70916 = ({ double t165206 = ((-1.25) + (e_70915 * 0.42)); (t165206 + (0.03 * std::sin(num(({ Value t165205 = get(K2_70894, NM(507), SITE(102978)); add(t165205, Value(e_70915)); }))))); }); double l_70917 = (num(h4_70914) * 0.58);
(void)({ const Value t165207 = B14_70896; ({ const Value t165208[] = {listed({listed({x_70913, Value((num(h4_70914) * 0.48))}), listed({Value((num(add(x_70913, Value(((std::sin(a2_70916) * l_70917) * 0.5)))) - (0.26 * std::cos(a2_70916)))), Value(((num(h4_70914) * 0.48) + ((std::cos(a2_70916) * l_70917) * 0.5)))}), listed({add(x_70913, Value((std::sin(a2_70916) * l_70917))), Value(((num(h4_70914) * 0.48) + ((std::cos(a2_70916) * l_70917) * 0.74)))}), listed({add(add(x_70913, Value(((std::sin(a2_70916) * l_70917) * 0.5))), Value((0.26 * std::cos(a2_70916)))), Value(((num(h4_70914) * 0.48) + ((std::cos(a2_70916) * l_70917) * 0.5)))})}), ({ const Value t165209[] = {(truthy(double(i32(e_70915) & i32(1.0))) ? listed({Value(108.0), Value(142.0), Value(76.0)}) : listed({Value(92.0), Value(126.0), Value(68.0)}))}; call(P15_70898, undefined, t165209, uint32_t(1)); })}; invoke(t165207, NM(509), SITE(102979), t165208, uint32_t(2)); }); });
}
} }
}
}
}
}
return undefined;
}
// doorOf 63117
Value w11279(const Call& c) { Globals& G = *now_; (void)c;     Value world_71077 = c[0]; Value i_71078 = c[1]; 
Value R6_71079 = ({ const Value t165700[] = {world_71077, i_71078}; call(G.roomOf_2112, undefined, t165700, uint32_t(2)); });
return (truthy(R6_71079) ? ({ Value t165701 = element(get(R6_71079, NM(1083), SITE(103208)), 0.0); add(t165701, Value((num(element(get(R6_71079, NM(1083), SITE(103209)), 1.0)) / 2.0))); }) : ({ const Value t165705 = ({ Value t165703; t165703 = ({ const Value t165704 = get(get(world_71077, NM(104), SITE(103210)), NM(756), SITE(103211)); if (t165704.none()) goto L165702; get(t165704, NM(1083), SITE(103212)); }); L165702: t165703; }); !t165705.none() ? t165705 : Value(3.2); }));
}
// roof 63150
Value w11284(const Call& c) { (void)c;     Value K2_71094 = c[0]; Value i_71095 = c[1]; Value B14_71096 = c[2]; Value T6_71097 = c[3]; 
(void)({ const Value t165776 = B14_71096; ({ const Value t165777[] = {listed({listed({Value((-11.0)), Value(4.6)}), listed({Value((-11.0)), Value(5.1)}), listed({Value(11.0), Value(5.4)}), listed({Value(11.0), Value(4.9)})}), ({ const Value t165778 = T6_71097; ({ const Value t165779[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; invoke(t165778, NM(892), SITE(103246), t165779, uint32_t(1)); }); })}; invoke(t165776, NM(509), SITE(103247), t165777, uint32_t(2)); }); });
return undefined;
}
// function 63948
Value w11349(const Call& c) { (void)c;   const Value S44_71357 = c.fn->held_()[0]; const Value s2_71359 = c.fn->held_()[1]; const double gap3_71364 = num(c.fn->held_()[2]); const Value v_71363 = c.fn->held_()[3];  Value c2_71370 = c[0]; Value i_71371 = c[1]; 
return ({ const Value t166742 = c2_71370; ({ const Value t166743[] = {Value(({ Value t166744 = get(S44_71357, NM(7), SITE(104246)); (num(t166744) - ((num(s2_71359) * num(i_71371)) * gap3_71364)); })), get(c2_71370, NM(522), SITE(104247)), made(SHAPE(271), {v_71363})}; invoke(t166742, NM(1136), SITE(104248), t166743, uint32_t(3)); }); });
}
// function 68710
Value w11460(const Call& c) { (void)c;   const Value S44_71667 = c.fn->held_()[0];  Value a2_71676 = c[0]; 
return ({ const Value t168686 = a2_71676; ({ const Value t168687[] = {({ const Value t168688 = S44_71667; ({ const Value t168689[] = {TX(286), TX(1417), TX(1265), TX(1183)}; invoke(t168688, NM(1137), SITE(105641), t168689, uint32_t(4)); }); }), Value(2.6)}; invoke(t168686, NM(1140), SITE(105642), t168687, uint32_t(2)); }); });
}
// function 70497
Value w11595(const Call& c) { Globals& G = *now_; (void)c;   const Value x_72110 = c.fn->held_()[0];  Value a2_72114 = c[0]; Value b_72115 = c[1]; 
return Value(({ Value t170540 = ({ const Value t170538[] = {Value((num(get(a2_72114, NM(7), SITE(107173))) - num(x_72110)))}; call(G.abs8_2214, undefined, t170538, uint32_t(1)); }); (num(t170540) - num(({ const Value t170539[] = {Value((num(get(b_72115, NM(7), SITE(107174))) - num(x_72110)))}; call(G.abs8_2214, undefined, t170539, uint32_t(1)); }))); }));
}
// disc 70912
Value w11683(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_72375 = c.fn->held_()[0]; const Value X_72377 = c.fn->held_()[1]; const Value Y_72378 = c.fn->held_()[2]; const Value m3_72373 = c.fn->held_()[3]; const Value line10_72374 = c.fn->held_()[4]; const Value x_72371 = c.fn->held_()[5]; const Value d_72376 = c.fn->held_()[6]; const Value y_72372 = c.fn->held_()[7];  Value u_72393 = c[0]; Value v_72394 = c[1]; Value r4_72395 = c[2]; Value col_72396 = c[3]; Value t171225 = c[4]; if (t171225.undef()) t171225 = Value(true); Value ink2_72397 = t171225; 
(void)({ const Value t171226 = c2_72375; invoke(t171226, NM(119), SITE(107803), nullptr, uint32_t(0)); });
(void)({ const Value t171227 = c2_72375; ({ const Value t171228[] = {f11678(u_72393, x_72371, m3_72373, d_72376), Value(f11679(v_72394, y_72372, m3_72373)), Value((num(r4_72395) * num(m3_72373))), Value(0.0), Value(G.TAU20_2217)}; invoke(t171227, NM(275), SITE(107804), t171228, uint32_t(5)); }); });
(void)({ const Value t171229 = col_72396; set(c2_72375, NM(27), t171229, SITE(107805)); t171229; });
(void)({ const Value t171230 = c2_72375; invoke(t171230, NM(204), SITE(107806), nullptr, uint32_t(0)); });
if (truthy(ink2_72397)) {
{
(void)({ const Value t171231 = line10_72374; set(c2_72375, NM(289), t171231, SITE(107807)); t171231; });
(void)({ const double t171232 = 0.8; set(c2_72375, NM(290), Value(t171232), SITE(107808)); t171232; });
(void)({ const Value t171233 = c2_72375; invoke(t171233, NM(291), SITE(107809), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// oval 70931
Value w11686(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_72375 = c.fn->held_()[0]; const Value X_72377 = c.fn->held_()[1]; const Value Y_72378 = c.fn->held_()[2]; const Value m3_72373 = c.fn->held_()[3]; const Value x_72371 = c.fn->held_()[4]; const Value d_72376 = c.fn->held_()[5]; const Value y_72372 = c.fn->held_()[6];  Value u_72404 = c[0]; Value v_72405 = c[1]; Value w_72406 = c[2]; Value h4_72407 = c[3]; Value col_72408 = c[4]; 
(void)({ const Value t171247 = c2_72375; invoke(t171247, NM(119), SITE(107816), nullptr, uint32_t(0)); });
(void)({ const Value t171248 = c2_72375; ({ const Value t171249[] = {f11678(u_72404, x_72371, m3_72373, d_72376), Value(f11679(v_72405, y_72372, m3_72373)), Value((num(w_72406) * num(m3_72373))), Value((num(h4_72407) * num(m3_72373))), Value(0.0), Value(0.0), Value(G.TAU20_2217)}; invoke(t171248, NM(324), SITE(107817), t171249, uint32_t(7)); }); });
(void)({ const Value t171250 = col_72408; set(c2_72375, NM(27), t171250, SITE(107818)); t171250; });
(void)({ const Value t171251 = c2_72375; invoke(t171251, NM(204), SITE(107819), nullptr, uint32_t(0)); });
return undefined;
}
// tripod 70987
Value w11693(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72460 = c[0]; Value a2_72461 = c[1]; Value x_72462 = c[2]; Value y_72463 = c[3]; Value m3_72464 = c[4]; Value t_72465 = c[5]; Value line10_72466 = c[6]; 
Value P15_72467 = ({ const Value t171330[] = {K2_72460, a2_72461, x_72462, y_72463, m3_72464, line10_72466}; call(G.pen2_2236, undefined, t171330, uint32_t(6)); });
for (Walk t171331(listed({Value((-0.34)), Value(0.3), Value(0.02)})); t171331.next();) { Value q2_72468 = t171331.now();
(void)({ const Value t171332 = P15_72467; ({ const Value t171333[] = {listed({listed({q2_72468, Value(0.0)}), listed({Value(0.0), Value(1.25)})}), ({ const Value t171334[] = {TX(11977)}; call(t_72465, undefined, t171334, uint32_t(1)); }), Value(0.035)}; invoke(t171332, NM(49), SITE(107854), t171333, uint32_t(3)); }); });
}
(void)({ const Value t171335 = P15_72467; ({ const Value t171336[] = {Value((-0.12)), Value(1.25), Value(0.28), Value(0.2), ({ const Value t171337[] = {TX(11978)}; call(t_72465, undefined, t171337, uint32_t(1)); })}; invoke(t171335, NM(488), SITE(107855), t171336, uint32_t(5)); }); });
(void)({ const Value t171338 = P15_72467; ({ const Value t171339[] = {Value(0.16), Value(1.3), Value(0.08), Value(0.1), ({ const Value t171340[] = {TX(11979)}; call(t_72465, undefined, t171340, uint32_t(1)); })}; invoke(t171338, NM(488), SITE(107856), t171339, uint32_t(5)); }); });
return undefined;
}
// h4 72540
Value f11788(double e2_73120, double j_73121, Value w_73108, Value p_73107) { Globals& G = *now_; if (missing(j_73121)) j_73121 = 0.0; 
return ({ const Value t172708[] = {get(w_73108, NM(516), SITE(108767)), Value((1950.0 + e2_73120)), get(p_73107, NM(126), SITE(108768)), Value(j_73121)}; call(G.hash_268, undefined, t172708, uint32_t(4)); });
}
// rad 73647
Value w11942(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73835 = c[0]; Value ph_73836 = c[1]; Value r4_73837 = c[2]; 
Value a2_73838 = ({ const Value t173755[] = {Value((-0.3)), Value(0.3)}; call(r4_73837, undefined, t173755, uint32_t(2)); }); double ca_73839 = std::cos(num(a2_73838)); double sa_73840 = std::sin(num(a2_73838)); Value k_73841 = ({ const Value t173756[] = {Value(1.6), Value(2.4)}; call(r4_73837, undefined, t173756, uint32_t(2)); }); Value s0_73842 = ({ const Value t173757[] = {s2_73835, Value(7.0)}; call(G.hash_268, undefined, t173757, uint32_t(2)); }); Value s1_73843 = ({ const Value t173758[] = {s2_73835, Value(8.0)}; call(G.hash_268, undefined, t173758, uint32_t(2)); }); double feather2_73844 = ({ Value t173760 = ({ const Value t173759[] = {Value(0.6), Value(1.3)}; call(r4_73837, undefined, t173759, uint32_t(2)); }); (num(t173760) * (less(call(r4_73837, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : (-1.0))); });
return Value(function(w11943, "", 3, {s0_73842, s1_73843, Value(sa_73840), Value(ca_73839), k_73841, s2_73835, ph_73836, Value(feather2_73844)}, 2));
}
// step 75549
Value w12026(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_74247 = c[0]; Value t175121 = c[1]; if (t175121.undef()) t175121 = Value(object()); const Value t175122 = t175121; needObject(t175122); Value t175123 = get(t175122, NM(103), SITE(110414)); if (t175123.undef()) t175123 = Value(0.0); Value s2_74248 = t175123; Value t175124 = get(t175122, NM(296), SITE(110415)); if (t175124.undef()) t175124 = Value(0.0); Value v_74249 = t175124; Value t175125 = get(t175122, NM(174), SITE(110416)); if (t175125.undef()) t175125 = Value(12.0); Value t_74250 = t175125; Value t175126 = get(t175122, NM(1723), SITE(110417)); if (t175126.undef()) t175126 = Value(1.0); Value rate_74251 = t175126; Value t175127 = get(t175122, NM(271), SITE(110418)); if (t175127.undef()) t175127 = Value(0.0); Value side8_74252 = t175127; 
if (truthy(get(self, NM(294), SITE(110419)))) {
{
(void)({ const Value t175130 = ({ const Value t175128 = get(self, NM(515), SITE(110420)); ({ const Value t175129[] = {s2_74248, t_74250}; invoke(t175128, NM(81), SITE(110421), t175129, uint32_t(2)); }); }); set(self, NM(1294), t175130, SITE(110422)); t175130; });
return get(self, NM(1294), SITE(110423));
}
}
(void)(dt_74247 = ({ const Value t175131[] = {dt_74247, Value(0.0), Value(0.5)}; call(G.clamp4_264, undefined, t175131, uint32_t(3)); }));
{
double e_74258 = (truthy(get(self, NM(1398), SITE(110424))) ? 1.0 : (1.0 - std::exp(((-num(dt_74247)) / 0.9)))); Value k_74259 = get(self, NM(83), SITE(110425));
for (Keys t175132(get(self, NM(3182), SITE(110426))); t175132.next();) { Value q2_74261 = t175132.now();
(void)({ const Value t175133 = get(self, NM(3182), SITE(110427)); const Value t175134 = q2_74261; const Value t175135 = element(t175133, t175134); const Value t175136 = add(t175135, Value((({ Value t175137 = element(get(self, NM(459), SITE(110428)), q2_74261); (num(t175137) - num(element(get(self, NM(3182), SITE(110429)), q2_74261))); }) * e_74258))); put(t175133, t175134, t175136); t175136; });
}
double e2_74260 = (truthy(get(self, NM(1398), SITE(110430))) ? 1.0 : (1.0 - std::exp(((-num(dt_74247)) / 4.0))));
if (truthy(k_74259)) {
(void)({ const Value t175138 = get(self, NM(3194), SITE(110431)); const Value t175139 = Value(0.0); const Value t175140 = element(t175138, t175139); const Value t175141 = add(t175140, Value(({ double t175143 = ({ Value t175142 = element(get(element(G.SKIES_2329, k_74259), NM(186), SITE(110432)), 0.0); (num(t175142) - num(element(get(self, NM(3194), SITE(110433)), 0.0))); }); (t175143 * (less(element(get(self, NM(3194), SITE(110434)), 1.0), Value(0.001), 0) ? 1.0 : e2_74260)); }))); put(t175138, t175139, t175141); t175141; });
}
(void)({ const Value t175144 = get(self, NM(3194), SITE(110435)); const Value t175145 = Value(1.0); const Value t175146 = element(t175144, t175145); const Value t175147 = add(t175146, Value((({ double t175148 = (truthy(k_74259) ? 1.0 : 0.0); (t175148 - num(element(get(self, NM(3194), SITE(110436)), 1.0))); }) * e2_74260))); put(t175144, t175145, t175147); t175147; });
}
(void)({ const Value t175149 = self; const Value t175151 = get(t175149, NM(507), SITE(110437)); const Value t175152 = add(t175151, dt_74247); set(t175149, NM(507), t175152, SITE(110438)); t175152; });
(void)({ const Value t175153 = self; const Value t175155 = get(t175153, NM(1245), SITE(110439)); const Value t175156 = add(t175155, dt_74247); set(t175153, NM(1245), t175156, SITE(110440)); t175156; });
(void)({ const double t175158 = Jmax(0.0, ({ Value t175157 = get(self, NM(1300), SITE(110441)); (num(t175157) - num(dt_74247)); })); set(self, NM(1300), Value(t175158), SITE(110442)); t175158; });
double way4_74253 = (num(s2_74248) - num(get(self, NM(103), SITE(110443))));
(void)({ const Value t175159 = s2_74248; set(self, NM(103), t175159, SITE(110444)); t175159; });
(void)({ const Value t175160 = t_74250; set(self, NM(174), t175160, SITE(110445)); t175160; });
(void)({ const Value t175161 = v_74249; set(self, NM(296), t175161, SITE(110446)); t175161; });
if (less(get(self, NM(125), SITE(110447)), Value(1.0), 0)) {
(void)({ const double t175164 = Jmin(1.0, num(({ Value t175163 = get(self, NM(125), SITE(110448)); add(t175163, Value(({ Value t175162 = dt_74247; (num(t175162) / num(get(self, NM(604), SITE(110449)))); }))); }))); set(self, NM(125), Value(t175164), SITE(110450)); t175164; });
}
{
double k_74262 = (truthy(get(self, NM(1576), SITE(110451))) ? 1.0 : 0.0); double e_74263 = (num(dt_74247) / 9.0);
(void)({ const Value t175167 = (truthy(get(self, NM(1398), SITE(110454))) ? Value(k_74262) : ({ Value t175166 = get(self, NM(1316), SITE(110452)); add(t175166, ({ const Value t175165[] = {Value((k_74262 - num(get(self, NM(1316), SITE(110453))))), Value((-e_74263)), Value(e_74263)}; call(G.clamp4_264, undefined, t175165, uint32_t(3)); })); })); set(self, NM(1316), t175167, SITE(110455)); t175167; });
}
(void)({ const double t175169 = Jmax(0.0, ({ Value t175168 = get(self, NM(1164), SITE(110456)); (num(t175168) - num(dt_74247)); })); set(self, NM(1164), Value(t175169), SITE(110457)); t175169; });
(void)({ const Value t175170 = self; ({ const Value t175171[] = {dt_74247, Value(way4_74253)}; invoke(t175170, NM(3216), SITE(110458), t175171, uint32_t(2)); }); });
Value o_74254 = ({ const Value t175172 = get(self, NM(515), SITE(110459)); ({ const Value t175173[] = {s2_74248, t_74250}; invoke(t175172, NM(81), SITE(110460), t175173, uint32_t(2)); }); });
Value R6_74255 = ({ const Value t175177 = ({ Value t175175; t175175 = ({ const Value t175176 = get(get(self, NM(104), SITE(110461)), NM(649), SITE(110462)); if (t175176.none()) goto L175174; element(t175176, get(o_74254, NM(623), SITE(110463))); }); L175174: t175175; }); truthy(t175177) ? t175177 : Value(object()); });
(void)({ const double t175178 = (truthy(get(R6_74255, NM(719), SITE(110464))) ? 1.0 : 0.0); set(self, NM(719), Value(t175178), SITE(110465)); t175178; });
(void)({ const Value t175180 = (equal(get(self, NM(219), SITE(110469)), TX(3549)) ? get(o_74254, NM(608), SITE(110466)) : ({ const Value t175179 = get(self, NM(2684), SITE(110467)); !t175179.none() ? t175179 : get(o_74254, NM(608), SITE(110468)); })); set(self, NM(2684), t175180, SITE(110470)); t175180; });
(void)({ const Value t175182 = ({ const Value t175181 = get(o_74254, NM(1757), SITE(110471)); !t175181.none() ? t175181 : get(o_74254, NM(608), SITE(110472)); }); set(self, NM(743), t175182, SITE(110473)); t175182; });
if (({ Value t175183 = get(self, NM(3192), SITE(110474)); equal(t175183, Value(G.RANDOM_2363)); })) {
{
if (truthy(get(self, NM(3200), SITE(110475)))) {
{
(void)({ const Value t175184 = self; ({ const Value t175185[] = {(equal(get(self, NM(3200), SITE(110477)), Value(1.0)) ? Value(0.0) : get(self, NM(3200), SITE(110476)))}; invoke(t175184, NM(1293), SITE(110478), t175185, uint32_t(1)); }); });
(void)(o_74254 = ({ const Value t175186 = get(self, NM(515), SITE(110479)); ({ const Value t175187[] = {s2_74248, t_74250}; invoke(t175186, NM(81), SITE(110480), t175187, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t175188 = self; ({ const Value t175189[] = {dt_74247, rate_74251}; invoke(t175188, NM(1831), SITE(110481), t175189, uint32_t(2)); }); });
}
}
}
(void)({ const Value t175190 = self; ({ const Value t175191[] = {dt_74247, o_74254}; invoke(t175190, NM(3217), SITE(110482), t175191, uint32_t(2)); }); });
if (truthy(get(self, NM(1398), SITE(110483)))) {
{
(void)({ const bool t175192 = false; set(self, NM(1398), Value(t175192), SITE(110484)); t175192; });
for (Keys t175193(get(self, NM(611), SITE(110485))); t175193.next();) { Value k_74264 = t175193.now();
(void)({ const double t175194 = 0.0; put(get(self, NM(611), SITE(110486)), k_74264, Value(t175194)); t175194; });
}
{ double i_74265 = 0.0;
for (; (i_74265 < 160.0); (i_74265 = (i_74265 + 1.0))) {
(void)({ const Value t175196 = self; ({ const Value t175197[] = {Value(3.0), o_74254, Value(12.0)}; invoke(t175196, NM(3218), SITE(110487), t175197, uint32_t(3)); }); });
} }
(void)(o_74254 = ({ const Value t175198 = get(self, NM(515), SITE(110488)); ({ const Value t175199[] = {s2_74248, t_74250}; invoke(t175198, NM(81), SITE(110489), t175199, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t175200 = self; ({ const Value t175201[] = {Value(({ Value t175202 = dt_74247; (num(t175202) * (less(get(self, NM(1164), SITE(110490)), Value(0.0), 1) ? 5.0 : 1.0)); })), o_74254, rate_74251}; invoke(t175200, NM(3218), SITE(110491), t175201, uint32_t(3)); }); });
}
{
Value F6_74266 = get(self, NM(1510), SITE(110492));
(void)({ const double t175203 = Jmax(0.2, num(get(F6_74266, NM(505), SITE(110493)))); set(self, NM(1394), Value(t175203), SITE(110494)); t175203; });
(void)({ const double t175204 = (0.62 * (0.22 + (0.4 * num(get(F6_74266, NM(1377), SITE(110495)))))); set(self, NM(1920), Value(t175204), SITE(110496)); t175204; });
(void)({ const double t175205 = Jmax(4.0, num(get(F6_74266, NM(505), SITE(110497)))); set(self, NM(563), Value(t175205), SITE(110498)); t175205; });
(void)({ const double t175207 = ({ Value t175206 = get(o_74254, NM(370), SITE(110499)); (num(t175206) - num(get(o_74254, NM(669), SITE(110500)))); }); set(self, NM(123), Value(t175207), SITE(110501)); t175207; });
}
(void)({ const Value t175208 = o_74254; set(self, NM(1294), t175208, SITE(110502)); t175208; });
double a2_74256 = ({ Value t175209 = get(o_74254, NM(542), SITE(110503)); (num(t175209) * (1.0 - num(get(o_74254, NM(1111), SITE(110504))))); }); double b_74257 = ({ Value t175210 = get(o_74254, NM(542), SITE(110505)); (num(t175210) * num(get(o_74254, NM(1111), SITE(110506)))); });
(void)({ const Value t175211 = get(o_74254, NM(730), SITE(110507)); set(self, NM(1100), t175211, SITE(110508)); t175211; });
(void)({ const Value t175219 = ({ const Value t175212[] = {Value((1.0 - ({ double t175218 = ({ double t175217 = ({ double t175215 = ({ double t175213 = (((1.0 - (0.17 * Jpow(a2_74256, 1.2))) * (1.0 - (0.3 * b_74257))) * (1.0 - (0.26 * num(get(o_74254, NM(1393), SITE(110509)))))); (t175213 * (1.0 - (0.2 * num(get(o_74254, NM(3189), SITE(110510)))))); }); (t175215 * (1.0 - (0.3 * num(({ const Value t175214[] = {get(o_74254, NM(1286), SITE(110511)), Value(0.35), Value(1.0)}; call(G.ease_267, undefined, t175214, uint32_t(3)); }))))); }); (t175217 * (1.0 - (0.45 * (1.0 - num(({ const Value t175216[] = {get(o_74254, NM(730), SITE(110512)), Value(60.0), Value(420.0)}; call(G.ease_267, undefined, t175216, uint32_t(3)); })))))); }); (t175218 * (1.0 - (0.1 * num(get(o_74254, NM(1376), SITE(110513)))))); }))), Value(0.0), Value(0.8)}; call(G.clamp4_264, undefined, t175212, uint32_t(3)); }); set(self, NM(721), t175219, SITE(110514)); t175219; });
(void)({ const Value t175220 = self; const Value t175222 = get(t175220, NM(3033), SITE(110515)); const Value t175223 = add(t175222, Value(({ double t175226 = ({ Value t175225 = ({ const Value t175224[] = {Value((num(get(o_74254, NM(271), SITE(110516))) / 22.0)), Value((-1.3)), Value(1.3)}; call(G.clamp4_264, undefined, t175224, uint32_t(3)); }); (num(t175225) - num(get(self, NM(3033), SITE(110517)))); }); (t175226 * (1.0 - std::exp(((-num(dt_74247)) * 2.2)))); }))); set(t175220, NM(3033), t175223, SITE(110518)); t175223; });
(void)({ const Value t175229 = ({ const Value t175227 = self; ({ const Value t175228[] = {s2_74248, side8_74252}; invoke(t175227, NM(176), SITE(110519), t175228, uint32_t(2)); }); }); set(self, NM(3219), t175229, SITE(110520)); t175229; });
return o_74254;
}
// u 75687
Value f12034(double n3_74327, double a2_74328, double b_74329, Value h4_74303) { Globals& G = *now_; 
return ({ const Value t175429[] = {Value(a2_74328), Value(b_74329), ({ const Value t175430[] = {Value(n3_74327)}; call(h4_74303, undefined, t175430, uint32_t(1)); })}; call(G.mix3_265, undefined, t175429, uint32_t(3)); });
}
// umbrella 76044
Value w12068(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74460 = c[0]; Value e_74461 = c[1]; Value c2_74462 = c[2]; Value P15_74463 = c[3]; Value t_74464 = c[4]; 
Value g_74465 = ({ const Value t175786[] = {({ Value t175787 = listed({listed({Value(178.0), Value(52.0), Value(46.0)}), listed({Value(44.0), Value(70.0), Value(112.0)}), listed({Value(40.0), Value(46.0), Value(50.0)}), listed({Value(206.0), Value(162.0), Value(60.0)})}); element(t175787, double(i32((num(get(e_74461, NM(1206), SITE(111013))) * 4.0)) | i32(0.0))); })}; call(P15_74463, undefined, t175786, uint32_t(1)); });
(void)({ const Value t175788 = c2_74462; ({ const Value t175789[] = {Value(({ double t175790 = ((num(t_74464) * num(get(e_74461, NM(412), SITE(111014)))) * 0.7); (t175790 + (0.6 * std::sin((num(t_74464) * 3.0)))); }))}; invoke(t175788, NM(279), SITE(111015), t175789, uint32_t(1)); }); });
(void)({ const Value t175791 = self; ({ const Value t175792[] = {c2_74462, g_74465, Value(0.0)}; invoke(t175791, NM(705), SITE(111016), t175792, uint32_t(3)); }); });
return undefined;
}
// function 78101
Value w12233(const Call& c) { (void)c;   const Value s2_75871 = c.fn->held_()[0]; const Value R6_75872 = c.fn->held_()[1];  Value p2_75874 = c[0]; 
return ({ const Value t178858 = p2_75874; ({ const Value t178859[] = {({ const Value t178860 = get(s2_75871, NM(349), SITE(113478)); !t178860.none() ? t178860 : Value(1.0); }), Value(function(w12234, "", 0, {p2_75874, R6_75872, s2_75871}, 2))}; invoke(t178858, NM(1200), SITE(113479), t178859, uint32_t(2)); }); });
}
// function 78330
Value w12251(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_75937 = c.fn->held_()[0];  Value p2_75939 = c[0]; 
(void)({ const Value t179061 = p2_75939; ({ const Value t179062[] = {Value(0.02), Value(0.13), Value(0.95), Value(0.3), ({ const Value t179063 = p2_75939; ({ const Value t179064[] = {Value(0.0), Value(0.13), Value(0.0), Value(0.43), listed({Value(0.0), TX(12110)}), listed({Value(0.6), TX(12111)}), listed({Value(1.0), TX(12112)})}; invoke(t179063, NM(127), SITE(113577), t179064, uint32_t(7)); }); }), Value(1.0), Value(0.13)}; invoke(t179061, NM(61), SITE(113578), t179062, uint32_t(7)); }); });
(void)({ const Value t179065 = p2_75939; ({ const Value t179066[] = {Value(0.12), Value(0.43), Value(0.74), Value(0.025), TX(5932)}; invoke(t179065, NM(61), SITE(113579), t179066, uint32_t(5)); }); });
(void)({ const Value t179067 = p2_75939; ({ const Value t179068[] = {Value(0.16), Value(0.455), Value(0.24), Value(0.15), TX(1843), Value(1.0), Value(0.02)}; invoke(t179067, NM(61), SITE(113580), t179068, uint32_t(7)); }); });
{ double n3_75940 = 0.0;
for (; (n3_75940 < 5.0); (n3_75940 = (n3_75940 + 1.0))) {
(void)({ const Value t179070 = p2_75939; ({ const Value t179071[] = {listed({listed({Value(0.17), Value((0.48 + (n3_75940 * 0.024)))}), listed({Value(0.39), Value((0.48 + (n3_75940 * 0.024)))})}), G.BLACK6_2435, Value(0.007)}; invoke(t179070, NM(117), SITE(113581), t179071, uint32_t(3)); }); });
} }
(void)({ const Value t179072 = p2_75939; ({ const Value t179073[] = {Value(0.2), Value(0.6), Value(0.15), Value(0.1), TX(1832), Value(1.0), Value(0.02)}; invoke(t179072, NM(61), SITE(113582), t179073, uint32_t(7)); }); });
(void)({ const Value t179074 = p2_75939; ({ const Value t179075[] = {Value(0.6), Value(0.455), Value(0.24), Value(0.17), TX(1836), Value(1.0), Value(0.05)}; invoke(t179074, NM(61), SITE(113583), t179075, uint32_t(7)); }); });
(void)({ const Value t179076 = p2_75939; ({ const Value t179077[] = {Value(0.47), Value(0.56), Value(0.13), TX(1835)}; invoke(t179076, NM(171), SITE(113584), t179077, uint32_t(4)); }); });
(void)({ const Value t179078 = p2_75939; ({ const Value t179079[] = {Value(0.47), Value(0.56), Value(0.1), TX(12078), Value(0.0)}; invoke(t179078, NM(171), SITE(113585), t179079, uint32_t(5)); }); });
(void)({ const Value t179080 = p2_75939; ({ const Value t179081[] = {Value(0.47), Value(0.56), Value(function(w12252, "", 1, {}, 2)), Value((truthy(get(s2_75937, NM(220), SITE(113587))) ? (num(get(s2_75937, NM(174), SITE(113586))) * 41.0) : 0.4))}; invoke(t179080, NM(638), SITE(113588), t179081, uint32_t(4)); }); });
(void)({ const Value t179082 = p2_75939; ({ const Value t179083[] = {Value(0.95), Value(0.5), Value(0.045), TX(798)}; invoke(t179082, NM(171), SITE(113589), t179083, uint32_t(4)); }); });
(void)({ const Value t179084 = p2_75939; ({ const Value t179085[] = {listed({listed({Value(0.95), Value(0.5)}), listed({Value((0.95 + (std::cos((2.4 - (2.6 * num(({ const Value t179086 = get(s2_75937, NM(146), SITE(113590)); !t179086.none() ? t179086 : Value(0.6); }))))) * 0.035))), Value((0.5 + (std::sin((2.4 - (2.6 * num(({ const Value t179087 = get(s2_75937, NM(146), SITE(113591)); !t179087.none() ? t179087 : Value(0.6); }))))) * 0.035)))})}), G.RED8_2436, Value(0.008)}; invoke(t179084, NM(117), SITE(113592), t179085, uint32_t(3)); }); });
return undefined;
}
// plan 78916
Value w12336(const Call& c) { (void)c;     Value i_76179 = c[0]; Value wide4_76180 = c[1]; Value G23_76181 = c[2]; 
return made(SHAPE(1874), {Value(array()), Value(object()), get(G23_76181, NM(186), SITE(113981)), Value((num(get(G23_76181, NM(186), SITE(113982))) - 2.3)), add(get(G23_76181, NM(186), SITE(113983)), Value(2.3)), add(get(G23_76181, NM(186), SITE(113984)), Value(2.6)), add(get(G23_76181, NM(186), SITE(113985)), Value(0.5))});
}
// fine 79929
Value w12418(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76587 = c[0]; Value kind3_76588 = c[1]; Value col_76589 = c[2]; 
const Value t180623 = K2_76587; needObject(t180623); Value L5_76590 = get(t180623, NM(207), SITE(114477)); Value mixc18_76591 = get(t180623, NM(480), SITE(114478)); Value ground9_76592 = get(t180623, NM(611), SITE(114479));
return (equal(kind3_76588, TX(1953)) ? ({ const Value t180624[] = {col_76589, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.25 * num(get(L5_76590, NM(502), SITE(114480)))))}; call(mixc18_76591, undefined, t180624, uint32_t(3)); }) : (equal(kind3_76588, TX(1120)) ? col_76589 : ({ const Value t180625[] = {ground9_76592, ({ const Value t180626[] = {get(L5_76590, NM(506), SITE(114481)), listed({Value(255.0), Value(236.0), Value(212.0)}), Value((0.7 * num(get(L5_76590, NM(502), SITE(114482)))))}; call(mixc18_76591, undefined, t180626, uint32_t(3)); }), Value((equal(kind3_76588, TX(1955)) ? 0.42 : 0.3))}; call(mixc18_76591, undefined, t180625, uint32_t(3)); })));
}
// function 81238
Value w12475(const Call& c) { Globals& G = *now_; (void)c;   const Value view10_76860 = c.fn->held_()[0];  Value p_76861 = c[0]; 
return ({ Obj* t181077 = object(2); copyInto(t181077, p_76861); t181077->put(NM(550), add(view10_76860, ({ const Value t181078[] = {Value((num(get(p_76861, NM(550), SITE(114734))) - num(view10_76860)))}; call(G.squeeze_2628, undefined, t181078, uint32_t(1)); }))); Value{t181077}; });
}
// scale 81907
Value w12520(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_77163 = c[0]; 
if (!equal(f3_77163, get(self, NM(116), SITE(115242)))) {
{
(void)({ const Value t181776 = f3_77163; set(self, NM(116), t181776, SITE(115243)); t181776; });
for (Walk t181777(get(self, NM(871), SITE(115244))); t181777.next();) { Value r4_77164 = t181777.now();
(void)({ const Value t181778 = get(r4_77164, NM(532), SITE(115245)); ({ const Value t181779[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t181778, NM(204), SITE(115246), t181779, uint32_t(1)); }); });
}
}
}
return undefined;
}
// spread 82231
Value w12560(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_77389 = c[0]; Value i_77390 = c[1]; Value k_77391 = c[2]; 
Value a2_77392 = ({ Value t182172 = ({ double t182170 = (num(i_77390) * 0.6180339887); add(Value(t182170), ({ const Value t182169[] = {seed2_77389, Value(966.0), k_77391}; call(G.hash_268, undefined, t182169, uint32_t(3)); })); }); add(t182172, Value((0.07 * (num(({ const Value t182171[] = {seed2_77389, Value(967.0), i_77390}; call(G.hash_268, undefined, t182171, uint32_t(3)); })) - 0.5)))); });
return Value((num(a2_77392) - std::floor(num(a2_77392))));
}
// P15 88291
Value f12675(Value l_78162, Value f3_78163, Value c2_78136, Value x_78158, double d_78137, double m3_78160, Value y_78159, Value K2_78134) { 
(void)({ const Value t184293 = c2_78136; invoke(t184293, NM(119), SITE(116738), nullptr, uint32_t(0)); });
(void)({ const Value t184294 = l_78162; ({ const Value t184295[] = {Value(function(w12676, "", 2, {c2_78136, x_78158, Value(d_78137), Value(m3_78160), y_78159}, 2))}; invoke(t184294, NM(21), SITE(116739), t184295, uint32_t(1)); }); });
(void)({ const Value t184296 = c2_78136; invoke(t184296, NM(277), SITE(116740), nullptr, uint32_t(0)); });
(void)({ const Value t184297 = f3_78163; set(c2_78136, NM(27), t184297, SITE(116741)); t184297; });
(void)({ const Value t184298 = c2_78136; invoke(t184298, NM(204), SITE(116742), nullptr, uint32_t(0)); });
(void)({ const Value t184299 = get(K2_78134, NM(190), SITE(116743)); set(c2_78136, NM(289), t184299, SITE(116744)); t184299; });
(void)({ const double t184300 = ((m3_78160 > 2.5) ? 1.0 : 0.7); set(c2_78136, NM(290), Value(t184300), SITE(116745)); t184300; });
(void)({ const Value t184301 = c2_78136; invoke(t184301, NM(291), SITE(116746), nullptr, uint32_t(0)); });
return undefined;
}
// milkbench 89326
Value w12799(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78680 = c[0]; Value q2_78681 = c[1]; Value T6_78682 = c[2]; 
Value P15_78683 = f419(K2_78680, T6_78682, undefined);
(void)({ const Value t185256 = P15_78683; ({ const Value t185257[] = {Value((-1.6)), Value(0.65), Value(3.2), Value(0.14), listed({Value(140.0), Value(106.0), Value(74.0)})}; invoke(t185256, NM(488), SITE(117349), t185257, uint32_t(5)); }); });
(void)({ const Value t185258 = P15_78683; ({ const Value t185259[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.65)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.65)})})}), get(P15_78683, NM(190), SITE(117350)), Value(1.2)}; invoke(t185258, NM(210), SITE(117351), t185259, uint32_t(3)); }); });
{ double e_78684 = 0.0;
for (; (e_78684 < 3.0); (e_78684 = (e_78684 + 1.0))) {
{
(void)({ const Value t185261 = P15_78683; ({ const Value t185262[] = {Value(((-1.4) + (e_78684 * 0.75))), Value(0.79), Value(0.5), Value(0.62), listed({Value(178.0), Value(184.0), Value(188.0)})}; invoke(t185261, NM(496), SITE(117352), t185262, uint32_t(5)); }); });
(void)({ const Value t185263 = P15_78683; ({ const Value t185264[] = {Value(((-1.27) + (e_78684 * 0.75))), Value(1.4), Value(0.24), Value(0.2), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t185263, NM(488), SITE(117353), t185264, uint32_t(5)); }); });
}
} }
(void)({ const Value t185265 = P15_78683; ({ const Value t185266[] = {Value(0.95), Value(0.8), Value(0.5), Value(0.5), listed({Value(92.0), Value(116.0), Value(84.0)})}; invoke(t185265, NM(488), SITE(117354), t185266, uint32_t(5)); }); });
(void)({ const Value t185267[] = {P15_78683, TX(12475), Value(0.2), Value(1.75), Value(0.55), listed({Value(120.0), Value(86.0), Value(56.0)}), Value(0.79)}; call(G.board3_2822, undefined, t185267, uint32_t(7)); });
return undefined;
}
// snowbar 89500
Value w12817(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78782 = c[0]; Value q2_78783 = c[1]; Value T6_78784 = c[2]; 
Value P15_78785 = f419(K2_78782, T6_78784, undefined);
(void)({ const Value t185489 = P15_78785; ({ const Value t185490[] = {listed({listed({Value((-4.0)), Value(2.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(4.0), Value(2.4)})}), listed({Value(178.0), Value(56.0), Value(48.0)})}; invoke(t185489, NM(487), SITE(117495), t185490, uint32_t(2)); }); });
(void)({ const Value t185491 = P15_78785; ({ const Value t185492[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(2.4)})}), listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.4)})})}), get(P15_78785, NM(190), SITE(117496)), Value(1.2)}; invoke(t185491, NM(210), SITE(117497), t185492, uint32_t(3)); }); });
(void)({ const Value t185493 = P15_78785; ({ const Value t185494[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.05), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t185493, NM(488), SITE(117498), t185494, uint32_t(5)); }); });
if ((less(get(get(K2_78782, NM(504), SITE(117499)), NM(542), SITE(117500)), Value(0.4), 0) && less(get(get(K2_78782, NM(207), SITE(117501)), NM(577), SITE(117502)), Value((-16.0)), 1))) {
{ double e_78786 = 0.0;
for (; (e_78786 < 7.0); (e_78786 = (e_78786 + 1.0))) {
(void)({ const Value t185496[] = {K2_78782, q2_78783, Value(((-5.0) + (e_78786 * 1.6))), made(SHAPE(1918), {Value((truthy(double(i32(e_78786) & i32(1.0))) ? 1.0 : (-1.0))), ((std::sin(({ double t185497 = (num(get(K2_78782, NM(507), SITE(117503))) * 3.0); (t185497 + (e_78786 * 2.0)); })) > 0.7) ? TX(1417) : TX(509)), (truthy(double(i32(e_78786) & i32(1.0))) ? TX(1078) : ({ 0.0; undefined; })), Value((truthy(({ const Value t185498[] = {K2_78782}; call(G.snowy3_2815, undefined, t185498, uint32_t(1)); })) ? 3.0 : 0.0)), ({ Value t185499 = listed({TX(11737), TX(12462), TX(11777)}); element(t185499, Jmod(e_78786, 3.0)); })}), Value(e_78786)}; call(G.one6_2816, undefined, t185496, uint32_t(5)); });
} }
}
{ double e_78787 = 0.0;
for (; (e_78787 <= 8.0); (e_78787 = (e_78787 + 1.0))) {
(void)({ const Value t185501 = P15_78785; ({ const Value t185502[] = {Value(((-4.0) + e_78787)), Value(2.3), Value(1.8), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(1.0), Value(0.5)}; invoke(t185501, NM(133), SITE(117504), t185502, uint32_t(6)); }); });
} }
(void)({ const Value t185503 = P15_78785; ({ const Value t185504[] = {Value(0.0), Value(1.8), Value(5.0), G.WARM3_1031, Value(0.25), Value(0.5)}; invoke(t185503, NM(498), SITE(117505), t185504, uint32_t(6)); }); });
return undefined;
}
// function 89961
Value w12854(const Call& c) { (void)c;   const Value h4_78898 = c.fn->held_()[0];  Value i_78899 = c[0]; 
return ({ const Value t185777[] = {({ const Value t185778 = h4_78898; ({ const Value t185779[] = {i_78899, add(i_78899, Value(2.0))}; invoke(t185778, NM(74), SITE(117661), t185779, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(117660)), undefined, t185777, uint32_t(2)); });
}
// area 89980
Value w12862(const Call& c) { (void)c;   const Value c2_78911 = c.fn->held_()[0]; const Value X_78912 = c.fn->held_()[1]; const Value Y_78913 = c.fn->held_()[2]; const Value ink2_78909 = c.fn->held_()[3]; const Value x_78906 = c.fn->held_()[4]; const Value m3_78908 = c.fn->held_()[5]; const Value dir_78910 = c.fn->held_()[6]; const Value y_78907 = c.fn->held_()[7];  Value l_78916 = c[0]; Value f3_78917 = c[1]; Value t185799 = c[2]; if (t185799.undef()) t185799 = Value(true); Value s2_78918 = t185799; 
(void)({ const Value t185800 = c2_78911; invoke(t185800, NM(119), SITE(117679), nullptr, uint32_t(0)); });
{ double i_78919 = 0.0;
for (; ({ double t185802 = i_78919; less(Value(t185802), lengthOf(l_78916, SITE(117680)), 0); }); (i_78919 = (i_78919 + 1.0))) {
(void)({ const Value t185803 = c2_78911; const Value t185804 = element(t185803, (truthy(i_78919) ? TX(257) : TX(258))); ({ const Value t185805[] = {f12860(element(element(l_78916, i_78919), 0.0), x_78906, m3_78908, dir_78910), Value(f12861(element(element(l_78916, i_78919), 1.0), y_78907, m3_78908))}; call(t185804, t185803, t185805, uint32_t(2)); }); });
} }
(void)({ const Value t185806 = c2_78911; invoke(t185806, NM(277), SITE(117681), nullptr, uint32_t(0)); });
(void)({ const Value t185807 = f3_78917; set(c2_78911, NM(27), t185807, SITE(117682)); t185807; });
(void)({ const Value t185808 = c2_78911; invoke(t185808, NM(204), SITE(117683), nullptr, uint32_t(0)); });
if (truthy(s2_78918)) {
{
(void)({ const Value t185809 = ink2_78909; set(c2_78911, NM(289), t185809, SITE(117684)); t185809; });
(void)({ const Value t185810 = c2_78911; invoke(t185810, NM(291), SITE(117685), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// paloverde 90096
Value w12880(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79019 = c[0]; 
Value m3_79020 = listed({({ const Value t185965[] = {Value(0.0), Value(0.0), Value((-0.06)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_2857, undefined, t185965, uint32_t(6)); }), ({ const Value t185966[] = {Value(0.0), Value(0.02), Value(0.08), Value(0.34), Value(0.018), Value(0.012)}; call(G.stick_2857, undefined, t185966, uint32_t(6)); })});
{ double i_79021 = 0.0;
for (; (i_79021 < 6.0); (i_79021 = (i_79021 + 1.0))) {
{
double x_79022 = ((num(({ const Value t185968[] = {s2_79019, Value(i_79021)}; call(G.hash_268, undefined, t185968, uint32_t(2)); })) - 0.5) * 0.74); double y_79023 = ((0.5 + (0.3 * num(({ const Value t185969[] = {s2_79019, Value(i_79021), Value(2.0)}; call(G.hash_268, undefined, t185969, uint32_t(3)); })))) - (std::fabs(x_79022) * 0.3)); Value l_79024 = Value(array());
{ double e_79025 = 0.0;
for (; (e_79025 < 13.0); (e_79025 = (e_79025 + 1.0))) {
{
double a2_79026 = ({ double t185971 = (e_79025 / 13.0); (t185971 * G.TAU36_2841); }); double r4_79027 = (truthy(double(i32(e_79025) & i32(1.0))) ? 0.8 : 1.05);
(void)({ const Value t185972 = l_79024; ({ const Value t185973[] = {listed({Value((x_79022 + ((std::cos(a2_79026) * 0.24) * r4_79027))), Value((y_79023 + ((std::sin(a2_79026) * 0.15) * r4_79027)))})}; invoke(t185972, NM(2), SITE(117772), t185973, uint32_t(1)); }); });
}
} }
(void)({ const Value t185974 = m3_79020; ({ const Value t185975[] = {l_79024}; invoke(t185974, NM(2), SITE(117773), t185975, uint32_t(1)); }); });
}
} }
return ({ const Value t185976[] = {m3_79020}; call(G.many_2855, undefined, t185976, uint32_t(1)); });
}
// sage 90201
Value w12891(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t186082[] = {Value(6.0), Value(function(w12892, "", 1, {}, 2))}; call(G.set4_2854, undefined, t186082, uint32_t(2)); });
}
// function 91001
Value w12936(const Call& c) { (void)c;   const double b_79374 = num(c.fn->held_()[0]);  Value a2_79376 = c[0]; 
return listed({listed({a2_79376, Value(0.0)}), listed({a2_79376, Value(b_79374)})});
}
// highland 91853
Value w13038(const Call& c) { Globals& G = *now_; (void)c;     Value X_79919 = c[0]; Value z_79920 = c[1]; Value base11_79921 = c[2]; Value k_79922 = c[3]; Value sd_79923 = c[4]; 
double off3_79924 = Jmax(0.0, (num(z_79920) - 36.0)); Value R6_79925 = ({ const Value t188573[] = {sd_79923, add(Value(1430.0), k_79922), Value((num(X_79919) / ((num(z_79920) * 0.9) + 320.0)))}; call(G.noise_269, undefined, t188573, uint32_t(3)); }); Value q2_79926 = ({ const Value t188574[] = {sd_79923, add(Value(1440.0), k_79922), Value((num(X_79919) / ((num(z_79920) * 0.2) + 60.0)))}; call(G.noise_269, undefined, t188574, uint32_t(3)); });
if (less(z_79920, Value(1200.0), 0)) {
return Value(({ Value t188577 = ({ Value t188575 = add(base11_79921, Value((off3_79924 * (0.03 + (0.06 * num(R6_79925)))))); add(t188575, Value(((1.0 + (off3_79924 * 0.01)) * num(q2_79926)))); }); (num(t188577) - (2.0 * num(({ const Value t188576[] = {Value(off3_79924), Value(0.0), Value(30.0)}; call(G.ease_267, undefined, t188576, uint32_t(3)); })))); }));
}
return ({ Value t188578 = add(base11_79921, Value((less(z_79920, Value(2500.0), 0) ? (120.0 + (90.0 * num(R6_79925))) : (less(z_79920, Value(5000.0), 0) ? (270.0 + (170.0 * num(R6_79925))) : (420.0 + (330.0 * num(R6_79925))))))); add(t188578, Value((16.0 * num(q2_79926)))); });
}
// share 92187
Value w13064(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_80013 = c.fn->held_()[0]; const Value K2_80004 = c.fn->held_()[1];  Value X_80014 = c[0]; Value zz_80015 = c[1]; 
return Value(({ Value t188696 = ({ const Value t188692[] = {sd_80013, X_80014, zz_80015}; call(G.mesa2_2912, undefined, t188692, uint32_t(3)); }); (num(t188696) * num(({ const Value t188694 = ({ const Value t188693[] = {K2_80004, TX(12356)}; call(G.share3_2917, undefined, t188693, uint32_t(2)); }); ({ const Value t188695[] = {X_80014}; call(t188694, undefined, t188695, uint32_t(1)); }); }))); }));
}
// function 92471
Value w13081(const Call& c) { Globals& G = *now_; (void)c;   const Value p_80095 = c.fn->held_()[0]; const Value T6_80094 = c.fn->held_()[1]; const Value town2_80091 = c.fn->held_()[2];  Value K3_80096 = c[0]; Value P15_80097 = c[1]; 
if (truthy(({ const bool t188823 = (Jmod(num(({ Value t188820 = get(p_80095, NM(532), SITE(119490)); add(t188820, get(T6_80094, NM(127), SITE(119491))); })), 3.0) == 2.0); t188823 ? Value(t188823) : ({ const Value t188822 = town2_80091; !truthy(t188822) ? t188822 : ({ const Value t188821[] = {K3_80096, get(p_80095, NM(481), SITE(119492))}; call(G.atSign_2955, undefined, t188821, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t188824 = P15_80097; ({ const Value t188825[] = {Value(0.0), Value(0.0), Value(1.6), TX(24), get(p_80095, NM(532), SITE(119493))}; invoke(t188824, NM(500), SITE(119494), t188825, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t188826[] = {P15_80097, Value(0.0), Value((-0.1)), Value(({ double t188827 = (truthy(town2_80091) ? 10.0 : 8.0); (t188827 + (3.0 * num(get(p_80095, NM(140), SITE(119495))))); })), Value(double(i32(num(({ Value t188828 = get(p_80095, NM(532), SITE(119496)); add(t188828, get(T6_80094, NM(127), SITE(119497))); }))) & i32(15.0)))}; call(G.palm2_2727, undefined, t188826, uint32_t(5)); });
if (truthy(({ const Value t188830 = ({ const Value t188829 = town2_80091; !truthy(t188829) ? t188829 : Value(less(get(get(K3_80096, NM(207), SITE(119498)), NM(65), SITE(119499)), Value(0.02), 1)); }); !truthy(t188830) ? t188830 : Value(!truthy(get(get(K3_80096, NM(268), SITE(119500)), NM(1463), SITE(119501)))); }))) {
(void)({ const Value t188831[] = {K3_80096, P15_80097, Value(function(w13082, "", 2, {p_80095, T6_80094}, 2))}; call(G.alive_2632, undefined, t188831, uint32_t(3)); });
}
return undefined;
}
// day4 92693
Value w13097(const Call& c) { (void)c;     Value e_80143 = c[0]; 
return Value(less(get(e_80143, NM(65), SITE(119568)), Value(0.6), 0));
}
// function 93838
Value w13168(const Call& c) { (void)c;   const Value R6_80379 = c.fn->held_()[0];  Value p_80383 = c[0]; 
return ({ Arr* t189258 = array(1); spread(t189258, p_80383); const Value t189258r = call(R6_80379, undefined, t189258->a, uint32_t(t189258->n)); keep(t189258); t189258r; });
}
// ironflower 93898
Value w13177(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80424 = c[0]; Value i_80425 = c[1]; Value T6_80426 = c[2]; 
Value P15_80427 = ({ const Value t189366[] = {K2_80424, T6_80426}; call(G.kit3_3002, undefined, t189366, uint32_t(2)); }); bool k_80428 = less(({ const Value t189367 = T6_80426; ({ const Value t189368[] = {Value(1.0)}; invoke(t189367, NM(61), SITE(119820), t189368, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t189369 = P15_80427; ({ const Value t189370[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.7), listed({Value(176.0), Value(168.0), Value(156.0)})}; invoke(t189369, NM(488), SITE(119821), t189370, uint32_t(5)); }); });
(void)({ const Value t189371 = P15_80427; ({ const Value t189372[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(0.4), Value(13.0)}), listed({Value(0.7), Value(0.7)})}), listed({Value(130.0), Value(96.0), Value(80.0)})}; invoke(t189371, NM(487), SITE(119822), t189372, uint32_t(2)); }); });
if (k_80428) {
{ double e_80429 = 0.0;
for (; (e_80429 < 7.0); (e_80429 = (e_80429 + 1.0))) {
{
double a2_80430 = ((M_PI * (e_80429 + 0.5)) / 7.0); double u_80431 = std::cos(a2_80430); double v_80432 = std::sin(a2_80430); Value q2_80433 = ({ Value t189374 = listed({listed({Value(206.0), Value(92.0), Value(56.0)}), listed({Value(226.0), Value(168.0), Value(70.0)}), listed({Value(80.0), Value(138.0), Value(150.0)})}); element(t189374, Jmod(e_80429, 3.0)); });
(void)({ const Value t189375 = P15_80427; ({ const Value t189376[] = {listed({listed({Value(0.0), Value(13.0)}), listed({Value(((u_80431 * 3.4) - (v_80432 * 1.3))), Value(((13.0 + (v_80432 * 3.4)) + (u_80431 * 1.3)))}), listed({Value((u_80431 * 8.0)), Value((13.0 + (v_80432 * 7.4)))}), listed({Value(((u_80431 * 3.4) + (v_80432 * 1.3))), Value(((13.0 + (v_80432 * 3.4)) - (u_80431 * 1.3)))})}), q2_80433}; invoke(t189375, NM(487), SITE(119823), t189376, uint32_t(2)); }); });
}
} }
} else {
for (Walk t189377(listed({listed({Value((-3.4)), Value(11.0), Value(2.4), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value(2.6), Value(12.4), Value(3.0), listed({Value(80.0), Value(138.0), Value(150.0)})}), listed({Value((-0.6)), Value(17.0), Value(2.2), listed({Value(226.0), Value(168.0), Value(70.0)})}), listed({Value(4.6), Value(18.0), Value(1.5), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value((-4.8)), Value(17.4), Value(1.4), listed({Value(80.0), Value(138.0), Value(150.0)})})})); t189377.next();) { const Value t189378 = listOf(t189377.now()); Value a2_80434 = element(t189378, 0.0); Value b_80435 = element(t189378, 1.0); Value h4_80436 = element(t189378, 2.0); Value q2_80437 = element(t189378, 3.0);
{
(void)({ const Value t189379 = P15_80427; ({ const Value t189380[] = {listed({listed({listed({Value(0.0), Value(9.0)}), listed({a2_80434, b_80435})})}), listed({Value(130.0), Value(96.0), Value(80.0)}), Value(Jmax(1.2, (0.3 * num(get(P15_80427, NM(302), SITE(119824))))))}; invoke(t189379, NM(210), SITE(119825), t189380, uint32_t(3)); }); });
(void)({ const Value t189381 = P15_80427; ({ const Value t189382[] = {a2_80434, b_80435, h4_80436, q2_80437}; invoke(t189381, NM(349), SITE(119826), t189382, uint32_t(4)); }); });
(void)({ const Value t189383 = P15_80427; ({ const Value t189384[] = {listed({listed({a2_80434, Value((num(b_80435) - (num(h4_80436) * 0.96)))}), listed({add(a2_80434, Value((num(h4_80436) * 0.9))), Value((num(b_80435) - (num(h4_80436) * 0.3)))}), listed({add(a2_80434, Value((num(h4_80436) * 0.7))), add(b_80435, Value((num(h4_80436) * 0.6)))}), listed({add(a2_80434, Value((num(h4_80436) * 0.2))), add(b_80435, Value((num(h4_80436) * 0.2)))})}), Value(0.16)}; invoke(t189383, NM(215), SITE(119827), t189384, uint32_t(2)); }); });
}
}
}
(void)({ const Value t189385[] = {K2_80424, i_80425, Value((num(get(i_80425, NM(522), SITE(119828))) - 1.0)), listed({listed({Value((-15.0)), TX(186), ({ Value t189386 = G.PAINT_3012; element(t189386, Jmod(num(get(i_80425, NM(516), SITE(119829))), 7.0)); })})})}; call(G.cars2_3009, undefined, t189385, uint32_t(4)); });
(void)({ const Value t189387[] = {K2_80424, i_80425, Value((num(get(i_80425, NM(522), SITE(119830))) - 1.0)), listed({listed({Value((-6.6)), made(SHAPE(299), {TX(1079), Value(1.0)})}), listed({Value(5.0), made(SHAPE(124), {TX(1417), Value((-1.0))})})})}; call(G.people3_3008, undefined, t189387, uint32_t(4)); });
return undefined;
}
// speedboats 94505
Value w13231(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80787 = c[0]; Value i_80788 = c[1]; Value T6_80789 = c[2]; 
Value o_80790 = ({ const Value t190418[] = {K2_80787, i_80788, T6_80789, Value(11.0), Value(760.0)}; call(G.afloat2_2724, undefined, t190418, uint32_t(5)); });
if (!truthy(o_80790)) {
return undefined;
}
Value P15_80791 = ({ const Value t190419[] = {K2_80787, get(o_80790, NM(807), SITE(120451)), made(SHAPE(1891), {get(o_80790, NM(370), SITE(120452)), Value(Jmax(1.0, (2.0 / num(get(o_80790, NM(302), SITE(120453))))))})}; call(G.kit3_3002, undefined, t190419, uint32_t(3)); });
(void)({ const Value t190420 = P15_80791; ({ const Value t190421[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.5)), Value(1.0)}), listed({Value(0.6), Value(1.15)}), listed({Value(3.8), Value(1.2)}), listed({Value(2.4), Value(0.05)})}), ({ Value t190422 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(44.0), Value(92.0), Value(150.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}); element(t190422, Jmod(num(get(i_80788, NM(516), SITE(120454))), 3.0)); })}; invoke(t190420, NM(487), SITE(120455), t190421, uint32_t(2)); }); });
(void)({ const Value t190423 = P15_80791; ({ const Value t190424[] = {listed({listed({Value((-0.6)), Value(1.1)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.2), Value(1.8)}), listed({Value(0.5), Value(1.1)})}), listed({Value(120.0), Value(150.0), Value(164.0)})}; invoke(t190423, NM(487), SITE(120456), t190424, uint32_t(2)); }); });
if (truthy(({ const Value t190425[] = {K2_80787}; call(G.day6_3003, undefined, t190425, uint32_t(1)); }))) {
{
(void)({ const Value t190426 = P15_80791; ({ const Value t190427[] = {listed({listed({Value((-1.7)), Value(1.0)}), listed({Value((-1.62)), Value(1.62)}), listed({Value((-1.18)), Value(1.62)}), listed({Value((-1.1)), Value(1.0)})}), listed({Value(196.0), Value(92.0), Value(66.0)})}; invoke(t190426, NM(487), SITE(120457), t190427, uint32_t(2)); }); });
(void)({ const Value t190428 = P15_80791; ({ const Value t190429[] = {listed({listed({listed({Value((-1.3)), Value(1.5)}), listed({Value((-0.5)), Value(1.4)})})}), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(Jmax(1.0, (0.1 * num(get(P15_80791, NM(302), SITE(120458))))))}; invoke(t190428, NM(210), SITE(120459), t190429, uint32_t(3)); }); });
(void)({ const Value t190430 = P15_80791; ({ const Value t190431[] = {Value((-1.38)), Value(1.84), Value(0.15), listed({Value(206.0), Value(164.0), Value(130.0)})}; invoke(t190430, NM(349), SITE(120460), t190431, uint32_t(4)); }); });
(void)({ const Value t190432 = P15_80791; ({ const Value t190433[] = {listed({listed({Value((-1.54)), Value(1.88)}), listed({Value((-1.5)), Value(2.02)}), listed({Value((-1.26)), Value(2.02)}), listed({Value((-1.14)), Value(1.88)})}), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(false)}; invoke(t190432, NM(487), SITE(120461), t190433, uint32_t(3)); }); });
(void)({ const Value t190434 = P15_80791; ({ const Value t190435[] = {listed({listed({listed({Value((-3.2)), Value(1.0)}), listed({Value((-15.0)), Value(0.9)})})}), listed({Value(230.0), Value(230.0), Value(224.0)}), Value(0.7)}; invoke(t190434, NM(210), SITE(120462), t190435, uint32_t(3)); }); });
(void)({ const Value t190436 = P15_80791; ({ const Value t190437[] = {listed({listed({listed({Value((-15.0)), Value(0.9)}), listed({Value((-15.8)), Value(1.3)}), listed({Value((-15.5)), Value(0.1)})})}), listed({Value(60.0), Value(90.0), Value(120.0)}), Value(Jmax(1.4, (0.3 * num(get(P15_80791, NM(302), SITE(120463))))))}; invoke(t190436, NM(210), SITE(120464), t190437, uint32_t(3)); }); });
(void)({ const Value t190438 = P15_80791; ({ const Value t190439[] = {Value((-15.8)), Value(1.6), Value(0.2), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(false)}; invoke(t190438, NM(349), SITE(120465), t190439, uint32_t(5)); }); });
}
}
(void)({ const Value t190440 = P15_80791; ({ const Value t190441[] = {listed({listed({listed({Value((-3.4)), Value(0.2)}), listed({Value((-26.0)), Value((-0.3))})}), listed({listed({Value((-3.2)), Value((-0.1))}), listed({Value((-24.0)), Value((-1.0))})})}), ({ const Value t190442 = K2_80787; ({ const Value t190443[] = {({ const Value t190444 = K2_80787; ({ const Value t190445[] = {get(get(K2_80787, NM(207), SITE(120466)), NM(104), SITE(120467)), G.WHITE3_1030, Value((0.3 + (0.5 * num(get(get(K2_80787, NM(207), SITE(120468)), NM(502), SITE(120469))))))}; invoke(t190444, NM(480), SITE(120470), t190445, uint32_t(3)); }); }), Value(0.6)}; invoke(t190442, NM(479), SITE(120471), t190443, uint32_t(2)); }); }), Value(1.6)}; invoke(t190440, NM(210), SITE(120472), t190441, uint32_t(3)); }); });
(void)({ const double t190446 = 1.0; set(get(K2_80787, NM(186), SITE(120473)), NM(30), Value(t190446), SITE(120474)); t190446; });
return undefined;
}
// function 94560
Value w13236(const Call& c) { (void)c;     Value v_80824 = c[0]; 
return Value((num(v_80824) * 0.72));
}
// function 94712
Value w13248(const Call& c) { Globals& G = *now_; (void)c;   const double w_80894 = num(c.fn->held_()[0]);  Value __80902 = c[0]; Value e_80903 = c[1]; 
return listed({listed({Value(((-19.6) - (3.0 * std::cos((w_80894 + ((num(e_80903) * G.TAU7_1029) / 12.0)))))), Value((2.8 - (3.0 * std::sin((w_80894 + ((num(e_80903) * G.TAU7_1029) / 12.0))))))}), listed({Value(((-19.6) + (3.0 * std::cos((w_80894 + ((num(e_80903) * G.TAU7_1029) / 12.0)))))), Value((2.8 + (3.0 * std::sin((w_80894 + ((num(e_80903) * G.TAU7_1029) / 12.0))))))})});
}
// loghill 95052
Value w13281(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81116 = c[0]; Value i_81117 = c[1]; Value T6_81118 = c[2]; 
Value P15_81119 = ({ const Value t191391[] = {K2_81116, T6_81118, made(SHAPE(273), {Value((less(({ const Value t191392 = T6_81118; ({ const Value t191393[] = {Value(1.0)}; invoke(t191392, NM(61), SITE(121019), t191393, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t191391, uint32_t(3)); }); Value s2_81120 = get(i_81117, NM(516), SITE(121020));
(void)({ const Value t191394 = P15_81119; ({ const Value t191395[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(42.0), Value((-3.0))})}), ({ const Value t191396 = K2_81116; ({ const Value t191397[] = {listed({Value(186.0), Value(160.0), Value(148.0)}), Value(0.6)}; invoke(t191396, NM(512), SITE(121021), t191397, uint32_t(2)); }); })}; invoke(t191394, NM(487), SITE(121022), t191395, uint32_t(2)); }); });
(void)({ const Value t191398 = P15_81119; ({ const Value t191399[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(12.0), Value(5.0)}), listed({Value((-10.0)), Value(6.0)})}), listed({Value(158.0), Value(126.0), Value(130.0)}), Value(false)}; invoke(t191398, NM(487), SITE(121023), t191399, uint32_t(3)); }); });
{ double e_81121 = 0.0;
for (; (e_81121 < 13.0); (e_81121 = (e_81121 + 1.0))) {
{
double a2_81122 = ({ double t191402 = ((-26.0) + (e_81121 * 4.4)); (t191402 + (2.0 * num(({ const Value t191401[] = {s2_81120, Value(e_81121)}; call(G.hash_268, undefined, t191401, uint32_t(2)); })))); }); double b_81123 = ((6.4 - (std::fabs(a2_81122) * 0.19)) * num(({ const Value t191403[] = {s2_81120, Value(e_81121), Value(1.0)}; call(G.hash_268, undefined, t191403, uint32_t(3)); }))); double len3_81124 = (2.0 + (5.0 * num(({ const Value t191404[] = {s2_81120, Value(e_81121), Value(2.0)}; call(G.hash_268, undefined, t191404, uint32_t(3)); })))); double t_81125 = (0.7 + (0.5 * num(({ const Value t191405[] = {s2_81120, Value(e_81121), Value(3.0)}; call(G.hash_268, undefined, t191405, uint32_t(3)); })))); double u_81126 = (0.3 * (num(({ const Value t191406[] = {s2_81120, Value(e_81121), Value(4.0)}; call(G.hash_268, undefined, t191406, uint32_t(3)); })) - 0.5));
(void)({ const Value t191407 = P15_81119; ({ const Value t191408[] = {Value(a2_81122), Value((b_81123 + (t_81125 / 2.0))), Value((a2_81122 + len3_81124)), Value(((b_81123 + (t_81125 / 2.0)) + (u_81126 * len3_81124))), Value(t_81125), ({ Value t191409 = listed({listed({Value(164.0), Value(108.0), Value(84.0)}), listed({Value(146.0), Value(92.0), Value(78.0)}), listed({Value(186.0), Value(138.0), Value(102.0)})}); element(t191409, Jmod(e_81121, 3.0)); })}; invoke(t191407, NM(489), SITE(121024), t191408, uint32_t(6)); }); });
(void)({ const Value t191410 = P15_81119; ({ const Value t191411[] = {Value(a2_81122), Value((b_81123 + (t_81125 / 2.0))), Value((t_81125 * 0.52)), listed({Value(214.0), Value(164.0), Value(110.0)})}; invoke(t191410, NM(349), SITE(121025), t191411, uint32_t(4)); }); });
(void)({ const Value t191412 = P15_81119; ({ const Value t191413[] = {Value(a2_81122), Value((b_81123 + (t_81125 / 2.0))), Value((t_81125 * 0.28)), listed({Value(180.0), Value(76.0), Value(62.0)}), Value(false)}; invoke(t191412, NM(349), SITE(121026), t191413, uint32_t(5)); }); });
}
} }
(void)({ const Value t191414[] = {K2_81116, i_81117, Value((num(get(i_81117, NM(522), SITE(121027))) - 1.0)), listed({listed({Value((-10.0)), made(SHAPE(299), {TX(1079), Value(1.0)})})})}; call(G.people3_3008, undefined, t191414, uint32_t(4)); });
return undefined;
}
// swimmers 95892
Value w13381(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81668 = c[0]; Value q2_81669 = c[1]; Value T6_81670 = c[2]; 
if (!truthy(({ const Value t192730[] = {K2_81668, q2_81669}; call(G.byWater_3023, undefined, t192730, uint32_t(2)); }))) {
return undefined;
}
if (!truthy(({ const Value t192731[] = {K2_81668}; call(G.out5_3025, undefined, t192731, uint32_t(1)); }))) {
return undefined;
}
Value P15_81671 = f419(K2_81668, T6_81670, undefined);
{ double e_81672 = 0.0;
for (; (e_81672 < 3.0); (e_81672 = (e_81672 + 1.0))) {
{
(void)({ const Value t192733 = P15_81671; ({ const Value t192734[] = {Value(((-4.0) + (e_81672 * 2.7))), Value(0.0), Value(1.8), Value(0.07), ({ Value t192735 = listed({listed({Value(206.0), Value(80.0), Value(70.0)}), listed({Value(80.0), Value(140.0), Value(180.0)}), listed({Value(236.0), Value(200.0), Value(100.0)})}); element(t192735, e_81672); }), Value(false)}; invoke(t192733, NM(488), SITE(121896), t192734, uint32_t(6)); }); });
(void)({ const Value t192736[] = {K2_81668, q2_81669, Value(((-3.0) + (e_81672 * 2.7))), made(SHAPE(1991), {((e_81672 == 1.0) ? TX(1417) : TX(1324)), TX(12911), Value((truthy(double(i32(e_81672) & i32(1.0))) ? (-1.0) : 1.0))}), Value(e_81672)}; call(G.one7_3028, undefined, t192736, uint32_t(5)); });
}
} }
(void)({ const Value t192737 = K2_81668; ({ const Value t192738[] = {add(get(q2_81669, NM(103), SITE(121897)), Value(5.0)), get(q2_81669, NM(522), SITE(121898)), ({ const Value t192739[] = {K2_81668, get(q2_81669, NM(532), SITE(121899)), made(SHAPE(1992), {Value(1.0), TX(12912), TX(1417)})}; call(G.kids_1040, undefined, t192739, uint32_t(3)); })}; invoke(t192737, NM(579), SITE(121900), t192738, uint32_t(3)); }); });
(void)({ const Value t192740 = P15_81671; ({ const Value t192741[] = {Value(5.8), Value(0.42), Value(0.42), listed({Value(236.0), Value(120.0), Value(90.0)})}; invoke(t192740, NM(349), SITE(121901), t192741, uint32_t(4)); }); });
(void)({ const Value t192742 = P15_81671; ({ const Value t192743[] = {Value(5.8), Value(0.42), Value(0.2), listed({Value(240.0), Value(232.0), Value(214.0)}), Value(false)}; invoke(t192742, NM(349), SITE(121902), t192743, uint32_t(5)); }); });
return undefined;
}
// function 96086
Value w13406(const Call& c) { (void)c;     const Value t193026 = listOf(c[0]); Value a2_81788 = element(t193026, 0.0); Value b_81789 = element(t193026, 1.0); 
return listed({Value(({ double t193027 = (num(a2_81788) * 0.95); (t193027 - (num(b_81789) * 0.3)); })), Value(({ double t193028 = (4.8 + (num(b_81789) * 0.95)); (t193028 + (num(a2_81788) * 0.3)); }))});
}
// function 96971
Value w13497(const Call& c) { (void)c;     Value __82372 = c[0]; Value e_82373 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_82373) * 1.8))), Value(0.0)}), listed({Value(((-9.0) + (num(e_82373) * 1.8))), Value(1.05)})});
}
// function 97870
Value w13547(const Call& c) { (void)c;     const Value t195050 = listOf(c[0]); Value a2_82631 = element(t195050, 0.0); Value b_82632 = element(t195050, 1.0); 
return listed({a2_82631, Value((num(b_82632) - 0.008))});
}
// window2 98057
Value w13602(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82818 = c[0]; Value P15_82819 = c[1]; Value x_82820 = c[2]; Value y_82821 = c[3]; Value w_82822 = c[4]; Value h4_82823 = c[5]; Value col_82824 = c[6]; Value s2_82825 = c[7]; Value lit8_82826 = c[8]; Value line10_82827 = c[9]; 
(void)({ const Value t195274 = P15_82819; ({ const Value t195275[] = {x_82820, y_82821, w_82822, h4_82823, col_82824, line10_82827}; invoke(t195274, NM(488), SITE(123332), t195275, uint32_t(6)); }); });
double a2_82828 = (less(lit8_82826, Value(0.0), 1) ? (num(lit8_82826) * num(({ const Value t195276 = get(K2_82818, NM(207), SITE(123333)); ({ const Value t195277[] = {({ const Value t195278[] = {s2_82825, Value(773.0)}; call(G.hash_268, undefined, t195278, uint32_t(2)); }), ({ const Value t195279[] = {s2_82825, Value(774.0)}; call(G.hash_268, undefined, t195279, uint32_t(2)); })}; invoke(t195276, NM(154), SITE(123334), t195277, uint32_t(2)); }); }))) : 0.0);
if ((a2_82828 > 0.01)) {
(void)({ const Value t195280 = P15_82819; ({ const Value t195281[] = {x_82820, y_82821, w_82822, h4_82823, ({ const Value t195282 = K2_82818; ({ const Value t195283[] = {G.WARM13_3110, Value((0.92 * a2_82828))}; invoke(t195282, NM(479), SITE(123335), t195283, uint32_t(2)); }); }), Value(false)}; invoke(t195280, NM(488), SITE(123336), t195281, uint32_t(6)); }); });
}
return undefined;
}
// kudus 98460
Value w13652(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83047 = c[0]; Value q2_83048 = c[1]; Value T6_83049 = c[2]; 
(void)({ Value t195613 = ({ const Value t195612[] = {T6_83049, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_3122, undefined, t195612, uint32_t(4)); }); f3002(K2_83047, q2_83048, T6_83049, TX(13036), t195613, 14.0, made(SHAPE(2035), {Value(function(w13653, "each", 1, {}, 2)), Value(0.0)})); });
return undefined;
}
// dam 98965
Value w13725(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83412 = c[0]; Value P15_83413 = c[1]; Value mat5_83414 = c[2]; Value x_83415 = c[3]; Value w_83416 = c[4]; 
(void)({ const Value t196681 = P15_83413; ({ const Value t196682[] = {x_83415, Value(0.0), w_83416, Value(1.3), ({ const Value t196683[] = {listed({Value(172.0), Value(162.0), Value(146.0)})}; call(mat5_83414, undefined, t196683, uint32_t(1)); })}; invoke(t196681, NM(488), SITE(124198), t196682, uint32_t(5)); }); });
if (less(get(P15_83413, NM(302), SITE(124199)), Value(3.0), 1)) {
(void)({ const Value t196684 = P15_83413; ({ const Value t196685[] = {listed({listed({listed({x_83415, Value(0.65)}), listed({add(x_83415, w_83416), Value(0.65)})})}), ({ const Value t196686 = K2_83412; ({ const Value t196687[] = {G.BLACK10_3111, Value(0.2)}; invoke(t196686, NM(479), SITE(124200), t196687, uint32_t(2)); }); }), Value(0.7)}; invoke(t196684, NM(210), SITE(124201), t196685, uint32_t(3)); }); });
}
(void)({ const Value t196688 = get(K2_83412, NM(186), SITE(124202)); invoke(t196688, NM(119), SITE(124203), nullptr, uint32_t(0)); });
(void)({ const Value t196689 = get(K2_83412, NM(186), SITE(124204)); ({ const Value t196690[] = {({ const Value t196691 = P15_83413; ({ const Value t196692[] = {add(x_83415, Value((num(w_83416) / 2.0)))}; invoke(t196691, NM(481), SITE(124205), t196692, uint32_t(1)); }); }), ({ const Value t196693 = P15_83413; ({ const Value t196694[] = {Value(1.3)}; invoke(t196693, NM(485), SITE(124206), t196694, uint32_t(1)); }); }), Value(({ double t196695 = (num(w_83416) / 2.0); (t196695 * num(get(P15_83413, NM(302), SITE(124207)))); })), Value(Jmax(1.0, (0.16 * num(get(P15_83413, NM(302), SITE(124208)))))), Value(0.0), Value(0.0), Value(G.TAU39_3108)}; invoke(t196689, NM(324), SITE(124209), t196690, uint32_t(7)); }); });
(void)({ Value t196701 = get(K2_83412, NM(186), SITE(124216)); ({ const Value t196700 = ({ const Value t196696 = K2_83412; ({ const Value t196697[] = {({ const Value t196698 = K2_83412; ({ const Value t196699[] = {get(get(K2_83412, NM(207), SITE(124210)), NM(506), SITE(124211)), get(get(K2_83412, NM(207), SITE(124212)), NM(13), SITE(124213)), Value(0.4)}; invoke(t196698, NM(480), SITE(124214), t196699, uint32_t(3)); }); })}; invoke(t196696, NM(479), SITE(124215), t196697, uint32_t(1)); }); }); set(t196701, NM(27), t196700, SITE(124217)); t196700; }); });
(void)({ const Value t196702 = get(K2_83412, NM(186), SITE(124218)); invoke(t196702, NM(204), SITE(124219), nullptr, uint32_t(0)); });
(void)({ const Value t196703 = get(K2_83412, NM(186), SITE(124220)); invoke(t196703, NM(291), SITE(124221), nullptr, uint32_t(0)); });
return undefined;
}
// function 99263
Value w13764(const Call& c) { (void)c;     Value __83623 = c[0]; Value e_83624 = c[1]; 
return listed({listed({Value(((-10.5) + (num(e_83624) * 1.07))), Value((truthy(double(i32(num(e_83624)) & i32(1.0))) ? 0.5 : 0.0))}), listed({Value(((-10.5) + (num(e_83624) * 1.07))), Value((truthy(double(i32(num(e_83624)) & i32(1.0))) ? 0.95 : 0.5))})});
}
// function 100237
Value w13841(const Call& c) { (void)c;   const Value K3_84048 = c.fn->held_()[0]; const Value n3_84044 = c.fn->held_()[1]; const Value X_84045 = c.fn->held_()[2]; const Value z_84046 = c.fn->held_()[3]; const Value o_84047 = c.fn->held_()[4];   
return ({ const Value t198688 = K3_84048; ({ const Value t198689[] = {n3_84044, X_84045, z_84046, o_84047}; invoke(t198688, NM(1161), SITE(125572), t198689, uint32_t(4)); }); });
}
// spices 100653
Value w13894(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84213 = c[0]; 
const Value t199207 = S44_84213; needObject(t199207); Value P15_84214 = get(t199207, NM(892), SITE(125863)); Value mat5_84215 = get(t199207, NM(484), SITE(125864));
(void)({ const Value t199208[] = {S44_84213, Value(0.0), Value(3.8), Value(2.1), ({ const Value t199209 = S44_84213; ({ const Value t199210[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t199209, NM(1137), SITE(125865), t199210, uint32_t(2)); }); }), made(SHAPE(2073), {(truthy(double(i32(num(get(S44_84213, NM(532), SITE(125866)))) & i32(1.0))) ? G.WHITE13_3159 : ({ 0.0; undefined; }))})}; call(G.tarp_7731, undefined, t199208, uint32_t(6)); });
(void)({ const Value t199211[] = {S44_84213, Value(0.0), Value(3.5), Value(0.62)}; call(G.board5_3167, undefined, t199211, uint32_t(4)); });
(void)({ const Value t199212 = S44_84213; ({ const Value t199213[] = {Value(function(w13895, "", 0, {S44_84213, P15_84214, mat5_84215}, 2))}; invoke(t199212, NM(233), SITE(125867), t199213, uint32_t(1)); }); });
(void)({ const Value t199214[] = {S44_84213, Value(0.4)}; call(G.seller_3176, undefined, t199214, uint32_t(2)); });
(void)({ const Value t199215[] = {S44_84213, listed({Value((-2.2)), Value(2.3)})}; call(G.buyers_3177, undefined, t199215, uint32_t(2)); });
(void)({ const Value t199216 = S44_84213; ({ const Value t199217[] = {Value(0.2), Value(1.95)}; invoke(t199216, NM(1672), SITE(125868), t199217, uint32_t(2)); }); });
return undefined;
}
// blob2 101029
Value w13945(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84415 = c[0]; Value x_84416 = c[1]; Value y_84417 = c[2]; Value rx_84418 = c[3]; Value ry_84419 = c[4]; Value n3_84420 = c[5]; Value t199688 = c[6]; if (t199688.undef()) t199688 = Value(0.16); Value rough_84421 = t199688; 
Value l_84422 = Value(array());
if (!truthy(G.FINE2_3209)) {
(void)(n3_84420 = Value(Jmax(5.0, std::ceil((num(n3_84420) * 0.6)))));
} else {
if (((less(rx_84418, Value(1.0), 1) && less(rough_84421, Value(0.28), 3)) && less(n3_84420, Value(20.0), 0))) {
{
(void)(n3_84420 = Value(((num(n3_84420) * 2.0) + 1.0)));
(void)(rough_84421 = Value((num(rough_84421) * 0.62)));
}
}
}
{ double e_84423 = 0.0;
for (; ({ double t199690 = e_84423; less(Value(t199690), n3_84420, 0); }); (e_84423 = (e_84423 + 1.0))) {
{
double a2_84424 = ({ double t199692 = ({ double t199691 = e_84423; (t199691 / num(n3_84420)); }); (t199692 * G.TAU41_3187); }); double k_84425 = ({ double t199695 = (1.0 + (({ Value t199694 = rough_84421; (num(t199694) * (num(({ const Value t199693[] = {s2_84415, Value(e_84423), n3_84420}; call(G.hash_268, undefined, t199693, uint32_t(3)); })) - 0.5)); }) * 2.0)); (t199695 - (truthy(double(i32(e_84423) & i32(1.0))) ? (num(rough_84421) * 0.5) : 0.0)); });
(void)({ const Value t199696 = l_84422; ({ const Value t199697[] = {listed({add(x_84416, Value(((std::cos(a2_84424) * num(rx_84418)) * k_84425))), Value(Jmax(0.01, num(add(y_84417, Value(((std::sin(a2_84424) * num(ry_84419)) * k_84425))))))})}; invoke(t199696, NM(2), SITE(126153), t199697, uint32_t(1)); }); });
}
} }
return l_84422;
}
// function 101144
Value w13960(const Call& c) { Globals& G = *now_; (void)c;   const double x_84535 = num(c.fn->held_()[0]); const double l_84537 = num(c.fn->held_()[1]); Box* y_84540 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value d_84541 = c.fn->held_()[3];  Value q2_84542 = c[0]; 
return ({ const Value t199862[] = {q2_84542, Value((x_84535 + (l_84537 * Jpow(num(add(y_84540->v, d_84541)), 2.0)))), add(y_84540->v, d_84541)}; call(G.inside7_3217, undefined, t199862, uint32_t(3)); });
}
// heads 101278
Value w13993(const Call& c) { (void)c;     Value l_84628 = c[0]; 
return ({ const Value t200033 = ({ const Value t200031 = l_84628; ({ const Value t200032[] = {Value(function(w13994, "", 1, {}, 2))}; invoke(t200031, NM(16), SITE(126226), t200032, uint32_t(1)); }); }); ({ const Value t200034[] = {TX(2)}; invoke(t200033, NM(17), SITE(126227), t200034, uint32_t(1)); }); });
}
// shade 103541
Value w14115(const Call& c) { (void)c;      
return undefined;
}
// coneAt 103689
Value w14132(const Call& c) { (void)c;     Value d_85764 = c[0]; Value h4_85765 = c[1]; Value n3_85766 = c[2]; 
return Value(({ double t203308 = (num(h4_85765) * (less(d_85764, Value(300.0), 0) ? (0.95 - (0.00025 * (300.0 - num(d_85764)))) : ({ double t203307 = std::exp(((-(num(d_85764) - 300.0)) / 1750.0)); (t203307 * (1.0 - (0.05 * num(n3_85766)))); }))); (t203308 - (num(h4_85765) * 0.05)); }));
}
// function 104645
Value w14170(const Call& c) { (void)c;     Value e_86088 = c[0]; 
return listed({listed({Value(((-2.6) + (num(e_86088) * 3.0))), Value(0.7)}), listed({Value(((-2.6) + (num(e_86088) * 3.0))), Value(3.5)})});
}
// species 107247
Value w14396(const Call& c) { (void)c;     Value r4_87592 = c[0]; 
return (less(r4_87592, Value(0.22), 0) ? listed({TX(13212), Value(2.4), Value(4.4)}) : (less(r4_87592, Value(0.4), 0) ? listed({TX(2178), Value(5.0), Value(9.0)}) : (less(r4_87592, Value(0.56), 0) ? listed({TX(13083), Value(9.0), Value(17.0)}) : (less(r4_87592, Value(0.7), 0) ? listed({TX(1983), Value(5.0), Value(9.0)}) : (less(r4_87592, Value(0.8), 0) ? listed({TX(647), Value(4.0), Value(7.0)}) : (less(r4_87592, Value(0.88), 0) ? listed({TX(13073), Value(1.4), Value(3.0)}) : listed({TX(2571), Value(1.8), Value(3.6)})))))));
}
// species 107978
Value w14419(const Call& c) { (void)c;     Value r4_87617 = c[0]; 
return (less(r4_87617, Value(0.66), 0) ? listed({TX(2241), Value(8.0), Value(16.0)}) : (less(r4_87617, Value(0.8), 0) ? listed({TX(2178), Value(7.0), Value(12.0)}) : (less(r4_87617, Value(0.92), 0) ? listed({TX(13212), Value(2.4), Value(4.2)}) : listed({TX(24), Value(1.0), Value(2.4)}))));
}
// bread 108319
Value w14448(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87693 = c[0]; 
const Value t208597 = S44_87693; needObject(t208597); Value P15_87694 = get(t208597, NM(892), SITE(131556)); Value mat5_87695 = get(t208597, NM(484), SITE(131557)); Value K2_87696 = get(t208597, NM(1204), SITE(131558)); Value q2_87697 = ({ Value t208598 = listed({listed({Value(214.0), Value(164.0), Value(60.0)}), listed({Value(196.0), Value(62.0), Value(54.0)}), listed({Value(62.0), Value(120.0), Value(150.0)})}); element(t208598, Jmod(num(get(S44_87693, NM(532), SITE(131559))), 3.0)); });
(void)({ const Value t208599[] = {S44_87693, Value(0.0), Value(1.7), q2_87697}; call(G.cart_3385, undefined, t208599, uint32_t(4)); });
(void)({ const Value t208600 = P15_87694; ({ const Value t208601[] = {Value((-0.8)), Value(1.12), Value(1.6), Value(0.7), ({ const Value t208602 = K2_87696; ({ const Value t208603[] = {({ const Value t208604 = K2_87696; ({ const Value t208605[] = {({ const Value t208606 = get(K2_87696, NM(207), SITE(131560)); ({ const Value t208607[] = {listed({Value(166.0), Value(184.0), Value(186.0)})}; invoke(t208606, NM(193), SITE(131561), t208607, uint32_t(1)); }); }), G.WARM14_3158, Value(({ double t208608 = (0.75 * num(get(S44_87693, NM(66), SITE(131562)))); (t208608 * num(get(S44_87693, NM(143), SITE(131563)))); }))}; invoke(t208604, NM(480), SITE(131564), t208605, uint32_t(3)); }); }), Value(0.75)}; invoke(t208602, NM(479), SITE(131565), t208603, uint32_t(2)); }); })}; invoke(t208600, NM(488), SITE(131566), t208601, uint32_t(5)); }); });
(void)({ const Value t208609 = P15_87694; ({ const Value t208610[] = {Value((-0.95)), Value(1.82), Value(1.9), Value(0.42), ({ const Value t208611[] = {q2_87697}; call(mat5_87695, undefined, t208611, uint32_t(1)); })}; invoke(t208609, NM(488), SITE(131567), t208610, uint32_t(5)); }); });
(void)({ const Value t208612 = P15_87694; ({ const Value t208613[] = {(truthy(get(S44_87693, NM(3340), SITE(131568))) ? TX(13214) : TX(13215)), Value(0.0), Value(1.91), Value(0.27), ({ const Value t208614 = K2_87696; ({ const Value t208615[] = {G.WHITE13_3159, Value(0.95)}; invoke(t208614, NM(479), SITE(131569), t208615, uint32_t(2)); }); })}; invoke(t208612, NM(39), SITE(131570), t208613, uint32_t(5)); }); });
(void)({ const Value t208616 = S44_87693; ({ const Value t208617[] = {Value(function(w14449, "", 0, {P15_87694, mat5_87695, S44_87693}, 2))}; invoke(t208616, NM(233), SITE(131571), t208617, uint32_t(1)); }); });
(void)({ const Value t208618[] = {S44_87693, listed({Value(0.9), Value(1.8)})}; call(G.buyers2_3383, undefined, t208618, uint32_t(2)); });
(void)({ const Value t208619 = S44_87693; ({ const Value t208620[] = {Value(0.0), Value(1.7), Value(2.4)}; invoke(t208619, NM(1672), SITE(131572), t208620, uint32_t(3)); }); });
return undefined;
}
// roof6 108595
Value f14489(double a2_87846, double y_87847, double h4_87848, double k_87849, Value P15_87833, Value red_87837, Value rim4_87838, Value T6_87832, Value gold2_87836) { 
(void)({ const Value t209060 = P15_87833; ({ const Value t209061[] = {listed({listed({Value((-a2_87846)), Value(y_87847)}), listed({Value(((-a2_87846) + (h4_87848 * k_87849))), Value((y_87847 + h4_87848))}), listed({Value((a2_87846 - (h4_87848 * k_87849))), Value((y_87847 + h4_87848))}), listed({Value(a2_87846), Value(y_87847)})}), red_87837}; invoke(t209060, NM(487), SITE(131830), t209061, uint32_t(2)); }); });
(void)({ const Value t209062 = P15_87833; ({ const Value t209063[] = {listed({listed({listed({Value(((-a2_87846) + 0.3)), Value((y_87847 + 0.35))}), listed({Value((a2_87846 - 0.3)), Value((y_87847 + 0.35))})})}), rim4_87838, Value(Jmax(1.4, (0.5 * num(get(T6_87832, NM(302), SITE(131831))))))}; invoke(t209062, NM(210), SITE(131832), t209063, uint32_t(3)); }); });
for (Walk t209064(listed({Value((-1.0)), Value(1.0)})); t209064.next();) { Value d_87850 = t209064.now();
(void)({ const Value t209065 = P15_87833; ({ const Value t209066[] = {listed({listed({Value((num(d_87850) * (a2_87846 - 0.3))), Value(y_87847)}), listed({Value((num(d_87850) * (a2_87846 + 1.2))), Value((y_87847 + 0.2)), Value((num(d_87850) * (a2_87846 + 1.7))), Value((y_87847 + 2.2))})}), null, gold2_87836, Value(Jmax(1.4, (0.24 * num(get(T6_87832, NM(302), SITE(131833))))))}; invoke(t209065, NM(722), SITE(131834), t209066, uint32_t(4)); }); });
}
return undefined;
}
// species 108795
Value w14527(const Call& c) { (void)c;     Value r4_87975 = c[0]; 
return (less(r4_87975, Value(0.34), 0) ? listed({TX(12610), Value(7.0), Value(13.0)}) : (less(r4_87975, Value(0.5), 0) ? listed({TX(13313), Value(7.0), Value(12.0)}) : (less(r4_87975, Value(0.72), 0) ? listed({TX(1494), Value(2.6), Value(4.6)}) : (less(r4_87975, Value(0.84), 0) ? listed({TX(2566), Value(6.0), Value(11.0)}) : listed({TX(34), Value(8.0), Value(14.0)})))));
}
// slashpine 109703
Value w14577(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209488[] = {Value(6.0), ({ const Value t209489[] = {G.slashpine_3454}; call(G.mid3_3228, undefined, t209489, uint32_t(1)); })}; call(G.set7_3205, undefined, t209488, uint32_t(2)); });
}
// seagrape 109703
Value w14581(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209496[] = {Value(5.0), ({ const Value t209497[] = {G.seagrape_3458}; call(G.mid3_3228, undefined, t209497, uint32_t(1)); })}; call(G.set7_3205, undefined, t209496, uint32_t(2)); });
}
// function 110403
Value w14619(const Call& c) { (void)c;     Value __88431 = c[0]; Value e_88432 = c[1]; 
return listed({add(Value((-9.5)), e_88432), Value(3.35)});
}
// villa 110410
Value w14620(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88434 = c[0]; Value i_88435 = c[1]; Value T6_88436 = c[2]; 
Value P15_88437 = ({ const Value t210276[] = {K2_88434, i_88435, T6_88436}; call(G.begin_3445, undefined, t210276, uint32_t(3)); }); Value mat5_88438 = ({ const Value t210277[] = {K2_88434}; call(G.near6_3195, undefined, t210277, uint32_t(1)); }); Value q2_88439 = ({ const Value t210278[] = {listed({Value(232.0), Value(210.0), Value(176.0)})}; call(mat5_88438, undefined, t210278, uint32_t(1)); }); Value tile2_88440 = ({ const Value t210279[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_88438, undefined, t210279, uint32_t(1)); }); Value dark5_88441 = ({ const Value t210280 = K2_88434; ({ const Value t210281[] = {({ const Value t210282 = K2_88434; ({ const Value t210283[] = {({ const Value t210284 = get(K2_88434, NM(207), SITE(132504)); ({ const Value t210285[] = {listed({Value(74.0), Value(62.0), Value(54.0)})}; invoke(t210284, NM(193), SITE(132505), t210285, uint32_t(1)); }); }), G.WARM18_3435, Value((0.8 * num(({ const Value t210286 = get(K2_88434, NM(207), SITE(132506)); ({ const Value t210287[] = {Value(0.4), Value(0.5)}; invoke(t210286, NM(154), SITE(132507), t210287, uint32_t(2)); }); }))))}; invoke(t210282, NM(480), SITE(132508), t210283, uint32_t(3)); }); })}; invoke(t210280, NM(479), SITE(132509), t210281, uint32_t(1)); }); });
(void)({ const Value t210288 = P15_88437; ({ const Value t210289[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(8.0), q2_88439}; invoke(t210288, NM(488), SITE(132510), t210289, uint32_t(5)); }); });
(void)({ const Value t210290 = P15_88437; ({ const Value t210291[] = {listed({listed({Value((-14.0)), Value(7.8)}), listed({Value((-12.4)), Value(9.8)}), listed({Value(12.4), Value(9.8)}), listed({Value(14.0), Value(7.8)})}), tile2_88440}; invoke(t210290, NM(487), SITE(132511), t210291, uint32_t(2)); }); });
(void)({ const Value t210292 = P15_88437; ({ const Value t210293[] = {Value(6.0), Value(0.0), Value(6.4), Value(13.0), q2_88439}; invoke(t210292, NM(488), SITE(132512), t210293, uint32_t(5)); }); });
(void)({ const Value t210294 = P15_88437; ({ const Value t210295[] = {listed({listed({Value(5.2), Value(12.8)}), listed({Value(9.2), Value(15.6)}), listed({Value(13.2), Value(12.8)})}), tile2_88440}; invoke(t210294, NM(487), SITE(132513), t210295, uint32_t(2)); }); });
{ double e_88442 = 0.0;
for (; (e_88442 < 5.0); (e_88442 = (e_88442 + 1.0))) {
{
double x_88443 = ((-11.6) + (e_88442 * 3.4));
(void)({ const Value t210297 = P15_88437; ({ const Value t210298[] = {listed({listed({Value(x_88443), Value(0.0)}), listed({Value(x_88443), Value(2.6)}), listed({Value(x_88443), Value(4.0), Value((x_88443 + 1.2)), Value(4.0)}), listed({Value((x_88443 + 2.4)), Value(4.0), Value((x_88443 + 2.4)), Value(2.6)}), listed({Value((x_88443 + 2.4)), Value(0.0)})}), dark5_88441}; invoke(t210297, NM(722), SITE(132514), t210298, uint32_t(2)); }); });
(void)({ const Value t210299 = P15_88437; ({ const Value t210300[] = {Value((x_88443 + 0.5)), Value(5.0), Value(1.4), Value(2.0), ({ const Value t210301[] = {K2_88434, ({ const Value t210302[] = {get(i_88435, NM(516), SITE(132515)), Value(e_88442)}; call(G.hash_268, undefined, t210302, uint32_t(2)); })}; call(G.pane7_3197, undefined, t210301, uint32_t(2)); })}; invoke(t210299, NM(488), SITE(132516), t210300, uint32_t(5)); }); });
}
} }
(void)({ const Value t210303 = P15_88437; ({ const Value t210304[] = {listed({listed({Value(8.0), Value(9.4)}), listed({Value(8.0), Value(11.0)}), listed({Value(8.0), Value(12.0), Value(9.2), Value(12.0)}), listed({Value(10.4), Value(12.0), Value(10.4), Value(11.0)}), listed({Value(10.4), Value(9.4)})}), ({ const Value t210305[] = {K2_88434, Value(0.3)}; call(G.pane7_3197, undefined, t210305, uint32_t(2)); })}; invoke(t210303, NM(722), SITE(132517), t210304, uint32_t(2)); }); });
(void)({ const Value t210306 = P15_88437; ({ const Value t210307[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.9), ({ const Value t210308[] = {listed({Value(214.0), Value(196.0), Value(164.0)})}; call(mat5_88438, undefined, t210308, uint32_t(1)); })}; invoke(t210306, NM(488), SITE(132518), t210307, uint32_t(5)); }); });
for (Walk t210309(listed({listed({Value((-16.0)), Value(11.0)}), listed({Value((-1.4)), Value(9.0)}), listed({Value(15.0), Value(12.0)})})); t210309.next();) { const Value t210310 = listOf(t210309.now()); Value x_88444 = element(t210310, 0.0); Value h4_88445 = element(t210310, 1.0);
(void)({ double t210312 = double(i32(num(add(get(i_88435, NM(516), SITE(132519)), x_88444))) | i32(0.0)); f3305(K2_88434, P15_88437, x_88444, h4_88445, Value(t210312), ({ const Value t210311[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(mat5_88438, undefined, t210311, uint32_t(1)); }), TX(2242)); });
}
(void)({ const Value t210313[] = {K2_88434, P15_88437, listed({listed({Value((-12.4)), Value(4.4)}), listed({Value(4.6), Value(4.4)})}), G.WARM18_3435}; call(G.lampRow_3258, undefined, t210313, uint32_t(4)); });
return undefined;
}
// airboats 110534
Value w14631(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88517 = c[0]; Value i_88518 = c[1]; Value T6_88519 = c[2]; 
const Value t210625 = T6_88519; needObject(t210625); Value r4_88520 = get(t210625, NM(61), SITE(132696)); Value P15_88521 = ({ const Value t210626[] = {K2_88517, i_88518, T6_88519}; call(G.begin_3445, undefined, t210626, uint32_t(3)); }); Value mat5_88522 = ({ const Value t210627[] = {K2_88517}; call(G.near6_3195, undefined, t210627, uint32_t(1)); }); Value wood5_88523 = ({ const Value t210628[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_88522, undefined, t210628, uint32_t(1)); });
(void)({ const Value t210629 = P15_88521; ({ const Value t210630[] = {listed({listed({Value((-21.0)), Value((-0.6))}), listed({Value((-20.0)), Value(0.8), Value((-13.0)), Value(0.7)}), listed({Value(0.0), Value(0.8), Value(7.6), Value(0.5)}), listed({Value(10.0), Value(0.1), Value(8.4), Value((-1.4))}), listed({Value(0.0), Value((-2.5)), Value((-9.0)), Value((-2.4))}), listed({Value((-20.0)), Value((-2.2)), Value((-21.0)), Value((-0.6))})}), ({ const Value t210631[] = {listed({Value(168.0), Value(160.0), Value(136.0)})}; call(mat5_88522, undefined, t210631, uint32_t(1)); }), Value(false)}; invoke(t210629, NM(722), SITE(132697), t210630, uint32_t(3)); }); });
(void)({ const Value t210632 = P15_88521; ({ const Value t210633[] = {Value((-16.0)), Value(0.3), Value(13.0), Value(3.0), ({ const Value t210634[] = {listed({Value(168.0), Value(150.0), Value(122.0)})}; call(mat5_88522, undefined, t210634, uint32_t(1)); })}; invoke(t210632, NM(488), SITE(132698), t210633, uint32_t(5)); }); });
(void)({ const Value t210635 = P15_88521; ({ const Value t210636[] = {listed({listed({Value((-17.4)), Value(3.1)}), listed({Value((-9.6)), Value(5.8)}), listed({Value((-2.0)), Value(3.1)})}), ({ const Value t210637[] = {listed({Value(150.0), Value(130.0), Value(96.0)})}; call(mat5_88522, undefined, t210637, uint32_t(1)); })}; invoke(t210635, NM(487), SITE(132699), t210636, uint32_t(2)); }); });
(void)({ const Value t210638 = P15_88521; ({ const Value t210639[] = {Value((-14.4)), Value(1.0), Value(2.6), Value(1.6), ({ const Value t210640[] = {K2_88517, ({ const Value t210641[] = {Value(1.0)}; call(r4_88520, undefined, t210641, uint32_t(1)); })}; call(G.pane7_3197, undefined, t210640, uint32_t(2)); })}; invoke(t210638, NM(488), SITE(132700), t210639, uint32_t(5)); }); });
(void)({ const Value t210642 = P15_88521; ({ const Value t210643[] = {Value((-9.4)), Value(0.3), Value(1.6), Value(2.4), ({ const Value t210644[] = {listed({Value(84.0), Value(110.0), Value(96.0)})}; call(mat5_88522, undefined, t210644, uint32_t(1)); })}; invoke(t210642, NM(488), SITE(132701), t210643, uint32_t(5)); }); });
(void)({ const Value t210645 = P15_88521; ({ const Value t210646[] = {Value((-6.9)), Value(1.0), Value(2.4), Value(1.6), ({ const Value t210647[] = {K2_88517, ({ const Value t210648[] = {Value(2.0)}; call(r4_88520, undefined, t210648, uint32_t(1)); })}; call(G.pane7_3197, undefined, t210647, uint32_t(2)); })}; invoke(t210645, NM(488), SITE(132702), t210646, uint32_t(5)); }); });
(void)({ const Value t210649 = P15_88521; ({ const Value t210650[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(6.4)})})}), wood5_88523, Value(Jmax(1.4, (0.3 * num(get(P15_88521, NM(302), SITE(132703))))))}; invoke(t210649, NM(210), SITE(132704), t210650, uint32_t(3)); }); });
(void)({ const Value t210651 = P15_88521; ({ const Value t210652[] = {Value((-1.8)), Value(3.9), Value(9.6), Value(3.0), ({ const Value t210653[] = {listed({Value(62.0), Value(112.0), Value(92.0)})}; call(mat5_88522, undefined, t210653, uint32_t(1)); })}; invoke(t210651, NM(488), SITE(132705), t210652, uint32_t(5)); }); });
(void)({ const Value t210654 = P15_88521; ({ const Value t210655[] = {TX(13356), Value(3.0), Value(5.55), Value(0.96), ({ const Value t210656 = K2_88517; ({ const Value t210657[] = {listed({Value(240.0), Value(222.0), Value(150.0)})}; invoke(t210656, NM(479), SITE(132706), t210657, uint32_t(1)); }); })}; invoke(t210654, NM(39), SITE(132707), t210655, uint32_t(5)); }); });
(void)({ const Value t210658 = P15_88521; ({ const Value t210659[] = {({ Value t210660 = listed({TX(13357), TX(13358), TX(13359)}); element(t210660, Jmod(num(get(i_88518, NM(516), SITE(132708))), 3.0)); }), Value(3.0), Value(4.4), Value(0.74), ({ const Value t210661 = K2_88517; ({ const Value t210662[] = {G.WHITE17_3434, Value(0.95)}; invoke(t210661, NM(479), SITE(132709), t210662, uint32_t(2)); }); })}; invoke(t210658, NM(39), SITE(132710), t210659, uint32_t(5)); }); });
(void)({ const Value t210663[] = {K2_88517, P15_88521, listed({listed({listed({Value((-1.8)), Value(3.9)}), listed({Value(7.8), Value(3.9)}), listed({Value(7.8), Value(6.9)}), listed({Value((-1.8)), Value(6.9)}), listed({Value((-1.8)), Value(3.9)})})}), get(G.NEON3_3193, NM(97), SITE(132711)), Value(1.2)}; call(G.tube6_3200, undefined, t210663, uint32_t(5)); });
{ double e_88524 = 0.0;
for (; (e_88524 < 2.0); (e_88524 = (e_88524 + 1.0))) {
(void)({ Value t210672 = ({ const Value t210665[] = {K2_88517, ({ const Value t210666 = P15_88521; ({ const Value t210667[] = {Value((12.0 + (e_88524 * 9.0)))}; invoke(t210666, NM(481), SITE(132712), t210667, uint32_t(1)); }); }), ({ const Value t210668 = P15_88521; ({ const Value t210669[] = {Value(((-0.4) + (0.06 * std::sin(num(({ Value t210670 = get(K2_88517, NM(507), SITE(132713)); add(t210670, Value(e_88524)); }))))))}; invoke(t210668, NM(485), SITE(132714), t210669, uint32_t(1)); }); }), get(P15_88521, NM(302), SITE(132715)), get(P15_88521, NM(190), SITE(132716))}; call(G.pen5_3198, undefined, t210665, uint32_t(5)); }); f3309(K2_88517, t210672, mat5_88522, ({ Value t210671 = get(i_88518, NM(516), SITE(132717)); add(t210671, Value(e_88524)); }), Value(0.0), false); });
} }
(void)({ const Value t210673 = P15_88521; ({ const Value t210674[] = {Value(9.0), Value((-0.3)), Value(17.0), Value(0.35), wood5_88523}; invoke(t210673, NM(488), SITE(132718), t210674, uint32_t(5)); }); });
(void)({ const Value t210675[] = {K2_88517, i_88518, Value((num(get(i_88518, NM(522), SITE(132719))) - 4.0)), listed({listed({Value((-12.0)), TX(1738), ({ Value t210676 = G.COATS5_3450; element(t210676, Jmod(num(get(i_88518, NM(516), SITE(132720))), 8.0)); }), Value(1.0)}), listed({Value((-5.6)), TX(186), ({ Value t210677 = G.COATS5_3450; element(t210677, Jmod(double(i32(num(get(i_88518, NM(516), SITE(132721)))) >> (u32(3.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_3448, undefined, t210675, uint32_t(4)); });
(void)({ const Value t210678[] = {K2_88517, P15_88521, listed({listed({Value((-9.6)), Value(3.6)}), listed({Value(3.0), Value(7.4)})}), G.WARM18_3435}; call(G.lampRow_3258, undefined, t210678, uint32_t(4)); });
return undefined;
}
// heron 111289
Value w14698(const Call& c) { (void)c;     Value K2_89048 = c[0]; Value q2_89049 = c[1]; Value T6_89050 = c[2]; 
(void)({ const Value t212339 = K2_89048; ({ const Value t212340[] = {TX(13418), get(q2_89049, NM(103), SITE(133770)), get(q2_89049, NM(522), SITE(133771)), made(SHAPE(1933), {Value((less(({ const Value t212341 = T6_89050; ({ const Value t212342[] = {Value(1.0)}; invoke(t212341, NM(61), SITE(133772), t212342, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t212343 = T6_89050; ({ const Value t212344[] = {Value(2.0)}; invoke(t212343, NM(61), SITE(133773), t212344, uint32_t(1)); }); }), Value(0.6), 0) ? TX(13419) : TX(13420))})}; invoke(t212339, NM(1161), SITE(133774), t212340, uint32_t(4)); }); });
return undefined;
}
// bayway 111978
Value w14760(const Call& c) { Globals& G = *now_; (void)c;     Value X_89382 = c[0]; Value z_89383 = c[1]; Value base11_89384 = c[2]; Value k_89385 = c[3]; Value sd_89386 = c[4]; Value w_89387 = c[5]; Value land3_89388 = c[6]; 
Value d_89389 = ({ const Value t213287 = land3_89388; ({ const Value t213288[] = {X_89382, z_89383}; invoke(t213287, NM(531), SITE(134425), t213288, uint32_t(2)); }); }); Value n3_89390 = ({ const Value t213289[] = {sd_89386, k_89385, X_89382, z_89383}; call(G.roll4_3519, undefined, t213289, uint32_t(4)); });
(void)({ const Value t213290 = land3_89388; ({ const Value t213291[] = {X_89382, Value(1000000000.0), Value(0.0)}; invoke(t213290, NM(569), SITE(134426), t213291, uint32_t(3)); }); });
Value end2_89391 = ({ const Value t213292[] = {land3_89388, X_89382, Value((46.0 + (34.0 * num(({ const Value t213293[] = {({ const Value t213294[] = {sd_89386, Value(1621.0), Value((num(X_89382) / 520.0))}; call(G.noise_269, undefined, t213294, uint32_t(3)); }), Value((-0.2)), Value(0.3)}; call(G.ease_267, undefined, t213293, uint32_t(3)); }))))), Value(12.0)}; call(G.ends2_3521, undefined, t213292, uint32_t(4)); });
if (less(z_89383, add(end2_89391, Value(14.0)), 0)) {
{
Value h4_89392 = ({ const Value t213295[] = {({ Value t213298 = ({ const Value t213296[] = {Value((num(base11_89384) - 0.5)), Value(Jmax(1.3, (num(base11_89384) - 3.2))), ({ const Value t213297[] = {z_89383, Value(40.0), Value(58.0)}; call(G.ease_267, undefined, t213297, uint32_t(3)); })}; call(G.mix3_265, undefined, t213296, uint32_t(3)); }); add(t213298, Value((0.12 * num(n3_89390)))); }), Value((-5.0)), ({ const Value t213299[] = {z_89383, Value((num(end2_89391) - 4.0)), add(end2_89391, Value(14.0))}; call(G.ease_267, undefined, t213299, uint32_t(3)); })}; call(G.mix3_265, undefined, t213295, uint32_t(3)); });
return (less(d_89389, Value(0.0), 1) ? Value(Jmin(num(h4_89392), (num(base11_89384) - num(d_89389)))) : h4_89392);
}
}
return Value(((less(z_89383, Value(1500.0), 1) && less(({ const Value t213300[] = {sd_89386, add(k_89385, Value(200.0)), Value((num(X_89382) / ((num(z_89383) * 0.3) + 900.0)))}; call(G.noise_269, undefined, t213300, uint32_t(3)); }), Value((-0.42)), 1)) ? (2.4 + (0.0003 * num(z_89383))) : (-8.0)));
}
// function 111998
Value w14763(const Call& c) { Globals& G = *now_; (void)c;     Value i_89400 = c[0]; 
return listed({get(i_89400, NM(103), SITE(134439)), ({ Value t213324 = G.SHORES2_3523; element(t213324, get(i_89400, NM(603), SITE(134440))); })});
}
// wallart 112831
Value w14802(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89656 = c[0]; Value i_89657 = c[1]; Value T6_89658 = c[2]; 
Value P15_89659 = ({ const Value t214021[] = {K2_89656, i_89657, T6_89658}; call(G.PT3_3509, undefined, t214021, uint32_t(3)); }); Value mat5_89660 = ({ const Value t214022[] = {K2_89656}; call(G.near6_3195, undefined, t214022, uint32_t(1)); }); double k_89661 = Jmod(num(get(i_89657, NM(516), SITE(134803))), 3.0); Value bg_89662 = element(listed({listed({Value(92.0), Value(160.0), Value(168.0)}), listed({Value(236.0), Value(170.0), Value(104.0)}), listed({Value(196.0), Value(108.0), Value(128.0)})}), k_89661);
(void)({ const Value t214023 = P15_89659; ({ const Value t214024[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(7.0), ({ const Value t214025[] = {bg_89662}; call(mat5_89660, undefined, t214025, uint32_t(1)); })}; invoke(t214023, NM(488), SITE(134804), t214024, uint32_t(5)); }); });
(void)({ const Value t214026 = P15_89659; ({ const Value t214027[] = {Value((-21.3)), Value(6.9), Value(42.6), Value(0.4), ({ const Value t214028[] = {G.CREAM5_3507}; call(mat5_89660, undefined, t214028, uint32_t(1)); })}; invoke(t214026, NM(488), SITE(134805), t214027, uint32_t(5)); }); });

(void)({ const Value t214029 = P15_89659; ({ Arr* t214030 = array(2); t214030->push(listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-21.0)), Value(2.2)}), listed({Value((-10.0)), Value(3.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(12.0), Value(2.6)}), listed({Value(21.0), Value(1.6)}), listed({Value(21.0), Value(0.0)})})); spread(t214030, f14803(({ const Value t214031 = K2_89656; ({ const Value t214032[] = {bg_89662, listed({Value(40.0), Value(60.0), Value(90.0)}), Value(0.5)}; invoke(t214031, NM(480), SITE(134806), t214032, uint32_t(3)); }); }), false, mat5_89660)); const Value t214030r = invoke(t214029, NM(487), SITE(134807), t214030->a, uint32_t(t214030->n)); keep(t214030); t214030r; }); });
(void)({ const Value t214033 = P15_89659; ({ Arr* t214034 = array(4); t214034->push(Value(12.0)); t214034->push(Value(4.6)); t214034->push(Value(1.7)); spread(t214034, f14803(listed({Value(248.0), Value(222.0), Value(130.0)}), false, mat5_89660)); const Value t214034r = invoke(t214033, NM(349), SITE(134808), t214034->a, uint32_t(t214034->n)); keep(t214034); t214034r; }); });
for (Walk t214035(listed({listed({Value((-18.0)), Value(6.0)}), listed({Value((-15.4)), Value(4.6)}), listed({Value(17.6), Value(5.6)})})); t214035.next();) { const Value t214036 = listOf(t214035.now()); Value x_89666 = element(t214036, 0.0); Value h4_89667 = element(t214036, 1.0);
(void)({ double t214038 = double(i32(num(add(get(i_89657, NM(516), SITE(134809)), x_89666))) & i32(1023.0)); f3305(K2_89656, P15_89659, x_89666, h4_89667, Value(t214038), ({ const Value t214037[] = {listed({Value(42.0), Value(82.0), Value(74.0)})}; call(mat5_89660, undefined, t214037, uint32_t(1)); }), undefined); });
}
(void)({ const Value t214039 = P15_89659; ({ Arr* t214040 = array(4); t214040->push(Value((-4.4))); t214040->push(Value(5.2)); t214040->push(Value(1.0)); spread(t214040, f14803(listed({Value(128.0), Value(84.0), Value(62.0)}), false, mat5_89660)); const Value t214040r = invoke(t214039, NM(349), SITE(134810), t214040->a, uint32_t(t214040->n)); keep(t214040); t214040r; }); });
(void)({ const Value t214041 = P15_89659; ({ Arr* t214042 = array(2); t214042->push(listed({listed({Value((-6.2)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)}), listed({Value((-4.9)), Value(4.3)}), listed({Value((-3.6)), Value(4.3)}), listed({Value((-2.4)), Value(3.2)}), listed({Value((-2.2)), Value(0.0)})})); spread(t214042, f14803(listed({Value(240.0), Value(236.0), Value(222.0)}), false, mat5_89660)); const Value t214042r = invoke(t214041, NM(487), SITE(134811), t214042->a, uint32_t(t214042->n)); keep(t214042); t214042r; }); });
(void)({ const Value t214043 = P15_89659; ({ Arr* t214044 = array(2); t214044->push(listed({listed({Value((-5.6)), Value(5.8)}), listed({Value((-3.2)), Value(5.8)}), listed({Value((-3.4)), Value(6.4)}), listed({Value((-5.2)), Value(6.5)})})); spread(t214044, f14803(listed({Value(236.0), Value(206.0), Value(130.0)}), false, mat5_89660)); const Value t214044r = invoke(t214043, NM(487), SITE(134812), t214044->a, uint32_t(t214044->n)); keep(t214044); t214044r; }); });
(void)({ const Value t214045 = P15_89659; ({ Arr* t214046 = array(2); t214046->push(listed({listed({Value((-3.4)), Value(5.0)}), listed({Value((-1.4)), Value(5.2)}), listed({Value(0.6), Value(6.3)}), listed({Value(0.6), Value(3.7)}), listed({Value((-1.4)), Value(4.8)})})); spread(t214046, f14803(listed({Value(236.0), Value(190.0), Value(80.0)}), false, mat5_89660)); const Value t214046r = invoke(t214045, NM(487), SITE(134813), t214046->a, uint32_t(t214046->n)); keep(t214046); t214046r; }); });
(void)({ const Value t214047 = P15_89659; ({ const Value t214048[] = {listed({listed({listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.4)), Value(4.7)})})}), ({ const Value t214049[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_89660, undefined, t214049, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P15_89659, NM(302), SITE(134814))))))}; invoke(t214047, NM(210), SITE(134815), t214048, uint32_t(3)); }); });
{ double e_89668 = 0.0;
for (; (e_89668 < 3.0); (e_89668 = (e_89668 + 1.0))) {
{
double x_89669 = (5.0 + (e_89668 * 2.3)); double y_89670 = (1.2 + (double(i32(e_89668) & i32(1.0)) * 0.8));
(void)({ const Value t214051 = P15_89659; ({ Arr* t214052 = array(2); t214052->push(listed({listed({Value((x_89669 - 1.0)), Value(y_89670)}), listed({Value(x_89669), Value((y_89670 + 0.9)), Value((x_89669 + 1.0)), Value(y_89670)}), listed({Value(x_89669), Value((y_89670 - 0.7)), Value((x_89669 - 1.0)), Value(y_89670)})})); spread(t214052, f14803(({ Value t214053 = G.LOUD_3542; element(t214053, Jmod((e_89668 + k_89661), 8.0)); }), false, mat5_89660)); const Value t214052r = invoke(t214051, NM(722), SITE(134816), t214052->a, uint32_t(t214052->n)); keep(t214052); t214052r; }); });
(void)({ const Value t214054 = P15_89659; ({ Arr* t214055 = array(2); t214055->push(listed({listed({Value((x_89669 - 0.9)), Value(y_89670)}), listed({Value((x_89669 - 1.6)), Value((y_89670 + 0.5))}), listed({Value((x_89669 - 1.6)), Value((y_89670 - 0.4))})})); spread(t214055, f14803(({ Value t214056 = G.LOUD_3542; element(t214056, Jmod((e_89668 + k_89661), 8.0)); }), false, mat5_89660)); const Value t214055r = invoke(t214054, NM(487), SITE(134817), t214055->a, uint32_t(t214055->n)); keep(t214055); t214055r; }); });
}
} }
if (truthy(({ const Value t214057[] = {K2_89656}; call(G.day13_3513, undefined, t214057, uint32_t(1)); }))) {
{
(void)({ const Value t214058 = P15_89659; ({ const Value t214059[] = {({ Arr* t214060 = array(3); t214060->push(listed({listed({Value(19.0), Value(0.0)}), listed({Value(18.2), Value(5.0)})})); t214060->push(listed({listed({Value(19.7), Value(0.0)}), listed({Value(18.9), Value(5.0)})})); spread(t214060, ({ const Value t214061 = global(NM(122), SITE(134818)); ({ const Value t214062[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14804, "", 2, {}, 2))}; invoke(t214061, NM(123), SITE(134819), t214062, uint32_t(2)); }); })); Value{t214060}; }), ({ const Value t214063[] = {listed({Value(206.0), Value(206.0), Value(198.0)})}; call(mat5_89660, undefined, t214063, uint32_t(1)); }), Value(1.2)}; invoke(t214058, NM(210), SITE(134820), t214059, uint32_t(3)); }); });
(void)({ const Value t214064[] = {K2_89656, P15_89659, Value(18.8), Value(3.2), ({ const Value t214065[] = {listed({Value(212.0), Value(122.0), Value(66.0)})}; call(mat5_89660, undefined, t214065, uint32_t(1)); }), ({ const Value t214066[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_89660, undefined, t214066, uint32_t(1)); }), Value(0.0)}; call(G.body_3518, undefined, t214064, uint32_t(7)); });
}
}
(void)({ const Value t214067 = P15_89659; ({ const Value t214068[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(0.5), ({ const Value t214069[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(mat5_89660, undefined, t214069, uint32_t(1)); }), Value(false)}; invoke(t214067, NM(488), SITE(134821), t214068, uint32_t(6)); }); });
return undefined;
}
// at19 113603
Value f14873(double a2_90203, double k_90204, double R6_90196, double H7_90197) { if (missing(k_90204)) k_90204 = 1.0; 
return listed({Value(((std::cos(a2_90203) * R6_90196) * k_90204)), Value((H7_90197 + ((std::sin(a2_90203) * R6_90196) * k_90204)))});
}
// inTown 114156
Value w14931(const Call& c) { (void)c;     Value K2_90561 = c[0]; Value X_90562 = c[1]; Value t216903 = c[2]; if (t216903.undef()) t216903 = Value(60.0); Value e_90563 = t216903; 
return ({ const Value t216904 = get(K2_90561, NM(450), SITE(136327)); ({ const Value t216905[] = {Value(function(w14932, "", 1, {X_90562, e_90563}, 2))}; invoke(t216904, NM(73), SITE(136328), t216905, uint32_t(1)); }); });
}
// function 114309
Value w14951(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_90616 = c.fn->held_()[0]; const Value K2_90615 = c.fn->held_()[1]; const double z_90617 = num(c.fn->held_()[2]);  Value i_90620 = c[0]; Value X_90621 = c[1]; Value m3_90622 = c[2]; 
double b_90623 = std::floor(({ Value t217021 = add(X_90621, Value(9.0)); (num(t217021) / G.BLOCK_3563); })); Value kind3_90624 = ({ const Value t217022[] = {sd_90616, Value(b_90623)}; call(G.kindOf6_3565, undefined, t217022, uint32_t(2)); });
if (truthy(({ const Value t217031 = ({ const bool t217029 = (!truthy(({ const Value t217023[] = {K2_90615, add(X_90621, Value(9.0))}; call(G.isCity_3567, undefined, t217023, uint32_t(2)); })) || !truthy(({ const Value t217024[] = {K2_90615, add(X_90621, Value(9.0))}; call(G.inTown_3566, undefined, t217024, uint32_t(2)); }))); t217029 ? Value(t217029) : ({ const Value t217028 = ({ const bool t217026 = equal(kind3_90624, TX(13492)); !t217026 ? Value(t217026) : ({ const Value t217025[] = {K2_90615, Value(((b_90623 * G.BLOCK_3563) + 72.0)), Value(40.0)}; call(G.free_3569, undefined, t217025, uint32_t(3)); }); }); !truthy(t217028) ? t217028 : ({ const Value t217027[] = {K2_90615, Value(((b_90623 * G.BLOCK_3563) + 72.0)), Value(150.0)}; call(G.inTown_3566, undefined, t217027, uint32_t(3)); }); }); }); truthy(t217031) ? t217031 : Value(!truthy(({ const Value t217030[] = {K2_90615, add(X_90621, Value(9.0)), Value(10.0)}; call(G.free_3569, undefined, t217030, uint32_t(3)); }))); }))) {
return undefined;
}
if (equal(kind3_90624, TX(32))) {
{
if ((Jmod(Jmod((Jmod(num(i_90620), 8.0) + 8.0), 8.0), 3.0) == 0.0)) {
(void)f3385(K2_90615, i_90620, X_90621, m3_90622);
}
return undefined;
}
}
(void)({ const double t217032 = 0.9; set(get(K2_90615, NM(186), SITE(136417)), NM(290), Value(t217032), SITE(136418)); t217032; });
(void)({ Value t217043 = ({ const Value t217033[] = {K2_90615, ({ const Value t217034 = K2_90615; ({ const Value t217035[] = {X_90621, Value(z_90617)}; invoke(t217034, NM(523), SITE(136419), t217035, uint32_t(2)); }); }), add(({ const Value t217036 = K2_90615; ({ const Value t217037[] = {({ const Value t217038 = get(K2_90615, NM(515), SITE(136420)); ({ const Value t217039[] = {add(X_90621, Value(9.0))}; invoke(t217038, NM(42), SITE(136421), t217039, uint32_t(1)); }); }), Value(z_90617)}; invoke(t217036, NM(524), SITE(136422), t217037, uint32_t(2)); }); }), Value(2.0)), m3_90622, ({ const Value t217040 = K2_90615; ({ const Value t217041[] = {get(K2_90615, NM(49), SITE(136423)), Value(0.7)}; invoke(t217040, NM(479), SITE(136424), t217041, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t217033, uint32_t(5)); }); Value t217044 = Value(function(w14952, "", 1, {sd_90616, i_90620}, 2)); f3326(K2_90615, t217043, t217044, ({ const Value t217042[] = {K2_90615}; call(G.near6_3195, undefined, t217042, uint32_t(1)); }), i_90620, Value(18.0), X_90621); });
(void)({ const Value t217045[] = {K2_90615, i_90620, X_90621, m3_90622}; call(G.terrace3_3575, undefined, t217045, uint32_t(4)); });
return undefined;
}
// day15 114426
Value w14962(const Call& c) { (void)c;     Value e_90667 = c[0]; 
return Value(less(get(e_90667, NM(65), SITE(136508)), Value(0.6), 0));
}
// on 115791
Value w15073(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_90950 = c[0]; Value t217541 = c[1]; if (t217541.undef()) t217541 = Value(1.0); Value a2_90951 = t217541; Value t217542 = c[2]; if (t217542.undef()) t217542 = Value(0.3); Value idle5_90952 = t217542; 
return ({ const Value t217543[] = {(truthy(get(self, NM(126), SITE(136802))) ? v_90950 : ({ const Value t217544[] = {G.GLASS7_3657, v_90950, idle5_90952}; call(G.mixc4_3647, undefined, t217544, uint32_t(3)); })), a2_90951}; call(G.css3_3646, undefined, t217543, uint32_t(2)); });
}
// stall 116532
Value w15155(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91442 = c[0]; Value w_91443 = c[1]; Value h4_91444 = c[2]; Value sd_91445 = c[3]; 
Value A3_91446 = ({ Value t218522 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)}), listed({Value(150.0), Value(92.0), Value(140.0)})}); element(t218522, Jmod(num(sd_91445), 5.0)); });
for (Walk t218523(listed({Value((-1.55)), Value(1.5)})); t218523.next();) { Value x_91447 = t218523.now();
(void)({ const Value t218524 = B14_91442; ({ const Value t218525[] = {x_91447, Value(0.0), Value(0.07), Value(2.6), G.POST2_3688}; invoke(t218524, NM(488), SITE(137225), t218525, uint32_t(5)); }); });
}
(void)({ const Value t218526 = B14_91442; ({ const Value t218527[] = {Value((-1.7)), Value(0.55), Value(3.4), Value(0.5), listed({Value(160.0), Value(120.0), Value(80.0)})}; invoke(t218526, NM(488), SITE(137226), t218527, uint32_t(5)); }); });
{ double r4_91448 = 0.0;
for (; (r4_91448 < 2.0); (r4_91448 = (r4_91448 + 1.0))) {
{ double i_91449 = 0.0;
for (; (i_91449 < 12.0); (i_91449 = (i_91449 + 1.0))) {
(void)({ const Value t218530 = B14_91442; ({ const Value t218531[] = {Value(({ double t218532 = ((-1.5) + (i_91449 * 0.27)); (t218532 + (r4_91448 * 0.1)); })), Value((1.13 + (r4_91448 * 0.15))), Value(0.13), ({ const Value t218533[] = {B14_91442, ((Jmod(num(sd_91445), 5.0) == 3.0) ? ({ Value t218534 = listed({listed({Value(226.0), Value(120.0), Value(170.0)}), listed({Value(250.0), Value(210.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(210.0)}), listed({Value(250.0), Value(250.0), Value(240.0)})}); element(t218534, double(i32(i_91449) & i32(3.0))); }) : ({ Value t218536 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)})}); element(t218536, double(i32(num(add(Value(({ double t218535 = std::floor((i_91449 / 3.0)); (t218535 + r4_91448); })), sd_91445))) & i32(3.0))); })), Value(0.8)}; call(G.dim4_3674, undefined, t218533, uint32_t(3)); })}; invoke(t218530, NM(349), SITE(137227), t218531, uint32_t(4)); }); });
} }
} }
{ double e_91450 = 0.0;
for (; (e_91450 < 8.0); (e_91450 = (e_91450 + 1.0))) {
(void)({ const Value t218538 = B14_91442; ({ const Value t218539[] = {listed({listed({Value(((-1.6) + (e_91450 * 0.4))), Value(2.95)}), listed({Value(((-1.95) + (e_91450 * 0.487))), Value(2.35)}), listed({Value(((-1.95) + ((e_91450 + 1.0) * 0.487))), Value(2.35)}), listed({Value(((-1.6) + ((e_91450 + 1.0) * 0.4))), Value(2.95)})}), (truthy(double(i32(e_91450) & i32(1.0))) ? A3_91446 : listed({Value(240.0), Value(234.0), Value(220.0)})), Value(0.2)}; invoke(t218538, NM(487), SITE(137228), t218539, uint32_t(3)); }); });
} }
if (truthy(get(B14_91442, NM(126), SITE(137229)))) {
{
(void)({ const Value t218540 = B14_91442; ({ const Value t218541[] = {Value(0.0), Value(2.2), Value(0.1), G.WARM21_3648}; invoke(t218540, NM(349), SITE(137230), t218541, uint32_t(4)); }); });
(void)({ const Value t218542 = B14_91442; ({ const Value t218543[] = {Value(0.0), Value(2.1), Value(2.2), G.WARM21_3648, Value(0.6)}; invoke(t218542, NM(470), SITE(137231), t218543, uint32_t(5)); }); });
}
}
return undefined;
}
// goal 116565
Value w15159(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91458 = c[0]; Value w_91459 = c[1]; 
(void)({ const Value t218576 = B14_91458; ({ const Value t218577[] = {listed({listed({Value(((-num(w_91459)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_91459)) / 2.0)), Value(2.44)}), listed({Value((num(w_91459) / 2.0)), Value(2.44)}), listed({Value((num(w_91459) / 2.0)), Value(0.0)})}), G.WHITE19_3668, Value(0.12)}; invoke(t218576, NM(49), SITE(137246), t218577, uint32_t(3)); }); });
{ double x_91460 = ((-num(w_91459)) / 2.0);
for (; ({ double t218579 = x_91460; (t218579 <= (num(w_91459) / 2.0)); }); (void)(x_91460 = (x_91460 + 0.3))) {
(void)({ const Value t218580 = B14_91458; ({ const Value t218581[] = {listed({listed({Value(x_91460), Value(0.0)}), listed({Value(x_91460), Value(2.44)})}), G.WHITE19_3668, Value(0.02), Value(0.5)}; invoke(t218580, NM(49), SITE(137247), t218581, uint32_t(4)); }); });
} }
{ double y_91461 = 0.3;
for (; (y_91461 < 2.4); (void)(y_91461 = (y_91461 + 0.3))) {
(void)({ const Value t218583 = B14_91458; ({ const Value t218584[] = {listed({listed({Value(((-num(w_91459)) / 2.0)), Value(y_91461)}), listed({Value((num(w_91459) / 2.0)), Value(y_91461)})}), G.WHITE19_3668, Value(0.02), Value(0.5)}; invoke(t218583, NM(49), SITE(137248), t218584, uint32_t(4)); }); });
} }
return undefined;
}
// basket 116844
Value w15199(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91613 = c[0]; 
(void)({ const Value t218993 = E2_91613; ({ const Value t218994[] = {TX(13609), Value(2.6), Value(0.0), Value(4.0), Value(8.0)}; invoke(t218993, NM(691), SITE(137514), t218994, uint32_t(5)); }); });
if (less(get(E2_91613, NM(1141), SITE(137515)), Value(0.25), 0)) {
return undefined;
}
double T6_91614 = 7.0; double u_91615 = Jmod(num(({ Value t218997 = get(E2_91613, NM(174), SITE(137516)); add(t218997, Value((3.0 * num(({ const Value t218995 = E2_91613; ({ const Value t218996[] = {Value(4.0)}; invoke(t218995, NM(61), SITE(137517), t218996, uint32_t(1)); }); }))))); })), T6_91614);
Value fly3_91616 = ({ const Value t218998[] = {Value(((u_91615 - 2.0) / 3.2))}; call(G.clamp4_264, undefined, t218998, uint32_t(1)); }); double up6_91617 = (((u_91615 > 2.0) && (u_91615 < 5.2)) ? ({ double t218999 = ((((G.G10_3667 / 2.0) * 3.2) * 3.2) * num(fly3_91616)); (t218999 * (1.0 - num(fly3_91616))); }) : 0.0); Value x_91618 = ((u_91615 < 2.0) ? ({ const Value t219000[] = {Value((-3.0)), Value(1.6), Value((u_91615 / 2.0))}; call(G.mix3_265, undefined, t219000, uint32_t(3)); }) : ((u_91615 < 5.2) ? ({ const Value t219001[] = {Value(1.6), Value(3.4), fly3_91616}; call(G.mix3_265, undefined, t219001, uint32_t(3)); }) : ({ const Value t219002[] = {Value(3.4), Value(1.4), Value(((u_91615 - 5.2) / 1.8))}; call(G.mix3_265, undefined, t219002, uint32_t(3)); })));
(void)({ const Value t219003 = E2_91613; ({ const Value t219004[] = {Value(1.0), x_91618, made(SHAPE(2163), {(truthy(up6_91617) ? TX(286) : ({ 0.0; undefined; })), Value(!truthy(up6_91617)), (truthy(up6_91617) ? ({ 0.0; undefined; }) : Value((num(get(E2_91613, NM(174), SITE(137518))) * 7.0))), Value(((u_91615 > 5.2) ? (-1.0) : 1.0)), TX(13610), TX(12506), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(up6_91617)})}; invoke(t219003, NM(425), SITE(137519), t219004, uint32_t(3)); }); });
bool held6_91619 = (u_91615 < 3.6); Value bu_91620 = ({ const Value t219005[] = {Value(((u_91615 - 3.6) / 1.4))}; call(G.clamp4_264, undefined, t219005, uint32_t(1)); });
if (held6_91619) {
(void)({ const Value t219006[] = {E2_91613, add(x_91618, Value(0.2)), Value((truthy(up6_91617) ? (up6_91617 + 1.95) : (0.5 + (0.5 * std::fabs(std::sin((num(get(E2_91613, NM(174), SITE(137520))) * 4.0))))))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball3_3693, undefined, t219006, uint32_t(5)); });
} else {
(void)({ const Value t219007[] = {E2_91613, Value((3.9 + (0.2 * num(bu_91620)))), Value((6.2 - ((6.0 * num(bu_91620)) * num(bu_91620)))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball3_3693, undefined, t219007, uint32_t(5)); });
}
(void)({ const Value t219008 = E2_91613; ({ const Value t219009[] = {Value(2.0), Value((-1.2)), made(SHAPE(2164), {TX(1213), Value(1.0), TX(13611), TX(12930), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t219008, NM(425), SITE(137521), t219009, uint32_t(3)); }); });
return undefined;
}
// pong 116855
Value w15200(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91621 = c[0]; 
(void)({ const Value t219010 = E2_91621; ({ const Value t219011[] = {TX(13612), Value(0.0), Value(0.0), Value(3.4), Value(1.2)}; invoke(t219010, NM(691), SITE(137522), t219011, uint32_t(5)); }); });
if (less(get(E2_91621, NM(1141), SITE(137523)), Value(0.25), 0)) {
return undefined;
}
double T6_91622 = 1.1; Value b_91623 = ({ const Value t219012[] = {get(E2_91621, NM(174), SITE(137524)), Value(T6_91622)}; call(G.flight2_3690, undefined, t219012, uint32_t(2)); }); double l_91624 = double(i32(num(get(b_91623, NM(126), SITE(137525)))) & i32(1.0)); Value u_91625 = (truthy(l_91624) ? Value((1.0 - num(get(b_91623, NM(125), SITE(137526))))) : get(b_91623, NM(125), SITE(137527)));
(void)({ const Value t219013 = E2_91621; ({ const Value t219014[] = {Value(1.0), Value((-1.9)), made(SHAPE(2165), {TX(4244), Value(1.0), Value(0.0), Value(0.0)})}; invoke(t219013, NM(425), SITE(137528), t219014, uint32_t(3)); }); });
(void)({ const Value t219015 = E2_91621; ({ const Value t219016[] = {Value(2.0), Value(1.9), made(SHAPE(2165), {TX(4244), Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t219015, NM(425), SITE(137529), t219016, uint32_t(3)); }); });
(void)({ const Value t219017[] = {E2_91621, ({ const Value t219018[] = {Value((-1.5)), Value(1.5), u_91625}; call(G.mix3_265, undefined, t219018, uint32_t(3)); }), add(Value(0.95), get(b_91623, NM(140), SITE(137530))), G.WHITE19_3668, Value(0.045)}; call(G.ball3_3693, undefined, t219017, uint32_t(5)); });
return undefined;
}
// mixc5 117085
Value w15217(const Call& c) { Globals& G = *now_; (void)c;     Value a2_91679 = c[0]; Value b_91680 = c[1]; Value t_91681 = c[2]; 
return listed({({ const Value t219160[] = {element(a2_91679, 0.0), element(b_91680, 0.0), t_91681}; call(G.mix3_265, undefined, t219160, uint32_t(3)); }), ({ const Value t219161[] = {element(a2_91679, 1.0), element(b_91680, 1.0), t_91681}; call(G.mix3_265, undefined, t219161, uint32_t(3)); }), ({ const Value t219162[] = {element(a2_91679, 2.0), element(b_91680, 2.0), t_91681}; call(G.mix3_265, undefined, t219162, uint32_t(3)); })});
}
// F 119886
Value w15336(const Call& c) { (void)c;     Value h4_92060 = c[0]; Value t219905 = c[1]; if (t219905.undef()) t219905 = Value(700.0); Value w2_92061 = t219905; 
return glue({w2_92061, TX(67), h4_92060, TX(5375)});
}
// deepdish 121244
Value w15437(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92615 = c[0]; Value i_92616 = c[1]; Value T6_92617 = c[2]; 
Value P15_92618 = ({ const Value t221474[] = {K2_92615, i_92616, T6_92617}; call(G.begin2_3862, undefined, t221474, uint32_t(3)); }); Value mat5_92619 = ({ const Value t221475[] = {K2_92615, T6_92617}; call(G.matOf_3879, undefined, t221475, uint32_t(2)); }); double R6_92620 = 95.0; const Value t221476 = K2_92615; needObject(t221476); Value c2_92621 = get(t221476, NM(186), SITE(139016)); Value L5_92622 = get(t221476, NM(207), SITE(139017));
(void)({ const Value t221477 = c2_92621; invoke(t221477, NM(119), SITE(139018), nullptr, uint32_t(0)); });
(void)({ const Value t221478 = c2_92621; ({ const Value t221479[] = {({ const Value t221480 = P15_92618; ({ const Value t221481[] = {Value(0.0)}; invoke(t221480, NM(481), SITE(139019), t221481, uint32_t(1)); }); }), ({ const Value t221482 = P15_92618; ({ const Value t221483[] = {Value(6.0)}; invoke(t221482, NM(485), SITE(139020), t221483, uint32_t(1)); }); }), Value(((R6_92620 * 1.12) * num(get(P15_92618, NM(302), SITE(139021))))), Value((14.0 * num(get(P15_92618, NM(302), SITE(139022))))), Value(0.0), Value(0.0), Value(G.TAU53_3850)}; invoke(t221478, NM(324), SITE(139023), t221479, uint32_t(7)); }); });
(void)({ const Value t221485 = ({ const Value t221484[] = {listed({Value(176.0), Value(174.0), Value(168.0)})}; call(mat5_92619, undefined, t221484, uint32_t(1)); }); set(c2_92621, NM(27), t221485, SITE(139024)); t221485; });
(void)({ const Value t221486 = c2_92621; invoke(t221486, NM(204), SITE(139025), nullptr, uint32_t(0)); });
(void)({ const Value t221487 = c2_92621; invoke(t221487, NM(291), SITE(139026), nullptr, uint32_t(0)); });
(void)({ const Value t221488 = c2_92621; invoke(t221488, NM(119), SITE(139027), nullptr, uint32_t(0)); });
(void)({ const Value t221489 = c2_92621; ({ const Value t221490[] = {({ const Value t221491 = P15_92618; ({ const Value t221492[] = {Value(0.0)}; invoke(t221491, NM(481), SITE(139028), t221492, uint32_t(1)); }); }), ({ const Value t221493 = P15_92618; ({ const Value t221494[] = {Value(7.0)}; invoke(t221493, NM(485), SITE(139029), t221494, uint32_t(1)); }); }), Value((R6_92620 * num(get(P15_92618, NM(302), SITE(139030))))), Value((10.5 * num(get(P15_92618, NM(302), SITE(139031))))), Value(0.0), Value(0.0), Value(G.TAU53_3850)}; invoke(t221489, NM(324), SITE(139032), t221490, uint32_t(7)); }); });
(void)({ const Value t221496 = ({ const Value t221495[] = {listed({Value(126.0), Value(130.0), Value(138.0)})}; call(mat5_92619, undefined, t221495, uint32_t(1)); }); set(c2_92621, NM(27), t221496, SITE(139033)); t221496; });
(void)({ const Value t221497 = c2_92621; invoke(t221497, NM(204), SITE(139034), nullptr, uint32_t(0)); });
(void)({ const Value t221498 = c2_92621; invoke(t221498, NM(291), SITE(139035), nullptr, uint32_t(0)); });
(void)({ const Value t221499 = c2_92621; invoke(t221499, NM(35), SITE(139036), nullptr, uint32_t(0)); });
(void)({ const Value t221500 = c2_92621; invoke(t221500, NM(121), SITE(139037), nullptr, uint32_t(0)); });
(void)({ const Value t221501 = c2_92621; const Value t221503 = get(t221501, NM(30), SITE(139038)); const double t221504 = (num(t221503) * 0.5); set(t221501, NM(30), Value(t221504), SITE(139039)); t221504; });
{ double e_92623 = 1.0;
for (; (e_92623 < 6.0); (e_92623 = (e_92623 + 1.0))) {
{
(void)({ const Value t221506 = c2_92621; invoke(t221506, NM(119), SITE(139040), nullptr, uint32_t(0)); });
(void)({ const Value t221507 = c2_92621; ({ const Value t221508[] = {({ const Value t221509 = P15_92618; ({ const Value t221510[] = {Value(0.0)}; invoke(t221509, NM(481), SITE(139041), t221510, uint32_t(1)); }); }), ({ const Value t221511 = P15_92618; ({ const Value t221512[] = {Value((7.0 - (e_92623 * 1.1)))}; invoke(t221511, NM(485), SITE(139042), t221512, uint32_t(1)); }); }), Value(({ double t221513 = (R6_92620 * num(get(P15_92618, NM(302), SITE(139043)))); (t221513 * (1.0 - (e_92623 * 0.17))); })), Value(({ double t221514 = (10.5 * num(get(P15_92618, NM(302), SITE(139044)))); (t221514 * (1.0 - (e_92623 * 0.17))); })), Value(0.0), Value(0.0), Value(G.TAU53_3850)}; invoke(t221507, NM(324), SITE(139045), t221508, uint32_t(7)); }); });
(void)({ const Value t221515 = c2_92621; invoke(t221515, NM(291), SITE(139046), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t221516 = P15_92618; ({ const Value t221517[] = {({ const Value t221518 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t221519[] = {Value(function(w15438, "", 1, {Value(R6_92620)}, 2))}; invoke(t221518, NM(16), SITE(139047), t221519, uint32_t(1)); }); }), null, Value(0.6)}; invoke(t221516, NM(210), SITE(139048), t221517, uint32_t(3)); }); });
(void)({ const Value t221520 = c2_92621; invoke(t221520, NM(40), SITE(139049), nullptr, uint32_t(0)); });
for (Walk t221521(listed({Value(((-R6_92620) * 1.1)), Value((R6_92620 * 1.1)), Value(14.0)})); t221521.next();) { Value x_92625 = t221521.now();
(void)({ const Value t221522 = P15_92618; ({ const Value t221523[] = {f3745(P15_92618, x_92625, 3.0, 1.2, Value((equal(x_92625, Value(14.0)) ? 52.0 : 46.0)), 5.0), null, Value(0.9)}; invoke(t221522, NM(210), SITE(139050), t221523, uint32_t(3)); }); });
}
(void)({ const Value t221524 = P15_92618; ({ const Value t221525[] = {listed({listed({listed({Value(((-R6_92620) * 1.1)), Value(46.0)}), listed({Value((-3.0)), Value(34.0)}), listed({Value(14.0), Value(52.0)})}), listed({listed({Value((R6_92620 * 1.1)), Value(46.0)}), listed({Value(3.0), Value(34.0)})})}), null, Value(0.8)}; invoke(t221524, NM(210), SITE(139051), t221525, uint32_t(3)); }); });
(void)({ const Value t221526 = P15_92618; ({ const Value t221527[] = {listed({listed({Value((-6.0)), Value(34.0)}), listed({Value(6.0), Value(34.0)}), listed({Value(3.0), Value(30.0)}), listed({Value((-3.0)), Value(30.0)})}), ({ const Value t221528[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_92619, undefined, t221528, uint32_t(1)); })}; invoke(t221526, NM(487), SITE(139052), t221527, uint32_t(2)); }); });
for (Walk t221529(listed({Value(((-R6_92620) * 1.1)), Value(14.0), Value((R6_92620 * 1.1))})); t221529.next();) { Value x_92626 = t221529.now();
(void)({ const Value t221530[] = {K2_92615, P15_92618, x_92626, Value((equal(x_92626, Value(14.0)) ? 53.0 : 47.0)), ({ 0.0; undefined; }), Value(3.0), x_92626}; call(G.blinker_3880, undefined, t221530, uint32_t(7)); });
}
(void)({ L5_92622; undefined; });
return undefined;
}
// bouldertrack 121663
Value w15475(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92911 = c[0]; Value q2_92912 = c[1]; Value T6_92913 = c[2]; 
const Value t222292 = K2_92911; needObject(t222292); Value c2_92914 = get(t222292, NM(186), SITE(139523)); Value z_92915 = get(q2_92912, NM(522), SITE(139524));
(void)({ const Value t222293 = c2_92914; invoke(t222293, NM(119), SITE(139525), nullptr, uint32_t(0)); });
{ double e_92916 = 0.0;
for (; (e_92916 <= 15.0); (e_92916 = (e_92916 + 1.0))) {
{
double u_92917 = (e_92916 / 15.0); double X_92918 = (num(get(q2_92912, NM(103), SITE(139526))) - (26.0 * u_92917)); Value zz_92919 = add(z_92915, Value((50.0 * Jpow(u_92917, 1.3)))); Value x_92920 = ({ const Value t222295 = K2_92911; ({ const Value t222296[] = {Value(X_92918), zz_92919}; invoke(t222295, NM(523), SITE(139527), t222296, uint32_t(2)); }); }); Value y_92921 = ({ const Value t222297 = K2_92911; ({ const Value t222298[] = {({ const Value t222299 = get(K2_92911, NM(104), SITE(139528)); ({ const Value t222300[] = {Value(X_92918), zz_92919}; invoke(t222299, NM(81), SITE(139529), t222300, uint32_t(2)); }); }), zz_92919}; invoke(t222297, NM(524), SITE(139530), t222298, uint32_t(2)); }); });
(void)({ const Value t222301 = c2_92914; const Value t222302 = element(t222301, (truthy(e_92916) ? TX(257) : TX(258))); ({ const Value t222303[] = {x_92920, add(y_92921, Value(double(i32(e_92916) & i32(1.0))))}; call(t222302, t222301, t222303, uint32_t(2)); }); });
}
} }
(void)({ const Value t222306 = ({ const Value t222304 = K2_92911; ({ const Value t222305[] = {G.BLACK20_3853, Value((0.34 + (0.2 * num(get(get(K2_92911, NM(207), SITE(139531)), NM(502), SITE(139532))))))}; invoke(t222304, NM(479), SITE(139533), t222305, uint32_t(2)); }); }); set(c2_92914, NM(289), t222306, SITE(139534)); t222306; });
(void)({ const double t222307 = Jmax(1.4, (0.5 * num(get(T6_92913, NM(302), SITE(139535))))); set(c2_92914, NM(290), Value(t222307), SITE(139536)); t222307; });
(void)({ Value t222309; t222309 = ({ const Value t222310 = c2_92914; const Value t222311 = get(t222310, NM(445), SITE(139537)); if (t222311.none()) goto L222308; ({ const Value t222312[] = {listed({Value(3.0), Value(1.6)})}; call(t222311, t222310, t222312, uint32_t(1)); }); }); L222308: t222309; });
(void)({ const Value t222313 = c2_92914; invoke(t222313, NM(291), SITE(139538), nullptr, uint32_t(0)); });
(void)({ Value t222315; t222315 = ({ const Value t222316 = c2_92914; const Value t222317 = get(t222316, NM(445), SITE(139539)); if (t222317.none()) goto L222314; ({ const Value t222318[] = {Value(array())}; call(t222317, t222316, t222318, uint32_t(1)); }); }); L222314: t222315; });
(void)({ const Value t222319 = T6_92913; ({ const Value t222320[] = {get(T6_92913, NM(7), SITE(139540)), get(T6_92913, NM(8), SITE(139541)), Value(2.6)}; invoke(t222319, NM(239), SITE(139542), t222320, uint32_t(3)); }); });
(void)({ Value t222326 = get(T6_92913, NM(7), SITE(139543)); double t222327 = ({ Value t222321 = get(T6_92913, NM(8), SITE(139544)); (num(t222321) - (1.7 * num(get(T6_92913, NM(302), SITE(139545))))); }); double t222328 = (2.2 * num(get(T6_92913, NM(302), SITE(139546)))); Value t222329 = get(q2_92912, NM(532), SITE(139547)); Value t222330 = ({ const Value t222322 = K2_92911; ({ const Value t222323[] = {({ const Value t222324 = get(K2_92911, NM(207), SITE(139548)); ({ const Value t222325[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; invoke(t222324, NM(193), SITE(139549), t222325, uint32_t(1)); }); }), get(get(K2_92911, NM(207), SITE(139550)), NM(104), SITE(139551)), Value(0.2)}; invoke(t222322, NM(480), SITE(139552), t222323, uint32_t(3)); }); }); f3748(K2_92911, t222326, t222327, t222328, t222329, 0.0, t222330, get(T6_92913, NM(190), SITE(139553))); });
return undefined;
}
// crown2 122379
Value w15560(const Call& c) { (void)c;     Value n3_93302 = c[0]; Value wide4_93303 = c[1]; Value low9_93304 = c[2]; Value high4_93305 = c[3]; Value rx_93306 = c[4]; Value ry_93307 = c[5]; Value t222999 = c[6]; if (t222999.undef()) t222999 = Value(0.0); Value lay5_93308 = t222999; 
return Value(function(w15561, "", 1, {low9_93304, n3_93302, wide4_93303, lay5_93308, high4_93305, rx_93306, ry_93307}, 2));
}
// drivingrange 125390
Value w15688(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94032 = c[0]; Value i_94033 = c[1]; Value T6_94034 = c[2]; 
Value P15_94035 = ({ const Value t224328[] = {K2_94032, T6_94034}; call(G.at10_4036, undefined, t224328, uint32_t(2)); }); Value q2_94036 = get(T6_94034, NM(484), SITE(140504)); Value l_94037 = Value(array()); Value net5_94038 = Value(array());
{ double e_94039 = (-5.0);
for (; (e_94039 <= 5.0); (e_94039 = (e_94039 + 1.0))) {
(void)({ const Value t224330 = l_94037; ({ const Value t224331[] = {listed({listed({Value((e_94039 * 13.0)), Value(0.0)}), listed({Value((e_94039 * 13.0)), Value((28.0 - (({ double t224332 = (0.3 * e_94039); (t224332 * e_94039); }) * 0.4)))})})}; invoke(t224330, NM(2), SITE(140505), t224331, uint32_t(1)); }); });
} }
{ double y_94040 = 4.0;
for (; (y_94040 < 28.0); (void)(y_94040 = (y_94040 + 4.0))) {
(void)({ const Value t224334 = net5_94038; ({ const Value t224335[] = {listed({listed({Value((-65.0)), Value(y_94040)}), listed({Value(65.0), Value(y_94040)})})}; invoke(t224334, NM(2), SITE(140506), t224335, uint32_t(1)); }); });
} }
{ double e_94041 = (-20.0);
for (; (e_94041 <= 20.0); (e_94041 = (e_94041 + 1.0))) {
(void)({ const Value t224337 = net5_94038; ({ const Value t224338[] = {listed({listed({Value((e_94041 * 3.25)), Value(0.0)}), listed({Value((e_94041 * 3.25)), Value(27.4)})})}; invoke(t224337, NM(2), SITE(140507), t224338, uint32_t(1)); }); });
} }
(void)({ const Value t224339 = P15_94035; ({ const Value t224340[] = {Value((-65.0)), Value(0.0), Value(130.0), Value(27.4), ({ const Value t224341 = K2_94032; ({ const Value t224342[] = {({ const Value t224343 = K2_94032; ({ const Value t224344[] = {get(i_94033, NM(522), SITE(140508)), ({ const Value t224345 = get(K2_94032, NM(207), SITE(140509)); ({ const Value t224346[] = {listed({Value(93.0), Value(117.0), Value(78.0)})}; invoke(t224345, NM(193), SITE(140510), t224346, uint32_t(1)); }); })}; invoke(t224343, NM(372), SITE(140511), t224344, uint32_t(2)); }); }), Value(0.28)}; invoke(t224341, NM(479), SITE(140512), t224342, uint32_t(2)); }); }), Value(false)}; invoke(t224339, NM(488), SITE(140513), t224340, uint32_t(6)); }); });
(void)({ const Value t224347 = P15_94035; ({ const Value t224348[] = {net5_94038, ({ const Value t224349 = K2_94032; ({ const Value t224350[] = {({ const Value t224351 = K2_94032; ({ const Value t224352[] = {get(i_94033, NM(522), SITE(140514)), ({ const Value t224353 = get(K2_94032, NM(207), SITE(140515)); ({ const Value t224354[] = {listed({Value(82.0), Value(103.0), Value(70.0)})}; invoke(t224353, NM(193), SITE(140516), t224354, uint32_t(1)); }); })}; invoke(t224351, NM(372), SITE(140517), t224352, uint32_t(2)); }); }), Value(0.35)}; invoke(t224349, NM(479), SITE(140518), t224350, uint32_t(2)); }); }), Value(0.6)}; invoke(t224347, NM(210), SITE(140519), t224348, uint32_t(3)); }); });
(void)({ const Value t224355 = P15_94035; ({ const Value t224356[] = {l_94037, ({ const Value t224357[] = {listed({Value(150.0), Value(158.0), Value(150.0)})}; call(q2_94036, undefined, t224357, uint32_t(1)); }), Value(Jmax(1.2, (0.5 * num(get(P15_94035, NM(302), SITE(140520))))))}; invoke(t224355, NM(210), SITE(140521), t224356, uint32_t(3)); }); });
(void)({ const Value t224358 = P15_94035; ({ const Value t224359[] = {Value((-30.0)), Value(0.0), Value(44.0), Value(7.0), ({ const Value t224360[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(q2_94036, undefined, t224360, uint32_t(1)); })}; invoke(t224358, NM(488), SITE(140522), t224359, uint32_t(5)); }); });
(void)({ const Value t224361 = P15_94035; ({ const Value t224362[] = {Value((-30.0)), Value(3.2), Value(44.0), Value(0.4), ({ const Value t224363[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(q2_94036, undefined, t224363, uint32_t(1)); }), Value(false)}; invoke(t224361, NM(488), SITE(140523), t224362, uint32_t(6)); }); });
(void)({ const Value t224364 = P15_94035; ({ const Value t224365[] = {Value((-29.0)), Value(0.3), Value(42.0), Value(2.4), ({ const Value t224366[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_94036, undefined, t224366, uint32_t(1)); }), Value(false)}; invoke(t224364, NM(488), SITE(140524), t224365, uint32_t(6)); }); });
(void)({ const Value t224367 = P15_94035; ({ const Value t224368[] = {Value((-29.0)), Value(3.8), Value(42.0), Value(2.4), ({ const Value t224369[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_94036, undefined, t224369, uint32_t(1)); }), Value(false)}; invoke(t224367, NM(488), SITE(140525), t224368, uint32_t(6)); }); });
(void)({ const Value t224370 = P15_94035; ({ const Value t224371[] = {TX(13693), Value((-8.0)), Value(7.4), Value(2.4), ({ const Value t224372[] = {listed({Value(60.0), Value(90.0), Value(70.0)})}; call(q2_94036, undefined, t224372, uint32_t(1)); })}; invoke(t224370, NM(39), SITE(140526), t224371, uint32_t(5)); }); });
if (((less(({ const Value t224373[] = {K2_94032}; call(G.eve3_3928, undefined, t224373, uint32_t(1)); }), Value(0.1), 1) && less(({ const Value t224374[] = {K2_94032}; call(G.hourOf_3917, undefined, t224374, uint32_t(1)); }), Value(12.0), 1)) && less(({ const Value t224375[] = {K2_94032}; call(G.hourOf_3917, undefined, t224375, uint32_t(1)); }), Value(23.0), 0))) {
for (Walk t224376(listed({Value((-26.0)), Value((-8.0)), Value(10.0)})); t224376.next();) { Value a2_94042 = t224376.now();
(void)({ const Value t224377 = T6_94034; ({ const Value t224378[] = {({ const Value t224379 = P15_94035; ({ const Value t224380[] = {a2_94042}; invoke(t224379, NM(481), SITE(140527), t224380, uint32_t(1)); }); }), ({ const Value t224381 = P15_94035; ({ const Value t224382[] = {Value(9.0)}; invoke(t224381, NM(485), SITE(140528), t224382, uint32_t(1)); }); }), Value(2.2), listed({Value(246.0), Value(252.0), Value(255.0)})}; invoke(t224377, NM(66), SITE(140529), t224378, uint32_t(4)); }); });
}
}
return undefined;
}
// one11 126907
Value f15834(Value X_95051, Value j_95052, Value dir_95053, Value u_95054, Value K2_95043, Value q2_95044, Value summer3_95047, bool par_95049, Value T6_95045) { Globals& G = *now_; 
(void)({ Value t227256 = get(q2_95044, NM(522), SITE(142063)); Value t227257 = add(Value((num(get(q2_95044, NM(532), SITE(142064))) * 3.0)), j_95052); f4031(K2_95043, X_95051, t227256, t227257, made(SHAPE(2227), {summer3_95047, dir_95053, (equal(u_95054, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : add(Value((num(({ const Value t227255[] = {u_95054}; call(G.step3_4080, undefined, t227255, uint32_t(1)); })) * 1.25)), j_95052)), Value((equal(j_95052, Value(1.0)) ? 1.0 : 0.0))})); });
if ((par_95049 && !truthy(j_95052))) {
{
Value P15_95055 = ({ const Value t227258[] = {K2_95043, ({ const Value t227259 = K2_95043; ({ const Value t227260[] = {X_95051, get(q2_95044, NM(522), SITE(142065))}; invoke(t227259, NM(523), SITE(142066), t227260, uint32_t(2)); }); }), ({ const Value t227261 = K2_95043; ({ const Value t227262[] = {({ const Value t227263 = get(K2_95043, NM(515), SITE(142067)); ({ const Value t227264[] = {X_95051}; invoke(t227263, NM(42), SITE(142068), t227264, uint32_t(1)); }); }), get(q2_95044, NM(522), SITE(142069))}; invoke(t227261, NM(524), SITE(142070), t227262, uint32_t(2)); }); }), get(T6_95045, NM(302), SITE(142071)), get(T6_95045, NM(190), SITE(142072)), dir_95053}; call(G.pen6_3919, undefined, t227258, uint32_t(6)); }); Value f3_95056 = ({ const Value t227265[] = {K2_95043}; call(G.near6_3195, undefined, t227265, uint32_t(1)); }); Value c2_95057 = ({ Value t227267 = listed({listed({Value(196.0), Value(50.0), Value(56.0)}), listed({Value(110.0), Value(80.0), Value(140.0)}), listed({Value(230.0), Value(214.0), Value(190.0)})}); element(t227267, ({ const Value t227266[] = {get(q2_95044, NM(532), SITE(142073)), Value(3.0)}; call(G.mod2_3982, undefined, t227266, uint32_t(2)); })); });
(void)({ const Value t227268 = P15_95055; ({ const Value t227269[] = {listed({listed({listed({Value(0.14), Value(1.1)}), listed({Value((-0.06)), Value(2.1)})})}), ({ const Value t227270[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_95056, undefined, t227270, uint32_t(1)); }), Value(1.0)}; invoke(t227268, NM(210), SITE(142074), t227269, uint32_t(3)); }); });
(void)({ const Value t227271 = P15_95055; ({ const Value t227272[] = {listed({listed({Value((-0.66)), Value(1.78)}), listed({Value((-0.44)), Value(2.16), Value((-0.02)), Value(2.24)}), listed({Value(0.42), Value(2.1), Value(0.56), Value(1.72)})}), ({ const Value t227273[] = {c2_95057}; call(f3_95056, undefined, t227273, uint32_t(1)); })}; invoke(t227271, NM(722), SITE(142075), t227272, uint32_t(2)); }); });
(void)({ const Value t227274 = P15_95055; ({ const Value t227275[] = {listed({listed({listed({Value((-0.3)), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})}), listed({listed({Value(0.2), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})})}), ({ const Value t227276[] = {({ const Value t227277[] = {c2_95057, G.WHITE25_3908, Value(0.4)}; call(G.rgb9_3923, undefined, t227277, uint32_t(3)); })}; call(f3_95056, undefined, t227276, uint32_t(1)); }), Value(0.8)}; invoke(t227274, NM(210), SITE(142076), t227275, uint32_t(3)); }); });
}
}
return undefined;
}
Value w15834(const Call& c) { (void)c; const Value K2_95043 = c.fn->held_()[0]; const Value q2_95044 = c.fn->held_()[1]; const Value summer3_95047 = c.fn->held_()[2]; const bool par_95049 = truthy(c.fn->held_()[3]); const Value T6_95045 = c.fn->held_()[4]; return Value(f15834(c[0], c[1], c[2], c[3], K2_95043, q2_95044, summer3_95047, par_95049, T6_95045)); }
// lavender 127347
Value w15884(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95368 = c[0]; Value q2_95369 = c[1]; Value T6_95370 = c[2]; 
(void)({ const Value t228232[] = {K2_95368, q2_95369, T6_95370, listed({Value(142.0), Value(112.0), Value(196.0)}), Value(({ Value t228237 = ({ const Value t228233[] = {({ const Value t228234[] = {K2_95368}; call(G.dayOf2_3916, undefined, t228234, uint32_t(1)); }), Value(166.0), Value(174.0)}; call(G.ease_267, undefined, t228233, uint32_t(3)); }); (num(t228237) * (1.0 - num(({ const Value t228235[] = {({ const Value t228236[] = {K2_95368}; call(G.dayOf2_3916, undefined, t228236, uint32_t(1)); }), Value(198.0), Value(206.0)}; call(G.ease_267, undefined, t228235, uint32_t(3)); })))); })), Value(0.6)}; call(G.bloom2_4096, undefined, t228232, uint32_t(6)); });
return undefined;
}
// lake3 127932
Value w15947(const Call& c) { Globals& G = *now_; (void)c;     Value X_95660 = c[0]; Value z_95661 = c[1]; Value base11_95662 = c[2]; Value k_95663 = c[3]; Value sd_95664 = c[4]; 
Value n3_95665 = ({ const Value t228816[] = {sd_95664, k_95663, X_95660, Value(((num(z_95661) * 0.42) + 230.0)), Value(((num(z_95661) * 0.15) + 70.0)), Value(((num(z_95661) * 0.05) + 22.0))}; call(G.N35_4125, undefined, t228816, uint32_t(6)); }); double S44_95666 = (84.0 + (16.0 * num(({ const Value t228817[] = {sd_95664, Value(620.0), Value((num(X_95660) / 700.0))}; call(G.noise_269, undefined, t228817, uint32_t(3)); }))));
if (less(z_95661, Value(S44_95666), 0)) {
return ({ Value t228820 = ({ const Value t228818[] = {Value((num(base11_95662) - 0.6)), Value(0.7), ({ const Value t228819[] = {z_95661, Value(66.0), Value((S44_95666 + 4.0))}; call(G.ease_267, undefined, t228819, uint32_t(3)); })}; call(G.mix3_265, undefined, t228818, uint32_t(3)); }); add(t228820, Value((0.2 * num(n3_95665)))); });
}
if (less(z_95661, Value(1500.0), 0)) {
{
double cape2_95667 = (less(z_95661, Value(400.0), 1) ? (num(({ const Value t228821[] = {sd_95664, add(k_95663, Value(200.0)), Value((num(X_95660) / ((num(z_95661) * 0.5) + 420.0)))}; call(G.noise_269, undefined, t228821, uint32_t(3)); })) - 0.34) : (-1.0));
return Value(((cape2_95667 > 0.0) ? (((1.0 - std::exp(((-cape2_95667) * 5.0))) * 70.0) * (0.7 + (0.5 * num(n3_95665)))) : (-8.0)));
}
}
return Value(({ double t228824 = (14.0 + ({ double t228823 = (less(z_95661, Value(3000.0), 1) ? 150.0 : 90.0); (t228823 * num(({ const Value t228822[] = {sd_95664, add(k_95663, Value(100.0)), X_95660, Value(((num(z_95661) * 0.3) + 300.0))}; call(G.ribs2_4127, undefined, t228822, uint32_t(4)); }))); })); (t228824 + (less(z_95661, Value(7000.0), 1) ? 130.0 : 0.0)); }));
}
// shore4 127942
Value w15949(const Call& c) { Globals& G = *now_; (void)c;     Value X_95670 = c[0]; Value z_95671 = c[1]; Value base11_95672 = c[2]; Value k_95673 = c[3]; Value sd_95674 = c[4]; 
Value s2_95675 = ({ const Value t228828[] = {sd_95674, X_95670}; call(G.SHORE2_4137, undefined, t228828, uint32_t(2)); }); Value n3_95676 = ({ const Value t228829[] = {sd_95674, k_95673, X_95670, Value(((num(z_95671) * 0.42) + 230.0)), Value(((num(z_95671) * 0.15) + 70.0)), Value(((num(z_95671) * 0.05) + 22.0))}; call(G.N35_4125, undefined, t228829, uint32_t(6)); });
if (less(z_95671, s2_95675, 0)) {
return ({ Value t228834 = ({ const Value t228830[] = {Value((num(base11_95672) - 0.6)), ({ const Value t228831[] = {Value(Jmax(2.2, (num(base11_95672) - 3.4))), Value(0.9), ({ const Value t228832[] = {z_95671, Value(58.0), s2_95675}; call(G.ease_267, undefined, t228832, uint32_t(3)); })}; call(G.mix3_265, undefined, t228831, uint32_t(3)); }), ({ const Value t228833[] = {z_95671, Value(40.0), Value(57.0)}; call(G.ease_267, undefined, t228833, uint32_t(3)); })}; call(G.mix3_265, undefined, t228830, uint32_t(3)); }); add(t228834, Value((0.2 * num(n3_95676)))); });
}
double cape2_95677 = (less(z_95671, Value(420.0), 1) ? (num(({ const Value t228835[] = {sd_95674, add(k_95673, Value(200.0)), Value((num(X_95670) / ((num(z_95671) * 0.5) + 500.0)))}; call(G.noise_269, undefined, t228835, uint32_t(3)); })) - 0.24) : (-1.0));
return Value(((cape2_95677 > 0.0) ? ({ double t228837 = ((1.0 - std::exp(((-cape2_95677) * 4.4))) * (110.0 + (num(z_95671) * 0.035))); (t228837 * (0.55 + (0.7 * num(({ const Value t228836[] = {sd_95674, add(k_95673, Value(100.0)), X_95670, Value(((num(z_95671) * 0.2) + 200.0))}; call(G.ribs2_4127, undefined, t228836, uint32_t(4)); }))))); }) : (-8.0)));
}
// arc2 131854
Value f16217(double r4_96960, Value g_96961, double j_96962, double high4_96963, Value o_96898, Value R6_96957) { 
double t_96964 = ((M_PI * j_96962) / 6.0);
return listed({add(o_96898, Value(((num(R6_96957) * r4_96960) * std::cos(t_96964)))), Value(((num(g_96961) - 2.0) + (((high4_96963 + 2.0) * r4_96960) * std::sin(t_96964))))});
}
// function 131951
Value w16230(const Call& c) { (void)c;   const double len3_97055 = num(c.fn->held_()[0]);  Value v_97078 = c[0]; 
return Value((num(v_97078) / len3_97055));
}
// nose 133088
Value w16282(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97352 = c[0]; Value d_97353 = c[1]; Value c2_97354 = c[2]; Value t231395 = c[3]; if (t231395.undef()) t231395 = Value(0.0); Value h4_97355 = t231395; 
(void)({ const Value t231396 = self; ({ const Value t231397[] = {add(X_97352, Value(1.2)), d_97353}; invoke(t231396, NM(81), SITE(144585), t231397, uint32_t(2)); }); });
double w_97356 = 1.76; Value x_97357 = add(X_97352, Value(0.35)); Value D11_97358 = add(d_97353, Value(4.2)); double T6_97359 = (less(h4_97355, Value(0.4), 0) ? 1.62 : 1.4); bool on14_97360 = less(h4_97355, Value(0.5), 0);
(void)({ const Value t231398 = self; ({ const Value t231399[] = {x_97357, add(x_97357, Value(w_97356)), d_97353, D11_97358, Value(0.28), Value(0.82), c2_97354}; invoke(t231398, NM(488), SITE(144586), t231399, uint32_t(7)); }); });
(void)({ const Value t231400 = self; ({ const Value t231401[] = {listed({listed({add(x_97357, Value(0.1)), Value(0.82), add(d_97353, Value((on14_97360 ? 0.5 : 1.1)))}), listed({Value((num(add(x_97357, Value(w_97356))) - 0.1)), Value(0.82), add(d_97353, Value((on14_97360 ? 0.5 : 1.1)))}), listed({Value((num(add(x_97357, Value(w_97356))) - 0.24)), Value(T6_97359), add(d_97353, Value((on14_97360 ? 0.95 : 1.9)))}), listed({add(x_97357, Value(0.24)), Value(T6_97359), add(d_97353, Value((on14_97360 ? 0.95 : 1.9)))})}), get(G.C2_4392, NM(228), SITE(144587))}; invoke(t231400, NM(169), SITE(144588), t231401, uint32_t(2)); }); });
(void)({ const Value t231402 = self; ({ const Value t231403[] = {add(x_97357, Value(0.24)), Value((num(add(x_97357, Value(w_97356))) - 0.24)), add(d_97353, Value((on14_97360 ? 0.95 : 1.9))), Value((num(D11_97358) - 1.0)), Value(T6_97359), Value(T6_97359), ({ const Value t231404[] = {c2_97354, Value(1.05)}; call(G.dim10_4391, undefined, t231404, uint32_t(2)); })}; invoke(t231402, NM(675), SITE(144589), t231403, uint32_t(7)); }); });
for (Walk t231405(listed({listed({add(x_97357, Value(0.1)), Value(0.7)}), listed({Value((num(add(x_97357, Value(w_97356))) - 0.1)), Value(0.78)})})); t231405.next();) { const Value t231406 = listOf(t231405.now()); Value q2_97361 = element(t231406, 0.0); Value f3_97362 = element(t231406, 1.0);
(void)({ const Value t231407 = self; ({ const Value t231408[] = {listed({listed({q2_97361, Value(0.82), add(d_97353, Value(0.6))}), listed({q2_97361, Value(0.82), Value((num(D11_97358) - 0.4))}), listed({add(q2_97361, Value((less(f3_97362, Value(0.75), 0) ? 0.14 : (-0.14)))), Value(T6_97359), Value((num(D11_97358) - 1.0))}), listed({add(q2_97361, Value((less(f3_97362, Value(0.75), 0) ? 0.14 : (-0.14)))), Value(T6_97359), add(d_97353, Value(1.4))})}), ({ const Value t231409[] = {get(G.C2_4392, NM(228), SITE(144590)), f3_97362}; call(G.dim10_4391, undefined, t231409, uint32_t(2)); })}; invoke(t231407, NM(169), SITE(144591), t231408, uint32_t(2)); }); });
}
for (Walk t231410(listed({Value(0.08), Value((w_97356 - 0.42))})); t231410.next();) { Value q2_97363 = t231410.now();
(void)({ const Value t231411 = self; ({ const Value t231412[] = {add(x_97357, q2_97363), add(add(x_97357, q2_97363), Value(0.34)), Value(0.52), Value(0.66), Value((num(d_97353) - 0.015)), (on14_97360 ? listed({Value(136.0), Value(40.0), Value(34.0)}) : listed({Value(186.0), Value(190.0), Value(184.0)}))}; invoke(t231411, NM(568), SITE(144592), t231412, uint32_t(6)); }); });
}
(void)({ const Value t231413 = self; ({ const Value t231414[] = {Value((num(add(x_97357, Value((w_97356 / 2.0)))) - 0.26)), add(add(x_97357, Value((w_97356 / 2.0))), Value(0.26)), Value(0.42), Value(0.54), Value((num(d_97353) - 0.015)), listed({Value(206.0), Value(204.0), Value(190.0)})}; invoke(t231413, NM(568), SITE(144593), t231414, uint32_t(6)); }); });
for (Walk t231415(listed({Value(0.06), Value((w_97356 - 0.28))})); t231415.next();) { Value q2_97364 = t231415.now();
(void)({ const Value t231416 = self; ({ const Value t231417[] = {add(x_97357, q2_97364), add(add(x_97357, q2_97364), Value(0.22)), Value(0.0), Value(0.3), add(d_97353, Value(0.1)), get(G.C2_4392, NM(995), SITE(144594))}; invoke(t231416, NM(568), SITE(144595), t231417, uint32_t(6)); }); });
}
(void)({ const Value t231418 = self; ({ const Value t231419[] = {Value((num(x_97357) - 0.01)), add(d_97353, Value(0.5)), add(d_97353, Value(1.1)), Value(0.0), Value(0.6), get(G.C2_4392, NM(995), SITE(144596))}; invoke(t231418, NM(271), SITE(144597), t231419, uint32_t(6)); }); });
(void)({ const Value t231420 = self; ({ const Value t231421[] = {Value((num(x_97357) - 0.01)), Value((num(D11_97358) - 1.2)), Value((num(D11_97358) - 0.6)), Value(0.0), Value(0.6), get(G.C2_4392, NM(995), SITE(144598))}; invoke(t231420, NM(271), SITE(144599), t231421, uint32_t(6)); }); });
(void)({ const Value t231422 = self; ({ const Value t231423[] = {add(add(x_97357, Value(w_97356)), Value(0.01)), add(d_97353, Value(0.5)), add(d_97353, Value(1.1)), Value(0.0), Value(0.6), get(G.C2_4392, NM(995), SITE(144600))}; invoke(t231422, NM(271), SITE(144601), t231423, uint32_t(6)); }); });
(void)({ const Value t231424 = self; ({ const Value t231425[] = {add(add(x_97357, Value(w_97356)), Value(0.01)), Value((num(D11_97358) - 1.2)), Value((num(D11_97358) - 0.6)), Value(0.0), Value(0.6), get(G.C2_4392, NM(995), SITE(144602))}; invoke(t231424, NM(271), SITE(144603), t231425, uint32_t(6)); }); });
return undefined;
}
// function 134415
Value w16403(const Call& c) { (void)c;   const Value K2_98132 = c.fn->held_()[0];  Value a2_98187 = c[0]; 
return ({ const Value t233595 = K2_98132; ({ const Value t233596[] = {a2_98187, Value(5.0), Value(3.0), Value(2.0)}; invoke(t233595, NM(3428), SITE(145624), t233596, uint32_t(4)); }); });
}
// F6 136284
Value f16525(Value s2_98757, Value cache2_98746, Value sc_98737, Value out10_98739) { 
Value f3_98758 = ({ const Value t234783 = cache2_98746; ({ const Value t234784[] = {s2_98757}; invoke(t234783, NM(75), SITE(146489), t234784, uint32_t(1)); }); });
if (!truthy(f3_98758)) {
(void)({ const Value t234785 = cache2_98746; ({ const Value t234786[] = {s2_98757, (f3_98758 = ({ const Value t234787 = sc_98737; ({ const Value t234788[] = {s2_98757, out10_98739}; invoke(t234787, NM(178), SITE(146490), t234788, uint32_t(2)); }); }))}; invoke(t234785, NM(76), SITE(146491), t234786, uint32_t(2)); }); });
}
return f3_98758;
}
Value w16525(const Call& c) { (void)c; const Value cache2_98746 = c.fn->held_()[0]; const Value sc_98737 = c.fn->held_()[1]; const Value out10_98739 = c.fn->held_()[2]; return Value(f16525(c[0], cache2_98746, sc_98737, out10_98739)); }
// function 136481
Value w16578(const Call& c) { Globals& G = *now_; (void)c;   const Value R6_98989 = c.fn->held_()[0]; const Value i_98994 = c.fn->held_()[1]; const Value lats_98980 = c.fn->held_()[2]; const Value l_98978 = c.fn->held_()[3]; const Value h4_98962 = c.fn->held_()[4]; const Value s2_98993 = c.fn->held_()[5]; const Value side8_98988 = c.fn->held_()[6]; const Value base11_98976 = c.fn->held_()[7];  Value v_98995 = c[0]; Value j_98996 = c[1]; 
Value p_98997 = element(R6_98989, i_98994); double up6_98998 = (truthy(j_98996) ? std::fabs(({ double t235277 = ({ Value t235274 = element(p_98997, ({ Value t235273 = add(j_98996, Value(1.0)); Jmin(num(t235273), (num(lengthOf(lats_98980, SITE(146692))) - 1.0)); })); (num(t235274) - num(element(p_98997, (num(j_98996) - 1.0)))); }); (t235277 / ({ Value t235276 = element(lats_98980, ({ Value t235275 = add(j_98996, Value(1.0)); Jmin(num(t235275), (num(lengthOf(lats_98980, SITE(146693))) - 1.0)); })); (num(t235276) - num(element(lats_98980, (num(j_98996) - 1.0)))); })); })) : 0.1); double i0_98999 = Jmax(0.0, (num(i_98994) - 1.0)); double i1_99000 = ({ double t235278 = (num(lengthOf(l_98978, SITE(146694))) - 1.0); Jmin(t235278, num(add(i_98994, Value(1.0)))); }); double al_99001 = ({ double t235281 = ({ Value t235279 = element(element(R6_98989, i1_99000), j_98996); (num(t235279) - num(element(element(R6_98989, i0_98999), j_98996))); }); (t235281 / Jmax(0.5, ({ Value t235280 = element(l_98978, i1_99000); (num(t235280) - num(element(l_98978, i0_98999))); }))); }); Value sh4_99002 = ({ const Value t235282[] = {Value((({ double t235287 = (((0.96 - (0.2 * up6_98998)) - ((0.16 * al_99001) * ((al_99001 > 0.0) ? (-0.5) : (-1.6)))) + (0.2 * num(({ const Value t235283[] = {get(h4_98962, NM(516), SITE(146695)), Value(72.0), Value((({ double t235284 = (num(s2_98993) / 70.0); (t235284 + ((num(side8_98988) * num(v_98995)) / 40.0)); }) + 90.0))}; call(G.noise_269, undefined, t235283, uint32_t(3)); })))); (t235287 + (0.1 * num(({ const Value t235285[] = {get(h4_98962, NM(516), SITE(146696)), Value(74.0), Value((({ double t235286 = (num(s2_98993) / 19.0); (t235286 + ((num(side8_98988) * num(v_98995)) / 13.0)); }) + 400.0))}; call(G.noise_269, undefined, t235285, uint32_t(3)); })))); }) - 0.1)), Value(0.55), Value(1.25)}; call(G.clamp4_264, undefined, t235282, uint32_t(3)); });
return ({ const Value t235288[] = {base11_98976, sh4_99002}; call(G.dim12_4489, undefined, t235288, uint32_t(2)); });
}
// one11 136690
Value f16621(Value p_99294) { 
double l_99295 = num(({ const Value t235600 = ({ const Value t235598 = global(NM(14), SITE(146848)); ({ Arr* t235599 = array(1); spread(t235599, p_99294); const Value t235599r = invoke(t235598, NM(1882), SITE(146849), t235599->a, uint32_t(t235599->n)); keep(t235599); t235599r; }); }); truthy(t235600) ? t235600 : Value(1.0); }));
return ({ const Value t235601 = p_99294; ({ const Value t235602[] = {Value(function(w16622, "", 1, {Value(l_99295)}, 2))}; invoke(t235601, NM(16), SITE(146850), t235602, uint32_t(1)); }); });
}
// at19 136693
Value f16625(double i_99301, double j_99302, double nu_99249, Value pts3_99260, double nv_99250, Value d_99233, Value F6_99236, Value pt_99237, Value G23_99248, Value out10_99241) { 
double n3_99303 = ((Jmod(i_99301, nu_99249) * 10.0) + j_99302);
Value p_99304 = ({ const Value t235606 = pts3_99260; ({ const Value t235607[] = {Value(n3_99303)}; invoke(t235606, NM(75), SITE(146851), t235607, uint32_t(1)); }); });
if (!truthy(p_99304)) {
(void)({ const Value t235608 = pts3_99260; ({ const Value t235609[] = {Value(n3_99303), (p_99304 = f16618(Jmod(i_99301, nu_99249), j_99302, nu_99249, nv_99250, d_99233, F6_99236, pt_99237, G23_99248, out10_99241))}; invoke(t235608, NM(76), SITE(146852), t235609, uint32_t(2)); }); });
}
return p_99304;
}
// constructor 139575
Value w16881(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value site_100391 = c[0]; Value t237291 = c[1]; if (t237291.undef()) t237291 = Value(7.0); Value seed2_100392 = t237291; 
(void)({ const Value t237294 = ({ const Value t237293 = ({ Value t237292 = G.ACTS_4605; element(t237292, get(site_100391, NM(234), SITE(148147))); }); truthy(t237293) ? t237293 : null; }); set(self, NM(1915), t237294, SITE(148148)); t237294; });
(void)({ const Value t237295 = get(site_100391, NM(234), SITE(148149)); set(self, NM(1145), t237295, SITE(148150)); t237295; });
(void)({ const Value t237298 = ({ const Value t237297 = ({ Value t237296 = G.PLACE_4603; element(t237296, get(site_100391, NM(234), SITE(148151))); }); truthy(t237297) ? t237297 : Value(0.0); }); set(self, NM(81), t237298, SITE(148152)); t237298; });
(void)({ const Value t237299 = seed2_100392; set(self, NM(516), t237299, SITE(148153)); t237299; });
(void)({ const double t237300 = 0.0; set(self, NM(174), Value(t237300), SITE(148154)); t237300; });
(void)({ const double t237301 = 0.0; set(self, NM(126), Value(t237301), SITE(148155)); t237301; });
(void)({ const Value t237302 = Value(object()); set(self, NM(2792), t237302, SITE(148156)); t237302; });
(void)({ const Value t237303 = null; set(self, NM(2205), t237303, SITE(148157)); t237303; });
(void)({ const Value t237304 = Value(array()); set(self, NM(1339), t237304, SITE(148158)); t237304; });
(void)({ const double t237305 = 0.0; set(self, NM(1083), Value(t237305), SITE(148159)); t237305; });
(void)({ const double t237306 = 14.0; set(self, NM(113), Value(t237306), SITE(148160)); t237306; });
(void)({ const bool t237307 = false; set(self, NM(1141), Value(t237307), SITE(148161)); t237307; });
(void)({ const bool t237308 = false; set(self, NM(2138), Value(t237308), SITE(148162)); t237308; });
(void)({ const double t237309 = 200.0; set(self, NM(514), Value(t237309), SITE(148163)); t237309; });
return self;
}
// constructor 141081
Value w16932(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t237627 = c[0]; if (t237627.undef()) t237627 = Value(3000.0); Value n3_100531 = t237627; 
(void)({ const Value t237629 = ({ const Value t237628[] = {Value((num(n3_100531) * 28.0))}; construct(global(NM(1906), SITE(148444)), t237628, uint32_t(1)); }); set(self, NM(129), t237629, SITE(148445)); t237629; });
(void)({ const Value t237631 = ({ const Value t237630[] = {get(self, NM(129), SITE(148446))}; construct(global(NM(205), SITE(148447)), t237630, uint32_t(1)); }); set(self, NM(116), t237631, SITE(148448)); t237631; });
(void)({ const Value t237633 = ({ const Value t237632[] = {get(self, NM(129), SITE(148449))}; construct(global(NM(77), SITE(148450)), t237632, uint32_t(1)); }); set(self, NM(125), t237633, SITE(148451)); t237633; });
(void)({ const double t237634 = 0.0; set(self, NM(126), Value(t237634), SITE(148452)); t237634; });
return self;
}
// colsOf 141482
Value w16983(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100795 = c[0]; 
return (truthy(({ const Value t238245 = self; ({ const Value t238246[] = {k_100795}; invoke(t238245, NM(1796), SITE(148941), t238246, uint32_t(1)); }); })) ? G.DALED_4709 : G.NEARD_4707);
}
// lineAt 141571
Value w16993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100860 = c[0]; Value D11_100861 = c[1]; 
double k_100862 = std::floor((num(s2_100860) / G.PIECE_4692));
for (Walk t238397(listed({Value(k_100862), Value((k_100862 - 1.0))})); t238397.next();) { Value a2_100863 = t238397.now();
{
if ((less(a2_100863, Value(k_100862), 0) && ((num(s2_100860) - (k_100862 * G.PIECE_4692)) > 0.001))) {
break;
}
if (!equal(({ const Value t238398 = self; ({ const Value t238399[] = {a2_100863}; invoke(t238398, NM(3490), SITE(149069), t238399, uint32_t(1)); }); }), D11_100861)) {
continue;
}
for (Walk t238400(({ const Value t238401 = self; ({ const Value t238402[] = {a2_100863}; invoke(t238401, NM(3492), SITE(149070), t238402, uint32_t(1)); }); })); t238400.next();) { Value q2_100864 = t238400.now();
if ((std::fabs((num(get(q2_100864, NM(103), SITE(149071))) - num(s2_100860))) < 1e-9)) {
return q2_100864;
}
}
}
}
return null;
}
// function 141605
Value w16996(const Call& c) { (void)c;     Value q2_100889 = c[0]; 
return Value(equal(q2_100889, null));
}
// strip6 142341
Value f17128(Value oa_101562, Value ob_101563, double h0_101564, double h1_101565, Value col_101566, double k_101567, Value L5_101542, Value R03_101554, Value a2_101559, Value b_101560) { if (missing(k_101567)) k_101567 = 3.0; 
(void)({ const Value t239996 = L5_101542; ({ const Value t239997[] = {({ const Value t239998[] = {a2_101559, oa_101562, Value(h0_101564)}; call(R03_101554, undefined, t239998, uint32_t(3)); }), ({ const Value t239999[] = {b_101560, ob_101563, Value(h0_101564)}; call(R03_101554, undefined, t239999, uint32_t(3)); }), ({ const Value t240000[] = {b_101560, ob_101563, Value(h1_101565)}; call(R03_101554, undefined, t240000, uint32_t(3)); }), ({ const Value t240001[] = {a2_101559, oa_101562, Value(h1_101565)}; call(R03_101554, undefined, t240001, uint32_t(3)); }), col_101566, Value(k_101567)}; invoke(t239996, NM(767), SITE(150444), t239997, uint32_t(6)); }); });
return undefined;
}
// g 142378
Value f17133(Value q3_101620, double j2_101621, Value m3_101585) { Globals& G = *now_; 
double e_101622 = (M_PI * num(({ const Value t240020[] = {Value(((j2_101621 - 1.0) / (num(lengthOf(m3_101585, SITE(150453))) - 3.0)))}; call(G.clamp4_264, undefined, t240020, uint32_t(1)); })));
return listed({Value((num(element(q3_101620, 0.0)) - (0.6 * std::cos(e_101622)))), add(element(q3_101620, 1.0), Value((0.6 * std::sin(e_101622))))});
}
// free4 142707
Value w17194(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value w_102008 = c.fn->held_()[0]; const Value tun_102004 = c.fn->held_()[1]; const Value bri_102005 = c.fn->held_()[2];  Value X_102021 = c[0]; Value r4_102022 = c[1]; 
return Value(((!truthy(({ const Value t240773 = get(self, NM(548), SITE(151117)); !truthy(t240773) ? t240773 : ({ const Value t240772 = ({ const Value t240769[] = {w_102008, X_102021}; call(G.domeAt_3631, undefined, t240769, uint32_t(2)); }); truthy(t240772) ? t240772 : lengthOf(({ const Value t240770 = get(self, NM(548), SITE(151118)); ({ const Value t240771[] = {Value((num(X_102021) - num(r4_102022))), add(X_102021, r4_102022)}; invoke(t240770, NM(1818), SITE(151119), t240771, uint32_t(2)); }); }), SITE(151120)); }); })) && !truthy(({ const Value t240774 = tun_102004; ({ const Value t240775[] = {Value(function(w17195, "", 1, {X_102021, r4_102022}, 2))}; invoke(t240774, NM(73), SITE(151121), t240775, uint32_t(1)); }); }))) && !truthy(({ const Value t240776 = bri_102005; ({ const Value t240777[] = {Value(function(w17196, "", 1, {X_102021, r4_102022}, 2))}; invoke(t240776, NM(73), SITE(151122), t240777, uint32_t(1)); }); }))));
}
// land3 143197
Value w17250(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out10_102368 = c.fn->held_()[0]; const Value sg_102371 = c.fn->held_()[1];  Value X_102387 = c[0]; Value o_102388 = c[1]; 
Value p_102389 = ({ const Value t241571 = self; ({ const Value t241572[] = {X_102387, out10_102368}; invoke(t241571, NM(178), SITE(152177), t241572, uint32_t(2)); }); });
return (({ double t241575 = (num(o_102388) * num(sg_102371)); less(Value(t241575), add((less(sg_102371, Value(0.0), 0) ? get(p_102389, NM(768), SITE(152180)) : get(p_102389, NM(774), SITE(152181))), Value(1.0)), 0); }) ? get(p_102389, NM(552), SITE(152178)) : ({ const Value t241573 = self; ({ const Value t241574[] = {p_102389, sg_102371, Value(std::fabs(num(o_102388))), X_102387}; invoke(t241573, NM(775), SITE(152179), t241574, uint32_t(4)); }); }));
}
// herd 143720
Value w17306(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102751 = c[0]; 
bool first4_102752 = !truthy(get(self, NM(3539), SITE(152983))); Value F6_102753 = ({ const Value t242355 = self; Value t242354 = get(t242355, NM(3539), SITE(152984)); if (!truthy(t242354)) { t242354 = construct(global(NM(653), SITE(152986)), nullptr, uint32_t(0)); set(t242355, NM(3539), t242354, SITE(152985)); } t242354; });
for (Walk t242356(({ const Value t242357 = F6_102753; invoke(t242357, NM(1419), SITE(152987), nullptr, uint32_t(0)); })); t242356.next();) { Value e_102755 = t242356.now();
(void)({ const double t242358 = 0.0; set(e_102755, NM(220), Value(t242358), SITE(152988)); t242358; });
}
(void)({ const Value t242359 = get(q2_102751, NM(1377), SITE(152989)); set(self, NM(1377), t242359, SITE(152990)); t242359; });
double S44_102754 = (truthy(get(q2_102751, NM(460), SITE(152992))) ? 1.0 : (truthy(get(self, NM(1300), SITE(152991))) ? 12.0 : 24.0));
(void)({ const Value t242360 = get(q2_102751, NM(3181), SITE(152993)); ({ const Value t242361[] = {Value(function(w17307, "", 2, {F6_102753, q2_102751, Value(first4_102752), Value(S44_102754), self}, 2))}; invoke(t242360, NM(21), SITE(152994), t242361, uint32_t(1)); }); });
for (Walk t242362(({ const Value t242363 = F6_102753; invoke(t242363, NM(1419), SITE(152995), nullptr, uint32_t(0)); })); t242362.next();) { Value e_102762 = t242362.now();
if (truthy(({ const bool t242365 = !truthy(get(e_102762, NM(220), SITE(152996))); !t242365 ? Value(t242365) : ({ const Value t242364[] = {e_102762}; call(G.great2_4741, undefined, t242364, uint32_t(1)); }); }))) {
(void)({ const double t242367 = Jmax(0.004, ({ Value t242366 = get(e_102762, NM(171), SITE(152997)); (num(t242366) / (truthy(get(q2_102751, NM(460), SITE(152998))) ? 1.0 : 25.0)); })); set(e_102762, NM(655), Value(t242367), SITE(152999)); t242367; });
}
}
(void)({ const Value t242368 = null; set(q2_102751, NM(3181), t242368, SITE(153000)); t242368; });
return undefined;
}
// function 145422
Value w17387(const Call& c) { (void)c;     Value v_103084 = c[0]; 
return Value(Jround((num(v_103084) * 20.0)));
}
// car 145985
Value w17476(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_103395 = c[0]; Value spec2_103396 = c[1]; 
Value q2_103397 = ({ const Value t243833 = get(self, NM(1516), SITE(154280)); ({ const Value t243834[] = {key7_103395}; invoke(t243833, NM(75), SITE(154281), t243834, uint32_t(1)); }); });
if (!truthy(q2_103397)) {
{
(void)({ const Value t243835 = get(self, NM(1516), SITE(154282)); ({ const Value t243836[] = {key7_103395, (q2_103397 = made(SHAPE(2384), {null}))}; invoke(t243835, NM(76), SITE(154283), t243836, uint32_t(2)); }); });
Value m3_103398 = ({ Obj* t243837 = object(2); t243837->put(NM(221), key7_103395); copyInto(t243837, spec2_103396); Value{t243837}; });
if (truthy(get(self, NM(152), SITE(154284)))) {
(void)({ const Value t243838 = get(self, NM(152), SITE(154285)); ({ const Value t243839[] = {made(SHAPE(2385), {m3_103398})}; invoke(t243838, NM(2819), SITE(154286), t243839, uint32_t(1)); }); });
} else {
(void)({ const Value t243840 = get(self, NM(302), SITE(154287)); ({ const Value t243841[] = {m3_103398}; invoke(t243840, NM(1146), SITE(154288), t243841, uint32_t(1)); }); });
}
}
}
(void)({ Value t243844 = q2_103397; ({ const Value t243843 = ({ const Value t243842 = global(NM(218), SITE(154289)); invoke(t243842, NM(219), SITE(154290), nullptr, uint32_t(0)); }); set(t243844, NM(446), t243843, SITE(154291)); t243843; }); });
return get(q2_103397, NM(815), SITE(154292));
}
// KEEP 146260
Value w17503(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.KEEP7_5124);
}
// tunnel 146679
Value w17561(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103782 = c[0]; 
Value w_103783 = get(self, NM(4), SITE(155084));
for (Walk t244735(listed({s2_103782, add(s2_103782, Value(700.0)), add(s2_103782, Value(1800.0)), add(s2_103782, Value(3200.0))})); t244735.next();) { Value q2_103784 = t244735.now();
{
Value t_103785 = get(({ const Value t244736 = w_103783; ({ const Value t244737[] = {q2_103784}; invoke(t244736, NM(455), SITE(155085), t244737, uint32_t(1)); }); }), NM(176), SITE(155086));
if (truthy(({ const Value t244741 = ({ const Value t244739 = t_103785; !truthy(t244739) ? t244739 : Value(({ Value t244738 = get(t_103785, NM(101), SITE(155087)); less(t244738, Value((num(s2_103782) - 60.0)), 1); })); }); !truthy(t244741) ? t244741 : Value(({ Value t244740 = get(t_103785, NM(103), SITE(155088)); less(t244740, add(s2_103782, Value(6400.0)), 0); })); }))) {
return t_103785;
}
}
}
return null;
}
// bars 149840
Value w17799(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_105259 = c[0]; Value g_105260 = c[1]; Value s2_105261 = c[2]; Value me_105262 = c[3]; Value hd_105263 = c[4]; Value cock_105264 = c[5]; Value off3_105265 = c[6]; 
if ((!truthy(hd_105263) && !truthy(cock_105264))) {
return undefined;
}
double R6_105266 = (num(get(get(get(self, NM(4), SITE(158852)), NM(1903), SITE(158853)), NM(491), SITE(158854))) - 0.2); Value e_105267 = get(self, NM(287), SITE(158855)); double cx_105268 = std::cos(num(get(me_105262, NM(60), SITE(158856)))); double sx_105269 = std::sin(num(get(me_105262, NM(60), SITE(158857)))); Value m3_105270 = get(get(self, NM(4), SITE(158858)), NM(457), SITE(158859)); double X0_105271 = (num(s2_105261) - num(get(m3_105270, NM(103), SITE(158860)))); Value c2_105272 = listed({Value(0.9), Value(1.0), Value(0.94)});
(void)({ const double t249009 = 0.0; set(self, NM(3645), Value(t249009), SITE(158861)); t249009; });
Value put7_105273 = Value(function(w17800, "put7", 5, {e_105267, Value(sx_105269), Value(cx_105268), c2_105272, self}, 2));
{ double q2_105279 = ((std::ceil(((X0_105271 - 2.0) / 4.0)) * 4.0) + 2.0); double n3_105280 = 0.0;
for (; (n3_105280 < 6.0); (void)(q2_105279 = (q2_105279 + 4.0)), (n3_105280 = (n3_105280 + 1.0))) {
{
double D11_105281 = ({ double t249011 = (q2_105279 - X0_105271); (t249011 + (truthy(hd_105263) ? (-num(get(hd_105263, NM(522), SITE(158862)))) : 0.0)); });
if ((((D11_105281 <= 0.0) || ({ double t249012 = q2_105279; less(Value(t249012), add(get(m3_105270, NM(101), SITE(158863)), Value(12.0)), 1); })) || (q2_105279 < (-70.0)))) {
continue;
}
if (truthy(hd_105263)) {
{
double E2_105282 = 0.34; double u_105283 = (E2_105282 / ((E2_105282 + R6_105266) - (({ Value t249013 = element(e_105267, 1.0); (num(t249013) - num(get(me_105262, NM(8), SITE(158864)))); }) - E2_105282))); double z_105284 = (D11_105281 * u_105283); double a2_105285 = ({ Value t249016 = ({ const Value t249014[] = {Value(z_105284), Value(0.5), Value(0.56)}; call(G.ease_267, undefined, t249014, uint32_t(3)); }); (num(t249016) * (1.0 - num(({ const Value t249015[] = {Value(z_105284), Value(0.92), Value(1.05)}; call(G.ease_267, undefined, t249015, uint32_t(3)); })))); });
if ((a2_105285 > 0.01)) {
{ double i_105286 = (-4.0);
for (; (i_105286 <= 4.0); (i_105286 = (i_105286 + 1.0))) {
(void)({ const Value t249018[] = {Value(z_105284), Value(({ double t249019 = (((-num(off3_105265)) * u_105283) * 1.5); (t249019 + (i_105286 * 0.042)); })), Value(((num(element(e_105267, 1.0)) - E2_105282) + 0.02)), Value(0.09), Value((a2_105285 * 0.75))}; call(put7_105273, undefined, t249018, uint32_t(5)); });
} }
}
}
} else {
if ((D11_105281 < 7.0)) {
{
double p_105287 = (1.0 - (D11_105281 / 7.0)); double a2_105288 = ({ double t249022 = (0.12 * num(({ const Value t249020[] = {Value(p_105287), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t249020, uint32_t(3)); }))); (t249022 * (1.0 - num(({ const Value t249021[] = {Value(p_105287), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t249021, uint32_t(3)); })))); });
{ double i_105289 = (-5.0);
for (; (i_105289 <= 5.0); (i_105289 = (i_105289 + 1.0))) {
(void)({ const Value t249024 = self; ({ const Value t249025[] = {listed({({ Value t249026 = add(element(e_105267, 0.0), Value((sx_105269 * 0.8))); add(t249026, Value(((cx_105268 * i_105289) * 0.15))); }), Value(((num(element(e_105267, 1.0)) - 0.1) + (0.42 * p_105287))), Value(({ double t249027 = (num(element(e_105267, 2.0)) - (cx_105268 * 0.8)); (t249027 + ((sx_105269 * i_105289) * 0.15)); }))}), Value(0.24), c2_105272, Value((a2_105288 * 0.8))}; invoke(t249024, NM(1059), SITE(158865), t249025, uint32_t(4)); }); });
} }
}
}
}
}
} }
if (!truthy(get(self, NM(3645), SITE(158866)))) {
return undefined;
}
(void)({ const Value t249028 = g_105260; ({ const Value t249029[] = {get(g_105260, NM(3546), SITE(158867))}; invoke(t249028, NM(1984), SITE(158868), t249029, uint32_t(1)); }); });
(void)({ const Value t249030 = g_105260; ({ const Value t249031[] = {Value(false)}; invoke(t249030, NM(1828), SITE(158869), t249031, uint32_t(1)); }); });
(void)({ const Value t249032 = g_105260; ({ const Value t249033[] = {get(g_105260, NM(3558), SITE(158870)), get(g_105260, NM(3600), SITE(158871))}; invoke(t249032, NM(3601), SITE(158872), t249033, uint32_t(2)); }); });
(void)({ const Value t249034 = gl_105259; ({ const Value t249035[] = {TX(13958)}; invoke(t249034, NM(855), SITE(158873), t249035, uint32_t(1)); }); });
(void)({ const Value t249036 = g_105260; ({ const Value t249037[] = {element(get(get(get(get(gl_105259, NM(124), SITE(158874)), NM(470), SITE(158875)), NM(125), SITE(158876)), NM(81), SITE(158877)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t249036, NM(1829), SITE(158878), t249037, uint32_t(4)); }); });
(void)({ const Value t249038 = gl_105259; ({ const Value t249039[] = {TX(13958), get(self, NM(3641), SITE(158879)), get(self, NM(3645), SITE(158880))}; invoke(t249038, NM(780), SITE(158881), t249039, uint32_t(3)); }); });
(void)({ const Value t249040 = g_105260; ({ const Value t249041[] = {Value(true)}; invoke(t249040, NM(1828), SITE(158882), t249041, uint32_t(1)); }); });
(void)({ const Value t249042 = g_105260; ({ const Value t249043[] = {get(g_105260, NM(3546), SITE(158883))}; invoke(t249042, NM(1827), SITE(158884), t249043, uint32_t(1)); }); });
(void)({ const Value t249044 = g_105260; ({ const Value t249045[] = {get(g_105260, NM(3558), SITE(158885)), get(g_105260, NM(3559), SITE(158886))}; invoke(t249044, NM(3601), SITE(158887), t249045, uint32_t(2)); }); });
return undefined;
}
// constructor 151475
Value w17935(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t251107 = Value(array()); set(self, NM(117), t251107, SITE(160645)); t251107; });
(void)({ const double t251108 = 0.0; set(self, NM(585), Value(t251108), SITE(160646)); t251108; });
(void)({ const double t251109 = 0.0; set(self, NM(505), Value(t251109), SITE(160647)); t251109; });
(void)({ const double t251110 = 0.0; set(self, NM(859), Value(t251110), SITE(160648)); t251110; });
(void)({ const double t251111 = 0.0; set(self, NM(507), Value(t251111), SITE(160649)); t251111; });
(void)({ const double t251112 = (1.0 + double(i32((chance() * 900000.0)) | i32(0.0))); set(self, NM(126), Value(t251112), SITE(160650)); t251112; });
return self;
}
// leaves 152756
Value w18034(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_106659 = c[0]; Value t_106660 = c[1]; 
if (!truthy(get(self, NM(677), SITE(161529)))) {
return undefined;
}
Value g_106661 = get(self, NM(3464), SITE(161530)); Value X_106662 = get(self, NM(321), SITE(161531)); Value c2_106663 = get(self, NM(2210), SITE(161532)); Value hot3_106664 = ({ const Value t252266 = ({ const Value t252264 = self; ({ const Value t252265[] = {t_106660}; invoke(t252264, NM(3796), SITE(161533), t252265, uint32_t(1)); }); }); truthy(t252266) ? t252266 : Value(less(get(t_106660, NM(1326), SITE(161534)), Value(0.02), 1)); }); double w_106665 = (truthy(hot3_106664) ? 1.35 : (truthy(({ const Value t252267 = c2_106663; !truthy(t252267) ? t252267 : Value(equal(get(c2_106663, NM(2178), SITE(161535)), Value(2.0))); })) ? 0.9 : 1.05)); Value d_106667 = get(self, NM(1083), SITE(161536)); bool wing4_106668 = equal(get(get(self, NM(186), SITE(161537)), NM(143), SITE(161538)), TX(280)); const Value t252270 = listOf((wing4_106668 ? ({ const Value t252268 = self; ({ const Value t252269[] = {element(get(self, NM(818), SITE(161539)), 0.0), element(get(self, NM(818), SITE(161540)), 1.0)}; invoke(t252268, NM(245), SITE(161541), t252269, uint32_t(2)); }); }) : get(self, NM(818), SITE(161542)))); Value sx_106669 = element(t252270, 0.0); Value sy_106670 = element(t252270, 1.0); Value how_106671 = (truthy(({ const Value t252276 = ({ const Value t252275 = ({ const Value t252274 = ({ const bool t252273 = equal(get(get(self, NM(186), SITE(161545)), NM(143), SITE(161546)), TX(2689)); !t252273 ? Value(t252273) : ({ const Value t252271 = G.LOOSE2_5049; ({ const Value t252272[] = {get(self, NM(532), SITE(161547))}; invoke(t252271, NM(84), SITE(161548), t252272, uint32_t(1)); }); }); }); !truthy(t252274) ? t252274 : Value(less(get(self, NM(677), SITE(161549)), Value(1.0), 1)); }); !truthy(t252275) ? t252275 : Value(!truthy(c2_106663)); }); !truthy(t252276) ? t252276 : Value(less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.6), 0)); })) ? TX(78) : get(get(self, NM(186), SITE(161543)), NM(143), SITE(161544))); Value q2_106672 = Value(array()); Value F6_106673 = listed({Value(0.0), Value(G.AN_5052), Value(0.0)}); Value loose3_106674 = ({ const Value t252283 = ({ const Value t252282 = ({ const Value t252281 = ({ const Value t252280 = ({ const Value t252279 = ({ const Value t252277 = G.LOOSE2_5049; ({ const Value t252278[] = {get(self, NM(532), SITE(161550))}; invoke(t252277, NM(84), SITE(161551), t252278, uint32_t(1)); }); }); !truthy(t252279) ? t252279 : Value(less(get(self, NM(677), SITE(161552)), Value(1.0), 1)); }); !truthy(t252280) ? t252280 : Value(!truthy(c2_106663)); }); !truthy(t252281) ? t252281 : Value(!truthy(hot3_106664)); }); !truthy(t252282) ? t252282 : Value(!equal(how_106671, TX(2689))); }); !truthy(t252283) ? t252283 : Value(!!truthy(get(self, NM(1082), SITE(161553)))); }); bool jam_106675 = (equal(how_106671, TX(137)) || (((!!truthy(c2_106663) && equal(get(c2_106663, NM(2178), SITE(161554)), Value(2.0))) && (equal(how_106671, TX(2689)) || equal(how_106671, TX(78)))) && less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.45), 0))); bool far8_106676 = (equal(how_106671, TX(2689)) && !jam_106675);
Value a2_106677 = ({ const Value t252284 = self; ({ const Value t252285[] = {add(X_106662, sx_106669), Value((((equal(how_106671, TX(13995)) || equal(how_106671, TX(280))) || far8_106676) ? 0.0 : 1.0))}; invoke(t252284, NM(362), SITE(161555), t252285, uint32_t(2)); }); });
(void)({ const bool t252286 = false; set(get(self, NM(2040), SITE(161556)), NM(362), Value(t252286), SITE(161557)); t252286; });
double floor9_106678 = Jmax(0.1, (num(sy_106670) - 0.34));
if (equal(how_106671, TX(4198))) {
(void)({ const Value t252287 = q2_106672; ({ const Value t252288[] = {({ const Value t252289[] = {X_106662, listed({({ const Value t252290[] = {Value(0.0), sx_106669, sy_106670, Value((-12.0)), Value(5.0), listed({Value(0.62), Value((num(sy_106670) - 0.06)), Value(20.0)}), listed({Value(0.56), Value((num(sy_106670) - 0.06)), Value(20.0)}), TX(13072), TX(13072), Value(0.0)}; call(G.key3_5078, undefined, t252290, uint32_t(10)); }), ({ const Value t252291[] = {Value(f18035(0.5, w_106665)), add(sx_106669, Value(0.05)), add(sy_106670, Value(0.05)), Value(30.0), Value(10.0), listed({Value(0.25), Value(0.3), Value(0.0)}), listed({Value(0.2), Value(0.3), Value(0.0)}), TX(14032), TX(14032), Value(0.0)}; call(G.key3_5078, undefined, t252291, uint32_t(10)); }), ({ const Value t252292[] = {Value(f18035(1.1, w_106665)), add(sx_106669, Value(0.12)), Value(0.92), Value(26.0), Value(10.0), listed({Value(0.05), Value(0.3), Value(0.0)}), listed({Value(0.05), Value(0.3), Value(0.0)}), TX(14030), TX(14030), Value(20.0)}; call(G.key3_5078, undefined, t252292, uint32_t(10)); }), ({ const Value t252293[] = {Value(f18035(1.7, w_106665)), add(sx_106669, Value(0.1)), Value((G.STAND2_5056 + 0.22)), Value(0.0), Value(5.0), listed({Value(0.0), Value(0.29), Value(0.0)}), listed({Value(0.0), Value(0.29), Value(0.0)}), TX(2301), TX(2301), Value(60.0)}; call(G.key3_5078, undefined, t252293, uint32_t(10)); }), ({ const Value t252294[] = {Value(f18035(2.05, w_106665)), add(sx_106669, Value(0.04)), Value((G.STAND2_5056 + 0.05)), Value(6.0), Value(14.0), listed({Value(0.05), Value(0.14), Value((-10.0))}), listed({Value(0.0), Value(0.28), Value(0.0)}), TX(3021), TX(3021), Value(90.0)}; call(G.key3_5078, undefined, t252294, uint32_t(10)); }), ({ const Value t252295[] = {Value(f18035(2.4, w_106665)), sx_106669, Value(G.STAND2_5056), Value(0.0), Value(5.0), F6_106673, F6_106673, TX(2301), TX(2301), Value(90.0)}; call(G.key3_5078, undefined, t252295, uint32_t(10)); })}), Value(true)}; call(G.clip_5093, undefined, t252289, uint32_t(3)); })}; invoke(t252287, NM(2), SITE(161558), t252288, uint32_t(1)); }); });
} else {
if (equal(how_106671, TX(13995))) {
{
double fl_106680 = Jmax(0.08, (num(sy_106670) - 0.22)); Value e_106681 = get(get(self, NM(186), SITE(161559)), NM(13), SITE(161560)); Value st6_106682 = add(sx_106669, Value(0.3));
(void)({ const Value t252296 = q2_106672; ({ const Value t252297[] = {({ const Value t252298[] = {X_106662, listed({({ const Value t252299[] = {Value(0.0), sx_106669, sy_106670, Value((-32.0)), Value(20.0), listed({Value(0.74), Value((fl_106680 + 0.14)), Value(20.0)}), listed({Value(0.68), Value((fl_106680 + 0.14)), Value(20.0)}), TX(13072), TX(13072), Value(0.0), Value(0.0)}; call(G.key3_5078, undefined, t252299, uint32_t(11)); }), ({ const Value t252300[] = {Value(f18035(0.8, w_106665)), add(sx_106669, Value(0.08)), add(sy_106670, Value(0.1)), Value((-6.0)), Value(0.0), listed({Value(0.42), Value((fl_106680 + G.AN_5052)), Value(0.0)}), listed({Value(0.36), Value((fl_106680 + G.AN_5052)), Value(0.0)}), TX(14032), TX(14032), Value(0.0), Value(0.0)}; call(G.key3_5078, undefined, t252300, uint32_t(11)); }), ({ const Value t252301[] = {Value(f18035(1.5, w_106665)), add(sx_106669, Value(0.25)), Value((fl_106680 + 0.62)), Value(24.0), Value(6.0), listed({Value(0.05), Value((fl_106680 + G.AN_5052)), Value(0.0)}), listed({Value(0.08), Value((fl_106680 + G.AN_5052)), Value(0.0)}), TX(14030), TX(14030), Value(0.0), Value(0.0)}; call(G.key3_5078, undefined, t252301, uint32_t(11)); }), ({ const Value t252302[] = {Value(f18035(2.0, w_106665)), add(sx_106669, Value(0.29)), Value((fl_106680 + G.STAND2_5056)), Value(4.0), Value(6.0), listed({Value(0.0), Value((fl_106680 + G.AN_5052)), Value(0.0)}), listed({Value(0.0), Value((fl_106680 + G.AN_5052)), Value(0.0)}), TX(2301), TX(2301), Value(20.0), Value(0.0)}; call(G.key3_5078, undefined, t252302, uint32_t(11)); }), ({ const Value t252303[] = {Value(f18035(2.6, w_106665)), add(sx_106669, Value(0.26)), add(e_106681, Value(0.12)), Value(18.0), Value(12.0), listed({Value(0.3), Value((num(e_106681) - 0.26)), Value(0.0)}), listed({Value(0.22), Value((num(e_106681) - 0.2)), Value(0.0)}), TX(14032), TX(14032), Value(88.0)}; call(G.key3_5078, undefined, t252303, uint32_t(10)); }), ({ const Value t252304[] = {Value(f18035(3.1, w_106665)), st6_106682, Value(0.7), Value(26.0), Value(12.0), listed({Value(0.16), Value(G.AN_5052), Value(0.0)}), listed({Value(0.1), Value(0.12), Value((-10.0))}), TX(272), TX(272), Value(90.0)}; call(G.key3_5078, undefined, t252304, uint32_t(10)); }), ({ const Value t252305[] = {Value(f18035(3.7, w_106665)), st6_106682, Value(G.STAND2_5056), Value(0.0), Value(4.0), F6_106673, F6_106673, TX(2301), TX(2301), Value(90.0)}; call(G.key3_5078, undefined, t252305, uint32_t(10)); })}), Value(true)}; call(G.clip_5093, undefined, t252298, uint32_t(3)); })}; invoke(t252296, NM(2), SITE(161561), t252297, uint32_t(1)); }); });
}
} else {
if ((equal(how_106671, TX(177)) || equal(how_106671, TX(280)))) {
{
const Value t252309 = listOf((wing4_106668 ? ({ const Value t252306 = self; ({ const Value t252307[] = {Value((num(element(d_106667, 0.0)) - 0.35)), element(d_106667, 2.0)}; invoke(t252306, NM(245), SITE(161562), t252307, uint32_t(2)); }); }) : listed({Value((num(({ Value t252308 = element(d_106667, 0.0); add(t252308, element(d_106667, 1.0)); })) / 2.0)), element(d_106667, 2.0)}))); Value wx_106683 = element(t252309, 0.0); Value wy_106684 = element(t252309, 1.0); Value f3_106685 = wy_106684; double n3_106686 = Jmax(1.0, Jround(((num(f3_106685) - 0.1) / 0.4))); Value x_106687 = wx_106683; Value k0_106688 = (equal(how_106671, TX(280)) ? listed({({ const Value t252310[] = {Value(0.0), sx_106669, add(sy_106670, Value(0.1)), Value((-8.0)), Value(5.0), listed({Value(0.4), add(f3_106685, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_106685, Value(0.1)), Value(0.0)}), TX(13072), TX(13072), Value(0.0), Value(0.0)}; call(G.key3_5078, undefined, t252310, uint32_t(11)); }), ({ const Value t252311[] = {Value(f18035(0.7, w_106665)), sx_106669, add(sy_106670, Value(0.12)), Value((-4.0)), Value((-6.0)), listed({Value(0.4), add(f3_106685, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_106685, Value(0.1)), Value(0.0)}), TX(2394), TX(2394), Value(0.0), Value(0.0)}; call(G.key3_5078, undefined, t252311, uint32_t(11)); }), ({ const Value t252312[] = {Value(f18035(1.5, w_106665)), Value((num(sx_106669) - 0.05)), add(add(f3_106685, Value(G.STAND2_5056)), Value(0.12)), Value(6.0), Value(6.0), listed({Value(0.02), add(f3_106685, Value(0.19)), Value(0.0)}), listed({Value(0.0), add(f3_106685, Value(0.19)), Value(0.0)}), TX(14030), TX(14030), Value(0.0), Value(0.0)}; call(G.key3_5078, undefined, t252312, uint32_t(11)); }), ({ const Value t252313[] = {Value(f18035(2.1, w_106665)), Value((num(sx_106669) - 0.1)), add(add(f3_106685, Value(G.STAND2_5056)), Value(0.25)), Value(6.0), Value(10.0), listed({Value(0.02), add(f3_106685, Value(0.32)), Value(0.0)}), listed({Value(0.02), add(f3_106685, Value(0.32)), Value(0.0)}), TX(2301), TX(2301), Value(60.0), Value(0.0)}; call(G.key3_5078, undefined, t252313, uint32_t(11)); }), ({ const Value t252314[] = {Value(f18035(2.7, w_106665)), Value((num(sx_106669) - 0.12)), Value((num(add(f3_106685, Value(G.STAND2_5056))) - 0.08)), Value(14.0), Value(14.0), listed({Value(0.05), add(f3_106685, Value(G.AN_5052)), Value(0.0)}), listed({Value(0.05), add(f3_106685, Value(G.AN_5052)), Value(0.0)}), TX(3021), TX(3021), Value(90.0), Value(1.0)}; call(G.key3_5078, undefined, t252314, uint32_t(11)); }), ({ const Value t252315[] = {Value(f18035(3.4, w_106665)), x_106687, Value((num(add(f3_106685, Value(G.STAND2_5056))) - 0.03)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_106685, Value(G.AN_5052)), Value(0.0)}), listed({Value(0.0), add(f3_106685, Value(G.AN_5052)), Value(0.0)}), TX(3021), TX(3021), Value(180.0), Value(1.0)}; call(G.key3_5078, undefined, t252315, uint32_t(11)); }), ({ const Value t252316[] = {Value(f18035(3.9, w_106665)), x_106687, Value((num(add(f3_106685, Value(G.STAND2_5056))) - 0.06)), Value(14.0), Value(14.0), listed({Value(0.0), add(f3_106685, Value(G.AN_5052)), Value(0.0)}), listed({Value(0.0), add(f3_106685, Value(G.AN_5052)), Value(0.0)}), TX(3021), TX(3021), Value(268.0), Value(1.0)}; call(G.key3_5078, undefined, t252316, uint32_t(11)); })}) : listed({({ const Value t252317[] = {Value(0.0), sx_106669, sy_106670, Value((-4.0)), Value(5.0), listed({Value(0.42), add(f3_106685, Value(0.1)), Value(0.0)}), listed({Value(0.38), add(f3_106685, Value(0.1)), Value(0.0)}), TX(13072), TX(13072), Value(0.0)}; call(G.key3_5078, undefined, t252317, uint32_t(10)); }), ({ const Value t252318[] = {Value(f18035(0.8, w_106665)), add(sx_106669, Value(0.05)), sy_106670, Value(0.0), Value(5.0), listed({Value(0.4), add(f3_106685, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_106685, Value(0.1)), Value(0.0)}), TX(78), TX(78), Value(45.0)}; call(G.key3_5078, undefined, t252318, uint32_t(10)); }), ({ const Value t252319[] = {Value(f18035(1.5, w_106665)), x_106687, add(f3_106685, Value(0.78)), Value(14.0), Value(10.0), listed({Value(0.1), add(f3_106685, Value(G.AN_5052)), Value(0.0)}), listed({Value(0.06), add(f3_106685, Value(G.AN_5052)), Value(0.0)}), TX(2394), TX(3021), Value(180.0)}; call(G.key3_5078, undefined, t252319, uint32_t(10)); }), ({ const Value t252320[] = {Value(f18035(2.0, w_106665)), x_106687, Value((num(add(f3_106685, Value(G.STAND2_5056))) - 0.06)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_106685, Value(G.AN_5052)), Value(0.0)}), listed({Value(0.0), add(f3_106685, Value(G.AN_5052)), Value(0.0)}), TX(2394), TX(2394), Value(268.0)}; call(G.key3_5078, undefined, t252320, uint32_t(10)); })}));
double tt_106689 = (equal(how_106671, TX(280)) ? 3.9 : 2.0);
{ double i_106690 = 1.0;
for (; (i_106690 <= n3_106686); (i_106690 = (i_106690 + 1.0))) {
{
double y_106691 = (num(f3_106685) * (1.0 - (i_106690 / n3_106686))); double yy_106692 = (num(f3_106685) * (1.0 - ((i_106690 - 1.0) / n3_106686))); Value dn_106693 = listed({Value(0.0), Value((y_106691 + G.AN_5052)), Value((-8.0))}); Value st6_106694 = listed({Value(0.12), Value((yy_106692 + G.AN_5052)), Value((-8.0))}); double o_106695 = Jmod(i_106690, 2.0);
(void)(tt_106689 = (tt_106689 + 0.42));
(void)({ const Value t252322 = k0_106688; ({ const Value t252323[] = {({ const Value t252324[] = {Value(f18035(tt_106689, w_106665)), x_106687, Value(((y_106691 + G.STAND2_5056) - 0.1)), Value(9.0), Value(18.0), (truthy(o_106695) ? dn_106693 : st6_106694), (truthy(o_106695) ? st6_106694 : dn_106693), (truthy(o_106695) ? TX(2394) : TX(278)), (truthy(o_106695) ? TX(278) : TX(2394)), Value(270.0)}; call(G.key3_5078, undefined, t252324, uint32_t(10)); })}; invoke(t252322, NM(2), SITE(161563), t252323, uint32_t(1)); }); });
(void)(tt_106689 = (tt_106689 + 0.32));
(void)({ const Value t252325 = k0_106688; ({ const Value t252326[] = {({ const Value t252327[] = {Value(f18035(tt_106689, w_106665)), x_106687, Value(((y_106691 + G.STAND2_5056) - 0.03)), Value(5.0), Value(14.0), listed({Value(0.0), Value((y_106691 + G.AN_5052)), Value(0.0)}), listed({Value(0.0), Value((y_106691 + G.AN_5052)), Value(0.0)}), TX(2394), TX(2394), Value(270.0)}; call(G.key3_5078, undefined, t252327, uint32_t(10)); })}; invoke(t252325, NM(2), SITE(161564), t252326, uint32_t(1)); }); });
}
} }
(void)({ const Value t252328 = k0_106688; ({ const Value t252329[] = {({ const Value t252330[] = {Value(f18035((tt_106689 + 0.5), w_106665)), x_106687, Value(G.STAND2_5056), Value(0.0), Value(4.0), F6_106673, F6_106673, TX(2301), TX(2301), Value(270.0)}; call(G.key3_5078, undefined, t252330, uint32_t(10)); })}; invoke(t252328, NM(2), SITE(161565), t252329, uint32_t(1)); }); });
(void)({ const Value t252331 = q2_106672; ({ const Value t252332[] = {({ const Value t252333[] = {X_106662, k0_106688, Value(true)}; call(G.clip_5093, undefined, t252333, uint32_t(3)); }), ({ const Value t252334[] = {Value(180.0), Value(0.5)}; call(G.turn5_5090, undefined, t252334, uint32_t(2)); })}; invoke(t252331, NM(2), SITE(161566), t252332, uint32_t(2)); }); });
if (equal(how_106671, TX(177))) {
(void)({ const double t252335 = 1.0; set(self, NM(3770), Value(t252335), SITE(161567)); t252335; });
} else {
(void)({ const bool t252336 = true; set(self, NM(137), Value(t252336), SITE(161568)); t252336; });
}
(void)({ const double t252337 = 0.25; set(a2_106677, NM(3755), Value(t252337), SITE(161569)); t252337; });
}
} else {
if (equal(how_106671, TX(776))) {
{
Value S44_106696 = sy_106670; Value x_106697 = sx_106669; Value l_106698 = get(get(self, NM(186), SITE(161570)), NM(245), SITE(161571)); Value W9_106699 = get(get(self, NM(186), SITE(161572)), NM(214), SITE(161573));
(void)({ const Value t252338 = q2_106672; ({ const Value t252339[] = {({ const Value t252340[] = {X_106662, listed({({ const Value t252341[] = {Value(0.0), x_106697, S44_106696, l_106698, Value(((-num(l_106698)) * 0.4)), listed({Value(0.2), Value((num(S44_106696) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S44_106696) - 0.53)), Value((-10.0))}), W9_106699, W9_106699, Value(0.0)}; call(G.key3_5078, undefined, t252341, uint32_t(10)); }), ({ const Value t252342[] = {Value(0.6), add(x_106697, Value(0.06)), S44_106696, Value((num(l_106698) * 0.4)), Value(5.0), listed({Value(0.1), Value(G.AN_5052), Value((-10.0))}), listed({Value(0.08), Value(G.AN_5052), Value((-10.0))}), TX(13072), TX(13072), Value(0.0)}; call(G.key3_5078, undefined, t252342, uint32_t(10)); }), ({ const Value t252343[] = {Value(1.2), add(x_106697, Value(0.1)), Value(({ double t252344 = G.STAND2_5056; Jmax(t252344, num(add(S44_106696, Value(0.05)))); })), Value(24.0), Value(8.0), listed({Value(0.02), Value(G.AN_5052), Value(0.0)}), listed({Value((-0.1)), Value((G.AN_5052 + 0.1)), Value((-30.0))}), TX(13072), TX(14032), Value(0.0)}; call(G.key3_5078, undefined, t252343, uint32_t(10)); }), ({ const Value t252345[] = {Value(1.75), add(x_106697, Value(0.08)), Value((G.STAND2_5056 + 0.01)), Value(34.0), Value(8.0), listed({Value(0.02), Value(G.AN_5052), Value(0.0)}), listed({Value((-0.66)), Value(0.62), Value((-70.0))}), TX(13072), TX(14032), Value(0.0)}; call(G.key3_5078, undefined, t252345, uint32_t(10)); }), ({ const Value t252346[] = {Value(2.25), add(x_106697, Value(0.04)), Value((G.STAND2_5056 - 0.02)), Value(16.0), Value(8.0), listed({Value(0.04), Value(G.AN_5052), Value(0.0)}), listed({Value((-0.28)), Value(0.16), Value((-30.0))}), TX(13072), TX(2301), Value(0.0)}; call(G.key3_5078, undefined, t252346, uint32_t(10)); }), ({ const Value t252347[] = {Value(2.7), add(x_106697, Value(0.02)), Value(G.STAND2_5056), Value(0.0), Value(4.0), listed({Value(0.02), Value(G.AN_5052), Value(0.0)}), F6_106673, TX(2301), TX(2301), Value(0.0)}; call(G.key3_5078, undefined, t252347, uint32_t(10)); })}), Value(true)}; call(G.clip_5093, undefined, t252340, uint32_t(3)); })}; invoke(t252338, NM(2), SITE(161574), t252339, uint32_t(1)); }); });
}
} else {
if (jam_106675) {
{
double y_106700 = ({ Value t252348 = element(d_106667, 3.0); (num(t252348) - (equal(how_106671, TX(137)) ? 0.18 : 0.3)); }); double m3_106701 = ((num(({ Value t252349 = element(d_106667, 0.0); add(t252349, element(d_106667, 1.0)); })) / 2.0) - 0.1);
(void)({ const Value t252350 = q2_106672; ({ const Value t252351[] = {({ const Value t252352[] = {TX(509), Value(0.7)}; call(G.act_5091, undefined, t252352, uint32_t(2)); }), ({ const Value t252353[] = {X_106662, listed({({ const Value t252354[] = {Value(0.0), Value(m3_106701), Value(y_106700), Value((-30.0)), Value(10.0), listed({Value(0.1), Value((y_106700 + 0.02)), Value(60.0)}), listed({Value(0.06), Value((y_106700 + 0.04)), Value(60.0)}), TX(14032), TX(14032), Value(90.0)}; call(G.key3_5078, undefined, t252354, uint32_t(10)); }), ({ const Value t252355[] = {Value(f18035(0.6, w_106665)), Value(m3_106701), Value((y_106700 + 0.05)), Value((-10.0)), Value(10.0), listed({Value(0.4), Value((y_106700 - 0.22)), Value(20.0)}), listed({Value(0.36), Value((y_106700 - 0.18)), Value(20.0)}), TX(14032), TX(14032), Value(90.0)}; call(G.key3_5078, undefined, t252355, uint32_t(10)); }), ({ const Value t252356[] = {Value(f18035(1.3, w_106665)), Value(m3_106701), Value((y_106700 + 0.03)), Value(14.0), Value(14.0), listed({Value(0.24), Value(Jmax(0.2, (y_106700 - 0.52))), Value(0.0)}), listed({Value(0.18), Value(Jmax(0.2, (y_106700 - 0.48))), Value(0.0)}), TX(14032), TX(14032), Value(90.0)}; call(G.key3_5078, undefined, t252356, uint32_t(10)); }), ({ const Value t252357[] = {Value(f18035(1.75, w_106665)), Value(m3_106701), Value(0.72), Value(24.0), Value(10.0), listed({Value(0.08), Value(G.AN_5052), Value(0.0)}), listed({Value(0.02), Value(G.AN_5052), Value(0.0)}), TX(3021), TX(3021), Value(90.0)}; call(G.key3_5078, undefined, t252357, uint32_t(10)); }), ({ const Value t252358[] = {Value(f18035(2.4, w_106665)), Value(m3_106701), Value(G.STAND2_5056), Value(0.0), Value(4.0), F6_106673, F6_106673, TX(2301), TX(2301), Value(90.0)}; call(G.key3_5078, undefined, t252358, uint32_t(10)); })}), Value(true)}; call(G.clip_5093, undefined, t252353, uint32_t(3)); })}; invoke(t252350, NM(2), SITE(161575), t252351, uint32_t(2)); }); });
(void)({ const double t252359 = 0.7; set(a2_106677, NM(859), Value(t252359), SITE(161576)); t252359; });
(void)({ const double t252360 = 0.35; set(a2_106677, NM(3755), Value(t252360), SITE(161577)); t252360; });
}
} else {
{
double f3_106702 = (far8_106676 ? (-90.0) : 90.0); double L5_106703 = (far8_106676 ? 0.0 : 1.0); Value x_106704 = add(element(d_106667, 0.0), Value(0.42)); Value fe_106705 = listed({Value(0.62), Value(floor9_106678), Value(20.0)}); Value fr_106706 = listed({Value(0.56), Value(floor9_106678), Value(20.0)});
(void)({ const Value t252361 = q2_106672; ({ const Value t252362[] = {({ const Value t252363[] = {X_106662, listed({({ const Value t252364[] = {Value(0.0), sx_106669, sy_106670, Value((-16.0)), Value(6.0), fe_106705, fr_106706, TX(13072), TX(13072), Value(0.0), Value(L5_106703)}; call(G.key3_5078, undefined, t252364, uint32_t(11)); }), ({ const Value t252365[] = {Value(f18035(0.6, w_106665)), sx_106669, sy_106670, Value((-10.0)), Value(4.0), fe_106705, fr_106706, TX(13072), TX(78), Value((f3_106702 * 0.17)), Value(L5_106703)}; call(G.key3_5078, undefined, t252365, uint32_t(11)); }), ({ const Value t252366[] = {Value(f18035(1.3, w_106665)), add(sx_106669, Value(0.04)), sy_106670, Value(4.0), Value(6.0), listed({Value(0.42), Value(0.16), Value(0.0)}), listed({Value(0.44), Value((G.AN_5052 + 0.02)), Value(0.0)}), TX(78), TX(78), Value((f3_106702 * 0.9)), Value(L5_106703)}; call(G.key3_5078, undefined, t252366, uint32_t(11)); }), ({ const Value t252367[] = {Value(f18035(1.9, w_106665)), ({ const Value t252368[] = {sx_106669, x_106704, Value(0.4)}; call(G.mix12_5038, undefined, t252368, uint32_t(3)); }), add(sy_106670, Value(0.06)), Value(38.0), Value((-8.0)), listed({Value(0.3), Value(G.AN_5052), Value(0.0)}), listed({Value(0.32), Value(G.AN_5052), Value(0.0)}), TX(14029), TX(14032), Value(f3_106702), Value(L5_106703)}; call(G.key3_5078, undefined, t252367, uint32_t(11)); }), ({ const Value t252369[] = {Value(f18035(2.45, w_106665)), x_106704, Value(0.74), Value(28.0), Value((-4.0)), listed({Value(0.1), Value(G.AN_5052), Value(0.0)}), listed({Value(0.1), Value(G.AN_5052), Value(0.0)}), TX(14029), TX(3021), Value(f3_106702), Value(L5_106703)}; call(G.key3_5078, undefined, t252369, uint32_t(11)); }), ({ const Value t252370[] = {Value(f18035(3.0, w_106665)), x_106704, Value(G.STAND2_5056), Value(0.0), Value(4.0), F6_106673, F6_106673, TX(2301), TX(2301), Value(f3_106702), Value(L5_106703)}; call(G.key3_5078, undefined, t252370, uint32_t(11)); })}), Value(true)}; call(G.clip_5093, undefined, t252363, uint32_t(3)); })}; invoke(t252361, NM(2), SITE(161578), t252362, uint32_t(1)); }); });
(void)({ const double t252371 = f18035(1.25, w_106665); set(a2_106677, NM(1197), Value(t252371), SITE(161579)); t252371; });
if (!far8_106676) {
(void)({ const double t252372 = 1.0; set(self, NM(3770), Value(t252372), SITE(161580)); t252372; });
} else {
{
Value end2_106707 = (truthy(({ const Value t252373 = c2_106663; truthy(t252373) ? t252373 : Value(less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.75), 0)); })) ? Value((num(get(g_106661, NM(394), SITE(161581))) - 0.55)) : add(get(g_106661, NM(166), SITE(161582)), Value(0.55)));
(void)({ const Value t252374 = q2_106672; ({ const Value t252375[] = {({ const Value t252376[] = {Value(function(w18036, "", 1, {}, 2))}; call(G.call2_5092, undefined, t252376, uint32_t(1)); }), (truthy(hot3_106664) ? ({ const Value t252377[] = {add(X_106662, end2_106707), Value(3.2)}; call(G.run5_5089, undefined, t252377, uint32_t(2)); }) : ({ const Value t252378[] = {add(X_106662, end2_106707)}; call(G.walk3_5087, undefined, t252378, uint32_t(1)); })), ({ const Value t252379[] = {Value(function(w18037, "", 1, {}, 2))}; call(G.call2_5092, undefined, t252379, uint32_t(1)); })}; invoke(t252374, NM(2), SITE(161583), t252375, uint32_t(3)); }); });
}
}
}
}
}
}
}
}
if (truthy(loose3_106674)) {
{
(void)({ const bool t252380 = true; set(self, NM(1538), Value(t252380), SITE(161584)); t252380; });
(void)({ const Value t252381 = q2_106672; ({ const Value t252382[] = {({ const Value t252383[] = {TX(509), Value(0.5)}; call(G.act_5091, undefined, t252383, uint32_t(2)); }), ({ const Value t252384[] = {TX(597), Value(1.3)}; call(G.act_5091, undefined, t252384, uint32_t(2)); }), ({ const Value t252385[] = {(less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(14037) : TX(1446)), Value(1.5)}; call(G.act_5091, undefined, t252385, uint32_t(2)); })}; invoke(t252381, NM(2), SITE(161585), t252382, uint32_t(3)); }); });
}
}
(void)({ const Value t252386 = a2_106677; ({ const Value t252387[] = {({ Arr* t252388 = array(2); spread(t252388, q2_106672); spread(t252388, ({ const Value t252389 = self; ({ const Value t252390[] = {why_106659, t_106660, hot3_106664}; invoke(t252389, NM(1449), SITE(161586), t252390, uint32_t(3)); }); })); Value{t252388}; })}; invoke(t252386, NM(3798), SITE(161587), t252387, uint32_t(1)); }); });
if (truthy(hot3_106664)) {
(void)({ const Value t252391 = self; ({ const Value t252392[] = {X_106662}; invoke(t252391, NM(3799), SITE(161588), t252392, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t252394 = ({ const Value t252393 = c2_106663; !truthy(t252393) ? t252393 : Value(equal(get(c2_106663, NM(2178), SITE(161589)), Value(2.0))); }); !truthy(t252394) ? t252394 : Value(less(get(self, NM(677), SITE(161590)), Value(1.0), 1)); }))) {
(void)({ const Value t252395 = self; ({ const Value t252396[] = {X_106662, Value(true)}; invoke(t252395, NM(3799), SITE(161591), t252396, uint32_t(2)); }); });
}
}
return undefined;
}
// step 152910
Value w18053(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106770 = c[0]; Value dt_106771 = c[1]; Value t252679 = c[2]; if (t252679.undef()) t252679 = ({ const Value t252680 = get(t_106770, NM(1912), SITE(161724)); truthy(t252680) ? t252680 : Value(0.0); }); Value nose2_106772 = t252679; 
(void)({ const Value t252681 = t_106770; set(self, NM(219), t252681, SITE(161725)); t252681; });
if (!truthy(get(self, NM(3464), SITE(161726)))) {
return undefined;
}
(void)(dt_106771 = Value(Jmin(num(dt_106771), 0.05)));
if (!less(dt_106771, Value(0.0), 1)) {
return undefined;
}
Value g_106773 = get(self, NM(3464), SITE(161727)); Value ps_106774 = get(self, NM(2040), SITE(161728)); double v_106775 = (num(({ const Value t252682 = get(t_106770, NM(1992), SITE(161729)); truthy(t252682) ? t252682 : Value(0.0); })) / 3.6);
if (truthy(get(g_106773, NM(244), SITE(161730)))) {
(void)({ const Value t252683 = self; const Value t252685 = get(t252683, NM(381), SITE(161731)); const Value t252686 = add(t252685, Value(({ double t252689 = ({ Value t252688 = ({ const Value t252687[] = {Value(((v_106775 - 14.0) / 12.0))}; call(G.ease10_5039, undefined, t252687, uint32_t(1)); }); (num(t252688) - num(get(self, NM(381), SITE(161732)))); }); (t252689 * Jmin(1.0, (num(dt_106771) * 3.0))); }))); set(t252683, NM(381), t252686, SITE(161733)); t252686; });
}
double w_106776 = (num(({ const Value t252690 = get(t_106770, NM(2788), SITE(161734)); truthy(t252690) ? t252690 : Value(0.0); })) / 3.6); Value ph_106777 = ({ const Value t252691 = get(t_106770, NM(1913), SITE(161735)); truthy(t252691) ? t252691 : Value(0.0); });
(void)({ const double t252692 = v_106775; set(self, NM(296), Value(t252692), SITE(161736)); t252692; });
if ((!equal(get(self, NM(3761), SITE(161737)), null) && (less(nose2_106772, Value((num(get(self, NM(3761), SITE(161738))) - 4.0)), 0) || (less(ph_106777, get(self, NM(3762), SITE(161739)), 0) && less(ph_106777, Value(2.0), 0))))) {
{
(void)({ const Value t252693 = nose2_106772; set(self, NM(166), t252693, SITE(161740)); t252693; });
(void)({ const Value t252694 = self; invoke(t252694, NM(1764), SITE(161741), nullptr, uint32_t(0)); });
}
}
bool hurt_106778 = (((less(get(t_106770, NM(2001), SITE(161742)), Value(0.0), 2) || less(get(t_106770, NM(2008), SITE(161743)), Value(0.0), 2)) || less(get(t_106770, NM(2260), SITE(161744)), Value(0.0), 1)) || less(get(t_106770, NM(2596), SITE(161745)), Value(0.0), 2));
if (truthy(({ const Value t252697 = ({ const Value t252696 = ({ const Value t252695 = get(self, NM(3811), SITE(161746)); !truthy(t252695) ? t252695 : Value(!hurt_106778); }); !truthy(t252696) ? t252696 : Value((v_106775 < 1.0)); }); !truthy(t252697) ? t252697 : Value(!truthy(get(self, NM(2210), SITE(161747)))); }))) {
{
(void)({ const Value t252698 = nose2_106772; set(self, NM(166), t252698, SITE(161748)); t252698; });
(void)({ const Value t252699 = self; invoke(t252699, NM(1764), SITE(161749), nullptr, uint32_t(0)); });
}
}
(void)({ const bool t252700 = hurt_106778; set(self, NM(3811), Value(t252700), SITE(161750)); t252700; });
if (truthy(({ const Value t252702 = ({ const Value t252701 = get(self, NM(2260), SITE(161751)); !truthy(t252701) ? t252701 : Value(!less(get(t_106770, NM(2260), SITE(161752)), Value(0.0), 1)); }); !truthy(t252702) ? t252702 : Value(less(get(get(self, NM(2260), SITE(161753)), NM(174), SITE(161754)), Value(0.4), 1)); }))) {
{
(void)({ const Value t252703 = null; set(self, NM(2260), t252703, SITE(161755)); t252703; });
(void)({ const Value t252704 = get(self, NM(1204), SITE(161756)); ({ const Value t252705[] = {Value(0.0)}; invoke(t252704, NM(204), SITE(161757), t252705, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t252707 = ({ const Value t252706 = get(self, NM(488), SITE(161758)); !truthy(t252706) ? t252706 : Value(less(get(t_106770, NM(2008), SITE(161759)), Value(0.0), 1)); }); !truthy(t252707) ? t252707 : Value(less(get(get(self, NM(488), SITE(161760)), NM(174), SITE(161761)), Value(0.4), 1)); }))) {
{
(void)({ const Value t252708 = null; set(self, NM(488), t252708, SITE(161762)); t252708; });
(void)({ const Value t252709 = get(self, NM(1204), SITE(161763)); ({ const Value t252710[] = {Value(0.0)}; invoke(t252709, NM(204), SITE(161764), t252710, uint32_t(1)); }); });
}
}
(void)({ const Value t252711 = nose2_106772; set(self, NM(3761), t252711, SITE(161765)); t252711; });
(void)({ const Value t252712 = ph_106777; set(self, NM(3762), t252712, SITE(161766)); t252712; });
(void)({ const Value t252713 = nose2_106772; set(self, NM(166), t252713, SITE(161767)); t252713; });
(void)({ const Value t252714 = self; const Value t252716 = get(t252714, NM(507), SITE(161768)); const Value t252717 = add(t252716, dt_106771); set(t252714, NM(507), t252717, SITE(161769)); t252717; });
Value R6_106779 = ({ const Value t252718 = get(self, NM(3790), SITE(161770)); truthy(t252718) ? t252718 : Value(0.0); });
(void)({ const Value t252719 = ps_106774; const Value t252721 = get(t252719, NM(374), SITE(161771)); const Value t252722 = add(t252721, Value(({ double t252724 = ({ Value t252723 = (equal(get(self, NM(2009), SITE(161772)), Value(1.0)) ? Value(v_106775) : add(Value(w_106776), R6_106779)); (num(t252723) * num(dt_106771)); }); (t252724 / num(get(g_106773, NM(61), SITE(161773)))); }))); set(t252719, NM(374), t252722, SITE(161774)); t252722; });
(void)({ const Value t252725 = ps_106774; const Value t252727 = get(t252725, NM(710), SITE(161775)); const Value t252728 = add(t252727, Value(({ double t252730 = ({ Value t252729 = (truthy(get(self, NM(2009), SITE(161776))) ? add(Value(w_106776), R6_106779) : Value(v_106775)); (num(t252729) * num(dt_106771)); }); (t252730 / num(get(g_106773, NM(3468), SITE(161777)))); }))); set(t252725, NM(710), t252728, SITE(161778)); t252728; });
if ((equal(get(self, NM(83), SITE(161779)), TX(529)) && !truthy(get(self, NM(2210), SITE(161780))))) {
(void)({ const Value t252731 = ps_106774; const Value t252733 = get(t252731, NM(411), SITE(161781)); const Value t252734 = add(t252733, Value(({ double t252737 = (({ double t252736 = (num(({ const Value t252735 = get(t_106770, NM(0), SITE(161782)); truthy(t252735) ? t252735 : Value(0.0); })) * 0.45); (t252736 * G.TAU63_5032); }) / 60.0); (t252737 * num(dt_106771)); }))); set(t252731, NM(411), t252734, SITE(161783)); t252734; });
}
if (!truthy(get(self, NM(677), SITE(161784)))) {
{
Value c2_106780 = get(self, NM(1464), SITE(161785));
(void)({ const double t252738 = 1.0; set(c2_106780, NM(1461), Value(t252738), SITE(161786)); t252738; });
(void)({ const Value t252739 = nose2_106772; set(c2_106780, NM(3758), t252739, SITE(161787)); t252739; });
(void)({ const double t252740 = 0.36; set(c2_106780, NM(81), Value(t252740), SITE(161788)); t252740; });
(void)({ const double t252741 = 0.0; set(c2_106780, NM(226), Value(t252741), SITE(161789)); t252741; });
return undefined;
}
}
(void)({ const double t252743 = ({ double t252742 = ((-0.55) + (0.45 * std::sin((num(get(self, NM(507), SITE(161790))) * 0.31)))); (t252742 + (0.2 * std::sin((num(get(self, NM(507), SITE(161791))) * 0.83)))); }); set(self, NM(505), Value(t252743), SITE(161792)); t252743; });
if (truthy(get(self, NM(2210), SITE(161793)))) {
(void)({ const Value t252744 = self; ({ const Value t252745[] = {dt_106771, t_106770}; invoke(t252744, NM(3812), SITE(161794), t252745, uint32_t(2)); }); });
} else {
(void)({ const double t252746 = 0.0; set(self, NM(482), Value(t252746), SITE(161795)); t252746; });
}
if (less(get(self, NM(677), SITE(161796)), Value(1.0), 1)) {
(void)({ const Value t252747 = get(self, NM(2540), SITE(161797)); ({ const Value t252748[] = {t_106770, dt_106771, add(Value(std::fabs(v_106775)), ({ const Value t252749 = get(self, NM(3813), SITE(161798)); truthy(t252749) ? t252749 : Value(0.0); }))}; invoke(t252747, NM(655), SITE(161799), t252748, uint32_t(3)); }); });
}
(void)({ const Value t252750 = self; ({ const Value t252751[] = {t_106770, dt_106771, Value(v_106775), Value(w_106776)}; invoke(t252750, NM(6), SITE(161800), t252751, uint32_t(4)); }); });
(void)({ const Value t252752 = self; ({ const Value t252753[] = {t_106770, dt_106771, Value(v_106775), Value(w_106776)}; invoke(t252752, NM(1845), SITE(161801), t252753, uint32_t(4)); }); });
(void)({ const Value t252754 = self; ({ const Value t252755[] = {t_106770, dt_106771, Value(v_106775), Value(w_106776)}; invoke(t252754, NM(3814), SITE(161802), t252755, uint32_t(4)); }); });
(void)({ const Value t252756 = self; ({ const Value t252757[] = {t_106770, dt_106771, Value(v_106775)}; invoke(t252756, NM(3235), SITE(161803), t252757, uint32_t(3)); }); });
(void)({ const Value t252758 = self; ({ const Value t252759[] = {t_106770, dt_106771, Value(v_106775)}; invoke(t252758, NM(705), SITE(161804), t252759, uint32_t(3)); }); });
(void)({ const Value t252760 = self; ({ const Value t252761[] = {dt_106771}; invoke(t252760, NM(2744), SITE(161805), t252761, uint32_t(1)); }); });
(void)({ const Value t252762 = self; ({ const Value t252763[] = {t_106770, dt_106771, Value(v_106775)}; invoke(t252762, NM(1115), SITE(161806), t252763, uint32_t(3)); }); });
(void)({ const Value t252764 = self; const Value t252766 = get(t252764, NM(3771), SITE(161807)); const Value t252767 = add(t252766, Value(({ double t252769 = ({ Value t252768 = get(self, NM(3770), SITE(161808)); (num(t252768) - num(get(self, NM(3771), SITE(161809)))); }); (t252769 * Jmin(1.0, (num(dt_106771) * 5.0))); }))); set(t252764, NM(3771), t252767, SITE(161810)); t252767; });
if (truthy(({ const Value t252770 = get(self, NM(1538), SITE(161811)); !truthy(t252770) ? t252770 : Value(less(get(self, NM(3771), SITE(161812)), Value(0.985), 1)); }))) {
{
Value was_106781 = get(self, NM(1160), SITE(161813));
(void)({ const Value t252771 = self; const Value t252773 = get(t252771, NM(1160), SITE(161814)); const Value t252774 = add(t252773, dt_106771); set(t252771, NM(1160), t252774, SITE(161815)); t252774; });
if ((less(was_106781, Value(0.5), 0) && less(get(self, NM(1160), SITE(161816)), Value(0.5), 3))) {
{
{ double n3_106782 = 0.0;
for (; (n3_106782 < 7.0); (n3_106782 = (n3_106782 + 1.0))) {
(void)({ const Value t252776 = self; ({ const Value t252777[] = {Value(5.0), Value(({ Value t252779 = ({ Value t252778 = get(self, NM(321), SITE(161817)); add(t252778, get(get(self, NM(1082), SITE(161818)), NM(1990), SITE(161819))); }); (num(t252779) - (num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0))) * 0.8)); })), Value(0.05), Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 1.2)), Value(0.3), Value(1.3), Value(0.8)}; invoke(t252776, NM(1033), SITE(161820), t252777, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const Value t252780 = self; const Value t252782 = get(t252780, NM(164), SITE(161821)); const Value t252783 = add(t252782, Value(({ double t252785 = ({ Value t252784 = get(self, NM(3769), SITE(161822)); (num(t252784) - num(get(self, NM(164), SITE(161823)))); }); (t252785 * Jmin(1.0, (num(dt_106771) * 4.0))); }))); set(t252780, NM(164), t252783, SITE(161824)); t252783; });
(void)({ const double t252786 = 0.0; set(self, NM(1804), Value(t252786), SITE(161825)); t252786; });
{ Value i_106783 = lengthOf(get(self, NM(200), SITE(161826)), SITE(161827));
for (; truthy(({ const double t252788 = num(i_106783); i_106783 = Value((t252788 - 1.0)); t252788; })); ) {
{
Value a2_106784 = ({ Value t252789 = get(self, NM(200), SITE(161828)); element(t252789, i_106783); }); Value u_106785 = get(a2_106784, NM(174), SITE(161829));
(void)({ const Value t252790 = a2_106784; const Value t252792 = get(t252790, NM(1245), SITE(161830)); const Value t252793 = add(t252792, dt_106771); set(t252790, NM(1245), t252793, SITE(161831)); t252793; });
(void)({ const Value t252794 = a2_106784; ({ const Value t252795[] = {dt_106771}; invoke(t252794, NM(655), SITE(161832), t252795, uint32_t(1)); }); });
Value n3_106786 = ({ const Value t252796 = get(a2_106784, NM(124), SITE(161833)); !truthy(t252796) ? t252796 : get(get(a2_106784, NM(124), SITE(161834)), NM(126), SITE(161835)); });
if (equal(n3_106786, TX(1217))) {
(void)({ const Value t252797 = self; ({ const Value t252798[] = {a2_106784, dt_106771}; invoke(t252797, NM(3815), SITE(161836), t252798, uint32_t(2)); }); });
}
if (((equal(n3_106786, TX(1216)) && less(u_106785, Value(0.5), 2)) && less(get(a2_106784, NM(174), SITE(161837)), Value(0.5), 1))) {
{
(void)({ const Value t252799 = ps_106774; const Value t252801 = get(t252799, NM(3785), SITE(161838)); const Value t252802 = add(t252801, Value(0.22)); set(t252799, NM(3785), t252802, SITE(161839)); t252802; });
(void)({ const Value t252803 = ps_106774; const Value t252805 = get(t252803, NM(3784), SITE(161840)); const double t252806 = (num(t252805) - 0.15); set(t252803, NM(3784), Value(t252806), SITE(161841)); t252806; });
(void)({ const Value t252807 = self; ({ const Value t252808[] = {a2_106784}; invoke(t252807, NM(2503), SITE(161842), t252808, uint32_t(1)); }); });
}
}
if (truthy(get(a2_106784, NM(862), SITE(161843)))) {
(void)({ const Value t252809 = get(self, NM(200), SITE(161844)); ({ const Value t252810[] = {i_106783, Value(1.0)}; invoke(t252809, NM(540), SITE(161845), t252810, uint32_t(2)); }); });
}
}
} }
if ((((((less(ph_106777, Value(4.0), 3) || (((less(ph_106777, Value(2.0), 3) || !truthy(get(self, NM(101), SITE(161846)))) && (v_106775 < 0.3)) && (((less(get(t_106770, NM(2001), SITE(161847)), Value(0.0), 2) || less(get(t_106770, NM(2008), SITE(161848)), Value(0.0), 2)) || less(get(t_106770, NM(2596), SITE(161849)), Value(0.0), 2)) || ((less(get(t_106770, NM(2260), SITE(161850)), Value(0.0), 1) && !truthy(get(self, NM(101), SITE(161851)))) && !less(({ const Value t252812 = ({ const Value t252811 = get(t_106770, NM(820), SITE(161852)); !t252811.none() ? t252811 : get(t_106770, NM(2876), SITE(161853)); }); !t252812.none() ? t252812 : Value(0.0); }), Value(0.05), 1))))) && !truthy(get(self, NM(2210), SITE(161854)))) && !truthy(get(self, NM(2251), SITE(161855)))) && !truthy(get(self, NM(1576), SITE(161856)))) && less(({ const Value t252813 = self; const Value t252815 = get(t252813, NM(3768), SITE(161857)); const Value t252816 = add(t252815, dt_106771); set(t252813, NM(3768), t252816, SITE(161858)); t252816; }), Value(0.7), 1))) {
{
(void)({ const bool t252817 = true; set(self, NM(2251), Value(t252817), SITE(161859)); t252817; });
(void)({ const Value t252818 = self; ({ const Value t252819[] = {t_106770}; invoke(t252818, NM(698), SITE(161860), t252819, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t252824 = get(self, NM(404), SITE(161861)); !truthy(t252824) ? t252824 : Value(less(({ const Value t252820 = get(self, NM(404), SITE(161862)); const Value t252822 = get(t252820, NM(174), SITE(161863)); const Value t252823 = add(t252822, dt_106771); set(t252820, NM(174), t252823, SITE(161864)); t252823; }), Value(4.2), 1)); }))) {
(void)({ const Value t252825 = null; set(self, NM(404), t252825, SITE(161865)); t252825; });
}
if (truthy(({ const Value t252834 = ({ const Value t252831 = ({ const Value t252830 = ({ const Value t252829 = ({ const Value t252828 = ({ const Value t252827 = ({ const Value t252826 = get(self, NM(1785), SITE(161866)); !truthy(t252826) ? t252826 : Value(!truthy(get(self, NM(2210), SITE(161867)))); }); !truthy(t252827) ? t252827 : Value(!truthy(get(self, NM(101), SITE(161868)))); }); !truthy(t252828) ? t252828 : Value(less(get(t_106770, NM(2260), SITE(161869)), Value(0.0), 1)); }); !truthy(t252829) ? t252829 : Value(less(get(t_106770, NM(2001), SITE(161870)), Value(0.0), 1)); }); !truthy(t252830) ? t252830 : Value(less(get(t_106770, NM(2008), SITE(161871)), Value(0.0), 1)); }); !truthy(t252831) ? t252831 : Value(less(get(t_106770, NM(2596), SITE(161872)), Value(0.0), 1)); }); !truthy(t252834) ? t252834 : Value(less(({ const Value t252833 = ({ const Value t252832 = get(t_106770, NM(820), SITE(161873)); !t252832.none() ? t252832 : get(t_106770, NM(2876), SITE(161874)); }); !t252833.none() ? t252833 : Value(0.0); }), Value(0.05), 1)); }))) {
{
(void)({ const double t252835 = 0.0; set(get(self, NM(200), SITE(161875)), NM(82), Value(t252835), SITE(161876)); t252835; });
(void)({ const Value t252836 = null; set(self, NM(1785), t252836, SITE(161877)); t252836; });
(void)({ const bool t252837 = true; set(ps_106774, NM(362), Value(t252837), SITE(161878)); t252837; });
(void)({ const double t252839 = ({ const double t252838 = 0.0; set(self, NM(3771), Value(t252838), SITE(161879)); t252838; }); set(self, NM(3770), Value(t252839), SITE(161880)); t252839; });
(void)({ const bool t252840 = false; set(self, NM(2251), Value(t252840), SITE(161881)); t252840; });
(void)({ const double t252841 = 0.0; set(self, NM(3768), Value(t252841), SITE(161882)); t252841; });
}
}
if (truthy(({ const Value t252847 = ({ const Value t252843 = ({ const bool t252842 = less(get(self, NM(677), SITE(161883)), Value(1.0), 1); !t252842 ? Value(t252842) : get(self, NM(1785), SITE(161884)); }); !truthy(t252843) ? t252843 : Value(!truthy(get(self, NM(1092), SITE(161885)))); }); !truthy(t252847) ? t252847 : ({ const Value t252846 = get(self, NM(2270), SITE(161886)); truthy(t252846) ? t252846 : ({ const Value t252844 = self; ({ const Value t252845[] = {t_106770}; invoke(t252844, NM(1877), SITE(161887), t252845, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t252848 = self; ({ const Value t252849[] = {dt_106771}; invoke(t252848, NM(3816), SITE(161888), t252849, uint32_t(1)); }); });
}
(void)({ const Value t252850 = self; ({ const Value t252851[] = {t_106770, dt_106771}; invoke(t252850, NM(934), SITE(161889), t252851, uint32_t(2)); }); });
return undefined;
}
// front 154135
Value w18112(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107342 = c[0]; Value v_107343 = c[1]; 
if ((!truthy(get(self, NM(677), SITE(163462))) || !truthy(get(self, NM(3464), SITE(163463))))) {
return undefined;
}
Value k_107344 = get(v_107343, NM(152), SITE(163464)); Value y_107345 = get(v_107343, NM(8), SITE(163465)); Value K2_107346 = get(self, NM(1204), SITE(163466));
(void)({ const Value t254548 = x_107342; invoke(t254548, NM(35), SITE(163467), nullptr, uint32_t(0)); });
(void)({ const Value t254549 = TX(225); set(x_107342, NM(303), t254549, SITE(163468)); t254549; });
if (less(get(self, NM(1326), SITE(163469)), Value(0.02), 1)) {
(void)({ const Value t254550 = self; ({ const Value t254551[] = {x_107342, v_107343}; invoke(t254550, NM(3833), SITE(163470), t254551, uint32_t(2)); }); });
}
(void)({ const Value t254552 = self; ({ const Value t254553[] = {x_107342, v_107343, Value(1.0)}; invoke(t254552, NM(3259), SITE(163471), t254553, uint32_t(3)); }); });
{ double i_107347 = 0.0;
for (; ({ double t254555 = i_107347; less(Value(t254555), lengthOf(get(self, NM(200), SITE(163472)), SITE(163473)), 0); }); (i_107347 = (i_107347 + 1.0))) {
if (truthy(({ const Value t254560 = get(({ Value t254556 = get(self, NM(200), SITE(163474)); element(t254556, i_107347); }), NM(1964), SITE(163475)); !truthy(t254560) ? t254560 : ({ const Value t254557 = self; ({ const Value t254558[] = {({ Value t254559 = get(self, NM(200), SITE(163476)); element(t254559, i_107347); })}; invoke(t254557, NM(3834), SITE(163477), t254558, uint32_t(1)); }); }); }))) {
(void)({ const Value t254561 = self; ({ const Value t254562[] = {x_107342, v_107343, ({ Value t254563 = get(self, NM(200), SITE(163478)); element(t254563, i_107347); })}; invoke(t254561, NM(764), SITE(163479), t254562, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t254564 = less(get(self, NM(3771), SITE(163480)), Value(0.02), 1); !t254564 ? Value(t254564) : get(self, NM(1082), SITE(163481)); }))) {
(void)({ const Value t254565 = self; ({ const Value t254566[] = {x_107342, ({ const Value t254567 = v_107343; ({ const Value t254568[] = {get(self, NM(321), SITE(163482))}; invoke(t254567, NM(481), SITE(163483), t254568, uint32_t(1)); }); }), y_107345, k_107344}; invoke(t254565, NM(3835), SITE(163484), t254566, uint32_t(4)); }); });
}
{ double i_107348 = 0.0;
for (; ({ double t254570 = i_107348; less(Value(t254570), lengthOf(get(self, NM(200), SITE(163485)), SITE(163486)), 0); }); (i_107348 = (i_107348 + 1.0))) {
if (truthy(({ const Value t254575 = get(({ Value t254571 = get(self, NM(200), SITE(163487)); element(t254571, i_107348); }), NM(1964), SITE(163488)); !truthy(t254575) ? t254575 : Value(!truthy(({ const Value t254572 = self; ({ const Value t254573[] = {({ Value t254574 = get(self, NM(200), SITE(163489)); element(t254574, i_107348); })}; invoke(t254572, NM(3834), SITE(163490), t254573, uint32_t(1)); }); }))); }))) {
(void)({ const Value t254576 = self; ({ const Value t254577[] = {x_107342, v_107343, ({ Value t254578 = get(self, NM(200), SITE(163491)); element(t254578, i_107348); })}; invoke(t254576, NM(764), SITE(163492), t254577, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t254579 = get(self, NM(1804), SITE(163493)); !truthy(t254579) ? t254579 : get(self, NM(1531), SITE(163494)); }))) {
{
const Value t254580 = listOf(get(self, NM(1531), SITE(163495))); Value a2_107349 = element(t254580, 0.0); Value b_107350 = element(t254580, 1.0); Value c2_107351 = element(t254580, 2.0); Value d_107352 = element(t254580, 3.0); Value X_107353 = ({ const Value t254581 = v_107343; ({ const Value t254582[] = {a2_107349}; invoke(t254581, NM(481), SITE(163496), t254582, uint32_t(1)); }); }); double Y_107354 = (num(y_107345) - (num(b_107350) * num(k_107344))); Value U2_107355 = ({ const Value t254583 = v_107343; ({ const Value t254584[] = {c2_107351}; invoke(t254583, NM(481), SITE(163497), t254584, uint32_t(1)); }); }); double W9_107356 = (num(y_107345) - (num(d_107352) * num(k_107344))); double w_107357 = (0.2 * num(k_107344)); Value G23_107358 = ({ const Value t254585 = x_107342; ({ const Value t254586[] = {X_107353, Value(Y_107354), U2_107355, Value(W9_107356)}; invoke(t254585, NM(301), SITE(163498), t254586, uint32_t(4)); }); });
(void)({ const Value t254587 = G23_107358; ({ const Value t254588[] = {Value(0.0), TX(14072)}; invoke(t254587, NM(45), SITE(163499), t254588, uint32_t(2)); }); });
(void)({ const Value t254589 = G23_107358; ({ const Value t254590[] = {Value(1.0), TX(14073)}; invoke(t254589, NM(45), SITE(163500), t254590, uint32_t(2)); }); });
(void)({ const Value t254591 = G23_107358; set(x_107342, NM(27), t254591, SITE(163501)); t254591; });
(void)({ const Value t254592 = x_107342; invoke(t254592, NM(119), SITE(163502), nullptr, uint32_t(0)); });
(void)({ const Value t254593 = x_107342; ({ const Value t254594[] = {X_107353, Value((Y_107354 - (0.02 * num(k_107344))))}; invoke(t254593, NM(326), SITE(163503), t254594, uint32_t(2)); }); });
(void)({ const Value t254595 = x_107342; ({ const Value t254596[] = {U2_107355, Value((W9_107356 - w_107357))}; invoke(t254595, NM(276), SITE(163504), t254596, uint32_t(2)); }); });
(void)({ const Value t254597 = x_107342; ({ const Value t254598[] = {U2_107355, Value((W9_107356 + w_107357))}; invoke(t254597, NM(276), SITE(163505), t254598, uint32_t(2)); }); });
(void)({ const Value t254599 = x_107342; ({ const Value t254600[] = {X_107353, Value((Y_107354 + (0.02 * num(k_107344))))}; invoke(t254599, NM(276), SITE(163506), t254600, uint32_t(2)); }); });
(void)({ const Value t254601 = x_107342; invoke(t254601, NM(277), SITE(163507), nullptr, uint32_t(0)); });
(void)({ const Value t254602 = x_107342; invoke(t254602, NM(204), SITE(163508), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t254603 = self; ({ const Value t254604[] = {x_107342, v_107343}; invoke(t254603, NM(802), SITE(163509), t254604, uint32_t(2)); }); });
(void)({ const Value t254605 = self; ({ const Value t254606[] = {x_107342, v_107343}; invoke(t254605, NM(3680), SITE(163510), t254606, uint32_t(2)); }); });
(void)({ const Value t254607 = x_107342; invoke(t254607, NM(40), SITE(163511), nullptr, uint32_t(0)); });
return undefined;
}
// roof 155131
Value w18192(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107936 = c[0]; Value r4_107937 = c[1]; 
return (truthy(get(self, NM(2642), SITE(164723))) ? ({ const Value t255933 = ({ const Value t255932 = get(get(self, NM(1582), SITE(164720)), NM(1037), SITE(164721)); truthy(t255932) ? t255932 : Value(array()); }); ({ const Value t255934[] = {Value(function(w18193, "", 2, {l_107936, r4_107937}, 2)), Value(9999.0)}; invoke(t255933, NM(132), SITE(164722), t255934, uint32_t(2)); }); }) : Value(9999.0));
}
// function 155495
Value w18235(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value x_108116 = c.fn->held_()[0]; const double e_108188 = num(c.fn->held_()[1]); const Value M7_108185 = c.fn->held_()[2]; const double cw_108187 = num(c.fn->held_()[3]); const Value side8_108132 = c.fn->held_()[4]; const Value h4_108118 = c.fn->held_()[5]; const Value f3_108123 = c.fn->held_()[6]; const double y_108184 = num(c.fn->held_()[7]); const Value own9_108182 = c.fn->held_()[8];  Value q2_108193 = c[0]; Value i_108194 = c[1]; 
return ({ const Value t257035[] = {x_108116, q2_108193, Value(((e_108188 + 10.0) - ((num(lengthOf(M7_108185, SITE(165885))) - num(i_108194)) * cw_108187))), Value((truthy(side8_108132) ? ((num(h4_108118) - num(get(f3_108123, NM(3880), SITE(165886)))) + 30.0) : (y_108184 + (truthy(({ const Value t257036 = own9_108182; !truthy(t257036) ? t257036 : Value(equal(get(self, NM(83), SITE(165887)), Value(20.0))); })) ? 14.0 : 0.0)))), Value(17.5), get(G.C_30, NM(211), SITE(165888))}; call(G.figure_105, undefined, t257035, uint32_t(6)); });
}
// after 157402
Value w18418(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108776 = c[0]; Value me_108777 = c[1]; Value dt_108778 = c[2]; 
Value c2_108779 = get(get(self, NM(153), SITE(167636)), NM(2227), SITE(167637)); Value q2_108780 = ({ const Value t258817 = get(self, NM(1892), SITE(167638)); truthy(t258817) ? t258817 : me_108777; });
if (!truthy(get(self, NM(450), SITE(167639)))) {
return undefined;
}
Value W9_108781 = get(H7_108776, NM(219), SITE(167640)); Value mine7_108782 = get(H7_108776, NM(1077), SITE(167641));
if (less(dt_108778, Value(0.0), 1)) {
{
Value a2_108783 = ({ const Value t258818[] = {Value((({ Value t258822 = ({ const Value t258819 = get(me_108777, NM(296), SITE(167642)); truthy(t258819) ? t258819 : Value(0.0); }); (num(t258822) - num(({ const Value t258821 = ({ const Value t258820 = get(self, NM(3939), SITE(167643)); !t258820.none() ? t258820 : get(me_108777, NM(296), SITE(167644)); }); !t258821.none() ? t258821 : Value(0.0); }))); }) / num(dt_108778))), Value((-30.0)), Value(30.0)}; call(G.clamp4_264, undefined, t258818, uint32_t(3)); });
(void)({ const Value t258823 = get(me_108777, NM(296), SITE(167645)); set(self, NM(3939), t258823, SITE(167646)); t258823; });
(void)({ const Value t258828 = ({ Value t258827 = ({ const Value t258824 = get(self, NM(808), SITE(167647)); truthy(t258824) ? t258824 : Value(0.0); }); add(t258827, Value(({ double t258826 = (num(a2_108783) - num(({ const Value t258825 = get(self, NM(808), SITE(167648)); truthy(t258825) ? t258825 : Value(0.0); }))); (t258826 * Jmin(1.0, (num(dt_108778) * 12.0))); }))); }); set(self, NM(808), t258828, SITE(167649)); t258828; });
}
}
(void)({ const Value t258830 = ({ const Value t258829 = get(q2_108780, NM(0), SITE(167650)); truthy(t258829) ? t258829 : Value(0.0); }); set(mine7_108782, NM(0), t258830, SITE(167651)); t258830; });
(void)({ const Value t258832 = ({ const Value t258831 = get(q2_108780, NM(38), SITE(167652)); truthy(t258831) ? t258831 : Value(0.0); }); set(mine7_108782, NM(38), t258832, SITE(167653)); t258832; });
(void)({ const Value t258834 = ({ const Value t258833 = get(q2_108780, NM(2027), SITE(167654)); truthy(t258833) ? t258833 : Value(0.0); }); set(mine7_108782, NM(2027), t258834, SITE(167655)); t258834; });
(void)({ const Value t258836 = ({ const Value t258835 = get(q2_108780, NM(392), SITE(167656)); truthy(t258835) ? t258835 : Value(0.0); }); set(mine7_108782, NM(392), t258836, SITE(167657)); t258836; });
for (Walk t258837(get(H7_108776, NM(3927), SITE(167658))); t258837.next();) { Value b_108784 = t258837.now();
{
if (truthy(({ const Value t258841 = ({ const Value t258840 = get(b_108784, NM(2039), SITE(167659)); truthy(t258840) ? t258840 : ({ const Value t258838 = get(self, NM(3568), SITE(167660)); ({ const Value t258839[] = {get(b_108784, NM(1291), SITE(167661))}; invoke(t258838, NM(84), SITE(167662), t258839, uint32_t(1)); }); }); }); truthy(t258841) ? t258841 : Value((equal(get(b_108784, NM(507), SITE(167663)), null) && !truthy(get(b_108784, NM(143), SITE(167664))))); }))) {
continue;
}
(void)({ const Value t258842 = get(self, NM(3568), SITE(167665)); ({ const Value t258843[] = {get(b_108784, NM(1291), SITE(167666))}; invoke(t258842, NM(307), SITE(167667), t258843, uint32_t(1)); }); });
(void)({ const Value t258844 = self; ({ const Value t258845[] = {get(G.SAY4_5229, NM(3932), SITE(167668)), listed({get(b_108784, NM(1291), SITE(167669)), ({ const Value t258846[] = {({ const Value t258847 = get(b_108784, NM(507), SITE(167670)); truthy(t258847) ? t258847 : Value(0.0); }), Value(10000.0)}; call(G.r_5246, undefined, t258846, uint32_t(2)); }), Value((truthy(({ const Value t258849 = ({ const Value t258848 = get(b_108784, NM(1077), SITE(167671)); !truthy(t258848) ? t258848 : get(W9_108781, NM(2268), SITE(167672)); }); !truthy(t258849) ? t258849 : Value(!equal(get(b_108784, NM(507), SITE(167673)), null)); })) ? 2.0 : 0.0)), ({ const Value t258850[] = {({ const Value t258851 = get(b_108784, NM(13), SITE(167674)); truthy(t258851) ? t258851 : Value(0.0); })}; call(G.r_5246, undefined, t258850, uint32_t(1)); }), ({ const Value t258852[] = {get(b_108784, NM(2034), SITE(167675))}; call(G.r_5246, undefined, t258852, uint32_t(1)); }), Value(Jmax(0.0, num(({ const Value t258853 = G.OUTS_5242; ({ const Value t258854[] = {get(b_108784, NM(143), SITE(167676))}; invoke(t258853, NM(229), SITE(167677), t258854, uint32_t(1)); }); }))))})}; invoke(t258844, NM(1182), SITE(167678), t258845, uint32_t(2)); }); });
}
}
if (((num(c2_108779) - num(get(self, NM(3925), SITE(167679)))) > 28.0)) {
{
(void)({ const Value t258855 = c2_108779; set(self, NM(3925), t258855, SITE(167680)); t258855; });
Value l_108785 = ({ Arr* t258856 = array(5); t258856->push(get(self, NM(80), SITE(167681))); t258856->push(({ const Value t258857[] = {c2_108779, Value(10.0)}; call(G.r_5246, undefined, t258857, uint32_t(2)); })); t258856->push(Value((equal(get(W9_108781, NM(1913), SITE(167683)), TX(2897)) ? 1.0 : (equal(get(W9_108781, NM(1913), SITE(167682)), TX(2896)) ? 2.0 : 0.0)))); t258856->push(Value(0.0)); spread(t258856, ({ const Value t258858 = self; ({ const Value t258859[] = {H7_108776, mine7_108782, get(self, NM(808), SITE(167684))}; invoke(t258858, NM(1502), SITE(167685), t258859, uint32_t(3)); }); })); Value{t258856}; });
double n3_108786 = 1.0;
if (truthy(get(self, NM(2428), SITE(167686)))) {
for (Walk t258860(get(H7_108776, NM(2181), SITE(167687))); t258860.next();) { Value b_108787 = t258860.now();
{
(void)({ const Value t258862 = (({ Value t258861 = get(b_108787, NM(3788), SITE(167690)); equal(t258861, ({ 0.0; undefined; })); }) ? get(b_108787, NM(296), SITE(167688)) : get(b_108787, NM(3788), SITE(167689))); set(b_108787, NM(3788), t258862, SITE(167691)); t258862; });
double a2_108788 = ({ double t258865 = ({ Value t258863 = get(b_108787, NM(296), SITE(167692)); (num(t258863) - num(get(b_108787, NM(3788), SITE(167693)))); }); (t258865 / Jmax(0.02, ((num(c2_108779) - num(({ const Value t258864 = get(b_108787, NM(3940), SITE(167694)); !t258864.none() ? t258864 : Value((num(c2_108779) - 33.0)); }))) / 1000.0))); });
(void)({ const Value t258866 = get(b_108787, NM(296), SITE(167695)); set(b_108787, NM(3788), t258866, SITE(167696)); t258866; });
(void)({ const Value t258867 = c2_108779; set(b_108787, NM(3940), t258867, SITE(167697)); t258867; });
(void)({ const Value t258868 = l_108785; ({ Arr* t258869 = array(1); spread(t258869, ({ const Value t258870 = self; ({ const Value t258871[] = {H7_108776, b_108787, Value(a2_108788)}; invoke(t258870, NM(1502), SITE(167698), t258871, uint32_t(3)); }); })); const Value t258869r = invoke(t258868, NM(2), SITE(167699), t258869->a, uint32_t(t258869->n)); keep(t258869); t258869r; }); });
(n3_108786 = (n3_108786 + 1.0));
}
}
}
(void)({ const double t258872 = n3_108786; put(l_108785, Value(3.0), Value(t258872)); t258872; });
(void)({ const Value t258873 = get(self, NM(153), SITE(167700)); ({ const Value t258874[] = {Value(0.0), l_108785}; invoke(t258873, NM(234), SITE(167701), t258874, uint32_t(2)); }); });
}
}
if (truthy(get(self, NM(2428), SITE(167702)))) {
(void)({ const Value t258875 = self; ({ const Value t258876[] = {H7_108776, c2_108779}; invoke(t258875, NM(843), SITE(167703), t258876, uint32_t(2)); }); });
}
return undefined;
}
// step 157540
Value w18424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_108804 = c[0]; Value dt_108805 = c[1]; Value v_108806 = c[2]; 
double a2_108807 = std::fabs(num(v_108806)); double to2_108808 = (num(want_108804) * (1.0 - (0.26 * num(({ const Value t258933[] = {Value(a2_108807), Value(8.0), Value(26.0)}; call(G.ease13_5252, undefined, t258933, uint32_t(3)); }))))); bool back6_108809 = (((num(get(self, NM(7), SITE(167749))) * to2_108808) <= 0.0) && !equal(get(self, NM(7), SITE(167750)), Value(0.0))); double rate_108810 = ((back6_108809 ? 9.0 : 4.2) * num(dt_108805));
(void)({ const Value t258934 = self; const Value t258936 = get(t258934, NM(7), SITE(167751)); const Value t258937 = add(t258936, ({ const Value t258938[] = {Value((to2_108808 - num(get(self, NM(7), SITE(167752))))), Value((-rate_108810)), Value(rate_108810)}; call(G.clamp26_5251, undefined, t258938, uint32_t(3)); })); set(t258934, NM(7), t258937, SITE(167753)); t258937; });
return get(self, NM(7), SITE(167754));
}
// shoes 157691
Value w18431(const Call& c) { Globals& G = *now_; (void)c;     Value car3_108831 = c[0]; Value t258974 = c[1]; if (t258974.undef()) t258974 = Value(1400.0); Value kg_108832 = t258974; 
return made(SHAPE(2539), {car3_108831, kg_108832, ({ const Value t258975 = element(G.SIDE7_5267, car3_108831); !t258975.none() ? t258975 : Value(0.85); }), Value(({ double t258977 = (0.3 * num(({ const Value t258976 = element(G.PRESS2_5268, car3_108831); truthy(t258976) ? t258976 : Value(0.0); }))); (t258977 / (num(kg_108832) * G.G20_5264)); })), ({ const Value t258978 = G.BIKES4_5269; ({ const Value t258979[] = {car3_108831}; invoke(t258978, NM(84), SITE(167776), t258979, uint32_t(1)); }); })});
}
// pulledUp 159630
Value w18601(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value left_109554 = c[0]; 
Value n3_109555 = get(self, NM(219), SITE(170153));
if (truthy(get(n3_109555, NM(860), SITE(170154)))) {
return undefined;
}
if ((less(left_109554, Value(8.0), 0) && !truthy(get(n3_109555, NM(4038), SITE(170155))))) {
{
(void)({ const bool t261314 = true; set(n3_109555, NM(4038), Value(t261314), SITE(170156)); t261314; });
if (less(left_109554, Value(3.0), 0)) {
(void)({ const Value t261315 = self; ({ const Value t261316[] = {Value(2.0), TX(14432), made(SHAPE(2566), {Value(0.7)})}; invoke(t261315, NM(3055), SITE(170157), t261316, uint32_t(3)); }); });
} else {
(void)({ const Value t261317 = self; ({ const Value t261318[] = {Value(0.8), Value(2.0), listed({TX(14432), TX(1183), TX(14420)}), made(SHAPE(2566), {Value(0.5)})}; invoke(t261317, NM(4020), SITE(170158), t261318, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t261320 = ({ const Value t261319 = get(n3_109555, NM(1169), SITE(170159)); truthy(t261319) ? t261319 : get(n3_109555, NM(2162), SITE(170160)); }); !truthy(t261320) ? t261320 : Value(!truthy(get(n3_109555, NM(1326), SITE(170161)))); }))) {
return ({ const Value t261321 = self; invoke(t261321, NM(4030), SITE(170162), nullptr, uint32_t(0)); });
}
(void)({ const Value t261322 = self; ({ const Value t261323[] = {Value(0.25), Value(1.0), listed({TX(1432), TX(1676)}), made(SHAPE(2571), {Value(0.15), Value(0.6)})}; invoke(t261322, NM(4020), SITE(170163), t261323, uint32_t(4)); }); });
return undefined;
}
// cue 159848
Value w18627(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_109655 = c[0]; Value pri_109656 = c[1]; Value late3_109657 = c[2]; Value q2_109658 = c[3]; Value t261712 = c[4]; if (t261712.undef()) t261712 = Value(object()); const Value t261713 = t261712; needObject(t261713); Value t261714 = get(t261713, NM(57), SITE(170498)); if (t261714.undef()) t261714 = Value(0.3); Value far8_109659 = t261714; Value t261715 = get(t261713, NM(987), SITE(170499)); if (t261715.undef()) t261715 = null; Value pan3_109660 = t261715; Value t261716 = get(t261713, NM(215), SITE(170500)); if (t261716.undef()) t261716 = Value(0.0); Value dim15_109661 = t261716; Value t261717 = get(t261713, NM(4021), SITE(170501)); if (t261717.undef()) t261717 = Value(false); Value inHush_109662 = t261717; Value t261718 = get(t261713, NM(1964), SITE(170502)); if (t261718.undef()) t261718 = Value(false); Value layer_109663 = t261718; 
Value many4_109664 = element(({ Value t261719 = G.KIND14_5351; element(t261719, get(c2_109655, NM(2342), SITE(170503))); }), 3.0); Value p_109665 = made(SHAPE(2580), {c2_109655, pri_109656, add(get(self, NM(174), SITE(170504)), late3_109657), q2_109658, far8_109659, ({ const Value t261722 = pan3_109660; !t261722.none() ? t261722 : Value(({ double t261721 = ((num(({ const Value t261720 = self; invoke(t261720, NM(1391), SITE(170505), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t261721 * (truthy(many4_109664) ? 0.35 : 0.85)); })); }), Value((1.0 + ({ double t261724 = ((num(({ const Value t261723 = self; invoke(t261723, NM(1391), SITE(170506), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t261724 * (truthy(many4_109664) ? 0.03 : 0.05)); }))), Value(({ Value t261729 = ({ Value t261728 = add(element(({ Value t261725 = G.KIND14_5351; element(t261725, get(c2_109655, NM(2342), SITE(170507))); }), 0.0), dim15_109661); add(t261728, Value((truthy(many4_109664) ? ({ double t261726 = ((-7.0) + (7.0 * num(q2_109658))); (t261726 + ((num(get(self, NM(4003), SITE(170508))) - 2.0) * 1.5)); }) : ((-2.0) * num(({ const Value t261727 = self; invoke(t261727, NM(1391), SITE(170509), nullptr, uint32_t(0)); })))))); }); (num(t261729) - (num(far8_109659) * 5.0)); })), inHush_109662, layer_109663, Value((truthy(many4_109664) ? ({ double t261731 = (3.5 + (10.0 * num(q2_109658))); (t261731 + (2.0 * num(({ const Value t261730 = self; invoke(t261730, NM(1391), SITE(170510), nullptr, uint32_t(0)); })))); }) : 99.0))});
(void)({ Value t261738 = get(self, NM(698), SITE(170515)); Value t261739 = get(c2_109655, NM(2342), SITE(170516)); ({ const Value t261737 = ({ Value t261736 = ({ Value t261733 = get(p_109665, NM(81), SITE(170511)); add(t261733, element(({ Value t261732 = G.KIND14_5351; element(t261732, get(c2_109655, NM(2342), SITE(170512))); }), 1.0)); }); add(t261736, Value((truthy(many4_109664) ? 0.0 : ({ double t261735 = (6.0 * num(({ const Value t261734 = self; invoke(t261734, NM(1391), SITE(170513), nullptr, uint32_t(0)); }))); (t261735 / num(add(Value(0.3), get(self, NM(4002), SITE(170514))))); })))); }); put(t261738, t261739, t261737); t261737; }); });
(void)({ const Value t261740 = get(self, NM(142), SITE(170517)); ({ const Value t261741[] = {p_109665}; invoke(t261740, NM(2), SITE(170518), t261741, uint32_t(1)); }); });
(void)({ const Value t261742 = self; ({ const Value t261743[] = {get(c2_109655, NM(80), SITE(170519))}; invoke(t261742, NM(1329), SITE(170520), t261743, uint32_t(1)); }); });
return undefined;
}
// fade 160087
Value w18663(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_109765 = c[0]; Value to2_109766 = c[1]; Value s2_109767 = c[2]; Value end2_109768 = c[3]; 
if (!truthy(({ Value t262122; t262122 = ({ const Value t262123 = b_109765; if (t262123.none()) goto L262121; get(t262123, NM(886), SITE(170943)); }); L262121: t262122; }))) {
{
if (truthy(b_109765)) {
(void)({ const bool t262124 = true; set(b_109765, NM(2373), Value(t262124), SITE(170944)); t262124; });
}
return undefined;
}
}
Value a2_109769 = get(get(self, NM(2220), SITE(170945)), NM(4048), SITE(170946));
(void)({ const Value t262125 = get(get(b_109765, NM(886), SITE(170947)), NM(886), SITE(170948)); ({ const Value t262126[] = {to2_109766, a2_109769, Value(Jmax(0.02, (num(s2_109767) / 3.0)))}; invoke(t262125, NM(4050), SITE(170949), t262126, uint32_t(3)); }); });
if (truthy(end2_109768)) {
{ try {
(void)({ const Value t262128 = get(b_109765, NM(1076), SITE(170950)); ({ const Value t262129[] = {add(a2_109769, Value((num(s2_109767) * 1.6)))}; invoke(t262128, NM(1159), SITE(170951), t262129, uint32_t(1)); }); });
}
 catch (Thrown& t262127) { (void)t262127; 
} }
}
return undefined;
}
// function 160275
Value w18734(const Call& c) { Globals& G = *now_; (void)c;     Value e_109875 = c[0]; 
return Value((({ double t262770 = ({ Value t262767 = ({ const Value t262764[] = {e_109875, TX(14458), TX(1970), TX(13541), TX(14460), TX(4491), TX(2563)}; call(G.at16_5367, undefined, t262764, uint32_t(7)); }); (num(t262767) * num(({ const Value t262765 = e_109875; ({ const Value t262766[] = {Value(2.0), Value(8.0)}; invoke(t262765, NM(624), SITE(171357), t262766, uint32_t(2)); }); }))); }); (t262770 * num(add(Value(0.2), ({ const Value t262768 = e_109875; ({ const Value t262769[] = {Value(275.0), Value(140.0)}; invoke(t262768, NM(652), SITE(171358), t262769, uint32_t(2)); }); })))); }) * 0.5));
}
// function 160304
Value w18762(const Call& c) { Globals& G = *now_; (void)c;     Value e_109903 = c[0]; 
return Value((({ Value t262940 = ({ const Value t262939[] = {e_109903, TX(13074), TX(594), TX(14463)}; call(G.at16_5367, undefined, t262939, uint32_t(4)); }); (num(t262940) * num(get(e_109903, NM(549), SITE(171431)))); }) * 0.4));
}
// function 160428
Value w18877(const Call& c) { Globals& G = *now_; (void)c;     Value e_110021 = c[0]; 
return ({ const Value t263730[] = {get(e_110021, NM(608), SITE(171808)), Value(0.0), Value(4.0)}; call(G.up3_5365, undefined, t263730, uint32_t(3)); });
}
// up4 160468
Value w18901(const Call& c) { Globals& G = *now_; (void)c;     Value x_110047 = c[0]; Value a2_110048 = c[1]; Value b_110049 = c[2]; 
Value t_110050 = ({ const Value t263766[] = {Value(({ double t263767 = (num(x_110047) - num(a2_110048)); (t263767 / (num(b_110049) - num(a2_110048))); }))}; call(G.lim4_5386, undefined, t263766, uint32_t(1)); });
return Value(({ double t263768 = (num(t_110050) * num(t_110050)); (t263768 * (3.0 - (2.0 * num(t_110050)))); }));
}
// function 160598
Value w18986(const Call& c) { (void)c;     Value e_110135 = c[0]; 
return Value((({ Value t264361 = ({ const Value t264357 = e_110135; ({ const Value t264358[] = {TX(3654), TX(600), TX(486), TX(34)}; invoke(t264357, NM(81), SITE(172135), t264358, uint32_t(4)); }); }); (num(t264361) * num(({ Value t264360 = ({ Value t264359 = get(e_110135, NM(4086), SITE(172136)); add(t264359, get(e_110135, NM(426), SITE(172137))); }); add(t264360, Value((0.25 * num(get(e_110135, NM(502), SITE(172138)))))); }))); }) * 0.35));
}
// function 160627
Value w19012(const Call& c) { (void)c;     Value e_110161 = c[0]; 
return Value(({ double t264550 = ({ Value t264547 = ({ const Value t264543 = e_110161; ({ const Value t264544[] = {TX(2240), TX(486), TX(14457)}; invoke(t264543, NM(81), SITE(172235), t264544, uint32_t(3)); }); }); (num(t264547) * num(({ const Value t264545 = e_110161; ({ const Value t264546[] = {Value((-3.0)), Value(2.0)}; invoke(t264545, NM(624), SITE(172236), t264546, uint32_t(2)); }); }))); }); (t264550 * num(add(Value(0.3), ({ const Value t264548 = e_110161; ({ const Value t264549[] = {Value(35.0), Value(230.0)}; invoke(t264548, NM(652), SITE(172237), t264549, uint32_t(2)); }); })))); }));
}
// function 161021
Value w19096(const Call& c) { (void)c;   const Value v_110372 = c.fn->held_()[0];  Value r4_110376 = c[0]; 
return Value(equal(get(r4_110376, NM(296), SITE(173064)), v_110372));
}
// function 161742
Value w19173(const Call& c) { (void)c;   const Value H7_110677 = c.fn->held_()[0];  Value a2_110694 = c[0]; Value b_110695 = c[1]; 
return Value(({ Value t266708 = element(element(H7_110677, b_110695), 1.0); (num(t266708) - num(element(element(H7_110677, a2_110694), 1.0))); }));
}
// function 162273
Value w19224(const Call& c) { (void)c;   const Value g_110892 = c.fn->held_()[0]; const Value f3_110893 = c.fn->held_()[1]; const Value f22_110894 = c.fn->held_()[2]; const Value n3_110898 = c.fn->held_()[3]; Box* h4_110899 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
for (Walk t267485(listed({g_110892, f3_110893, f22_110894, n3_110898, h4_110899->v})); t267485.next();) { Value q2_110906 = t267485.now();
{ try {
(void)({ Value t267488; t267488 = ({ const Value t267489 = q2_110906; if (t267489.none()) goto L267487; invoke(t267489, NM(3908), SITE(174956), nullptr, uint32_t(0)); }); L267487: t267488; });
}
 catch (Thrown& t267486) { (void)t267486; 
} }
}
return undefined;
}
// function 162974
Value w19350(const Call& c) { (void)c;     Value a2_111312 = c[0]; Value c2_111313 = c[1]; 
return add(a2_111312, (equal(Value(kindOf(c2_111313)), TX(1963)) ? c2_111313 : get(c2_111313, NM(85), SITE(175932))));
}
// function 163003
Value w19359(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value o_111329 = c.fn->held_()[0]; const Value day17_111331 = c.fn->held_()[1]; const Value H7_111330 = c.fn->held_()[2];  Value k2_111335 = c[0]; 
return ({ const Value t268734 = ({ const Value t268732 = ({ Value t268730 = get(get(self, NM(296), SITE(175983)), NM(64), SITE(175984)); element(t268730, add(TX(14567), k2_111335)); }); !truthy(t268732) ? t268732 : ({ Value t268731 = element(get(self, NM(296), SITE(175985)), o_111329); element(t268731, add(TX(14567), k2_111335)); }); }); !truthy(t268734) ? t268734 : Value(!({ double t268733 = (num(day17_111331) - num(element(H7_111330, add(TX(14567), k2_111335)))); (t268733 < G.AGAIN3_5438); })); });
}
// constructor 163134
Value w19380(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_111386 = c[0]; 
(void)({ const Value t268831 = (truthy(el2_111386) ? ({ const Value t268830[] = {el2_111386, null, null}; construct(G.Surface_53, t268830, uint32_t(3)); }) : null); set(self, NM(103), t268831, SITE(176053)); t268831; });
(void)({ const Value t268832 = construct(G.Scene3_5109, nullptr, uint32_t(0)); set(self, NM(2217), t268832, SITE(176054)); t268832; });
(void)({ Value t268835 = get(self, NM(2217), SITE(176057)); ({ const bool t268834 = ({ const bool t268833 = true; set(get(self, NM(2217), SITE(176055)), NM(1311), Value(t268833), SITE(176056)); t268833; }); set(t268835, NM(1092), Value(t268834), SITE(176058)); t268834; }); });
(void)({ const Value t268836 = made(SHAPE(2500), {Value(function(w19381, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(296), t268836, SITE(176059)); t268836; });
(void)({ const double t268837 = 0.0; set(self, NM(331), Value(t268837), SITE(176060)); t268837; });
(void)({ const double t268846 = ({ const double t268845 = ({ const double t268844 = ({ const double t268843 = ({ const double t268842 = ({ const double t268841 = ({ const double t268840 = ({ const double t268839 = ({ const double t268838 = 0.0; set(self, NM(4102), Value(t268838), SITE(176061)); t268838; }); set(self, NM(834), Value(t268839), SITE(176062)); t268839; }); set(self, NM(470), Value(t268840), SITE(176063)); t268840; }); set(self, NM(1799), Value(t268841), SITE(176064)); t268841; }); set(self, NM(732), Value(t268842), SITE(176065)); t268842; }); set(self, NM(762), Value(t268843), SITE(176066)); t268843; }); set(self, NM(507), Value(t268844), SITE(176067)); t268844; }); set(self, NM(803), Value(t268845), SITE(176068)); t268845; }); set(self, NM(81), Value(t268846), SITE(176069)); t268846; });
(void)({ const Value t268847 = Value(array()); set(self, NM(2052), t268847, SITE(176070)); t268847; });
(void)({ const Value t268848 = Value(array()); set(self, NM(1294), t268848, SITE(176071)); t268848; });
(void)({ const Value t268850 = ({ const Value t268849[] = {Value(0.6), Value(5.0), Value(140.0)}; construct(G.Calm_59, t268849, uint32_t(3)); }); set(self, NM(1005), t268850, SITE(176072)); t268850; });
(void)({ const Value t268851 = made(SHAPE(2661), {TX(1400), Value(0.0), null, Value(array()), TX(2), Value(0.0), Value(0.0)}); set(self, NM(1785), t268851, SITE(176073)); t268851; });
return self;
}
// d 168453
Value f19837(Value m4_113753) { Globals& G = *now_; 
return (less(get(G.U_21, NM(152), SITE(183174)), Value(1.0), 0) ? (less(m4_113753, Value(800.0), 1) ? add(({ const Value t276193 = Value((num(m4_113753) / 1609.34)); ({ const Value t276194[] = {Value(1.0)}; invoke(t276193, NM(437), SITE(183172), t276194, uint32_t(1)); }); }), TX(2038)) : add(Value((Jround(((num(m4_113753) * 1.0936) / 10.0)) * 10.0)), TX(14646))) : (less(m4_113753, Value(1000.0), 3) ? add(({ const Value t276195 = Value((num(m4_113753) / 1000.0)); ({ const Value t276196[] = {Value(1.0)}; invoke(t276195, NM(437), SITE(183173), t276196, uint32_t(1)); }); }), TX(2039)) : add(Value((Jround((num(m4_113753) / 10.0)) * 10.0)), TX(1967))));
}
Value w19837(const Call& c) { (void)c;  return Value(f19837(c[0])); }
// draw5 168851
Value f19878(Value P15_114024, Value X_114025, Value Y_114026, Value x_113866, Value soft9_113891) { 
(void)({ const Value t277253 = x_113866; invoke(t277253, NM(35), SITE(184489), nullptr, uint32_t(0)); });
(void)({ const Value t277254 = soft9_113891; set(x_113866, NM(289), t277254, SITE(184490)); t277254; });
(void)({ const double t277255 = 1.2; set(x_113866, NM(290), Value(t277255), SITE(184491)); t277255; });
(void)({ const Value t277256 = TX(225); set(x_113866, NM(303), t277256, SITE(184492)); t277256; });
(void)({ const Value t277257 = x_113866; invoke(t277257, NM(119), SITE(184493), nullptr, uint32_t(0)); });
(void)({ const Value t277258 = P15_114024; ({ const Value t277259[] = {Value(function(w19879, "", 2, {x_113866, X_114025, Y_114026}, 2))}; invoke(t277258, NM(21), SITE(184494), t277259, uint32_t(1)); }); });
(void)({ const Value t277260 = x_113866; invoke(t277260, NM(291), SITE(184495), nullptr, uint32_t(0)); });
(void)({ const Value t277261 = x_113866; invoke(t277261, NM(40), SITE(184496), nullptr, uint32_t(0)); });
return undefined;
}
// function 169539
Value w19944(const Call& c) { Globals& G = *now_; (void)c;   const Value N8_114312 = c.fn->held_()[0]; const Value o_114311 = c.fn->held_()[1];  Value p_114320 = c[0]; Value i_114321 = c[1]; 
return glue({TX(14825), (truthy(get(p_114320, NM(1962), SITE(184939))) ? (truthy(get(p_114320, NM(458), SITE(184938))) ? TX(14826) : TX(2)) : TX(14827)), TX(14828), (truthy(i_114321) ? TX(14829) : TX(2)), TX(5143), (truthy(get(p_114320, NM(1962), SITE(184941))) ? ({ const Value t277829[] = {get(p_114320, NM(1962), SITE(184940)), TX(2)}; call(G.pic2_5624, undefined, t277829, uint32_t(2)); }) : TX(2)), TX(14830), get(p_114320, NM(255), SITE(184942)), TX(14831), ({ const Value t277832 = ({ const Value t277830 = get(p_114320, NM(1182), SITE(184943)); ({ const Value t277831[] = {Value(function(w19945, "", 1, {}, 2))}; invoke(t277830, NM(16), SITE(184944), t277831, uint32_t(1)); }); }); ({ const Value t277833[] = {TX(2)}; invoke(t277832, NM(17), SITE(184945), t277833, uint32_t(1)); }); }), (equal(i_114321, Value((num(lengthOf(N8_114312, SITE(184947))) - 1.0))) ? glue({TX(14799), (truthy(get(o_114311, NM(1763), SITE(184946))) ? TX(3149) : TX(14800)), TX(5149)}) : TX(2)), TX(14832)});
}
// function 170074
Value w20004(const Call& c) { (void)c;   const Value ok2_114557 = c.fn->held_()[0]; const Value m3_114556 = c.fn->held_()[1];  Value n4_114561 = c[0]; 
return f20002(glue({TX(74), n4_114561, TX(979)}), m3_114556);
}
// side8 170207
bool f20028(Value c2_114615, Value p_114608) { 
return (!equal(element(c2_114615, 0.0), TX(72)) || ({ double t278691 = std::fabs(num(({ const Value t278686 = ({ Value t278685 = get(p_114608, NM(4310), SITE(185749)); element(t278685, num(({ const Value t278683 = c2_114615; ({ const Value t278684[] = {Value(1.0), Value((-1.0))}; invoke(t278683, NM(74), SITE(185750), t278684, uint32_t(2)); }); }))); }); !t278686.none() ? t278686 : Value(0.0); }))); (t278691 >= std::fabs(num(({ const Value t278690 = ({ Value t278689 = get(p_114608, NM(4310), SITE(185751)); element(t278689, double(i32(num(({ const Value t278687 = c2_114615; ({ const Value t278688[] = {Value(1.0), Value((-1.0))}; invoke(t278687, NM(74), SITE(185752), t278688, uint32_t(2)); }); }))) ^ i32(1.0))); }); !t278690.none() ? t278690 : Value(0.0); })))); }));
}
Value w20028(const Call& c) { (void)c; const Value p_114608 = c.fn->held_()[0]; return Value(f20028(c[0], p_114608)); }
// then 172587
Value w20261(const Call& c) { (void)c;     Value x_115221 = c[0]; Value k_115222 = c[1]; 
return (equal(k_115222, TX(14033)) ? listed({listed({TX(2650), TX(15415), TX(117)})}) : listed({listed({TX(2650), TX(15416), TX(15417)})}));
}
// with 172708
Value w20304(const Call& c) { (void)c;      
return made(SHAPE(2809), {TX(15545)});
}
// r3 173581
Value w20441(const Call& c) { (void)c;     Value x_115404 = c[0]; 
return Value((Jround((num(x_115404) * 1000.0)) / 1000.0));
}
// plus 173850
Value w20490(const Call& c) { Globals& G = *now_; (void)c;     Value v_115497 = c[0]; 
return ({ Value t280673 = (less(v_115497, Value(0.0), 1) ? TX(2974) : TX(2)); add(t280673, ({ const Value t280672[] = {v_115497}; call(G.money_5756, undefined, t280672, uint32_t(1)); })); });
}
// hornOf 174078
Value w20552(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115630 = c[0]; 
return (truthy(({ const Value t280897 = car3_115630; !truthy(t280897) ? t280897 : ({ const Value t280896[] = {get(car3_115630, NM(1028), SITE(188176))}; call(G.hornAt_5883, undefined, t280896, uint32_t(1)); }); })) ? get(car3_115630, NM(1028), SITE(188175)) : Value(0.0));
}
// function 174349
Value w20584(const Call& c) { (void)c;     Value q2_115677 = c[0]; 
return Value((!equal(get(q2_115677, NM(152), SITE(188259)), TX(776)) && !equal(get(q2_115677, NM(152), SITE(188260)), TX(3356))));
}
// function 174350
Value w20589(const Call& c) { (void)c;     Value q2_115682 = c[0]; 
return Value(less(get(q2_115682, NM(8), SITE(188265)), Value(2000.0), 0));
}
// title 174534
Value w20656(const Call& c) { (void)c;     Value r4_115752 = c[0]; 
return glue({get(r4_115752, NM(126), SITE(188367)), TX(16002)});
}
// text 174541
Value w20689(const Call& c) { (void)c;      
return TX(16022);
}
// function 176641
Value w20898(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116246 = c.fn->held_()[0];  Value c2_116270 = c[0]; 
return Value(((equal(({ Value t282882; t282882 = ({ const Value t282883 = get(c2_116270, NM(2148), SITE(189826)); if (t282883.none()) goto L282881; get(t282883, NM(603), SITE(189827)); }); L282881: t282882; }), TX(3020)) && !truthy(get(get(c2_116270, NM(2148), SITE(189828)), NM(12), SITE(189829)))) && ({ Value t282885 = get(c2_116270, NM(143), SITE(189830)); less(t282885, ({ const Value t282884[] = {s2_116246}; call(G.stamp2_5870, undefined, t282884, uint32_t(1)); }), 2); })));
}
// function 176712
Value w20919(const Call& c) { (void)c;     Value x_116339 = c[0]; 
return element(get(x_116339, NM(2183), SITE(190250)), 0.0);
}
// function 176714
Value w20924(const Call& c) { (void)c;   const Value k_116343 = c.fn->held_()[0];  Value d_116344 = c[0]; 
return Value(equal(element(d_116344, 0.0), k_116343));
}
// fuel 177153
Value w21086(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_116664 = c[0]; 
return Value(({ Value t284570 = get(({ const Value t284565[] = {get(({ Value t284566 = get(get(self, NM(3876), SITE(191620)), NM(1516), SITE(191621)); element(t284566, get(get(r4_116664, NM(1146), SITE(191622)), NM(532), SITE(191623))); }), NM(1274), SITE(191624))}; call(G.tankOf_27, undefined, t284565, uint32_t(1)); }), NM(130), SITE(191625)); Jmin(num(t284570), num(({ const Value t284569 = get(get(r4_116664, NM(1146), SITE(191626)), NM(685), SITE(191627)); !t284569.none() ? t284569 : Value((num(get(({ const Value t284567[] = {get(({ Value t284568 = get(get(self, NM(3876), SITE(191628)), NM(1516), SITE(191629)); element(t284568, get(get(r4_116664, NM(1146), SITE(191630)), NM(532), SITE(191631))); }), NM(1274), SITE(191632))}; call(G.tankOf_27, undefined, t284567, uint32_t(1)); }), NM(130), SITE(191633))) * 0.35)); }))); }));
}
// function 177812
Value w21129(const Call& c) { (void)c;     Value c2_116758 = c[0]; 
return ({ const Value t284785 = c2_116758; ({ const Value t284786[] = {TX(630), Value(function(w21130, "", 1, {c2_116758}, 2))}; invoke(t284785, NM(2445), SITE(191953), t284786, uint32_t(2)); }); });
}
// function 178320
Value w21201(const Call& c) { (void)c;     Value c2_116977 = c[0]; 
return ({ const Value t285358 = get(c2_116977, NM(1621), SITE(192514)); ({ const Value t285359[] = {get(c2_116977, NM(7), SITE(192515))}; invoke(t285358, NM(2227), SITE(192516), t285359, uint32_t(1)); }); });
}
// function 179669
Value w21425(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117480 = c.fn->held_()[0];  Value p2_117482 = c[0]; 
double f3_117483 = (less(t_117480, element(G.RING_6161, 0.0), 0) ? 9.0 : (less(t_117480, element(G.RING_6161, 1.0), 0) ? (num(t_117480) - num(element(G.RING_6161, 0.0))) : (num(t_117480) - num(element(G.RING_6161, 1.0)))));
(void)({ const Value t286583 = p2_117482; ({ const Value t286584[] = {listed({listed({Value(0.0), Value(0.22)}), listed({Value(0.0), Value(0.05)})}), TX(12179), Value(0.004)}; invoke(t286583, NM(117), SITE(193433), t286584, uint32_t(3)); }); });
{ double q2_117484 = 0.0;
for (; (q2_117484 < 14.0); (q2_117484 = (q2_117484 + 1.0))) {
(void)({ const Value t286586 = p2_117482; ({ const Value t286587[] = {Value(0.0), Value(0.0), Value(function(w21426, "", 1, {}, 2)), Value(({ double t286589 = (({ double t286588 = q2_117484; (t286588 * num(G.TAU73_6099)); }) / 14.0); (t286589 + (0.02 * std::sin((num(t_117480) * 40.0)))); }))}; invoke(t286586, NM(638), SITE(193434), t286587, uint32_t(4)); }); });
} }
(void)({ const Value t286590 = p2_117482; ({ const Value t286591[] = {Value(0.0), Value(0.0), Value(0.052), TX(4354)}; invoke(t286590, NM(171), SITE(193435), t286591, uint32_t(4)); }); });
(void)({ const Value t286592 = p2_117482; ({ const Value t286593[] = {Value(0.0), Value(0.0), Value(0.015), TX(4320), Value(0.0)}; invoke(t286592, NM(171), SITE(193436), t286593, uint32_t(5)); }); });
if ((f3_117483 < 0.6)) {
for (Walk t286594(listed({Value(0.09), Value(0.13), Value(0.17)})); t286594.next();) { Value e_117486 = t286594.now();
(void)({ const Value t286595 = p2_117482; ({ const Value t286596[] = {Value(0.0), Value(0.0), add(e_117486, Value((f3_117483 * 0.1))), Value((-0.7)), Value(0.7), glue({TX(16962), Value((0.7 - f3_117483)), TX(22)}), Value(0.006)}; invoke(t286595, NM(275), SITE(193437), t286596, uint32_t(7)); }); });
}
}
return undefined;
}
// under10 180430
Value w21546(const Call& c) { (void)c;     Value p_117679 = c[0]; 
return ({ const Value t287158 = listed({listed({Value(0.5), TX(4378), TX(17034)}), listed({Value(0.72), TX(17035), TX(17036)}), listed({Value(0.94), TX(4481), TX(17037)})}); ({ const Value t287159[] = {Value(function(w21547, "", 2, {p_117679}, 2))}; invoke(t287158, NM(21), SITE(193889), t287159, uint32_t(1)); }); });
}
// function 181146
Value w21621(const Call& c) { (void)c;   const Value m3_117870 = c.fn->held_()[0];  Value p_117871 = c[0]; 
return ({ const Value t287725 = p_117871; ({ const Value t287726[] = {get(m3_117870, NM(7), SITE(194297)), Value(1.42), Value(function(w21622, "", 1, {}, 2)), Value((-0.05))}; invoke(t287725, NM(638), SITE(194298), t287726, uint32_t(4)); }); });
}
// at 181158
Value w21624(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117877 = c.fn->held_()[0]; const Value t0_117879 = c.fn->held_()[1];  Value t_117880 = c[0]; 
return made(SHAPE(2963), {({ const Value t287750 = w_117877; ({ const Value t287751[] = {t_117880}; invoke(t287750, NM(81), SITE(194315), t287751, uint32_t(1)); }); }), made(SHAPE(2964), {Value(less(t_117880, add(t0_117879, Value(0.4)), 3))}), made(SHAPE(2965), {Value((less(t_117880, add(t0_117879, Value(2.4)), 0) ? 1.0 : 0.0)), Value((less(t_117880, add(t0_117879, Value(0.4)), 0) ? ({ double t287753 = ((-0.24) * num(({ const Value t287752[] = {Value((num(t_117880) / num(t0_117879)))}; call(G.clamp51_6189, undefined, t287752, uint32_t(1)); }))); (t287753 + (0.012 * std::sin((num(t_117880) * 50.0)))); }) : ((-0.24) * (1.0 - num(({ const Value t287754[] = {t_117880, add(t0_117879, Value(0.4)), add(t0_117879, Value(2.0))}; call(G.S36_6194, undefined, t287754, uint32_t(3)); }))))))})});
}
// function 181241
Value w21653(const Call& c) { (void)c;   const Value when2_117951 = c.fn->held_()[0];  Value q2_117953 = c[0]; 
return ({ const bool t288003 = !equal(({ Value t287999; t287999 = ({ const Value t288000 = get(q2_117953, NM(678), SITE(194480)); if (t288000.none()) goto L287998; get(t288000, NM(83), SITE(194481)); }); L287998: t287999; }), TX(770)); !t288003 ? Value(t288003) : ({ const bool t288002 = !truthy(when2_117951); t288002 ? Value(t288002) : ({ const Value t288001[] = {q2_117953}; call(when2_117951, undefined, t288001, uint32_t(1)); }); }); });
}
// function 181988
Value w21779(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118273 = c[0]; 
(void)({ const Value t288846 = p3_118273; ({ const Value t288847[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1844), Value(0.016)}; invoke(t288846, NM(117), SITE(194969), t288847, uint32_t(3)); }); });
(void)({ const Value t288848 = p3_118273; ({ const Value t288849[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1867), Value(0.009)}; invoke(t288848, NM(117), SITE(194970), t288849, uint32_t(3)); }); });
(void)({ const Value t288850 = p3_118273; ({ const Value t288851[] = {Value(0.143), Value((-0.006)), Value(0.012), Value(0.012), TX(1867), Value(0.0)}; invoke(t288850, NM(61), SITE(194971), t288851, uint32_t(6)); }); });
(void)({ const Value t288852 = p3_118273; ({ const Value t288853[] = {Value((-0.1)), Value((-0.018)), Value(0.105), Value(0.036), TX(17123), G.INK14_6241, Value(0.012)}; invoke(t288852, NM(61), SITE(194972), t288853, uint32_t(7)); }); });
(void)({ const Value t288854 = p3_118273; ({ const Value t288855[] = {TX(17), Value((-0.05)), Value((-0.009)), Value(0.022), TX(6282)}; invoke(t288854, NM(174), SITE(194973), t288855, uint32_t(5)); }); });
return undefined;
}
// function 183306
Value w21839(const Call& c) { (void)c;   const Value t_118441 = c.fn->held_()[0]; const Value a2_118435 = c.fn->held_()[1]; const Value x_118443 = c.fn->held_()[2]; const bool run9_118444 = truthy(c.fn->held_()[3]);  Value p_118445 = c[0]; 
if (less(t_118441, Value(6.9), 0)) {
(void)({ const Value t289064 = p_118445; ({ const Value t289065[] = {add(a2_118435, Value(0.09)), Value(0.0), Value(function(w21840, "", 1, {}, 2))}; invoke(t289064, NM(638), SITE(195109), t289065, uint32_t(3)); }); });
}
if (less(t_118441, Value(12.0), 0)) {
(void)({ const Value t289066 = p_118445; ({ const Value t289067[] = {x_118443, Value(0.0), Value(function(w21841, "", 1, {t_118441, Value(run9_118444)}, 2)), Value(0.0), Value((less(t_118441, Value(7.0), 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t289066, NM(638), SITE(195110), t289067, uint32_t(6)); }); });
}
return undefined;
}
// function 183333
Value w21845(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118457 = c[0]; 
return ({ const Value t289120[] = {p2_118457, Value(0.14), TX(4387)}; call(G.spanner_2463, undefined, t289120, uint32_t(3)); });
}
// function 183411
Value w21870(const Call& c) { (void)c;   const double x_118527 = num(c.fn->held_()[0]); const Value r4_118516 = c.fn->held_()[1]; const Value G23_118515 = c.fn->held_()[2]; const Value a2_118517 = c.fn->held_()[3]; const Value c2_118513 = c.fn->held_()[4];  Value p_118529 = c[0]; 
(void)({ const Value t289272 = p_118529; ({ const Value t289273[] = {Value(x_118527), Value(0.0), Value(function(w21871, "", 1, {}, 2))}; invoke(t289272, NM(638), SITE(195280), t289273, uint32_t(3)); }); });
(void)({ const Value t289274 = p_118529; ({ const Value t289275[] = {Value(x_118527), r4_118516, Value(function(w21872, "", 1, {G23_118515, Value(x_118527), a2_118517, r4_118516, c2_118513}, 2))}; invoke(t289274, NM(638), SITE(195281), t289275, uint32_t(3)); }); });
return undefined;
}
// function 183648
Value w21944(const Call& c) { (void)c;      
return Value(1.0);
}
// echoOf 183752
Value w21967(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_118762 = c[0]; 
return (truthy(element(G.ROOMS4_6344, kind3_118762)) ? kind3_118762 : ({ const Value t289831 = element(G.SAME2_6342, kind3_118762); truthy(t289831) ? t289831 : TX(3123); }));
}
// things 184640
Value w22075(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value V5_119063 = get(self, NM(806), SITE(196892));
if (!truthy(V5_119063)) {
return Value(array());
}
Value l_119064 = ({ const Value t291041 = ({ const Value t291039 = get(get(self, NM(142), SITE(196893)), NM(637), SITE(196894)); ({ const Value t291040[] = {Value(function(w22076, "", 1, {}, 2))}; invoke(t291039, NM(70), SITE(196895), t291040, uint32_t(1)); }); }); ({ const Value t291042[] = {Value(function(w22077, "", 1, {V5_119063}, 2))}; invoke(t291041, NM(16), SITE(196896), t291042, uint32_t(1)); }); });
if (truthy(({ Value t291044; t291044 = ({ const Value t291046 = ({ Value t291045 = G.PLACE5_6283; element(t291045, get(self, NM(647), SITE(196897))); }); if (t291046.none()) goto L291043; get(t291046, NM(1485), SITE(196898)); }); L291043: t291044; }))) {
(void)({ const Value t291047 = l_119064; ({ Arr* t291048 = array(1); spread(t291048, ({ const Value t291050 = ({ Value t291049 = G.PLACE5_6283; element(t291049, get(self, NM(647), SITE(196899))); }); ({ const Value t291051[] = {self}; invoke(t291050, NM(1485), SITE(196900), t291051, uint32_t(1)); }); })); const Value t291048r = invoke(t291047, NM(2), SITE(196901), t291048->a, uint32_t(t291048->n)); keep(t291048); t291048r; }); });
}
if (equal(get(self, NM(647), SITE(196902)), TX(3159))) {
{
const Value t291056 = listOf(({ const Value t291055 = ({ Value t291053; t291053 = ({ const Value t291054 = get(self, NM(76), SITE(196903)); if (t291054.none()) goto L291052; get(t291054, NM(4390), SITE(196904)); }); L291052: t291053; }); truthy(t291055) ? t291055 : listed({get(get(self, NM(142), SITE(196905)), NM(1672), SITE(196906)), Value(2.0)}); })); Value a2_119067 = element(t291056, 0.0); Value b_119068 = element(t291056, 1.0);
(void)({ const Value t291057 = l_119064; ({ const Value t291058[] = {made(SHAPE(2941), {TX(17308), Value(({ Value t291061 = ({ const Value t291059 = V5_119063; ({ const Value t291060[] = {a2_119067}; invoke(t291059, NM(481), SITE(196907), t291060, uint32_t(1)); }); }); (num(t291061) - (0.12 * num(get(V5_119063, NM(152), SITE(196908))))); })), Value(({ Value t291063 = get(V5_119063, NM(456), SITE(196909)); (num(t291063) - ({ Value t291062 = add(b_119068, Value(0.12)); (num(t291062) * num(get(V5_119063, NM(152), SITE(196910)))); })); })), Value((0.24 * num(get(V5_119063, NM(152), SITE(196911))))), Value((0.3 * num(get(V5_119063, NM(152), SITE(196912)))))}), made(SHAPE(2941), {TX(1083), ({ const Value t291064 = V5_119063; ({ const Value t291065[] = {add(element(get(get(self, NM(142), SITE(196913)), NM(621), SITE(196914)), 1.0), Value(0.2))}; invoke(t291064, NM(481), SITE(196915), t291065, uint32_t(1)); }); }), ({ Value t291066 = get(V5_119063, NM(8), SITE(196916)); add(t291066, Value((0.3 * num(get(V5_119063, NM(152), SITE(196917)))))); }), Value((1.3 * num(get(V5_119063, NM(152), SITE(196918))))), Value((1.1 * num(get(V5_119063, NM(152), SITE(196919)))))}), made(SHAPE(2941), {TX(2765), ({ const Value t291067 = V5_119063; ({ const Value t291068[] = {element(get(get(self, NM(142), SITE(196920)), NM(621), SITE(196921)), 0.0)}; invoke(t291067, NM(481), SITE(196922), t291068, uint32_t(1)); }); }), ({ Value t291069 = get(V5_119063, NM(8), SITE(196923)); add(t291069, Value((0.1 * num(get(V5_119063, NM(152), SITE(196924)))))); }), Value((3.3 * num(get(V5_119063, NM(152), SITE(196925))))), Value((1.4 * num(get(V5_119063, NM(152), SITE(196926)))))})}; invoke(t291057, NM(2), SITE(196927), t291058, uint32_t(3)); }); });
(void)({ const Value t291070 = get(get(self, NM(142), SITE(196928)), NM(197), SITE(196929)); ({ const Value t291071[] = {Value(function(w22078, "", 2, {l_119064, V5_119063}, 2))}; invoke(t291070, NM(21), SITE(196930), t291071, uint32_t(1)); }); });
}
}
return ({ const Value t291072 = l_119064; ({ const Value t291073[] = {Value(function(w22079, "", 1, {V5_119063}, 2))}; invoke(t291072, NM(70), SITE(196931), t291073, uint32_t(1)); }); });
}
// function 184977
Value w22133(const Call& c) { Globals& G = *now_; (void)c;   const Value t_119286 = c.fn->held_()[0];  Value p2_119293 = c[0]; 
(void)({ const Value t291797[] = {p2_119293, TX(14593)}; call(G.brick_2490, undefined, t291797, uint32_t(2)); });
(void)({ const Value t291798 = p2_119293; ({ const Value t291799[] = {Value(0.04), Value(0.065), Value(function(w22134, "", 1, {}, 2))}; invoke(t291798, NM(638), SITE(197681), t291799, uint32_t(3)); }); });
double f3_119294 = Jmod(num(t_119286), 6.0);
if ((f3_119294 < 0.5)) {
{
(void)({ const Value t291800 = p2_119293; ({ const Value t291801[] = {listed({listed({Value(0.12), Value(0.02)}), listed({Value(0.12), Value(0.1)})}), TX(17332), Value(0.008)}; invoke(t291800, NM(117), SITE(197682), t291801, uint32_t(3)); }); });
(void)({ const Value t291802 = p2_119293; ({ const Value t291803[] = {listed({listed({Value(0.08), Value(0.06)}), listed({Value(0.16), Value(0.06)})}), TX(17332), Value(0.008)}; invoke(t291802, NM(117), SITE(197683), t291803, uint32_t(3)); }); });
}
}
return undefined;
}
// at 185095
Value w22164(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_119341 = c[0]; 
return (truthy(({ const Value t291978 = ({ const Value t291977 = who3_119341; !truthy(t291977) ? t291977 : Value(!equal(who3_119341, TX(3155))); }); !truthy(t291978) ? t291978 : element(G.ROOM17_6371, who3_119341); })) ? who3_119341 : (truthy(({ const Value t291976 = get(G.ROOM17_6371, NM(690), SITE(197831)); !truthy(t291976) ? t291976 : Value((equal(who3_119341, TX(3155)) || equal(get(self, NM(647), SITE(197832)), TX(3160)))); })) ? TX(3336) : get(self, NM(647), SITE(197830))));
}
// engine 185162
Value w22185(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_119375 = c.fn->held_()[0]; const Value c2_119381 = c.fn->held_()[1];  Value on14_119397 = c[0]; 
return ({ Value t292134; t292134 = ({ const Value t292135 = get(self, NM(3876), SITE(197973)); const Value t292136 = get(t292135, NM(2198), SITE(197974)); if (t292136.none()) goto L292133; ({ const Value t292137[] = {(truthy(on14_119397) ? f5907(next3_119375, c2_119381) : null)}; call(t292136, t292135, t292137, uint32_t(1)); }); }); L292133: t292134; });
}
// carton 185304
Value w22201(const Call& c) { (void)c;     Value p_119442 = c[0]; Value x_119443 = c[1]; Value y_119444 = c[2]; Value w_119445 = c[3]; Value h4_119446 = c[4]; Value s2_119447 = c[5]; 
return ({ const Value t292243 = p_119442; ({ const Value t292244[] = {x_119443, y_119444, Value(function(w22202, "", 1, {w_119445, h4_119446, s2_119447}, 2))}; invoke(t292243, NM(638), SITE(198097), t292244, uint32_t(3)); }); });
}
// function 187364
Value w22472(const Call& c) { (void)c;     Value p2_120480 = c[0]; 
return ({ const Value t294921 = p2_120480; ({ const Value t294922[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.42), TX(17666), Value(0.0)}; invoke(t294921, NM(61), SITE(200153), t294922, uint32_t(6)); }); });
}
// heap 187490
Value w22490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_120564 = c[0]; 
const Value t295146 = self; needObject(t295146); Value L5_120565 = get(t295146, NM(207), SITE(200299)); Value w_120566 = get(t295146, NM(4), SITE(200300)); Value low9_120567 = get(t295146, NM(433), SITE(200301)); Value k_120568 = get(L5_120565, NM(152), SITE(200302));
if (truthy(low9_120567)) {
return listed({({ Value t295147 = element(get(L5_120565, NM(331), SITE(200303)), 1.0); add(t295147, Value((((num(s2_120564) - 2.0) * 0.168) * num(k_120568)))); }), add(({ Value t295153 = ({ Value t295149 = get(L5_120565, NM(807), SITE(200304)); add(t295149, Value(({ double t295148 = (0.036 * num(k_120568)); (t295148 * G.F5_6499); }))); }); add(t295153, Value((0.5 * ({ double t295152 = ({ Value t295150 = get(L5_120565, NM(13), SITE(200305)); (num(t295150) - num(get(L5_120565, NM(807), SITE(200306)))); }); (t295152 - ({ double t295151 = (0.066 * num(k_120568)); (t295151 * G.F5_6499); })); })))); }), Value(4.0))});
}
bool back6_120569 = less(s2_120564, Value(3.0), 0);
return (back6_120569 ? listed({Value(({ double t295154 = (num(w_120566) * 0.585); (t295154 + (((num(s2_120564) - 1.0) * 0.16) * num(k_120568))); })), add(({ Value t295156 = get(L5_120565, NM(807), SITE(200307)); add(t295156, Value(({ double t295155 = (0.045 * num(k_120568)); (t295155 * G.F5_6499); }))); }), Value(6.0))}) : listed({Value(({ double t295157 = (num(w_120566) * 0.585); (t295157 + (((num(s2_120564) - 3.5) * 0.16) * num(k_120568))); })), ({ Value t295161 = add(({ Value t295159 = get(L5_120565, NM(807), SITE(200308)); add(t295159, Value(({ double t295158 = (0.045 * num(k_120568)); (t295158 * G.F5_6499); }))); }), Value(8.0)); add(t295161, Value(({ double t295160 = (0.078 * num(k_120568)); (t295160 * G.F5_6499); }))); })}));
}
// function 187562
Value w22510(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value uu_120630 = c.fn->held_()[0]; const double u_120625 = num(c.fn->held_()[1]); const Value vv_120631 = c.fn->held_()[2]; const Value r4_120629 = c.fn->held_()[3]; Box* i_120624 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_120636 = c[0]; 
return ({ const Value t295272 = p_120636; ({ const Value t295273[] = {Value((num(uu_120630) * u_120625)), Value((num(vv_120631) * u_120625)), Value(function(w22511, "", 1, {self}, 2)), Value(({ double t295275 = (num(r4_120629) * u_120625); (t295275 + (((num(({ const Value t295274[] = {Value(5.0), i_120624->v}; call(G.hash_268, undefined, t295274, uint32_t(2)); })) - 0.5) * 0.9) * std::sin((u_120625 * M_PI)))); })), Value(1.0), Value((1.0 - ((0.45 * std::sin((u_120625 * M_PI))) * num(({ const Value t295276[] = {Value(6.0), i_120624->v}; call(G.hash_268, undefined, t295276, uint32_t(2)); })))))}; invoke(t295272, NM(638), SITE(200350), t295273, uint32_t(6)); }); });
}
// function 187640
Value w22532(const Call& c) { (void)c;     Value a2_120707 = c[0]; Value q2_120708 = c[1]; 
return add(a2_120707, element(q2_120708, 1.0));
}
// reach 187849
Value w22552(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120768 = c[0]; Value a2_120769 = c[1]; 
const Value t295538 = listOf(({ const Value t295537 = ({ Value t295536 = G.SLEEVE_6536; element(t295536, get(a2_120769, NM(425), SITE(200556))); }); truthy(t295537) ? t295537 : G.YOU_6537; })); Value cloth4_120770 = element(t295538, 0.0); Value cuff2_120771 = element(t295538, 1.0); Value skin4_120772 = (equal(get(a2_120769, NM(425), SITE(200557)), TX(3881)) ? TX(8177) : TX(4450)); bool oil3_120773 = equal(cloth4_120770, TX(17734));
if (equal(get(a2_120769, NM(737), SITE(200558)), TX(510))) {
(void)({ const Value t295539 = self; ({ const Value t295540[] = {p_120768, Value((num(get(a2_120769, NM(7), SITE(200559))) - 0.03)), Value((num(get(a2_120769, NM(8), SITE(200560))) - 0.018)), Value(0.0), Value(1.0)}; invoke(t295539, NM(790), SITE(200561), t295540, uint32_t(5)); }); });
}
if (equal(get(a2_120769, NM(737), SITE(200562)), TX(2213))) {
(void)({ const Value t295541 = self; ({ const Value t295542[] = {p_120768, Value((num(get(a2_120769, NM(7), SITE(200563))) - 0.03)), Value((num(get(a2_120769, NM(8), SITE(200564))) - 0.06))}; invoke(t295541, NM(1156), SITE(200565), t295542, uint32_t(3)); }); });
}
if (equal(get(a2_120769, NM(737), SITE(200566)), TX(4927))) {
{
(void)({ const Value t295543 = p_120768; ({ const Value t295544[] = {Value((num(get(a2_120769, NM(7), SITE(200567))) - 0.004)), Value((num(get(a2_120769, NM(8), SITE(200568))) - 0.008)), Value(0.0125), TX(4588)}; invoke(t295543, NM(171), SITE(200569), t295544, uint32_t(4)); }); });
(void)({ const Value t295545 = p_120768; ({ const Value t295546[] = {Value((num(get(a2_120769, NM(7), SITE(200570))) - 0.004)), Value((num(get(a2_120769, NM(8), SITE(200571))) - 0.008)), Value(0.0085), Value(0.0), TX(17745), Value(0.0014)}; invoke(t295545, NM(171), SITE(200572), t295546, uint32_t(6)); }); });
}
}
(void)({ const Value t295547 = p_120768; ({ const Value t295548[] = {get(a2_120769, NM(7), SITE(200573)), get(a2_120769, NM(8), SITE(200574)), Value(function(w22553, "", 1, {skin4_120772, Value(oil3_120773), cloth4_120770, cuff2_120771, a2_120769}, 2)), Value(0.3)}; invoke(t295547, NM(638), SITE(200575), t295548, uint32_t(4)); }); });
return undefined;
}
// function 188099
Value w22591(const Call& c) { (void)c;   const double f3_120896 = num(c.fn->held_()[0]);  Value p2_120897 = c[0]; 
for (Walk t295968(listed({Value((-1.0)), Value(1.0)})); t295968.next();) { Value d_120898 = t295968.now();
(void)({ const Value t295969 = p2_120897; ({ const Value t295970[] = {listed({listed({Value(0.0), Value(0.004)}), listed({Value((num(d_120898) * (0.006 + (0.017 * f3_120896)))), Value(0.017)}), listed({Value((num(d_120898) * (0.008 + (0.012 * f3_120896)))), Value((-0.004))}), listed({Value(0.0), Value((-0.006))})}), TX(17808), TX(17809), Value(0.0012)}; invoke(t295969, NM(124), SITE(200883), t295970, uint32_t(4)); }); });
}
(void)({ const Value t295971 = p2_120897; ({ const Value t295972[] = {Value(0.0), Value(0.0), Value(0.0026), Value(0.009), TX(17810), Value(0.0)}; invoke(t295971, NM(472), SITE(200884), t295972, uint32_t(6)); }); });
return undefined;
}
// function 188223
Value w22600(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value raced3_120925 = c.fn->held_()[0];  Value p2_120926 = c[0]; 
(void)({ const Value t296079 = p2_120926; ({ const Value t296080[] = {Value(0.0), Value(0.0), Value(1.0), Value(1.42), TX(17821), G.INK20_6545, Value(0.006)}; invoke(t296079, NM(61), SITE(200955), t296080, uint32_t(7)); }); });
(void)({ const Value t296081 = p2_120926; ({ const Value t296082[] = {Value(0.0), Value(1.15), Value(1.0), Value(0.27), TX(17673), G.INK20_6545, Value(0.006)}; invoke(t296081, NM(61), SITE(200956), t296082, uint32_t(7)); }); });
(void)({ const Value t296083 = self; ({ const Value t296084[] = {p2_120926, TX(17674), Value(0.5), Value(1.23), Value(0.15), Value(0.9), TX(17675), Value(700.0)}; invoke(t296083, NM(39), SITE(200957), t296084, uint32_t(8)); }); });
(void)({ const Value t296085 = p2_120926; ({ const Value t296086[] = {Value(0.5), Value(1.4), Value(0.016), TX(12100), G.INK20_6545, Value(0.006)}; invoke(t296085, NM(171), SITE(200958), t296086, uint32_t(6)); }); });
double W9_120927 = (0.92 / 4.0); double H7_120928 = (1.06 / 5.0);
{ double n3_120929 = 0.0;
for (; ({ double t296088 = n3_120929; (t296088 < G.WEEKS2_6557); }); (n3_120929 = (n3_120929 + 1.0))) {
{
double u_120930 = (0.04 + (Jmod(n3_120929, 4.0) * W9_120927)); double v_120931 = (1.1 - ((double(i32((n3_120929 / 4.0)) | i32(0.0)) + 1.0) * H7_120928));
if (truthy(({ const Value t296089 = raced3_120925; ({ const Value t296090[] = {Value((n3_120929 + 1.0))}; invoke(t296089, NM(84), SITE(200959), t296090, uint32_t(1)); }); }))) {
(void)({ const Value t296091 = p2_120926; ({ const Value t296092[] = {Value(u_120930), Value(v_120931), Value(W9_120927), Value(H7_120928), TX(17822), Value(0.0)}; invoke(t296091, NM(61), SITE(200960), t296092, uint32_t(6)); }); });
}
(void)({ const Value t296093 = p2_120926; ({ const Value t296094[] = {Value(u_120930), Value(v_120931), Value(W9_120927), Value(H7_120928), Value(0.0), TX(17676), Value(0.0), Value(0.007)}; invoke(t296093, NM(61), SITE(200961), t296094, uint32_t(8)); }); });
(void)({ const Value t296095 = p2_120926; ({ const Value t296096[] = {Value(toStr(Value((n3_120929 + 1.0)))), Value((u_120930 + (W9_120927 / 2.0))), Value(((v_120931 + (H7_120928 * 0.5)) - 0.042)), Value(0.118), TX(17677)}; invoke(t296095, NM(174), SITE(200962), t296096, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 188338
Value w22618(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fire4_121013 = c.fn->held_()[0];  Value p2_121041 = c[0]; 
for (Walk t296336(fire4_121013); t296336.next();) { const Value t296337 = listOf(t296336.now()); Value u_121042 = element(t296337, 0.0); Value q2_121043 = element(t296337, 1.0);
(void)({ const Value t296338 = self; ({ const Value t296339[] = {p2_121041, u_121042, q2_121043}; invoke(t296338, NM(2260), SITE(201094), t296339, uint32_t(3)); }); });
}
return undefined;
}
// phood 189142
Value w22734(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121475 = c[0]; 
return made(SHAPE(3102), {Value(10.6), Value(8.2), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER6_6594, listed({listed({Value(0.3), TX(1601), Value((-9.0)), Value(0.5)}), listed({Value(3.0), TX(1601), Value((-10.0)), Value(0.5)}), listed({Value(4.6), TX(1589), Value((-12.0)), Value(0.6)}), listed({Value(6.4), TX(1159), Value((-13.0)), Value(0.6)})}), Value(function(w22735, "back", 3, {}, 2)), Value(function(w22736, "live", 2, {}, 2))});
}
// live 189216
Value w22749(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121507 = c.fn->held_()[0];  Value p_121508 = c[0]; Value t_121509 = c[1]; 
(void)({ const Value t297406[] = {p_121508, get(q2_121507, NM(1077), SITE(201583)), Value(6.5)}; call(G.auto_6581, undefined, t297406, uint32_t(3)); });
(void)({ const Value t297407[] = {p_121508, t_121509, TX(53), listed({listed({Value(0.0), Value(0.2)}), listed({Value(2.6), Value(1.45)}), listed({Value(9.5), Value(1.45)})}), (less(t_121509, Value(3.4), 0) ? made(SHAPE(636), {TX(509)}) : (less(t_121509, Value(5.4), 0) ? made(SHAPE(1041), {made(SHAPE(1720), {listed({Value(0.3), Value((-0.42))}), listed({Value(0.26), Value((-0.44))}), Value(0.1), Value(0.05)})}) : made(SHAPE(1041), {made(SHAPE(1720), {listed({({ const Value t297408[] = {Value(0.3), Value(0.16), ({ const Value t297409[] = {t_121509, Value(5.4), Value(6.2)}; call(G.st5_6524, undefined, t297409, uint32_t(3)); })}; call(G.mix37_6569, undefined, t297408, uint32_t(3)); }), ({ const Value t297410[] = {Value((-0.42)), Value(0.06), ({ const Value t297411[] = {t_121509, Value(5.4), Value(6.2)}; call(G.st5_6524, undefined, t297411, uint32_t(3)); })}; call(G.mix37_6569, undefined, t297410, uint32_t(3)); })}), listed({Value(0.26), Value((-0.44))}), Value(0.08), Value(0.12)})})))}; call(G.walk4_6578, undefined, t297407, uint32_t(5)); });
(void)({ const Value t297412 = p_121508; ({ const Value t297413[] = {Value(0.0), Value(0.02), Value(2.3), Value(0.06), TX(17966)}; invoke(t297412, NM(61), SITE(201584), t297413, uint32_t(5)); }); });
{ double a2_121510 = 0.06;
for (; (a2_121510 < 2.3); (void)(a2_121510 = (a2_121510 + 0.24))) {
{
(void)({ const Value t297415 = p_121508; ({ const Value t297416[] = {listed({listed({Value(a2_121510), Value(0.0)}), listed({Value((a2_121510 + 0.14)), Value(0.0)}), listed({Value((a2_121510 + 0.14)), Value(0.82)}), listed({Value((a2_121510 + 0.07)), Value(0.92)}), listed({Value(a2_121510), Value(0.82)})}), TX(4166)}; invoke(t297415, NM(124), SITE(201585), t297416, uint32_t(2)); }); });
}
} }
for (Walk t297417(listed({Value(0.24), Value(0.64)})); t297417.next();) { Value y_121511 = t297417.now();
(void)({ const Value t297418 = p_121508; ({ const Value t297419[] = {Value(0.0), y_121511, Value(2.32), Value(0.07), TX(17967)}; invoke(t297418, NM(61), SITE(201586), t297419, uint32_t(5)); }); });
}
return undefined;
}
// function 189381
Value w22777(const Call& c) { (void)c;   const Value t_121578 = c.fn->held_()[0];  Value a2_121581 = c[0]; 
return Value(((less(t_121578, Value((num(a2_121581) - 0.25)), 1) && less(t_121578, add(a2_121581, Value(0.5)), 0)) ? (1.0 - ({ double t297639 = std::fabs((num(t_121578) - num(a2_121581))); (t297639 * (less(t_121578, a2_121581, 0) ? 4.0 : 2.0)); })) : 0.0));
}
// live 189496
Value w22796(const Call& c) { Globals& G = *now_; (void)c;     Value p_121621 = c[0]; Value t_121622 = c[1]; 
Value C7_121623 = listed({TX(17123), TX(4383), TX(18024), TX(18023), TX(1944), TX(17859), TX(18025), TX(18026)}); Value H7_121624 = listed({TX(18027), TX(6542), TX(4625), TX(4777), TX(18028), TX(17933)}); Value K2_121625 = listed({TX(4778), TX(18029), TX(4144), TX(18030), TX(18031)}); Value A3_121626 = listed({TX(1417), TX(1408), TX(929), TX(2387), TX(637), TX(1240), TX(1432), TX(635), TX(1446), TX(2387), TX(637), TX(1183)});
{ double r4_121627 = 1.0;
for (; (r4_121627 >= 0.0); (r4_121627 = (r4_121627 - 1.0))) {
{ double i_121628 = 0.0;
for (; (i_121628 < 12.0); (i_121628 = (i_121628 + 1.0))) {
{
double n3_121629 = ({ double t297795 = (r4_121627 * 12.0); (t297795 + i_121628); }); double a2_121630 = ({ double t297798 = ({ double t297796 = (2.35 + (i_121628 * 0.57)); (t297796 + (truthy(r4_121627) ? 0.28 : 0.0)); }); (t297798 + (0.1 * (num(({ const Value t297797[] = {Value(n3_121629), Value(1.0)}; call(G.hash_268, undefined, t297797, uint32_t(2)); })) - 0.5))); }); double z_121631 = std::floor(({ Value t297801 = add(t_121622, Value((9.0 * num(({ const Value t297799[] = {Value(n3_121629), Value(2.0)}; call(G.hash_268, undefined, t297799, uint32_t(2)); }))))); (num(t297801) / (1.6 + (1.5 * num(({ const Value t297800[] = {Value(n3_121629), Value(3.0)}; call(G.hash_268, undefined, t297800, uint32_t(2)); }))))); })); Value act5_121632 = element(A3_121626, double(i32(({ Value t297803 = ({ const Value t297802[] = {Value(n3_121629), Value(z_121631), Value(4.0)}; call(G.hash_268, undefined, t297802, uint32_t(3)); }); (num(t297803) * num(lengthOf(A3_121626, SITE(201714)))); })) | i32(0.0))); Value g_121633 = add(t_121622, Value((7.0 * num(({ const Value t297804[] = {Value(n3_121629), Value(5.0)}; call(G.hash_268, undefined, t297804, uint32_t(2)); }))))); bool girl_121634 = less(({ const Value t297805[] = {Value(n3_121629), Value(6.0)}; call(G.hash_268, undefined, t297805, uint32_t(2)); }), Value(0.5), 0);
Value o_121635 = (equal(act5_121632, TX(2387)) ? made(SHAPE(1041), {made(SHAPE(714), {listed({Value(0.34), Value(((-0.1) + (0.1 * num(({ const Value t297806[] = {Value((num(g_121633) * 4.0))}; call(G.sin10_6572, undefined, t297806, uint32_t(1)); })))))}), listed({Value(0.32), Value(((-0.1) - (0.1 * num(({ const Value t297807[] = {Value((num(g_121633) * 4.0))}; call(G.sin10_6572, undefined, t297807, uint32_t(1)); })))))}), Value(0.04)})}) : made(SHAPE(636), {act5_121632}));
(void)({ const Value t297808[] = {p_121621, Value(a2_121630), TX(1403), ({ Obj* t297809 = object(11); t297809->put(NM(174), g_121633); t297809->put(NM(152), Value((0.6 + (0.1 * num(({ const Value t297810[] = {Value(n3_121629), Value(7.0)}; call(G.hash_268, undefined, t297810, uint32_t(2)); })))))); t297809->put(NM(370), Value((less(({ const Value t297811[] = {Value(n3_121629), Value(z_121631), Value(8.0)}; call(G.hash_268, undefined, t297811, uint32_t(3)); }), Value(0.8), 0) ? (-1.0) : 1.0))); t297809->put(NM(588), element(C7_121623, double(i32((num(({ const Value t297812[] = {Value(n3_121629), Value(9.0)}; call(G.hash_268, undefined, t297812, uint32_t(2)); })) * 8.0)) | i32(0.0)))); t297809->put(NM(258), (less(({ const Value t297813[] = {Value(n3_121629), Value(10.0)}; call(G.hash_268, undefined, t297813, uint32_t(2)); }), Value(0.5), 0) ? TX(18032) : TX(17919))); t297809->put(NM(283), element(H7_121624, double(i32((num(({ const Value t297814[] = {Value(n3_121629), Value(11.0)}; call(G.hash_268, undefined, t297814, uint32_t(2)); })) * 6.0)) | i32(0.0)))); t297809->put(NM(284), element(K2_121625, double(i32((num(({ const Value t297815[] = {Value(n3_121629), Value(12.0)}; call(G.hash_268, undefined, t297815, uint32_t(2)); })) * 5.0)) | i32(0.0)))); t297809->put(NM(394), Value(((girl_121634 && less(({ const Value t297816[] = {Value(n3_121629), Value(13.0)}; call(G.hash_268, undefined, t297816, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0))); t297809->put(NM(793), Value((girl_121634 ? 1.0 : 0.0))); copyInto(t297809, o_121635); t297809->put(NM(239), Value(0.0)); Value{t297809}; }), Value((truthy(r4_121627) ? 0.17 : 0.0))}; call(G.man2_6577, undefined, t297808, uint32_t(5)); });
(void)({ const Value t297817 = p_121621; ({ const Value t297818[] = {Value(a2_121630), Value(0.2), Value(0.3), Value(0.03)}; invoke(t297817, NM(239), SITE(201715), t297818, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t297819[] = {p_121621, Value(1.72), TX(18033), ({ Obj* t297820 = object(4); t297820->put(NM(174), t_121622); t297820->put(NM(370), Value(((less(t_121622, Value(3.0), 1) && less(t_121622, Value(5.4), 0)) ? 1.0 : (-1.0)))); t297820->put(NM(361), TX(1400)); copyInto(t297820, (less(t_121622, Value(5.4), 1) ? made(SHAPE(1041), {made(SHAPE(1734), {listed({Value(0.03), Value(0.17)}), listed({Value(0.02), Value((-0.42))}), Value(0.3), Value(0.04)})}) : Value(0.0))); Value{t297820}; })}; call(G.man2_6577, undefined, t297819, uint32_t(4)); });
return undefined;
}
// function 189572
Value w22810(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121666 = c[0]; 
(void)({ const Value t297923 = p2_121666; ({ const Value t297924[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(4982), G.INK21_6567, Value(0.01)}; invoke(t297923, NM(61), SITE(201751), t297924, uint32_t(7)); }); });
(void)({ const Value t297925 = p2_121666; ({ const Value t297926[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(4471), G.INK21_6567, Value(0.008)}; invoke(t297925, NM(61), SITE(201752), t297926, uint32_t(7)); }); });
return undefined;
}
// function 189867
Value w22863(const Call& c) { (void)c;   const Value E2_121796 = c.fn->held_()[0]; const Value t_121798 = c.fn->held_()[1];  Value p2_121805 = c[0]; 
return ({ const Value t298305 = E2_121796; ({ const Value t298306[] = {p2_121805, t_121798}; invoke(t298305, NM(159), SITE(201999), t298306, uint32_t(2)); }); });
}
// function 190813
Value w22991(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122221 = c[0]; 
(void)({ const Value t299349 = p2_122221; ({ const Value t299350[] = {Value((-0.3)), Value(0.0), Value(0.72), Value(1.0), TX(1843), G.INK22_6622, Value(0.03)}; invoke(t299349, NM(61), SITE(202485), t299350, uint32_t(7)); }); });
(void)({ const Value t299351 = p2_122221; ({ const Value t299352[] = {Value((-0.24)), Value(1.0), Value(0.6), Value(0.42), TX(4786), G.INK22_6622, Value(0.03)}; invoke(t299351, NM(61), SITE(202486), t299352, uint32_t(7)); }); });
(void)({ const Value t299353 = p2_122221; ({ const Value t299354[] = {Value((-0.19)), Value(1.05), Value(0.5), Value(0.32), TX(18209), G.INK22_6622, Value(0.01)}; invoke(t299353, NM(61), SITE(202487), t299354, uint32_t(7)); }); });
(void)({ const Value t299355 = p2_122221; ({ const Value t299356[] = {TX(18290), Value(0.06), Value(1.13), Value(0.16), TX(17929), TX(11), Value(600.0)}; invoke(t299355, NM(174), SITE(202488), t299356, uint32_t(7)); }); });
{ double i_122222 = 0.0;
for (; (i_122222 < 4.0); (i_122222 = (i_122222 + 1.0))) {
(void)({ const Value t299358 = p2_122221; ({ const Value t299359[] = {Value(((-0.18) + (i_122222 * 0.14))), Value(0.82), Value(0.035), ({ Value t299360 = listed({TX(17435), TX(4542), TX(18145), TX(1867)}); element(t299360, i_122222); }), G.INK22_6622, Value(0.006)}; invoke(t299358, NM(171), SITE(202489), t299359, uint32_t(6)); }); });
} }
return undefined;
}
// live 191058
Value w23031(const Call& c) { Globals& G = *now_; (void)c;     Value p_122318 = c[0]; Value t_122319 = c[1]; Value q2_122320 = c[2]; 
(void)({ const Value t299674[] = {p_122318, Value((-0.1)), Value(2.9), Value(4.05), Value(2.1), Value(0.3), t_122319}; call(G.bunting_6643, undefined, t299674, uint32_t(7)); });
(void)({ const Value t299675[] = {p_122318, Value(4.05), Value(2.1), Value(7.5), Value(3.0), Value(0.3), t_122319}; call(G.bunting_6643, undefined, t299675, uint32_t(7)); });
Value go4_122321 = ({ const Value t299676 = q2_122320; ({ const Value t299677[] = {TX(18360)}; invoke(t299676, NM(2055), SITE(202611), t299677, uint32_t(1)); }); }); double at19_122322 = (6.35 - (2.3 * num(({ const Value t299678[] = {Value((num((truthy(get(q2_122320, NM(778), SITE(202612))) ? Value(0.0) : go4_122321)) / 9.0))}; call(G.clamp65_6623, undefined, t299678, uint32_t(1)); }))));
(void)({ const Value t299679[] = {p_122318, Value(at19_122322), Value((less(go4_122321, Value(0.0), 1) ? (-0.2) : (-0.02))), Value(function(w23032, "", 2, {t_122319, go4_122321}, 2))}; call(G.px2_6449, undefined, t299679, uint32_t(4)); });
(void)({ const Value t299680 = q2_122320; ({ const Value t299681[] = {p_122318, t_122319, TX(15476), Value(4.6), made(SHAPE(3166), {TX(1417), Value((-1.0)), Value(1.0), TX(1452)})}; invoke(t299680, NM(2205), SITE(202613), t299681, uint32_t(5)); }); });
(void)({ const Value t299682 = q2_122320; ({ const Value t299683[] = {p_122318, t_122319, TX(15230), Value(0.95), made(SHAPE(636), {TX(1213)})}; invoke(t299682, NM(2205), SITE(202614), t299683, uint32_t(5)); }); });
(void)({ const Value t299684[] = {p_122318, Value(2.2), Value(1.0), TX(17850)}; call(G.chair2_6647, undefined, t299684, uint32_t(4)); });
(void)({ const Value t299685 = q2_122320; ({ const Value t299686[] = {p_122318, t_122319, TX(2679), Value(2.2), made(SHAPE(3167), {Value(1.0), TX(1324)})}; invoke(t299685, NM(2205), SITE(202615), t299686, uint32_t(5)); }); });
(void)({ const Value t299687 = p_122318; ({ const Value t299688[] = {Value(3.3), Value((-0.3)), Value(function(w23034, "", 1, {}, 2))}; invoke(t299687, NM(638), SITE(202616), t299688, uint32_t(3)); }); });
return undefined;
}
// bertnear 191838
Value w23175(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122755 = c[0]; 
return ({ const Value t300798[] = {Value(2.05), Value(0.0), Value(function(w23176, "", 3, {}, 2)), made(SHAPE(3187), {listed({Value(216.0), Value(206.0), Value(192.0)}), listed({listed({Value(0.8), TX(4709), Value((-12.0)), Value(0.5)}), listed({Value(3.2), TX(18339), Value((-18.0)), Value(0.2), Value(0.7)})}), Value(function(w23177, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300798, uint32_t(4)); });
}
// ninety4 191860
Value w23180(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122771 = c[0]; 
return ({ const Value t300836[] = {Value(0.86), Value(0.0), Value(function(w23181, "", 3, {}, 2)), made(SHAPE(3186), {listed({Value(58.0), Value(66.0), Value(92.0)}), listed({listed({Value(0.42), Value(0.3), Value(0.4), Value(0.32), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(1.0)})}), listed({listed({Value(0.0), TX(12055), Value((-8.0)), Value(0.5), Value(0.3)}), listed({Value(2.4), TX(1968), Value((-18.0)), Value(0.2), Value(0.9)})}), Value(function(w23182, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300836, uint32_t(4)); });
}
// function 192109
Value w23231(const Call& c) { Globals& G = *now_; (void)c;   const Value u_122928 = c.fn->held_()[0]; const Value v_122929 = c.fn->held_()[1];  Value p2_122930 = c[0]; 
if (less(u_122928, Value(0.0), 1)) {
(void)({ const Value t301229 = p2_122930; ({ const Value t301230[] = {(less(u_122928, Value(0.4), 0) ? listed({listed({Value(0.225), Value(0.165)}), listed({({ const Value t301231[] = {Value(0.225), Value(0.24), Value((num(u_122928) / 0.4))}; call(G.mix38_6624, undefined, t301231, uint32_t(3)); }), ({ const Value t301232[] = {Value(0.165), Value(0.145), Value((num(u_122928) / 0.4))}; call(G.mix38_6624, undefined, t301232, uint32_t(3)); })})}) : listed({listed({Value(0.225), Value(0.165)}), listed({Value(0.24), Value(0.145)}), listed({({ const Value t301233[] = {Value(0.24), Value(0.278), Value(((num(u_122928) - 0.4) / 0.6))}; call(G.mix38_6624, undefined, t301233, uint32_t(3)); }), ({ const Value t301234[] = {Value(0.145), Value(0.2), Value(((num(u_122928) - 0.4) / 0.6))}; call(G.mix38_6624, undefined, t301234, uint32_t(3)); })})})), TX(18336), Value(0.0055)}; invoke(t301229, NM(117), SITE(203336), t301230, uint32_t(3)); }); });
}
(void)({ const Value t301235 = p2_122930; ({ const Value t301236[] = {Value(0.0), Value(0.0), Value((0.3 * num(v_122929))), Value(0.09), Value(function(w23232, "", 1, {}, 2))}; invoke(t301235, NM(121), SITE(203337), t301236, uint32_t(5)); }); });
return undefined;
}
// palm6 192888
Value w23378(const Call& c) { Globals& G = *now_; (void)c;     Value p_123373 = c[0]; Value a2_123374 = c[1]; Value y_123375 = c[2]; Value s2_123376 = c[3]; Value t302483 = c[4]; if (t302483.undef()) t302483 = Value(0.0); Value t_123377 = t302483; 
(void)({ const Value t302484 = p_123373; ({ const Value t302485[] = {listed({listed({a2_123374, y_123375}), listed({add(a2_123374, Value((0.05 * num(s2_123376)))), add(y_123375, Value((0.9 * num(s2_123376))))}), listed({add(a2_123374, Value((0.16 * num(s2_123376)))), add(y_123375, Value((1.9 * num(s2_123376))))})}), TX(18174), Value((0.075 * num(s2_123376)))}; invoke(t302484, NM(496), SITE(204460), t302485, uint32_t(3)); }); });
{ double i_123378 = 0.0;
for (; (i_123378 < 8.0); (i_123378 = (i_123378 + 1.0))) {
{
double q2_123379 = ((-0.5) + (i_123378 * 0.58)); double l_123380 = (0.78 * num(s2_123376)); Value x_123381 = add(a2_123374, Value((0.16 * num(s2_123376)))); Value b_123382 = add(y_123375, Value((1.9 * num(s2_123376)))); double dx_123383 = (num(({ const Value t302487[] = {Value(q2_123379)}; call(G.cos12_6709, undefined, t302487, uint32_t(1)); })) * l_123380); double up6_123384 = ((num(({ const Value t302488[] = {Value(q2_123379)}; call(G.sin13_6708, undefined, t302488, uint32_t(1)); })) * l_123380) * 0.5);
(void)({ const Value t302489 = p_123373; ({ const Value t302490[] = {listed({listed({x_123381, b_123382}), listed({add(x_123381, Value((dx_123383 * 0.5))), ({ Value t302491 = add(b_123382, Value((up6_123384 * 0.9))); add(t302491, Value((0.16 * num(s2_123376)))); })}), listed({add(x_123381, Value(dx_123383)), Value(({ double t302494 = ({ Value t302492 = add(b_123382, Value((up6_123384 * 0.5))); (num(t302492) - (0.2 * num(s2_123376))); }); (t302494 + (0.02 * num(({ const Value t302493[] = {add(t_123377, Value(i_123378))}; call(G.sin13_6708, undefined, t302493, uint32_t(1)); })))); }))}), listed({add(x_123381, Value((dx_123383 * 0.5))), ({ Value t302495 = add(b_123382, Value((up6_123384 * 0.9))); add(t302495, Value((0.02 * num(s2_123376)))); })})}), (truthy(Jmod(i_123378, 2.0)) ? TX(18751) : TX(18752)), TX(18753), Value(0.008)}; invoke(t302489, NM(124), SITE(204461), t302490, uint32_t(4)); }); });
}
} }
(void)({ const Value t302496 = p_123373; ({ const Value t302497[] = {add(a2_123374, Value((0.16 * num(s2_123376)))), add(y_123375, Value((1.86 * num(s2_123376)))), Value((0.05 * num(s2_123376))), TX(18754), Value(0.0)}; invoke(t302496, NM(171), SITE(204462), t302497, uint32_t(5)); }); });
return undefined;
}
// florida 193056
Value w23397(const Call& c) { Globals& G = *now_; (void)c;     Value p_123477 = c[0]; 
for (Walk t302730(listed({Value((-1.0)), Value(1.0)})); t302730.next();) { Value s2_123478 = t302730.now();
(void)({ const Value t302731 = p_123477; ({ const Value t302732[] = {listed({listed({Value(((-0.2) * num(s2_123478))), Value(0.0)}), listed({Value((0.17 * num(s2_123478))), Value(0.42)})}), TX(1903), Value(0.03)}; invoke(t302731, NM(117), SITE(204552), t302732, uint32_t(3)); }); });
}
(void)({ const Value t302733 = p_123477; ({ const Value t302734[] = {Value((-0.2)), Value(0.2), Value(0.4), Value(0.04), TX(18836), G.INK23_6705, Value(0.006)}; invoke(t302733, NM(61), SITE(204553), t302734, uint32_t(7)); }); });
(void)({ const Value t302735 = p_123477; ({ const Value t302736[] = {Value((-0.22)), Value(0.42), Value(0.1), Value(0.32), TX(18836), G.INK23_6705, Value(0.006)}; invoke(t302735, NM(61), SITE(204554), t302736, uint32_t(7)); }); });
return undefined;
}
// shownCup 193066
Value w23399(const Call& c) { (void)c;     Value p_123480 = c[0]; Value land3_123481 = c[1]; Value a2_123482 = c[2]; Value y_123483 = c[3]; Value t302740 = c[4]; if (t302740.undef()) t302740 = Value(1.0); Value s2_123484 = t302740; 
return ({ const Value t302741 = p_123480; ({ const Value t302742[] = {a2_123482, y_123483, Value(function(w23400, "", 1, {land3_123481}, 2)), Value(0.0), s2_123484}; invoke(t302741, NM(638), SITE(204556), t302742, uint32_t(5)); }); });
}
// round 193381
Value w23464(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123677 = c[0]; 
Value W9_123678 = ({ const Value t303159[] = {q2_123677, Value(9.6)}; call(G.fit4_6753, undefined, t303159, uint32_t(2)); }); Value l_123679 = ({ const Value t303160[] = {get(q2_123677, NM(1077), SITE(204734))}; call(G.long3_6579, undefined, t303160, uint32_t(1)); });
return ({ const Value t303161[] = {q2_123677, W9_123678, made(SHAPE(3248), {Value(6.5), listed({listed({Value(0.2), TX(5031), Value((-11.0)), Value(0.2), Value(0.3)}), listed({Value(3.6), TX(4714), Value((-6.0)), Value(0.8)})}), Value(function(w23465, "back", 1, {W9_123678}, 2)), Value(function(w23466, "live", 2, {W9_123678, l_123679, q2_123677}, 2)), Value(function(w23467, "over", 2, {W9_123678}, 2))})}; call(G.at18_6758, undefined, t303161, uint32_t(3)); });
}
// facts 194099
Value w23605(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_123961 = c[0]; 
return glue({TX(18980), ({ const Value t304259 = ({ const Value t304257 = l_123961; ({ const Value t304258[] = {Value(function(w23606, "", 1, {}, 2))}; invoke(t304257, NM(16), SITE(205858), t304258, uint32_t(1)); }); }); ({ const Value t304260[] = {TX(2)}; invoke(t304259, NM(17), SITE(205859), t304260, uint32_t(1)); }); }), TX(2849)});
}
// function 194148
Value w23634(const Call& c) { (void)c;     Value c2_124020 = c[0]; 
return Value((equal(({ Value t304503; t304503 = ({ const Value t304504 = get(c2_124020, NM(1140), SITE(206096)); if (t304504.none()) goto L304502; element(t304504, 0.0); }); L304502: t304503; }), TX(2785)) && !truthy(get(c2_124020, NM(442), SITE(206097)))));
}
// function 194149
Value w23636(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_124022 = c[0]; 
return ({ const Value t304505 = self; ({ const Value t304506[] = {c2_124022}; invoke(t304505, NM(1502), SITE(206098), t304506, uint32_t(1)); }); });
}
// function 194305
Value w23715(const Call& c) { (void)c;   const Value main_124187 = c.fn->held_()[0];  Value c2_124197 = c[0]; 
return Value((!equal(c2_124197, main_124187) && !equal(({ Value t305104; t305104 = ({ const Value t305105 = get(c2_124197, NM(1140), SITE(206708)); if (t305105.none()) goto L305103; element(t305105, 0.0); }); L305103: t305104; }), TX(16655))));
}
// function 196412
Value w23989(const Call& c) { (void)c;   const Value item_124547 = c.fn->held_()[0]; const Value q2_124543 = c.fn->held_()[1]; const Value k_124542 = c.fn->held_()[2]; const bool many4_124544 = truthy(c.fn->held_()[3]);  Value b_124555 = c[0]; 
return ({ const Value t306701 = ({ const Value t306699 = b_124555; ({ const Value t306700[] = {Value(function(w23990, "", 1, {item_124547, q2_124543, k_124542, Value(many4_124544)}, 2))}; invoke(t306699, NM(16), SITE(208185), t306700, uint32_t(1)); }); }); ({ const Value t306702[] = {TX(2)}; invoke(t306701, NM(17), SITE(208186), t306702, uint32_t(1)); }); });
}
// main 196451
Value w24003(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(14359), ((equal(get(G.S43_6810, NM(545), SITE(208269)), TX(2387)) && !truthy(get(G.S43_6810, NM(654), SITE(208270)))) ? ({ const Value t306793[] = {TX(19376), ({ const Value t306794[] = {TX(19377), TX(19378), G.TABS_7123, get(G.S43_6810, NM(2589), SITE(208268))}; call(G.ask_7059, undefined, t306794, uint32_t(4)); }), TX(19379)}; call(G.group7_7062, undefined, t306793, uint32_t(3)); }) : TX(2)), (truthy(get(G.S43_6810, NM(654), SITE(208287))) ? TX(2) : ({ const Value t306795[] = {TX(19380), ({ const Value t306796[] = {TX(19381), TX(19382), G.LANDS6_5590, get(get(G.tour_7129, NM(76), SITE(208271)), NM(104), SITE(208272)), ({ Value t306797 = G.LINES7_5591; element(t306797, get(get(G.tour_7129, NM(76), SITE(208273)), NM(104), SITE(208274))); })}; call(G.ask_7059, undefined, t306796, uint32_t(5)); }), ({ const Value t306798[] = {TX(19346), TX(19383), ({ const Value t306800 = ({ Value t306799 = G.GO3_5592; element(t306799, get(get(G.tour_7129, NM(76), SITE(208275)), NM(104), SITE(208276))); }); ({ const Value t306801[] = {Value(function(w24004, "", 1, {}, 2))}; invoke(t306800, NM(16), SITE(208277), t306801, uint32_t(1)); }); }), null}; call(G.ask_7059, undefined, t306798, uint32_t(4)); }), ({ const Value t306802[] = {TX(19347), TX(19384), G.SKIES2_5595, get(get(G.tour_7129, NM(76), SITE(208278)), NM(668), SITE(208279)), glue({(truthy(({ Value t306804; t306804 = get(({ const Value t306805 = get(G.tour_7129, NM(515), SITE(208280)); if (t306805.none()) goto L306803; get(t306805, NM(104), SITE(208281)); }), NM(1079), SITE(208282)); L306803: t306804; })) ? TX(19385) : TX(19386)), TX(19387)})}; call(G.ask_7059, undefined, t306802, uint32_t(5)); }), ({ const Value t306806[] = {TX(19348), TX(19388), G.HOURS2_5593, get(get(G.tour_7129, NM(76), SITE(208283)), NM(633), SITE(208284))}; call(G.ask_7059, undefined, t306806, uint32_t(4)); }), ({ const Value t306807[] = {TX(19389), TX(19390), G.DENSITY_7104, get(get(G.tour_7129, NM(76), SITE(208285)), NM(843), SITE(208286))}; call(G.ask_7059, undefined, t306807, uint32_t(4)); })}; call(G.group7_7062, undefined, t306795, uint32_t(6)); })), ({ const Value t306808[] = {TX(19391), ({ const Value t306809[] = {TX(3249), TX(16714), ({ const Value t306810 = G.LEVELS3_4808; ({ const Value t306811[] = {Value(function(w24005, "", 1, {}, 2))}; invoke(t306810, NM(16), SITE(208288), t306811, uint32_t(1)); }); }), get(G.S43_6810, NM(677), SITE(208289))}; call(G.ask_7059, undefined, t306809, uint32_t(4)); }), ({ const Value t306812[] = {TX(19392), TX(19393), (equal(get(G.S43_6810, NM(1230), SITE(208290)), TX(52)) ? listed({listed({Value(1.0), TX(5160)}), listed({Value(2.0), TX(5161)})}) : listed({TX(5163), TX(5160), TX(5161)})), call(G.boxNow_6893, undefined, nullptr, uint32_t(0))}; call(G.ask_7059, undefined, t306812, uint32_t(4)); }), ({ const Value t306813[] = {TX(19394), TX(19395), listed({TX(19396), TX(19397)}), get(get(G.S43_6810, NM(2577), SITE(208291)), NM(2625), SITE(208292)), TX(19398)}; call(G.ask_7059, undefined, t306813, uint32_t(5)); }), ({ const Value t306814[] = {({ const Value t306815[] = {TX(19308), TX(19399), ({ Arr* t306816 = array(2); t306816->push(TX(19328)); spread(t306816, G.FEELS_7033); Value{t306816}; }), (truthy(get(get(G.S43_6810, NM(2577), SITE(208295)), NM(1237), SITE(208296))) ? add(Value(1.0), ({ const Value t306817 = get(get(G.S43_6810, NM(2577), SITE(208293)), NM(2201), SITE(208294)); truthy(t306817) ? t306817 : Value(0.0); })) : Value(0.0)), ({ const Value t306819 = ({ Value t306818 = G.TILTED_7030; element(t306818, get(G.tilt_7032, NM(754), SITE(208297))); }); truthy(t306819) ? t306819 : glue({(truthy(get(get(G.S43_6810, NM(2577), SITE(208298)), NM(2625), SITE(208299))) ? TX(19400) : TX(19401)), TX(19402)}); }), TX(19403)}; call(G.ask_7059, undefined, t306815, uint32_t(6)); })}; call(G.calLine_7057, undefined, t306814, uint32_t(1)); })}; call(G.group7_7062, undefined, t306808, uint32_t(5)); }), TX(19404), ({ const Value t306820[] = {TX(19150), ({ const Value t306821[] = {TX(19296), TX(19405), ({ Value t306822 = G.MUCH_7007; element(t306822, (equal(get(G.S43_6810, NM(1230), SITE(208304)), TX(52)) ? get(get(G.S43_6810, NM(233), SITE(208300)), NM(4529), SITE(208301)) : get(get(G.S43_6810, NM(233), SITE(208302)), NM(4530), SITE(208303)))); })}; call(G.to_7060, undefined, t306821, uint32_t(3)); }), ({ const Value t306823[] = {TX(19406), TX(19407), (truthy(get(G.pad2_7200, NM(220), SITE(208305))) ? TX(19408) : TX(2))}; call(G.to_7060, undefined, t306823, uint32_t(3)); }), ({ const Value t306824[] = {TX(4931), TX(19409), (truthy(get(G.S43_6810, NM(2551), SITE(208307))) ? add(Value(Jround((num(get(G.S43_6810, NM(2551), SITE(208306))) * 100.0))), TX(5114)) : TX(19328))}; call(G.to_7060, undefined, t306824, uint32_t(3)); }), ({ const Value t306825[] = {TX(5128), TX(19410), (truthy(({ const Value t306827 = lengthOf(({ const Value t306826[] = {get(G.S43_6810, NM(677), SITE(208308)), call(G.ruled2_6894, undefined, nullptr, uint32_t(0))}; call(G.changed_4809, undefined, t306826, uint32_t(2)); }), SITE(208309)); !truthy(t306827) ? t306827 : Value(!truthy(get(G.S43_6810, NM(654), SITE(208310)))); })) ? TX(19411) : TX(2))}; call(G.to_7060, undefined, t306825, uint32_t(3)); }), ({ const Value t306828[] = {TX(4720), TX(19412), ({ const Value t306829[] = {get(get(G.drivers_5173, NM(219), SITE(208311)), NM(91), SITE(208312))}; call(G.esc3_7071, undefined, t306829, uint32_t(1)); })}; call(G.to_7060, undefined, t306828, uint32_t(3)); })}; call(G.group7_7062, undefined, t306820, uint32_t(6)); }), TX(2849)});
}
// function 196524
Value w24049(const Call& c) { Globals& G = *now_; (void)c;     Value p_124648 = c[0]; Value i_124649 = c[1]; 
return ({ const Value t307156[] = {p_124648, i_124649, TX(13)}; call(G.padPart_7079, undefined, t307156, uint32_t(3)); });
}
// labels 196727
Value w24110(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307450 = ({ const Value t307448 = G.shEl_7038; ({ const Value t307449[] = {TX(14823)}; invoke(t307448, NM(2590), SITE(208849), t307449, uint32_t(1)); }); }); ({ const Value t307451[] = {Value(function(w24111, "", 1, {}, 2))}; invoke(t307450, NM(21), SITE(208850), t307451, uint32_t(1)); }); });
}
// function 196816
Value w24115(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_124725 = c.fn->held_()[0]; const Value code_124724 = c.fn->held_()[1];  Value a2_124727 = c[0]; 
return ({ const bool t307756 = !equal(a2_124727, G.asking_7075); !t307756 ? Value(t307756) : ({ const Value t307754 = ({ const Value t307753[] = {element(m3_124725, a2_124727)}; call(G.codes_5630, undefined, t307753, uint32_t(1)); }); ({ const Value t307755[] = {code_124724}; invoke(t307754, NM(443), SITE(209080), t307755, uint32_t(1)); }); }); });
}
// auto 197189
Value w24146(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.auto2_6985, undefined, nullptr, uint32_t(0));
}
// hereFirst 197309
Value w24189(const Call& c) { Globals& G = *now_; (void)c;      
Value n3_124787 = get(get(G.tour_7129, NM(76), SITE(209244)), NM(104), SITE(209245));
if (truthy(({ const Value t307911 = ({ const Value t307909 = ({ const Value t307908 = ({ const Value t307907 = ({ const Value t307906 = get(G.S43_6810, NM(654), SITE(209246)); truthy(t307906) ? t307906 : get(G.tour_7129, NM(2540), SITE(209247)); }); truthy(t307907) ? t307907 : get(G.tour_7129, NM(690), SITE(209248)); }); truthy(t307908) ? t307908 : get(G.evening2_7047, NM(736), SITE(209249)); }); truthy(t307909) ? t307909 : Value(equal(get(G.pick6_7139, NM(123), SITE(209250)), n3_124787)); }); truthy(t307911) ? t307911 : Value(!truthy(lengthOf(({ const Value t307910[] = {n3_124787}; call(G.coursesIn_7142, undefined, t307910, uint32_t(1)); }), SITE(209251)))); }))) {
return undefined;
}
(void)({ Value t307914 = G.pick6_7139; ({ const Value t307913 = ({ const Value t307912 = n3_124787; set(G.pick6_7139, NM(104), t307912, SITE(209252)); t307912; }); set(t307914, NM(123), t307913, SITE(209253)); t307913; }); });
(void)call(G.keepPick_7140, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 197318
Value w24193(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_124790 = c.fn->held_()[0];  Value c2_124792 = c[0]; 
return Value(({ Value t307922 = get(c2_124792, NM(80), SITE(209258)); equal(t307922, element(get(G.pick6_7139, NM(1831), SITE(209259)), n3_124790)); }));
}
// function 197792
Value w24272(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308373 = G.tour_7129; ({ const Value t308374[] = {Value(1.0)}; invoke(t308373, NM(2625), SITE(209601), t308374, uint32_t(1)); }); });
}
// function 197806
Value w24288(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.aBoost_7201, undefined, nullptr, uint32_t(0));
}
// heat 198952
Value w24355(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.tour_7129, NM(2540), SITE(210004));
}
// frame 198979
Value w24370(const Call& c) { Globals& G = *now_; (void)c;      
return G.framed_7179;
}
void endOf56() {}
extern const Place PLACES56[] = {{(const void*)f46, "roadshape.js:46 free4"},
{(const void*)f49, "roadshape.js:48 h4"},
{(const void*)w75, "loads.js:50 function"},
{(const void*)w169, "carforms.js:393 function"},
{(const void*)f350, "carart.js:1609 metal_"},
{(const void*)f353, "carart.js:1631 wheels2"},
{(const void*)w405, "mould.js:36 bezierCurveTo"},
{(const void*)w423, "germanykit.js:8 shift"},
{(const void*)w437, "germanykit.js:24 panes"},
{(const void*)f451, "germanykit.js:48 faces"},
{(const void*)f496, "germanyview.js:112 beach"},
{(const void*)w592, "germanyland.js:128 function"},
{(const void*)w619, "road.js:10 function"},
{(const void*)w701, "road.js:27 function"},
{(const void*)f843, "townfolk.js:66 limb4"},
{(const void*)f902, "roadcars.js:138 beacon2"},
{(const void*)f989, "figure.js:184 head2"},
{(const void*)w1005, "figure.js:207 bread"},
{(const void*)w1023, "figure.js:210 squeegee"},
{(const void*)w1143, "wildkin.js:16 on"},
{(const void*)w1218, "stationroom.js:99 function"},
{(const void*)w1239, "stationkinds.js:159 function"},
{(const void*)w1449, "stationlocal.js:123 when"},
{(const void*)w1497, "stationlocal.js:141 function"},
{(const void*)f1914, "stationway.js:27 round8"},
{(const void*)w2099, "roadcut.js:30 function"},
{(const void*)w2120, "groundwork.js:19 function"},
{(const void*)f2169, "roadpaint.js:59 at19"}, {(const void*)w2169, "roadpaint.js:59 at19"},
{(const void*)f2195, "roadpaint.js:75 done2"},
{(const void*)f2355, "roadview.js:465 headland"},
{(const void*)f2382, "roadview.js:502 yard3"},
{(const void*)f2476, "roadview.js:669 along4"}, {(const void*)w2476, "roadview.js:669 along4"},
{(const void*)f2520, "roadview.js:759 bed3"},
{(const void*)f2530, "roadview.js:787 board10"}, {(const void*)w2530, "roadview.js:787 board10"},
{(const void*)w2542, "roadview.js:810 function"},
{(const void*)f2600, "roadview.js:204 unlit2"},
{(const void*)f2609, "roadview.js:208 airy2"}, {(const void*)w2609, "roadview.js:208 airy2"},
{(const void*)f2636, "roadview.js:293 signAt"},
{(const void*)w2736, "roadview.js:955 function"},
{(const void*)w2777, "tow.js:10 function"},
{(const void*)w2845, "nevadaland.js:40 function"},
{(const void*)w2963, "nevadacity.js:141 function"},
{(const void*)w2999, "africahouses.js:31 front"},
{(const void*)f3022, "africaview.js:87 counter2"},
{(const void*)f3058, "stalls.js:27 r4"}, {(const void*)w3058, "stalls.js:27 r4"},
{(const void*)f3066, "stalls.js:40 heap3"},
{(const void*)f3138, "asiaview.js:177 r4"},
{(const void*)w3148, "asiaview.js:190 function"},
{(const void*)f3155, "asiaview.js:202 bad"},
{(const void*)f3295, "floridaview.js:91 done2"},
{(const void*)f3359, "floridaplaces.js:92 garage3"},
{(const void*)w3500, "mooncity.js:110 function"},
{(const void*)w3513, "mooncity.js:115 function"},
{(const void*)f3639, "moonsky.js:30 picture2"},
{(const void*)w3759, "dreamview.js:174 function"},
{(const void*)f3784, "japankit.js:155 run9"},
{(const void*)f3801, "japankit.js:174 hides2"},
{(const void*)w3841, "japantokyo.js:97 function"},
{(const void*)f3855, "japantokyo.js:135 r4"},
{(const void*)w3932, "japantokyo.js:234 function"},
{(const void*)f3934, "japantokyo.js:237 overCity"}, {(const void*)w3934, "japantokyo.js:237 overCity"},
{(const void*)w3936, "japantokyo.js:237 function"},
{(const void*)f3942, "japantowns.js:22 gate2"},
{(const void*)f3991, "japansights.js:79 ferriswheel"}, {(const void*)w3991, "japansights.js:79 ferriswheel"},
{(const void*)w4060, "coarse.js:47 function"},
{(const void*)w4109, "bridges.js:43 function"},
{(const void*)w4159, "earth.js:75 function"},
{(const void*)w4253, "gorge.js:74 function"},
{(const void*)f4282, "sown.js:7 sown"},
{(const void*)f4291, "sown.js:31 q2"}, {(const void*)w4291, "sown.js:31 q2"},
{(const void*)f4370, "portal.js:20 marks3"},
{(const void*)f4392, "borewall.js:7 at19"},
{(const void*)f4494, "sites.js:360 find"},
{(const void*)f4593, "form3.js:68 push"},
{(const void*)f4656, "form3.js:116 nor"},
{(const void*)f4949, "tokyo.js:34 far8"}, {(const void*)w4949, "tokyo.js:34 far8"},
{(const void*)f4990, "wetland.js:13 lev"},
{(const void*)f5007, "skin.js:10 at19"},
{(const void*)w5012, "skin.js:11 function"},
{(const void*)f5262, "solid.js:160 lamps4"},
{(const void*)w5264, "solid.js:160 function"},
{(const void*)w5267, "solid.js:163 function"},
{(const void*)f5310, "marks.js:23 traces"},
{(const void*)f5315, "pools.js:6 pools3"},
{(const void*)f5475, "stage.js:18 print"},
{(const void*)f5530, "echo.js:9 echo"},
{(const void*)w5555, "builder.js:28 function"},
{(const void*)w5825, "career.js:399 function"},
{(const void*)w5909, "career.js:752 function"},
{(const void*)w5971, "career.js:928 function"},
{(const void*)f6016, "shopcal.js:10 floor9"},
{(const void*)w6082, "shoprudy.js:48 function"},
{(const void*)w6174, "shopollie.js:67 function"},
{(const void*)w6387, "shopshed.js:145 function"},
{(const void*)f6629, "shopacts.js:128 patch4"}, {(const void*)w6629, "shopacts.js:128 patch4"},
{(const void*)w6635, "shopacts.js:141 function"},
{(const void*)w6679, "shopdeal.js:26 function"},
{(const void*)w6703, "shopdeal.js:100 function"},
{(const void*)w6726, "shopbig.js:17 fx"},
{(const void*)w6797, "storyart.js:153 over"},
{(const void*)w6846, "main.js:195 function"},
{(const void*)f6851, "main.js:216 lowAt"},
{(const void*)f6883, "main.js:544 sitIn"},
{(const void*)w7064, "draw.js:239 value"},
{(const void*)w7122, "draw.js:317 constructor"},
{(const void*)f7157, "draw.js:380 Y"},
{(const void*)w7215, "dials2.js:137 max"},
{(const void*)w7250, "dials2.js:225 back"},
{(const void*)w7515, "dials.js:318 function"},
{(const void*)w7524, "dials.js:340 live"},
{(const void*)w7582, "dials.js:421 pos"},
{(const void*)w7600, "dials.js:439 live"},
{(const void*)w7647, "dials.js:551 function"},
{(const void*)w7672, "clocks.js:7 css"},
{(const void*)f7764, "clocks.js:248 mixed"},
{(const void*)w7779, "clocks.js:275 function"},
{(const void*)w7794, "clocks.js:310 function"},
{(const void*)w7870, "ready.js:30 step"},
{(const void*)w7902, "roadshape.js:41 usual"},
{(const void*)w7955, "wipers.js:11 next"},
{(const void*)w8007, "loads.js:24 function"},
{(const void*)w8118, "traffic.js:100 lid"},
{(const void*)w8127, "traffic.js:124 lid"},
{(const void*)w8140, "traffic.js:141 face"},
{(const void*)w8152, "traffic.js:172 function"},
{(const void*)w8295, "traffic.js:430 back"},
{(const void*)w8363, "traffic.js:544 head"},
{(const void*)w8369, "traffic.js:555 rear"},
{(const void*)w8475, "eight.js:80 dash"},
{(const void*)w8487, "eight.js:224 rear"},
{(const void*)w8585, "bones.js:43 function"},
{(const void*)w8631, "carpipes.js:18 function"},
{(const void*)w8770, "young.js:463 front"},
{(const void*)f8826, "bikes.js:98 st6"},
{(const void*)w8843, "bikes.js:496 rear"},
{(const void*)w8861, "street.js:16 mirror"},
{(const void*)w8872, "street.js:128 front"},
{(const void*)w8881, "street.js:216 rear"},
{(const void*)f8893, "street.js:318 p"},
{(const void*)w8913, "street.js:504 front"},
{(const void*)w8929, "icons.js:11 pane4"},
{(const void*)w8932, "icons.js:15 function"},
{(const void*)w8992, "icons.js:641 dash"},
{(const void*)w9047, "cars3.js:330 draw"},
{(const void*)w9090, "cars2.js:260 draw"},
{(const void*)w9102, "cars2.js:410 front"},
{(const void*)w9129, "groupc.js:168 front"},
{(const void*)w9174, "hoods.js:66 draw"},
{(const void*)w9291, "street.js:41 door"},
{(const void*)w9307, "eight.js:73 door"},
{(const void*)w9399, "puff.js:11 vent5"},
{(const void*)w9483, "germanyview.js:29 function"},
{(const void*)w9543, "germanchurches.js:34 draw"},
{(const void*)w9561, "germanydom.js:11 spikes"},
{(const void*)w9648, "pumproofs.js:16 h"},
{(const void*)w9662, "pumproofs.js:29 h"},
{(const void*)w9967, "germanyland.js:6 sandstone"},
{(const void*)f9988, "germanyland.js:37 W9"},
{(const void*)w10073, "germanyregions.js:75 function"},
{(const void*)w10169, "bends.js:9 rampOf"},
{(const void*)w10218, "roadside.js:36 wet"},
{(const void*)w10285, "tunnelwall.js:24 niche"},
{(const void*)w10383, "roadfine.js:7 line4"},
{(const void*)w10624, "roadsolid.js:60 lean"},
{(const void*)w10682, "roadhand.js:48 soil"},
{(const void*)w10872, "roadage.js:44 lost"},
{(const void*)w10900, "roadage.js:76 function"},
{(const void*)w10957, "roadage.js:151 dirt2"},
{(const void*)w10962, "roadage.js:158 moon"},
{(const void*)w11064, "figure.js:87 fill"},
{(const void*)w11131, "fauna.js:111 foot_"},
{(const void*)w11133, "fauna.js:114 seedOf"},
{(const void*)w11243, "stationkinds.js:87 drum"},
{(const void*)w11279, "roadstop.js:94 doorOf"},
{(const void*)w11284, "roadstop.js:99 roof"},
{(const void*)w11349, "stationlocal.js:10 function"},
{(const void*)w11460, "stationplays.js:107 function"},
{(const void*)w11595, "stationlife.js:145 function"},
{(const void*)w11683, "stationlife.js:248 disc"},
{(const void*)w11686, "stationlife.js:248 oval"},
{(const void*)w11693, "stationlife.js:256 tripod"},
{(const void*)f11788, "roadherd.js:22 h4"},
{(const void*)w11942, "cloudpaint.js:199 rad"},
{(const void*)w12026, "weather.js:152 step"},
{(const void*)f12034, "weather.js:199 u"},
{(const void*)w12068, "wild.js:52 umbrella"},
{(const void*)w12233, "shopthings.js:54 function"},
{(const void*)w12251, "shopthings.js:95 function"},
{(const void*)w12336, "shopwrecks.js:83 plan"},
{(const void*)w12418, "roaddust.js:79 fine"},
{(const void*)w12475, "light.js:194 function"},
{(const void*)w12520, "roadview.js:126 scale"},
{(const void*)w12560, "roadview.js:181 spread"},
{(const void*)f12675, "alpsvillage.js:69 P15"},
{(const void*)w12799, "alpslittles.js:51 milkbench"},
{(const void*)w12817, "alpslittles.js:81 snowbar"},
{(const void*)w12854, "tow.js:17 function"},
{(const void*)w12862, "nevadaview.js:13 area"},
{(const void*)w12880, "nevadaview.js:33 paloverde"},
{(const void*)w12891, "nevadaview.js:46 sage"},
{(const void*)w12936, "nevadaview.js:222 function"},
{(const void*)w13038, "nevadaland.js:18 highland"},
{(const void*)w13064, "nevadaland.js:75 share"},
{(const void*)w13081, "nevadaland.js:142 function"},
{(const void*)w13097, "nevadaregions.js:6 day4"},
{(const void*)w13168, "nevadasights.js:22 function"},
{(const void*)w13177, "nevadasights.js:31 ironflower"},
{(const void*)w13231, "nevadasights.js:92 speedboats"},
{(const void*)w13236, "nevadasights.js:96 function"},
{(const void*)w13248, "nevadasights.js:112 function"},
{(const void*)w13281, "nevadasights.js:150 loghill"},
{(const void*)w13381, "nevadalittles.js:107 swimmers"},
{(const void*)w13406, "nevadalittles.js:134 function"},
{(const void*)w13497, "nevadacity.js:89 function"},
{(const void*)w13547, "africaplants.js:14 function"},
{(const void*)w13602, "africahouses.js:7 window2"},
{(const void*)w13652, "africalittles.js:44 kudus"},
{(const void*)w13725, "africaview.js:10 dam"},
{(const void*)w13764, "africaview.js:46 function"},
{(const void*)w13841, "stalls.js:22 function"},
{(const void*)w13894, "africamarket.js:40 spices"},
{(const void*)w13945, "asiaview.js:38 blob2"},
{(const void*)w13960, "asiaview.js:50 function"},
{(const void*)w13993, "asiaview.js:80 heads"},
{(const void*)w14115, "asiaview.js:462 shade"},
{(const void*)w14132, "asiaplaces.js:22 coneAt"},
{(const void*)w14170, "asiaplaces.js:183 function"},
{(const void*)w14396, "africa.js:75 species"},
{(const void*)w14419, "africa.js:161 species"},
{(const void*)w14448, "asiabazaar.js:25 bread"},
{(const void*)f14489, "asiabazaar.js:72 roof6"},
{(const void*)w14527, "asia.js:44 species"},
{(const void*)w14577, "floridaview.js:30 slashpine"},
{(const void*)w14581, "floridaview.js:30 seagrape"},
{(const void*)w14619, "floridaview.js:166 function"},
{(const void*)w14620, "floridaview.js:168 villa"},
{(const void*)w14631, "floridaview.js:182 airboats"},
{(const void*)w14698, "floridaview.js:258 heron"},
{(const void*)w14760, "floridaplaces.js:25 bayway"},
{(const void*)w14763, "floridaplaces.js:29 function"},
{(const void*)w14802, "floridaplaces.js:167 wallart"},
{(const void*)f14873, "floridaplaces.js:238 at19"},
{(const void*)w14931, "floridacity.js:8 inTown"},
{(const void*)w14951, "floridacity.js:44 function"},
{(const void*)w14962, "florida.js:5 day15"},
{(const void*)w15073, "moonstamp.js:12 on"},
{(const void*)w15155, "moontown.js:54 stall"},
{(const void*)w15159, "moontown.js:58 goal"},
{(const void*)w15199, "moontown.js:105 basket"},
{(const void*)w15200, "moontown.js:106 pong"},
{(const void*)w15217, "mooncity.js:5 mixc5"},
{(const void*)w15336, "moonlockview.js:118 F"},
{(const void*)w15437, "dreamview.js:107 deepdish"},
{(const void*)w15475, "dreamview.js:159 bouldertrack"},
{(const void*)w15560, "japankit.js:93 crown2"},
{(const void*)w15688, "japanplaces.js:31 drivingrange"},
{(const void*)f15834, "japanlittles.js:89 one11"}, {(const void*)w15834, "japanlittles.js:89 one11"},
{(const void*)w15884, "japanlittles.js:139 lavender"},
{(const void*)w15947, "japan.js:23 lake3"},
{(const void*)w15949, "japan.js:26 shore4"},
{(const void*)f16217, "rails.js:42 arc2"},
{(const void*)w16230, "rails.js:74 function"},
{(const void*)w16282, "sites.js:47 nose"},
{(const void*)w16403, "sites.js:229 function"},
{(const void*)f16525, "moon.js:45 F6"}, {(const void*)w16525, "moon.js:45 F6"},
{(const void*)w16578, "moon.js:91 function"},
{(const void*)f16621, "moon.js:130 one11"},
{(const void*)f16625, "moon.js:130 at19"},
{(const void*)w16881, "cast.js:15 constructor"},
{(const void*)w16932, "scene.js:35 constructor"},
{(const void*)w16983, "scene.js:112 colsOf"},
{(const void*)w16993, "scene.js:132 lineAt"},
{(const void*)w16996, "scene.js:138 function"},
{(const void*)f17128, "scene.js:272 strip6"},
{(const void*)f17133, "scene.js:278 g"},
{(const void*)w17194, "scene.js:348 free4"},
{(const void*)w17250, "scene.js:427 land3"},
{(const void*)w17306, "sky.js:47 herd"},
{(const void*)w17387, "out.js:17 function"},
{(const void*)w17476, "mirror.js:19 car"},
{(const void*)w17503, "ride.js:1 KEEP"},
{(const void*)w17561, "moonview.js:52 tunnel"},
{(const void*)w17799, "view.js:133 bars"},
{(const void*)w17935, "heat.js:8 constructor"},
{(const void*)w18034, "scene.js:358 leaves"},
{(const void*)w18053, "scene.js:412 step"},
{(const void*)w18112, "scene.js:649 front"},
{(const void*)w18192, "ride.js:55 roof"},
{(const void*)w18235, "strip.js:43 function"},
{(const void*)w18418, "link.js:65 after"},
{(const void*)w18424, "manual.js:13 step"},
{(const void*)w18431, "wheel.js:15 shoes"},
{(const void*)w18601, "crowd.js:157 pulledUp"},
{(const void*)w18627, "crowd.js:234 cue"},
{(const void*)w18663, "crowd.js:287 fade"},
{(const void*)w18734, "surroundlife.js:68 function"},
{(const void*)w18762, "surroundlife.js:97 function"},
{(const void*)w18877, "surroundlife.js:208 function"},
{(const void*)w18901, "surround.js:6 up4"},
{(const void*)w18986, "surround.js:122 function"},
{(const void*)w19012, "surround.js:150 function"},
{(const void*)w19096, "surround.js:246 function"},
{(const void*)w19173, "station.js:127 function"},
{(const void*)w19224, "station.js:213 function"},
{(const void*)w19350, "announcer.js:104 function"},
{(const void*)w19359, "announcer.js:112 function"},
{(const void*)w19380, "stage.js:21 constructor"},
{(const void*)f19837, "tour.js:171 d"}, {(const void*)w19837, "tour.js:171 d"},
{(const void*)f19878, "tour.js:264 draw5"},
{(const void*)w19944, "hello.js:25 function"},
{(const void*)w20004, "pad.js:16 function"},
{(const void*)f20028, "pad.js:56 side8"}, {(const void*)w20028, "pad.js:56 side8"},
{(const void*)w20261, "story.js:246 then"},
{(const void*)w20304, "story.js:312 with"},
{(const void*)w20441, "career.js:14 r3"},
{(const void*)w20490, "career.js:191 plus"},
{(const void*)w20552, "career.js:301 hornOf"},
{(const void*)w20584, "career.js:408 function"},
{(const void*)w20589, "career.js:409 function"},
{(const void*)w20656, "career.js:497 title"},
{(const void*)w20689, "career.js:504 text"},
{(const void*)w20898, "career.js:974 function"},
{(const void*)w20919, "career.js:1008 function"},
{(const void*)w20924, "career.js:1009 function"},
{(const void*)w21086, "careerrun.js:92 fuel"},
{(const void*)w21129, "shoprudy.js:61 function"},
{(const void*)w21201, "shopmarta.js:34 function"},
{(const void*)w21425, "shopollie.js:184 function"},
{(const void*)w21546, "shophome.js:30 under10"},
{(const void*)w21621, "shophome.js:131 function"},
{(const void*)w21624, "shophome.js:132 at"},
{(const void*)w21653, "shophome.js:144 function"},
{(const void*)w21779, "shopshed.js:177 function"},
{(const void*)w21839, "shoplife.js:20 function"},
{(const void*)w21845, "shoplife.js:21 function"},
{(const void*)w21870, "shoplife.js:28 function"},
{(const void*)w21944, "shoplife.js:55 function"},
{(const void*)w21967, "shopvoice.js:28 echoOf"},
{(const void*)w22075, "shop.js:57 things"},
{(const void*)w22133, "shop.js:112 function"},
{(const void*)w22164, "shopview.js:29 at"},
{(const void*)w22185, "shopview.js:48 engine"},
{(const void*)w22201, "shopdeal.js:39 carton"},
{(const void*)w22472, "firstevening.js:148 function"},
{(const void*)w22490, "firstevening.js:172 heap"},
{(const void*)w22510, "firstevening.js:182 function"},
{(const void*)w22532, "tin.js:16 function"},
{(const void*)w22552, "tin.js:60 reach"},
{(const void*)w22591, "tin.js:118 function"},
{(const void*)w22600, "lastweek.js:41 function"},
{(const void*)w22618, "lastweek.js:71 function"},
{(const void*)w22734, "weekcard.js:124 phood"},
{(const void*)w22749, "weekcard.js:133 live"},
{(const void*)w22777, "weekcard.js:150 function"},
{(const void*)w22796, "weekcard.js:165 live"},
{(const void*)w22810, "weekcard.js:175 function"},
{(const void*)w22863, "weekcard.js:214 function"},
{(const void*)w22991, "storyart.js:109 function"},
{(const void*)w23031, "storyart.js:131 live"},
{(const void*)w23175, "storyart.js:199 bertnear"},
{(const void*)w23180, "storyart.js:201 ninety4"},
{(const void*)w23231, "storyart.js:217 function"},
{(const void*)w23378, "roadcards.js:27 palm6"},
{(const void*)w23397, "roadcards.js:46 florida"},
{(const void*)w23399, "roadcards.js:48 shownCup"},
{(const void*)w23464, "roadcards.js:98 round"},
{(const void*)w23605, "careerview.js:176 facts"},
{(const void*)w23634, "careerview.js:206 function"},
{(const void*)w23636, "careerview.js:206 function"},
{(const void*)w23715, "careerview.js:282 function"},
{(const void*)w23989, "main.js:401 function"},
{(const void*)w24003, "main.js:415 main"},
{(const void*)w24049, "main.js:447 function"},
{(const void*)w24110, "main.js:492 labels"},
{(const void*)w24115, "main.js:497 function"},
{(const void*)w24146, "main.js:539 auto"},
{(const void*)w24189, "main.js:557 hereFirst"},
{(const void*)w24193, "main.js:557 function"},
{(const void*)w24272, "main.js:634 function"},
{(const void*)w24288, "main.js:634 function"},
{(const void*)w24355, "main.js:831 heat"},
{(const void*)w24370, "main.js:834 frame"},
{(const void*)endOf56, nullptr}};
extern const size_t PLACED56 = sizeof PLACES56 / sizeof(Place);
