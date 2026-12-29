#include "game.hpp"
// function 8114
Value w77(const Call& c) { Globals& G = *now_; (void)c;   const Value sh3_6983 = c.fn->held_()[0]; const Value all6_6987 = c.fn->held_()[1]; const Value name_6982 = c.fn->held_()[2]; const Value kind3_6985 = c.fn->held_()[3];  Value l_7003 = c[0]; 
return Value((f75(l_7003, sh3_6983, all6_6987, name_6982, kind3_6985) || less(({ const Value t807[] = {l_7003}; call(G.round_267, undefined, t807, uint32_t(1)); }), Value(0.034), 0)));
}
// put5 8542
Value f121(Value l_7377, Value q2_7378, double al_7379, Value c2_7174, Value X_7185, Value a2_7358, double T5_7365, Value Y_7186, Value b_7359, Value css11_7175, Value x_7181, Box* ox_7191, double m3_7179, Value dir_7180, double y_7182) { 
if ((!truthy(({ Value t1238; t1238 = ({ const Value t1239 = l_7377; if (t1239.none()) goto L1237; lengthOf(t1239, SITE(808)); }); L1237: t1238; })) || (al_7379 < 0.03))) {
return undefined;
}
(void)({ const Value t1240 = c2_7174; invoke(t1240, NM(141), SITE(809), nullptr, uint32_t(0)); });
for (Walk t1241(l_7377); t1241.next();) { Value p_7380 = t1241.now();
{ double e_7381 = 0.0;
for (; ({ double t1243 = e_7381; less(Value(t1243), lengthOf(p_7380, SITE(810)), 0); }); (e_7381 = (e_7381 + 1.0))) {
(void)({ const Value t1244 = c2_7174; const Value t1245 = element(t1244, (truthy(e_7381) ? TX(89) : TX(90))); ({ const Value t1246[] = {({ Value t1247 = f93(a2_7358, x_7181, ox_7191, m3_7179, dir_7180); add(t1247, Value((num(element(element(p_7380, e_7381), 0.0)) * T5_7365))); }), Value(({ double t1248 = f94(b_7359, y_7182, m3_7179); (t1248 - (num(element(element(p_7380, e_7381), 1.0)) * T5_7365)); }))}; call(t1245, t1244, t1246, uint32_t(2)); }); });
} }
}
(void)({ const Value t1250 = ({ const Value t1249[] = {q2_7378, Value(al_7379)}; call(css11_7175, undefined, t1249, uint32_t(2)); }); set(c2_7174, NM(49), t1250, SITE(811)); t1250; });
(void)({ const Value t1251 = c2_7174; invoke(t1251, NM(143), SITE(812), nullptr, uint32_t(0)); });
return undefined;
}
// function 17413
Value w391(const Call& c) { (void)c;     Value R3_9231 = c[0]; 
return Value((truthy(get(R3_9231, NM(439), SITE(3227))) ? 1.0 : 0.0));
}
// drawVehicle 18149
Value f442(Value c2_9557, Value o_9558, Value X_9559, Value Y_9560, double m3_9561, Value H6_9562) { Globals& G = *now_; 
Value tone3_9563 = get(o_9558, NM(189), SITE(3589)); Value list4_9564 = ({ Value t5558 = get(o_9558, NM(117), SITE(3590)); Value t5559 = get(o_9558, NM(530), SITE(3591)); Value t5560 = get(o_9558, NM(64), SITE(3592)); f435(t5558, t5559, t5560, get(o_9558, NM(96), SITE(3593)), H6_9562); }); Value roll4_9565 = ({ const Value t5561 = get(o_9558, NM(521), SITE(3594)); truthy(t5561) ? t5561 : Value(0.0); }); bool big3_9566 = (m3_9561 > 7.0);
(void)({ const Value t5562 = c2_9557; invoke(t5562, NM(54), SITE(3595), nullptr, uint32_t(0)); });
(void)({ const Value t5564 = ({ const Value t5563 = TX(72); set(c2_9557, NM(139), t5563, SITE(3596)); t5563; }); set(c2_9557, NM(138), t5564, SITE(3597)); t5564; });
{ double n3_9567 = (num(lengthOf(list4_9564, SITE(3598))) - 1.0);
for (; (n3_9567 >= 0.0); (n3_9567 = (n3_9567 - 1.0))) {
{
if ((({ Value t5566 = get(o_9558, NM(267), SITE(3599)); !equal(t5566, ({ 0.0; undefined; })); }) && ({ Value t5567 = get(o_9558, NM(267), SITE(3600)); !equal(t5567, Value(n3_9567)); }))) {
continue;
}
const Value t5568 = element(list4_9564, n3_9567); needObject(t5568); Value q2_9568 = get(t5568, NM(529), SITE(3601)); Value x02_9569 = get(t5568, NM(90), SITE(3602)); Value h4_9570 = get(t5568, NM(167), SITE(3603)); Value a2_9571 = get(t5568, NM(75), SITE(3604)); double w_9572 = (num(({ const Value t5569 = get(o_9558, NM(30), SITE(3605)); truthy(t5569) ? t5569 : Value(1.1); })) / m3_9561); Value pin_9573 = (truthy(n3_9567) ? get(get(element(list4_9564, 0.0), NM(529), SITE(3606)), NM(415), SITE(3607)) : null);
(void)({ const Value t5570 = c2_9557; invoke(t5570, NM(54), SITE(3608), nullptr, uint32_t(0)); });
(void)({ const Value t5571 = c2_9557; ({ const Value t5572[] = {({ const Value t5573[] = {x02_9569}; call(X_9559, undefined, t5573, uint32_t(1)); }), ({ const Value t5574[] = {h4_9570}; call(Y_9560, undefined, t5574, uint32_t(1)); })}; invoke(t5571, NM(165), SITE(3609), t5572, uint32_t(2)); }); });
(void)({ const Value t5575 = c2_9557; ({ const Value t5576[] = {Value((-num(a2_9571)))}; invoke(t5575, NM(531), SITE(3610), t5576, uint32_t(1)); }); });
(void)({ const Value t5577 = c2_9557; ({ const Value t5578[] = {Value((num(get(o_9558, NM(96), SITE(3611))) * m3_9561)), Value((-m3_9561))}; invoke(t5577, NM(137), SITE(3612), t5578, uint32_t(2)); }); });
(void)({ const Value t5579 = get(o_9558, NM(204), SITE(3613)); set(c2_9557, NM(140), t5579, SITE(3614)); t5579; });
(void)({ const double t5580 = w_9572; set(c2_9557, NM(144), Value(t5580), SITE(3615)); t5580; });
Value al_9574 = get(c2_9557, NM(163), SITE(3616));
Value night_2_9576 = ({ const Value t5581 = get(o_9558, NM(256), SITE(3617)); truthy(t5581) ? t5581 : Value(function(w444, "", 1, {}, 2)); }); Value low9_9577 = ({ const Value t5583 = get(o_9558, NM(173), SITE(3618)); truthy(t5583) ? t5583 : ({ const Value t5582[] = {TX(243)}; call(night_2_9576, undefined, t5582, uint32_t(1)); }); }); Value rub2_9578 = ({ const Value t5584[] = {TX(244)}; call(night_2_9576, undefined, t5584, uint32_t(1)); }); Value side7_9579 = ({ const Value t5585 = c2_9557; ({ const Value t5586[] = {Value(0.0), ({ const Value t5587 = get(q2_9568, NM(407), SITE(3619)); truthy(t5587) ? t5587 : Value(1.5); }), Value(0.0), Value(0.3)}; invoke(t5585, NM(233), SITE(3620), t5586, uint32_t(4)); }); });
(void)({ const Value t5588 = side7_9579; ({ const Value t5589[] = {Value(0.0), get(o_9558, NM(204), SITE(3621))}; invoke(t5588, NM(234), SITE(3622), t5589, uint32_t(2)); }); });
(void)({ const Value t5590 = side7_9579; ({ const Value t5591[] = {Value(0.45), get(o_9558, NM(204), SITE(3623))}; invoke(t5590, NM(234), SITE(3624), t5591, uint32_t(2)); }); });
(void)({ const Value t5592 = side7_9579; ({ const Value t5593[] = {Value(0.85), low9_9577}; invoke(t5592, NM(234), SITE(3625), t5593, uint32_t(2)); }); });
(void)({ const Value t5594 = side7_9579; ({ const Value t5595[] = {Value(1.0), low9_9577}; invoke(t5594, NM(234), SITE(3626), t5595, uint32_t(2)); }); });
(void)({ pin_9573; undefined; });
(void)({ const Value t5596 = low9_9577; set(c2_9557, NM(140), t5596, SITE(3627)); t5596; });
(void)f443(get(q2_9568, NM(532), SITE(3628)), tone3_9563, 0.7, 0.7, c2_9557, al_9574, w_9572);
Value metal_9580 = ({ const Value t5597 = get(o_9558, NM(533), SITE(3629)); truthy(t5597) ? t5597 : get(o_9558, NM(204), SITE(3630)); });
if ((m3_9561 > 4.0)) {
{
(void)f418(c2_9557, q2_9568, night_2_9576, get(o_9558, NM(117), SITE(3631)));
(void)({ const Value t5598 = low9_9577; set(c2_9557, NM(140), t5598, SITE(3632)); t5598; });
}
}
if (truthy(get(q2_9568, NM(511), SITE(3633)))) {
{
for (Walk t5599(get(q2_9568, NM(511), SITE(3634))); t5599.next();) { const Value t5600 = listOf(t5599.now()); Value p_9588 = element(t5600, 0.0); Value col_9589 = element(t5600, 1.0); Value back4_9590 = element(t5600, 2.0);
if (truthy(back4_9590)) {
{
(void)({ const Value t5602 = ({ const Value t5601[] = {col_9589}; call(night_2_9576, undefined, t5601, uint32_t(1)); }); set(c2_9557, NM(49), t5602, SITE(3635)); t5602; });
(void)({ const Value t5603 = c2_9557; ({ const Value t5604[] = {p_9588}; invoke(t5603, NM(143), SITE(3636), t5604, uint32_t(1)); }); });
}
}
}
}
}
for (Walk t5605(get(q2_9568, NM(30), SITE(3637))); t5605.next();) { const Value t5606 = listOf(t5605.now()); Value x_9591 = element(t5606, 0.0); Value r_9592 = element(t5606, 1.0);
{
(void)f419(c2_9557, o_9558, q2_9568, x_9591, r_9592, Value(m3_9561), Value(w_9572), night_2_9576, metal_9580, roll4_9565);
(void)({ const Value t5607 = rub2_9578; set(c2_9557, NM(140), t5607, SITE(3638)); t5607; });
(void)({ const double t5608 = (num(al_9574) * 0.7); set(c2_9557, NM(163), Value(t5608), SITE(3639)); t5608; });
(void)({ const double t5609 = (w_9572 * 0.7); set(c2_9557, NM(144), Value(t5609), SITE(3640)); t5609; });
if ((!truthy(get(q2_9568, NM(320), SITE(3641))) && big3_9566)) {
{
(void)({ const Value t5610 = c2_9557; invoke(t5610, NM(141), SITE(3642), nullptr, uint32_t(0)); });
(void)({ const Value t5611 = c2_9557; ({ const Value t5612[] = {x_9591, r_9592, r_9592, Value(0.0), Value(G.TAU12_587)}; invoke(t5611, NM(158), SITE(3643), t5612, uint32_t(5)); }); });
(void)({ const Value t5613 = c2_9557; invoke(t5613, NM(145), SITE(3644), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5614 = al_9574; set(c2_9557, NM(163), t5614, SITE(3645)); t5614; });
}
}
if (((m3_9561 > 5.0) && !truthy(n3_9567))) {
(void)f424(c2_9557, o_9558, q2_9568, m3_9561, night_2_9576, Value(true));
}
if (truthy(({ const Value t5615 = get(q2_9568, NM(534), SITE(3646)); !truthy(t5615) ? t5615 : Value((m3_9561 > 4.0)); }))) {
(void)({ const Value t5616 = get(q2_9568, NM(534), SITE(3647)); ({ const Value t5617[] = {Value(function(w445, "", 2, {c2_9557, o_9558, Value(m3_9561), Value(w_9572), night_2_9576}, 2))}; invoke(t5616, NM(12), SITE(3648), t5617, uint32_t(1)); }); });
}
if (truthy(({ const Value t5620 = get(q2_9568, NM(103), SITE(3649)); truthy(t5620) ? t5620 : ({ const bool t5619 = !truthy(n3_9567); !t5619 ? Value(t5619) : ({ Value t5618 = G.POSTS_586; element(t5618, get(o_9558, NM(117), SITE(3650))); }); }); }))) {
(void)({ Value t5623 = ({ const Value t5622 = get(q2_9568, NM(103), SITE(3651)); truthy(t5622) ? t5622 : ({ Value t5621 = G.POSTS_586; element(t5621, get(o_9558, NM(117), SITE(3652))); }); }); f432(c2_9557, t5623, night_2_9576, get(o_9558, NM(143), SITE(3653)), Value(w_9572)); });
}
(void)({ const Value t5624 = side7_9579; set(c2_9557, NM(140), t5624, SITE(3654)); t5624; });
(void)({ Value t5626 = get(q2_9568, NM(76), SITE(3655)); f443(t5626, (truthy(n3_9567) ? ({ const Value t5625 = get(o_9558, NM(535), SITE(3656)); truthy(t5625) ? t5625 : get(o_9558, NM(143), SITE(3657)); }) : get(o_9558, NM(143), SITE(3658))), MISSING, MISSING, c2_9557, al_9574, w_9572); });
if (truthy(get(q2_9568, NM(511), SITE(3659)))) {
{
for (Walk t5627(get(q2_9568, NM(511), SITE(3660))); t5627.next();) { const Value t5628 = listOf(t5627.now()); Value p_9595 = element(t5628, 0.0); Value col_9596 = element(t5628, 1.0); Value back4_9597 = element(t5628, 2.0);
if (!truthy(back4_9597)) {
{
(void)({ const Value t5630 = ({ const Value t5629[] = {col_9596}; call(night_2_9576, undefined, t5629, uint32_t(1)); }); set(c2_9557, NM(49), t5630, SITE(3661)); t5630; });
(void)({ const Value t5631 = c2_9557; ({ const Value t5632[] = {p_9595}; invoke(t5631, NM(143), SITE(3662), t5632, uint32_t(1)); }); });
if ((m3_9561 > 6.0)) {
{
(void)({ const Value t5633 = low9_9577; set(c2_9557, NM(140), t5633, SITE(3663)); t5633; });
(void)({ const double t5634 = (num(al_9574) * 0.6); set(c2_9557, NM(163), Value(t5634), SITE(3664)); t5634; });
(void)({ const double t5635 = (w_9572 * 0.7); set(c2_9557, NM(144), Value(t5635), SITE(3665)); t5635; });
(void)({ const Value t5636 = c2_9557; ({ const Value t5637[] = {p_9595}; invoke(t5636, NM(145), SITE(3666), t5637, uint32_t(1)); }); });
(void)({ const Value t5638 = al_9574; set(c2_9557, NM(163), t5638, SITE(3667)); t5638; });
}
}
}
}
}
}
}
if (truthy(({ const Value t5640 = ({ const Value t5639 = get(o_9558, NM(295), SITE(3668)); !truthy(t5639) ? t5639 : get(q2_9568, NM(76), SITE(3669)); }); !truthy(t5640) ? t5640 : Value((m3_9561 > 4.0)); }))) {
{
Value T4_9598 = ({ const Value t5641 = get(q2_9568, NM(407), SITE(3670)); truthy(t5641) ? t5641 : Value(1.5); }); bool box10_9599 = less(T4_9598, Value(2.6), 1); Value g_9600 = ({ const Value t5642 = c2_9557; ({ const Value t5643[] = {Value(0.0), T4_9598, Value(0.0), Value(0.25)}; invoke(t5642, NM(233), SITE(3671), t5643, uint32_t(4)); }); });
for (Walk t5644((box10_9599 ? listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.5), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.56), Value(0.0)})}))); t5644.next();) { const Value t5645 = listOf(t5644.now()); Value t_9601 = element(t5645, 0.0); Value a3_9602 = element(t5645, 1.0);
(void)({ const Value t5646 = g_9600; ({ const Value t5647[] = {t_9601, glue({TX(75), get(o_9558, NM(295), SITE(3672)), TX(25), a3_9602, TX(76)})}; invoke(t5646, NM(234), SITE(3673), t5647, uint32_t(2)); }); });
}
for (Walk t5648((box10_9599 ? listed({listed({Value(0.55), Value(0.0)}), listed({Value(0.85), Value(0.2)}), listed({Value(1.0), Value(0.42)})}) : listed({listed({Value(0.58), Value(0.0)}), listed({Value(0.74), Value(0.14)}), listed({Value(0.88), Value(0.42)}), listed({Value(1.0), Value(0.7)})}))); t5648.next();) { const Value t5649 = listOf(t5648.now()); Value t_9603 = element(t5649, 0.0); Value a3_9604 = element(t5649, 1.0);
(void)({ const Value t5650 = g_9600; ({ const Value t5651[] = {t_9603, glue({TX(245), a3_9604, TX(76)})}; invoke(t5650, NM(234), SITE(3674), t5651, uint32_t(2)); }); });
}
(void)({ const Value t5652 = g_9600; set(c2_9557, NM(49), t5652, SITE(3675)); t5652; });
(void)({ const Value t5653 = c2_9557; ({ const Value t5654[] = {get(q2_9568, NM(76), SITE(3676))}; invoke(t5653, NM(143), SITE(3677), t5654, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t5656 = ({ const Value t5655 = get(o_9558, NM(536), SITE(3678)); !truthy(t5655) ? t5655 : get(q2_9568, NM(76), SITE(3679)); }); !truthy(t5656) ? t5656 : Value((m3_9561 > 4.0)); }))) {
for (Walk t5657((truthy(n3_9567) ? ({ const Value t5658 = get(o_9558, NM(537), SITE(3680)); truthy(t5658) ? t5658 : get(o_9558, NM(536), SITE(3681)); }) : get(o_9558, NM(536), SITE(3682)))); t5657.next();) { Value l_9605 = t5657.now();
(void)({ Value t5660 = get(q2_9568, NM(76), SITE(3683)); double t5661 = ({ Value t5659 = get(l_9605, NM(0), SITE(3684)); (num(t5659) * num((truthy(get(l_9605, NM(295), SITE(3686))) ? Value(1.0) : get(o_9558, NM(96), SITE(3685))))); }); Value t5662 = get(l_9605, NM(33), SITE(3687)); Value t5663 = get(l_9605, NM(110), SITE(3688)); f417(c2_9557, t5660, (w_9572 * 1.5), Value(t5661), t5662, t5663, (num(al_9574) * num(get(l_9605, NM(117), SITE(3689))))); });
}
}
(void)({ const Value t5664 = side7_9579; set(c2_9557, NM(140), t5664, SITE(3690)); t5664; });
if (truthy(({ const Value t5665 = get(o_9558, NM(536), SITE(3691)); !truthy(t5665) ? t5665 : Value((m3_9561 > 4.0)); }))) {
(void)f443(get(q2_9568, NM(76), SITE(3692)), null, 0.8, MISSING, c2_9557, al_9574, w_9572);
}
if (truthy(({ const Value t5666 = get(o_9558, NM(538), SITE(3693)); !truthy(t5666) ? t5666 : Value(!truthy(n3_9567)); }))) {
(void)f448(c2_9557, o_9558, q2_9568, al_9574, w_9572);
}
if (truthy(({ const Value t5667 = get(q2_9568, NM(539), SITE(3694)); !truthy(t5667) ? t5667 : Value(!truthy(get(q2_9568, NM(248), SITE(3695)))); }))) {
(void)f443(get(q2_9568, NM(539), SITE(3696)), tone3_9563, 0.8, MISSING, c2_9557, al_9574, w_9572);
}
if (truthy(get(q2_9568, NM(540), SITE(3697)))) {
{
(void)({ const Value t5668 = c2_9557; invoke(t5668, NM(54), SITE(3698), nullptr, uint32_t(0)); });
(void)({ const Value t5669 = c2_9557; ({ const Value t5670[] = {get(q2_9568, NM(76), SITE(3699))}; invoke(t5669, NM(262), SITE(3700), t5670, uint32_t(1)); }); });
(void)({ const Value t5672 = ({ const Value t5671 = get(o_9558, NM(535), SITE(3701)); truthy(t5671) ? t5671 : metal_9580; }); set(c2_9557, NM(49), t5672, SITE(3702)); t5672; });
(void)({ const double t5673 = (num(al_9574) * 0.8); set(c2_9557, NM(163), Value(t5673), SITE(3703)); t5673; });
(void)({ const Value t5674 = c2_9557; ({ const Value t5675[] = {get(q2_9568, NM(540), SITE(3704))}; invoke(t5674, NM(143), SITE(3705), t5675, uint32_t(1)); }); });
if (truthy(get(q2_9568, NM(541), SITE(3706)))) {
{
(void)({ const Value t5676 = metal_9580; set(c2_9557, NM(49), t5676, SITE(3707)); t5676; });
(void)({ const double t5677 = (num(al_9574) * 0.4); set(c2_9557, NM(163), Value(t5677), SITE(3708)); t5677; });
(void)({ const Value t5678 = c2_9557; ({ const Value t5679[] = {get(q2_9568, NM(541), SITE(3709))}; invoke(t5678, NM(143), SITE(3710), t5679, uint32_t(1)); }); });
}
}
(void)({ const Value t5680 = c2_9557; invoke(t5680, NM(61), SITE(3711), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_9568, NM(542), SITE(3712)))) {
{
(void)({ const Value t5681 = c2_9557; invoke(t5681, NM(54), SITE(3713), nullptr, uint32_t(0)); });
if (truthy(get(q2_9568, NM(76), SITE(3714)))) {
(void)({ const Value t5682 = c2_9557; ({ const Value t5683[] = {get(q2_9568, NM(76), SITE(3715))}; invoke(t5682, NM(262), SITE(3716), t5683, uint32_t(1)); }); });
}
(void)({ const Value t5685 = ({ const Value t5684 = get(o_9558, NM(542), SITE(3717)); truthy(t5684) ? t5684 : metal_9580; }); set(c2_9557, NM(49), t5685, SITE(3718)); t5685; });
(void)({ const double t5686 = (num(al_9574) * (truthy(get(o_9558, NM(542), SITE(3719))) ? 1.0 : 0.35)); set(c2_9557, NM(163), Value(t5686), SITE(3720)); t5686; });
(void)({ const Value t5687 = c2_9557; ({ const Value t5688[] = {get(q2_9568, NM(542), SITE(3721))}; invoke(t5687, NM(143), SITE(3722), t5688, uint32_t(1)); }); });
(void)({ const Value t5689 = c2_9557; invoke(t5689, NM(61), SITE(3723), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t5694 = ({ const Value t5691 = get(q2_9568, NM(543), SITE(3724)); !truthy(t5691) ? t5691 : Value(!({ Value t5690 = get(o_9558, NM(117), SITE(3725)); isIn(t5690, G.RIDER_584); })); }); !truthy(t5694) ? t5694 : Value(!truthy(({ const Value t5692 = G.FOLK_607; ({ const Value t5693[] = {get(o_9558, NM(117), SITE(3726))}; invoke(t5692, NM(10), SITE(3727), t5693, uint32_t(1)); }); }))); }))) {
(void)({ Value t5696 = get(q2_9568, NM(543), SITE(3728)); f443(t5696, ({ const Value t5695 = get(o_9558, NM(535), SITE(3729)); truthy(t5695) ? t5695 : tone3_9563; }), 0.9, MISSING, c2_9557, al_9574, w_9572); });
}
if (truthy(({ const Value t5697 = get(q2_9568, NM(539), SITE(3730)); !truthy(t5697) ? t5697 : get(q2_9568, NM(248), SITE(3731)); }))) {
(void)f443(get(q2_9568, NM(539), SITE(3732)), tone3_9563, 0.6, MISSING, c2_9557, al_9574, w_9572);
}
if (truthy(({ const Value t5698 = get(q2_9568, NM(201), SITE(3733)); !truthy(t5698) ? t5698 : Value((m3_9561 > 4.0)); }))) {
{
(void)({ const Value t5700 = ({ const Value t5699 = get(o_9558, NM(236), SITE(3734)); truthy(t5699) ? t5699 : TX(246); }); set(c2_9557, NM(49), t5700, SITE(3735)); t5700; });
(void)({ const Value t5701 = c2_9557; ({ const Value t5702[] = {get(q2_9568, NM(201), SITE(3736))}; invoke(t5701, NM(143), SITE(3737), t5702, uint32_t(1)); }); });
if (truthy(({ const bool t5703 = !truthy(n3_9567); !t5703 ? Value(t5703) : get(q2_9568, NM(76), SITE(3738)); }))) {
(void)f424(c2_9557, o_9558, q2_9568, m3_9561, night_2_9576, undefined);
}
if (truthy(get(o_9558, NM(295), SITE(3739)))) {
{
Value T4_9606 = ({ const Value t5704 = get(q2_9568, NM(407), SITE(3740)); truthy(t5704) ? t5704 : Value(1.5); }); Value g_9607 = ({ const Value t5705 = c2_9557; ({ const Value t5706[] = {Value(0.0), T4_9606, Value(0.0), Value((num(T4_9606) * 0.45))}; invoke(t5705, NM(233), SITE(3741), t5706, uint32_t(4)); }); });
(void)({ const Value t5707 = g_9607; ({ const Value t5708[] = {Value(0.0), glue({TX(75), get(o_9558, NM(295), SITE(3742)), TX(247)})}; invoke(t5707, NM(234), SITE(3743), t5708, uint32_t(2)); }); });
(void)({ const Value t5709 = g_9607; ({ const Value t5710[] = {Value(1.0), glue({TX(75), get(o_9558, NM(295), SITE(3744)), TX(248)})}; invoke(t5709, NM(234), SITE(3745), t5710, uint32_t(2)); }); });
(void)({ const Value t5711 = g_9607; set(c2_9557, NM(49), t5711, SITE(3746)); t5711; });
(void)({ const Value t5712 = c2_9557; ({ const Value t5713[] = {get(q2_9568, NM(201), SITE(3747))}; invoke(t5712, NM(143), SITE(3748), t5713, uint32_t(1)); }); });
}
}
}
}
if ((m3_9561 > 8.0)) {
{
(void)f421(c2_9557, q2_9568, night_2_9576, o_9558);
if (!truthy(n3_9567)) {
(void)({ Value t5714 = get(o_9558, NM(117), SITE(3749)); Value t5715 = get(o_9558, NM(143), SITE(3750)); f422(c2_9557, t5714, night_2_9576, t5715, w_9572, equal(q2_9568, G.CAB_591)); });
}
}
}
if ((!truthy(n3_9567) && ({ Value t5716 = get(o_9558, NM(117), SITE(3751)); isIn(t5716, G.RIDER_584); }))) {
(void)f427(c2_9557, o_9558, night_2_9576, low9_9577, w_9572, m3_9561);
}
if (truthy(({ const Value t5717 = get(q2_9568, NM(168), SITE(3752)); !truthy(t5717) ? t5717 : Value((m3_9561 > 5.0)); }))) {
(void)f443(get(q2_9568, NM(168), SITE(3753)), null, 0.7, 0.5, c2_9557, al_9574, w_9572);
}
if (truthy(({ const Value t5722 = ({ const Value t5720 = ({ const bool t5718 = !truthy(n3_9567); !t5718 ? Value(t5718) : get(o_9558, NM(544), SITE(3754)); }); !truthy(t5720) ? t5720 : ({ const Value t5719 = get(q2_9568, NM(545), SITE(3755)); truthy(t5719) ? t5719 : get(q2_9568, NM(217), SITE(3756)); }); }); !truthy(t5722) ? t5722 : ({ Value t5721 = G.LOADS_606; element(t5721, get(o_9558, NM(544), SITE(3757))); }); }))) {
{
(void)({ const Value t5723 = c2_9557; invoke(t5723, NM(141), SITE(3758), nullptr, uint32_t(0)); });
Value R3_9608 = ({ const Value t5724 = get(q2_9568, NM(545), SITE(3759)); truthy(t5724) ? t5724 : get(q2_9568, NM(217), SITE(3760)); }); Value solid3_9609 = ({ const Value t5725 = G.LOADS_606; const Value t5726 = element(t5725, get(o_9558, NM(544), SITE(3761))); ({ const Value t5727[] = {c2_9557, element(R3_9608, 0.0), element(R3_9608, 1.0), ({ const Value t5728 = element(R3_9608, 2.0); !t5728.none() ? t5728 : get(q2_9568, NM(407), SITE(3762)); })}; call(t5726, t5725, t5727, uint32_t(4)); }); });
if (truthy(solid3_9609)) {
{
(void)({ const Value t5729 = (equal(get(o_9558, NM(544), SITE(3763)), TX(250)) ? TX(249) : tone3_9563); set(c2_9557, NM(49), t5729, SITE(3764)); t5729; });
(void)({ const Value t5730 = c2_9557; invoke(t5730, NM(143), SITE(3765), nullptr, uint32_t(0)); });
}
}
(void)({ const double t5731 = (w_9572 * 0.85); set(c2_9557, NM(144), Value(t5731), SITE(3766)); t5731; });
(void)({ const Value t5732 = get(o_9558, NM(204), SITE(3767)); set(c2_9557, NM(140), t5732, SITE(3768)); t5732; });
(void)({ const double t5733 = (num(al_9574) * 0.9); set(c2_9557, NM(163), Value(t5733), SITE(3769)); t5733; });
(void)({ const Value t5734 = c2_9557; invoke(t5734, NM(145), SITE(3770), nullptr, uint32_t(0)); });
(void)({ const Value t5735 = al_9574; set(c2_9557, NM(163), t5735, SITE(3771)); t5735; });
}
}
double px3_9581 = (1.0 / m3_9561);
if (truthy(({ const Value t5739 = ({ const Value t5738 = ({ const Value t5736 = get(o_9558, NM(214), SITE(3772)); !truthy(t5736) ? t5736 : Value((m3_9561 > 5.0)); }); !truthy(t5738) ? t5738 : Value((({ Value t5737 = get(q2_9568, NM(512), SITE(3773)); (num(t5737) - num(get(q2_9568, NM(513), SITE(3774)))); }) > 6.4)); }); !truthy(t5739) ? t5739 : Value(!truthy(get(q2_9568, NM(320), SITE(3775)))); }))) {
{ Value e_9615 = add(get(q2_9568, NM(513), SITE(3776)), Value(1.1)); double k_9616 = Jround(((({ Value t5741 = get(q2_9568, NM(512), SITE(3777)); (num(t5741) - num(get(q2_9568, NM(513), SITE(3778)))); }) - 2.2) / 2.9)); double j_9617 = 0.0;
for (; (j_9617 <= k_9616); (j_9617 = (j_9617 + 1.0))) {
(void)f446(add(e_9615, Value((({ double t5743 = j_9617; (t5743 * (({ Value t5742 = get(q2_9568, NM(512), SITE(3779)); (num(t5742) - num(get(q2_9568, NM(513), SITE(3780)))); }) - 2.2)); }) / k_9616))), Value(1.02), TX(251), 1.8, 1.4, c2_9557, px3_9581);
} }
}
if (truthy(({ const Value t5745 = get(q2_9568, NM(514), SITE(3781)); !truthy(t5745) ? t5745 : Value(({ double t5744 = n3_9567; (t5744 == (num(lengthOf(list4_9564, SITE(3782))) - 1.0)); })); }))) {
{
if (truthy(get(o_9558, NM(515), SITE(3783)))) {
(void)({ Value t5746 = element(get(q2_9568, NM(514), SITE(3784)), 0.0); f441(c2_9557, t5746, element(get(q2_9568, NM(514), SITE(3785)), 1.0), Jmax(0.3, (8.5 / m3_9561)), TX(252)); });
}
if (truthy(({ const Value t5750 = ({ const Value t5747 = get(o_9558, NM(515), SITE(3786)); truthy(t5747) ? t5747 : get(o_9558, NM(214), SITE(3787)); }); truthy(t5750) ? t5750 : Value(!truthy(({ const bool t5749 = (m3_9561 > 8.0); !t5749 ? Value(t5749) : ({ const Value t5748[] = {q2_9568}; call(G.glazed_578, undefined, t5748, uint32_t(1)); }); }))); }))) {
(void)({ Value t5751 = add(element(get(q2_9568, NM(514), SITE(3788)), 0.0), Value(px3_9581)); Value t5752 = element(get(q2_9568, NM(514), SITE(3789)), 1.0); Value t5753 = (truthy(get(o_9558, NM(515), SITE(3791))) ? TX(253) : (truthy(get(o_9558, NM(214), SITE(3790))) ? TX(254) : TX(255))); double t5754 = (truthy(get(o_9558, NM(515), SITE(3792))) ? 2.8 : 2.0); f446(t5751, t5752, t5753, t5754, Jmax((truthy(get(o_9558, NM(515), SITE(3793))) ? 3.4 : 2.0), (0.16 * m3_9561)), c2_9557, px3_9581); });
}
if (truthy(get(o_9558, NM(546), SITE(3794)))) {
{
Value y_9618 = ({ Value t5757 = element(get(q2_9568, NM(514), SITE(3795)), 1.0); add(t5757, Value((truthy(({ const Value t5756 = get(q2_9568, NM(76), SITE(3796)); !truthy(t5756) ? t5756 : ({ const Value t5755[] = {q2_9568}; call(G.glazed_578, undefined, t5755, uint32_t(1)); }); })) ? 0.09 : 0.2))); });
(void)f441(c2_9557, element(get(q2_9568, NM(514), SITE(3797)), 0.0), y_9618, Jmax(0.22, (6.0 / m3_9561)), TX(256));
(void)f446(add(element(get(q2_9568, NM(514), SITE(3798)), 0.0), Value(px3_9581)), y_9618, TX(257), 3.0, 2.8, c2_9557, px3_9581);
}
}
if (truthy(get(o_9558, NM(547), SITE(3799)))) {
(void)({ Value t5758 = add(element(get(q2_9568, NM(514), SITE(3800)), 0.0), Value((px3_9581 * 0.6))); double t5759 = Jmax(0.45, (num(element(get(q2_9568, NM(514), SITE(3801)), 1.0)) - 0.28)); f446(t5758, Value(t5759), get(o_9558, NM(547), SITE(3802)), 1.6, 2.4, c2_9557, px3_9581); });
}
}
}
if (truthy(({ const bool t5760 = !truthy(n3_9567); !t5760 ? Value(t5760) : get(q2_9568, NM(225), SITE(3803)); }))) {
{
if (truthy(get(o_9558, NM(548), SITE(3804)))) {
(void)({ Value t5761 = element(get(q2_9568, NM(225), SITE(3805)), 0.0); f441(c2_9557, t5761, element(get(q2_9568, NM(225), SITE(3806)), 1.0), Jmax(0.55, (13.0 / m3_9561)), TX(258)); });
}
if (truthy(({ const Value t5762 = get(o_9558, NM(214), SITE(3807)); truthy(t5762) ? t5762 : get(o_9558, NM(548), SITE(3808)); }))) {
(void)({ Value t5763 = element(get(q2_9568, NM(225), SITE(3809)), 0.0); Value t5764 = element(get(q2_9568, NM(225), SITE(3810)), 1.0); Value t5765 = (truthy(get(o_9558, NM(548), SITE(3811))) ? TX(259) : TX(260)); double t5766 = (truthy(get(o_9558, NM(548), SITE(3812))) ? 4.0 : 2.6); f446(t5763, t5764, t5765, t5766, (truthy(get(o_9558, NM(548), SITE(3813))) ? 4.0 : 2.8), c2_9557, px3_9581); });
}
if (truthy(get(o_9558, NM(546), SITE(3814)))) {
{
(void)({ double t5767 = (num(element(get(q2_9568, NM(225), SITE(3815)), 0.0)) - 0.12); f441(c2_9557, Value(t5767), Value((num(element(get(q2_9568, NM(225), SITE(3816)), 1.0)) - 0.14)), Jmax(0.22, (6.0 / m3_9561)), TX(256)); });
(void)({ double t5768 = (num(element(get(q2_9568, NM(225), SITE(3817)), 0.0)) - 0.12); f446(Value(t5768), Value((num(element(get(q2_9568, NM(225), SITE(3818)), 1.0)) - 0.14)), TX(257), 3.0, 2.8, c2_9557, px3_9581); });
}
}
if (truthy(get(q2_9568, NM(549), SITE(3819)))) {
(void)({ Value t5769 = element(get(q2_9568, NM(549), SITE(3820)), 0.0); Value t5770 = element(get(q2_9568, NM(549), SITE(3821)), 1.0); f446(t5769, t5770, ((Jmod((num(get(o_9558, NM(105), SITE(3822))) * 2.0), 1.0) < 0.4) ? TX(261) : TX(262)), 3.2, 2.6, c2_9557, px3_9581); });
}
}
}
(void)({ const Value t5771 = c2_9557; invoke(t5771, NM(61), SITE(3823), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t5772 = c2_9557; invoke(t5772, NM(61), SITE(3824), nullptr, uint32_t(0)); });
return undefined;
}
// bodies 19977
Value f466(Value T4_9794, Value o_9795, Value out8_9796) { Globals& G = *now_; if (missing(out8_9796)) out8_9796 = Value(array()); 
(void)({ const double t6259 = 0.0; set(out8_9796, NM(7), Value(t6259), SITE(4217)); t6259; });
Value g_9797 = get(o_9795, NM(582), SITE(4218)); Value p_9798 = ({ const Value t6260[] = {o_9795}; call(G.partsOf_663, undefined, t6260, uint32_t(1)); }); double y_9799 = (-(num(({ const Value t6261 = get(T4_9794, NM(30), SITE(4219)); ({ const Value t6262[] = {get(o_9795, NM(64), SITE(4220)), get(o_9795, NM(6), SITE(4221)), get(o_9795, NM(96), SITE(4222))}; invoke(t6261, NM(88), SITE(4223), t6262, uint32_t(3)); }); })) - 30.0)); Value w_9800 = ({ const Value t6263[] = {o_9795}; call(G.halfOf_674, undefined, t6263, uint32_t(1)); });
if (!truthy(p_9798)) {
{
(void)({ const Value t6264 = out8_9796; ({ const Value t6265[] = {made(SHAPE(75), {get(o_9795, NM(64), SITE(4224)), Value(y_9799), (truthy(g_9797) ? get(g_9797, NM(576), SITE(4225)) : Value(0.0)), Value((num(get(o_9795, NM(11), SITE(4226))) / 2.0)), w_9800})}; invoke(t6264, NM(5), SITE(4227), t6265, uint32_t(1)); }); });
return out8_9796;
}
}
Value mid6_9801 = (less(lengthOf(p_9798, SITE(4233)), Value(1.0), 1) ? Value((({ Value t6268 = ({ Value t6267 = ({ Value t6266 = get(element(p_9798, 0.0), NM(6), SITE(4228)); add(t6266, Value((num(get(element(p_9798, 0.0), NM(11), SITE(4229))) / 2.0))); }); add(t6267, get(element(p_9798, 1.0), NM(6), SITE(4230))); }); (num(t6268) - (num(get(element(p_9798, 1.0), NM(11), SITE(4231))) / 2.0)); }) / 2.0)) : get(element(p_9798, 0.0), NM(6), SITE(4232)));
(void)({ const Value t6269 = p_9798; ({ const Value t6270[] = {Value(function(w467, "", 2, {out8_9796, o_9795, mid6_9801, Value(y_9799), g_9797, w_9800}, 2))}; invoke(t6269, NM(12), SITE(4234), t6270, uint32_t(1)); }); });
return out8_9796;
}
// cone 22895
Value w526(const Call& c) { (void)c;   const Value area5_10200 = c.fn->held_()[0]; const Value x_10205 = c.fn->held_()[1]; const Value y_10206 = c.fn->held_()[2]; const Value tint4_10197 = c.fn->held_()[3]; const Value disc_10201 = c.fn->held_()[4]; const Value o_10203 = c.fn->held_()[5];   
(void)({ const Value t7362[] = {listed({listed({Value((num(x_10205) - 0.03)), add(y_10206, Value(0.06))}), listed({add(x_10205, Value(0.045)), add(y_10206, Value(0.06))}), listed({add(x_10205, Value(0.008)), Value((num(y_10206) - 0.08))})}), ({ const Value t7363[] = {TX(339)}; call(tint4_10197, undefined, t7363, uint32_t(1)); })}; call(area5_10200, undefined, t7362, uint32_t(2)); });
(void)({ const Value t7364[] = {add(x_10205, Value(0.008)), add(y_10206, Value(0.1)), Value(0.055), ({ const Value t7365[] = {({ const Value t7366 = get(o_10203, NM(131), SITE(5012)); truthy(t7366) ? t7366 : TX(340); })}; call(tint4_10197, undefined, t7365, uint32_t(1)); })}; call(disc_10201, undefined, t7364, uint32_t(4)); });
return undefined;
}
// melon 22916
Value w530(const Call& c) { (void)c;   const Value area5_10200 = c.fn->held_()[0]; const Value x_10205 = c.fn->held_()[1]; const Value y_10206 = c.fn->held_()[2]; const Value tint4_10197 = c.fn->held_()[3];   
return ({ const Value t7387[] = {listed({listed({Value((num(x_10205) - 0.1)), add(y_10206, Value(0.06))}), listed({add(x_10205, Value(0.14)), add(y_10206, Value(0.06))}), listed({add(x_10205, Value(0.02)), Value((num(y_10206) - 0.06))})}), ({ const Value t7388[] = {TX(344)}; call(tint4_10197, undefined, t7388, uint32_t(1)); })}; call(area5_10200, undefined, t7387, uint32_t(2)); });
}
// function 24648
Value w650(const Call& c) { (void)c;   const Value o_10644 = c.fn->held_()[0];  Value v_10728 = c[0]; 
return ({ const Value t9729 = o_10644; ({ const Value t9730[] = {v_10728}; invoke(t9729, NM(263), SITE(6352), t9730, uint32_t(1)); }); });
}
// function 26294
Value w706(const Call& c) { (void)c;     Value q2_11219 = c[0]; Value i_11220 = c[1]; 
return (equal(i_11220, Value(2.0)) ? f700(q2_11219, false) : q2_11219);
}
// lines 27454
Value w773(const Call& c) { (void)c; Value self = c.self;  const Value c2_11620 = c.fn->held_()[0]; const Value css11_11622 = c.fn->held_()[1]; const Value mixc14_11623 = c.fn->held_()[2]; const Value line8_11628 = c.fn->held_()[3];  Value p_11652 = c[0]; Value t12367 = c[1]; if (t12367.undef()) t12367 = Value(0.8); Value w_11653 = t12367; Value t12368 = c[2]; if (t12368.undef()) t12368 = Value(0.7); Value al_11654 = t12368; Value col_11655 = c[3]; 
(void)({ const Value t12369 = c2_11620; invoke(t12369, NM(141), SITE(7912), nullptr, uint32_t(0)); });
for (Walk t12370(p_11652); t12370.next();) { Value l_11656 = t12370.now();
(void)({ const Value t12371 = l_11656; ({ const Value t12372[] = {Value(function(w774, "", 2, {c2_11620, self}, 2))}; invoke(t12371, NM(12), SITE(7913), t12372, uint32_t(1)); }); });
}
(void)({ const Value t12376 = ({ const Value t12373[] = {({ const Value t12375 = col_11655; truthy(t12375) ? t12375 : ({ const Value t12374[] = {line8_11628, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc14_11623, undefined, t12374, uint32_t(3)); }); }), al_11654}; call(css11_11622, undefined, t12373, uint32_t(2)); }); set(c2_11620, NM(140), t12376, SITE(7914)); t12376; });
(void)({ const Value t12377 = w_11653; set(c2_11620, NM(144), t12377, SITE(7915)); t12377; });
(void)({ const Value t12378 = c2_11620; invoke(t12378, NM(145), SITE(7916), nullptr, uint32_t(0)); });
return undefined;
}
// function 28706
static Sleeper g857(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12052 = c.fn->held_()[0]; const Value g_12054 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t13573 = S37_12052; ({ const Value t13574[] = {({ const Value t13575 = S37_12052; ({ const Value t13576[] = {Value(4.0), Value(8.0)}; invoke(t13575, NM(97), SITE(8598), t13576, uint32_t(2)); }); })}; invoke(t13573, NM(835), SITE(8599), t13574, uint32_t(1)); }); })});
(void)({ const double t13577 = 0.0; set(g_12054, NM(738), Value(t13577), SITE(8600)); t13577; });
(void)({ const double t13578 = 1.0; set(g_12054, NM(70), Value(t13578), SITE(8601)); t13578; });
(void)(co_await Each{({ const Value t13579 = S37_12052; ({ const Value t13580[] = {Value(3.0)}; invoke(t13579, NM(835), SITE(8602), t13580, uint32_t(1)); }); })});
(void)({ const Value t13581 = ({ 0.0; undefined; }); set(g_12054, NM(70), t13581, SITE(8603)); t13581; });
(void)({ const double t13582 = 1.0; set(g_12054, NM(738), Value(t13582), SITE(8604)); t13582; });
co_return undefined;
}
Value w857(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g857(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28858
static Sleeper g881(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_12121 = c.fn->held_()[0]; const Value S37_12115 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t13899 = a2_12121; ({ const Value t13900[] = {TX(945), ({ const Value t13901 = S37_12115; ({ const Value t13902[] = {Value(8.0), Value(14.0)}; invoke(t13901, NM(97), SITE(8819), t13902, uint32_t(2)); }); })}; invoke(t13899, NM(902), SITE(8820), t13900, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13903 = a2_12121; ({ const Value t13904[] = {Value(1.0)}; invoke(t13903, NM(904), SITE(8821), t13904, uint32_t(1)); }); })});
co_return undefined;
}
Value w881(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g881(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28938
Value w904(const Call& c) { (void)c;   const Value L2_12152 = c.fn->held_()[0];  Value a2_12161 = c[0]; Value i_12162 = c[1]; 
(void)({ const double t14101 = 1.0; set(a2_12161, NM(96), Value(t14101), SITE(8947)); t14101; });
(void)({ const Value t14103 = ({ const Value t14102 = element(element(L2_12152, i_12162), 1.0); set(a2_12161, NM(438), t14102, SITE(8948)); t14102; }); set(a2_12161, NM(95), t14103, SITE(8949)); t14103; });
return undefined;
}
// function 29942
Value w1069(const Call& c) { (void)c;   const Value S37_12493 = c.fn->held_()[0];  Value b_12499 = c[0]; 
return ({ const Value t16331 = b_12499; ({ const Value t16332[] = {({ const Value t16333 = S37_12493; ({ const Value t16334[] = {TX(964), TX(50), TX(940)}; invoke(t16333, NM(899), SITE(10431), t16334, uint32_t(3)); }); }), Value(8.0)}; invoke(t16331, NM(902), SITE(10432), t16332, uint32_t(2)); }); });
}
// function 30627
static Sleeper g1137(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12670 = c[0]; 
Value v_12671 = (co_await Each{({ const Value t17747 = S37_12670; ({ const Value t17748[] = {made(SHAPE(235), {TX(922), Value((num(({ const Value t17749[] = {S37_12670}; call(G.door_970, undefined, t17749, uint32_t(1)); })) - 5.0)), Value(true)})}; invoke(t17747, NM(910), SITE(11420), t17748, uint32_t(1)); }); })});
if (!truthy(v_12671)) {
co_return undefined;
}
Value l_12672 = listed({({ const Value t17750 = v_12671; ({ const Value t17751[] = {TX(902)}; invoke(t17750, NM(904), SITE(11421), t17751, uint32_t(1)); }); }), ({ const Value t17752 = v_12671; ({ const Value t17753[] = {TX(902), Value(0.7)}; invoke(t17752, NM(904), SITE(11422), t17753, uint32_t(2)); }); })});
(void)({ const Value t17754 = l_12672; ({ const Value t17755[] = {Value(function(w1138, "", 1, {}, 2))}; invoke(t17754, NM(12), SITE(11423), t17755, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17756 = S37_12670; ({ const Value t17757[] = {({ const Value t17758 = element(l_12672, 0.0); ({ const Value t17759[] = {add(get(v_12671, NM(336), SITE(11424)), Value(1.0)), get(v_12671, NM(91), SITE(11425)), made(SHAPE(185), {Value(true)})}; invoke(t17758, NM(898), SITE(11426), t17759, uint32_t(3)); }); }), ({ const Value t17760 = element(l_12672, 1.0); ({ const Value t17761[] = {Value((num(get(v_12671, NM(513), SITE(11427))) - 1.0)), get(v_12671, NM(91), SITE(11428)), made(SHAPE(185), {Value(true)})}; invoke(t17760, NM(898), SITE(11429), t17761, uint32_t(3)); }); })}; invoke(t17756, NM(240), SITE(11430), t17757, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17762 = S37_12670; ({ const Value t17763[] = {({ const Value t17764 = element(l_12672, 0.0); ({ const Value t17765[] = {TX(950), Value(3.0), made(SHAPE(181), {Value((-1.0)), TX(950)})}; invoke(t17764, NM(902), SITE(11431), t17765, uint32_t(3)); }); }), ({ const Value t17766 = element(l_12672, 1.0); ({ const Value t17767[] = {TX(725), Value(3.0), made(SHAPE(98), {TX(49)})}; invoke(t17766, NM(902), SITE(11432), t17767, uint32_t(3)); }); })}; invoke(t17762, NM(240), SITE(11433), t17763, uint32_t(2)); }); })});
(void)({ Value t17769 = element(l_12672, 0.0); ({ const Value t17768 = ({ 0.0; undefined; }); set(t17769, NM(10), t17768, SITE(11434)); t17768; }); });
Value s2_12673 = ({ const Value t17770 = S37_12670; ({ const Value t17771[] = {TX(902), TX(32)}; invoke(t17770, NM(900), SITE(11435), t17771, uint32_t(2)); }); });
(void)({ const Value t17772 = TX(139); set(s2_12673, NM(10), t17772, SITE(11436)); t17772; });
(void)(co_await Each{({ const Value t17773 = s2_12673; ({ const Value t17774[] = {add(get(v_12671, NM(336), SITE(11437)), Value(2.0)), get(v_12671, NM(91), SITE(11438))}; invoke(t17773, NM(898), SITE(11439), t17774, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17775 = S37_12670; ({ const Value t17776[] = {({ const Value t17777 = element(l_12672, 0.0); ({ const Value t17778[] = {TX(1101), Value(1.6), made(SHAPE(177), {Value(1.0)})}; invoke(t17777, NM(902), SITE(11440), t17778, uint32_t(3)); }); }), ({ const Value t17779 = s2_12673; ({ const Value t17780[] = {TX(1101), Value(1.6), made(SHAPE(177), {Value((-1.0))})}; invoke(t17779, NM(902), SITE(11441), t17780, uint32_t(3)); }); })}; invoke(t17775, NM(240), SITE(11442), t17776, uint32_t(2)); }); })});
(void)({ const Value t17781 = TX(139); set(s2_12673, NM(10), t17781, SITE(11443)); t17781; });
(void)({ const Value t17782 = S37_12670; ({ const Value t17783[] = {({ const Value t17784 = s2_12673; ({ const Value t17785[] = {Value(1.0), made(SHAPE(175), {Value(2.0)})}; invoke(t17784, NM(904), SITE(11444), t17785, uint32_t(2)); }); })}; invoke(t17782, NM(291), SITE(11445), t17783, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17786 = S37_12670; ({ const Value t17787[] = {({ const Value t17788 = v_12671; ({ const Value t17789[] = {element(l_12672, 0.0)}; invoke(t17788, NM(911), SITE(11446), t17789, uint32_t(1)); }); }), ({ const Value t17790 = v_12671; ({ const Value t17791[] = {element(l_12672, 1.0), Value(0.6)}; invoke(t17790, NM(911), SITE(11447), t17791, uint32_t(2)); }); })}; invoke(t17786, NM(240), SITE(11448), t17787, uint32_t(2)); }); })});
(void)({ const Value t17792 = v_12671; invoke(t17792, NM(912), SITE(11449), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17793 = S37_12670; ({ const Value t17794[] = {Value(0.8)}; invoke(t17793, NM(835), SITE(11450), t17794, uint32_t(1)); }); })});
(void)({ const Value t17795 = v_12671; invoke(t17795, NM(934), SITE(11451), nullptr, uint32_t(0)); });
Value c2_12674 = (co_await Each{({ const Value t17796[] = {S37_12670, Value((num(({ const Value t17797[] = {S37_12670}; call(G.door_970, undefined, t17797, uint32_t(1)); })) - 3.0)), Value(true)}; call(G.police_5562, undefined, t17796, uint32_t(3)); })});
if (truthy(c2_12674)) {
{
Value p_12676 = ({ const Value t17798 = c2_12674; ({ const Value t17799[] = {({ const Value t17800 = S37_12670; invoke(t17800, NM(932), SITE(11452), nullptr, uint32_t(0)); })}; invoke(t17798, NM(904), SITE(11453), t17799, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17801 = p_12676; ({ const Value t17802[] = {add(get(c2_12674, NM(336), SITE(11454)), Value(1.2)), get(c2_12674, NM(91), SITE(11455))}; invoke(t17801, NM(898), SITE(11456), t17802, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17803 = p_12676; ({ const Value t17804[] = {TX(950), Value(3.0), made(SHAPE(98), {TX(950)})}; invoke(t17803, NM(902), SITE(11457), t17804, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17805 = p_12676; ({ const Value t17806[] = {TX(782), Value(2.0)}; invoke(t17805, NM(902), SITE(11458), t17806, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17807 = p_12676; ({ const Value t17808[] = {Value(9.0)}; invoke(t17807, NM(337), SITE(11459), t17808, uint32_t(1)); }); })});
(void)({ const Value t17809 = TX(613); set(p_12676, NM(10), t17809, SITE(11460)); t17809; });
(void)(co_await Each{({ const Value t17810 = p_12676; ({ const Value t17811[] = {TX(664), Value(7.0), made(SHAPE(98), {TX(613)})}; invoke(t17810, NM(902), SITE(11461), t17811, uint32_t(3)); }); })});
(void)({ const Value t17812 = ({ 0.0; undefined; }); set(p_12676, NM(10), t17812, SITE(11462)); t17812; });
(void)(co_await Each{({ const Value t17813 = c2_12674; ({ const Value t17814[] = {p_12676}; invoke(t17813, NM(911), SITE(11463), t17814, uint32_t(1)); }); })});
(void)({ const Value t17815 = c2_12674; invoke(t17815, NM(912), SITE(11464), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17816 = S37_12670; ({ const Value t17817[] = {Value(1.4)}; invoke(t17816, NM(835), SITE(11465), t17817, uint32_t(1)); }); })});
(void)({ const Value t17818 = c2_12674; invoke(t17818, NM(913), SITE(11466), nullptr, uint32_t(0)); });
}
}
co_return undefined;
}
Value w1137(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1137(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31288
Value w1215(const Call& c) { (void)c;   const Value l_12843 = c.fn->held_()[0]; const Value S37_12841 = c.fn->held_()[1];  Value a2_12847 = c[0]; Value i_12848 = c[1]; 
return ({ const Value t19012 = Value(function(w1216, "", 0, {a2_12847, i_12848, l_12843, S37_12841}, 0)); call(t19012, undefined, nullptr, uint32_t(0)); });
}
// function 31386
Value w1231(const Call& c) { (void)c;   const Value S37_12881 = c.fn->held_()[0];  Value dx_12883 = c[0]; Value i_12884 = c[1]; 
Value a2_12885 = ({ const Value t19274 = S37_12881; ({ const Value t19275[] = {({ const Value t19276 = S37_12881; ({ const Value t19277[] = {TX(16), TX(661), TX(661)}; invoke(t19276, NM(899), SITE(12435), t19277, uint32_t(3)); }); }), TX(35)}; invoke(t19274, NM(900), SITE(12436), t19275, uint32_t(2)); }); });
(void)({ const Value t19278 = a2_12885; const Value t19280 = get(t19278, NM(0), SITE(12437)); const double t19281 = (num(t19280) - (num(i_12884) * 0.8)); set(t19278, NM(0), Value(t19281), SITE(12438)); t19281; });
(void)({ const Value t19282 = add(get(S37_12881, NM(0), SITE(12439)), dx_12883); set(a2_12885, NM(484), t19282, SITE(12440)); t19282; });
return a2_12885;
}
// function 31695
Value w1264(const Call& c) { (void)c;     Value a2_12985 = c[0]; Value i_12986 = c[1]; 
(void)({ const double t19948 = 1.0; set(a2_12985, NM(96), Value(t19948), SITE(12895)); t19948; });
(void)({ const Value t19950 = ({ const Value t19949 = (equal(i_12986, Value(2.0)) ? TX(737) : TX(726)); set(a2_12985, NM(95), t19949, SITE(12896)); t19949; }); set(a2_12985, NM(438), t19950, SITE(12897)); t19950; });
return undefined;
}
// function 31851
static Sleeper g1285(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13055 = c[0]; 
Value o_13056 = ({ const Value t20254 = S37_13055; ({ const Value t20255[] = {({ const Value t20256 = S37_13055; ({ const Value t20257[] = {TX(708), TX(662), TX(711)}; invoke(t20256, NM(899), SITE(13085), t20257, uint32_t(3)); }); }), TX(35)}; invoke(t20254, NM(900), SITE(13086), t20255, uint32_t(2)); }); }); Value d_13057 = ({ const Value t20258 = S37_13055; ({ const Value t20259[] = {({ const Value t20260 = S37_13055; ({ const Value t20261[] = {TX(946), TX(1124), TX(1259)}; invoke(t20260, NM(899), SITE(13087), t20261, uint32_t(3)); }); }), o_13056, made(SHAPE(178), {Value(false)})}; invoke(t20258, NM(901), SITE(13088), t20259, uint32_t(3)); }); }); Value b_13058 = ({ const Value t20262 = S37_13055; ({ const Value t20263[] = {TX(935), Value(0.0), Value((num(get(S37_13055, NM(88), SITE(13089))) - 0.04)), made(SHAPE(183), {TX(952)})}; invoke(t20262, NM(907), SITE(13090), t20263, uint32_t(4)); }); });
(void)({ const bool t20264 = true; set(b_13058, NM(931), Value(t20264), SITE(13091)); t20264; });
(void)(co_await Each{({ const Value t20265 = o_13056; ({ const Value t20266[] = {Value((num(get(S37_13055, NM(0), SITE(13092))) - 3.0)), get(S37_13055, NM(88), SITE(13093)), G.slow_980}; invoke(t20265, NM(898), SITE(13094), t20266, uint32_t(3)); }); })});
(void)({ const double t20267 = 1.0; set(o_13056, NM(96), Value(t20267), SITE(13095)); t20267; });
{ double i_13059 = 0.0;
for (; ({ double t20271 = i_13059; less(Value(t20271), ({ const Value t20269 = S37_13055; ({ const Value t20270[] = {Value(2.0), Value(3.0)}; invoke(t20269, NM(899), SITE(13096), t20270, uint32_t(2)); }); }), 0); }); (i_13059 = (i_13059 + 1.0))) {
{
(void)({ const Value t20272 = add(get(o_13056, NM(0), SITE(13097)), Value(0.3)); set(b_13058, NM(0), t20272, SITE(13098)); t20272; });
(void)({ const double t20273 = 1.1; set(b_13058, NM(616), Value(t20273), SITE(13099)); t20273; });
(void)({ const bool t20274 = false; set(b_13058, NM(931), Value(t20274), SITE(13100)); t20274; });
Value to_13060 = ({ Value t20277 = get(S37_13055, NM(0), SITE(13101)); add(t20277, ({ const Value t20275 = S37_13055; ({ const Value t20276[] = {Value(1.6), Value(3.2)}; invoke(t20275, NM(97), SITE(13102), t20276, uint32_t(2)); }); })); }); Value high4_13061 = ({ const Value t20278 = S37_13055; ({ const Value t20279[] = {Value(1.6), Value(2.6)}; invoke(t20278, NM(97), SITE(13103), t20279, uint32_t(2)); }); });
(void)({ const bool t20280 = true; set(d_13057, NM(903), Value(t20280), SITE(13104)); t20280; });
(void)(co_await Each{({ const Value t20281 = o_13056; ({ const Value t20282[] = {TX(925), Value(0.5)}; invoke(t20281, NM(902), SITE(13105), t20282, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20283 = S37_13055; ({ const Value t20284[] = {({ const Value t20285[] = {S37_13055, b_13058, to_13060, Value(0.0), high4_13061}; call(G.lob_5570, undefined, t20285, uint32_t(5)); }), ({ const Value t20286 = d_13057; ({ const Value t20287[] = {Value((num(to_13060) - 1.0)), Value((num(get(S37_13055, NM(88), SITE(13106))) - 0.1)), made(SHAPE(175), {Value(Jmax(1.2, ({ double t20289 = (num(to_13060) - num(get(d_13057, NM(0), SITE(13107)))); (t20289 / num(({ const Value t20288[] = {Value(1.1), Value(0.0), high4_13061}; call(G.flight_983, undefined, t20288, uint32_t(3)); }))); })))})}; invoke(t20286, NM(898), SITE(13108), t20287, uint32_t(3)); }); })}; invoke(t20283, NM(240), SITE(13109), t20284, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20290 = d_13057; ({ const Value t20291[] = {Value((num(to_13060) - 0.3)), Value((num(get(S37_13055, NM(88), SITE(13110))) - 0.1))}; invoke(t20290, NM(898), SITE(13111), t20291, uint32_t(2)); }); })});
(void)({ const double t20292 = 0.9; set(d_13057, NM(738), Value(t20292), SITE(13112)); t20292; });
(void)(co_await Each{({ const Value t20293 = S37_13055; ({ const Value t20294[] = {Value(0.6)}; invoke(t20293, NM(835), SITE(13113), t20294, uint32_t(1)); }); })});
(void)({ const double t20295 = 0.0; set(d_13057, NM(738), Value(t20295), SITE(13114)); t20295; });
(void)({ const bool t20296 = true; set(b_13058, NM(931), Value(t20296), SITE(13115)); t20296; });
(void)(co_await Each{({ const Value t20297 = d_13057; ({ const Value t20298[] = {add(get(o_13056, NM(0), SITE(13116)), Value(0.7)), Value((num(get(S37_13055, NM(88), SITE(13117))) - 0.1)), made(SHAPE(175), {Value(2.4)})}; invoke(t20297, NM(898), SITE(13118), t20298, uint32_t(3)); }); })});
(void)({ const double t20299 = (-1.0); set(d_13057, NM(96), Value(t20299), SITE(13119)); t20299; });
(void)(co_await Each{({ const Value t20300 = o_13056; ({ const Value t20301[] = {TX(779), Value(1.6)}; invoke(t20300, NM(902), SITE(13120), t20301, uint32_t(2)); }); })});
}
} }
(void)({ const bool t20302 = true; set(b_13058, NM(908), Value(t20302), SITE(13121)); t20302; });
(void)({ const bool t20303 = false; set(d_13057, NM(903), Value(t20303), SITE(13122)); t20303; });
(void)(co_await Each{({ const Value t20304 = o_13056; ({ const Value t20305[] = {Value((-1.0)), G.slow_980}; invoke(t20304, NM(904), SITE(13123), t20305, uint32_t(2)); }); })});
co_return undefined;
}
Value w1285(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1285(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31967
static Sleeper g1290(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13087 = c[0]; 
Value r_13088 = ({ const Value t20500 = S37_13087; ({ const Value t20501[] = {TX(1267), Value((num(element(get(S37_13087, NM(296), SITE(13246)), 0.0)) - 2.0)), Value(24.4), made(SHAPE(261), {Value(1.0), TX(1268)})}; invoke(t20500, NM(907), SITE(13247), t20501, uint32_t(4)); }); });
for (Walk t20502(listed({Value((-8.2)), Value((-2.6)), Value(3.0)})); t20502.next();) { Value x_13089 = t20502.now();
{
if ((less(x_13089, element(get(S37_13087, NM(296), SITE(13248)), 0.0), 0) || less(x_13089, element(get(S37_13087, NM(296), SITE(13249)), 1.0), 1))) {
continue;
}
(void)(co_await Each{({ const Value t20503 = S37_13087; ({ const Value t20504[] = {r_13088, Value((num(x_13089) - 0.3)), Value(0.9)}; invoke(t20503, NM(949), SITE(13250), t20504, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20505 = S37_13087; ({ const Value t20506[] = {Value(1.4)}; invoke(t20505, NM(835), SITE(13251), t20506, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20507 = S37_13087; ({ const Value t20508[] = {r_13088, add(x_13089, Value(0.3)), Value(0.4)}; invoke(t20507, NM(949), SITE(13252), t20508, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20509 = S37_13087; ({ const Value t20510[] = {Value(2.2)}; invoke(t20509, NM(835), SITE(13253), t20510, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t20511 = S37_13087; ({ const Value t20512[] = {r_13088, Value((G.BIN_946 + 0.2)), Value(0.9)}; invoke(t20511, NM(949), SITE(13254), t20512, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20513 = S37_13087; ({ const Value t20514[] = {Value(2.6)}; invoke(t20513, NM(835), SITE(13255), t20514, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20515 = S37_13087; ({ const Value t20516[] = {r_13088, add(element(get(S37_13087, NM(296), SITE(13256)), 1.0), Value(2.0)), Value(1.2)}; invoke(t20515, NM(949), SITE(13257), t20516, uint32_t(3)); }); })});
(void)({ const bool t20517 = true; set(r_13088, NM(908), Value(t20517), SITE(13258)); t20517; });
co_return undefined;
}
Value w1290(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1290(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32032
static Sleeper g1302(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13110 = c[0]; 
Value a2_13111 = ({ const Value t20648 = S37_13110; ({ const Value t20649[] = {({ const Value t20650 = S37_13110; ({ const Value t20651[] = {TX(711), TX(16), TX(662), TX(934)}; invoke(t20650, NM(899), SITE(13331), t20651, uint32_t(4)); }); }), TX(35)}; invoke(t20648, NM(900), SITE(13332), t20649, uint32_t(2)); }); }); Value b_13112 = ({ const Value t20652 = S37_13110; ({ const Value t20653[] = {({ const Value t20654 = S37_13110; ({ const Value t20655[] = {TX(876), TX(662)}; invoke(t20654, NM(899), SITE(13333), t20655, uint32_t(2)); }); }), TX(35)}; invoke(t20652, NM(900), SITE(13334), t20653, uint32_t(2)); }); });
(void)({ const Value t20657 = ({ const Value t20656 = ({ 0.0; undefined; }); set(b_13112, NM(10), t20656, SITE(13335)); t20656; }); set(a2_13111, NM(10), t20657, SITE(13336)); t20657; });
(void)({ const Value t20658 = b_13112; const Value t20660 = get(t20658, NM(0), SITE(13337)); const double t20661 = (num(t20660) - 1.0); set(t20658, NM(0), Value(t20661), SITE(13338)); t20661; });
(void)({ const Value t20662 = S37_13110; ({ const Value t20663[] = {({ const Value t20664 = b_13112; ({ const Value t20665[] = {Value((G.SCOPE_948 + 1.7)), Value(26.8), G.slow_980}; invoke(t20664, NM(898), SITE(13339), t20665, uint32_t(3)); }); })}; invoke(t20662, NM(291), SITE(13340), t20663, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20666 = a2_13111; ({ const Value t20667[] = {Value((G.SCOPE_948 - 0.55)), Value(27.35), G.slow_980}; invoke(t20666, NM(898), SITE(13341), t20667, uint32_t(3)); }); })});
(void)({ const double t20668 = 1.0; set(a2_13111, NM(96), Value(t20668), SITE(13342)); t20668; });
(void)(co_await Each{({ const Value t20669 = a2_13111; ({ const Value t20670[] = {TX(950), ({ const Value t20671 = S37_13110; ({ const Value t20672[] = {Value(9.0), Value(16.0)}; invoke(t20671, NM(97), SITE(13343), t20672, uint32_t(2)); }); })}; invoke(t20669, NM(902), SITE(13344), t20670, uint32_t(2)); }); })});
(void)({ const double t20673 = (-1.0); set(b_13112, NM(96), Value(t20673), SITE(13345)); t20673; });
(void)(co_await Each{({ const Value t20674 = S37_13110; ({ const Value t20675[] = {({ const Value t20676 = a2_13111; ({ const Value t20677[] = {TX(459), Value(2.6)}; invoke(t20676, NM(902), SITE(13346), t20677, uint32_t(2)); }); }), ({ const Value t20678 = b_13112; ({ const Value t20679[] = {TX(672), Value(2.6)}; invoke(t20678, NM(902), SITE(13347), t20679, uint32_t(2)); }); })}; invoke(t20674, NM(240), SITE(13348), t20675, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20680 = a2_13111; ({ const Value t20681[] = {Value((G.SCOPE_948 + 0.9)), Value(26.4), G.slow_980}; invoke(t20680, NM(898), SITE(13349), t20681, uint32_t(3)); }); })});
(void)({ const Value t20682 = S37_13110; ({ const Value t20683[] = {({ const Value t20684 = a2_13111; ({ const Value t20685[] = {Value((G.SCOPE_948 + 2.2)), Value(26.6), G.slow_980}; invoke(t20684, NM(898), SITE(13350), t20685, uint32_t(3)); }); })}; invoke(t20682, NM(291), SITE(13351), t20683, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20686 = b_13112; ({ const Value t20687[] = {Value((G.SCOPE_948 - 0.55)), Value(27.3), G.slow_980}; invoke(t20686, NM(898), SITE(13352), t20687, uint32_t(3)); }); })});
(void)({ const double t20688 = 1.0; set(b_13112, NM(96), Value(t20688), SITE(13353)); t20688; });
(void)({ const double t20689 = 1.0; set(a2_13111, NM(96), Value(t20689), SITE(13354)); t20689; });
(void)(co_await Each{({ const Value t20690 = S37_13110; ({ const Value t20691[] = {({ const Value t20692 = b_13112; ({ const Value t20693[] = {TX(950), ({ const Value t20694 = S37_13110; ({ const Value t20695[] = {Value(7.0), Value(12.0)}; invoke(t20694, NM(97), SITE(13355), t20695, uint32_t(2)); }); })}; invoke(t20692, NM(902), SITE(13356), t20693, uint32_t(2)); }); }), ({ const Value t20696 = a2_13111; ({ const Value t20697[] = {TX(50), Value(8.0)}; invoke(t20696, NM(902), SITE(13357), t20697, uint32_t(2)); }); })}; invoke(t20690, NM(240), SITE(13358), t20691, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20698 = S37_13110; ({ const Value t20699[] = {({ const Value t20700 = a2_13111; ({ const Value t20701[] = {Value((G.SCOPE_948 + 4.8)), Value(26.4), G.slow_980}; invoke(t20700, NM(898), SITE(13359), t20701, uint32_t(3)); }); }), ({ const Value t20702 = b_13112; ({ const Value t20703[] = {Value((G.SCOPE_948 + 3.9)), Value(26.5), G.slow_980}; invoke(t20702, NM(898), SITE(13360), t20703, uint32_t(3)); }); })}; invoke(t20698, NM(240), SITE(13361), t20699, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20704[] = {S37_13110, a2_13111, b_13112, ({ const Value t20705 = S37_13110; ({ const Value t20706[] = {Value(8.0), Value(14.0)}; invoke(t20705, NM(97), SITE(13362), t20706, uint32_t(2)); }); })}; call(G.chat_5579, undefined, t20704, uint32_t(4)); })});
(void)(co_await Each{({ const Value t20707 = S37_13110; ({ const Value t20708[] = {({ const Value t20709 = a2_13111; ({ const Value t20710[] = {TX(672), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t20709, NM(902), SITE(13363), t20710, uint32_t(3)); }); }), ({ const Value t20711 = b_13112; ({ const Value t20712[] = {TX(459), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t20711, NM(902), SITE(13364), t20712, uint32_t(3)); }); })}; invoke(t20707, NM(240), SITE(13365), t20708, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20713 = S37_13110; ({ const Value t20714[] = {({ const Value t20715 = a2_13111; ({ const Value t20716[] = {Value(1.0), G.slow_980}; invoke(t20715, NM(904), SITE(13366), t20716, uint32_t(2)); }); }), ({ const Value t20717 = b_13112; ({ const Value t20718[] = {Value(1.0), G.slow_980}; invoke(t20717, NM(904), SITE(13367), t20718, uint32_t(2)); }); })}; invoke(t20713, NM(240), SITE(13368), t20714, uint32_t(2)); }); })});
co_return undefined;
}
Value w1302(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1302(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32060
Value w1305(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13116 = c[0]; 
return ({ const Value t20757 = a2_13116; ({ const Value t20758[] = {Value(0.0), G.slow_980}; invoke(t20757, NM(904), SITE(13392), t20758, uint32_t(2)); }); });
}
// beside2 34112
Value f1430(Value L2_13520, Value a2_13521, Value x_13522, Value z_13523, Value sit2_13524) { Globals& G = *now_; if (missing(sit2_13524)) sit2_13524 = Value(false); 
const Value t22814 = listOf(({ const Value t22813 = f1416(a2_13521); truthy(t22813) ? t22813 : listed({Value(0.2), Value(0.15)}); })); Value w_13525 = element(t22814, 0.0); Value d_13526 = element(t22814, 1.0);
Value first3_13528 = f1431(x_13522, z_13523, L2_13520, a2_13521, sit2_13524, w_13525, d_13526);
if (!truthy(first3_13528)) {
return listed({x_13522, z_13523});
}
if ((equal(get(first3_13528, NM(18), SITE(14751)), TX(1322)) && !truthy(get(a2_13521, NM(926), SITE(14752))))) {
return listed({x_13522, z_13523});
}
Value P14_13529 = get(L2_13520, NM(909), SITE(14753)); double top2_13530 = (equal(get(P14_13529, NM(9), SITE(14754)), TX(18)) ? 27.8 : 24.2); double away3_13531 = ({ const double t22815 = Jsign((num(get(a2_13521, NM(0), SITE(14755))) - num(x_13522))); truthy(t22815) ? t22815 : 1.0; });
if (equal(get(first3_13528, NM(18), SITE(14756)), TX(650))) {
return f1430(L2_13520, a2_13521, x_13522, Value(24.45), sit2_13524);
}
for (Walk t22816(listed({Value(0.3), Value(0.5), Value(0.7), Value(0.95), Value(1.2), Value(1.5), Value(1.9), Value(2.4)})); t22816.next();) { Value r_13535 = t22816.now();
for (Walk t22817(listed({listed({Value(away3_13531), Value(0.0)}), listed({Value((-away3_13531)), Value(0.0)}), listed({Value((away3_13531 * 0.7)), Value((-0.45))}), listed({Value(((-away3_13531) * 0.7)), Value((-0.45))}), listed({Value((away3_13531 * 0.7)), Value(0.4)}), listed({Value(((-away3_13531) * 0.7)), Value(0.4)}), listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(0.5)})})); t22817.next();) { const Value t22818 = listOf(t22817.now()); Value u_13536 = element(t22818, 0.0); Value v_13537 = element(t22818, 1.0);
{
Value X_13538 = add(x_13522, Value((num(u_13536) * num(r_13535)))); Value Z6_13539 = add(z_13523, Value((num(v_13537) * num(r_13535))));
if ((less(Z6_13539, ({ const Value t22819[] = {Value(top2_13530), z_13523}; call(G.max7_1005, undefined, t22819, uint32_t(2)); }), 1) || less(Z6_13539, Value(9.7), 0))) {
continue;
}
if ((((!truthy(f1431(X_13538, Z6_13539, L2_13520, a2_13521, sit2_13524, w_13525, d_13526)) && !truthy(({ const Value t22820 = L2_13520; ({ const Value t22821[] = {X_13538, Z6_13539, X_13538, add(Z6_13539, Value(9.0))}; invoke(t22820, NM(921), SITE(14757), t22821, uint32_t(4)); }); }))) && !truthy(({ const Value t22822 = L2_13520; ({ const Value t22823[] = {X_13538, Z6_13539}; invoke(t22822, NM(961), SITE(14758), t22823, uint32_t(2)); }); }))) && !truthy(({ const Value t22824[] = {L2_13520, X_13538, Z6_13539}; call(G.ours_1018, undefined, t22824, uint32_t(3)); })))) {
return listed({X_13538, Z6_13539});
}
}
}
}
return listed({x_13522, z_13523});
}
// pic2 38402
Value f1503(Value q3_14193, double w_14163, double h4_14164) { 
Value c3_14194 = ({ const Value t24317 = global(NM(31), SITE(15908)); ({ const Value t24318[] = {TX(310)}; invoke(t24317, NM(604), SITE(15909), t24318, uint32_t(1)); }); });
(void)({ const double t24319 = w_14163; set(c3_14194, NM(51), Value(t24319), SITE(15910)); t24319; });
(void)({ const double t24320 = h4_14164; set(c3_14194, NM(344), Value(t24320), SITE(15911)); t24320; });
(void)({ const Value t24323 = ({ const Value t24321 = c3_14194; ({ const Value t24322[] = {TX(311)}; invoke(t24321, NM(605), SITE(15912), t24322, uint32_t(1)); }); }); ({ const Value t24324[] = {q3_14193, Value(0.0), Value(0.0)}; invoke(t24323, NM(608), SITE(15913), t24324, uint32_t(3)); }); });
return c3_14194;
}
// function 41818
Value w1571(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_14692 = c.fn->held_()[0];  Value t_14704 = c[0]; 
Value P14_14705 = construct(G.Points_1084, nullptr, uint32_t(0));
(void)f1524(P14_14705, t_14704, ax2_14692, undefined);
Value Y_14706 = ({ const Value t25342 = ({ const Value t25341 = get(P14_14705, NM(240), SITE(16577)); invoke(t25341, NM(618), SITE(16578), nullptr, uint32_t(0)); }); ({ const Value t25343[] = {Value(function(w1572, "", 1, {}, 2))}; invoke(t25342, NM(41), SITE(16579), t25343, uint32_t(1)); }); });
return made(SHAPE(302), {f1568(t_14704, ax2_14692), listed({({ const Value t25344 = global(NM(39), SITE(16580)); ({ Arr* t25345 = array(1); spread(t25345, Y_14706); const Value t25345r = invoke(t25344, NM(259), SITE(16581), t25345->a, uint32_t(t25345->n)); keep(t25345); t25345r; }); }), ({ const Value t25346 = global(NM(39), SITE(16582)); ({ Arr* t25347 = array(1); spread(t25347, Y_14706); const Value t25347r = invoke(t25346, NM(260), SITE(16583), t25347->a, uint32_t(t25347->n)); keep(t25347); t25347r; }); })})});
}
// function 41847
Value w1579(const Call& c) { (void)c;     Value p_14730 = c[0]; 
return element(p_14730, 1.0);
}
// dots2 42743
Value f1634(double n3_15052, double R3_15053, double h4_15054, Value c2_15055, double off3_15056, Value ctx_14749, Value tone3_14767, Value base9_14777, Value blur3_15043) { Globals& G = *now_; if (missing(off3_15056)) off3_15056 = 0.0; 
(void)({ const Value t26639 = ctx_14749; invoke(t26639, NM(141), SITE(17645), nullptr, uint32_t(0)); });
{ double k2_15057 = 0.0;
for (; (k2_15057 < n3_15052); (k2_15057 = (k2_15057 + 1.0))) {
{
double t_15058 = (({ double t26641 = (k2_15057 + off3_15056); (t26641 * G.TAU21_1139); }) / n3_15052);
(void)({ const Value t26642 = ctx_14749; ({ const Value t26643[] = {Value(((R3_15053 * std::cos(t_15058)) + h4_15054)), Value((R3_15053 * std::sin(t_15058)))}; invoke(t26642, NM(148), SITE(17646), t26643, uint32_t(2)); }); });
(void)({ const Value t26644 = ctx_14749; ({ const Value t26645[] = {Value((R3_15053 * std::cos(t_15058))), Value((R3_15053 * std::sin(t_15058))), Value(h4_15054), Value(0.0), Value(G.TAU21_1139)}; invoke(t26644, NM(158), SITE(17647), t26645, uint32_t(5)); }); });
}
} }
(void)({ const Value t26647 = ({ const Value t26646[] = {c2_15055}; call(tone3_14767, undefined, t26646, uint32_t(1)); }); set(ctx_14749, NM(49), t26647, SITE(17648)); t26647; });
(void)({ const double t26648 = (num(base9_14777) * (1.0 - (num(blur3_15043) * 0.8))); set(ctx_14749, NM(163), Value(t26648), SITE(17649)); t26648; });
(void)({ const Value t26649 = ctx_14749; invoke(t26649, NM(143), SITE(17650), nullptr, uint32_t(0)); });
(void)({ const Value t26650 = base9_14777; set(ctx_14749, NM(163), t26650, SITE(17651)); t26650; });
return undefined;
}
// f3 44431
Value w1661(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_15416 = c.fn->held_()[0]; const Value t1_15417 = c.fn->held_()[1]; const double W8_15400 = num(c.fn->held_()[2]); const Value size2_15419 = c.fn->held_()[3]; const Value q2_15415 = c.fn->held_()[4]; const Value wide4_15418 = c.fn->held_()[5]; const Value seed2_15396 = c.fn->held_()[6]; const Value ends4_15420 = c.fn->held_()[7]; const Value p_15398 = c.fn->held_()[8];  Value x_15421 = c[0]; Value y_15422 = c[1]; 
double t_15423 = Jmax(0.02, num(({ const Value t27374[] = {t0_15416, t1_15417, y_15422}; call(G.mix_26, undefined, t27374, uint32_t(3)); }))); double Z6_15424 = (1.0 / t_15423); double u_15425 = (((num(x_15421) / W8_15400) * 2.0) - 1.0); Value lod_15426 = ({ const Value t27375[] = {Value((t_15423 * num(size2_15419))), Value(0.05), Value(0.2)}; call(G.ease_28, undefined, t27375, uint32_t(3)); });
(void)({ const Value t27376[] = {Value((((u_15425 * num(wide4_15418)) * Z6_15424) * num(size2_15419))), Value((Z6_15424 * num(size2_15419))), lod_15426}; call(q2_15415, undefined, t27376, uint32_t(3)); });
double e_15427 = ({ double t27385 = ({ double t27382 = (1.0 - num(({ const Value t27377[] = {Value((std::fabs(u_15425) + (0.22 * num(({ const Value t27378[] = {Value(({ double t27379 = (num(x_15421) * 0.16); (t27379 + (num(seed2_15396) * 0.137)); })), Value(((num(y_15422) * 0.22) + 0.5))}; call(G.fb_1219, undefined, t27378, uint32_t(2)); }))))), Value((1.0 - (num(ends4_15420) * 3.0))), Value(0.97)}; call(G.ease_28, undefined, t27377, uint32_t(3)); }))); (t27382 * num(({ const Value t27380[] = {y_15422, Value((-0.02)), ({ const Value t27381 = get(p_15398, NM(429), SITE(17926)); !t27381.none() ? t27381 : Value(0.22); })}; call(G.ease_28, undefined, t27380, uint32_t(3)); }))); }); (t27385 * (1.0 - num(({ const Value t27383[] = {y_15422, ({ const Value t27384 = get(p_15398, NM(407), SITE(17927)); !t27384.none() ? t27384 : Value(0.86); }), Value(1.02)}; call(G.ease_28, undefined, t27383, uint32_t(3)); })))); });
(void)(G.A_1221 = Value((num(({ const Value t27386[] = {Value(({ double t27387 = (num(G.A_1221) * ((1.25 * e_15427) - (0.25 * (1.0 - e_15427)))); (t27387 - ((0.35 * (1.0 - e_15427)) * (1.0 - num(G.A_1221)))); }))}; call(G.clamp_25, undefined, t27386, uint32_t(1)); })) * Jmin(1.0, (e_15427 * 4.0)))));
return undefined;
}
// one7 45438
Value f1685(Value q2_15920, Value n3_15921, Value z_15887, Value f3_15780, Value dz_15781, Value r_15882, double id_15906, double seed2_15907, Value stay_15794, Value X_15904, double m3_15888, Value carX_15787, double at14_15901, double dr_15892, Value s2_15782, double come_15905, Value yh_15779, Value box10_15776, double soon2_15799, Value right_15777, Value here3_15785, double clear2_15792, Value L2_15775, Value H6_15788, Value K_15773, Value cx_15790, Value rain2_15793, Box* SPOT2_15808, Box* drawn_15803, Value time_15784, Value c2_15774) { 
Value Z6_15922 = add(z_15887, element(q2_15920, 2.0)); double M7_15923 = (num(f3_15780) / num(add(Z6_15922, dz_15781)));
(void)({ Value t28287 = element(q2_15920, 0.0); double t28288 = (id_15906 + (num(add(n3_15921, Value(1.0))) * 100000000.0)); double t28289 = (seed2_15907 + (17.0 * num(add(n3_15921, Value(1.0))))); Value t28290 = (truthy(stay_15794) ? add(X_15904, Value((num(element(q2_15920, 1.0)) * m3_15888))) : add(carX_15787, Value((((num(add(Value(at14_15901), element(q2_15920, 1.0))) - dr_15892) - num(s2_15782)) * M7_15923)))); Value t28291 = element(q2_15920, 3.0); Value t28292 = element(q2_15920, 4.0); Value t28293 = element(q2_15920, 5.0); f1682(r_15882, t28287, t28288, t28289, Z6_15922, M7_15923, t28290, t28291, t28292, t28293, come_15905, Value(({ Value t28286 = element(q2_15920, 6.0); (num(t28286) * num(get(r_15882, NM(1177), SITE(18452)))); })), undefined, undefined, undefined, f3_15780, yh_15779, dz_15781, box10_15776, soon2_15799, right_15777, here3_15785, clear2_15792, L2_15775, H6_15788, K_15773, cx_15790, stay_15794, rain2_15793, carX_15787, SPOT2_15808, drawn_15803, time_15784, c2_15774); });
return undefined;
}
// n3 46083
Value f1700(Value x_16099) { 
return (truthy(({ const Value t28526 = global(NM(1024), SITE(18652)); ({ const Value t28527[] = {x_16099}; invoke(t28526, NM(1203), SITE(18653), t28527, uint32_t(1)); }); })) ? x_16099 : Value(0.0));
}
// function 50272
Value w1871(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_17057 = c.fn->held_()[0];  Value i_17065 = c[0]; 
return ({ const Value t30299[] = {element(get(R3_17057, NM(1135), SITE(19689)), i_17065)}; call(G.farOf_43, undefined, t30299, uint32_t(1)); });
}
// beams 51173
Value f1912(Value K_17575, double wood4_17576) { Globals& G = *now_; 
const Value t31285 = K_17575; needObject(t31285); Value c2_17577 = get(t31285, NM(110), SITE(20098)); Value css11_17578 = get(t31285, NM(198), SITE(20099)); Value L2_17579 = get(t31285, NM(154), SITE(20100)); Value here3_17580 = get(t31285, NM(102), SITE(20101)); Value PX_17581 = get(t31285, NM(268), SITE(20102)); Value PY_17582 = get(t31285, NM(269), SITE(20103)); Value s2_17583 = get(t31285, NM(64), SITE(20104)); Value f3_17584 = get(t31285, NM(166), SITE(20105)); Value dz_17585 = get(t31285, NM(257), SITE(20106)); Value box10_17586 = get(t31285, NM(212), SITE(20107)); Value right_17587 = get(t31285, NM(272), SITE(20108)); Value world_17588 = get(t31285, NM(101), SITE(20109)); double thick_17589 = (1.0 - std::exp((((-3.912) / Jmax(80.0, num(get(here3_17580, NM(169), SITE(20110))))) * 260.0))); double a2_17590 = ({ double t31296 = ({ double t31294 = ({ double t31292 = ({ double t31289 = ({ double t31287 = (wood4_17576 * num(get(L2_17579, NM(254), SITE(20111)))); (t31287 * num(({ const Value t31286[] = {get(L2_17579, NM(298), SITE(20112)), Value((-0.2)), Value(3.5)}; call(G.ease_28, undefined, t31286, uint32_t(3)); }))); }); (t31289 * (1.0 - num(({ const Value t31288[] = {get(L2_17579, NM(298), SITE(20113)), Value(26.0), Value(42.0)}; call(G.ease_28, undefined, t31288, uint32_t(3)); })))); }); (t31292 * num(({ const Value t31290[] = {Value((((thick_17589 - 0.03) * 2.2) + (0.5 * num(({ const Value t31291 = get(K_17575, NM(1311), SITE(20114)); truthy(t31291) ? t31291 : Value(0.0); })))))}; call(G.clamp_25, undefined, t31290, uint32_t(1)); }))); }); (t31294 * (1.0 - num(({ const Value t31293[] = {get(L2_17579, NM(1128), SITE(20115)), Value(0.5), Value(0.85)}; call(G.ease_28, undefined, t31293, uint32_t(3)); })))); }); (t31296 * (1.0 - num(({ const Value t31295[] = {get(K_17575, NM(150), SITE(20116)), Value(45.0), Value(80.0)}; call(G.ease_28, undefined, t31295, uint32_t(3)); })))); });
if ((a2_17590 < 0.02)) {
return undefined;
}
if (truthy(get(K_17575, NM(1264), SITE(20117)))) {
return undefined;
}
Value V3_17591 = f1911(K_17575); double z_17592 = 64.0; Value Z6_17593 = add(Value(z_17592), dz_17585); double m3_17594 = (num(f3_17584) / num(Z6_17593)); double G15_17595 = 13.0; double i0_17596 = (std::floor(((num(s2_17583) - (({ Value t31298 = ({ const Value t31297[] = {s2_17583, Value(z_17592)}; call(PX_17581, undefined, t31297, uint32_t(2)); }); (num(t31298) - num(get(box10_17586, NM(0), SITE(20118)))); }) / m3_17594)) / G15_17595)) - 9.0); double i1_17597 = (std::ceil((num(add(s2_17583, Value(((num(right_17587) - num(({ const Value t31299[] = {s2_17583, Value(z_17592)}; call(PX_17581, undefined, t31299, uint32_t(2)); }))) / m3_17594)))) / G15_17595)) + 9.0); double si_17598 = std::sin(Jmax(num(get(V3_17591, NM(298), SITE(20119))), 0.02)); bool toward_17599 = less(get(V3_17591, NM(898), SITE(20120)), Value(0.0), 1); double wide4_17600 = ((num(right_17587) - num(get(box10_17586, NM(0), SITE(20121)))) * 0.75);
{ double i_17601 = i0_17596;
for (; (i_17601 <= i1_17597); (i_17601 = (i_17601 + 1.0))) {
{
Value r_17602 = ({ const Value t31301[] = {get(world_17588, NM(86), SITE(20122)), Value(891.0), Value(i_17601)}; call(G.hash_29, undefined, t31301, uint32_t(3)); });
if (less(r_17602, Value(0.62), 1)) {
continue;
}
double X_17603 = (num(({ double t31303 = i_17601; add(Value(t31303), ({ const Value t31302[] = {get(world_17588, NM(86), SITE(20123)), Value(892.0), Value(i_17601)}; call(G.hash_29, undefined, t31302, uint32_t(3)); })); })) * G15_17595); double high4_17604 = (4.0 + (6.0 * num(({ const Value t31304[] = {get(world_17588, NM(86), SITE(20124)), Value(893.0), Value(i_17601)}; call(G.hash_29, undefined, t31304, uint32_t(3)); }))));
if (less(({ Value t31306; t31306 = ({ const Value t31307 = get(K_17575, NM(63), SITE(20125)); if (t31307.none()) goto L31305; const Value t31308 = get(t31307, NM(278), SITE(20126)); if (t31308.none()) goto L31305; ({ const Value t31309[] = {Value(X_17603), Value(z_17592)}; call(t31308, t31307, t31309, uint32_t(2)); }); }); L31305: t31306; }), Value(3.0), 1)) {
continue;
}
Value x02_17605 = ({ const Value t31310[] = {Value(X_17603), Value(z_17592)}; call(PX_17581, undefined, t31310, uint32_t(2)); }); Value y02_17606 = ({ const Value t31311[] = {add(({ const Value t31312 = world_17588; ({ const Value t31313[] = {Value(X_17603)}; invoke(t31312, NM(344), SITE(20127), t31313, uint32_t(1)); }); }), Value(high4_17604)), Value(z_17592)}; call(PY_17582, undefined, t31311, uint32_t(2)); }); double t_17607 = Jmin(Jmin((high4_17604 / si_17598), 75.0), (toward_17599 ? ({ double t31314 = (num(Z6_17593) - 24.0); (t31314 / num(get(V3_17591, NM(898), SITE(20128)))); }) : 75.0)); double k_17608 = (num(Z6_17593) / (num(Z6_17593) - (t_17607 * num(get(V3_17591, NM(898), SITE(20129)))))); Value x12_17609 = ({ Value t31315 = get(V3_17591, NM(0), SITE(20130)); add(t31315, Value(((num(x02_17605) - num(get(V3_17591, NM(0), SITE(20131)))) * k_17608))); }); Value y12_17610 = ({ Value t31316 = get(V3_17591, NM(33), SITE(20132)); add(t31316, Value(((num(y02_17606) - num(get(V3_17591, NM(33), SITE(20133)))) * k_17608))); }); double w_17611 = ((0.5 + (1.9 * num(r_17602))) * m3_17594);
if (((Jmax(num(x02_17605), num(x12_17609)) < (num(get(box10_17586, NM(0), SITE(20134))) - 40.0)) || less(Value(Jmin(num(x02_17605), num(x12_17609))), add(right_17587, Value(40.0)), 1))) {
continue;
}
double dx_17612 = (num(x12_17609) - num(x02_17605)); double dy_17613 = (num(y12_17610) - num(y02_17606)); double len_17614 = Jhypot(dx_17612, dy_17613);
if ((len_17614 < 6.0)) {
continue;
}
double nx_17615 = ((-dy_17613) / len_17614); double ny_17616 = (dx_17612 / len_17614); double far6_17617 = (({ double t31317 = (num(x02_17605) - num(get(V3_17591, NM(0), SITE(20135)))); Jhypot(t31317, (num(y02_17606) - num(get(V3_17591, NM(33), SITE(20136))))); }) / wide4_17600); double al_17618 = (a2_17590 * (toward_17599 ? (0.35 + (0.65 * std::exp(((-far6_17617) * far6_17617)))) : 0.3)); Value g_17619 = ({ const Value t31318 = c2_17577; ({ const Value t31319[] = {x02_17605, y02_17606, x12_17609, y12_17610}; invoke(t31318, NM(233), SITE(20137), t31319, uint32_t(4)); }); });
for (Walk t31320(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.2)}), listed({Value(0.3), Value(0.32)}), listed({Value(0.62), Value(0.17)}), listed({Value(1.0), Value(0.0)})})); t31320.next();) { const Value t31321 = listOf(t31320.now()); Value u_17620 = element(t31321, 0.0); Value q2_17621 = element(t31321, 1.0);
(void)({ const Value t31322 = g_17619; ({ const Value t31323[] = {u_17620, ({ const Value t31324[] = {get(L2_17579, NM(215), SITE(20138)), Value((num(q2_17621) * al_17618))}; call(css11_17578, undefined, t31324, uint32_t(2)); })}; invoke(t31322, NM(234), SITE(20139), t31323, uint32_t(2)); }); });
}
(void)({ const Value t31325 = g_17619; set(c2_17577, NM(49), t31325, SITE(20140)); t31325; });
for (Walk t31326(listed({Value(1.0), Value(0.55)})); t31326.next();) { Value e_17622 = t31326.now();
{
double p_17623 = (w_17611 * num(e_17622)); double q2_17624 = (p_17623 * k_17608);
(void)({ const Value t31327 = c2_17577; invoke(t31327, NM(141), SITE(20141), nullptr, uint32_t(0)); });
(void)({ const Value t31328 = c2_17577; ({ const Value t31329[] = {Value((num(x02_17605) - (nx_17615 * p_17623))), Value((num(y02_17606) - (ny_17616 * p_17623)))}; invoke(t31328, NM(148), SITE(20142), t31329, uint32_t(2)); }); });
(void)({ const Value t31330 = c2_17577; ({ const Value t31331[] = {add(x02_17605, Value((nx_17615 * p_17623))), add(y02_17606, Value((ny_17616 * p_17623)))}; invoke(t31330, NM(147), SITE(20143), t31331, uint32_t(2)); }); });
(void)({ const Value t31332 = c2_17577; ({ const Value t31333[] = {add(x12_17609, Value((nx_17615 * q2_17624))), add(y12_17610, Value((ny_17616 * q2_17624)))}; invoke(t31332, NM(147), SITE(20144), t31333, uint32_t(2)); }); });
(void)({ const Value t31334 = c2_17577; ({ const Value t31335[] = {Value((num(x12_17609) - (nx_17615 * q2_17624))), Value((num(y12_17610) - (ny_17616 * q2_17624)))}; invoke(t31334, NM(147), SITE(20145), t31335, uint32_t(2)); }); });
(void)({ const Value t31336 = c2_17577; invoke(t31336, NM(146), SITE(20146), nullptr, uint32_t(0)); });
(void)({ const Value t31337 = c2_17577; invoke(t31337, NM(143), SITE(20147), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// fronts14 53149
Value f1977(Box* f3_17735, Box* dz_17727, Box* s2_17737, Box* carX_17745, Value box10_17715, Box* right_17749, Box* smear_17812, Value world_17716, Box* near13_17854, Box* clearOf_17861, Box* PX_17750, Box* PY_17751, Box* line8_17807, Box* c2_17714, Box* L2_17771, Box* hour_17787, Box* win3_17791, Box* yh_17747, Box* H0_17744, Box* keep4_17822, Box* big3_17815, Box* turn4_17731, Box* sunX_17756, Box* view10_17752, Box* along3_17920, Box* inTunnel_17828, Box* land_17732, Value st4_17717, Box* v_17724, Box* vel_17723, Box* k_17734, Box* bot_17748, Box* X02_17846, Box* X12_17847, Box* pale2_17806, Box* white2_17765, Box* here3_17742, Box* here__17769, Box* time_17729, Box* sky2_17753, Box* lamps3_17784, Box* lampK_17781, Box* glare_17786, Box* thick_17788, Box* dew_17814, Box* doy_17760, Box* sunEl_17754, Box* bare6_17762, Box* autumn2_17761, Box* snow2_17763, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* RG_17728, Box* now3_17793, Box* own8_17722, Box* len_17733, Box* water5_17827, Box* seaNow_17836, Box* FARS2_17841, Box* motor_17842, Box* tone3_17811, Box* across2_17881, Box* airy2_17809, Box* frost_17801, Box* dry6_17802, Box* ground4_17804, Box* rock3_17805, Box* ride4_17957, Box* veh_17959, Box* folk3_17913, Box* lives_17909, Box* herd_17917, Box* animal_17915, Box* stroll2_17914, Box* looks_17912, Box* dust2_17918, Box* blinkOn_17919, Box* headlamp_17961, Box* kit__17818) { Globals& G = *now_; 
double z_18407 = 60.0; double m3_18408 = (num(f3_17735->v) / num(add(Value(z_18407), dz_17727->v))); double G15_18409 = 17.0; double a2_18410 = std::floor((((num(s2_17737->v) - ((num(carX_17745->v) - num(get(box10_17715, NM(0), SITE(21837)))) / m3_18408)) - 30.0) / G15_18409)); double b_18411 = std::ceil((num(add(add(s2_17737->v, Value(((num(right_17749->v) - num(carX_17745->v)) / m3_18408))), Value(12.0))) / G15_18409)); double blur3_18412 = (num(smear_17812->v) * m3_18408);
{ Box* i_18413 = box(Value(a2_18410));
for (bool t33898 = false;; t33898 = true) { if (t33898) { i_18413 = box(i_18413->v); (i_18413->v = Value((num(i_18413->v) + 1.0)));
 } if (!less(i_18413->v, Value(b_18411), 2)) break;
{
double X_18414 = (num(i_18413->v) * G15_18409); Value t_18416 = ({ const Value t33899[] = {made(SHAPE(380), {world_17716, near13_17854->v}), Value(X_18414)}; call(G.homeAt_212, undefined, t33899, uint32_t(2)); });
if (((!truthy(t_18416) || less(f1978(0.0, world_17716, i_18413), Value(0.66), 1)) || !f2206(Value((X_18414 + 8.0)), Value(24.0), near13_17854))) {
continue;
}
double W8_18417 = ((10.0 + (6.0 * num(f1978(1.0, world_17716, i_18413)))) * m3_18408); double fl_18418 = (1.0 + double(i32((num(f1978(2.0, world_17716, i_18413)) * 3.0)) | i32(0.0))); double H6_18419 = (((fl_18418 * 2.9) + 0.8) * m3_18408); Value x_18420 = f2154(Value(X_18414), Value(z_18407), carX_17745, s2_17737, f3_17735, dz_17727); double y_18421 = (f2155(({ const Value t33900 = world_17716; ({ const Value t33901[] = {Value((X_18414 + 7.0))}; invoke(t33900, NM(344), SITE(21838), t33901, uint32_t(1)); }); }), Value(z_18407), yh_17747, H0_17744, f3_17735, dz_17727) + 2.0); Value gable_18422 = f1978(3.0, world_17716, i_18413); double roof4_18423 = (less(gable_18422, Value(0.75), 0) ? ((2.2 + (2.4 * num(f1978(4.0, world_17716, i_18413)))) * m3_18408) : (0.5 * m3_18408)); Value wall4_18424 = ({ Value t33902 = listed({listed({Value(158.0), Value(146.0), Value(124.0)}), listed({Value(140.0), Value(132.0), Value(122.0)}), listed({Value(150.0), Value(116.0), Value(96.0)}), listed({Value(170.0), Value(166.0), Value(152.0)}), listed({Value(126.0), Value(132.0), Value(134.0)})}); element(t33902, double(i32((num(f1978(5.0, world_17716, i_18413)) * 5.0)) | i32(0.0))); }); Value ink_18425 = ({ const Value t33903[] = {line8_17807->v, Value(0.55)}; call(G.css_1467, undefined, t33903, uint32_t(2)); });
(void)({ const Value t33904 = ink_18425; set(c2_17714->v, NM(140), t33904, SITE(21839)); t33904; });
(void)({ const double t33905 = 1.0; set(c2_17714->v, NM(144), Value(t33905), SITE(21840)); t33905; });
if (truthy(({ const Value t33906 = get(get(world_17716, NM(63), SITE(21841)), NM(364), SITE(21842)); !truthy(t33906) ? t33906 : Value(less(f1978(9.0, world_17716, i_18413), Value(0.42), 0)); }))) {
{
(void)({ const Value t33907 = get(world_17716, NM(63), SITE(21843)); ({ const Value t33908[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), x_18420, Value(y_18421), Value(m3_18408), made(SHAPE(381), {Value((7.4 + (2.0 * num(f1978(1.0, world_17716, i_18413))))), Value(2.0), ({ Value t33909 = get(world_17716, NM(86), SITE(21844)); add(t33909, Value((num(i_18413->v) * 7.0))); })})}; invoke(t33907, NM(364), SITE(21845), t33908, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t33910 = c2_17714->v; invoke(t33910, NM(141), SITE(21846), nullptr, uint32_t(0)); });
(void)({ const Value t33911 = c2_17714->v; ({ const Value t33912[] = {x_18420, Value((y_18421 - H6_18419)), Value(W8_18417), Value(H6_18419)}; invoke(t33911, NM(235), SITE(21847), t33912, uint32_t(4)); }); });
(void)({ Value t33918 = c2_17714->v; ({ const Value t33917 = ({ const Value t33913[] = {({ const Value t33914[] = {({ const Value t33915 = L2_17771->v; ({ const Value t33916[] = {wall4_18424}; invoke(t33915, NM(237), SITE(21848), t33916, uint32_t(1)); }); }), get(L2_17771->v, NM(63), SITE(21849)), Value(0.2)}; call(G.mixc_1468, undefined, t33914, uint32_t(3)); })}; call(G.css_1467, undefined, t33913, uint32_t(1)); }); set(t33918, NM(49), t33917, SITE(21850)); t33917; }); });
(void)({ const Value t33919 = c2_17714->v; invoke(t33919, NM(143), SITE(21851), nullptr, uint32_t(0)); });
(void)({ const Value t33920 = c2_17714->v; invoke(t33920, NM(145), SITE(21852), nullptr, uint32_t(0)); });
(void)({ const Value t33921 = c2_17714->v; invoke(t33921, NM(141), SITE(21853), nullptr, uint32_t(0)); });
if (less(gable_18422, Value(0.3), 0)) {
{
(void)({ const Value t33922 = c2_17714->v; ({ const Value t33923[] = {Value((num(x_18420) - (0.4 * m3_18408))), Value((y_18421 - H6_18419))}; invoke(t33922, NM(148), SITE(21854), t33923, uint32_t(2)); }); });
(void)({ const Value t33924 = c2_17714->v; ({ const Value t33925[] = {add(x_18420, Value((W8_18417 / 2.0))), Value(((y_18421 - H6_18419) - (roof4_18423 * 1.3)))}; invoke(t33924, NM(147), SITE(21855), t33925, uint32_t(2)); }); });
(void)({ const Value t33926 = c2_17714->v; ({ const Value t33927[] = {add(add(x_18420, Value(W8_18417)), Value((0.4 * m3_18408))), Value((y_18421 - H6_18419))}; invoke(t33926, NM(147), SITE(21856), t33927, uint32_t(2)); }); });
}
} else {
if (less(gable_18422, Value(0.75), 0)) {
{
(void)({ const Value t33928 = c2_17714->v; ({ const Value t33929[] = {Value((num(x_18420) - (0.4 * m3_18408))), Value((y_18421 - H6_18419))}; invoke(t33928, NM(148), SITE(21857), t33929, uint32_t(2)); }); });
(void)({ const Value t33930 = c2_17714->v; ({ const Value t33931[] = {add(x_18420, Value((0.9 * m3_18408))), Value(((y_18421 - H6_18419) - roof4_18423))}; invoke(t33930, NM(147), SITE(21858), t33931, uint32_t(2)); }); });
(void)({ const Value t33932 = c2_17714->v; ({ const Value t33933[] = {Value((num(add(x_18420, Value(W8_18417))) - (0.9 * m3_18408))), Value(((y_18421 - H6_18419) - roof4_18423))}; invoke(t33932, NM(147), SITE(21859), t33933, uint32_t(2)); }); });
(void)({ const Value t33934 = c2_17714->v; ({ const Value t33935[] = {add(add(x_18420, Value(W8_18417)), Value((0.4 * m3_18408))), Value((y_18421 - H6_18419))}; invoke(t33934, NM(147), SITE(21860), t33935, uint32_t(2)); }); });
Value q2_18430 = add(x_18420, Value((W8_18417 * 0.72)));
(void)({ const Value t33936 = c2_17714->v; ({ const Value t33937[] = {q2_18430, Value(((y_18421 - H6_18419) - (roof4_18423 * 0.8)))}; invoke(t33936, NM(148), SITE(21861), t33937, uint32_t(2)); }); });
(void)({ const Value t33938 = c2_17714->v; ({ const Value t33939[] = {q2_18430, Value((((y_18421 - H6_18419) - roof4_18423) - (1.0 * m3_18408)))}; invoke(t33938, NM(147), SITE(21862), t33939, uint32_t(2)); }); });
(void)({ const Value t33940 = c2_17714->v; ({ const Value t33941[] = {add(q2_18430, Value((0.8 * m3_18408))), Value((((y_18421 - H6_18419) - roof4_18423) - (1.0 * m3_18408)))}; invoke(t33940, NM(147), SITE(21863), t33941, uint32_t(2)); }); });
(void)({ const Value t33942 = c2_17714->v; ({ const Value t33943[] = {add(q2_18430, Value((0.8 * m3_18408))), Value(((y_18421 - H6_18419) - (roof4_18423 * 0.8)))}; invoke(t33942, NM(147), SITE(21864), t33943, uint32_t(2)); }); });
}
} else {
(void)({ const Value t33944 = c2_17714->v; ({ const Value t33945[] = {Value((num(x_18420) - (0.2 * m3_18408))), Value(((y_18421 - H6_18419) - roof4_18423)), Value((W8_18417 + (0.4 * m3_18408))), Value(roof4_18423)}; invoke(t33944, NM(235), SITE(21865), t33945, uint32_t(4)); }); });
}
}
(void)({ const Value t33946 = c2_17714->v; invoke(t33946, NM(146), SITE(21866), nullptr, uint32_t(0)); });
(void)({ Value t33952 = c2_17714->v; ({ const Value t33951 = ({ const Value t33947[] = {({ const Value t33948[] = {({ const Value t33949 = L2_17771->v; ({ const Value t33950[] = {(less(gable_18422, Value(0.75), 0) ? listed({Value(128.0), Value(78.0), Value(62.0)}) : listed({Value(104.0), Value(106.0), Value(108.0)}))}; invoke(t33949, NM(357), SITE(21867), t33950, uint32_t(1)); }); }), get(L2_17771->v, NM(63), SITE(21868)), Value(0.2)}; call(G.mixc_1468, undefined, t33948, uint32_t(3)); })}; call(G.css_1467, undefined, t33947, uint32_t(1)); }); set(t33952, NM(49), t33951, SITE(21869)); t33951; }); });
(void)({ const Value t33953 = c2_17714->v; invoke(t33953, NM(143), SITE(21870), nullptr, uint32_t(0)); });
(void)({ const Value t33954 = c2_17714->v; invoke(t33954, NM(145), SITE(21871), nullptr, uint32_t(0)); });
double nw_18426 = Jmax(2.0, Jround(((W8_18417 / m3_18408) / 3.0))); bool shopF_18427 = less(f1978(6.0, world_17716, i_18413), Value(0.4), 0); double open__18428 = ({ double t33958 = ({ Value t33957 = ({ const Value t33955[] = {get(L2_17771->v, NM(328), SITE(21872)), f1978(8.0, world_17716, i_18413), Value(3.0), Value((-2.0)), Value(0.5)}; call(G.lampAt_1503, undefined, t33955, uint32_t(5)); }); (num(t33957) * (1.0 - (0.8 * num(({ const Value t33956[] = {hour_17787->v, add(Value(22.0), f1978(9.0, world_17716, i_18413)), add(Value(22.1), f1978(9.0, world_17716, i_18413))}; call(G.ease_28, undefined, t33956, uint32_t(3)); }))))); }); (t33958 * (less(hour_17787->v, add(Value(5.0), f1978(9.0, world_17716, i_18413)), 0) ? 0.2 : 1.0)); });
{ double u_18431 = 0.0;
for (; (u_18431 < fl_18418); (u_18431 = (u_18431 + 1.0))) {
{ double j_18432 = 0.0;
for (; (j_18432 < nw_18426); (j_18432 = (j_18432 + 1.0))) {
{
double wx_18433 = (num(add(x_18420, Value(((W8_18417 * (j_18432 + 0.5)) / nw_18426)))) - (0.55 * m3_18408)); double wy_18434 = (y_18421 - (((u_18431 * 2.9) + 2.3) * m3_18408)); Value on13_18435 = ({ const Value t33961[] = {({ const Value t33962[] = {i_18413->v, Value(j_18432), Value((u_18431 + 7.0))}; call(G.hash_29, undefined, t33962, uint32_t(3)); }), ({ const Value t33963[] = {i_18413->v, Value(j_18432), Value((u_18431 + 8.0))}; call(G.hash_29, undefined, t33963, uint32_t(3)); })}; call(win3_17791->v, undefined, t33961, uint32_t(2)); });
if ((!truthy(u_18431) && shopF_18427)) {
continue;
}
(void)({ Value t33970 = c2_17714->v; ({ const Value t33969 = ({ const Value t33964[] = {({ const Value t33965[] = {({ const Value t33966[] = {({ const Value t33967 = L2_17771->v; ({ const Value t33968[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t33967, NM(237), SITE(21873), t33968, uint32_t(1)); }); }), get(L2_17771->v, NM(63), SITE(21874)), Value(0.3)}; call(G.mixc_1468, undefined, t33966, uint32_t(3)); }), G.WARM7_1542, Value((0.85 * num(on13_18435)))}; call(G.mixc_1468, undefined, t33965, uint32_t(3)); })}; call(G.css_1467, undefined, t33964, uint32_t(1)); }); set(t33970, NM(49), t33969, SITE(21875)); t33969; }); });
(void)({ const Value t33971 = c2_17714->v; ({ const Value t33972[] = {Value(wx_18433), Value(wy_18434), Value((1.1 * m3_18408)), Value((1.35 * m3_18408))}; invoke(t33971, NM(243), SITE(21876), t33972, uint32_t(4)); }); });
if (truthy(({ const bool t33973 = (blur3_18412 < 9.0); !t33973 ? Value(t33973) : Value(u_18431); }))) {
(void)({ const Value t33974 = c2_17714->v; ({ const Value t33975[] = {Value(wx_18433), Value(wy_18434), Value((1.1 * m3_18408)), Value((1.35 * m3_18408))}; invoke(t33974, NM(338), SITE(21877), t33975, uint32_t(4)); }); });
}
}
} }
} }
if (shopF_18427) {
{
(void)({ Value t33981 = c2_17714->v; ({ const Value t33980 = ({ const Value t33976[] = {({ const Value t33977[] = {({ const Value t33978 = L2_17771->v; ({ const Value t33979[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t33978, NM(237), SITE(21878), t33979, uint32_t(1)); }); }), G.WARM7_1542, Value((0.55 * open__18428))}; call(G.mixc_1468, undefined, t33977, uint32_t(3)); })}; call(G.css_1467, undefined, t33976, uint32_t(1)); }); set(t33981, NM(49), t33980, SITE(21879)); t33980; }); });
(void)({ const Value t33982 = c2_17714->v; ({ const Value t33983[] = {add(x_18420, Value((0.6 * m3_18408))), Value((y_18421 - (2.4 * m3_18408))), Value((W8_18417 - (1.2 * m3_18408))), Value((2.0 * m3_18408))}; invoke(t33982, NM(243), SITE(21880), t33983, uint32_t(4)); }); });
(void)({ Value t33989 = c2_17714->v; ({ const Value t33988 = ({ const Value t33984[] = {({ const Value t33985 = L2_17771->v; ({ const Value t33986[] = {({ Value t33987 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)})}); element(t33987, double(i32((num(f1978(7.0, world_17716, i_18413)) * 3.0)) | i32(0.0))); })}; invoke(t33985, NM(237), SITE(21881), t33986, uint32_t(1)); }); })}; call(G.css_1467, undefined, t33984, uint32_t(1)); }); set(t33989, NM(49), t33988, SITE(21882)); t33988; }); });
(void)({ const Value t33990 = c2_17714->v; invoke(t33990, NM(141), SITE(21883), nullptr, uint32_t(0)); });
(void)({ const Value t33991 = c2_17714->v; ({ const Value t33992[] = {add(x_18420, Value((0.4 * m3_18408))), Value((y_18421 - (2.9 * m3_18408)))}; invoke(t33991, NM(148), SITE(21884), t33992, uint32_t(2)); }); });
(void)({ const Value t33993 = c2_17714->v; ({ const Value t33994[] = {Value((num(add(x_18420, Value(W8_18417))) - (0.4 * m3_18408))), Value((y_18421 - (2.9 * m3_18408)))}; invoke(t33993, NM(147), SITE(21885), t33994, uint32_t(2)); }); });
(void)({ const Value t33995 = c2_17714->v; ({ const Value t33996[] = {add(x_18420, Value(W8_18417)), Value((y_18421 - (2.3 * m3_18408)))}; invoke(t33995, NM(147), SITE(21886), t33996, uint32_t(2)); }); });
(void)({ const Value t33997 = c2_17714->v; ({ const Value t33998[] = {x_18420, Value((y_18421 - (2.3 * m3_18408)))}; invoke(t33997, NM(147), SITE(21887), t33998, uint32_t(2)); }); });
(void)({ const Value t33999 = c2_17714->v; invoke(t33999, NM(143), SITE(21888), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
Value w1977(const Call& c) { (void)c; Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_17715 = c.fn->held_()[4]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_17716 = c.fn->held_()[7]; Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value st4_17717 = c.fn->held_()[27]; Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[79].b); return Value(f1977(f3_17735, dz_17727, s2_17737, carX_17745, box10_17715, right_17749, smear_17812, world_17716, near13_17854, clearOf_17861, PX_17750, PY_17751, line8_17807, c2_17714, L2_17771, hour_17787, win3_17791, yh_17747, H0_17744, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, land_17732, st4_17717, v_17724, vel_17723, k_17734, bot_17748, X02_17846, X12_17847, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, kit__17818)); }
// puff3 55356
Value f2139(Value x_19549, Value y_19550, Value r_19551, Value col_19552, Value a2_19553, Box* c2_17714) { Globals& G = *now_; 
Value g_19554 = ({ const Value t37228 = c2_17714->v; ({ const Value t37229[] = {x_19549, y_19550, Value(0.0), x_19549, y_19550, r_19551}; invoke(t37228, NM(244), SITE(23807), t37229, uint32_t(6)); }); });
(void)({ const Value t37230 = g_19554; ({ const Value t37231[] = {Value(0.0), ({ const Value t37232[] = {col_19552, a2_19553}; call(G.css_1467, undefined, t37232, uint32_t(2)); })}; invoke(t37230, NM(234), SITE(23808), t37231, uint32_t(2)); }); });
(void)({ const Value t37233 = g_19554; ({ const Value t37234[] = {Value(0.5), ({ const Value t37235[] = {col_19552, Value((num(a2_19553) * 0.55))}; call(G.css_1467, undefined, t37235, uint32_t(2)); })}; invoke(t37233, NM(234), SITE(23809), t37234, uint32_t(2)); }); });
(void)({ const Value t37236 = g_19554; ({ const Value t37237[] = {Value(1.0), ({ const Value t37238[] = {col_19552, Value(0.0)}; call(G.css_1467, undefined, t37238, uint32_t(2)); })}; invoke(t37236, NM(234), SITE(23810), t37237, uint32_t(2)); }); });
(void)({ const Value t37239 = g_19554; set(c2_17714->v, NM(49), t37239, SITE(23811)); t37239; });
(void)({ const Value t37240 = c2_17714->v; ({ const Value t37241[] = {Value((num(x_19549) - num(r_19551))), Value((num(y_19550) - num(r_19551))), Value((num(r_19551) * 2.0)), Value((num(r_19551) * 2.0))}; invoke(t37240, NM(243), SITE(23812), t37241, uint32_t(4)); }); });
return undefined;
}
// draw 52481
Value w2215(const Call& c) { (void)c;   const Value b_19936 = c.fn->held_()[0]; Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_17715 = c.fn->held_()[9]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_17716 = c.fn->held_()[11]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st4_17717 = c.fn->held_()[13]; Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f146(f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), b_19936);
}
// function 55716
Value w2259(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_20172 = c.fn->held_()[0]; const Value reach6_20165 = c.fn->held_()[1];  Value q2_20194 = c[0]; const Value t38224 = listOf(c[1]); Value p2_20195 = element(t38224, 0.0); Value r_20196 = element(t38224, 1.0); Value e_20197 = element(t38224, 2.0); 
return add(q2_20194, Value((num(e_20197) * num(({ const Value t38225[] = {Value((1.15 - ({ double t38226 = std::fabs((num(p2_20195) - num(mid6_20172))); (t38226 / (0.45 * num(add(r_20196, reach6_20165)))); })))}; call(G.clamp_25, undefined, t38225, uint32_t(1)); })))));
}
// P14 57521
Value f2314(Value K_20441, Value x_20485, Value y_20486, double m3_20447, Value r_20482) { Globals& G = *now_; 
return f92(K_20441, made(SHAPE(31), {x_20485, y_20486, Value(m3_20447), ({ const Value t38907[] = {K_20441}; call(G.near_345, undefined, t38907, uint32_t(1)); }), get(K_20441, NM(205), SITE(24945)), r_20482}), undefined);
}
// to 60658
Value f2379(Value q2_20949, Value w_20950, double bare6_20947) { 
return ({ const Value t39902 = q2_20949; ({ const Value t39903[] = {Value(function(w2380, "", 2, {w_20950, Value(bare6_20947)}, 2))}; invoke(t39902, NM(41), SITE(25537), t39903, uint32_t(1)); }); });
}
// function 66680
Value w2519(const Call& c) { (void)c;   const Value x_21881 = c.fn->held_()[0]; const Value w_21882 = c.fn->held_()[1]; const Value h4_21883 = c.fn->held_()[2];  Value a2_21896 = c[0]; 
return listed({listed({add(x_21881, Value((num(a2_21896) * num(w_21882)))), Value(0.0)}), listed({add(x_21881, Value((num(a2_21896) * num(w_21882)))), Value((num(h4_21883) - 0.3))})});
}
// function 68348
Value w2561(const Call& c) { (void)c;     Value q2_22177 = c[0]; 
return Value((truthy(get(q2_22177, NM(400), SITE(27154))) ? 1.0 : 0.0));
}
// function 69306
Value w2602(const Call& c) { (void)c;     Value v_22579 = c[0]; 
return Value((num(v_22579) * 0.8));
}
// hi 69756
Value f2618(double X_22663, Value dx_22640, Value i0_22637, Value N8_22638, Value Y_22642) { Globals& G = *now_; 
Value u_22664 = ({ const Value t43476[] = {Value(((X_22663 / num(dx_22640)) - num(i0_22637))), Value(0.0), Value((num(N8_22638) - 1.001))}; call(G.clamp_25, undefined, t43476, uint32_t(3)); }); double j_22665 = double(i32(num(u_22664)) | i32(0.0));
return ({ const Value t43477[] = {element(Y_22642, j_22665), element(Y_22642, (j_22665 + 1.0)), Value((num(u_22664) - j_22665))}; call(G.mix_26, undefined, t43477, uint32_t(3)); });
}
// tint4 69826
Value f2629(Value q2_22730, Value mixc14_22714, Value L2_22712, double air_22716) { 
return ({ const Value t43605[] = {({ const Value t43606[] = {({ const Value t43607 = L2_22712; ({ const Value t43608[] = {q2_22730}; invoke(t43607, NM(237), SITE(27841), t43608, uint32_t(1)); }); }), get(L2_22712, NM(246), SITE(27842)), Value(air_22716)}; call(mixc14_22714, undefined, t43606, uint32_t(3)); }), get(L2_22712, NM(63), SITE(27843)), Value((0.18 * (1.0 - num(get(L2_22712, NM(231), SITE(27844))))))}; call(mixc14_22714, undefined, t43605, uint32_t(3)); });
}
// seen2 70092
bool f2657(Value q2_22943, Value K_22900, double W8_22922) { 
return (({ Value t44064 = element(q2_22943, 0.0); less(t44064, Value((num(get(get(K_22900, NM(212), SITE(28122)), NM(0), SITE(28123))) - (W8_22922 * 1.5))), 1); }) && ({ Value t44065 = element(q2_22943, 0.0); less(t44065, add(get(K_22900, NM(272), SITE(28124)), Value((W8_22922 * 1.5))), 0); }));
}
// function 70196
Value w2666(const Call& c) { (void)c;   const Value c2_23018 = c.fn->held_()[0];  Value p_23043 = c[0]; Value i_23044 = c[1]; 
return ({ const Value t44211 = c2_23018; const Value t44212 = element(t44211, (truthy(i_23044) ? TX(89) : TX(90))); ({ const Value t44213[] = {element(p_23043, 0.0), element(p_23043, 1.0)}; call(t44212, t44211, t44213, uint32_t(2)); }); });
}
// cityblock 74153
Value f2775(Value K_24089, Value P14_24090, Value r_24091, Value mat5_24092, Value i_24093, Value W8_24094, Value X_24095) { Globals& G = *now_; 
const Value t46461 = K_24089; needObject(t46461); Value L2_24096 = get(t46461, NM(154), SITE(29437)); Value c2_24097 = get(t46461, NM(110), SITE(29438)); Value town2_24098 = ({ const Value t46462 = get(K_24089, NM(183), SITE(29439)); ({ const Value t46463[] = {Value(function(w2776, "", 1, {X_24095}, 2))}; invoke(t46462, NM(332), SITE(29440), t46463, uint32_t(1)); }); }); Value named_24099 = (truthy(town2_24098) ? ({ const Value t46465 = ({ const Value t46464[] = {get(K_24089, NM(101), SITE(29441)), town2_24098, W8_24094, Value(5.0), Value(6.0)}; call(G.once_262, undefined, t46464, uint32_t(5)); }); ({ const Value t46466[] = {i_24093}; invoke(t46465, NM(334), SITE(29442), t46466, uint32_t(1)); }); }) : Value((-1.0))); Value u_24100 = (equal(named_24099, Value(4.0)) ? Value(0.6) : (less(named_24099, Value(0.0), 3) ? Value(0.1) : ({ const Value t46467[] = {Value(function(w2777, "", 1, {K_24089}, 2)), i_24093}; call(G.lot_2208, undefined, t46467, uint32_t(2)); }))); double w_24101 = (num(W8_24094) - 2.4);

if (less(u_24100, Value(0.28), 0)) {
{
double fl_24126 = (9.0 + double(i32((num(({ const Value t46468[] = {Value(2.0)}; call(r_24091, undefined, t46468, uint32_t(1)); })) * 12.0)) | i32(0.0))); double h4_24127 = (3.4 + (fl_24126 * 3.3)); Value wall4_24128 = ({ const Value t46469[] = {({ Value t46471 = listed({listed({Value(196.0), Value(178.0), Value(150.0)}), listed({Value(168.0), Value(172.0), Value(172.0)}), listed({Value(206.0), Value(190.0), Value(168.0)}), listed({Value(178.0), Value(150.0), Value(126.0)})}); element(t46471, double(i32((num(({ const Value t46470[] = {Value(3.0)}; call(r_24091, undefined, t46470, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24092, undefined, t46469, uint32_t(1)); });
(void)({ const Value t46472 = P14_24090; ({ const Value t46473[] = {Value(0.0), Value(0.0), Value(w_24101), Value(h4_24127), wall4_24128}; invoke(t46472, NM(212), SITE(29443), t46473, uint32_t(5)); }); });
(void)f2779(0.0, w_24101, 4.0, i_24093, P14_24090, K_24089, L2_24096, mat5_24092);
(void)f2778(0.4, 3.6, (w_24101 - 0.8), (h4_24127 - 4.0), 7.0, fl_24126, listed({Value(70.0), Value(88.0), Value(102.0)}), 3.0, i_24093, c2_24097, P14_24090, K_24089, L2_24096);
if (less(named_24099, Value(0.0), 3)) {
{
(void)({ const Value t46474 = P14_24090; ({ const Value t46475[] = {Value((w_24101 * 0.3)), Value(h4_24127), Value((w_24101 * 0.4)), Value(2.6), wall4_24128}; invoke(t46474, NM(212), SITE(29444), t46475, uint32_t(5)); }); });
(void)({ const Value t46476 = P14_24090; ({ const Value t46477[] = {Value((w_24101 * 0.1)), Value((h4_24127 + 2.6)), Value((w_24101 * 0.8)), Value(2.4), ({ const Value t46478[] = {({ Value t46480 = G.STRONG_1989; element(t46480, double(i32((num(({ const Value t46479[] = {Value(5.0)}; call(r_24091, undefined, t46479, uint32_t(1)); })) * 7.0)) | i32(0.0))); })}; call(mat5_24092, undefined, t46478, uint32_t(1)); })}; invoke(t46476, NM(212), SITE(29445), t46477, uint32_t(5)); }); });
(void)({ const Value t46481 = P14_24090; ({ const Value t46482[] = {element(listed({TX(2010), TX(2011), TX(2012), TX(2013)}), named_24099), Value((w_24101 / 2.0)), Value((h4_24127 + 3.1)), Value(1.5), ({ const Value t46483 = K_24089; ({ const Value t46484[] = {G.WHITE14_2181, Value(0.95)}; invoke(t46483, NM(198), SITE(29446), t46484, uint32_t(2)); }); })}; invoke(t46481, NM(60), SITE(29447), t46482, uint32_t(5)); }); });
if (less(get(L2_24096, NM(189), SITE(29448)), Value(0.01), 1)) {
(void)({ const Value t46485[] = {K_24089, ({ const Value t46486 = P14_24090; ({ const Value t46487[] = {Value((w_24101 / 2.0))}; invoke(t46486, NM(90), SITE(29449), t46487, uint32_t(1)); }); }), ({ const Value t46488 = P14_24090; ({ const Value t46489[] = {Value((h4_24127 + 3.8))}; invoke(t46488, NM(207), SITE(29450), t46489, uint32_t(1)); }); }), Value((9.0 * num(get(P14_24090, NM(200), SITE(29451))))), G.WARM13_2182, Value((0.3 * num(get(L2_24096, NM(189), SITE(29452)))))}; call(G.glow2_2079, undefined, t46485, uint32_t(6)); });
}
}
} else {
(void)({ const Value t46490 = P14_24090; ({ const Value t46491[] = {listed({listed({listed({Value((w_24101 / 2.0)), Value(h4_24127)}), listed({Value((w_24101 / 2.0)), Value((h4_24127 + 9.0))})})}), ({ const Value t46492[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_24092, undefined, t46492, uint32_t(1)); }), Value(1.2)}; invoke(t46490, NM(213), SITE(29453), t46491, uint32_t(3)); }); });
}
}
} else {
if (less(u_24100, Value(0.46), 0)) {
{
double h4_24129 = (46.0 + (40.0 * num(({ const Value t46493[] = {Value(2.0)}; call(r_24091, undefined, t46493, uint32_t(1)); })))); Value glass3_24130 = ({ const Value t46494[] = {({ Value t46496 = listed({listed({Value(104.0), Value(138.0), Value(156.0)}), listed({Value(118.0), Value(142.0), Value(138.0)}), listed({Value(146.0), Value(128.0), Value(104.0)})}); element(t46496, double(i32((num(({ const Value t46495[] = {Value(3.0)}; call(r_24091, undefined, t46495, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24092, undefined, t46494, uint32_t(1)); });
(void)({ const Value t46497 = P14_24090; ({ const Value t46498[] = {Value((-0.6)), Value(0.0), Value((w_24101 + 1.2)), Value(5.0), ({ const Value t46499[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_24092, undefined, t46499, uint32_t(1)); })}; invoke(t46497, NM(212), SITE(29454), t46498, uint32_t(5)); }); });
(void)f2779((-0.4), (w_24101 + 0.8), 3.0, i_24093, P14_24090, K_24089, L2_24096, mat5_24092);
(void)({ const Value t46500 = P14_24090; ({ const Value t46501[] = {(less(({ const Value t46502[] = {Value(4.0)}; call(r_24091, undefined, t46502, uint32_t(1)); }), Value(0.5), 0) ? listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_24129)}), listed({Value((w_24101 * 0.55)), Value((h4_24129 + 5.0))}), listed({Value((w_24101 - 1.0)), Value(h4_24129)}), listed({Value((w_24101 - 1.0)), Value(5.0)})}) : listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_24129)}), listed({Value((w_24101 - 1.0)), Value((h4_24129 + 7.0))}), listed({Value((w_24101 - 1.0)), Value(5.0)})})), glass3_24130}; invoke(t46500, NM(211), SITE(29455), t46501, uint32_t(2)); }); });
(void)f2778(1.4, 5.4, (w_24101 - 2.8), (h4_24129 - 7.0), 6.0, double(i32((h4_24129 / 3.8)) | i32(0.0)), listed({Value(74.0), Value(100.0), Value(116.0)}), 9.0, i_24093, c2_24097, P14_24090, K_24089, L2_24096);
(void)({ const Value t46503 = P14_24090; ({ const Value t46504[] = {({ const Value t46505 = global(NM(136), SITE(29456)); ({ const Value t46506[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w2780, "", 2, {Value(w_24101), Value(h4_24129)}, 2))}; invoke(t46505, NM(80), SITE(29457), t46506, uint32_t(2)); }); }), ({ const Value t46507 = K_24089; ({ const Value t46508[] = {get(K_24089, NM(204), SITE(29458)), Value(0.22)}; invoke(t46507, NM(198), SITE(29459), t46508, uint32_t(2)); }); }), Value(0.7)}; invoke(t46503, NM(213), SITE(29460), t46504, uint32_t(3)); }); });
}
} else {
if (less(u_24100, Value(0.66), 0)) {
{
Value wall4_24133 = ({ const Value t46509[] = {({ Value t46511 = listed({listed({Value(226.0), Value(206.0), Value(168.0)}), listed({Value(206.0), Value(176.0), Value(150.0)}), listed({Value(188.0), Value(200.0), Value(190.0)})}); element(t46511, double(i32((num(({ const Value t46510[] = {Value(2.0)}; call(r_24091, undefined, t46510, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24092, undefined, t46509, uint32_t(1)); }); Value rim4_24134 = ({ const Value t46512[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(mat5_24092, undefined, t46512, uint32_t(1)); }); double h4_24135 = 13.4;
(void)({ const Value t46513 = P14_24090; ({ const Value t46514[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_24135)}), listed({Value((w_24101 - 3.0)), Value(h4_24135)}), listed({Value(w_24101), Value(h4_24135), Value(w_24101), Value((h4_24135 - 3.0))}), listed({Value(w_24101), Value(0.0)})}), wall4_24133}; invoke(t46513, NM(461), SITE(29461), t46514, uint32_t(2)); }); });
(void)f2779(0.0, w_24101, 4.0, i_24093, P14_24090, K_24089, L2_24096, mat5_24092);
{ double f3_24136 = 1.0;
for (; (f3_24136 < 4.0); (f3_24136 = (f3_24136 + 1.0))) {
{
(void)({ const Value t46516 = P14_24090; ({ const Value t46517[] = {Value((-0.3)), Value(((f3_24136 * 3.3) + 0.2)), Value((w_24101 + 0.5)), Value(0.4), rim4_24134, Value(false)}; invoke(t46516, NM(212), SITE(29462), t46517, uint32_t(6)); }); });
(void)({ double t46518 = ((f3_24136 * 3.3) + 0.8); Value t46519 = listed({Value(70.0), Value(80.0), Value(88.0)}); f2778(0.6, t46518, (w_24101 - 1.4), 2.5, 7.0, 1.0, t46519, (20.0 + f3_24136), i_24093, c2_24097, P14_24090, K_24089, L2_24096); });
}
} }
(void)({ const Value t46520 = P14_24090; ({ const Value t46521[] = {Value((w_24101 * 0.36)), Value(h4_24135), Value((w_24101 * 0.22)), Value(3.4), wall4_24133}; invoke(t46520, NM(212), SITE(29463), t46521, uint32_t(5)); }); });
(void)({ const Value t46522 = P14_24090; ({ const Value t46523[] = {listed({listed({listed({Value((w_24101 * 0.47)), Value((h4_24135 + 3.4))}), listed({Value((w_24101 * 0.47)), Value((h4_24135 + 7.0))})})}), ({ const Value t46524[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; call(mat5_24092, undefined, t46524, uint32_t(1)); }), Value(1.2)}; invoke(t46522, NM(213), SITE(29464), t46523, uint32_t(3)); }); });
if (equal(named_24099, Value(4.0))) {
(void)({ const Value t46525 = P14_24090; ({ const Value t46526[] = {TX(2014), Value((w_24101 * 0.47)), Value((h4_24135 + 1.0)), Value(1.0), ({ const Value t46527 = K_24089; ({ const Value t46528[] = {listed({Value(70.0), Value(56.0), Value(50.0)}), Value(0.8)}; invoke(t46527, NM(198), SITE(29465), t46528, uint32_t(2)); }); })}; invoke(t46525, NM(60), SITE(29466), t46526, uint32_t(5)); }); });
}
}
} else {
if (less(u_24100, Value(0.82), 0)) {
{
{ double e_24137 = 0.0;
for (; (e_24137 < 3.0); (e_24137 = (e_24137 + 1.0))) {
{
double a2_24138 = (e_24137 * 7.2); Value q2_24139 = ({ Value t46531 = G.STRONG_1989; element(t46531, double(i32((num(({ const Value t46530[] = {Value((10.0 + e_24137))}; call(r_24091, undefined, t46530, uint32_t(1)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t46532 = P14_24090; ({ const Value t46533[] = {Value(a2_24138), Value(0.1), Value(6.2), Value(2.6), ({ const Value t46534[] = {q2_24139}; call(mat5_24092, undefined, t46534, uint32_t(1)); })}; invoke(t46532, NM(212), SITE(29467), t46533, uint32_t(5)); }); });
if (less(get(P14_24090, NM(200), SITE(29468)), Value(4.0), 1)) {
(void)({ const Value t46535 = P14_24090; ({ const Value t46536[] = {({ const Value t46537 = global(NM(136), SITE(29469)); ({ const Value t46538[] = {made(SHAPE(10), {Value(15.0)}), Value(function(w2781, "", 2, {Value(a2_24138)}, 2))}; invoke(t46537, NM(80), SITE(29470), t46538, uint32_t(2)); }); }), ({ const Value t46539[] = {K_24089, Value(0.13)}; call(G.shade6_2188, undefined, t46539, uint32_t(2)); }), Value(0.6)}; invoke(t46535, NM(213), SITE(29471), t46536, uint32_t(3)); }); });
}
(void)({ const Value t46540 = P14_24090; ({ const Value t46541[] = {Value((a2_24138 + 0.6)), Value(0.9), Value(2.8), Value(1.3), ({ const Value t46542 = K_24089; ({ const Value t46543[] = {({ const Value t46544 = K_24089; ({ const Value t46545[] = {({ const Value t46546 = L2_24096; ({ const Value t46547[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t46546, NM(237), SITE(29472), t46547, uint32_t(1)); }); }), G.WARM13_2182, Value((0.75 * num(get(L2_24096, NM(189), SITE(29473)))))}; invoke(t46544, NM(199), SITE(29474), t46545, uint32_t(3)); }); })}; invoke(t46542, NM(198), SITE(29475), t46543, uint32_t(1)); }); })}; invoke(t46540, NM(212), SITE(29476), t46541, uint32_t(5)); }); });
(void)({ const Value t46548 = P14_24090; ({ const Value t46549[] = {listed({listed({Value((a2_24138 + 0.3)), Value(2.2)}), listed({Value(a2_24138), Value(2.9)}), listed({Value((a2_24138 + 3.9)), Value(2.9)}), listed({Value((a2_24138 + 3.7)), Value(2.2)})}), ({ const Value t46550[] = {({ Value t46552 = G.STRONG_1989; element(t46552, double(i32((num(({ const Value t46551[] = {Value((20.0 + e_24137))}; call(r_24091, undefined, t46551, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_24092, undefined, t46550, uint32_t(1)); })}; invoke(t46548, NM(211), SITE(29477), t46549, uint32_t(2)); }); });
(void)({ const Value t46553 = P14_24090; ({ const Value t46554[] = {Value((a2_24138 + 4.2)), Value(0.1), Value(1.0), Value(2.0), ({ const Value t46555[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(mat5_24092, undefined, t46555, uint32_t(1)); })}; invoke(t46553, NM(212), SITE(29478), t46554, uint32_t(5)); }); });
(void)({ const Value t46556 = P14_24090; ({ const Value t46557[] = {({ Value t46558 = listed({TX(2015), TX(2016), TX(2017), TX(2018), TX(2019), TX(2020)}); element(t46558, Jmod(double(i32(num(add(i_24093, Value(e_24137)))) & i32(255.0)), 6.0)); }), Value((a2_24138 + 3.1)), Value(2.82), Value(0.5), ({ const Value t46559 = K_24089; ({ const Value t46560[] = {listed({Value(44.0), Value(38.0), Value(38.0)}), Value(0.9)}; invoke(t46559, NM(198), SITE(29479), t46560, uint32_t(2)); }); })}; invoke(t46556, NM(60), SITE(29480), t46557, uint32_t(5)); }); });
if ((less(({ const Value t46561[] = {Value((30.0 + e_24137))}; call(r_24091, undefined, t46561, uint32_t(1)); }), Value(0.8), 0) && less(({ const Value t46562[] = {K_24089, add(i_24093, Value(e_24137))}; call(G.day10_1981, undefined, t46562, uint32_t(2)); }), Value(0.4), 1))) {
(void)({ const Value t46563 = K_24089; ({ const Value t46564[] = {add(add(X_24095, Value(a2_24138)), Value(1.8)), Value(60.0), ({ Obj* t46565 = object(2); copyInto(t46565, ({ const Value t46566 = K_24089; ({ const Value t46567[] = {add(i_24093, Value(e_24137))}; invoke(t46566, NM(330), SITE(29481), t46567, uint32_t(1)); }); })); t46565->put(NM(96), Value((truthy(double(i32(e_24137) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t46565}; })}; invoke(t46563, NM(107), SITE(29482), t46564, uint32_t(3)); }); });
}
}
} }
(void)({ Value t46570 = add(add(X_24095, Value(w_24101)), Value(0.6)); Value t46571 = ({ 0.0; undefined; }); f2526(K_24089, TX(1962), t46570, Value(61.0), Value(8.0), i_24093, mat5_24092, t46571, ({ const Value t46568 = P14_24090; ({ const Value t46569[] = {Value(0.0)}; invoke(t46568, NM(207), SITE(29483), t46569, uint32_t(1)); }); })); });
}
} else {
if (less(u_24100, Value(0.93), 0)) {
{
double fl_24142 = (5.0 + double(i32((num(({ const Value t46572[] = {Value(2.0)}; call(r_24091, undefined, t46572, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value wall4_24143 = ({ const Value t46573[] = {({ Value t46575 = listed({listed({Value(204.0), Value(150.0), Value(116.0)}), listed({Value(190.0), Value(184.0), Value(166.0)}), listed({Value(220.0), Value(200.0), Value(160.0)})}); element(t46575, double(i32((num(({ const Value t46574[] = {Value(3.0)}; call(r_24091, undefined, t46574, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24092, undefined, t46573, uint32_t(1)); });
(void)({ const Value t46576 = P14_24090; ({ const Value t46577[] = {Value(0.0), Value(0.0), Value(w_24101), Value(((fl_24142 * 3.0) + 0.4)), wall4_24143}; invoke(t46576, NM(212), SITE(29484), t46577, uint32_t(5)); }); });
(void)f2778(0.5, 0.4, (w_24101 - 1.0), (fl_24142 * 3.0), 6.0, fl_24142, listed({Value(70.0), Value(78.0), Value(84.0)}), 31.0, i_24093, c2_24097, P14_24090, K_24089, L2_24096);
{ double f3_24144 = 0.0;
for (; (f3_24144 < fl_24142); (f3_24144 = (f3_24144 + 1.0))) {
{
(void)({ const Value t46579 = P14_24090; ({ const Value t46580[] = {Value(0.4), Value(((f3_24144 * 3.0) + 0.3)), Value((w_24101 * 0.4)), Value(0.9), ({ const Value t46581[] = {({ Value t46583 = G.STRONG_1989; element(t46583, double(i32((num(({ const Value t46582[] = {Value(4.0)}; call(r_24091, undefined, t46582, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_24092, undefined, t46581, uint32_t(1)); }), Value(less(get(P14_24090, NM(200), SITE(29485)), Value(4.0), 1))}; invoke(t46579, NM(212), SITE(29486), t46580, uint32_t(6)); }); });
(void)({ const Value t46584 = P14_24090; ({ const Value t46585[] = {Value((w_24101 * 0.56)), Value(((f3_24144 * 3.0) + 0.3)), Value((w_24101 * 0.4)), Value(0.9), ({ const Value t46586[] = {({ Value t46588 = G.STRONG_1989; element(t46588, double(i32((num(({ const Value t46587[] = {Value(4.0)}; call(r_24091, undefined, t46587, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_24092, undefined, t46586, uint32_t(1)); }), Value(less(get(P14_24090, NM(200), SITE(29487)), Value(4.0), 1))}; invoke(t46584, NM(212), SITE(29488), t46585, uint32_t(6)); }); });
}
} }
{ double e_24145 = 0.0;
for (; (e_24145 < 4.0); (e_24145 = (e_24145 + 1.0))) {
(void)({ const Value t46590 = P14_24090; ({ const Value t46591[] = {listed({listed({listed({Value((w_24101 * (0.1 + (0.24 * e_24145)))), Value(((fl_24142 * 3.0) + 0.4))}), listed({Value((w_24101 * (0.1 + (0.24 * e_24145)))), Value(((fl_24142 * 3.0) + 1.6))})})}), ({ const Value t46592[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_24092, undefined, t46592, uint32_t(1)); }), Value(1.0)}; invoke(t46590, NM(213), SITE(29489), t46591, uint32_t(3)); }); });
} }
}
} else {
for (Walk t46593(listed({Value(4.0), Value(12.0), Value(19.0)})); t46593.next();) { Value a2_24146 = t46593.now();
(void)({ Value t46597 = (equal(a2_24146, Value(12.0)) ? TX(1962) : TX(1963)); Value t46598 = add(X_24095, a2_24146); double t46599 = (8.0 + (2.0 * num(({ const Value t46594[] = {a2_24146}; call(r_24091, undefined, t46594, uint32_t(1)); })))); Value t46600 = add(i_24093, a2_24146); Value t46601 = ({ 0.0; undefined; }); f2526(K_24089, t46597, t46598, Value(61.0), Value(t46599), t46600, mat5_24092, t46601, ({ const Value t46595 = P14_24090; ({ const Value t46596[] = {Value(0.0)}; invoke(t46595, NM(207), SITE(29490), t46596, uint32_t(1)); }); })); });
}
}
}
}
}
}
return undefined;
}
Value w2775(const Call& c) { (void)c;  return Value(f2775(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// garage3 80665
Value f2877(double h4_25050, Value q2_25051, Value P14_25038, double w_25047, Value mat5_25040, Value K_25037, Value L2_25044, Value i_25041) { Globals& G = *now_; 
(void)({ const Value t48540 = P14_25038; ({ const Value t48541[] = {Value(0.0), Value(0.0), Value(w_25047), Value(h4_25050), ({ const Value t48542[] = {q2_25051}; call(mat5_25040, undefined, t48542, uint32_t(1)); })}; invoke(t48540, NM(212), SITE(30605), t48541, uint32_t(5)); }); });
{ double y_25052 = 4.2;
for (; (y_25052 < (h4_25050 - 1.0)); (void)(y_25052 = (y_25052 + 2.9))) {
(void)({ const Value t48544 = P14_25038; ({ const Value t48545[] = {Value(0.5), Value(y_25052), Value((w_25047 - 1.0)), Value(1.3), ({ const Value t48546 = K_25037; ({ const Value t48547[] = {({ const Value t48548 = K_25037; ({ const Value t48549[] = {({ const Value t48550 = L2_25044; ({ const Value t48551[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t48550, NM(237), SITE(30606), t48551, uint32_t(1)); }); }), listed({Value(216.0), Value(226.0), Value(236.0)}), Value((0.35 * num(get(L2_25044, NM(189), SITE(30607)))))}; invoke(t48548, NM(199), SITE(30608), t48549, uint32_t(3)); }); })}; invoke(t48546, NM(198), SITE(30609), t48547, uint32_t(1)); }); }), Value(false)}; invoke(t48544, NM(212), SITE(30610), t48545, uint32_t(6)); }); });
} }
(void)({ const Value t48552 = P14_25038; ({ const Value t48553[] = {Value(1.0), Value(0.1), Value((w_25047 - 2.0)), Value(3.0), ({ const Value t48554[] = {K_25037, Value(0.3)}; call(G.glass_2387, undefined, t48554, uint32_t(2)); })}; invoke(t48552, NM(212), SITE(30611), t48553, uint32_t(5)); }); });
(void)({ double t48557 = (num(i_25041) * 3.0); f229(K_25037, P14_25038, Value(1.0), 0.1, (w_25047 - 2.0), 3.0, Value(t48557), ({ const Value t48555 = L2_25044; ({ const Value t48556[] = {Value(0.3), Value(0.7)}; invoke(t48555, NM(239), SITE(30612), t48556, uint32_t(2)); }); })); });
(void)({ const Value t48558 = P14_25038; ({ const Value t48559[] = {Value((w_25047 * 0.4)), Value(0.0), Value((w_25047 * 0.2)), Value(3.6), ({ const Value t48560[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(mat5_25040, undefined, t48560, uint32_t(1)); })}; invoke(t48558, NM(212), SITE(30613), t48559, uint32_t(5)); }); });
return undefined;
}
// function 80745
Value w2880(const Call& c) { (void)c;     Value __25099 = c[0]; Value e_25100 = c[1]; 
return listed({Value((3.0 + (num(e_25100) * 1.4))), Value((4.4 - (0.5 * std::sin((num(e_25100) * 1.6)))))});
}
// id 85357
double f2937(Value k_25587, Value Q_25574, Value i_25580) { Globals& G = *now_; 
return std::floor((1000000.0 * num(({ const Value t49851[] = {get(Q_25574, NM(86), SITE(31389)), add(Value(7950.0), k_25587), i_25580}; call(G.hash_29, undefined, t49851, uint32_t(3)); }))));
}
// function 86095
Value w3015(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_26006 = c.fn->held_()[0]; const double X_26084 = num(c.fn->held_()[1]); const Value thing2_26008 = c.fn->held_()[2]; const Value r_26083 = c.fn->held_()[3]; const Value busy3_26003 = c.fn->held_()[4]; const Value K_25996 = c.fn->held_()[5]; const Value i_26082 = c.fn->held_()[6]; const Value Q_25997 = c.fn->held_()[7];   
if (!f2994(Value(X_26084), Value(43.0), undefined, K_25996, Q_25997)) {
return undefined;
}
(void)f2997(TX(1796), Value(X_26084), Value(43.0), Value(2.0), Value(1.0), Value(0.0), G.BENCH_2602, seen2_26006, K_25996, Q_25997);
if (less(({ const Value t51018[] = {Value(21.0)}; call(r_26083, undefined, t51018, uint32_t(1)); }), busy3_26003, 0)) {
(void)f2979(K_25996, Value((X_26084 - 0.4)), Value(42.9), ({ Obj* t51019 = object(4); copyInto(t51019, f2976(Value(std::floor((num(({ const Value t51020[] = {Value(22.0)}; call(r_26083, undefined, t51020, uint32_t(1)); })) * 1000000.0))))); t51019->put(NM(95), ({ Value t51022 = listed({TX(856), TX(999), TX(1000), TX(856)}); element(t51022, double(i32((num(({ const Value t51021[] = {Value(23.0)}; call(r_26083, undefined, t51021, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t51019->put(NM(96), Value(1.0)); t51019->put(NM(1), i_26082); Value{t51019}; }), MISSING);
}
if (({ Value t51024 = ({ const Value t51023[] = {Value(24.0)}; call(r_26083, undefined, t51023, uint32_t(1)); }); less(t51024, Value((num(busy3_26003) * 0.5)), 0); })) {
(void)f2979(K_25996, Value((X_26084 + 0.5)), Value(42.9), ({ Obj* t51025 = object(4); copyInto(t51025, f2976(Value(std::floor((num(({ const Value t51026[] = {Value(25.0)}; call(r_26083, undefined, t51026, uint32_t(1)); })) * 1000000.0))))); t51025->put(NM(95), TX(1000)); t51025->put(NM(96), Value((-1.0))); t51025->put(NM(1), add(i_26082, Value(4.0))); Value{t51025}; }), MISSING);
}
return undefined;
}
// function 86664
Value w3083(const Call& c) { (void)c;     Value x_26489 = c[0]; 
return listed({listed({x_26489, Value(1.6)}), listed({x_26489, Value(3.9)})});
}
// frame2 88022
Value f3185(Value K_27266, Value q2_27267, Value S37_27268, Value X_27269) { Globals& G = *now_; 
Value k_27270 = ({ const Value t53678 = get(q2_27267, NM(1564), SITE(33777)); ({ const Value t53679[] = {X_27269}; invoke(t53678, NM(334), SITE(33778), t53679, uint32_t(1)); }); }); Value o_27271 = element(get(S37_27268, NM(94), SITE(33779)), k_27270); bool move3_27272 = (std::fabs(num(element(get(S37_27268, NM(150), SITE(33780)), k_27270))) > 0.01); const Value t53680 = K_27266; needObject(t53680); Value c2_27273 = get(t53680, NM(110), SITE(33781)); Value f3_27274 = get(t53680, NM(166), SITE(33782)); Value dz_27275 = get(t53680, NM(257), SITE(33783)); Value time_27276 = get(t53680, NM(105), SITE(33784)); double m3_27277 = (num(f3_27274) / num(add(G.Z0_2642, dz_27275))); double m1_27278 = (num(f3_27274) / num(add(G.Z1_2643, dz_27275))); const Value t53682 = ({ const Value t53681[] = {K_27266, X_27269}; call(G.quadOf_2670, undefined, t53681, uint32_t(2)); }); needObject(t53682); Value p_27279 = get(t53682, NM(584), SITE(33785)); Value quad2_27280 = get(t53682, NM(1605), SITE(33786)); double s2_27281 = (less(get(K_27266, NM(64), SITE(33787)), X_27269, 1) ? 1.0 : (-1.0)); double r_27282 = Jmax(0.0, (num(k_27270) - 1.0)); double light4_27283 = 0.8; Value steel_27284 = listed({Value(142.0), Value(148.0), Value(154.0)}); double y_27285 = ({ double t53684 = ({ double t53683 = G.GATE_2476; (t53683 - G.HALF3_2645); }); (t53684 + (G.HALF3_2645 * num(o_27271))); });
{
Value P15_27291 = ({ Arr* t53685 = array(4); t53685->push(K_27266); spread(t53685, ({ const Value t53686[] = {Value((num(G.Z1_2643) - 0.1)), Value(0.0)}; call(p_27279, undefined, t53686, uint32_t(2)); })); t53685->push(Value(m1_27278)); t53685->push(({ const Value t53687 = K_27266; ({ const Value t53688[] = {G.BLACK17_2647, Value(0.6)}; invoke(t53687, NM(198), SITE(33788), t53688, uint32_t(2)); }); })); const Value t53685r = call(G.pen5_2078, undefined, t53685->a, uint32_t(t53685->n)); keep(t53685); t53685r; });
(void)({ const double t53689 = 0.8; set(c2_27273, NM(144), Value(t53689), SITE(33789)); t53689; });
(void)({ const Value t53690 = P15_27291; ({ const Value t53691[] = {Value((-1.25)), Value(0.0), Value(2.5), Value(G.H3_2644), ({ const Value t53692[] = {K_27266, listed({Value(116.0), Value(124.0), Value(132.0)}), Value(light4_27283)}; call(G.lit3_2652, undefined, t53692, uint32_t(3)); }), Value(true)}; invoke(t53690, NM(212), SITE(33790), t53691, uint32_t(6)); }); });
(void)({ const Value t53693 = P15_27291; ({ const Value t53694[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(G.H3_2644), ({ const Value t53695[] = {K_27266, listed({Value(52.0), Value(58.0), Value(64.0)}), Value(light4_27283)}; call(G.lit3_2652, undefined, t53695, uint32_t(3)); }), Value(true)}; invoke(t53693, NM(212), SITE(33791), t53694, uint32_t(6)); }); });
for (Walk t53696(listed({Value((-0.42)), Value(0.3)})); t53696.next();) { Value e_27295 = t53696.now();
(void)({ const Value t53697 = P15_27291; ({ const Value t53698[] = {e_27295, Value(0.0), Value(0.12), Value(G.H3_2644), ({ const Value t53699[] = {K_27266, listed({Value(206.0), Value(210.0), Value(210.0)}), Value(light4_27283)}; call(G.lit3_2652, undefined, t53699, uint32_t(3)); }), Value(false)}; invoke(t53697, NM(212), SITE(33792), t53698, uint32_t(6)); }); });
}
double w2_27292 = (1.0 + (3.2 * (1.0 - num(o_27271))));
(void)({ const Value t53700 = P15_27291; ({ const Value t53701[] = {listed({listed({listed({Value((-0.85)), Value(G.H3_2644)}), listed({Value((-0.85)), Value((w2_27292 + 1.0))})})}), ({ const Value t53702[] = {K_27266, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(light4_27283)}; call(G.lit3_2652, undefined, t53702, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m1_27278)))}; invoke(t53700, NM(213), SITE(33793), t53701, uint32_t(3)); }); });
(void)({ const Value t53703 = P15_27291; ({ const Value t53704[] = {Value((-1.1)), Value((w2_27292 - 0.4)), Value(0.5), Value(1.4), ({ const Value t53705[] = {K_27266, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(light4_27283)}; call(G.lit3_2652, undefined, t53705, uint32_t(3)); }), Value(true)}; invoke(t53703, NM(212), SITE(33794), t53704, uint32_t(6)); }); });
Value col_27293 = (less(o_27271, Value(0.97), 1) ? G.GREEN3_2649 : ((move3_27272 || less(o_27271, Value(0.0), 1)) ? G.AMBER_2523 : G.RED12_2648)); Value on13_27294 = ({ const bool t53706 = less(o_27271, Value(0.97), 1); t53706 ? Value(t53706) : (move3_27272 ? Value((Jmod((num(time_27276) * 3.0), 1.0) < 0.55)) : Value(1.0)); });
(void)({ const Value t53707 = P15_27291; ({ const Value t53708[] = {Value(0.62), Value(2.1), Value(0.44), Value(2.2), ({ const Value t53709[] = {K_27266, listed({Value(30.0), Value(34.0), Value(38.0)}), Value(0.9)}; call(G.lit3_2652, undefined, t53709, uint32_t(3)); }), Value(true)}; invoke(t53707, NM(212), SITE(33795), t53708, uint32_t(6)); }); });
for (Walk t53710(listed({listed({Value(0.0), G.GREEN3_2649}), listed({Value(1.0), G.AMBER_2523}), listed({Value(2.0), G.RED12_2648})})); t53710.next();) { const Value t53711 = listOf(t53710.now()); Value e_27296 = element(t53711, 0.0); Value q__27297 = element(t53711, 1.0);
(void)({ const Value t53712 = P15_27291; ({ const Value t53713[] = {Value(0.84), Value((2.5 + (num(e_27296) * 0.7))), Value(0.17), ({ const Value t53714 = K_27266; ({ const Value t53715[] = {q__27297, Value((truthy(({ const bool t53716 = equal(q__27297, col_27293); !t53716 ? Value(t53716) : on13_27294; })) ? 1.0 : 0.16))}; invoke(t53714, NM(198), SITE(33796), t53715, uint32_t(2)); }); }), Value(false)}; invoke(t53712, NM(215), SITE(33797), t53713, uint32_t(5)); }); });
}
if (truthy(on13_27294)) {
(void)({ const Value t53717[] = {K_27266, ({ const Value t53718 = P15_27291; ({ const Value t53719[] = {Value(0.84)}; invoke(t53718, NM(90), SITE(33798), t53719, uint32_t(1)); }); }), ({ const Value t53720 = P15_27291; ({ const Value t53721[] = {Value((2.5 + (num(({ const Value t53722 = listed({G.GREEN3_2649, G.AMBER_2523, G.RED12_2648}); ({ const Value t53723[] = {col_27293}; invoke(t53722, NM(334), SITE(33799), t53723, uint32_t(1)); }); })) * 0.7)))}; invoke(t53720, NM(207), SITE(33800), t53721, uint32_t(1)); }); }), Value((2.2 * m1_27278)), col_27293, Value(0.55)}; call(G.glow2_2079, undefined, t53717, uint32_t(6)); });
}
(void)({ const Value t53724 = P15_27291; ({ const Value t53725[] = {Value(toStr(add(k_27270, Value(1.0)))), Value(0.0), Value(5.2), Value(0.7), ({ const Value t53726[] = {K_27266, listed({Value(232.0), Value(220.0), Value(180.0)}), Value(1.0)}; call(G.lit3_2652, undefined, t53726, uint32_t(3)); })}; invoke(t53724, NM(60), SITE(33801), t53725, uint32_t(5)); }); });
}
double h1_27286 = (({ double t53727 = G.H3_2644; (t53727 + G.HALF3_2645); }) + 0.9); Value wall4_27287 = ({ const Value t53728[] = {K_27266, (equal(get(q2_27267, NM(9), SITE(33802)), TX(1400)) ? listed({Value(206.0), Value(208.0), Value(204.0)}) : listed({Value(150.0), Value(146.0), Value(138.0)})), (equal(get(q2_27267, NM(9), SITE(33805)), TX(1400)) ? ({ const Value t53729[] = {Value(0.9), Value(0.3), get(get(K_27266, NM(154), SITE(33803)), NM(189), SITE(33804))}; call(G.mix_26, undefined, t53729, uint32_t(3)); }) : Value(0.5))}; call(G.lit3_2652, undefined, t53728, uint32_t(3)); });
(void)({ const Value t53730[] = {G.Z0_2642, G.Z1_2643, Value(G.H3_2644), Value(h1_27286), wall4_27287, Value((1.5 * s2_27281)), Value((1.5 * s2_27281)), Value(0.4)}; call(quad2_27280, undefined, t53730, uint32_t(8)); });
(void)({ const Value t53731[] = {G.Z0_2642, G.Z1_2643, Value((G.H3_2644 - 0.02)), Value((G.H3_2644 + 0.02)), wall4_27287, Value(0.0), Value(0.0), Value(0.0)}; call(quad2_27280, undefined, t53731, uint32_t(8)); });
Value P14_27288 = ({ Arr* t53732 = array(4); t53732->push(K_27266); spread(t53732, ({ const Value t53733[] = {G.Z0_2642, Value(0.0)}; call(p_27279, undefined, t53733, uint32_t(2)); })); t53732->push(Value(m3_27277)); t53732->push(({ const Value t53734 = K_27266; ({ const Value t53735[] = {G.BLACK17_2647, Value(0.6)}; invoke(t53734, NM(198), SITE(33806), t53735, uint32_t(2)); }); })); const Value t53732r = call(G.pen5_2078, undefined, t53732->a, uint32_t(t53732->n)); keep(t53732); t53732r; });
(void)({ const double t53736 = 0.9; set(c2_27273, NM(144), Value(t53736), SITE(33807)); t53736; });
(void)({ const Value t53737 = P14_27288; ({ const Value t53738[] = {Value((-1.5)), Value(G.H3_2644), Value(3.0), Value((h1_27286 - G.H3_2644)), wall4_27287, Value(true)}; invoke(t53737, NM(212), SITE(33808), t53738, uint32_t(6)); }); });
(void)({ const Value t53739 = P14_27288; ({ const Value t53740[] = {Value((-1.15)), Value(G.H3_2644), Value(2.3), Value(((h1_27286 - G.H3_2644) - 0.3)), ({ const Value t53741[] = {K_27266, listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.9)}; call(G.lit3_2652, undefined, t53741, uint32_t(3)); }), Value(true)}; invoke(t53739, NM(212), SITE(33809), t53740, uint32_t(6)); }); });
for (Walk t53742(listed({Value(((-G.T2_2671) - 0.16)), Value((G.T2_2671 + 0.04))})); t53742.next();) { Value e_27298 = t53742.now();
(void)({ const Value t53743 = P14_27288; ({ const Value t53744[] = {e_27298, Value(G.H3_2644), Value(0.12), Value((G.HALF3_2645 + 0.3)), ({ const Value t53745[] = {K_27266, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(0.8)}; call(G.lit3_2652, undefined, t53745, uint32_t(3)); }), Value(false)}; invoke(t53743, NM(212), SITE(33810), t53744, uint32_t(6)); }); });
}
double top2_27289 = (y_27285 + G.HALF3_2645);
if ((top2_27289 > G.H3_2644)) {
(void)f3186(K_27266, P14_27288, Jmax(G.H3_2644, y_27285), top2_27289, MISSING);
}
double w_27290 = (y_27285 * 1.4);
for (Walk t53746(listed({Value((-0.62)), Value(0.62)})); t53746.next();) { Value e_27299 = t53746.now();
{
(void)({ const Value t53747 = P14_27288; ({ const Value t53748[] = {e_27299, Value((h1_27286 - 0.62)), Value(0.27), ({ const Value t53749[] = {K_27266, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(0.85)}; call(G.lit3_2652, undefined, t53749, uint32_t(3)); }), Value(true)}; invoke(t53747, NM(215), SITE(33811), t53748, uint32_t(5)); }); });
(void)({ const Value t53750 = P14_27288; ({ const Value t53751[] = {listed({listed({listed({Value((num(e_27299) - (0.24 * std::cos(w_27290)))), Value(((h1_27286 - 0.62) - (0.24 * std::sin(w_27290))))}), listed({add(e_27299, Value((0.24 * std::cos(w_27290)))), Value(((h1_27286 - 0.62) + (0.24 * std::sin(w_27290))))})})}), ({ const Value t53752[] = {K_27266, listed({Value(60.0), Value(50.0), Value(40.0)}), Value(0.9)}; call(G.lit3_2652, undefined, t53752, uint32_t(3)); }), Value(1.0)}; invoke(t53750, NM(213), SITE(33812), t53751, uint32_t(3)); }); });
}
}
(void)({ const Value t53753 = P14_27288; ({ const Value t53754[] = {listed({listed({listed({Value((-0.62)), Value((h1_27286 - 0.35))}), listed({Value(0.62), Value((h1_27286 - 0.35))})}), listed({listed({Value(0.0), Value((h1_27286 - 0.35))}), listed({Value(0.0), Value(Jmax(G.H3_2644, top2_27289))})})}), ({ const Value t53755[] = {K_27266, listed({Value(200.0), Value(204.0), Value(204.0)}), Value(0.8)}; call(G.lit3_2652, undefined, t53755, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m3_27277)))}; invoke(t53753, NM(213), SITE(33813), t53754, uint32_t(3)); }); });
(void)({ const Value t53756[] = {K_27266, ({ const Value t53757 = P14_27288; ({ const Value t53758[] = {Value(0.0)}; invoke(t53757, NM(90), SITE(33814), t53758, uint32_t(1)); }); }), ({ const Value t53759 = P14_27288; ({ const Value t53760[] = {Value((h1_27286 - 0.5))}; invoke(t53759, NM(207), SITE(33815), t53760, uint32_t(1)); }); }), Value((1.6 * m3_27277)), G.WARM17_2519, Value(0.3)}; call(G.glow2_2079, undefined, t53756, uint32_t(6)); });
(void)({ r_27282; undefined; });
if ((equal(k_27270, Value(0.0)) || equal(k_27270, Value((num(lengthOf(get(q2_27267, NM(1564), SITE(33816)), SITE(33817))) - 1.0))))) {
{
double out8_27300 = (truthy(k_27270) ? 1.0 : (-1.0));
if (({ Value t53761 = get(q2_27267, NM(91), SITE(33818)); equal(t53761, Value((truthy(k_27270) ? (-1.0) : 1.0))); })) {
{
double Y_27301 = (h1_27286 + 0.3);
for (Walk t53762(listed({Value((-1.35)), Value(1.05)})); t53762.next();) { Value e_27302 = t53762.now();
(void)({ const Value t53763 = P14_27288; ({ const Value t53764[] = {e_27302, Value((h1_27286 - 0.1)), Value(0.3), Value(0.5), ({ const Value t53765[] = {K_27266, listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.95)}; call(G.lit3_2652, undefined, t53765, uint32_t(3)); }), Value(true)}; invoke(t53763, NM(212), SITE(33819), t53764, uint32_t(6)); }); });
}
(void)({ const Value t53766 = P14_27288; ({ const Value t53767[] = {Value((-3.2)), Value(Y_27301), Value(6.4), Value(1.05), ({ const Value t53768[] = {K_27266, listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.95)}; call(G.lit3_2652, undefined, t53768, uint32_t(3)); }), Value(true)}; invoke(t53766, NM(212), SITE(33820), t53767, uint32_t(6)); }); });
(void)({ const Value t53769 = P14_27288; ({ const Value t53770[] = {({ const Value t53771 = get(q2_27267, NM(18), SITE(33821)); invoke(t53771, NM(1542), SITE(33822), nullptr, uint32_t(0)); }), Value(0.0), Value((Y_27301 + 0.28)), Value(0.74), ({ const Value t53772 = K_27266; ({ const Value t53773[] = {listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t53772, NM(198), SITE(33823), t53773, uint32_t(1)); }); })}; invoke(t53769, NM(60), SITE(33824), t53770, uint32_t(5)); }); });
}
}
(void)({ out8_27300; undefined; });
}
}
return undefined;
}
// gateFace 88284
Value f3211(Value B12_27459, double w_27460, double h4_27461, Value inner2_27462) { Globals& G = *now_; 
Value face4_27463 = ({ const Value t54137 = (truthy(inner2_27462) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); ({ const Value t54138[] = {Value(function(w3212, "", 1, {}, 2))}; invoke(t54137, NM(41), SITE(34023), t54138, uint32_t(1)); }); }); double x_27464 = ((-w_27460) / 2.0);
for (Walk t54139(listed({Value(0.0), Value(1.0)})); t54139.next();) { Value e_27466 = t54139.now();
{
double y_27467 = ((num(e_27466) * h4_27461) / 2.0);
(void)({ const Value t54140 = B12_27459; ({ const Value t54141[] = {Value(x_27464), Value(y_27467), Value(w_27460), Value((h4_27461 / 2.0)), face4_27463, Value(0.0)}; invoke(t54140, NM(212), SITE(34024), t54141, uint32_t(6)); }); });
for (Walk t54142(listed({Value(0.9), Value(1.5), Value(2.1)})); t54142.next();) { Value r_27468 = t54142.now();
(void)({ const Value t54143 = B12_27459; ({ const Value t54144[] = {Value(x_27464), (truthy(e_27466) ? add(add(Value(y_27467), r_27468), Value(0.2)) : Value((((y_27467 + (h4_27461 / 2.0)) - num(r_27468)) - 0.4))), Value(w_27460), Value(0.14), ({ const Value t54145 = face4_27463; ({ const Value t54146[] = {Value(function(w3213, "", 1, {}, 2))}; invoke(t54145, NM(41), SITE(34025), t54146, uint32_t(1)); }); }), Value(0.0)}; invoke(t54143, NM(212), SITE(34026), t54144, uint32_t(6)); }); });
}
{ double u_27470 = 1.0;
for (; (u_27470 < 6.0); (u_27470 = (u_27470 + 1.0))) {
(void)({ const Value t54148 = B12_27459; ({ const Value t54149[] = {Value(((x_27464 + ((w_27460 * u_27470) / 6.0)) - 0.03)), Value(y_27467), Value(0.06), Value((h4_27461 / 2.0)), ({ const Value t54150 = face4_27463; ({ const Value t54151[] = {Value(function(w3214, "", 1, {}, 2))}; invoke(t54150, NM(41), SITE(34027), t54151, uint32_t(1)); }); }), Value(0.0)}; invoke(t54148, NM(212), SITE(34028), t54149, uint32_t(6)); }); });
} }
(void)({ const Value t54152[] = {B12_27459, Value(x_27464), Value((truthy(e_27466) ? (y_27467 + 0.3) : ((y_27467 + (h4_27461 / 2.0)) - 0.75))), Value(w_27460), Value(0.45)}; call(G.hazard_2662, undefined, t54152, uint32_t(5)); });
(void)({ const Value t54153 = B12_27459; ({ const Value t54154[] = {Value(x_27464), Value((truthy(e_27466) ? y_27467 : ((y_27467 + (h4_27461 / 2.0)) - 0.16))), Value(w_27460), Value(0.16), listed({Value(26.0), Value(28.0), Value(32.0)}), Value(0.0)}; invoke(t54153, NM(212), SITE(34029), t54154, uint32_t(6)); }); });
}
}
return undefined;
}
// r 89386
Value f3243(double q2_27715, Value sd_27646, Value n3_27619, Box* e_27707, Box* i_27706) { Globals& G = *now_; 
return ({ const Value t54740[] = {sd_27646, add(({ double t54741 = (3030.0 + (num(n3_27619) * 4.0)); add(Value(t54741), e_27707->v); }), Value((q2_27715 * 50.0))), i_27706->v}; call(G.hash_29, undefined, t54740, uint32_t(3)); });
}
// run9 91131
Value f3300(Value f3_28132, Value N8_28100, Value ok2_28118) { 
Value l_28133 = Value(array());
{ double i_28134 = 0.0;
for (; less(Value(i_28134), N8_28100, 2); (i_28134 = (i_28134 + 1.0))) {
{
if ((less(Value(i_28134), N8_28100, 0) && less(element(ok2_28118, i_28134), Value(0.5), 1))) {
(void)({ const Value t55611 = l_28133; ({ const Value t55612[] = {Value(i_28134)}; invoke(t55611, NM(5), SITE(34969), t55612, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_28133, SITE(34970)), Value(2.0), 1)) {
(void)({ const Value t55613[] = {l_28133}; call(f3_28132, undefined, t55613, uint32_t(1)); });
}
(void)(l_28133 = Value(array()));
}
}
}
} }
return undefined;
}
// r 91305
Value f3321(double e_28301, Value sd_28288, Value n3_28273, Box* i_28291) { Globals& G = *now_; 
return ({ const Value t55920[] = {sd_28288, Value(((3560.0 + (num(n3_28273) * 10.0)) + e_28301)), i_28291->v}; call(G.hash_29, undefined, t55920, uint32_t(3)); });
}
// pagoda 92633
Value f3451(Value K_29200, Value P14_29201, double x_29202, double H6_29203, double n3_29204, Value o_29205) { Globals& G = *now_; if (missing(H6_29203)) H6_29203 = 32.0; if (missing(n3_29204)) n3_29204 = 5.0; if (missing(o_29205)) o_29205 = Value(object()); 
Value f3_29206 = ({ const Value t58133[] = {K_29200}; call(G.near6_2075, undefined, t58133, uint32_t(1)); }); Value red_29207 = get(o_29205, NM(1079), SITE(36290)); Value s2_29208 = ({ const Value t58134 = get(o_29205, NM(64), SITE(36291)); truthy(t58134) ? t58134 : Value(1.0); }); Value tile_29209 = ({ const Value t58135[] = {({ const Value t58138 = get(o_29205, NM(1631), SITE(36292)); truthy(t58138) ? t58138 : ({ Value t58137 = G.TILE5_2894; element(t58137, ({ const Value t58136[] = {s2_29208, Value(3.0)}; call(G.mod2_2855, undefined, t58136, uint32_t(2)); })); }); })}; call(f3_29206, undefined, t58135, uint32_t(1)); }); double body3_29210 = (H6_29203 * 0.7); double sh3_29211 = (body3_29210 / (n3_29204 + 0.2));
Box* y_29212 = box(Value(1.0));
(void)({ const Value t58139 = P14_29201; ({ const Value t58140[] = {Value((x_29202 - (H6_29203 * 0.15))), Value(0.0), Value((H6_29203 * 0.3)), Value(1.0), ({ const Value t58141[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_29206, undefined, t58141, uint32_t(1)); })}; invoke(t58139, NM(212), SITE(36293), t58140, uint32_t(5)); }); });
{ double e_29216 = 0.0;
for (; (e_29216 < n3_29204); (e_29216 = (e_29216 + 1.0))) {
{
double k_29217 = (1.0 - (e_29216 * 0.085)); double w_29218 = ((H6_29203 * 0.19) * k_29217); double h4_29219 = (sh3_29211 * (truthy(e_29216) ? 0.5 : 0.62));
(void)({ const Value t58143 = P14_29201; ({ const Value t58144[] = {Value((x_29202 - (w_29218 / 2.0))), y_29212->v, Value(w_29218), Value(h4_29219), ({ const Value t58145[] = {G.PLASTER3_2896}; call(f3_29206, undefined, t58145, uint32_t(1)); })}; invoke(t58143, NM(212), SITE(36294), t58144, uint32_t(5)); }); });
Value wood4_29220 = ({ const Value t58146[] = {(truthy(red_29207) ? G.VERM_2786 : element(G.WOOD4_2895, 1.0))}; call(f3_29206, undefined, t58146, uint32_t(1)); });
(void)({ const Value t58147 = P14_29201; ({ const Value t58148[] = {({ const Value t58149 = listed({Value((-0.5)), Value((-0.17)), Value(0.17), Value(0.5)}); ({ const Value t58150[] = {Value(function(w3452, "", 1, {Value(x_29202), Value(w_29218), Value(reinterpret_cast<uint64_t>(y_29212), 0), Value(h4_29219)}, 2))}; invoke(t58149, NM(41), SITE(36295), t58150, uint32_t(1)); }); }), wood4_29220, Value(Jmax(1.0, (0.3 * num(get(P14_29201, NM(200), SITE(36296))))))}; invoke(t58147, NM(213), SITE(36297), t58148, uint32_t(3)); }); });
(void)({ const Value t58151 = P14_29201; ({ const Value t58152[] = {Value((x_29202 - (w_29218 * 0.16))), y_29212->v, Value((w_29218 * 0.32)), Value((h4_29219 * 0.74)), ({ const Value t58153 = K_29200; ({ const Value t58154[] = {({ const Value t58155 = K_29200; ({ const Value t58156[] = {({ const Value t58157 = get(K_29200, NM(154), SITE(36298)); ({ const Value t58158[] = {listed({Value(92.0), Value(60.0), Value(46.0)})}; invoke(t58157, NM(237), SITE(36299), t58158, uint32_t(1)); }); }), G.WARM21_2782, Value(({ double t58160 = (0.6 * num(({ const Value t58159[] = {K_29200}; call(G.eve3_2801, undefined, t58159, uint32_t(1)); }))); (t58160 * (truthy(e_29216) ? 0.3 : 1.0)); }))}; invoke(t58155, NM(199), SITE(36300), t58156, uint32_t(3)); }); })}; invoke(t58153, NM(198), SITE(36301), t58154, uint32_t(1)); }); }), Value(false)}; invoke(t58151, NM(212), SITE(36302), t58152, uint32_t(6)); }); });
if (truthy(e_29216)) {
{
(void)({ const Value t58161 = P14_29201; ({ const Value t58162[] = {Value((x_29202 - (w_29218 * 0.66))), Value((num(y_29212->v) - 0.1)), Value((w_29218 * 1.32)), Value(0.24), wood4_29220, Value(false)}; invoke(t58161, NM(212), SITE(36303), t58162, uint32_t(6)); }); });
(void)({ const Value t58163 = P14_29201; ({ const Value t58164[] = {listed({listed({listed({Value((x_29202 - (w_29218 * 0.66))), add(y_29212->v, Value(0.8))}), listed({Value((x_29202 + (w_29218 * 0.66))), add(y_29212->v, Value(0.8))})})}), wood4_29220, Value(1.0)}; invoke(t58163, NM(213), SITE(36304), t58164, uint32_t(3)); }); });
}
}
(void)({ const Value t58165[] = {K_29200, P14_29201, Value(x_29202), Value((w_29218 * 1.06)), Value((num(add(y_29212->v, Value(h4_29219))) - 0.1)), Value((sh3_29211 * 0.16)), red_29207}; call(G.brackets_2903, undefined, t58165, uint32_t(7)); });
(void)(y_29212->v = add(y_29212->v, Value((h4_29219 + (sh3_29211 * 0.08)))));
(void)({ const Value t58166[] = {K_29200, P14_29201, Value(x_29202), Value(w_29218), y_29212->v, Value((sh3_29211 * ((e_29216 == (n3_29204 - 1.0)) ? 0.5 : 0.34))), tile_29209, made(SHAPE(540), {TX(151), Value(((H6_29203 * 0.1) * k_29217)), Value((H6_29203 * 0.013)), Value(0.7), (truthy(red_29207) ? listed({Value(150.0), Value(64.0), Value(46.0)}) : null)})}; call(G.roof2_2810, undefined, t58166, uint32_t(8)); });
(void)(y_29212->v = ({ Value t58167 = y_29212->v; add(t58167, Value((sh3_29211 * ((e_29216 == (n3_29204 - 1.0)) ? 0.5 : 0.3)))); }));
}
} }
Value q2_29213 = ({ const Value t58168[] = {listed({Value(138.0), Value(132.0), Value(104.0)})}; call(f3_29206, undefined, t58168, uint32_t(1)); }); double top2_29214 = H6_29203; Value l_29215 = Value(array());
(void)({ const Value t58169 = P14_29201; ({ const Value t58170[] = {listed({listed({listed({Value(x_29202), y_29212->v}), listed({Value(x_29202), Value(top2_29214)})})}), q2_29213, Value(Jmax(1.2, (0.22 * num(get(P14_29201, NM(200), SITE(36305))))))}; invoke(t58169, NM(213), SITE(36306), t58170, uint32_t(3)); }); });
{ double e_29222 = 0.0;
for (; (e_29222 < 9.0); (e_29222 = (e_29222 + 1.0))) {
(void)({ const Value t58172 = l_29215; ({ const Value t58173[] = {listed({listed({Value((x_29202 - ((H6_29203 * 0.017) * (1.0 - (e_29222 * 0.05))))), ({ Value t58175 = add(y_29212->v, Value(1.0)); add(t58175, Value((({ double t58174 = ((top2_29214 - num(y_29212->v)) - 3.0); (t58174 * e_29222); }) / 9.0))); })}), listed({Value((x_29202 + ((H6_29203 * 0.017) * (1.0 - (e_29222 * 0.05))))), ({ Value t58177 = add(y_29212->v, Value(1.0)); add(t58177, Value((({ double t58176 = ((top2_29214 - num(y_29212->v)) - 3.0); (t58176 * e_29222); }) / 9.0))); })})})}; invoke(t58172, NM(5), SITE(36307), t58173, uint32_t(1)); }); });
} }
(void)({ const Value t58178 = P14_29201; ({ const Value t58179[] = {l_29215, q2_29213, Value(Jmax(1.0, (0.24 * num(get(P14_29201, NM(200), SITE(36308))))))}; invoke(t58178, NM(213), SITE(36309), t58179, uint32_t(3)); }); });
(void)({ const Value t58180 = P14_29201; ({ const Value t58181[] = {Value(x_29202), Value(top2_29214), Value((H6_29203 * 0.008)), q2_29213, Value(false)}; invoke(t58180, NM(215), SITE(36310), t58181, uint32_t(5)); }); });
return undefined;
}
// tunnelmouth 93081
Value f3483(Value K_29452, Value i_29453, Value T4_29454) { Globals& G = *now_; 
Value P14_29455 = ({ const Value t58907[] = {K_29452, T4_29454}; call(G.at6_2906, undefined, t58907, uint32_t(2)); }); Value f3_29456 = ({ const Value t58908[] = {K_29452}; call(G.near6_2075, undefined, t58908, uint32_t(1)); }); const Value t58909 = K_29452; needObject(t58909); Value L2_29457 = get(t58909, NM(154), SITE(36605)); Value n3_29458 = ({ const Value t58910[] = {K_29452}; call(G.eve3_2801, undefined, t58910, uint32_t(1)); });
(void)({ const Value t58911 = P14_29455; ({ const Value t58912[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.4), ({ const Value t58913 = K_29452; ({ const Value t58914[] = {({ const Value t58915 = K_29452; ({ const Value t58916[] = {({ const Value t58917 = K_29452; ({ const Value t58918[] = {({ const Value t58919 = L2_29457; ({ const Value t58920[] = {listed({Value(150.0), Value(168.0), Value(176.0)})}; invoke(t58919, NM(237), SITE(36606), t58920, uint32_t(1)); }); }), get(L2_29457, NM(246), SITE(36607)), Value(0.3)}; invoke(t58917, NM(199), SITE(36608), t58918, uint32_t(3)); }); }), listed({Value(250.0), Value(250.0), Value(240.0)}), Value((0.5 * num(n3_29458)))}; invoke(t58915, NM(199), SITE(36609), t58916, uint32_t(3)); }); }), Value(0.9)}; invoke(t58913, NM(198), SITE(36610), t58914, uint32_t(2)); }); })}; invoke(t58911, NM(212), SITE(36611), t58912, uint32_t(5)); }); });
(void)({ const Value t58921 = P14_29455; ({ const Value t58922[] = {Value((-3.6)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t58923 = K_29452; ({ const Value t58924[] = {({ const Value t58925 = K_29452; ({ const Value t58926[] = {({ const Value t58927 = L2_29457; ({ const Value t58928[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t58927, NM(237), SITE(36612), t58928, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 + (0.5 * num(n3_29458))))}; invoke(t58925, NM(199), SITE(36613), t58926, uint32_t(3)); }); })}; invoke(t58923, NM(198), SITE(36614), t58924, uint32_t(1)); }); })}; invoke(t58921, NM(212), SITE(36615), t58922, uint32_t(5)); }); });
(void)({ const Value t58929 = P14_29455; ({ const Value t58930[] = {({ const Value t58931 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.4)}); ({ const Value t58932[] = {Value(function(w3484, "", 1, {}, 2))}; invoke(t58931, NM(41), SITE(36616), t58932, uint32_t(1)); }); }), ({ const Value t58933[] = {listed({Value(130.0), Value(130.0), Value(128.0)})}; call(f3_29456, undefined, t58933, uint32_t(1)); }), Value(1.0)}; invoke(t58929, NM(213), SITE(36617), t58930, uint32_t(3)); }); });
(void)({ const Value t58934 = P14_29455; ({ const Value t58935[] = {Value((-4.3)), Value(3.3), Value(8.6), Value(0.3), ({ const Value t58936[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(f3_29456, undefined, t58936, uint32_t(1)); })}; invoke(t58934, NM(212), SITE(36618), t58935, uint32_t(5)); }); });
(void)({ const Value t58937[] = {K_29452, P14_29455, Value(0.2), Value(2.3), Value(3.6), Value(0.9), TX(2288), listed({Value(30.0), Value(92.0), Value(178.0)}), Value(object())}; call(G.plate3_2807, undefined, t58937, uint32_t(9)); });
(void)({ const Value t58938[] = {K_29452, P14_29455, Value(5.2), Value(3.0), Value(1.3), Value(1.3), TX(2289), listed({Value(30.0), Value(92.0), Value(178.0)})}; call(G.pole_2912, undefined, t58938, uint32_t(8)); });
Value t_29459 = ({ const Value t58939[] = {K_29452}; call(G.hourOf_2790, undefined, t58939, uint32_t(1)); });
if ((less(t_29459, Value(5.5), 1) || less(t_29459, Value(0.5), 0))) {
{ double e_29461 = 0.0;
for (; (e_29461 < 3.0); (e_29461 = (e_29461 + 1.0))) {
(void)({ const Value t58941[] = {K_29452, add(get(i_29453, NM(64), SITE(36619)), Value(3.0)), Value((num(get(i_29453, NM(88), SITE(36620))) - 0.5)), Value(({ double t58942 = (num(get(i_29453, NM(86), SITE(36621))) * 5.0); (t58942 + e_29461); })), Value(26.0), Value(1.2)}; call(G.goes_2910, undefined, t58941, uint32_t(6)); });
} }
}
(void)({ const Value t58943[] = {K_29452, P14_29455, Value((-8.0)), Value(6.5), TX(2230), ({ const Value t58944[] = {get(i_29453, NM(86), SITE(36622)), Value(6.0)}; call(G.mod2_2855, undefined, t58944, uint32_t(2)); })}; call(G.grow2_2842, undefined, t58943, uint32_t(6)); });
return undefined;
}
Value w3483(const Call& c) { (void)c;  return Value(f3483(c[0], c[1], c[2])); }
// pagodas 93131
Value f3487(Value K_29487, Value i_29488, Value T4_29489) { Globals& G = *now_; 
Value P14_29490 = ({ const Value t59026[] = {K_29487, T4_29489}; call(G.at6_2906, undefined, t59026, uint32_t(2)); }); Value s2_29491 = get(i_29488, NM(86), SITE(36654)); double n3_29492 = (truthy(Jmod(num(s2_29491), 3.0)) ? 5.0 : 3.0); double H6_29493 = ((n3_29492 == 5.0) ? (34.0 + (14.0 * num(({ const Value t59027 = T4_29489; ({ const Value t59028[] = {Value(1.0)}; invoke(t59027, NM(108), SITE(36655), t59028, uint32_t(1)); }); })))) : 21.0);
(void)({ const Value t59029[] = {K_29487, P14_29490, listed({listed({Value((-14.0)), Value(10.0), TX(2277)}), listed({Value(15.0), Value(12.0), TX(2297)}), listed({Value((-20.0)), Value(14.0), TX(2245)}), listed({Value(21.0), Value(9.0), TX(2238)})}), s2_29491}; call(G.trees_2911, undefined, t59029, uint32_t(4)); });
(void)f3451(K_29487, P14_29490, 0.0, H6_29493, n3_29492, made(SHAPE(551), {Value(less(({ const Value t59030 = T4_29489; ({ const Value t59031[] = {Value(2.0)}; invoke(t59030, NM(108), SITE(36656), t59031, uint32_t(1)); }); }), Value(0.5), 0)), s2_29491}));
if ((less(({ const Value t59032[] = {K_29487}; call(G.eve3_2801, undefined, t59032, uint32_t(1)); }), Value(0.2), 1) && less(({ const Value t59033 = T4_29489; ({ const Value t59034[] = {Value(3.0)}; invoke(t59033, NM(108), SITE(36657), t59034, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t59035[] = {K_29487, P14_29490, Value(((-H6_29493) * 0.16)), Value(0.0), Value((H6_29493 * 0.32)), Value((H6_29493 * 0.8)), listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.55)}; call(G.halo4_2806, undefined, t59035, uint32_t(8)); });
}
}
return undefined;
}
Value w3487(const Call& c) { (void)c;  return Value(f3487(c[0], c[1], c[2])); }
// at14 97022
Value f3551(Value c2_30055, Value x_30056, Value y_30057, Box* M7_30045) { 
(void)({ Value t60607 = M7_30045->v; if (!truthy(t60607)) { t60607 = ({ const Value t60608 = c2_30055; invoke(t60608, NM(1310), SITE(37456), nullptr, uint32_t(0)); }); M7_30045->v = t60607; } t60607; });
return listed({({ double t60610 = ({ double t60609 = (num(get(M7_30045->v, NM(75), SITE(37457))) * num(x_30056)); (t60609 + (num(get(M7_30045->v, NM(110), SITE(37458))) * num(y_30057))); }); add(Value(t60610), get(M7_30045->v, NM(599), SITE(37459))); }), ({ double t60612 = ({ double t60611 = (num(get(M7_30045->v, NM(76), SITE(37460))) * num(x_30056)); (t60611 + (num(get(M7_30045->v, NM(766), SITE(37461))) * num(y_30057))); }); add(Value(t60612), get(M7_30045->v, NM(166), SITE(37462))); })});
}
// function 97145
Value w3570(const Call& c) { (void)c; Value self = c.self;  const Value only2_30042 = c.fn->held_()[0]; const Value was_30154 = c.fn->held_()[1]; const Value own__30155 = c.fn->held_()[2];   
return ({ const Value t60727 = (truthy(({ const Value t60726 = only2_30042; !truthy(t60726) ? t60726 : Value(!equal(self, only2_30042)); })) ? was_30154 : own__30155); ({ const Value t60728[] = {self, argumentsOf(c)}; invoke(t60727, NM(1641), SITE(37527), t60728, uint32_t(2)); }); });
}
// clip2 102226
Value f3797(Value p_31766, Value cut3_31758, Value c0_31759, Value c1_31760) { Globals& G = *now_; 
if (!truthy(cut3_31758)) {
return p_31766;
}
double x02_31767 = num(({ const Value t63645 = global(NM(39), SITE(39426)); ({ Arr* t63646 = array(1); spread(t63646, ({ const Value t63647 = p_31766; ({ const Value t63648[] = {Value(function(w3798, "", 1, {}, 2))}; invoke(t63647, NM(41), SITE(39427), t63648, uint32_t(1)); }); })); const Value t63646r = invoke(t63645, NM(259), SITE(39428), t63646->a, uint32_t(t63646->n)); keep(t63646); t63646r; }); })); double x12_31768 = num(({ const Value t63649 = global(NM(39), SITE(39429)); ({ Arr* t63650 = array(1); spread(t63650, ({ const Value t63651 = p_31766; ({ const Value t63652[] = {Value(function(w3799, "", 1, {}, 2))}; invoke(t63651, NM(41), SITE(39430), t63652, uint32_t(1)); }); })); const Value t63650r = invoke(t63649, NM(260), SITE(39431), t63650->a, uint32_t(t63650->n)); keep(t63650); t63650r; }); }));
if ((less(Value(x02_31767), c0_31759, 3) && less(Value(x12_31768), c1_31760, 2))) {
return p_31766;
}
if ((less(Value(x02_31767), c1_31760, 3) || less(Value(x12_31768), c0_31759, 2))) {
return null;
}
(void)(p_31766 = ({ const Value t63653[] = {({ const Value t63654[] = {p_31766}; call(G.ccw_3226, undefined, t63654, uint32_t(1)); }), listed({c0_31759, Value(0.0)}), listed({c0_31759, Value(1.0)}), Value((-1.0))}; call(G.half_3228, undefined, t63653, uint32_t(4)); }));
return ({ const Value t63656 = p_31766; !truthy(t63656) ? t63656 : ({ const Value t63655[] = {p_31766, listed({c1_31760, Value(0.0)}), listed({c1_31760, Value(1.0)}), Value(1.0)}; call(G.half_3228, undefined, t63655, uint32_t(4)); }); });
}
// function 102648
Value w3893(const Call& c) { (void)c;   const Value r_32259 = c.fn->held_()[0];  Value o_32261 = c[0]; 
return Value((({ Value t64224 = element(o_32261, 0.0); equal(t64224, element(r_32259, 0.0)); }) && ({ Value t64225 = element(o_32261, 1.0); equal(t64225, element(r_32259, 1.0)); })));
}
// w 102877
Value f3931(Value x_32497, Value P14_32469, Value mid6_32485, Value b_32484, Box* x02_32480, Box* x12_32482, Value g_32488) { 
if (truthy(({ const Value t64512 = get(P14_32469, NM(805), SITE(40146)); !truthy(t64512) ? t64512 : Value(equal(mid6_32485, null)); }))) {
return ({ const Value t64513 = P14_32469; ({ const Value t64514[] = {x_32497, b_32484}; invoke(t64513, NM(805), SITE(40147), t64514, uint32_t(2)); }); });
}
Value m3_32498 = ({ const Value t64516 = mid6_32485; !t64516.none() ? t64516 : Value((num(({ Value t64515 = x02_32480->v; add(t64515, x12_32482->v); })) / 2.0)); });
return listed({({ Value t64518 = element(g_32488, 0.0); add(t64518, Value(({ Value t64517 = element(get(P14_32469, NM(1686), SITE(40148)), 0.0); (num(t64517) * (num(x_32497) - num(m3_32498))); }))); }), ({ Value t64520 = element(g_32488, 2.0); add(t64520, Value(({ Value t64519 = element(get(P14_32469, NM(1686), SITE(40149)), 1.0); (num(t64519) * (num(x_32497) - num(m3_32498))); }))); })});
}
// heading 103499
Value w3951(const Call& c) { (void)c;   const Value a0_32631 = c.fn->held_()[0];   
return a0_32631;
}
// at 103510
Value w3960(const Call& c) { (void)c; Value self = c.self;  const Value w_32627 = c.fn->held_()[0]; const Value height_32633 = c.fn->held_()[1]; const Value a0_32631 = c.fn->held_()[2]; const Value H0_32630 = c.fn->held_()[3]; const Value m3_32628 = c.fn->held_()[4];  Value s2_32643 = c[0]; Value t_32644 = c[1]; 
Value q2_32645 = ({ Obj* t64848 = object(13); copyInto(t64848, ({ const Value t64849 = w_32627; ({ const Value t64850[] = {s2_32643, t_32644}; invoke(t64849, NM(6), SITE(40356), t64850, uint32_t(2)); }); })); t64848->put(NM(344), f3950(s2_32643, H0_32630, w_32627, m3_32628)); t64848->put(NM(370), Value(0.0)); t64848->put(NM(417), Value(0.0)); t64848->put(NM(461), Value(0.0)); t64848->put(NM(390), a0_32631); t64848->put(NM(391), TX(167)); t64848->put(NM(463), TX(6)); t64848->put(NM(20), TX(15)); t64848->put(NM(19), Value(0.1)); t64848->put(NM(432), null); t64848->put(NM(465), null); t64848->put(NM(79), null); Value{t64848}; });
if (truthy(({ const Value t64851 = global(NM(2), SITE(40357)); ({ const Value t64852[] = {self, TX(2412)}; invoke(t64851, NM(1703), SITE(40358), t64852, uint32_t(2)); }); }))) {
(void)({ const Value t64853 = self; ({ const Value t64854[] = {q2_32645, s2_32643, t_32644}; invoke(t64853, NM(470), SITE(40359), t64854, uint32_t(3)); }); });
}
return q2_32645;
}
// slab2 103535
Value f3980(Value X02_32753, Value X12_32754, double o0_32755, Value o1_32756, double y_32757, Value c2_32758, double k_32759, Value L2_32647, Value out8_32648, Value cache2_32653, Value sc_32646, Value S03_32650) { if (missing(k_32759)) k_32759 = 3.0; 
return ({ const Value t65143 = L2_32647; ({ const Value t65144[] = {f3975(X02_32753, Value(o0_32755), Value(y_32757), out8_32648, cache2_32653, sc_32646, S03_32650), f3975(X02_32753, o1_32756, Value(y_32757), out8_32648, cache2_32653, sc_32646, S03_32650), f3975(X12_32754, o1_32756, Value(y_32757), out8_32648, cache2_32653, sc_32646, S03_32650), f3975(X12_32754, Value(o0_32755), Value(y_32757), out8_32648, cache2_32653, sc_32646, S03_32650), c2_32758, Value(k_32759)}; invoke(t65143, NM(1605), SITE(40460), t65144, uint32_t(6)); }); });
}
// cliffs 104204
Value f4047(Value sc_33244, Value L2_33245, Value P14_33246, Value at14_33247, Value D9_33248) { Globals& G = *now_; 
Value w_33249 = get(sc_33244, NM(30), SITE(40920)); Value sd_33250 = get(w_33249, NM(86), SITE(40921)); double s0_33251 = Jmod(num(get(element(P14_33246, 0.0), NM(64), SITE(40922))), 4000.0);
for (Keys t65797(G.CLIFFS_471); t65797.next();) { Value name_33252 = t65797.now();
{
Value C4_33253 = element(G.CLIFFS_471, name_33252); Value on13_33254 = ({ const Value t65798 = P14_33246; ({ const Value t65799[] = {Value(function(w4048, "", 1, {w_33249, name_33252}, 2))}; invoke(t65798, NM(41), SITE(40923), t65799, uint32_t(1)); }); });
if (less(({ const Value t65800 = global(NM(39), SITE(40924)); ({ Arr* t65801 = array(1); spread(t65801, on13_33254); const Value t65801r = invoke(t65800, NM(260), SITE(40925), t65801->a, uint32_t(t65801->n)); keep(t65801); t65801r; }); }), Value(0.05), 0)) {
continue;
}
for (Walk t65802(listed({Value((-1.0)), Value(1.0)})); t65802.next();) { Value side7_33257 = t65802.now();
for (Keys t65803(get(C4_33253, NM(109), SITE(40926))); t65803.next();) { Value key7_33258 = t65803.now();
{
double z_33259 = num(key7_33258); Value top2_33260 = ({ const Value t65804 = D9_33248; ({ const Value t65805[] = {Value(function(w4050, "", 1, {Value(z_33259)}, 2))}; invoke(t65804, NM(480), SITE(40927), t65805, uint32_t(1)); }); }); Value far6_33261 = element(D9_33248, top2_33260); Value near13_33262 = element(D9_33248, (num(top2_33260) - 1.0));
if (less(top2_33260, Value(1.0), 0)) {
continue;
}
Value l_33263 = ({ const Value t65806 = P14_33246; ({ const Value t65807[] = {Value(function(w4051, "", 2, {on13_33254, C4_33253, sd_33250, side7_33257, Value(z_33259), far6_33261, sc_33244, near13_33262, at14_33247}, 2))}; invoke(t65806, NM(41), SITE(40928), t65807, uint32_t(1)); }); });
{ double i_33278 = 0.0;
for (; ({ double t65809 = (i_33278 + 1.0); less(Value(t65809), lengthOf(l_33263, SITE(40929)), 0); }); (i_33278 = (i_33278 + 1.0))) {
{
Value a2_33279 = element(l_33263, i_33278); Value b_33280 = element(l_33263, (i_33278 + 1.0));
if (((!truthy(a2_33279) || !truthy(b_33280)) || (({ Value t65812 = ({ double t65811 = ({ Value t65810 = get(a2_33279, NM(167), SITE(40930)); (num(t65810) - num(get(a2_33279, NM(173), SITE(40931)))); }); add(Value(t65811), get(b_33280, NM(167), SITE(40932))); }); (num(t65812) - num(get(b_33280, NM(173), SITE(40933)))); }) < 5.0))) {
continue;
}
Value k_33281 = ({ const Value t65813[] = {sd_33250, Value(1619.0), Value(Jround((num(get(a2_33279, NM(64), SITE(40934))) / 10.0))), Value(z_33259)}; call(G.hash_29, undefined, t65813, uint32_t(4)); }); Value c2_33282 = ({ const Value t65816 = ({ const Value t65814 = sc_33244; ({ const Value t65815[] = {get(C4_33253, NM(156), SITE(40935)), Value(0.3)}; invoke(t65814, NM(253), SITE(40936), t65815, uint32_t(2)); }); }); ({ const Value t65817[] = {Value(function(w4052, "", 1, {k_33281}, 2))}; invoke(t65816, NM(41), SITE(40937), t65817, uint32_t(1)); }); });
Value g_33285 = ({ const Value t65822 = ({ const Value t65818 = sc_33244; ({ const Value t65819[] = {({ const Value t65820 = sc_33244; ({ const Value t65821[] = {get(a2_33279, NM(64), SITE(40938)), Value(z_33259), side7_33257}; invoke(t65820, NM(1393), SITE(40939), t65821, uint32_t(3)); }); }), Value(0.5)}; invoke(t65818, NM(253), SITE(40940), t65819, uint32_t(2)); }); }); ({ const Value t65823[] = {Value(function(w4055, "", 1, {sd_33250, a2_33279, Value(z_33259)}, 2))}; invoke(t65822, NM(41), SITE(40941), t65823, uint32_t(1)); }); });
if (less(side7_33257, Value(0.0), 0)) {
{
(void)({ const Value t65824 = L2_33245; ({ const Value t65825[] = {get(a2_33279, NM(166), SITE(40942)), get(b_33280, NM(166), SITE(40943)), get(b_33280, NM(104), SITE(40944)), get(a2_33279, NM(104), SITE(40945)), c2_33282, Value(7.0), ({ double t65826 = i_33278; f4054(t65826, get(a2_33279, NM(173), SITE(40946)), C4_33253, z_33259, s0_33251, l_33263, P14_33246); }), ({ double t65827 = (i_33278 + 1.0); f4054(t65827, get(b_33280, NM(173), SITE(40947)), C4_33253, z_33259, s0_33251, l_33263, P14_33246); }), ({ double t65828 = (i_33278 + 1.0); f4054(t65828, get(b_33280, NM(167), SITE(40948)), C4_33253, z_33259, s0_33251, l_33263, P14_33246); }), ({ double t65829 = i_33278; f4054(t65829, get(a2_33279, NM(167), SITE(40949)), C4_33253, z_33259, s0_33251, l_33263, P14_33246); })}; invoke(t65824, NM(1605), SITE(40950), t65825, uint32_t(10)); }); });
(void)({ const Value t65830 = L2_33245; ({ const Value t65831[] = {get(a2_33279, NM(104), SITE(40951)), get(b_33280, NM(104), SITE(40952)), get(b_33280, NM(76), SITE(40953)), get(a2_33279, NM(76), SITE(40954)), g_33285, Value(4.0), f4056(i_33278, (z_33259 - 60.0), side7_33257, s0_33251, l_33263, P14_33246), f4056((i_33278 + 1.0), (z_33259 - 60.0), side7_33257, s0_33251, l_33263, P14_33246), f4056((i_33278 + 1.0), z_33259, side7_33257, s0_33251, l_33263, P14_33246), f4056(i_33278, z_33259, side7_33257, s0_33251, l_33263, P14_33246)}; invoke(t65830, NM(1605), SITE(40955), t65831, uint32_t(10)); }); });
}
} else {
{
(void)({ const Value t65832 = L2_33245; ({ const Value t65833[] = {get(b_33280, NM(166), SITE(40956)), get(a2_33279, NM(166), SITE(40957)), get(a2_33279, NM(104), SITE(40958)), get(b_33280, NM(104), SITE(40959)), c2_33282, Value(7.0), ({ double t65834 = (i_33278 + 1.0); f4054(t65834, get(b_33280, NM(173), SITE(40960)), C4_33253, z_33259, s0_33251, l_33263, P14_33246); }), ({ double t65835 = i_33278; f4054(t65835, get(a2_33279, NM(173), SITE(40961)), C4_33253, z_33259, s0_33251, l_33263, P14_33246); }), ({ double t65836 = i_33278; f4054(t65836, get(a2_33279, NM(167), SITE(40962)), C4_33253, z_33259, s0_33251, l_33263, P14_33246); }), ({ double t65837 = (i_33278 + 1.0); f4054(t65837, get(b_33280, NM(167), SITE(40963)), C4_33253, z_33259, s0_33251, l_33263, P14_33246); })}; invoke(t65832, NM(1605), SITE(40964), t65833, uint32_t(10)); }); });
(void)({ const Value t65838 = L2_33245; ({ const Value t65839[] = {get(b_33280, NM(104), SITE(40965)), get(a2_33279, NM(104), SITE(40966)), get(a2_33279, NM(76), SITE(40967)), get(b_33280, NM(76), SITE(40968)), g_33285, Value(4.0), f4056((i_33278 + 1.0), (z_33259 - 60.0), side7_33257, s0_33251, l_33263, P14_33246), f4056(i_33278, (z_33259 - 60.0), side7_33257, s0_33251, l_33263, P14_33246), f4056(i_33278, z_33259, side7_33257, s0_33251, l_33263, P14_33246), f4056((i_33278 + 1.0), z_33259, side7_33257, s0_33251, l_33263, P14_33246)}; invoke(t65838, NM(1605), SITE(40969), t65839, uint32_t(10)); }); });
}
}
}
} }
}
}
}
}
}
return undefined;
}
// find2 106347
Value f4083(Value y_33466, double dir_33467, Value from3_33445, Value len_33444, Value corner4_33449, Value turn4_33453, Value W8_33441, double reach6_33452, Value X_33442) { Globals& G = *now_; 
Value z0_33468 = ((dir_33467 > 0.0) ? from3_33445 : len_33444);
double q2_33469 = 0.0;
if (((!truthy(corner4_33449) || (dir_33467 < 0.0)) || !truthy(({ const Value t66036[] = {corner4_33449, y_33466}; call(G.round8_3402, undefined, t66036, uint32_t(2)); })))) {
{
Value l_33470 = element(turn4_33453, ((dir_33467 > 0.0) ? 0.0 : 1.0)); Value w_33471 = ({ const Value t66037[] = {y_33466}; call(W8_33441, undefined, t66037, uint32_t(1)); });
{ double i_33472 = (num(lengthOf(l_33470, SITE(41070))) - 1.0);
for (; (i_33472 >= 0.0); (i_33472 = (i_33472 - 1.0))) {
if (((num(w_33471) * num(element(l_33470, i_33472))) > 0.43)) {
return add(z0_33468, Value(((dir_33467 * (i_33472 + 1.0)) / 2.0)));
}
} }
return z0_33468;
}
}
{ double d_33473 = 0.0;
for (; (d_33473 < reach6_33452); (void)(d_33473 = (d_33473 + 0.5))) {
if ((std::fabs(({ Value t66042 = ({ const Value t66040[] = {y_33466, add(z0_33468, Value((dir_33467 * (d_33473 + 0.5))))}; call(X_33442, undefined, t66040, uint32_t(2)); }); (num(t66042) - num(({ const Value t66041[] = {y_33466, add(z0_33468, Value((dir_33467 * d_33473)))}; call(X_33442, undefined, t66041, uint32_t(2)); }))); })) > 0.43)) {
(void)(q2_33469 = (d_33473 + 0.5));
}
} }
return add(z0_33468, Value((dir_33467 * q2_33469)));
}
// stack2 109795
Value f4341(Value P14_34779, double o_34780) { Globals& G = *now_; if (missing(o_34780)) o_34780 = 0.0; 
(void)({ const Value t68258 = P14_34779; ({ const Value t68259[] = {({ const Value t68260[] = {Value((-119.0)), Value(134.0), Value(119.0), Value(322.0), Value(6.0)}; call(G.bx_3413, undefined, t68260, uint32_t(5)); }), listed({Value(58.0), Value(44.0), Value(34.0)})}; invoke(t68258, NM(166), SITE(42185), t68259, uint32_t(2)); }); });
Value R3_34781 = listed({listed({Value(150.0), Value(17.0), Value(7.0)}), listed({Value(183.0), Value(17.4), Value(6.0)}), listed({Value(215.0), Value(16.0), Value(7.0)}), listed({Value(246.0), Value(17.6), Value(6.0)}), listed({Value(278.0), Value(16.6), Value(7.0)}), listed({Value(306.0), Value(15.4), Value(5.0)})});
(void)({ const Value t68261 = R3_34781; ({ const Value t68262[] = {Value(function(w4342, "", 2, {Value(o_34780), P14_34779}, 2))}; invoke(t68261, NM(12), SITE(42186), t68262, uint32_t(1)); }); });
return undefined;
}
// function 143397
Value w4530(const Call& c) { (void)c;   const Value step4_36028 = c.fn->held_()[0];  Value x2_36038 = c[0]; 
return Value(equal(get(x2_36038, NM(1), SITE(43603)), step4_36028));
}
// function 143790
Value w4569(const Call& c) { (void)c;   Box* ch2_35949 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* HANDS2_35931 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_36144 = c.fn->held_()[2]; const Value x_36147 = c.fn->held_()[3]; const Value off3_36154 = c.fn->held_()[4]; const Value s2_36143 = c.fn->held_()[5]; Box* round53_35963 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* clamp51_35964 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value h4_36155 = c[0]; 
return ({ const Value t71038[] = {(equal(h4_36155, TX(2726)) ? TX(2725) : get(element(HANDS2_35931->v, h4_36155), NM(18), SITE(44013))), listed({TX(147), get(c2_36144, NM(1), SITE(44014)), get(x_36147, NM(1), SITE(44015)), h4_36155}), made(SHAPE(688), {f4591(x_36147, h4_36155, round53_35963, HANDS2_35931), (equal(h4_36155, TX(2726)) ? get(x_36147, NM(1885), SITE(44016)) : Value(0.0)), Value(1.0), off3_36154, (equal(h4_36155, TX(2726)) ? glue({TX(2672), Value(Jround((num(f4590(s2_36143, c2_36144, x_36147, h4_36155, clamp51_35964, HANDS2_35931)) * 100.0))), TX(2727)}) : (equal(h4_36155, TX(2730)) ? TX(2728) : TX(2729)))})}; call(ch2_35949->v, undefined, t71038, uint32_t(3)); });
}
// things20 143361
Value f4574(Value s2_36174) { 
return ({ const Value t71069 = ({ Value t71067; t71067 = ({ const Value t71068 = get(s2_36174, NM(1066), SITE(44052)); if (t71068.none()) goto L71066; get(t71068, NM(1344), SITE(44053)); }); L71066: t71067; }); truthy(t71069) ? t71069 : Value(array()); });
}
// function 143366
Value w4584(const Call& c) { (void)c;     Value x_36191 = c[0]; 
return get(x_36191, NM(619), SITE(44084));
}
// mk 144633
Value f4731(Value by2_36637, Value g_36638, double base9_36639, Value s2_36629, double k_36630) { Globals& G = *now_; 
Value o_36640 = ({ const Value t72503 = G.GOALS_4481; const Value t72504 = element(t72503, g_36638); ({ const Value t72505[] = {s2_36629}; call(t72504, t72503, t72505, uint32_t(1)); }); });
return ({ Obj* t72506 = object(6); t72506->put(NM(1484), by2_36637); copyInto(t72506, o_36640); t72506->put(NM(919), Value(0.0)); t72506->put(NM(841), ({ const Value t72507[] = {Value((base9_36639 * k_36630))}; call(G.round52_4334, undefined, t72507, uint32_t(1)); })); t72506->put(NM(616), ({ const Value t72508[] = {Value(((base9_36639 * k_36630) * 0.2))}; call(G.round52_4334, undefined, t72508, uint32_t(1)); })); t72506->put(NM(850), Value(({ double t72510 = G.LAST_RACE_4380; Jmin(t72510, num(({ Value t72509 = get(s2_36629, NM(1826), SITE(45279)); add(t72509, Value((equal(g_36638, TX(2958)) ? 9.0 : 8.0))); }))); }))); Value{t72506}; });
}
// function 145790
Value w4764(const Call& c) { (void)c;     Value x_36768 = c[0]; 
return get(x_36768, NM(97), SITE(45813));
}
// function 148544
Value w5005(const Call& c) { (void)c;   const Value t_37608 = c.fn->held_()[0];  Value q2_37616 = c[0]; 
return Value((less(t_37608, q2_37616, 0) ? 0.0 : std::exp(((-(num(t_37608) - num(q2_37616))) * 14.0))));
}
// function 149115
Value w5058(const Call& c) { (void)c;   const Value d_37788 = c.fn->held_()[0];  Value q2_37797 = c[0]; 
return Value((num(q2_37797) * (0.2 + (0.8 * num(d_37788)))));
}
// view 151854
Value w5266(const Call& c) { (void)c;   const Value c1_38433 = c.fn->held_()[0]; const Value c3_38435 = c.fn->held_()[1]; const Value P14_38426 = c.fn->held_()[2]; const Value c22_38434 = c.fn->held_()[3]; const double hx7_38438 = num(c.fn->held_()[4]); const double hy2_38439 = num(c.fn->held_()[5]); const Value d_38425 = c.fn->held_()[6]; const Value G15_38427 = c.fn->held_()[7];  Value t_38440 = c[0]; 
return ((less(t_38440, c1_38433, 0) || less(t_38440, c3_38435, 1)) ? listed({add(get(P14_38426, NM(110), SITE(49287)), Value(0.2)), Value(1.15), Value(1.35)}) : (less(t_38440, c22_38434, 0) ? listed({Value(hx7_38438), Value((hy2_38439 + 0.12)), Value(9.0)}) : (equal(get(d_38425, NM(117), SITE(49290)), TX(2500)) ? listed({add(get(G15_38427, NM(110), SITE(49288)), Value(0.35)), Value(1.12), Value(2.4)}) : listed({get(G15_38427, NM(110), SITE(49289)), Value(1.3), Value(5.0)}))));
}
// function 151953
Value w5282(const Call& c) { (void)c;   const double j_38492 = num(c.fn->held_()[0]);  Value p2_38496 = c[0]; 
{ double n3_38497 = 0.0;
for (; (n3_38497 < 3.0); (n3_38497 = (n3_38497 + 1.0))) {
(void)({ const Value t78132 = p2_38496; ({ const Value t78133[] = {Value(0.0), Value(((0.1 + (n3_38497 * 0.08)) + j_38492)), Value(0.1), Value(0.6), Value(2.5), glue({TX(4151), Value((0.3 - (n3_38497 * 0.08))), TX(76)}), Value(0.012)}; invoke(t78132, NM(158), SITE(49344), t78133, uint32_t(7)); }); });
} }
return undefined;
}
// function 151971
Value w5290(const Call& c) { Globals& G = *now_; (void)c;   const bool v_38502 = truthy(c.fn->held_()[0]); const Value t_38511 = c.fn->held_()[1]; const Value G15_38501 = c.fn->held_()[2];  Value p_38519 = c[0]; 
if ((v_38502 && less(t_38511, Value(5.4), 1))) {
{
(void)({ const Value t78158[] = {p_38519, Value((num(get(G15_38501, NM(1842), SITE(49373))) - 0.52)), ({ const Value t78159[] = {t_38511, Value(5.4), Value(8.5)}; call(G.S19_4773, undefined, t78159, uint32_t(3)); }), t_38511}; call(G.glitter_4804, undefined, t78158, uint32_t(4)); });
double f3_38520 = Jmod((num(t_38511) * 1.1), 1.0);
(void)({ const Value t78160 = p_38519; ({ const Value t78161[] = {Value((num(get(G15_38501, NM(1842), SITE(49374))) - 0.51)), ({ const Value t78162[] = {Value(0.21), Value(0.015), Value((f3_38520 * f3_38520))}; call(G.mix25_4768, undefined, t78162, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4145), Value(0.0)}; invoke(t78160, NM(599), SITE(49375), t78161, uint32_t(6)); }); });
}
}
return undefined;
}
// garage 152346
Value f5398(Value c2_38853, Value from3_38854) { Globals& G = *now_; 
const Value t78750 = c2_38853; needObject(t78750); Value G15_38855 = get(t78750, NM(404), SITE(49801)); Value col_38856 = get(({ const Value t78751[] = {get(G15_38855, NM(92), SITE(49802)), get(c2_38853, NM(1002), SITE(49803))}; call(G.paintOf2_1121, undefined, t78751, uint32_t(2)); }), NM(110), SITE(49804)); double A3_38857 = 1.0; double B12_38858 = 2.28; double C4_38859 = B12_38858; double D9_38860 = 3.56; Value way2_38861 = f5394(G15_38855, (A3_38857 + 0.08), B12_38858, (C4_38859 + 0.04), (D9_38860 - 0.06)); Value mid6_38862 = (truthy(get(G15_38855, NM(839), SITE(49807))) ? add(element(get(G15_38855, NM(839), SITE(49805)), 0.0), Value(0.1)) : Value((num(get(G15_38855, NM(110), SITE(49806))) - 0.1))); Value px3_38863 = (truthy(get(G15_38855, NM(1114), SITE(49809))) ? add(get(G15_38855, NM(1842), SITE(49808)), Value(0.62)) : add(mid6_38862, Value(0.95))); Value drip2_38864 = (truthy(get(G15_38855, NM(1114), SITE(49812))) ? Value((num(get(G15_38855, NM(1842), SITE(49810))) - 0.05)) : add(get(G15_38855, NM(110), SITE(49811)), Value(0.12))); double dy_38865 = (truthy(get(G15_38855, NM(1114), SITE(49815))) ? (num(get(G15_38855, NM(407), SITE(49813))) * 0.74) : Jmin((num(get(G15_38855, NM(407), SITE(49814))) * 0.66), 1.5));
return made(SHAPE(899), {TX(3928), Value(5.0), listed({Value(A3_38857), Value(D9_38860)}), listed({Value(A3_38857), Value(B12_38858), Value(D9_38860)}), Value(function(w5399, "view", 1, {Value(A3_38857), px3_38863, G15_38855, Value(D9_38860), drip2_38864, Value(dy_38865)}, 2)), listed({listed({Value((A3_38857 + 0.3)), TX(2730), TX(3928)}), listed({Value((D9_38860 + 0.35)), TX(2730), TX(4208)})}), listed({listed({Value(0.04), TX(683)}), listed({Value(0.45), TX(4209)}), listed({Value((A3_38857 + 0.06)), TX(756), Value(0.0), Value(0.5), Value((B12_38858 - 0.02))}), listed({Value((C4_38859 + 0.06)), TX(756), Value(0.0), Value(0.5), Value((D9_38860 - 0.04))})}), Value(function(w5400, "at", 1, {G15_38855, Value(D9_38860), Value(A3_38857), px3_38863, from3_38854, way2_38861, Value(B12_38858), Value(C4_38859), col_38856, drip2_38864, Value(dy_38865)}, 0))});
}
// at 152573
Value w5441(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_39062 = num(c.fn->held_()[0]); const Value c2_39054 = c.fn->held_()[1]; const Value wx_39063 = c.fn->held_()[2]; const double dir_39064 = num(c.fn->held_()[3]); const double F6_39061 = num(c.fn->held_()[4]); const Value ex_39058 = c.fn->held_()[5]; const double y02_39065 = num(c.fn->held_()[6]); const double up6_39060 = num(c.fn->held_()[7]); const bool lift6_39059 = truthy(c.fn->held_()[8]); const double mouth2_39066 = num(c.fn->held_()[9]); const Value mx_39057 = c.fn->held_()[10]; const Value d_39056 = c.fn->held_()[11]; const Value G15_39055 = c.fn->held_()[12];  Value t_39068 = c[0]; 
if (less(t_39068, Value(cut3_39062), 0)) {
{
double run9_39074 = ({ Value t79131 = ({ const Value t79129[] = {t_39068, Value(0.6), Value(0.75)}; call(G.S21_4831, undefined, t79129, uint32_t(3)); }); (num(t79131) * (1.0 - (0.55 * num(({ const Value t79130[] = {t_39068, Value(1.5), Value(cut3_39062)}; call(G.S21_4831, undefined, t79130, uint32_t(3)); }))))); }); Value m4_39075 = ({ Value t79132 = get(c2_39054, NM(889), SITE(50026)); Value t79133 = listed({listed({Value(0.0), wx_39063, TX(1408), made(SHAPE(98), {TX(3677)})}), listed({Value(0.9), wx_39063, TX(51), made(SHAPE(98), {TX(771)})})}); f4980(t_39068, t79132, t79133, made(SHAPE(924), {Value(dir_39064), Value(F6_39061)})); });
if (less(t_39068, Value(0.9), 0)) {
(void)({ double t79135 = (num(ex_39058) - (dir_39064 * 0.12)); f4981(m4_39075, Value(t79135), Value((Jmin(y02_39065, (F6_39061 + 1.92)) + (0.03 * num(({ const Value t79134[] = {Value(Jmin(num(t_39068), 0.6)), Value(0.02)}; call(G.swing2_4608, undefined, t79134, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(925), {made(SHAPE(241), {Value(up6_39060)}), Value(up6_39060), Value(!lift6_39059), listed({m4_39075}), listed({Value(function(w5442, "", 1, {ex_39058, Value(F6_39061), Value(lift6_39059), t_39068, Value(run9_39074), Value(y02_39065), Value(mouth2_39066)}, 2))})});
}
}
double u_39069 = (num(t_39068) - cut3_39062); Value m3_39070 = ({ Value t79136 = get(c2_39054, NM(889), SITE(50027)); Value t79137 = listed({listed({Value(0.0), mx_39057, TX(3827)})}); f4980(Value(u_39069), t79136, t79137, made(SHAPE(177), {Value((-num(d_39056)))})); }); double tilt2_39071 = ({ Value t79140 = ({ const Value t79138[] = {Value(u_39069), Value(0.25), Value(0.6)}; call(G.S21_4831, undefined, t79138, uint32_t(3)); }); (num(t79140) * (1.0 - num(({ const Value t79139[] = {Value(u_39069), Value(1.7), Value(2.0)}; call(G.S21_4831, undefined, t79139, uint32_t(3)); })))); }); double hx7_39072 = (num(mx_39057) - (num(d_39056) * 0.42)); Value hy2_39073 = ({ const Value t79141[] = {Value(1.18), add(get(G15_39055, NM(2074), SITE(50028)), Value(0.34)), ({ const Value t79142[] = {Value(u_39069), Value(0.1), Value(0.4)}; call(G.S21_4831, undefined, t79142, uint32_t(3)); })}; call(G.mix27_4827, undefined, t79141, uint32_t(3)); });
(void)f4981(m3_39070, Value(hx7_39072), hy2_39073, made(SHAPE(900), {Value(1.0), Value((-0.12))}));
return made(SHAPE(926), {made(SHAPE(927), {Value((1.0 - num(({ const Value t79143[] = {Value(u_39069), Value(1.9), Value(2.2)}; call(G.S21_4831, undefined, t79143, uint32_t(3)); }))))}), listed({m3_39070}), listed({Value(function(w5445, "", 1, {Value(hx7_39072), hy2_39073, c2_39054, Value(tilt2_39071), d_39056, G15_39055}, 2))})});
}
// at 152826
Value w5504(const Call& c) { Globals& G = *now_; (void)c;   const double y02_39276 = num(c.fn->held_()[0]); const Value clear2_39277 = c.fn->held_()[1]; const Value c2_39271 = c.fn->held_()[2]; const Value G15_39272 = c.fn->held_()[3]; const Value H1_39275 = c.fn->held_()[4]; const Value H22_39279 = c.fn->held_()[5]; const Value d_39278 = c.fn->held_()[6]; const Value far6_39280 = c.fn->held_()[7]; const Value i1_39273 = c.fn->held_()[8]; const Value i2_39274 = c.fn->held_()[9];  Value t_39287 = c[0]; 
bool a2_39288 = less(t_39287, Value(3.75), 0); Value y_39289 = (a2_39288 ? ({ const Value t79491[] = {Value(y02_39276), clear2_39277, ({ const Value t79492[] = {t_39287, Value(0.3), Value(2.1)}; call(G.S21_4831, undefined, t79492, uint32_t(3)); })}; call(G.mix27_4827, undefined, t79491, uint32_t(3)); }) : ({ const Value t79493[] = {clear2_39277, Value(y02_39276), ({ const Value t79494[] = {t_39287, Value(5.4), Value(7.0)}; call(G.S21_4831, undefined, t79494, uint32_t(3)); })}; call(G.mix27_4827, undefined, t79493, uint32_t(3)); })); double dx_39290 = (a2_39288 ? (1.9 * num(({ const Value t79495[] = {t_39287, Value(2.3), Value(4.0)}; call(G.S21_4831, undefined, t79495, uint32_t(3)); }))) : (less(t_39287, Value(5.4), 0) ? (1.9 * (1.0 - num(({ const Value t79496[] = {t_39287, Value(3.6), Value(5.3)}; call(G.S21_4831, undefined, t79496, uint32_t(3)); })))) : (1.9 * num(({ const Value t79497[] = {t_39287, Value(7.4), Value(9.0)}; call(G.S21_4831, undefined, t79497, uint32_t(3)); }))))); Value h4_39291 = ({ Value t79502 = ({ Obj* t79498 = object(2); copyInto(t79498, G15_39272); t79498->put(NM(186), (a2_39288 ? H1_39275 : H22_39279)); Value{t79498}; }); f5455(c2_39271, t79502, y_39289, dx_39290, (truthy(({ const Value t79501 = ({ const Value t79499[] = {t_39287, Value(0.2), Value(2.1)}; call(G.on8_4832, undefined, t79499, uint32_t(3)); }); truthy(t79501) ? t79501 : ({ const Value t79500[] = {t_39287, Value(5.4), Value(7.0)}; call(G.on8_4832, undefined, t79500, uint32_t(3)); }); })) ? (0.5 + (0.5 * std::sin((num(t_39287) * 9.0)))) : 0.0)); }); Value stay_39292 = ({ Value t79503 = get(h4_39291, NM(90), SITE(50232)); add(t79503, Value((num(d_39278) * 0.66))); }); bool run9_39293 = less(t_39287, Value(10.6), 1); Value turn4_39294 = ({ const Value t79504[] = {t_39287, Value(9.7), Value(10.6)}; call(G.on8_4832, undefined, t79504, uint32_t(3)); });
Value m3_39295 = undefined;
if (less(t_39287, Value(8.7), 0)) {
{
(void)(m3_39295 = made(SHAPE(812), {get(c2_39271, NM(889), SITE(50233)), stay_39292, Value((-num(d_39278))), t_39287, (truthy(({ const Value t79507 = ({ const Value t79505[] = {t_39287, Value(0.2), Value(2.1)}; call(G.on8_4832, undefined, t79505, uint32_t(3)); }); truthy(t79507) ? t79507 : ({ const Value t79506[] = {t_39287, Value(5.4), Value(7.0)}; call(G.on8_4832, undefined, t79506, uint32_t(3)); }); })) ? TX(197) : TX(917))}));
if (equal(get(m3_39295, NM(95), SITE(50234)), TX(197))) {
(void)({ Value t79509 = m3_39295; Value t79510 = ({ Value t79508 = get(h4_39291, NM(90), SITE(50235)); add(t79508, Value((num(d_39278) * 0.42))); }); f4981(t79509, t79510, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_39287) * 9.0))))))), undefined); });
} else {
if (truthy(({ const Value t79512 = ({ const Value t79511[] = {t_39287, Value(2.3), Value(5.3)}; call(G.on8_4832, undefined, t79511, uint32_t(3)); }); truthy(t79512) ? t79512 : Value(less(t_39287, Value(7.4), 1)); }))) {
(void)({ Value t79514 = m3_39295; ({ const double t79513 = (((-num(d_39278)) * dx_39290) * 4.0); set(t79514, NM(93), Value(t79513), SITE(50236)); t79513; }); });
}
}
}
}
if (less(t_39287, Value(8.7), 3)) {
(void)(m3_39295 = ({ const Value t79515[] = {t_39287, c2_39271, far6_39280, d_39278}; call(G.standBack_4844, undefined, t79515, uint32_t(4)); }));
}
Value o_39296 = ({ const Value t79516[] = {t_39287, c2_39271, d_39278}; call(G.onlooker_4845, undefined, t79516, uint32_t(3)); });
double pulse_39297 = (truthy(turn4_39294) ? (std::sin((num(t_39287) * 24.0)) * 0.018) : (run9_39293 ? ({ double t79517 = (std::sin((num(t_39287) * 61.0)) * 0.012); (t79517 * (1.0 + (2.0 * std::exp(((-(num(t_39287) - 10.6)) * 1.2))))); }) : 0.0));
return ({ Obj* t79518 = object(7); t79518->put(NM(910), made(SHAPE(831), {Value(less(t_39287, Value(8.7), 0)), Value(less(t_39287, Value(7.15), 0)), Value(pulse_39297), Value(run9_39293)})); t79518->put(NM(2110), Value(less(t_39287, Value(8.7), 0))); t79518->put(NM(1427), listed({TX(787)})); t79518->put(NM(2084), listed({m3_39295, o_39296})); { const Name k_ = nameOf(((std::fabs(dx_39290) > 1.25) ? TX(654) : TX(1411))); t79518->put(k_, (less(t_39287, Value(8.7), 0) ? listed({Value(function(w5505, "", 1, {h4_39291, Value(a2_39288), i1_39273, t_39287, i2_39274, H1_39275, H22_39279, c2_39271, G15_39272}, 2))}) : Value(array()))); } t79518->put(NM(2143), Value(true)); t79518->put(NM(228), (run9_39293 ? made(SHAPE(732), {Value((num(t_39287) - 10.6))}) : null)); Value{t79518}; });
}
// function 155311
Value w5553(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_39522 = c.fn->held_()[0]; const Value d_39517 = c.fn->held_()[1];  Value p_39540 = c[0]; 
return ({ const Value t79961[] = {p_39540, f3_39522, get(d_39517, NM(200), SITE(50556))}; call(G.tread2_4922, undefined, t79961, uint32_t(3)); });
}
// function 155425
Value w5580(const Call& c) { (void)c;   const Value l_39638 = c.fn->held_()[0];  Value c2_39648 = c[0]; 
return Value(({ Value t80191 = get(c2_39648, NM(1), SITE(50740)); equal(t80191, get(get(l_39638, NM(910), SITE(50741)), NM(1), SITE(50742))); }));
}
// filmOf3 155623
Value f5624(Value a2_39802, Value s2_39803, Value n3_39804, Value coat3_39805, Value classes_39806, Value show3_39807, Value homeOf2_39808) { 
Value w_39809 = made(SHAPE(986), {get(n3_39804, NM(1826), SITE(50858)), ({ double t80369 = ((num(get(n3_39804, NM(374), SITE(50859))) - 1.0) * 20.0); add(Value(t80369), get(n3_39804, NM(1826), SITE(50860))); })});
if ((equal(({ Value t80371; t80371 = ({ const Value t80372 = show3_39807; if (t80372.none()) goto L80370; get(t80372, NM(1904), SITE(50861)); }); L80370: t80371; }), TX(2586)) && !equal(a2_39802, TX(2667)))) {
{
Value c2_39811 = ({ const Value t80373 = get(n3_39804, NM(1375), SITE(50862)); ({ const Value t80374[] = {Value(function(w5625, "", 1, {show3_39807}, 2))}; invoke(t80373, NM(332), SITE(50863), t80374, uint32_t(1)); }); }); Value b_39812 = ({ const Value t80375 = get(s2_39803, NM(1375), SITE(50864)); ({ const Value t80376[] = {Value(function(w5626, "", 1, {c2_39811}, 2))}; invoke(t80375, NM(332), SITE(50865), t80376, uint32_t(1)); }); });
if (truthy(({ const Value t80380 = ({ const Value t80379 = ({ const Value t80377 = c2_39811; !truthy(t80377) ? t80377 : b_39812; }); !truthy(t80379) ? t80379 : Value(({ Value t80378 = get(b_39812, NM(92), SITE(50866)); !equal(t80378, get(c2_39811, NM(92), SITE(50867))); })); }); !truthy(t80380) ? t80380 : Value(less(get(c2_39811, NM(92), SITE(50868)), Value(0.0), 0)); }))) {
return made(SHAPE(895), {TX(2594), ({ Obj* t80381 = object(8); copyInto(t80381, w_39809); t80381->put(NM(92), get(c2_39811, NM(92), SITE(50869))); t80381->put(NM(1002), ({ const Value t80382[] = {c2_39811}; call(coat3_39805, undefined, t80382, uint32_t(1)); })); t80381->put(NM(398), get(show3_39807, NM(398), SITE(50870))); t80381->put(NM(527), ({ const Value t80383 = get(get(show3_39807, NM(94), SITE(50871)), NM(527), SITE(50872)); truthy(t80383) ? t80383 : null; })); t80381->put(NM(2091), get(get(show3_39807, NM(94), SITE(50873)), NM(2091), SITE(50874))); t80381->put(NM(2092), get(get(show3_39807, NM(94), SITE(50875)), NM(2092), SITE(50876))); copyInto(t80381, (equal(get(show3_39807, NM(398), SITE(50877)), TX(3112)) ? made(SHAPE(987), {({ const Value t80384[] = {n3_39804}; call(homeOf2_39808, undefined, t80384, uint32_t(1)); })}) : Value(0.0))); Value{t80381}; })});
}
}
}
Value e_39810 = get(s2_39803, NM(1934), SITE(50878));
if (truthy(({ const Value t80389 = ({ const bool t80385 = equal(a2_39802, TX(2819)); !t80385 ? Value(t80385) : e_39810; }); !truthy(t80389) ? t80389 : ({ Value t80387; t80387 = ({ const Value t80388 = get(n3_39804, NM(1935), SITE(50879)); if (t80388.none()) goto L80386; get(t80388, NM(2024), SITE(50880)); }); L80386: t80387; }); }))) {
{
Value l_39815 = ({ const Value t80390 = get(get(n3_39804, NM(1935), SITE(50881)), NM(1839), SITE(50882)); ({ const Value t80391[] = {Value((-1.0))}; invoke(t80390, NM(6), SITE(50883), t80391, uint32_t(1)); }); }); Value car3_39816 = (equal(get(e_39810, NM(2000), SITE(50888)), TX(3069)) ? get(s2_39803, NM(1926), SITE(50884)) : ({ const Value t80394 = ({ const Value t80392 = get(s2_39803, NM(1375), SITE(50885)); ({ const Value t80393[] = {Value(function(w5627, "", 1, {e_39810}, 2))}; invoke(t80392, NM(332), SITE(50886), t80393, uint32_t(1)); }); }); truthy(t80394) ? t80394 : element(get(s2_39803, NM(1375), SITE(50887)), 0.0); })); Value q2_39817 = ({ const Value t80397 = car3_39816; !truthy(t80397) ? t80397 : ({ Obj* t80395 = object(4); copyInto(t80395, w_39809); t80395->put(NM(92), get(car3_39816, NM(92), SITE(50889))); t80395->put(NM(1002), ((looseEqual(get(car3_39816, NM(1002), SITE(50890)), null) && equal(get(e_39810, NM(2000), SITE(50891)), TX(3069))) ? Value(0.0) : ({ const Value t80396[] = {car3_39816}; call(coat3_39805, undefined, t80396, uint32_t(1)); }))); t80395->put(NM(374), get(s2_39803, NM(374), SITE(50892))); Value{t80395}; }); });
if (truthy(({ const bool t80400 = ((!truthy(q2_39817) || !truthy(l_39815)) || !less(get(l_39815, NM(1954), SITE(50893)), Value(0.0), 1)); t80400 ? Value(t80400) : ({ const Value t80398 = listed({TX(3012), TX(3013), TX(2958)}); ({ const Value t80399[] = {get(e_39810, NM(9), SITE(50894))}; invoke(t80398, NM(249), SITE(50895), t80399, uint32_t(1)); }); }); }))) {
return null;
}
if (equal(get(e_39810, NM(9), SITE(50896)), TX(3010))) {
{
Value m3_39820 = ({ Value t80401 = get(n3_39804, NM(992), SITE(50897)); element(t80401, glue({get(car3_39816, NM(92), SITE(50898)), TX(2645), get(e_39810, NM(1320), SITE(50899))})); });
return (truthy(m3_39820) ? made(SHAPE(895), {TX(3110), ({ Obj* t80402 = object(5); copyInto(t80402, q2_39817); t80402->put(NM(9), TX(3010)); t80402->put(NM(1954), get(m3_39820, NM(1954), SITE(50900))); t80402->put(NM(1181), get(e_39810, NM(734), SITE(50901))); t80402->put(NM(2183), Value(equal(get(e_39810, NM(1320), SITE(50902)), Value(4.0)))); Value{t80402}; })}) : null);
}
}
Value key7_39818 = ({ const Value t80404 = ({ const Value t80403 = get(e_39810, NM(1960), SITE(50903)); truthy(t80403) ? t80403 : get(e_39810, NM(1995), SITE(50904)); }); truthy(t80404) ? t80404 : (truthy(get(e_39810, NM(1430), SITE(50906))) ? TX(2409) : get(e_39810, NM(9), SITE(50905))); });
if (!truthy(({ const Value t80407 = ({ const Value t80405 = global(NM(2), SITE(50907)); ({ const Value t80406[] = {get(s2_39803, NM(1938), SITE(50908))}; invoke(t80405, NM(1277), SITE(50909), t80406, uint32_t(1)); }); }); ({ const Value t80408[] = {global(NM(481), SITE(50910))}; invoke(t80407, NM(8), SITE(50911), t80408, uint32_t(1)); }); }))) {
return made(SHAPE(895), {TX(3110), ({ Obj* t80409 = object(3); copyInto(t80409, q2_39817); t80409->put(NM(9), TX(4339)); t80409->put(NM(1954), ({ const Value t80410 = get(l_39815, NM(1954), SITE(50912)); ({ const Value t80411[] = {Value(3.0)}; invoke(t80410, NM(157), SITE(50913), t80411, uint32_t(1)); }); })); Value{t80409}; })});
}
if (truthy(({ const Value t80412 = get(e_39810, NM(1960), SITE(50914)); !truthy(t80412) ? t80412 : Value(!truthy(element(get(s2_39803, NM(1938), SITE(50915)), key7_39818))); }))) {
return made(SHAPE(895), {TX(3110), ({ Obj* t80413 = object(4); copyInto(t80413, q2_39817); t80413->put(NM(9), TX(4279)); t80413->put(NM(1960), ({ Value t80415; t80415 = ({ const Value t80416 = element(classes_39806, get(e_39810, NM(1960), SITE(50916))); if (t80416.none()) goto L80414; get(t80416, NM(18), SITE(50917)); }); L80414: t80415; })); t80413->put(NM(1954), ({ const Value t80417 = get(l_39815, NM(1954), SITE(50918)); ({ const Value t80418[] = {Value(3.0)}; invoke(t80417, NM(157), SITE(50919), t80418, uint32_t(1)); }); })); Value{t80413}; })});
}
}
}
if (truthy(({ const Value t80423 = ({ Value t80420; t80420 = ({ const Value t80422 = ({ const Value t80421 = get(n3_39804, NM(459), SITE(50920)); if (t80421.none()) goto L80419; get(t80421, NM(1865), SITE(50921)); }); if (t80422.none()) goto L80419; lengthOf(t80422, SITE(50922)); }); L80419: t80420; }); !truthy(t80423) ? t80423 : Value(!truthy(get(s2_39803, NM(459), SITE(50923)))); }))) {
{
Value k_39821 = ({ const Value t80424 = get(get(n3_39804, NM(459), SITE(50924)), NM(1865), SITE(50925)); ({ const Value t80425[] = {Value((-1.0))}; invoke(t80424, NM(6), SITE(50926), t80425, uint32_t(1)); }); }); Value p_39822 = get(n3_39804, NM(459), SITE(50927)); Value c2_39823 = element(({ const Value t80426 = get(n3_39804, NM(1375), SITE(50928)); ({ const Value t80427[] = {Value(function(w5628, "", 1, {}, 2))}; invoke(t80426, NM(4), SITE(50929), t80427, uint32_t(1)); }); }), 0.0);
if (truthy(c2_39823)) {
return made(SHAPE(895), {TX(4365), ({ Obj* t80428 = object(7); copyInto(t80428, w_39809); t80428->put(NM(92), get(c2_39823, NM(92), SITE(50930))); t80428->put(NM(1002), ({ const Value t80429[] = {c2_39823}; call(coat3_39805, undefined, t80429, uint32_t(1)); })); t80428->put(NM(1960), get(element(classes_39806, k_39821), NM(18), SITE(50931))); t80428->put(NM(734), element(get(element(classes_39806, k_39821), NM(18), SITE(50932)), 0.0)); t80428->put(NM(374), get(p_39822, NM(374), SITE(50933))); t80428->put(NM(97), lengthOf(get(n3_39804, NM(1937), SITE(50934)), SITE(50935))); Value{t80428}; })});
}
}
}
return null;
}
// function 162082
Value w5695(const Call& c) { Globals& G = *now_; (void)c;     Value b_40045 = c[0]; 
return ({ const bool t81336 = !equal(b_40045, G.body2_5149); !t81336 ? Value(t81336) : ({ const Value t81333 = get(b_40045, NM(43), SITE(51894)); ({ const Value t81334[] = {TX(2376), Value(({ Value t81335 = get(get(b_40045, NM(2256), SITE(51895)), NM(2266), SITE(51896)); equal(t81335, get(G.S36_5175, NM(2266), SITE(51897))); }))}; invoke(t81333, NM(44), SITE(51898), t81334, uint32_t(2)); }); }); });
}
// learn 292
Value w5781(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_40253 = c[0]; 
Value f3_40254 = get(self, NM(436), SITE(53273));
(void)({ const Value t82573 = f3_40254; ({ const Value t82574[] = {d_40253}; invoke(t82573, NM(5), SITE(53274), t82574, uint32_t(1)); }); });
if (less(lengthOf(f3_40254, SITE(53275)), Value(5.0), 0)) {
return Value(0.0);
}
Value l_40255 = ({ const Value t82576 = ({ const Value t82575 = f3_40254; invoke(t82575, NM(197), SITE(53276), nullptr, uint32_t(0)); }); ({ const Value t82577[] = {Value(function(w5782, "", 2, {}, 2))}; invoke(t82576, NM(21), SITE(53277), t82577, uint32_t(1)); }); });
if (({ Value t82578 = lengthOf(f3_40254, SITE(53278)); less(t82578, Value(G.N_14), 1); })) {
(void)({ const Value t82579 = f3_40254; invoke(t82579, NM(208), SITE(53279), nullptr, uint32_t(0)); });
}
return element(l_40255, 1.0);
}
// tankOf 1199
Value w5868(const Call& c) { (void)c;     Value v_40799 = c[0]; 
double max13_40800 = (less(get(v_40799, NM(2417), SITE(54101)), Value(7000.0), 1) ? 300.0 : (less(get(v_40799, NM(500), SITE(54100)), Value(25.0), 1) ? 180.0 : (less(get(v_40799, NM(2417), SITE(54099)), Value(140.0), 0) ? 6.0 : (less(get(v_40799, NM(2417), SITE(54098)), Value(420.0), 0) ? 17.0 : (less(get(v_40799, NM(2417), SITE(54097)), Value(900.0), 0) ? 45.0 : 65.0)))));
return made(SHAPE(1036), {({ const Value t83603 = get(v_40799, NM(1973), SITE(54102)); truthy(t83603) ? t83603 : Value(max13_40800); }), Value(Jmin(num(({ const Value t83604 = get(v_40799, NM(1973), SITE(54103)); truthy(t83604) ? t83604 : Value(max13_40800); })), Jround((max13_40800 * 0.25))))});
}
// pos 1645
double f5911(Value q2_40963, Value low9_40950, Value top2_40947, double W8_40955) { Globals& G = *now_; 
return (num(({ const Value t84112[] = {Value(({ double t84113 = (num(q2_40963) - num(low9_40950)); (t84113 / (num(top2_40947) - num(low9_40950))); }))}; call(G.clamp2_117, undefined, t84112, uint32_t(1)); })) * W8_40955);
}
// flanks 1681
Value w5915(const Call& c) { Globals& G = *now_; (void)c;     Value w_40965 = c[0]; 
return (truthy(get(G.HUD_143, NM(1562), SITE(54629))) ? listed({Value(0.0), Value(0.0)}) : (truthy(({ const Value t84124 = ({ const Value t84123 = get(G.low_140, NM(2255), SITE(54627)); !truthy(t84123) ? t84123 : call(G.held_141, undefined, nullptr, uint32_t(0)); }); !truthy(t84124) ? t84124 : get(G.EYE_147, NM(2191), SITE(54628)); })) ? listed({Value(((num(({ const Value t84119[] = {w_40965}; call(G.flank_144, undefined, t84119, uint32_t(1)); })) * 2.0) + 14.0)), Value(0.0)}) : listed({({ const Value t84120[] = {w_40965}; call(G.flank_144, undefined, t84120, uint32_t(1)); }), (truthy(({ const Value t84122 = get(G.low_140, NM(2255), SITE(54626)); !truthy(t84122) ? t84122 : Value(!truthy(call(G.held_141, undefined, nullptr, uint32_t(0)))); })) ? Value(0.0) : ({ const Value t84121[] = {w_40965}; call(G.flank_144, undefined, t84121, uint32_t(1)); }))})));
}
// set 1941
Value w5956(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_41154 = c[0]; Value stock_41155 = c[1]; Value tuned_41156 = c[2]; 
(void)({ const Value t84529 = car3_41154; set(self, NM(910), t84529, SITE(54962)); t84529; });
(void)({ const Value t84530 = stock_41155; set(self, NM(2450), t84530, SITE(54963)); t84530; });
(void)({ const Value t84531 = tuned_41156; set(self, NM(2200), t84531, SITE(54964)); t84531; });
Value k_41157 = Value(function(w5957, "k", 1, {}, 2)); Value all6_41158 = ({ const Value t84532 = listed({stock_41155, tuned_41156}); ({ const Value t84533[] = {global(NM(481), SITE(54965))}; invoke(t84532, NM(4), SITE(54966), t84533, uint32_t(1)); }); });
(void)({ const Value t84536 = ({ const Value t84534 = all6_41158; ({ const Value t84535[] = {k_41157}; invoke(t84534, NM(41), SITE(54967), t84535, uint32_t(1)); }); }); set(self, NM(1779), t84536, SITE(54968)); t84536; });
(void)({ const Value t84544 = listed({Value((num(({ const Value t84537 = global(NM(39), SITE(54969)); ({ Arr* t84538 = array(1); spread(t84538, ({ const Value t84539 = get(self, NM(1779), SITE(54970)); invoke(t84539, NM(618), SITE(54971), nullptr, uint32_t(0)); })); const Value t84538r = invoke(t84537, NM(260), SITE(54972), t84538->a, uint32_t(t84538->n)); keep(t84538); t84538r; }); })) * 1.15)), Value((num(({ const Value t84540 = global(NM(39), SITE(54973)); ({ Arr* t84541 = array(1); spread(t84541, ({ const Value t84542 = all6_41158; ({ const Value t84543[] = {Value(function(w5959, "", 1, {}, 2))}; invoke(t84542, NM(452), SITE(54974), t84543, uint32_t(1)); }); })); const Value t84541r = invoke(t84540, NM(260), SITE(54975), t84541->a, uint32_t(t84541->n)); keep(t84541); t84541r; }); })) * 1.15))}); set(self, NM(38), t84544, SITE(54976)); t84544; });
(void)({ const Value t84547 = ({ const Value t84545 = global(NM(39), SITE(54977)); ({ Arr* t84546 = array(2); t84546->push(Value((num(get(car3_41154, NM(1783), SITE(54978))) * 1.06))); spread(t84546, (truthy(tuned_41156) ? get(tuned_41156, NM(28), SITE(54979)) : listed({Value(0.0)}))); const Value t84546r = invoke(t84545, NM(260), SITE(54980), t84546->a, uint32_t(t84546->n)); keep(t84546); t84546r; }); }); set(self, NM(2451), t84547, SITE(54981)); t84547; });
(void)({ const bool t84548 = true; set(get(self, NM(64), SITE(54982)), NM(2260), Value(t84548), SITE(54983)); t84548; });
return undefined;
}
// max 3278
Value w6078(const Call& c) { (void)c;      
return Value(7000.0);
}
// live 3848
Value w6129(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_41248 = c.fn->held_()[0]; const Value water5_41247 = c.fn->held_()[1]; const Value oilP2_41245 = c.fn->held_()[2]; const Value clk2_41242 = c.fn->held_()[3]; const Value clamp51_41244 = c.fn->held_()[4]; const Value SANS3_41255 = c.fn->held_()[5]; const Value SOFT7_41259 = c.fn->held_()[6]; const Value U2_41253 = c.fn->held_()[7];  Value p_42313 = c[0]; Value S37_42314 = c[1]; Value D9_42315 = c[2]; Value v_42316 = c[3]; 
Value t_42317 = get(v_42316, NM(104), SITE(56665)); Value N8_42318 = TX(5365); Value hub2_42319 = TX(4843);
(void)({ const Value t87385 = listed({({ const Value t87382[] = {t_42317, D9_42315}; call(fuel2_41248, undefined, t87382, uint32_t(2)); }), ({ const Value t87383[] = {t_42317}; call(water5_41247, undefined, t87383, uint32_t(1)); }), ({ const Value t87384[] = {t_42317}; call(oilP2_41245, undefined, t87384, uint32_t(1)); })}); ({ const Value t87386[] = {Value(function(w6130, "", 2, {p_42313, clk2_41242, clamp51_41244, N8_42318, hub2_42319, self}, 2))}; invoke(t87385, NM(12), SITE(56666), t87386, uint32_t(1)); }); });
(void)({ const Value t87390 = listed({listed({TX(5132), ({ const Value t87388 = get(v_42316, NM(81), SITE(56667)); !truthy(t87388) ? t87388 : Value((!truthy(get(t_42317, NM(2211), SITE(56668))) || less(({ const Value t87387 = get(t_42317, NM(2453), SITE(56669)); truthy(t87387) ? t87387 : Value(0.0); }), Value(0.4), 0))); })}), listed({TX(4858), ({ const Value t87389 = get(v_42316, NM(81), SITE(56670)); !truthy(t87389) ? t87389 : Value(!!truthy(get(t_42317, NM(2478), SITE(56671)))); })}), listed({TX(5132), Value(!!truthy(get(t_42317, NM(527), SITE(56672))))})}); ({ const Value t87391[] = {Value(function(w6131, "", 2, {p_42313}, 2))}; invoke(t87390, NM(12), SITE(56673), t87391, uint32_t(1)); }); });
(void)f5979(p_42313, get(v_42316, NM(879), SITE(56674)), Value(60.0), Value((-9.0)), 12.0, 3.0, undefined, undefined, SOFT7_41259);
(void)({ const Value t87392 = p_42313; ({ const Value t87393[] = {get(v_42316, NM(57), SITE(56675)), Value((-60.0)), Value(29.0), Value(14.0), ({ const Value t87394 = v_42316; ({ const Value t87395[] = {TX(5361), TX(5143)}; invoke(t87394, NM(205), SITE(56676), t87395, uint32_t(2)); }); }), ({ Obj* t87396 = object(2); copyInto(t87396, SANS3_41255); t87396->put(NM(2435), Value(14.0)); Value{t87396}; })}; invoke(t87392, NM(2464), SITE(56677), t87393, uint32_t(6)); }); });
for (Walk t87397(listed({listed({Value((-60.0)), ({ const Value t87399 = p_42313; ({ const Value t87400[] = {S37_42314, get(v_42316, NM(28), SITE(56678))}; invoke(t87399, NM(1369), SITE(56679), t87400, uint32_t(2)); }); })}), listed({Value(60.0), ({ const Value t87401[] = {Value(((-140.0) + (280.0 * num(f5984(v_42316, f5980(D9_42315), clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t87401, uint32_t(1)); })})})); t87397.next();) { const Value t87398 = listOf(t87397.now()); Value X_42327 = element(t87398, 0.0); Value w_42328 = element(t87398, 1.0);
{
(void)({ const Value t87402 = p_42313; ({ const Value t87403[] = {X_42327, Value(8.0), w_42328, TX(4866), Value(50.0), Value(3.0), N8_42318, Value(15.0)}; invoke(t87402, NM(527), SITE(56680), t87403, uint32_t(8)); }); });
(void)({ const Value t87404 = p_42313; ({ const Value t87405[] = {X_42327, Value(8.0), Value(11.0), hub2_42319}; invoke(t87404, NM(215), SITE(56681), t87405, uint32_t(4)); }); });
(void)({ const Value t87406 = p_42313; ({ const Value t87407[] = {X_42327, Value(8.0), Value(11.0), Value(0.9), TX(5256)}; invoke(t87406, NM(313), SITE(56682), t87407, uint32_t(5)); }); });
}
}
return undefined;
}
// text 4768
Value w6168(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_42536 = c[0]; Value px3_42537 = c[1]; Value py2_42538 = c[2]; Value size2_42539 = c[3]; Value color_42540 = c[4]; Value t87864 = c[5]; if (t87864.undef()) t87864 = Value(object()); Value o_42541 = t87864; 
if (truthy(({ const Value t87865 = get(o_42541, NM(2474), SITE(56949)); !truthy(t87865) ? t87865 : Value(less(get(self, NM(117), SITE(56950)), Value(0.68), 0)); }))) {
return undefined;
}
Value x_42542 = get(self, NM(0), SITE(56951)); double q2_42543 = ({ Value t87867 = ({ const Value t87866 = get(o_42541, NM(259), SITE(56952)); truthy(t87866) ? t87866 : Value((truthy(get(o_42541, NM(2474), SITE(56953))) ? 8.6 : 9.6)); }); Jmax(num(t87867), (num(size2_42539) * num(get(self, NM(117), SITE(56954))))); }); double f3_42544 = (1.0 / num(get(self, NM(117), SITE(56955))));
(void)({ const Value t87868 = x_42542; invoke(t87868, NM(54), SITE(56956), nullptr, uint32_t(0)); });
(void)({ const Value t87869 = x_42542; ({ const Value t87870[] = {px3_42537, add(py2_42538, Value((truthy(get(o_42541, NM(2474), SITE(56957))) ? (0.16 * ((q2_42543 * f3_42544) - num(size2_42539))) : 0.0)))}; invoke(t87869, NM(165), SITE(56958), t87870, uint32_t(2)); }); });
if (truthy(get(o_42541, NM(617), SITE(56959)))) {
(void)({ const Value t87871 = x_42542; ({ const Value t87872[] = {get(o_42541, NM(617), SITE(56960))}; invoke(t87871, NM(531), SITE(56961), t87872, uint32_t(1)); }); });
}
(void)({ const Value t87876 = glue({(truthy(get(o_42541, NM(92), SITE(56962))) ? TX(5421) : TX(26)), ({ const Value t87873 = get(o_42541, NM(30), SITE(56963)); truthy(t87873) ? t87873 : Value(600.0); }), TX(190), Value(q2_42543), TX(5422), ({ Value t87875 = G.FN_172; element(t87875, ({ const Value t87874 = get(o_42541, NM(166), SITE(56964)); truthy(t87874) ? t87874 : TX(2829); })); })}); set(x_42542, NM(48), t87876, SITE(56965)); t87876; });
Value sx_42545 = ({ const Value t87877 = get(o_42541, NM(177), SITE(56966)); truthy(t87877) ? t87877 : Value(1.0); });
if (truthy(get(o_42541, NM(2435), SITE(56967)))) {
(void)(sx_42545 = Value(({ Value t87882 = sx_42545; (num(t87882) * Jmin(1.0, ({ Value t87881 = get(o_42541, NM(2435), SITE(56968)); (num(t87881) / ({ double t87880 = (num(get(({ const Value t87878 = x_42542; ({ const Value t87879[] = {s2_42536}; invoke(t87878, NM(50), SITE(56969), t87879, uint32_t(1)); }); }), NM(51), SITE(56970))) * f3_42544); (t87880 * num(sx_42545)); })); }))); })));
}
(void)({ const Value t87883 = x_42542; ({ const Value t87884[] = {Value((f3_42544 * num(sx_42545))), Value(f3_42544)}; invoke(t87883, NM(137), SITE(56971), t87884, uint32_t(2)); }); });
(void)({ const Value t87885 = color_42540; set(x_42542, NM(49), t87885, SITE(56972)); t87885; });
(void)({ const Value t87887 = ({ const Value t87886 = get(o_42541, NM(242), SITE(56973)); truthy(t87886) ? t87886 : TX(34); }); set(x_42542, NM(52), t87887, SITE(56974)); t87887; });
(void)({ const Value t87889 = ({ const Value t87888 = get(o_42541, NM(67), SITE(56975)); truthy(t87888) ? t87888 : TX(2388); }); set(x_42542, NM(1700), t87889, SITE(56976)); t87889; });
(void)({ const Value t87890 = x_42542; ({ const Value t87891[] = {s2_42536, Value(0.0), Value(0.0)}; invoke(t87890, NM(53), SITE(56977), t87891, uint32_t(3)); }); });
(void)({ const Value t87892 = x_42542; invoke(t87892, NM(61), SITE(56978), nullptr, uint32_t(0)); });
return undefined;
}
// live 5286
Value w6222(const Call& c) { Globals& G = *now_; (void)c;     Value p_42929 = c[0]; Value S37_42930 = c[1]; Value D9_42931 = c[2]; Value v_42932 = c[3]; 
Value t_42933 = get(v_42932, NM(104), SITE(57410));
(void)({ const Value t88542 = listed({({ const Value t88538[] = {t_42933}; call(G.oilP_179, undefined, t88538, uint32_t(1)); }), ({ const Value t88539[] = {t_42933}; call(G.oilT_180, undefined, t88539, uint32_t(1)); }), ({ const Value t88540[] = {t_42933}; call(G.water_181, undefined, t88540, uint32_t(1)); }), ({ const Value t88541[] = {t_42933, D9_42931}; call(G.fuel_182, undefined, t88541, uint32_t(2)); })}); ({ const Value t88543[] = {Value(function(w6223, "", 2, {p_42929}, 2))}; invoke(t88542, NM(12), SITE(57411), t88543, uint32_t(1)); }); });
(void)({ const Value t88544 = p_42929; ({ const Value t88545[] = {Value((-40.0)), Value(1.0), ({ const Value t88546 = p_42929; ({ const Value t88547[] = {S37_42930, get(v_42932, NM(28), SITE(57412))}; invoke(t88546, NM(1369), SITE(57413), t88547, uint32_t(2)); }); }), TX(4866), Value(78.0), Value(4.2), TX(5459), Value(0.0)}; invoke(t88544, NM(527), SITE(57414), t88545, uint32_t(8)); }); });
(void)({ const Value t88548 = p_42929; ({ const Value t88549[] = {Value((-40.0)), Value(1.0), Value(11.0), TX(4094)}; invoke(t88548, NM(215), SITE(57415), t88549, uint32_t(4)); }); });
(void)({ const Value t88550 = p_42929; ({ const Value t88551[] = {Value((-40.0)), Value(1.0), Value(11.0), Value(1.0), TX(5460)}; invoke(t88550, NM(313), SITE(57416), t88551, uint32_t(5)); }); });
(void)({ const Value t88552 = p_42929; ({ const Value t88553[] = {get(v_42932, NM(57), SITE(57417)), Value((-68.0)), Value(58.5), Value(20.0), ({ const Value t88554 = v_42932; ({ const Value t88555[] = {TX(5461), TX(5462)}; invoke(t88554, NM(205), SITE(57418), t88555, uint32_t(2)); }); }), ({ Obj* t88556 = object(2); copyInto(t88556, G.DIN_192); t88556->put(NM(2435), Value(21.0)); Value{t88556}; })}; invoke(t88552, NM(2464), SITE(57419), t88553, uint32_t(6)); }); });
(void)({ const Value t88557 = p_42929; ({ const Value t88558[] = {get(v_42932, NM(879), SITE(57420)), Value((-28.0)), Value(53.5), Value(15.5), TX(5461), ({ Obj* t88559 = object(2); copyInto(t88559, G.DIN_192); t88559->put(NM(2435), Value(46.0)); Value{t88559}; })}; invoke(t88557, NM(2464), SITE(57421), t88558, uint32_t(6)); }); });
(void)({ const Value t88560 = p_42929; ({ const Value t88561[] = {get(v_42932, NM(2473), SITE(57422)), Value((-28.0)), Value(68.5), Value(7.5), TX(5463), made(SHAPE(1106), {Value(1.0)})}; invoke(t88560, NM(60), SITE(57423), t88561, uint32_t(6)); }); });
return undefined;
}
// k 5503
Value f6242(double cx_43015, double cy_43016, double r_43017, double a0_43018, double a1_43019, double n3_43020, Value red_43021, Value p_43012) { Globals& G = *now_; 
(void)({ const Value t88902 = p_43012; ({ const Value t88903[] = {Value(cx_43015), Value(cy_43016), Value(r_43017), TX(4818)}; invoke(t88902, NM(215), SITE(57636), t88903, uint32_t(4)); }); });
(void)({ const Value t88904 = p_43012; ({ const Value t88905[] = {Value(cx_43015), Value(cy_43016), Value((r_43017 - 0.8)), Value(1.2), TX(5183)}; invoke(t88904, NM(313), SITE(57637), t88905, uint32_t(5)); }); });
(void)({ const Value t88906 = p_43012; ({ const Value t88907[] = {Value(cx_43015), Value(cy_43016), Value((r_43017 - 3.4)), TX(5104), TX(4999)}; invoke(t88906, NM(661), SITE(57638), t88907, uint32_t(5)); }); });
{ double i_43022 = 0.0;
for (; (i_43022 <= n3_43020); (i_43022 = (i_43022 + 1.0))) {
{
Value a2_43023 = ({ const Value t88909[] = {({ const Value t88910[] = {Value(a0_43018), Value(a1_43019), Value((i_43022 / n3_43020))}; call(G.mix2_171, undefined, t88910, uint32_t(3)); })}; call(G.clk_170, undefined, t88909, uint32_t(1)); }); double c2_43024 = std::cos(num(a2_43023)); double q2_43025 = std::sin(num(a2_43023)); double l_43026 = (truthy(Jmod(i_43022, 2.0)) ? 5.0 : 8.0);
(void)({ const Value t88911 = p_43012; ({ const Value t88912[] = {(truthy(({ const Value t88913 = red_43021; !truthy(t88913) ? t88913 : Value((i_43022 >= (n3_43020 - 1.0))); })) ? TX(4946) : TX(5543)), Value((truthy(Jmod(i_43022, 2.0)) ? 1.3 : 2.4)), Value((cx_43015 + (c2_43024 * (r_43017 - 5.0)))), Value((cy_43016 + (q2_43025 * (r_43017 - 5.0)))), Value((cx_43015 + (c2_43024 * ((r_43017 - 5.0) - l_43026)))), Value((cy_43016 + (q2_43025 * ((r_43017 - 5.0) - l_43026))))}; invoke(t88911, NM(204), SITE(57639), t88912, uint32_t(6)); }); });
}
} }
return undefined;
}
// live 6267
Value w6292(const Call& c) { Globals& G = *now_; (void)c;     Value p_43331 = c[0]; Value S37_43332 = c[1]; Value D9_43333 = c[2]; Value v_43334 = c[3]; 
Value a2_43335 = ({ const Value t90028 = p_43331; ({ const Value t90029[] = {S37_43332, get(v_43334, NM(28), SITE(58322))}; invoke(t90028, NM(1369), SITE(58323), t90029, uint32_t(2)); }); }); Value x_43336 = get(p_43331, NM(0), SITE(58324)); Value t_43337 = get(v_43334, NM(104), SITE(58325));
{ double i_43340 = 0.0;
for (; (i_43340 < 12.0); (i_43340 = (i_43340 + 1.0))) {
{
double e_43341 = (num(a2_43335) - (i_43340 * 0.04));
if (less(Value(e_43341), ({ const Value t90031 = p_43331; ({ const Value t90032[] = {S37_43332, Value(0.0)}; invoke(t90031, NM(1369), SITE(58326), t90032, uint32_t(2)); }); }), 0)) {
break;
}
(void)({ const double t90033 = (0.16 * (1.0 - (i_43340 / 12.0))); set(x_43336, NM(163), Value(t90033), SITE(58327)); t90033; });
(void)({ const Value t90034 = p_43331; ({ const Value t90035[] = {Value(0.0), Value(0.0), Value(87.0), Value(16.0), TX(5756), Value((e_43341 - 0.042)), Value(e_43341)}; invoke(t90034, NM(313), SITE(58328), t90035, uint32_t(7)); }); });
}
} }
(void)({ const double t90036 = 1.0; set(x_43336, NM(163), Value(t90036), SITE(58329)); t90036; });
Value b_43338 = ({ const Value t90037[] = {({ const Value t90038[] = {t_43337, D9_43333}; call(G.press_183, undefined, t90038, uint32_t(2)); })}; call(G.clamp3_169, undefined, t90037, uint32_t(1)); }); Value g_43339 = ({ const Value t90039[] = {({ const Value t90040 = get(t_43337, NM(522), SITE(58330)); truthy(t90040) ? t90040 : Value(0.0); })}; call(G.clamp3_169, undefined, t90039, uint32_t(1)); });
if (less(b_43338, Value(0.01), 1)) {
(void)({ const Value t90041 = p_43331; ({ const Value t90042[] = {Value(0.0), Value(0.0), Value(51.5), Value(4.0), TX(5760), ({ const Value t90043[] = {Value(212.0)}; call(G.clk_170, undefined, t90043, uint32_t(1)); }), ({ const Value t90044[] = {Value((212.0 + (108.0 * num(b_43338))))}; call(G.clk_170, undefined, t90044, uint32_t(1)); })}; invoke(t90041, NM(313), SITE(58331), t90042, uint32_t(7)); }); });
}
if (less(g_43339, Value(0.01), 1)) {
(void)({ const Value t90045 = p_43331; ({ const Value t90046[] = {Value(0.0), Value(0.0), Value(51.5), Value(4.0), TX(5761), ({ const Value t90047[] = {Value((148.0 - (108.0 * num(g_43339))))}; call(G.clk_170, undefined, t90047, uint32_t(1)); }), ({ const Value t90048[] = {Value(148.0)}; call(G.clk_170, undefined, t90048, uint32_t(1)); })}; invoke(t90045, NM(313), SITE(58332), t90046, uint32_t(7)); }); });
}
(void)({ const Value t90049 = p_43331; ({ const Value t90050[] = {get(v_43334, NM(57), SITE(58333)), Value(0.0), Value((-9.0)), Value(46.0), ({ const Value t90051 = v_43334; ({ const Value t90052[] = {TX(5754), TX(1548)}; invoke(t90051, NM(205), SITE(58334), t90052, uint32_t(2)); }); }), made(SHAPE(1110), {Value(600.0), Value(56.0)})}; invoke(t90049, NM(60), SITE(58335), t90050, uint32_t(6)); }); });
(void)({ const Value t90053[] = {p_43331, get(v_43334, NM(879), SITE(58336)), Value(0.0), Value(25.0), Value(25.0), TX(5754), Value(58.0)}; call(G.num2_198, undefined, t90053, uint32_t(7)); });
(void)({ const Value t90054 = p_43331; ({ const Value t90055[] = {get(v_43334, NM(2473), SITE(58337)), Value(0.0), Value(42.0), Value(8.6), TX(1535)}; invoke(t90054, NM(60), SITE(58338), t90055, uint32_t(5)); }); });
(void)({ const Value t90056 = p_43331; ({ const Value t90057[] = {Value(0.0), Value(0.0), a2_43335, TX(4373), Value(96.0), Value(4.4), TX(5756), Value(0.0), made(SHAPE(102), {Value(60.0)})}; invoke(t90056, NM(527), SITE(58339), t90057, uint32_t(9)); }); });
return undefined;
}
// cell 6718
Value w6345(const Call& c) { (void)c; Value self = c.self;    Value p_43542 = c[0]; Value f3_43543 = c[1]; Value c2_43544 = c[2]; 
(void)({ const Value t90675 = p_43542; ({ const Value t90676[] = {Value((num(({ const Value t90677 = self; ({ const Value t90678[] = {f3_43543}; invoke(t90677, NM(90), SITE(58746), t90678, uint32_t(1)); }); })) - 1.9)), Value((num(({ const Value t90679 = self; ({ const Value t90680[] = {f3_43543}; invoke(t90679, NM(809), SITE(58747), t90680, uint32_t(1)); }); })) - 10.0)), Value(3.8), Value((20.0 + (16.0 * num(f3_43543)))), c2_43544}; invoke(t90675, NM(235), SITE(58748), t90676, uint32_t(5)); }); });
return undefined;
}
// pos 6775
Value w6354(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_43570 = c[0]; Value r_43571 = c[1]; 
Value f3_43572 = ({ const Value t90754[] = {Value((num(r_43571) / num(get(S37_43570, NM(260), SITE(58802)))))}; call(G.clamp3_169, undefined, t90754, uint32_t(1)); });
return listed({({ const Value t90755 = self; ({ const Value t90756[] = {f3_43572}; invoke(t90755, NM(90), SITE(58803), t90756, uint32_t(1)); }); }), Value((num(({ const Value t90757 = self; ({ const Value t90758[] = {f3_43572}; invoke(t90757, NM(809), SITE(58804), t90758, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// Y 6848
Value w6362(const Call& c) { Globals& G = *now_; (void)c;     Value S37_43599 = c[0]; Value r_43600 = c[1]; Value now3_43601 = c[2]; 
double a2_43602 = (({ double t90869 = (num(r_43600) - num(now3_43601)); (t90869 / num(get(S37_43599, NM(2485), SITE(58879)))); }) * 0.56);
return listed({Value(a2_43602), Value(((-78.0) * std::sin(num(({ const Value t90870[] = {Value(a2_43602), Value((-1.5)), Value(1.5)}; call(G.clamp3_169, undefined, t90870, uint32_t(3)); })))))});
}
// pos 7013
Value w6380(const Call& c) { (void)c; Value self = c.self;    Value S37_43679 = c[0]; Value r_43680 = c[1]; Value now3_43681 = c[2]; 
const Value t91109 = listOf(({ const Value t91107 = self; ({ const Value t91108[] = {S37_43679, r_43680, now3_43681}; invoke(t91107, NM(614), SITE(59048), t91108, uint32_t(3)); }); })); Value a2_43682 = element(t91109, 0.0); Value x_43683 = element(t91109, 1.0);
return ((std::fabs(num(a2_43682)) > 0.95) ? null : listed({x_43683, Value((-34.0)), Value(0.0), Value((-1.0))}));
}
// glowOf 7429
Value w6414(const Call& c) { Globals& G = *now_; (void)c;     Value w_43900 = c[0]; Value s2_43901 = c[1]; 
Value c2_43902 = ({ const Value t91637 = w_43900; ({ const Value t91638[] = {s2_43901}; invoke(t91637, NM(66), SITE(59561), t91638, uint32_t(1)); }); });
return Value((!truthy(({ Value t91644; t91644 = ({ const Value t91645 = get(c2_43902, NM(69), SITE(59565)); if (t91645.none()) goto L91643; get(t91645, NM(79), SITE(59566)); }); L91643: t91644; })) ? 0.0 : (truthy(({ const Value t91641 = G.LATE3_219; ({ const Value t91642[] = {get(c2_43902, NM(68), SITE(59563))}; invoke(t91641, NM(10), SITE(59564), t91642, uint32_t(1)); }); })) ? 1.0 : (less(({ const Value t91640 = ({ Value t91639 = G.MANY2_218; element(t91639, get(c2_43902, NM(68), SITE(59562))); }); !t91640.none() ? t91640 : Value(2.8); }), Value(3.5), 1) ? 0.7 : 0.4))));
}
// sightOf 7825
Value w6430(const Call& c) { Globals& G = *now_; (void)c;     Value land_43938 = c[0]; Value what_43939 = c[1]; 
return ({ const Value t91724 = ({ Value t91722; t91722 = ({ const Value t91723 = element(G.OWN_244, land_43938); if (t91723.none()) goto L91721; element(t91723, what_43939); }); L91721: t91722; }); truthy(t91724) ? t91724 : element(G.SIGHTS_246, what_43939); });
}
// still2 9367
Value w6512(const Call& c) { Globals& G = *now_; (void)c;     Value K_44261 = c[0]; Value H6_44262 = c[1]; Value far6_44263 = c[2]; Value own8_44264 = c[3]; 
return ({ Value t92209 = ({ const Value t92204 = K_44261; ({ const Value t92205[] = {H6_44262, far6_44263}; invoke(t92204, NM(269), SITE(60008), t92205, uint32_t(2)); }); }); double t92210 = (0.58 - (0.5 * num(({ const Value t92206[] = {K_44261}; call(G.roughOf_336, undefined, t92206, uint32_t(1)); })))); f145(K_44261, H6_44262, far6_44263, t92209, t92210, ({ const Value t92207 = get(K_44261, NM(154), SITE(60009)); ({ const Value t92208[] = {own8_44264}; invoke(t92207, NM(237), SITE(60010), t92208, uint32_t(1)); }); }), Value(90.0)); });
}
// domview 10752
Value w6636(const Call& c) { (void)c;     Value K_44957 = c[0]; Value i_44958 = c[1]; Value T4_44959 = c[2]; 
Value P14_44960 = f92(K_44957, T4_44959, made(SHAPE(884), {Value((-72.0))}));
(void)({ const Value t93976 = P14_44960; ({ const Value t93977[] = {Value((-30.0)), Value((-3.0)), Value(210.0), Value(9.0), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t93976, NM(212), SITE(61122), t93977, uint32_t(5)); }); });
(void)({ Value t93981 = ({ Obj* t93978 = object(3); copyInto(t93978, T4_44959); t93978->put(NM(90), Value(({ Value t93979 = get(T4_44959, NM(90), SITE(61123)); (num(t93979) - (72.0 * num(get(T4_44959, NM(200), SITE(61124))))); }))); t93978->put(NM(33), Value(({ Value t93980 = get(T4_44959, NM(33), SITE(61125)); (num(t93980) - (6.0 * num(get(T4_44959, NM(200), SITE(61126))))); }))); Value{t93978}; }); f186(K_44957, t93981, get(i_44958, NM(86), SITE(61127))); });
return undefined;
}
// farm 11406
Value w6671(const Call& c) { Globals& G = *now_; (void)c;     Value K_45231 = c[0]; Value i_45232 = c[1]; Value T4_45233 = c[2]; 
const Value t94630 = T4_45233; needObject(t94630); Value m3_45234 = get(t94630, NM(200), SITE(61535)); Value r_45235 = get(t94630, NM(108), SITE(61536));
(void)({ Value t94632 = get(T4_45233, NM(90), SITE(61537)); Value t94633 = add(get(T4_45233, NM(33), SITE(61538)), Value(1.0)); f197(K_45231, t94632, t94633, m3_45234, made(SHAPE(1171), {Value((14.0 + (4.0 * num(({ const Value t94631[] = {Value(1.0)}; call(r_45235, undefined, t94631, uint32_t(1)); }))))), Value(2.0), get(i_45232, NM(86), SITE(61539)), Value(true), get(T4_45233, NM(206), SITE(61540)), get(T4_45233, NM(204), SITE(61541))})); });
(void)({ const Value t94634[] = {K_45231, ({ Value t94635 = get(T4_45233, NM(90), SITE(61542)); add(t94635, Value((24.0 * num(m3_45234)))); }), add(get(T4_45233, NM(33), SITE(61543)), Value(1.0)), Value((num(m3_45234) * 1.5)), add(get(i_45232, NM(86), SITE(61544)), Value(1.0)), get(T4_45233, NM(206), SITE(61545))}; call(G.hut_432, undefined, t94634, uint32_t(6)); });
if (less(({ const Value t94636[] = {Value(2.0)}; call(r_45235, undefined, t94636, uint32_t(1)); }), Value(0.6), 0)) {
{
const Value t94637 = K_45231; needObject(t94637); Value c2_45236 = get(t94637, NM(110), SITE(61546));
(void)({ const Value t94640 = ({ const Value t94638 = T4_45233; ({ const Value t94639[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t94638, NM(206), SITE(61547), t94639, uint32_t(1)); }); }); set(c2_45236, NM(49), t94640, SITE(61548)); t94640; });
(void)({ const Value t94641 = get(T4_45233, NM(204), SITE(61549)); set(c2_45236, NM(140), t94641, SITE(61550)); t94641; });
(void)({ const Value t94642 = c2_45236; invoke(t94642, NM(141), SITE(61551), nullptr, uint32_t(0)); });
(void)({ const Value t94643 = c2_45236; ({ const Value t94644[] = {Value(({ Value t94645 = get(T4_45233, NM(90), SITE(61552)); (num(t94645) - (6.0 * num(m3_45234))); })), Value(({ Value t94646 = get(T4_45233, NM(33), SITE(61553)); (num(t94646) - (9.0 * num(m3_45234))); })), Value((3.6 * num(m3_45234))), Value((9.4 * num(m3_45234)))}; invoke(t94643, NM(235), SITE(61554), t94644, uint32_t(4)); }); });
(void)({ const Value t94647 = c2_45236; ({ const Value t94648[] = {Value(({ Value t94649 = get(T4_45233, NM(90), SITE(61555)); (num(t94649) - (4.2 * num(m3_45234))); })), Value(({ Value t94650 = get(T4_45233, NM(33), SITE(61556)); (num(t94650) - (9.0 * num(m3_45234))); })), Value((1.8 * num(m3_45234))), Value(M_PI), Value(0.0)}; invoke(t94647, NM(158), SITE(61557), t94648, uint32_t(5)); }); });
(void)({ const Value t94651 = c2_45236; invoke(t94651, NM(143), SITE(61558), nullptr, uint32_t(0)); });
(void)({ const Value t94652 = c2_45236; invoke(t94652, NM(145), SITE(61559), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mower 12188
Value w6732(const Call& c) { Globals& G = *now_; (void)c;     Value K_45630 = c[0]; Value q2_45631 = c[1]; Value T4_45632 = c[2]; 
Value a2_45633 = ({ const Value t95757[] = {K_45630, Value(0.0), Value(26.0), Value(0.8), Value((num(({ const Value t95758 = T4_45632; ({ const Value t95759[] = {Value(1.0)}; invoke(t95758, NM(108), SITE(62368), t95759, uint32_t(1)); }); })) * 2.0))}; call(G.loop_430, undefined, t95757, uint32_t(5)); }); Value X_45634 = ({ Value t95760 = get(q2_45631, NM(64), SITE(62369)); add(t95760, get(a2_45633, NM(0), SITE(62370))); }); const Value t95763 = listOf(({ const Value t95761 = T4_45632; ({ const Value t95762[] = {add(X_45634, Value((num(get(a2_45633, NM(96), SITE(62371))) * 1.6)))}; invoke(t95761, NM(6), SITE(62372), t95762, uint32_t(1)); }); })); Value x_45635 = element(t95763, 0.0); Value y_45636 = element(t95763, 1.0); const Value t95764 = K_45630; needObject(t95764); Value c2_45637 = get(t95764, NM(110), SITE(62373)); const Value t95765 = T4_45632; needObject(t95765); Value m3_45638 = get(t95765, NM(200), SITE(62374));
if (less(({ const Value t95766 = T4_45632; ({ const Value t95767[] = {Value(2.0)}; invoke(t95766, NM(108), SITE(62375), t95767, uint32_t(1)); }); }), Value(0.4), 0)) {
{
(void)({ const Value t95768 = K_45630; ({ const Value t95769[] = {X_45634, get(q2_45631, NM(88), SITE(62376)), ({ Obj* t95770 = object(6); copyInto(t95770, ({ const Value t95771 = K_45630; ({ const Value t95772[] = {get(q2_45631, NM(92), SITE(62377))}; invoke(t95771, NM(330), SITE(62378), t95772, uint32_t(1)); }); })); t95770->put(NM(95), TX(615)); t95770->put(NM(10), TX(924)); t95770->put(NM(125), Value(2.0)); t95770->put(NM(126), TX(6071)); t95770->put(NM(96), get(a2_45633, NM(96), SITE(62379))); Value{t95770}; })}; invoke(t95768, NM(107), SITE(62380), t95769, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t95773 = K_45630; ({ const Value t95774[] = {X_45634, get(q2_45631, NM(88), SITE(62381)), ({ Obj* t95775 = object(4); copyInto(t95775, ({ const Value t95776 = K_45630; ({ const Value t95777[] = {get(q2_45631, NM(92), SITE(62382))}; invoke(t95776, NM(330), SITE(62383), t95777, uint32_t(1)); }); })); t95775->put(NM(93), Value(((num(get(a2_45633, NM(1180), SITE(62384))) / 0.72) * M_PI))); t95775->put(NM(96), get(a2_45633, NM(96), SITE(62385))); t95775->put(NM(125), Value(1.0)); Value{t95775}; })}; invoke(t95773, NM(107), SITE(62386), t95774, uint32_t(3)); }); });
(void)({ const Value t95780 = ({ const Value t95778 = T4_45632; ({ const Value t95779[] = {listed({Value(178.0), Value(54.0), Value(42.0)})}; invoke(t95778, NM(143), SITE(62387), t95779, uint32_t(1)); }); }); set(c2_45637, NM(49), t95780, SITE(62388)); t95780; });
(void)({ const Value t95781 = get(T4_45632, NM(205), SITE(62389)); set(c2_45637, NM(140), t95781, SITE(62390)); t95781; });
(void)({ const double t95782 = 0.8; set(c2_45637, NM(144), Value(t95782), SITE(62391)); t95782; });
(void)({ const Value t95783 = c2_45637; invoke(t95783, NM(141), SITE(62392), nullptr, uint32_t(0)); });
(void)({ const Value t95784 = c2_45637; ({ const Value t95785[] = {Value((num(x_45635) - (0.4 * num(m3_45638)))), Value((num(y_45636) - (0.75 * num(m3_45638)))), Value((0.8 * num(m3_45638))), Value((0.45 * num(m3_45638)))}; invoke(t95784, NM(235), SITE(62393), t95785, uint32_t(4)); }); });
(void)({ const Value t95786 = c2_45637; invoke(t95786, NM(143), SITE(62394), nullptr, uint32_t(0)); });
(void)({ const Value t95787 = c2_45637; invoke(t95787, NM(145), SITE(62395), nullptr, uint32_t(0)); });
(void)({ const Value t95788 = c2_45637; invoke(t95788, NM(141), SITE(62396), nullptr, uint32_t(0)); });
(void)({ const Value t95789 = c2_45637; ({ const Value t95790[] = {x_45635, Value((num(y_45636) - (0.28 * num(m3_45638)))), Value((0.28 * num(m3_45638))), Value(0.0), Value(G.TAU10_420)}; invoke(t95789, NM(158), SITE(62397), t95790, uint32_t(5)); }); });
(void)({ const Value t95791 = TX(6072); set(c2_45637, NM(49), t95791, SITE(62398)); t95791; });
(void)({ const Value t95792 = c2_45637; invoke(t95792, NM(143), SITE(62399), nullptr, uint32_t(0)); });
(void)({ const Value t95793 = c2_45637; invoke(t95793, NM(145), SITE(62400), nullptr, uint32_t(0)); });
(void)({ const Value t95794 = c2_45637; invoke(t95794, NM(141), SITE(62401), nullptr, uint32_t(0)); });
(void)({ const Value t95795 = c2_45637; ({ const Value t95796[] = {Value((num(x_45635) - ((num(get(a2_45633, NM(96), SITE(62402))) * 0.4) * num(m3_45638)))), Value((num(y_45636) - (0.6 * num(m3_45638))))}; invoke(t95795, NM(148), SITE(62403), t95796, uint32_t(2)); }); });
(void)({ const Value t95797 = c2_45637; ({ const Value t95798[] = {Value((num(x_45635) - ((num(get(a2_45633, NM(96), SITE(62404))) * 1.25) * num(m3_45638)))), Value((num(y_45636) - (1.0 * num(m3_45638))))}; invoke(t95797, NM(147), SITE(62405), t95798, uint32_t(2)); }); });
(void)({ const Value t95799 = c2_45637; ({ const Value t95800[] = {add(x_45635, Value(((num(get(a2_45633, NM(96), SITE(62406))) * 0.4) * num(m3_45638)))), Value((num(y_45636) - (0.1 * num(m3_45638))))}; invoke(t95799, NM(148), SITE(62407), t95800, uint32_t(2)); }); });
(void)({ const Value t95801 = c2_45637; ({ const Value t95802[] = {add(x_45635, Value(((num(get(a2_45633, NM(96), SITE(62408))) * 1.1) * num(m3_45638)))), Value((num(y_45636) - (0.1 * num(m3_45638))))}; invoke(t95801, NM(147), SITE(62409), t95802, uint32_t(2)); }); });
(void)({ const Value t95803 = c2_45637; invoke(t95803, NM(145), SITE(62410), nullptr, uint32_t(0)); });
return undefined;
}
// langlauf 12262
Value w6735(const Call& c) { Globals& G = *now_; (void)c;     Value K_45661 = c[0]; Value q2_45662 = c[1]; Value T4_45663 = c[2]; 
const Value t95891 = K_45661; needObject(t95891); Value c2_45664 = get(t95891, NM(110), SITE(62477)); Value css11_45665 = get(t95891, NM(198), SITE(62478)); Value L2_45666 = get(t95891, NM(154), SITE(62479));
{ double j_45667 = 0.0;
for (; ({ double t95895 = j_45667; (t95895 < (2.0 + (num(({ const Value t95893 = T4_45663; ({ const Value t95894[] = {Value(1.0)}; invoke(t95893, NM(108), SITE(62480), t95894, uint32_t(1)); }); })) * 3.0))); }); (j_45667 = (j_45667 + 1.0))) {
{
Value a2_45668 = ({ const Value t95896[] = {K_45661, Value(0.0), Value(110.0), Value((4.6 + (num(({ const Value t95897 = T4_45663; ({ const Value t95898[] = {Value(j_45667)}; invoke(t95897, NM(108), SITE(62481), t95898, uint32_t(1)); }); })) * 1.2))), Value((num(({ const Value t95899 = T4_45663; ({ const Value t95900[] = {Value((j_45667 + 4.0))}; invoke(t95899, NM(108), SITE(62482), t95900, uint32_t(1)); }); })) * 2.0))}; call(G.loop_430, undefined, t95896, uint32_t(5)); }); Value X_45669 = ({ Value t95901 = get(q2_45662, NM(64), SITE(62483)); add(t95901, get(a2_45668, NM(0), SITE(62484))); }); const Value t95904 = listOf(({ const Value t95902 = T4_45663; ({ const Value t95903[] = {X_45669}; invoke(t95902, NM(6), SITE(62485), t95903, uint32_t(1)); }); })); Value x_45670 = element(t95904, 0.0); Value y_45671 = element(t95904, 1.0); Value m3_45672 = get(T4_45663, NM(200), SITE(62486));
(void)({ const Value t95905 = K_45661; ({ const Value t95906[] = {X_45669, get(q2_45662, NM(88), SITE(62487)), ({ Obj* t95907 = object(7); copyInto(t95907, ({ const Value t95908 = K_45661; ({ const Value t95909[] = {({ Value t95910 = get(q2_45662, NM(92), SITE(62488)); add(t95910, Value(j_45667)); })}; invoke(t95908, NM(330), SITE(62489), t95909, uint32_t(1)); }); })); t95907->put(NM(93), Value((num(get(a2_45668, NM(1180), SITE(62490))) * 1.15))); t95907->put(NM(96), get(a2_45668, NM(96), SITE(62491))); t95907->put(NM(10), TX(609)); t95907->put(NM(125), Value(3.0)); t95907->put(NM(126), ({ Value t95912 = G.HATS_437; element(t95912, Jmod(double(i32(num(({ Value t95911 = get(q2_45662, NM(92), SITE(62492)); add(t95911, Value(j_45667)); }))) & i32(7.0)), 5.0)); })); t95907->put(NM(129), get(({ const Value t95913 = K_45661; ({ const Value t95914[] = {({ Value t95915 = get(q2_45662, NM(92), SITE(62493)); add(t95915, Value(j_45667)); })}; invoke(t95913, NM(330), SITE(62494), t95914, uint32_t(1)); }); }), NM(112), SITE(62495))); Value{t95907}; })}; invoke(t95905, NM(107), SITE(62496), t95906, uint32_t(3)); }); });
(void)({ const Value t95921 = ({ const Value t95916[] = {({ const Value t95917 = K_45661; ({ const Value t95918[] = {({ const Value t95919 = L2_45666; ({ const Value t95920[] = {listed({Value(190.0), Value(60.0), Value(50.0)})}; invoke(t95919, NM(237), SITE(62497), t95920, uint32_t(1)); }); }), get(L2_45666, NM(204), SITE(62498)), Value(0.2)}; invoke(t95917, NM(199), SITE(62499), t95918, uint32_t(3)); }); })}; call(css11_45665, undefined, t95916, uint32_t(1)); }); set(c2_45664, NM(140), t95921, SITE(62500)); t95921; });
(void)({ const double t95922 = Jmax(1.0, (0.06 * num(m3_45672))); set(c2_45664, NM(144), Value(t95922), SITE(62501)); t95922; });
(void)({ const Value t95923 = c2_45664; invoke(t95923, NM(141), SITE(62502), nullptr, uint32_t(0)); });
(void)({ const Value t95924 = c2_45664; ({ const Value t95925[] = {Value((num(x_45670) - (0.9 * num(m3_45672)))), add(y_45671, Value(0.5))}; invoke(t95924, NM(148), SITE(62503), t95925, uint32_t(2)); }); });
(void)({ const Value t95926 = c2_45664; ({ const Value t95927[] = {add(x_45670, Value((0.9 * num(m3_45672)))), add(y_45671, Value(0.5))}; invoke(t95926, NM(147), SITE(62504), t95927, uint32_t(2)); }); });
(void)({ const Value t95928 = c2_45664; invoke(t95928, NM(145), SITE(62505), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// panes 14743
Value w6912(const Call& c) { (void)c;     Value c2_47039 = c[0]; Value walls2_47040 = c[1]; Value X_47041 = c[2]; Value Y_47042 = c[3]; Value m3_47043 = c[4]; Value dim10_47044 = c[5]; Value t99975 = c[6]; if (t99975.undef()) t99975 = Value(true); Value barns_47045 = t99975; 
Value pane9_47046 = Value(array()); Value gate3_47047 = Value(array());
(void)({ const Value t99976 = walls2_47040; ({ const Value t99977[] = {Value(function(w6913, "", 2, {barns_47045, gate3_47047, pane9_47046}, 2))}; invoke(t99976, NM(12), SITE(65088), t99977, uint32_t(1)); }); });
for (Walk t99978(listed({listed({pane9_47046, listed({Value(70.0), Value(82.0), Value(92.0)})}), listed({gate3_47047, listed({Value(92.0), Value(72.0), Value(58.0)})})})); t99978.next();) { const Value t99979 = listOf(t99978.now()); Value l_47059 = element(t99979, 0.0); Value q2_47060 = element(t99979, 1.0);
{
(void)({ const Value t99980 = c2_47039; invoke(t99980, NM(141), SITE(65089), nullptr, uint32_t(0)); });
for (Walk t99981(l_47059); t99981.next();) { const Value t99982 = listOf(t99981.now()); Value a2_47061 = element(t99982, 0.0); Value b_47062 = element(t99982, 1.0); Value w_47063 = element(t99982, 2.0); Value H6_47064 = element(t99982, 3.0);
(void)({ const Value t99983 = c2_47039; ({ const Value t99984[] = {({ const Value t99985[] = {a2_47061}; call(X_47041, undefined, t99985, uint32_t(1)); }), ({ const Value t99986[] = {add(b_47062, H6_47064)}; call(Y_47042, undefined, t99986, uint32_t(1)); }), Value((num(w_47063) * num(m3_47043))), Value((num(H6_47064) * num(m3_47043)))}; invoke(t99983, NM(235), SITE(65090), t99984, uint32_t(4)); }); });
}
(void)({ const Value t99988 = ({ const Value t99987[] = {q2_47060}; call(dim10_47044, undefined, t99987, uint32_t(1)); }); set(c2_47039, NM(49), t99988, SITE(65091)); t99988; });
(void)({ const Value t99989 = c2_47039; invoke(t99989, NM(143), SITE(65092), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hopharvest 15921
Value w6986(const Call& c) { Globals& G = *now_; (void)c;     Value K_47348 = c[0]; Value q2_47349 = c[1]; Value T4_47350 = c[2]; 
Value doy_47351 = ({ const Value t100633[] = {K_47348}; call(G.doyOf_283, undefined, t100633, uint32_t(1)); }); Value P14_47352 = f92(K_47348, T4_47350, undefined); bool on13_47353 = (less(doy_47351, Value(236.0), 1) && less(doy_47351, Value(264.0), 0));
if ((on13_47353 && less(get(get(K_47348, NM(154), SITE(65531)), NM(328), SITE(65532)), Value((-2.0)), 1))) {
{
(void)({ const Value t100634 = K_47348; ({ const Value t100635[] = {made(SHAPE(1183), {TX(1780), get(q2_47349, NM(64), SITE(65533)), Value(1.0), Value(0.0), Value(4.2), TX(6137), Value(0.0), Value(1.0)}), get(q2_47349, NM(88), SITE(65534)), get(T4_47350, NM(1417), SITE(65535))}; invoke(t100634, NM(1454), SITE(65536), t100635, uint32_t(3)); }); });
(void)({ const Value t100636 = P14_47352; ({ const Value t100637[] = {Value((-8.6)), Value(0.8), Value(5.8), Value(0.3), listed({Value(120.0), Value(90.0), Value(66.0)})}; invoke(t100636, NM(212), SITE(65537), t100637, uint32_t(5)); }); });
for (Walk t100638(listed({Value((-7.6)), Value((-4.0))})); t100638.next();) { Value a2_47354 = t100638.now();
(void)({ const Value t100639 = P14_47352; ({ const Value t100640[] = {a2_47354, Value(0.45), Value(0.45), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t100639, NM(215), SITE(65538), t100640, uint32_t(4)); }); });
}
(void)({ const Value t100641 = P14_47352; ({ const Value t100642[] = {listed({listed({Value((-8.6)), Value(1.1)}), listed({Value((-8.2)), Value(2.9)}), listed({Value((-5.6)), Value(3.6)}), listed({Value((-3.0)), Value(2.8)}), listed({Value((-2.8)), Value(1.1)})}), listed({Value(110.0), Value(142.0), Value(72.0)})}; invoke(t100641, NM(211), SITE(65539), t100642, uint32_t(2)); }); });
(void)({ const Value t100643[] = {K_47348, q2_47349, Value((-9.6)), made(SHAPE(1211), {TX(615), Value(1.0), Value(2.0), TX(6122)})}; call(G.one2_523, undefined, t100643, uint32_t(4)); });
(void)({ const Value t100644[] = {K_47348, q2_47349, Value(3.4), made(SHAPE(3), {TX(949), Value((-1.0))}), Value(1.0)}; call(G.one2_523, undefined, t100644, uint32_t(5)); });
}
} else {
{
(void)({ const Value t100645 = P14_47352; ({ const Value t100646[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.0), listed({Value(130.0), Value(100.0), Value(70.0)})}; invoke(t100645, NM(212), SITE(65540), t100646, uint32_t(5)); }); });
{ double e_47355 = 0.0;
for (; (e_47355 < 3.0); (e_47355 = (e_47355 + 1.0))) {
(void)({ const Value t100648 = P14_47352; ({ const Value t100649[] = {listed({listed({listed({Value((-3.0)), Value((0.3 + (e_47355 * 0.3)))}), listed({Value(3.0), Value((0.3 + (e_47355 * 0.3)))})})}), get(P14_47352, NM(205), SITE(65541)), Value(0.7)}; invoke(t100648, NM(213), SITE(65542), t100649, uint32_t(3)); }); });
} }
(void)({ const Value t100650 = P14_47352; ({ const Value t100651[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.8), Value(7.0)})}), listed({listed({Value(5.2), Value(0.0)}), listed({Value(4.8), Value(7.0)})})}), listed({Value(140.0), Value(112.0), Value(80.0)}), Value(1.5)}; invoke(t100650, NM(213), SITE(65543), t100651, uint32_t(3)); }); });
}
}
return undefined;
}
// species 16671
Value w7045(const Call& c) { (void)c;     Value r_47704 = c[0]; 
return (less(r_47704, Value(0.4), 0) ? listed({TX(72), Value(6.0), Value(11.0)}) : listed({TX(79), Value(1.0), Value(3.0)}));
}
// halts 19828
Value w7218(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_48372 = c[0]; Value back4_48373 = c[1]; Value R3_48374 = c[2]; Value time_48375 = c[3]; 
Value T4_48376 = get(self, NM(809), SITE(67822)); Value w_48377 = get(T4_48376, NM(30), SITE(67823)); Value l_48378 = ({ const Value t103310 = ({ const Value t103308 = w_48377; ({ const Value t103309[] = {Value((num(s2_48372) - num(back4_48373))), add(s2_48372, R3_48374), TX(189)}; invoke(t103308, NM(73), SITE(67824), t103309, uint32_t(3)); }); }); set(self, NM(168), t103310, SITE(67825)); t103310; }); Value out8_48379 = Value(array());
for (Walk t103311(l_48378); t103311.next();) { Value i_48380 = t103311.now();
{
const Value t103312 = listOf(f15(i_48380, time_48375, get(w_48377, NM(63), SITE(67826)))); Value c2_48381 = element(t103312, 0.0); Value left_48382 = element(t103312, 1.0);
Value F6_48383 = ({ const Value t103313 = get(self, NM(450), SITE(67827)); ({ const Value t103314[] = {get(i_48380, NM(64), SITE(67828))}; invoke(t103313, NM(159), SITE(67829), t103314, uint32_t(1)); }); });
if (!truthy(F6_48383)) {
{
if (less(get(get(self, NM(450), SITE(67830)), NM(160), SITE(67831)), Value(30.0), 1)) {
(void)({ const Value t103315 = get(self, NM(450), SITE(67832)); invoke(t103315, NM(161), SITE(67833), nullptr, uint32_t(0)); });
}
(void)({ const Value t103316 = get(self, NM(450), SITE(67834)); ({ const Value t103317[] = {get(i_48380, NM(64), SITE(67835)), (F6_48383 = construct(global(NM(433), SITE(67836)), nullptr, uint32_t(0)))}; invoke(t103316, NM(162), SITE(67837), t103317, uint32_t(2)); }); });
}
}
if (equal(c2_48381, TX(20))) {
{
(void)({ const Value t103318 = F6_48383; invoke(t103318, NM(161), SITE(67838), nullptr, uint32_t(0)); });
(void)({ const bool t103319 = false; set(F6_48383, NM(1079), Value(t103319), SITE(67839)); t103319; });
continue;
}
}
if (!truthy(get(F6_48383, NM(1079), SITE(67840)))) {
{
(void)({ const bool t103320 = true; set(F6_48383, NM(1079), Value(t103320), SITE(67841)); t103320; });
for (Walk t103321(get(T4_48376, NM(168), SITE(67842))); t103321.next();) { Value o_48384 = t103321.now();
{
double x_48385 = ({ double t103324 = (({ double t103323 = ({ Value t103322 = get(i_48380, NM(64), SITE(67843)); (num(t103322) - num(get(o_48384, NM(64), SITE(67844)))); }); (t103323 * num(get(o_48384, NM(96), SITE(67845)))); }) - 7.5); (t103324 - (num(get(o_48384, NM(11), SITE(67846))) / 2.0)); });
if (((x_48385 > (-2.0)) && (((({ Value t103325 = get(o_48384, NM(150), SITE(67847)); (num(t103325) * num(get(o_48384, NM(150), SITE(67848)))); }) / 2.0) / Jmax(0.1, (x_48385 - 1.0))) > 2.6))) {
(void)({ const Value t103326 = F6_48383; ({ const Value t103327[] = {o_48384}; invoke(t103326, NM(437), SITE(67849), t103327, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t103328 = out8_48379; ({ const Value t103329[] = {made(SHAPE(1254), {get(i_48380, NM(64), SITE(67850)), Value(1.0), Value(true), Value(true), F6_48383, Value(true), left_48382})}; invoke(t103328, NM(5), SITE(67851), t103329, uint32_t(1)); }); });
}
}
return out8_48379;
}
// function 21042
Value w7322(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_48972 = c[0]; 
return ({ const bool t104938 = !truthy(element(e_48972, 4.0)); t104938 ? Value(t104938) : ({ const Value t104935 = e_48972; const Value t104936 = element(t104935, Value(4.0)); ({ const Value t104937[] = {get(self, NM(919), SITE(69487))}; call(t104936, t104935, t104937, uint32_t(1)); }); }); });
}
// home 21058
Value w7326(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48984 = c[0]; Value lane3_48985 = c[1]; Value q2_48986 = c[2]; 
double edge5_48987 = (equal(get(o_48984, NM(117), SITE(69509)), TX(1953)) ? 0.4 : 0.0);
return (less(get(o_48984, NM(96), SITE(69513)), Value(0.0), 1) ? ({ const Value t104957 = lane3_48985; truthy(t104957) ? t104957 : Value((-edge5_48987)); }) : Value(((truthy(get(o_48984, NM(2585), SITE(69512))) ? (num(lane3_48985) - num(get(q2_48986, NM(200), SITE(69510)))) : Jmin((-1.0), (num(lane3_48985) - num(get(q2_48986, NM(200), SITE(69511)))))) - edge5_48987)));
}
// write 22362
Value w7444(const Call& c) { Globals& G = *now_; (void)c;     Value t_49453 = c[0]; 
return made(SHAPE(1282), {listed({Value((0.3 + (0.02 * num(({ const Value t106379[] = {Value((num(t_49453) * 14.0))}; call(G.sin2_708, undefined, t106379, uint32_t(1)); }))))), Value((-0.18))}), listed({Value(0.26), Value((-0.22))}), Value(0.34)});
}
// fall 22407
Value w7471(const Call& c) { Globals& G = *now_; (void)c;     Value t_49486 = c[0]; 
Value u_49487 = ({ const Value t106439[] = {t_49486, Value(0.0), Value(0.45)}; call(G.ease2_718, undefined, t106439, uint32_t(3)); });
return made(SHAPE(1318), {Value(((-1.35) * num(u_49487))), ({ const Value t106440[] = {Value(0.9), Value(0.16), Value((num(u_49487) * num(u_49487)))}; call(G.mix3_717, undefined, t106440, uint32_t(3)); }), listed({Value(0.4), Value(0.1)}), listed({Value((-0.3)), Value(0.2)}), listed({({ const Value t106441[] = {listed({Value(0.08), Value((-0.85))}), listed({Value(0.03), Value((-0.6))}), u_49487}; call(G.mid2_720, undefined, t106441, uint32_t(3)); }), ({ const Value t106442[] = {listed({Value((-0.07)), Value((-0.85))}), listed({Value(0.09), Value((-0.68))}), u_49487}; call(G.mid2_720, undefined, t106442, uint32_t(3)); })}), Value(1.0)});
}
// rear 28010
Value w7719(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_50423 = c[0]; Value i_50424 = c[1]; Value m3_50425 = c[2]; 
double x_50426 = ({ Value t108921 = get(g_50423, NM(64), SITE(73069)); (num(t108921) - (({ double t108920 = std::cos(num(get(g_50423, NM(576), SITE(73070)))); (t108920 * num(add(get(g_50423, NM(11), SITE(73071)), m3_50425))); }) / 2.0)); }); Value y_50427 = ({ const Value t108922[] = {Value((x_50426 - num(get(i_50424, NM(64), SITE(73072))))), Value(({ Value t108924 = get(g_50423, NM(833), SITE(73073)); (num(t108924) - (({ double t108923 = std::sin(num(get(g_50423, NM(576), SITE(73074)))); (t108923 * num(add(get(g_50423, NM(11), SITE(73075)), m3_50425))); }) / 2.0)); }))}; call(G.lat_867, undefined, t108922, uint32_t(2)); });
return ({ const Value t108925[] = {Value(x_50426), y_50427, m3_50425, ({ const Value t108926[] = {g_50423}; call(G.width_873, undefined, t108926, uint32_t(1)); }), get(g_50423, NM(576), SITE(73076))}; call(G.box3_874, undefined, t108925, uint32_t(5)); });
}
// busker 28515
Value w7752(const Call& c) { (void)c;     Value o_50536 = c[0]; 
return Value(function(w7753, "", 1, {o_50536}, 0));
}
// seats 31108
Value w7778(const Call& c) { Globals& G = *now_; (void)c;     Value T4_50606 = c[0]; 
return listed({listed({Value(({ Value t109612 = get(T4_50606, NM(0), SITE(73598)); (num(t109612) - G.SEAT_942); })), Value((G.TZ_943 - 0.04)), Value(1.0)}), listed({({ Value t109613 = get(T4_50606, NM(0), SITE(73599)); add(t109613, Value(G.SEAT_942)); }), Value((G.TZ_943 - 0.04)), Value((-1.0))}), listed({Value((({ Value t109614 = get(T4_50606, NM(0), SITE(73600)); (num(t109614) - G.SEAT_942); }) - 0.16)), Value((G.TZ_943 + 0.42)), Value(1.0)}), listed({add(({ Value t109615 = get(T4_50606, NM(0), SITE(73601)); add(t109615, Value(G.SEAT_942)); }), Value(0.16)), Value((G.TZ_943 + 0.42)), Value((-1.0))})});
}
// function 33363
static Sleeper g7874(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50877 = c[0]; 
Value a2_50878 = ({ const Value t111430 = S37_50877; ({ const Value t111431[] = {TX(977), ({ const Value t111432 = S37_50877; ({ const Value t111433[] = {TX(35), TX(32)}; invoke(t111432, NM(899), SITE(74892), t111433, uint32_t(2)); }); })}; invoke(t111430, NM(900), SITE(74893), t111431, uint32_t(2)); }); });
(void)({ const Value t111434 = TX(499); set(a2_50878, NM(10), t111434, SITE(74894)); t111434; });
(void)(co_await Each{({ const Value t111435 = a2_50878; ({ const Value t111436[] = {Value((num(get(S37_50877, NM(0), SITE(74895))) - 1.0)), get(S37_50877, NM(88), SITE(74896))}; invoke(t111435, NM(898), SITE(74897), t111436, uint32_t(2)); }); })});
Value t_50879 = ({ const Value t111437 = S37_50877; ({ const Value t111438[] = {TX(6276), add(get(S37_50877, NM(0), SITE(74898)), Value(0.4)), get(S37_50877, NM(88), SITE(74899))}; invoke(t111437, NM(907), SITE(74900), t111438, uint32_t(3)); }); });
(void)({ const Value t111439 = ({ 0.0; undefined; }); set(a2_50878, NM(10), t111439, SITE(74901)); t111439; });
{ double i_50880 = 0.0;
for (; (i_50880 < 4.0); (i_50880 = (i_50880 + 1.0))) {
{
(void)(co_await Each{({ const Value t111441 = a2_50878; ({ const Value t111442[] = {TX(1105), ({ const Value t111443 = S37_50877; ({ const Value t111444[] = {Value(4.0), Value(7.0)}; invoke(t111443, NM(97), SITE(74902), t111444, uint32_t(2)); }); }), made(SHAPE(204), {TX(1116), Value(1.0)})}; invoke(t111441, NM(902), SITE(74903), t111442, uint32_t(3)); }); })});
(void)({ const Value t111445 = S37_50877; ({ const Value t111446[] = {({ const Value t111447 = S37_50877; ({ const Value t111448[] = {TX(3683), TX(2085), TX(2711), TX(1200)}; invoke(t111447, NM(899), SITE(74904), t111448, uint32_t(4)); }); }), Value((-20.0)), a2_50878}; invoke(t111445, NM(882), SITE(74905), t111446, uint32_t(3)); }); });
if (truthy(({ const Value t111449 = S37_50877; ({ const Value t111450[] = {Value(0.3)}; invoke(t111449, NM(584), SITE(74906), t111450, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t111451 = a2_50878; ({ const Value t111452[] = {TX(672), Value(2.5)}; invoke(t111451, NM(902), SITE(74907), t111452, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t111453 = a2_50878; ({ const Value t111454[] = {TX(778), Value(1.4)}; invoke(t111453, NM(902), SITE(74908), t111454, uint32_t(2)); }); })});
(void)({ const bool t111455 = true; set(t_50879, NM(908), Value(t111455), SITE(74909)); t111455; });
(void)({ const Value t111456 = TX(6276); set(a2_50878, NM(10), t111456, SITE(74910)); t111456; });
(void)({ const Value t111457 = TX(909); set(a2_50878, NM(438), t111457, SITE(74911)); t111457; });
(void)(co_await Each{({ const Value t111458 = a2_50878; invoke(t111458, NM(904), SITE(74912), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7874(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7874(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33380
static Sleeper g7875(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50881 = c[0]; 
Value c2_50882 = listed({({ const Value t111459 = S37_50881; ({ const Value t111460[] = {TX(536), Value((num(get(S37_50881, NM(0), SITE(74913))) - 2.0)), get(S37_50881, NM(88), SITE(74914))}; invoke(t111459, NM(907), SITE(74915), t111460, uint32_t(3)); }); }), ({ const Value t111461 = S37_50881; ({ const Value t111462[] = {TX(536), add(get(S37_50881, NM(0), SITE(74916)), Value(2.0)), get(S37_50881, NM(88), SITE(74917))}; invoke(t111461, NM(907), SITE(74918), t111462, uint32_t(3)); }); })}); Value a2_50883 = ({ const Value t111463 = S37_50881; ({ const Value t111464[] = {TX(669), TX(35)}; invoke(t111463, NM(900), SITE(74919), t111464, uint32_t(2)); }); }); Value b_50884 = ({ const Value t111465 = S37_50881; ({ const Value t111466[] = {TX(669), TX(35)}; invoke(t111465, NM(900), SITE(74920), t111466, uint32_t(2)); }); });
(void)({ const Value t111467 = b_50884; const Value t111469 = get(t111467, NM(0), SITE(74921)); const double t111470 = (num(t111469) - 1.0); set(t111467, NM(0), Value(t111470), SITE(74922)); t111470; });
(void)({ const Value t111471 = TX(6277); set(a2_50883, NM(10), t111471, SITE(74923)); t111471; });
(void)(co_await Each{({ const Value t111472 = S37_50881; ({ const Value t111473[] = {({ const Value t111474 = a2_50883; ({ const Value t111475[] = {Value((num(get(S37_50881, NM(0), SITE(74924))) - 0.6)), get(S37_50881, NM(88), SITE(74925))}; invoke(t111474, NM(898), SITE(74926), t111475, uint32_t(2)); }); }), ({ const Value t111476 = b_50884; ({ const Value t111477[] = {add(get(S37_50881, NM(0), SITE(74927)), Value(0.9)), get(S37_50881, NM(88), SITE(74928))}; invoke(t111476, NM(898), SITE(74929), t111477, uint32_t(2)); }); })}; invoke(t111472, NM(240), SITE(74930), t111473, uint32_t(2)); }); })});
(void)({ const double t111478 = (-1.0); set(b_50884, NM(96), Value(t111478), SITE(74931)); t111478; });
{ double i_50885 = 0.0;
for (; (i_50885 < 4.0); (i_50885 = (i_50885 + 1.0))) {
{
(void)(co_await Each{({ const Value t111480 = S37_50881; ({ const Value t111481[] = {({ const Value t111482 = a2_50883; ({ const Value t111483[] = {TX(6277), ({ const Value t111484 = S37_50881; ({ const Value t111485[] = {Value(4.0), Value(7.0)}; invoke(t111484, NM(97), SITE(74932), t111485, uint32_t(2)); }); })}; invoke(t111482, NM(902), SITE(74933), t111483, uint32_t(2)); }); }), ({ const Value t111486 = b_50884; ({ const Value t111487[] = {({ const Value t111488 = S37_50881; ({ const Value t111489[] = {TX(752), TX(931), TX(49), TX(459), TX(664)}; invoke(t111488, NM(899), SITE(74934), t111489, uint32_t(5)); }); }), ({ const Value t111490 = S37_50881; ({ const Value t111491[] = {Value(4.0), Value(7.0)}; invoke(t111490, NM(97), SITE(74935), t111491, uint32_t(2)); }); }), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t111486, NM(902), SITE(74936), t111487, uint32_t(3)); }); })}; invoke(t111480, NM(240), SITE(74937), t111481, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t111492 = S37_50881; ({ const Value t111493[] = {Value(0.4)}; invoke(t111492, NM(584), SITE(74938), t111493, uint32_t(1)); }); }))) {
{
(void)({ const Value t111494 = S37_50881; ({ const Value t111495[] = {TX(722), Value((-20.0)), b_50884}; invoke(t111494, NM(882), SITE(74939), t111495, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t111496 = S37_50881; ({ const Value t111497[] = {({ const Value t111498 = a2_50883; ({ const Value t111499[] = {TX(721), Value(2.5)}; invoke(t111498, NM(902), SITE(74940), t111499, uint32_t(2)); }); }), ({ const Value t111500 = b_50884; ({ const Value t111501[] = {TX(721), Value(2.5)}; invoke(t111500, NM(902), SITE(74941), t111501, uint32_t(2)); }); })}; invoke(t111496, NM(240), SITE(74942), t111497, uint32_t(2)); }); })});
}
}
(void)({ const Value t111502 = c2_50882; ({ const Value t111503[] = {Value(function(w7876, "", 1, {}, 2))}; invoke(t111502, NM(12), SITE(74943), t111503, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t111504 = S37_50881; ({ const Value t111505[] = {({ const Value t111506 = a2_50883; ({ const Value t111507[] = {Value(1.0)}; invoke(t111506, NM(904), SITE(74944), t111507, uint32_t(1)); }); }), ({ const Value t111508 = b_50884; ({ const Value t111509[] = {Value(1.0)}; invoke(t111508, NM(904), SITE(74945), t111509, uint32_t(1)); }); })}; invoke(t111504, NM(240), SITE(74946), t111505, uint32_t(2)); }); })});
co_return undefined;
}
Value w7875(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7875(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33502
static Sleeper g7889(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50915 = c[0]; 
Value s2_50916 = ({ const Value t111721 = S37_50915; ({ const Value t111722[] = {TX(35), TX(32)}; invoke(t111721, NM(899), SITE(75094), t111722, uint32_t(2)); }); }); Value a2_50917 = ({ const Value t111723 = S37_50915; ({ const Value t111724[] = {TX(897), s2_50916}; invoke(t111723, NM(900), SITE(75095), t111724, uint32_t(2)); }); });
(void)({ const Value t111725 = TX(6279); set(a2_50917, NM(10), t111725, SITE(75096)); t111725; });
(void)({ const Value t111727 = ({ const Value t111726 = TX(909); set(a2_50917, NM(95), t111726, SITE(75097)); t111726; }); set(a2_50917, NM(438), t111727, SITE(75098)); t111727; });
(void)(co_await Each{({ const Value t111728 = a2_50917; ({ const Value t111729[] = {get(S37_50915, NM(0), SITE(75099)), get(S37_50915, NM(88), SITE(75100)), made(SHAPE(180), {Value(true), Value(0.8)})}; invoke(t111728, NM(898), SITE(75101), t111729, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t111730 = a2_50917; ({ const Value t111731[] = {TX(909), Value(3.0)}; invoke(t111730, NM(902), SITE(75102), t111731, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111732 = a2_50917; ({ const Value t111733[] = {TX(909), Value(3.0), made(SHAPE(177), {Value((-num(get(a2_50917, NM(96), SITE(75103)))))})}; invoke(t111732, NM(902), SITE(75104), t111733, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t111734 = a2_50917; ({ const Value t111735[] = {Value((equal(s2_50916, TX(35)) ? 1.0 : (-1.0))), made(SHAPE(180), {Value(true), Value(0.8)})}; invoke(t111734, NM(904), SITE(75105), t111735, uint32_t(2)); }); })});
co_return undefined;
}
Value w7889(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7889(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// own3 34098
Value w7897(const Call& c) { (void)c;     Value a2_50943 = c[0]; Value b_50944 = c[1]; 
return Value(({ Value t111850 = get(a2_50943, NM(575), SITE(75187)); equal(t111850, get(b_50944, NM(575), SITE(75188))); }));
}
// function 34974
Value w7996(const Call& c) { (void)c;   const double h4_51256 = num(c.fn->held_()[0]);  Value q3_51263 = c[0]; 
return Value(less(element(q3_51263, 0.0), Value(h4_51256), 1));
}
// way 35160
Value w8038(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* x02_51408 = box(c[0]); Box* z0_51409 = box(c[1]); Value x12_51410 = c[2]; Value z1_51411 = c[3]; Value a2_51412 = c[4]; Value into2_51413 = c[5]; 
Value R3_51414 = get(self, NM(398), SITE(76513));
if (truthy(({ const Value t113262 = R3_51414; !truthy(t113262) ? t113262 : ({ const Value t113261 = ({ Value t113259; t113259 = ({ const Value t113260 = a2_51412; if (t113260.none()) goto L113258; get(t113260, NM(410), SITE(76514)); }); L113258: t113259; }); truthy(t113261) ? t113261 : into2_51413; }); }))) {
{
Value D9_51422 = get(get(self, NM(909), SITE(76515)), NM(839), SITE(76516));
if (truthy(({ const Value t113263 = get(a2_51412, NM(410), SITE(76517)); !truthy(t113263) ? t113263 : into2_51413; }))) {
return ({ const Value t113264 = R3_51414; ({ const Value t113265[] = {x02_51408->v, z0_51409->v, x12_51410, z1_51411}; invoke(t113264, NM(210), SITE(76518), t113265, uint32_t(4)); }); });
}
if (truthy(get(a2_51412, NM(410), SITE(76519)))) {
return ({ Arr* t113266 = array(3); spread(t113266, ({ const Value t113267 = R3_51414; ({ const Value t113268[] = {x02_51408->v, z0_51409->v, D9_51422, get(G.IN_911, NM(336), SITE(76520))}; invoke(t113267, NM(210), SITE(76521), t113268, uint32_t(4)); }); })); t113266->push(listed({D9_51422, Value(24.35)})); spread(t113266, ({ const Value t113269 = self; ({ const Value t113270[] = {D9_51422, Value(24.35), x12_51410, z1_51411}; invoke(t113269, NM(1180), SITE(76522), t113270, uint32_t(4)); }); })); Value{t113266}; });
}
return ({ Arr* t113271 = array(3); spread(t113271, ({ const Value t113272 = self; ({ const Value t113273[] = {x02_51408->v, z0_51409->v, D9_51422, Value(24.35)}; invoke(t113272, NM(1180), SITE(76523), t113273, uint32_t(4)); }); })); t113271->push(listed({D9_51422, get(G.IN_911, NM(336), SITE(76524)), Value(true)})); spread(t113271, ({ const Value t113274 = R3_51414; ({ const Value t113275[] = {D9_51422, get(G.IN_911, NM(336), SITE(76525)), x12_51410, z1_51411}; invoke(t113274, NM(210), SITE(76526), t113275, uint32_t(4)); }); })); Value{t113271}; });
}
}
Value B12_51415 = Value(array());
if (truthy(get(self, NM(825), SITE(76527)))) {
(void)({ const Value t113276 = B12_51415; ({ const Value t113277[] = {listed({get(get(self, NM(825), SITE(76528)), NM(88), SITE(76529)), Value((({ Value t113278 = get(get(self, NM(825), SITE(76530)), NM(0), SITE(76531)); (num(t113278) - (num(get(get(self, NM(825), SITE(76532)), NM(11), SITE(76533))) / 2.0)); }) - 0.5)), add(({ Value t113279 = get(get(self, NM(825), SITE(76534)), NM(0), SITE(76535)); add(t113279, Value((num(get(get(self, NM(825), SITE(76536)), NM(11), SITE(76537))) / 2.0))); }), Value(0.5))})}; invoke(t113276, NM(5), SITE(76538), t113277, uint32_t(1)); }); });
}
for (Walk t113280(get(get(self, NM(1382), SITE(76539)), NM(168), SITE(76540))); t113280.next();) { Value g_51423 = t113280.now();
if (((less(get(g_51423, NM(104), SITE(76541)), Value(0.0), 3) && !truthy(get(g_51423, NM(908), SITE(76542)))) || less(get(g_51423, NM(150), SITE(76543)), Value(0.1), 0))) {
(void)({ const Value t113281 = B12_51415; ({ const Value t113282[] = {listed({Value((30.0 - num(get(g_51423, NM(833), SITE(76544))))), Value((({ double t113284 = ({ Value t113283 = get(g_51423, NM(64), SITE(76545)); (num(t113283) - num(get(get(self, NM(909), SITE(76546)), NM(64), SITE(76547)))); }); (t113284 - (num(get(g_51423, NM(11), SITE(76548))) / 2.0)); }) - 0.45)), Value((({ double t113286 = ({ Value t113285 = get(g_51423, NM(64), SITE(76549)); (num(t113285) - num(get(get(self, NM(909), SITE(76550)), NM(64), SITE(76551)))); }); (t113286 + (num(get(g_51423, NM(11), SITE(76552))) / 2.0)); }) + 0.45)), ({ const Value t113287[] = {Value(1.28), Value(((num(({ const Value t113288[] = {g_51423}; call(G.width_873, undefined, t113288, uint32_t(1)); })) / 2.0) + 0.42))}; call(G.max8_1022, undefined, t113287, uint32_t(2)); })})}; invoke(t113281, NM(5), SITE(76553), t113282, uint32_t(1)); }); });
}
}
if (truthy(get(get(self, NM(909), SITE(76554)), NM(317), SITE(76555)))) {
(void)({ const Value t113289 = B12_51415; ({ const Value t113290[] = {get(get(self, NM(909), SITE(76556)), NM(317), SITE(76557))}; invoke(t113289, NM(5), SITE(76558), t113290, uint32_t(1)); }); });
}
{ double i_51424 = 0.0;
for (; ({ double t113292 = i_51424; less(Value(t113292), lengthOf(B12_51415, SITE(76559)), 0); }); (i_51424 = (i_51424 + 1.0))) {
{ double j_51425 = 0.0;
for (; ({ double t113294 = j_51425; less(Value(t113294), lengthOf(B12_51415, SITE(76560)), 0); }); (j_51425 = (j_51425 + 1.0))) {
{
Value p_51426 = element(B12_51415, i_51424); Value q2_51427 = element(B12_51415, j_51425);
if (((((({ double t113295 = i_51424; !(t113295 == j_51425); }) && less(({ const Value t113296[] = {Value(({ Value t113297 = element(p_51426, 0.0); (num(t113297) - num(element(q2_51427, 0.0))); }))}; call(G.abs7_1023, undefined, t113296, uint32_t(1)); }), Value(1.2), 0)) && ({ Value t113298 = element(p_51426, 1.0); less(t113298, add(element(q2_51427, 2.0), Value(0.1)), 0); })) && ({ Value t113299 = element(q2_51427, 1.0); less(t113299, add(element(p_51426, 2.0), Value(0.1)), 0); })) && (({ Value t113300 = element(p_51426, 1.0); !equal(t113300, element(q2_51427, 1.0)); }) || ({ Value t113301 = element(p_51426, 2.0); !equal(t113301, element(q2_51427, 2.0)); })))) {
{
(void)({ double t113308 = i_51424; ({ const Value t113307 = listed({element(p_51426, 0.0), ({ const Value t113302[] = {element(p_51426, 1.0), element(q2_51427, 1.0)}; call(G.min8_1021, undefined, t113302, uint32_t(2)); }), ({ const Value t113303[] = {element(p_51426, 2.0), element(q2_51427, 2.0)}; call(G.max8_1022, undefined, t113303, uint32_t(2)); }), ({ const Value t113304[] = {({ const Value t113305 = element(p_51426, 3.0); truthy(t113305) ? t113305 : Value(1.28); }), ({ const Value t113306 = element(q2_51427, 3.0); truthy(t113306) ? t113306 : Value(1.28); })}; call(G.max8_1022, undefined, t113304, uint32_t(2)); })}); put(B12_51415, Value(t113308), t113307); t113307; }); });
(void)({ double t113310 = j_51425; ({ const Value t113309 = listed({element(q2_51427, 0.0), element(element(B12_51415, i_51424), 1.0), element(element(B12_51415, i_51424), 2.0), element(element(B12_51415, i_51424), 3.0)}); put(B12_51415, Value(t113310), t113309); t113309; }); });
(void)(i_51424 = (-1.0));
break;
}
}
}
} }
} }
Value out8_51416 = Value(array()); Value beside4_51417 = ({ const Value t113311 = B12_51415; ({ const Value t113312[] = {Value(function(w8039, "", 1, {Value(reinterpret_cast<uint64_t>(z0_51409), 0), Value(reinterpret_cast<uint64_t>(x02_51408), 0)}, 2))}; invoke(t113311, NM(332), SITE(76561), t113312, uint32_t(1)); }); }); Value nose_51418 = (truthy(beside4_51417) ? null : ({ const Value t113313 = B12_51415; ({ const Value t113314[] = {Value(function(w8040, "", 1, {Value(reinterpret_cast<uint64_t>(z0_51409), 0), Value(reinterpret_cast<uint64_t>(x02_51408), 0), x12_51410}, 2))}; invoke(t113313, NM(332), SITE(76562), t113314, uint32_t(1)); }); }));
if (truthy(beside4_51417)) {
{
(void)(z0_51409->v = ({ Value t113319 = element(beside4_51417, 0.0); add(t113319, Value(({ double t113318 = ({ const double t113316 = Jsign(({ Value t113315 = z0_51409->v; (num(t113315) - num(element(beside4_51417, 0.0))); })); truthy(t113316) ? t113316 : 1.0; }); (t113318 * num(add(({ const Value t113317 = element(beside4_51417, 3.0); truthy(t113317) ? t113317 : Value(1.28); }), Value(0.02)))); }))); }));
(void)({ const Value t113320 = out8_51416; ({ const Value t113321[] = {listed({x02_51408->v, z0_51409->v})}; invoke(t113320, NM(5), SITE(76563), t113321, uint32_t(1)); }); });
}
}
if (truthy(nose_51418)) {
{
const Value t113322 = listOf(nose_51418); Value zb_51434 = element(t113322, 0.0); Value a3_51435 = element(t113322, 1.0); Value b_51436 = element(t113322, 2.0); Value t113323 = element(t113322, 3.0); if (t113323.undef()) t113323 = Value(1.28); Value h4_51437 = t113323; Value e_51438 = (less(x02_51408->v, a3_51435, 2) ? ({ const Value t113324[] = {x02_51408->v, a3_51435}; call(G.min8_1021, undefined, t113324, uint32_t(2)); }) : ({ const Value t113325[] = {x02_51408->v, b_51436}; call(G.max8_1022, undefined, t113325, uint32_t(2)); })); double sg_51439 = ({ const double t113326 = Jsign((num(z1_51411) - num(zb_51434))); truthy(t113326) ? t113326 : 1.0; });
(void)({ const Value t113327 = out8_51416; ({ const Value t113328[] = {listed({e_51438, add(zb_51434, Value((sg_51439 * num(h4_51437))))})}; invoke(t113327, NM(5), SITE(76564), t113328, uint32_t(1)); }); });
(void)(x02_51408->v = e_51438);
(void)(z0_51409->v = add(zb_51434, Value((sg_51439 * num(h4_51437)))));
}
}
Value cross5_51419 = ({ const Value t113331 = ({ const Value t113329 = B12_51415; ({ const Value t113330[] = {Value(function(w8041, "", 1, {Value(reinterpret_cast<uint64_t>(z0_51409), 0), z1_51411}, 2))}; invoke(t113329, NM(4), SITE(76565), t113330, uint32_t(1)); }); }); ({ const Value t113332[] = {Value(function(w8042, "", 2, {Value(reinterpret_cast<uint64_t>(z0_51409), 0)}, 2))}; invoke(t113331, NM(21), SITE(76566), t113332, uint32_t(1)); }); });
Box* x_51420 = box(x02_51408->v); Box* z_51421 = box(z0_51409->v);
for (Walk t113333(cross5_51419); t113333.next();) { const Value t113334 = listOf(t113333.now()); Value zb_51443 = element(t113334, 0.0); Value a3_51444 = element(t113334, 1.0); Value b_51445 = element(t113334, 2.0); Value t113335 = element(t113334, 3.0); if (t113335.undef()) t113335 = Value(1.28); Value h4_51446 = t113335;
{
Value U2_51448 = f8043(Value((num(zb_51443) - 0.65)), x_51420, x12_51410, z_51421, z1_51411); Value V3_51449 = f8043(add(zb_51443, Value(0.65)), x_51420, x12_51410, z_51421, z1_51411);
if ((less(({ const Value t113336[] = {U2_51448, V3_51449}; call(G.max8_1022, undefined, t113336, uint32_t(2)); }), a3_51444, 1) && less(({ const Value t113337[] = {U2_51448, V3_51449}; call(G.min8_1021, undefined, t113337, uint32_t(2)); }), b_51445, 0))) {
{
Value e_51451 = (({ Value t113344 = ({ Value t113340 = ({ const Value t113338[] = {Value((num(x_51420->v) - num(a3_51444)))}; call(G.abs7_1023, undefined, t113338, uint32_t(1)); }); add(t113340, ({ const Value t113339[] = {Value((num(x12_51410) - num(a3_51444)))}; call(G.abs7_1023, undefined, t113339, uint32_t(1)); })); }); less(t113344, ({ Value t113343 = ({ const Value t113341[] = {Value((num(x_51420->v) - num(b_51445)))}; call(G.abs7_1023, undefined, t113341, uint32_t(1)); }); add(t113343, ({ const Value t113342[] = {Value((num(x12_51410) - num(b_51445)))}; call(G.abs7_1023, undefined, t113342, uint32_t(1)); })); }), 0); }) ? a3_51444 : b_51445); double sg_51452 = Jsign((num(z1_51411) - num(z0_51409->v)));
(void)({ const Value t113345 = out8_51416; ({ const Value t113346[] = {listed({e_51451, Value((num(zb_51443) - (sg_51452 * num(h4_51446))))}), listed({e_51451, add(zb_51443, Value((sg_51452 * num(h4_51446))))})}; invoke(t113345, NM(5), SITE(76567), t113346, uint32_t(2)); }); });
(void)(x_51420->v = e_51451);
(void)(z_51421->v = add(zb_51443, Value((sg_51452 * num(h4_51446)))));
}
}
}
}
(void)({ const Value t113347 = out8_51416; ({ const Value t113348[] = {listed({x12_51410, z1_51411})}; invoke(t113347, NM(5), SITE(76568), t113348, uint32_t(1)); }); });
return ((equal(get(get(self, NM(909), SITE(76569)), NM(9), SITE(76570)), TX(18)) && !truthy(get(self, NM(382), SITE(76571)))) ? ({ Value t113349 = x02_51408->v; f1421(t113349, z0_51409->v, out8_51416); }) : out8_51416);
}
// crate 35537
Value w8112(const Call& c) { Globals& G = *now_; (void)c;     Value K_51833 = c[0]; Value a2_51834 = c[1]; Value x_51835 = c[2]; Value y_51836 = c[3]; Value m3_51837 = c[4]; Value t_51838 = c[5]; Value line8_51839 = c[6]; 
Value P14_51840 = ({ const Value t113871[] = {K_51833, a2_51834, x_51835, y_51836, m3_51837, line8_51839}; call(G.pen2_1045, undefined, t113871, uint32_t(6)); });
(void)({ const Value t113872 = P14_51840; ({ const Value t113873[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(0.34), ({ const Value t113874[] = {TX(418)}; call(t_51838, undefined, t113874, uint32_t(1)); })}; invoke(t113872, NM(212), SITE(76846), t113873, uint32_t(5)); }); });
{ double i_51841 = 0.0;
for (; (i_51841 < 5.0); (i_51841 = (i_51841 + 1.0))) {
(void)({ const Value t113876 = P14_51840; ({ const Value t113877[] = {Value(((-0.26) + (i_51841 * 0.13))), Value(0.36), Value(0.07), ({ const Value t113878[] = {({ const Value t113880 = get(a2_51834, NM(131), SITE(76847)); truthy(t113880) ? t113880 : ({ Value t113879 = listed({TX(395), TX(419), TX(397)}); element(t113879, Jmod(i_51841, 3.0)); }); })}; call(t_51838, undefined, t113878, uint32_t(1)); }), Value(false)}; invoke(t113876, NM(215), SITE(76848), t113877, uint32_t(5)); }); });
} }
return undefined;
}
// gears 43254
Value w8347(const Call& c) { Globals& G = *now_; (void)c;      
return G.gears_1394;
}
// wallfan 48667
Value w8827(const Call& c) { Globals& G = *now_; (void)c;     Value p_55775 = c[0]; Value s2_55776 = c[1]; 
(void)({ const Value t122689 = p_55775; ({ const Value t122690[] = {listed({listed({Value(0.0), Value((-0.24))}), listed({Value(0.0), Value((-0.12))})}), TX(1618), Value(0.03)}; invoke(t122689, NM(168), SITE(82920), t122690, uint32_t(3)); }); });
(void)({ const Value t122691 = p_55775; ({ const Value t122692[] = {Value(0.0), Value(0.0), Value(0.21), TX(6578), TX(6516), Value(0.012)}; invoke(t122691, NM(94), SITE(82921), t122692, uint32_t(6)); }); });
(void)({ const Value t122693 = p_55775; ({ const Value t122694[] = {Value(0.0), Value(0.0), Value(function(w8828, "", 1, {}, 2)), ({ const Value t122695 = get(s2_55776, NM(75), SITE(82922)); truthy(t122695) ? t122695 : Value(0.0); })}; invoke(t122693, NM(410), SITE(82923), t122694, uint32_t(4)); }); });
for (Walk t122696(listed({Value(0.07), Value(0.14)})); t122696.next();) { Value r_55781 = t122696.now();
(void)({ const Value t122697 = p_55775; ({ const Value t122698[] = {Value(0.0), Value(0.0), r_55781, Value(0.0), Value(G.TAU27_1327), TX(6579), Value(0.006)}; invoke(t122697, NM(158), SITE(82924), t122698, uint32_t(7)); }); });
}
(void)({ const Value t122699 = p_55775; ({ const Value t122700[] = {Value(0.0), Value(0.0), Value(0.035), TX(1618)}; invoke(t122699, NM(94), SITE(82925), t122700, uint32_t(4)); }); });
Value u_55777 = ({ const Value t122701 = get(s2_55776, NM(104), SITE(82926)); truthy(t122701) ? t122701 : Value(0.0); });
(void)({ const Value t122702 = get(p_55775, NM(0), SITE(82927)); invoke(t122702, NM(141), SITE(82928), nullptr, uint32_t(0)); });
(void)({ const Value t122703 = get(p_55775, NM(0), SITE(82929)); ({ const Value t122704[] = {Value(0.04), Value((-0.17))}; invoke(t122703, NM(148), SITE(82930), t122704, uint32_t(2)); }); });
{ double n3_55782 = 1.0;
for (; (n3_55782 < 6.0); (n3_55782 = (n3_55782 + 1.0))) {
(void)({ const Value t122706 = get(p_55775, NM(0), SITE(82931)); ({ const Value t122707[] = {Value((0.04 + (n3_55782 * 0.045))), Value(({ double t122710 = ((-0.17) - (n3_55782 * 0.012)); (t122710 + (({ double t122709 = (std::sin(({ double t122708 = (num(u_55777) * 13.0); (t122708 - (n3_55782 * 1.3)); })) * 0.012); (t122709 * n3_55782); }) * 0.5)); }))}; invoke(t122706, NM(147), SITE(82932), t122707, uint32_t(2)); }); });
} }
(void)({ const Value t122711 = p_55775; ({ const Value t122712[] = {TX(6580), Value(0.014)}; invoke(t122711, NM(205), SITE(82933), t122712, uint32_t(2)); }); });
return undefined;
}
// lift 48860
Value w8866(const Call& c) { (void)c;      
return undefined;
}
// leaf 48887
Value w8875(const Call& c) { (void)c;     Value p_55897 = c[0]; Value h4_55898 = c[1]; 
(void)({ const Value t123051 = p_55897; ({ const Value t123052[] = {glue({TX(1697), Value((num(h4_55898) * 0.1)), TX(190), Value((num(h4_55898) * 0.5)), TX(190), Value(((-num(h4_55898)) * 0.08)), TX(190), h4_55898}), Value(0.0), TX(6656), Value(0.012)}; invoke(t123051, NM(766), SITE(83116), t123052, uint32_t(4)); }); });
for (Walk t123053(listed({listed({Value(0.45), Value(1.0)}), listed({Value(0.62), Value((-1.0))}), listed({Value(0.85), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t123053.next();) { const Value t123054 = listOf(t123053.now()); Value y_55899 = element(t123054, 0.0); Value d_55900 = element(t123054, 1.0);
(void)({ const Value t123055 = p_55897; ({ const Value t123056[] = {glue({TX(3803), Value((num(h4_55898) * num(y_55899))), TX(6657), Value(((num(d_55900) * num(h4_55898)) * 0.16)), TX(190), Value((num(h4_55898) * 0.16)), TX(190), Value(((num(d_55900) * num(h4_55898)) * 0.34)), TX(190), Value((num(h4_55898) * 0.04)), TX(6657), Value((((-num(d_55900)) * num(h4_55898)) * 0.14)), TX(190), Value(((-num(h4_55898)) * 0.16)), TX(190), Value((((-num(d_55900)) * num(h4_55898)) * 0.34)), TX(190), Value(((-num(h4_55898)) * 0.04)), TX(3439)}), TX(4100), TX(6658), Value(0.005)}; invoke(t123055, NM(766), SITE(83117), t123056, uint32_t(4)); }); });
}
return undefined;
}
// function 49895
Value w8951(const Call& c) { (void)c;     Value p_56241 = c[0]; Value q3_56242 = c[1]; 
return (({ double t123702 = ({ Value t123700 = get(q3_56242, NM(76), SITE(83587)); (num(t123700) - num(get(q3_56242, NM(75), SITE(83588)))); }); (t123702 > ({ Value t123701 = get(p_56241, NM(76), SITE(83589)); (num(t123701) - num(get(p_56241, NM(75), SITE(83590)))); })); }) ? q3_56242 : p_56241);
}
// function 50534
Value w8969(const Call& c) { Globals& G = *now_; (void)c;      
Value i_56328 = ({ const Value t123837 = G.SE_1459; ({ const Value t123838[] = {Value(G.NOON_1489)}; invoke(t123837, NM(334), SITE(83608), t123838, uint32_t(1)); }); }); double j_56329 = (num(i_56328) * 3.0);
return listed({element(G.LUX_1465, (j_56329 + 1.0)), element(G.LUX_1465, (j_56329 + 2.0)), ({ Value t123839 = G.SUN_1464; element(t123839, ((num(i_56328) * 12.0) + 1.0)); }), ({ Value t123840 = G.SUN_1464; element(t123840, ((num(i_56328) * 12.0) + 2.0)); })});
}
// borgo 56139
Value w9088(const Call& c) { Globals& G = *now_; (void)c;     Value K_56969 = c[0]; Value i_56970 = c[1]; Value T4_56971 = c[2]; 
Value A3_56972 = (truthy(({ const Value t125164[] = {K_56969}; call(G.river3_1603, undefined, t125164, uint32_t(1)); })) ? ({ const Value t125163[] = {K_56969, i_56970, T4_56971, Value(12.0)}; call(G.across_1609, undefined, t125163, uint32_t(4)); }) : made(SHAPE(1490), {T4_56971}));
if (!truthy(A3_56972)) {
return undefined;
}
Value P14_56973 = ({ const Value t125165[] = {K_56969, get(A3_56972, NM(809), SITE(84429)), made(SHAPE(177), {Value((less(({ const Value t125166 = T4_56971; ({ const Value t125167[] = {Value(1.0)}; invoke(t125166, NM(108), SITE(84430), t125167, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1614, undefined, t125165, uint32_t(3)); }); double n3_56974 = (11.0 + double(i32((num(({ const Value t125168 = T4_56971; ({ const Value t125169[] = {Value(2.0)}; invoke(t125168, NM(108), SITE(84431), t125169, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double q2_56975 = 3.0;
for (; (q2_56975 >= 0.0); (q2_56975 = (q2_56975 - 1.0))) {
{
double k_56976 = (n3_56974 - (q2_56975 * 2.0));
{ double e_56977 = 0.0;
for (; (e_56977 < k_56976); (e_56977 = (e_56977 + 1.0))) {
{
double a2_56978 = ({ double t125175 = ((e_56977 - (k_56976 / 2.0)) * 11.4); (t125175 + (5.0 * num(({ const Value t125172 = T4_56971; ({ const Value t125173[] = {Value(({ double t125174 = (q2_56975 * 20.0); (t125174 + e_56977); }))}; invoke(t125172, NM(108), SITE(84432), t125173, uint32_t(1)); }); })))); }); double b_56979 = ({ double t125178 = (q2_56975 * 8.5); (t125178 + (2.5 * num(({ const Value t125176 = T4_56971; ({ const Value t125177[] = {Value((40.0 + e_56977)), Value(q2_56975)}; invoke(t125176, NM(108), SITE(84433), t125177, uint32_t(2)); }); })))); });
if (less(({ const Value t125179 = T4_56971; ({ const Value t125180[] = {Value((60.0 + e_56977)), Value(q2_56975)}; invoke(t125179, NM(108), SITE(84434), t125180, uint32_t(2)); }); }), Value(0.1), 0)) {
{
(void)({ const Value t125181[] = {P14_56973, Value((a2_56978 + 4.0)), Value(b_56979), Value(13.0), Value(double(i32(e_56977) & i32(3.0)))}; call(G.cypress_1612, undefined, t125181, uint32_t(5)); });
continue;
}
}
(void)({ const Value t125182[] = {P14_56973, Value(a2_56978), Value((b_56979 - (5.0 * double((q2_56975 > 0.0))))), Value((8.0 + (4.0 * num(({ const Value t125183 = T4_56971; ({ const Value t125184[] = {Value((80.0 + e_56977)), Value(q2_56975)}; invoke(t125183, NM(108), SITE(84435), t125184, uint32_t(2)); }); }))))), Value(({ double t125187 = (2.0 + double(i32((num(({ const Value t125185 = T4_56971; ({ const Value t125186[] = {Value((90.0 + e_56977)), Value(q2_56975)}; invoke(t125185, NM(108), SITE(84436), t125186, uint32_t(2)); }); })) * 2.6)) | i32(0.0))); (t125187 + ((q2_56975 > 0.0) ? 1.0 : 0.0)); })), ({ Value t125189 = ({ Value t125188 = get(i_56970, NM(86), SITE(84437)); add(t125188, Value((e_56977 * 7.0))); }); add(t125189, Value((q2_56975 * 41.0))); }), made(SHAPE(1491), {Value(((q2_56975 == 0.0) && less(get(T4_56971, NM(200), SITE(84438)), Value(0.8), 1)))})}; call(G.casa_1615, undefined, t125182, uint32_t(7)); });
}
} }
if ((q2_56975 == 2.0)) {
(void)({ const Value t125190[] = {P14_56973, Value((6.0 + (20.0 * (num(({ const Value t125191 = T4_56971; ({ const Value t125192[] = {Value(4.0)}; invoke(t125191, NM(108), SITE(84439), t125192, uint32_t(1)); }); })) - 0.5)))), Value(9.0), Value(36.0), Value(6.0), get(i_56970, NM(86), SITE(84440)), Value(double(i32((num(({ const Value t125193 = T4_56971; ({ const Value t125194[] = {Value(5.0)}; invoke(t125193, NM(108), SITE(84441), t125194, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))}; call(G.bell3_1616, undefined, t125190, uint32_t(7)); });
}
}
} }
(void)({ const Value t125195 = P14_56973; ({ const Value t125196[] = {Value(((-n3_56974) * 6.0)), Value((-1.6)), Value((n3_56974 * 12.4)), Value(2.0), G.STONE2_1606}; invoke(t125195, NM(212), SITE(84442), t125196, uint32_t(5)); }); });
{ double e_56980 = 0.0;
for (; truthy(({ const bool t125198 = (e_56980 < 7.0); !t125198 ? Value(t125198) : get(A3_56972, NM(69), SITE(84443)); })); (e_56980 = (e_56980 + 1.0))) {
{
double a2_56981 = (((-n3_56974) * 5.6) + ((e_56980 * n3_56974) * 1.8));
(void)({ const Value t125199 = P14_56973; ({ const Value t125200[] = {listed({listed({Value(a2_56981), Value((-1.5))}), listed({Value((a2_56981 + 0.6)), Value((-2.6))}), listed({Value((a2_56981 + 5.0)), Value((-2.6))}), listed({Value((a2_56981 + 6.0)), Value((-1.4))})}), ({ Value t125201 = listed({listed({Value(196.0), Value(190.0), Value(178.0)}), listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(168.0), Value(66.0), Value(54.0)})}); element(t125201, Jmod(e_56980, 3.0)); }), Value(false)}; invoke(t125199, NM(211), SITE(84444), t125200, uint32_t(3)); }); });
}
} }
if (truthy(get(A3_56972, NM(69), SITE(84445)))) {
(void)({ const Value t125202[] = {K_56969, P14_56973, Value(((-n3_56974) * 6.0)), Value((n3_56974 * 6.0)), Value(12.0), Value((-2.6))}; call(G.mirror_286, undefined, t125202, uint32_t(6)); });
}
return undefined;
}
// function 56669
Value w9127(const Call& c) { (void)c;   const double N8_57299 = num(c.fn->held_()[0]); const Value i_57290 = c.fn->held_()[1]; const double z1_57297 = num(c.fn->held_()[2]); const Value K_57289 = c.fn->held_()[3]; const Value s0_57296 = c.fn->held_()[4]; const double dir_57292 = num(c.fn->held_()[5]);  Value __57308 = c[0]; Value e_57309 = c[1]; 
return f9126((num(e_57309) / N8_57299), i_57290, z1_57297, K_57289, s0_57296, dir_57292);
}
// bighotel 56731
Value w9130(const Call& c) { (void)c;     Value K_57331 = c[0]; Value i_57332 = c[1]; Value T4_57333 = c[2]; 
Value P14_57334 = f92(K_57331, T4_57333, made(SHAPE(1161), {Value(1.0)})); Value wood4_57335 = listed({Value(128.0), Value(92.0), Value(64.0)}); double n3_57336 = 2.0;
{ double e_57337 = 0.0;
for (; (e_57337 < n3_57336); (e_57337 = (e_57337 + 1.0))) {
{
double a2_57338 = (truthy(e_57337) ? 1.0 : (-30.0)); double w_57339 = (truthy(e_57337) ? 22.0 : 28.0); double f3_57340 = (truthy(e_57337) ? ({ double t126291 = (3.0 + double(i32((num(({ const Value t126287 = T4_57333; ({ const Value t126288[] = {Value(1.0), Value(0.0)}; invoke(t126287, NM(108), SITE(85131), t126288, uint32_t(2)); }); })) * 2.0)) | i32(0.0))); (t126291 - (less(({ const Value t126289 = T4_57333; ({ const Value t126290[] = {Value(1.0), Value(0.0)}; invoke(t126289, NM(108), SITE(85132), t126290, uint32_t(2)); }); }), Value(0.5), 0) ? 0.0 : 1.0)); }) : (4.0 + double(i32((num(({ const Value t126292 = T4_57333; ({ const Value t126293[] = {Value(1.0), Value(0.0)}; invoke(t126292, NM(108), SITE(85133), t126293, uint32_t(2)); }); })) * 2.0)) | i32(0.0)))); double H6_57341 = (3.6 + (f3_57340 * 3.0));
(void)({ const Value t126294 = P14_57334; ({ const Value t126295[] = {listed({listed({Value(a2_57338), Value((-0.4))}), listed({Value(a2_57338), Value(H6_57341)}), listed({Value((a2_57338 + (w_57339 / 2.0))), Value((H6_57341 + 6.4))}), listed({Value((a2_57338 + w_57339)), Value(H6_57341)}), listed({Value((a2_57338 + w_57339)), Value((-0.4))})}), listed({Value(224.0), Value(216.0), Value(200.0)})}; invoke(t126294, NM(211), SITE(85134), t126295, uint32_t(2)); }); });
(void)({ const Value t126296 = P14_57334; ({ const Value t126297[] = {listed({listed({Value(a2_57338), Value((H6_57341 - 5.0))}), listed({Value(a2_57338), Value(H6_57341)}), listed({Value((a2_57338 + (w_57339 / 2.0))), Value((H6_57341 + 6.4))}), listed({Value((a2_57338 + w_57339)), Value(H6_57341)}), listed({Value((a2_57338 + w_57339)), Value((H6_57341 - 5.0))})}), wood4_57335}; invoke(t126296, NM(211), SITE(85135), t126297, uint32_t(2)); }); });
{ double q2_57342 = 0.0;
for (; (q2_57342 < f3_57340); (q2_57342 = (q2_57342 + 1.0))) {
{
double b_57343 = (3.4 + (q2_57342 * 3.0));
(void)({ const Value t126299 = P14_57334; ({ const Value t126300[] = {Value((a2_57338 + 1.8)), Value((b_57343 + 0.9)), Value((truthy(e_57337) ? 5.0 : 7.0)), Value(1.0), Value((truthy(e_57337) ? 4.1 : 3.7)), Value(0.0), Value(1.7), Value(1.8), ({ Value t126302 = ({ Value t126301 = get(i_57332, NM(86), SITE(85136)); add(t126301, Value((e_57337 * 9.0))); }); add(t126302, Value(q2_57342)); })}; invoke(t126299, NM(222), SITE(85137), t126300, uint32_t(9)); }); });
(void)({ const Value t126303 = P14_57334; ({ const Value t126304[] = {Value((a2_57338 - 0.4)), Value(b_57343), Value((w_57339 + 0.8)), Value(0.95), listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t126303, NM(212), SITE(85138), t126304, uint32_t(5)); }); });
if ((less(get(K_57331, NM(307), SITE(85139)), Value(0.3), 0) && less(get(get(K_57331, NM(154), SITE(85140)), NM(231), SITE(85141)), Value(0.1), 1))) {
(void)({ const Value t126305 = P14_57334; ({ const Value t126306[] = {Value((a2_57338 - 0.2)), Value((b_57343 + 0.9)), Value((w_57339 + 0.4)), Value(0.3), (truthy(e_57337) ? listed({Value(214.0), Value(184.0), Value(80.0)}) : listed({Value(196.0), Value(58.0), Value(60.0)})), Value(false)}; invoke(t126305, NM(212), SITE(85142), t126306, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t126307 = P14_57334; ({ const Value t126308[] = {Value((a2_57338 + 1.4)), Value(0.5), Value((truthy(e_57337) ? 2.0 : 4.0)), Value(1.0), Value(5.3), Value(0.0), Value(4.0), Value(2.3), ({ Value t126309 = get(i_57332, NM(86), SITE(85143)); add(t126309, Value(e_57337)); }), made(SHAPE(423), {Value(1.0)})}; invoke(t126307, NM(222), SITE(85144), t126308, uint32_t(10)); }); });
{
double d_57344 = (a2_57338 + (truthy(e_57337) ? 14.0 : 23.4));
(void)({ const Value t126310 = P14_57334; ({ const Value t126311[] = {Value(d_57344), Value((-0.4)), Value(2.6), Value(2.9), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t126310, NM(212), SITE(85145), t126311, uint32_t(5)); }); });
(void)({ const Value t126312 = P14_57334; ({ const Value t126313[] = {Value((d_57344 - 0.8)), Value(2.7), Value(4.2), Value(0.4), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t126312, NM(212), SITE(85146), t126313, uint32_t(5)); }); });
}
(void)({ const Value t126314 = P14_57334; ({ const Value t126315[] = {listed({listed({Value((a2_57338 - 1.8)), Value((H6_57341 - 0.8))}), listed({Value((a2_57338 + (w_57339 / 2.0))), Value((H6_57341 + 6.6))}), listed({Value(((a2_57338 + w_57339) + 1.8)), Value((H6_57341 - 0.8))}), listed({Value(((a2_57338 + w_57339) + 1.8)), Value((H6_57341 - 0.1))}), listed({Value((a2_57338 + (w_57339 / 2.0))), Value((H6_57341 + 7.4))}), listed({Value((a2_57338 - 1.8)), Value((H6_57341 - 0.1))})}), ({ const Value t126316 = P14_57334; ({ const Value t126317[] = {listed({Value(112.0), Value(92.0), Value(78.0)})}; invoke(t126316, NM(217), SITE(85147), t126317, uint32_t(1)); }); })}; invoke(t126314, NM(211), SITE(85148), t126315, uint32_t(2)); }); });
}
} }
return undefined;
}
// shape5 56849
Value w9146(const Call& c) { Globals& G = *now_; (void)c;     Value X_57410 = c[0]; Value z_57411 = c[1]; Value base9_57412 = c[2]; Value k_57413 = c[3]; Value sd_57414 = c[4]; 
Value n3_57415 = ({ const Value t126488[] = {sd_57414, add(Value(1460.0), k_57413), Value((num(X_57410) / ((num(z_57411) * 0.4) + 160.0)))}; call(G.noise_30, undefined, t126488, uint32_t(3)); }); Value g_57416 = ({ const Value t126489[] = {sd_57414, add(Value(1461.0), k_57413), Value((num(X_57410) / ((num(z_57411) * 0.1) + 40.0)))}; call(G.noise_30, undefined, t126489, uint32_t(3)); }); double off3_57417 = Jmax(0.0, (num(z_57411) - 62.0)); double a2_57418 = ((0.185 * Jmin(off3_57417, 170.0)) + ((1.4 * num(n3_57415)) * Jmin(1.0, (off3_57417 / 60.0)))); double b_57419 = ({ double t126491 = ({ double t126490 = Jmax(0.0, (num(z_57411) - 250.0)); (t126490 * (0.15 + (0.09 * num(n3_57415)))); }); (t126491 + ((0.02 * Jmin(num(z_57411), 900.0)) * num(g_57416))); });
return (less(z_57411, Value(62.0), 0) ? base9_57412 : ({ Value t126492 = add(base9_57412, Value(a2_57418)); add(t126492, Value(Jmin(b_57419, (90.0 + (40.0 * num(n3_57415)))))); }));
}
// function 56929
Value w9163(const Call& c) { (void)c;     Value a2_57501 = c[0]; 
return listed({listed({a2_57501, Value((-2.9))}), listed({add(a2_57501, Value(0.04)), Value((-1.75))})});
}
// function 57074
Value w9174(const Call& c) { (void)c;   const Value a2_57536 = c.fn->held_()[0];  Value __57539 = c[0]; Value e_57540 = c[1]; 
return listed({listed({({ Value t126871 = add(a2_57536, Value(0.44)); add(t126871, Value((num(e_57540) * 0.62))); }), Value(0.0)}), listed({({ Value t126872 = add(a2_57536, Value(0.4)); add(t126872, Value((num(e_57540) * 0.62))); }), Value(1.66)})});
}
// H6 57099
Value f9179(double u_57560, Value K_57548, Value i_57549, double d_57551) { 
return add(add(({ const Value t126953 = get(K_57548, NM(63), SITE(85546)); ({ const Value t126954[] = {f9178(u_57560, i_57549, d_57551), Value(f9177(u_57560))}; invoke(t126953, NM(6), SITE(85547), t126954, uint32_t(2)); }); }), Value(1.2)), Value((2.6 * Jmax(0.0, std::sin((u_57560 * 21.0))))));
}
// P14 57122
Value f9181(Value l_57576, Value f3_57577, Value c2_57550, Value x_57572, double d_57551, double m3_57574, Value y_57573, Value K_57548) { 
(void)({ const Value t126959 = c2_57550; invoke(t126959, NM(141), SITE(85550), nullptr, uint32_t(0)); });
(void)({ const Value t126960 = l_57576; ({ const Value t126961[] = {Value(function(w9182, "", 2, {c2_57550, x_57572, Value(d_57551), Value(m3_57574), y_57573}, 2))}; invoke(t126960, NM(12), SITE(85551), t126961, uint32_t(1)); }); });
(void)({ const Value t126962 = c2_57550; invoke(t126962, NM(146), SITE(85552), nullptr, uint32_t(0)); });
(void)({ const Value t126963 = f3_57577; set(c2_57550, NM(49), t126963, SITE(85553)); t126963; });
(void)({ const Value t126964 = c2_57550; invoke(t126964, NM(143), SITE(85554), nullptr, uint32_t(0)); });
(void)({ const Value t126965 = get(K_57548, NM(205), SITE(85555)); set(c2_57550, NM(140), t126965, SITE(85556)); t126965; });
(void)({ const double t126966 = ((m3_57574 > 2.5) ? 1.0 : 0.7); set(c2_57550, NM(144), Value(t126966), SITE(85557)); t126966; });
(void)({ const Value t126967 = c2_57550; invoke(t126967, NM(145), SITE(85558), nullptr, uint32_t(0)); });
return undefined;
}
// function 57199
Value w9189(const Call& c) { (void)c;   const double a2_57612 = num(c.fn->held_()[0]);  Value __57613 = c[0]; Value e_57614 = c[1]; 
return listed({listed({Value(((a2_57612 + 0.3) + (num(e_57614) * 0.3))), Value(0.0)}), listed({Value(((a2_57612 + 0.22) + (num(e_57614) * 0.31))), Value(1.74)})});
}
// warm6 58321
Value w9319(const Call& c) { (void)c;     Value e_58180 = c[0]; 
return Value(less(get(e_58180, NM(307), SITE(86315)), Value(0.25), 0));
}
// disc 58787
Value w9363(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_58287 = c.fn->held_()[0]; const Value X_58288 = c.fn->held_()[1]; const Value Y_58289 = c.fn->held_()[2]; const Value m3_58284 = c.fn->held_()[3]; const Value ink_58285 = c.fn->held_()[4]; const Value x_58282 = c.fn->held_()[5]; const Value dir_58286 = c.fn->held_()[6]; const Value y_58283 = c.fn->held_()[7];  Value a2_58308 = c[0]; Value b_58309 = c[1]; Value r_58310 = c[2]; Value f3_58311 = c[3]; Value s2_58312 = c[4]; 
(void)({ const Value t128430 = c2_58287; invoke(t128430, NM(141), SITE(86472), nullptr, uint32_t(0)); });
(void)({ const Value t128431 = c2_58287; ({ const Value t128432[] = {f9358(a2_58308, x_58282, m3_58284, dir_58286), Value(f9359(b_58309, y_58283, m3_58284)), Value((num(r_58310) * num(m3_58284))), Value(0.0), Value(G.TAU33_1722)}; invoke(t128431, NM(158), SITE(86473), t128432, uint32_t(5)); }); });
if (truthy(f3_58311)) {
{
(void)({ const Value t128433 = f3_58311; set(c2_58287, NM(49), t128433, SITE(86474)); t128433; });
(void)({ const Value t128434 = c2_58287; invoke(t128434, NM(143), SITE(86475), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_58312)) {
{
(void)({ const Value t128435 = ink_58285; set(c2_58287, NM(140), t128435, SITE(86476)); t128435; });
(void)({ const Value t128436 = c2_58287; invoke(t128436, NM(145), SITE(86477), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lyingDog 59982
Value w9455(const Call& c) { Globals& G = *now_; (void)c;     Value K_58870 = c[0]; Value P14_58871 = c[1]; Value a2_58872 = c[2]; Value seed2_58873 = c[3]; 
Value col_58874 = ({ const Value t130139 = K_58870; ({ const Value t130140[] = {({ const Value t130141 = K_58870; ({ const Value t130142[] = {({ const Value t130143 = get(K_58870, NM(154), SITE(87513)); ({ const Value t130144[] = {({ Value t130145 = listed({listed({Value(150.0), Value(112.0), Value(74.0)}), listed({Value(64.0), Value(56.0), Value(52.0)}), listed({Value(196.0), Value(176.0), Value(142.0)})}); element(t130145, Jmod(num(seed2_58873), 3.0)); })}; invoke(t130143, NM(237), SITE(87514), t130144, uint32_t(1)); }); }), get(get(K_58870, NM(154), SITE(87515)), NM(63), SITE(87516)), Value(0.15)}; invoke(t130141, NM(199), SITE(87517), t130142, uint32_t(3)); }); })}; invoke(t130139, NM(198), SITE(87518), t130140, uint32_t(1)); }); }); double b_58875 = (0.01 * std::sin(num(add(Value((num(get(K_58870, NM(105), SITE(87519))) * 2.1)), seed2_58873)))); double up6_58876 = ((std::sin(num(add(Value((num(get(K_58870, NM(105), SITE(87520))) * 0.23)), seed2_58873))) > 0.72) ? 0.14 : 0.0); double tail3_58877 = (truthy(up6_58876) ? (0.05 * std::sin((num(get(K_58870, NM(105), SITE(87521))) * 14.0))) : 0.0);
(void)({ const Value t130146 = P14_58871; ({ const Value t130147[] = {listed({listed({listed({Value((num(a2_58872) - 0.4)), Value(0.09)}), listed({Value((num(a2_58872) - 0.62)), Value((0.05 + tail3_58877))}), listed({Value((num(a2_58872) - 0.72)), Value((0.1 + tail3_58877))})})}), col_58874, Value(Jmax(1.2, (0.05 * num(get(P14_58871, NM(200), SITE(87522))))))}; invoke(t130146, NM(213), SITE(87523), t130147, uint32_t(3)); }); });
(void)({ const Value t130148 = P14_58871; ({ const Value t130149[] = {listed({listed({Value((num(a2_58872) - 0.44)), Value(0.01)}), listed({Value((num(a2_58872) - 0.48)), Value(0.12)}), listed({Value((num(a2_58872) - 0.4)), Value(0.22)}), listed({Value((num(a2_58872) - 0.26)), Value((0.265 + b_58875))}), listed({Value((num(a2_58872) - 0.05)), Value((0.24 + b_58875))}), listed({add(a2_58872, Value(0.14)), Value((0.25 + b_58875))}), listed({add(a2_58872, Value(0.24)), Value(0.22)}), listed({add(a2_58872, Value(0.28)), Value(0.1)}), listed({add(a2_58872, Value(0.5)), Value(0.06)}), listed({add(a2_58872, Value(0.5)), Value(0.01)})}), col_58874}; invoke(t130148, NM(211), SITE(87524), t130149, uint32_t(2)); }); });
(void)({ const Value t130150 = P14_58871; ({ const Value t130151[] = {listed({listed({listed({Value((num(a2_58872) - 0.1)), Value(0.02)}), listed({Value((num(a2_58872) - 0.2)), Value(0.11)}), listed({Value((num(a2_58872) - 0.36)), Value(0.1)})})}), ({ const Value t130152 = K_58870; ({ const Value t130153[] = {G.BLACK8_1725, Value(0.3)}; invoke(t130152, NM(198), SITE(87525), t130153, uint32_t(2)); }); }), Value(0.9)}; invoke(t130150, NM(213), SITE(87526), t130151, uint32_t(3)); }); });
{
double h4_58878 = (up6_58876 * 0.9);
(void)({ const Value t130154 = P14_58871; ({ const Value t130155[] = {listed({listed({add(a2_58872, Value(0.14)), Value(0.2)}), listed({add(a2_58872, Value(0.17)), Value((0.3 + h4_58878))}), listed({add(a2_58872, Value(0.25)), Value((0.36 + h4_58878))}), listed({add(a2_58872, Value(0.35)), Value((0.35 + h4_58878))}), listed({add(a2_58872, Value(0.41)), Value((0.27 + h4_58878))}), listed({add(a2_58872, Value(0.55)), Value((0.24 + h4_58878))}), listed({add(a2_58872, Value(0.57)), Value((0.18 + h4_58878))}), listed({add(a2_58872, Value(0.52)), Value((0.14 + h4_58878))}), listed({add(a2_58872, Value(0.34)), Value((0.12 + h4_58878))}), listed({add(a2_58872, Value(0.24)), Value(0.1)})}), col_58874}; invoke(t130154, NM(211), SITE(87527), t130155, uint32_t(2)); }); });
(void)({ const Value t130156 = P14_58871; ({ const Value t130157[] = {listed({listed({add(a2_58872, Value(0.22)), Value((0.34 + h4_58878))}), listed({add(a2_58872, Value(0.16)), Value((0.2 + h4_58878))}), listed({add(a2_58872, Value(0.22)), Value((0.15 + h4_58878))}), listed({add(a2_58872, Value(0.28)), Value((0.3 + h4_58878))})}), ({ const Value t130158 = K_58870; ({ const Value t130159[] = {({ const Value t130160 = K_58870; ({ const Value t130161[] = {({ const Value t130162 = get(K_58870, NM(154), SITE(87528)); ({ const Value t130163[] = {({ Value t130164 = listed({listed({Value(118.0), Value(84.0), Value(54.0)}), listed({Value(44.0), Value(38.0), Value(36.0)}), listed({Value(160.0), Value(138.0), Value(106.0)})}); element(t130164, Jmod(num(seed2_58873), 3.0)); })}; invoke(t130162, NM(237), SITE(87529), t130163, uint32_t(1)); }); }), get(get(K_58870, NM(154), SITE(87530)), NM(63), SITE(87531)), Value(0.15)}; invoke(t130160, NM(199), SITE(87532), t130161, uint32_t(3)); }); })}; invoke(t130158, NM(198), SITE(87533), t130159, uint32_t(1)); }); }), Value(false)}; invoke(t130156, NM(211), SITE(87534), t130157, uint32_t(3)); }); });
(void)({ const Value t130165 = P14_58871; ({ const Value t130166[] = {add(a2_58872, Value(0.56)), Value((0.22 + h4_58878)), Value(0.022), ({ const Value t130167 = K_58870; ({ const Value t130168[] = {G.BLACK8_1725, Value(0.8)}; invoke(t130167, NM(198), SITE(87535), t130168, uint32_t(2)); }); })}; invoke(t130165, NM(215), SITE(87536), t130166, uint32_t(4)); }); });
(void)({ const Value t130169 = P14_58871; ({ const Value t130170[] = {listed({listed({listed({add(a2_58872, Value(0.37)), Value((0.27 + h4_58878))}), listed({add(a2_58872, Value(0.41)), Value((0.265 + h4_58878))})})}), ({ const Value t130171 = K_58870; ({ const Value t130172[] = {G.BLACK8_1725, Value(0.6)}; invoke(t130171, NM(198), SITE(87537), t130172, uint32_t(2)); }); }), Value(0.9)}; invoke(t130169, NM(213), SITE(87538), t130170, uint32_t(3)); }); });
}
return undefined;
}
// species 61460
Value w9599(const Call& c) { (void)c;     Value r_59493 = c[0]; 
return (less(r_59493, Value(0.74), 0) ? listed({TX(7235), Value(3.6), Value(9.5)}) : (less(r_59493, Value(0.86), 0) ? listed({TX(7056), Value(1.0), Value(2.2)}) : (less(r_59493, Value(0.94), 0) ? listed({TX(7057), Value(0.8), Value(1.7)}) : listed({TX(7236), Value(2.0), Value(4.0)}))));
}
// function 61704
Value w9607(const Call& c) { Globals& G = *now_; (void)c;     Value e_59503 = c[0]; 
return ({ const Value t131439 = ({ const Value t131438[] = {e_59503}; call(G.warm7_1842, undefined, t131438, uint32_t(1)); }); !truthy(t131439) ? t131439 : Value(less(get(get(e_59503, NM(102), SITE(88347)), NM(84), SITE(88348)), Value(19.0), 1)); });
}
// function 62995
Value w9707(const Call& c) { Globals& G = *now_; (void)c;   const Value i_60039 = c.fn->held_()[0];  Value __60044 = c[0]; Value e_60045 = c[1]; 
return listed({Value(((-30.0) + (num(e_60045) * 12.0))), ({ Value t132742 = listed({TX(2040), TX(1943), TX(2042)}); element(t132742, Jmod(num(e_60045), 3.0)); }), ({ Value t132743 = G.PAINT_1889; element(t132743, Jmod(num(add(e_60045, get(i_60039, NM(86), SITE(89091)))), 7.0)); }), Value((truthy(double(i32(num(e_60045)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// beaverpond 63160
Value w9720(const Call& c) { Globals& G = *now_; (void)c;     Value K_60132 = c[0]; Value i_60133 = c[1]; Value T4_60134 = c[2]; 
Value P14_60135 = ({ const Value t133003[] = {K_60132, T4_60134}; call(G.kit3_1879, undefined, t133003, uint32_t(2)); }); Value sky2_60136 = ({ const Value t133004 = K_60132; ({ const Value t133005[] = {({ const Value t133006 = K_60132; ({ const Value t133007[] = {get(get(K_60132, NM(154), SITE(89259)), NM(246), SITE(89260)), get(get(K_60132, NM(154), SITE(89261)), NM(63), SITE(89262)), Value(0.4)}; invoke(t133006, NM(199), SITE(89263), t133007, uint32_t(3)); }); })}; invoke(t133004, NM(198), SITE(89264), t133005, uint32_t(1)); }); });
(void)({ const Value t133008 = P14_60135; ({ const Value t133009[] = {listed({listed({Value((-34.0)), Value((-0.4))}), listed({Value((-28.0)), Value(1.1)}), listed({Value((-4.0)), Value(1.7)}), listed({Value(22.0), Value(1.3)}), listed({Value(32.0), Value((-0.2))}), listed({Value(20.0), Value((-1.4))}), listed({Value((-20.0)), Value((-1.6))})}), sky2_60136}; invoke(t133008, NM(211), SITE(89265), t133009, uint32_t(2)); }); });
(void)({ const Value t133010 = P14_60135; ({ const Value t133011[] = {listed({listed({listed({Value((-26.0)), Value(1.05)}), listed({Value((-6.0)), Value(1.6)}), listed({Value(20.0), Value(1.25)})})}), ({ const Value t133012 = K_60132; ({ const Value t133013[] = {listed({Value(92.0), Value(112.0), Value(66.0)})}; invoke(t133012, NM(253), SITE(89266), t133013, uint32_t(1)); }); }), Value(1.6)}; invoke(t133010, NM(213), SITE(89267), t133011, uint32_t(3)); }); });
{ double e_60137 = 0.0;
for (; (e_60137 < 26.0); (e_60137 = (e_60137 + 1.0))) {
{
double a2_60138 = ((-33.0) + (e_60137 * 2.5));
(void)({ const Value t133015 = P14_60135; ({ const Value t133016[] = {listed({listed({listed({Value((a2_60138 - 1.6)), Value(((-1.5) + (0.7 * num(({ const Value t133017[] = {Value(e_60137), Value(3.0)}; call(G.hash_29, undefined, t133017, uint32_t(2)); })))))}), listed({Value((a2_60138 + 1.8)), Value(((-0.7) + (0.9 * num(({ const Value t133018[] = {Value(e_60137), Value(4.0)}; call(G.hash_29, undefined, t133018, uint32_t(2)); })))))})})}), (truthy(double(i32(e_60137) & i32(1.0))) ? listed({Value(136.0), Value(112.0), Value(86.0)}) : listed({Value(110.0), Value(90.0), Value(70.0)})), Value(Jmax(1.2, (0.2 * num(get(P14_60135, NM(200), SITE(89268))))))}; invoke(t133015, NM(213), SITE(89269), t133016, uint32_t(3)); }); });
}
} }
(void)({ const Value t133019 = P14_60135; ({ const Value t133020[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-1.6)), Value(1.9)}), listed({Value(0.4), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(4.0), Value(0.5)})}), listed({Value(122.0), Value(98.0), Value(74.0)})}; invoke(t133019, NM(211), SITE(89270), t133020, uint32_t(2)); }); });
(void)({ const Value t133021 = P14_60135; ({ const Value t133022[] = {listed({listed({listed({Value((-2.4)), Value(0.7)}), listed({Value(1.0), Value(2.3)})}), listed({listed({Value((-1.0)), Value(0.7)}), listed({Value(2.4), Value(1.7)})}), listed({listed({Value(0.6), Value(0.6)}), listed({Value((-1.0)), Value(1.9)})})}), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(1.0)}; invoke(t133021, NM(213), SITE(89271), t133022, uint32_t(3)); }); });
for (Walk t133023(listed({listed({Value((-20.0)), Value(5.0)}), listed({Value((-15.0)), Value(7.5)}), listed({Value(12.0), Value(6.0)}), listed({Value(18.0), Value(4.4)})})); t133023.next();) { const Value t133024 = listOf(t133023.now()); Value a2_60139 = element(t133024, 0.0); Value h4_60140 = element(t133024, 1.0);
(void)({ const Value t133025 = P14_60135; ({ const Value t133026[] = {listed({listed({listed({a2_60139, Value(0.3)}), listed({add(a2_60139, Value(0.2)), h4_60140})}), listed({listed({add(a2_60139, Value(0.1)), Value((num(h4_60140) * 0.6))}), listed({add(a2_60139, Value(1.0)), Value((num(h4_60140) * 0.75))})})}), listed({Value(168.0), Value(160.0), Value(146.0)}), Value(1.3)}; invoke(t133025, NM(213), SITE(89272), t133026, uint32_t(3)); }); });
}
if ((less(get(get(K_60132, NM(154), SITE(89273)), NM(328), SITE(89274)), Value((-8.0)), 1) && less(get(K_60132, NM(307), SITE(89275)), Value(0.4), 0))) {
{
Value q2_60141 = ({ const Value t133027[] = {K_60132, Value(7.0), Value(0.5), ({ const Value t133028 = T4_60134; ({ const Value t133029[] = {Value(3.0)}; invoke(t133028, NM(108), SITE(89276), t133029, uint32_t(1)); }); })}; call(G.toFro_282, undefined, t133027, uint32_t(4)); }); Value a2_60142 = add(get(q2_60141, NM(0), SITE(89277)), Value(3.0));
(void)({ const Value t133030 = P14_60135; ({ const Value t133031[] = {listed({listed({Value((num(a2_60142) - 0.5)), Value(0.9)}), listed({Value((num(a2_60142) - 0.2)), Value(1.15)}), listed({add(a2_60142, Value(0.4)), Value(1.12)}), listed({add(a2_60142, Value(0.5)), Value(0.92)})}), listed({Value(90.0), Value(66.0), Value(48.0)}), Value(false)}; invoke(t133030, NM(211), SITE(89278), t133031, uint32_t(3)); }); });
(void)({ const Value t133032 = P14_60135; ({ const Value t133033[] = {listed({listed({listed({Value((num(a2_60142) - (0.5 * num(get(q2_60141, NM(96), SITE(89279)))))), Value(0.9)}), listed({Value((num(a2_60142) - (4.0 * num(get(q2_60141, NM(96), SITE(89280)))))), Value(0.8)})})}), ({ const Value t133034 = K_60132; ({ const Value t133035[] = {({ const Value t133036 = K_60132; ({ const Value t133037[] = {get(get(K_60132, NM(154), SITE(89281)), NM(63), SITE(89282)), G.WHITE2_274, Value((0.5 * num(get(get(K_60132, NM(154), SITE(89283)), NM(231), SITE(89284)))))}; invoke(t133036, NM(199), SITE(89285), t133037, uint32_t(3)); }); }), Value(0.4)}; invoke(t133034, NM(198), SITE(89286), t133035, uint32_t(2)); }); }), Value(1.0)}; invoke(t133032, NM(213), SITE(89287), t133033, uint32_t(3)); }); });
}
}
return undefined;
}
// function 63670
Value w9766(const Call& c) { Globals& G = *now_; (void)c;   const double a2_60447 = num(c.fn->held_()[0]); const double W8_60437 = num(c.fn->held_()[1]);  Value q2_60450 = c[0]; 
return listed({listed({Value((a2_60447 + ((num(q2_60450) * W8_60437) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * num(q2_60450)) / 6.0)))))}), listed({Value((a2_60447 + (W8_60437 * num(({ const Value t133928[] = {Value((num(q2_60450) / 6.0)), Value(0.3), Value(0.7)}; call(G.clamp_25, undefined, t133928, uint32_t(3)); }))))), Value(3.0)})});
}
// condor 64165
Value w9834(const Call& c) { Globals& G = *now_; (void)c;     Value K_60796 = c[0]; Value q2_60797 = c[1]; Value T4_60798 = c[2]; 
Value P14_60799 = f92(K_60796, T4_60798, undefined); Value t_60800 = ({ double t134735 = (num(get(K_60796, NM(105), SITE(90346))) * 0.16); add(Value(t134735), get(q2_60797, NM(92), SITE(90347))); }); double x_60801 = (13.0 * std::cos(num(t_60800))); double b_60802 = (15.0 + (2.5 * std::sin((num(t_60800) * 0.7)))); double d_60803 = (((-std::sin(num(t_60800))) > 0.0) ? 1.0 : (-1.0)); double w_60804 = (1.45 * (0.45 + (0.55 * std::fabs(std::sin(num(t_60800))))));
(void)({ const Value t134736 = P14_60799; ({ const Value t134737[] = {listed({listed({Value((x_60801 - w_60804)), Value((b_60802 + 0.32))}), listed({Value((x_60801 - (w_60804 * 0.5))), Value((b_60802 + 0.4))}), listed({Value(x_60801), Value((b_60802 + 0.1))}), listed({Value((x_60801 + (w_60804 * 0.5))), Value((b_60802 + 0.4))}), listed({Value((x_60801 + w_60804)), Value((b_60802 + 0.32))}), listed({Value((x_60801 + (w_60804 * 0.5))), Value((b_60802 + 0.08))}), listed({Value(x_60801), Value((b_60802 - 0.16))}), listed({Value((x_60801 - (w_60804 * 0.5))), Value((b_60802 + 0.08))})}), listed({Value(42.0), Value(40.0), Value(42.0)})}; invoke(t134736, NM(211), SITE(90348), t134737, uint32_t(2)); }); });
(void)({ const Value t134738 = P14_60799; ({ const Value t134739[] = {listed({listed({listed({Value((x_60801 - (w_60804 * 0.75))), Value((b_60802 + 0.27))}), listed({Value((x_60801 - (w_60804 * 0.2))), Value((b_60802 + 0.16))})}), listed({listed({Value((x_60801 + (w_60804 * 0.2))), Value((b_60802 + 0.16))}), listed({Value((x_60801 + (w_60804 * 0.75))), Value((b_60802 + 0.27))})})}), listed({Value(220.0), Value(216.0), Value(208.0)}), Value(Jmax(1.2, (0.1 * num(get(T4_60798, NM(200), SITE(90349))))))}; invoke(t134738, NM(213), SITE(90350), t134739, uint32_t(3)); }); });
(void)({ const Value t134740 = P14_60799; ({ const Value t134741[] = {Value((x_60801 + (0.22 * d_60803))), Value((b_60802 + 0.06)), Value(0.09), listed({Value(206.0), Value(110.0), Value(80.0)}), Value(false)}; invoke(t134740, NM(215), SITE(90351), t134741, uint32_t(5)); }); });
if (truthy(({ const Value t134742[] = {K_60796}; call(G.out5_1902, undefined, t134742, uint32_t(1)); }))) {
{
(void)({ const Value t134743[] = {K_60796, q2_60797, Value((-1.0)), made(SHAPE(204), {TX(614), Value(1.0)})}; call(G.one4_1905, undefined, t134743, uint32_t(4)); });
(void)({ const Value t134744[] = {K_60796, q2_60797, Value(0.6), made(SHAPE(3), {TX(949), Value(1.0)}), Value(1.0)}; call(G.one4_1905, undefined, t134744, uint32_t(5)); });
}
}
return undefined;
}
// function 64903
Value w9916(const Call& c) { (void)c;   const Value a2_61249 = c.fn->held_()[0]; const Value d_61247 = c.fn->held_()[1]; const double w_61250 = num(c.fn->held_()[2]);  Value __61252 = c[0]; Value e_61253 = c[1]; 
return listed({({ Value t135861 = add(a2_61249, Value((0.4 * num(d_61247)))); add(t135861, Value((1.1 * std::cos(((num(e_61253) * 0.628) + w_61250))))); }), Value((3.1 + (0.3 * std::sin(((num(e_61253) * 0.628) + w_61250)))))});
}
// h4 65660
Value f9988(double q2_61750, Value i_61726, Box* e_61746, Value z_61732) { Globals& G = *now_; 
return ({ const Value t137261[] = {get(i_61726, NM(86), SITE(91878)), e_61746->v, add(add(Value(q2_61750), z_61732), Value(40.0))}; call(G.hash_29, undefined, t137261, uint32_t(3)); });
}
// h4 66425
Value f10028(double n4_61906, Value s2_61891) { Globals& G = *now_; 
return ({ const Value t137508[] = {s2_61891, Value(n4_61906)}; call(G.hash_29, undefined, t137508, uint32_t(2)); });
}
// maize 66597
Value w10071(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137698[] = {Value(5.0), G.maize_1970}; call(G.set5_1954, undefined, t137698, uint32_t(2)); });
}
// sees 66875
Value w10096(const Call& c) { (void)c;     Value K_62176 = c[0]; Value X_62177 = c[1]; Value z_62178 = c[2]; 
Value x_62179 = ({ const Value t137855 = K_62176; ({ const Value t137856[] = {X_62177, z_62178}; invoke(t137855, NM(268), SITE(92117), t137856, uint32_t(2)); }); });
return Value((less(x_62179, Value((num(get(get(K_62176, NM(212), SITE(92118)), NM(0), SITE(92119))) - 60.0)), 1) && less(x_62179, add(get(K_62176, NM(272), SITE(92120)), Value(60.0)), 0)));
}
// jackal 67024
Value w10131(const Call& c) { Globals& G = *now_; (void)c;     Value K_62319 = c[0]; Value q2_62320 = c[1]; Value T4_62321 = c[2]; 
(void)f2529(K_62319, q2_62320, T4_62321, TX(7467), ({ const Value t138056[] = {T4_62321, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_1999, undefined, t138056, uint32_t(4)); }), 2.4, 1.3, 70.0, undefined);
return undefined;
}
// picnic 67436
Value w10195(const Call& c) { Globals& G = *now_; (void)c;     Value K_62650 = c[0]; Value q2_62651 = c[1]; Value T4_62652 = c[2]; 
Value P14_62653 = ({ const Value t139048[] = {K_62650, q2_62651, T4_62652}; call(G.straight2_1998, undefined, t139048, uint32_t(3)); }); Value stone2_62654 = ({ const Value t139049 = T4_62652; ({ const Value t139050[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t139049, NM(143), SITE(92861), t139050, uint32_t(1)); }); });
(void)({ double t139051 = (num(get(q2_62651, NM(64), SITE(92862))) - 1.4); Value t139052 = add(get(q2_62651, NM(88), SITE(92863)), Value(1.0)); Value t139053 = get(q2_62651, NM(92), SITE(92864)); f2526(K_62650, TX(2021), Value(t139051), t139052, Value(4.6), t139053, Value(function(w10196, "", 1, {T4_62652}, 2)), undefined, undefined); });
(void)({ const Value t139054 = P14_62653; ({ const Value t139055[] = {Value((-0.9)), Value(0.68), Value(1.8), Value(0.13), stone2_62654}; invoke(t139054, NM(212), SITE(92865), t139055, uint32_t(5)); }); });
(void)({ const Value t139056 = P14_62653; ({ const Value t139057[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.68), stone2_62654}; invoke(t139056, NM(212), SITE(92866), t139057, uint32_t(5)); }); });
for (Walk t139058(listed({Value((-1.5)), Value(1.1)})); t139058.next();) { Value a2_62656 = t139058.now();
(void)({ const Value t139059 = P14_62653; ({ const Value t139060[] = {a2_62656, Value(0.0), Value(0.5), Value(0.42), stone2_62654}; invoke(t139059, NM(212), SITE(92867), t139060, uint32_t(5)); }); });
}
if (less(({ const Value t139061 = T4_62652; ({ const Value t139062[] = {Value(2.0)}; invoke(t139061, NM(108), SITE(92868), t139062, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t139063[] = {K_62650, ({ const Value t139064[] = {K_62650, get(q2_62651, NM(92), SITE(92869)), Value((-0.6))}; call(G.day10_1981, undefined, t139064, uint32_t(3)); }), Value(function(w10197, "", 0, {K_62650, q2_62651, T4_62652}, 2))}; call(G.show_1983, undefined, t139063, uint32_t(3)); });
}
(void)({ const Value t139065 = P14_62653; ({ const Value t139066[] = {Value(2.2), Value(0.0), Value(0.5), Value(0.9), ({ const Value t139067 = T4_62652; ({ const Value t139068[] = {listed({Value(97.0), Value(117.0), Value(83.0)})}; invoke(t139067, NM(143), SITE(92870), t139068, uint32_t(1)); }); })}; invoke(t139065, NM(212), SITE(92871), t139066, uint32_t(5)); }); });
return undefined;
}
// function 68750
Value w10302(const Call& c) { Globals& G = *now_; (void)c;   const Value heap5_63262 = c.fn->held_()[0]; const Value w_63260 = c.fn->held_()[1]; const Value g_63259 = c.fn->held_()[2]; const Value always_63261 = c.fn->held_()[3];  Value K_63263 = c[0]; Value i_63264 = c[1]; Value T4_63265 = c[2]; 
Value f3_63266 = (truthy(({ const Value t140985 = heap5_63262; !truthy(t140985) ? t140985 : call(heap5_63262, undefined, nullptr, uint32_t(0)); })) ? Value(function(w10303, "", 3, {w_63260, g_63259}, 2)) : g_63259);
if ((less(get(i_63264, NM(88), SITE(94191)), Value(92.0), 1) || (!truthy(always_63261) && !truthy(({ const Value t140986 = get(K_63263, NM(183), SITE(94192)); ({ const Value t140987[] = {Value(function(w10304, "", 1, {i_63264}, 2))}; invoke(t140986, NM(8), SITE(94193), t140987, uint32_t(1)); }); }))))) {
return ({ const Value t140988[] = {K_63263, i_63264, T4_63265}; call(f3_63266, undefined, t140988, uint32_t(3)); });
}
Value y_63268 = ({ const Value t140989 = K_63263; ({ const Value t140990[] = {({ const Value t140991 = get(K_63263, NM(101), SITE(94194)); ({ const Value t140992[] = {get(i_63264, NM(64), SITE(94195))}; invoke(t140991, NM(344), SITE(94196), t140992, uint32_t(1)); }); }), get(i_63264, NM(88), SITE(94197))}; invoke(t140989, NM(269), SITE(94198), t140990, uint32_t(2)); }); });
if (less(y_63268, Value(({ Value t140993 = get(T4_63265, NM(33), SITE(94199)); (num(t140993) - (0.1 * num(get(T4_63265, NM(200), SITE(94200))))); })), 1)) {
return ({ const Value t140994[] = {K_63263, i_63264, T4_63265}; call(f3_63266, undefined, t140994, uint32_t(3)); });
}
const Value t140995 = K_63263; needObject(t140995); Value c2_63269 = get(t140995, NM(110), SITE(94201)); Value Q_63271 = ({ const Value t140996 = global(NM(2), SITE(94202)); ({ const Value t140997[] = {K_63263}; invoke(t140996, NM(1466), SITE(94203), t140997, uint32_t(1)); }); }); Value mat5_63272 = ({ const Value t140998[] = {K_63263}; call(G.near5_1728, undefined, t140998, uint32_t(1)); });
(void)({ const Value t140999 = Value(function(w10307, "", 3, {K_63263, c2_63269, i_63264}, 2)); set(Q_63271, NM(107), t140999, SITE(94204)); t140999; });
(void)({ const Value t141000 = Value(function(w10309, "", 4, {K_63263, c2_63269, i_63264}, 2)); set(Q_63271, NM(926), t141000, SITE(94205)); t141000; });
(void)({ const Value t141001 = Value(function(w10311, "", 3, {K_63263, i_63264}, 2)); set(Q_63271, NM(1454), t141001, SITE(94206)); t141001; });
(void)({ const Value t141003 = ({ const Value t141002[] = {listed({Value(136.0), Value(130.0), Value(120.0)})}; call(mat5_63272, undefined, t141002, uint32_t(1)); }); set(c2_63269, NM(49), t141003, SITE(94207)); t141003; });
(void)({ const Value t141004 = c2_63269; ({ const Value t141005[] = {Value(({ Value t141006 = get(T4_63265, NM(90), SITE(94208)); (num(t141006) - (num(w_63260) * num(get(T4_63265, NM(200), SITE(94209))))); })), y_63268, Value(({ double t141007 = (2.0 * num(w_63260)); (t141007 * num(get(T4_63265, NM(200), SITE(94210)))); })), Value(((num(get(T4_63265, NM(33), SITE(94211))) - num(y_63268)) + 2.0))}; invoke(t141004, NM(243), SITE(94212), t141005, uint32_t(4)); }); });
(void)({ const Value t141009 = ({ const Value t141008[] = {listed({Value(164.0), Value(158.0), Value(146.0)})}; call(mat5_63272, undefined, t141008, uint32_t(1)); }); set(c2_63269, NM(49), t141009, SITE(94213)); t141009; });
(void)({ const Value t141010 = c2_63269; ({ const Value t141011[] = {Value(({ Value t141012 = get(T4_63265, NM(90), SITE(94214)); (num(t141012) - (num(w_63260) * num(get(T4_63265, NM(200), SITE(94215))))); })), y_63268, Value(({ double t141013 = (2.0 * num(w_63260)); (t141013 * num(get(T4_63265, NM(200), SITE(94216)))); })), Value(Jmax(1.0, (0.22 * num(get(T4_63265, NM(200), SITE(94217))))))}; invoke(t141010, NM(243), SITE(94218), t141011, uint32_t(4)); }); });
(void)({ const Value t141014[] = {Q_63271, i_63264, ({ Obj* t141015 = object(2); copyInto(t141015, T4_63265); t141015->put(NM(33), y_63268); Value{t141015}; })}; call(g_63259, undefined, t141014, uint32_t(3)); });
return undefined;
}
// function 69075
Value w10357(const Call& c) { (void)c;   const Value K_63419 = c.fn->held_()[0]; const Value S37_63416 = c.fn->held_()[1];   
(void)({ const Value t141410 = K_63419; ({ const Value t141411[] = {add(get(S37_63416, NM(90), SITE(94454)), Value(0.1)), add(get(S37_63416, NM(88), SITE(94455)), Value(0.5)), ({ Obj* t141412 = object(3); copyInto(t141412, ({ const Value t141413 = K_63419; ({ const Value t141414[] = {Value(double(i32(num(get(S37_63416, NM(92), SITE(94456)))) & i32(1023.0)))}; invoke(t141413, NM(330), SITE(94457), t141414, uint32_t(1)); }); })); t141412->put(NM(33), Value(0.0)); t141412->put(NM(96), Value(1.0)); Value{t141412}; })}; invoke(t141410, NM(107), SITE(94458), t141411, uint32_t(3)); }); });
(void)({ const Value t141415 = K_63419; ({ const Value t141416[] = {add(get(S37_63416, NM(90), SITE(94459)), Value(1.9)), Value((num(get(S37_63416, NM(88), SITE(94460))) - 0.6)), ({ Obj* t141417 = object(3); copyInto(t141417, ({ const Value t141418 = K_63419; ({ const Value t141419[] = {Value(double(i32(num(add(get(S37_63416, NM(92), SITE(94461)), Value(5.0)))) & i32(1023.0)))}; invoke(t141418, NM(330), SITE(94462), t141419, uint32_t(1)); }); })); t141417->put(NM(95), TX(49)); t141417->put(NM(96), Value((-1.0))); Value{t141417}; })}; invoke(t141415, NM(107), SITE(94463), t141416, uint32_t(3)); }); });
return undefined;
}
// P26 69425
Value w10397(const Call& c) { (void)c;     Value t_63554 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(348)))), TX(24)) ? t_63554 : ({ const Value t141860[] = {t_63554}; construct(global(NM(348), SITE(94712)), t141860, uint32_t(1)); }));
}
// stool 71126
Value w10507(const Call& c) { (void)c;     Value P14_64374 = c[0]; Value a2_64375 = c[1]; Value q2_64376 = c[2]; 
(void)({ const Value t144050 = P14_64374; ({ const Value t144051[] = {listed({listed({Value((num(a2_64375) - 0.16)), Value(0.0)}), listed({Value((num(a2_64375) - 0.12)), Value(0.34)}), listed({add(a2_64375, Value(0.12)), Value(0.34)}), listed({add(a2_64375, Value(0.16)), Value(0.0)})}), q2_64376, Value(false)}; invoke(t144050, NM(211), SITE(96057), t144051, uint32_t(3)); }); });
(void)({ const Value t144052 = P14_64374; ({ const Value t144053[] = {Value((num(a2_64375) - 0.17)), Value(0.3), Value(0.34), Value(0.08), q2_64376, Value(false)}; invoke(t144052, NM(212), SITE(96058), t144053, uint32_t(6)); }); });
return undefined;
}
// greattemple 73116
Value w10626(const Call& c) { Globals& G = *now_; (void)c;     Value K_65268 = c[0]; Value i_65269 = c[1]; Value T4_65270 = c[2]; 
const Value t146640 = T4_65270; needObject(t146640); Value r_65271 = get(t146640, NM(108), SITE(97730)); Value P14_65272 = ({ const Value t146641[] = {K_65268, T4_65270}; call(G.P0_2148, undefined, t146641, uint32_t(2)); }); const Value t146642 = K_65268; needObject(t146642); Value L2_65273 = get(t146642, NM(154), SITE(97731)); Value w_65274 = ({ const Value t146643 = T4_65270; ({ const Value t146644[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t146643, NM(206), SITE(97732), t146644, uint32_t(1)); }); }); Value g_65275 = ({ const Value t146645 = T4_65270; ({ const Value t146646[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t146645, NM(206), SITE(97733), t146646, uint32_t(1)); }); }); Value dk_65276 = ({ const Value t146647[] = {K_65268, Value(0.5)}; call(G.shade5_2149, undefined, t146647, uint32_t(2)); }); double H6_65277 = (44.0 + (10.0 * num(({ const Value t146648[] = {Value(1.0)}; call(r_65271, undefined, t146648, uint32_t(1)); })))); double u_65278 = (H6_65277 / 52.0);
(void)({ const Value t146649 = P14_65272; ({ const Value t146650[] = {Value(((-46.0) * u_65278)), Value(0.0), Value((92.0 * u_65278)), Value(3.0), ({ const Value t146651 = T4_65270; ({ const Value t146652[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t146651, NM(206), SITE(97734), t146652, uint32_t(1)); }); })}; invoke(t146649, NM(212), SITE(97735), t146650, uint32_t(5)); }); });
{ double e_65280 = 0.0;
for (; (e_65280 < 12.0); (e_65280 = (e_65280 + 1.0))) {
(void)({ const Value t146654 = P14_65272; ({ const Value t146655[] = {Value((((-45.0) + (e_65280 * 8.2)) * u_65278)), Value(3.0), Value(1.0), Value(1.4), ({ const Value t146656 = T4_65270; ({ const Value t146657[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t146656, NM(206), SITE(97736), t146657, uint32_t(1)); }); }), Value(false)}; invoke(t146654, NM(212), SITE(97737), t146655, uint32_t(6)); }); });
} }
Value st4_65279 = listed({listed({Value(31.0), Value(0.0), Value(12.0)}), listed({Value(27.0), Value(12.0), Value(4.0)}), listed({Value(23.0), Value(16.0), Value(3.4)}), listed({Value(18.0), Value(19.4), Value(3.2)}), listed({Value(13.4), Value(22.6), Value(3.0)})});
for (Walk t146658(st4_65279); t146658.next();) { const Value t146659 = listOf(t146658.now()); Value a2_65281 = element(t146659, 0.0); Value y_65282 = element(t146659, 1.0); Value h4_65283 = element(t146659, 2.0);
{
(void)({ const Value t146660 = P14_65272; ({ const Value t146661[] = {Value(((-num(a2_65281)) * u_65278)), Value((num(y_65282) * u_65278)), Value(((2.0 * num(a2_65281)) * u_65278)), Value((num(h4_65283) * u_65278)), w_65274}; invoke(t146660, NM(212), SITE(97738), t146661, uint32_t(5)); }); });
(void)({ const Value t146662 = P14_65272; ({ const Value t146663[] = {listed({listed({listed({Value(((-num(a2_65281)) * u_65278)), Value((num(add(y_65282, h4_65283)) * u_65278))}), listed({Value((num(a2_65281) * u_65278)), Value((num(add(y_65282, h4_65283)) * u_65278))})})}), g_65275, Value(Jmax(1.0, (0.3 * num(get(T4_65270, NM(200), SITE(97739))))))}; invoke(t146662, NM(213), SITE(97740), t146663, uint32_t(3)); }); });
for (Walk t146664(listed({Value((-1.0)), Value(1.0)})); t146664.next();) { Value d_65284 = t146664.now();
(void)({ const Value t146665 = P14_65272; ({ const Value t146666[] = {listed({listed({Value(((num(d_65284) * num(a2_65281)) * u_65278)), Value((num(add(y_65282, h4_65283)) * u_65278))}), listed({Value(((num(d_65284) * (num(a2_65281) - 1.1)) * u_65278)), Value((num(add(add(y_65282, h4_65283), Value(3.4))) * u_65278))}), listed({Value(((num(d_65284) * (num(a2_65281) - 2.2)) * u_65278)), Value((num(add(y_65282, h4_65283)) * u_65278))})}), w_65274}; invoke(t146665, NM(211), SITE(97741), t146666, uint32_t(2)); }); });
}
}
}
for (Walk t146667(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t146667.next();) { Value a2_65285 = t146667.now();
{
(void)({ const Value t146668 = P14_65272; ({ const Value t146669[] = {listed({listed({Value(((num(a2_65285) - 5.0) * u_65278)), Value(0.0)}), listed({Value(((num(a2_65285) - 5.0) * u_65278)), Value((8.0 * u_65278))}), listed({Value((num(a2_65285) * u_65278)), Value(((truthy(a2_65285) ? 13.0 : 16.0) * u_65278))}), listed({Value((num(add(a2_65285, Value(5.0))) * u_65278)), Value((8.0 * u_65278))}), listed({Value((num(add(a2_65285, Value(5.0))) * u_65278)), Value(0.0)})}), w_65274}; invoke(t146668, NM(211), SITE(97742), t146669, uint32_t(2)); }); });
(void)({ const Value t146670 = P14_65272; ({ const Value t146671[] = {listed({listed({Value(((num(a2_65285) - 1.8) * u_65278)), Value(0.0)}), listed({Value(((num(a2_65285) - 1.8) * u_65278)), Value((4.4 * u_65278))}), listed({Value(((num(a2_65285) - 1.6) * u_65278)), Value((6.6 * u_65278)), Value((num(a2_65285) * u_65278)), Value((6.8 * u_65278))}), listed({Value((num(add(a2_65285, Value(1.6))) * u_65278)), Value((6.6 * u_65278)), Value((num(add(a2_65285, Value(1.8))) * u_65278)), Value((4.4 * u_65278))}), listed({Value((num(add(a2_65285, Value(1.8))) * u_65278)), Value(0.0)})}), dk_65276}; invoke(t146670, NM(461), SITE(97743), t146671, uint32_t(2)); }); });
}
}
(void)({ const Value t146672 = P14_65272; ({ const Value t146673[] = {listed({listed({Value(((-9.0) * u_65278)), Value((25.6 * u_65278))}), listed({Value(((-9.0) * u_65278)), Value((36.0 * u_65278)), Value(((-3.0) * u_65278)), Value((42.0 * u_65278))}), listed({Value(((-0.7) * u_65278)), Value((47.0 * u_65278))}), listed({Value(0.0), Value(H6_65277)}), listed({Value((0.7 * u_65278)), Value((47.0 * u_65278))}), listed({Value((3.0 * u_65278)), Value((42.0 * u_65278))}), listed({Value((9.0 * u_65278)), Value((36.0 * u_65278)), Value((9.0 * u_65278)), Value((25.6 * u_65278))})}), g_65275}; invoke(t146672, NM(461), SITE(97744), t146673, uint32_t(2)); }); });
(void)({ const Value t146674 = P14_65272; ({ const Value t146675[] = {({ const Value t146676 = listed({Value(28.0), Value(31.0), Value(34.0), Value(37.0), Value(40.0)}); ({ const Value t146677[] = {Value(function(w10627, "", 1, {Value(u_65278)}, 2))}; invoke(t146676, NM(41), SITE(97745), t146677, uint32_t(1)); }); }), ({ const Value t146678[] = {K_65268, Value(0.22)}; call(G.shade5_2149, undefined, t146678, uint32_t(2)); }), Value(0.8)}; invoke(t146674, NM(213), SITE(97746), t146675, uint32_t(3)); }); });
if (less(get(L2_65273, NM(189), SITE(97747)), Value(0.01), 1)) {
{
(void)({ const Value t146679[] = {K_65268, ({ const Value t146680 = P14_65272; ({ const Value t146681[] = {Value(0.0)}; invoke(t146680, NM(90), SITE(97748), t146681, uint32_t(1)); }); }), ({ const Value t146682 = P14_65272; ({ const Value t146683[] = {Value((24.0 * u_65278))}; invoke(t146682, NM(207), SITE(97749), t146683, uint32_t(1)); }); }), Value(((46.0 * u_65278) * num(get(T4_65270, NM(200), SITE(97750))))), listed({Value(255.0), Value(208.0), Value(124.0)}), Value((0.5 * num(get(L2_65273, NM(189), SITE(97751)))))}; call(G.glow2_2079, undefined, t146679, uint32_t(6)); });
(void)({ Value t146687 = get(K_65268, NM(110), SITE(97754)); ({ const Value t146686 = ({ const Value t146684 = K_65268; ({ const Value t146685[] = {listed({Value(255.0), Value(214.0), Value(132.0)}), Value((0.2 * num(get(L2_65273, NM(189), SITE(97752)))))}; invoke(t146684, NM(198), SITE(97753), t146685, uint32_t(2)); }); }); set(t146687, NM(49), t146686, SITE(97755)); t146686; }); });
(void)({ const Value t146688 = get(K_65268, NM(110), SITE(97756)); ({ const Value t146689[] = {({ const Value t146690 = P14_65272; ({ const Value t146691[] = {Value(((-30.0) * u_65278))}; invoke(t146690, NM(90), SITE(97757), t146691, uint32_t(1)); }); }), ({ const Value t146692 = P14_65272; ({ const Value t146693[] = {Value((12.0 * u_65278))}; invoke(t146692, NM(207), SITE(97758), t146693, uint32_t(1)); }); }), Value(((60.0 * u_65278) * num(get(T4_65270, NM(200), SITE(97759))))), Value(((12.0 * u_65278) * num(get(T4_65270, NM(200), SITE(97760)))))}; invoke(t146688, NM(243), SITE(97761), t146689, uint32_t(4)); }); });
}
}
if (less(get(L2_65273, NM(230), SITE(97762)), Value(0.2), 1)) {
{
double d_65288 = (num(({ const Value t146694[] = {K_65268}; call(G.sunSide2_2082, undefined, t146694, uint32_t(1)); })) * u_65278);
(void)({ const Value t146695 = P14_65272; ({ const Value t146696[] = {listed({listed({Value((7.6 * d_65288)), Value((27.0 * u_65278))}), listed({Value((7.4 * d_65288)), Value((35.0 * u_65278)), Value((2.6 * d_65288)), Value((41.0 * u_65278))}), listed({Value((4.4 * d_65288)), Value((34.0 * u_65278)), Value((4.4 * d_65288)), Value((27.0 * u_65278))})}), ({ const Value t146697 = K_65268; ({ const Value t146698[] = {listed({Value(255.0), Value(244.0), Value(200.0)}), Value((0.26 * num(get(L2_65273, NM(230), SITE(97763)))))}; invoke(t146697, NM(198), SITE(97764), t146698, uint32_t(2)); }); }), Value(false)}; invoke(t146695, NM(461), SITE(97765), t146696, uint32_t(3)); }); });
}
}
return undefined;
}
// function 75122
Value w10793(const Call& c) { Globals& G = *now_; (void)c;   const double n3_66498 = num(c.fn->held_()[0]); const Value K_66492 = c.fn->held_()[1]; const Value q2_66493 = c.fn->held_()[2]; const double dir_66495 = num(c.fn->held_()[3]); const Value u_66496 = c.fn->held_()[4]; const Value T4_66494 = c.fn->held_()[5];   
{ double j_66504 = 0.0;
for (; (j_66504 < n3_66498); (j_66504 = (j_66504 + 1.0))) {
(void)({ const Value t150156 = K_66492; ({ const Value t150157[] = {TX(1145), ({ Value t150158 = get(q2_66493, NM(64), SITE(99854)); add(t150158, Value((dir_66495 * (num(u_66496) - (j_66504 * 3.0))))); }), ({ Value t150159 = get(q2_66493, NM(88), SITE(99855)); add(t150159, Value((Jmod(j_66504, 2.0) * 1.1))); }), made(SHAPE(1706), {Value(dir_66495), Value(({ double t150160 = (num(u_66496) * 1.6); (t150160 + j_66504); })), ({ Value t150161 = get(K_66492, NM(105), SITE(99856)); add(t150161, Value(j_66504)); }), ({ Value t150163 = listed({TX(7616), TX(7303), TX(7640)}); element(t150163, Jmod(double(i32(num(({ double t150162 = j_66504; add(Value(t150162), get(q2_66493, NM(92), SITE(99857))); }))) & i32(255.0)), 3.0)); }), TX(7617)})}; invoke(t150156, NM(926), SITE(99858), t150157, uint32_t(4)); }); });
} }
double X_66499 = (({ Value t150164 = get(q2_66493, NM(64), SITE(99859)); (num(t150164) - (dir_66495 * ((n3_66498 * 3.0) - num(u_66496)))); }) - (dir_66495 * 0.4));
(void)({ const Value t150165 = K_66492; ({ const Value t150166[] = {Value(X_66499), Value((num(get(q2_66493, NM(88), SITE(99860))) - 0.3)), ({ Obj* t150167 = object(4); copyInto(t150167, ({ const Value t150168 = K_66492; ({ const Value t150169[] = {get(q2_66493, NM(92), SITE(99861))}; invoke(t150168, NM(330), SITE(99862), t150169, uint32_t(1)); }); })); t150167->put(NM(96), Value(dir_66495)); t150167->put(NM(93), Value((num(u_66496) * 4.2))); t150167->put(NM(10), TX(924)); Value{t150167}; })}; invoke(t150165, NM(107), SITE(99863), t150166, uint32_t(3)); }); });
const Value t150171 = listOf(({ const Value t150170[] = {K_66492, Value(X_66499), Value((num(get(q2_66493, NM(88), SITE(99864))) - 0.3))}; call(G.foot4_2120, undefined, t150170, uint32_t(3)); })); Value x_66500 = element(t150171, 0.0); Value y_66501 = element(t150171, 1.0); Value m3_66502 = element(t150171, 2.0); Value P14_66503 = ({ const Value t150172[] = {K_66492, x_66500, y_66501, m3_66502, get(T4_66494, NM(205), SITE(99865)), Value(dir_66495)}; call(G.pen5_2078, undefined, t150172, uint32_t(6)); });
(void)({ const Value t150173 = P14_66503; ({ const Value t150174[] = {listed({listed({Value((-0.38)), Value(1.64)}), listed({Value(0.0), Value(2.02)}), listed({Value(0.38), Value(1.64)})}), ({ const Value t150175 = T4_66494; ({ const Value t150176[] = {listed({Value(196.0), Value(164.0), Value(104.0)})}; invoke(t150175, NM(143), SITE(99866), t150176, uint32_t(1)); }); })}; invoke(t150173, NM(211), SITE(99867), t150174, uint32_t(2)); }); });
return undefined;
}
// strand 75280
Value w10822(const Call& c) { Globals& G = *now_; (void)c;     Value X_66673 = c[0]; Value z_66674 = c[1]; Value base9_66675 = c[2]; Value k_66676 = c[3]; Value sd_66677 = c[4]; 
return (less(z_66674, Value(45.0), 0) ? base9_66675 : ({ const Value t150484[] = {base9_66675, Value((1.4 + (0.8 * num(({ const Value t150485[] = {sd_66677, k_66676, X_66673, z_66674}; call(G.roll2_2229, undefined, t150485, uint32_t(4)); }))))), Value(Jpow(num(({ const Value t150486[] = {z_66674, Value(45.0), Value(92.0)}; call(G.ease_28, undefined, t150486, uint32_t(3)); })), 0.6))}; call(G.mix_26, undefined, t150484, uint32_t(3)); }));
}
// species 75700
Value w10844(const Call& c) { (void)c;     Value r_66716 = c[0]; 
return (less(r_66716, Value(0.3), 0) ? listed({TX(1963), Value(6.0), Value(10.0)}) : (less(r_66716, Value(0.56), 0) ? listed({TX(7647), Value(2.6), Value(4.6)}) : (less(r_66716, Value(0.74), 0) ? listed({TX(7517), Value(9.0), Value(16.0)}) : (less(r_66716, Value(0.9), 0) ? listed({TX(1962), Value(6.0), Value(10.0)}) : listed({TX(79), Value(1.0), Value(2.2)})))));
}
// lorry 76750
Value w10905(const Call& c) { Globals& G = *now_; (void)c;     Value S37_66850 = c[0]; 
const Value t150902 = S37_66850; needObject(t150902); Value K_66851 = get(t150902, NM(968), SITE(100253)); Value P14_66852 = get(t150902, NM(614), SITE(100254));
(void)({ const Value t150903 = K_66851; ({ const Value t150904[] = {made(SHAPE(430), {TX(1274), get(S37_66850, NM(90), SITE(100255)), Value((less(({ const Value t150905 = S37_66850; ({ const Value t150906[] = {Value(4.0)}; invoke(t150905, NM(108), SITE(100256), t150906, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t150907 = listed({TX(7559), TX(7652), TX(7570)}); element(t150907, Jmod(num(get(S37_66850, NM(92), SITE(100257))), 3.0)); }), Value(0.0), Value(1.0), Value(true)}), get(S37_66850, NM(88), SITE(100258)), get(get(K_66851, NM(101), SITE(100259)), NM(344), SITE(100260))}; invoke(t150903, NM(1454), SITE(100261), t150904, uint32_t(3)); }); });
double d_66853 = (less(({ const Value t150908 = S37_66850; ({ const Value t150909[] = {Value(4.0)}; invoke(t150908, NM(108), SITE(100262), t150909, uint32_t(1)); }); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t150910 = S37_66850; ({ const Value t150911[] = {Value(function(w10906, "", 0, {S37_66850, Value(d_66853)}, 2))}; invoke(t150910, NM(1015), SITE(100263), t150911, uint32_t(1)); }); });
(void)({ const Value t150912[] = {S37_66850, listed({Value((d_66853 * 1.6))})}; call(G.buyers2_2255, undefined, t150912, uint32_t(2)); });
(void)({ P14_66852; undefined; });
return undefined;
}
// function 76861
Value w10921(const Call& c) { (void)c;     const Value t151007 = listOf(c[0]); Value k_66900 = element(t151007, 0.0); Value f3_66901 = element(t151007, 1.0); 
return listed({k_66900, Value(function(w10922, "", 1, {f3_66901}, 2))});
}
// fair 77030
Value w10946(const Call& c) { Globals& G = *now_; (void)c;     Value e_67013 = c[0]; 
return ({ const Value t151329 = ({ const Value t151328[] = {e_67013}; call(G.day12_2279, undefined, t151328, uint32_t(1)); }); !truthy(t151329) ? t151329 : Value(less(get(get(e_67013, NM(102), SITE(100493)), NM(83), SITE(100494)), Value(0.15), 0)); });
}
// function 77392
Value w10972(const Call& c) { (void)c;     Value q2_67100 = c[0]; 
return Value(!equal(element(q2_67100, 0.0), TX(836)));
}
// function 78769
Value w11058(const Call& c) { (void)c;     Value x_67563 = c[0]; 
return listed({listed({x_67563, Value(5.4)}), listed({x_67563, Value(9.0)})});
}
// truckstop 79239
Value w11095(const Call& c) { Globals& G = *now_; (void)c;     Value K_67865 = c[0]; Value i_67866 = c[1]; Value T4_67867 = c[2]; 
Value P14_67868 = ({ const Value t153670[] = {K_67865, i_67866, T4_67867}; call(G.begin_2315, undefined, t153670, uint32_t(3)); }); Value q2_67869 = ({ const Value t153671 = T4_67867; ({ const Value t153672[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t153671, NM(206), SITE(101836), t153672, uint32_t(1)); }); }); const Value t153673 = K_67865; needObject(t153673); Value L2_67870 = get(t153673, NM(154), SITE(101837));
(void)({ const Value t153674 = P14_67868; ({ const Value t153675[] = {Value((-10.0)), Value(0.0), Value(24.0), Value(4.6), q2_67869}; invoke(t153674, NM(212), SITE(101838), t153675, uint32_t(5)); }); });
(void)({ const Value t153676 = P14_67868; ({ const Value t153677[] = {Value((-10.0)), Value(3.4), Value(24.0), Value(1.2), ({ const Value t153678 = T4_67867; ({ const Value t153679[] = {listed({Value(188.0), Value(66.0), Value(58.0)})}; invoke(t153678, NM(206), SITE(101839), t153679, uint32_t(1)); }); })}; invoke(t153676, NM(212), SITE(101840), t153677, uint32_t(5)); }); });
(void)({ const Value t153680 = P14_67868; ({ const Value t153681[] = {TX(7794), Value(2.0), Value(3.66), Value(0.8), ({ const Value t153682 = K_67865; ({ const Value t153683[] = {G.WHITE15_2304, Value(0.95)}; invoke(t153682, NM(198), SITE(101841), t153683, uint32_t(2)); }); })}; invoke(t153680, NM(60), SITE(101842), t153681, uint32_t(5)); }); });
(void)({ const Value t153684 = P14_67868; ({ const Value t153685[] = {Value((-8.0)), Value(0.8), Value(14.0), Value(2.0), ({ const Value t153686 = K_67865; ({ const Value t153687[] = {({ const Value t153688 = K_67865; ({ const Value t153689[] = {({ const Value t153690 = L2_67870; ({ const Value t153691[] = {listed({Value(88.0), Value(106.0), Value(112.0)})}; invoke(t153690, NM(237), SITE(101843), t153691, uint32_t(1)); }); }), G.WARM14_2305, Value((0.85 * num(get(L2_67870, NM(189), SITE(101844)))))}; invoke(t153688, NM(199), SITE(101845), t153689, uint32_t(3)); }); })}; invoke(t153686, NM(198), SITE(101846), t153687, uint32_t(1)); }); })}; invoke(t153684, NM(212), SITE(101847), t153685, uint32_t(5)); }); });
(void)({ const Value t153692 = P14_67868; ({ const Value t153693[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(25.0)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(27.0), Value(25.0)})})}), ({ const Value t153694 = T4_67867; ({ const Value t153695[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; invoke(t153694, NM(206), SITE(101848), t153695, uint32_t(1)); }); }), Value(1.4)}; invoke(t153692, NM(213), SITE(101849), t153693, uint32_t(3)); }); });
(void)({ const Value t153696 = P14_67868; ({ const Value t153697[] = {Value(19.0), Value(22.0), Value(13.0), Value(8.0), ({ const Value t153698 = T4_67867; ({ const Value t153699[] = {listed({Value(52.0), Value(92.0), Value(128.0)})}; invoke(t153698, NM(206), SITE(101850), t153699, uint32_t(1)); }); })}; invoke(t153696, NM(212), SITE(101851), t153697, uint32_t(5)); }); });
(void)({ const Value t153700[] = {K_67865, P14_67868, TX(6948), Value(25.5), Value(26.4), Value(2.6), get(G.NEON3_2073, NM(876), SITE(101852))}; call(G.neonText2_2081, undefined, t153700, uint32_t(7)); });
(void)({ const Value t153701[] = {K_67865, P14_67868, TX(7795), Value(25.5), Value(23.4), Value(1.9), get(G.NEON3_2073, NM(307), SITE(101853))}; call(G.neonText2_2081, undefined, t153701, uint32_t(7)); });
(void)({ const Value t153702[] = {K_67865, i_67866, Value((num(get(i_67866, NM(88), SITE(101854))) - 5.0)), listed({listed({Value((-32.0)), TX(6951), TX(7499), Value(1.0)}), listed({Value((-52.0)), TX(2036), TX(7796), Value(1.0)}), listed({Value(38.0), TX(6951), TX(6337), Value((-1.0))})})}; call(G.cars4_2318, undefined, t153702, uint32_t(4)); });
(void)({ const Value t153703[] = {K_67865, P14_67868, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(14.0), Value(5.0)})}), G.WHITE15_2304}; call(G.lampRow_2128, undefined, t153703, uint32_t(4)); });
return undefined;
}
// bonfire 79533
Value w11122(const Call& c) { Globals& G = *now_; (void)c;     Value K_68075 = c[0]; Value q2_68076 = c[1]; Value T4_68077 = c[2]; 
Value P14_68078 = ({ const Value t154227[] = {K_68075, T4_68077}; call(G.small5_2316, undefined, t154227, uint32_t(2)); }); Value t_68079 = get(K_68075, NM(105), SITE(102191)); double f3_68080 = (0.8 + ({ double t154228 = (0.2 * std::sin((num(t_68079) * 9.0))); (t154228 * std::sin((num(t_68079) * 5.3))); }));
(void)({ const Value t154229[] = {K_68075, ({ const Value t154230 = P14_68078; ({ const Value t154231[] = {Value(0.0)}; invoke(t154230, NM(90), SITE(102192), t154231, uint32_t(1)); }); }), ({ const Value t154232 = P14_68078; ({ const Value t154233[] = {Value(0.6)}; invoke(t154232, NM(207), SITE(102193), t154233, uint32_t(1)); }); }), Value((4.4 * num(get(T4_68077, NM(200), SITE(102194))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(((0.7 * f3_68080) * num(get(get(K_68075, NM(154), SITE(102195)), NM(189), SITE(102196)))))}; call(G.glow2_2079, undefined, t154229, uint32_t(6)); });
for (Walk t154234(listed({listed({Value((-0.2)), Value(1.2), listed({Value(255.0), Value(140.0), Value(60.0)})}), listed({Value(0.15), Value(0.95), listed({Value(255.0), Value(190.0), Value(90.0)})}), listed({Value(0.0), Value(0.7), listed({Value(255.0), Value(236.0), Value(170.0)})})})); t154234.next();) { const Value t154235 = listOf(t154234.now()); Value a2_68081 = element(t154235, 0.0); Value h4_68082 = element(t154235, 1.0); Value col_68083 = element(t154235, 2.0);
(void)({ const Value t154236 = P14_68078; ({ const Value t154237[] = {listed({listed({Value((num(a2_68081) - 0.4)), Value(0.05)}), listed({Value((num(a2_68081) - 0.35)), Value((0.5 * num(h4_68082))), add(a2_68081, Value((0.1 * std::sin(({ double t154238 = (num(t_68079) * 7.0); (t154238 + (num(a2_68081) * 9.0)); }))))), Value(((1.3 * num(h4_68082)) * f3_68080))}), listed({add(a2_68081, Value(0.4)), Value((0.5 * num(h4_68082))), add(a2_68081, Value(0.4)), Value(0.05)})}), ({ const Value t154239 = K_68075; ({ const Value t154240[] = {col_68083, Value(0.92)}; invoke(t154239, NM(198), SITE(102197), t154240, uint32_t(2)); }); }), Value(false)}; invoke(t154236, NM(461), SITE(102198), t154237, uint32_t(3)); }); });
}
(void)({ const Value t154241 = P14_68078; ({ const Value t154242[] = {listed({listed({listed({Value((-0.7)), Value(0.02)}), listed({Value(0.6), Value(0.22)})}), listed({listed({Value(0.7), Value(0.02)}), listed({Value((-0.6)), Value(0.22)})})}), ({ const Value t154243 = T4_68077; ({ const Value t154244[] = {listed({Value(90.0), Value(66.0), Value(50.0)})}; invoke(t154243, NM(143), SITE(102199), t154244, uint32_t(1)); }); }), Value(2.0)}; invoke(t154241, NM(213), SITE(102200), t154242, uint32_t(3)); }); });
for (Walk t154245(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))}), listed({Value(3.2), Value((-1.0))})})); t154245.next();) { const Value t154246 = listOf(t154245.now()); Value a2_68084 = element(t154246, 0.0); Value d_68085 = element(t154246, 1.0);
(void)({ const Value t154247 = K_68075; ({ const Value t154248[] = {add(get(q2_68076, NM(64), SITE(102201)), a2_68084), get(q2_68076, NM(88), SITE(102202)), ({ Obj* t154249 = object(4); copyInto(t154249, ({ const Value t154250 = K_68075; ({ const Value t154251[] = {Value(({ double t154252 = (double(i32((num(a2_68084) * 7.0)) | i32(0.0)) + 50.0); (t154252 + double(i32(num(get(q2_68076, NM(92), SITE(102203)))) & i32(7.0))); }))}; invoke(t154250, NM(330), SITE(102204), t154251, uint32_t(1)); }); })); t154249->put(NM(95), TX(856)); t154249->put(NM(517), TX(1960)); t154249->put(NM(96), d_68085); Value{t154249}; })}; invoke(t154247, NM(107), SITE(102205), t154248, uint32_t(3)); }); });
}
return undefined;
}
// grandhotel 81284
Value w11247(const Call& c) { Globals& G = *now_; (void)c;     Value K_68833 = c[0]; Value i_68834 = c[1]; Value T4_68835 = c[2]; 
Value P14_68836 = ({ const Value t156380[] = {K_68833, i_68834, T4_68835}; call(G.PT3_2380, undefined, t156380, uint32_t(3)); }); const Value t156381 = T4_68835; needObject(t156381); Value mat5_68837 = get(t156381, NM(206), SITE(103517)); Value wall4_68838 = ({ const Value t156382[] = {listed({Value(206.0), Value(198.0), Value(186.0)})}; call(mat5_68837, undefined, t156382, uint32_t(1)); }); Value tile_68839 = ({ const Value t156383[] = {listed({Value(176.0), Value(84.0), Value(62.0)})}; call(mat5_68837, undefined, t156383, uint32_t(1)); }); Value terra_68840 = ({ const Value t156384[] = {listed({Value(196.0), Value(112.0), Value(82.0)})}; call(mat5_68837, undefined, t156384, uint32_t(1)); }); Value dk_68841 = listed({Value(84.0), Value(80.0), Value(78.0)});
(void)({ const Value t156385 = P14_68836; ({ const Value t156386[] = {Value((-42.0)), Value(0.0), Value(84.0), Value(15.0), wall4_68838}; invoke(t156385, NM(212), SITE(103518), t156386, uint32_t(5)); }); });
(void)({ const Value t156387 = P14_68836; ({ const Value t156388[] = {listed({listed({Value((-43.0)), Value(14.8)}), listed({Value((-40.0)), Value(18.6)}), listed({Value(40.0), Value(18.6)}), listed({Value(43.0), Value(14.8)})}), tile_68839}; invoke(t156387, NM(211), SITE(103519), t156388, uint32_t(2)); }); });
(void)({ const Value t156389[] = {K_68833, P14_68836, Value((-41.0)), Value(5.4), Value(82.0), Value(9.0), Value(24.0), Value(2.0), dk_68841, Value(double(i32(num(get(i_68834, NM(86), SITE(103520)))) & i32(1023.0))), Value(0.44), Value(0.6)}; call(G.grid_2388, undefined, t156389, uint32_t(12)); });
{ double e_68842 = 0.0;
for (; (e_68842 < 17.0); (e_68842 = (e_68842 + 1.0))) {
{
double x_68843 = ((-40.0) + (e_68842 * 5.0));
if ((std::fabs(x_68843) < 7.0)) {
continue;
}
(void)({ const Value t156391 = P14_68836; ({ const Value t156392[] = {listed({listed({Value((x_68843 - 1.6)), Value(0.2)}), listed({Value((x_68843 - 1.6)), Value(2.6)}), listed({Value((x_68843 - 1.5)), Value(4.2), Value(x_68843), Value(4.3)}), listed({Value((x_68843 + 1.5)), Value(4.2), Value((x_68843 + 1.6)), Value(2.6)}), listed({Value((x_68843 + 1.6)), Value(0.2)})}), ({ const Value t156393 = K_68833; ({ const Value t156394[] = {({ const Value t156395 = K_68833; ({ const Value t156396[] = {({ const Value t156397 = get(K_68833, NM(154), SITE(103521)); ({ const Value t156398[] = {listed({Value(104.0), Value(90.0), Value(78.0)})}; invoke(t156397, NM(237), SITE(103522), t156398, uint32_t(1)); }); }), G.WARM15_2372, Value((0.6 * num(get(get(K_68833, NM(154), SITE(103523)), NM(189), SITE(103524)))))}; invoke(t156395, NM(199), SITE(103525), t156396, uint32_t(3)); }); })}; invoke(t156393, NM(198), SITE(103526), t156394, uint32_t(1)); }); })}; invoke(t156391, NM(461), SITE(103527), t156392, uint32_t(2)); }); });
}
} }
(void)({ const Value t156399 = P14_68836; ({ const Value t156400[] = {Value((-42.4)), Value(4.9), Value(84.8), Value(0.5), terra_68840, Value(false)}; invoke(t156399, NM(212), SITE(103528), t156400, uint32_t(6)); }); });
(void)({ const Value t156401 = P14_68836; ({ const Value t156402[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(21.0), wall4_68838}; invoke(t156401, NM(212), SITE(103529), t156402, uint32_t(5)); }); });
(void)({ const Value t156403 = P14_68836; ({ const Value t156404[] = {listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-4.6)), Value(9.4), Value(0.0), Value(9.6)}), listed({Value(4.6), Value(9.4), Value(5.0), Value(5.0)}), listed({Value(5.0), Value(0.0)})}), terra_68840}; invoke(t156403, NM(461), SITE(103530), t156404, uint32_t(2)); }); });
(void)({ const Value t156405 = P14_68836; ({ const Value t156406[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(5.0)}), listed({Value((-3.4)), Value(8.2), Value(0.0), Value(8.3)}), listed({Value(3.4), Value(8.2), Value(3.8), Value(5.0)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t156407 = K_68833; ({ const Value t156408[] = {({ const Value t156409 = K_68833; ({ const Value t156410[] = {({ const Value t156411 = get(K_68833, NM(154), SITE(103531)); ({ const Value t156412[] = {listed({Value(92.0), Value(78.0), Value(68.0)})}; invoke(t156411, NM(237), SITE(103532), t156412, uint32_t(1)); }); }), G.WARM15_2372, Value((0.75 * num(get(get(K_68833, NM(154), SITE(103533)), NM(189), SITE(103534)))))}; invoke(t156409, NM(199), SITE(103535), t156410, uint32_t(3)); }); })}; invoke(t156407, NM(198), SITE(103536), t156408, uint32_t(1)); }); })}; invoke(t156405, NM(461), SITE(103537), t156406, uint32_t(2)); }); });
(void)({ const Value t156413 = P14_68836; ({ const Value t156414[] = {listed({listed({Value((-8.6)), Value(21.0)}), listed({Value((-8.4)), Value(28.0), Value(0.0), Value(28.6)}), listed({Value(8.4), Value(28.0), Value(8.6), Value(21.0)})}), tile_68839}; invoke(t156413, NM(461), SITE(103538), t156414, uint32_t(2)); }); });
(void)({ const Value t156415 = P14_68836; ({ const Value t156416[] = {Value((-1.6)), Value(28.2), Value(3.2), Value(3.4), wall4_68838}; invoke(t156415, NM(212), SITE(103539), t156416, uint32_t(5)); }); });
(void)({ const Value t156417 = P14_68836; ({ const Value t156418[] = {listed({listed({Value((-2.0)), Value(31.6)}), listed({Value(0.0), Value(34.6)}), listed({Value(2.0), Value(31.6)})}), tile_68839}; invoke(t156417, NM(211), SITE(103540), t156418, uint32_t(2)); }); });
for (Walk t156419(listed({Value((-1.0)), Value(1.0)})); t156419.next();) { Value d_68844 = t156419.now();
{
double x_68845 = (num(d_68844) * 17.0);
(void)({ const Value t156420 = P14_68836; ({ const Value t156421[] = {Value((x_68845 - 3.4)), Value(0.0), Value(6.8), Value(38.0), wall4_68838}; invoke(t156420, NM(212), SITE(103541), t156421, uint32_t(5)); }); });
(void)({ const Value t156422 = P14_68836; ({ const Value t156423[] = {Value((x_68845 + 1.4)), Value(0.0), Value(2.0), Value(38.0), ({ const Value t156424[] = {K_68833, Value(0.1)}; call(G.dark2_2381, undefined, t156424, uint32_t(2)); }), Value(false)}; invoke(t156422, NM(212), SITE(103542), t156423, uint32_t(6)); }); });
{ double e_68846 = 0.0;
for (; (e_68846 < 5.0); (e_68846 = (e_68846 + 1.0))) {
(void)({ const Value t156426 = P14_68836; ({ const Value t156427[] = {Value((x_68845 - 0.8)), Value((6.0 + (e_68846 * 5.6))), Value(1.6), Value(2.6), ({ const Value t156428[] = {K_68833, ({ const Value t156429[] = {get(i_68834, NM(86), SITE(103543)), Value(e_68846), d_68844}; call(G.hash_29, undefined, t156429, uint32_t(3)); })}; call(G.pane3_2077, undefined, t156428, uint32_t(2)); }), Value(false)}; invoke(t156426, NM(212), SITE(103544), t156427, uint32_t(6)); }); });
} }
(void)({ const Value t156430 = P14_68836; ({ const Value t156431[] = {Value((x_68845 - 4.2)), Value(33.4), Value(8.4), Value(0.8), terra_68840}; invoke(t156430, NM(212), SITE(103545), t156431, uint32_t(5)); }); });
(void)({ const Value t156432 = P14_68836; ({ const Value t156433[] = {listed({listed({Value((x_68845 - 1.8)), Value(34.4)}), listed({Value((x_68845 - 1.8)), Value(36.0)}), listed({Value(x_68845), Value(38.0), Value((x_68845 + 1.8)), Value(36.0)}), listed({Value((x_68845 + 1.8)), Value(34.4)})}), ({ const Value t156434[] = {K_68833, Value(0.3)}; call(G.pane3_2077, undefined, t156434, uint32_t(2)); })}; invoke(t156432, NM(461), SITE(103546), t156433, uint32_t(2)); }); });
(void)({ const Value t156435 = P14_68836; ({ const Value t156436[] = {listed({listed({Value((x_68845 - 3.8)), Value(38.0)}), listed({Value((x_68845 - 1.6)), Value(43.0)}), listed({Value(x_68845), Value(48.6)}), listed({Value((x_68845 + 1.6)), Value(43.0)}), listed({Value((x_68845 + 3.8)), Value(38.0)})}), tile_68839}; invoke(t156435, NM(211), SITE(103547), t156436, uint32_t(2)); }); });
(void)({ const Value t156437 = P14_68836; ({ const Value t156438[] = {listed({listed({listed({Value(x_68845), Value(48.6)}), listed({Value(x_68845), Value(50.6)})})}), ({ const Value t156439[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; call(mat5_68837, undefined, t156439, uint32_t(1)); }), Value(1.1)}; invoke(t156437, NM(213), SITE(103548), t156438, uint32_t(3)); }); });
}
}
if (less(get(get(K_68833, NM(154), SITE(103549)), NM(189), SITE(103550)), Value(0.01), 1)) {
for (Walk t156440(listed({Value((-17.0)), Value(0.0), Value(17.0)})); t156440.next();) { Value x_68847 = t156440.now();
(void)({ const Value t156441[] = {K_68833, ({ const Value t156442 = P14_68836; ({ const Value t156443[] = {x_68847}; invoke(t156442, NM(90), SITE(103551), t156443, uint32_t(1)); }); }), ({ const Value t156444 = P14_68836; ({ const Value t156445[] = {Value(34.0)}; invoke(t156444, NM(207), SITE(103552), t156445, uint32_t(1)); }); }), Value((13.0 * num(get(P14_68836, NM(200), SITE(103553))))), listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.3 * num(get(get(K_68833, NM(154), SITE(103554)), NM(189), SITE(103555)))))}; call(G.glow2_2079, undefined, t156441, uint32_t(6)); });
}
}
for (Walk t156446(listed({Value((-48.0)), Value((-28.0)), Value(28.0), Value(48.0)})); t156446.next();) { Value x_68848 = t156446.now();
(void)({ double t156449 = double(i32(num(add(get(i_68834, NM(86), SITE(103556)), x_68848))) & i32(1023.0)); Value t156450 = ({ const Value t156447 = T4_68835; ({ const Value t156448[] = {G.LEAF2_2375}; invoke(t156447, NM(206), SITE(103557), t156448, uint32_t(1)); }); }); f2823(K_68833, P14_68836, x_68848, Value(12.0), Value(t156449), t156450, (truthy(double(i32(num(x_68848)) & i32(4.0))) ? TX(2033) : TX(2043))); });
}
(void)({ const Value t156451[] = {K_68833, P14_68836, ({ const Value t156452 = global(NM(136), SITE(103558)); ({ const Value t156453[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w11248, "", 2, {}, 2))}; invoke(t156452, NM(80), SITE(103559), t156453, uint32_t(2)); }); }), G.WARM15_2372, Value(1.0), Value(2.0)}; call(G.lampRow_2128, undefined, t156451, uint32_t(6)); });
return undefined;
}
// yellowbridge 81634
Value w11279(const Call& c) { Globals& G = *now_; (void)c;     Value K_69085 = c[0]; Value i_69086 = c[1]; Value T4_69087 = c[2]; 
Value z_69088 = get(i_69086, NM(88), SITE(103941)); double m3_69089 = ({ Value t157189 = get(K_69085, NM(166), SITE(103942)); (num(t157189) / num(add(z_69088, get(K_69085, NM(257), SITE(103943))))); }); Value P14_69090 = ({ const Value t157190[] = {K_69085, ({ const Value t157191 = K_69085; ({ const Value t157192[] = {get(i_69086, NM(64), SITE(103944)), z_69088}; invoke(t157191, NM(268), SITE(103945), t157192, uint32_t(2)); }); }), ({ const Value t157193 = K_69085; ({ const Value t157194[] = {Value(0.0), z_69088}; invoke(t157193, NM(269), SITE(103946), t157194, uint32_t(2)); }); }), Value(m3_69089), get(T4_69087, NM(204), SITE(103947))}; call(G.pen5_2078, undefined, t157190, uint32_t(5)); }); const Value t157195 = T4_69087; needObject(t157195); Value mat5_69091 = get(t157195, NM(206), SITE(103948)); Value con_69092 = ({ const Value t157196[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(mat5_69091, undefined, t157196, uint32_t(1)); }); double E2_69094 = 3400.0; double x02_69095 = Jmax((-E2_69094), ((({ Value t157199 = get(get(K_69085, NM(212), SITE(103949)), NM(0), SITE(103950)); (num(t157199) - num(({ const Value t157197 = P14_69090; ({ const Value t157198[] = {Value(0.0)}; invoke(t157197, NM(90), SITE(103951), t157198, uint32_t(1)); }); }))); }) / m3_69089) - 60.0)); double x12_69096 = Jmin(E2_69094, ((({ Value t157202 = get(K_69085, NM(272), SITE(103952)); (num(t157202) - num(({ const Value t157200 = P14_69090; ({ const Value t157201[] = {Value(0.0)}; invoke(t157200, NM(90), SITE(103953), t157201, uint32_t(1)); }); }))); }) / m3_69089) + 60.0));
if ((x12_69096 <= x02_69095)) {
return undefined;
}
(void)({ const double t157203 = 0.7; set(get(K_69085, NM(110), SITE(103954)), NM(144), Value(t157203), SITE(103955)); t157203; });
Value l_69097 = Value(array());
{ double e_69100 = 0.0;
for (; (e_69100 <= 60.0); (e_69100 = (e_69100 + 1.0))) {
{
Value x_69101 = ({ const Value t157205[] = {Value(x02_69095), Value(x12_69096), Value((e_69100 / 60.0))}; call(G.mix_26, undefined, t157205, uint32_t(3)); });
(void)({ const Value t157206 = l_69097; ({ const Value t157207[] = {listed({x_69101, Value(f11280(x_69101))})}; invoke(t157206, NM(5), SITE(103956), t157207, uint32_t(1)); }); });
}
} }
(void)({ const Value t157208 = P14_69090; ({ const Value t157209[] = {({ const Value t157214 = ({ const Value t157212 = ({ const Value t157210 = global(NM(136), SITE(103957)); ({ const Value t157211[] = {made(SHAPE(10), {Value((std::floor(((x12_69096 - x02_69095) / 42.0)) + 1.0))}), Value(function(w11281, "", 2, {Value(x02_69095)}, 2))}; invoke(t157210, NM(80), SITE(103958), t157211, uint32_t(2)); }); }); ({ const Value t157213[] = {Value(function(w11282, "", 1, {Value(x12_69096)}, 2))}; invoke(t157212, NM(4), SITE(103959), t157213, uint32_t(1)); }); }); ({ const Value t157215[] = {Value(function(w11283, "", 1, {}, 2))}; invoke(t157214, NM(41), SITE(103960), t157215, uint32_t(1)); }); }), con_69092, Value(Jmax(1.0, (4.0 * m3_69089)))}; invoke(t157208, NM(213), SITE(103961), t157209, uint32_t(3)); }); });
(void)({ const Value t157216 = P14_69090; ({ const Value t157217[] = {({ Arr* t157218 = array(2); spread(t157218, ({ const Value t157219 = l_69097; ({ const Value t157220[] = {Value(function(w11284, "", 1, {}, 2))}; invoke(t157219, NM(41), SITE(103962), t157220, uint32_t(1)); }); })); spread(t157218, ({ const Value t157223 = ({ const Value t157222 = ({ const Value t157221 = l_69097; invoke(t157221, NM(197), SITE(103963), nullptr, uint32_t(0)); }); invoke(t157222, NM(187), SITE(103964), nullptr, uint32_t(0)); }); ({ const Value t157224[] = {Value(function(w11285, "", 1, {}, 2))}; invoke(t157223, NM(41), SITE(103965), t157224, uint32_t(1)); }); })); Value{t157218}; }), con_69092, Value(false)}; invoke(t157216, NM(211), SITE(103966), t157217, uint32_t(3)); }); });
(void)({ const Value t157225 = P14_69090; ({ const Value t157226[] = {listed({({ const Value t157227 = l_69097; ({ const Value t157228[] = {Value(function(w11286, "", 1, {}, 2))}; invoke(t157227, NM(41), SITE(103967), t157228, uint32_t(1)); }); })}), ({ const Value t157229[] = {K_69085, Value(0.25)}; call(G.dark2_2381, undefined, t157229, uint32_t(2)); }), Value(1.0)}; invoke(t157225, NM(213), SITE(103968), t157226, uint32_t(3)); }); });
for (Walk t157230(listed({Value((-1.0)), Value(1.0)})); t157230.next();) { Value d_69112 = t157230.now();
{
double x_69113 = (num(d_69112) * 183.0);
(void)({ const Value t157231 = P14_69090; ({ const Value t157232[] = {Value((x_69113 - 5.0)), Value((-1.0)), Value(10.0), Value(6.0), con_69092, Value(false)}; invoke(t157231, NM(212), SITE(103969), t157232, uint32_t(6)); }); });
(void)({ const Value t157233 = P14_69090; ({ const Value t157234[] = {listed({listed({Value((x_69113 - 3.6)), Value(0.0)}), listed({Value((x_69113 - 2.0)), Value(131.0)}), listed({Value((x_69113 + 2.0)), Value(131.0)}), listed({Value((x_69113 + 3.6)), Value(0.0)})}), con_69092, Value((m3_69089 > 0.5))}; invoke(t157233, NM(211), SITE(103970), t157234, uint32_t(3)); }); });
Value f3_69114 = Value(array());
{ double e_69115 = 1.0;
for (; (e_69115 <= 21.0); (e_69115 = (e_69115 + 1.0))) {
(void)({ const Value t157236 = f3_69114; ({ const Value t157237[] = {listed({listed({Value(x_69113), Value((76.0 + (e_69115 * 2.3)))}), listed({Value((x_69113 - (e_69115 * 8.2))), Value(59.0)})}), listed({listed({Value(x_69113), Value((76.0 + (e_69115 * 2.3)))}), listed({Value((x_69113 + (e_69115 * 8.2))), Value(59.0)})})}; invoke(t157236, NM(5), SITE(103971), t157237, uint32_t(2)); }); });
} }
(void)({ const Value t157238 = P14_69090; ({ const Value t157239[] = {f3_69114, ({ const Value t157240 = K_69085; ({ const Value t157241[] = {({ const Value t157242 = K_69085; ({ const Value t157243[] = {({ const Value t157244 = K_69085; ({ const Value t157245[] = {({ const Value t157246 = K_69085; ({ const Value t157247[] = {z_69088, ({ const Value t157248 = get(K_69085, NM(154), SITE(103972)); ({ const Value t157249[] = {listed({Value(246.0), Value(196.0), Value(60.0)})}; invoke(t157248, NM(237), SITE(103973), t157249, uint32_t(1)); }); })}; invoke(t157246, NM(256), SITE(103974), t157247, uint32_t(2)); }); }), get(get(K_69085, NM(154), SITE(103975)), NM(63), SITE(103976)), Value((0.4 * (1.0 - num(get(get(K_69085, NM(154), SITE(103977)), NM(231), SITE(103978))))))}; invoke(t157244, NM(199), SITE(103979), t157245, uint32_t(3)); }); }), listed({Value(255.0), Value(206.0), Value(96.0)}), Value((0.6 * num(get(get(K_69085, NM(154), SITE(103980)), NM(189), SITE(103981)))))}; invoke(t157242, NM(199), SITE(103982), t157243, uint32_t(3)); }); })}; invoke(t157240, NM(198), SITE(103983), t157241, uint32_t(1)); }); }), Value(Jmax(0.8, (0.7 * m3_69089)))}; invoke(t157238, NM(213), SITE(103984), t157239, uint32_t(3)); }); });
if (less(get(get(K_69085, NM(154), SITE(103985)), NM(189), SITE(103986)), Value(0.01), 1)) {
(void)({ const Value t157250[] = {K_69085, ({ const Value t157251 = P14_69090; ({ const Value t157252[] = {Value(x_69113)}; invoke(t157251, NM(90), SITE(103987), t157252, uint32_t(1)); }); }), ({ const Value t157253 = P14_69090; ({ const Value t157254[] = {Value(96.0)}; invoke(t157253, NM(207), SITE(103988), t157254, uint32_t(1)); }); }), Value((60.0 * m3_69089)), listed({Value(255.0), Value(206.0), Value(110.0)}), Value((0.34 * num(get(get(K_69085, NM(154), SITE(103989)), NM(189), SITE(103990)))))}; call(G.glow2_2079, undefined, t157250, uint32_t(6)); });
}
for (Walk t157255(listed({Value((-34.0)), Value(34.0)})); t157255.next();) { Value e_69116 = t157255.now();
(void)({ const Value t157256 = P14_69090; ({ const Value t157257[] = {Value((num(add(Value(x_69113), e_69116)) - 6.0)), Value((-1.0)), Value(12.0), Value(4.0), con_69092, Value(false)}; invoke(t157256, NM(212), SITE(103991), t157257, uint32_t(6)); }); });
}
}
}
(void)({ const Value t157258[] = {K_69085, P14_69090, listed({listed({Value((-183.0)), Value(132.0)}), listed({Value(183.0), Value(132.0)})}), G.RED11_2374}; call(G.lampRow_2128, undefined, t157258, uint32_t(4)); });
(void)({ const Value t157259[] = {K_69085, P14_69090, ({ const Value t157262 = ({ const Value t157260 = global(NM(136), SITE(103992)); ({ const Value t157261[] = {made(SHAPE(10), {Value(Jmin(90.0, std::floor(((x12_69096 - x02_69095) / 45.0))))}), Value(function(w11287, "", 2, {Value(x02_69095)}, 2))}; invoke(t157260, NM(80), SITE(103993), t157261, uint32_t(2)); }); }); ({ const Value t157263[] = {Value(function(w11288, "", 1, {}, 2))}; invoke(t157262, NM(41), SITE(103994), t157263, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8), Value(0.0)}; call(G.lampRow_2128, undefined, t157259, uint32_t(6)); });
{ double e_69120 = 0.0;
for (; (e_69120 < 7.0); (e_69120 = (e_69120 + 1.0))) {
{
double u_69121 = (Jmod((Jmod(({ double t157266 = ({ Value t157265 = get(K_69085, NM(105), SITE(103995)); (num(t157265) * (truthy(double(i32(e_69120) & i32(1.0))) ? 26.0 : (-26.0))); }); (t157266 + (e_69120 * 971.0)); }), 6000.0) + 6000.0), 6000.0) - 3000.0);
if (((u_69121 > x02_69095) && (u_69121 < x12_69096))) {
{
(void)({ Value t157272 = get(K_69085, NM(110), SITE(103999)); ({ const Value t157271 = (less(get(get(K_69085, NM(154), SITE(103997)), NM(189), SITE(103998)), Value(0.4), 1) ? ({ const Value t157267 = K_69085; ({ const Value t157268[] = {(truthy(double(i32(e_69120) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(90.0), Value(70.0)})), Value(0.9)}; invoke(t157267, NM(198), SITE(103996), t157268, uint32_t(2)); }); }) : ({ const Value t157269[] = {({ Value t157270 = G.SHADE_2311; element(t157270, Jmod(e_69120, 6.0)); })}; call(mat5_69091, undefined, t157269, uint32_t(1)); })); set(t157272, NM(49), t157271, SITE(104000)); t157271; }); });
(void)({ const Value t157273 = get(K_69085, NM(110), SITE(104001)); ({ const Value t157274[] = {({ const Value t157275 = P14_69090; ({ const Value t157276[] = {Value(u_69121)}; invoke(t157275, NM(90), SITE(104002), t157276, uint32_t(1)); }); }), ({ const Value t157277 = P14_69090; ({ const Value t157278[] = {Value((f11280(Value(u_69121)) + 4.6))}; invoke(t157277, NM(207), SITE(104003), t157278, uint32_t(1)); }); }), Value(Jmax(1.4, (5.0 * m3_69089))), Value(Jmax(1.2, (2.4 * m3_69089)))}; invoke(t157273, NM(243), SITE(104004), t157274, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// manateesign 82165
Value w11336(const Call& c) { Globals& G = *now_; (void)c;     Value K_69465 = c[0]; Value q2_69466 = c[1]; Value T4_69467 = c[2]; 
Value P14_69468 = ({ const Value t158460[] = {K_69465, T4_69467}; call(G.S0_2421, undefined, t158460, uint32_t(2)); }); Value f3_69469 = get(T4_69467, NM(143), SITE(104612));
(void)({ const Value t158461 = P14_69468; ({ const Value t158462[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t158463[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_69469, undefined, t158463, uint32_t(1)); }), Value(1.7)}; invoke(t158461, NM(213), SITE(104613), t158462, uint32_t(3)); }); });
(void)({ const Value t158464 = P14_69468; ({ const Value t158465[] = {Value((-0.9)), Value(1.5), Value(1.8), Value(1.1), ({ const Value t158466[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_69469, undefined, t158466, uint32_t(1)); })}; invoke(t158464, NM(212), SITE(104614), t158465, uint32_t(5)); }); });
(void)({ const Value t158467 = P14_69468; ({ const Value t158468[] = {Value((-0.84)), Value(2.2), Value(1.68), Value(0.34), ({ const Value t158469[] = {listed({Value(226.0), Value(150.0), Value(60.0)})}; call(f3_69469, undefined, t158469, uint32_t(1)); }), Value(false)}; invoke(t158467, NM(212), SITE(104615), t158468, uint32_t(6)); }); });
(void)({ const Value t158470 = P14_69468; ({ const Value t158471[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.3)), Value(2.5), Value(0.0), Value(2.48)}), listed({Value(0.2), Value(2.44), Value(0.32), Value(2.38)}), listed({Value(0.42), Value(2.46), Value(0.52), Value(2.4)}), listed({Value(0.46), Value(2.36)}), listed({Value(0.52), Value(2.3), Value(0.4), Value(2.32)}), listed({Value(0.1), Value(2.26), Value((-0.12)), Value(2.28)}), listed({Value((-0.2)), Value(2.22)}), listed({Value((-0.24)), Value(2.3)}), listed({Value((-0.5)), Value(2.28), Value((-0.5)), Value(2.4)})}), ({ const Value t158472[] = {listed({Value(96.0), Value(92.0), Value(92.0)})}; call(f3_69469, undefined, t158472, uint32_t(1)); })}; invoke(t158470, NM(461), SITE(104616), t158471, uint32_t(2)); }); });
(void)({ const Value t158473 = P14_69468; ({ const Value t158474[] = {TX(6605), Value(0.0), Value(1.66), Value(0.46), ({ const Value t158475 = K_69465; ({ const Value t158476[] = {listed({Value(40.0), Value(60.0), Value(90.0)})}; invoke(t158475, NM(198), SITE(104617), t158476, uint32_t(1)); }); })}; invoke(t158473, NM(60), SITE(104618), t158474, uint32_t(5)); }); });
if (truthy(({ const Value t158477[] = {K_69465}; call(G.day13_2384, undefined, t158477, uint32_t(1)); }))) {
(void)({ const Value t158478 = K_69465; ({ const Value t158479[] = {add(get(q2_69466, NM(64), SITE(104619)), Value(2.0)), get(q2_69466, NM(88), SITE(104620)), ({ Obj* t158480 = object(3); copyInto(t158480, ({ const Value t158481 = K_69465; ({ const Value t158482[] = {get(q2_69466, NM(92), SITE(104621))}; invoke(t158481, NM(330), SITE(104622), t158482, uint32_t(1)); }); })); t158480->put(NM(96), Value(1.0)); t158480->put(NM(10), TX(614)); Value{t158480}; })}; invoke(t158478, NM(107), SITE(104623), t158479, uint32_t(3)); }); });
}
return undefined;
}
// morningriders 82348
Value w11356(const Call& c) { Globals& G = *now_; (void)c;     Value K_69608 = c[0]; Value q2_69609 = c[1]; Value T4_69610 = c[2]; 
double dir_69611 = (less(({ const Value t158896 = T4_69610; ({ const Value t158897[] = {Value(1.0)}; invoke(t158896, NM(108), SITE(104862), t158897, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_69612 = (2.0 + double(i32((num(({ const Value t158898 = T4_69610; ({ const Value t158899[] = {Value(2.0)}; invoke(t158898, NM(108), SITE(104863), t158899, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); const Value t158901 = listOf(({ const Value t158900[] = {K_69608, T4_69610, Value(2.6), Value(36.0)}; call(G.pace3_2422, undefined, t158900, uint32_t(4)); })); Value u_69613 = element(t158901, 0.0); Value a2_69614 = element(t158901, 1.0);
(void)({ const Value t158902[] = {K_69608, a2_69614, Value(function(w11357, "", 0, {Value(n3_69612), K_69608, q2_69609, Value(dir_69611), u_69613, T4_69610}, 2))}; call(G.faded2_2423, undefined, t158902, uint32_t(3)); });
return undefined;
}
// r 82604
Value w11381(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_69727 = c.fn->held_()[0];  Value n3_69732 = c[0]; 
return ({ const Value t159172[] = {seed2_69727, n3_69732}; call(G.hash_29, undefined, t159172, uint32_t(2)); });
}
// function 82834
Value w11411(const Call& c) { (void)c;     Value e_69846 = c[0]; 
return Value((less(get(e_69846, NM(308), SITE(105162)), Value(90.0), 1) && less(get(e_69846, NM(308), SITE(105163)), Value(300.0), 0)));
}
// species 82927
Value w11416(const Call& c) { (void)c;     Value r_69850 = c[0]; 
return (less(r_69850, Value(0.6), 0) ? listed({TX(2032), Value(8.0), Value(13.0)}) : (less(r_69850, Value(0.85), 0) ? listed({TX(2033), Value(11.0), Value(16.0)}) : listed({TX(2043), Value(6.0), Value(9.0)})));
}
// species 83591
Value w11456(const Call& c) { (void)c;     Value r_69890 = c[0]; 
return (less(r_69890, Value(0.4), 0) ? listed({TX(2043), Value(5.0), Value(10.0)}) : (less(r_69890, Value(0.64), 0) ? listed({TX(7920), Value(8.0), Value(15.0)}) : (less(r_69890, Value(0.84), 0) ? listed({TX(7918), Value(3.0), Value(5.0)}) : listed({TX(7916), Value(1.0), Value(2.0)}))));
}
// mixc2 84136
Value w11509(const Call& c) { Globals& G = *now_; (void)c;     Value a2_70075 = c[0]; Value b_70076 = c[1]; Value t_70077 = c[2]; 
return listed({({ const Value t159729[] = {element(a2_70075, 0.0), element(b_70076, 0.0), t_70077}; call(G.mix_26, undefined, t159729, uint32_t(3)); }), ({ const Value t159730[] = {element(a2_70075, 1.0), element(b_70076, 1.0), t_70077}; call(G.mix_26, undefined, t159730, uint32_t(3)); }), ({ const Value t159731[] = {element(a2_70075, 2.0), element(b_70076, 2.0), t_70077}; call(G.mix_26, undefined, t159731, uint32_t(3)); })});
}
// r 84438
Value f11543(double q3_70257, Value sd_70249, Box* i_70252) { Globals& G = *now_; 
return ({ const Value t160059[] = {sd_70249, Value((6.0 + q3_70257)), i_70252->v}; call(G.hash_29, undefined, t160059, uint32_t(3)); });
}
// low 84486
Value w11548(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70283 = c[0]; Value w_70284 = c[1]; Value h4_70285 = c[2]; Value sd_70286 = c[3]; 
double x_70287 = ((-num(w_70284)) / 2.0); Box* i_70288 = box(Value(0.0));
while (({ double t160114 = x_70287; (t160114 < ((num(w_70284) / 2.0) - 5.0)); })) {
{
double W8_70290 = ({ double t160116 = (7.0 + (7.0 * num(f11549(1.0, sd_70286, i_70288)))); Jmin(t160116, ({ double t160115 = (num(w_70284) / 2.0); (t160115 - x_70287); })); }); double hh_70291 = (num(h4_70285) * (0.4 + (0.6 * num(f11549(2.0, sd_70286, i_70288))))); Value st4_70292 = ({ Value t160117 = listed({element(G.STONE3_2526, 0.0), element(G.STONE3_2526, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(140.0), Value(152.0), Value(152.0)})}); element(t160117, double(i32((num(f11549(3.0, sd_70286, i_70288)) * 4.0)) | i32(0.0))); });
if (less(f11549(4.0, sd_70286, i_70288), Value(0.22), 0)) {
{
(void)({ const Value t160118 = B12_70283; ({ const Value t160119[] = {listed({listed({Value(x_70287), Value(0.0)}), listed({Value(x_70287), Value((hh_70291 * 0.3))}), listed({Value(x_70287), Value((hh_70291 * 0.8)), Value((x_70287 + (W8_70290 / 2.0))), Value((hh_70291 * 0.8))}), listed({Value((x_70287 + W8_70290)), Value((hh_70291 * 0.8)), Value((x_70287 + W8_70290)), Value((hh_70291 * 0.3))}), listed({Value((x_70287 + W8_70290)), Value(0.0)})}), st4_70292}; invoke(t160118, NM(211), SITE(105637), t160119, uint32_t(2)); }); });
(void)({ const Value t160120 = B12_70283; ({ const Value t160121[] = {Value((x_70287 + 1.0)), Value(((x_70287 + W8_70290) - 1.0)), Value(1.0), Value((hh_70291 * 0.4)), Value(2.6), Value(3.2), Value(0.6), Value(0.5), add(sd_70286, i_70288->v), Value(0.7)}; invoke(t160120, NM(1585), SITE(105638), t160121, uint32_t(10)); }); });
}
} else {
{
(void)({ const Value t160122 = B12_70283; ({ const Value t160123[] = {Value(x_70287), Value(0.0), Value(W8_70290), Value(hh_70291), st4_70292}; invoke(t160122, NM(212), SITE(105639), t160123, uint32_t(5)); }); });
(void)({ const Value t160124 = B12_70283; ({ const Value t160125[] = {Value((x_70287 + 0.6)), Value(((x_70287 + W8_70290) - 0.6)), Value(0.6), Value((hh_70291 - 0.6)), Value(2.7), Value(3.4), Value(0.6), Value(0.54), add(sd_70286, i_70288->v), Value(0.68)}; invoke(t160124, NM(1585), SITE(105640), t160125, uint32_t(10)); }); });
(void)({ const Value t160126 = B12_70283; ({ const Value t160127[] = {Value(x_70287), Value(hh_70291), Value(W8_70290), Value(1.6), add(sd_70286, i_70288->v)}; invoke(t160126, NM(25), SITE(105641), t160127, uint32_t(5)); }); });
}
}
(void)(x_70287 = (x_70287 + (W8_70290 + 0.4)));
(i_70288->v = Value((num(i_70288->v) + 1.0)));
}
}
return undefined;
}
// function 84631
Value w11566(const Call& c) { (void)c;   const Value k_70402 = c.fn->held_()[0];  Value v_70403 = c[0]; 
return Value(((num(v_70403) * num(k_70402)) + 14.0));
}
// landmark 85344
Value w11650(const Call& c) { Globals& G = *now_; (void)c;     Value sq_70796 = c[0]; Value seed2_70797 = c[1]; Value i_70798 = c[2]; 
double b_70799 = std::floor((num(i_70798) / 40.0)); double k_70800 = (num(i_70798) - (b_70799 * 40.0));
return ({ const Value t161342 = G.ONCE_2568; ({ const Value t161343[] = {Value(function(w11651, "", 2, {sq_70796, Value(k_70800), seed2_70797, Value(b_70799)}, 2))}; invoke(t161342, NM(332), SITE(106272), t161343, uint32_t(1)); }); });
}
// lonesuit 88657
Value w11813(const Call& c) { Globals& G = *now_; (void)c;     Value K_71426 = c[0]; Value q2_71427 = c[1]; 
(void)({ const Value t162790[] = {K_71426, get(q2_71427, NM(64), SITE(107163)), get(q2_71427, NM(88), SITE(107164)), made(SHAPE(1787), {Value((-1.0)), listed({Value(236.0), Value(234.0), Value(226.0)}), element(G.HUE_2745, 1.0)})}; call(G.who_2746, undefined, t162790, uint32_t(4)); });
return undefined;
}
// measures 88672
Value w11815(const Call& c) { (void)c;     Value B12_71438 = c[0]; 
return made(SHAPE(1788), {({ const Value t162821[] = {Value(900.0), Value(900.0), Value(190.0), TX(1400), TX(2378), TX(81)}; call(B12_71438, undefined, t162821, uint32_t(6)); }), ({ const Value t162822[] = {Value(80.0), Value(16.0), Value(12.0), TX(1743), TX(1416), TX(2378)}; call(B12_71438, undefined, t162822, uint32_t(6)); }), ({ const Value t162823[] = {Value(184.0), Value(60.0), Value(62.0), TX(1743), TX(1400), TX(2378)}; call(B12_71438, undefined, t162823, uint32_t(6)); }), ({ const Value t162824[] = {Value(120.0), Value(10.0), Value(30.0), TX(8050), TX(2447)}; call(B12_71438, undefined, t162824, uint32_t(5)); }), ({ const Value t162825[] = {Value(96.0), Value(20.0), Value(26.0), TX(2378), TX(2447), TX(1590)}; call(B12_71438, undefined, t162825, uint32_t(6)); }), ({ const Value t162826[] = {Value(170.0), Value(50.0), Value(18.0), TX(2447), TX(1743), TX(1416)}; call(B12_71438, undefined, t162826, uint32_t(6)); }), ({ const Value t162827[] = {Value(200.0), Value(60.0), Value(90.0), TX(1345)}; call(B12_71438, undefined, t162827, uint32_t(4)); }), ({ const Value t162828[] = {Value(8.0), Value(2.0), Value(2.0), TX(902), TX(2378)}; call(B12_71438, undefined, t162828, uint32_t(5)); }), ({ const Value t162829[] = {Value(15.0), Value(1.0), Value(2.6), TX(902), TX(1416)}; call(B12_71438, undefined, t162829, uint32_t(5)); }), ({ const Value t162830[] = {Value(16.0), Value(2.0), Value(2.2), TX(1416), TX(902)}; call(B12_71438, undefined, t162830, uint32_t(5)); }), ({ const Value t162831[] = {Value(3.0), Value(1.4), Value(7.2), TX(2447), TX(1416)}; call(B12_71438, undefined, t162831, uint32_t(5)); }), ({ const Value t162832[] = {Value(5.0), Value(2.0), Value(1.6), TX(22), TX(902)}; call(B12_71438, undefined, t162832, uint32_t(5)); }), ({ const Value t162833[] = {Value(1.0), Value(1.0), Value(1.95), TX(902)}; call(B12_71438, undefined, t162833, uint32_t(4)); }), ({ const Value t162834[] = {Value(7.0), Value(2.0), Value(2.0), TX(1590), TX(1416)}; call(B12_71438, undefined, t162834, uint32_t(5)); })});
}
// luggage 90068
Value w11914(const Call& c) { Globals& G = *now_; (void)c;     Value K_72052 = c[0]; Value q2_72053 = c[1]; Value T4_72054 = c[2]; 
const Value t164525 = listOf(({ const Value t164521[] = {({ Value t164524 = get(K_72052, NM(105), SITE(108187)); add(t164524, Value((90.0 * num(({ const Value t164522 = q2_72053; ({ const Value t164523[] = {Value(1.0)}; invoke(t164522, NM(108), SITE(108188), t164523, uint32_t(1)); }); }))))); }), Value(1.0), Value(11.0)}; call(G.turn2_2739, undefined, t164521, uint32_t(3)); })); Value u_72055 = element(t164525, 0.0); Value dir_72056 = element(t164525, 1.0); Value X_72057 = add(get(q2_72053, NM(64), SITE(108189)), u_72055); Value x_72058 = ({ const Value t164526 = K_72052; ({ const Value t164527[] = {X_72057, get(q2_72053, NM(88), SITE(108190))}; invoke(t164526, NM(268), SITE(108191), t164527, uint32_t(2)); }); }); Value y_72059 = add(({ const Value t164528 = K_72052; ({ const Value t164529[] = {({ const Value t164530 = get(K_72052, NM(101), SITE(108192)); ({ const Value t164531[] = {X_72057}; invoke(t164530, NM(344), SITE(108193), t164531, uint32_t(1)); }); }), get(q2_72053, NM(88), SITE(108194))}; invoke(t164528, NM(269), SITE(108195), t164529, uint32_t(2)); }); }), Value(1.0)); Value P14_72060 = ({ const Value t164532[] = {K_72052, x_72058, y_72059, get(T4_72054, NM(200), SITE(108196)), get(T4_72054, NM(205), SITE(108197)), dir_72056}; call(G.pen5_2078, undefined, t164532, uint32_t(6)); }); Value f3_72061 = get(T4_72054, NM(143), SITE(108198));
(void)({ const double t164533 = 0.9; set(get(K_72052, NM(110), SITE(108199)), NM(144), Value(t164533), SITE(108200)); t164533; });
(void)({ const Value t164534 = T4_72054; ({ const Value t164535[] = {x_72058, y_72059, Value(1.6)}; invoke(t164534, NM(289), SITE(108201), t164535, uint32_t(3)); }); });
{ double e_72062 = 0.0;
for (; (e_72062 < 3.0); (e_72062 = (e_72062 + 1.0))) {
{
double a2_72063 = ((-e_72062) * 1.7);
(void)({ const Value t164537 = P14_72060; ({ const Value t164538[] = {Value((a2_72063 - 0.7)), Value(0.3), Value(1.4), Value(0.16), ({ const Value t164539[] = {listed({Value(110.0), Value(114.0), Value(120.0)})}; call(f3_72061, undefined, t164539, uint32_t(1)); })}; invoke(t164537, NM(212), SITE(108202), t164538, uint32_t(5)); }); });
(void)({ const Value t164540 = P14_72060; ({ const Value t164541[] = {Value((a2_72063 - 0.4)), Value(0.18), Value(0.16), ({ const Value t164542[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_72061, undefined, t164542, uint32_t(1)); }), Value(true)}; invoke(t164540, NM(215), SITE(108203), t164541, uint32_t(5)); }); });
(void)({ const Value t164543 = P14_72060; ({ const Value t164544[] = {Value((a2_72063 + 0.4)), Value(0.18), Value(0.16), ({ const Value t164545[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_72061, undefined, t164545, uint32_t(1)); }), Value(true)}; invoke(t164543, NM(215), SITE(108204), t164544, uint32_t(5)); }); });
(void)({ const Value t164546 = P14_72060; ({ const Value t164547[] = {Value((a2_72063 - 0.6)), Value(0.46), Value(0.7), Value(0.56), ({ const Value t164548[] = {({ Value t164550 = G.HUE_2745; element(t164550, double(i32(num(({ Value t164549 = get(q2_72053, NM(92), SITE(108205)); add(t164549, Value(e_72062)); }))) & i32(3.0))); })}; call(f3_72061, undefined, t164548, uint32_t(1)); })}; invoke(t164546, NM(212), SITE(108206), t164547, uint32_t(5)); }); });
(void)({ const Value t164551 = P14_72060; ({ const Value t164552[] = {Value((a2_72063 + 0.14)), Value(0.46), Value(0.46), Value(0.8), ({ const Value t164553[] = {({ Value t164555 = G.HUE_2745; element(t164555, double(i32(num(add(({ Value t164554 = get(q2_72053, NM(92), SITE(108207)); add(t164554, Value(e_72062)); }), Value(1.0)))) & i32(3.0))); })}; call(f3_72061, undefined, t164553, uint32_t(1)); })}; invoke(t164551, NM(212), SITE(108208), t164552, uint32_t(5)); }); });
}
} }
(void)({ const Value t164556[] = {K_72052, add(X_72057, Value((num(dir_72056) * 1.7))), get(q2_72053, NM(88), SITE(108209)), made(SHAPE(1802), {dir_72056, Value((num(u_72055) * 4.6)), Value(((num(get(q2_72053, NM(92), SITE(108210))) * 7.0) + 3.0))})}; call(G.who_2746, undefined, t164556, uint32_t(4)); });
return undefined;
}
// function 90859
Value w12010(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_72510 = c.fn->held_()[0]; const Value f3_72509 = c.fn->held_()[1];  Value set__72511 = c[0]; Value h4_72512 = c[1]; Value all6_72513 = c[2]; 
(void)(G.POOL3_2835 = all6_72513);
return ({ const Value t165295[] = {n3_72510, f3_72509}; call(set__72511, undefined, t165295, uint32_t(2)); });
}
// function 94169
Value w12160(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_73473 = c.fn->held_()[0]; const double R3_73474 = num(c.fn->held_()[1]);  Value __73475 = c[0]; Value e_73476 = c[1]; 
return listed({listed({Value(2.8), Value(2.5)}), listed({Value((2.8 + ((std::cos(num(add(a2_73473, Value(((num(e_73476) * G.TAU52_2780) / 10.0))))) * R3_73474) * 1.08))), Value((2.5 - ((std::sin(num(add(a2_73473, Value(((num(e_73476) * G.TAU52_2780) / 10.0))))) * R3_73474) * 1.08)))})});
}
// noticeboard 94185
Value w12161(const Call& c) { Globals& G = *now_; (void)c;     Value K_73485 = c[0]; Value i_73486 = c[1]; Value T4_73487 = c[2]; 
Value P14_73488 = ({ const Value t167575[] = {K_73485, T4_73487}; call(G.at6_2906, undefined, t167575, uint32_t(2)); }); Value f3_73489 = ({ const Value t167576[] = {K_73485}; call(G.near6_2075, undefined, t167576, uint32_t(1)); });
(void)({ const Value t167577 = P14_73488; ({ const Value t167578[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(1.1), ({ const Value t167579[] = {listed({Value(152.0), Value(148.0), Value(138.0)})}; call(f3_73489, undefined, t167579, uint32_t(1)); })}; invoke(t167577, NM(212), SITE(109680), t167578, uint32_t(5)); }); });
(void)({ const Value t167580 = P14_73488; ({ const Value t167581[] = {listed({listed({listed({Value((-2.8)), Value(1.1)}), listed({Value((-2.8)), Value(4.2)})}), listed({listed({Value(2.8), Value(1.1)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t167582[] = {element(G.WOOD4_2895, 0.0)}; call(f3_73489, undefined, t167582, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(P14_73488, NM(200), SITE(109681))))))}; invoke(t167580, NM(213), SITE(109682), t167581, uint32_t(3)); }); });
for (Walk t167583(listed({listed({Value((-2.4)), Value(3.0), Value(1.7), TX(8122)}), listed({Value((-0.5)), Value(3.0), Value(1.2), TX(8123)}), listed({Value(0.9), Value(3.0), Value(1.6), TX(8124)}), listed({Value((-1.7)), Value(2.0), Value(1.5), TX(2259)}), listed({Value(0.1), Value(2.0), Value(2.0), TX(8125)})})); t167583.next();) { const Value t167584 = listOf(t167583.now()); Value a2_73490 = element(t167584, 0.0); Value b_73491 = element(t167584, 1.0); Value w_73492 = element(t167584, 2.0); Value t_73493 = element(t167584, 3.0);
{
(void)({ const Value t167585 = P14_73488; ({ const Value t167586[] = {a2_73490, b_73491, w_73492, Value(0.84), ({ const Value t167587[] = {listed({Value(206.0), Value(178.0), Value(130.0)})}; call(f3_73489, undefined, t167587, uint32_t(1)); })}; invoke(t167585, NM(212), SITE(109683), t167586, uint32_t(5)); }); });
(void)({ const Value t167588 = P14_73488; ({ const Value t167589[] = {t_73493, add(a2_73490, Value((num(w_73492) / 2.0))), add(b_73491, Value(0.22)), Value(0.46), ({ const Value t167590[] = {listed({Value(50.0), Value(40.0), Value(34.0)})}; call(f3_73489, undefined, t167590, uint32_t(1)); })}; invoke(t167588, NM(60), SITE(109684), t167589, uint32_t(5)); }); });
}
}
(void)({ const Value t167591[] = {K_73485, P14_73488, Value(0.0), Value(6.4), Value(4.1), Value(1.0), ({ const Value t167592[] = {listed({Value(110.0), Value(94.0), Value(78.0)})}; call(f3_73489, undefined, t167592, uint32_t(1)); }), made(SHAPE(1820), {TX(146), Value(0.4), Value(0.5), Value(true)})}; call(G.roof2_2810, undefined, t167591, uint32_t(8)); });
(void)({ const Value t167593[] = {K_73485, P14_73488, Value(5.4), Value(2.0)}; call(G.lantern_2900, undefined, t167593, uint32_t(4)); });
(void)({ const Value t167594[] = {K_73485, P14_73488, Value(8.4), Value(6.0), TX(2238), ({ const Value t167595[] = {get(i_73486, NM(86), SITE(109685)), Value(6.0)}; call(G.mod2_2855, undefined, t167595, uint32_t(2)); })}; call(G.grow2_2842, undefined, t167594, uint32_t(6)); });
return undefined;
}
// y 94298
double f12175(Value x_73575) { 
return (1.6 + (1.5 * (1.0 - Jpow((num(x_73575) / 13.0), 2.0))));
}
// skihill 94350
Value w12179(const Call& c) { Globals& G = *now_; (void)c;     Value K_73606 = c[0]; Value i_73607 = c[1]; Value T4_73608 = c[2]; 
Value P14_73609 = ({ const Value t167935[] = {K_73606, T4_73608}; call(G.at6_2906, undefined, t167935, uint32_t(2)); }); Value q2_73610 = get(T4_73608, NM(206), SITE(109863)); bool white2_73611 = less(get(K_73606, NM(307), SITE(109864)), Value(0.3), 1); Value s2_73612 = get(i_73607, NM(86), SITE(109865)); Value col_73613 = ({ const Value t167936 = K_73606; ({ const Value t167937[] = {({ const Value t167938 = K_73606; ({ const Value t167939[] = {get(i_73607, NM(88), SITE(109866)), ({ const Value t167940 = get(K_73606, NM(154), SITE(109867)); ({ const Value t167941[] = {(white2_73611 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(130.0), Value(149.0), Value(96.0)}))}; invoke(t167940, NM(237), SITE(109868), t167941, uint32_t(1)); }); })}; invoke(t167938, NM(256), SITE(109869), t167939, uint32_t(2)); }); })}; invoke(t167936, NM(198), SITE(109870), t167937, uint32_t(1)); }); }); Value out8_73615 = Value(array());
{ double e_73619 = 0.0;
for (; (e_73619 <= 30.0); (e_73619 = (e_73619 + 1.0))) {
(void)({ const Value t167943 = out8_73615; ({ const Value t167944[] = {listed({Value(((-100.0) + (e_73619 * 6.6))), Value(f12180(((-100.0) + (e_73619 * 6.6))))})}; invoke(t167943, NM(5), SITE(109871), t167944, uint32_t(1)); }); });
} }
(void)({ const Value t167945 = P14_73609; ({ const Value t167946[] = {({ Arr* t167947 = array(3); t167947->push(listed({Value((-100.0)), Value((-6.0))})); spread(t167947, out8_73615); t167947->push(listed({Value(98.0), Value((-6.0))})); Value{t167947}; }), ({ const Value t167948[] = {(white2_73611 ? listed({Value(150.0), Value(164.0), Value(170.0)}) : listed({Value(58.0), Value(88.0), Value(54.0)}))}; call(q2_73610, undefined, t167948, uint32_t(1)); }), Value(false)}; invoke(t167945, NM(211), SITE(109872), t167946, uint32_t(3)); }); });
{ double y_73620 = 0.0;
for (; (y_73620 < 5.0); (y_73620 = (y_73620 + 1.0))) {
{ double e_73621 = 0.0;
for (; (e_73621 < 38.0); (e_73621 = (e_73621 + 1.0))) {
{
double x_73622 = ({ double t167951 = ((-96.0) + (e_73621 * 5.0)); (t167951 + (2.4 * double(i32(y_73620) & i32(1.0)))); }); double h4_73623 = ({ double t167952 = f12180(x_73622); (t167952 * (1.0 - (y_73620 * 0.2))); });
if ((h4_73623 > 3.0)) {
(void)({ const Value t167953[] = {K_73606, P14_73609, Value(x_73622), Value((9.0 + (4.0 * num(({ const Value t167954[] = {s2_73612, Value(e_73621), Value(y_73620)}; call(G.hash_29, undefined, t167954, uint32_t(3)); }))))), (less(({ const Value t167955[] = {s2_73612, Value(e_73621), Value((y_73620 + 9.0))}; call(G.hash_29, undefined, t167955, uint32_t(3)); }), Value(0.7), 0) ? TX(2314) : TX(8064)), ({ const Value t167956[] = {Value(({ double t167957 = e_73621; (t167957 + y_73620); })), Value(6.0)}; call(G.mod2_2855, undefined, t167956, uint32_t(2)); }), (white2_73611 ? listed({Value(120.0), Value(142.0), Value(140.0)}) : null), Value((h4_73623 - 3.0))}; call(G.grow2_2842, undefined, t167953, uint32_t(8)); });
}
}
} }
} }
(void)({ const Value t167958 = P14_73609; ({ const Value t167959[] = {listed({listed({Value((-40.0)), Value((-4.0))}), listed({Value((-27.0)), Value(26.0)}), listed({Value((-12.0)), Value(58.0)}), listed({Value((-3.0)), Value(62.0)}), listed({Value((-4.0)), Value(40.0)}), listed({Value(6.0), Value(18.0)}), listed({Value(12.0), Value((-4.0))})}), col_73613, Value(false)}; invoke(t167958, NM(211), SITE(109873), t167959, uint32_t(3)); }); });
(void)({ const Value t167960 = P14_73609; ({ const Value t167961[] = {listed({listed({Value(24.0), Value((-4.0))}), listed({Value(16.0), Value(24.0)}), listed({Value(4.0), Value(55.0)}), listed({Value(12.0), Value(50.0)}), listed({Value(30.0), Value(26.0)}), listed({Value(44.0), Value((-4.0))})}), col_73613, Value(false)}; invoke(t167960, NM(211), SITE(109874), t167961, uint32_t(3)); }); });
Value l_73616 = Value(array()); double n3_73617 = 7.0;
{ double e_73624 = 0.0;
for (; (e_73624 <= n3_73617); (e_73624 = (e_73624 + 1.0))) {
{
double u_73625 = (e_73624 / n3_73617);
(void)({ const Value t167963 = l_73616; ({ const Value t167964[] = {listed({listed({Value(((-30.0) + (25.0 * u_73625))), Value(((62.0 * u_73625) - 4.0))}), listed({Value(((-30.0) + (25.0 * u_73625))), Value(((62.0 * u_73625) + 6.0))})})}; invoke(t167963, NM(5), SITE(109875), t167964, uint32_t(1)); }); });
}
} }
(void)({ const Value t167965 = P14_73609; ({ const Value t167966[] = {l_73616, ({ const Value t167967[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(q2_73610, undefined, t167967, uint32_t(1)); }), Value(1.0)}; invoke(t167965, NM(213), SITE(109876), t167966, uint32_t(3)); }); });
(void)({ const Value t167968 = P14_73609; ({ const Value t167969[] = {listed({listed({listed({Value((-30.0)), Value(5.0)}), listed({Value((-5.0)), Value(67.0)})})}), get(T4_73608, NM(204), SITE(109877)), Value(0.7)}; invoke(t167968, NM(213), SITE(109878), t167969, uint32_t(3)); }); });
{ double e_73626 = 0.0;
for (; (e_73626 < 9.0); (e_73626 = (e_73626 + 1.0))) {
{
double u_73627 = Jmod(({ double t167971 = (num(get(K_73606, NM(105), SITE(109879))) * 0.008); (t167971 + (e_73626 / 9.0)); }), 1.0);
(void)({ const Value t167972 = P14_73609; ({ const Value t167973[] = {Value(((-31.0) + (25.0 * u_73627))), Value(((62.0 * u_73627) + 2.4)), Value(1.8), Value(1.4), ({ const Value t167974[] = {listed({Value(206.0), Value(80.0), Value(60.0)})}; call(q2_73610, undefined, t167974, uint32_t(1)); }), Value(false)}; invoke(t167972, NM(212), SITE(109880), t167973, uint32_t(6)); }); });
}
} }
(void)({ const Value t167975 = P14_73609; ({ const Value t167976[] = {Value((-22.0)), Value((-4.0)), Value(26.0), Value(6.0), ({ const Value t167977[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(q2_73610, undefined, t167977, uint32_t(1)); })}; invoke(t167975, NM(212), SITE(109881), t167976, uint32_t(5)); }); });
(void)({ const Value t167978 = P14_73609; ({ const Value t167979[] = {listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-9.0)), Value(8.0)}), listed({Value(6.0), Value(2.0)})}), ({ const Value t167980[] = {(white2_73611 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(150.0), Value(74.0), Value(60.0)}))}; call(q2_73610, undefined, t167980, uint32_t(1)); })}; invoke(t167978, NM(211), SITE(109882), t167979, uint32_t(2)); }); });
if ((white2_73611 && less(get(get(K_73606, NM(154), SITE(109883)), NM(231), SITE(109884)), Value(0.3), 1))) {
{ double e_73628 = 0.0;
for (; (e_73628 < 14.0); (e_73628 = (e_73628 + 1.0))) {
{
const Value t167983 = listOf(({ Value t167982 = get(K_73606, NM(105), SITE(109885)); f48(t167982, Value(0.022), Value(e_73628), Value(47.0)); })); Value u_73629 = element(t167983, 0.0); Value r_73630 = element(t167983, 1.0); double a2_73631 = ({ double t167984 = (num(u_73629) * 10.0); Jmin(Jmin(1.0, t167984), ((1.0 - num(u_73629)) * 10.0)); });
(void)({ const Value t167985 = P14_73609; ({ const Value t167986[] = {({ Value t167993 = ({ const Value t167987[] = {Value((-6.0)), Value(((-24.0) + (26.0 * num(({ const Value t167988[] = {Value(1.0)}; call(r_73630, undefined, t167988, uint32_t(1)); }))))), u_73629}; call(G.mix_26, undefined, t167987, uint32_t(3)); }); add(t167993, Value(({ double t167992 = (2.5 + (3.0 * num(({ const Value t167989[] = {Value(2.0)}; call(r_73630, undefined, t167989, uint32_t(1)); })))); (t167992 * std::sin(({ double t167991 = (num(u_73629) * (24.0 + (12.0 * num(({ const Value t167990[] = {Value(3.0)}; call(r_73630, undefined, t167990, uint32_t(1)); }))))); (t167991 + e_73628); }))); }))); }), Value((58.0 - (56.0 * num(u_73629)))), Value(0.7), ({ const Value t167994 = K_73606; ({ const Value t167995[] = {({ const Value t167996 = K_73606; ({ const Value t167997[] = {get(({ const Value t167998 = K_73606; ({ const Value t167999[] = {Value(e_73628)}; invoke(t167998, NM(330), SITE(109886), t167999, uint32_t(1)); }); }), NM(112), SITE(109887))}; invoke(t167996, NM(1452), SITE(109888), t167997, uint32_t(1)); }); }), Value(a2_73631)}; invoke(t167994, NM(198), SITE(109889), t167995, uint32_t(2)); }); }), Value(false)}; invoke(t167985, NM(215), SITE(109890), t167986, uint32_t(5)); }); });
}
} }
}
if ((((less(({ const Value t168000[] = {K_73606}; call(G.eve3_2801, undefined, t168000, uint32_t(1)); }), Value(0.2), 1) && white2_73611) && less(({ const Value t168001[] = {K_73606}; call(G.hourOf_2790, undefined, t168001, uint32_t(1)); }), Value(15.0), 1)) && less(({ const Value t168002[] = {K_73606}; call(G.hourOf_2790, undefined, t168002, uint32_t(1)); }), Value(22.0), 0))) {
{ double e_73632 = 0.0;
for (; (e_73632 < 7.0); (e_73632 = (e_73632 + 1.0))) {
(void)({ const Value t168004 = T4_73608; ({ const Value t168005[] = {({ const Value t168006 = P14_73609; ({ const Value t168007[] = {Value(((-28.0) + (4.0 * e_73632)))}; invoke(t168006, NM(90), SITE(109891), t168007, uint32_t(1)); }); }), ({ const Value t168008 = P14_73609; ({ const Value t168009[] = {Value((6.0 + (9.0 * e_73632)))}; invoke(t168008, NM(207), SITE(109892), t168009, uint32_t(1)); }); }), Value(2.4), listed({Value(240.0), Value(248.0), Value(255.0)})}; invoke(t168004, NM(190), SITE(109893), t168005, uint32_t(4)); }); });
} }
}
return undefined;
}
// veil3 94634
Value w12196(const Call& c) { (void)c;     Value K_73748 = c[0]; 
(void)f3532(K_73748);
(void)f3534(K_73748);
return undefined;
}
// function 94673
Value w12205(const Call& c) { Globals& G = *now_; (void)c;     Value v_73769 = c[0]; 
return ({ const Value t168312 = ({ const Value t168310 = Value(Jround(num(({ const Value t168309[] = {v_73769, Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t168309, uint32_t(3)); })))); ({ const Value t168311[] = {Value(16.0)}; invoke(t168310, NM(966), SITE(110061), t168311, uint32_t(1)); }); }); ({ const Value t168313[] = {Value(2.0), TX(33)}; invoke(t168312, NM(967), SITE(110062), t168313, uint32_t(2)); }); });
}
// policebox 95209
Value w12268(const Call& c) { Globals& G = *now_; (void)c;     Value K_74175 = c[0]; Value q2_74176 = c[1]; Value T4_74177 = c[2]; 
Value P14_74178 = ({ const Value t169469[] = {K_74175, T4_74177}; call(G.at7_2945, undefined, t169469, uint32_t(2)); }); Value f3_74179 = ({ const Value t169470[] = {K_74175}; call(G.near6_2075, undefined, t169470, uint32_t(1)); }); const Value t169471 = K_74175; needObject(t169471); Value L2_74180 = get(t169471, NM(154), SITE(110720));
(void)({ const Value t169472 = T4_74177; ({ const Value t169473[] = {get(T4_74177, NM(0), SITE(110721)), get(T4_74177, NM(33), SITE(110722)), Value(2.2)}; invoke(t169472, NM(289), SITE(110723), t169473, uint32_t(3)); }); });
(void)({ const Value t169474 = P14_74178; ({ const Value t169475[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t169476[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; call(f3_74179, undefined, t169476, uint32_t(1)); })}; invoke(t169474, NM(212), SITE(110724), t169475, uint32_t(5)); }); });
(void)({ const Value t169477 = P14_74178; ({ const Value t169478[] = {Value((-0.4)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t169479 = K_74175; ({ const Value t169480[] = {({ const Value t169481 = K_74175; ({ const Value t169482[] = {({ const Value t169483 = L2_74180; ({ const Value t169484[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t169483, NM(237), SITE(110725), t169484, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t169485[] = {K_74175}; call(G.eve3_2801, undefined, t169485, uint32_t(1)); })))))}; invoke(t169481, NM(199), SITE(110726), t169482, uint32_t(3)); }); })}; invoke(t169479, NM(198), SITE(110727), t169480, uint32_t(1)); }); })}; invoke(t169477, NM(212), SITE(110728), t169478, uint32_t(5)); }); });
(void)({ const Value t169486 = P14_74178; ({ const Value t169487[] = {Value(1.0), Value(1.0), Value(0.8), Value(1.0), ({ const Value t169488 = K_74175; ({ const Value t169489[] = {({ const Value t169490 = K_74175; ({ const Value t169491[] = {({ const Value t169492 = L2_74180; ({ const Value t169493[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t169492, NM(237), SITE(110729), t169493, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t169494[] = {K_74175}; call(G.eve3_2801, undefined, t169494, uint32_t(1)); })))))}; invoke(t169490, NM(199), SITE(110730), t169491, uint32_t(3)); }); })}; invoke(t169488, NM(198), SITE(110731), t169489, uint32_t(1)); }); })}; invoke(t169486, NM(212), SITE(110732), t169487, uint32_t(5)); }); });
(void)({ const Value t169495 = P14_74178; ({ const Value t169496[] = {Value((-2.2)), Value(2.95), Value(4.4), Value(0.3), ({ const Value t169497[] = {listed({Value(110.0), Value(114.0), Value(118.0)})}; call(f3_74179, undefined, t169497, uint32_t(1)); })}; invoke(t169495, NM(212), SITE(110733), t169496, uint32_t(5)); }); });
(void)({ const Value t169498 = P14_74178; ({ const Value t169499[] = {Value((-1.9)), Value(2.3), Value(1.4), Value(0.5), ({ const Value t169500[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_74179, undefined, t169500, uint32_t(1)); })}; invoke(t169498, NM(212), SITE(110734), t169499, uint32_t(5)); }); });
(void)({ const Value t169501 = P14_74178; ({ const Value t169502[] = {TX(8177), Value((-1.2)), Value(2.42), Value(0.34), ({ const Value t169503[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; call(f3_74179, undefined, t169503, uint32_t(1)); })}; invoke(t169501, NM(60), SITE(110735), t169502, uint32_t(5)); }); });
(void)({ const Value t169504 = P14_74178; ({ const Value t169505[] = {TX(8178), Value((-1.2)), Value(1.9), Value(0.2), ({ const Value t169506[] = {listed({Value(60.0), Value(64.0), Value(76.0)})}; call(f3_74179, undefined, t169506, uint32_t(1)); })}; invoke(t169504, NM(60), SITE(110736), t169505, uint32_t(5)); }); });
(void)({ const Value t169507 = P14_74178; ({ const Value t169508[] = {Value(0.2), Value(2.66), Value(0.15), ({ const Value t169509 = K_74175; ({ const Value t169510[] = {({ const Value t169511 = K_74175; ({ const Value t169512[] = {({ const Value t169513 = L2_74180; ({ const Value t169514[] = {listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t169513, NM(237), SITE(110737), t169514, uint32_t(1)); }); }), G.RED13_2785, Value((0.4 + (0.6 * num(({ const Value t169515[] = {K_74175}; call(G.eve3_2801, undefined, t169515, uint32_t(1)); })))))}; invoke(t169511, NM(199), SITE(110738), t169512, uint32_t(3)); }); })}; invoke(t169509, NM(198), SITE(110739), t169510, uint32_t(1)); }); })}; invoke(t169507, NM(215), SITE(110740), t169508, uint32_t(4)); }); });
(void)({ const Value t169516[] = {K_74175, ({ const Value t169517 = P14_74178; ({ const Value t169518[] = {Value(0.2)}; invoke(t169517, NM(90), SITE(110741), t169518, uint32_t(1)); }); }), ({ const Value t169519 = P14_74178; ({ const Value t169520[] = {Value(2.66)}; invoke(t169519, NM(207), SITE(110742), t169520, uint32_t(1)); }); }), Value((1.6 * num(get(P14_74178, NM(200), SITE(110743))))), G.RED13_2785, Value((0.15 + (0.5 * num(({ const Value t169521[] = {K_74175}; call(G.eve3_2801, undefined, t169521, uint32_t(1)); })))))}; call(G.glow2_2079, undefined, t169516, uint32_t(6)); });
if (less(({ const Value t169522[] = {K_74175}; call(G.hourOf_2790, undefined, t169522, uint32_t(1)); }), Value(7.0), 1)) {
(void)({ const Value t169523 = K_74175; ({ const Value t169524[] = {Value((num(get(q2_74176, NM(64), SITE(110744))) - 1.1)), Value((num(get(q2_74176, NM(88), SITE(110745))) - 0.3)), ({ Obj* t169525 = object(5); copyInto(t169525, ({ const Value t169526 = K_74175; ({ const Value t169527[] = {get(q2_74176, NM(92), SITE(110746))}; invoke(t169526, NM(330), SITE(110747), t169527, uint32_t(1)); }); })); t169525->put(NM(112), TX(8179)); t169525->put(NM(113), TX(8180)); t169525->put(NM(125), Value(1.0)); t169525->put(NM(126), TX(8180)); Value{t169525}; })}; invoke(t169523, NM(107), SITE(110748), t169524, uint32_t(3)); }); });
}
(void)({ const Value t169528 = P14_74178; ({ const Value t169529[] = {Value(2.4), Value(0.0), Value(0.9), Value(0.9), ({ const Value t169530[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_74179, undefined, t169530, uint32_t(1)); })}; invoke(t169528, NM(212), SITE(110749), t169529, uint32_t(5)); }); });
return undefined;
}
// koi 95258
Value w12272(const Call& c) { Globals& G = *now_; (void)c;     Value K_74200 = c[0]; Value q2_74201 = c[1]; Value T4_74202 = c[2]; 
(void)({ Value t169601 = ({ const Value t169599[] = {K_74200, T4_74202}; call(G.at7_2945, undefined, t169599, uint32_t(2)); }); f3520(K_74200, t169601, 0.0, 8.0, ({ const Value t169600[] = {get(q2_74201, NM(92), SITE(110779)), Value(90.0)}; call(G.mod2_2855, undefined, t169600, uint32_t(2)); })); });
return undefined;
}
// surfers 95447
Value w12291(const Call& c) { Globals& G = *now_; (void)c;     Value K_74335 = c[0]; Value q2_74336 = c[1]; Value T4_74337 = c[2]; 
(void)({ const Value t170011[] = {K_74335, get(q2_74336, NM(64), SITE(111058)), get(q2_74336, NM(88), SITE(111059)), get(q2_74336, NM(92), SITE(111060)), Value(40.0), Value(1.1), Value(object()), Value(function(w12292, "", 3, {K_74335, q2_74336, T4_74337}, 2))}; call(G.goes_2910, undefined, t170011, uint32_t(8)); });
return undefined;
}
// function 95448
Value w12292(const Call& c) { Globals& G = *now_; (void)c;   const Value K_74335 = c.fn->held_()[0]; const Value q2_74336 = c.fn->held_()[1]; const Value T4_74337 = c.fn->held_()[2];  Value X_74338 = c[0]; Value d_74339 = c[1]; Value u_74340 = c[2]; 
(void)({ const Value t170012 = K_74335; ({ const Value t170013[] = {X_74338, get(q2_74336, NM(88), SITE(111061)), ({ Obj* t170014 = object(5); copyInto(t170014, ({ const Value t170015 = K_74335; ({ const Value t170016[] = {get(q2_74336, NM(92), SITE(111062))}; invoke(t170015, NM(330), SITE(111063), t170016, uint32_t(1)); }); })); t170014->put(NM(112), TX(8200)); t170014->put(NM(113), TX(8200)); t170014->put(NM(96), d_74339); t170014->put(NM(93), ({ const Value t170017[] = {u_74340}; call(G.step3_2950, undefined, t170017, uint32_t(1)); })); Value{t170014}; })}; invoke(t170012, NM(107), SITE(111064), t170013, uint32_t(3)); }); });
Value P14_74341 = ({ const Value t170018[] = {K_74335, ({ const Value t170019 = K_74335; ({ const Value t170020[] = {X_74338, get(q2_74336, NM(88), SITE(111065))}; invoke(t170019, NM(268), SITE(111066), t170020, uint32_t(2)); }); }), ({ const Value t170021 = K_74335; ({ const Value t170022[] = {({ const Value t170023 = get(K_74335, NM(101), SITE(111067)); ({ const Value t170024[] = {X_74338}; invoke(t170023, NM(344), SITE(111068), t170024, uint32_t(1)); }); }), get(q2_74336, NM(88), SITE(111069))}; invoke(t170021, NM(269), SITE(111070), t170022, uint32_t(2)); }); }), get(T4_74337, NM(200), SITE(111071)), get(T4_74337, NM(205), SITE(111072)), d_74339}; call(G.pen6_2792, undefined, t170018, uint32_t(6)); });
(void)({ const Value t170025 = P14_74341; ({ const Value t170026[] = {listed({listed({Value((-0.98)), Value(1.02)}), listed({Value((-0.7)), Value(1.2), Value(0.0), Value(1.24)}), listed({Value(0.8), Value(1.24), Value(1.24), Value(1.1)}), listed({Value(0.9), Value(0.9), Value(0.1), Value(0.86)}), listed({Value((-0.7)), Value(0.86), Value((-0.98)), Value(1.02)})}), ({ const Value t170028 = ({ const Value t170027[] = {K_74335}; call(G.near6_2075, undefined, t170027, uint32_t(1)); }); ({ const Value t170029[] = {({ Value t170031 = listed({listed({Value(240.0), Value(236.0), Value(220.0)}), listed({Value(236.0), Value(160.0), Value(60.0)}), listed({Value(120.0), Value(190.0), Value(210.0)})}); element(t170031, ({ const Value t170030[] = {get(q2_74336, NM(92), SITE(111073)), Value(3.0)}; call(G.mod2_2855, undefined, t170030, uint32_t(2)); })); })}; call(t170028, undefined, t170029, uint32_t(1)); }); })}; invoke(t170025, NM(461), SITE(111074), t170026, uint32_t(2)); }); });
(void)({ const Value t170032 = P14_74341; ({ const Value t170033[] = {listed({listed({Value((-0.94)), Value(1.03)}), listed({Value(0.0), Value(1.06), Value(1.18), Value(1.09)})}), null, get(T4_74337, NM(205), SITE(111075))}; invoke(t170032, NM(461), SITE(111076), t170033, uint32_t(3)); }); });
(void)({ const Value t170034 = P14_74341; ({ const Value t170035[] = {listed({listed({Value((-0.9)), Value(0.96)}), listed({Value((-0.98)), Value(0.74)}), listed({Value((-0.7)), Value(0.92)})}), ({ const Value t170037 = ({ const Value t170036[] = {K_74335}; call(G.near6_2075, undefined, t170036, uint32_t(1)); }); ({ const Value t170038[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(t170037, undefined, t170038, uint32_t(1)); }); })}; invoke(t170034, NM(211), SITE(111077), t170035, uint32_t(2)); }); });
return undefined;
}
// road5 95948
Value w12345(const Call& c) { Globals& G = *now_; (void)c;     Value K_74649 = c[0]; Value o_74650 = c[1]; 
(void)({ const Value t170863[] = {K_74649, o_74650}; call(G.centre_6053, undefined, t170863, uint32_t(2)); });
(void)f3424(K_74649, o_74650);
(void)f3433(K_74649);
return undefined;
}
// function 96140
Value w12360(const Call& c) { (void)c;   const Value a2_74669 = c.fn->held_()[0]; const Value b_74670 = c.fn->held_()[1]; const Value f3_74671 = c.fn->held_()[2];  Value e_74672 = c[0]; 
Value d_74673 = ({ const Value t170868 = ({ const Value t170867 = get(e_74672, NM(231), SITE(111511)); !t170867.none() ? t170867 : get(e_74672, NM(308), SITE(111512)); }); !t170868.none() ? t170868 : Value(0.0); });
return ({ const bool t170870 = (less(a2_74669, b_74670, 2) ? (less(d_74673, a2_74669, 3) && less(d_74673, b_74670, 2)) : (less(d_74673, a2_74669, 3) || less(d_74673, b_74670, 2))); !t170870 ? Value(t170870) : ({ const Value t170869[] = {e_74672}; call(f3_74671, undefined, t170869, uint32_t(1)); }); });
}
// function 97509
Value w12450(const Call& c) { (void)c; Value self = c.self;    Value n3_75032 = c[0]; Value s2_75033 = c[1]; 
Value Z6_75034 = row({30000.0, 15000.0, 7500.0, 3600.0, 1800.0, 900.0, 480.0, 260.0, 150.0, 95.0, 68.0, 53.0}); Value id_75035 = ({ Value t171494 = add(n3_75032, TX(190)); add(t171494, Value(Jround((num(s2_75033) / 100.0)))); });
if (({ Value t171495 = get(self, NM(2915), SITE(111948)); !equal(t171495, Value(Jround((num(s2_75033) / 100.0)))); })) {
{
(void)({ const double t171496 = Jround((num(s2_75033) / 100.0)); set(self, NM(2915), Value(t171496), SITE(111949)); t171496; });
(void)({ const Value t171497 = Value(object()); set(self, NM(2916), t171497, SITE(111950)); t171497; });
(void)({ const Value t171498 = self; ({ const Value t171499[] = {get(self, NM(70), SITE(111951)), Value(600.0), Value(300.0), made(SHAPE(1842), {s2_75033, Value(3.0), Value(1.0)}), Value(function(w12451, "", 1, {Z6_75034, self}, 2))}; invoke(t171498, NM(2571), SITE(111952), t171499, uint32_t(5)); }); });
}
}
(void)({ id_75035; undefined; });
return element(get(self, NM(2916), SITE(111953)), n3_75032);
}
// constructor 97955
Value w12467(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_75075 = c[0]; 
(void)({ const Value t171548 = scene3_75075; set(self, NM(110), t171548, SITE(111989)); t171548; });
(void)({ const Value t171549 = construct(global(NM(375), SITE(111990)), nullptr, uint32_t(0)); set(self, NM(200), t171549, SITE(111991)); t171549; });
return self;
}
// lamp 98928
Value w12543(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75537 = c[0]; Value d_75538 = c[1]; Value y_75539 = c[2]; Value t172132 = c[3]; if (t172132.undef()) t172132 = Value(object()); Value o_75540 = t172132; 
(void)({ const Value t172133 = get(self, NM(226), SITE(112389)); ({ const Value t172134[] = {({ Obj* t172135 = object(8); t172135->put(NM(90), X_75537); t172135->put(NM(766), d_75538); t172135->put(NM(33), y_75539); t172135->put(NM(108), Value(4.6)); t172135->put(NM(110), listed({Value(1.0), Value(0.95), Value(0.84)})); t172135->put(NM(75), Value(0.85)); t172135->put(NM(1649), Value(4.4)); copyInto(t172135, o_75540); Value{t172135}; })}; invoke(t172133, NM(5), SITE(112390), t172134, uint32_t(1)); }); });
return undefined;
}
// function 100633
Value w12673(const Call& c) { (void)c;   const Value s2_76225 = c.fn->held_()[0];  Value q2_76227 = c[0]; 
return Value((less(s2_76225, Value((num(get(q2_76227, NM(75), SITE(113458))) - 2.0)), 1) && less(s2_76225, add(get(q2_76227, NM(76), SITE(113459)), Value(2.0)), 0)));
}
// function 100784
Value w12711(const Call& c) { (void)c;     Value f3_76404 = c[0]; 
return Value(((-num(get(f3_76404, NM(1646), SITE(113668)))) - 0.5));
}
// one7 101036
Value f12781(Value p_76771) { 
double l_76772 = num(({ const Value t174712 = ({ const Value t174710 = global(NM(39), SITE(113911)); ({ Arr* t174711 = array(1); spread(t174711, p_76771); const Value t174711r = invoke(t174710, NM(1688), SITE(113912), t174711->a, uint32_t(t174711->n)); keep(t174711); t174711r; }); }); truthy(t174712) ? t174712 : Value(1.0); }));
return ({ const Value t174713 = p_76771; ({ const Value t174714[] = {Value(function(w12782, "", 1, {Value(l_76772)}, 2))}; invoke(t174713, NM(41), SITE(113913), t174714, uint32_t(1)); }); });
}
// function 101091
Value w12797(const Call& c) { (void)c;   const Value f3_76860 = c.fn->held_()[0];  Value q2_76863 = c[0]; 
return Value((({ Value t174767 = get(f3_76860, NM(64), SITE(113938)); less(t174767, Value((num(get(q2_76863, NM(75), SITE(113939))) - 0.05)), 1); }) && ({ Value t174768 = get(f3_76860, NM(64), SITE(113940)); less(t174768, add(get(q2_76863, NM(76), SITE(113941)), Value(0.05)), 0); })));
}
// function 101658
Value w12921(const Call& c) { (void)c;   const double w_77440 = num(c.fn->held_()[0]); const double h4_77441 = num(c.fn->held_()[1]); const Value t_77442 = c.fn->held_()[2];  Value B12_77444 = c[0]; 
(void)({ const Value t175603 = B12_77444; ({ const Value t175604[] = {Value(((-w_77440) / 2.0)), Value(0.0), Value(w_77440), Value(h4_77441), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.5)}; invoke(t175603, NM(212), SITE(114698), t175604, uint32_t(6)); }); });
(void)({ const Value t175605 = B12_77444; ({ const Value t175606[] = {t_77442, Value(0.0), Value((h4_77441 * 0.27)), Value(Jmin((h4_77441 * 0.72), ((w_77440 * 1.9) / num(lengthOf(t_77442, SITE(114699)))))), listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t175605, NM(60), SITE(114700), t175606, uint32_t(5)); }); });
return undefined;
}
// dark3 102224
Value w12964(const Call& c) { (void)c;     Value c2_77641 = c[0]; Value k_77642 = c[1]; 
return ({ const Value t175899 = c2_77641; ({ const Value t175900[] = {Value(function(w12965, "", 1, {k_77642}, 2))}; invoke(t175899, NM(41), SITE(114918), t175900, uint32_t(1)); }); });
}
// aside2 103202
Value w13010(const Call& c) { Globals& G = *now_; (void)c;     Value n3_77721 = c[0]; 
double a2_77723 = ((f13011(1.0, n3_77721) * 2.0) - 1.0);
return listed({Value((a2_77723 * 0.75)), Value(((a2_77723 * 1.2) + (((f13011(2.0, n3_77721) * 2.0) - 1.0) * 1.6))), Value(({ double t176029 = f13011(3.0, n3_77721); (t176029 * G.TAU55_3267); }))});
}
// mark 103348
Value w13022(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_77785 = c[0]; Value x_77786 = c[1]; Value dark4_77787 = c[2]; Value kind3_77788 = c[3]; 
Value M7_77789 = get(self, NM(1283), SITE(115077));
if (((((less(n3_77785, Value(0.0), 3) && ({ Value t176133 = element(M7_77789, ((num(n3_77785) * 4.0) + 3.0)); equal(t176133, add(kind3_77788, Value(1.0))); })) && (std::fabs((num(element(M7_77789, ((num(n3_77785) * 4.0) + 2.0))) - num(dark4_77787))) < 0.12)) && less(x_77786, Value((num(element(M7_77789, ((num(n3_77785) * 4.0) + 1.0))) - 0.3)), 3)) && ((num(x_77786) - num(element(M7_77789, ((num(n3_77785) * 4.0) + 1.0)))) < 6.0))) {
{
(void)({ double t176135 = ((num(n3_77785) * 4.0) + 1.0); ({ const double t176134 = Jmax(num(element(M7_77789, ((num(n3_77785) * 4.0) + 1.0))), num(x_77786)); put(M7_77789, Value(t176135), Value(t176134)); t176134; }); });
return n3_77785;
}
}
Value from3_77790 = (((less(n3_77785, Value(0.0), 3) && ({ Value t176136 = element(M7_77789, ((num(n3_77785) * 4.0) + 3.0)); equal(t176136, add(kind3_77788, Value(1.0))); })) && ((num(x_77786) - num(element(M7_77789, ((num(n3_77785) * 4.0) + 1.0)))) < 6.0)) ? element(M7_77789, ((num(n3_77785) * 4.0) + 1.0)) : Value((num(x_77786) - 0.12)));
(void)(n3_77785 = get(self, NM(29), SITE(115078)));
(void)({ const double t176138 = ({ Value t176137 = add(get(self, NM(29), SITE(115079)), Value(1.0)); Jmod(num(t176137), G.NM3_3279); }); set(self, NM(29), Value(t176138), SITE(115080)); t176138; });
(void)({ const Value t176139 = from3_77790; put(M7_77789, Value((num(n3_77785) * 4.0)), t176139); t176139; });
(void)({ const Value t176140 = x_77786; put(M7_77789, Value(((num(n3_77785) * 4.0) + 1.0)), t176140); t176140; });
(void)({ const Value t176141 = dark4_77787; put(M7_77789, Value(((num(n3_77785) * 4.0) + 2.0)), t176141); t176141; });
(void)({ double t176143 = ((num(n3_77785) * 4.0) + 3.0); ({ const Value t176142 = add(kind3_77788, Value(1.0)); put(M7_77789, Value(t176143), t176142); t176142; }); });
return n3_77785;
}
// function 104019
Value w13035(const Call& c) { (void)c;   const Value k_77868 = c.fn->held_()[0];  Value v_77869 = c[0]; 
return Value((num(v_77869) * num(k_77868)));
}
// mild 104470
Value w13070(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77954 = c[0]; Value d_77955 = c[1]; Value h4_77956 = c[2]; 
Value m3_77957 = get(get(self, NM(30), SITE(115421)), NM(71), SITE(115422)); double k_77958 = (1.0 - num(({ const Value t176623[] = {Value(({ double t176625 = ((num(get(m3_77957, NM(64), SITE(115423))) - 60.0) - num(X_77954)); Jmax(Jmax(t176625, (({ double t176624 = (num(X_77954) - num(get(m3_77957, NM(64), SITE(115424)))); (t176624 - num(get(m3_77957, NM(65), SITE(115425)))); }) - 100.0)), 0.0); })), Value(0.0), Value(500.0)}; call(G.ease_28, undefined, t176623, uint32_t(3)); })));
if ((k_77958 <= 0.0)) {
return h4_77956;
}
Value H6_77959 = ({ const Value t176626 = get(self, NM(30), SITE(115426)); ({ const Value t176627[] = {X_77954}; invoke(t176626, NM(344), SITE(115427), t176627, uint32_t(1)); }); }); double r_77960 = ({ double t176628 = (Jmax(0.0, (num(d_77955) - 14.0)) * 0.045); (t176628 + (Jmax(0.0, (num(d_77955) - 130.0)) * 0.22)); });
return ({ const Value t176629[] = {h4_77956, ({ const Value t176630[] = {h4_77956, Value(((num(H6_77959) - r_77960) - 0.06)), add(H6_77959, Value(r_77960))}; call(G.clamp_25, undefined, t176630, uint32_t(3)); }), Value(k_77958)}; call(G.mix_26, undefined, t176629, uint32_t(3)); });
}
// dim10 104908
Value f13177(Value c2_78399, double k_78400) { 
return listed({Value((num(element(c2_78399, 0.0)) * k_78400)), Value((num(element(c2_78399, 1.0)) * k_78400)), Value((num(element(c2_78399, 2.0)) * k_78400))});
}
// function 105061
Value w13204(const Call& c) { (void)c;     Value i_78561 = c[0]; 
return Value(equal(get(i_78561, NM(9), SITE(116554)), TX(44)));
}
// function 105310
Value w13248(const Call& c) { (void)c;     Value i_78892 = c[0]; 
return Value(((equal(get(i_78892, NM(9), SITE(117041)), TX(45)) || equal(get(i_78892, NM(9), SITE(117042)), TX(158))) || equal(get(i_78892, NM(9), SITE(117043)), TX(46))));
}
// function 105414
Value w13269(const Call& c) { (void)c;   const Value w_78914 = c.fn->held_()[0]; const Value X2_78970 = c.fn->held_()[1]; const Value H7_78973 = c.fn->held_()[2];  Value x_78978 = c[0]; 
return Value((num(({ const Value t178733 = w_78914; ({ const Value t178734[] = {add(X2_78970, x_78978)}; invoke(t178733, NM(344), SITE(117495), t178734, uint32_t(1)); }); })) - num(H7_78973)));
}
// land 105545
Value w13281(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out8_79078 = c.fn->held_()[0]; const Value sg_79081 = c.fn->held_()[1];  Value X_79097 = c[0]; Value o_79098 = c[1]; 
Value p_79099 = ({ const Value t178877 = self; ({ const Value t178878[] = {X_79097, out8_79078}; invoke(t178877, NM(156), SITE(117684), t178878, uint32_t(2)); }); });
return (({ double t178884 = (num(o_79098) * num(sg_79081)); less(Value(t178884), add((less(sg_79081, Value(0.0), 0) ? get(p_79099, NM(1646), SITE(117688)) : get(p_79099, NM(1647), SITE(117689))), Value(1.0)), 0); }) ? get(p_79099, NM(186), SITE(117685)) : ({ const Value t178879 = self; ({ const Value t178880[] = {({ Obj* t178881 = object(2); copyInto(t178881, p_79099); t178881->put(NM(64), X_79097); Value{t178881}; }), sg_79081, Value(std::fabs(num(o_79098))), ({ const Value t178882 = self; ({ const Value t178883[] = {p_79099, o_79098}; invoke(t178882, NM(2920), SITE(117686), t178883, uint32_t(2)); }); })}; invoke(t178879, NM(737), SITE(117687), t178880, uint32_t(4)); }); }));
}
// step 106091
Value w13338(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_79458 = c[0]; Value a2_79459 = c[1]; Value dt_79460 = c[2]; 
(void)({ const Value t179723 = self; ({ const Value t179724[] = {get(st4_79458, NM(64), SITE(118560)), a2_79459, dt_79460}; invoke(t179723, NM(1997), SITE(118561), t179724, uint32_t(3)); }); });
Value p_79461 = element(get(self, NM(117), SITE(118562)), 0.0); double far6_79462 = (truthy(p_79461) ? std::fabs(num(({ const Value t179725[] = {Value((num(a2_79459) - num(get(p_79461, NM(75), SITE(118563)))))}; call(G.wrap_3379, undefined, t179725, uint32_t(1)); }))) : 9.0); double room7_79463 = (truthy(p_79461) ? Jmax(0.12, (({ double t179727 = ({ double t179726 = (num(get(p_79461, NM(747), SITE(118564))) / 2.0); (t179726 / num(get(p_79461, NM(255), SITE(118565)))); }); (t179727 - num(get(self, NM(321), SITE(118566)))); }) * 0.7)) : 0.0);
(void)({ const Value t179728 = self; const Value t179730 = get(t179728, NM(1117), SITE(118567)); const Value t179731 = add(t179730, dt_79460); set(t179728, NM(1117), t179731, SITE(118568)); t179731; });
bool jump_79464 = ((({ Value t179732 = get(self, NM(1120), SITE(118569)); !equal(t179732, ({ 0.0; undefined; })); }) && ({ Value t179733 = get(st4_79458, NM(104), SITE(118570)); !equal(t179733, ({ 0.0; undefined; })); })) && ({ double t179737 = std::fabs(({ double t179736 = ({ Value t179734 = get(st4_79458, NM(104), SITE(118571)); (num(t179734) - num(get(self, NM(1120), SITE(118572)))); }); (t179736 - (24.0 * Jround((({ Value t179735 = get(st4_79458, NM(104), SITE(118573)); (num(t179735) - num(get(self, NM(1120), SITE(118574)))); }) / 24.0)))); })); (t179737 > (0.15 + (num(dt_79460) * 0.2))); }));
(void)({ const Value t179738 = get(st4_79458, NM(104), SITE(118575)); set(self, NM(1120), t179738, SITE(118576)); t179738; });
if (jump_79464) {
(void)({ const bool t179739 = true; set(self, NM(3023), Value(t179739), SITE(118577)); t179739; });
}
if (truthy(({ const Value t179740 = get(self, NM(3023), SITE(118578)); !truthy(t179740) ? t179740 : Value(less(get(self, NM(104), SITE(118579)), Value(1.0), 0)); }))) {
(void)({ const double t179741 = Jmin(num(get(self, NM(459), SITE(118580))), 1.0); set(self, NM(459), Value(t179741), SITE(118581)); t179741; });
}
if (less(get(self, NM(104), SITE(118582)), Value(1.0), 0)) {
{
(void)({ const double t179743 = Jmin(1.0, num(({ Value t179742 = get(self, NM(104), SITE(118583)); add(t179742, Value((num(dt_79460) / num(get(self, NM(459), SITE(118584)))))); }))); set(self, NM(104), Value(t179743), SITE(118585)); t179743; });
if (less(get(self, NM(104), SITE(118586)), Value(1.0), 3)) {
{
(void)({ const Value t179744 = listed({element(get(self, NM(117), SITE(118587)), 1.0), null}); set(self, NM(117), t179744, SITE(118588)); t179744; });
}
}
return undefined;
}
}
Value soon2_79465 = ({ const Value t179746 = p_79461; !truthy(t179746) ? t179746 : ({ const Value t179745 = get(self, NM(3023), SITE(118589)); truthy(t179745) ? t179745 : Value((far6_79462 > room7_79463)); }); }); Value late_79466 = ({ const Value t179752 = ({ const Value t179750 = ({ const Value t179748 = p_79461; !truthy(t179748) ? t179748 : Value(({ Value t179747 = get(st4_79458, NM(104), SITE(118590)); !equal(t179747, ({ 0.0; undefined; })); })); }); !truthy(t179750) ? t179750 : Value(({ Value t179749 = get(self, NM(1119), SITE(118591)); !equal(t179749, ({ 0.0; undefined; })); })); }); !truthy(t179752) ? t179752 : Value((std::fabs((Jmod((({ Value t179751 = get(st4_79458, NM(104), SITE(118592)); (num(t179751) - num(get(self, NM(1119), SITE(118593)))); }) + 36.0), 24.0) - 12.0)) > 0.3)); }); Value swift_79467 = ({ const Value t179758 = ({ const Value t179755 = ({ const Value t179753 = p_79461; !truthy(t179753) ? t179753 : Value(less(get(self, NM(2592), SITE(118594)), Value(4.0), 1)); }); !truthy(t179755) ? t179755 : Value(({ Value t179754 = get(st4_79458, NM(171), SITE(118595)); !equal(t179754, ({ 0.0; undefined; })); })); }); !truthy(t179758) ? t179758 : Value((std::fabs(({ Value t179757 = get(st4_79458, NM(171), SITE(118596)); (num(t179757) - num(({ const Value t179756 = get(self, NM(171), SITE(118597)); !t179756.none() ? t179756 : get(st4_79458, NM(171), SITE(118598)); }))); })) > 0.2)); }); double way2_79468 = std::fabs(({ Value t179760 = get(st4_79458, NM(64), SITE(118599)); (num(t179760) - num(({ const Value t179759 = get(self, NM(64), SITE(118600)); !t179759.none() ? t179759 : get(st4_79458, NM(64), SITE(118601)); }))); })); bool on13_79469 = (({ Value t179761 = get(self, NM(1117), SITE(118602)); less(t179761, Value(G.GO2_3380), 1); }) || ((way2_79468 > G.WAY3_3381) && ({ Value t179762 = get(self, NM(2592), SITE(118603)); less(t179762, Value(G.SOON3_3382), 1); })));
(void)({ const Value t179764 = add(({ const Value t179763 = get(self, NM(2592), SITE(118604)); !t179763.none() ? t179763 : Value(0.0); }), dt_79460); set(self, NM(2592), t179764, SITE(118605)); t179764; });
if (truthy(({ const bool t179769 = !truthy(get(self, NM(2555), SITE(118606))); !t179769 ? Value(t179769) : ({ const Value t179768 = ({ const Value t179767 = ({ const Value t179766 = ({ const bool t179765 = !truthy(p_79461); t179765 ? Value(t179765) : soon2_79465; }); truthy(t179766) ? t179766 : swift_79467; }); truthy(t179767) ? t179767 : late_79466; }); truthy(t179768) ? t179768 : Value(on13_79469); }); }))) {
{
(void)({ const Value t179770 = get(st4_79458, NM(171), SITE(118607)); set(self, NM(171), t179770, SITE(118608)); t179770; });
(void)({ const Value t179771 = get(st4_79458, NM(104), SITE(118609)); set(self, NM(1119), t179771, SITE(118610)); t179771; });
double pace5_79470 = (way2_79468 / Jmax(0.1, num(get(self, NM(2592), SITE(118611)))));
(void)({ const double t179773 = (truthy(soon2_79465) ? 1.2 : (truthy(late_79466) ? 2.5 : (truthy(swift_79467) ? 4.0 : ({ double t179772 = (G.SOON3_3382 - 0.5); Jmax(t179772, Jmin(14.0, (G.WAY3_3381 / Jmax(1.0, pace5_79470)))); })))); set(self, NM(459), Value(t179773), SITE(118612)); t179773; });
(void)({ const double t179774 = 0.0; set(self, NM(2592), Value(t179774), SITE(118613)); t179774; });
(void)({ const Value t179775 = get(st4_79458, NM(64), SITE(118614)); set(self, NM(64), t179775, SITE(118615)); t179775; });
(void)({ const double t179780 = ({ const Value t179776 = self; const Value t179778 = get(t179776, NM(97), SITE(118616)); const double t179779 = (num(t179778) + 1.0); set(t179776, NM(97), Value(t179779), SITE(118617)); t179779; }); set(self, NM(2555), Value(t179780), SITE(118618)); t179780; });
(void)({ const bool t179781 = false; set(self, NM(3023), Value(t179781), SITE(118619)); t179781; });
Value k_79471 = ({ const Value t179783 = ({ const bool t179782 = !truthy(p_79461); !t179782 ? Value(t179782) : get(self, NM(1305), SITE(118620)); }); set(self, NM(3034), t179783, SITE(118621)); t179783; });
(void)({ const Value t179784 = self; ({ const Value t179785[] = {made(SHAPE(1924), {get(self, NM(2555), SITE(118622)), a2_79459, (truthy(k_79471) ? Value(double(i32(num(get(self, NM(747), SITE(118623)))) >> (u32(1.0) & 31))) : get(self, NM(747), SITE(118624))), (truthy(k_79471) ? Value(double(i32(num(get(self, NM(186), SITE(118625)))) >> (u32(1.0) & 31))) : get(self, NM(186), SITE(118626))), (truthy(k_79471) ? Value(({ double t179787 = ({ Value t179786 = get(self, NM(255), SITE(118627)); (num(t179786) * double(i32(num(get(self, NM(747), SITE(118628)))) >> (u32(1.0) & 31))); }); (t179787 / num(get(self, NM(747), SITE(118629)))); })) : get(self, NM(255), SITE(118630))), get(self, NM(1254), SITE(118631)), st4_79458})}; invoke(t179784, NM(497), SITE(118632), t179785, uint32_t(1)); }); });
(void)({ const bool t179788 = false; set(self, NM(1254), Value(t179788), SITE(118633)); t179788; });
}
}
return undefined;
}
// lamp 106262
Value w13367(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_79585 = c[0]; Value d_79586 = c[1]; Value t180001 = c[2]; if (t180001.undef()) t180001 = (equal(kind3_79585, TX(1838)) ? TX(1416) : (truthy(({ const Value t180002 = regex(TX(8300), ""); ({ const Value t180003[] = {kind3_79585}; invoke(t180002, NM(196), SITE(118802), t180003, uint32_t(1)); }); })) ? TX(22) : TX(1578))); Value col_79587 = t180001; 
Value p_79588 = ({ Value t180005 = ({ const Value t180004[] = {d_79586}; call(G.path3_3392, undefined, t180004, uint32_t(1)); }); element(t180005, (equal(kind3_79585, TX(1411)) ? 0.0 : 1.0)); }); Value on13_79589 = (equal(get(get(self, NM(94), SITE(118805)), NM(190), SITE(118806)), TX(8302)) ? Value(1.0) : ({ const Value t180009 = ({ Value t180007; t180007 = ({ const Value t180008 = get(get(self, NM(94), SITE(118803)), NM(190), SITE(118804)); if (t180008.none()) goto L180006; element(t180008, (equal(kind3_79585, TX(23)) ? TX(148) : (equal(kind3_79585, TX(1411)) ? TX(4528) : (equal(kind3_79585, TX(8301)) ? TX(173) : kind3_79585)))); }); L180006: t180007; }); truthy(t180009) ? t180009 : Value(0.0); }));
(void)({ const Value t180010 = self; ({ const Value t180011[] = {p_79588, col_79587, Value(1.0)}; invoke(t180010, NM(3045), SITE(118807), t180011, uint32_t(3)); }); });
(void)({ const Value t180012 = self; ({ const Value t180013[] = {p_79588, Value(0.35), listed({Value(8.0), Value(9.0), Value(10.0)}), Value(0.55)}; invoke(t180012, NM(204), SITE(118808), t180013, uint32_t(4)); }); });
if (truthy(get(get(self, NM(94), SITE(118809)), NM(456), SITE(118810)))) {
{
Value n3_79590 = ({ const Value t180014[] = {d_79586}; call(G.nums2_3393, undefined, t180014, uint32_t(1)); }); Value x_79591 = ({ const Value t180015 = n3_79590; ({ const Value t180016[] = {Value(function(w13368, "", 2, {}, 2))}; invoke(t180015, NM(4), SITE(118811), t180016, uint32_t(1)); }); }); Value y_79592 = ({ const Value t180017 = n3_79590; ({ const Value t180018[] = {Value(function(w13369, "", 2, {}, 2))}; invoke(t180017, NM(4), SITE(118812), t180018, uint32_t(1)); }); });
(void)({ const Value t180019 = get(get(self, NM(94), SITE(118813)), NM(456), SITE(118814)); ({ const Value t180020[] = {made(SHAPE(1928), {kind3_79585, ({ const Value t180031 = ({ const Value t180021 = self; ({ const Value t180022[] = {d_79586}; invoke(t180021, NM(212), SITE(118815), t180022, uint32_t(1)); }); }); truthy(t180031) ? t180031 : listed({({ const Value t180023 = global(NM(39), SITE(118816)); ({ Arr* t180024 = array(1); spread(t180024, x_79591); const Value t180024r = invoke(t180023, NM(259), SITE(118817), t180024->a, uint32_t(t180024->n)); keep(t180024); t180024r; }); }), ({ const Value t180025 = global(NM(39), SITE(118818)); ({ Arr* t180026 = array(1); spread(t180026, y_79592); const Value t180026r = invoke(t180025, NM(259), SITE(118819), t180026->a, uint32_t(t180026->n)); keep(t180026); t180026r; }); }), ({ const Value t180027 = global(NM(39), SITE(118820)); ({ Arr* t180028 = array(1); spread(t180028, x_79591); const Value t180028r = invoke(t180027, NM(260), SITE(118821), t180028->a, uint32_t(t180028->n)); keep(t180028); t180028r; }); }), ({ const Value t180029 = global(NM(39), SITE(118822)); ({ Arr* t180030 = array(1); spread(t180030, y_79592); const Value t180030r = invoke(t180029, NM(260), SITE(118823), t180030->a, uint32_t(t180030->n)); keep(t180030); t180030r; }); })}); })})}; invoke(t180019, NM(5), SITE(118824), t180020, uint32_t(1)); }); });
}
}
if (less(on13_79589, Value(0.01), 1)) {
{
(void)({ const Value t180032 = self; ({ const Value t180033[] = {p_79588, element(G.GLOW_3398, kind3_79585), on13_79589}; invoke(t180032, NM(3045), SITE(118825), t180033, uint32_t(3)); }); });
(void)({ const Value t180034 = self; ({ const Value t180035[] = {p_79588, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((((equal(kind3_79585, TX(148)) || (equal(kind3_79585, TX(23)) && !truthy(({ Value t180037; t180037 = ({ const Value t180038 = get(get(self, NM(94), SITE(118826)), NM(190), SITE(118827)); if (t180038.none()) goto L180036; get(t180038, NM(515), SITE(118828)); }); L180036: t180037; })))) ? 0.04 : 0.12) * num(on13_79589)))}; invoke(t180034, NM(3045), SITE(118829), t180035, uint32_t(3)); }); });
}
}
return undefined;
}
// nose 108029
Value w13453(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79867 = c[0]; 
(void)({ Value t180743 = ({ const Value t180742[] = {listed({Value(54.0), Value(62.0), Value(3.0)}), listed({Value(88.0), Value(63.0), Value(4.0)}), listed({Value(93.5), Value(77.0), Value(6.0)}), listed({Value(58.0), Value(77.0), Value(4.0)})}; call(G.pp_3412, undefined, t180742, uint32_t(4)); }); f4310(P14_79867, t180743, Value(62.0), Value(77.0), Value(70.0), Value(69.4), 5.4, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t180744 = P14_79867; ({ const Value t180745[] = {TX(1838), ({ const Value t180746[] = {listed({Value(87.0), Value(63.0), Value(2.0)}), listed({Value(95.0), Value(65.0), Value(3.0)}), listed({Value(94.0), Value(77.0), Value(3.0)}), listed({Value(89.4), Value(77.0), Value(2.0)})}; call(G.pp_3412, undefined, t180746, uint32_t(4)); })}; invoke(t180744, NM(225), SITE(119052), t180745, uint32_t(2)); }); });
Value d_79868 = ({ const Value t180747[] = {Value(62.0), Value(45.0), Value(77.0), Value(48.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3415, undefined, t180747, uint32_t(7)); });
(void)({ const Value t180748[] = {P14_79867, d_79868, Value(62.0), Value(77.0)}; call(G.hole2_3438, undefined, t180748, uint32_t(4)); });
(void)({ const Value t180749[] = {P14_79867, Value(63.0), Value(77.0), Value(5.0), Value(44.0), Value(47.0), TX(2466), Value(0.55), Value(0.9)}; call(G.slats_3437, undefined, t180749, uint32_t(9)); });
(void)({ const Value t180750 = P14_79867; ({ const Value t180751[] = {d_79868, Value(1.4), TX(1413), Value(0.8)}; invoke(t180750, NM(168), SITE(119053), t180751, uint32_t(4)); }); });
(void)({ const Value t180752[] = {P14_79867, ({ const Value t180753[] = {Value(28.0), Value(50.0), Value(38.0), Value(52.0), Value(3.0)}; call(G.pan2_3415, undefined, t180753, uint32_t(5)); }), Value(28.0), Value(38.0)}; call(G.hole2_3438, undefined, t180752, uint32_t(4)); });
(void)({ const Value t180754 = P14_79867; ({ const Value t180755[] = {({ const Value t180756[] = {Value((-34.0)), Value(42.0), Value(34.0), Value(47.0), Value(2.0)}; call(G.bx_3413, undefined, t180756, uint32_t(5)); }), TX(2434)}; invoke(t180754, NM(166), SITE(119054), t180755, uint32_t(2)); }); });
(void)({ const Value t180757 = P14_79867; ({ const Value t180758[] = {({ const Value t180759[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx_3413, undefined, t180759, uint32_t(5)); }), TX(2434)}; invoke(t180757, NM(76), SITE(119055), t180758, uint32_t(2)); }); });
(void)({ const Value t180760 = P14_79867; ({ const Value t180761[] = {({ const Value t180762[] = {Value((-32.0)), Value(83.0), Value(32.0), Value(88.0), Value(2.0)}; call(G.bx_3413, undefined, t180762, uint32_t(5)); }), TX(2434)}; invoke(t180760, NM(166), SITE(119056), t180761, uint32_t(2)); }); });
(void)({ const Value t180763 = P14_79867; ({ const Value t180764[] = {({ const Value t180765[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx_3413, undefined, t180765, uint32_t(5)); }), Value(32.0), Value(88.0), listed({listed({Value(0.0), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.14)})})}; invoke(t180763, NM(1754), SITE(119057), t180764, uint32_t(4)); }); });
(void)({ const Value t180766 = P14_79867; ({ const Value t180767[] = {({ const Value t180768[] = {Value(82.0), Value(108.0), Value(5.0), Value(5.0)}; call(G.ov_3414, undefined, t180768, uint32_t(4)); }), TX(2466), Value(0.85)}; invoke(t180766, NM(76), SITE(119058), t180767, uint32_t(3)); }); });
(void)({ const Value t180769 = P14_79867; ({ const Value t180770[] = {TX(8360), Value(1.4), TX(2434), Value(1.0)}; invoke(t180769, NM(1753), SITE(119059), t180770, uint32_t(4)); }); });
return undefined;
}
// nose 109280
Value w13551(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80094 = c[0]; 
(void)({ const Value t182233[] = {P14_80094, ({ const Value t182234[] = {G.TROL_3482}; call(G.shell2_3418, undefined, t182234, uint32_t(1)); }), Value(function(w13552, "", 0, {P14_80094}, 2))}; call(G.inside9_3420, undefined, t182233, uint32_t(3)); });
(void)({ const Value t182235 = P14_80094; ({ const Value t182236[] = {({ const Value t182237[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx_3413, undefined, t182237, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t182235, NM(166), SITE(119465), t182236, uint32_t(2)); }); });
(void)({ const Value t182238 = P14_80094; ({ const Value t182239[] = {({ const Value t182240[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx_3413, undefined, t182240, uint32_t(5)); }), Value(1.2), TX(2479), Value(0.9)}; invoke(t182238, NM(168), SITE(119466), t182239, uint32_t(4)); }); });
(void)({ Value t182241 = listed({Value(146.0), Value(108.0), Value(250.0), Value(104.0), Value(10.0)}); f4330(P14_80094, t182241, TX(35), made(SHAPE(1930), {Value(194.0), Value(60.0), Value(1.1)})); });
(void)({ const Value t182242 = P14_80094; ({ const Value t182243[] = {({ const Value t182244[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx_3413, undefined, t182244, uint32_t(4)); }), TX(1436)}; invoke(t182242, NM(76), SITE(119467), t182243, uint32_t(2)); }); });
(void)({ const Value t182245 = P14_80094; ({ const Value t182246[] = {({ const Value t182247[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx_3413, undefined, t182247, uint32_t(4)); }), Value(0.6), TX(2429), Value(0.6)}; invoke(t182245, NM(1753), SITE(119468), t182246, uint32_t(4)); }); });
(void)({ const Value t182248 = P14_80094; ({ const Value t182249[] = {({ const Value t182250[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov_3414, undefined, t182250, uint32_t(3)); }), TX(2479)}; invoke(t182248, NM(166), SITE(119469), t182249, uint32_t(2)); }); });
(void)({ const Value t182251 = P14_80094; ({ const Value t182252[] = {({ const Value t182253[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov_3414, undefined, t182253, uint32_t(3)); }), Value(0.5), TX(1414), Value(0.6)}; invoke(t182251, NM(168), SITE(119470), t182252, uint32_t(4)); }); });
(void)({ const Value t182254 = P14_80094; ({ const Value t182255[] = {({ const Value t182256[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov_3414, undefined, t182256, uint32_t(3)); }), TX(1578)}; invoke(t182254, NM(166), SITE(119471), t182255, uint32_t(2)); }); });
(void)({ const Value t182257 = P14_80094; ({ const Value t182258[] = {({ const Value t182259[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov_3414, undefined, t182259, uint32_t(3)); }), Value(112.0), Value(132.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t182257, NM(201), SITE(119472), t182258, uint32_t(4)); }); });
(void)f4309(P14_80094, TX(173), Value(82.0), 80.0, 9.0, TX(1413), undefined);
(void)({ const Value t182260 = P14_80094; ({ const Value t182261[] = {TX(1838), ({ const Value t182262[] = {Value(104.0), Value(80.0), Value(5.0)}; call(G.ov_3414, undefined, t182262, uint32_t(3)); })}; invoke(t182260, NM(225), SITE(119473), t182261, uint32_t(2)); }); });
for (Walk t182263(listed({Value((-44.0)), Value((-15.0)), Value(15.0), Value(44.0)})); t182263.next();) { Value x_80095 = t182263.now();
(void)({ const Value t182264 = P14_80094; ({ const Value t182265[] = {({ const Value t182266[] = {Value((num(x_80095) - 12.0)), Value(56.0), add(x_80095, Value(12.0)), Value(90.0), Value(2.0)}; call(G.bx_3413, undefined, t182266, uint32_t(5)); }), Value(0.9), TX(2479), Value(0.6)}; invoke(t182264, NM(168), SITE(119474), t182265, uint32_t(4)); }); });
}
(void)({ const Value t182267 = P14_80094; ({ const Value t182268[] = {({ const Value t182269[] = {listed({Value((-104.0)), Value(26.0), Value(3.0)}), listed({Value(104.0), Value(26.0), Value(3.0)}), listed({Value(114.0), Value(50.0), Value(3.0)}), listed({Value((-114.0)), Value(50.0), Value(3.0)})}; call(G.pp_3412, undefined, t182269, uint32_t(4)); }), TX(2434)}; invoke(t182267, NM(166), SITE(119475), t182268, uint32_t(2)); }); });
{ double x_80096 = 8.0;
for (; (x_80096 < 100.0); (void)(x_80096 = (x_80096 + 14.0))) {
(void)({ const Value t182271 = P14_80094; ({ const Value t182272[] = {glue({TX(1625), Value(x_80096), TX(8439), Value((x_80096 + 1.0)), TX(8440)}), Value(2.0), TX(2479), Value(0.55)}; invoke(t182271, NM(1753), SITE(119476), t182272, uint32_t(4)); }); });
} }
(void)({ const Value t182273[] = {P14_80094, Value(114.0), Value(180.0), Value(20.0), Value(26.0), TX(2434)}; call(G.ears2_3429, undefined, t182273, uint32_t(6)); });
return undefined;
}
// back 109370
Value w13556(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80102 = c[0]; 
(void)({ const Value t182307[] = {P14_80102, TX(8444)}; call(G.line5_3436, undefined, t182307, uint32_t(2)); });
(void)({ const Value t182308[] = {P14_80102, listed({listed({Value(60.0), Value(50.0)}), listed({Value(73.0), Value(50.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(60.4), Value(82.0)})}), TX(8315), Value(true), Value(1.4)}; call(G.lam_6156, undefined, t182308, uint32_t(5)); });
(void)({ const Value t182309 = P14_80102; ({ const Value t182310[] = {({ const Value t182311[] = {Value(62.0), Value(20.0), Value(86.0), Value(21.0), Value(2.5)}; call(G.pan2_3415, undefined, t182311, uint32_t(5)); }), TX(1406), Value(0.6)}; invoke(t182309, NM(166), SITE(119485), t182310, uint32_t(3)); }); });
(void)({ const Value t182312[] = {P14_80102, Value(74.0)}; call(G.keip_3484, undefined, t182312, uint32_t(2)); });
(void)({ const Value t182313 = P14_80102; ({ const Value t182314[] = {({ const Value t182315[] = {Value((-8.0)), Value(92.0), Value(8.0), Value(95.0), Value(1.0)}; call(G.bx_3413, undefined, t182315, uint32_t(5)); }), TX(2434)}; invoke(t182313, NM(166), SITE(119486), t182314, uint32_t(2)); }); });
(void)({ const Value t182316 = P14_80102; ({ const Value t182317[] = {TX(1411), ({ const Value t182318[] = {Value((-8.0)), Value(177.0), Value(8.0), Value(179.0), Value(0.8)}; call(G.bx_3413, undefined, t182318, uint32_t(5)); })}; invoke(t182316, NM(225), SITE(119487), t182317, uint32_t(2)); }); });
return undefined;
}
// g 111922
Value f13741(Value P14_80589, Value e_80591, Value back4_80590) { Globals& G = *now_; 
(void)({ const Value t185096 = P14_80589; ({ const Value t185097[] = {e_80591, (truthy(back4_80590) ? listed({Value(150.0), Value(108.0), Value(46.0)}) : listed({Value(198.0), Value(150.0), Value(66.0)}))}; invoke(t185096, NM(166), SITE(120377), t185097, uint32_t(2)); }); });
(void)({ const Value t185098 = P14_80589; ({ const Value t185099[] = {e_80591, Value(183.0), Value(245.0), (truthy(back4_80590) ? listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.1)})}) : listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), TX(1557), Value(0.1)}), listed({Value(1.0), TX(1557), Value(0.4)})}))}; invoke(t185098, NM(201), SITE(120378), t185099, uint32_t(4)); }); });
for (Walk t185100(listed({Value(0.7), Value(0.4)})); t185100.next();) { Value q2_80593 = t185100.now();
(void)({ const Value t185101 = P14_80589; ({ const Value t185102[] = {({ const Value t185103[] = {Value((-50.0)), Value(214.0), Value((33.0 * num(q2_80593))), Value((31.0 * num(q2_80593)))}; call(G.ov_3414, undefined, t185103, uint32_t(4)); }), Value(0.4), TX(1414), Value(0.4)}; invoke(t185101, NM(168), SITE(120379), t185102, uint32_t(4)); }); });
}
{ double i_80594 = 0.0;
for (; (i_80594 < 6.0); (i_80594 = (i_80594 + 1.0))) {
(void)({ const Value t185105 = P14_80589; ({ const Value t185106[] = {glue({TX(8620), ({ const Value t185107[] = {Value(((-50.0) + (33.0 * std::cos((i_80594 * 1.047)))))}; call(G.N4_3410, undefined, t185107, uint32_t(1)); }), TX(25), ({ const Value t185108[] = {Value((214.0 + (31.0 * std::sin((i_80594 * 1.047)))))}; call(G.N4_3410, undefined, t185108, uint32_t(1)); })}), Value(0.4), TX(1414), Value(0.4)}; invoke(t185105, NM(168), SITE(120380), t185106, uint32_t(4)); }); });
} }
(void)({ const Value t185109 = P14_80589; ({ const Value t185110[] = {e_80591, Value(0.8), TX(1414), Value(0.7)}; invoke(t185109, NM(168), SITE(120381), t185110, uint32_t(4)); }); });
return undefined;
}
// key7 113972
Value f13845(double x_81078, double y_81079, Value c2_81080, Value P14_81067) { Globals& G = *now_; 
(void)({ const Value t188905 = P14_81067; ({ const Value t188906[] = {({ const Value t188907[] = {Value(x_81078), Value(y_81079), Value(1.15)}; call(G.ring3_3545, undefined, t188907, uint32_t(3)); }), TX(1414)}; invoke(t188905, NM(166), SITE(121672), t188906, uint32_t(2)); }); });
(void)({ const Value t188908 = P14_81067; ({ const Value t188909[] = {({ const Value t188910[] = {Value(x_81078), Value(y_81079), Value(0.9)}; call(G.ring3_3545, undefined, t188910, uint32_t(3)); }), c2_81080}; invoke(t188908, NM(166), SITE(121673), t188909, uint32_t(2)); }); });
return undefined;
}
// once2 114531
Value w13858(const Call& c) { (void)c;     Value n3_81221 = c[0]; Value f3_81222 = c[1]; 
return Value(function(w13859, "", 1, {n3_81221, f3_81222}, 2));
}
// rim2 114603
Value w13884(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81321 = c[0]; Value r_81322 = c[1]; Value w_81323 = c[2]; Value col_81324 = c[3]; Value t190116 = c[4]; if (t190116.undef()) t190116 = Value(1.0); Value a2_81325 = t190116; 
Value e_81326 = ({ const Value t190117[] = {Value(0.0), Value(0.0), r_81322}; call(G.ov2_3571, undefined, t190117, uint32_t(3)); });
(void)({ const Value t190118 = P14_81321; ({ const Value t190119[] = {e_81326, w_81323, col_81324, Value(1.0)}; invoke(t190118, NM(168), SITE(122078), t190119, uint32_t(4)); }); });
(void)({ const Value t190120 = P14_81321; ({ const Value t190121[] = {e_81326, Value((num(w_81323) * 0.5)), TX(1557), Value((0.035 * num(a2_81325)))}; invoke(t190120, NM(168), SITE(122079), t190121, uint32_t(4)); }); });
(void)({ const Value t190122 = P14_81321; ({ const Value t190123[] = {glue({TX(1625), ({ const Value t190124[] = {Value(((-num(r_81322)) * 0.94))}; call(G.R_3563, undefined, t190124, uint32_t(1)); }), TX(25), ({ const Value t190125[] = {Value((num(r_81322) * 0.42))}; call(G.R_3563, undefined, t190125, uint32_t(1)); }), TX(9543), Value((num(r_81322) * 1.03)), TX(25), Value((num(r_81322) * 1.03)), TX(6227), ({ const Value t190126[] = {Value((num(r_81322) * 0.94))}; call(G.R_3563, undefined, t190126, uint32_t(1)); }), TX(25), ({ const Value t190127[] = {Value((num(r_81322) * 0.42))}; call(G.R_3563, undefined, t190127, uint32_t(1)); })}), Value((num(w_81323) * 0.22)), TX(1557), Value((0.2 * num(a2_81325)))}; invoke(t190122, NM(168), SITE(122080), t190123, uint32_t(4)); }); });
(void)({ const Value t190128 = P14_81321; ({ const Value t190129[] = {({ const Value t190130[] = {Value(0.0), Value(0.0), Value((num(r_81322) - (num(w_81323) / 2.0)))}; call(G.ov2_3571, undefined, t190130, uint32_t(3)); }), Value(0.3), TX(1414), Value(0.55)}; invoke(t190128, NM(168), SITE(122081), t190129, uint32_t(4)); }); });
(void)({ const Value t190131 = P14_81321; ({ const Value t190132[] = {({ const Value t190133[] = {Value(0.0), Value(0.0), add(r_81322, Value((num(w_81323) / 2.0)))}; call(G.ov2_3571, undefined, t190133, uint32_t(3)); }), Value(0.3), TX(1414), Value(0.55)}; invoke(t190131, NM(168), SITE(122082), t190132, uint32_t(4)); }); });
return undefined;
}
// limb4 114629
Value w13889(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81353 = c[0]; Value a2_81354 = c[1]; Value t190177 = c[2]; if (t190177.undef()) t190177 = G.SUIT2_3583; Value col_81355 = t190177; 
if (truthy(get(get(P14_81353, NM(94), SITE(122096)), NM(519), SITE(122097)))) {
return undefined;
}
Value k_81356 = ({ const Value t190178 = a2_81354; ({ const Value t190179[] = {TX(477)}; invoke(t190178, NM(42), SITE(122098), t190179, uint32_t(1)); }); });
Value d_81357 = ({ const Value t190180 = G.limbs_3584; ({ const Value t190181[] = {k_81356}; invoke(t190180, NM(159), SITE(122099), t190181, uint32_t(1)); }); });
if (!truthy(d_81357)) {
{
Value n3_81361 = lengthOf(a2_81354, SITE(122100)); Value L2_81362 = Value(array()); Value Q_81363 = Value(array()); Value u_81364 = ({ const Value t190182 = a2_81354; ({ const Value t190183[] = {Value(function(w13890, "", 2, {a2_81354, n3_81361}, 2))}; invoke(t190182, NM(41), SITE(122101), t190183, uint32_t(1)); }); });
(void)({ const Value t190184 = a2_81354; ({ const Value t190185[] = {Value(function(w13891, "", 2, {L2_81362, u_81364, Q_81363}, 2))}; invoke(t190184, NM(12), SITE(122102), t190185, uint32_t(1)); }); });
Value e_81365 = element(a2_81354, (num(n3_81361) - 1.0)); Value b_81366 = element(a2_81354, 0.0);
(void)({ const Value t190186 = G.limbs_3584; ({ const Value t190187[] = {k_81356, (d_81357 = ({ const Value t190188[] = {({ Arr* t190189 = array(4); spread(t190189, L2_81362); t190189->push(listed({({ Value t190191 = element(e_81365, 0.0); add(t190191, Value(({ Value t190190 = element(element(u_81364, (num(n3_81361) - 1.0)), 0.0); (num(t190190) * num(element(e_81365, 2.0))); }))); }), ({ Value t190193 = element(e_81365, 1.0); add(t190193, Value(({ Value t190192 = element(element(u_81364, (num(n3_81361) - 1.0)), 1.0); (num(t190192) * num(element(e_81365, 2.0))); }))); })})); spread(t190189, Q_81363); t190189->push(listed({Value(({ Value t190195 = element(b_81366, 0.0); (num(t190195) - ({ Value t190194 = element(element(u_81364, 0.0), 0.0); (num(t190194) * num(element(b_81366, 2.0))); })); })), Value(({ Value t190197 = element(b_81366, 1.0); (num(t190197) - ({ Value t190196 = element(element(u_81364, 0.0), 1.0); (num(t190196) * num(element(b_81366, 2.0))); })); }))})); Value{t190189}; }), Value(true)}; call(G.curve2_3565, undefined, t190188, uint32_t(2)); }))}; invoke(t190186, NM(162), SITE(122103), t190187, uint32_t(2)); }); });
}
}
Value Y_81358 = ({ const Value t190198 = a2_81354; ({ const Value t190199[] = {Value(function(w13892, "", 1, {}, 2))}; invoke(t190198, NM(41), SITE(122104), t190199, uint32_t(1)); }); }); double y02_81359 = (num(({ const Value t190200 = global(NM(39), SITE(122105)); ({ Arr* t190201 = array(1); spread(t190201, Y_81358); const Value t190201r = invoke(t190200, NM(259), SITE(122106), t190201->a, uint32_t(t190201->n)); keep(t190201); t190201r; }); })) - 8.0); double y12_81360 = num(add(({ const Value t190202 = global(NM(39), SITE(122107)); ({ Arr* t190203 = array(1); spread(t190203, Y_81358); const Value t190203r = invoke(t190202, NM(260), SITE(122108), t190203->a, uint32_t(t190203->n)); keep(t190203); t190203r; }); }), Value(8.0)));
(void)({ const Value t190204 = P14_81353; ({ const Value t190205[] = {d_81357, col_81355}; invoke(t190204, NM(76), SITE(122109), t190205, uint32_t(2)); }); });
(void)({ const Value t190206 = P14_81353; ({ const Value t190207[] = {d_81357, Value(y02_81359), Value(y12_81360), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.55), TX(1414), Value(0.1)}), listed({Value(0.8), TX(1557), Value(0.03)}), listed({Value(1.0), TX(1557), Value(0.14)})})}; invoke(t190206, NM(1754), SITE(122110), t190207, uint32_t(4)); }); });
(void)({ const Value t190208 = P14_81353; ({ const Value t190209[] = {d_81357, Value(0.4), TX(1414), Value(0.6)}; invoke(t190208, NM(1753), SITE(122111), t190209, uint32_t(4)); }); });
return undefined;
}
// CHROME 114686
Value w13896(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81392 = c[0]; Value x_81393 = c[1]; Value y_81394 = c[2]; Value w_81395 = c[3]; Value h4_81396 = c[4]; 
(void)({ const Value t190265 = P14_81392; ({ const Value t190266[] = {({ const Value t190267[] = {x_81393, y_81394, w_81395, h4_81396}; call(G.box6_3572, undefined, t190267, uint32_t(4)); }), x_81393, add(x_81393, w_81395), G.SHINE_3590}; invoke(t190265, NM(1752), SITE(122140), t190266, uint32_t(4)); }); });
(void)({ const Value t190268 = P14_81392; ({ const Value t190269[] = {({ const Value t190270[] = {Value(((-num(x_81393)) - num(w_81395))), y_81394, w_81395, h4_81396}; call(G.box6_3572, undefined, t190270, uint32_t(4)); }), Value(((-num(x_81393)) - num(w_81395))), Value((-num(x_81393))), G.SHINE_3590}; invoke(t190268, NM(1752), SITE(122141), t190269, uint32_t(4)); }); });
return undefined;
}
// draw 116058
Value w13943(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81624 = c[0]; 
Value c2_81625 = listed({Value(36.0), Value(39.0), Value(41.0)});
(void)({ const Value t193233[] = {P14_81624, Value(7.0), Value(26.0)}; call(G.stalks_3581, undefined, t193233, uint32_t(3)); });
(void)({ const Value t193234 = P14_81624; ({ const Value t193235[] = {({ const Value t193236[] = {TX(10156)}; call(G.half2_3567, undefined, t193236, uint32_t(1)); }), Value((-7.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t193234, NM(201), SITE(123116), t193235, uint32_t(4)); }); });
(void)({ const Value t193237 = P14_81624; ({ const Value t193238[] = {({ const Value t193239[] = {TX(10157)}; call(G.arch2_3568, undefined, t193239, uint32_t(1)); }), Value(0.35), TX(1414), Value(0.6)}; invoke(t193237, NM(168), SITE(123117), t193238, uint32_t(4)); }); });
(void)({ const Value t193240 = P14_81624; ({ const Value t193241[] = {({ const Value t193242[] = {TX(10158)}; call(G.arch2_3568, undefined, t193242, uint32_t(1)); }), Value(0.35), TX(1414), Value(0.6)}; invoke(t193240, NM(168), SITE(123118), t193241, uint32_t(4)); }); });
for (Walk t193243(listed({Value((-1.0)), Value(1.0)})); t193243.next();) { Value k_81626 = t193243.now();
{
Value d_81627 = ({ const Value t193244[] = {glue({Value((3.0 * num(k_81626))), TX(10159), Value((9.0 * num(k_81626))), TX(10159), Value((15.4 * num(k_81626))), TX(10160), Value((12.6 * num(k_81626))), TX(10161), Value((7.0 * num(k_81626))), TX(10162)})}; call(G.shut_3569, undefined, t193244, uint32_t(1)); });
(void)({ const Value t193245 = P14_81624; ({ const Value t193246[] = {d_81627, c2_81625}; invoke(t193245, NM(166), SITE(123119), t193246, uint32_t(2)); }); });
(void)({ const Value t193247 = P14_81624; ({ const Value t193248[] = {d_81627, Value((-15.0)), Value((-6.0)), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.06)})})}; invoke(t193247, NM(201), SITE(123120), t193248, uint32_t(4)); }); });
(void)({ const Value t193249 = P14_81624; ({ const Value t193250[] = {d_81627, Value(0.3), TX(1414), Value(0.5)}; invoke(t193249, NM(168), SITE(123121), t193250, uint32_t(4)); }); });
}
}
(void)({ const Value t193251[] = {P14_81624, Value(19.4), Value(2.3), c2_81625}; call(G.rim2_3578, undefined, t193251, uint32_t(4)); });
(void)({ const Value t193252 = P14_81624; ({ const Value t193253[] = {({ const Value t193254[] = {Value(0.0), Value((-0.8)), Value(3.2)}; call(G.ov2_3571, undefined, t193254, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.6)}; invoke(t193252, NM(168), SITE(123122), t193253, uint32_t(4)); }); });
return undefined;
}
// X 119650
double f14101(double x_82499, Value s2_82496) { 
return (33.0 + (num(s2_82496) * x_82499));
}
// bonnet 121780
Value w14173(const Call& c) { (void)c;     Value P14_83089 = c[0]; 
Value N8_83090 = TX(12126); Value T4_83091 = ({ const Value t203198 = N8_83090; ({ const Value t203199[] = {Value(0.0), Value((-2.0))}; invoke(t203198, NM(197), SITE(126946), t203199, uint32_t(2)); }); });
(void)({ const Value t203200 = P14_83089; ({ const Value t203201[] = {N8_83090, Value((-22.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.55), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t203200, NM(201), SITE(126947), t203201, uint32_t(4)); }); });
(void)({ const Value t203202 = P14_83089; ({ const Value t203203[] = {T4_83091, Value(0.4), TX(2429), Value(0.6)}; invoke(t203202, NM(168), SITE(126948), t203203, uint32_t(4)); }); });
for (Walk t203204(listed({listed({Value(4.0), Value(1.0)}), listed({Value(45.0), Value((-1.0))})})); t203204.next();) { const Value t203205 = listOf(t203204.now()); Value a2_83092 = element(t203205, 0.0); Value b_83093 = element(t203205, 1.0);
{
Value V3_83094 = glue({TX(1625), Value((num(a2_83092) - (7.0 * num(b_83093)))), TX(12127), add(a2_83092, Value((7.0 * num(b_83093)))), TX(12128), add(a2_83092, Value((9.0 * num(b_83093)))), TX(12129), Value((num(a2_83092) - (6.0 * num(b_83093)))), TX(12130)});
(void)({ const Value t203206 = P14_83089; ({ const Value t203207[] = {V3_83094, TX(1414), Value(0.9)}; invoke(t203206, NM(166), SITE(126949), t203207, uint32_t(3)); }); });
}
}
(void)({ const Value t203208 = P14_83089; ({ const Value t203209[] = {TX(12131), Value(1.0), TX(1414), Value(0.95)}; invoke(t203208, NM(168), SITE(126950), t203209, uint32_t(4)); }); });
return undefined;
}
// front 122490
Value w14202(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83225 = c[0]; 
(void)({ const Value t204579 = P14_83225; ({ const Value t204580[] = {({ const Value t204581[] = {Value((-62.0)), Value(13.0), Value(124.0), Value(24.0)}; call(G.box6_3572, undefined, t204581, uint32_t(4)); }), TX(1414)}; invoke(t204579, NM(166), SITE(127423), t204580, uint32_t(2)); }); });
(void)({ const Value t204582 = P14_83225; ({ const Value t204583[] = {Value(73.4), Value(31.6), Value(21.8)}; invoke(t204582, NM(518), SITE(127424), t204583, uint32_t(3)); }); });
(void)({ const Value t204584[] = {P14_83225, ({ const Value t204585[] = {G.E48f_3712}; call(G.half2_3567, undefined, t204585, uint32_t(1)); }), Value(173.5), Value(13.0), Value(124.4), Value(86.0)}; call(G.paint2_3574, undefined, t204584, uint32_t(6)); });
(void)({ const Value t204586[] = {P14_83225, ({ const Value t204587[] = {TX(12400)}; call(G.half2_3567, undefined, t204587, uint32_t(1)); }), ({ const Value t204588[] = {TX(12401)}; call(G.half2_3567, undefined, t204588, uint32_t(1)); }), Value(88.0), Value(117.0)}; call(G.pane5_3576, undefined, t204586, uint32_t(5)); });
(void)({ const Value t204589 = P14_83225; ({ const Value t204590[] = {({ const Value t204591[] = {TX(12402)}; call(G.shut_3569, undefined, t204591, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t204589, NM(76), SITE(127425), t204590, uint32_t(3)); }); });
(void)({ const Value t204592 = P14_83225; ({ const Value t204593[] = {({ const Value t204594[] = {TX(12403)}; call(G.shut_3569, undefined, t204594, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t204592, NM(76), SITE(127426), t204593, uint32_t(3)); }); });
(void)({ const Value t204595 = P14_83225; ({ const Value t204596[] = {({ const Value t204597[] = {Value((-11.0)), Value(105.6), Value(22.0), Value(5.4), Value(1.8)}; call(G.box6_3572, undefined, t204597, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t204595, NM(166), SITE(127427), t204596, uint32_t(3)); }); });
(void)({ const Value t204598 = P14_83225; ({ const Value t204599[] = {({ const Value t204600[] = {TX(12404)}; call(G.run4_3570, undefined, t204600, uint32_t(1)); }), Value(1.0), TX(1414), Value(0.95)}; invoke(t204598, NM(168), SITE(127428), t204599, uint32_t(4)); }); });
(void)({ const Value t204601 = P14_83225; ({ const Value t204602[] = {({ const Value t204603[] = {TX(12405)}; call(G.run4_3570, undefined, t204603, uint32_t(1)); }), Value(1.0), TX(1414), Value(0.95)}; invoke(t204601, NM(168), SITE(127429), t204602, uint32_t(4)); }); });
(void)({ const Value t204604 = P14_83225; ({ const Value t204605[] = {({ const Value t204606[] = {TX(12406)}; call(G.half2_3567, undefined, t204606, uint32_t(1)); }), Value(60.0), Value(88.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(0.3), TX(1345), Value(0.42)}), listed({Value(0.62), TX(1345), Value(0.16)}), listed({Value(1.0), TX(1406), Value(0.12)})})}; invoke(t204604, NM(201), SITE(127430), t204605, uint32_t(4)); }); });
(void)({ const Value t204607 = P14_83225; ({ const Value t204608[] = {({ const Value t204609[] = {TX(12407)}; call(G.shut_3569, undefined, t204609, uint32_t(1)); }), Value(61.0), Value(86.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t204607, NM(1754), SITE(127431), t204608, uint32_t(4)); }); });
(void)({ const Value t204610 = P14_83225; ({ const Value t204611[] = {({ const Value t204612[] = {TX(12408)}; call(G.run4_3570, undefined, t204612, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.7)}; invoke(t204610, NM(1753), SITE(127432), t204611, uint32_t(4)); }); });
(void)({ const Value t204613 = P14_83225; ({ const Value t204614[] = {({ const Value t204615[] = {TX(12409)}; call(G.arch2_3568, undefined, t204615, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t204613, NM(168), SITE(127433), t204614, uint32_t(4)); }); });
(void)({ const Value t204616 = P14_83225; ({ const Value t204617[] = {({ const Value t204618[] = {TX(12410)}; call(G.arch2_3568, undefined, t204618, uint32_t(1)); }), Value(0.3), TX(2429), Value(0.4)}; invoke(t204616, NM(168), SITE(127434), t204617, uint32_t(4)); }); });
if (truthy(({ const Value t204619[] = {P14_83225}; call(G.LIT4_3582, undefined, t204619, uint32_t(1)); }))) {
{
(void)({ const Value t204620 = P14_83225; ({ const Value t204621[] = {({ const Value t204622[] = {TX(12411)}; call(G.shut_3569, undefined, t204622, uint32_t(1)); }), TX(1414)}; invoke(t204620, NM(76), SITE(127435), t204621, uint32_t(2)); }); });
(void)({ const Value t204623 = P14_83225; ({ const Value t204624[] = {({ const Value t204625[] = {TX(12412)}; call(G.shut_3569, undefined, t204625, uint32_t(1)); }), Value(77.0), Value(82.0), listed({listed({Value(0.0), TX(1406)}), listed({Value(1.0), TX(1345)})})}; invoke(t204623, NM(1754), SITE(127436), t204624, uint32_t(4)); }); });
(void)({ const Value t204626 = P14_83225; ({ const Value t204627[] = {TX(173), ({ const Value t204628[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box6_3572, undefined, t204628, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t204626, NM(225), SITE(127437), t204627, uint32_t(3)); }); });
(void)({ const Value t204629 = P14_83225; ({ const Value t204630[] = {({ const Value t204631[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box6_3572, undefined, t204631, uint32_t(5)); }), Value(0.9), TX(2448), Value(0.9)}; invoke(t204629, NM(1753), SITE(127438), t204630, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t204632 = P14_83225; ({ const Value t204633[] = {({ const Value t204634[] = {TX(12413)}; call(G.run4_3570, undefined, t204634, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.8)}; invoke(t204632, NM(1753), SITE(127439), t204633, uint32_t(4)); }); });
(void)({ Value t204636; t204636 = ({ const Value t204637 = get(get(P14_83225, NM(94), SITE(127440)), NM(456), SITE(127441)); if (t204637.none()) goto L204635; ({ const Value t204638[] = {made(SHAPE(1928), {TX(173), listed({Value(36.0), Value(56.0), Value(63.0), Value(78.0)})})}; invoke(t204637, NM(5), SITE(127442), t204638, uint32_t(1)); }); }); L204635: t204636; });
}
}
(void)({ const Value t204639 = P14_83225; ({ const Value t204640[] = {({ const Value t204641[] = {TX(12414)}; call(G.half2_3567, undefined, t204641, uint32_t(1)); }), Value(47.0), Value(60.0), listed({listed({Value(0.0), TX(1406), Value(0.18)}), listed({Value(0.6), TX(1345), Value(0.14)}), listed({Value(1.0), TX(1345), Value(0.36)})})}; invoke(t204639, NM(201), SITE(127443), t204640, uint32_t(4)); }); });
(void)({ const Value t204642 = P14_83225; ({ const Value t204643[] = {({ const Value t204644[] = {TX(12415)}; call(G.arch2_3568, undefined, t204644, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.65)}; invoke(t204642, NM(168), SITE(127444), t204643, uint32_t(4)); }); });
(void)({ const Value t204645 = P14_83225; ({ const Value t204646[] = {({ const Value t204647[] = {Value(50.0), Value(49.8), Value(1.5), Value(1.0)}; call(G.ov2_3571, undefined, t204647, uint32_t(4)); }), TX(1414)}; invoke(t204645, NM(76), SITE(127445), t204646, uint32_t(2)); }); });
(void)({ const Value t204648 = P14_83225; ({ const Value t204649[] = {({ const Value t204650[] = {TX(12416)}; call(G.half2_3567, undefined, t204650, uint32_t(1)); }), Value(40.0), Value(46.6), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t204648, NM(201), SITE(127446), t204649, uint32_t(4)); }); });
Value u_83226 = ({ const Value t204651[] = {TX(12417)}; call(G.shut_3569, undefined, t204651, uint32_t(1)); });
(void)({ const Value t204652 = P14_83225; ({ const Value t204653[] = {u_83226, listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t204652, NM(76), SITE(127447), t204653, uint32_t(2)); }); });
(void)({ const Value t204654 = P14_83225; ({ const Value t204655[] = {TX(8301), ({ const Value t204656[] = {Value(32.4), Value(41.7), Value(13.0), Value(3.7), Value(0.3)}; call(G.box6_3572, undefined, t204656, uint32_t(5)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t204654, NM(225), SITE(127448), t204655, uint32_t(3)); }); });
(void)({ const Value t204657 = P14_83225; ({ const Value t204658[] = {TX(1838), ({ const Value t204659[] = {TX(12418)}; call(G.shut_3569, undefined, t204659, uint32_t(1)); }), listed({Value(222.0), Value(122.0), Value(40.0)})}; invoke(t204657, NM(225), SITE(127449), t204658, uint32_t(3)); }); });
{ double x_83229 = 34.0;
for (; (x_83229 < 65.0); (void)(x_83229 = (x_83229 + 2.2))) {
(void)({ const Value t204661 = P14_83225; ({ const Value t204662[] = {glue({TX(1625), Value(x_83229), TX(12419)}), Value(0.2), TX(1414), Value(0.4)}; invoke(t204661, NM(1753), SITE(127450), t204662, uint32_t(4)); }); });
} }
Value f3_83227 = ({ const Value t204663[] = {TX(12420)}; call(G.shut_3569, undefined, t204663, uint32_t(1)); });
(void)({ const Value t204664 = P14_83225; ({ const Value t204665[] = {f3_83227, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t204664, NM(76), SITE(127451), t204665, uint32_t(2)); }); });
(void)({ const Value t204666 = P14_83225; ({ const Value t204667[] = {({ const Value t204668[] = {Value(33.0), Value(32.7), Value(14.6), Value(5.8), Value(0.4)}; call(G.box6_3572, undefined, t204668, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t204666, NM(76), SITE(127452), t204667, uint32_t(2)); }); });
(void)({ const Value t204669 = P14_83225; ({ const Value t204670[] = {({ const Value t204671[] = {TX(12421)}; call(G.shut_3569, undefined, t204671, uint32_t(1)); }), listed({Value(182.0), Value(190.0), Value(193.0)})}; invoke(t204669, NM(76), SITE(127453), t204670, uint32_t(2)); }); });
{ double x_83230 = 50.0;
for (; (x_83230 < 64.0); (void)(x_83230 = (x_83230 + 2.0))) {
(void)({ const Value t204673 = P14_83225; ({ const Value t204674[] = {glue({TX(1625), Value(x_83230), TX(12422)}), Value(0.2), TX(2448), Value(0.8)}; invoke(t204673, NM(1753), SITE(127454), t204674, uint32_t(4)); }); });
} }
(void)({ const Value t204675 = P14_83225; ({ const Value t204676[] = {f3_83227, Value(32.0), Value(40.0), listed({listed({Value(0.0), TX(1414), Value(0.2)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t204675, NM(1754), SITE(127455), t204676, uint32_t(4)); }); });
(void)({ const Value t204677 = P14_83225; ({ const Value t204678[] = {({ const Value t204679[] = {TX(12423)}; call(G.half2_3567, undefined, t204679, uint32_t(1)); }), TX(1414)}; invoke(t204677, NM(166), SITE(127456), t204678, uint32_t(2)); }); });
for (Walk t204680(listed({listed({Value(23.6), Value(27.8)}), listed({Value(17.6), Value(21.6)})})); t204680.next();) { const Value t204681 = listOf(t204680.now()); Value a2_83231 = element(t204681, 0.0); Value b_83232 = element(t204681, 1.0);
{
(void)({ const Value t204682 = P14_83225; ({ const Value t204683[] = {({ const Value t204684[] = {glue({TX(8913), a2_83231, TX(12424), a2_83231, TX(12425), add(a2_83231, Value(0.8)), TX(12426), Value((num(b_83232) - 0.6)), TX(12427), b_83232, TX(8914), b_83232, TX(1386)})}; call(G.half2_3567, undefined, t204684, uint32_t(1)); }), TX(1414)}; invoke(t204682, NM(166), SITE(127457), t204683, uint32_t(2)); }); });
for (Walk t204685(listed({Value(10.0), Value(30.0)})); t204685.next();) { Value x_83233 = t204685.now();
(void)({ const Value t204686 = P14_83225; ({ const Value t204687[] = {({ const Value t204688[] = {x_83233, a2_83231, Value(1.4), Value((num(b_83232) - num(a2_83231)))}; call(G.box6_3572, undefined, t204688, uint32_t(4)); }), TX(1406)}; invoke(t204686, NM(76), SITE(127458), t204687, uint32_t(2)); }); });
}
}
}
(void)({ const Value t204689 = P14_83225; ({ const Value t204690[] = {({ const Value t204691[] = {TX(12428)}; call(G.half2_3567, undefined, t204691, uint32_t(1)); }), Value(16.6), Value(30.0), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(1.0), TX(1406), Value(0.0)})})}; invoke(t204689, NM(201), SITE(127459), t204690, uint32_t(4)); }); });
(void)({ const Value t204692 = P14_83225; ({ const Value t204693[] = {({ const Value t204694[] = {TX(12429)}; call(G.half2_3567, undefined, t204694, uint32_t(1)); }), TX(1414), Value(0.9)}; invoke(t204692, NM(166), SITE(127460), t204693, uint32_t(3)); }); });
(void)({ const Value t204695 = P14_83225; ({ const Value t204696[] = {({ const Value t204697[] = {TX(12430)}; call(G.half2_3567, undefined, t204697, uint32_t(1)); }), TX(1414), Value(0.9)}; invoke(t204695, NM(166), SITE(127461), t204696, uint32_t(3)); }); });
for (Walk t204698(listed({Value(10.0), Value(30.0)})); t204698.next();) { Value x_83234 = t204698.now();
for (Walk t204699(listed({Value(17.4), Value(23.4)})); t204699.next();) { Value y_83235 = t204699.now();
(void)({ const Value t204700 = P14_83225; ({ const Value t204701[] = {({ const Value t204702[] = {x_83234, y_83235, Value(1.5), Value(4.6)}; call(G.box6_3572, undefined, t204702, uint32_t(4)); }), TX(1406)}; invoke(t204700, NM(76), SITE(127462), t204701, uint32_t(2)); }); });
}
}
Value lip_83228 = ({ const Value t204703[] = {TX(12431)}; call(G.half2_3567, undefined, t204703, uint32_t(1)); });
(void)({ const Value t204704 = P14_83225; ({ const Value t204705[] = {lip_83228, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t204704, NM(166), SITE(127463), t204705, uint32_t(2)); }); });
(void)({ const Value t204706 = P14_83225; ({ const Value t204707[] = {lip_83228, Value(13.0), Value(17.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t204706, NM(201), SITE(127464), t204707, uint32_t(4)); }); });
(void)({ const Value t204708 = P14_83225; ({ const Value t204709[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t204708, NM(547), SITE(127465), t204709, uint32_t(4)); }); });
(void)({ const Value t204710 = P14_83225; ({ const Value t204711[] = {({ const Value t204712[] = {TX(12432)}; call(G.run4_3570, undefined, t204712, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.6)}; invoke(t204710, NM(1753), SITE(127466), t204711, uint32_t(4)); }); });
return undefined;
}
// dash 122732
Value w14209(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83280 = c[0]; 
(void)({ const Value t205072 = P14_83280; ({ const Value t205073[] = {({ const Value t205074[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.4), Value(2.2)}; call(G.box6_3572, undefined, t205074, uint32_t(5)); }), TX(1414)}; invoke(t205072, NM(166), SITE(127586), t205073, uint32_t(2)); }); });
(void)({ const Value t205075 = P14_83280; ({ const Value t205076[] = {({ const Value t205077[] = {Value(29.2), Value(22.2), Value(17.6), Value(4.0), Value(1.2)}; call(G.box6_3572, undefined, t205077, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t205075, NM(201), SITE(127587), t205076, uint32_t(4)); }); });
(void)({ const Value t205078 = P14_83280; ({ const Value t205079[] = {({ const Value t205080[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box6_3572, undefined, t205080, uint32_t(4)); }), TX(1414)}; invoke(t205078, NM(166), SITE(127588), t205079, uint32_t(2)); }); });
Value F6_83281 = listed({Value(66.0), Value(68.0), Value(76.0)}); Value d_83282 = ({ const Value t205081[] = {TX(12492)}; call(G.shut_3569, undefined, t205081, uint32_t(1)); });
(void)({ const Value t205082 = P14_83280; ({ const Value t205083[] = {d_83282, F6_83281}; invoke(t205082, NM(166), SITE(127589), t205083, uint32_t(2)); }); });
(void)({ const Value t205084 = P14_83280; ({ const Value t205085[] = {d_83282, Value((-52.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(37.0), Value(42.0)})}), listed({Value(0.45), listed({Value(58.0), Value(60.0), Value(67.0)})}), listed({Value(0.75), listed({Value(80.0), Value(82.0), Value(90.0)})}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(139.0)})})})}; invoke(t205084, NM(201), SITE(127590), t205085, uint32_t(4)); }); });
Value H6_83283 = ({ const Value t205086[] = {TX(12493)}; call(G.shut_3569, undefined, t205086, uint32_t(1)); });
(void)({ const Value t205087 = P14_83280; ({ const Value t205088[] = {H6_83283, F6_83281}; invoke(t205087, NM(166), SITE(127591), t205088, uint32_t(2)); }); });
(void)({ const Value t205089 = P14_83280; ({ const Value t205090[] = {H6_83283, Value((-46.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(41.0), Value(46.0)})}), listed({Value(0.6), listed({Value(66.0), Value(68.0), Value(75.0)})}), listed({Value(1.0), listed({Value(138.0), Value(141.0), Value(149.0)})})})}; invoke(t205089, NM(201), SITE(127592), t205090, uint32_t(4)); }); });
(void)({ const Value t205091 = P14_83280; ({ const Value t205092[] = {({ const Value t205093[] = {TX(12494)}; call(G.run4_3570, undefined, t205093, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.5)}; invoke(t205091, NM(168), SITE(127593), t205092, uint32_t(4)); }); });
(void)({ const Value t205094 = P14_83280; ({ const Value t205095[] = {({ const Value t205096[] = {TX(12495)}; call(G.shut_3569, undefined, t205096, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t205094, NM(166), SITE(127594), t205095, uint32_t(2)); }); });
(void)({ const Value t205097 = P14_83280; ({ const Value t205098[] = {({ const Value t205099[] = {TX(12496)}; call(G.shut_3569, undefined, t205099, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t205097, NM(166), SITE(127595), t205098, uint32_t(2)); }); });
(void)({ const Value t205100 = P14_83280; ({ const Value t205101[] = {({ const Value t205102[] = {TX(12497)}; call(G.run4_3570, undefined, t205102, uint32_t(1)); }), Value(0.5), TX(1414), Value(0.8)}; invoke(t205100, NM(168), SITE(127596), t205101, uint32_t(4)); }); });
(void)({ const Value t205103 = P14_83280; ({ const Value t205104[] = {({ const Value t205105[] = {Value(33.4), Value((-42.0)), Value(2.8)}; call(G.ov2_3571, undefined, t205105, uint32_t(3)); }), TX(1414)}; invoke(t205103, NM(166), SITE(127597), t205104, uint32_t(2)); }); });
(void)({ const Value t205106 = P14_83280; ({ const Value t205107[] = {({ const Value t205108[] = {Value(33.4), Value((-42.0)), Value(1.5)}; call(G.ov2_3571, undefined, t205108, uint32_t(3)); }), TX(1413)}; invoke(t205106, NM(166), SITE(127598), t205107, uint32_t(2)); }); });
(void)({ const Value t205109 = P14_83280; ({ const Value t205110[] = {({ const Value t205111[] = {Value(29.0), Value((-47.0)), Value(1.5)}; call(G.ov2_3571, undefined, t205111, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(25.0)})}; invoke(t205109, NM(166), SITE(127599), t205110, uint32_t(2)); }); });
for (Walk t205112(listed({Value(45.0), Value(55.4), Value(65.8)})); t205112.next();) { Value x_83285 = t205112.now();
(void)({ const Value t205113 = P14_83280; ({ const Value t205114[] = {({ const Value t205115[] = {x_83285, Value((-34.0)), Value(5.0)}; call(G.ov2_3571, undefined, t205115, uint32_t(3)); }), listed({Value(24.0), Value(25.0), Value(28.0)})}; invoke(t205113, NM(166), SITE(127600), t205114, uint32_t(2)); }); });
}
for (Walk t205116(listed({listed({Value(48.0), listed({Value(214.0), Value(178.0), Value(40.0)})}), listed({Value(55.6), listed({Value(60.0), Value(108.0), Value(190.0)})})})); t205116.next();) { const Value t205117 = listOf(t205116.now()); Value x_83286 = element(t205117, 0.0); Value c2_83287 = element(t205117, 1.0);
{
(void)({ const Value t205118 = P14_83280; ({ const Value t205119[] = {({ const Value t205120[] = {Value((num(x_83286) - 2.8)), Value((-46.6)), Value(5.6), Value(5.6), Value(0.4)}; call(G.box6_3572, undefined, t205120, uint32_t(5)); }), listed({Value(18.0), Value(19.0), Value(20.0)})}; invoke(t205118, NM(166), SITE(127601), t205119, uint32_t(2)); }); });
(void)({ const Value t205121 = P14_83280; ({ const Value t205122[] = {({ const Value t205123[] = {x_83286, Value((-43.8)), Value(1.9)}; call(G.ov2_3571, undefined, t205123, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t205121, NM(166), SITE(127602), t205122, uint32_t(2)); }); });
(void)({ const Value t205124 = P14_83280; ({ const Value t205125[] = {glue({TX(1625), Value((num(x_83286) - 2.1)), TX(12498), Value((num(x_83286) - 0.6)), TX(12499)}), Value(0.5), c2_83287, Value(1.0)}; invoke(t205124, NM(168), SITE(127603), t205125, uint32_t(4)); }); });
}
}
(void)({ const Value t205126 = P14_83280; ({ const Value t205127[] = {({ const Value t205128[] = {Value(62.0), Value((-43.8)), Value(0.8)}; call(G.ov2_3571, undefined, t205128, uint32_t(3)); }), listed({Value(178.0), Value(24.0), Value(24.0)})}; invoke(t205126, NM(166), SITE(127604), t205127, uint32_t(2)); }); });
Value G15_83284 = ({ const Value t205129[] = {Value(76.0), Value((-46.4)), Value(46.0), Value(17.0), Value(1.2)}; call(G.box6_3572, undefined, t205129, uint32_t(5)); });
(void)({ const Value t205130 = P14_83280; ({ const Value t205131[] = {G15_83284, listed({Value(62.0), Value(64.0), Value(71.0)})}; invoke(t205130, NM(166), SITE(127605), t205131, uint32_t(2)); }); });
(void)({ const Value t205132 = P14_83280; ({ const Value t205133[] = {G15_83284, Value(0.5), TX(1414), Value(0.75)}; invoke(t205132, NM(168), SITE(127606), t205133, uint32_t(4)); }); });
for (Walk t205134(listed({Value(78.0), Value(120.0)})); t205134.next();) { Value x_83288 = t205134.now();
for (Walk t205135(listed({Value((-44.6)), Value((-31.4))})); t205135.next();) { Value y_83289 = t205135.now();
(void)({ const Value t205136 = P14_83280; ({ const Value t205137[] = {({ const Value t205138[] = {x_83288, y_83289, Value(0.7)}; call(G.ov2_3571, undefined, t205138, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t205136, NM(166), SITE(127607), t205137, uint32_t(2)); }); });
}
}
for (Walk t205139(listed({Value(66.0), Value(96.0)})); t205139.next();) { Value x_83290 = t205139.now();
{
(void)({ const Value t205140 = P14_83280; ({ const Value t205141[] = {({ const Value t205142[] = {x_83290, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov2_3571, undefined, t205142, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t205140, NM(166), SITE(127608), t205141, uint32_t(2)); }); });
(void)({ const Value t205143 = P14_83280; ({ const Value t205144[] = {({ const Value t205145[] = {x_83290, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov2_3571, undefined, t205145, uint32_t(4)); }), Value(0.35), listed({Value(120.0), Value(124.0), Value(130.0)}), Value(0.8)}; invoke(t205143, NM(168), SITE(127609), t205144, uint32_t(4)); }); });
}
}
for (Walk t205146(listed({Value(45.0), Value(54.6), Value(64.2)})); t205146.next();) { Value x_83291 = t205146.now();
{
(void)({ const Value t205147 = P14_83280; ({ const Value t205148[] = {({ const Value t205149[] = {x_83291, Value((-55.0)), Value(4.4)}; call(G.ov2_3571, undefined, t205149, uint32_t(3)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t205147, NM(166), SITE(127610), t205148, uint32_t(2)); }); });
(void)({ const Value t205150 = P14_83280; ({ const Value t205151[] = {({ const Value t205152[] = {x_83291, Value((-55.0)), Value(4.4)}; call(G.ov2_3571, undefined, t205152, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t205150, NM(168), SITE(127611), t205151, uint32_t(4)); }); });
(void)({ const Value t205153 = P14_83280; ({ const Value t205154[] = {({ const Value t205155[] = {x_83291, Value((-55.0)), Value(3.2)}; call(G.ov2_3571, undefined, t205155, uint32_t(3)); }), TX(1414)}; invoke(t205153, NM(166), SITE(127612), t205154, uint32_t(2)); }); });
for (Walk t205156(listed({Value((-56.4)), Value((-55.0)), Value((-53.6))})); t205156.next();) { Value y_83292 = t205156.now();
(void)({ const Value t205157 = P14_83280; ({ const Value t205158[] = {glue({TX(1625), Value((num(x_83291) - 2.6)), TX(25), y_83292, TX(8728), add(x_83291, Value(2.6))}), Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.9)}; invoke(t205157, NM(168), SITE(127613), t205158, uint32_t(4)); }); });
}
}
}
(void)({ const Value t205159 = P14_83280; ({ const Value t205160[] = {({ const Value t205161[] = {TX(12500)}; call(G.shut_3569, undefined, t205161, uint32_t(1)); }), Value((-74.0)), Value((-62.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), listed({Value(64.0), Value(66.0), Value(73.0)})})})}; invoke(t205159, NM(201), SITE(127614), t205160, uint32_t(4)); }); });
(void)({ const Value t205162 = P14_83280; ({ const Value t205163[] = {({ const Value t205164[] = {Value(37.0), Value((-70.0)), Value(13.0), Value(5.4), Value(0.8)}; call(G.box6_3572, undefined, t205164, uint32_t(5)); }), TX(2447)}; invoke(t205162, NM(166), SITE(127615), t205163, uint32_t(2)); }); });
for (Walk t205165(listed({Value(40.0), Value(43.4), Value(46.8)})); t205165.next();) { Value x_83293 = t205165.now();
(void)({ const Value t205166 = P14_83280; ({ const Value t205167[] = {glue({TX(1625), x_83293, TX(12501)}), Value(1.0), TX(1414), Value(1.0)}; invoke(t205166, NM(168), SITE(127616), t205167, uint32_t(4)); }); });
}
(void)({ const Value t205168 = P14_83280; ({ const Value t205169[] = {TX(12502), Value(1.0), TX(1413), Value(1.0)}; invoke(t205168, NM(168), SITE(127617), t205169, uint32_t(4)); }); });
(void)({ const Value t205170 = P14_83280; ({ const Value t205171[] = {({ const Value t205172[] = {Value(44.3), Value((-53.0)), Value(2.5)}; call(G.ov2_3571, undefined, t205172, uint32_t(3)); }), Value((-55.6)), Value((-50.4)), listed({listed({Value(0.0), TX(1414)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)})})})}; invoke(t205170, NM(201), SITE(127618), t205171, uint32_t(4)); }); });
(void)({ const Value t205173 = P14_83280; ({ const Value t205174[] = {({ const Value t205175[] = {Value((-47.0)), Value((-46.0)), Value(13.0), Value(3.6), Value(0.4)}; call(G.box6_3572, undefined, t205175, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t205173, NM(166), SITE(127619), t205174, uint32_t(2)); }); });
{ double k_83294 = 0.0;
for (; (k_83294 < 4.0); (k_83294 = (k_83294 + 1.0))) {
(void)({ const Value t205177 = P14_83280; ({ const Value t205178[] = {({ const Value t205179[] = {Value(((-46.4) + (k_83294 * 3.1))), Value((-45.4)), Value(2.6), Value(2.4), Value(0.3)}; call(G.box6_3572, undefined, t205179, uint32_t(5)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t205177, NM(166), SITE(127620), t205178, uint32_t(2)); }); });
} }
return undefined;
}
// draw 124280
Value w14313(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83940 = c[0]; Value L2_83941 = c[1]; Value X_83942 = c[2]; 
const Value t208023 = listOf(({ const Value t208022[] = {P14_83940, L2_83941, X_83942, made(SHAPE(1970), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.74), Value(0.6), Value(0.28)})}; call(G.plain9_3743, undefined, t208022, uint32_t(4)); })); Value x_83943 = element(t208023, 0.0); Value y_83944 = element(t208023, 1.0);
(void)({ const Value t208024[] = {P14_83940, Value((num(x_83943) * 0.52)), Value(6.0), Value(13.0), Value((num(x_83943) * 0.26)), Value(3.0)}; call(G.slits_3736, undefined, t208024, uint32_t(6)); });
(void)({ y_83944; undefined; });
return undefined;
}
// warm11 124889
Value w14409(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
if (((!truthy(G.spare2_3768) && !equal(Value(kindOf(globalOr(NM(3065)))), TX(24))) && !equal(Value(kindOf(globalOr(NM(2321)))), TX(24)))) {
(void)(G.spare2_3768 = call(G.born_3767, undefined, nullptr, uint32_t(0)));
}
if (truthy(({ const Value t208664 = G.spare2_3768; !truthy(t208664) ? t208664 : Value(!truthy(G.spare22_3769)); }))) {
(void)(G.spare22_3769 = call(G.born_3767, undefined, nullptr, uint32_t(0)));
}
}
 catch (Thrown& t208663) { (void)t208663; 
(void)(G.spare22_3769 = null);
} }
return undefined;
}
// sheet 125246
Value w14446(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value size2_84386 = c[0]; 
Value i_84387 = ({ const Value t209046 = get(self, NM(450), SITE(129316)); ({ const Value t209047[] = {Value(function(w14447, "", 1, {size2_84386}, 2))}; invoke(t209046, NM(480), SITE(129317), t209047, uint32_t(1)); }); });
return (less(i_84387, Value(0.0), 0) ? ({ const Value t209048 = get(self, NM(286), SITE(129318)); ({ const Value t209049[] = {size2_84386, size2_84386}; invoke(t209048, NM(1302), SITE(129319), t209049, uint32_t(2)); }); }) : element(({ const Value t209050 = get(self, NM(450), SITE(129320)); ({ const Value t209051[] = {i_84387, Value(1.0)}; invoke(t209050, NM(292), SITE(129321), t209051, uint32_t(2)); }); }), 0.0));
}
// at 125609
Value w14492(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84655 = c[0]; Value o_84656 = c[1]; Value h4_84657 = c[2]; 
Value A3_84658 = get(self, NM(1369), SITE(129776)); Value p_84659 = ({ const Value t209581 = get(A3_84658, NM(1415), SITE(129777)); ({ const Value t209582[] = {s2_84655, ({ const Value t209584 = self; Value t209583 = get(t209584, NM(3079), SITE(129778)); if (!truthy(t209583)) { t209583 = Value(object()); set(t209584, NM(3079), t209583, SITE(129779)); } t209583; })}; invoke(t209581, NM(6), SITE(129780), t209582, uint32_t(2)); }); }); Value e_84660 = get(A3_84658, NM(783), SITE(129781));
return listed({Value(({ Value t209586 = ({ Value t209585 = get(p_84659, NM(0), SITE(129782)); add(t209585, Value((std::cos(num(get(p_84659, NM(75), SITE(129783)))) * num(o_84656)))); }); (num(t209586) - num(element(e_84660, 0.0))); })), Value(({ Value t209587 = add(get(p_84659, NM(33), SITE(129784)), h4_84657); (num(t209587) - num(element(e_84660, 1.0))); })), Value(({ Value t209589 = ({ Value t209588 = get(p_84659, NM(88), SITE(129785)); add(t209588, Value((std::sin(num(get(p_84659, NM(75), SITE(129786)))) * num(o_84656)))); }); (num(t209589) - num(element(e_84660, 2.0))); }))});
}
// throws 125907
Value w14515(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye3_84870 = c[0]; 
if ((!truthy(get(self, NM(3087), SITE(130103))) || !truthy(get(self, NM(104), SITE(130104))))) {
return undefined;
}
const Value t210096 = self; needObject(t210096); Value gl_84871 = get(t210096, NM(286), SITE(130105));
(void)({ const Value t210097 = gl_84871; ({ const Value t210098[] = {TX(2422), ({ const Value t210099 = get(self, NM(3088), SITE(130106)); ({ const Value t210100[] = {Value(function(w14516, "", 2, {eye3_84870}, 2))}; invoke(t210099, NM(41), SITE(130107), t210100, uint32_t(1)); }); })}; invoke(t210097, NM(162), SITE(130108), t210098, uint32_t(2)); }); });
(void)({ const Value t210101 = gl_84871; ({ const Value t210102[] = {get(self, NM(104), SITE(130109))}; invoke(t210101, NM(899), SITE(130110), t210102, uint32_t(1)); }); });
(void)({ const Value t210103 = gl_84871; ({ const Value t210104[] = {TX(1344), get(self, NM(64), SITE(130111)), get(self, NM(3087), SITE(130112))}; invoke(t210103, NM(768), SITE(130113), t210104, uint32_t(3)); }); });
return undefined;
}
// function 127217
Value w14623(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_85502 = c.fn->held_()[0]; const Value st4_85468 = c.fn->held_()[1]; const Value s2_85471 = c.fn->held_()[2];   
return ({ const Value t212360 = get(self, NM(2004), SITE(132212)); ({ const Value t212361[] = {self, K_85502, st4_85468, s2_85471}; invoke(t212360, NM(73), SITE(132213), t212361, uint32_t(4)); }); });
}
// function 127499
Value w14649(const Call& c) { (void)c;     Value l2_85771 = c[0]; 
return Value((equal(get(l2_85771, NM(9), SITE(132649)), TX(173)) || equal(get(l2_85771, NM(9), SITE(132650)), TX(1481))));
}
// cell 127650
Value w14680(const Call& c) { (void)c;     Value p_85884 = c[0]; Value x_85885 = c[1]; Value y_85886 = c[2]; Value h4_85887 = c[3]; Value c2_85888 = c[4]; Value w_85889 = c[5]; 
double q2_85890 = (num(h4_85887) / 2.0);
(void)({ const Value t212982 = c2_85888; set(get(p_85884, NM(0), SITE(132779)), NM(140), t212982, SITE(132780)); t212982; });
(void)({ const Value t212983 = w_85889; set(get(p_85884, NM(0), SITE(132781)), NM(144), t212983, SITE(132782)); t212983; });
(void)({ const Value t212984 = get(p_85884, NM(0), SITE(132783)); ({ const Value t212985[] = {Value((num(x_85885) - (q2_85890 * 0.9))), Value((num(y_85886) - (q2_85890 * 0.4))), Value((q2_85890 * 1.8)), Value((q2_85890 * 1.1))}; invoke(t212984, NM(338), SITE(132784), t212985, uint32_t(4)); }); });
for (Walk t212986(listed({Value((-1.0)), Value(1.0)})); t212986.next();) { Value m3_85891 = t212986.now();
{
(void)({ const Value t212987 = p_85884; ({ const Value t212988[] = {c2_85888, w_85889, add(x_85885, Value(((num(m3_85891) * q2_85890) * 0.5))), Value((num(y_85886) - (q2_85890 * 0.4))), add(x_85885, Value(((num(m3_85891) * q2_85890) * 0.5))), Value((num(y_85886) - (q2_85890 * 0.7)))}; invoke(t212987, NM(204), SITE(132785), t212988, uint32_t(6)); }); });
(void)({ const Value t212989 = p_85884; ({ const Value t212990[] = {c2_85888, w_85889, Value((num(add(x_85885, Value(((num(m3_85891) * q2_85890) * 0.5)))) - (q2_85890 * 0.2))), add(y_85886, Value((q2_85890 * 0.15))), add(add(x_85885, Value(((num(m3_85891) * q2_85890) * 0.5))), Value((q2_85890 * 0.2))), add(y_85886, Value((q2_85890 * 0.15)))}; invoke(t212989, NM(204), SITE(132786), t212990, uint32_t(6)); }); });
}
}
(void)({ const Value t212991 = p_85884; ({ const Value t212992[] = {c2_85888, w_85889, add(x_85885, Value((q2_85890 * 0.5))), Value((num(y_85886) - (q2_85890 * 0.05))), add(x_85885, Value((q2_85890 * 0.5))), add(y_85886, Value((q2_85890 * 0.35)))}; invoke(t212991, NM(204), SITE(132787), t212992, uint32_t(6)); }); });
return undefined;
}
// on 127943
Value w14705(const Call& c) { Globals& G = *now_; (void)c;     Value p_86018 = c[0]; Value v_86019 = c[1]; 
(void)({ const Value t213202[] = {p_86018, v_86019, Value((-8.4)), Value((-2.9)), Value(16.4), TX(3816), TX(12963), Value(2.9)}; call(G.TEMPS_3889, undefined, t213202, uint32_t(8)); });
return undefined;
}
// function 128113
Value w14724(const Call& c) { (void)c;     Value c3_86089 = c[0]; 
return ({ const bool t213324 = equal(get(c3_86089, NM(117), SITE(133076)), TX(12987)); !t213324 ? Value(t213324) : get(c3_86089, NM(1889), SITE(133077)); });
}
// spray 131406
Value w15017(const Call& c) { Globals& G = *now_; (void)c;     Value o_87391 = c[0]; Value u_87392 = c[1]; 
(void)({ const Value t217321[] = {o_87391, Value((G.STAND2_4002 - 0.1)), Value(9.0), Value(8.0), TX(909), TX(670)}; call(G.pose2_4018, undefined, t217321, uint32_t(6)); });
(void)({ const double t217322 = 0.24; put(o_87391, Value(3.0), Value(t217322)); t217322; });
(void)({ const double t217323 = (-0.26); put(o_87391, Value(6.0), Value(t217323)); t217323; });
(void)({ const double t217324 = ((-18.0) * G.D5_3978); put(o_87391, Value(8.0), Value(t217324)); t217324; });
(void)({ const double t217325 = (G.AN_3998 + 0.05); put(o_87391, Value(7.0), Value(t217325)); t217325; });
(void)({ const Value t217326 = o_87391; const Value t217327 = Value(11.0); const Value t217328 = element(t217326, t217327); const Value t217329 = add(t217328, Value((0.05 * std::sin((num(u_87392) * 2.7))))); put(t217326, t217327, t217329); t217329; });
(void)({ const Value t217330 = o_87391; const Value t217331 = Value(12.0); const Value t217332 = element(t217330, t217331); const Value t217333 = add(t217332, Value((0.06 * std::sin((num(u_87392) * 3.9))))); put(t217330, t217331, t217333); t217333; });
return undefined;
}
// lean 133822
Value w15168(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88395 = c[0]; Value a2_88396 = c[1]; Value d_88397 = c[2]; 
(void)({ const Value t220662 = p_88395; const Value t220664 = get(t220662, NM(152), SITE(138547)); const Value t220665 = add(t220664, a2_88396); set(t220662, NM(152), t220665, SITE(138548)); t220665; });
(void)({ const Value t220666 = p_88395; const Value t220668 = get(t220666, NM(616), SITE(138549)); const Value t220669 = add(t220668, Value(((-num(d_88397)) * std::sin(num(a2_88396))))); set(t220666, NM(616), t220669, SITE(138550)); t220669; });
(void)({ const Value t220670 = p_88395; const Value t220672 = get(t220670, NM(345), SITE(138551)); const Value t220673 = add(t220672, Value((num(d_88397) * (1.0 - std::cos(num(a2_88396)))))); set(t220670, NM(345), t220673, SITE(138552)); t220673; });
return undefined;
}
// smoke 134227
Value w15193(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_88715 = c[0]; Value q2_88716 = c[1]; Value L2_88717 = c[2]; 
Value S37_88718 = ({ Value t221370; t221370 = ({ const Value t221371 = get(self, NM(489), SITE(139162)); if (t221371.none()) goto L221369; get(t221371, NM(575), SITE(139163)); }); L221369: t221370; });
if (!truthy(S37_88718)) {
return undefined;
}
Value C4_88719 = get(A3_88715, NM(2702), SITE(139164)); double wide4_88720 = (num(get(get(self, NM(110), SITE(139165)), NM(30), SITE(139166))) * 0.42);
{ double i_88721 = 0.0;
for (; ({ double t221373 = i_88721; less(Value(t221373), lengthOf(S37_88718, SITE(139167)), 0); }); (void)(i_88721 = (i_88721 + 9.0))) {
if (less(element(S37_88718, (i_88721 + 4.0)), Value(0.0), 1)) {
{
double n3_88722 = (i_88721 / 9.0); Value ty_88723 = element(S37_88718, (i_88721 + 6.0)); Value M7_88724 = element(G.SM_3275, ty_88723); double f3_88725 = ({ Value t221374 = element(S37_88718, (i_88721 + 5.0)); (num(t221374) / num(element(S37_88718, (i_88721 + 4.0)))); });
bool thick_88726 = (equal(ty_88723, Value(5.0)) && equal(get(self, NM(9), SITE(139168)), TX(2547))); bool dense_88727 = ((equal(ty_88723, Value(1.0)) || equal(ty_88723, Value(3.0))) && equal(get(self, NM(9), SITE(139169)), TX(1100)));
if (less(element(S37_88718, (i_88721 + 5.0)), Value(0.04), 0)) {
(void)({ Value t221376 = get(self, NM(498), SITE(139172)); ({ const Value t221375 = get(get(self, NM(584), SITE(139170)), NM(91), SITE(139171)); put(t221376, Value(n3_88722), t221375); t221375; }); });
}
Value r_88728 = ({ Value t221379 = element(M7_88724, 2.0); add(t221379, Value(({ double t221378 = (({ Value t221377 = element(M7_88724, 3.0); (num(t221377) - num(element(M7_88724, 2.0))); }) * std::sqrt(f3_88725)); (t221378 * num(element(S37_88718, (i_88721 + 7.0)))); }))); }); double h4_88729 = std::fabs(std::sin(num(add(Value((n3_88722 * 12.9)), element(S37_88718, (i_88721 + 8.0)))))); Value side7_88730 = ({ Value t221380 = element(get(self, NM(498), SITE(139173)), n3_88722); add(t221380, Value(((equal(ty_88723, Value(0.0)) || equal(ty_88723, Value(5.0))) ? ((truthy(double(i32(n3_88722) & i32(1.0))) ? 1.0 : (-1.0)) * ((wide4_88720 + ((h4_88729 - 0.5) * 0.3)) + ((f3_88725 * h4_88729) * 1.1))) : ((h4_88729 - 0.5) * (0.5 + (1.6 * f3_88725)))))); }); Value p_88731 = ({ const Value t221381 = self; ({ const Value t221382[] = {A3_88715, q2_88716, element(S37_88718, i_88721), side7_88730, Value(({ double t221383 = (num(r_88728) * (thick_88726 ? 1.6 : 1.1)); Jmax(t221383, num(element(S37_88718, (i_88721 + 1.0)))); }))}; invoke(t221381, NM(6), SITE(139174), t221382, uint32_t(5)); }); }); Value c2_88732 = ({ const Value t221384[] = {({ const Value t221385 = element(M7_88724, 0.0); ({ const Value t221386[] = {Value(1.0)}; invoke(t221385, NM(197), SITE(139176), t221386, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(1087), SITE(139175)), undefined, t221384, uint32_t(2)); });
double near13_88733 = (!truthy(get(A3_88715, NM(3121), SITE(139181))) ? ({ double t221391 = ({ double t221388 = ({ Value t221387 = element(p_88731, 0.0); (num(t221387) - num(element(get(A3_88715, NM(783), SITE(139177)), 0.0))); }); (t221388 * num(element(get(A3_88715, NM(2259), SITE(139178)), 0.0))); }); (t221391 + ({ double t221390 = ({ Value t221389 = element(p_88731, 2.0); (num(t221389) - num(element(get(A3_88715, NM(783), SITE(139179)), 2.0))); }); (t221390 * num(element(get(A3_88715, NM(2259), SITE(139180)), 2.0))); })); }) : 9.0);
if ((near13_88733 < 0.9)) {
continue;
}
(void)({ const Value t221392 = C4_88719; ({ const Value t221393[] = {element(p_88731, 0.0), element(p_88731, 1.0), element(p_88731, 2.0), Value((num(r_88728) * (thick_88726 ? 1.9 : (dense_88727 ? 1.7 : 1.25)))), ({ const Value t221394 = L2_88717; ({ const Value t221395[] = {listed({Value(double(i32(num(c2_88732)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(c2_88732)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(c2_88732)) & i32(255.0)))})}; invoke(t221394, NM(237), SITE(139182), t221395, uint32_t(1)); }); }), Value(({ double t221399 = (((num(element(M7_88724, 6.0)) * ((thick_88726 || dense_88727) ? 0.95 : 0.55)) * Jpow((1.0 - f3_88725), 1.1)) * Jmin(1.0, (f3_88725 * 9.0))); (t221399 * ((near13_88733 < 3.0) ? ({ Value t221398 = ({ const Value t221396[] = {Value(((near13_88733 - 0.9) / 0.9))}; call(G.clamp19_4059, undefined, t221396, uint32_t(1)); }); (num(t221398) / num(({ const Value t221397[] = {Value(((near13_88733 - 0.6) / 2.4))}; call(G.clamp19_4059, undefined, t221397, uint32_t(1)); }))); }) : 1.0)); }))}; invoke(t221392, NM(686), SITE(139183), t221393, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 136452
Value w15427(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_89529 = c[0]; Value b_89530 = c[1]; 
return Value(({ Value t224251 = ({ const Value t224248 = ({ Value t224247 = get(self, NM(2704), SITE(142052)); element(t224247, get(a2_89529, NM(1), SITE(142053))); }); !t224248.none() ? t224248 : Value((-99.0)); }); (num(t224251) - num(({ const Value t224250 = ({ Value t224249 = get(self, NM(2704), SITE(142054)); element(t224249, get(b_89530, NM(1), SITE(142055))); }); !t224250.none() ? t224250 : Value((-99.0)); }))); }));
}
// chain 136625
Value w15464(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_89629 = get(get(self, NM(167), SITE(142400)), NM(3433), SITE(142401)); Value to_89630 = (equal(({ Value t224574; t224574 = ({ const Value t224575 = get(get(self, NM(167), SITE(142405)), NM(398), SITE(142406)); if (t224575.none()) goto L224573; get(t224575, NM(3443), SITE(142407)); }); L224573: t224574; }), c2_89629) ? get(get(self, NM(167), SITE(142402)), NM(398), SITE(142403)) : get(c2_89629, NM(3442), SITE(142404)));
if (equal(c2_89629, get(self, NM(3433), SITE(142408)))) {
{
if (!equal(to_89630, get(self, NM(484), SITE(142409)))) {
{
(void)({ const Value t224576 = get(self, NM(904), SITE(142410)); invoke(t224576, NM(3371), SITE(142411), nullptr, uint32_t(0)); });
(void)({ const Value t224577 = get(self, NM(904), SITE(142412)); ({ const Value t224578[] = {({ const Value t224579 = to_89630; set(self, NM(484), t224579, SITE(142413)); t224579; })}; invoke(t224577, NM(3444), SITE(142414), t224578, uint32_t(1)); }); });
}
}
return undefined;
}
}
(void)({ const Value t224580 = c2_89629; set(self, NM(3433), t224580, SITE(142415)); t224580; });
(void)({ const Value t224581 = to_89630; set(self, NM(484), t224581, SITE(142416)); t224581; });
(void)({ const Value t224582 = null; set(self, NM(545), t224582, SITE(142417)); t224582; });
(void)({ const Value t224583 = Value(object()); set(self, NM(470), t224583, SITE(142418)); t224583; });
(void)({ const Value t224584 = get(self, NM(1341), SITE(142419)); ({ const Value t224585[] = {Value(function(w15465, "", 1, {}, 2))}; invoke(t224584, NM(12), SITE(142420), t224585, uint32_t(1)); }); });

(void)({ const Value t224586 = f15466(0.0, c2_89629); set(self, NM(904), t224586, SITE(142421)); t224586; });
Value lim__89633 = ({ const Value t224587 = c2_89629; invoke(t224587, NM(3445), SITE(142422), nullptr, uint32_t(0)); });
(void)({ const double t224588 = (-12.0); set(get(lim__89633, NM(3446), SITE(142423)), NM(475), Value(t224588), SITE(142424)); t224588; });
(void)({ const double t224589 = 8.0; set(get(lim__89633, NM(639), SITE(142425)), NM(475), Value(t224589), SITE(142426)); t224589; });
(void)({ const double t224590 = 8.0; set(get(lim__89633, NM(1784), SITE(142427)), NM(475), Value(t224590), SITE(142428)); t224590; });
(void)({ const double t224591 = 0.004; set(get(lim__89633, NM(3447), SITE(142429)), NM(475), Value(t224591), SITE(142430)); t224591; });
(void)({ const double t224592 = 0.22; set(get(lim__89633, NM(3448), SITE(142431)), NM(475), Value(t224592), SITE(142432)); t224592; });
(void)({ const Value t224593 = f15467(TX(13543), 16000.0, c2_89629); set(self, NM(256), t224593, SITE(142433)); t224593; });
Value cut3_89634 = f15467(TX(13544), 110.0, c2_89629);
(void)({ const Value t224594 = f15466(1.0, c2_89629); set(self, NM(183), t224594, SITE(142434)); t224594; });
(void)({ const Value t224595 = get(self, NM(183), SITE(142435)); ({ const Value t224596[] = {cut3_89634}; invoke(t224595, NM(3444), SITE(142436), t224596, uint32_t(1)); }); });
(void)({ const Value t224597 = f15466(1.0, c2_89629); set(self, NM(513), t224597, SITE(142437)); t224597; });
(void)({ const Value t224598 = get(self, NM(513), SITE(142438)); ({ const Value t224599[] = {cut3_89634}; invoke(t224598, NM(3444), SITE(142439), t224599, uint32_t(1)); }); });
(void)({ const Value t224600 = cut3_89634; ({ const Value t224601[] = {get(self, NM(256), SITE(142440))}; invoke(t224600, NM(3444), SITE(142441), t224601, uint32_t(1)); }); });
(void)({ const Value t224602 = get(self, NM(256), SITE(142442)); ({ const Value t224603[] = {lim__89633}; invoke(t224602, NM(3444), SITE(142443), t224603, uint32_t(1)); }); });
(void)({ const Value t224604 = lim__89633; ({ const Value t224605[] = {get(self, NM(904), SITE(142444))}; invoke(t224604, NM(3444), SITE(142445), t224605, uint32_t(1)); }); });
(void)({ const Value t224606 = get(self, NM(904), SITE(142446)); ({ const Value t224607[] = {to_89630}; invoke(t224606, NM(3444), SITE(142447), t224607, uint32_t(1)); }); });
Value d_89635 = ({ const Value t224608 = c2_89629; ({ const Value t224609[] = {Value(0.3)}; invoke(t224608, NM(3449), SITE(142448), t224609, uint32_t(1)); }); }); Value l_89636 = f15467(TX(13543), 2100.0, c2_89629); Value e_89637 = f15466(0.2, c2_89629);
(void)({ const double t224610 = 0.094; set(get(d_89635, NM(3450), SITE(142449)), NM(475), Value(t224610), SITE(142450)); t224610; });
(void)({ const Value t224611 = get(self, NM(183), SITE(142451)); ({ const Value t224612[] = {d_89635}; invoke(t224611, NM(3444), SITE(142452), t224612, uint32_t(1)); }); });
(void)({ const Value t224613 = d_89635; ({ const Value t224614[] = {l_89636}; invoke(t224613, NM(3444), SITE(142453), t224614, uint32_t(1)); }); });
(void)({ const Value t224615 = l_89636; ({ const Value t224616[] = {e_89637}; invoke(t224615, NM(3444), SITE(142454), t224616, uint32_t(1)); }); });
(void)({ const Value t224617 = e_89637; ({ const Value t224618[] = {cut3_89634}; invoke(t224617, NM(3444), SITE(142455), t224618, uint32_t(1)); }); });
Value fb2_89638 = f15466(0.42, c2_89629);
(void)({ const Value t224619 = l_89636; ({ const Value t224620[] = {fb2_89638}; invoke(t224619, NM(3444), SITE(142456), t224620, uint32_t(1)); }); });
(void)({ const Value t224621 = fb2_89638; ({ const Value t224622[] = {d_89635}; invoke(t224621, NM(3444), SITE(142457), t224622, uint32_t(1)); }); });
(void)({ const Value t224623 = f15466(1.0, c2_89629); set(self, NM(271), t224623, SITE(142458)); t224623; });
(void)({ const Value t224624 = get(self, NM(271), SITE(142459)); ({ const Value t224625[] = {get(self, NM(183), SITE(142460))}; invoke(t224624, NM(3444), SITE(142461), t224625, uint32_t(1)); }); });
Value w_89639 = ({ const Value t224626 = c2_89629; ({ const Value t224627[] = {Value(0.05)}; invoke(t224626, NM(3449), SITE(142462), t224627, uint32_t(1)); }); }); Value a2_89640 = f15466(0.55, c2_89629); Value b_89641 = f15466((-0.55), c2_89629); Value m3_89642 = ({ const Value t224628 = c2_89629; ({ const Value t224629[] = {Value(2.0)}; invoke(t224628, NM(3451), SITE(142463), t224629, uint32_t(1)); }); });
(void)({ const double t224630 = 0.0127; set(get(w_89639, NM(3450), SITE(142464)), NM(475), Value(t224630), SITE(142465)); t224630; });
(void)({ const Value t224631 = get(self, NM(271), SITE(142466)); ({ const Value t224632[] = {w_89639}; invoke(t224631, NM(3444), SITE(142467), t224632, uint32_t(1)); }); });
(void)({ const Value t224633 = w_89639; ({ const Value t224634[] = {a2_89640}; invoke(t224633, NM(3444), SITE(142468), t224634, uint32_t(1)); }); });
(void)({ const Value t224635 = w_89639; ({ const Value t224636[] = {b_89641}; invoke(t224635, NM(3444), SITE(142469), t224636, uint32_t(1)); }); });
(void)({ const Value t224637 = a2_89640; ({ const Value t224638[] = {m3_89642, Value(0.0), Value(0.0)}; invoke(t224637, NM(3444), SITE(142470), t224638, uint32_t(3)); }); });
(void)({ const Value t224639 = b_89641; ({ const Value t224640[] = {m3_89642, Value(0.0), Value(1.0)}; invoke(t224639, NM(3444), SITE(142471), t224640, uint32_t(3)); }); });
(void)({ const Value t224641 = m3_89642; ({ const Value t224642[] = {get(self, NM(183), SITE(142472))}; invoke(t224641, NM(3444), SITE(142473), t224642, uint32_t(1)); }); });
return undefined;
}
// lim3 136853
Value w15484(const Call& c) { (void)c;     Value x_89706 = c[0]; Value t224896 = c[1]; if (t224896.undef()) t224896 = Value(0.0); Value a2_89707 = t224896; Value t224897 = c[2]; if (t224897.undef()) t224897 = Value(1.0); Value b_89708 = t224897; 
return (less(x_89706, a2_89707, 0) ? a2_89707 : (less(x_89706, b_89708, 1) ? b_89708 : x_89706));
}
// function 136953
Value w15573(const Call& c) { Globals& G = *now_; (void)c;     Value e_89806 = c[0]; 
return Value((({ Value t225543 = ({ Value t225540 = ({ const Value t225538[] = {e_89806, TX(13569), TX(7512)}; call(G.at11_4146, undefined, t225538, uint32_t(3)); }); add(t225540, Value((0.4 * num(({ const Value t225539[] = {e_89806, TX(7508), TX(13576), TX(13570)}; call(G.at11_4146, undefined, t225539, uint32_t(4)); }))))); }); (num(t225543) * num(({ Value t225542 = ({ double t225541 = (0.6 * num(get(e_89806, NM(231), SITE(143046)))); add(Value(t225541), get(e_89806, NM(3473), SITE(143047))); }); add(t225542, Value((0.5 * num(get(e_89806, NM(300), SITE(143048)))))); }))); }) * 0.7));
}
// function 137104
Value w15706(const Call& c) { (void)c;     Value e_89942 = c[0]; 
return Value(1.0);
}
// function 137185
Value w15739(const Call& c) { (void)c;     Value e_89980 = c[0]; 
return Value(({ double t226579 = ({ double t226576 = ({ bool t226573 = (less(get(e_89980, NM(167), SITE(143528)), Value(1300.0), 1) && less(get(e_89980, NM(167), SITE(143529)), Value(2300.0), 0)); (double(t226573) * num(({ const Value t226571 = e_89980; ({ const Value t226572[] = {TX(13553), TX(1835)}; invoke(t226571, NM(6), SITE(143530), t226572, uint32_t(2)); }); }))); }); (t226576 * num(({ Value t226575 = ({ Value t226574 = get(e_89980, NM(3472), SITE(143531)); add(t226574, get(e_89980, NM(3473), SITE(143532))); }); add(t226575, Value((0.3 * num(get(e_89980, NM(231), SITE(143533)))))); }))); }); (t226579 * num(({ const Value t226577 = e_89980; ({ const Value t226578[] = {Value(95.0), Value(190.0)}; invoke(t226577, NM(374), SITE(143534), t226578, uint32_t(2)); }); }))); }));
}
// function 137195
Value w15749(const Call& c) { (void)c;     Value e_89990 = c[0]; 
return Value(({ double t226661 = ({ double t226659 = (equal(get(e_89990, NM(63), SITE(143580)), TX(10)) ? (1.6 * double(equal(get(e_89990, NM(355), SITE(143579)), TX(40)))) : 1.0); (t226659 * num(({ const Value t226657 = e_89990; ({ const Value t226658[] = {Value(1800.0)}; invoke(t226657, NM(183), SITE(143581), t226658, uint32_t(1)); }); }))); }); (t226661 * ({ double t226660 = (num(get(e_89990, NM(3472), SITE(143582))) * 1.8); (t226660 + (0.22 * num(get(e_89990, NM(231), SITE(143583))))); })); }));
}
// function 137244
Value w15794(const Call& c) { (void)c;     Value e_90035 = c[0]; 
return Value(({ Value t226946 = ({ const Value t226942 = e_90035; ({ const Value t226943[] = {TX(3111), TX(175), TX(40), TX(7673)}; invoke(t226942, NM(6), SITE(143739), t226943, uint32_t(4)); }); }); (num(t226946) * num(({ const Value t226944 = e_90035; ({ const Value t226945[] = {Value((-2.0)), Value(3.0)}; invoke(t226944, NM(357), SITE(143740), t226945, uint32_t(2)); }); }))); }));
}
// function 137289
Value w15842(const Call& c) { (void)c;     Value e_90083 = c[0]; 
return Value(({ double t227304 = ({ Value t227301 = ({ Value t227298 = get(e_90083, NM(300), SITE(143934)); add(t227298, Value((0.6 * num(get(e_90083, NM(3473), SITE(143935)))))); }); (num(t227301) * num(({ const Value t227299 = e_90083; ({ const Value t227300[] = {TX(1887)}; invoke(t227299, NM(6), SITE(143936), t227300, uint32_t(1)); }); }))); }); (t227304 * num(add(Value(0.4), ({ const Value t227302 = e_90083; ({ const Value t227303[] = {Value(290.0), Value(110.0), Value(25.0)}; invoke(t227302, NM(374), SITE(143937), t227303, uint32_t(3)); }); })))); }));
}
// function 138201
Value w15966(const Call& c) { (void)c;   const Value name_90523 = c.fn->held_()[0];  Value k_90525 = c[0]; 
return ({ const bool t229040 = equal(k_90525, name_90523); t229040 ? Value(t229040) : ({ const Value t229039 = ({ const Value t229033 = k_90525; ({ const Value t229034[] = {name_90523}; invoke(t229033, NM(331), SITE(145519), t229034, uint32_t(1)); }); }); !truthy(t229039) ? t229039 : ({ const Value t229035 = regex(TX(13652), ""); ({ const Value t229036[] = {({ const Value t229037 = k_90525; ({ const Value t229038[] = {lengthOf(name_90523, SITE(145520))}; invoke(t229037, NM(197), SITE(145521), t229038, uint32_t(1)); }); })}; invoke(t229035, NM(196), SITE(145522), t229036, uint32_t(1)); }); }); }); });
}
// function 138487
Value w15997(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_90630 = c.fn->held_()[0];   
(void)({ const bool t229436 = true; set(b_90630, NM(2029), Value(t229436), SITE(145907)); t229436; });
(void)({ const Value t229437 = self; ({ const Value t229438[] = {b_90630, Value(0.5)}; invoke(t229437, NM(3528), SITE(145908), t229438, uint32_t(2)); }); });
return undefined;
}
// function 138801
Value w16027(const Call& c) { (void)c;   const Value old3_90769 = c.fn->held_()[0]; const Value o2_90770 = c.fn->held_()[1];   
{ try {
(void)({ const Value t229939 = old3_90769; invoke(t229939, NM(3371), SITE(146434), nullptr, uint32_t(0)); });
(void)({ const Value t229940 = o2_90770; invoke(t229940, NM(3371), SITE(146435), nullptr, uint32_t(0)); });
}
 catch (Thrown& t229938) { (void)t229938; 
} }
return undefined;
}
// function 139379
Value w16091(const Call& c) { (void)c;   const Value n3_91032 = c.fn->held_()[0];  Value e_91033 = c[0]; 
return ({ const Value t230701 = global(NM(2184), SITE(147137)); ({ const Value t230702[] = {TX(13671), n3_91032, e_91033}; invoke(t230701, NM(58), SITE(147138), t230702, uint32_t(3)); }); });
}
// function 139475
Value w16122(const Call& c) { (void)c;     Value c2_91110 = c[0]; 
return (equal(Value(kindOf(c2_91110)), TX(1736)) ? c2_91110 : get(c2_91110, NM(1), SITE(147286)));
}
// dark 140933
Value w16239(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(968), SITE(148883))) ? less(get(get(self, NM(968), SITE(148881)), NM(190), SITE(148882)), Value(0.3), 1) : true));
}
// stands 141049
Value w16252(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_91812 = c[0]; Value finish2_91813 = c[1]; Value k_91814 = c[2]; 
if (({ Value t233012 = get(get(self, NM(968), SITE(149128)), NM(1702), SITE(149129)); !equal(t233012, get(G.SITES_3136, NM(426), SITE(149130))); })) {
return ({ const Value t233013 = self; ({ const Value t233014[] = {y_91812, finish2_91813, Value((num(k_91814) * 0.62))}; invoke(t233013, NM(909), SITE(149131), t233014, uint32_t(3)); }); });
}
const Value t233015 = get(self, NM(968), SITE(149132)); needObject(t233015); Value c2_91815 = get(t233015, NM(110), SITE(149133)); Value box10_91816 = get(t233015, NM(212), SITE(149134)); Value right_91817 = get(t233015, NM(272), SITE(149135)); Value L2_91818 = get(t233015, NM(154), SITE(149136)); Value here3_91819 = get(t233015, NM(102), SITE(149137)); Value s2_91820 = get(t233015, NM(64), SITE(149138)); Value line8_91821 = get(t233015, NM(204), SITE(149139)); Value lit6_91822 = get(t233015, NM(190), SITE(149140)); double m3_91823 = (num(k_91814) * 0.62); double W8_91825 = 25.0; double hazy2_91826 = (1.0 - std::exp((((-3.912) * 60.0) / num(get(here3_91819, NM(169), SITE(149141)))))); double rows3_91828 = 5.0; double step4_91829 = (0.62 * m3_91823); double n0_91830 = (std::floor(({ double t233016 = (num(s2_91820) - (num(get(box10_91816, NM(30), SITE(149142))) / m3_91823)); (t233016 / G.G9_3126); })) - 1.0); double n1_91831 = (std::ceil(({ Value t233017 = add(s2_91820, Value((num(get(box10_91816, NM(30), SITE(149143))) / m3_91823))); (num(t233017) / G.G9_3126); })) + 1.0); Value now3_91832 = get(self, NM(105), SITE(149144)); Value wetish_91833 = ({ const Value t233018[] = {get(here3_91819, NM(83), SITE(149145)), Value(0.05), Value(0.25)}; call(G.ease_28, undefined, t233018, uint32_t(3)); }); Value folk3_91834 = Value(array()); Value heads2_91835 = construct(global(NM(375), SITE(149146)), nullptr, uint32_t(0));
{ double n3_91846 = n0_91830;
for (; (n3_91846 <= n1_91831); (n3_91846 = (n3_91846 + 1.0))) {
{
double a2_91847 = (({ double t233020 = n3_91846; (t233020 * G.G9_3126); }) + 4.0);
if (((a2_91847 < (-34.0)) || less(Value(a2_91847), add(finish2_91813, Value(60.0)), 1))) {
continue;
}
Value x_91848 = f16253(a2_91847, box10_91816, s2_91820, m3_91823); double w_91849 = (W8_91825 * m3_91823);
if ((less(x_91848, add(right_91817, Value(20.0)), 1) || ({ Value t233021 = add(x_91848, Value(w_91849)); less(t233021, Value((num(get(box10_91816, NM(0), SITE(149147))) - 20.0)), 0); }))) {
continue;
}
(void)({ const Value t233022 = f16254(listed({Value(64.0), Value(68.0), Value(72.0)}), 0.04, L2_91818, lit6_91822, hazy2_91826); set(c2_91815, NM(49), t233022, SITE(149148)); t233022; });
(void)({ const Value t233023 = c2_91815; invoke(t233023, NM(141), SITE(149149), nullptr, uint32_t(0)); });
(void)({ const Value t233024 = c2_91815; ({ const Value t233025[] = {x_91848, y_91812}; invoke(t233024, NM(148), SITE(149150), t233025, uint32_t(2)); }); });
(void)({ const Value t233026 = c2_91815; ({ const Value t233027[] = {x_91848, Value((num(y_91812) - step4_91829))}; invoke(t233026, NM(147), SITE(149151), t233027, uint32_t(2)); }); });
(void)({ const Value t233028 = c2_91815; ({ const Value t233029[] = {add(x_91848, Value(step4_91829)), Value((num(y_91812) - (rows3_91828 * step4_91829)))}; invoke(t233028, NM(147), SITE(149152), t233029, uint32_t(2)); }); });
(void)({ const Value t233030 = c2_91815; ({ const Value t233031[] = {Value((num(add(x_91848, Value(w_91849))) - step4_91829)), Value((num(y_91812) - (rows3_91828 * step4_91829)))}; invoke(t233030, NM(147), SITE(149153), t233031, uint32_t(2)); }); });
(void)({ const Value t233032 = c2_91815; ({ const Value t233033[] = {add(x_91848, Value(w_91849)), Value((num(y_91812) - step4_91829))}; invoke(t233032, NM(147), SITE(149154), t233033, uint32_t(2)); }); });
(void)({ const Value t233034 = c2_91815; ({ const Value t233035[] = {add(x_91848, Value(w_91849)), y_91812}; invoke(t233034, NM(147), SITE(149155), t233035, uint32_t(2)); }); });
(void)({ const Value t233036 = c2_91815; invoke(t233036, NM(143), SITE(149156), nullptr, uint32_t(0)); });
(void)({ const Value t233037 = f16254(listed({Value(120.0), Value(126.0), Value(130.0)}), MISSING, L2_91818, lit6_91822, hazy2_91826); set(c2_91815, NM(140), t233037, SITE(149157)); t233037; });
(void)({ const double t233038 = 0.7; set(c2_91815, NM(144), Value(t233038), SITE(149158)); t233038; });
(void)({ const Value t233039 = c2_91815; invoke(t233039, NM(141), SITE(149159), nullptr, uint32_t(0)); });
{ double r_91850 = 1.0;
for (; (r_91850 <= rows3_91828); (r_91850 = (r_91850 + 1.0))) {
{
(void)({ const Value t233041 = c2_91815; ({ const Value t233042[] = {add(x_91848, Value(((r_91850 * 0.2) * step4_91829))), Value((num(y_91812) - (r_91850 * step4_91829)))}; invoke(t233041, NM(148), SITE(149160), t233042, uint32_t(2)); }); });
(void)({ const Value t233043 = c2_91815; ({ const Value t233044[] = {Value(({ Value t233045 = add(x_91848, Value(w_91849)); (num(t233045) - ((r_91850 * 0.2) * step4_91829)); })), Value((num(y_91812) - (r_91850 * step4_91829)))}; invoke(t233043, NM(147), SITE(149161), t233044, uint32_t(2)); }); });
}
} }
(void)({ const Value t233046 = c2_91815; invoke(t233046, NM(145), SITE(149162), nullptr, uint32_t(0)); });
{ double r_91851 = 0.0;
for (; (r_91851 < rows3_91828); (r_91851 = (r_91851 + 1.0))) {
{ double i_91852 = 0.0;
for (; (i_91852 < 30.0); (i_91852 = (i_91852 + 1.0))) {
{
Value h4_91853 = ({ const Value t233049[] = {Value(n3_91846), Value(r_91851), Value(i_91852)}; call(G.hash_29, undefined, t233049, uint32_t(3)); }); double full_91854 = (1.0 - (0.45 * num(({ const Value t233050[] = {Value((std::fabs((a2_91847 - (num(finish2_91813) * 0.15))) / num(finish2_91813)))}; call(G.clamp_25, undefined, t233050, uint32_t(1)); })))); Value a__91855 = ({ const Value t233051[] = {Value(((num(get(self, NM(2650), SITE(149163))) * full_91854) - num(h4_91853))), Value(0.0), Value(0.06)}; call(G.ease_28, undefined, t233051, uint32_t(3)); });
if (less(a__91855, Value(0.02), 2)) {
continue;
}
Value px3_91856 = ({ Value t233054 = add(x_91848, Value((step4_91829 * (0.5 + (0.2 * r_91851))))); add(t233054, Value(((({ double t233053 = (i_91852 + 0.25); (t233053 + (0.5 * num(({ const Value t233052[] = {Value(n3_91846), Value(r_91851), Value(i_91852), Value(1.0)}; call(G.hash_29, undefined, t233052, uint32_t(4)); })))); }) * (w_91849 - (2.0 * step4_91829))) / 30.0))); }); double py2_91857 = (num(y_91812) - ((r_91851 + 1.0) * step4_91829)); Value die2_91858 = ({ const Value t233055[] = {Value(n3_91846), Value(i_91852), Value(r_91851), Value(2.0)}; call(G.hash_29, undefined, t233055, uint32_t(4)); }); double up6_91859 = (({ double t233059 = (std::fabs(std::sin(({ double t233056 = (num(now3_91832) * (3.0 + (2.0 * num(h4_91853)))); (t233056 + i_91852); }))) * 0.1); (t233059 * num(({ const Value t233057[] = {({ const Value t233058 = get(self, NM(2182), SITE(149164)); truthy(t233058) ? t233058 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_28, undefined, t233057, uint32_t(3)); }))); }) * m3_91823);
(void)({ const Value t233060 = folk3_91834; ({ const Value t233061[] = {listed({Value(r_91851), px3_91856, Value((py2_91857 - up6_91859)), a__91855, Value(double(i32(({ Value t233063 = ({ const Value t233062[] = {Value(n3_91846), Value(i_91852), Value(r_91851), Value(5.0)}; call(G.hash_29, undefined, t233062, uint32_t(4)); }); (num(t233063) * G.FANS_3114); })) | i32(0.0))), die2_91858})}; invoke(t233060, NM(5), SITE(149165), t233061, uint32_t(1)); }); });
double o_91860 = (num(({ const Value t233064[] = {Value(({ double t233066 = (0.6 * num(wetish_91833)); (t233066 - num(({ const Value t233065[] = {Value(n3_91846), Value(i_91852), Value(r_91851), Value(3.0)}; call(G.hash_29, undefined, t233065, uint32_t(4)); }))); })), Value(0.0), Value(0.08)}; call(G.ease_28, undefined, t233064, uint32_t(3)); })) * num(a__91855));
if ((o_91860 > 0.05)) {
(void)({ Value t233069 = add(TX(4558), f16254(({ Value t233068 = G.BROLLY_4249; element(t233068, double(i32((num(({ const Value t233067[] = {Value(n3_91846), Value(i_91852), Value(r_91851), Value(4.0)}; call(G.hash_29, undefined, t233067, uint32_t(4)); })) * 5.0)) | i32(0.0))); }), 0.04, L2_91818, lit6_91822, hazy2_91826)); f16255(t233069, listed({px3_91856, Value((py2_91857 - up6_91859)), Value(o_91860)}), heads2_91835); });
}
}
} }
} }
}
} }
double hw_91837 = Jmax(1.4, (0.42 * m3_91823)); double hh_91838 = (1.5 * m3_91823);
if (truthy(lengthOf(folk3_91834, SITE(149166)))) {
{
Value q__91861 = Value(function(w16256, "q_", 1, {}, 2)); Value g_91862 = ({ const Value t233074 = listed({({ const Value t233070 = L2_91818; ({ const Value t233071[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t233070, NM(237), SITE(149167), t233071, uint32_t(1)); }); }), ({ const Value t233072 = L2_91818; ({ const Value t233073[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t233072, NM(237), SITE(149168), t233073, uint32_t(1)); }); }), get(L2_91818, NM(246), SITE(149169))}); ({ const Value t233075[] = {Value(function(w16257, "", 1, {q__91861}, 2))}; invoke(t233074, NM(41), SITE(149170), t233075, uint32_t(1)); }); }); double hz_91863 = (Jround((num(({ const Value t233076[] = {Value((hazy2_91826 + 0.06))}; call(G.clamp_25, undefined, t233076, uint32_t(1)); })) * 20.0)) / 20.0); double li_91864 = (Jround((num(lit6_91822) * 10.0)) / 10.0); double w_91865 = Jmin(64.0, Jmax(16.0, (std::ceil((((1.1 * m3_91823) * num(({ const Value t233077 = get(global(NM(2077), SITE(149171)), NM(1093), SITE(149172)); truthy(t233077) ? t233077 : Value(1.0); }))) / 8.0)) * 8.0))); Value I2_91866 = ({ Value t233080 = Value(function(w16258, "", 1, {L2_91818, Value(li_91864), Value(hz_91863)}, 2)); f3697(t233080, ({ const Value t233078 = global(NM(2348), SITE(149173)); ({ const Value t233079[] = {listed({Value(w_91865), g_91862, Value(hz_91863), Value(li_91864)})}; invoke(t233078, NM(2349), SITE(149174), t233079, uint32_t(1)); }); }), w_91865); }); double W1_91867 = (1.1 * m3_91823); double H1_91868 = (2.2 * m3_91823);
(void)({ const Value t233081 = folk3_91834; ({ const Value t233082[] = {Value(function(w16259, "", 2, {}, 2))}; invoke(t233081, NM(21), SITE(149175), t233082, uint32_t(1)); }); });
for (Walk t233083(folk3_91834); t233083.next();) { const Value t233084 = listOf(t233083.now()); Value px3_91874 = element(t233084, 1.0); Value py2_91875 = element(t233084, 2.0); Value a__91876 = element(t233084, 3.0); Value k__91877 = element(t233084, 4.0); Value die2_91878 = element(t233084, 5.0);
(void)({ const Value t233085 = c2_91815; ({ const Value t233086[] = {I2_91866, Value((num(k__91877) * w_91865)), Value(((f3696(now3_91832, die2_91878, ({ const Value t233087 = get(self, NM(2182), SITE(149176)); truthy(t233087) ? t233087 : Value(0.0); })) * 2.0) * w_91865)), Value(w_91865), Value((2.0 * w_91865)), Value((num(px3_91874) - ((W1_91867 / 2.0) * num(a__91876)))), Value(({ Value t233088 = add(py2_91875, Value((0.55 * m3_91823))); (num(t233088) - (H1_91868 * num(a__91876))); })), Value((W1_91867 * num(a__91876))), Value((H1_91868 * num(a__91876)))}; invoke(t233085, NM(164), SITE(149177), t233086, uint32_t(9)); }); });
}
}
}
for (Walk t233089(heads2_91835); t233089.next();) { const Value t233090 = listOf(t233089.now()); Value col_91879 = element(t233090, 0.0); Value l_91880 = element(t233090, 1.0);
if (equal(element(col_91879, 0.0), TX(4558))) {
{
(void)({ const Value t233093 = ({ const Value t233091 = col_91879; ({ const Value t233092[] = {Value(1.0)}; invoke(t233091, NM(197), SITE(149178), t233092, uint32_t(1)); }); }); set(c2_91815, NM(49), t233093, SITE(149179)); t233093; });
(void)({ const Value t233094 = c2_91815; invoke(t233094, NM(141), SITE(149180), nullptr, uint32_t(0)); });
for (Walk t233095(l_91880); t233095.next();) { const Value t233096 = listOf(t233095.now()); Value px3_91881 = element(t233096, 0.0); Value py2_91882 = element(t233096, 1.0); Value o_91883 = element(t233096, 2.0);
{
double q2_91884 = ((hw_91837 * 0.95) * num(o_91883));
(void)({ const Value t233097 = c2_91815; ({ const Value t233098[] = {Value((num(px3_91881) - q2_91884)), Value((num(py2_91882) - (hh_91838 * 1.05)))}; invoke(t233097, NM(148), SITE(149181), t233098, uint32_t(2)); }); });
(void)({ const Value t233099 = c2_91815; ({ const Value t233100[] = {px3_91881, Value((num(py2_91882) - (hh_91838 * 1.9))), add(px3_91881, Value(q2_91884)), Value((num(py2_91882) - (hh_91838 * 1.05)))}; invoke(t233099, NM(329), SITE(149182), t233100, uint32_t(4)); }); });
}
}
(void)({ const Value t233101 = c2_91815; invoke(t233101, NM(143), SITE(149183), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t233103 = ({ const Value t233102[] = {line8_91821, Value((0.75 * (1.0 - hazy2_91826)))}; call(G.css_1467, undefined, t233102, uint32_t(2)); }); set(c2_91815, NM(140), t233103, SITE(149184)); t233103; });
(void)({ const double t233104 = 1.0; set(c2_91815, NM(144), Value(t233104), SITE(149185)); t233104; });
double T4_91839 = Jmin((7.5 * m3_91823), ((num(y_91812) - num(get(box10_91816, NM(33), SITE(149186)))) * 0.82));
(void)({ const Value t233105 = Value(array()); set(self, NM(3584), t233105, SITE(149187)); t233105; });
(void)({ const Value t233106 = c2_91815; invoke(t233106, NM(141), SITE(149188), nullptr, uint32_t(0)); });
{ double n3_91885 = n0_91830;
for (; (n3_91885 <= n1_91831); (n3_91885 = (n3_91885 + 1.0))) {
{
Value x_91886 = f16253((({ double t233108 = n3_91885; (t233108 * G.G9_3126); }) + 1.5), box10_91816, s2_91820, m3_91823);
if (((((({ double t233109 = n3_91885; (t233109 * G.G9_3126); }) < (-34.0)) || ({ double t233111 = ({ double t233110 = n3_91885; (t233110 * G.G9_3126); }); less(Value(t233111), add(finish2_91813, Value(170.0)), 1); })) || less(x_91886, Value((num(get(box10_91816, NM(0), SITE(149189))) - 40.0)), 0)) || less(x_91886, add(right_91817, Value(40.0)), 1))) {
continue;
}
(void)({ const Value t233112 = c2_91815; ({ const Value t233113[] = {x_91886, y_91812}; invoke(t233112, NM(148), SITE(149190), t233113, uint32_t(2)); }); });
(void)({ const Value t233114 = c2_91815; ({ const Value t233115[] = {x_91886, Value((num(y_91812) - T4_91839))}; invoke(t233114, NM(147), SITE(149191), t233115, uint32_t(2)); }); });
(void)({ const Value t233116 = c2_91815; ({ const Value t233117[] = {Value((num(x_91886) - 4.0)), Value((num(y_91812) - T4_91839))}; invoke(t233116, NM(148), SITE(149192), t233117, uint32_t(2)); }); });
(void)({ const Value t233118 = c2_91815; ({ const Value t233119[] = {add(x_91886, Value(4.0)), Value((num(y_91812) - T4_91839))}; invoke(t233118, NM(147), SITE(149193), t233119, uint32_t(2)); }); });
(void)({ const Value t233120 = get(self, NM(3584), SITE(149194)); ({ const Value t233121[] = {listed({x_91886, Value((num(y_91812) - T4_91839))})}; invoke(t233120, NM(5), SITE(149195), t233121, uint32_t(1)); }); });
}
} }
(void)({ const Value t233122 = c2_91815; invoke(t233122, NM(145), SITE(149196), nullptr, uint32_t(0)); });
(void)({ const Value t233123 = f16254(listed({Value(104.0), Value(108.0), Value(112.0)}), MISSING, L2_91818, lit6_91822, hazy2_91826); set(c2_91815, NM(49), t233123, SITE(149197)); t233123; });
(void)({ const Value t233124 = c2_91815; ({ const Value t233125[] = {get(box10_91816, NM(0), SITE(149198)), Value((num(y_91812) - (0.5 * m3_91823))), get(box10_91816, NM(30), SITE(149199)), Value((0.5 * m3_91823))}; invoke(t233124, NM(243), SITE(149200), t233125, uint32_t(4)); }); });
(void)({ const Value t233127 = ({ const Value t233126[] = {get(get(self, NM(968), SITE(149201)), NM(174), SITE(149202)), Value(0.3)}; call(G.css_1467, undefined, t233126, uint32_t(2)); }); set(c2_91815, NM(49), t233127, SITE(149203)); t233127; });
(void)({ const Value t233128 = c2_91815; ({ const Value t233129[] = {get(box10_91816, NM(0), SITE(149204)), Value((num(y_91812) - (0.5 * m3_91823))), get(box10_91816, NM(30), SITE(149205)), Value(1.0)}; invoke(t233128, NM(243), SITE(149206), t233129, uint32_t(4)); }); });
return undefined;
}
// function 141229
Value w16283(const Call& c) { (void)c;     Value v_92031 = c[0]; 
return Value((num(v_92031) * 40.0));
}
// function 141240
Value w16285(const Call& c) { (void)c;   const Value c2_92009 = c.fn->held_()[0]; const Value box10_92010 = c.fn->held_()[1]; const Value K_92008 = c.fn->held_()[2]; const Value s2_92012 = c.fn->held_()[3]; const Value k_92013 = c.fn->held_()[4]; const Value at14_92016 = c.fn->held_()[5]; const Value y02_92006 = c.fn->held_()[6]; const Value y12_92007 = c.fn->held_()[7];  Value p_92038 = c[0]; Value i_92039 = c[1]; 
return (truthy(i_92039) ? ({ const Value t233397 = c2_92009; ({ const Value t233398[] = {f16281(element(p_92038, 0.0), box10_92010, K_92008, s2_92012, k_92013), f16282(element(p_92038, 1.0), at14_92016, y02_92006, y12_92007)}; invoke(t233397, NM(147), SITE(149435), t233398, uint32_t(2)); }); }) : ({ const Value t233399 = c2_92009; ({ const Value t233400[] = {f16281(element(p_92038, 0.0), box10_92010, K_92008, s2_92012, k_92013), f16282(element(p_92038, 1.0), at14_92016, y02_92006, y12_92007)}; invoke(t233399, NM(148), SITE(149436), t233400, uint32_t(2)); }); }));
}
// wide_ 142561
Value f16413(Value q2_92598, Value x_92478) { 
return ({ double t235217 = (truthy(element(q2_92598, 4.0)) ? 16.0 : 0.0); add(Value(t235217), get(({ const Value t235215 = x_92478; ({ const Value t235216[] = {element(q2_92598, 1.0)}; invoke(t235215, NM(50), SITE(151616), t235216, uint32_t(1)); }); }), NM(51), SITE(151617))); });
}
// function 142641
Value w16420(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t235246 = self; invoke(t235246, NM(2905), SITE(151633), nullptr, uint32_t(0)); });
}
// function 143243
Value w16487(const Call& c) { (void)c;      
return undefined;
}
// SATURDAY 143990
Value w16524(const Call& c) { (void)c;     Value w_92884 = c[0]; 
return ((Jmod(num(w_92884), 2.0) == 0.0) ? ((equal(w_92884, Value(8.0)) || equal(w_92884, Value(16.0))) ? listed({TX(518), TX(3036)}) : listed({TX(518)})) : ({ const Value t236040 = element(made(SHAPE(2297), {listed({TX(2949)}), listed({TX(2820)}), listed({TX(2949), TX(2409)}), listed({TX(2949), TX(2820)}), listed({TX(2949)}), listed({TX(2958), TX(2820)}), listed({TX(2949)}), listed({TX(2949), TX(2820), TX(2409)}), listed({TX(2949), TX(3059)}), listed({TX(3010), TX(2958)})}), w_92884); truthy(t236040) ? t236040 : listed({TX(2949)}); }));
}
// odoCurve 144104
Value w16544(const Call& c) { Globals& G = *now_; (void)c;     Value i_92916 = c[0]; Value km_92917 = c[1]; 
Value c2_92918 = element(G.CARS4_4344, i_92916); double f3_92919 = (less(get(c2_92918, NM(374), SITE(152307)), Value(1981.0), 0) ? 0.75 : 0.3);
return Value((f3_92919 + ((1.0 - f3_92919) * std::exp(({ double t236089 = (-num(km_92917)); (t236089 / num(({ const Value t236088 = ({ Value t236087 = made(SHAPE(2300), {Value(900000.0), Value(40000.0)}); element(t236087, get(c2_92918, NM(9), SITE(152308))); }); truthy(t236088) ? t236088 : Value(100000.0); }))); })))));
}
// enter 145471
Value w16787(const Call& c) { (void)c;     Value s2_93367 = c[0]; Value key7_93368 = c[1]; Value ref_93369 = c[2]; Value t237521 = c[3]; if (t237521.undef()) t237521 = Value(0.0); Value cover3_93370 = t237521; 
(void)f4762(s2_93367, key7_93368, ref_93369, num(cover3_93370));
return undefined;
}
// price 145590
Value w16805(const Call& c) { Globals& G = *now_; (void)c;     Value i_93411 = c[0]; 
return ({ const Value t237661[] = {Value((num(get(element(G.CARS4_4344, i_93411), NM(727), SITE(153496))) * 1.3))}; call(G.round52_4334, undefined, t237661, uint32_t(1)); });
}
// function 146804
Value w16967(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93733 = c.fn->held_()[0];  Value k_93736 = c[0]; 
return ({ const Value t238890 = ({ const Value t238887[] = {k_93736}; call(G.forNew_4416, undefined, t238887, uint32_t(1)); }); !truthy(t238890) ? t238890 : Value(({ Value t238889 = get(element(G.CARS4_4344, k_93736), NM(1874), SITE(154765)); less(t238889, ({ const Value t238888[] = {s2_93733}; call(G.tier_4476, undefined, t238888, uint32_t(1)); }), 2); })); });
}
// mixc11 147373
Value w17066(const Call& c) { (void)c;     Value a2_93957 = c[0]; Value b_93958 = c[1]; Value u_93959 = c[2]; 
return ({ const Value t239617 = a2_93957; ({ const Value t239618[] = {Value(function(w17067, "", 2, {b_93958, u_93959}, 2))}; invoke(t239617, NM(41), SITE(155742), t239618, uint32_t(1)); }); });
}
// function 147896
Value w17123(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_94066 = c.fn->held_()[0]; const Value i_94059 = c.fn->held_()[1]; const Value s2_94055 = c.fn->held_()[2]; const Value n3_94065 = c.fn->held_()[3];  Value p2_94067 = c[0]; 
return ({ const Value t239892[] = {p2_94067, ({ Obj* t239893 = object(6); t239893->put(NM(108), Value((num(get(w_94066, NM(192), SITE(156052))) * 0.72))); t239893->put(NM(1006), Value((num(get(w_94066, NM(108), SITE(156053))) * 0.98))); t239893->put(NM(515), get(({ const Value t239894[] = {i_94059, get(self, NM(1002), SITE(156054))}; call(G.paintOf2_1121, undefined, t239894, uint32_t(2)); }), NM(515), SITE(156055))); t239893->put(NM(1101), Value(0.0)); t239893->put(NM(1053), Value(equal(get(get(self, NM(201), SITE(156056)), NM(9), SITE(156057)), TX(1216)))); copyInto(t239893, ({ const Value t239898 = ({ Value t239896; t239896 = ({ const Value t239897 = get(s2_94055, NM(2142), SITE(156058)); if (t239897.none()) goto L239895; element(t239897, n3_94065); }); L239895: t239896; }); truthy(t239898) ? t239898 : Value(0.0); })); Value{t239893}; })}; call(G.hub_1347, undefined, t239892, uint32_t(2)); });
}
// function 148225
Value w17147(const Call& c) { (void)c;     Value c2_94190 = c[0]; 
return ({ const Value t240200 = c2_94190; ({ const Value t240201[] = {TX(630), Value(function(w17148, "", 1, {c2_94190}, 2))}; invoke(t240200, NM(2107), SITE(156307), t240201, uint32_t(2)); }); });
}
// handchain 149427
Value w17334(const Call& c) { (void)c;     Value x_94620 = c[0]; Value a2_94621 = c[1]; Value t_94622 = c[2]; 
return Value(function(w17335, "", 1, {t_94622, x_94620, a2_94621}, 2));
}
// function 149570
Value w17366(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94688 = c[0]; 
const Value t241405 = c2_94688; needObject(t241405); Value P14_94689 = get(t241405, NM(614), SITE(157211)); Value w_94690 = ({ const Value t241406[] = {TX(2731), get(P14_94689, NM(426), SITE(157212))}; construct(G.Way2_4614, t241406, uint32_t(2)); });
(void)({ const Value t241415 = ({ const Value t241413 = ({ const Value t241411 = ({ const Value t241409 = ({ const Value t241407 = w_94690; ({ const Value t241408[] = {Value(1.0)}; invoke(t241407, NM(625), SITE(157213), t241408, uint32_t(1)); }); }); ({ const Value t241410[] = {TX(51), Value(3.4), made(SHAPE(2423), {made(SHAPE(1282), {listed({Value(0.24), Value(0.08)}), listed({Value(0.2), Value((-0.1))}), Value(0.1)}), TX(3683)})}; invoke(t241409, NM(902), SITE(157214), t241410, uint32_t(3)); }); }); ({ const Value t241412[] = {TX(4109), Value(2.4), made(SHAPE(840), {made(SHAPE(2424), {Value(0.14), listed({Value(0.2), Value(0.1)}), Value(0.2)})})}; invoke(t241411, NM(902), SITE(157215), t241412, uint32_t(3)); }); }); ({ const Value t241414[] = {TX(806), Value(1.6)}; invoke(t241413, NM(902), SITE(157216), t241414, uint32_t(2)); }); }); invoke(t241415, NM(65), SITE(157217), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_94690, NM(104), SITE(157218)), listed({listed({Value(4.0), TX(2731), TX(14830)})}), ({ const Value t241416 = G.RING_4692; ({ const Value t241417[] = {Value(function(w17367, "", 1, {}, 2))}; invoke(t241416, NM(41), SITE(157219), t241417, uint32_t(1)); }); }), Value(function(w17368, "at", 1, {w_94690, P14_94689}, 2))});
}
// HIGH 149662
Value w17416(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH6_4704);
}
// talk 150999
Value w17553(const Call& c) { (void)c;     Value a2_95046 = c[0]; 
return ({ Obj* t242465 = object(3); copyInto(t242465, a2_95046); t242465->put(NM(213), ({ const Value t242468 = ({ const Value t242466 = get(a2_95046, NM(213), SITE(158027)); ({ const Value t242467[] = {Value(function(w17554, "", 1, {}, 2))}; invoke(t242466, NM(4), SITE(158028), t242467, uint32_t(1)); }); }); ({ const Value t242469[] = {Value(function(w17555, "", 1, {}, 2))}; invoke(t242468, NM(41), SITE(158029), t242469, uint32_t(1)); }); })); t242465->put(NM(6), Value(function(w17556, "at", 1, {a2_95046}, 2))); Value{t242465}; });
}
// function 151472
Value w17647(const Call& c) { (void)c;     Value p2_95268 = c[0]; 
return ({ const Value t243178 = p2_95268; ({ const Value t243179[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(0.0)}), listed({Value(0.012), Value(0.02)})}), TX(4200), Value(0.0)}; invoke(t243178, NM(584), SITE(158461), t243179, uint32_t(3)); }); });
}
// no 151703
Value w17693(const Call& c) { (void)c;     Value d_95429 = c[0]; 
return made(SHAPE(2447), {TX(15092), listed({({ Obj* t243573 = object(6); copyInto(t243573, d_95429); t243573->put(NM(398), TX(2185)); t243573->put(NM(909), TX(3112)); t243573->put(NM(82), Value(18.6)); t243573->put(NM(468), Value(0.0)); t243573->put(NM(869), Value(function(w17694, "play", 1, {}, 0))); Value{t243573}; })})});
}
// function 153237
Value w17790(const Call& c) { Globals& G = *now_; (void)c;     Value p2_95668 = c[0]; 
return ({ const Value t243958[] = {p2_95668, Value(0.14), TX(3822)}; call(G.spanner_1369, undefined, t243958, uint32_t(3)); });
}
// function 153292
Value w17810(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95720 = c[0]; 
Value w_95721 = ({ const Value t244075[] = {TX(2730), get(get(c2_95720, NM(614), SITE(159030)), NM(426), SITE(159031))}; construct(G.Way2_4614, t244075, uint32_t(2)); });
(void)({ const Value t244084 = ({ const Value t244082 = ({ const Value t244080 = ({ const Value t244078 = ({ const Value t244076 = w_95721; ({ const Value t244077[] = {Value(1.0)}; invoke(t244076, NM(625), SITE(159032), t244077, uint32_t(1)); }); }); ({ const Value t244079[] = {TX(50), Value(7.0), made(SHAPE(840), {made(SHAPE(2466), {Value(0.1), Value(0.75)})})}; invoke(t244078, NM(902), SITE(159033), t244079, uint32_t(3)); }); }); ({ const Value t244081[] = {TX(916), Value(0.8)}; invoke(t244080, NM(902), SITE(159034), t244081, uint32_t(2)); }); }); ({ const Value t244083[] = {TX(676), Value(2.0)}; invoke(t244082, NM(902), SITE(159035), t244083, uint32_t(2)); }); }); invoke(t244084, NM(65), SITE(159036), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_95721, NM(104), SITE(159037)), listed({listed({Value(8.0), TX(2730), TX(15132)})}), listed({listed({Value(0.98), TX(997), Value(0.0), Value(0.2)}), listed({Value(4.91), TX(997), Value(0.0), Value(0.2)})}), Value(function(w17811, "at", 1, {w_95721, c2_95720}, 2))});
}
// function 153333
Value w17824(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95759 = c[0]; 
const Value t244160 = c2_95759; needObject(t244160); Value P14_95760 = get(t244160, NM(614), SITE(159119)); Value a2_95761 = get(P14_95760, NM(426), SITE(159120)); Value h4_95762 = ({ const Value t244161[] = {TX(2730), a2_95761}; construct(G.Way2_4614, t244161, uint32_t(2)); });
(void)({ const Value t244164 = ({ const Value t244162 = h4_95762; ({ const Value t244163[] = {add(a2_95761, Value(0.5)), Value(1.0), made(SHAPE(98), {TX(616)})}; invoke(t244162, NM(898), SITE(159121), t244163, uint32_t(3)); }); }); ({ const Value t244165[] = {Value((-1.0))}; invoke(t244164, NM(625), SITE(159122), t244165, uint32_t(1)); }); });
Value t0_95763 = get(h4_95762, NM(104), SITE(159123));
(void)({ const Value t244172 = ({ const Value t244170 = ({ const Value t244168 = ({ const Value t244166 = h4_95762; ({ const Value t244167[] = {TX(617), Value(4.4), made(SHAPE(98), {TX(616)})}; invoke(t244166, NM(902), SITE(159124), t244167, uint32_t(3)); }); }); ({ const Value t244169[] = {TX(752), Value(2.0)}; invoke(t244168, NM(902), SITE(159125), t244169, uint32_t(2)); }); }); ({ const Value t244171[] = {a2_95761}; invoke(t244170, NM(898), SITE(159126), t244171, uint32_t(1)); }); }); invoke(t244172, NM(65), SITE(159127), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(h4_95762, NM(104), SITE(159128)), listed({listed({Value(5.4), TX(2730), TX(15136)})}), ({ const Value t244173 = listed({Value(1.57), Value(3.67)}); ({ const Value t244174[] = {Value(function(w17825, "", 1, {t0_95763}, 2))}; invoke(t244173, NM(41), SITE(159129), t244174, uint32_t(1)); }); }), Value(function(w17826, "at", 1, {h4_95762, a2_95761, P14_95760}, 2))});
}
// function 155048
Value w18126(const Call& c) { (void)c;   const Value id_96586 = c.fn->held_()[0];  Value c3_96601 = c[0]; 
return Value(({ Value t246953 = get(c3_96601, NM(1), SITE(161739)); equal(t246953, Value(num(id_96586))); }));
}
// planks2 155867
Value w18259(const Call& c) { (void)c;     Value p_96909 = c[0]; Value a2_96910 = c[1]; Value b_96911 = c[2]; Value w_96912 = c[3]; Value h4_96913 = c[4]; Value step4_96914 = c[5]; Value col_96915 = c[6]; Value R3_96916 = c[7]; Value t247664 = c[8]; if (t247664.undef()) t247664 = Value(0.22); Value dark4_96917 = t247664; 
(void)({ const Value t247665 = p_96909; ({ const Value t247666[] = {a2_96910, b_96911, w_96912, h4_96913, col_96915, Value(0.0)}; invoke(t247665, NM(108), SITE(162334), t247666, uint32_t(6)); }); });
{ Value q2_96918 = a2_96910;
for (; ({ Value t247668 = q2_96918; less(t247668, Value((num(add(a2_96910, w_96912)) - 0.01)), 0); }); (void)(q2_96918 = add(q2_96918, step4_96914))) {
{
double e_96919 = Jmin(num(step4_96914), ({ Value t247669 = add(a2_96910, w_96912); (num(t247669) - num(q2_96918)); }));
(void)({ const Value t247670 = p_96909; ({ const Value t247671[] = {q2_96918, b_96911, Value(e_96919), h4_96913, glue({TX(15297), ({ const Value t247672 = Value((num(call(R3_96916, undefined, nullptr, uint32_t(0))) * num(dark4_96917))); ({ const Value t247673[] = {Value(3.0)}; invoke(t247672, NM(157), SITE(162335), t247673, uint32_t(1)); }); }), TX(76)}), Value(0.0)}; invoke(t247670, NM(108), SITE(162336), t247671, uint32_t(6)); }); });
(void)({ const Value t247674 = p_96909; ({ const Value t247675[] = {listed({listed({q2_96918, b_96911}), listed({q2_96918, add(b_96911, h4_96913)})}), TX(15298), Value(0.014)}; invoke(t247674, NM(168), SITE(162337), t247675, uint32_t(3)); }); });
if (less(call(R3_96916, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t247676 = p_96909; ({ const Value t247677[] = {listed({listed({add(q2_96918, Value((e_96919 * 0.5))), add(b_96911, Value((num(h4_96913) * num(call(R3_96916, undefined, nullptr, uint32_t(0))))))}), listed({({ Value t247678 = q2_96918; add(t247678, Value((e_96919 * (0.45 + (0.1 * num(call(R3_96916, undefined, nullptr, uint32_t(0)))))))); }), add(b_96911, Value((num(h4_96913) * num(call(R3_96916, undefined, nullptr, uint32_t(0))))))})}), TX(15299), Value(0.01)}; invoke(t247676, NM(168), SITE(162338), t247677, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 157447
Value w18456(const Call& c) { (void)c;   const double w_97834 = num(c.fn->held_()[0]); const double h4_97835 = num(c.fn->held_()[1]); const Value col_97864 = c.fn->held_()[2]; const Value more7_97866 = c.fn->held_()[3];  Value p2_97868 = c[0]; 
(void)({ const Value t250099 = p2_97868; ({ const Value t250100[] = {Value(((-w_97834) / 2.0)), Value(((-h4_97835) / 2.0)), Value(w_97834), Value(h4_97835), col_97864, Value(1.0), Value(0.0), Value(0.001)}; invoke(t250099, NM(108), SITE(164098), t250100, uint32_t(8)); }); });
(void)({ Value t250102; t250102 = ({ const Value t250103 = more7_97866; if (t250103.none()) goto L250101; ({ const Value t250104[] = {p2_97868}; call(t250103, undefined, t250104, uint32_t(1)); }); }); L250101: t250102; });
return undefined;
}
// constructor 157592
Value w18476(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_97906 = c[0]; Value name_97907 = c[1]; Value heard_97908 = c[2]; 
(void)({ const Value t250166 = app_97906; set(self, NM(3339), t250166, SITE(164127)); t250166; });
(void)({ const Value t250167 = heard_97908; set(self, NM(1821), t250167, SITE(164128)); t250167; });
Value b_97909 = ({ const Value t250170 = ({ const Value t250168 = global(NM(31), SITE(164129)); ({ const Value t250169[] = {TX(13390)}; invoke(t250168, NM(604), SITE(164130), t250169, uint32_t(1)); }); }); set(self, NM(212), t250170, SITE(164131)); t250170; });
(void)({ const Value t250171 = TX(13390); set(b_97909, NM(68), t250171, SITE(164132)); t250171; });
(void)({ const Value t250172 = name_97907; set(b_97909, NM(2242), t250172, SITE(164133)); t250172; });
(void)({ const Value t250173 = TX(15613); set(b_97909, NM(2246), t250173, SITE(164134)); t250173; });
(void)({ const Value t250174 = get(b_97909, NM(3354), SITE(164135)); set(self, NM(110), t250174, SITE(164136)); t250174; });
(void)({ const Value t250177 = ({ const Value t250175 = get(self, NM(110), SITE(164137)); ({ const Value t250176[] = {TX(311)}; invoke(t250175, NM(605), SITE(164138), t250176, uint32_t(1)); }); }); set(self, NM(0), t250177, SITE(164139)); t250177; });
(void)({ const double t250178 = 0.0; set(self, NM(104), Value(t250178), SITE(164140)); t250178; });
(void)({ Value t250180; t250180 = ({ const Value t250182 = ({ const Value t250181 = get(global(NM(1092), SITE(164141)), NM(31), SITE(164142)); if (t250181.none()) goto L250179; get(t250181, NM(3800), SITE(164143)); }); if (t250182.none()) goto L250179; const Value t250183 = get(t250182, NM(2247), SITE(164144)); if (t250183.none()) goto L250179; ({ const Value t250184[] = {TX(15217), Value(function(w18477, "", 0, {self}, 2))}; call(t250183, t250182, t250184, uint32_t(2)); }); }); L250179: t250180; });
return self;
}
// garden 158121
Value w18544(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_98139 = std::ceil(({ Value t250903 = element(G.PANE2_5078, 2.0); (num(t250903) * num(get(self, NM(117), SITE(164688)))); })); double h4_98140 = std::ceil(({ Value t250904 = element(G.PANE2_5078, 3.0); (num(t250904) * num(get(self, NM(117), SITE(164689)))); })); double g_98141 = ({ const double t250905 = (w_98139 / G.ACROSS_5079); set(self, NM(201), Value(t250905), SITE(164690)); t250905; }); Value bare6_98143 = ({ const Value t250906 = f18545(w_98139, h4_98140); set(self, NM(248), t250906, SITE(164691)); t250906; }); Value snow2_98144 = ({ const Value t250907 = f18545(w_98139, h4_98140); set(self, NM(209), t250907, SITE(164692)); t250907; }); Value b_98145 = ({ const Value t250908 = get(G.PLACES7_5018, NM(2746), SITE(164693)); ({ const Value t250909[] = {Value(G.ACROSS_5079)}; invoke(t250908, NM(212), SITE(164694), t250909, uint32_t(1)); }); }); Value W8_98147 = TX(15701);
(void)f18546(bare6_98143, Value(function(w18547, "", 1, {b_98145}, 2)), g_98141, w_98139, h4_98140);
if (truthy(get(get(self, NM(766), SITE(164695)), NM(2974), SITE(164696)))) {
{
Value sky2_98152 = ({ const Value t250910 = f18545(w_98139, h4_98140); set(self, NM(336), t250910, SITE(164697)); t250910; }); Value q2_98153 = ({ const Value t250913 = ({ const Value t250911 = bare6_98143; ({ const Value t250912[] = {TX(311)}; invoke(t250911, NM(605), SITE(164698), t250912, uint32_t(1)); }); }); ({ const Value t250914[] = {Value(0.0), Value(0.0), Value(w_98139), Value(h4_98140)}; invoke(t250913, NM(1021), SITE(164699), t250914, uint32_t(4)); }); }); Value z_98154 = get(q2_98153, NM(607), SITE(164700)); Value tone3_98155 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double j_98156 = 0.0;
for (; (j_98156 < h4_98140); (j_98156 = (j_98156 + 1.0))) {
{
Value row7_98157 = Value(array());
{ double i_98161 = 0.0;
for (; (i_98161 < w_98139); (i_98161 = (i_98161 + 1.0))) {
(void)({ const Value t250917 = row7_98157; ({ const Value t250918[] = {Value((({ double t250919 = (j_98156 * w_98139); (t250919 + i_98161); }) * 4.0))}; invoke(t250917, NM(5), SITE(164701), t250918, uint32_t(1)); }); });
} }
Value lum2_98158 = ({ const Value t250922 = ({ const Value t250920 = row7_98157; ({ const Value t250921[] = {Value(function(w18548, "", 1, {z_98154}, 2))}; invoke(t250920, NM(41), SITE(164702), t250921, uint32_t(1)); }); }); ({ const Value t250923[] = {Value(function(w18549, "", 2, {}, 2))}; invoke(t250922, NM(21), SITE(164703), t250923, uint32_t(1)); }); }); Value top2_98159 = element(lum2_98158, double(i32((w_98139 * 0.97)) | i32(0.0))); Value o_98160 = ({ const Value t250924 = row7_98157; ({ const Value t250925[] = {Value(function(w18550, "", 1, {z_98154, top2_98159}, 2))}; invoke(t250924, NM(332), SITE(164704), t250925, uint32_t(1)); }); });
if ((j_98156 < (h4_98140 * 0.5))) {
{ double c2_98166 = 0.0;
for (; (c2_98166 < 3.0); (c2_98166 = (c2_98166 + 1.0))) {
(void)({ double t250928 = c2_98166; ({ const Value t250927 = element(z_98154, add(o_98160, Value(c2_98166))); put(tone3_98155, Value(t250928), t250927); t250927; }); });
} }
}
for (Walk t250929(row7_98157); t250929.next();) { Value o2_98167 = t250929.now();
{
double far6_98168 = ({ double t250934 = ({ double t250932 = std::fabs(({ Value t250930 = element(z_98154, o2_98167); (num(t250930) - num(element(tone3_98155, 0.0))); })); (t250932 + std::fabs(({ Value t250931 = element(z_98154, add(o2_98167, Value(1.0))); (num(t250931) - num(element(tone3_98155, 1.0))); }))); }); (t250934 + std::fabs(({ Value t250933 = element(z_98154, add(o2_98167, Value(2.0))); (num(t250933) - num(element(tone3_98155, 2.0))); }))); });
(void)({ Value t250937 = add(o2_98167, Value(3.0)); ({ const double t250936 = ((j_98156 < (h4_98140 * 0.62)) ? (num(({ const Value t250935[] = {Value(((far6_98168 - 14.0) / 40.0))}; call(G.clamp49_5074, undefined, t250935, uint32_t(1)); })) * 255.0) : 255.0); put(z_98154, t250937, Value(t250936)); t250936; }); });
}
}
}
} }
(void)({ const Value t250940 = ({ const Value t250938 = sky2_98152; ({ const Value t250939[] = {TX(311)}; invoke(t250938, NM(605), SITE(164705), t250939, uint32_t(1)); }); }); ({ const Value t250941[] = {q2_98153, Value(0.0), Value(0.0)}; invoke(t250940, NM(608), SITE(164706), t250941, uint32_t(3)); }); });
}
}
(void)f18546(snow2_98144, Value(function(w18551, "", 1, {W8_98147, b_98145}, 2)), g_98141, w_98139, h4_98140);
return undefined;
}
// goto 159865
Value w18833(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_99020 = restArgs(c, 0); 
(void)({ const Value t253218 = self; invoke(t253218, NM(2006), SITE(165858), nullptr, uint32_t(0)); });
(void)({ const Value t253219 = self; invoke(t253219, NM(880), SITE(165859), nullptr, uint32_t(0)); });
(void)({ const Value t253220 = at14_99020; set(self, NM(6), t253220, SITE(165860)); t253220; });
(void)({ const Value t253221 = null; set(self, NM(273), t253221, SITE(165861)); t253221; });
(void)({ const Value t253222 = self; invoke(t253222, NM(279), SITE(165862), nullptr, uint32_t(0)); });
return undefined;
}
// function 160236
Value w18922(const Call& c) { (void)c;     Value g_99206 = c[0]; 
return get(g_99206, NM(1879), SITE(166754));
}
// dn 161521
Value f19121(Value e_99474) { Globals& G = *now_; 
if (!equal(get(G.S36_5175, NM(296), SITE(167866)), TX(2631))) {
return ({ const Value t255178 = G.host3_5156; ({ const Value t255179[] = {TX(16326)}; invoke(t255178, NM(2207), SITE(167867), t255179, uint32_t(1)); }); });
}
(void)({ Value t255181; t255181 = ({ const Value t255182 = e_99474; if (t255182.none()) goto L255180; const Value t255183 = get(t255182, NM(2251), SITE(167868)); if (t255183.none()) goto L255180; call(t255183, t255182, nullptr, uint32_t(0)); }); L255180: t255181; });
(void)f5700();
return undefined;
}
// function 161685
Value w19159(const Call& c) { (void)c;     const Value t255368 = listOf(c[0]); Value k_99526 = element(t255368, 0.0); Value n3_99527 = element(t255368, 1.0); 
return listed({k_99526, n3_99527});
}
// function 161723
Value w19183(const Call& c) { Globals& G = *now_; (void)c;     Value p_99563 = c[0]; Value i_99564 = c[1]; 
return ({ const Value t255555[] = {p_99563, i_99564, TX(32)}; call(G.padPart_5323, undefined, t255555, uint32_t(3)); });
}
// function 161820
Value w19228(const Call& c) { Globals& G = *now_; (void)c;     Value e_99610 = c[0]; 
Value k_99611 = get(get(get(e_99610, NM(3357), SITE(168409)), NM(2256), SITE(168410)), NM(64), SITE(168411));
if (!truthy(k_99611)) {
return undefined;
}
Value v_99612 = ({ const Value t255745[] = {get(e_99610, NM(3357), SITE(168412))}; call(G.worth2_5345, undefined, t255745, uint32_t(1)); });
if (truthy(({ const Value t255746 = k_99611; ({ const Value t255747[] = {TX(16686)}; invoke(t255746, NM(331), SITE(168413), t255747, uint32_t(1)); }); }))) {
{
if (equal(k_99611, TX(16449))) {
(void)({ Value t255750 = G.tour_5348; ({ const Value t255749 = add(Value((std::floor((num(({ const Value t255748 = get(G.tour_5348, NM(82), SITE(168414)); truthy(t255748) ? t255748 : Value(0.0); })) / 24.0)) * 24.0)), v_99612); set(t255750, NM(82), t255749, SITE(168415)); t255749; }); });
} else {
(void)({ const Value t255751 = G.tour_5348; ({ const Value t255752[] = {({ const Value t255753 = k_99611; ({ const Value t255754[] = {Value(4.0)}; invoke(t255753, NM(197), SITE(168416), t255754, uint32_t(1)); }); }), v_99612}; invoke(t255751, NM(427), SITE(168417), t255752, uint32_t(2)); }); });
}
return call(G.labels_5346, undefined, nullptr, uint32_t(0));
}
}
if (equal(k_99611, TX(4724))) {
{
(void)({ const Value t255755 = v_99612; set(G.S36_5175, NM(2222), t255755, SITE(168418)); t255755; });
(void)({ const Value t255756 = G.store4_4106; ({ const Value t255757[] = {TX(4724), v_99612}; invoke(t255756, NM(162), SITE(168419), t255757, uint32_t(2)); }); });
}
} else {
if (equal(k_99611, TX(17))) {
{
(void)({ const Value t255758 = G.store4_4106; ({ const Value t255759[] = {add(TX(13492), get(G.S36_5175, NM(92), SITE(168420))), ({ Obj* t255760 = object(2); copyInto(t255760, ({ const Value t255761 = G.store4_4106; ({ const Value t255762[] = {add(TX(13492), get(G.S36_5175, NM(92), SITE(168421))), Value(object())}; invoke(t255761, NM(159), SITE(168422), t255762, uint32_t(2)); }); })); t255760->put(NM(420), Value(Jmax(0.1, num(v_99612)))); Value{t255760}; })}; invoke(t255758, NM(162), SITE(168423), t255759, uint32_t(2)); }); });
(void)({ const double t255763 = Jmax(0.1, num(v_99612)); set(get(get(G.S36_5175, NM(910), SITE(168424)), NM(2018), SITE(168425)), NM(420), Value(t255763), SITE(168426)); t255763; });
(void)({ const Value t255764 = G.host3_5156; ({ const Value t255765[] = {TX(2576), made(SHAPE(993), {Value(13.0), Value(Jmax(0.1, num(v_99612)))})}; invoke(t255764, NM(2207), SITE(168427), t255765, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t255766 = v_99612; put(get(G.S36_5175, NM(562), SITE(168428)), k_99611, t255766); t255766; });
(void)({ const Value t255767 = G.store4_4106; ({ const Value t255768[] = {TX(2359), get(G.S36_5175, NM(562), SITE(168429))}; invoke(t255767, NM(162), SITE(168430), t255768, uint32_t(2)); }); });
}
}
}
if (!equal(k_99611, TX(17))) {
(void)f5656();
}
(void)call(G.labels_5346, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 162385
Value w19324(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyDown_5257, undefined, nullptr, uint32_t(0));
}
// function 162400
Value w19337(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t256209 = G.host3_5156; ({ const Value t256210[] = {TX(2830)}; invoke(t256209, NM(2207), SITE(168781), t256210, uint32_t(1)); }); });
}
// safely 162890
Value w19362(const Call& c) { Globals& G = *now_; (void)c;     Value f3_99723 = c[0]; 
{ try {
(void)call(f3_99723, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t256304) { (void)t256304; Value e_99724 = t256304.v;
(void)({ const Value t256305 = G.report_12; ({ const Value t256306[] = {TX(16770), ({ const Value t256307 = get(e_99724, NM(1470), SITE(168878)); truthy(t256307) ? t256307 : e_99724; })}; invoke(t256305, NM(2350), SITE(168879), t256306, uint32_t(2)); }); });
if (!truthy(({ const Value t256308 = G.told3_5391; ({ const Value t256309[] = {get(e_99724, NM(2347), SITE(168880))}; invoke(t256308, NM(10), SITE(168881), t256309, uint32_t(1)); }); }))) {
{
(void)({ const Value t256310 = G.told3_5391; ({ const Value t256311[] = {get(e_99724, NM(2347), SITE(168882))}; invoke(t256310, NM(437), SITE(168883), t256311, uint32_t(1)); }); });
(void)({ const Value t256312 = global(NM(2184), SITE(168884)); ({ const Value t256313[] = {({ const Value t256314 = get(e_99724, NM(1470), SITE(168885)); truthy(t256314) ? t256314 : e_99724; })}; invoke(t256312, NM(2351), SITE(168886), t256313, uint32_t(1)); }); });
}
}
for (Walk t256315(listed({G.tour_5348, G.strip3_5167, G.stage_5168})); t256315.next();) { Value q2_99725 = t256315.now();
{ double i_99726 = 0.0;
for (; (i_99726 < 40.0); (i_99726 = (i_99726 + 1.0))) {
(void)({ Value t256318; t256318 = ({ const Value t256320 = ({ const Value t256319 = get(q2_99725, NM(64), SITE(168887)); if (t256319.none()) goto L256317; get(t256319, NM(0), SITE(168888)); }); if (t256320.none()) goto L256317; const Value t256321 = get(t256320, NM(61), SITE(168889)); if (t256321.none()) goto L256317; call(t256321, t256320, nullptr, uint32_t(0)); }); L256317: t256318; });
} }
}
} }
return undefined;
}
// function 162910
Value w19365(const Call& c) { Globals& G = *now_; (void)c;   const Value k_99730 = c.fn->held_()[0];   
(void)({ const Value t256333 = k_99730; set(G.WARM_120, NM(117), t256333, SITE(168901)); t256333; });
return undefined;
}
// function 163034
Value w19371(const Call& c) { (void)c;     Value w_99734 = c[0]; 
return ({ const Value t256366 = get(global(NM(31), SITE(168951)), NM(3800), SITE(168952)); ({ const Value t256367[] = {add(w_99734, TX(16773))}; invoke(t256366, NM(544), SITE(168953), t256367, uint32_t(1)); }); });
}
void endOf53() {}
extern const Place PLACES53[] = {{(const void*)w77, "leafwork.js:17 function"},
{(const void*)f121, "germanykit.js:35 put5"},
{(const void*)w391, "road.js:192 function"},
{(const void*)f442, "roadcars.js:91 drawVehicle"},
{(const void*)f466, "roadsolid.js:20 bodies"},
{(const void*)w526, "figure.js:192 cone"},
{(const void*)w530, "figure.js:192 melon"},
{(const void*)w650, "fauna.js:275 function"},
{(const void*)w706, "nature.js:22 function"},
{(const void*)w773, "roadstop.js:37 lines"},
{(const void*)g857, "stationlocal.js:53 function"}, {(const void*)w857, "stationlocal.js:53 function"},
{(const void*)g881, "stationlocal.js:64 function"}, {(const void*)w881, "stationlocal.js:64 function"},
{(const void*)w904, "stationlocal.js:80 function"},
{(const void*)w1069, "stationwild.js:19 function"},
{(const void*)g1137, "stationwild.js:53 function"}, {(const void*)w1137, "stationwild.js:53 function"},
{(const void*)w1215, "stationrest.js:51 function"},
{(const void*)w1231, "stationrest.js:58 function"},
{(const void*)w1264, "stationrest.js:71 function"},
{(const void*)g1285, "stationmoonrest.js:17 function"}, {(const void*)w1285, "stationmoonrest.js:17 function"},
{(const void*)g1290, "stationmoonrest.js:27 function"}, {(const void*)w1290, "stationmoonrest.js:27 function"},
{(const void*)g1302, "stationmoonrest.js:34 function"}, {(const void*)w1302, "stationmoonrest.js:34 function"},
{(const void*)w1305, "stationmoonrest.js:35 function"},
{(const void*)f1430, "stationway.js:42 beside2"},
{(const void*)f1503, "bodylight.js:68 pic2"},
{(const void*)w1571, "carart.js:1296 function"},
{(const void*)w1579, "carart.js:1299 function"},
{(const void*)f1634, "carart.js:1419 dots2"},
{(const void*)w1661, "cloudpaint.js:191 f3"},
{(const void*)f1685, "clouds.js:218 one7"},
{(const void*)f1700, "weather.js:169 n3"},
{(const void*)w1871, "roadpaint.js:90 function"},
{(const void*)f1912, "lightview.js:17 beams"},
{(const void*)f1977, "roadview.js:366 fronts14"}, {(const void*)w1977, "roadview.js:366 fronts14"},
{(const void*)f2139, "roadview.js:681 puff3"},
{(const void*)w2215, "roadview.js:268 draw"},
{(const void*)w2259, "roadview.js:728 function"},
{(const void*)f2314, "alpsland.js:70 P14"},
{(const void*)f2379, "nevadaland.js:35 to"},
{(const void*)w2519, "africahouses.js:26 function"},
{(const void*)w2561, "africaview.js:107 function"},
{(const void*)w2602, "africamarket.js:64 function"},
{(const void*)f2618, "asiaview.js:81 hi"},
{(const void*)f2629, "asiaview.js:96 tint4"},
{(const void*)f2657, "asiaview.js:137 seen2"},
{(const void*)w2666, "asiaview.js:155 function"},
{(const void*)f2775, "africaplaces.js:92 cityblock"}, {(const void*)w2775, "africaplaces.js:92 cityblock"},
{(const void*)f2877, "floridaplaces.js:92 garage3"},
{(const void*)w2880, "floridaplaces.js:98 function"},
{(const void*)f2937, "moontown.js:138 id"},
{(const void*)w3015, "mooncity.js:109 function"},
{(const void*)w3083, "mooncity.js:180 function"},
{(const void*)f3185, "moonlockview.js:75 frame2"},
{(const void*)f3211, "moonlockview.js:127 gateFace"},
{(const void*)f3243, "dreamview.js:40 r"},
{(const void*)f3300, "japankit.js:155 run9"},
{(const void*)f3321, "japankit.js:182 r"},
{(const void*)f3451, "japantowns.js:19 pagoda"},
{(const void*)f3483, "japansights.js:44 tunnelmouth"}, {(const void*)w3483, "japansights.js:44 tunnelmouth"},
{(const void*)f3487, "japansights.js:51 pagodas"}, {(const void*)w3487, "japansights.js:51 pagodas"},
{(const void*)f3551, "mould.js:11 at14"},
{(const void*)w3570, "mould.js:24 function"},
{(const void*)f3797, "form3.js:100 clip2"},
{(const void*)w3893, "form3.js:180 function"},
{(const void*)f3931, "houses.js:45 w"},
{(const void*)w3951, "meet.js:10 heading"},
{(const void*)w3960, "meet.js:11 at"},
{(const void*)f3980, "meet.js:18 slab2"},
{(const void*)f4047, "cliffs.js:5 cliffs"},
{(const void*)f4083, "skin.js:10 find2"},
{(const void*)f4341, "traffic.js:376 stack2"},
{(const void*)w4530, "builder.js:28 function"},
{(const void*)w4569, "builder.js:125 function"},
{(const void*)f4574, "builder.js:14 things20"},
{(const void*)w4584, "builder.js:15 function"},
{(const void*)f4731, "career.js:433 mk"},
{(const void*)w4764, "career.js:670 function"},
{(const void*)w5005, "shopunder.js:39 function"},
{(const void*)w5058, "shopollie.js:89 function"},
{(const void*)w5266, "shopshed.js:171 view"},
{(const void*)w5282, "shopshed.js:193 function"},
{(const void*)w5290, "shopshed.js:201 function"},
{(const void*)f5398, "shoppaint.js:29 garage"},
{(const void*)w5441, "shopacts.js:46 at"},
{(const void*)w5504, "shopacts.js:147 at"},
{(const void*)w5553, "shopdeal.js:68 function"},
{(const void*)w5580, "shopdeal.js:114 function"},
{(const void*)f5624, "shopbig.js:66 filmOf3"},
{(const void*)w5695, "main.js:394 function"},
{(const void*)w5781, "beat.js:11 learn"},
{(const void*)w5868, "tune.js:27 tankOf"},
{(const void*)f5911, "draw.js:133 pos"},
{(const void*)w5915, "draw.js:151 flanks"},
{(const void*)w5956, "draw.js:224 set"},
{(const void*)w6078, "dials2.js:261 max"},
{(const void*)w6129, "dials2.js:381 live"},
{(const void*)w6168, "dials.js:24 text"},
{(const void*)w6222, "dials.js:132 live"},
{(const void*)f6242, "dials.js:177 k"},
{(const void*)w6292, "dials.js:306 live"},
{(const void*)w6345, "dials.js:374 cell"},
{(const void*)w6354, "dials.js:380 pos"},
{(const void*)w6362, "dials.js:391 Y"},
{(const void*)w6380, "dials.js:411 pos"},
{(const void*)w6414, "townfolk.js:13 glowOf"},
{(const void*)w6430, "sightnames.js:46 sightOf"},
{(const void*)w6512, "waterface.js:29 still2"},
{(const void*)w6636, "germanydom.js:61 domview"},
{(const void*)w6671, "alpsview.js:39 farm"},
{(const void*)w6732, "alpsview.js:132 mower"},
{(const void*)w6735, "alpsview.js:136 langlauf"},
{(const void*)w6912, "germanyland.js:77 panes"},
{(const void*)w6986, "germanylittles.js:52 hopharvest"},
{(const void*)w7045, "europe.js:50 species"},
{(const void*)w7218, "roadclose.js:88 halts"},
{(const void*)w7322, "traffic.js:24 function"},
{(const void*)w7326, "traffic.js:29 home"},
{(const void*)w7444, "figure.js:93 write"},
{(const void*)w7471, "figure.js:120 fall"},
{(const void*)w7719, "roadstop.js:179 rear"},
{(const void*)w7752, "stationlocal.js:23 busker"},
{(const void*)w7778, "stationrest.js:25 seats"},
{(const void*)g7874, "stationplays.js:114 function"}, {(const void*)w7874, "stationplays.js:114 function"},
{(const void*)g7875, "stationplays.js:115 function"}, {(const void*)w7875, "stationplays.js:115 function"},
{(const void*)g7889, "stationplays.js:123 function"}, {(const void*)w7889, "stationplays.js:123 function"},
{(const void*)w7897, "stationway.js:34 own3"},
{(const void*)w7996, "stationlife.js:153 function"},
{(const void*)w8038, "stationlife.js:200 way"},
{(const void*)w8112, "stationlife.js:256 crate"},
{(const void*)w8347, "shopthings.js:1 gears"},
{(const void*)w8827, "shopthings.js:114 wallfan"},
{(const void*)w8866, "shopwrecks.js:4 lift"},
{(const void*)w8875, "shopwrecks.js:10 leaf"},
{(const void*)w8951, "roadpaint.js:14 function"},
{(const void*)w8969, "light.js:33 function"},
{(const void*)w9088, "alpssights.js:31 borgo"},
{(const void*)w9127, "alpssights.js:91 function"},
{(const void*)w9130, "alpssights.js:97 bighotel"},
{(const void*)w9146, "alpsvillage.js:9 shape5"},
{(const void*)w9163, "alpsvillage.js:26 function"},
{(const void*)w9174, "alpsvillage.js:57 function"},
{(const void*)f9179, "alpsvillage.js:67 H6"},
{(const void*)f9181, "alpsvillage.js:69 P14"},
{(const void*)w9189, "alpsvillage.js:82 function"},
{(const void*)w9319, "alps.js:4 warm6"},
{(const void*)w9363, "nevadaview.js:15 disc"},
{(const void*)w9455, "nevadaview.js:257 lyingDog"},
{(const void*)w9599, "nevadaregions.js:17 species"},
{(const void*)w9607, "nevadaregions.js:47 function"},
{(const void*)w9707, "nevadasights.js:81 function"},
{(const void*)w9720, "nevadasights.js:98 beaverpond"},
{(const void*)w9766, "nevadasights.js:153 function"},
{(const void*)w9834, "nevadalittles.js:70 condor"},
{(const void*)w9916, "nevadalittles.js:166 function"},
{(const void*)f9988, "nevadacity.js:110 h4"},
{(const void*)f10028, "africaplants.js:12 h4"},
{(const void*)w10071, "africaplants.js:32 maize"},
{(const void*)w10096, "africalittles.js:11 sees"},
{(const void*)w10131, "africalittles.js:44 jackal"},
{(const void*)w10195, "africalittles.js:98 picnic"},
{(const void*)w10302, "stalls.js:14 function"},
{(const void*)w10357, "africamarket.js:27 function"},
{(const void*)w10397, "asiaview.js:7 P26"},
{(const void*)w10507, "asiaview.js:298 stool"},
{(const void*)w10626, "asiaplaces.js:193 greattemple"},
{(const void*)w10793, "africaplaces.js:219 function"},
{(const void*)w10822, "africa.js:27 strand"},
{(const void*)w10844, "africa.js:86 species"},
{(const void*)w10905, "asiabazaar.js:34 lorry"},
{(const void*)w10921, "asiabazaar.js:55 function"},
{(const void*)w10946, "asia.js:5 fair"},
{(const void*)w10972, "asia.js:62 function"},
{(const void*)w11058, "floridaview.js:164 function"},
{(const void*)w11095, "floridaview.js:209 truckstop"},
{(const void*)w11122, "floridaview.js:240 bonfire"},
{(const void*)w11247, "floridaplaces.js:174 grandhotel"},
{(const void*)w11279, "floridaplaces.js:209 yellowbridge"},
{(const void*)w11336, "floridaplaces.js:260 manateesign"},
{(const void*)w11356, "floridaplaces.js:284 morningriders"},
{(const void*)w11381, "floridacity.js:25 r"},
{(const void*)w11411, "florida.js:21 function"},
{(const void*)w11416, "florida.js:35 species"},
{(const void*)w11456, "florida.js:108 species"},
{(const void*)w11509, "moonstamp.js:5 mixc2"},
{(const void*)f11543, "moonstamp.js:64 r"},
{(const void*)w11548, "moonstamp.js:70 low"},
{(const void*)w11566, "moontown.js:13 function"},
{(const void*)w11650, "moontown.js:133 landmark"},
{(const void*)w11813, "moonsights.js:58 lonesuit"},
{(const void*)w11815, "moonsights.js:62 measures"},
{(const void*)w11914, "dreamview.js:158 luggage"},
{(const void*)w12010, "japankit.js:104 function"},
{(const void*)w12160, "japanplaces.js:68 function"},
{(const void*)w12161, "japanplaces.js:70 noticeboard"},
{(const void*)f12175, "japanplaces.js:80 y"},
{(const void*)w12179, "japanplaces.js:84 skihill"},
{(const void*)w12196, "japanroad.js:27 veil3"},
{(const void*)w12205, "japanlittles.js:19 function"},
{(const void*)w12268, "japanlittles.js:92 policebox"},
{(const void*)w12272, "japanlittles.js:97 koi"},
{(const void*)w12291, "japanlittles.js:117 surfers"},
{(const void*)w12292, "japanlittles.js:117 function"},
{(const void*)w12345, "japanview.js:18 road5"},
{(const void*)w12360, "japan.js:5 function"},
{(const void*)w12450, "stamps.js:68 function"},
{(const void*)w12467, "rails.js:9 constructor"},
{(const void*)w12543, "sites.js:29 lamp"},
{(const void*)w12673, "moon.js:26 function"},
{(const void*)w12711, "moon.js:67 function"},
{(const void*)f12781, "moon.js:118 one7"},
{(const void*)w12797, "moon.js:127 function"},
{(const void*)w12921, "moon.js:223 function"},
{(const void*)w12964, "form3.js:95 dark3"},
{(const void*)w13010, "loose.js:23 aside2"},
{(const void*)w13022, "loose.js:46 mark"},
{(const void*)w13035, "tokyo.js:4 function"},
{(const void*)w13070, "scene.js:32 mild"},
{(const void*)f13177, "scene.js:116 dim10"},
{(const void*)w13204, "scene.js:149 function"},
{(const void*)w13248, "scene.js:205 function"},
{(const void*)w13269, "scene.js:217 function"},
{(const void*)w13281, "scene.js:244 land"},
{(const void*)w13338, "sky.js:55 step"},
{(const void*)w13367, "pen.js:28 lamp"},
{(const void*)w13453, "traffic.js:137 nose"},
{(const void*)w13551, "traffic.js:295 nose"},
{(const void*)w13556, "traffic.js:312 back"},
{(const void*)f13741, "traffic.js:642 g"},
{(const void*)f13845, "eight.js:577 key7"},
{(const void*)w13858, "young.js:5 once2"},
{(const void*)w13884, "young.js:24 rim2"},
{(const void*)w13889, "young.js:32 limb4"},
{(const void*)w13896, "young.js:42 CHROME"},
{(const void*)w13943, "young.js:533 draw"},
{(const void*)f14101, "icons.js:496 X"},
{(const void*)w14173, "cars3.js:439 bonnet"},
{(const void*)w14202, "cars2.js:228 front"},
{(const void*)w14209, "cars2.js:310 dash"},
{(const void*)w14313, "hoods.js:100 draw"},
{(const void*)w14409, "mirror.js:7 warm11"},
{(const void*)w14446, "herd.js:9 sheet"},
{(const void*)w14492, "moonview.js:70 at"},
{(const void*)w14515, "folk.js:26 throws"},
{(const void*)w14623, "view.js:68 function"},
{(const void*)w14649, "view.js:118 function"},
{(const void*)w14680, "clocks.js:37 cell"},
{(const void*)w14705, "clocks.js:140 on"},
{(const void*)w14724, "clocks.js:216 function"},
{(const void*)w15017, "scene.js:149 spray"},
{(const void*)w15168, "crash.js:29 lean"},
{(const void*)w15193, "crash.js:109 smoke"},
{(const void*)w15427, "crowd.js:217 function"},
{(const void*)w15464, "crowd.js:269 chain"},
{(const void*)w15484, "surroundlife.js:6 lim3"},
{(const void*)w15573, "surroundlife.js:96 function"},
{(const void*)w15706, "surroundlife.js:211 function"},
{(const void*)w15739, "surround.js:60 function"},
{(const void*)w15749, "surround.js:70 function"},
{(const void*)w15794, "surround.js:118 function"},
{(const void*)w15842, "surround.js:163 function"},
{(const void*)w15966, "station.js:85 function"},
{(const void*)w15997, "station.js:142 function"},
{(const void*)w16027, "station.js:200 function"},
{(const void*)w16091, "announcer.js:40 function"},
{(const void*)w16122, "announcer.js:70 function"},
{(const void*)w16239, "venue.js:46 dark"},
{(const void*)w16252, "venue.js:79 stands"},
{(const void*)w16283, "venue.js:112 function"},
{(const void*)w16285, "venue.js:113 function"},
{(const void*)f16413, "tour.js:194 wide_"},
{(const void*)w16420, "tilt.js:10 function"},
{(const void*)w16487, "rumble.js:41 function"},
{(const void*)w16524, "career.js:137 SATURDAY"},
{(const void*)w16544, "career.js:197 odoCurve"},
{(const void*)w16787, "career.js:584 enter"},
{(const void*)w16805, "career.js:600 price"},
{(const void*)w16967, "career.js:960 function"},
{(const void*)w17066, "shopyard.js:4 mixc11"},
{(const void*)w17123, "shopcar.js:13 function"},
{(const void*)w17147, "shopmarta.js:35 function"},
{(const void*)w17334, "shopollie.js:151 handchain"},
{(const void*)w17366, "shopollie.js:184 function"},
{(const void*)w17416, "shopdrive.js:1 HIGH"},
{(const void*)w17553, "shophome.js:122 talk"},
{(const void*)w17647, "shopshed.js:58 function"},
{(const void*)w17693, "shopshed.js:111 no"},
{(const void*)w17790, "shoplife.js:21 function"},
{(const void*)w17810, "shoplife.js:27 function"},
{(const void*)w17824, "shoplife.js:31 function"},
{(const void*)w18126, "shopview.js:44 function"},
{(const void*)w18259, "firstplaces.js:14 planks2"},
{(const void*)w18456, "firstevening.js:184 function"},
{(const void*)w18476, "tin.js:38 constructor"},
{(const void*)w18544, "lastweek.js:50 garden"},
{(const void*)w18833, "careerview.js:81 goto"},
{(const void*)w18922, "careerview.js:189 function"},
{(const void*)f19121, "main.js:270 dn"},
{(const void*)w19159, "main.js:312 function"},
{(const void*)w19183, "main.js:332 function"},
{(const void*)w19228, "main.js:364 function"},
{(const void*)w19324, "main.js:442 function"},
{(const void*)w19337, "main.js:442 function"},
{(const void*)w19362, "main.js:553 safely"},
{(const void*)w19365, "main.js:556 function"},
{(const void*)w19371, "main.js:583 function"},
{(const void*)endOf53, nullptr}};
extern const size_t PLACED53 = sizeof PLACES53 / sizeof(Place);
