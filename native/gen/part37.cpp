#include "game.hpp"
// function 9545
Value w42(const Call& c) { (void)c;   const Value K_7698 = c.fn->held_()[0]; const Value w_7701 = c.fn->held_()[1]; const Value q2_7703 = c.fn->held_()[2];  Value p_7704 = c[0]; 
return listed({get(p_7704, NM(133), SITE(369)), Value(function(w43, "", 0, {K_7698, p_7704, w_7701, q2_7703}, 2))});
}
// plant 10450
Value w108(const Call& c) { (void)c;   Box* M7_8192 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value only2_8189 = c.fn->held_()[1]; const Value out10_8190 = c.fn->held_()[2]; const Value X_8187 = c.fn->held_()[3]; const Value Y_8188 = c.fn->held_()[4];  Value c2_8210 = c[0]; Value a2_8211 = c[1]; Value b_8212 = c[2]; Value d_8213 = c[3]; Value e_8214 = c[4]; 
(void)(M7_8192->v = null);
Value p_8215 = f106(c2_8210, a2_8211, b_8212, M7_8192); Value q2_8216 = f106(c2_8210, d_8213, e_8214, M7_8192);
if ((!truthy(only2_8189) || equal(c2_8210, only2_8189))) {
(void)({ const Value t1122 = ({ const Value t1121 = out10_8190; Value t1120 = get(t1121, NM(234), SITE(779)); if (!truthy(t1120)) { t1120 = Value(array()); set(t1121, NM(234), t1120, SITE(780)); } t1120; }); ({ const Value t1123[] = {listed({({ const Value t1124[] = {element(p_8215, 0.0)}; call(X_8187, undefined, t1124, uint32_t(1)); }), ({ const Value t1125[] = {element(q2_8216, 0.0)}; call(X_8187, undefined, t1125, uint32_t(1)); }), ({ const Value t1126[] = {element(q2_8216, 1.0)}; call(Y_8188, undefined, t1126, uint32_t(1)); }), ({ const Value t1127[] = {element(p_8215, 1.0)}; call(Y_8188, undefined, t1127, uint32_t(1)); })})}; invoke(t1122, NM(2), SITE(781), t1123, uint32_t(1)); }); });
}
return undefined;
}
// function 10562
Value w125(const Call& c) { (void)c; Value self = c.self;  Box* M7_8192 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8191 = c.fn->held_()[1]; const Value k_8308 = c.fn->held_()[2];   
(void)(M7_8192->v = null);
return ({ const Value t1241 = element(own9_8191, k_8308); ({ const Value t1242[] = {self, argumentsOf(c)}; invoke(t1241, NM(242), SITE(843), t1242, uint32_t(2)); }); });
}
// r 10969
Value w165(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_8613 = c.fn->held_()[0]; Box* g_8616 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_8631 = c[0]; 
return ({ const Value t1847[] = {sd_8613, add(Value(1651.0), q2_8631), g_8616->v}; call(G.hash_228, undefined, t1847, uint32_t(3)); });
}
// function 12957
Value w230(const Call& c) { (void)c;     Value v_9211 = c[0]; 
return Value((num(v_9211) * 0.88));
}
// function 15843
Value w267(const Call& c) { Globals& G = *now_; (void)c;     Value v_9546 = c[0]; Value i_9547 = c[1]; 
return ({ const Value t3871[] = {v_9546, element(G.GLASS2_659, i_9547), Value(0.56)}; call(G.mix3_225, undefined, t3871, uint32_t(3)); });
}
// function 20052
Value w332(const Call& c) { (void)c;   const Value r_9923 = c.fn->held_()[0]; const Value L3_9925 = c.fn->held_()[1];  Value __10103 = c[0]; Value i_10104 = c[1]; Value l_10105 = c[2]; 
return Value((({ Value t5061 = ({ Value t5060 = add(i_10104, Value(0.5)); add(t5060, ({ const Value t5058 = r_9923; ({ const Value t5059[] = {Value((-0.14)), Value(0.14)}; invoke(t5058, NM(447), SITE(3187), t5059, uint32_t(2)); }); })); }); (num(t5061) / num(lengthOf(l_10105, SITE(3188)))); }) * num(L3_9925)));
}
// function 20084
Value w342(const Call& c) { (void)c;   const Value put7_9966 = c.fn->held_()[0]; Box* top3_9934 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value pins2_10126 = c.fn->held_()[2]; const Value high4_9952 = c.fn->held_()[3]; const Value humps_9950 = c.fn->held_()[4]; const double m3_9941 = num(c.fn->held_()[5]); const Value X_9939 = c.fn->held_()[6]; const Value E2_9947 = c.fn->held_()[7]; const Value H6_9945 = c.fn->held_()[8]; const Value G17_9946 = c.fn->held_()[9]; const Value c2_9921 = c.fn->held_()[10]; const Value items_9963 = c.fn->held_()[11];  Value o_10128 = c[0]; Value i_10129 = c[1]; 
return ({ Value t5122 = ({ Value t5114 = get(o_10128, NM(7), SITE(3224)); add(t5114, Value((num(get(o_10128, NM(58), SITE(3225))) / 2.0))); }); f331(TX(195), t5122, made(SHAPE(65), {Value((({ Value t5120 = get(o_10128, NM(7), SITE(3230)); less(t5120, top3_9934->v, 0); }) ? (num(lengthOf(({ const Value t5115 = pins2_10126; ({ const Value t5116[] = {Value(function(w343, "", 1, {Value(reinterpret_cast<uint64_t>(top3_9934), 0)}, 2))}; invoke(t5115, NM(52), SITE(3226), t5116, uint32_t(1)); }); }), SITE(3227))) - num(i_10129)) : ({ Value t5119 = add(i_10129, Value(1.0)); (num(t5119) - num(lengthOf(({ const Value t5117 = pins2_10126; ({ const Value t5118[] = {Value(function(w344, "", 1, {Value(reinterpret_cast<uint64_t>(top3_9934), 0)}, 2))}; invoke(t5117, NM(52), SITE(3228), t5118, uint32_t(1)); }); }), SITE(3229)))); }))), Value(Jround(num(element(f326(({ Value t5121 = get(o_10128, NM(7), SITE(3231)); add(t5121, Value((num(get(o_10128, NM(58), SITE(3232))) / 2.0))); }), humps_9950, m3_9941, X_9939, E2_9947, H6_9945, G17_9946), 0.0))))}), c2_9921, items_9963); });
}
// function 20425
Value w451(const Call& c) { (void)c;   const Value s2_10466 = c.fn->held_()[0];  Value i_10471 = c[0]; 
return Value(less(get(i_10471, NM(77), SITE(3584)), s2_10466, 1));
}
// q2 20459
double f461(Value a2_10525) { Globals& G = *now_; 
return ({ double t5557 = Jmod(num(a2_10525), 360.0); (t5557 * G.RAD2_760); });
}
// wheel 20770
Value f474(Value c2_10659, Value o_10660, Value q2_10661, Value x_10662, Value r_10663, Value m3_10664, Value w_10665, Value T5_10666, Value metal_10667, Value roll4_10668) { Globals& G = *now_; 
Value al_10669 = get(c2_10659, NM(45), SITE(3784)); double turn5_10670 = ((-num(roll4_10668)) / num(r_10663)); Value sp_10671 = ({ const Value t5786[] = {Value(1.0), Value(((num(({ const Value t5787 = get(o_10660, NM(559), SITE(3785)); truthy(t5787) ? t5787 : Value(0.0); })) / num(r_10663)) / 0.75))}; call(G.min_817, undefined, t5786, uint32_t(2)); });
if (truthy(get(q2_10661, NM(359), SITE(3786)))) {
{
(void)({ const Value t5789 = ({ const Value t5788[] = {TX(233)}; call(T5_10666, undefined, t5788, uint32_t(1)); }); set(c2_10659, NM(173), t5789, SITE(3787)); t5789; });
(void)({ const Value t5791 = ({ const Value t5790[] = {Value(0.035), w_10665}; call(G.max_818, undefined, t5790, uint32_t(2)); }); set(c2_10659, NM(177), t5791, SITE(3788)); t5791; });
(void)({ const Value t5792 = c2_10659; invoke(t5792, NM(174), SITE(3789), nullptr, uint32_t(0)); });
(void)({ const Value t5793 = c2_10659; ({ const Value t5794[] = {x_10662, r_10663, Value((num(r_10663) - 0.018)), Value(0.0), Value(G.TAU12_816)}; invoke(t5793, NM(190), SITE(3790), t5794, uint32_t(5)); }); });
(void)({ const Value t5795 = c2_10659; invoke(t5795, NM(178), SITE(3791), nullptr, uint32_t(0)); });
if ((less(m3_10664, Value(7.0), 1) && less(sp_10671, Value(1.0), 0))) {
{
(void)({ const Value t5796 = metal_10667; set(c2_10659, NM(173), t5796, SITE(3792)); t5796; });
(void)({ const double t5797 = (num(w_10665) * 0.6); set(c2_10659, NM(177), Value(t5797), SITE(3793)); t5797; });
(void)({ const double t5799 = ({ double t5798 = (num(al_10669) * 0.5); (t5798 * (1.0 - num(sp_10671))); }); set(c2_10659, NM(45), Value(t5799), SITE(3794)); t5799; });
(void)({ const Value t5800 = c2_10659; invoke(t5800, NM(174), SITE(3795), nullptr, uint32_t(0)); });
{ double e_10678 = 0.0;
for (; (e_10678 < 9.0); (e_10678 = (e_10678 + 1.0))) {
{
double t_10679 = ((({ double t5802 = e_10678; (t5802 * G.TAU12_816); }) / 9.0) + turn5_10670);
(void)({ const Value t5803 = c2_10659; ({ const Value t5804[] = {x_10662, r_10663}; invoke(t5803, NM(181), SITE(3796), t5804, uint32_t(2)); }); });
(void)({ const Value t5805 = c2_10659; ({ const Value t5806[] = {add(x_10662, Value(((num(({ const Value t5807[] = {Value(t_10679)}; call(G.cos_822, undefined, t5807, uint32_t(1)); })) * num(r_10663)) * 0.95))), add(r_10663, Value(((num(({ const Value t5808[] = {Value(t_10679)}; call(G.sin_821, undefined, t5808, uint32_t(1)); })) * num(r_10663)) * 0.95)))}; invoke(t5805, NM(180), SITE(3797), t5806, uint32_t(2)); }); });
}
} }
(void)({ const Value t5809 = c2_10659; invoke(t5809, NM(178), SITE(3798), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5810 = al_10669; set(c2_10659, NM(45), t5810, SITE(3799)); t5810; });
return undefined;
}
}
(void)f475(r_10663, ({ const Value t5811[] = {TX(234)}; call(T5_10666, undefined, t5811, uint32_t(1)); }), c2_10659, x_10662, r_10663);
if (less(m3_10664, Value(7.0), 2)) {
return undefined;
}
(void)({ double t5813 = (num(r_10663) * 0.93); f475(Value(t5813), ({ const Value t5812[] = {TX(235)}; call(T5_10666, undefined, t5812, uint32_t(1)); }), c2_10659, x_10662, r_10663); });
Value deep4_10673 = ({ const Value t5819 = ({ const Value t5817 = ({ const Value t5816 = ({ const Value t5814 = get(q2_10661, NM(556), SITE(3800)); truthy(t5814) ? t5814 : get(q2_10661, NM(560), SITE(3801)); }); truthy(t5816) ? t5816 : Value((less(lengthOf(get(q2_10661, NM(4), SITE(3802)), SITE(3803)), Value(2.0), 1) && !({ Value t5815 = get(o_10660, NM(158), SITE(3804)); isIn(t5815, G.RIDER_840); }))); }); truthy(t5817) ? t5817 : Value((less(get(q2_10661, NM(444), SITE(3805)), Value(2.9), 1) && less(r_10663, Value(0.36), 1))); }); truthy(t5819) ? t5819 : Value((less(r_10663, Value(0.44), 3) && (({ Value t5818 = get(q2_10661, NM(561), SITE(3806)); (num(t5818) - num(get(q2_10661, NM(562), SITE(3807)))); }) > 5.8))); }); Value steel_10674 = ({ const Value t5820 = G.STEEL2_833; ({ const Value t5821[] = {get(o_10660, NM(158), SITE(3808))}; invoke(t5820, NM(57), SITE(3809), t5821, uint32_t(1)); }); }); Value moto2_10675 = get(q2_10661, NM(291), SITE(3810));
if (truthy(deep4_10673)) {
{
double R4_10680 = (num(r_10663) * (truthy(get(q2_10661, NM(556), SITE(3811))) ? 0.56 : 0.6));
(void)f475(Value(R4_10680), ({ const Value t5822[] = {(truthy(get(q2_10661, NM(556), SITE(3812))) ? TX(236) : TX(237))}; call(T5_10666, undefined, t5822, uint32_t(1)); }), c2_10659, x_10662, r_10663);
(void)f475(Value((R4_10680 * 0.8)), ({ const Value t5823[] = {TX(238)}; call(T5_10666, undefined, t5823, uint32_t(1)); }), c2_10659, x_10662, r_10663);
(void)f475(Value((R4_10680 * 0.52)), ({ const Value t5824[] = {TX(239)}; call(T5_10666, undefined, t5824, uint32_t(1)); }), c2_10659, x_10662, r_10663);
if (less(sp_10671, Value(1.0), 0)) {
{
(void)({ const double t5825 = (num(al_10669) * (1.0 - num(sp_10671))); set(c2_10659, NM(45), Value(t5825), SITE(3813)); t5825; });
(void)({ const Value t5827 = ({ const Value t5826[] = {TX(240)}; call(T5_10666, undefined, t5826, uint32_t(1)); }); set(c2_10659, NM(25), t5827, SITE(3814)); t5827; });
(void)({ const Value t5828 = c2_10659; invoke(t5828, NM(174), SITE(3815), nullptr, uint32_t(0)); });
{ double e_10681 = 0.0;
for (; (e_10681 < 8.0); (e_10681 = (e_10681 + 1.0))) {
{
double t_10682 = ((({ double t5830 = e_10681; (t5830 * G.TAU12_816); }) / 8.0) + turn5_10670); Value a2_10683 = add(x_10662, Value(((num(({ const Value t5831[] = {Value(t_10682)}; call(G.cos_822, undefined, t5831, uint32_t(1)); })) * R4_10680) * 0.4))); Value b_10684 = add(r_10663, Value(((num(({ const Value t5832[] = {Value(t_10682)}; call(G.sin_821, undefined, t5832, uint32_t(1)); })) * R4_10680) * 0.4)));
(void)({ const Value t5833 = c2_10659; ({ const Value t5834[] = {add(a2_10683, Value((R4_10680 * 0.07))), b_10684}; invoke(t5833, NM(181), SITE(3816), t5834, uint32_t(2)); }); });
(void)({ const Value t5835 = c2_10659; ({ const Value t5836[] = {a2_10683, b_10684, Value((R4_10680 * 0.07)), Value(0.0), Value(G.TAU12_816)}; invoke(t5835, NM(190), SITE(3817), t5836, uint32_t(5)); }); });
}
} }
(void)({ const Value t5837 = c2_10659; invoke(t5837, NM(176), SITE(3818), nullptr, uint32_t(0)); });
(void)({ const Value t5838 = al_10669; set(c2_10659, NM(45), t5838, SITE(3819)); t5838; });
}
}
(void)f475(Value((R4_10680 * 0.2)), ({ const Value t5839[] = {TX(241)}; call(T5_10666, undefined, t5839, uint32_t(1)); }), c2_10659, x_10662, r_10663);
}
} else {
if (truthy(steel_10674)) {
{
double R4_10685 = (num(r_10663) * 0.64);
(void)f475(Value(R4_10685), ({ const Value t5840[] = {TX(242)}; call(T5_10666, undefined, t5840, uint32_t(1)); }), c2_10659, x_10662, r_10663);
(void)f475(Value((R4_10685 * 0.86)), ({ const Value t5841[] = {TX(243)}; call(T5_10666, undefined, t5841, uint32_t(1)); }), c2_10659, x_10662, r_10663);
if (less(sp_10671, Value(1.0), 0)) {
{
(void)({ const double t5842 = (num(al_10669) * (1.0 - num(sp_10671))); set(c2_10659, NM(45), Value(t5842), SITE(3820)); t5842; });
(void)({ const Value t5844 = ({ const Value t5843[] = {TX(240)}; call(T5_10666, undefined, t5843, uint32_t(1)); }); set(c2_10659, NM(25), t5844, SITE(3821)); t5844; });
(void)({ const Value t5845 = c2_10659; invoke(t5845, NM(174), SITE(3822), nullptr, uint32_t(0)); });
{ double e_10686 = 0.0;
for (; (e_10686 < 10.0); (e_10686 = (e_10686 + 1.0))) {
{
double t_10687 = ((({ double t5847 = e_10686; (t5847 * G.TAU12_816); }) / 10.0) + turn5_10670); Value a2_10688 = add(x_10662, Value(((num(({ const Value t5848[] = {Value(t_10687)}; call(G.cos_822, undefined, t5848, uint32_t(1)); })) * R4_10685) * 0.68))); Value b_10689 = add(r_10663, Value(((num(({ const Value t5849[] = {Value(t_10687)}; call(G.sin_821, undefined, t5849, uint32_t(1)); })) * R4_10685) * 0.68)));
(void)({ const Value t5850 = c2_10659; ({ const Value t5851[] = {add(a2_10688, Value((R4_10685 * 0.1))), b_10689}; invoke(t5850, NM(181), SITE(3823), t5851, uint32_t(2)); }); });
(void)({ const Value t5852 = c2_10659; ({ const Value t5853[] = {a2_10688, b_10689, Value((R4_10685 * 0.1)), Value(0.0), Value(G.TAU12_816)}; invoke(t5852, NM(190), SITE(3824), t5853, uint32_t(5)); }); });
}
} }
(void)({ const Value t5854 = c2_10659; invoke(t5854, NM(176), SITE(3825), nullptr, uint32_t(0)); });
(void)({ const Value t5855 = al_10669; set(c2_10659, NM(45), t5855, SITE(3826)); t5855; });
}
}
(void)f475(Value((R4_10685 * 0.36)), ({ const Value t5856[] = {TX(244)}; call(T5_10666, undefined, t5856, uint32_t(1)); }), c2_10659, x_10662, r_10663);
}
} else {
{
double R4_10690 = (num(r_10663) * (truthy(moto2_10675) ? 0.7 : 0.68)); double n3_10691 = (truthy(moto2_10675) ? 6.0 : (less(({ const Value t5857[] = {Value(double(i32(num(get(o_10660, NM(49), SITE(3827)))) | i32(0.0))), Value(54.0)}; call(G.hash_228, undefined, t5857, uint32_t(2)); }), Value(0.4), 0) ? 10.0 : 5.0));
(void)f475(Value(R4_10690), ({ const Value t5858[] = {TX(245)}; call(T5_10666, undefined, t5858, uint32_t(1)); }), c2_10659, x_10662, r_10663);
if (less(sp_10671, Value(0.0), 1)) {
{
(void)({ const double t5859 = (num(al_10669) * num(sp_10671)); set(c2_10659, NM(45), Value(t5859), SITE(3828)); t5859; });
(void)f475(Value(R4_10690), ({ const Value t5860[] = {TX(246)}; call(T5_10666, undefined, t5860, uint32_t(1)); }), c2_10659, x_10662, r_10663);
}
}
(void)({ const double t5861 = (num(al_10669) * (1.0 - num(sp_10671))); set(c2_10659, NM(45), Value(t5861), SITE(3829)); t5861; });
(void)({ const Value t5863 = ({ const Value t5862[] = {TX(247)}; call(T5_10666, undefined, t5862, uint32_t(1)); }); set(c2_10659, NM(173), t5863, SITE(3830)); t5863; });
(void)({ const double t5864 = (R4_10690 * ((n3_10691 > 6.0) ? 0.13 : 0.24)); set(c2_10659, NM(177), Value(t5864), SITE(3831)); t5864; });
(void)({ const Value t5865 = c2_10659; invoke(t5865, NM(174), SITE(3832), nullptr, uint32_t(0)); });
if (less(sp_10671, Value(1.0), 0)) {
{ double e_10692 = 0.0;
for (; (e_10692 < n3_10691); (e_10692 = (e_10692 + 1.0))) {
{
double t_10693 = ((({ double t5867 = e_10692; (t5867 * G.TAU12_816); }) / n3_10691) + turn5_10670);
(void)({ const Value t5868 = c2_10659; ({ const Value t5869[] = {add(x_10662, Value(((num(({ const Value t5870[] = {Value(t_10693)}; call(G.cos_822, undefined, t5870, uint32_t(1)); })) * R4_10690) * 0.15))), add(r_10663, Value(((num(({ const Value t5871[] = {Value(t_10693)}; call(G.sin_821, undefined, t5871, uint32_t(1)); })) * R4_10690) * 0.15)))}; invoke(t5868, NM(181), SITE(3833), t5869, uint32_t(2)); }); });
(void)({ const Value t5872 = c2_10659; ({ const Value t5873[] = {add(x_10662, Value(((num(({ const Value t5874[] = {Value(t_10693)}; call(G.cos_822, undefined, t5874, uint32_t(1)); })) * R4_10690) * 0.92))), add(r_10663, Value(((num(({ const Value t5875[] = {Value(t_10693)}; call(G.sin_821, undefined, t5875, uint32_t(1)); })) * R4_10690) * 0.92)))}; invoke(t5872, NM(180), SITE(3834), t5873, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t5876 = c2_10659; invoke(t5876, NM(178), SITE(3835), nullptr, uint32_t(0)); });
(void)({ const Value t5877 = al_10669; set(c2_10659, NM(45), t5877, SITE(3836)); t5877; });
(void)({ const double t5878 = (R4_10690 * 0.11); set(c2_10659, NM(177), Value(t5878), SITE(3837)); t5878; });
(void)({ const Value t5879 = c2_10659; invoke(t5879, NM(174), SITE(3838), nullptr, uint32_t(0)); });
(void)({ const Value t5880 = c2_10659; ({ const Value t5881[] = {x_10662, r_10663, Value((R4_10690 * 0.95)), Value(0.0), Value(G.TAU12_816)}; invoke(t5880, NM(190), SITE(3839), t5881, uint32_t(5)); }); });
(void)({ const Value t5882 = c2_10659; invoke(t5882, NM(178), SITE(3840), nullptr, uint32_t(0)); });
(void)f475(Value((R4_10690 * 0.2)), ({ const Value t5883[] = {TX(248)}; call(T5_10666, undefined, t5883, uint32_t(1)); }), c2_10659, x_10662, r_10663);
}
}
}
return undefined;
}
// function 21513
Value w504(const Call& c) { (void)c;     Value x2_10930 = c[0]; 
return x2_10930;
}
// limbs2 27954
Value f705(Box* c2_11631, Value nearLegs_11714, Value leg3_11690, Value lc_11721) { 
(void)({ const Value t9597 = c2_11631->v; invoke(t9597, NM(174), SITE(6315), nullptr, uint32_t(0)); });
(void)({ const Value t9598 = nearLegs_11714; ({ const Value t9599[] = {leg3_11690}; invoke(t9598, NM(21), SITE(6316), t9599, uint32_t(1)); }); });
(void)({ const Value t9600 = lc_11721; set(c2_11631->v, NM(25), t9600, SITE(6317)); t9600; });
(void)({ const Value t9601 = c2_11631->v; invoke(t9601, NM(176), SITE(6318), nullptr, uint32_t(0)); });
return undefined;
}
// part2 29580
Value f750(Value key7_12351, Value box10_12352, Value f3_12353, Box* c2_12304, Value base10_12312, Value fine_12314, Value near13_12313, Value close3_12315, Value al_12316, Box* A3_12328, Value K_12309) { Globals& G = *now_; 
return ({ const Value t11621[] = {c2_12304->v, add(add(add(add(add(key7_12351, TX(641)), base10_12312), fine_12314), near13_12313), close3_12315), box10_12352, Value(function(w751, "", 1, {Value(reinterpret_cast<uint64_t>(c2_12304), 0), al_12316, Value(reinterpret_cast<uint64_t>(A3_12328), 0), K_12309, f3_12353}, 2))}; call(G.still4_1046, undefined, t11621, uint32_t(4)); });
}
// side7 30792
Value f786(double s3_12696, Value R4_12676, Value D10_12680) { Globals& G = *now_; 
Value e_12697 = Value(0.0);
for (Walk t12553(get(R4_12676, NM(284), SITE(8163))); t12553.next();) { const Value t12554 = listOf(t12553.now()); Value x2_12698 = element(t12554, 0.0); Value w_12699 = element(t12554, 2.0);
if (((s3_12696 < 0.0) ? less(x2_12698, D10_12680, 0) : less(add(x2_12698, w_12699), D10_12680, 1))) {
(void)(e_12697 = ({ const Value t12555[] = {e_12697, Value(((s3_12696 < 0.0) ? (num(D10_12680) - num(x2_12698)) : (num(add(x2_12698, w_12699)) - num(D10_12680))))}; call(G.max6_1201, undefined, t12555, uint32_t(2)); }));
}
}
return e_12697;
}
// near13 30805
bool f787(Value v_12700, double r_12701, Value p_12689) { Globals& G = *now_; 
return less(({ const Value t12556[] = {Value((num(v_12700) - num(get(p_12689, NM(889), SITE(8164)))))}; call(G.abs5_1202, undefined, t12556, uint32_t(1)); }), Value(r_12701), 0);
}
// oldPump 31842
Value w836(const Call& c) { (void)c;     Value K_12988 = c[0]; Value B13_12989 = c[1]; Value T5_12990 = c[2]; Value x_12991 = c[3]; const Value t13309 = listOf(c[4]); Value body3_12992 = element(t13309, 0.0); Value stripe_12993 = element(t13309, 1.0); Value n3_12994 = c[5]; 
Value P15_12995 = get(T5_12990, NM(663), SITE(8632));
(void)({ const Value t13310 = B13_12989; ({ const Value t13311[] = {listed({listed({Value((num(x_12991) - 0.36)), Value(0.14)}), listed({Value((num(x_12991) - 0.36)), Value(1.45)}), listed({Value((num(x_12991) - 0.22)), Value(1.66)}), listed({add(x_12991, Value(0.22)), Value(1.66)}), listed({add(x_12991, Value(0.36)), Value(1.45)}), listed({add(x_12991, Value(0.36)), Value(0.14)})}), ({ const Value t13312[] = {body3_12992}; call(P15_12995, undefined, t13312, uint32_t(1)); })}; invoke(t13310, NM(293), SITE(8633), t13311, uint32_t(2)); }); });
(void)({ const Value t13313 = B13_12989; ({ const Value t13314[] = {Value((num(x_12991) - 0.36)), Value(0.5), Value(0.72), Value(0.3), ({ const Value t13315[] = {stripe_12993}; call(P15_12995, undefined, t13315, uint32_t(1)); }), Value(false)}; invoke(t13313, NM(229), SITE(8634), t13314, uint32_t(6)); }); });
(void)({ const Value t13316 = B13_12989; ({ const Value t13317[] = {x_12991, Value(1.28), Value(0.2), ({ const Value t13318[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; call(P15_12995, undefined, t13318, uint32_t(1)); })}; invoke(t13316, NM(246), SITE(8635), t13317, uint32_t(4)); }); });
(void)({ const Value t13319 = B13_12989; ({ const Value t13320[] = {listed({listed({listed({x_12991, Value(1.28)}), listed({add(x_12991, Value((0.1 * std::cos(((num(n3_12994) * 2.0) + 1.0))))), Value((1.28 + 0.13))})})}), Value(1.0), Value(1.0), listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t13319, NM(261), SITE(8636), t13320, uint32_t(4)); }); });
(void)({ const Value t13321 = B13_12989; ({ const Value t13322[] = {x_12991, Value(1.86), Value(0.22), ({ const Value t13323 = K_12988; ({ const Value t13324[] = {({ const Value t13325 = K_12988; ({ const Value t13326[] = {({ const Value t13327[] = {listed({Value(244.0), Value(236.0), Value(212.0)})}; call(P15_12995, undefined, t13327, uint32_t(1)); }), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.9 * num(get(get(K_12988, NM(186), SITE(8637)), NM(218), SITE(8638)))))}; invoke(t13325, NM(249), SITE(8639), t13326, uint32_t(3)); }); })}; invoke(t13323, NM(248), SITE(8640), t13324, uint32_t(1)); }); })}; invoke(t13321, NM(246), SITE(8641), t13322, uint32_t(4)); }); });
return undefined;
}
// at15 32666
Value f886(Value X_13284, Value z_13285, Value PX_13261, Value PY_13262, Value world_13257) { 
return listed({({ const Value t13952[] = {X_13284, z_13285}; call(PX_13261, undefined, t13952, uint32_t(2)); }), ({ const Value t13953[] = {({ const Value t13954 = world_13257; ({ const Value t13955[] = {X_13284}; invoke(t13954, NM(40), SITE(9096), t13955, uint32_t(1)); }); }), z_13285}; call(PY_13262, undefined, t13953, uint32_t(2)); })});
}
// restFront 32731
Value f893(Value K_13310, Value i_13311) { Globals& G = *now_; 
const Value t13985 = K_13310; needObject(t13985); Value c2_13312 = get(t13985, NM(154), SITE(9111)); Value world_13313 = get(t13985, NM(144), SITE(9112)); Value css12_13314 = get(t13985, NM(248), SITE(9113)); Value mixc17_13315 = get(t13985, NM(249), SITE(9114)); Value L3_13316 = get(t13985, NM(186), SITE(9115)); Value dz_13317 = get(t13985, NM(300), SITE(9116)); Value line8_13318 = get(t13985, NM(48), SITE(9117)); Value ink_13319 = ({ const Value t13986[] = {({ const Value t13987[] = {line8_13318, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc17_13315, undefined, t13987, uint32_t(3)); }), Value(0.9)}; call(css12_13314, undefined, t13986, uint32_t(2)); }); Value box10_13320 = f850(K_13310, i_13311, ink_13319, undefined); Value out10_13321 = Value(array()); Value look7_13322 = ({ Obj* t13988 = object(3); copyInto(t13988, ({ const Value t13989[] = {world_13313, i_13311}; call(G.lookOf3_1269, undefined, t13989, uint32_t(2)); })); t13988->put(NM(258), get(K_13310, NM(347), SITE(9118))); t13988->put(NM(918), ({ const Value t13990[] = {get(L3_13316, NM(78), SITE(9119)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t13991 = (0.2 + (0.16 * num(get(L3_13316, NM(340), SITE(9120))))); (t13991 + (0.64 * num(get(L3_13316, NM(278), SITE(9121))))); }))}; call(mixc17_13315, undefined, t13990, uint32_t(3)); })); Value{t13988}; }); Value P15_13323 = ({ const Value t13992[] = {K_13310}; call(G.paintOf_1272, undefined, t13992, uint32_t(1)); }); Value r_13324 = Value(function(w894, "r", 1, {i_13311}, 2)); Value n3_13325 = get(L3_13316, NM(218), SITE(9122));
Value warm16_13328 = Value(function(w901, "warm16", 0, {css12_13314, n3_13325}, 2));
(void)({ Value t13993 = get(G.WC_1260, NM(133), SITE(9123)); double t13994 = (num(get(G.WC_1260, NM(120), SITE(9124))) - 1.0); Value t13995 = add(get(G.WC_1260, NM(121), SITE(9125)), Value(1.0)); f897(TX(700), t13993, t13994, t13995, 8.0, Value(function(w902, "", 2, {look7_13322, P15_13323, warm16_13328, i_13311}, 2)), 3.2, box10_13320, out10_13321, c2_13312, K_13310, i_13311, ink_13319); });
(void)({ const Value t13996 = G.TABLES_1257; ({ const Value t13997[] = {Value(function(w903, "", 2, {look7_13322, P15_13323, r_13324, box10_13320, out10_13321, c2_13312, K_13310, i_13311, ink_13319}, 2))}; invoke(t13996, NM(21), SITE(9126), t13997, uint32_t(1)); }); });
(void)({ const Value t13998 = G.LAMPS3_1261; ({ const Value t13999[] = {Value(function(w907, "", 2, {P15_13323, css12_13314, mixc17_13315, n3_13325, c2_13312, look7_13322, K_13310, box10_13320, out10_13321}, 2))}; invoke(t13998, NM(21), SITE(9127), t13999, uint32_t(1)); }); });
(void)({ double t14000 = (G.BIN_1262 - 0.4); double t14001 = (G.BIN_1262 + 1.2); f895(24.5, t14000, Value(t14001), Value(function(w909, "", 1, {P15_13323}, 2)), box10_13320, out10_13321, c2_13312); });
(void)({ double t14002 = (G.BOARD2_1263 - 1.4); double t14003 = (G.BOARD2_1263 + 1.4); f897(TX(701), Value(25.4), t14002, Value(t14003), 4.0, Value(function(w910, "", 2, {look7_13322, P15_13323, r_13324}, 2)), MISSING, box10_13320, out10_13321, c2_13312, K_13310, i_13311, ink_13319); });
(void)({ double t14004 = (G.SCOPE_1264 - 0.6); double t14005 = (G.SCOPE_1264 + 0.6); f895(27.4, t14004, Value(t14005), Value(function(w911, "", 1, {P15_13323}, 2)), box10_13320, out10_13321, c2_13312); });
if (truthy(get(look7_13322, NM(919), SITE(9128)))) {
(void)f895(26.6, (-24.5), Value((-17.0)), Value(function(w912, "", 1, {K_13310, P15_13323, r_13324}, 2)), box10_13320, out10_13321, c2_13312);
}
if (truthy(get(look7_13322, NM(592), SITE(9129)))) {
(void)f895(26.6, (-25.0), Value((-16.8)), Value(function(w913, "", 1, {look7_13322, K_13310, P15_13323, r_13324}, 2)), box10_13320, out10_13321, c2_13312);
}
if (truthy(get(look7_13322, NM(920), SITE(9130)))) {
(void)f895(27.6, (-16.0), Value(6.0), Value(function(w914, "", 1, {P15_13323}, 2)), box10_13320, out10_13321, c2_13312);
}
Value kinds4_13329 = (truthy(get(look7_13322, NM(234), SITE(9138))) ? ({ const Value t14006 = get(look7_13322, NM(234), SITE(9131)); ({ const Value t14007[] = {Value(function(w915, "", 1, {K_13310}, 2))}; invoke(t14006, NM(52), SITE(9132), t14007, uint32_t(1)); }); }) : (truthy(({ Value t14013; t14013 = ({ const Value t14015 = ({ Value t14014 = get(K_13310, NM(389), SITE(9135)); element(t14014, get(K_13310, NM(390), SITE(9136))); }); if (t14015.none()) goto L14012; get(t14015, NM(921), SITE(9137)); }); L14012: t14013; })) ? ({ const Value t14010 = ({ const Value t14008 = listed({Value(0.12), Value(0.34), Value(0.55), Value(0.78), Value(0.95)}); ({ const Value t14009[] = {Value(function(w916, "", 2, {K_13310, r_13324, i_13311}, 2))}; invoke(t14008, NM(16), SITE(9133), t14009, uint32_t(1)); }); }); ({ const Value t14011[] = {Value(function(w917, "", 1, {K_13310}, 2))}; invoke(t14010, NM(52), SITE(9134), t14011, uint32_t(1)); }); }) : Value(array())));
if (truthy(lengthOf(kinds4_13329, SITE(9139)))) {
(void)({ const Value t14016 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t14017[] = {Value(function(w918, "", 2, {r_13324, look7_13322, kinds4_13329, K_13310, i_13311, box10_13320, out10_13321, c2_13312, ink_13319}, 2))}; invoke(t14016, NM(21), SITE(9140), t14017, uint32_t(1)); }); });
}
return out10_13321;
}
// function 32786
Value w913(const Call& c) { (void)c;   const Value look7_13322 = c.fn->held_()[0]; const Value K_13310 = c.fn->held_()[1]; const Value P15_13323 = c.fn->held_()[2]; const Value r_13324 = c.fn->held_()[3];  Value B13_13375 = c[0]; 
return ({ const Value t14115 = look7_13322; ({ const Value t14116[] = {K_13310, B13_13375, P15_13323, r_13324}; invoke(t14115, NM(592), SITE(9182), t14116, uint32_t(4)); }); });
}
// function 33256
Value w943(const Call& c) { (void)c;   const Value S37_13551 = c.fn->held_()[0]; const Value o_13552 = c.fn->held_()[1];  Value i_13556 = c[0]; 
return ({ const Value t14755 = S37_13551; ({ const Value t14756[] = {TX(739), null, made(SHAPE(211), {Value(({ double t14757 = (num(get(o_13552, NM(7), SITE(9485))) - 1.7); (t14757 - (num(i_13556) * 0.8)); })), Value(({ double t14758 = (num(get(S37_13551, NM(133), SITE(9486))) - 0.1); (t14758 + (num(i_13556) * 0.3)); })), ({ const Value t14759 = S37_13551; ({ const Value t14760[] = {Value(0.48), Value(0.56)}; invoke(t14759, NM(140), SITE(9487), t14760, uint32_t(2)); }); })})}; invoke(t14755, NM(948), SITE(9488), t14756, uint32_t(3)); }); });
}
// function 33786
static Sleeper g1038(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13746 = c[0]; 
Value a2_13747 = ({ const Value t15867 = S37_13746; ({ const Value t15868[] = {({ Obj* t15869 = object(5); copyInto(t15869, ({ const Value t15870 = S37_13746; ({ const Value t15871[] = {({ const Value t15872 = S37_13746; ({ const Value t15873[] = {TX(715), TX(39)}; invoke(t15872, NM(946), SITE(10233), t15873, uint32_t(2)); }); })}; invoke(t15870, NM(936), SITE(10234), t15871, uint32_t(1)); }); })); t15869->put(NM(98), Value(1.0)); t15869->put(NM(99), TX(1049)); t15869->put(NM(88), Value(1.0)); t15869->put(NM(86), TX(889)); Value{t15869}; }), TX(12)}; invoke(t15867, NM(947), SITE(10235), t15868, uint32_t(2)); }); });
(void)({ const Value t15874 = TX(1069); set(a2_13747, NM(57), t15874, SITE(10236)); t15874; });
(void)(co_await Each{({ const Value t15875 = a2_13747; ({ const Value t15876[] = {Value((num(get(S37_13746, NM(7), SITE(10237))) - 1.0)), get(S37_13746, NM(133), SITE(10238))}; invoke(t15875, NM(945), SITE(10239), t15876, uint32_t(2)); }); })});
(void)({ const double t15877 = 1.0; set(a2_13747, NM(139), Value(t15877), SITE(10240)); t15877; });
Value b_13748 = ({ const Value t15878 = S37_13746; ({ const Value t15879[] = {TX(1001), Value((num(get(S37_13746, NM(7), SITE(10241))) - 0.4)), get(S37_13746, NM(133), SITE(10242)), made(SHAPE(216), {TX(296)})}; invoke(t15878, NM(954), SITE(10243), t15879, uint32_t(4)); }); });
{ double i_13750 = 0.0;
for (; (i_13750 < 2.0); (i_13750 = (i_13750 + 1.0))) {
(void)(co_await Each{({ const Value t15881 = a2_13747; ({ const Value t15882[] = {TX(1070), Value(2.4)}; invoke(t15881, NM(949), SITE(10244), t15882, uint32_t(2)); }); })});
} }
double t_13749 = 0.0;
(void)({ const Value t15883 = S37_13746; ({ const Value t15884[] = {TX(1040), Value((-22.0)), a2_13747}; invoke(t15883, NM(930), SITE(10245), t15884, uint32_t(3)); }); });
while ((t_13749 < 1.0)) {
{
(void)(t_13749 = ({ double t15885 = t_13749; (t15885 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t15886 = b_13748; const Value t15888 = get(t15886, NM(7), SITE(10246)); const Value t15889 = add(t15888, Value(0.3)); set(t15886, NM(7), t15889, SITE(10247)); t15889; });
(void)({ const double t15890 = (5.0 * t_13749); set(b_13748, NM(665), Value(t15890), SITE(10248)); t15890; });
}
}
(void)({ const bool t15891 = true; set(b_13748, NM(955), Value(t15891), SITE(10249)); t15891; });
if (truthy(({ const Value t15892 = S37_13746; ({ const Value t15893[] = {Value(0.35)}; invoke(t15892, NM(236), SITE(10250), t15893, uint32_t(1)); }); }))) {
{
(void)({ const Value t15894 = S37_13746; ({ const Value t15895[] = {TX(1071), Value((-10.0)), made(SHAPE(224), {add(get(S37_13746, NM(7), SITE(10251)), Value(9.0)), get(G.Z_1305, NM(356), SITE(10252))})}; invoke(t15894, NM(930), SITE(10253), t15895, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15896 = a2_13747; ({ const Value t15897[] = {TX(983), Value(2.0)}; invoke(t15896, NM(949), SITE(10254), t15897, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15898 = a2_13747; ({ const Value t15899[] = {Value((-1.0)), made(SHAPE(218), {Value(true)})}; invoke(t15898, NM(951), SITE(10255), t15899, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t15900 = a2_13747; ({ const Value t15901[] = {TX(725), Value(3.0)}; invoke(t15900, NM(949), SITE(10256), t15901, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15902 = a2_13747; ({ const Value t15903[] = {Value(1.0)}; invoke(t15902, NM(951), SITE(10257), t15903, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1038(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1038(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35057
static Sleeper g1221(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14148 = c[0]; 
Value v_14149 = (co_await Each{({ const Value t18641 = S37_14148; ({ const Value t18642[] = {made(SHAPE(255), {TX(1163)})}; invoke(t18641, NM(957), SITE(12122), t18642, uint32_t(1)); }); })});
if (!truthy(v_14149)) {
co_return undefined;
}
Value a2_14150 = ({ const Value t18643 = v_14149; ({ const Value t18644[] = {({ const Value t18645 = S37_14148; ({ const Value t18646[] = {TX(762), TX(715), TX(1192)}; invoke(t18645, NM(946), SITE(12123), t18646, uint32_t(3)); }); })}; invoke(t18643, NM(951), SITE(12124), t18644, uint32_t(1)); }); });
(void)({ const double t18647 = 0.0; set(a2_14150, NM(692), Value(t18647), SITE(12125)); t18647; });
(void)(co_await Each{({ const Value t18648 = a2_14150; ({ const Value t18649[] = {add(get(v_14149, NM(562), SITE(12126)), Value(0.5)), get(v_14149, NM(109), SITE(12127))}; invoke(t18648, NM(945), SITE(12128), t18649, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18650 = a2_14150; ({ const Value t18651[] = {TX(696), Value(13.0), made(SHAPE(235), {TX(1137), Value((-1.0))})}; invoke(t18650, NM(949), SITE(12129), t18651, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18652 = a2_14150; ({ const Value t18653[] = {TX(64), Value(1.6), made(SHAPE(209), {Value(1.0)})}; invoke(t18652, NM(949), SITE(12130), t18653, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18654 = a2_14150; ({ const Value t18655[] = {TX(64), Value(1.4), made(SHAPE(209), {Value((-1.0))})}; invoke(t18654, NM(949), SITE(12131), t18655, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18656 = v_14149; ({ const Value t18657[] = {a2_14150}; invoke(t18656, NM(958), SITE(12132), t18657, uint32_t(1)); }); })});
(void)({ const Value t18658 = v_14149; invoke(t18658, NM(959), SITE(12133), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18659 = S37_14148; ({ const Value t18660[] = {Value(1.0)}; invoke(t18659, NM(881), SITE(12134), t18660, uint32_t(1)); }); })});
(void)({ const Value t18661 = v_14149; invoke(t18661, NM(982), SITE(12135), nullptr, uint32_t(0)); });
Value b_14151 = ({ const Value t18662 = S37_14148; ({ const Value t18663[] = {TX(964), TX(730)}; invoke(t18662, NM(947), SITE(12136), t18663, uint32_t(2)); }); });
(void)({ const Value t18664 = S37_14148; ({ const Value t18665[] = {TX(1108), Value((-8.0)), b_14151}; invoke(t18664, NM(930), SITE(12137), t18665, uint32_t(3)); }); });
(void)({ const Value t18666 = TX(667); set(b_14151, NM(57), t18666, SITE(12138)); t18666; });
(void)(co_await Each{({ const Value t18667 = b_14151; ({ const Value t18668[] = {add(({ const Value t18669[] = {S37_14148}; call(G.door_1289, undefined, t18669, uint32_t(1)); }), Value(6.0)), get(G.Z_1305, NM(983), SITE(12139)), made(SHAPE(218), {Value(true)})}; invoke(t18667, NM(945), SITE(12140), t18668, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18670 = b_14151; ({ const Value t18671[] = {TX(980), Value(3.4)}; invoke(t18670, NM(949), SITE(12141), t18671, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18672 = b_14151; ({ const Value t18673[] = {TX(1096), Value(3.0)}; invoke(t18672, NM(949), SITE(12142), t18673, uint32_t(2)); }); })});
if (truthy(({ const Value t18674 = S37_14148; ({ const Value t18675[] = {Value(0.5)}; invoke(t18674, NM(236), SITE(12143), t18675, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t18676 = b_14151; ({ const Value t18677[] = {TX(977), Value(4.0), made(SHAPE(118), {TX(736)})}; invoke(t18676, NM(949), SITE(12144), t18677, uint32_t(3)); }); })});
Value c2_14152 = (co_await Each{({ const Value t18678[] = {S37_14148, Value((num(({ const Value t18679[] = {S37_14148}; call(G.door_1289, undefined, t18679, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_6395, undefined, t18678, uint32_t(3)); })});
if (truthy(c2_14152)) {
{
(void)({ const double t18680 = (-1.0); set(b_14151, NM(139), Value(t18680), SITE(12145)); t18680; });
(void)(co_await Each{({ const Value t18681 = b_14151; ({ const Value t18682[] = {TX(511), Value(3.0), made(SHAPE(209), {Value(1.0)})}; invoke(t18681, NM(949), SITE(12146), t18682, uint32_t(3)); }); })});
(void)({ const Value t18683 = S37_14148; ({ const Value t18684[] = {TX(782), Value((-10.0)), c2_14152}; invoke(t18683, NM(930), SITE(12147), t18684, uint32_t(3)); }); });
(void)({ const Value t18685 = c2_14152; invoke(t18685, NM(982), SITE(12148), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18686 = b_14151; ({ const Value t18687[] = {TX(861), Value(2.0)}; invoke(t18686, NM(949), SITE(12149), t18687, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t18688 = b_14151; invoke(t18688, NM(465), SITE(12150), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1221(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1221(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35371
static Sleeper g1251(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_14206 = c.fn->held_()[0]; const Value g_14208 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19348 = S37_14206; ({ const Value t19349[] = {Value(1.0)}; invoke(t19348, NM(881), SITE(12618), t19349, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19350 = g_14208; ({ const Value t19351[] = {Value((num(element(get(S37_14206, NM(337), SITE(12619)), 0.0)) - 4.0)), get(G.Z_1305, NM(136), SITE(12620)), made(SHAPE(207), {Value(0.8)})}; invoke(t19350, NM(945), SITE(12621), t19351, uint32_t(3)); }); })});
co_return undefined;
}
Value w1251(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1251(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35843
static Sleeper g1302(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14343 = c[0]; 
Value n3_14344 = ({ const Value t20183 = S37_14343; ({ const Value t20184[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t20183, NM(946), SITE(13152), t20184, uint32_t(3)); }); }); Value l_14345 = ({ const Value t20185 = global(NM(169), SITE(13153)); ({ const Value t20186[] = {made(SHAPE(12), {n3_14344}), Value(function(w1303, "", 2, {S37_14343}, 2))}; invoke(t20185, NM(125), SITE(13154), t20186, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20187 = S37_14343; ({ Arr* t20188 = array(1); spread(t20188, ({ const Value t20189 = l_14345; ({ const Value t20190[] = {Value(function(w1304, "", 2, {l_14345, S37_14343}, 2))}; invoke(t20189, NM(16), SITE(13155), t20190, uint32_t(1)); }); })); const Value t20188r = invoke(t20187, NM(285), SITE(13156), t20188->a, uint32_t(t20188->n)); keep(t20188); t20188r; }); })});
co_return undefined;
}
Value w1302(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1302(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36550
static Sleeper g1381(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14594 = c[0]; 
Value l_14595 = ({ const Value t21722[] = {S37_14594, listed({TX(943), TX(715), TX(765), TX(39)}), ({ const Value t21723 = S37_14594; ({ const Value t21724[] = {Value(2.0), Value(3.0)}; invoke(t21723, NM(946), SITE(14154), t21724, uint32_t(2)); }); })}; call(G.group3_1301, undefined, t21722, uint32_t(3)); });
(void)(co_await Each{({ const Value t21725 = S37_14594; ({ Arr* t21726 = array(1); spread(t21726, ({ const Value t21727 = l_14595; ({ const Value t21728[] = {Value(function(w1382, "", 2, {l_14595, S37_14594}, 2))}; invoke(t21727, NM(16), SITE(14155), t21728, uint32_t(1)); }); })); const Value t21726r = invoke(t21725, NM(285), SITE(14156), t21726->a, uint32_t(t21726->n)); keep(t21726); t21726r; }); })});
co_return undefined;
}
Value w1381(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1381(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36586
static Sleeper g1386(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14602 = c[0]; 
Value l_14603 = ({ const Value t21803[] = {S37_14602, listed({TX(715), TX(943), TX(39), TX(762)}), ({ const Value t21804 = S37_14602; ({ const Value t21805[] = {Value(1.0), Value(2.0)}; invoke(t21804, NM(946), SITE(14202), t21805, uint32_t(2)); }); })}; call(G.group3_1301, undefined, t21803, uint32_t(3)); });
(void)(co_await Each{({ const Value t21806 = S37_14602; ({ Arr* t21807 = array(1); spread(t21807, ({ const Value t21808 = l_14603; ({ const Value t21809[] = {Value(function(w1387, "", 2, {}, 2))}; invoke(t21808, NM(16), SITE(14203), t21809, uint32_t(1)); }); })); const Value t21807r = invoke(t21806, NM(285), SITE(14204), t21807->a, uint32_t(t21807->n)); keep(t21807); t21807r; }); })});
(void)({ const Value t21810 = l_14603; ({ const Value t21811[] = {Value(function(w1388, "", 2, {}, 2))}; invoke(t21810, NM(21), SITE(14205), t21811, uint32_t(1)); }); });
{ double i_14608 = 0.0;
for (; (i_14608 < 3.0); (i_14608 = (i_14608 + 1.0))) {
(void)(co_await Each{({ const Value t21813 = S37_14602; ({ Arr* t21814 = array(1); spread(t21814, ({ const Value t21815 = l_14603; ({ const Value t21816[] = {Value(function(w1389, "", 2, {S37_14602}, 2))}; invoke(t21815, NM(16), SITE(14206), t21816, uint32_t(1)); }); })); const Value t21814r = invoke(t21813, NM(285), SITE(14207), t21814->a, uint32_t(t21814->n)); keep(t21814); t21814r; }); })});
} }
(void)(co_await Each{({ const Value t21817 = S37_14602; ({ Arr* t21818 = array(1); spread(t21818, ({ const Value t21819 = l_14603; ({ const Value t21820[] = {Value(function(w1390, "", 1, {}, 2))}; invoke(t21819, NM(16), SITE(14208), t21820, uint32_t(1)); }); })); const Value t21818r = invoke(t21817, NM(285), SITE(14209), t21818->a, uint32_t(t21818->n)); keep(t21818); t21818r; }); })});
co_return undefined;
}
Value w1386(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1386(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36651
Value w1399(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_14627 = c.fn->held_()[0]; const Value at15_14633 = c.fn->held_()[1];  Value a2_14634 = c[0]; Value i_14635 = c[1]; 
return ({ const Value t22037[] = {S37_14627, a2_14634, add(at15_14633, Value(((num(i_14635) - 1.0) * 0.9))), ({ const Value t22038 = S37_14627; ({ const Value t22039[] = {Value(0.3), Value(0.6)}; invoke(t22038, NM(140), SITE(14337), t22039, uint32_t(2)); }); })}; call(G.leap_6404, undefined, t22037, uint32_t(4)); });
}
// function 36674
Value w1402(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_14637 = c.fn->held_()[0];  Value q2_14641 = c[0]; Value i_14642 = c[1]; 
return ({ const Value t22091[] = {S37_14637, q2_14641, Value(({ double t22092 = (num(get(q2_14641, NM(7), SITE(14369))) - 0.12); (t22092 - (num(i_14642) * 0.16)); })), Value(0.0), Value((0.02 + (num(i_14642) * 0.01)))}; call(G.lob_6403, undefined, t22091, uint32_t(5)); });
}
// function 38237
Value w1443(const Call& c) { (void)c;     Value a2_14815 = c[0]; 
return Value(({ const double t23109 = (-1.0); set(a2_14815, NM(139), Value(t23109), SITE(15045)); t23109; }));
}
// function 38519
static Sleeper g1497(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14936 = c[0]; 
Value a2_14937 = ({ const Value t23801 = S37_14936; ({ const Value t23802[] = {TX(1000), TX(12)}; invoke(t23801, NM(947), SITE(15507), t23802, uint32_t(2)); }); }); Value b_14938 = ({ const Value t23803 = S37_14936; ({ const Value t23804[] = {TX(714), TX(12)}; invoke(t23803, NM(947), SITE(15508), t23804, uint32_t(2)); }); }); Value c2_14939 = ({ const Value t23805 = S37_14936; ({ const Value t23806[] = {TX(967), null, made(SHAPE(224), {add(element(get(S37_14936, NM(337), SITE(15509)), 1.0), Value(1.0)), get(S37_14936, NM(133), SITE(15510))})}; invoke(t23805, NM(948), SITE(15511), t23806, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23807 = S37_14936; ({ const Value t23808[] = {({ const Value t23809 = a2_14937; ({ const Value t23810[] = {Value((num(get(S37_14936, NM(7), SITE(15512))) - 0.8)), get(S37_14936, NM(133), SITE(15513))}; invoke(t23809, NM(945), SITE(15514), t23810, uint32_t(2)); }); }), ({ const Value t23811 = b_14938; ({ const Value t23812[] = {Value((num(get(S37_14936, NM(7), SITE(15515))) - 1.9)), get(S37_14936, NM(133), SITE(15516))}; invoke(t23811, NM(945), SITE(15517), t23812, uint32_t(2)); }); })}; invoke(t23807, NM(285), SITE(15518), t23808, uint32_t(2)); }); })});
(void)({ const double t23814 = ({ const double t23813 = 1.0; set(b_14938, NM(139), Value(t23813), SITE(15519)); t23813; }); set(a2_14937, NM(139), Value(t23814), SITE(15520)); t23814; });
(void)({ const double t23815 = (-1.0); set(c2_14939, NM(139), Value(t23815), SITE(15521)); t23815; });
(void)(co_await Each{({ const Value t23816 = c2_14939; ({ const Value t23817[] = {add(get(S37_14936, NM(7), SITE(15522)), Value(1.6)), get(S37_14936, NM(133), SITE(15523)), made(SHAPE(207), {Value(1.0)})}; invoke(t23816, NM(945), SITE(15524), t23817, uint32_t(3)); }); })});
double t_14940 = 0.0;
Value x02_14941 = get(c2_14939, NM(7), SITE(15525));
while ((t_14940 < 1.0)) {
{
(void)(t_14940 = Jmin(1.0, ({ double t23818 = t_14940; (t23818 + (num((co_await Rest{undefined})) / 2.6)); })));
(void)({ const double t23819 = (num(x02_14941) - (1.7 * t_14940)); set(c2_14939, NM(7), Value(t23819), SITE(15526)); t23819; });
(void)({ const double t23821 = ({ double t23820 = ((4.0 * 1.35) * t_14940); (t23820 * (1.0 - t_14940)); }); set(c2_14939, NM(665), Value(t23821), SITE(15527)); t23821; });
}
}
(void)({ const double t23822 = 0.0; set(c2_14939, NM(665), Value(t23822), SITE(15528)); t23822; });
(void)({ const Value t23823 = S37_14936; ({ const Value t23824[] = {TX(1042), Value((-22.0)), b_14938}; invoke(t23823, NM(930), SITE(15529), t23824, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23825 = S37_14936; ({ const Value t23826[] = {({ const Value t23827 = a2_14937; ({ const Value t23828[] = {TX(1030), Value(2.0)}; invoke(t23827, NM(949), SITE(15530), t23828, uint32_t(2)); }); }), ({ const Value t23829 = b_14938; ({ const Value t23830[] = {TX(983), Value(2.0)}; invoke(t23829, NM(949), SITE(15531), t23830, uint32_t(2)); }); })}; invoke(t23825, NM(285), SITE(15532), t23826, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23831 = a2_14937; ({ const Value t23832[] = {TX(834), Value(4.0)}; invoke(t23831, NM(949), SITE(15533), t23832, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23833 = S37_14936; ({ const Value t23834[] = {({ const Value t23835 = c2_14939; ({ const Value t23836[] = {Value((num(element(get(S37_14936, NM(337), SITE(15534)), 0.0)) - 2.0)), get(S37_14936, NM(133), SITE(15535)), made(SHAPE(207), {Value(2.0)})}; invoke(t23835, NM(945), SITE(15536), t23836, uint32_t(3)); }); }), ({ const Value t23837 = Value(function(w1498, "", 0, {S37_14936, a2_14937}, 0)); call(t23837, undefined, nullptr, uint32_t(0)); }), ({ const Value t23838 = Value(function(w1499, "", 0, {S37_14936, b_14938}, 0)); call(t23838, undefined, nullptr, uint32_t(0)); })}; invoke(t23833, NM(285), SITE(15537), t23834, uint32_t(3)); }); })});
(void)({ const bool t23839 = true; set(c2_14939, NM(955), Value(t23839), SITE(15538)); t23839; });
co_return undefined;
}
Value w1497(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1497(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41366
Value w1556(const Call& c) { (void)c;   const Value C6_15200 = c.fn->held_()[0]; const Value c2_15191 = c.fn->held_()[1]; const Value q2_15197 = c.fn->held_()[2]; const Value o_15196 = c.fn->held_()[3];   
(void)({ const Value t24687 = get(C6_15200, NM(291), SITE(16282)); set(c2_15191, NM(173), t24687, SITE(16283)); t24687; });
(void)f1547((truthy(get(q2_15197, NM(359), SITE(16284))) ? 0.05 : 0.12), q2_15197, o_15196, c2_15191);
return undefined;
}
// function 46340
Value w1652(const Call& c) { (void)c;     Value v_16171 = c[0]; 
return ({ const Value t26475 = ({ const Value t26473 = v_16171; ({ const Value t26474[] = {TX(1)}; invoke(t26473, NM(20), SITE(17476), t26474, uint32_t(1)); }); }); ({ const Value t26476[] = {global(NM(1073), SITE(17477))}; invoke(t26475, NM(16), SITE(17478), t26476, uint32_t(1)); }); });
}
// f3 46361
Value f1657(Value r_16199, Value w_16200, double c2_16196, double s2_16197) { 
return listed({Value(({ double t26564 = (num(r_16199) * c2_16196); (t26564 - (num(w_16200) * s2_16197)); })), Value(({ double t26565 = (num(r_16199) * s2_16197); (t26565 + (num(w_16200) * c2_16196)); }))});
}
// m3 46595
Value f1666(Value s2_16291, Value ax2_16283) { Globals& G = *now_; 
return ({ const Value t26723[] = {s2_16291, ax2_16283}; call(G.make3_1480, undefined, t26723, uint32_t(2)); });
}
// function 46597
Value w1667(const Call& c) { (void)c;   const Value ax2_16283 = c.fn->held_()[0];  Value q2_16293 = c[0]; 
return ({ Obj* t26724 = object(2); copyInto(t26724, q2_16293); t26724->put(NM(236), f1666(get(q2_16293, NM(259), SITE(17614)), ax2_16283)); Value{t26724}; });
}
// kits 47057
Value f1714(Value L3_16532, Value lv_16353, bool tiny_16364, Value o_16345, double fin2_16355, double fin_16354, bool bare6_16356, double W9_16365, Value ink_16359, Value ctx_16340, Value P15_16357, Value fill_16360, Value base10_16368, Value d_16347, Value tone3_16358, Value p_16348, Value inked2_16395, double u_16366, Value grey_16379, Value edge5_16373, Value sun_16362, Value lum2_16361, Value topL_16371, Value footL_16372, Value rgb10_16378, Value night11_16393) { Globals& G = *now_; 
if (!truthy(L3_16532)) {
return undefined;
}
for (Walk t27446(L3_16532); t27446.next();) { Value q2_16533 = t27446.now();
{
if (truthy(({ const Value t27450 = ({ const bool t27448 = less(get(q2_16533, NM(1144), SITE(18251)), lv_16353, 1); t27448 ? Value(t27448) : ({ const bool t27447 = tiny_16364; !t27447 ? Value(t27447) : get(q2_16533, NM(1144), SITE(18252)); }); }); truthy(t27450) ? t27450 : ({ const Value t27449 = get(o_16345, NM(1145), SITE(18253)); !truthy(t27449) ? t27449 : get(q2_16533, NM(430), SITE(18254)); }); }))) {
continue;
}
double al_16534 = (equal(get(q2_16533, NM(1144), SITE(18256)), Value(2.0)) ? fin2_16355 : (truthy(get(q2_16533, NM(1144), SITE(18255))) ? fin_16354 : 1.0));
if ((al_16534 <= 0.0)) {
continue;
}
if (bare6_16356) {
{
(void)f1687(Value((W9_16365 * 0.8)), Value(0.8), u_16366, ctx_16340, base10_16368);
(void)({ const Value t27451 = ink_16359; set(ctx_16340, NM(173), t27451, SITE(18257)); t27451; });
(void)({ const Value t27452 = ctx_16340; ({ const Value t27453[] = {get(q2_16533, NM(236), SITE(18258))}; invoke(t27452, NM(178), SITE(18259), t27453, uint32_t(1)); }); });
continue;
}
}
if (!truthy(get(q2_16533, NM(4), SITE(18260)))) {
{
if (!truthy(P15_16357)) {
{
if (!truthy(({ const Value t27454 = regex(TX(1575), ""); ({ const Value t27455[] = {get(q2_16533, NM(1112), SITE(18261))}; invoke(t27454, NM(225), SITE(18262), t27455, uint32_t(1)); }); }))) {
(void)f1688(get(q2_16533, NM(236), SITE(18263)), fill_16360, Value((W9_16365 * 0.7)), Value((0.6 * al_16534)), base10_16368, ctx_16340, P15_16357, grey_16379, edge5_16373, ink_16359, u_16366);
}
continue;
}
}
if (equal(get(q2_16533, NM(1112), SITE(18264)), TX(1493))) {
{
(void)f1703(get(q2_16533, NM(236), SITE(18265)), (W9_16365 * 0.8), (0.9 * al_16534), undefined, P15_16357, fill_16360, base10_16368, ctx_16340, o_16345, lv_16353, d_16347, edge5_16373, grey_16379, ink_16359, u_16366, sun_16362, lum2_16361, topL_16371, footL_16372, rgb10_16378);
continue;
}
}
if (equal(get(q2_16533, NM(1112), SITE(18266)), TX(1408))) {
{
(void)({ const double t27456 = (num(base10_16368) * al_16534); set(ctx_16340, NM(45), Value(t27456), SITE(18267)); t27456; });
(void)({ const Value t27457 = TX(1576); set(ctx_16340, NM(25), t27457, SITE(18268)); t27457; });
(void)({ const Value t27458 = ctx_16340; ({ const Value t27459[] = {get(q2_16533, NM(236), SITE(18269))}; invoke(t27458, NM(176), SITE(18270), t27459, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t27461 = ({ const bool t27460 = equal(element(get(q2_16533, NM(1112), SITE(18271)), 0.0), TX(1577)); !t27460 ? Value(t27460) : get(o_16345, NM(1064), SITE(18272)); }); !truthy(t27461) ? t27461 : get(d_16347, NM(286), SITE(18273)); }))) {
{
(void)({ const Value t27462 = ctx_16340; invoke(t27462, NM(31), SITE(18274), nullptr, uint32_t(0)); });
(void)({ const Value t27463 = base10_16368; set(ctx_16340, NM(45), t27463, SITE(18275)); t27463; });
(void)({ const Value t27467 = ({ const Value t27464[] = {({ const Value t27465 = get(q2_16533, NM(1112), SITE(18276)); ({ const Value t27466[] = {Value(1.0)}; invoke(t27465, NM(226), SITE(18277), t27466, uint32_t(1)); }); })}; call(tone3_16358, undefined, t27464, uint32_t(1)); }); set(ctx_16340, NM(25), t27467, SITE(18278)); t27467; });
(void)({ const Value t27468 = ctx_16340; ({ const Value t27469[] = {get(q2_16533, NM(236), SITE(18279))}; invoke(t27468, NM(176), SITE(18280), t27469, uint32_t(1)); }); });
(void)({ const Value t27470 = ctx_16340; ({ const Value t27471[] = {get(q2_16533, NM(236), SITE(18281))}; invoke(t27470, NM(305), SITE(18282), t27471, uint32_t(1)); }); });
Value m3_16539 = ({ Value t27472 = get(p_16348, NM(951), SITE(18283)); f1600(t27472, d_16347, Jmin(3.0, (1500.0 / num(get(d_16347, NM(58), SITE(18284))))), undefined, MISSING); });
if (truthy(m3_16539)) {
(void)f1699(m3_16539, 1.0, ctx_16340, base10_16368, o_16345, P15_16357, sun_16362, lum2_16361);
}
(void)({ const Value t27473 = ctx_16340; invoke(t27473, NM(38), SITE(18285), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(element(get(q2_16533, NM(1112), SITE(18286)), 0.0), TX(1577))) {
{
(void)({ Value t27477 = get(q2_16533, NM(236), SITE(18287)); f1703(t27477, (W9_16365 * 0.5), (0.35 * al_16534), ({ const Value t27474[] = {({ const Value t27475 = get(q2_16533, NM(1112), SITE(18288)); ({ const Value t27476[] = {Value(1.0)}; invoke(t27475, NM(226), SITE(18289), t27476, uint32_t(1)); }); })}; call(tone3_16358, undefined, t27474, uint32_t(1)); }), P15_16357, fill_16360, base10_16368, ctx_16340, o_16345, lv_16353, d_16347, edge5_16373, grey_16379, ink_16359, u_16366, sun_16362, lum2_16361, topL_16371, footL_16372, rgb10_16378); });
continue;
}
}
if (equal(get(q2_16533, NM(1112), SITE(18290)), TX(1578))) {
{
if (truthy(get(P15_16357, NM(468), SITE(18291)))) {
(void)({ Value t27479 = get(q2_16533, NM(236), SITE(18292)); f1703(t27479, (W9_16365 * 0.8), (0.9 * al_16534), ({ const Value t27478[] = {get(P15_16357, NM(468), SITE(18293))}; call(tone3_16358, undefined, t27478, uint32_t(1)); }), P15_16357, fill_16360, base10_16368, ctx_16340, o_16345, lv_16353, d_16347, edge5_16373, grey_16379, ink_16359, u_16366, sun_16362, lum2_16361, topL_16371, footL_16372, rgb10_16378); });
}
continue;
}
}
if (equal(get(q2_16533, NM(1112), SITE(18294)), TX(1579))) {
{
(void)({ Value t27482 = get(q2_16533, NM(236), SITE(18295)); f1703(t27482, (W9_16365 * 0.8), (0.9 * al_16534), ({ const Value t27480[] = {({ const Value t27481 = get(P15_16357, NM(1086), SITE(18296)); truthy(t27481) ? t27481 : TX(240); })}; call(tone3_16358, undefined, t27480, uint32_t(1)); }), P15_16357, fill_16360, base10_16368, ctx_16340, o_16345, lv_16353, d_16347, edge5_16373, grey_16379, ink_16359, u_16366, sun_16362, lum2_16361, topL_16371, footL_16372, rgb10_16378); });
continue;
}
}
(void)({ const double t27484 = ({ double t27483 = (num(base10_16368) * al_16534); (t27483 * (equal(get(q2_16533, NM(1112), SITE(18297)), TX(1580)) ? 0.62 : 1.0)); }); set(ctx_16340, NM(45), Value(t27484), SITE(18298)); t27484; });
(void)({ const Value t27485 = f1712(get(q2_16533, NM(1112), SITE(18299)), q2_16533, night11_16393, ctx_16340, tone3_16358); set(ctx_16340, NM(25), t27485, SITE(18300)); t27485; });
(void)({ const Value t27486 = ctx_16340; ({ const Value t27487[] = {get(q2_16533, NM(236), SITE(18301))}; invoke(t27486, NM(176), SITE(18302), t27487, uint32_t(1)); }); });
(void)({ double t27488 = (W9_16365 * (equal(get(q2_16533, NM(1144), SITE(18303)), Value(2.0)) ? 0.5 : 0.65)); f1687(Value(t27488), Value(((equal(get(q2_16533, NM(1144), SITE(18304)), Value(2.0)) ? 0.6 : 0.8) * al_16534)), u_16366, ctx_16340, base10_16368); });
(void)({ const Value t27491 = (truthy(({ const Value t27489 = regex(TX(1582), ""); ({ const Value t27490[] = {get(q2_16533, NM(1112), SITE(18305))}; invoke(t27489, NM(225), SITE(18306), t27490, uint32_t(1)); }); })) ? inked2_16395 : TX(1581)); set(ctx_16340, NM(173), t27491, SITE(18307)); t27491; });
(void)({ const Value t27492 = ctx_16340; ({ const Value t27493[] = {get(q2_16533, NM(236), SITE(18308))}; invoke(t27492, NM(178), SITE(18309), t27493, uint32_t(1)); }); });
continue;
}
}
double px4_16535 = (num(get(q2_16533, NM(4), SITE(18310))) * u_16366); Value dark5_16536 = ({ const Value t27494 = regex(TX(1582), ""); ({ const Value t27495[] = {get(q2_16533, NM(1112), SITE(18311))}; invoke(t27494, NM(225), SITE(18312), t27495, uint32_t(1)); }); }); Value T5_16537 = ({ const Value t27505 = ({ Value t27497; t27497 = ({ const Value t27499 = ({ Value t27498 = G.STUFF_1481; element(t27498, get(q2_16533, NM(1112), SITE(18313))); }); if (t27499.none()) goto L27496; element(t27499, 1.0); }); L27496: t27497; }); truthy(t27505) ? t27505 : (equal(get(q2_16533, NM(1112), SITE(18320)), TX(1493)) ? (truthy(P15_16357) ? listed({({ const Value t27500[] = {get(P15_16357, NM(154), SITE(18314)), TX(1545), Value(0.55)}; call(G.mix5_1500, undefined, t27500, uint32_t(3)); }), ({ const Value t27501[] = {get(P15_16357, NM(154), SITE(18315)), TX(1545), Value(0.12)}; call(G.mix5_1500, undefined, t27501, uint32_t(3)); }), ({ const Value t27502[] = {get(P15_16357, NM(154), SITE(18316)), TX(288), Value(0.4)}; call(G.mix5_1500, undefined, t27502, uint32_t(3)); })}) : null) : listed({({ const Value t27503[] = {get(q2_16533, NM(1112), SITE(18317)), TX(1545), Value(0.5)}; call(G.mix5_1500, undefined, t27503, uint32_t(3)); }), get(q2_16533, NM(1112), SITE(18318)), ({ const Value t27504[] = {get(q2_16533, NM(1112), SITE(18319)), TX(288), Value(0.45)}; call(G.mix5_1500, undefined, t27504, uint32_t(3)); })})); });
(void)({ const Value t27506 = (truthy(get(q2_16533, NM(15), SITE(18321))) ? TX(86) : TX(706)); set(ctx_16340, NM(172), t27506, SITE(18322)); t27506; });
(void)({ const double t27507 = (num(base10_16368) * al_16534); set(ctx_16340, NM(45), Value(t27507), SITE(18323)); t27507; });
if (!truthy(P15_16357)) {
{
if ((px4_16535 > 2.2)) {
{
(void)({ const Value t27508 = ink_16359; set(ctx_16340, NM(173), t27508, SITE(18324)); t27508; });
(void)({ const Value t27509 = get(q2_16533, NM(4), SITE(18325)); set(ctx_16340, NM(177), t27509, SITE(18326)); t27509; });
(void)({ const Value t27510 = ctx_16340; ({ const Value t27511[] = {get(q2_16533, NM(236), SITE(18327))}; invoke(t27510, NM(178), SITE(18328), t27511, uint32_t(1)); }); });
(void)({ const Value t27512 = fill_16360; set(ctx_16340, NM(173), t27512, SITE(18329)); t27512; });
(void)({ const double t27513 = (num(get(q2_16533, NM(4), SITE(18330))) - (1.2 / u_16366)); set(ctx_16340, NM(177), Value(t27513), SITE(18331)); t27513; });
(void)({ const Value t27514 = ctx_16340; ({ const Value t27515[] = {get(q2_16533, NM(236), SITE(18332))}; invoke(t27514, NM(178), SITE(18333), t27515, uint32_t(1)); }); });
}
} else {
{
(void)f1687(Value(0.8), Value((0.6 * al_16534)), u_16366, ctx_16340, base10_16368);
(void)({ const Value t27516 = ink_16359; set(ctx_16340, NM(173), t27516, SITE(18334)); t27516; });
(void)({ const Value t27517 = ctx_16340; ({ const Value t27518[] = {get(q2_16533, NM(236), SITE(18335))}; invoke(t27517, NM(178), SITE(18336), t27518, uint32_t(1)); }); });
}
}
(void)({ const Value t27519 = TX(86); set(ctx_16340, NM(172), t27519, SITE(18337)); t27519; });
continue;
}
}
if ((px4_16535 < 1.7)) {
{
(void)({ const Value t27521 = ({ const Value t27520[] = {element(T5_16537, 1.0)}; call(tone3_16358, undefined, t27520, uint32_t(1)); }); set(ctx_16340, NM(173), t27521, SITE(18338)); t27521; });
(void)({ const double t27522 = Jmax(num(get(q2_16533, NM(4), SITE(18339))), (0.55 / u_16366)); set(ctx_16340, NM(177), Value(t27522), SITE(18340)); t27522; });
(void)({ const Value t27523 = ctx_16340; ({ const Value t27524[] = {get(q2_16533, NM(236), SITE(18341))}; invoke(t27523, NM(178), SITE(18342), t27524, uint32_t(1)); }); });
(void)({ const Value t27525 = TX(86); set(ctx_16340, NM(172), t27525, SITE(18343)); t27525; });
continue;
}
}
(void)({ const Value t27527 = (truthy(dark5_16536) ? inked2_16395 : ({ const Value t27526[] = {TX(1543)}; call(tone3_16358, undefined, t27526, uint32_t(1)); })); set(ctx_16340, NM(173), t27527, SITE(18344)); t27527; });
(void)({ const Value t27528 = add(get(q2_16533, NM(4), SITE(18345)), Value(Jmin(0.5, (0.9 / u_16366)))); set(ctx_16340, NM(177), t27528, SITE(18346)); t27528; });
(void)({ const Value t27529 = ctx_16340; ({ const Value t27530[] = {get(q2_16533, NM(236), SITE(18347))}; invoke(t27529, NM(178), SITE(18348), t27530, uint32_t(1)); }); });
(void)({ const Value t27532 = ({ const Value t27531[] = {element(T5_16537, 0.0)}; call(tone3_16358, undefined, t27531, uint32_t(1)); }); set(ctx_16340, NM(173), t27532, SITE(18349)); t27532; });
(void)({ const Value t27533 = get(q2_16533, NM(4), SITE(18350)); set(ctx_16340, NM(177), t27533, SITE(18351)); t27533; });
(void)({ const Value t27534 = ctx_16340; ({ const Value t27535[] = {get(q2_16533, NM(236), SITE(18352))}; invoke(t27534, NM(178), SITE(18353), t27535, uint32_t(1)); }); });
double h4_16538 = (num(get(q2_16533, NM(4), SITE(18354))) * 0.13);
(void)({ const Value t27536 = ctx_16340; invoke(t27536, NM(31), SITE(18355), nullptr, uint32_t(0)); });
(void)({ const Value t27537 = ctx_16340; ({ const Value t27538[] = {Value((num(element(get(q2_16533, NM(140), SITE(18356)), 0.0)) * h4_16538)), Value((num(element(get(q2_16533, NM(140), SITE(18357)), 1.0)) * h4_16538))}; invoke(t27537, NM(195), SITE(18358), t27538, uint32_t(2)); }); });
(void)({ const Value t27540 = ({ const Value t27539[] = {element(T5_16537, 1.0)}; call(tone3_16358, undefined, t27539, uint32_t(1)); }); set(ctx_16340, NM(173), t27540, SITE(18359)); t27540; });
(void)({ const double t27541 = (num(get(q2_16533, NM(4), SITE(18360))) * 0.66); set(ctx_16340, NM(177), Value(t27541), SITE(18361)); t27541; });
(void)({ const Value t27542 = ctx_16340; ({ const Value t27543[] = {get(q2_16533, NM(236), SITE(18362))}; invoke(t27542, NM(178), SITE(18363), t27543, uint32_t(1)); }); });
if ((px4_16535 > 3.0)) {
{
(void)({ const Value t27544 = ctx_16340; ({ const Value t27545[] = {Value(((num(element(get(q2_16533, NM(140), SITE(18364)), 0.0)) * h4_16538) * 0.7)), Value(((num(element(get(q2_16533, NM(140), SITE(18365)), 1.0)) * h4_16538) * 0.7))}; invoke(t27544, NM(195), SITE(18366), t27545, uint32_t(2)); }); });
(void)({ const Value t27547 = ({ const Value t27546[] = {element(T5_16537, 2.0)}; call(tone3_16358, undefined, t27546, uint32_t(1)); }); set(ctx_16340, NM(173), t27547, SITE(18367)); t27547; });
(void)({ const double t27548 = (num(get(q2_16533, NM(4), SITE(18368))) * 0.24); set(ctx_16340, NM(177), Value(t27548), SITE(18369)); t27548; });
(void)({ const Value t27549 = ctx_16340; ({ const Value t27550[] = {get(q2_16533, NM(236), SITE(18370))}; invoke(t27549, NM(178), SITE(18371), t27550, uint32_t(1)); }); });
}
}
(void)({ const Value t27551 = ctx_16340; invoke(t27551, NM(38), SITE(18372), nullptr, uint32_t(0)); });
(void)({ const Value t27552 = TX(86); set(ctx_16340, NM(172), t27552, SITE(18373)); t27552; });
}
}
return undefined;
}
// small11 49788
double f1776(double a2_17380, double b_17381, Value seed2_17367, Value r_17368, double i_17369, Box* n3_17373) { 
return (a2_17380 / (1.0 - (f1775(0.0, 1.0, seed2_17367, r_17368, i_17369, n3_17373) * (1.0 - (a2_17380 / b_17381)))));
}
// flash 50342
Value f1791(Value K_17566, Value H6_17567, Value q2_17568, double i_17569, double x_17570, double y_17571, double W9_17572, double T5_17573, double al_17574) { Globals& G = *now_; 
const Value t29779 = K_17566; needObject(t29779); Value c2_17575 = get(t29779, NM(154), SITE(19574)); Value L3_17576 = get(t29779, NM(186), SITE(19575)); Value time_17577 = get(t29779, NM(148), SITE(19576)); Value dark5_17578 = ({ const Value t29780[] = {get(L3_17576, NM(218), SITE(19577)), Value(0.25), Value(0.8)}; call(G.ease_227, undefined, t29780, uint32_t(3)); });
if (less(dark5_17578, Value(0.05), 0)) {
return undefined;
}
double P15_17579 = 5.5; double n3_17580 = std::floor(num(({ double t29782 = (num(time_17577) / P15_17579); add(Value(t29782), ({ const Value t29781[] = {get(H6_17567, NM(131), SITE(19578)), Value(3301.0), Value(i_17569)}; call(G.hash_228, undefined, t29781, uint32_t(3)); })); }))); double u_17581 = ({ double t29786 = ((num(({ double t29784 = (num(time_17577) / P15_17579); add(Value(t29784), ({ const Value t29783[] = {get(H6_17567, NM(131), SITE(19579)), Value(3301.0), Value(i_17569)}; call(G.hash_228, undefined, t29783, uint32_t(3)); })); })) - n3_17580) * P15_17579); (t29786 - (4.0 * num(({ const Value t29785[] = {get(H6_17567, NM(131), SITE(19580)), Value(3302.0), Value(i_17569), Value(n3_17580)}; call(G.hash_228, undefined, t29785, uint32_t(4)); })))); });
if (((less(({ const Value t29787[] = {get(H6_17567, NM(131), SITE(19581)), Value(3303.0), Value(i_17569), Value(n3_17580)}; call(G.hash_228, undefined, t29787, uint32_t(4)); }), Value(0.62), 1) || (u_17581 < 0.0)) || (u_17581 > 0.7))) {
return undefined;
}
double k_17582 = ({ double t29794 = ({ double t29792 = (num(({ const Value t29788[] = {Value(u_17581), Value(0.0), Value(0.05)}; call(G.ease_227, undefined, t29788, uint32_t(3)); })) * std::exp(((-u_17581) * 6.0))); (t29792 * (1.0 - ({ double t29791 = (0.6 * num(({ const Value t29789[] = {Value(u_17581), Value(0.08), Value(0.12)}; call(G.ease_227, undefined, t29789, uint32_t(3)); }))); (t29791 * (1.0 - num(({ const Value t29790[] = {Value(u_17581), Value(0.14), Value(0.19)}; call(G.ease_227, undefined, t29790, uint32_t(3)); })))); }))); }); (t29794 + ((0.55 * num(({ const Value t29793[] = {Value(u_17581), Value(0.3), Value(0.35)}; call(G.ease_227, undefined, t29793, uint32_t(3)); }))) * std::exp(((-(Jmax(0.3, u_17581) - 0.3)) * 9.0)))); });
if ((!truthy(get(q2_17568, NM(1232), SITE(19582))) || ({ Value t29795 = get(get(q2_17568, NM(1232), SITE(19583)), NM(317), SITE(19584)); !equal(t29795, get(q2_17568, NM(120), SITE(19585))); }))) {
{
double n4_17583 = 144.0; double m3_17584 = 96.0; Value e_17585 = ({ Value t29802 = ({ Value t29797; t29797 = ({ const Value t29798 = get(q2_17568, NM(1232), SITE(19586)); if (t29798.none()) goto L29796; get(t29798, NM(705), SITE(19587)); }); L29796: t29797; }); f1767(Value(n4_17583), Value(m3_17584), t29802, ({ Value t29800; t29800 = ({ const Value t29801 = get(q2_17568, NM(1232), SITE(19588)); if (t29801.none()) goto L29799; get(t29801, NM(251), SITE(19589)); }); L29799: t29800; })); }); Value g_17586 = get(e_17585, NM(251), SITE(19590));
(void)({ const Value t29803 = made(SHAPE(349), {get(e_17585, NM(705), SITE(19591)), g_17586, get(q2_17568, NM(120), SITE(19592))}); set(q2_17568, NM(1232), t29803, SITE(19593)); t29803; });
Value d_17587 = ({ Value t29805; t29805 = ({ const Value t29806 = g_17586; const Value t29807 = get(t29806, NM(658), SITE(19594)); if (t29807.none()) goto L29804; ({ const Value t29808[] = {Value(n4_17583), Value(m3_17584)}; call(t29807, t29806, t29808, uint32_t(2)); }); }); L29804: t29805; });
if (!truthy(({ Value t29810; t29810 = ({ const Value t29811 = d_17587; if (t29811.none()) goto L29809; get(t29811, NM(659), SITE(19595)); }); L29809: t29810; }))) {
return undefined;
}
Value at15_17588 = ({ const Value t29812[] = {get(q2_17568, NM(131), SITE(19596)), Value(3304.0)}; call(G.hash_228, undefined, t29812, uint32_t(2)); }); double X_17589 = (0.5 + (0.16 * num(at15_17588))); double Y_17590 = (0.42 + (0.2 * num(({ const Value t29813[] = {get(q2_17568, NM(131), SITE(19597)), Value(3305.0)}; call(G.hash_228, undefined, t29813, uint32_t(2)); }))));
{ double j_17591 = 0.0;
for (; (j_17591 < m3_17584); (j_17591 = (j_17591 + 1.0))) {
{ double l_17592 = 0.0;
for (; (l_17592 < n4_17583); (l_17592 = (l_17592 + 1.0))) {
{
double o_17593 = (({ double t29819 = ({ double t29817 = double(i32((({ double t29816 = j_17591; (t29816 * num(get(q2_17568, NM(1181), SITE(19598)))); }) / m3_17584)) | i32(0.0)); (t29817 * num(get(q2_17568, NM(649), SITE(19599)))); }); (t29819 + double(i32((({ double t29818 = l_17592; (t29818 * num(get(q2_17568, NM(649), SITE(19600)))); }) / n4_17583)) | i32(0.0))); }) * 4.0); double u2_17594 = ((l_17592 / n4_17583) - X_17589); double v_17595 = (((j_17591 / m3_17584) - Y_17590) * 0.8); double d2_17596 = (((u2_17594 * u2_17594) * 1.5) + (v_17595 * v_17595)); double w_17597 = (((0.72 * std::exp(((-d2_17596) * 60.0))) + (0.3 * std::exp(((-d2_17596) * 16.0)))) - 0.012); double p_17598 = (({ double t29820 = (j_17591 * n4_17583); (t29820 + l_17592); }) * 4.0); Value b_17599 = ({ const Value t29821[] = {Value((w_17597 * ({ double t29823 = ({ double t29822 = (0.62 + ((0.55 * (num(element(get(q2_17568, NM(120), SITE(19601)), (o_17593 + 2.0))) - 128.0)) / 128.0)); (t29822 + ((0.35 * std::fabs((num(element(get(q2_17568, NM(120), SITE(19602)), (o_17593 + 1.0))) - 128.0))) / 128.0)); }); (t29823 + (0.25 * (1.0 - (num(element(get(q2_17568, NM(120), SITE(19603)), (o_17593 + 3.0))) / 255.0)))); }))), Value(0.0), Value(0.8)}; call(G.clamp4_224, undefined, t29821, uint32_t(3)); });
(void)({ Value t29825 = get(d_17587, NM(659), SITE(19604)); ({ const double t29824 = (196.0 + (55.0 * num(b_17599))); put(t29825, Value(p_17598), Value(t29824)); t29824; }); });
(void)({ Value t29827 = get(d_17587, NM(659), SITE(19605)); ({ const double t29826 = (186.0 + (60.0 * num(b_17599))); put(t29827, Value((p_17598 + 1.0)), Value(t29826)); t29826; }); });
(void)({ Value t29829 = get(d_17587, NM(659), SITE(19606)); ({ const double t29828 = (236.0 + (18.0 * num(b_17599))); put(t29829, Value((p_17598 + 2.0)), Value(t29828)); t29828; }); });
(void)({ Value t29831 = get(d_17587, NM(659), SITE(19608)); ({ const double t29830 = (num(element(get(q2_17568, NM(120), SITE(19607)), o_17593)) * num(b_17599)); put(t29831, Value((p_17598 + 3.0)), Value(t29830)); t29830; }); });
}
} }
} }
(void)({ const Value t29832 = g_17586; ({ const Value t29833[] = {d_17587, Value(0.0), Value(0.0)}; invoke(t29832, NM(660), SITE(19609), t29833, uint32_t(3)); }); });
}
}
(void)({ const Value t29835 = ({ const Value t29834[] = {Value((((0.8 * k_17582) * num(dark5_17578)) * al_17574))}; call(G.clamp4_224, undefined, t29834, uint32_t(1)); }); set(c2_17575, NM(45), t29835, SITE(19610)); t29835; });
(void)({ const Value t29836 = c2_17575; ({ const Value t29837[] = {get(get(q2_17568, NM(1232), SITE(19611)), NM(705), SITE(19612)), Value(x_17570), Value(y_17571), Value(W9_17572), Value(T5_17573)}; invoke(t29836, NM(46), SITE(19613), t29837, uint32_t(5)); }); });
(void)({ const double t29838 = 1.0; set(c2_17575, NM(45), Value(t29838), SITE(19614)); t29838; });
return undefined;
}
// function 53980
Value w1832(const Call& c) { (void)c;   const double lo_17864 = num(c.fn->held_()[0]); const double hi_17865 = num(c.fn->held_()[1]);  Value p2_17868 = c[0]; 
return ({ const Value t30383 = p2_17868; ({ const Value t30384[] = {Value((-0.13)), Value(lo_17864), Value(0.26), Value((hi_17865 - lo_17864)), TX(1733), Value(0.0), Value(0.02)}; invoke(t30383, NM(152), SITE(19944), t30384, uint32_t(7)); }); });
}
// function 55248
Value w1946(const Call& c) { Globals& G = *now_; (void)c;   Box* l_18627 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value(({ double t31719 = G.OURS_233; (t31719 + ({ double t31718 = G.LANE_232; (t31718 * (num(l_18627->v) - 0.5)); })); }));
}
// done2 55253
Value f1952(Box* l_18635, Value c2_18509, Value PX_18510, Value X02_18523, Value dX_18525, Box* mid5_18549, Value Q4_18521, Value a2_18634, Value PY_18511, Value H6_18527, Value b_18633, Value css12_18513, Value mixc17_18514, Value L3_18515) { 
if (less(lengthOf(l_18635->v, SITE(20751)), Value(1.0), 1)) {
{
(void)({ const Value t31732 = c2_18509; invoke(t31732, NM(174), SITE(20752), nullptr, uint32_t(0)); });
(void)({ const Value t31733 = l_18635->v; ({ const Value t31734[] = {Value(function(w1953, "", 2, {c2_18509, PX_18510, X02_18523, dX_18525, Value(reinterpret_cast<uint64_t>(mid5_18549), 0), Q4_18521, a2_18634, PY_18511, H6_18527}, 2))}; invoke(t31733, NM(21), SITE(20753), t31734, uint32_t(1)); }); });
for (Walk t31735(({ const Value t31736 = l_18635->v; invoke(t31736, NM(216), SITE(20754), nullptr, uint32_t(0)); })); t31735.next();) { Value i_18641 = t31735.now();
(void)({ const Value t31737 = c2_18509; ({ const Value t31738[] = {({ const Value t31739[] = {add(X02_18523, Value((num(i_18641) * num(dX_18525)))), Value(({ double t31740 = f1954(element(Q4_18521, i_18641)); (t31740 + (num(b_18633) * f1951(i_18641, Q4_18521))); }))}; call(PX_18510, undefined, t31739, uint32_t(2)); }), ({ const Value t31741[] = {({ const Value t31742[] = {add(X02_18523, Value((num(i_18641) * num(dX_18525))))}; call(H6_18527, undefined, t31742, uint32_t(1)); }), Value(({ double t31743 = f1954(element(Q4_18521, i_18641)); (t31743 + (num(b_18633) * f1951(i_18641, Q4_18521))); }))}; call(PY_18511, undefined, t31741, uint32_t(2)); })}; invoke(t31737, NM(180), SITE(20755), t31738, uint32_t(2)); }); });
}
(void)({ const Value t31744 = c2_18509; invoke(t31744, NM(179), SITE(20756), nullptr, uint32_t(0)); });
(void)({ const Value t31746 = ({ const Value t31745[] = {f1924(listed({Value(62.0), Value(128.0), Value(86.0)}), mixc17_18514, L3_18515), Value(0.82)}; call(css12_18513, undefined, t31745, uint32_t(2)); }); set(c2_18509, NM(25), t31746, SITE(20757)); t31746; });
(void)({ const Value t31747 = c2_18509; invoke(t31747, NM(176), SITE(20758), nullptr, uint32_t(0)); });
}
}
(void)(l_18635->v = Value(array()));
return undefined;
}
// function 55925
Value w2011(const Call& c) { (void)c;   const Value M0_18957 = c.fn->held_()[0]; const double grey_18936 = num(c.fn->held_()[1]); const Value land2_18960 = c.fn->held_()[2]; const Value dusty2_18938 = c.fn->held_()[3]; const Value share__18945 = c.fn->held_()[4];  Value o_19095 = c[0]; 
return f2010(o_19095, M0_18957, grey_18936, land2_18960, dusty2_18938, share__18945);
}
// function 58715
Value w2129(const Call& c) { (void)c;   Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35979 = c2_19382->v; invoke(t35979, NM(176), SITE(23168), nullptr, uint32_t(0)); });
}
// laneTxt 60680
Value f2264(Value t_21372, Value x_21373, Value y_21374, Value col_21375, Value size2_21376, Value w2_21377, Box* c2_19382) { Globals& G = *now_; 
(void)({ Value t38779 = c2_19382->v; ({ const Value t38778 = ({ const Value t38777[] = {size2_21376, w2_21377}; call(G.F_31, undefined, t38777, uint32_t(2)); }); set(t38779, NM(24), t38778, SITE(24785)); t38778; }); });
(void)({ const Value t38780 = TX(11); set(c2_19382->v, NM(28), t38780, SITE(24786)); t38780; });
(void)({ const Value t38781 = col_21375; set(c2_19382->v, NM(25), t38781, SITE(24787)); t38781; });
(void)({ const Value t38782 = c2_19382->v; ({ const Value t38783[] = {t_21372, x_21373, y_21374}; invoke(t38782, NM(29), SITE(24788), t38783, uint32_t(3)); }); });
(void)({ const Value t38784 = TX(12); set(c2_19382->v, NM(28), t38784, SITE(24789)); t38784; });
return undefined;
}
Value w2264(const Call& c) { (void)c; Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2264(c[0], c[1], c[2], c[3], c[4], c[5], c2_19382)); }
// function 61049
Value w2298(const Call& c) { (void)c;   const Value st4_19385 = c.fn->held_()[0]; Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* myX_19645 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carY_19644 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* me_19633 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pitch_19646 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* mine5_19649 = reinterpret_cast<Box*>(c.fn->held_()[6].b);   
return ({ const Value t39417 = st4_19385; ({ const Value t39418[] = {c2_19382->v, myX_19645->v, carY_19644->v, me_19633->v, pitch_19646->v, mine5_19649->v}; invoke(t39417, NM(957), SITE(25226), t39418, uint32_t(6)); }); });
}
// function 61681
Value w2460(const Call& c) { Globals& G = *now_; (void)c;   const Value p_22444 = c.fn->held_()[0]; const double half5_22447 = num(c.fn->held_()[1]);  Value m3_22448 = c[0]; Value o_22449 = c[1]; 
return Value(Jmin(num(m3_22448), num(({ const Value t40790[] = {Value((((({ double t40791 = std::fabs((num(element(o_22449, 0.0)) - num(p_22444))); (t40791 - num(element(o_22449, 1.0))); }) - half5_22447) - 5.0) / 8.0))}; call(G.clamp4_224, undefined, t40790, uint32_t(1)); }))));
}
// function 64776
Value w2509(const Call& c) { (void)c;   const Value c2_22665 = c.fn->held_()[0];  Value p_22697 = c[0]; Value i_22698 = c[1]; 
return ({ const Value t41441 = c2_22665; const Value t41442 = element(t41441, (truthy(i_22698) ? TX(106) : TX(107))); ({ const Value t41443[] = {element(p_22697, 0.0), element(p_22697, 1.0)}; call(t41442, t41441, t41443, uint32_t(2)); }); });
}
// low_ 64883
Value f2514(double b_22774, Value feet4_22768, Value Rw_22767, Value K_22749, Value n3_22750, Value z_22751) { 
Value v_22775 = ({ const Value t41563 = feet4_22768; ({ const Value t41564[] = {Value(b_22774)}; invoke(t41563, NM(191), SITE(26642), t41564, uint32_t(1)); }); });
if (({ Value t41565 = v_22775; equal(t41565, ({ 0.0; undefined; })); })) {
{
(void)(v_22775 = Value(1000000000.0));
{ double e_22776 = (-40.0);
for (; (e_22776 <= 40.0); (void)(e_22776 = (e_22776 + 5.0))) {
(void)(v_22775 = Value(({ Value t41570 = v_22775; Jmin(num(t41570), num(({ Value t41569 = get(Rw_22767, NM(197), SITE(26643)); element(t41569, ({ const Value t41567 = get(K_22749, NM(78), SITE(26644)); ({ const Value t41568[] = {n3_22750, get(K_22749, NM(196), SITE(26645)), Value(((b_22774 * 32.0) + e_22776))}; invoke(t41567, NM(1404), SITE(26646), t41568, uint32_t(3)); }); })); }))); })));
} }
(void)({ const Value t41571 = feet4_22768; ({ const Value t41572[] = {Value(b_22774), (v_22775 = Value(({ Value t41576 = add(get(K_22749, NM(642), SITE(26647)), Value(3.0)); Jmax(num(t41576), ({ Value t41575 = get(K_22749, NM(309), SITE(26648)); Jmin(num(t41575), num(({ const Value t41573 = K_22749; ({ const Value t41574[] = {v_22775, z_22751}; invoke(t41573, NM(312), SITE(26649), t41574, uint32_t(2)); }); }))); })); })))}; invoke(t41571, NM(194), SITE(26650), t41572, uint32_t(2)); }); });
}
}
return v_22775;
}
// granite 66598
Value f2577(Value K_23230, Value n3_23231, Value z_23232, Value i0_23233, Value N8_23234, Value x02_23235, Value dx_23236) { Globals& G = *now_; 
const Value t42449 = K_23230; needObject(t42449); Value c2_23237 = get(t42449, NM(154), SITE(27187)); Value css12_23238 = get(t42449, NM(248), SITE(27188)); Value mixc17_23239 = get(t42449, NM(249), SITE(27189)); Value L3_23240 = get(t42449, NM(186), SITE(27190)); Value sd_23241 = get(get(K_23230, NM(144), SITE(27191)), NM(131), SITE(27192)); double G17_23242 = (num(z_23232) * 0.34); double m3_23243 = ({ Value t42450 = get(K_23230, NM(196), SITE(27193)); (num(t42450) / num(add(z_23232, get(K_23230, NM(300), SITE(27194))))); }); Value on13_23244 = ({ const Value t42451[] = {K_23230, TX(1949)}; call(G.share2_2145, undefined, t42451, uint32_t(2)); }); double a2_23245 = (std::floor(((num(i0_23233) * num(dx_23236)) / G17_23242)) - 1.0); double b_23246 = (std::ceil(((num(add(i0_23233, N8_23234)) * num(dx_23236)) / G17_23242)) + 1.0); Value base10_23247 = ({ const Value t42452 = K_23230; ({ const Value t42453[] = {z_23232, ({ const Value t42454 = K_23230; ({ const Value t42455[] = {({ const Value t42456 = L3_23240; ({ const Value t42457[] = {listed({Value(196.0), Value(160.0), Value(128.0)})}; invoke(t42456, NM(282), SITE(27195), t42457, uint32_t(1)); }); }), Value(0.5)}; invoke(t42454, NM(296), SITE(27196), t42455, uint32_t(2)); }); })}; invoke(t42452, NM(299), SITE(27197), t42453, uint32_t(2)); }); }); Value dark5_23248 = ({ const Value t42458[] = {base10_23247, get(L3_23240, NM(78), SITE(27198)), Value(0.45)}; call(mixc17_23239, undefined, t42458, uint32_t(3)); }); Value sun_23249 = ({ const Value t42459[] = {K_23230}; call(G.sunSide_2105, undefined, t42459, uint32_t(1)); });
{ Box* g_23250 = box(Value(a2_23245));
for (bool t42460 = false;; t42460 = true) { if (t42460) { g_23250 = box(g_23250->v); (g_23250->v = Value((num(g_23250->v) + 1.0)));
 } if (!less(g_23250->v, Value(b_23246), 2)) break;
{

if (less(f2578(0.0, sd_23241, g_23250, n3_23231), Value(0.5), 1)) {
continue;
}
double X_23252 = (num(({ Value t42461 = add(g_23250->v, Value(0.2)); add(t42461, Value((0.6 * num(f2578(1.0, sd_23241, g_23250, n3_23231))))); })) * G17_23242);
if (less(({ const Value t42462[] = {Value(X_23252)}; call(on13_23244, undefined, t42462, uint32_t(1)); }), Value(0.8), 0)) {
continue;
}
Value y02_23253 = add(({ const Value t42463 = K_23230; ({ const Value t42464[] = {({ const Value t42465 = get(K_23230, NM(78), SITE(27199)); ({ const Value t42466[] = {Value(X_23252), z_23232}; invoke(t42465, NM(53), SITE(27200), t42466, uint32_t(2)); }); }), z_23232}; invoke(t42463, NM(312), SITE(27201), t42464, uint32_t(2)); }); }), Value(2.0)); Value x_23254 = ({ const Value t42467 = K_23230; ({ const Value t42468[] = {Value(X_23252), z_23232}; invoke(t42467, NM(311), SITE(27202), t42468, uint32_t(2)); }); }); double w_23255 = ((num(z_23232) * (0.07 + (0.1 * num(f2578(2.0, sd_23241, g_23250, n3_23231))))) * m3_23243); double h4_23256 = (w_23255 * (0.24 + (0.3 * num(f2578(3.0, sd_23241, g_23250, n3_23231))))); double k_23257 = 9.0;
if (((({ Value t42469 = add(x_23254, Value(w_23255)); less(t42469, get(get(K_23230, NM(107), SITE(27203)), NM(7), SITE(27204)), 0); }) || ({ double t42470 = (num(x_23254) - w_23255); less(Value(t42470), get(K_23230, NM(315), SITE(27205)), 1); })) || (w_23255 < 5.0))) {
continue;
}
Value l_23258 = Value(array());
{ double e_23260 = 0.0;
for (; (e_23260 < k_23257); (e_23260 = (e_23260 + 1.0))) {
{
double u_23261 = ((((e_23260 + 0.5) / k_23257) * 2.0) - 1.0); double up6_23262 = (std::sqrt((1.0 - (u_23261 * u_23261))) * (0.5 + (0.5 * num(({ const Value t42472[] = {sd_23241, g_23250->v, Value(e_23260), n3_23231}; call(G.hash_228, undefined, t42472, uint32_t(4)); })))));
{ double q2_23263 = 0.0;
for (; (q2_23263 < 2.0); (q2_23263 = (q2_23263 + 1.0))) {
(void)({ const Value t42474 = l_23258; ({ const Value t42475[] = {listed({add(x_23254, Value(((u_23261 * w_23255) * 0.9))), Value((num(y02_23253) - ((h4_23256 * up6_23262) * (truthy(q2_23263) ? 0.42 : 0.86)))), Value((w_23255 * (0.13 + (0.1 * num(({ const Value t42476[] = {sd_23241, g_23250->v, Value(({ double t42477 = e_23260; (t42477 + (20.0 * q2_23263)); }))}; call(G.hash_228, undefined, t42476, uint32_t(3)); })))))), Value((h4_23256 * (0.2 + (0.16 * num(({ const Value t42478[] = {sd_23241, g_23250->v, Value(({ double t42479 = (e_23260 + 50.0); (t42479 + q2_23263); }))}; call(G.hash_228, undefined, t42478, uint32_t(3)); }))))))})}; invoke(t42474, NM(2), SITE(27206), t42475, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t42480 = l_23258; ({ const Value t42481[] = {Value(function(w2579, "", 2, {}, 2))}; invoke(t42480, NM(67), SITE(27207), t42481, uint32_t(1)); }); });
for (Walk t42482(l_23258); t42482.next();) { const Value t42483 = listOf(t42482.now()); Value cx_23266 = element(t42483, 0.0); Value cy_23267 = element(t42483, 1.0); Value rx_23268 = element(t42483, 2.0); Value ry_23269 = element(t42483, 3.0);
{
(void)({ const Value t42484 = c2_23237; invoke(t42484, NM(174), SITE(27208), nullptr, uint32_t(0)); });
(void)({ const Value t42485 = c2_23237; ({ const Value t42486[] = {cx_23266, cy_23267, rx_23268, ry_23269, Value(0.0), Value(0.0), Value(G.TAU7_420)}; invoke(t42485, NM(175), SITE(27209), t42486, uint32_t(7)); }); });
(void)({ const Value t42487 = c2_23237; ({ const Value t42488[] = {Value((num(cx_23266) - num(rx_23268))), cy_23267, Value((2.0 * num(rx_23268))), Value(Jmax(0.0, (num(y02_23253) - num(cy_23267))))}; invoke(t42487, NM(229), SITE(27210), t42488, uint32_t(4)); }); });
(void)({ const Value t42490 = ({ const Value t42489[] = {base10_23247}; call(css12_23238, undefined, t42489, uint32_t(1)); }); set(c2_23237, NM(25), t42490, SITE(27211)); t42490; });
(void)({ const Value t42491 = c2_23237; invoke(t42491, NM(176), SITE(27212), nullptr, uint32_t(0)); });
(void)({ const Value t42492 = c2_23237; invoke(t42492, NM(174), SITE(27213), nullptr, uint32_t(0)); });
(void)({ const Value t42493 = c2_23237; ({ const Value t42494[] = {Value((num(cx_23266) - ((num(sun_23249) * num(rx_23268)) * 0.3))), add(cy_23267, Value((num(ry_23269) * 0.28))), Value((num(rx_23268) * 0.7)), Value((num(ry_23269) * 0.7)), Value(0.0), Value(0.0), Value(G.TAU7_420)}; invoke(t42493, NM(175), SITE(27214), t42494, uint32_t(7)); }); });
(void)({ const Value t42496 = ({ const Value t42495[] = {dark5_23248, Value(0.42)}; call(css12_23238, undefined, t42495, uint32_t(2)); }); set(c2_23237, NM(25), t42496, SITE(27215)); t42496; });
(void)({ const Value t42497 = c2_23237; invoke(t42497, NM(176), SITE(27216), nullptr, uint32_t(0)); });
if (less(rx_23268, Value(6.0), 1)) {
{
(void)({ const Value t42498 = c2_23237; invoke(t42498, NM(174), SITE(27217), nullptr, uint32_t(0)); });
(void)({ const Value t42499 = c2_23237; ({ const Value t42500[] = {cx_23266, cy_23267, rx_23268, ry_23269, Value(0.0), Value((M_PI * 1.02)), Value((M_PI * 1.98))}; invoke(t42499, NM(175), SITE(27218), t42500, uint32_t(7)); }); });
(void)({ const Value t42503 = ({ const Value t42501[] = {({ const Value t42502[] = {base10_23247, G.BLACK2_423, Value(0.5)}; call(mixc17_23239, undefined, t42502, uint32_t(3)); }), Value(0.45)}; call(css12_23238, undefined, t42501, uint32_t(2)); }); set(c2_23237, NM(173), t42503, SITE(27219)); t42503; });
(void)({ const double t42504 = 0.8; set(c2_23237, NM(177), Value(t42504), SITE(27220)); t42504; });
(void)({ const Value t42505 = c2_23237; invoke(t42505, NM(178), SITE(27221), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// function 67144
Value w2636(const Call& c) { (void)c;   const double w_23577 = num(c.fn->held_()[0]); const double g_23585 = num(c.fn->held_()[1]);  Value b_23597 = c[0]; 
return listed({listed({Value(((w_23577 - g_23585) + 0.7)), b_23597}), listed({Value((w_23577 - 0.7)), b_23597})});
}
// suburbWall 67192
Value f2640(Value K_23616) { Globals& G = *now_; 
double z_23617 = 92.0; double m3_23618 = ({ Value t43290 = get(K_23616, NM(196), SITE(27653)); (num(t43290) / num(add(Value(z_23617), get(K_23616, NM(300), SITE(27654))))); }); Value sd_23619 = get(get(K_23616, NM(144), SITE(27655)), NM(131), SITE(27656)); double G17_23620 = 23.0; Value xl_23621 = ({ const Value t43291 = K_23616; ({ const Value t43292[] = {get(K_23616, NM(77), SITE(27657)), Value(z_23617)}; invoke(t43291, NM(311), SITE(27658), t43292, uint32_t(2)); }); }); double a2_23622 = (std::floor((({ Value t43293 = get(K_23616, NM(77), SITE(27659)); (num(t43293) - ((num(xl_23621) - num(get(get(K_23616, NM(107), SITE(27660)), NM(7), SITE(27661)))) / m3_23618)); }) / G17_23620)) - 1.0); double b_23623 = std::ceil((num(({ Value t43294 = get(K_23616, NM(77), SITE(27662)); add(t43294, Value(((num(get(K_23616, NM(315), SITE(27663))) - num(xl_23621)) / m3_23618))); })) / G17_23620)); Value on13_23624 = ({ const Value t43295[] = {K_23616, TX(1986)}; call(G.share2_2145, undefined, t43295, uint32_t(2)); });
{ Box* i_23625 = box(Value(a2_23622));
for (bool t43296 = false;; t43296 = true) { if (t43296) { i_23625 = box(i_23625->v); (i_23625->v = Value((num(i_23625->v) + 1.0)));
 } if (!less(i_23625->v, Value(b_23623), 2)) break;
{
double X_23626 = (num(i_23625->v) * G17_23620);
if (truthy(({ const bool t43304 = ((less(({ const Value t43297[] = {Value(X_23626)}; call(on13_23624, undefined, t43297, uint32_t(1)); }), Value(0.5), 0) || !truthy(({ const Value t43298 = get(K_23616, NM(212), SITE(27664)); ({ const Value t43299[] = {Value(function(w2641, "", 1, {Value(X_23626), Value(G17_23620)}, 2))}; invoke(t43298, NM(55), SITE(27665), t43299, uint32_t(1)); }); }))) || !truthy(({ const Value t43300 = K_23616; ({ const Value t43301[] = {Value(X_23626), Value(40.0)}; invoke(t43300, NM(320), SITE(27666), t43301, uint32_t(2)); }); }))); t43304 ? Value(t43304) : ({ const Value t43302 = get(K_23616, NM(212), SITE(27667)); ({ const Value t43303[] = {Value(function(w2642, "", 1, {Value(X_23626), Value(G17_23620)}, 2))}; invoke(t43302, NM(55), SITE(27668), t43303, uint32_t(1)); }); }); }))) {
continue;
}
Value r_23627 = Value(function(w2643, "r", 1, {sd_23619, Value(reinterpret_cast<uint64_t>(i_23625), 0)}, 2)); Value P15_23628 = ({ const Value t43305 = global(NM(50), SITE(27669)); ({ const Value t43306[] = {f128(K_23616, made(SHAPE(38), {({ const Value t43307 = K_23616; ({ const Value t43308[] = {Value(X_23626), Value(z_23617)}; invoke(t43307, NM(311), SITE(27670), t43308, uint32_t(2)); }); }), add(({ const Value t43309 = K_23616; ({ const Value t43310[] = {({ const Value t43311 = get(K_23616, NM(78), SITE(27671)); ({ const Value t43312[] = {Value((X_23626 + (G17_23620 / 2.0))), Value(z_23617)}; invoke(t43311, NM(53), SITE(27672), t43312, uint32_t(2)); }); }), Value(z_23617)}; invoke(t43309, NM(312), SITE(27673), t43310, uint32_t(2)); }); }), Value(2.0)), Value(m3_23618), ({ const Value t43313[] = {K_23616, Value(z_23617)}; call(G.near23_2010, undefined, t43313, uint32_t(2)); }), ({ const Value t43314 = K_23616; ({ const Value t43315[] = {get(K_23616, NM(48), SITE(27674)), Value(0.5)}; invoke(t43314, NM(248), SITE(27675), t43315, uint32_t(2)); }); }), r_23627}), undefined), made(SHAPE(447), {K_23616})}; invoke(t43305, NM(443), SITE(27676), t43306, uint32_t(2)); }); });
if (less(f2643(Value(0.0), sd_23619, i_23625), Value(0.84), 0)) {
(void)({ double t43316 = double(i32(num(i_23625->v)) & i32(1023.0)); f2631(P15_23628, 19.0, t43316, less(f2643(Value(2.0), sd_23619, i_23625), Value(0.5), 0)); });
} else {
(void)({ const Value t43317[] = {P15_23628, Value(10.0), Value(0.0), Value(9.0), Value(double(i32(num(i_23625->v)) & i32(15.0)))}; call(G.palm2_1960, undefined, t43317, uint32_t(5)); });
}
(void)({ const Value t43318 = P15_23628; ({ const Value t43319[] = {Value((-0.5)), Value((-0.6)), Value((G17_23620 + 1.0)), Value(1.9), listed({Value(194.0), Value(166.0), Value(136.0)})}; invoke(t43318, NM(107), SITE(27677), t43319, uint32_t(5)); }); });
}
} }
return undefined;
}
// halo3 71707
Value f2674(Value K_23882) { Globals& G = *now_; 
double v_23883 = ({ Value t43888 = get(get(K_23882, NM(186), SITE(27999)), NM(218), SITE(28000)); (num(t43888) * num(({ const Value t43886 = get(K_23882, NM(144), SITE(28001)); ({ const Value t43887[] = {get(K_23882, NM(77), SITE(28002)), call(G.LIGHTS_2292, undefined, nullptr, uint32_t(0))}; invoke(t43886, NM(317), SITE(28003), t43887, uint32_t(2)); }); }))); });
if ((v_23883 < 0.03)) {
return undefined;
}
const Value t43889 = K_23882; needObject(t43889); Value c2_23884 = get(t43889, NM(154), SITE(28004)); Value L3_23885 = get(t43889, NM(186), SITE(28005)); Value y_23886 = ({ const Value t43890 = K_23882; ({ const Value t43891[] = {({ const Value t43892 = get(K_23882, NM(144), SITE(28006)); ({ const Value t43893[] = {get(K_23882, NM(77), SITE(28007))}; invoke(t43892, NM(40), SITE(28008), t43893, uint32_t(1)); }); }), Value(900.0)}; invoke(t43890, NM(312), SITE(28009), t43891, uint32_t(2)); }); }); double H6_23887 = (truthy(get(get(K_23882, NM(107), SITE(28012)), NM(197), SITE(28013))) ? (num(get(get(K_23882, NM(107), SITE(28010)), NM(197), SITE(28011))) * 0.42) : 340.0); Value g_23888 = ({ const Value t43894 = c2_23884; ({ const Value t43895[] = {Value(0.0), Value((num(y_23886) - H6_23887)), Value(0.0), y_23886}; invoke(t43894, NM(280), SITE(28014), t43895, uint32_t(4)); }); });
(void)({ const Value t43896 = g_23888; ({ const Value t43897[] = {Value(0.0), ({ const Value t43898 = K_23882; ({ const Value t43899[] = {listed({Value(150.0), Value(96.0), Value(120.0)}), Value(0.0)}; invoke(t43898, NM(248), SITE(28015), t43899, uint32_t(2)); }); })}; invoke(t43896, NM(43), SITE(28016), t43897, uint32_t(2)); }); });
(void)({ const Value t43900 = g_23888; ({ const Value t43901[] = {Value(0.55), ({ const Value t43902 = K_23882; ({ const Value t43903[] = {listed({Value(176.0), Value(112.0), Value(112.0)}), Value((0.1 * v_23883))}; invoke(t43902, NM(248), SITE(28017), t43903, uint32_t(2)); }); })}; invoke(t43900, NM(43), SITE(28018), t43901, uint32_t(2)); }); });
(void)({ const Value t43904 = g_23888; ({ const Value t43905[] = {Value(1.0), ({ const Value t43906 = K_23882; ({ const Value t43907[] = {listed({Value(255.0), Value(186.0), Value(124.0)}), Value((0.34 * v_23883))}; invoke(t43906, NM(248), SITE(28019), t43907, uint32_t(2)); }); })}; invoke(t43904, NM(43), SITE(28020), t43905, uint32_t(2)); }); });
(void)({ const Value t43908 = g_23888; set(c2_23884, NM(25), t43908, SITE(28021)); t43908; });
(void)({ const Value t43909 = c2_23884; ({ const Value t43910[] = {get(get(K_23882, NM(107), SITE(28022)), NM(7), SITE(28023)), Value((num(y_23886) - H6_23887)), Value(({ Value t43911 = get(K_23882, NM(315), SITE(28024)); (num(t43911) - num(get(get(K_23882, NM(107), SITE(28025)), NM(7), SITE(28026)))); })), Value((H6_23887 + 4.0))}; invoke(t43909, NM(44), SITE(28027), t43910, uint32_t(4)); }); });
(void)({ L3_23885; undefined; });
return undefined;
}
// h4 71789
double f2690(Value X_23984, Value K_23961) { Globals& G = *now_; 
return (9.4 + (0.4 * num(({ const Value t44125[] = {get(get(K_23961, NM(144), SITE(28213)), NM(131), SITE(28214)), Value(1931.0), Value((num(X_23984) / 300.0))}; call(G.noise_229, undefined, t44125, uint32_t(3)); }))));
}
// water2 74193
Value f2744(Value K_24310) { Globals& G = *now_; 
const Value t44856 = K_24310; needObject(t44856); Value c2_24311 = get(t44856, NM(154), SITE(28626)); Value css12_24312 = get(t44856, NM(248), SITE(28627)); Value mixc17_24313 = get(t44856, NM(249), SITE(28628)); Value L3_24314 = get(t44856, NM(186), SITE(28629)); Value PX_24315 = get(t44856, NM(311), SITE(28630)); Value PY_24316 = get(t44856, NM(312), SITE(28631)); Value f3_24317 = get(t44856, NM(196), SITE(28632)); Value dz_24318 = get(t44856, NM(300), SITE(28633)); Value box10_24319 = get(t44856, NM(107), SITE(28634)); Value right_24320 = get(t44856, NM(315), SITE(28635)); Value world_24321 = get(t44856, NM(144), SITE(28636)); Value tone3_24322 = get(t44856, NM(299), SITE(28637)); Value sd_24323 = get(world_24321, NM(131), SITE(28638)); Value top3_24325 = Value(array()); double step4_24326 = 12.0;
bool any2_24327 = false;
{ double x_24340 = (num(get(box10_24319, NM(7), SITE(28639))) - 6.0);
for (; ({ double t44858 = x_24340; less(Value(t44858), add(add(right_24320, Value(6.0)), Value(step4_24326)), 2); }); (void)(x_24340 = (x_24340 + step4_24326))) {
{
Value zf_24341 = Value(330.0); Value X_24342 = Value(0.0);
{ double e_24343 = 0.0;
for (; (e_24343 < 3.0); (e_24343 = (e_24343 + 1.0))) {
{
(void)(X_24342 = ({ Value t44863 = get(K_24310, NM(77), SITE(28640)); add(t44863, Value((({ double t44862 = ({ double t44861 = x_24340; (t44861 - num(({ const Value t44860[] = {get(K_24310, NM(77), SITE(28641)), Value(30.0)}; call(PX_24315, undefined, t44860, uint32_t(2)); }))); }); (t44862 * num(add(zf_24341, dz_24318))); }) / num(f3_24317)))); }));
(void)(zf_24341 = element(f2745(X_24342, sd_24323, world_24321), 1.0));
}
} }
if (less(zf_24341, Value(100.0), 1)) {
(void)(any2_24327 = true);
}
(void)({ const Value t44864 = top3_24325; ({ const Value t44865[] = {listed({Value(x_24340), ({ const Value t44866[] = {Value(G.RIVER2_2379), zf_24341}; call(PY_24316, undefined, t44866, uint32_t(2)); }), X_24342, zf_24341})}; invoke(t44864, NM(2), SITE(28642), t44865, uint32_t(1)); }); });
}
} }
if (!any2_24327) {
return undefined;
}
Value y12_24328 = ({ const Value t44867[] = {Value(G.RIVER2_2379), Value(74.0)}; call(PY_24316, undefined, t44867, uint32_t(2)); }); double y02_24329 = num(({ const Value t44868 = global(NM(14), SITE(28643)); ({ Arr* t44869 = array(1); spread(t44869, ({ const Value t44870 = top3_24325; ({ const Value t44871[] = {Value(function(w2747, "", 1, {}, 2))}; invoke(t44870, NM(16), SITE(28644), t44871, uint32_t(1)); }); })); const Value t44869r = invoke(t44868, NM(302), SITE(28645), t44869->a, uint32_t(t44869->n)); keep(t44869); t44869r; }); })); Value g_24330 = ({ const Value t44872 = c2_24311; ({ const Value t44873[] = {Value(0.0), Value(y02_24329), Value(0.0), Value(Jmax(num(y12_24328), (y02_24329 + 4.0)))}; invoke(t44872, NM(280), SITE(28646), t44873, uint32_t(4)); }); }); Value trees3_24331 = ({ const Value t44874[] = {({ const Value t44875[] = {Value(480.0), ({ const Value t44876 = L3_24314; ({ const Value t44877[] = {listed({Value(88.0), Value(102.0), Value(66.0)})}; invoke(t44876, NM(282), SITE(28647), t44877, uint32_t(1)); }); })}; call(tone3_24322, undefined, t44875, uint32_t(2)); }), get(L3_24314, NM(78), SITE(28648)), Value(0.3)}; call(mixc17_24313, undefined, t44874, uint32_t(3)); }); Value sky2_24332 = ({ const Value t44878[] = {get(L3_24314, NM(13), SITE(28649)), get(L3_24314, NM(289), SITE(28650)), Value(0.6)}; call(mixc17_24313, undefined, t44878, uint32_t(3)); }); Value mud_24333 = ({ const Value t44879[] = {sky2_24332, ({ const Value t44880 = L3_24314; ({ const Value t44881[] = {listed({Value(112.0), Value(108.0), Value(78.0)})}; invoke(t44880, NM(282), SITE(28651), t44881, uint32_t(1)); }); }), Value(0.42)}; call(mixc17_24313, undefined, t44879, uint32_t(3)); });
(void)({ const Value t44882 = g_24330; ({ const Value t44883[] = {Value(0.0), ({ const Value t44884[] = {({ const Value t44885[] = {trees3_24331, mud_24333, Value(0.2)}; call(mixc17_24313, undefined, t44885, uint32_t(3)); })}; call(css12_24312, undefined, t44884, uint32_t(1)); })}; invoke(t44882, NM(43), SITE(28652), t44883, uint32_t(2)); }); });
(void)({ const Value t44886 = g_24330; ({ const Value t44887[] = {Value(0.22), ({ const Value t44888[] = {({ const Value t44889[] = {trees3_24331, mud_24333, Value(0.75)}; call(mixc17_24313, undefined, t44889, uint32_t(3)); })}; call(css12_24312, undefined, t44888, uint32_t(1)); })}; invoke(t44886, NM(43), SITE(28653), t44887, uint32_t(2)); }); });
(void)({ const Value t44890 = g_24330; ({ const Value t44891[] = {Value(0.7), ({ const Value t44892[] = {mud_24333}; call(css12_24312, undefined, t44892, uint32_t(1)); })}; invoke(t44890, NM(43), SITE(28654), t44891, uint32_t(2)); }); });
(void)({ const Value t44893 = g_24330; ({ const Value t44894[] = {Value(1.0), ({ const Value t44895[] = {({ const Value t44896[] = {mud_24333, get(L3_24314, NM(78), SITE(28655)), Value(0.3)}; call(mixc17_24313, undefined, t44896, uint32_t(3)); })}; call(css12_24312, undefined, t44895, uint32_t(1)); })}; invoke(t44893, NM(43), SITE(28656), t44894, uint32_t(2)); }); });

(void)f2748(c2_24311, top3_24325, y12_24328);
(void)({ const Value t44897 = g_24330; set(c2_24311, NM(25), t44897, SITE(28657)); t44897; });
(void)({ const Value t44898 = c2_24311; invoke(t44898, NM(176), SITE(28658), nullptr, uint32_t(0)); });
(void)f180(K_24310, 0.7);
(void)({ const Value t44899 = c2_24311; invoke(t44899, NM(31), SITE(28659), nullptr, uint32_t(0)); });
(void)f2748(c2_24311, top3_24325, y12_24328);
(void)({ const Value t44900 = c2_24311; invoke(t44900, NM(305), SITE(28660), nullptr, uint32_t(0)); });
(void)({ const Value t44901 = c2_24311; invoke(t44901, NM(174), SITE(28661), nullptr, uint32_t(0)); });
(void)({ const Value t44902 = top3_24325; ({ const Value t44903[] = {Value(function(w2749, "", 2, {c2_24311}, 2))}; invoke(t44902, NM(21), SITE(28662), t44903, uint32_t(1)); }); });
(void)({ const Value t44908 = ({ const Value t44904[] = {({ const Value t44905[] = {Value(330.0), ({ const Value t44906 = L3_24314; ({ const Value t44907[] = {listed({Value(214.0), Value(190.0), Value(140.0)})}; invoke(t44906, NM(282), SITE(28663), t44907, uint32_t(1)); }); })}; call(tone3_24322, undefined, t44905, uint32_t(2)); }), Value(0.8)}; call(css12_24312, undefined, t44904, uint32_t(2)); }); set(c2_24311, NM(173), t44908, SITE(28664)); t44908; });
(void)({ const double t44909 = 2.4; set(c2_24311, NM(177), Value(t44909), SITE(28665)); t44909; });
(void)({ const Value t44910 = c2_24311; invoke(t44910, NM(178), SITE(28666), nullptr, uint32_t(0)); });
{ double j_24350 = std::floor(((num(get(K_24310, NM(77), SITE(28667))) - 300.0) / 420.0));
for (; ({ double t44912 = j_24350; (t44912 <= (num(add(get(K_24310, NM(77), SITE(28668)), Value(500.0))) / 420.0)); }); (j_24350 = (j_24350 + 1.0))) {
{
if (less(({ const Value t44913[] = {sd_24323, Value(1840.0), Value(j_24350)}; call(G.hash_228, undefined, t44913, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_24351 = (num(({ double t44915 = j_24350; add(Value(t44915), ({ const Value t44914[] = {sd_24323, Value(1841.0), Value(j_24350)}; call(G.hash_228, undefined, t44914, uint32_t(3)); })); })) * 420.0); const Value t44916 = listOf(f2745(Value(X_24351), sd_24323, world_24321)); Value a2_24352 = element(t44916, 0.0); Value b_24353 = element(t44916, 1.0);
if (less(b_24353, Value(200.0), 0)) {
continue;
}
Value z_24354 = ({ const Value t44917[] = {a2_24352, b_24353, Value((0.35 + (0.4 * num(({ const Value t44918[] = {sd_24323, Value(1842.0), Value(j_24350)}; call(G.hash_228, undefined, t44918, uint32_t(3)); })))))}; call(G.mix3_225, undefined, t44917, uint32_t(3)); }); double m3_24355 = (num(f3_24317) / num(add(z_24354, dz_24318))); double w_24356 = ((18.0 + (26.0 * num(({ const Value t44919[] = {sd_24323, Value(1843.0), Value(j_24350)}; call(G.hash_228, undefined, t44919, uint32_t(3)); })))) * m3_24355); Value x_24357 = ({ const Value t44920[] = {Value(X_24351), z_24354}; call(PX_24315, undefined, t44920, uint32_t(2)); }); Value y_24358 = ({ const Value t44921[] = {Value(G.RIVER2_2379), z_24354}; call(PY_24316, undefined, t44921, uint32_t(2)); });
(void)({ const Value t44922 = c2_24311; invoke(t44922, NM(174), SITE(28669), nullptr, uint32_t(0)); });
(void)({ const Value t44923 = c2_24311; ({ const Value t44924[] = {x_24357, y_24358, Value(w_24356), Value(Jmax(1.3, (0.9 * m3_24355))), Value(0.0), Value(0.0), Value(G.TAU38_2337)}; invoke(t44923, NM(175), SITE(28670), t44924, uint32_t(7)); }); });
(void)({ const Value t44929 = ({ const Value t44925[] = {({ const Value t44926[] = {z_24354, ({ const Value t44927 = L3_24314; ({ const Value t44928[] = {listed({Value(212.0), Value(188.0), Value(138.0)})}; invoke(t44927, NM(282), SITE(28671), t44928, uint32_t(1)); }); })}; call(tone3_24322, undefined, t44926, uint32_t(2)); }), Value(0.95)}; call(css12_24312, undefined, t44925, uint32_t(2)); }); set(c2_24311, NM(25), t44929, SITE(28672)); t44929; });
(void)({ const Value t44930 = c2_24311; invoke(t44930, NM(176), SITE(28673), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t44931[] = {K_24310, made(SHAPE(464), {Value(G.RIVER2_2379), Value(78.0), Value(330.0), Value(93.0), listed({Value(112.0), Value(108.0), Value(78.0)})})}; call(G.waves_6265, undefined, t44931, uint32_t(2)); });
(void)({ const Value t44932 = c2_24311; invoke(t44932, NM(38), SITE(28674), nullptr, uint32_t(0)); });
return undefined;
}
// function 75244
Value w2799(const Call& c) { (void)c;   const Value K_24733 = c.fn->held_()[0]; const Value X_24739 = c.fn->held_()[1]; const Value i_24737 = c.fn->held_()[2];   
{ double j_24785 = 0.0;
for (; (j_24785 < 4.0); (j_24785 = (j_24785 + 1.0))) {
(void)({ const Value t45771 = K_24733; ({ const Value t45772[] = {({ Value t45773 = add(X_24739, Value(2.0)); add(t45773, Value((j_24785 * 1.5))); }), Value(59.4), ({ Obj* t45774 = object(4); copyInto(t45774, ({ const Value t45775 = K_24733; ({ const Value t45776[] = {Value(double(i32(num(add(i_24737, Value(j_24785)))) & i32(1023.0)))}; invoke(t45775, NM(368), SITE(29206), t45776, uint32_t(1)); }); })); t45774->put(NM(138), (truthy(double(i32(j_24785) & i32(1.0))) ? TX(921) : TX(65))); t45774->put(NM(567), TX(985)); t45774->put(NM(139), Value((truthy(double(i32(j_24785) & i32(1.0))) ? (-1.0) : 1.0))); Value{t45774}; })}; invoke(t45771, NM(151), SITE(29207), t45772, uint32_t(3)); }); });
} }
return undefined;
}
// tower3 75776
Value f2816(Value K_24889, Value x_24890, Value y_24891, double w_24892, Value h4_24893, Value o_24894) { Globals& G = *now_; 
const Value t45949 = K_24889; needObject(t45949); Value c2_24895 = get(t45949, NM(154), SITE(29331)); Value L3_24896 = get(t45949, NM(186), SITE(29332)); Value css12_24897 = get(t45949, NM(248), SITE(29333)); Value mixc17_24898 = get(t45949, NM(249), SITE(29334)); double air_24900 = ({ double t45953 = (num(({ const Value t45950 = K_24889; ({ const Value t45951[] = {get(o_24894, NM(133), SITE(29335))}; invoke(t45950, NM(307), SITE(29336), t45951, uint32_t(1)); }); })) * 0.82); (t45953 + (0.1 * num(({ const Value t45952[] = {get(o_24894, NM(133), SITE(29337)), Value(1500.0), Value(8000.0)}; call(G.ease_227, undefined, t45952, uint32_t(3)); })))); }); double n3_24902 = (less(h4_24893, Value(26.0), 1) ? 26.0 : 16.0); Value l_24903 = Value(array()); Value sh3_24904 = ({ const Value t45954[] = {Value(2.2), Value(5.0), f2817(1.0, MISSING, o_24894)}; call(G.mix3_225, undefined, t45954, uint32_t(3)); }); double lean5_24905 = ((num(f2817(2.0, MISSING, o_24894)) - 0.5) * 0.3); double step4_24906 = (less(f2817(3.0, MISSING, o_24894), Value(0.5), 0) ? (0.3 + (0.3 * num(f2817(4.0, MISSING, o_24894)))) : 0.0);
{ double i_24915 = 0.0;
for (; (i_24915 <= n3_24902); (i_24915 = (i_24915 + 1.0))) {
{
double a2_24916 = ((-1.0) + ((2.0 * i_24915) / n3_24902));
double v_24917 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(a2_24916), num(sh3_24904)))), 0.62);
if (truthy(({ const double t45956 = step4_24906; !truthy(t45956) ? Value(t45956) : Value(((a2_24916 * (less(f2817(5.0, MISSING, o_24894), Value(0.5), 0) ? 1.0 : (-1.0))) > 0.25)); }))) {
(void)(v_24917 = (v_24917 * (1.0 - step4_24906)));
}
(void)({ const Value t45957 = l_24903; ({ const Value t45958[] = {listed({add(x_24890, Value((((a2_24916 + ((lean5_24905 * v_24917) * 0.5)) * w_24892) / 2.0))), Value(({ double t45960 = (num(y_24891) - ({ double t45959 = (num(h4_24893) * v_24917); (t45959 * (1.0 + (0.07 * (num(f2817(10.0, i_24915, o_24894)) - 0.5)))); })); (t45960 - (truthy(double(i32(i_24915) & i32(1.0))) ? Jmin(1.8, (num(h4_24893) * 0.03)) : 0.0)); }))})}; invoke(t45957, NM(2), SITE(29338), t45958, uint32_t(1)); }); });
}
} }

(void)f2819(c2_24895, l_24903);
Value leaf4_24908 = f2818(listed({Value(74.0), Value(100.0), Value(58.0)}), mixc17_24898, L3_24896, air_24900);
(void)({ const Value t45962 = ({ const Value t45961[] = {leaf4_24908}; call(css12_24897, undefined, t45961, uint32_t(1)); }); set(c2_24895, NM(25), t45962, SITE(29339)); t45962; });
(void)({ const Value t45963 = c2_24895; invoke(t45963, NM(176), SITE(29340), nullptr, uint32_t(0)); });
if (less(h4_24893, Value(7.0), 0)) {
return undefined;
}
(void)({ const Value t45964 = c2_24895; invoke(t45964, NM(31), SITE(29341), nullptr, uint32_t(0)); });
(void)f2819(c2_24895, l_24903);
(void)({ const Value t45965 = c2_24895; invoke(t45965, NM(305), SITE(29342), nullptr, uint32_t(0)); });
(void)({ const Value t45966 = c2_24895; invoke(t45966, NM(174), SITE(29343), nullptr, uint32_t(0)); });
Value m3_24909 = ({ const Value t45967[] = {Value(Jround((w_24892 / 11.0))), Value(2.0), Value(7.0)}; call(G.clamp4_224, undefined, t45967, uint32_t(3)); });
{ double i_24920 = 0.0;
for (; less(Value(i_24920), m3_24909, 0); (i_24920 = (i_24920 + 1.0))) {
{
double a2_24921 = ((-0.86) + ((1.72 * ({ double t45969 = (i_24920 + 0.5); (t45969 + (0.5 * (num(f2817(20.0, i_24920, o_24894)) - 0.5))); })) / num(m3_24909))); double top3_24922 = ((0.8 - ((0.34 * a2_24921) * a2_24921)) - (0.22 * num(f2817(21.0, i_24920, o_24894)))); double bot_24923 = (0.1 + (0.3 * num(f2817(22.0, i_24920, o_24894)))); double b_24924 = (w_24892 * (0.045 + (0.05 * num(f2817(23.0, i_24920, o_24894))))); Value X_24925 = add(x_24890, Value((((a2_24921 + (lean5_24905 * 0.3)) * w_24892) / 2.0)));
if (less(f2817(24.0, i_24920, o_24894), Value(0.2), 0)) {
continue;
}
(void)({ const Value t45970 = c2_24895; ({ const Value t45971[] = {Value((num(X_24925) - (b_24924 * 0.7))), Value((num(y_24891) - (num(h4_24893) * top3_24922)))}; invoke(t45970, NM(181), SITE(29344), t45971, uint32_t(2)); }); });
(void)({ const Value t45972 = c2_24895; ({ const Value t45973[] = {add(X_24925, Value((b_24924 * 0.4))), Value((num(y_24891) - (num(h4_24893) * (top3_24922 + 0.06))))}; invoke(t45972, NM(180), SITE(29345), t45973, uint32_t(2)); }); });
(void)({ const Value t45974 = c2_24895; ({ const Value t45975[] = {add(X_24925, Value(b_24924)), Value((num(y_24891) - (num(h4_24893) * num(({ const Value t45976[] = {Value(top3_24922), Value(bot_24923), Value(0.35)}; call(G.mix3_225, undefined, t45976, uint32_t(3)); })))))}; invoke(t45974, NM(180), SITE(29346), t45975, uint32_t(2)); }); });
(void)({ const Value t45977 = c2_24895; ({ const Value t45978[] = {add(X_24925, Value((b_24924 * 0.7))), Value((num(y_24891) - (num(h4_24893) * num(({ const Value t45979[] = {Value(top3_24922), Value(bot_24923), Value(0.6)}; call(G.mix3_225, undefined, t45979, uint32_t(3)); })))))}; invoke(t45977, NM(180), SITE(29347), t45978, uint32_t(2)); }); });
(void)({ const Value t45980 = c2_24895; ({ const Value t45981[] = {add(X_24925, Value((b_24924 * 0.9))), Value((num(y_24891) - (num(h4_24893) * bot_24923)))}; invoke(t45980, NM(180), SITE(29348), t45981, uint32_t(2)); }); });
(void)({ const Value t45982 = c2_24895; ({ const Value t45983[] = {Value((num(X_24925) - (b_24924 * 0.5))), Value((num(y_24891) - (num(h4_24893) * (bot_24923 - 0.03))))}; invoke(t45982, NM(180), SITE(29349), t45983, uint32_t(2)); }); });
(void)({ const Value t45984 = c2_24895; ({ const Value t45985[] = {Value((num(X_24925) - (b_24924 * 1.1))), Value((num(y_24891) - (num(h4_24893) * num(({ const Value t45986[] = {Value(top3_24922), Value(bot_24923), Value(0.7)}; call(G.mix3_225, undefined, t45986, uint32_t(3)); })))))}; invoke(t45984, NM(180), SITE(29350), t45985, uint32_t(2)); }); });
(void)({ const Value t45987 = c2_24895; ({ const Value t45988[] = {Value((num(X_24925) - (b_24924 * 0.5))), Value((num(y_24891) - (num(h4_24893) * num(({ const Value t45989[] = {Value(top3_24922), Value(bot_24923), Value(0.3)}; call(G.mix3_225, undefined, t45989, uint32_t(3)); })))))}; invoke(t45987, NM(180), SITE(29351), t45988, uint32_t(2)); }); });
(void)({ const Value t45990 = c2_24895; invoke(t45990, NM(179), SITE(29352), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t45992 = ({ const Value t45991[] = {f2818(listed({Value(186.0), Value(176.0), Value(154.0)}), mixc17_24898, L3_24896, air_24900), Value(0.92)}; call(css12_24897, undefined, t45991, uint32_t(2)); }); set(c2_24895, NM(25), t45992, SITE(29353)); t45992; });
(void)({ const Value t45993 = c2_24895; invoke(t45993, NM(176), SITE(29354), nullptr, uint32_t(0)); });
if (less(h4_24893, Value(16.0), 1)) {
{
(void)({ const Value t45995 = ({ const Value t45994[] = {f2818(listed({Value(92.0), Value(88.0), Value(76.0)}), mixc17_24898, L3_24896, air_24900), Value(0.5)}; call(css12_24897, undefined, t45994, uint32_t(2)); }); set(c2_24895, NM(173), t45995, SITE(29355)); t45995; });
(void)({ const double t45996 = 0.7; set(c2_24895, NM(177), Value(t45996), SITE(29356)); t45996; });
(void)({ const Value t45997 = c2_24895; invoke(t45997, NM(178), SITE(29357), nullptr, uint32_t(0)); });
}
}
if (less(h4_24893, Value(16.0), 1)) {
{
(void)({ const Value t45998 = c2_24895; invoke(t45998, NM(174), SITE(29358), nullptr, uint32_t(0)); });
{ double i_24926 = 0.0;
for (; ({ double t46000 = i_24926; (t46000 < (num(m3_24909) * 3.0)); }); (i_24926 = (i_24926 + 1.0))) {
{
Value X_24927 = add(x_24890, Value(((((-0.9) + (1.8 * num(f2817(30.0, i_24926, o_24894)))) * w_24892) / 2.0))); double y02_24928 = (num(y_24891) - (num(h4_24893) * (0.2 + (0.55 * num(f2817(31.0, i_24926, o_24894))))));
(void)({ const Value t46001 = c2_24895; ({ const Value t46002[] = {X_24927, Value(y02_24928)}; invoke(t46001, NM(181), SITE(29359), t46002, uint32_t(2)); }); });
(void)({ const Value t46003 = c2_24895; ({ const Value t46004[] = {add(X_24927, Value(((num(f2817(32.0, i_24926, o_24894)) - 0.5) * 2.0))), Value((y02_24928 + (num(h4_24893) * (0.08 + (0.16 * num(f2817(33.0, i_24926, o_24894)))))))}; invoke(t46003, NM(180), SITE(29360), t46004, uint32_t(2)); }); });
}
} }
(void)({ const Value t46006 = ({ const Value t46005[] = {f2818(listed({Value(56.0), Value(60.0), Value(48.0)}), mixc17_24898, L3_24896, air_24900), Value(0.45)}; call(css12_24897, undefined, t46005, uint32_t(2)); }); set(c2_24895, NM(173), t46006, SITE(29361)); t46006; });
(void)({ const double t46007 = 0.8; set(c2_24895, NM(177), Value(t46007), SITE(29362)); t46007; });
(void)({ const Value t46008 = c2_24895; invoke(t46008, NM(178), SITE(29363), nullptr, uint32_t(0)); });
}
}
Value d_24910 = get(o_24894, NM(277), SITE(29364)); double hard_24911 = ({ double t46009 = (0.2 + (0.5 * num(get(L3_24896, NM(277), SITE(29365))))); (t46009 * (0.35 + (0.65 * num(get(L3_24896, NM(278), SITE(29366)))))); });
(void)({ const Value t46010 = c2_24895; invoke(t46010, NM(174), SITE(29367), nullptr, uint32_t(0)); });
(void)({ const Value t46011 = c2_24895; ({ const Value t46012[] = {Value((num(x_24890) - ((num(d_24910) * w_24892) * 0.02))), Value((num(y_24891) - (num(h4_24893) * 1.1)))}; invoke(t46011, NM(181), SITE(29368), t46012, uint32_t(2)); }); });
(void)({ const Value t46013 = c2_24895; ({ const Value t46014[] = {Value((num(x_24890) - ((num(d_24910) * w_24892) * 0.1))), Value((num(y_24891) - (num(h4_24893) * 0.6)))}; invoke(t46013, NM(180), SITE(29369), t46014, uint32_t(2)); }); });
(void)({ const Value t46015 = c2_24895; ({ const Value t46016[] = {Value((num(x_24890) - ((num(d_24910) * w_24892) * 0.04))), Value((num(y_24891) - (num(h4_24893) * 0.3)))}; invoke(t46015, NM(180), SITE(29370), t46016, uint32_t(2)); }); });
(void)({ const Value t46017 = c2_24895; ({ const Value t46018[] = {Value((num(x_24890) - ((num(d_24910) * w_24892) * 0.12))), add(y_24891, Value(2.0))}; invoke(t46017, NM(180), SITE(29371), t46018, uint32_t(2)); }); });
(void)({ const Value t46019 = c2_24895; ({ const Value t46020[] = {Value((num(x_24890) - (num(d_24910) * w_24892))), add(y_24891, Value(2.0))}; invoke(t46019, NM(180), SITE(29372), t46020, uint32_t(2)); }); });
(void)({ const Value t46021 = c2_24895; ({ const Value t46022[] = {Value((num(x_24890) - (num(d_24910) * w_24892))), Value((num(y_24891) - (num(h4_24893) * 1.1)))}; invoke(t46021, NM(180), SITE(29373), t46022, uint32_t(2)); }); });
(void)({ const Value t46023 = c2_24895; invoke(t46023, NM(179), SITE(29374), nullptr, uint32_t(0)); });
(void)({ const Value t46026 = ({ const Value t46024[] = {({ const Value t46025[] = {f2818(listed({Value(44.0), Value(60.0), Value(50.0)}), mixc17_24898, L3_24896, air_24900), get(L3_24896, NM(78), SITE(29375)), Value(0.2)}; call(mixc17_24898, undefined, t46025, uint32_t(3)); }), Value(hard_24911)}; call(css12_24897, undefined, t46024, uint32_t(2)); }); set(c2_24895, NM(25), t46026, SITE(29376)); t46026; });
(void)({ const Value t46027 = c2_24895; invoke(t46027, NM(176), SITE(29377), nullptr, uint32_t(0)); });
(void)({ const Value t46028 = c2_24895; invoke(t46028, NM(174), SITE(29378), nullptr, uint32_t(0)); });
{ double i_24929 = 0.0;
for (; (i_24929 <= 12.0); (i_24929 = (i_24929 + 1.0))) {
(void)({ const Value t46030 = c2_24895; ({ const Value t46031[] = {Value(({ double t46032 = (num(x_24890) - (w_24892 * 0.6)); (t46032 + (((w_24892 * 1.2) * i_24929) / 12.0)); })), Value((num(y_24891) - (num(h4_24893) * (0.09 + (0.07 * num(f2817(40.0, i_24929, o_24894)))))))}; invoke(t46030, NM(180), SITE(29379), t46031, uint32_t(2)); }); });
} }
(void)({ const Value t46033 = c2_24895; ({ const Value t46034[] = {add(x_24890, Value(w_24892)), add(y_24891, Value(3.0))}; invoke(t46033, NM(180), SITE(29380), t46034, uint32_t(2)); }); });
(void)({ const Value t46035 = c2_24895; ({ const Value t46036[] = {Value((num(x_24890) - w_24892)), add(y_24891, Value(3.0))}; invoke(t46035, NM(180), SITE(29381), t46036, uint32_t(2)); }); });
(void)({ const Value t46037 = c2_24895; invoke(t46037, NM(179), SITE(29382), nullptr, uint32_t(0)); });
(void)({ const Value t46039 = ({ const Value t46038[] = {f2818((truthy(get(o_24894, NM(477), SITE(29383))) ? listed({Value(58.0), Value(62.0), Value(58.0)}) : listed({Value(58.0), Value(84.0), Value(48.0)})), mixc17_24898, L3_24896, air_24900)}; call(css12_24897, undefined, t46038, uint32_t(1)); }); set(c2_24895, NM(25), t46039, SITE(29384)); t46039; });
(void)({ const Value t46040 = c2_24895; invoke(t46040, NM(176), SITE(29385), nullptr, uint32_t(0)); });
(void)({ const Value t46041 = c2_24895; invoke(t46041, NM(38), SITE(29386), nullptr, uint32_t(0)); });
(void)({ const Value t46042 = c2_24895; invoke(t46042, NM(174), SITE(29387), nullptr, uint32_t(0)); });
(void)({ const Value t46043 = l_24903; ({ const Value t46044[] = {Value(function(w2821, "", 2, {c2_24895}, 2))}; invoke(t46043, NM(21), SITE(29388), t46044, uint32_t(1)); }); });
(void)({ const Value t46047 = ({ const Value t46045[] = {({ const Value t46046[] = {get(K_24889, NM(48), SITE(29389)), get(L3_24896, NM(289), SITE(29390)), Value(air_24900)}; call(mixc17_24898, undefined, t46046, uint32_t(3)); }), Value(0.6)}; call(css12_24897, undefined, t46045, uint32_t(2)); }); set(c2_24895, NM(173), t46047, SITE(29391)); t46047; });
(void)({ const double t46048 = 0.9; set(c2_24895, NM(177), Value(t46048), SITE(29392)); t46048; });
(void)({ const Value t46049 = c2_24895; invoke(t46049, NM(178), SITE(29393), nullptr, uint32_t(0)); });
return undefined;
}
// function 89734
Value w3100(const Call& c) { Globals& G = *now_; (void)c;   const Value t_27553 = c.fn->held_()[0]; const Value X_27551 = c.fn->held_()[1]; const Value back5_27556 = c.fn->held_()[2];  Value g_27574 = c[0]; 
double q2_27575 = (num(t_27553) - num(get(g_27574, NM(147), SITE(32547))));
return Value(((({ double t51838 = (num(get(g_27574, NM(8), SITE(32548))) * q2_27575); (t51838 - (((G.G8_2828 / 2.0) * q2_27575) * q2_27575)); }) >= 0.0) && less(Value(std::fabs((num(({ Value t51839 = get(g_27574, NM(108), SITE(32549)); add(t51839, Value((num(get(g_27574, NM(7), SITE(32550))) * q2_27575))); })) - num(X_27551)))), back5_27556, 0)));
}
// function 92231
Value w3233(const Call& c) { (void)c;   const Value U2_28396 = c.fn->held_()[0]; const Value out10_28398 = c.fn->held_()[1]; const Value K_28394 = c.fn->held_()[2]; const Value Q4_28395 = c.fn->held_()[3];  Value i_28399 = c[0]; Value r_28400 = c[1]; 
double X_28401 = (num(add(i_28399, Value(0.5))) * 26.0);
if (!truthy(({ const Value t53743 = U2_28396; ({ const Value t53744[] = {Value(X_28401), Value(56.0), Value(16.0)}; invoke(t53743, NM(1154), SITE(33848), t53744, uint32_t(3)); }); }))) {
return undefined;
}
if (less(({ const Value t53745[] = {Value(0.0)}; call(r_28400, undefined, t53745, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t53746 = out10_28398; ({ const Value t53747[] = {listed({Value(56.0), Value(function(w3234, "", 0, {U2_28396, Value(X_28401), r_28400}, 2))})}; invoke(t53746, NM(2), SITE(33849), t53747, uint32_t(1)); }); });
} else {
if (less(({ const Value t53748[] = {Value(0.0)}; call(r_28400, undefined, t53748, uint32_t(1)); }), Value(0.55), 1)) {
(void)({ const Value t53749 = out10_28398; ({ const Value t53750[] = {listed({Value(55.0), Value(function(w3235, "", 0, {r_28400, K_28394, Q4_28395, U2_28396, Value(X_28401), i_28399}, 2))})}; invoke(t53749, NM(2), SITE(33850), t53750, uint32_t(1)); }); });
} else {
(void)({ const Value t53751 = out10_28398; ({ const Value t53752[] = {listed({Value(55.0), Value(function(w3236, "", 0, {K_28394, Q4_28395, U2_28396, Value(X_28401), i_28399}, 2))})}; invoke(t53751, NM(2), SITE(33851), t53752, uint32_t(1)); }); });
}
}
return undefined;
}
// water4 92557
Value f3266(Value K_28601, Value Q4_28602, Value day17_28603, Value fog_28604) { Globals& G = *now_; 
const Value t54278 = K_28601; needObject(t54278); Value c2_28605 = get(t54278, NM(154), SITE(34119)); Value css12_28606 = get(t54278, NM(248), SITE(34120)); Value mixc17_28607 = get(t54278, NM(249), SITE(34121)); double z0_28608 = 498.0; double z1_28609 = 62.0; Value y02_28610 = ({ const Value t54279 = K_28601; ({ const Value t54280[] = {Value(({ Value t54283 = ({ const Value t54281 = Q4_28602; ({ const Value t54282[] = {get(K_28601, NM(77), SITE(34122))}; invoke(t54281, NM(381), SITE(34123), t54282, uint32_t(1)); }); }); (num(t54283) - G.DEEP2_2968); })), Value(z0_28608)}; invoke(t54279, NM(312), SITE(34124), t54280, uint32_t(2)); }); }); Value y12_28611 = ({ const Value t54284 = K_28601; ({ const Value t54285[] = {Value(({ Value t54288 = ({ const Value t54286 = Q4_28602; ({ const Value t54287[] = {get(K_28601, NM(77), SITE(34125))}; invoke(t54286, NM(381), SITE(34126), t54287, uint32_t(1)); }); }); (num(t54288) - G.DEEP2_2968); })), Value(z1_28609)}; invoke(t54284, NM(312), SITE(34127), t54285, uint32_t(2)); }); }); Value g_28612 = ({ const Value t54289 = c2_28605; ({ const Value t54290[] = {Value(0.0), y02_28610, Value(0.0), y12_28611}; invoke(t54289, NM(280), SITE(34128), t54290, uint32_t(4)); }); }); Value dark5_28613 = ({ const Value t54291[] = {listed({Value(10.0), Value(22.0), Value(34.0)}), listed({Value(24.0), Value(52.0), Value(66.0)}), day17_28603}; call(mixc17_28607, undefined, t54291, uint32_t(3)); });
(void)({ const Value t54292 = g_28612; ({ const Value t54293[] = {Value(0.0), ({ const Value t54294[] = {({ const Value t54295[] = {dark5_28613, fog_28604, Value(0.75)}; call(mixc17_28607, undefined, t54295, uint32_t(3)); })}; call(css12_28606, undefined, t54294, uint32_t(1)); })}; invoke(t54292, NM(43), SITE(34129), t54293, uint32_t(2)); }); });
(void)({ const Value t54296 = g_28612; ({ const Value t54297[] = {Value(0.25), ({ const Value t54298[] = {({ const Value t54299[] = {dark5_28613, fog_28604, Value(0.4)}; call(mixc17_28607, undefined, t54299, uint32_t(3)); })}; call(css12_28606, undefined, t54298, uint32_t(1)); })}; invoke(t54296, NM(43), SITE(34130), t54297, uint32_t(2)); }); });
(void)({ const Value t54300 = g_28612; ({ const Value t54301[] = {Value(1.0), ({ const Value t54302[] = {dark5_28613}; call(css12_28606, undefined, t54302, uint32_t(1)); })}; invoke(t54300, NM(43), SITE(34131), t54301, uint32_t(2)); }); });
(void)({ const Value t54303 = c2_28605; invoke(t54303, NM(31), SITE(34132), nullptr, uint32_t(0)); });
(void)({ const Value t54304 = c2_28605; invoke(t54304, NM(174), SITE(34133), nullptr, uint32_t(0)); });
(void)({ const Value t54305 = c2_28605; ({ const Value t54306[] = {get(get(K_28601, NM(107), SITE(34134)), NM(7), SITE(34135)), y02_28610, Value(({ Value t54307 = get(K_28601, NM(315), SITE(34136)); (num(t54307) - num(get(get(K_28601, NM(107), SITE(34137)), NM(7), SITE(34138)))); })), Value(((num(y12_28611) - num(y02_28610)) + 9.0))}; invoke(t54305, NM(229), SITE(34139), t54306, uint32_t(4)); }); });
(void)({ const Value t54308 = g_28612; set(c2_28605, NM(25), t54308, SITE(34140)); t54308; });
(void)({ const Value t54309 = c2_28605; invoke(t54309, NM(176), SITE(34141), nullptr, uint32_t(0)); });
(void)({ const Value t54310 = c2_28605; invoke(t54310, NM(305), SITE(34142), nullptr, uint32_t(0)); });
double cell3_28614 = 52.0; double z_28615 = 585.0; const Value t54312 = listOf(({ const Value t54311[] = {K_28601, Value(z_28615), Value(46.0)}; call(G.span3_2932, undefined, t54311, uint32_t(3)); })); Value x02_28616 = element(t54312, 0.0); Value x12_28617 = element(t54312, 1.0);
{ Box* i_28618 = box(Value(std::floor((num(x02_28616) / cell3_28614))));
for (bool t54313 = false;; t54313 = true) { if (t54313) { i_28618 = box(i_28618->v); (i_28618->v = Value((num(i_28618->v) + 1.0)));
 } if (!({ Value t54314 = i_28618->v; less(t54314, Value(std::ceil((num(x12_28617) / cell3_28614))), 2); })) break;
{

if (less(f3267(0.0, Q4_28602, z_28615, i_28618), Value(0.7), 1)) {
continue;
}
double X_28620 = (num(({ Value t54315 = add(i_28618->v, Value(0.5)); add(t54315, Value((0.3 * (num(f3267(1.0, Q4_28602, z_28615, i_28618)) - 0.5)))); })) * cell3_28614); Value D10_28621 = ({ double t54316 = double(i32((num(f3267(2.0, Q4_28602, z_28615, i_28618)) * 9.0)) | i32(0.0)); f3144(Q4_28602, Value(z_28615), t54316, made(SHAPE(515), {listed({Value(18.0), Value(80.0)})})); });
if (((({ double t54319 = (X_28620 - (num(get(D10_28621, NM(4), SITE(34143))) / 2.0)); less(Value(t54319), add(({ const Value t54317 = Q4_28602; ({ const Value t54318[] = {Value(z_28615)}; invoke(t54317, NM(120), SITE(34144), t54318, uint32_t(1)); }); }), Value(3.0)), 0); }) || ({ double t54322 = (X_28620 + (num(get(D10_28621, NM(4), SITE(34145))) / 2.0)); (t54322 > (num(({ const Value t54320 = Q4_28602; ({ const Value t54321[] = {Value(z_28615)}; invoke(t54320, NM(121), SITE(34146), t54321, uint32_t(1)); }); })) - 3.0)); })) || ({ Value t54325 = get(D10_28621, NM(197), SITE(34147)); less(t54325, ({ const Value t54323 = Q4_28602; ({ const Value t54324[] = {Value(X_28620), Value(z_28615)}; invoke(t54323, NM(1622), SITE(34148), t54324, uint32_t(2)); }); }), 1); }))) {
continue;
}
(void)f3151(K_28601, Q4_28602, D10_28621, X_28620, Value(z_28615), made(SHAPE(516), {Value(G.DEEP2_2968)}));
}
} }
{
double cell4_28623 = 200.0; double z2_28624 = 520.0;
{ double i_28625 = std::floor((num(element(({ const Value t54327[] = {K_28601, Value(z2_28624), Value(cell4_28623)}; call(G.span3_2932, undefined, t54327, uint32_t(3)); }), 0.0)) / cell4_28623));
for (; ({ double t54329 = i_28625; (t54329 <= std::ceil((num(element(({ const Value t54328[] = {K_28601, Value(z2_28624), Value(cell4_28623)}; call(G.span3_2932, undefined, t54328, uint32_t(3)); }), 1.0)) / cell4_28623))); }); (i_28625 = (i_28625 + 1.0))) {
{
double X_28626 = (i_28625 * cell4_28623); Value R4_28627 = ({ const Value t54330 = Q4_28602; ({ const Value t54331[] = {Value((X_28626 + 50.0)), Value(z2_28624)}; invoke(t54330, NM(264), SITE(34149), t54331, uint32_t(2)); }); });
if (less(R4_28627, Value(30.0), 0)) {
continue;
}
Value xa_28628 = ({ const Value t54332 = K_28601; ({ const Value t54333[] = {Value(X_28626), Value(z2_28624)}; invoke(t54332, NM(311), SITE(34150), t54333, uint32_t(2)); }); }); Value xb_28629 = ({ const Value t54334 = K_28601; ({ const Value t54335[] = {Value((X_28626 + 112.0)), Value(z2_28624)}; invoke(t54334, NM(311), SITE(34151), t54335, uint32_t(2)); }); }); Value y_28630 = ({ const Value t54336 = K_28601; ({ const Value t54337[] = {Value(((({ Value t54340 = ({ const Value t54338 = Q4_28602; ({ const Value t54339[] = {Value(X_28626)}; invoke(t54338, NM(381), SITE(34152), t54339, uint32_t(1)); }); }); (num(t54340) - (2.0 * G.DEEP2_2968)); }) - num(R4_28627)) + 5.0)), Value(z2_28624)}; invoke(t54336, NM(312), SITE(34153), t54337, uint32_t(2)); }); });
(void)({ const Value t54343 = ({ const Value t54341[] = {({ const Value t54342[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_28603}; call(mixc17_28607, undefined, t54342, uint32_t(3)); }), Value(0.3)}; call(css12_28606, undefined, t54341, uint32_t(2)); }); set(c2_28605, NM(25), t54343, SITE(34154)); t54343; });
{ double e_28631 = 0.0;
for (; (e_28631 < 7.0); (e_28631 = (e_28631 + 1.0))) {
(void)({ const Value t54345 = c2_28605; ({ const Value t54346[] = {Value(({ double t54348 = (num(xa_28628) - (3.0 * e_28631)); (t54348 + (5.0 * num(({ const Value t54347[] = {Value(4.0), Value(e_28631), Value((num(get(K_28601, NM(148), SITE(34155))) * 0.3))}; call(G.noise_229, undefined, t54347, uint32_t(3)); })))); })), Value(({ double t54349 = (num(y_28630) - 9.0); (t54349 + (e_28631 * 3.4)); })), Value(({ double t54350 = (num(xb_28629) - num(xa_28628)); (t54350 + (5.0 * e_28631)); })), Value(1.5)}; invoke(t54345, NM(44), SITE(34156), t54346, uint32_t(4)); }); });
} }
}
} }
}
(void)({ const Value t54351 = c2_28605; invoke(t54351, NM(38), SITE(34157), nullptr, uint32_t(0)); });
return undefined;
}
// y 92627
Value f3273(Value X_28679, double h4_28680, Value K_28662, Value Q4_28663, double z_28664) { 
return ({ const Value t54534 = K_28662; ({ const Value t54535[] = {add(({ const Value t54536 = Q4_28663; ({ const Value t54537[] = {X_28679}; invoke(t54536, NM(381), SITE(34269), t54537, uint32_t(1)); }); }), Value(h4_28680)), Value(z_28664)}; invoke(t54534, NM(312), SITE(34270), t54535, uint32_t(2)); }); });
}
// under5 93053
Value f3311(Value K_28973, Value Q4_28974, Value far7_28975, Value z_28976, Value z2_28977, Value P15_28978) { Globals& G = *now_; 
{ double i_28979 = 0.0;
for (; ({ double t55247 = i_28979; less(Value(t55247), lengthOf(G.DZ_2971, SITE(34729)), 0); }); (i_28979 = (i_28979 + 1.0))) {
{
Value Z6_28980 = ({ Value t55248 = G.DZ_2971; element(t55248, i_28979); });
if (((less(Z6_28980, z_28976, 3) || less(Z6_28980, z2_28977, 0)) || less(Z6_28980, Value((num(far7_28975) - 90.0)), 1))) {
continue;
}
double u_28981 = (num(Z6_28980) / 1500.0);
(void)({ Value t55250 = add(Z6_28980, Value(24.0)); f3157(K_28973, Q4_28974, t55250, ({ const Value t55249[] = {((Jmod(i_28979, 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(i_28979, 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))}; call(P15_28978, undefined, t55249, uint32_t(1)); }), MISSING); });
if ((i_28979 == 4.0)) {
(void)f3315(K_28973, Q4_28974, add(Z6_28980, Value(30.0)));
}
if (truthy(Jmod(i_28979, 2.0))) {
(void)f3164(K_28973, Q4_28974, add(Z6_28980, Value(18.0)), 0.6);
}
if (less(Z6_28980, Value(200.0), 1)) {
(void)f3148(K_28973, Q4_28974, Z6_28980, made(SHAPE(507), {Value((40.0 + (num(Z6_28980) * 0.02))), Value((0.82 - (0.3 * double((i_28979 > 4.0))))), listed({Value(18.0), Value(((60.0 + (170.0 * u_28981)) + 40.0))}), Value(0.12)}));
} else {
(void)f3148(K_28973, Q4_28974, Z6_28980, made(SHAPE(512), {(less(Z6_28980, Value(120.0), 1) ? TX(1464) : TX(202)), Value(46.0), Value(0.6), (less(Z6_28980, Value(120.0), 1) ? listed({Value(10.0), Value(34.0)}) : listed({Value(7.0), Value(14.0)}))}));
}
(void)({ double t55251 = (num(Z6_28980) - 10.0); f3263(K_28973, Q4_28974, t55251, (less(Z6_28980, Value(500.0), 1) ? 0.3 : 0.6)); });
if ((i_28979 == 5.0)) {
(void)f3165(K_28973, Q4_28974, (num(Z6_28980) - 30.0), 17.0, undefined);
}
}
} }
return undefined;
}
// function 93125
Value w3327(const Call& c) { Globals& G = *now_; (void)c;   const Value K_29033 = c.fn->held_()[0]; Box* X_29041 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value Q4_29040 = c.fn->held_()[2];   
return ({ const Value t55379[] = {K_29033, X_29041->v, Value(37.3), made(SHAPE(519), {({ const Value t55381 = ({ Value t55380 = made(SHAPE(520), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}); element(t55380, get(Q4_29040, NM(56), SITE(34849))); }); truthy(t55381) ? t55381 : G.WARM20_2875; })})}; call(G.lampPost_2961, undefined, t55379, uint32_t(4)); });
}
// picture2 93234
Value f3349(Value E2_29113, Value key7_29114, double w_29115, double h4_29116, Value draw4_29117) { Globals& G = *now_; 
Value q2_29118 = ({ const Value t55480 = G.pics2_2987; ({ const Value t55481[] = {key7_29114}; invoke(t55480, NM(191), SITE(34923), t55481, uint32_t(1)); }); });
if (!truthy(q2_29118)) {
{
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
if (less(get(G.pics2_2987, NM(192), SITE(34924)), Value(14.0), 1)) {
(void)({ const Value t55482 = G.pics2_2987; ({ const Value t55483[] = {get(({ const Value t55485 = ({ const Value t55484 = G.pics2_2987; invoke(t55484, NM(458), SITE(34925), nullptr, uint32_t(0)); }); invoke(t55485, NM(514), SITE(34926), nullptr, uint32_t(0)); }), NM(515), SITE(34927))}; invoke(t55482, NM(516), SITE(34928), t55483, uint32_t(1)); }); });
}
double D10_29119 = Jmin(3.0, Jmax(1.0, num(({ const Value t55486 = get(global(NM(1140), SITE(34929)), NM(1141), SITE(34930)); truthy(t55486) ? t55486 : Value(1.0); })))); Value el2_29120 = ({ const Value t55487 = global(NM(5), SITE(34931)); ({ const Value t55488[] = {TX(18)}; invoke(t55487, NM(39), SITE(34932), t55488, uint32_t(1)); }); });
(void)({ const double t55489 = std::ceil((w_29115 * D10_29119)); set(el2_29120, NM(27), Value(t55489), SITE(34933)); t55489; });
(void)({ const double t55490 = std::ceil((h4_29116 * D10_29119)); set(el2_29120, NM(40), Value(t55490), SITE(34934)); t55490; });
Value g_29121 = ({ const Value t55491 = el2_29120; ({ const Value t55492[] = {TX(19)}; invoke(t55491, NM(41), SITE(34935), t55492, uint32_t(1)); }); });
if (!truthy(g_29121)) {
return null;
}
(void)({ const Value t55493 = g_29121; ({ const Value t55494[] = {Value(D10_29119), Value(D10_29119)}; invoke(t55493, NM(170), SITE(34936), t55494, uint32_t(2)); }); });
(void)({ const Value t55495 = g_29121; ({ const Value t55496[] = {Value((w_29115 / 2.0)), Value((h4_29116 / 2.0))}; invoke(t55495, NM(195), SITE(34937), t55496, uint32_t(2)); }); });
(void)({ const Value t55497 = TX(86); set(g_29121, NM(171), t55497, SITE(34938)); t55497; });
(void)({ const Value t55498[] = {g_29121}; call(draw4_29117, undefined, t55498, uint32_t(1)); });
(void)({ const Value t55499 = G.pics2_2987; ({ const Value t55500[] = {key7_29114, (q2_29118 = el2_29120)}; invoke(t55499, NM(194), SITE(34939), t55500, uint32_t(2)); }); });
}
}
return q2_29118;
}
// function 95501
Value w3447(const Call& c) { (void)c;   const Value X_29999 = c.fn->held_()[0];  Value b_30015 = c[0]; 
return Value(((equal(get(b_30015, NM(56), SITE(36094)), TX(60)) && less(X_29999, Value((num(get(b_30015, NM(77), SITE(36095))) - 3.0)), 1)) && less(X_29999, add(get(b_30015, NM(75), SITE(36096)), Value(3.0)), 0)));
}
// function 97280
Value w3510(const Call& c) { (void)c;     Value q2_30475 = c[0]; 
return Value(equal(get(q2_30475, NM(56), SITE(36712)), TX(41)));
}
// function 97435
Value w3521(const Call& c) { (void)c;   const double a2_30576 = num(c.fn->held_()[0]);  Value __30582 = c[0]; Value e_30583 = c[1]; 
return add(Value(a2_30576), e_30583);
}
// belltower 99234
Value f3689(Value K_31762, Value P15_31763, double x_31764, Value s2_31765) { Globals& G = *now_; 
Value f3_31766 = ({ const Value t61670[] = {K_31762}; call(G.near6_2424, undefined, t61670, uint32_t(1)); }); Value wood4_31767 = ({ const Value t61671[] = {element(G.WOOD4_3253, 1.0)}; call(f3_31766, undefined, t61671, uint32_t(1)); });
(void)({ const Value t61672 = P15_31763; ({ const Value t61673[] = {Value((x_31764 - 2.6)), Value(0.0), Value(5.2), Value(0.8), ({ const Value t61674[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_31766, undefined, t61674, uint32_t(1)); })}; invoke(t61672, NM(107), SITE(38280), t61673, uint32_t(5)); }); });
(void)({ const Value t61675 = P15_31763; ({ const Value t61676[] = {listed({listed({listed({Value((x_31764 - 2.2)), Value(0.8)}), listed({Value((x_31764 - 1.8)), Value(4.2)})}), listed({listed({Value((x_31764 + 2.2)), Value(0.8)}), listed({Value((x_31764 + 1.8)), Value(4.2)})}), listed({listed({Value((x_31764 - 2.0)), Value(3.6)}), listed({Value((x_31764 + 2.0)), Value(3.6)})})}), wood4_31767, Value(Jmax(1.4, (0.3 * num(get(P15_31763, NM(250), SITE(38281))))))}; invoke(t61675, NM(261), SITE(38282), t61676, uint32_t(3)); }); });
(void)({ const Value t61677 = P15_31763; ({ const Value t61678[] = {listed({listed({Value((x_31764 - 0.75)), Value(1.7)}), listed({Value((x_31764 - 0.7)), Value(3.0), Value((x_31764 - 0.4)), Value(3.4)}), listed({Value(x_31764), Value(3.6), Value((x_31764 + 0.4)), Value(3.4)}), listed({Value((x_31764 + 0.7)), Value(3.0), Value((x_31764 + 0.75)), Value(1.7)})}), ({ const Value t61679[] = {listed({Value(86.0), Value(104.0), Value(92.0)})}; call(f3_31766, undefined, t61679, uint32_t(1)); })}; invoke(t61677, NM(501), SITE(38283), t61678, uint32_t(2)); }); });
double u_31768 = Jmod(num(({ double t61681 = (num(get(K_31762, NM(148), SITE(38284))) / 24.0); add(Value(t61681), ({ const Value t61680[] = {s2_31765, Value(3.0)}; call(G.hash_228, undefined, t61680, uint32_t(2)); })); })), 1.0); double sw_31769 = ((u_31768 < 0.05) ? (std::sin(((u_31768 / 0.05) * M_PI)) * 0.5) : 0.0);
(void)({ const Value t61682 = P15_31763; ({ const Value t61683[] = {listed({listed({listed({Value(((x_31764 - 2.6) + sw_31769)), Value(2.2)}), listed({Value(((x_31764 - 1.2) + sw_31769)), Value(2.2)})})}), ({ const Value t61684[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_31766, undefined, t61684, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P15_31763, NM(250), SITE(38285))))))}; invoke(t61682, NM(261), SITE(38286), t61683, uint32_t(3)); }); });
(void)({ const Value t61685[] = {K_31762, P15_31763, Value(x_31764), Value(4.4), Value(4.1), Value(2.1), ({ const Value t61686[] = {({ Value t61688 = G.TILE5_3252; element(t61688, ({ const Value t61687[] = {s2_31765, Value(3.0)}; call(G.mod2_3211, undefined, t61687, uint32_t(2)); })); })}; call(f3_31766, undefined, t61686, uint32_t(1)); }), made(SHAPE(564), {Value(1.1)})}; call(G.roof2_3166, undefined, t61685, uint32_t(8)); });
return undefined;
}
// nakamise 99243
Value f3690(Value K_31770, Value i_31771, Value T5_31772) { Globals& G = *now_; 
Value P15_31773 = ({ const Value t61689[] = {K_31770, T5_31772}; call(G.at7_3264, undefined, t61689, uint32_t(2)); }); Value f3_31774 = ({ const Value t61690[] = {K_31770}; call(G.near6_2424, undefined, t61690, uint32_t(1)); }); const Value t61691 = K_31770; needObject(t61691); Value L3_31775 = get(t61691, NM(186), SITE(38287)); Value s2_31776 = get(i_31771, NM(131), SITE(38288)); double n3_31777 = 6.0; double w_31778 = 3.6; Value GOODS4_31779 = listed({listed({TX(2360), listed({Value(214.0), Value(160.0), Value(90.0)})}), listed({TX(2361), listed({Value(200.0), Value(140.0), Value(80.0)})}), listed({TX(2362), listed({Value(90.0), Value(130.0), Value(190.0)})}), listed({TX(2363), listed({Value(230.0), Value(90.0), Value(80.0)})}), listed({TX(2364), listed({Value(120.0), Value(90.0), Value(150.0)})}), listed({TX(2365), listed({Value(230.0), Value(190.0), Value(110.0)})}), listed({TX(2366), listed({Value(120.0), Value(190.0), Value(210.0)})}), listed({TX(2367), listed({Value(200.0), Value(60.0), Value(60.0)})})}); Value t_31780 = ({ const Value t61692[] = {K_31770}; call(G.hourOf_3146, undefined, t61692, uint32_t(1)); }); bool open11_31781 = (less(t_31780, Value(9.0), 1) && less(t_31780, Value(19.5), 0));
{ double e_31782 = 0.0;
for (; (e_31782 < n3_31777); (e_31782 = (e_31782 + 1.0))) {
{
double a2_31783 = ((e_31782 - (n3_31777 / 2.0)) * w_31778); const Value t61695 = listOf(element(GOODS4_31779, ({ const Value t61694[] = {add(s2_31776, Value(e_31782)), Value(8.0)}; call(G.mod2_3211, undefined, t61694, uint32_t(2)); }))); Value name_31784 = element(t61695, 0.0); Value q2_31785 = element(t61695, 1.0);
(void)({ const Value t61696 = P15_31773; ({ const Value t61697[] = {Value(a2_31783), Value(0.0), Value(w_31778), Value(4.4), ({ const Value t61698[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(f3_31774, undefined, t61698, uint32_t(1)); })}; invoke(t61696, NM(107), SITE(38289), t61697, uint32_t(5)); }); });
if (open11_31781) {
{
(void)({ const Value t61699 = P15_31773; ({ const Value t61700[] = {Value((a2_31783 + 0.25)), Value(0.0), Value((w_31778 - 0.5)), Value(2.6), ({ const Value t61701 = K_31770; ({ const Value t61702[] = {({ const Value t61703 = K_31770; ({ const Value t61704[] = {({ const Value t61705 = L3_31775; ({ const Value t61706[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; invoke(t61705, NM(282), SITE(38290), t61706, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.25 + (0.65 * num(({ const Value t61707[] = {K_31770}; call(G.eve3_3157, undefined, t61707, uint32_t(1)); })))))}; invoke(t61703, NM(249), SITE(38291), t61704, uint32_t(3)); }); })}; invoke(t61701, NM(248), SITE(38292), t61702, uint32_t(1)); }); })}; invoke(t61699, NM(107), SITE(38293), t61700, uint32_t(5)); }); });
{ double k_31786 = 0.0;
for (; (k_31786 < 10.0); (k_31786 = (k_31786 + 1.0))) {
(void)({ const Value t61709 = P15_31773; ({ const Value t61710[] = {Value(((a2_31783 + 0.35) + (Jmod(k_31786, 5.0) * 0.58))), Value((0.5 + (0.5 * double(i32((k_31786 / 5.0)) | i32(0.0))))), Value(0.5), Value(0.36), ({ const Value t61711[] = {({ const Value t61712 = K_31770; ({ const Value t61713[] = {q2_31785, ({ Value t61716 = G.BAND_3144; element(t61716, ({ const Value t61714[] = {Value(({ double t61715 = k_31786; (t61715 + e_31782); })), Value(8.0)}; call(G.mod2_3211, undefined, t61714, uint32_t(2)); })); }), Value(0.35)}; invoke(t61712, NM(249), SITE(38294), t61713, uint32_t(3)); }); })}; call(f3_31774, undefined, t61711, uint32_t(1)); }), Value(false)}; invoke(t61709, NM(107), SITE(38295), t61710, uint32_t(6)); }); });
} }
(void)({ const Value t61717 = P15_31773; ({ const Value t61718[] = {Value((a2_31783 + 0.2)), Value(0.1), Value((w_31778 - 0.4)), Value(0.5), ({ const Value t61719[] = {listed({Value(150.0), Value(110.0), Value(76.0)})}; call(f3_31774, undefined, t61719, uint32_t(1)); })}; invoke(t61717, NM(107), SITE(38296), t61718, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t61720 = P15_31773; ({ const Value t61721[] = {Value((a2_31783 + 0.2)), Value(0.0), Value((w_31778 - 0.4)), Value(2.7), ({ const Value t61722[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_31774, undefined, t61722, uint32_t(1)); })}; invoke(t61720, NM(107), SITE(38297), t61721, uint32_t(5)); }); });
(void)({ const Value t61723 = P15_31773; ({ const Value t61724[] = {({ const Value t61725 = global(NM(169), SITE(38298)); ({ const Value t61726[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w3691, "", 2, {Value(a2_31783), Value(w_31778)}, 2))}; invoke(t61725, NM(125), SITE(38299), t61726, uint32_t(2)); }); }), ({ const Value t61727[] = {K_31770, Value(0.2)}; call(G.shade7_3165, undefined, t61727, uint32_t(2)); }), Value(0.8)}; invoke(t61723, NM(261), SITE(38300), t61724, uint32_t(3)); }); });
}
}
(void)({ const Value t61728[] = {K_31770, P15_31773, Value((a2_31783 + 0.2)), Value(2.8), Value((w_31778 - 0.4)), Value(0.8), name_31784, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(555), {Value((open11_31781 ? 0.8 : 0.1)), listed({Value(150.0), Value(30.0), Value(30.0)})})}; call(G.plate4_3163, undefined, t61728, uint32_t(9)); });
(void)({ const Value t61729 = P15_31773; ({ const Value t61730[] = {listed({listed({Value((a2_31783 - 0.1)), Value(4.3)}), listed({Value((a2_31783 + 0.2)), Value(5.1)}), listed({Value(((a2_31783 + w_31778) - 0.2)), Value(5.1)}), listed({Value(((a2_31783 + w_31778) + 0.1)), Value(4.3)})}), ({ const Value t61731[] = {listed({Value(84.0), Value(92.0), Value(98.0)})}; call(f3_31774, undefined, t61731, uint32_t(1)); })}; invoke(t61729, NM(260), SITE(38301), t61730, uint32_t(2)); }); });
(void)({ const Value t61732[] = {K_31770, P15_31773, Value((a2_31783 + (w_31778 / 2.0))), Value(3.95), Value(0.5), Value(0.6), TX(2)}; call(G.chochin_3170, undefined, t61732, uint32_t(7)); });
}
} }
if (open11_31781) {
{ double e_31789 = 0.0;
for (; (e_31789 < 5.0); (e_31789 = (e_31789 + 1.0))) {
(void)({ const Value t61734[] = {K_31770, get(i_31771, NM(77), SITE(38302)), Value((num(get(i_31771, NM(133), SITE(38303))) - 0.7)), Value(({ double t61735 = (num(s2_31776) * 11.0); (t61735 + e_31789); })), Value(26.0), Value((0.6 + (0.1 * e_31789))), (truthy(Jmod(e_31789, 2.0)) ? Value(object()) : made(SHAPE(185), {({ Value t61736 = listed({TX(2368), TX(2369), TX(2370)}); element(t61736, Jmod(e_31789, 3.0)); }), ({ Value t61737 = listed({TX(2368), TX(2369), TX(2370)}); element(t61737, Jmod(e_31789, 3.0)); })}))}; call(G.goes_3268, undefined, t61734, uint32_t(7)); });
} }
}
return undefined;
}
Value w3690(const Call& c) { (void)c;  return Value(f3690(c[0], c[1], c[2])); }
// steephouse 100485
Value f3726(Value K_32079, Value P15_32080, Value x_32081, Value k_32082, Value s2_32083) { Globals& G = *now_; 
Value f3_32084 = ({ const Value t62672[] = {K_32079}; call(G.near6_2424, undefined, t62672, uint32_t(1)); }); bool end_32085 = less(({ const Value t62673[] = {s2_32083, Value(3.0)}; call(G.hash_228, undefined, t62673, uint32_t(2)); }), Value(0.5), 0); bool white2_32086 = less(get(K_32079, NM(347), SITE(38766)), Value(0.45), 1); Value thatch_32087 = ({ const Value t62674[] = {(white2_32086 ? listed({Value(228.0), Value(232.0), Value(238.0)}) : G.THATCH4_3279)}; call(f3_32084, undefined, t62674, uint32_t(1)); }); Value wood4_32088 = ({ const Value t62675[] = {element(G.WOOD4_3253, 1.0)}; call(f3_32084, undefined, t62675, uint32_t(1)); }); double w_32089 = ((end_32085 ? 10.0 : 18.0) * num(k_32082)); double h4_32090 = (3.0 * num(k_32082)); double R4_32091 = (10.5 * num(k_32082));
(void)({ const Value t62676 = P15_32080; ({ const Value t62677[] = {Value((num(x_32081) - (w_32089 / 2.0))), Value(0.0), Value(w_32089), Value(h4_32090), ({ const Value t62678[] = {listed({Value(126.0), Value(98.0), Value(74.0)})}; call(f3_32084, undefined, t62678, uint32_t(1)); })}; invoke(t62676, NM(107), SITE(38767), t62677, uint32_t(5)); }); });
(void)({ const Value t62679[] = {K_32079, P15_32080, Value((num(x_32081) - (w_32089 * 0.42))), Value((0.5 * num(k_32082))), Value((w_32089 * 0.36)), Value((1.9 * num(k_32082))), wood4_32088, s2_32083}; call(G.lattice2_3257, undefined, t62679, uint32_t(8)); });
(void)({ const Value t62680[] = {K_32079, P15_32080, add(x_32081, Value((w_32089 * 0.04))), Value((0.5 * num(k_32082))), Value((w_32089 * 0.36)), Value((1.9 * num(k_32082))), Value(5.0), add(s2_32083, Value(1.0)), wood4_32088}; call(G.shoji_3256, undefined, t62680, uint32_t(9)); });
if (end_32085) {
{
double e_32092 = ((w_32089 / 2.0) + (1.1 * num(k_32082)));
(void)({ const Value t62681 = P15_32080; ({ const Value t62682[] = {listed({listed({Value((num(x_32081) - e_32092)), Value((h4_32090 - (0.5 * num(k_32082))))}), listed({x_32081, Value(((h4_32090 + R4_32091) + (0.6 * num(k_32082))))}), listed({add(x_32081, Value(e_32092)), Value((h4_32090 - (0.5 * num(k_32082))))})}), thatch_32087}; invoke(t62681, NM(260), SITE(38768), t62682, uint32_t(2)); }); });
(void)({ const Value t62683 = P15_32080; ({ const Value t62684[] = {listed({listed({Value(({ double t62685 = (num(x_32081) - e_32092); (t62685 + (1.5 * num(k_32082))); })), Value((h4_32090 - (0.2 * num(k_32082))))}), listed({x_32081, Value(((h4_32090 + R4_32091) - (1.8 * num(k_32082))))}), listed({Value(({ Value t62686 = add(x_32081, Value(e_32092)); (num(t62686) - (1.5 * num(k_32082))); })), Value((h4_32090 - (0.2 * num(k_32082))))})}), ({ const Value t62687[] = {listed({Value(150.0), Value(118.0), Value(86.0)})}; call(f3_32084, undefined, t62687, uint32_t(1)); })}; invoke(t62683, NM(260), SITE(38769), t62684, uint32_t(2)); }); });
for (Walk t62688(listed({listed({Value(1.0), Value(3.0)}), listed({Value(4.0), Value(2.0)}), listed({Value(6.6), Value(1.0)})})); t62688.next();) { const Value t62689 = listOf(t62688.now()); Value y_32093 = element(t62689, 0.0); Value n3_32094 = element(t62689, 1.0);
{ double q2_32095 = 0.0;
for (; less(Value(q2_32095), n3_32094, 0); (q2_32095 = (q2_32095 + 1.0))) {
(void)({ const Value t62691[] = {K_32079, P15_32080, ({ Value t62693 = add(x_32081, Value(((({ double t62692 = q2_32095; (t62692 - (num(n3_32094) / 2.0)); }) * 1.9) * num(k_32082)))); add(t62693, Value((0.15 * num(k_32082)))); }), Value((h4_32090 + (num(y_32093) * num(k_32082)))), Value((1.6 * num(k_32082))), Value((1.5 * num(k_32082))), Value(3.0), ({ Value t62694 = add(s2_32083, y_32093); add(t62694, Value(q2_32095)); }), wood4_32088}; call(G.shoji_3256, undefined, t62691, uint32_t(9)); });
} }
}
}
} else {
{
double e_32096 = ((w_32089 / 2.0) + (0.9 * num(k_32082)));
(void)({ const Value t62695 = P15_32080; ({ const Value t62696[] = {listed({listed({Value((num(x_32081) - e_32096)), Value((h4_32090 - (0.5 * num(k_32082))))}), listed({Value(({ double t62697 = (num(x_32081) - e_32096); (t62697 + (0.7 * num(k_32082))); })), Value((h4_32090 + R4_32091))}), listed({Value(({ Value t62698 = add(x_32081, Value(e_32096)); (num(t62698) - (0.7 * num(k_32082))); })), Value((h4_32090 + R4_32091))}), listed({add(x_32081, Value(e_32096)), Value((h4_32090 - (0.5 * num(k_32082))))})}), thatch_32087}; invoke(t62695, NM(260), SITE(38770), t62696, uint32_t(2)); }); });
if (!white2_32086) {
(void)({ const Value t62699 = P15_32080; ({ const Value t62700[] = {({ const Value t62701 = global(NM(169), SITE(38771)); ({ const Value t62702[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3727, "", 2, {x_32081, Value(e_32096), Value(h4_32090), Value(R4_32091)}, 2))}; invoke(t62701, NM(125), SITE(38772), t62702, uint32_t(2)); }); }), ({ const Value t62703[] = {K_32079, Value(0.1)}; call(G.shade7_3165, undefined, t62703, uint32_t(2)); }), Value(0.8)}; invoke(t62699, NM(261), SITE(38773), t62700, uint32_t(3)); }); });
}
(void)({ const Value t62704 = P15_32080; ({ const Value t62705[] = {Value(({ double t62706 = (num(x_32081) - e_32096); (t62706 + (0.5 * num(k_32082))); })), Value(((h4_32090 + R4_32091) - (0.2 * num(k_32082)))), Value(((2.0 * e_32096) - num(k_32082))), Value((0.7 * num(k_32082))), ({ const Value t62707[] = {(white2_32086 ? listed({Value(236.0), Value(240.0), Value(244.0)}) : listed({Value(96.0), Value(82.0), Value(62.0)}))}; call(f3_32084, undefined, t62707, uint32_t(1)); })}; invoke(t62704, NM(107), SITE(38774), t62705, uint32_t(5)); }); });
}
}
if (less(({ const Value t62708[] = {K_32079}; call(G.eve3_3157, undefined, t62708, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t62709[] = {K_32079, ({ const Value t62710 = P15_32080; ({ const Value t62711[] = {x_32081}; invoke(t62710, NM(108), SITE(38775), t62711, uint32_t(1)); }); }), ({ const Value t62712 = P15_32080; ({ const Value t62713[] = {Value(1.6)}; invoke(t62712, NM(256), SITE(38776), t62713, uint32_t(1)); }); }), Value(({ double t62714 = (6.0 * num(k_32082)); (t62714 * num(get(P15_32080, NM(250), SITE(38777)))); })), G.WARM24_3138, Value((0.4 * num(({ const Value t62715[] = {K_32079}; call(G.eve3_3157, undefined, t62715, uint32_t(1)); }))))}; call(G.glow3_2428, undefined, t62709, uint32_t(6)); });
}
return undefined;
}
// dress5 101858
Value f3743(Value K_32244, Value o_32245, Value z_32246, Value H6_32247) { Globals& G = *now_; 
if (!truthy(({ const Value t63065 = G.DRESSED3_3329; ({ const Value t63066[] = {get(o_32245, NM(158), SITE(38976))}; invoke(t63065, NM(57), SITE(38977), t63066, uint32_t(1)); }); }))) {
return undefined;
}
Value x_32248 = ({ const Value t63067 = K_32244; ({ const Value t63068[] = {get(o_32245, NM(77), SITE(38978)), z_32246}; invoke(t63067, NM(311), SITE(38979), t63068, uint32_t(2)); }); }); double m3_32249 = ({ Value t63069 = get(K_32244, NM(196), SITE(38980)); (num(t63069) / num(add(z_32246, get(K_32244, NM(300), SITE(38981))))); }); Value y_32250 = ({ const Value t63070 = K_32244; ({ const Value t63071[] = {({ const Value t63072[] = {get(o_32245, NM(77), SITE(38982))}; call(H6_32247, undefined, t63072, uint32_t(1)); }), z_32246}; invoke(t63070, NM(312), SITE(38983), t63071, uint32_t(2)); }); }); const Value t63073 = K_32244; needObject(t63073); Value c2_32251 = get(t63073, NM(154), SITE(38984)); Value L3_32252 = get(t63073, NM(186), SITE(38985)); Value time_32253 = get(t63073, NM(148), SITE(38986));
if (((less(x_32248, Value((num(get(get(K_32244, NM(107), SITE(38987)), NM(7), SITE(38988))) - (9.0 * m3_32249))), 0) || less(x_32248, add(get(K_32244, NM(315), SITE(38989)), Value((9.0 * m3_32249))), 1)) || (m3_32249 < 4.0))) {
return undefined;
}
double id_32254 = double(i32(std::fabs(num(({ const Value t63074 = get(o_32245, NM(49), SITE(38990)); !t63074.none() ? t63074 : Value(Jround(num(get(o_32245, NM(77), SITE(38991))))); })))) | i32(0.0));
(void)({ const Value t63075 = c2_32251; invoke(t63075, NM(31), SITE(38992), nullptr, uint32_t(0)); });
(void)({ const Value t63076 = c2_32251; ({ const Value t63077[] = {x_32248, y_32250}; invoke(t63076, NM(195), SITE(38993), t63077, uint32_t(2)); }); });
(void)({ const Value t63078 = c2_32251; ({ const Value t63079[] = {Value((-std::atan((({ Value t63082 = ({ const Value t63080[] = {add(get(o_32245, NM(77), SITE(38994)), Value(1.0))}; call(H6_32247, undefined, t63080, uint32_t(1)); }); (num(t63082) - num(({ const Value t63081[] = {Value((num(get(o_32245, NM(77), SITE(38995))) - 1.0))}; call(H6_32247, undefined, t63081, uint32_t(1)); }))); }) / 2.0))))}; invoke(t63078, NM(583), SITE(38996), t63079, uint32_t(1)); }); });
Value P15_32256 = ({ const Value t63083[] = {K_32244, Value(0.0), Value(0.0), Value(m3_32249), ({ const Value t63084 = K_32244; ({ const Value t63085[] = {get(K_32244, NM(48), SITE(38997)), Value(0.7)}; invoke(t63084, NM(248), SITE(38998), t63085, uint32_t(2)); }); }), get(o_32245, NM(139), SITE(38999))}; call(G.pen6_3148, undefined, t63083, uint32_t(6)); }); Value on13_32258 = (truthy(get(o_32245, NM(879), SITE(39000))) ? Value(0.0) : ({ const Value t63086[] = {K_32244}; call(G.eve3_3157, undefined, t63086, uint32_t(1)); }));
(void)({ const double t63087 = 0.8; set(c2_32251, NM(177), Value(t63087), SITE(39001)); t63087; });
if (equal(get(o_32245, NM(158), SITE(39002)), TX(2351))) {
{
(void)({ const Value t63088 = P15_32256; ({ const Value t63089[] = {Value((-0.28)), Value(1.76), Value(0.56), Value(0.2), (less(on13_32258, Value(0.05), 1) ? ({ const Value t63090 = K_32244; ({ const Value t63091[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.5 * num(on13_32258))))}; invoke(t63090, NM(248), SITE(39003), t63091, uint32_t(2)); }); }) : f3745(listed({Value(238.0), Value(236.0), Value(224.0)}), 0.1, K_32244))}; invoke(t63088, NM(107), SITE(39004), t63089, uint32_t(5)); }); });
if (less(on13_32258, Value(0.1), 1)) {
(void)({ const Value t63092[] = {K_32244, ({ const Value t63093 = P15_32256; ({ const Value t63094[] = {Value(0.0)}; invoke(t63093, NM(108), SITE(39005), t63094, uint32_t(1)); }); }), ({ const Value t63095 = P15_32256; ({ const Value t63096[] = {Value(1.86)}; invoke(t63095, NM(256), SITE(39006), t63096, uint32_t(1)); }); }), Value((1.1 * m3_32249)), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.5 * num(on13_32258)))}; call(G.glow3_2428, undefined, t63092, uint32_t(6)); });
}
(void)({ const Value t63097 = P15_32256; ({ const Value t63098[] = {Value(1.02), Value(1.12), Value(0.16), Value(0.12), ({ const Value t63099 = K_32244; ({ const Value t63100[] = {(less(f3744(1.0, id_32254), Value(0.5), 0) ? listed({Value(255.0), Value(96.0), Value(70.0)}) : listed({Value(110.0), Value(255.0), Value(150.0)})), Value((0.4 + (0.6 * num(on13_32258))))}; invoke(t63099, NM(248), SITE(39007), t63100, uint32_t(2)); }); }), Value(false)}; invoke(t63097, NM(107), SITE(39008), t63098, uint32_t(6)); }); });
}
} else {
if (equal(get(o_32245, NM(158), SITE(39009)), TX(2403))) {
{
Value q2_32262 = element(G.LINER_3328, Jmod(id_32254, 4.0));
(void)({ const Value t63101 = P15_32256; ({ const Value t63102[] = {Value((-5.14)), Value(0.96), Value(4.8), Value(0.3), f3745(q2_32262, MISSING, K_32244), Value(false)}; invoke(t63101, NM(107), SITE(39010), t63102, uint32_t(6)); }); });
(void)({ const Value t63103 = P15_32256; ({ const Value t63104[] = {Value(1.0), Value(0.96), Value(2.7), Value(0.3), f3745(q2_32262, MISSING, K_32244), Value(false)}; invoke(t63103, NM(107), SITE(39011), t63104, uint32_t(6)); }); });
(void)({ const Value t63105 = P15_32256; ({ const Value t63106[] = {Value(1.3), Value(2.5), Value(2.3), Value(0.34), f3745(listed({Value(24.0), Value(26.0), Value(28.0)}), 0.1, K_32244)}; invoke(t63105, NM(107), SITE(39012), t63106, uint32_t(5)); }); });
(void)({ const Value t63107 = P15_32256; ({ const Value t63108[] = {add(element(listed({TX(2404), TX(2405), TX(2406), TX(2407), TX(2408)}), Jmod(id_32254, 5.0)), TX(2409)), Value((less(get(o_32245, NM(139), SITE(39013)), Value(0.0), 1) ? 2.45 : 2.45)), Value(2.56), Value(0.26), ({ const Value t63109 = K_32244; ({ const Value t63110[] = {listed({Value(255.0), Value(170.0), Value(60.0)}), Value((0.7 + (0.3 * num(on13_32258))))}; invoke(t63109, NM(248), SITE(39014), t63110, uint32_t(2)); }); })}; invoke(t63107, NM(37), SITE(39015), t63108, uint32_t(5)); }); });
if (less(on13_32258, Value(0.05), 1)) {
{
Value lit7_32263 = ({ const Value t63111 = K_32244; ({ const Value t63112[] = {listed({Value(244.0), Value(232.0), Value(204.0)}), Value((0.62 * num(on13_32258)))}; invoke(t63111, NM(248), SITE(39016), t63112, uint32_t(2)); }); });
for (Walk t63113(listed({listed({Value((-4.9)), Value((-3.5))}), listed({Value((-3.36)), Value((-1.96))}), listed({Value((-1.82)), Value((-0.42))}), listed({Value(1.1), Value(2.5)}), listed({Value(2.64), Value(3.6)})})); t63113.next();) { const Value t63114 = listOf(t63113.now()); Value a2_32264 = element(t63114, 0.0); Value b_32265 = element(t63114, 1.0);
(void)({ const Value t63115 = P15_32256; ({ const Value t63116[] = {a2_32264, Value(1.36), Value((num(b_32265) - num(a2_32264))), Value(1.04), lit7_32263, Value(false)}; invoke(t63115, NM(107), SITE(39017), t63116, uint32_t(6)); }); });
}
for (Walk t63117(listed({Value((-0.28)), Value(0.37)})); t63117.next();) { Value a2_32266 = t63117.now();
(void)({ const Value t63118 = P15_32256; ({ const Value t63119[] = {a2_32266, Value(0.56), Value(0.57), Value(1.94), lit7_32263, Value(false)}; invoke(t63118, NM(107), SITE(39018), t63119, uint32_t(6)); }); });
}
{ double e_32267 = 0.0;
for (; (e_32267 < 6.0); (e_32267 = (e_32267 + 1.0))) {
if (less(f3744((10.0 + e_32267), id_32254), Value(0.7), 0)) {
{
Value x2_32268 = ({ Value t63121 = listed({Value((-4.5)), Value((-3.9)), Value((-2.9)), Value((-1.3)), Value(1.6), Value(3.1)}); element(t63121, e_32267); }); Value q3_32269 = ({ const Value t63122 = K_32244; ({ const Value t63123[] = {listed({Value(44.0), Value(38.0), Value(40.0)}), Value((0.9 * num(on13_32258)))}; invoke(t63122, NM(248), SITE(39019), t63123, uint32_t(2)); }); });
(void)({ const Value t63124 = P15_32256; ({ const Value t63125[] = {x2_32268, Value(1.84), Value(0.13), q3_32269, Value(false)}; invoke(t63124, NM(246), SITE(39020), t63125, uint32_t(5)); }); });
(void)({ const Value t63126 = P15_32256; ({ const Value t63127[] = {listed({listed({Value((num(x2_32268) - 0.24)), Value(1.36)}), listed({Value((num(x2_32268) - 0.17)), Value(1.68)}), listed({add(x2_32268, Value(0.17)), Value(1.68)}), listed({add(x2_32268, Value(0.24)), Value(1.36)})}), q3_32269, Value(false)}; invoke(t63126, NM(260), SITE(39021), t63127, uint32_t(3)); }); });
}
}
} }
}
}
}
} else {
if (equal(get(o_32245, NM(158), SITE(39022)), TX(2410))) {
{
Value q2_32270 = element(G.LINER_3328, Jmod(id_32254, 5.0));
(void)({ const Value t63128 = P15_32256; ({ const Value t63129[] = {Value((-3.04)), Value(1.62), Value(3.96), Value(0.56), f3745(q2_32270, MISSING, K_32244), Value(false)}; invoke(t63128, NM(107), SITE(39023), t63129, uint32_t(6)); }); });
(void)({ const Value t63130 = P15_32256; ({ const Value t63131[] = {element(listed({TX(2411), TX(2412), TX(2413), TX(2414), TX(2415)}), Jmod(id_32254, 5.0)), Value((-1.05)), Value(1.74), Value(0.36), f3745(G.WHITE24_3137, 0.05, K_32244)}; invoke(t63130, NM(37), SITE(39024), t63131, uint32_t(5)); }); });
}
} else {
if (((equal(get(o_32245, NM(158), SITE(39025)), TX(2294)) || equal(get(o_32245, NM(158), SITE(39026)), TX(2298))) || equal(get(o_32245, NM(158), SITE(39027)), TX(2388)))) {
{
if ((m3_32249 > 7.0)) {
(void)({ const Value t63132 = P15_32256; ({ const Value t63133[] = {Value((-1.72)), Value(0.5), Value(0.06), Value(0.17), f3745(listed({Value(236.0), Value(196.0), Value(60.0)}), 0.1, K_32244), Value(false)}; invoke(t63132, NM(107), SITE(39028), t63133, uint32_t(6)); }); });
}
if (((equal(get(o_32245, NM(158), SITE(39029)), TX(2388)) && !truthy(get(o_32245, NM(569), SITE(39030)))) && less(f3744(1.0, id_32254), Value(0.62), 0))) {
{
Value u_32271 = f3744(2.0, id_32254);
if (less(u_32271, Value(0.3), 0)) {
{
{ double e_32272 = 0.0;
for (; (e_32272 < 4.0); (e_32272 = (e_32272 + 1.0))) {
(void)({ const Value t63135 = P15_32256; ({ const Value t63136[] = {Value(((-1.6) + (e_32272 * 0.48))), Value(0.98), Value(0.44), Value((0.34 + (0.2 * num(({ const Value t63137[] = {Value(id_32254), Value(e_32272)}; call(G.hash_228, undefined, t63137, uint32_t(2)); }))))), f3745(({ Value t63138 = listed({listed({Value(214.0), Value(188.0), Value(120.0)}), listed({Value(92.0), Value(132.0), Value(180.0)}), listed({Value(206.0), Value(84.0), Value(60.0)})}); element(t63138, Jmod(e_32272, 3.0)); }), MISSING, K_32244)}; invoke(t63135, NM(107), SITE(39031), t63136, uint32_t(5)); }); });
} }
}
} else {
if (less(u_32271, Value(0.55), 0)) {
{
(void)({ const Value t63139 = P15_32256; ({ const Value t63140[] = {listed({listed({Value((-1.64)), Value(0.98)}), listed({Value((-1.5)), Value(1.42)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.2)), Value(1.5)}), listed({Value(0.2), Value(0.98)})}), f3745(listed({Value(118.0), Value(138.0), Value(87.0)}), MISSING, K_32244)}; invoke(t63139, NM(260), SITE(39032), t63140, uint32_t(2)); }); });
}
} else {
if (less(u_32271, Value(0.8), 0)) {
{
(void)({ const Value t63141 = P15_32256; ({ const Value t63142[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(0.5), Value(1.96)})}), listed({listed({Value((-1.6)), Value(1.12)}), listed({Value(0.5), Value(2.06)})})}), f3745(listed({Value(196.0), Value(200.0), Value(202.0)}), MISSING, K_32244), Value(1.3)}; invoke(t63141, NM(261), SITE(39033), t63142, uint32_t(3)); }); });
(void)({ const Value t63143 = P15_32256; ({ const Value t63144[] = {Value((-1.5)), Value(0.98), Value(1.2), Value(0.3), f3745(listed({Value(222.0), Value(152.0), Value(60.0)}), MISSING, K_32244)}; invoke(t63143, NM(107), SITE(39034), t63144, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t63145 = P15_32256; ({ const Value t63146[] = {Value((-1.62)), Value(0.98), Value(1.86), Value(0.8), f3745(listed({Value(70.0), Value(112.0), Value(150.0)}), MISSING, K_32244)}; invoke(t63145, NM(107), SITE(39035), t63146, uint32_t(5)); }); });
(void)({ const Value t63147 = P15_32256; ({ const Value t63148[] = {listed({listed({listed({Value((-1.62)), Value(1.38)}), listed({Value(0.24), Value(1.38)})})}), ({ const Value t63149 = K_32244; ({ const Value t63150[] = {G.BLACK20_3140, Value(0.3)}; invoke(t63149, NM(248), SITE(39036), t63150, uint32_t(2)); }); }), Value(0.7)}; invoke(t63147, NM(261), SITE(39037), t63148, uint32_t(3)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_32245, NM(158), SITE(39038)), TX(2416))) {
{
Value a2_32273 = ({ const Value t63151 = K_32244; ({ const Value t63152[] = {add(TX(2417), Value(Jmod(id_32254, 40.0))), Value(1.4)}; invoke(t63151, NM(380), SITE(39039), t63152, uint32_t(2)); }); });
(void)({ const Value t63153 = c2_32251; invoke(t63153, NM(174), SITE(39040), nullptr, uint32_t(0)); });
{ double e_32274 = 0.0;
for (; (e_32274 < 4.0); (e_32274 = (e_32274 + 1.0))) {
{
double u_32275 = Jmod((Jmod(num(add(a2_32273, Value((e_32274 * 0.25)))), 1.0) + 1.0), 1.0);
(void)({ const Value t63155 = c2_32251; ({ const Value t63156[] = {({ const Value t63157 = P15_32256; ({ const Value t63158[] = {Value((((-3.4) + (u_32275 * 1.2)) + e_32274))}; invoke(t63157, NM(108), SITE(39041), t63158, uint32_t(1)); }); }), ({ const Value t63159 = P15_32256; ({ const Value t63160[] = {Value(1.6)}; invoke(t63159, NM(256), SITE(39042), t63160, uint32_t(1)); }); })}; invoke(t63155, NM(181), SITE(39043), t63156, uint32_t(2)); }); });
(void)({ const Value t63161 = c2_32251; ({ const Value t63162[] = {({ const Value t63163 = P15_32256; ({ const Value t63164[] = {Value((((-2.4) + u_32275) + e_32274))}; invoke(t63163, NM(108), SITE(39044), t63164, uint32_t(1)); }); }), ({ const Value t63165 = P15_32256; ({ const Value t63166[] = {Value(2.4)}; invoke(t63165, NM(256), SITE(39045), t63166, uint32_t(1)); }); }), ({ const Value t63167 = P15_32256; ({ const Value t63168[] = {Value((((-2.2) + (u_32275 * 1.2)) + e_32274))}; invoke(t63167, NM(108), SITE(39046), t63168, uint32_t(1)); }); }), ({ const Value t63169 = P15_32256; ({ const Value t63170[] = {Value(3.3)}; invoke(t63169, NM(256), SITE(39047), t63170, uint32_t(1)); }); })}; invoke(t63161, NM(227), SITE(39048), t63162, uint32_t(4)); }); });
}
} }
(void)({ const Value t63171 = f3745(listed({Value(226.0), Value(222.0), Value(210.0)}), 0.2, K_32244); set(c2_32251, NM(173), t63171, SITE(39049)); t63171; });
(void)({ const double t63172 = 1.4; set(c2_32251, NM(177), Value(t63172), SITE(39050)); t63172; });
(void)({ const Value t63173 = c2_32251; invoke(t63173, NM(178), SITE(39051), nullptr, uint32_t(0)); });
}
} else {
{
Value pic3_32276 = element(G.BAND_3144, Jmod(id_32254, 7.0));
(void)({ const Value t63174 = P15_32256; ({ const Value t63175[] = {Value((-5.7)), Value(1.56), Value(8.9), Value(1.68), f3745(({ const Value t63176 = K_32244; ({ const Value t63177[] = {listed({Value(30.0), Value(50.0), Value(110.0)}), pic3_32276, Value(0.3)}; invoke(t63176, NM(249), SITE(39052), t63177, uint32_t(3)); }); }), 0.1, K_32244)}; invoke(t63174, NM(107), SITE(39053), t63175, uint32_t(5)); }); });
(void)({ const Value t63178 = P15_32256; ({ const Value t63179[] = {listed({listed({Value((-5.2)), Value(1.7)}), listed({Value((-3.8)), Value(3.2), Value((-2.6)), Value(2.1)}), listed({Value((-1.4)), Value(3.3), Value((-0.4)), Value(1.9)}), listed({Value(0.4), Value(1.5), Value((-0.4)), Value(1.58)})}), f3745(listed({Value(236.0), Value(240.0), Value(244.0)}), 0.1, K_32244), Value(false)}; invoke(t63178, NM(501), SITE(39054), t63179, uint32_t(3)); }); });
(void)({ const Value t63180 = P15_32256; ({ const Value t63181[] = {Value(1.7), Value(2.5), Value(0.56), f3745(listed({Value(226.0), Value(70.0), Value(52.0)}), 0.1, K_32244), Value(false)}; invoke(t63180, NM(246), SITE(39055), t63181, uint32_t(5)); }); });
(void)({ const Value t63182 = P15_32256; ({ const Value t63183[] = {listed({listed({Value((-3.4)), Value(1.6)}), listed({Value((-2.6)), Value(2.8)}), listed({Value((-1.8)), Value(1.6)})}), f3745(listed({Value(240.0), Value(240.0), Value(240.0)}), 0.1, K_32244), Value(false)}; invoke(t63182, NM(260), SITE(39056), t63183, uint32_t(3)); }); });
if (less(on13_32258, Value(0.05), 1)) {
{
Value cols2_32277 = listed({listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(90.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(90.0), Value(170.0)}), listed({Value(120.0), Value(255.0), Value(150.0)})}); double k_32278 = std::floor((num(time_32253) * 1.6));
for (Walk t63184(listed({listed({Value(3.74), Value((-5.8)), Value(3.3), Value(16.0), Value(0.0)}), listed({Value(1.2), Value((-5.8)), Value(3.3), Value(16.0), Value(1.0)}), listed({Value(0.72), Value((-5.6)), Value(3.2), Value(14.0), Value(2.0)}), listed({Value(3.94), Value(3.6), Value(6.0), Value(8.0), Value(3.0)})})); t63184.next();) { const Value t63185 = listOf(t63184.now()); Value yy_32279 = element(t63185, 0.0); Value a2_32280 = element(t63185, 1.0); Value b_32281 = element(t63185, 2.0); Value n3_32282 = element(t63185, 3.0); Value s2_32283 = element(t63185, 4.0);
(void)({ const Value t63186[] = {K_32244, P15_32256, ({ const Value t63187 = global(NM(169), SITE(39057)); ({ const Value t63188[] = {made(SHAPE(12), {n3_32282}), Value(function(w3746, "", 2, {a2_32280, b_32281, n3_32282, yy_32279}, 2))}; invoke(t63187, NM(125), SITE(39058), t63188, uint32_t(2)); }); }), element(cols2_32277, Jmod(num(add(s2_32283, Value(k_32278))), 4.0)), on13_32258, Value(1.3)}; call(G.lampRow_2482, undefined, t63186, uint32_t(6)); });
}
(void)({ const Value t63189 = c2_32251; invoke(t63189, NM(31), SITE(39059), nullptr, uint32_t(0)); });
(void)({ const Value t63190 = c2_32251; ({ const Value t63191[] = {Value(1.0), Value(0.22)}; invoke(t63190, NM(170), SITE(39060), t63191, uint32_t(2)); }); });
(void)({ const Value t63192[] = {K_32244, Value(0.0), Value(0.0), Value((7.0 * m3_32249)), element(cols2_32277, Jmod(k_32278, 4.0)), Value((0.5 * num(on13_32258)))}; call(G.glow3_2428, undefined, t63192, uint32_t(6)); });
(void)({ const Value t63193 = c2_32251; invoke(t63193, NM(38), SITE(39061), nullptr, uint32_t(0)); });
(void)({ const Value t63194[] = {K_32244, P15_32256, listed({listed({listed({Value((-5.7)), Value(1.56)}), listed({Value((-5.7)), Value(3.24)}), listed({Value(3.2), Value(3.24)}), listed({Value(3.2), Value(1.56)}), listed({Value((-5.7)), Value(1.56)})})}), element(cols2_32277, Jmod((k_32278 + 2.0), 4.0)), Value(1.3), on13_32258}; call(G.tube4_2429, undefined, t63194, uint32_t(6)); });
}
}
}
}
}
}
}
}
(void)({ const Value t63195 = c2_32251; invoke(t63195, NM(38), SITE(39062), nullptr, uint32_t(0)); });
return undefined;
}
Value w3743(const Call& c) { (void)c;  return Value(f3743(c[0], c[1], c[2], c[3])); }
// function 103597
Value w3761(const Call& c) { (void)c;     Value q2_32406 = c[0]; 
return ({ const Value t63364 = get(q2_32406, NM(1580), SITE(39120)); truthy(t63364) ? t63364 : Value(0.0); });
}
// slopes 103603
double f3763(Value sc_32408, Value X_32409, Value z_32410, Value h4_32411, Value side7_32412) { Globals& G = *now_; 
Value w_32413 = get(sc_32408, NM(4), SITE(39122)); Value id_32414 = get(get(w_32413, NM(78), SITE(39123)), NM(49), SITE(39124));
if ((!equal(id_32414, TX(136)) && !equal(id_32414, TX(42)))) {
return 0.0;
}
Value p_32415 = ({ const Value t63365 = w_32413; ({ const Value t63366[] = {X_32409, Value(function(w3764, "", 1, {}, 2))}; invoke(t63365, NM(317), SITE(39125), t63366, uint32_t(2)); }); });
if (less(p_32415, Value(0.05), 0)) {
return 0.0;
}
Value n3_32416 = ({ const Value t63367[] = {z_32410}; call(G.rowOf2_3401, undefined, t63367, uint32_t(1)); }); Value sd_32417 = get(w_32413, NM(131), SITE(39126)); Value x_32418 = add(X_32409, Value((less(side7_32412, Value(0.0), 1) ? 700000.0 : 0.0)));
if (equal(id_32414, TX(42))) {
return (less(z_32410, Value(260.0), 0) ? 0.0 : ({ Value t63375 = ({ const Value t63368[] = {Value((num(add(({ Value t63371 = ({ const Value t63369[] = {sd_32417, add(Value(1700.0), n3_32416), Value((num(x_32418) / (num(z_32410) * 0.34)))}; call(G.noise_229, undefined, t63369, uint32_t(3)); }); add(t63371, Value((0.5 * num(({ const Value t63370[] = {sd_32417, add(Value(1705.0), n3_32416), Value((num(x_32418) / (num(z_32410) * 0.1)))}; call(G.noise_229, undefined, t63370, uint32_t(3)); }))))); }), p_32415)) - 0.42)), Value(0.0), Value(0.3)}; call(G.ease_227, undefined, t63368, uint32_t(3)); }); (num(t63375) * num(({ const Value t63372[] = {Value((num(h4_32411) - num(({ const Value t63373 = w_32413; ({ const Value t63374[] = {X_32409}; invoke(t63373, NM(40), SITE(39127), t63374, uint32_t(1)); }); })))), Value(8.0), Value(30.0)}; call(G.ease_227, undefined, t63372, uint32_t(3)); }))); }));
}
double g_32419 = ({ double t63378 = (num(({ const Value t63376[] = {sd_32417, add(Value(3580.0), n3_32416), Value((num(x_32418) / 90.0))}; call(G.noise_229, undefined, t63376, uint32_t(3)); })) * 0.7); (t63378 + (num(({ const Value t63377[] = {sd_32417, add(Value(3581.0), n3_32416), Value((num(x_32418) / 26.0))}; call(G.noise_229, undefined, t63377, uint32_t(3)); })) * 0.3)); });
return ({ double t63385 = ({ Value t63383 = ({ const Value t63379[] = {Value(((num(h4_32411) - num(({ const Value t63380 = w_32413; ({ const Value t63381[] = {X_32409}; invoke(t63380, NM(40), SITE(39128), t63381, uint32_t(1)); }); }))) + (7.0 * g_32419))), Value(3.5), Value(9.0)}; call(G.ease_227, undefined, t63379, uint32_t(3)); }); (num(t63383) * num(({ const Value t63382[] = {add(p_32415, Value((g_32419 * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_227, undefined, t63382, uint32_t(3)); }))); }); (t63385 * num(({ const Value t63384[] = {z_32410, Value(88.0), Value(130.0)}; call(G.ease_227, undefined, t63384, uint32_t(3)); }))); });
}
// function 104478
Value w3903(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33512 = c.fn->held_()[0]; const Value tiled2_33533 = c.fn->held_()[1]; const double j_33518 = num(c.fn->held_()[2]); const Value c2_33531 = c.fn->held_()[3];  Value e_33536 = c[0]; 
return ({ const Value t65182[] = {({ const Value t65183 = sc_33512; ({ const Value t65184[] = {f3902(e_33536, tiled2_33533, j_33518, c2_33531), Value(0.6)}; invoke(t65183, NM(296), SITE(40342), t65184, uint32_t(2)); }); }), get(get(e_33536, NM(1016), SITE(40343)), NM(576), SITE(40344))}; call(G.dim3_3448, undefined, t65182, uint32_t(2)); });
}
// N35 104611
Value f3955(double k_33697, double x_33698, Value sd_33659) { Globals& G = *now_; 
return ({ const Value t65465[] = {sd_33659, Value(k_33697), Value(x_33698)}; call(G.noise_229, undefined, t65465, uint32_t(3)); });
}
// run9 105092
Value f3983(double x02_33961, double x12_33962, Value m3_33957, Value tar5_33952, Value i_33951, Value up6_33956, Value L3_33950, Value a2_33955, double H6_33958, Value c2_33959) { Globals& G = *now_; 
double N8_33963 = Jmax(1.0, Jround(((x12_33962 - x02_33961) / 13.0)));
{ double n3_33964 = 0.0;
for (; (n3_33964 < N8_33963); (n3_33964 = (n3_33964 + 1.0))) {
{
Value p_33965 = ({ const Value t65756[] = {Value(x02_33961), Value(x12_33962), Value((n3_33964 / N8_33963))}; call(G.mix3_225, undefined, t65756, uint32_t(3)); }); Value q2_33966 = ({ const Value t65757[] = {Value(x02_33961), Value(x12_33962), Value(((n3_33964 + 1.0) / N8_33963))}; call(G.mix3_225, undefined, t65757, uint32_t(3)); }); Value s2_33967 = add(m3_33957, p_33965); Value t_33968 = add(m3_33957, q2_33966); Value o_33969 = add(({ const Value t65758[] = {i_33951, s2_33967}; call(tar5_33952, undefined, t65758, uint32_t(2)); }), Value(2.05)); Value r_33970 = add(({ const Value t65759[] = {i_33951, t_33968}; call(tar5_33952, undefined, t65759, uint32_t(2)); }), Value(2.05)); double k_33971 = (truthy(double(i32(n3_33964) & i32(1.0))) ? 1.0 : 0.965); double f3_33972 = (({ Value t65762 = ({ const Value t65760[] = {s2_33967, add(o_33969, Value(0.2))}; call(up6_33956, undefined, t65760, uint32_t(2)); }); Jmin(Jmin(num(t65762), num(({ const Value t65761[] = {t_33968, add(r_33970, Value(0.2))}; call(up6_33956, undefined, t65761, uint32_t(2)); }))), 0.0); }) - 0.3);
(void)({ const Value t65763 = L3_33950; ({ const Value t65764[] = {({ const Value t65765[] = {s2_33967, o_33969, Value((-0.02))}; call(a2_33955, undefined, t65765, uint32_t(3)); }), ({ const Value t65766[] = {t_33968, r_33970, Value((-0.02))}; call(a2_33955, undefined, t65766, uint32_t(3)); }), ({ const Value t65767[] = {t_33968, r_33970, Value(H6_33958)}; call(a2_33955, undefined, t65767, uint32_t(3)); }), ({ const Value t65768[] = {s2_33967, o_33969, Value(H6_33958)}; call(a2_33955, undefined, t65768, uint32_t(3)); }), ({ const Value t65769[] = {c2_33959, Value((0.9 * k_33971))}; call(G.dim4_3474, undefined, t65769, uint32_t(2)); }), Value(3.0)}; invoke(t65763, NM(1650), SITE(40809), t65764, uint32_t(6)); }); });
(void)({ const Value t65770 = L3_33950; ({ const Value t65771[] = {({ const Value t65772[] = {t_33968, add(r_33970, Value(0.18)), Value(f3_33972)}; call(a2_33955, undefined, t65772, uint32_t(3)); }), ({ const Value t65773[] = {s2_33967, add(o_33969, Value(0.18)), Value(f3_33972)}; call(a2_33955, undefined, t65773, uint32_t(3)); }), ({ const Value t65774[] = {s2_33967, add(o_33969, Value(0.18)), Value(H6_33958)}; call(a2_33955, undefined, t65774, uint32_t(3)); }), ({ const Value t65775[] = {t_33968, add(r_33970, Value(0.18)), Value(H6_33958)}; call(a2_33955, undefined, t65775, uint32_t(3)); }), ({ const Value t65776[] = {c2_33959, Value((0.8 * k_33971))}; call(G.dim4_3474, undefined, t65776, uint32_t(2)); }), Value(3.0)}; invoke(t65770, NM(1650), SITE(40810), t65771, uint32_t(6)); }); });
(void)({ const Value t65777 = L3_33950; ({ const Value t65778[] = {({ const Value t65779[] = {s2_33967, Value((num(o_33969) - 0.04)), Value(H6_33958)}; call(a2_33955, undefined, t65779, uint32_t(3)); }), ({ const Value t65780[] = {t_33968, Value((num(r_33970) - 0.04)), Value(H6_33958)}; call(a2_33955, undefined, t65780, uint32_t(3)); }), ({ const Value t65781[] = {t_33968, add(r_33970, Value(0.22)), Value(H6_33958)}; call(a2_33955, undefined, t65781, uint32_t(3)); }), ({ const Value t65782[] = {s2_33967, add(o_33969, Value(0.22)), Value(H6_33958)}; call(a2_33955, undefined, t65782, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(158.0)}), Value(3.0)}; invoke(t65777, NM(1650), SITE(40811), t65778, uint32_t(6)); }); });
if (!truthy(n3_33964)) {
(void)({ const Value t65783 = L3_33950; ({ const Value t65784[] = {({ const Value t65785[] = {s2_33967, o_33969, Value(f3_33972)}; call(a2_33955, undefined, t65785, uint32_t(3)); }), ({ const Value t65786[] = {s2_33967, add(o_33969, Value(0.18)), Value(f3_33972)}; call(a2_33955, undefined, t65786, uint32_t(3)); }), ({ const Value t65787[] = {s2_33967, add(o_33969, Value(0.18)), Value(H6_33958)}; call(a2_33955, undefined, t65787, uint32_t(3)); }), ({ const Value t65788[] = {s2_33967, o_33969, Value(H6_33958)}; call(a2_33955, undefined, t65788, uint32_t(3)); }), c2_33959, Value(3.0)}; invoke(t65783, NM(1650), SITE(40812), t65784, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 106071
Value w4048(const Call& c) { (void)c;     Value u_34484 = c[0]; 
return Value((1.0 - num(u_34484)));
}
// function 108494
Value w4093(const Call& c) { (void)c;   const Value q2_34851 = c.fn->held_()[0]; const Value L3_34849 = c.fn->held_()[1]; const Value out10_34848 = c.fn->held_()[2];  Value i_34882 = c[0]; Value X_34883 = c[1]; Value h4_34884 = c[2]; 
if (({ Value t67321 = ({ const Value t67320[] = {Value(0.0)}; call(h4_34884, undefined, t67320, uint32_t(1)); }); less(t67321, Value((equal(q2_34851, TX(39)) ? 0.75 : 0.2)), 0); })) {
{
Value o_34885 = ({ Value t67323 = add(L3_34849, Value(1.0)); add(t67323, Value((7.0 * num(({ const Value t67322[] = {Value(1.0)}; call(h4_34884, undefined, t67322, uint32_t(1)); }))))); }); Value l_34886 = Value(array());
{ double k_34887 = 0.0;
for (; (k_34887 < 4.0); (k_34887 = (k_34887 + 1.0))) {
(void)({ const Value t67325 = l_34886; ({ const Value t67326[] = {listed({add(X_34883, Value(({ double t67328 = k_34887; (t67328 * (1.0 + (2.0 * num(({ const Value t67327[] = {Value(2.0)}; call(h4_34884, undefined, t67327, uint32_t(1)); }))))); }))), add(o_34885, Value(((num(({ const Value t67329[] = {Value(3.0), Value(k_34887)}; call(h4_34884, undefined, t67329, uint32_t(2)); })) - 0.5) * 1.6)))})}; invoke(t67325, NM(2), SITE(41528), t67326, uint32_t(1)); }); });
} }
(void)({ const Value t67330 = out10_34848; ({ const Value t67331[] = {made(SHAPE(616), {l_34886, Value(0.06), listed({Value(0.56), Value(0.56), Value(0.57)})})}; invoke(t67330, NM(2), SITE(41529), t67331, uint32_t(1)); }); });
}
}
if (({ Value t67333 = ({ const Value t67332[] = {Value(4.0)}; call(h4_34884, undefined, t67332, uint32_t(1)); }); less(t67333, Value((equal(q2_34851, TX(39)) ? 0.22 : 0.3)), 0); })) {
{
Value o_34888 = ({ Value t67335 = add(L3_34849, Value(0.4)); add(t67335, Value((6.4 * num(({ const Value t67334[] = {Value(5.0)}; call(h4_34884, undefined, t67334, uint32_t(1)); }))))); }); double v_34889 = (less(({ const Value t67336[] = {Value(6.0)}; call(h4_34884, undefined, t67336, uint32_t(1)); }), Value(0.6), 0) ? 0.76 : 1.14);
double w_34890 = (1.2 + (1.8 * num(({ const Value t67337[] = {Value(7.0)}; call(h4_34884, undefined, t67337, uint32_t(1)); })))); double k_34891 = (2.0 + (5.0 * num(({ const Value t67338[] = {Value(8.0)}; call(h4_34884, undefined, t67338, uint32_t(1)); }))));
(void)({ const Value t67339 = out10_34848; ({ const Value t67340[] = {made(SHAPE(615), {listed({listed({X_34883, o_34888}), listed({add(X_34883, Value(k_34891)), o_34888}), listed({add(X_34883, Value(k_34891)), add(o_34888, Value(w_34890))}), listed({X_34883, add(o_34888, Value(w_34890))})}), listed({Value(v_34889), Value(v_34889), Value(v_34889)})})}; invoke(t67339, NM(2), SITE(41530), t67340, uint32_t(1)); }); });
}
}
return undefined;
}
// function 108883
Value w4154(const Call& c) { (void)c;   const Value w_35123 = c.fn->held_()[0];  Value q2_35277 = c[0]; 
return listed({({ Value t67787 = element(q2_35277, 0.0); add(t67787, get(get(w_35123, NM(117), SITE(41679)), NM(77), SITE(41680))); }), Value((-num(element(q2_35277, 1.0))))});
}
// ground3 109032
Value f4165(Value sc_35377, Value L3_35378, Value i_35379, Value at15_35380, Value out10_35381) { Globals& G = *now_; 
Value T5_35382 = ({ const Value t67889[] = {sc_35377, L3_35378, at15_35380, out10_35381}; call(G.tools_3629, undefined, t67889, uint32_t(4)); }); const Value t67890 = T5_35382; needObject(t67890); Value a2_35383 = get(t67890, NM(120), SITE(41746)); Value flat11_35384 = get(t67890, NM(667), SITE(41747)); Value box10_35385 = get(t67890, NM(107), SITE(41748)); Value S03_35386 = get(out10_35381, NM(77), SITE(41749)); Value S110_35387 = ({ Value t67891 = get(out10_35381, NM(77), SITE(41750)); add(t67891, get(out10_35381, NM(58), SITE(41751))); }); bool fuel2_35388 = equal(get(i_35379, NM(56), SITE(41752)), TX(40)); bool seen2_35391 = less(get(sc_35377, NM(347), SITE(41753)), Value(0.3), 0);
Value C6_35394 = get(({ const Value t67892 = sc_35377; ({ const Value t67893[] = {get(i_35379, NM(77), SITE(41754)), Value(36.0), ({ const Value t67894 = sc_35377; ({ const Value t67895[] = {get(i_35379, NM(77), SITE(41755)), Value(36.0)}; invoke(t67894, NM(315), SITE(41756), t67895, uint32_t(2)); }); }), Value(1.0)}; invoke(t67892, NM(1693), SITE(41757), t67893, uint32_t(4)); }); }), NM(154), SITE(41758));
Value was_35395 = null;
{ double s2_35412 = Jmax(num(S03_35386), ({ Value t67897 = get(i_35379, NM(77), SITE(41759)); (num(t67897) - num(get(G.STOP_774, NM(125), SITE(41760)))); })); double e_35413 = Jmin(num(S110_35387), num(({ Value t67898 = get(i_35379, NM(77), SITE(41761)); add(t67898, get(G.STOP_774, NM(125), SITE(41762))); })));
for (; (s2_35412 <= e_35413); (void)(s2_35412 = ((s2_35412 < e_35413) ? Jmin((s2_35412 + 5.0), e_35413) : (e_35413 + 1.0)))) {
{
Value v_35414 = f4169(s2_35412, i_35379, sc_35377, out10_35381); bool on13_35415 = (({ Value t67899 = element(v_35414, 1.0); (num(t67899) - num(element(v_35414, 0.0))); }) > 0.5);
if (truthy(({ const Value t67901 = was_35395; !truthy(t67901) ? t67901 : ({ const bool t67900 = on13_35415; t67900 ? Value(t67900) : get(was_35395, NM(126), SITE(41763)); }); }))) {
{
const Value t67902 = listOf(get(was_35395, NM(182), SITE(41764))); Value x02_35416 = element(t67902, 0.0); Value y02_35417 = element(t67902, 1.0); const Value t67903 = listOf(v_35414); Value x12_35418 = element(t67903, 0.0); Value y12_35419 = element(t67903, 1.0); Value g_35420 = ({ const Value t67904 = sc_35377; ({ const Value t67905[] = {listed({Value((num(element(C6_35394, 0.0)) * 0.95)), Value((num(element(C6_35394, 1.0)) * 0.95)), Value((num(element(C6_35394, 2.0)) * 0.95))})}; invoke(t67904, NM(296), SITE(41765), t67905, uint32_t(1)); }); }); double h4_35421 = 0.13;
(void)({ const Value t67906 = L3_35378; ({ const Value t67907[] = {({ const Value t67908[] = {get(was_35395, NM(77), SITE(41766)), x02_35416, Value(h4_35421)}; call(a2_35383, undefined, t67908, uint32_t(3)); }), ({ const Value t67909[] = {get(was_35395, NM(77), SITE(41767)), y02_35417, Value(h4_35421)}; call(a2_35383, undefined, t67909, uint32_t(3)); }), ({ const Value t67910[] = {Value(s2_35412), y12_35419, Value(h4_35421)}; call(a2_35383, undefined, t67910, uint32_t(3)); }), ({ const Value t67911[] = {Value(s2_35412), x12_35418, Value(h4_35421)}; call(a2_35383, undefined, t67911, uint32_t(3)); }), g_35420, Value(0.0), listed({Value((({ Value t67912 = get(was_35395, NM(77), SITE(41768)); (num(t67912) - num(get(i_35379, NM(77), SITE(41769)))); }) + 500.0)), add(Value(30.0), x02_35416)}), listed({Value((({ Value t67913 = get(was_35395, NM(77), SITE(41770)); (num(t67913) - num(get(i_35379, NM(77), SITE(41771)))); }) + 500.0)), add(Value(30.0), y02_35417)}), listed({Value((({ double t67914 = s2_35412; (t67914 - num(get(i_35379, NM(77), SITE(41772)))); }) + 500.0)), add(Value(30.0), y12_35419)}), listed({Value((({ double t67915 = s2_35412; (t67915 - num(get(i_35379, NM(77), SITE(41773)))); }) + 500.0)), add(Value(30.0), x12_35418)})}; invoke(t67906, NM(1650), SITE(41774), t67907, uint32_t(10)); }); });
for (Walk t67916(listed({listed({x02_35416, x12_35418, Value(1.0)}), listed({y02_35417, y12_35419, Value((-1.0))})})); t67916.next();) { const Value t67917 = listOf(t67916.now()); Value p_35422 = element(t67917, 0.0); Value q2_35423 = element(t67917, 1.0); Value e2_35424 = element(t67917, 2.0);
{
(void)({ const Value t67918 = L3_35378; ({ const Value t67919[] = {({ const Value t67920[] = {get(was_35395, NM(77), SITE(41775)), p_35422, Value(0.0)}; call(a2_35383, undefined, t67920, uint32_t(3)); }), ({ const Value t67921[] = {Value(s2_35412), q2_35423, Value(0.0)}; call(a2_35383, undefined, t67921, uint32_t(3)); }), ({ const Value t67922[] = {Value(s2_35412), q2_35423, Value((h4_35421 + 0.01))}; call(a2_35383, undefined, t67922, uint32_t(3)); }), ({ const Value t67923[] = {get(was_35395, NM(77), SITE(41776)), p_35422, Value((h4_35421 + 0.01))}; call(a2_35383, undefined, t67923, uint32_t(3)); }), listed({Value((num(element(G.KERB4_3615, 0.0)) * 0.8)), Value((num(element(G.KERB4_3615, 1.0)) * 0.8)), Value((num(element(G.KERB4_3615, 2.0)) * 0.8))}), Value(3.0)}; invoke(t67918, NM(1650), SITE(41777), t67919, uint32_t(6)); }); });
(void)({ const Value t67924 = L3_35378; ({ const Value t67925[] = {({ const Value t67926[] = {get(was_35395, NM(77), SITE(41778)), p_35422, Value((h4_35421 + 0.012))}; call(a2_35383, undefined, t67926, uint32_t(3)); }), ({ const Value t67927[] = {get(was_35395, NM(77), SITE(41779)), add(p_35422, Value((num(e2_35424) * 0.16))), Value((h4_35421 + 0.012))}; call(a2_35383, undefined, t67927, uint32_t(3)); }), ({ const Value t67928[] = {Value(s2_35412), add(q2_35423, Value((num(e2_35424) * 0.16))), Value((h4_35421 + 0.012))}; call(a2_35383, undefined, t67928, uint32_t(3)); }), ({ const Value t67929[] = {Value(s2_35412), q2_35423, Value((h4_35421 + 0.012))}; call(a2_35383, undefined, t67929, uint32_t(3)); }), G.KERB4_3615, Value(3.0)}; invoke(t67924, NM(1650), SITE(41780), t67925, uint32_t(6)); }); });
}
}
}
}
(void)(was_35395 = made(SHAPE(623), {Value(s2_35412), v_35414, Value(on13_35415)}));
}
} }
(void)({ double t67932 = (({ Value t67930 = get(i_35379, NM(77), SITE(41781)); (num(t67930) - num(get(G.STOP_774, NM(125), SITE(41782)))); }) - 28.0); Value t67933 = add(({ Value t67931 = get(i_35379, NM(77), SITE(41783)); add(t67931, get(G.STOP_774, NM(125), SITE(41784))); }), Value(28.0)); f4168(t67932, t67933, Value(function(w4170, "", 1, {i_35379, Value(fuel2_35388), sc_35377, out10_35381}, 2)), 0.08, undefined, seen2_35391, S03_35386, S110_35387, flat11_35384); });
if (seen2_35391) {
for (Walk t67934(listed({Value((-1.0)), Value(1.0)})); t67934.next();) { Value e_35428 = t67934.now();
{ double q2_35429 = 104.0;
for (; ({ double t67936 = q2_35429; less(Value(t67936), add(get(G.STOP_774, NM(125), SITE(41785)), Value(20.0)), 0); }); (void)(q2_35429 = (q2_35429 + 6.0))) {
{
Value s2_35430 = ({ Value t67937 = get(i_35379, NM(77), SITE(41786)); add(t67937, Value((num(e_35428) * q2_35429))); });
if (((f4167(s2_35430, S03_35386, S110_35387) && ({ double t67940 = (({ Value t67939 = ({ const Value t67938[] = {Value(q2_35429)}; call(G.slip_779, undefined, t67938, uint32_t(1)); }); (num(t67939) * num(get(G.YARD_1160, NM(555), SITE(41787)))); }) - 1.75); less(Value(t67940), add(f4166(s2_35430, sc_35377, out10_35381), Value(1.0)), 0); })) && ({ double t67944 = ({ Value t67943 = ({ const Value t67941[] = {i_35379, s2_35430}; call(G.tar4_3625, undefined, t67941, uint32_t(2)); }); Jmin(num(t67943), num(({ const Value t67942[] = {i_35379, add(s2_35430, Value(3.0))}; call(G.tar4_3625, undefined, t67942, uint32_t(2)); }))); }); less(Value(t67944), add(f4166(s2_35430, sc_35377, out10_35381), Value(0.25)), 1); }))) {
(void)({ const Value t67945[] = {s2_35430, add(s2_35430, Value(3.0)), Value((num(f4166(s2_35430, sc_35377, out10_35381)) - 0.1)), add(f4166(s2_35430, sc_35377, out10_35381), Value(0.22)), G.WHITE27_3614}; call(flat11_35384, undefined, t67945, uint32_t(5)); });
}
}
} }
}
}
if (seen2_35391) {
for (Walk t67946((fuel2_35388 ? listed({Value(15.6), Value(8.6)}) : listed({Value(12.6)}))); t67946.next();) { Value o_35431 = t67946.now();
{ double q2_35432 = (-58.0);
for (; (q2_35432 < 58.0); (void)(q2_35432 = (q2_35432 + 4.5))) {
{
Value s2_35433 = ({ Value t67948 = get(i_35379, NM(77), SITE(41788)); add(t67948, Value(q2_35432)); });
if (f4167(s2_35433, S03_35386, S110_35387)) {
(void)({ const Value t67949[] = {s2_35433, add(s2_35433, Value(2.4)), Value((num(({ const Value t67950[] = {Value(q2_35432), o_35431}; call(G.lat_1165, undefined, t67950, uint32_t(2)); })) - 0.06)), add(({ const Value t67951[] = {Value(q2_35432), o_35431}; call(G.lat_1165, undefined, t67951, uint32_t(2)); }), Value(0.06)), G.WHITE27_3614, Value(0.03), Value(3.0), Value((num(({ const Value t67952[] = {Value((q2_35432 + 2.4)), o_35431}; call(G.lat_1165, undefined, t67952, uint32_t(2)); })) - 0.06)), add(({ const Value t67953[] = {Value((q2_35432 + 2.4)), o_35431}; call(G.lat_1165, undefined, t67953, uint32_t(2)); }), Value(0.06))}; call(flat11_35384, undefined, t67949, uint32_t(9)); });
}
}
} }
}
}
if (seen2_35391) {
for (Walk t67954((fuel2_35388 ? listed({Value(17.1), Value(7.4)}) : listed({Value(14.1)}))); t67954.next();) { Value o_35434 = t67954.now();
for (Walk t67955(listed({Value((-96.0)), Value((-34.0)), Value(24.0), Value(70.0)})); t67955.next();) { Value q2_35435 = t67955.now();
{
Value s2_35436 = add(get(i_35379, NM(77), SITE(41789)), q2_35435); Value z_35437 = ({ const Value t67956[] = {q2_35435, o_35434}; call(G.lat_1165, undefined, t67956, uint32_t(2)); });
if (!f4167(s2_35436, S03_35386, S110_35387)) {
continue;
}
(void)({ const Value t67957[] = {Value((num(s2_35436) - 1.9)), add(s2_35436, Value(0.4)), Value((num(z_35437) - 0.1)), add(z_35437, Value(0.1)), G.WHITE27_3614}; call(flat11_35384, undefined, t67957, uint32_t(5)); });
(void)({ const Value t67958 = L3_35378; ({ const Value t67959[] = {({ const Value t67960[] = {add(s2_35436, Value(0.4)), Value((num(z_35437) - 0.48)), Value(0.03)}; call(a2_35383, undefined, t67960, uint32_t(3)); }), ({ const Value t67961[] = {add(s2_35436, Value(0.4)), add(z_35437, Value(0.48)), Value(0.03)}; call(a2_35383, undefined, t67961, uint32_t(3)); }), ({ const Value t67962[] = {add(s2_35436, Value(2.0)), ({ const Value t67963[] = {add(q2_35435, Value(2.0)), o_35434}; call(G.lat_1165, undefined, t67963, uint32_t(2)); }), Value(0.03)}; call(a2_35383, undefined, t67962, uint32_t(3)); }), ({ const Value t67964[] = {add(s2_35436, Value(2.0)), ({ const Value t67965[] = {add(q2_35435, Value(2.0)), o_35434}; call(G.lat_1165, undefined, t67965, uint32_t(2)); }), Value(0.03)}; call(a2_35383, undefined, t67964, uint32_t(3)); }), G.WHITE27_3614, Value(3.0)}; invoke(t67958, NM(1650), SITE(41790), t67959, uint32_t(6)); }); });
}
}
}
}
if (fuel2_35388) {
{
if (seen2_35391) {
{
for (Walk t67966(G.BAYS_3621); t67966.next();) { const Value t67967 = listOf(t67966.now()); Value b0_35438 = element(t67967, 0.0); Value b1_35439 = element(t67967, 1.0);
{ Value q2_35440 = b0_35438;
for (; ({ Value t67970 = q2_35440; less(t67970, add(b1_35439, Value(0.1)), 2); }); (void)(q2_35440 = ({ Value t67968 = q2_35440; add(t67968, Value(G.BAY3_3618)); }))) {
if (f4167(({ Value t67971 = get(i_35379, NM(77), SITE(41791)); add(t67971, q2_35440); }), S03_35386, S110_35387)) {
{
Value s2_35441 = ({ Value t67972 = get(i_35379, NM(77), SITE(41792)); add(t67972, q2_35440); }); double e_35442 = ({ double t67975 = (num(({ const Value t67973[] = {i_35379, Value((num(s2_35441) - 0.1))}; call(G.tar4_3625, undefined, t67973, uint32_t(2)); })) - 0.12); Jmin(Jmin(24.0, t67975), (num(({ const Value t67974[] = {i_35379, add(s2_35441, Value(0.1))}; call(G.tar4_3625, undefined, t67974, uint32_t(2)); })) - 0.12)); });
if ((e_35442 > 20.0)) {
(void)({ const Value t67976[] = {Value((num(s2_35441) - 0.05)), add(s2_35441, Value(0.05)), Value(19.1), Value(e_35442), G.WHITE27_3614}; call(flat11_35384, undefined, t67976, uint32_t(5)); });
}
}
}
} }
}
}
}
{ double q2_35443 = (-70.0);
for (; (q2_35443 < 70.0); (void)(q2_35443 = (q2_35443 + 5.0))) {
if (f4167(({ Value t67978 = get(i_35379, NM(77), SITE(41793)); add(t67978, Value(q2_35443)); }), S03_35386, S110_35387)) {
{
Value t_35444 = listed({({ const Value t67979[] = {i_35379, ({ Value t67980 = get(i_35379, NM(77), SITE(41794)); add(t67980, Value(q2_35443)); })}; call(G.tar4_3625, undefined, t67979, uint32_t(2)); }), ({ const Value t67981[] = {i_35379, add(({ Value t67982 = get(i_35379, NM(77), SITE(41795)); add(t67982, Value(q2_35443)); }), Value(5.0))}; call(G.tar4_3625, undefined, t67981, uint32_t(2)); })});
if (less(({ const Value t67983 = global(NM(14), SITE(41796)); ({ Arr* t67984 = array(1); spread(t67984, t_35444); const Value t67984r = invoke(t67983, NM(302), SITE(41797), t67984->a, uint32_t(t67984->n)); keep(t67984); t67984r; }); }), Value(23.6), 0)) {
continue;
}
(void)({ const Value t67985[] = {({ Value t67986 = get(i_35379, NM(77), SITE(41798)); add(t67986, Value(q2_35443)); }), add(({ Value t67987 = get(i_35379, NM(77), SITE(41799)); add(t67987, Value(q2_35443)); }), Value(5.0)), element(t_35444, 0.0), add(element(t_35444, 0.0), Value(1.9)), G.WALK2_3616, Value(0.14), Value(5.0), element(t_35444, 1.0), add(element(t_35444, 1.0), Value(1.9))}; call(flat11_35384, undefined, t67985, uint32_t(9)); });
(void)({ const Value t67988 = L3_35378; ({ const Value t67989[] = {({ const Value t67990[] = {({ Value t67991 = get(i_35379, NM(77), SITE(41800)); add(t67991, Value(q2_35443)); }), element(t_35444, 0.0), Value(0.0)}; call(a2_35383, undefined, t67990, uint32_t(3)); }), ({ const Value t67992[] = {add(({ Value t67993 = get(i_35379, NM(77), SITE(41801)); add(t67993, Value(q2_35443)); }), Value(5.0)), element(t_35444, 1.0), Value(0.0)}; call(a2_35383, undefined, t67992, uint32_t(3)); }), ({ const Value t67994[] = {add(({ Value t67995 = get(i_35379, NM(77), SITE(41802)); add(t67995, Value(q2_35443)); }), Value(5.0)), element(t_35444, 1.0), Value(0.14)}; call(a2_35383, undefined, t67994, uint32_t(3)); }), ({ const Value t67996[] = {({ Value t67997 = get(i_35379, NM(77), SITE(41803)); add(t67997, Value(q2_35443)); }), element(t_35444, 0.0), Value(0.14)}; call(a2_35383, undefined, t67996, uint32_t(3)); }), G.KERB4_3615, Value(3.0)}; invoke(t67988, NM(1650), SITE(41804), t67989, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t67998((fuel2_35388 ? listed({Value((-88.0)), Value((-58.0)), Value((-28.0)), Value(28.0), Value(58.0), Value(88.0)}) : listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)}))); t67998.next();) { Value q2_35445 = t67998.now();
{
Value s2_35446 = add(get(i_35379, NM(77), SITE(41805)), q2_35445); Value o_35447 = ({ Value t68001 = ({ const Value t67999[] = {i_35379, s2_35446}; call(G.tar4_3625, undefined, t67999, uint32_t(2)); }); add(t68001, Value(((fuel2_35388 && less(({ const Value t68000[] = {q2_35445}; call(G.abs9_3619, undefined, t68000, uint32_t(1)); }), Value(60.0), 0)) ? 1.2 : 0.8))); });
if (!f4167(s2_35446, S03_35386, S110_35387)) {
continue;
}
Value p_35448 = ({ const Value t68002 = sc_35377; ({ const Value t68003[] = {s2_35446, out10_35381}; invoke(t68002, NM(188), SITE(41806), t68003, uint32_t(2)); }); });
(void)({ const Value t68004 = sc_35377; ({ const Value t68005[] = {L3_35378, p_35448, at15_35380, o_35447, Value(0.16), Value(7.7), Value(0.16), G.POLE3_3617, Value((-0.1))}; invoke(t68004, NM(913), SITE(41807), t68005, uint32_t(9)); }); });
(void)({ const Value t68006 = sc_35377; ({ const Value t68007[] = {L3_35378, p_35448, at15_35380, Value((num(o_35447) - 0.9)), Value(1.9), Value(0.1), Value(0.12), G.POLE3_3617, Value(7.5)}; invoke(t68006, NM(913), SITE(41808), t68007, uint32_t(9)); }); });
(void)({ const Value t68008 = sc_35377; ({ const Value t68009[] = {L3_35378, p_35448, at15_35380, Value((num(o_35447) - 1.7)), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.4)}; invoke(t68008, NM(913), SITE(41809), t68009, uint32_t(9)); }); });
(void)({ const Value t68010 = get(out10_35381, NM(273), SITE(41810)); ({ const Value t68011[] = {made(SHAPE(606), {({ const Value t68012[] = {s2_35446, Value((num(o_35447) - 1.7)), Value(7.36)}; call(a2_35383, undefined, t68012, uint32_t(3)); }), Value(3.2), listed({Value(1.0), Value(0.92), Value(0.78)}), Value(0.7), add(Value(40.0), ({ const Value t68013[] = {q2_35445}; call(G.abs9_3619, undefined, t68013, uint32_t(1)); })), ({ const Value t68014[] = {s2_35446, Value((num(o_35447) - 3.0)), Value(0.05)}; call(a2_35383, undefined, t68014, uint32_t(3)); })})}; invoke(t68010, NM(2), SITE(41811), t68011, uint32_t(1)); }); });
}
}
return undefined;
}
// mine5 109036
bool f4167(Value s2_35398, Value S03_35386, Value S110_35387) { 
return (less(s2_35398, S03_35386, 3) && less(s2_35398, S110_35387, 0));
}
// frost 109203
Value f4182(Value q2_35584, Value sc_35555) { 
return ({ const Value t68384 = sc_35555; ({ const Value t68385[] = {q2_35584}; invoke(t68384, NM(296), SITE(41929), t68385, uint32_t(1)); }); });
}
// function 110995
Value w4200(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_35709 = c.fn->held_()[0];  Value s3_35727 = c[0]; 
return Value(((((((!truthy(get(s3_35727, NM(600), SITE(42412))) && !truthy(get(s3_35727, NM(264), SITE(42413)))) && less(get(s3_35727, NM(197), SITE(42414)), Value(14.0), 1)) && ({ Value t68773 = get(q2_35709, NM(4), SITE(42415)); less(t68773, Value((0.85 * num(get(s3_35727, NM(4), SITE(42416))))), 0); })) && ({ Value t68775 = ({ const Value t68774[] = {get(q2_35709, NM(237), SITE(42417)), get(q2_35709, NM(238), SITE(42418)), get(s3_35727, NM(237), SITE(42419)), get(s3_35727, NM(238), SITE(42420))}; call(G.cross3_3679, undefined, t68774, uint32_t(4)); }); less(t68775, Value((0.95 * num(get(q2_35709, NM(4), SITE(42421))))), 1); })) && ({ Value t68776 = get(q2_35709, NM(239), SITE(42422)); less(t68776, get(s3_35727, NM(240), SITE(42423)), 1); })) && ({ Value t68777 = get(q2_35709, NM(239), SITE(42424)); less(t68777, add(get(s3_35727, NM(240), SITE(42425)), Value(6.5)), 0); })));
}
// clear2 111146
bool f4209(Value i_35789, Value j_35790, Value box10_35783) { Globals& G = *now_; 
return less(({ const Value t68930[] = {element(element(box10_35783, i_35789), 0.0), element(element(box10_35783, i_35789), 1.0), element(element(box10_35783, j_35790), 0.0), element(element(box10_35783, j_35790), 1.0)}; call(G.cross3_3679, undefined, t68930, uint32_t(4)); }), Value(0.15), 1);
}
// function 111856
Value w4331(const Call& c) { (void)c;     Value a2_36427 = c[0]; Value b2_36428 = c[1]; 
return Value((num(a2_36427) - num(b2_36428)));
}
// sheet 112016
Value w4349(const Call& c) { (void)c;   const Value f3_36463 = c.fn->held_()[0]; const Value lots_36491 = c.fn->held_()[1]; const Value out10_36459 = c.fn->held_()[2]; const Value X_36482 = c.fn->held_()[3]; const Value ex_36488 = c.fn->held_()[4]; const Value eb_36489 = c.fn->held_()[5]; const Value Z6_36483 = c.fn->held_()[6]; const Value swim2_36462 = c.fn->held_()[7]; const Value sc_36457 = c.fn->held_()[8]; const Value i_36458 = c.fn->held_()[9]; const Value sg_36465 = c.fn->held_()[10]; const double cs2_36474 = num(c.fn->held_()[11]); const double sn_36475 = num(c.fn->held_()[12]);  Value x_36535 = c[0]; Value b_36536 = c[1]; Value low9_36537 = c[2]; 
Value q3_36538 = f4345(x_36535, b_36536, X_36482, ex_36488, eb_36489, Z6_36483);
Value y_36539 = Value(0.0);
if (truthy(low9_36537)) {
(void)(y_36539 = f4344(x_36535, b_36536, swim2_36462, sc_36457, out10_36459, X_36482, ex_36488, eb_36489, Z6_36483, i_36458, sg_36465, cs2_36474, sn_36475));
} else {
{
Value s2_36540 = null;
for (Walk t70104(get(f3_36463, NM(198), SITE(43602))); t70104.next();) { Value e_36541 = t70104.now();
if (((less(x_36535, Value((num(get(e_36541, NM(237), SITE(43603))) - 1.0)), 1) && less(x_36535, add(get(e_36541, NM(238), SITE(43604)), Value(1.0)), 0)) && !truthy(({ const Value t70106 = s2_36540; !truthy(t70106) ? t70106 : Value(({ Value t70105 = get(s2_36540, NM(240), SITE(43605)); less(t70105, get(e_36541, NM(240), SITE(43606)), 1); })); })))) {
(void)(s2_36540 = e_36541);
}
}
(void)(y_36539 = ({ const Value t70113 = ({ const Value t70112 = s2_36540; !truthy(t70112) ? t70112 : ({ Value t70108; t70108 = ({ const Value t70111 = ({ const Value t70109 = lots_36491; ({ const Value t70110[] = {get(s2_36540, NM(1774), SITE(43607))}; invoke(t70109, NM(191), SITE(43608), t70110, uint32_t(1)); }); }); if (t70111.none()) goto L70107; element(t70111, 2.0); }); L70107: t70108; }); }); truthy(t70113) ? t70113 : f4344(x_36535, b_36536, swim2_36462, sc_36457, out10_36459, X_36482, ex_36488, eb_36489, Z6_36483, i_36458, sg_36465, cs2_36474, sn_36475); }));
}
}
return listed({element(q3_36538, 0.0), Value(({ Value t70114 = y_36539; (num(t70114) - num(get(out10_36459, NM(8), SITE(43609)))); })), element(q3_36538, 1.0)});
}
// col 112090
Value f4365(Value x_36634, Value cols2_36628, Value sc_36619, Value mid5_36622, double sg_36624, Value out10_36621) { 
double k_36635 = Jround((num(x_36634) * 50.0));
Value p_36636 = ({ const Value t70202 = cols2_36628; ({ const Value t70203[] = {Value(k_36635)}; invoke(t70202, NM(191), SITE(43702), t70203, uint32_t(1)); }); });
if (!truthy(p_36636)) {
(void)({ const Value t70204 = cols2_36628; ({ const Value t70205[] = {Value(k_36635), (p_36636 = ({ const Value t70206 = sc_36619; ({ const Value t70207[] = {Value((num(mid5_36622) - (sg_36624 * num(x_36634)))), out10_36621}; invoke(t70206, NM(188), SITE(43703), t70207, uint32_t(2)); }); }))}; invoke(t70204, NM(194), SITE(43704), t70205, uint32_t(2)); }); });
}
return p_36636;
}
// function 112115
Value w4368(const Call& c) { (void)c;   const Value e_36651 = c.fn->held_()[0];  Value x_36653 = c[0]; 
return Value((less(x_36653, element(e_36651, 0.0), 1) && less(x_36653, element(e_36651, 1.0), 0)));
}
// list 113228
Value w4436(const Call& c) { (void)c;   const Value w_37021 = c.fn->held_()[0];  Value a2_37036 = c[0]; Value b_37037 = c[1]; Value kind3_37038 = c[2]; 
return (truthy(({ const Value t71047 = kind3_37038; !truthy(t71047) ? t71047 : Value(!equal(kind3_37038, TX(194))); })) ? Value(array()) : ({ const Value t71045 = w_37021; ({ const Value t71046[] = {a2_37036, b_37037, TX(194)}; invoke(t71045, NM(74), SITE(44325), t71046, uint32_t(3)); }); }));
}
// Y 113783
double f4503(Value h4_37522, double u_37515) { Globals& G = *now_; 
return ({ double t72005 = (G.H4_3801 - 4.0); (t72005 - (num(h4_37522) * u_37515)); });
}
// line8 113800
Value w4507(const Call& c) { (void)c;   const Value g_37518 = c.fn->held_()[0]; const double x02_37514 = num(c.fn->held_()[1]); const double u_37515 = num(c.fn->held_()[2]);  Value l_37528 = restArgs(c, 0); 
return ({ const Value t72013 = l_37528; ({ const Value t72014[] = {Value(function(w4508, "", 2, {g_37518, Value(x02_37514), Value(u_37515)}, 2))}; invoke(t72013, NM(21), SITE(44872), t72014, uint32_t(1)); }); });
}
// paint 114057
Value w4543(const Call& c) { (void)c;   const Value i_37768 = c.fn->held_()[0]; Box* x_37767 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value W9_37762 = c.fn->held_()[2];  Value K_37769 = c[0]; 
return f4188(K_37769, i_37768, ({ Value t72334 = x_37767->v; add(t72334, Value((num(W9_37762) / 2.0))); }));
}
// function 114184
Value w4561(const Call& c) { (void)c;   const double M7_37882 = num(c.fn->held_()[0]); const Value seed2_37881 = c.fn->held_()[1]; const double X_37876 = num(c.fn->held_()[2]); const double wide4_37879 = num(c.fn->held_()[3]); const double z_37877 = num(c.fn->held_()[4]); const double deep4_37883 = num(c.fn->held_()[5]); const Value side7_37878 = c.fn->held_()[6]; const Value c0_37885 = c.fn->held_()[7]; const double H6_37880 = num(c.fn->held_()[8]); const Value sc_37859 = c.fn->held_()[9]; const Value out10_37863 = c.fn->held_()[10];  const Value t72528 = listOf(c[0]); Value u_37888 = element(t72528, 0.0); Value k_37889 = element(t72528, 1.0); Value e_37890 = c[1]; 
return ({ const Value t72529 = global(NM(169), SITE(45189)); ({ const Value t72530[] = {made(SHAPE(12), {Value(M7_37882)}), Value(function(w4562, "", 2, {Value(M7_37882), k_37889, seed2_37881, Value(X_37876), Value(wide4_37879), Value(z_37877), Value(deep4_37883), side7_37878, c0_37885, u_37888, Value(H6_37880), e_37890, sc_37859, out10_37863}, 2))}; invoke(t72529, NM(125), SITE(45190), t72530, uint32_t(2)); }); });
}
// fine 117173
Value w4649(const Call& c) { Globals& G = *now_; (void)c;   const double k_38333 = num(c.fn->held_()[0]); const double W9_38334 = num(c.fn->held_()[1]); const double H6_38335 = num(c.fn->held_()[2]); const Value top3_38338 = c.fn->held_()[3]; const Value d_38336 = c.fn->held_()[4];  Value x_38359 = c[0]; 
Value v_38360 = ({ const Value t73042[] = {Value(((num(x_38359) * k_38333) + 4.0)), Value(4.0), Value((W9_38334 - 6.0))}; call(G.clamp4_224, undefined, t73042, uint32_t(3)); }); double i_38361 = std::floor(num(v_38360));
return ({ const Value t73043[] = {f4650(i_38361, H6_38335, top3_38338, k_38333, d_38336, W9_38334), f4650((i_38361 + 1.0), H6_38335, top3_38338, k_38333, d_38336, W9_38334), Value((num(v_38360) - i_38361))}; call(G.mix3_225, undefined, t73043, uint32_t(3)); });
}
// a2 117175
double f4651(double q2_38366, double H6_38335, Value d_38336, double W9_38334, double i2_38363) { 
return (((q2_38366 >= 0.0) && (q2_38366 < H6_38335)) ? (num(element(d_38336, ((q2_38366 * W9_38334) + i2_38363))) / 255.0) : 0.0);
}
// hub2 117522
Value f4710(double z_38725, double y_38726, Value open11_38655) { 
return ({ const Value t74154 = open11_38655; ({ const Value t74155[] = {Value(function(w4711, "", 1, {Value(z_38725), Value(y_38726)}, 2))}; invoke(t74154, NM(370), SITE(46107), t74155, uint32_t(1)); }); });
}
// function 118007
Value w4817(const Call& c) { (void)c;     Value v_39356 = c[0]; 
return Value((num(v_39356) / 255.0));
}
// at15 118113
Value f4830(double u_39396, double v_39397, Value a2_39379, Value b_39380, Value d_39382, Value c2_39381) { Globals& G = *now_; 
return listed({({ const Value t74641[] = {({ const Value t74642[] = {element(a2_39379, 0.0), element(b_39380, 0.0), Value(u_39396)}; call(G.I_3898, undefined, t74642, uint32_t(3)); }), ({ const Value t74643[] = {element(d_39382, 0.0), element(c2_39381, 0.0), Value(u_39396)}; call(G.I_3898, undefined, t74643, uint32_t(3)); }), Value(v_39397)}; call(G.I_3898, undefined, t74641, uint32_t(3)); }), ({ const Value t74644[] = {({ const Value t74645[] = {element(a2_39379, 1.0), element(b_39380, 1.0), Value(u_39396)}; call(G.I_3898, undefined, t74645, uint32_t(3)); }), ({ const Value t74646[] = {element(d_39382, 1.0), element(c2_39381, 1.0), Value(u_39396)}; call(G.I_3898, undefined, t74646, uint32_t(3)); }), Value(v_39397)}; call(G.I_3898, undefined, t74644, uint32_t(3)); })});
}
// col 141721
Value f4974(Value c2_40318, double a2_40319, Value q2_40299) { if (missing(a2_40319)) a2_40319 = 1.0; 
return glue({TX(89), ({ const Value t76978 = ({ const Value t76976 = q2_40299; ({ const Value t76977[] = {c2_40318}; invoke(t76976, NM(299), SITE(47674), t76977, uint32_t(1)); }); }); ({ const Value t76979[] = {Value(function(w4975, "", 1, {}, 2))}; invoke(t76978, NM(16), SITE(47675), t76979, uint32_t(1)); }); }), TX(1), Value(a2_40319), TX(21)});
}
// glyph 145771
double f5015(Value x_40696, Value i_40697, double px3_40698, Value py2_40699, double k_40700, Value dist_40701, Value o_40702) { Globals& G = *now_; if (missing(o_40702)) o_40702 = Value(object()); 
Value a2_40703 = element(G.ART_1497, i_40697); Value q2_40704 = ({ const Value t77641 = get(a2_40703, NM(1884), SITE(48029)); !t77641.none() ? t77641 : get(a2_40703, NM(561), SITE(48030)); }); Value nose_40705 = add(q2_40704, Value(({ double t77643 = (num(get(a2_40703, NM(561), SITE(48031))) - num(q2_40704)); (t77643 * num(({ const Value t77642 = get(o_40702, NM(1031), SITE(48032)); truthy(t77642) ? t77642 : Value(0.0); }))); })));
(void)({ double t77647 = (px3_40698 - (num(nose_40705) * k_40700)); f1840(x_40696, i_40697, Value(t77647), py2_40699, Value(k_40700), made(SHAPE(713), {({ Value t77645; t77645 = ({ const Value t77646 = get(o_40702, NM(282), SITE(48033)); if (t77646.none()) goto L77644; get(t77646, NM(154), SITE(48034)); }); L77644: t77645; })})); });
(void)({ double t77649 = (px3_40698 - (num(nose_40705) * k_40700)); f1685(x_40696, i_40697, Value(t77649), py2_40699, Value(k_40700), ({ Obj* t77648 = object(2); t77648->put(NM(553), Value((num(dist_40701) / num(get(element(get(a2_40703, NM(610), SITE(48035)), 0.0), NM(152), SITE(48036)))))); copyInto(t77648, o_40702); Value{t77648}; })); });
return (num(lengthOf(a2_40703, SITE(48037))) * k_40700);
}
// function 146493
Value w5029(const Call& c) { (void)c;     const Value t77767 = listOf(c[0]); Value head6_40739 = element(t77767, 0.0); Value cars7_40740 = element(t77767, 1.0); 
return made(SHAPE(714), {head6_40739, cars7_40740});
}
// portrait2 146657
Value f5037(Value el2_40775, Value i_40776, Value o_40777) { Globals& G = *now_; if (missing(o_40777)) o_40777 = Value(object()); 
Value out10_40778 = element(G.OUT2_1769, i_40776);
if (truthy(({ const Value t77836 = out10_40778; !truthy(t77836) ? t77836 : Value(!truthy(call(G.ready4_1777, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t77837 = call(G.fetchOut_1773, undefined, nullptr, uint32_t(0)); ({ const Value t77838[] = {Value(function(w5038, "", 0, {el2_40775, o_40777, i_40776}, 2))}; invoke(t77837, NM(1245), SITE(48211), t77838, uint32_t(1)); }); });
}
Value r_40779 = ({ const Value t77839 = el2_40775; invoke(t77839, NM(11), SITE(48212), nullptr, uint32_t(0)); }); double d_40780 = Jmin(3.0, num(({ const Value t77840 = global(NM(1141), SITE(48213)); truthy(t77840) ? t77840 : Value(1.0); }))); Value w_40781 = get(r_40779, NM(27), SITE(48214)); Value h4_40782 = get(r_40779, NM(40), SITE(48215));
if ((!truthy(w_40781) || !truthy(h4_40782))) {
return undefined;
}
(void)({ const double t77841 = Jround((num(w_40781) * d_40780)); set(el2_40775, NM(27), Value(t77841), SITE(48216)); t77841; });
(void)({ const double t77842 = Jround((num(h4_40782) * d_40780)); set(el2_40775, NM(40), Value(t77842), SITE(48217)); t77842; });
Value x_40783 = ({ const Value t77843 = el2_40775; ({ const Value t77844[] = {TX(19)}; invoke(t77843, NM(41), SITE(48218), t77844, uint32_t(1)); }); }); Value a2_40784 = element(G.ART_1497, i_40776); Value q2_40785 = ({ Value t77850 = ({ const Value t77845 = get(a2_40784, NM(1884), SITE(48219)); !t77845.none() ? t77845 : get(a2_40784, NM(561), SITE(48220)); }); add(t77850, ({ const Value t77849 = ({ Value t77847; t77847 = ({ const Value t77848 = out10_40778; if (t77848.none()) goto L77846; element(t77848, 2.0); }); L77846: t77847; }); truthy(t77849) ? t77849 : Value(0.0); })); }); double l_40786 = ({ Value t77860 = ({ const Value t77851 = global(NM(14), SITE(48221)); ({ Arr* t77852 = array(2); t77852->push(({ const Value t77853 = get(a2_40784, NM(1908), SITE(48222)); !t77853.none() ? t77853 : get(a2_40784, NM(563), SITE(48223)); })); spread(t77852, ({ const Value t77854 = get(a2_40784, NM(1079), SITE(48224)); ({ const Value t77855[] = {Value(function(w5040, "", 1, {}, 2))}; invoke(t77854, NM(16), SITE(48225), t77855, uint32_t(1)); }); })); const Value t77852r = invoke(t77851, NM(302), SITE(48226), t77852->a, uint32_t(t77852->n)); keep(t77852); t77852r; }); }); (num(t77860) - num(({ const Value t77859 = ({ Value t77857; t77857 = ({ const Value t77858 = out10_40778; if (t77858.none()) goto L77856; element(t77858, 1.0); }); L77856: t77857; }); truthy(t77859) ? t77859 : Value(0.0); }))); }); double tall2_40787 = ({ double t77867 = ({ Value t77862 = get(a2_40784, NM(40), SITE(48227)); (num(t77862) * (({ Value t77861 = get(a2_40784, NM(13), SITE(48228)); less(t77861, get(a2_40784, NM(40), SITE(48229)), 1); }) ? 1.1 : 1.03)); }); Jmax(t77867, (truthy(get(a2_40784, NM(954), SITE(48238))) ? ({ double t77866 = ({ double t77865 = ({ Value t77863 = get(get(a2_40784, NM(954), SITE(48230)), NM(8), SITE(48231)); (num(t77863) * std::cos(num(get(a2_40784, NM(798), SITE(48232))))); }); (t77865 + ({ Value t77864 = get(get(a2_40784, NM(954), SITE(48233)), NM(7), SITE(48234)); (num(t77864) * std::sin(num(get(a2_40784, NM(798), SITE(48235))))); })); }); (t77866 + (num(get(get(a2_40784, NM(954), SITE(48236)), NM(152), SITE(48237))) * 1.02)); }) : 0.0)); }); double k_40788 = ({ Value t77872 = ({ const Value t77868 = get(o_40777, NM(158), SITE(48239)); truthy(t77868) ? t77868 : Value(1000000000.0); }); double t77873 = ({ double t77869 = (truthy(get(o_40777, NM(1064), SITE(48240))) ? (num(w_40781) * 0.95) : (num(w_40781) - 4.0)); (t77869 / (num(q2_40785) - l_40786)); }); Jmin(Jmin(num(t77872), t77873), (({ double t77871 = (num(h4_40782) - 1.5); (t77871 - num(({ const Value t77870 = get(o_40777, NM(439), SITE(48241)); truthy(t77870) ? t77870 : Value(1.5); }))); }) / tall2_40787)); });
(void)({ const Value t77874 = x_40783; ({ const Value t77875[] = {Value(d_40780), Value(d_40780)}; invoke(t77874, NM(170), SITE(48242), t77875, uint32_t(2)); }); });
double X_40789 = (((num(w_40781) - ((num(q2_40785) - l_40786) * k_40788)) / 2.0) - (l_40786 * k_40788)); double Y_40790 = (num(h4_40782) - num(({ const Value t77876 = get(o_40777, NM(439), SITE(48243)); truthy(t77876) ? t77876 : Value(1.5); }))); Value opt_40791 = made(SHAPE(715), {get(o_40777, NM(48), SITE(48244)), get(o_40777, NM(1114), SITE(48245)), Value(false), ({ const Value t77878 = get(o_40777, NM(282), SITE(48246)); truthy(t77878) ? t77878 : ({ const Value t77877[] = {i_40776}; call(G.worn_1450, undefined, t77877, uint32_t(1)); }); }), Value(!!truthy(get(o_40777, NM(1064), SITE(48247)))), Value(less(({ const Value t77879 = get(o_40777, NM(158), SITE(48248)); truthy(t77879) ? t77879 : Value(1000000000.0); }), Value(40.0), 1)), Value(less(({ const Value t77880 = get(o_40777, NM(158), SITE(48249)); truthy(t77880) ? t77880 : Value(1000000000.0); }), Value(40.0), 2))});
if (truthy(get(o_40777, NM(1064), SITE(48250)))) {
(void)f5035(x_40783, i_40776, X_40789, Y_40790, k_40788, w_40781, d_40780, opt_40791, get(o_40777, NM(439), SITE(48251)));
}
if (truthy(out10_40778)) {
(void)f1840(x_40783, i_40776, Value(X_40789), Value(Y_40790), Value(k_40788), made(SHAPE(713), {({ Value t77882; t77882 = ({ const Value t77885 = ({ const Value t77884 = get(o_40777, NM(282), SITE(48252)); truthy(t77884) ? t77884 : ({ const Value t77883[] = {i_40776}; call(G.worn_1450, undefined, t77883, uint32_t(1)); }); }); if (t77885.none()) goto L77881; get(t77885, NM(154), SITE(48253)); }); L77881: t77882; })}));
}
(void)f1685(x_40783, i_40776, Value(X_40789), Value(Y_40790), Value(k_40788), opt_40791);
return made(SHAPE(716), {x_40783, Value(k_40788), w_40781, h4_40782, a2_40784, q2_40785, Value(l_40786)});
}
// function 150544
Value w5070(const Call& c) { (void)c;   const double far7_40927 = num(c.fn->held_()[0]); const Value near13_40946 = c.fn->held_()[1];  Value k_40951 = c[0]; 
return Value((!truthy(far7_40927) || !truthy(({ const Value t78150 = near13_40946; ({ const Value t78151[] = {k_40951}; invoke(t78150, NM(292), SITE(48377), t78151, uint32_t(1)); }); }))));
}
// enter 159901
Value f5371(Value s2_42046, Value key7_42047, Value ref_42048, double cover3_42049) { Globals& G = *now_; 
(void)({ const Value t81030[] = {s2_42046}; call(G.free2_5105, undefined, t81030, uint32_t(1)); });
Value m3_42050 = f5366(s2_42046, key7_42047, ref_42048);
(void)({ const Value t81031[] = {Value(!truthy(get(m3_42050, NM(879), SITE(51057)))), get(m3_42050, NM(879), SITE(51058))}; call(G.need2_5104, undefined, t81031, uint32_t(2)); });
Value q2_42051 = get(m3_42050, NM(581), SITE(51059));
(void)({ const Value t81032[] = {({ const bool t81033 = !truthy(get(m3_42050, NM(2152), SITE(51060))); t81033 ? Value(t81033) : Value(cover3_42049); }), TX(3355)}; call(G.need2_5104, undefined, t81032, uint32_t(2)); });
if (truthy(({ const double t81037 = cover3_42049; !truthy(t81037) ? Value(t81037) : ({ Value t81035; t81035 = ({ const Value t81036 = get(m3_42050, NM(957), SITE(51061)); if (t81036.none()) goto L81034; get(t81036, NM(1985), SITE(51062)); }); L81034: t81035; }); }))) {
(void)({ const Value t81038[] = {TX(3356)}; call(G.stop_5103, undefined, t81038, uint32_t(1)); });
}
if (truthy(({ const Value t81040 = ({ const double t81039 = cover3_42049; !truthy(t81039) ? Value(t81039) : get(m3_42050, NM(957), SITE(51063)); }); !truthy(t81040) ? t81040 : Value(!truthy(get(get(m3_42050, NM(957), SITE(51064)), NM(2007), SITE(51065)))); }))) {
{
(void)({ const Value t81041[] = {Value(({ Value t81043 = get(s2_42046, NM(2085), SITE(51066)); less(t81043, ({ const Value t81042[] = {s2_42046}; call(G.stamp2_5031, undefined, t81042, uint32_t(1)); }), 2); })), TX(3357)}; call(G.need2_5104, undefined, t81041, uint32_t(2)); });
(void)({ const Value t81044[] = {s2_42046, ({ Value t81046 = get(m3_42050, NM(2151), SITE(51067)); add(t81046, ({ const Value t81045[] = {s2_42046, get(m3_42050, NM(957), SITE(51068))}; call(G.premiumOf_5129, undefined, t81045, uint32_t(2)); })); })}; call(G.cash_5107, undefined, t81044, uint32_t(2)); });
}
}
if (truthy(get(q2_42051, NM(937), SITE(51069)))) {
(void)({ const Value t81047[] = {Value(less(get(s2_42046, NM(64), SITE(51070)), Value(50.0), 3)), TX(3358)}; call(G.need2_5104, undefined, t81047, uint32_t(2)); });
}
if (equal(get(q2_42051, NM(278), SITE(51071)), TX(3007))) {
{
(void)({ const Value t81048[] = {s2_42046}; call(G.evening_5106, undefined, t81048, uint32_t(1)); });
(void)({ const bool t81049 = true; set(s2_42046, NM(2080), Value(t81049), SITE(51072)); t81049; });
}
} else {
(void)({ const bool t81050 = true; set(s2_42046, NM(2081), Value(t81050), SITE(51073)); t81050; });
}
Value e_42052 = ({ const Value t81073 = made(SHAPE(827), {key7_42047, get(q2_42051, NM(56), SITE(51074)), get(q2_42051, NM(64), SITE(51075)), get(q2_42051, NM(2113), SITE(51076)), get(q2_42051, NM(2148), SITE(51077)), (truthy(get(m3_42050, NM(1901), SITE(51078))) ? TX(3359) : ref_42048), get(q2_42051, NM(1360), SITE(51079)), Value(!!truthy(get(q2_42051, NM(2108), SITE(51080)))), Value(!!truthy(get(q2_42051, NM(882), SITE(51081)))), Value(!!truthy(get(q2_42051, NM(1781), SITE(51082)))), Value(!!truthy(get(q2_42051, NM(1347), SITE(51083)))), get(q2_42051, NM(989), SITE(51084)), Value(0.0), get(q2_42051, NM(2146), SITE(51085)), ({ const Value t81051 = get(q2_42051, NM(1476), SITE(51086)); truthy(t81051) ? t81051 : Value(0.0); }), ({ const Value t81052 = get(q2_42051, NM(2074), SITE(51087)); truthy(t81052) ? t81052 : Value(array()); }), ({ const Value t81053 = get(q2_42051, NM(2147), SITE(51088)); truthy(t81053) ? t81053 : Value(0.0); }), ({ const Value t81054 = get(q2_42051, NM(665), SITE(51089)); truthy(t81054) ? t81054 : Value(0.0); }), ({ const Value t81055 = get(q2_42051, NM(1461), SITE(51090)); truthy(t81055) ? t81055 : Value(1.0); }), ({ const Value t81059 = ({ Value t81057; t81057 = ({ const Value t81058 = get(m3_42050, NM(957), SITE(51091)); if (t81058.none()) goto L81056; get(t81058, NM(135), SITE(51092)); }); L81056: t81057; }); !t81059.none() ? t81059 : get(q2_42051, NM(937), SITE(51093)); }), ({ const Value t81060 = get(q2_42051, NM(1474), SITE(51094)); truthy(t81060) ? t81060 : TX(2); }), ({ const Value t81061 = get(q2_42051, NM(1789), SITE(51095)); truthy(t81061) ? t81061 : TX(2); }), Value((((equal(get(q2_42051, NM(1360), SITE(51096)), Value(2.0)) && !truthy(({ Value t81063; t81063 = ({ const Value t81064 = get(s2_42046, NM(2039), SITE(51097)); if (t81064.none()) goto L81062; get(t81064, NM(48), SITE(51098)); }); L81062: t81063; }))) && !truthy(({ const Value t81065[] = {q2_42051}; call(G.atHome_5021, undefined, t81065, uint32_t(1)); }))) ? 1.0 : 0.0)), ({ const Value t81066 = get(q2_42051, NM(381), SITE(51099)); truthy(t81066) ? t81066 : TX(2); }), f5356(s2_42046, q2_42051), (truthy(get(m3_42050, NM(957), SITE(51104))) ? ({ const Value t81068 = ({ Value t81067 = get(get(s2_42046, NM(1969), SITE(51100)), NM(2062), SITE(51101)); element(t81067, get(get(m3_42050, NM(957), SITE(51102)), NM(135), SITE(51103))); }); !t81068.none() ? t81068 : Value(99.0); }) : Value(99.0)), TX(3360), TX(2), null, null, null, Value(0.0), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), Value(0.0), Value(0.0), Value((equal(key7_42047, TX(3322)) || equal(get(q2_42051, NM(56), SITE(51105)), TX(3273)))), ({ const Value t81072 = ({ Value t81070; t81070 = ({ const Value t81071 = get(m3_42050, NM(1901), SITE(51106)); if (t81071.none()) goto L81069; get(t81071, NM(60), SITE(51107)); }); L81069: t81070; }); truthy(t81072) ? t81072 : Value(0.0); }), Value(0.0)}); set(s2_42046, NM(2090), t81073, SITE(51108)); t81073; });
if (truthy(get(m3_42050, NM(1901), SITE(51109)))) {
{
(void)({ const Value t81074 = get(m3_42050, NM(957), SITE(51110)); set(e_42052, NM(937), t81074, SITE(51111)); t81074; });
(void)({ const Value t81075 = get(get(m3_42050, NM(1901), SITE(51112)), NM(1800), SITE(51113)); set(e_42052, NM(984), t81075, SITE(51114)); t81075; });
(void)({ const Value t81076 = Value(array()); set(s2_42046, NM(2088), t81076, SITE(51115)); t81076; });
}
}
if (truthy(get(q2_42051, NM(937), SITE(51116)))) {
{
(void)({ const Value t81079 = ({ Obj* t81077 = object(3); copyInto(t81077, ({ const Value t81078[] = {s2_42046, made(SHAPE(800), {Value(0.0), Value(0.0)})}; call(G.lent_5139, undefined, t81078, uint32_t(2)); })); t81077->put(NM(135), get(q2_42051, NM(937), SITE(51117))); t81077->put(NM(1742), made(SHAPE(790), {TX(3072), Value(95.0)})); Value{t81077}; }); set(e_42052, NM(937), t81079, SITE(51118)); t81079; });
(void)({ const Value t81080 = TX(3359); set(e_42052, NM(2153), t81080, SITE(51119)); t81080; });
(void)({ const bool t81081 = true; set(e_42052, NM(1064), Value(t81081), SITE(51120)); t81081; });
}
}
Value car3_42053 = ({ const Value t81082[] = {s2_42046}; call(G.carOf_5128, undefined, t81082, uint32_t(1)); });
if (truthy(({ const bool t81083 = !truthy(get(e_42052, NM(60), SITE(51121))); !t81083 ? Value(t81083) : get(q2_42051, NM(2073), SITE(51122)); }))) {
(void)f5261(s2_42046, Value((-num(get(q2_42051, NM(2073), SITE(51123))))), TX(3361));
}
if (truthy(({ const Value t81085 = ({ const double t81084 = cover3_42049; !truthy(t81084) ? Value(t81084) : Value(!truthy(get(car3_42053, NM(2007), SITE(51124)))); }); !truthy(t81085) ? t81085 : Value(!truthy(get(e_42052, NM(937), SITE(51125)))); }))) {
{
Value p_42054 = ({ const Value t81086[] = {s2_42046, car3_42053}; call(G.premiumOf_5129, undefined, t81086, uint32_t(2)); });
(void)f5261(s2_42046, Value((-num(p_42054))), TX(3362));
(void)({ const Value t81087 = p_42054; set(e_42052, NM(873), t81087, SITE(51126)); t81087; });
(void)({ const Value t81089 = ({ const Value t81088[] = {s2_42046, car3_42053}; call(G.riskOf_5130, undefined, t81088, uint32_t(2)); }); set(e_42052, NM(119), t81089, SITE(51127)); t81089; });
(void)({ const Value t81091 = ({ const Value t81090[] = {Value((f5265(car3_42053) * 0.84))}; call(G.round52_4918, undefined, t81090, uint32_t(1)); }); set(e_42052, NM(2159), t81091, SITE(51128)); t81091; });
}
}
if (!truthy(get(e_42052, NM(937), SITE(51129)))) {
{
Value went_42055 = ({ const Value t81092[] = {s2_42046, q2_42051, car3_42053}; call(G.isThere_5136, undefined, t81092, uint32_t(3)); });
if (truthy(({ const Value t81093 = get(q2_42051, NM(2150), SITE(51130)); !truthy(t81093) ? t81093 : Value(!truthy(went_42055)); }))) {
(void)f5261(s2_42046, Value((-num(get(q2_42051, NM(2150), SITE(51131))))), TX(3350));
}
if (!truthy(went_42055)) {
(void)f5261(s2_42046, Value((-num(({ const Value t81094[] = {q2_42051, car3_42053}; call(G.tripFuel_5137, undefined, t81094, uint32_t(2)); })))), TX(40));
}
}
}
if (truthy(get(q2_42051, NM(2108), SITE(51132)))) {
{
(void)({ const Value t81099 = ({ const Value t81095[] = {({ Value t81098 = ({ const Value t81096[] = {car3_42053, get(q2_42051, NM(1360), SITE(51133)), get(e_42052, NM(381), SITE(51134))}; call(G.expected_5025, undefined, t81096, uint32_t(3)); }); add(t81098, Value((less(lengthOf(({ const Value t81097[] = {car3_42053, get(q2_42051, NM(1360), SITE(51135)), get(e_42052, NM(381), SITE(51136))}; call(G.lastRuns_5024, undefined, t81097, uint32_t(3)); }), SITE(51137)), Value(2.0), 0) ? 0.06 : 0.0))); })}; call(G.r2_4914, undefined, t81095, uint32_t(1)); }); set(e_42052, NM(2109), t81099, SITE(51138)); t81099; });
if (truthy(get(q2_42051, NM(1084), SITE(51139)))) {
(void)({ const Value t81101 = ({ const Value t81100[] = {get(e_42052, NM(2109), SITE(51140)), get(q2_42051, NM(1084), SITE(51141)), get(q2_42051, NM(654), SITE(51142))}; call(G.clamp31_4913, undefined, t81100, uint32_t(3)); }); set(e_42052, NM(2109), t81101, SITE(51143)); t81101; });
}
}
}
if (equal(get(q2_42051, NM(56), SITE(51144)), TX(569))) {
{
(void)({ const Value t81106 = ({ const Value t81102[] = {s2_42046, ({ Arr* t81103 = array(2); t81103->push(TX(2925)); spread(t81103, ({ const Value t81104 = f5274(s2_42046, get(q2_42051, NM(2113), SITE(51145))); ({ const Value t81105[] = {Value(0.0), Value(15.0)}; invoke(t81104, NM(226), SITE(51146), t81105, uint32_t(2)); }); })); Value{t81103}; })}; call(G.shuffle_4925, undefined, t81102, uint32_t(2)); }); set(e_42052, NM(2156), t81106, SITE(51147)); t81106; });
for (Walk t81107(({ const Value t81108 = global(NM(50), SITE(51148)); ({ const Value t81109[] = {G.CLASSES_4964}; invoke(t81108, NM(458), SITE(51149), t81109, uint32_t(1)); }); })); t81107.next();) { Value c2_42056 = t81107.now();
if (!equal(c2_42056, get(q2_42051, NM(2113), SITE(51150)))) {
(void)({ Value t81111 = add(TX(3363), c2_42056); ({ const Value t81110 = f5280(s2_42046, c2_42056); put(e_42052, t81111, t81110); t81110; }); });
}
}
for (Walk t81112(get(e_42052, NM(2156), SITE(51151))); t81112.next();) { Value id_42057 = t81112.now();
(void)({ const Value t81113[] = {s2_42046, get(q2_42051, NM(2113), SITE(51152)), id_42057, Value(16.0)}; call(G.score_5039, undefined, t81113, uint32_t(4)); });
}
}
}
if (equal(get(q2_42051, NM(56), SITE(51153)), TX(3300))) {
{
Value l_42058 = ({ const Value t81126 = ({ const Value t81114[] = {s2_42046, ({ const Value t81124 = ({ Arr* t81115 = array(1); spread(t81115, ({ const Value t81116[] = {({ Arr* t81117 = array(3); spread(t81117, ({ const Value t81118 = global(NM(50), SITE(51154)); ({ const Value t81119[] = {G.RIVALS_4981}; invoke(t81118, NM(458), SITE(51155), t81119, uint32_t(1)); }); })); spread(t81117, ({ const Value t81120 = get(get(s2_42046, NM(2000), SITE(51156)), NM(2160), SITE(51157)); ({ const Value t81121[] = {Value(function(w5372, "", 1, {}, 2))}; invoke(t81120, NM(16), SITE(51158), t81121, uint32_t(1)); }); })); spread(t81117, ({ const Value t81122 = get(get(s2_42046, NM(2000), SITE(51159)), NM(1781), SITE(51160)); ({ const Value t81123[] = {Value(function(w5373, "", 1, {}, 2))}; invoke(t81122, NM(16), SITE(51161), t81123, uint32_t(1)); }); })); Value{t81117}; })}; construct(global(NM(472), SITE(51162)), t81116, uint32_t(1)); })); Value{t81115}; }); ({ const Value t81125[] = {Value(function(w5374, "", 1, {s2_42046}, 2))}; invoke(t81124, NM(52), SITE(51163), t81125, uint32_t(1)); }); })}; call(G.shuffle_4925, undefined, t81114, uint32_t(2)); }); ({ const Value t81127[] = {Value(0.0), Value((Jpow(2.0, num(get(q2_42051, NM(989), SITE(51164)))) - 1.0))}; invoke(t81126, NM(226), SITE(51165), t81127, uint32_t(2)); }); });
while (({ Value t81128 = lengthOf(l_42058, SITE(51166)); less(t81128, Value((Jpow(2.0, num(get(q2_42051, NM(989), SITE(51167)))) - 1.0)), 0); })) {
{
Value n3_42062 = glue({({ const Value t81129[] = {s2_42046, G.FIRST4_4984}; call(G.pick4_4922, undefined, t81129, uint32_t(2)); }), TX(220), ({ const Value t81130[] = {s2_42046, G.LAST_4985}; call(G.pick4_4922, undefined, t81130, uint32_t(2)); })});
if (truthy(({ const Value t81131 = l_42058; ({ const Value t81132[] = {n3_42062}; invoke(t81131, NM(292), SITE(51168), t81132, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t81133 = l_42058; ({ const Value t81134[] = {n3_42062}; invoke(t81133, NM(2), SITE(51169), t81134, uint32_t(1)); }); });
(void)({ Value t81145 = ({ const Value t81143 = e_42052; Value t81142 = get(t81143, NM(1425), SITE(51173)); if (!truthy(t81142)) { t81142 = Value(object()); set(t81143, NM(1425), t81142, SITE(51174)); } t81142; }); ({ const Value t81144 = made(SHAPE(828), {n3_42062, ({ const Value t81135[] = {s2_42046, ({ const Value t81136 = get(G.LOCALCARS_4986, NM(2160), SITE(51170)); ({ const Value t81137[] = {get(G.LOCALCARS_4986, NM(1781), SITE(51171))}; invoke(t81136, NM(402), SITE(51172), t81137, uint32_t(1)); }); })}; call(G.pick4_4922, undefined, t81135, uint32_t(2)); }), ({ const Value t81138[] = {({ const Value t81139[] = {s2_42046, Value(0.05), Value(0.1)}; call(G.between5_4923, undefined, t81139, uint32_t(3)); })}; call(G.r3_4915, undefined, t81138, uint32_t(1)); }), Value(0.03), Value(0.035), Value(0.8), ({ const Value t81140[] = {({ const Value t81141[] = {s2_42046, Value(0.99), Value(1.03)}; call(G.between5_4923, undefined, t81141, uint32_t(3)); })}; call(G.r3_4915, undefined, t81140, uint32_t(1)); }), Value(0.01)}); put(t81145, n3_42062, t81144); t81144; }); });
}
}
(void)({ const Value t81148 = ({ const Value t81146[] = {s2_42046, ({ Arr* t81147 = array(2); t81147->push(TX(2925)); spread(t81147, l_42058); Value{t81147}; })}; call(G.shuffle_4925, undefined, t81146, uint32_t(2)); }); set(e_42052, NM(2156), t81148, SITE(51175)); t81148; });
}
}
if (equal(get(q2_42051, NM(208), SITE(51176)), TX(3271))) {
(void)({ const Value t81155 = ({ Arr* t81149 = array(2); t81149->push(TX(2925)); spread(t81149, ({ const Value t81153 = ({ const Value t81151 = ({ const Value t81150[] = {s2_42046, get(get(s2_42046, NM(2000), SITE(51177)), NM(2161), SITE(51178))}; call(G.shuffle_4925, undefined, t81150, uint32_t(2)); }); ({ const Value t81152[] = {Value(0.0), Value(3.0)}; invoke(t81151, NM(226), SITE(51179), t81152, uint32_t(2)); }); }); ({ const Value t81154[] = {Value(function(w5375, "", 1, {}, 2))}; invoke(t81153, NM(16), SITE(51180), t81154, uint32_t(1)); }); })); Value{t81149}; }); set(e_42052, NM(2156), t81155, SITE(51181)); t81155; });
} else {
if (equal(get(q2_42051, NM(56), SITE(51182)), TX(3071))) {
{
bool low__42064 = equal(get(q2_42051, NM(1789), SITE(51183)), TX(213)); Value c2_42065 = ({ const Value t81156[] = {s2_42046}; call(G.classFor_5093, undefined, t81156, uint32_t(1)); }); Value l_42066 = ({ const Value t81162 = ({ const Value t81157[] = {s2_42046, ({ const Value t81160 = ({ const Value t81158 = global(NM(50), SITE(51184)); ({ const Value t81159[] = {G.RIVALS_4981}; invoke(t81158, NM(458), SITE(51185), t81159, uint32_t(1)); }); }); ({ const Value t81161[] = {Value(function(w5376, "", 1, {s2_42046, Value(low__42064)}, 2))}; invoke(t81160, NM(52), SITE(51186), t81161, uint32_t(1)); }); })}; call(G.shuffle_4925, undefined, t81157, uint32_t(2)); }); ({ const Value t81163[] = {Value(0.0), Value(4.0)}; invoke(t81162, NM(226), SITE(51187), t81163, uint32_t(2)); }); }); Value far7_42067 = (low__42064 ? ({ const Value t81165 = ({ Arr* t81164 = array(3); spread(t81164, element(get(s2_42046, NM(2000), SITE(51188)), c2_42065)); spread(t81164, get(get(s2_42046, NM(2000), SITE(51189)), NM(2161), SITE(51190))); spread(t81164, get(get(s2_42046, NM(2000), SITE(51191)), NM(1781), SITE(51192))); Value{t81164}; }); ({ const Value t81166[] = {Value(function(w5377, "", 3, {}, 2))}; invoke(t81165, NM(52), SITE(51193), t81166, uint32_t(1)); }); }) : element(get(s2_42046, NM(2000), SITE(51194)), c2_42065));
(void)({ const Value t81174 = ({ const Value t81167[] = {s2_42046, ({ const Value t81172 = ({ Arr* t81168 = array(3); t81168->push(TX(2925)); spread(t81168, l_42066); spread(t81168, ({ const Value t81170 = ({ const Value t81169[] = {s2_42046, far7_42067}; call(G.shuffle_4925, undefined, t81169, uint32_t(2)); }); ({ const Value t81171[] = {Value(function(w5378, "", 1, {}, 2))}; invoke(t81170, NM(16), SITE(51195), t81171, uint32_t(1)); }); })); Value{t81168}; }); ({ const Value t81173[] = {Value(0.0), Value(8.0)}; invoke(t81172, NM(226), SITE(51196), t81173, uint32_t(2)); }); })}; call(G.shuffle_4925, undefined, t81167, uint32_t(2)); }); set(e_42052, NM(2156), t81174, SITE(51197)); t81174; });
}
}
}
if (equal(get(q2_42051, NM(56), SITE(51198)), TX(3209))) {
{
Value l_42073 = ({ const Value t81180 = ({ const Value t81175[] = {s2_42046, ({ const Value t81178 = ({ const Value t81176 = global(NM(50), SITE(51199)); ({ const Value t81177[] = {G.RIVALS_4981}; invoke(t81176, NM(458), SITE(51200), t81177, uint32_t(1)); }); }); ({ const Value t81179[] = {Value(function(w5379, "", 1, {q2_42051, s2_42046}, 2))}; invoke(t81178, NM(52), SITE(51201), t81179, uint32_t(1)); }); })}; call(G.shuffle_4925, undefined, t81175, uint32_t(2)); }); ({ const Value t81181[] = {Value(0.0), Value(4.0)}; invoke(t81180, NM(226), SITE(51202), t81181, uint32_t(2)); }); }); Value names6_42074 = ({ const Value t81183 = ({ const Value t81182[] = {s2_42046, get(get(s2_42046, NM(2000), SITE(51203)), NM(1781), SITE(51204))}; call(G.shuffle_4925, undefined, t81182, uint32_t(2)); }); ({ const Value t81184[] = {Value(function(w5380, "", 1, {}, 2))}; invoke(t81183, NM(16), SITE(51205), t81184, uint32_t(1)); }); });
(void)({ const Value t81186 = ({ Arr* t81185 = array(2); t81185->push(TX(2925)); spread(t81185, l_42073); Value{t81185}; }); set(e_42052, NM(2156), t81186, SITE(51206)); t81186; });
while (less(lengthOf(get(e_42052, NM(2156), SITE(51207)), SITE(51208)), Value(8.0), 0)) {
{
Value n3_42077 = element(names6_42074, lengthOf(get(e_42052, NM(2156), SITE(51209)), SITE(51210)));
(void)({ const Value t81187 = get(e_42052, NM(2156), SITE(51211)); ({ const Value t81188[] = {n3_42077}; invoke(t81187, NM(2), SITE(51212), t81188, uint32_t(1)); }); });
(void)({ Value t81198 = ({ const Value t81196 = e_42052; Value t81195 = get(t81196, NM(2162), SITE(51216)); if (!truthy(t81195)) { t81195 = Value(object()); set(t81196, NM(2162), t81195, SITE(51217)); } t81195; }); ({ const Value t81197 = (equal(get(q2_42051, NM(2148), SITE(51215)), TX(3294)) ? ({ const Value t81189[] = {s2_42046, car3_42053}; call(G.otherBuilder_5140, undefined, t81189, uint32_t(2)); }) : made(SHAPE(829), {({ const Value t81190[] = {s2_42046, ({ const Value t81191 = get(q2_42051, NM(1417), SITE(51213)); ({ const Value t81192[] = {Value(function(w5381, "", 1, {q2_42051}, 2))}; invoke(t81191, NM(52), SITE(51214), t81192, uint32_t(1)); }); })}; call(G.pick4_4922, undefined, t81190, uint32_t(2)); }), ({ const Value t81193[] = {({ const Value t81194[] = {s2_42046, Value(0.97), Value(1.03)}; call(G.between5_4923, undefined, t81194, uint32_t(3)); })}; call(G.r3_4915, undefined, t81193, uint32_t(1)); })})); put(t81198, n3_42077, t81197); t81197; }); });
}
}
(void)({ const Value t81200 = ({ const Value t81199[] = {s2_42046, get(e_42052, NM(2156), SITE(51218))}; call(G.shuffle_4925, undefined, t81199, uint32_t(2)); }); set(e_42052, NM(2156), t81200, SITE(51219)); t81200; });
}
}
if (equal(get(q2_42051, NM(56), SITE(51220)), TX(3273))) {
{
(void)({ const Value t81202 = ({ Obj* t81201 = object(1); copyInto(t81201, get(q2_42051, NM(251), SITE(51221))); Value{t81201}; }); set(e_42052, NM(251), t81202, SITE(51222)); t81202; });
(void)({ const Value t81203 = get(get(q2_42051, NM(251), SITE(51223)), NM(1800), SITE(51224)); set(e_42052, NM(2155), t81203, SITE(51225)); t81203; });
(void)({ const Value t81204 = get(get(q2_42051, NM(251), SITE(51226)), NM(959), SITE(51227)); set(e_42052, NM(953), t81204, SITE(51228)); t81204; });
(void)({ const Value t81207 = ({ const Value t81205 = get(s2_42046, NM(1990), SITE(51229)); ({ const Value t81206[] = {Value(function(w5382, "", 1, {q2_42051}, 2))}; invoke(t81205, NM(52), SITE(51230), t81206, uint32_t(1)); }); }); set(s2_42046, NM(1990), t81207, SITE(51231)); t81207; });
(void)({ const Value t81208 = listed({TX(2925), get(e_42052, NM(2155), SITE(51232))}); set(e_42052, NM(2156), t81208, SITE(51233)); t81208; });
}
}
if (equal(get(q2_42051, NM(56), SITE(51234)), TX(3216))) {
{
(void)({ const Value t81211 = listed({TX(2925), add(TX(3364), ({ const Value t81209[] = {({ const Value t81210[] = {get(q2_42051, NM(937), SITE(51235))}; call(G.foeOf_5133, undefined, t81210, uint32_t(1)); })}; call(G.carName_4934, undefined, t81209, uint32_t(1)); }))}); set(e_42052, NM(2156), t81211, SITE(51236)); t81211; });
(void)({ const Value t81213 = ({ const Value t81212[] = {get(q2_42051, NM(937), SITE(51237))}; call(G.foeOf_5133, undefined, t81212, uint32_t(1)); }); set(e_42052, NM(2163), t81213, SITE(51238)); t81213; });
}
}
if (equal(get(q2_42051, NM(56), SITE(51239)), TX(3270))) {
{
(void)({ const Value t81215 = ({ const Value t81214[] = {s2_42046, get(car3_42053, NM(135), SITE(51240)), get(q2_42051, NM(1360), SITE(51241))}; call(G.markOf_5166, undefined, t81214, uint32_t(3)); }); set(e_42052, NM(786), t81215, SITE(51242)); t81215; });
}
}
if (truthy(({ const Value t81216 = listed({TX(569), TX(3209), TX(3300), TX(3071)}); ({ const Value t81217[] = {get(q2_42051, NM(56), SITE(51243))}; invoke(t81216, NM(292), SITE(51244), t81217, uint32_t(1)); }); }))) {
(void)({ const Value t81218[] = {s2_42046, Value((less(get(s2_42046, NM(64), SITE(51245)), Value(50.0), 0) ? 0.5 : 0.2))}; call(G.known2_4998, undefined, t81218, uint32_t(2)); });
}
if (truthy(get(q2_42051, NM(989), SITE(51246)))) {
(void)f5383(s2_42046);
}
return undefined;
}
// pairOff 160056
Value f5392(Value s2_42114, Value e_42115, Value x_42116, Value y_42117) { Globals& G = *now_; 

return (truthy(get(({ const Value t81334[] = {f5393(x_42116, e_42115, s2_42114), f5393(y_42117, e_42115, s2_42114), made(SHAPE(832), {get(e_42115, NM(2108), SITE(51372)), get(e_42115, NM(882), SITE(51373))})}; call(G.decide_7152, undefined, t81334, uint32_t(3)); }), NM(284), SITE(51374))) ? x_42116 : y_42117);
}
// giveFan 160652
bool f5439(Value s2_42328, Value o_42329) { Globals& G = *now_; 
if (truthy(({ const Value t82393 = ({ const bool t82390 = !truthy(element(G.CARS4_4928, 33.0)); t82390 ? Value(t82390) : get(get(s2_42328, NM(1982), SITE(52541)), NM(1709), SITE(52542)); }); truthy(t82393) ? t82393 : Value(!truthy(({ const Value t82391 = get(o_42329, NM(1994), SITE(52543)); ({ const Value t82392[] = {TX(3624)}; invoke(t82391, NM(292), SITE(52544), t82392, uint32_t(1)); }); }))); }))) {
return false;
}
(void)({ Value t82395 = get(s2_42328, NM(1982), SITE(52546)); ({ const Value t82394 = get(s2_42328, NM(411), SITE(52545)); set(t82395, NM(1709), t82394, SITE(52547)); t82394; }); });
Value c2_42330 = f5263(s2_42328, Value(33.0), Value(0.0));
(void)({ const Value t82396 = global(NM(50), SITE(52548)); ({ const Value t82397[] = {c2_42330, made(SHAPE(858), {Value(1.0), Value(98.0), Value(98.0), Value(98.0), Value(98.0), Value(array()), made(SHAPE(790), {TX(3072), Value(95.0)})})}; invoke(t82396, NM(443), SITE(52549), t82397, uint32_t(2)); }); });
(void)({ const Value t82398 = get(s2_42328, NM(1417), SITE(52550)); ({ const Value t82399[] = {c2_42330}; invoke(t82398, NM(2), SITE(52551), t82399, uint32_t(1)); }); });
(void)({ const Value t82400[] = {s2_42328, glue({TX(3638), ({ const Value t82401[] = {Value(33.0)}; call(G.carName_4934, undefined, t82401, uint32_t(1)); }), TX(3639)}), TX(2831)}; call(G.note_4994, undefined, t82400, uint32_t(3)); });
return true;
}
// function 160689
Value w5446(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42331 = c.fn->held_()[0];  Value c3_42343 = c[0]; 
return ({ const Value t82488 = ({ const Value t82487[] = {s2_42331, c3_42343}; call(G.ready6_5029, undefined, t82487, uint32_t(2)); }); truthy(t82488) ? t82488 : Value(less(get(c3_42343, NM(1893), SITE(52623)), Value(20.0), 1)); });
}
// function 160823
Value w5481(const Call& c) { (void)c;     Value c2_42417 = c[0]; 
return Value(!truthy(({ const Value t82771 = get(c2_42417, NM(879), SITE(52875)); !truthy(t82771) ? t82771 : ({ const Value t82769 = regex(TX(3704), ""); ({ const Value t82770[] = {get(c2_42417, NM(879), SITE(52876))}; invoke(t82769, NM(225), SITE(52877), t82770, uint32_t(1)); }); }); })));
}
// function 161560
Value w5508(const Call& c) { (void)c;   const Value i_42459 = c.fn->held_()[0]; const Value A3_42462 = c.fn->held_()[1]; const double S37_42463 = num(c.fn->held_()[2]); const Value coat3_42460 = c.fn->held_()[3];  Value p3_42506 = c[0]; 
return ({ const Value t83068 = p3_42506; ({ const Value t83069[] = {i_42459, Value(((-num(get(({ const Value t83070 = get(A3_42462, NM(610), SITE(53105)); ({ const Value t83071[] = {Value((-1.0))}; invoke(t83070, NM(53), SITE(53106), t83071, uint32_t(1)); }); }), NM(7), SITE(53107)))) * S37_42463)), Value(((-num(get(({ const Value t83072 = get(A3_42462, NM(610), SITE(53108)); ({ const Value t83073[] = {Value((-1.0))}; invoke(t83072, NM(53), SITE(53109), t83073, uint32_t(1)); }); }), NM(152), SITE(53110)))) * S37_42463)), Value(S37_42463), made(SHAPE(869), {coat3_42460, Value((num(lengthOf(get(A3_42462, NM(610), SITE(53111)), SITE(53112))) - 1.0))})}; invoke(t83068, NM(957), SITE(53113), t83069, uint32_t(5)); }); });
}
// function 161951
Value w5571(const Call& c) { (void)c;     Value p2_42726 = c[0]; 
(void)({ const Value t83514 = p2_42726; ({ const Value t83515[] = {Value(0.0), Value(0.12), Value(0.05), Value(0.0), TX(3865), Value(0.02)}; invoke(t83514, NM(137), SITE(53352), t83515, uint32_t(6)); }); });
(void)({ const Value t83516 = p2_42726; ({ const Value t83517[] = {listed({listed({Value((-0.018)), Value(0.08)}), listed({Value(0.018), Value(0.08)}), listed({Value(0.03), Value((-0.1))}), listed({Value((-0.03)), Value((-0.1))})}), TX(3865)}; invoke(t83516, NM(236), SITE(53353), t83517, uint32_t(2)); }); });
(void)({ const Value t83518 = p2_42726; ({ const Value t83519[] = {Value(0.0), Value((-0.14)), Value(0.06), Value(0.0), TX(3865), Value(0.026)}; invoke(t83518, NM(137), SITE(53354), t83519, uint32_t(6)); }); });
return undefined;
}
// boots 162784
Value f5611(Value c2_42906, Value what_42907) { Globals& G = *now_; 
const Value t83874 = c2_42906; needObject(t83874); Value G17_42908 = get(t83874, NM(441), SITE(53623)); Value X_42909 = ({ const Value t83875[] = {get(G17_42908, NM(107), SITE(53624)), Value((num(get(G17_42908, NM(154), SITE(53625))) - 1.1)), add(get(G17_42908, NM(154), SITE(53626)), Value(1.1))}; call(G.clamp36_5246, undefined, t83875, uint32_t(3)); }); bool clu_42910 = equal(what_42907, TX(2774)); Value mx_42911 = add(X_42909, Value(0.98));
return made(SHAPE(889), {what_42907, listed({add(X_42909, Value(0.3)), Value(0.8), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({Value(1.15), Value(3.75)}), listed({listed({Value(1.9), ({ const Value t83876 = get(c2_42906, NM(1381), SITE(53627)); truthy(t83876) ? t83876 : get(c2_42906, NM(936), SITE(53628)); }), what_42907})}), ({ Arr* t83877 = array(2); spread(t83877, ({ const Value t83878[] = {({ const Value t83879[] = {Value(0.05), Value(1.1)}; call(G.backs2_5237, undefined, t83879, uint32_t(2)); }), TX(3975), Value((-2.0))}; call(G.cue_5241, undefined, t83878, uint32_t(3)); })); spread(t83877, ({ const Value t83880[] = {({ const Value t83881[] = {Value(3.8), Value(4.9)}; call(G.backs2_5237, undefined, t83881, uint32_t(2)); }), TX(3975), Value((-2.0))}; call(G.cue_5241, undefined, t83880, uint32_t(3)); })); Value{t83877}; }), Value(function(w5612, "at", 1, {X_42909, c2_42906, mx_42911, G17_42908, Value(clu_42910)}, 0))});
}
// function 163120
Value w5646(const Call& c) { (void)c;   const Value w_43020 = c.fn->held_()[0]; const Value k_43017 = c.fn->held_()[1]; const Value X_43018 = c.fn->held_()[2]; const Value P15_43015 = c.fn->held_()[3];  Value p2_43044 = c[0]; 
double L3_43045 = (num(w_43020) / num(k_43017));
(void)({ const Value t84167 = p2_43044; ({ const Value t84168[] = {Value(0.0), Value(0.0), Value(L3_43045), Value(0.2), TX(4019)}; invoke(t84167, NM(152), SITE(53780), t84168, uint32_t(5)); }); });
(void)({ const Value t84169 = p2_43044; ({ const Value t84170[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(L3_43045), Value(0.02)})}), TX(4020), Value(0.012)}; invoke(t84169, NM(198), SITE(53781), t84170, uint32_t(3)); }); });
{ double a2_43046 = (Jmod((num(({ const Value t84172[] = {get(P15_43015, NM(154), SITE(53782))}; call(X_43018, undefined, t84172, uint32_t(1)); })) / num(k_43017)), 1.5) - 1.5);
for (; (a2_43046 < L3_43045); (void)(a2_43046 = (a2_43046 + 1.5))) {
{
(void)({ const Value t84173 = p2_43044; ({ const Value t84174[] = {Value((a2_43046 + 0.02)), Value((-0.42)), Value(0.14), Value(0.5), TX(4021)}; invoke(t84173, NM(152), SITE(53783), t84174, uint32_t(5)); }); });
(void)({ const Value t84175 = p2_43044; ({ const Value t84176[] = {listed({listed({Value((a2_43046 + 0.16)), Value((-0.4))}), listed({Value((a2_43046 + 0.52)), Value(0.02)})}), TX(4021), Value(0.07)}; invoke(t84175, NM(198), SITE(53784), t84176, uint32_t(3)); }); });
(void)({ const Value t84177 = p2_43044; ({ const Value t84178[] = {listed({listed({Value((a2_43046 + 0.02)), Value((-0.4))}), listed({Value((a2_43046 - 0.34)), Value(0.02)})}), TX(4021), Value(0.07)}; invoke(t84177, NM(198), SITE(53785), t84178, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 163189
Value w5656(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43076 = c[0]; 
(void)({ const Value t84214 = p2_43076; ({ const Value t84215[] = {TX(4033), TX(4034)}; invoke(t84214, NM(232), SITE(53804), t84215, uint32_t(2)); }); });
(void)({ const Value t84216 = p2_43076; ({ const Value t84217[] = {Value(0.12), Value(0.09), Value(0.18), Value(0.19), TX(4035), G.BRASS_5275, Value(0.008)}; invoke(t84216, NM(152), SITE(53805), t84217, uint32_t(7)); }); });
(void)({ const Value t84218 = p2_43076; ({ const Value t84219[] = {({ const Value t84220 = global(NM(169), SITE(53806)); ({ const Value t84221[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w5657, "", 2, {}, 2))}; invoke(t84220, NM(125), SITE(53807), t84221, uint32_t(2)); }); }), TX(4036)}; invoke(t84218, NM(236), SITE(53808), t84219, uint32_t(2)); }); });
(void)({ const Value t84222 = p2_43076; ({ const Value t84223[] = {Value(0.21), Value(0.51), Value(0.172), G.BRASS_5275}; invoke(t84222, NM(137), SITE(53809), t84223, uint32_t(4)); }); });
(void)({ const Value t84224 = p2_43076; ({ const Value t84225[] = {Value(0.21), Value(0.51), Value(0.158), TX(4037)}; invoke(t84224, NM(137), SITE(53810), t84225, uint32_t(4)); }); });
return undefined;
}
// function 164125
Value w5738(const Call& c) { (void)c;   const Value dim15_43303 = c.fn->held_()[0]; const Value D10_43301 = c.fn->held_()[1];  Value p2_43365 = c[0]; 
(void)({ const Value t84999 = p2_43365; ({ const Value t85000[] = {Value((-0.3)), Value(2.72), Value(3.4), Value(0.1), TX(4163)}; invoke(t84999, NM(152), SITE(54229), t85000, uint32_t(5)); }); });
for (Walk t85001(listed({Value(0.5), Value(2.2)})); t85001.next();) { Value a2_43366 = t85001.now();
(void)({ const Value t85002 = p2_43365; ({ const Value t85003[] = {a2_43366, Value(2.7), Value(0.07), TX(4024)}; invoke(t85002, NM(137), SITE(54230), t85003, uint32_t(4)); }); });
}
(void)({ const Value t85004 = p2_43365; ({ const Value t85005[] = {Value(0.0), Value(0.0), Value(2.7), Value(2.66), ({ const Value t85006[] = {get(D10_43301, NM(886), SITE(54231))}; call(dim15_43303, undefined, t85006, uint32_t(1)); })}; invoke(t85004, NM(152), SITE(54232), t85005, uint32_t(5)); }); });
{ double a2_43367 = 0.0;
for (; (a2_43367 < 2.7); (void)(a2_43367 = (a2_43367 + 0.27))) {
(void)({ const Value t85008 = p2_43365; ({ const Value t85009[] = {listed({listed({Value(a2_43367), Value(0.0)}), listed({Value(a2_43367), Value(2.66)})}), TX(3811), Value(0.012)}; invoke(t85008, NM(198), SITE(54233), t85009, uint32_t(3)); }); });
} }
for (Walk t85010(listed({listed({Value(0.05), Value(0.1), Value(2.65), Value(1.3)}), listed({Value(0.05), Value(1.38), Value(2.65), Value(2.58)})})); t85010.next();) { const Value t85011 = listOf(t85010.now()); Value a2_43368 = element(t85011, 0.0); Value b_43369 = element(t85011, 1.0); Value c2_43370 = element(t85011, 2.0); Value e_43371 = element(t85011, 3.0);
(void)({ const Value t85012 = p2_43365; ({ const Value t85013[] = {listed({listed({a2_43368, b_43369}), listed({c2_43370, e_43371})}), ({ const Value t85014[] = {get(D10_43301, NM(1086), SITE(54234))}; call(dim15_43303, undefined, t85014, uint32_t(1)); }), Value(0.1)}; invoke(t85012, NM(198), SITE(54235), t85013, uint32_t(3)); }); });
}
for (Walk t85015(listed({Value(0.06), Value(1.33), Value(2.6)})); t85015.next();) { Value y_43372 = t85015.now();
(void)({ const Value t85016 = p2_43365; ({ const Value t85017[] = {listed({listed({Value(0.04), y_43372}), listed({Value(2.66), y_43372})}), ({ const Value t85018[] = {get(D10_43301, NM(1086), SITE(54236))}; call(dim15_43303, undefined, t85018, uint32_t(1)); }), Value(0.1)}; invoke(t85016, NM(198), SITE(54237), t85017, uint32_t(3)); }); });
}
return undefined;
}
// function 164956
Value w5803(const Call& c) { (void)c;     Value p3_43544 = c[0]; 
(void)({ const Value t85743 = p3_43544; ({ const Value t85744[] = {TX(4321), TX(4087)}; invoke(t85743, NM(232), SITE(54590), t85744, uint32_t(2)); }); });
(void)({ const Value t85745 = p3_43544; ({ const Value t85746[] = {Value(0.34), Value(0.02), Value(0.1), Value(0.1), TX(4322), Value(1.0), Value(0.02)}; invoke(t85745, NM(152), SITE(54591), t85746, uint32_t(7)); }); });
return undefined;
}
// at 166028
Value w5857(const Call& c) { Globals& G = *now_; (void)c;   const Value r_43699 = c.fn->held_()[0]; const Value y_43700 = c.fn->held_()[1]; const Value X_43698 = c.fn->held_()[2];  Value t_43702 = c[0]; 
Value u_43703 = ({ const Value t86184[] = {t_43702, Value(3.0), Value(4.2)}; call(G.S19_5401, undefined, t86184, uint32_t(3)); }); Value M7_43704 = listed({({ const Value t86185 = r_43699; ({ const Value t86186[] = {t_43702}; invoke(t86185, NM(53), SITE(54819), t86186, uint32_t(1)); }); }), ({ const Value t86187 = y_43700; ({ const Value t86188[] = {t_43702}; invoke(t86187, NM(53), SITE(54820), t86188, uint32_t(1)); }); })});
if (truthy(({ const Value t86189[] = {t_43702, Value(3.0), Value(4.2)}; call(G.on6_5402, undefined, t86189, uint32_t(3)); }))) {
(void)({ Value t86192 = element(M7_43704, 0.0); Value t86193 = ({ const Value t86190[] = {add(X_43698, Value(0.75)), add(X_43698, Value(1.0)), u_43703}; call(G.mix25_5396, undefined, t86190, uint32_t(3)); }); Value t86194 = ({ const Value t86191[] = {Value(1.0), Value(0.95), u_43703}; call(G.mix25_5396, undefined, t86191, uint32_t(3)); }); f5603(t86192, t86193, t86194, made(SHAPE(893), {Value(1.0)})); });
}
if (truthy(({ const Value t86195[] = {t_43702, Value(4.2), Value(10.6)}; call(G.on6_5402, undefined, t86195, uint32_t(3)); }))) {
(void)({ Value t86196 = element(M7_43704, 0.0); Value t86197 = add(X_43698, Value(1.02)); f5603(t86196, t86197, Value(0.95), made(SHAPE(893), {Value(1.0)})); });
}
if (truthy(({ const Value t86198[] = {t_43702, Value(10.7), Value(12.4)}; call(G.on6_5402, undefined, t86198, uint32_t(3)); }))) {
{
(void)({ const Value t86199 = TX(1072); set(element(M7_43704, 1.0), NM(138), t86199, SITE(54821)); t86199; });
(void)({ Value t86201 = element(M7_43704, 1.0); ({ const double t86200 = (num(t_43702) - 10.7); set(t86201, NM(147), Value(t86200), SITE(54822)); t86200; }); });
}
} else {
if (less(t_43702, Value(12.4), 1)) {
(void)({ const Value t86202 = TX(1044); set(element(M7_43704, 1.0), NM(138), t86202, SITE(54823)); t86202; });
}
}
return made(SHAPE(924), {Value(1.0), M7_43704, listed({Value(function(w5858, "", 1, {X_43698}, 2))}), listed({Value(function(w5860, "", 1, {t_43702, X_43698, u_43703}, 2))})});
}
// x 166312
double f5928(Value t_43912) { Globals& G = *now_; 
return ((-9.0) * ({ double t86595 = (1.0 - (num(({ const Value t86593[] = {Value(Jmin(1.0, (num(t_43912) / 4.0)))}; call(G.ease17_5398, undefined, t86593, uint32_t(1)); })) * 0.2)); (t86595 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t86594[] = {Value((num(t_43912) / 4.0))}; call(G.clamp40_5397, undefined, t86594, uint32_t(1)); }))), 2.0)))); }));
}
// function 166847
Value w6058(const Call& c) { Globals& G = *now_; (void)c;   const double R4_44377 = num(c.fn->held_()[0]);  Value p2_44391 = c[0]; 
return ({ const Value t87492[] = {p2_44391, made(SHAPE(1004), {Value(R4_44377), null, Value(1.0)})}; call(G.hub_1694, undefined, t87492, uint32_t(2)); });
}
// view 166860
Value w6062(const Call& c) { (void)c;   const double cut3_44402 = num(c.fn->held_()[0]); const Value ex_44398 = c.fn->held_()[1]; const bool lift6_44399 = truthy(c.fn->held_()[2]); const Value mx_44397 = c.fn->held_()[3]; const Value d_44396 = c.fn->held_()[4];  Value t_44407 = c[0]; 
return (less(t_44407, Value(cut3_44402), 0) ? listed({ex_44398, Value((lift6_44399 ? 1.45 : 0.05)), Value(1.6)}) : listed({Value((num(mx_44397) - (num(d_44396) * 0.25))), Value(1.1), Value(1.8)}));
}
// function 166976
Value w6093(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44505 = c.fn->held_()[0]; const Value hx7_44512 = c.fn->held_()[1]; const Value hy2_44511 = c.fn->held_()[2];  Value p_44513 = c[0]; 
if (truthy(({ const Value t87681[] = {t_44505, Value(0.75), Value(3.12)}; call(G.on8_5460, undefined, t87681, uint32_t(3)); }))) {
(void)({ const Value t87682 = p_44513; ({ const Value t87683[] = {Value((num(hx7_44512) - 0.02)), Value((num(hy2_44511) - 0.05)), Value(function(w6094, "", 1, {t_44505}, 2)), Value((less(t_44505, Value(2.1), 0) ? ({ double t87685 = (0.14 * std::sin((num(t_44505) * 16.0))); (t87685 * num(({ const Value t87684[] = {t_44505, Value(1.2), Value(1.4)}; call(G.S21_5459, undefined, t87684, uint32_t(3)); }))); }) : 0.0)), Value((truthy(({ const Value t87686[] = {t_44505, Value(2.05), Value(2.3)}; call(G.on8_5460, undefined, t87686, uint32_t(3)); })) ? Jmax(0.12, std::fabs(std::cos((((num(t_44505) - 2.05) / 0.25) * M_PI)))) : 1.0)), Value(1.0)}; invoke(t87682, NM(447), SITE(55777), t87683, uint32_t(6)); }); });
}
return undefined;
}
// hand2 169633
Value f6181(Value a2_44905, Value b_44906, Value t_44907, Value t0_44908, Value what_44909) { Globals& G = *now_; 
Value u_44910 = ({ const Value t88388[] = {t_44907, t0_44908, add(t0_44908, Value(0.9))}; call(G.S24_5545, undefined, t88388, uint32_t(3)); }); Value x_44911 = ({ const Value t88389[] = {({ Value t88390 = get(a2_44905, NM(7), SITE(56261)); add(t88390, Value((0.4 * num(get(a2_44905, NM(139), SITE(56262)))))); }), ({ Value t88391 = get(b_44906, NM(7), SITE(56263)); add(t88391, Value((0.4 * num(get(b_44906, NM(139), SITE(56264)))))); }), u_44910}; call(G.mix30_5542, undefined, t88389, uint32_t(3)); });
for (Walk t88392(listed({listed({a2_44905, Value((less(t_44907, Value((num(t0_44908) - 0.5)), 1) && less(t_44907, add(t0_44908, Value(1.0)), 0)))}), listed({b_44906, Value((less(t_44907, Value((num(t0_44908) - 0.2)), 1) && less(t_44907, add(t0_44908, Value(1.5)), 0)))})})); t88392.next();) { const Value t88393 = listOf(t88392.now()); Value m3_44912 = element(t88393, 0.0); Value k_44913 = element(t88393, 1.0);
if (truthy(k_44913)) {
{
(void)({ const Value t88394 = TX(65); set(m3_44912, NM(138), t88394, SITE(56265)); t88394; });
(void)f5603(m3_44912, (((less(u_44910, Value(0.0), 1) && less(u_44910, Value(1.0), 0)) || equal(m3_44912, (less(u_44910, Value(0.5), 0) ? a2_44905 : b_44906))) ? x_44911 : ({ Value t88395 = get(m3_44912, NM(7), SITE(56266)); add(t88395, Value((0.4 * num(get(m3_44912, NM(139), SITE(56267)))))); })), Value(1.12), undefined);
}
}
}
return ((less(t_44907, Value((num(t0_44908) - 0.5)), 1) && less(t_44907, add(t0_44908, Value(1.4)), 0)) ? Value(function(w6182, "", 1, {x_44911, what_44909}, 2)) : null);
}
// dx 169645
Value f6184(Value t_44930, Value G17_44918, Value go4_44926) { Globals& G = *now_; 
return ({ const Value t88415[] = {G17_44918, Value((num(t_44930) - num(go4_44926)))}; call(G.away_5561, undefined, t88415, uint32_t(2)); });
}
// dx 169770
double f6215(Value t_45028, double stop2_45023) { Globals& G = *now_; 
return ((-9.0) * Jpow((1.0 - num(({ const Value t88610[] = {Value((num(t_45028) / stop2_45023))}; call(G.clamp46_5567, undefined, t88610, uint32_t(1)); }))), 2.0));
}
// endTrial 178003
Value f6309(Value stop2_45397) { Globals& G = *now_; 
if (!truthy(G.trial_5926)) {
return undefined;
}
(void)({ const Value t89513[] = {G.trial_5926}; call(global(NM(2383), SITE(57253)), undefined, t89513, uint32_t(1)); });
(void)(G.trial_5926 = Value(0.0));
(void)({ const Value t89514 = G.host3_5878; ({ const Value t89515[] = {TX(1199), made(SHAPE(67), {Value(false)})}; invoke(t89514, NM(2366), SITE(57254), t89515, uint32_t(2)); }); });
(void)({ const Value t89516 = G.host3_5878; ({ const Value t89517[] = {TX(4789), made(SHAPE(1096), {Value(0.0), Value(0.0), Value(0.0)})}; invoke(t89516, NM(2366), SITE(57255), t89517, uint32_t(2)); }); });
if (truthy(stop2_45397)) {
(void)({ const Value t89518 = G.host3_5878; ({ const Value t89519[] = {TX(2715), made(SHAPE(67), {Value(false)})}; invoke(t89518, NM(2366), SITE(57256), t89519, uint32_t(2)); }); });
}
return undefined;
}
// rivalNow 178084
Value f6315(Value t_45418) { Globals& G = *now_; 
Value r_45419 = get(G.S36_5897, NM(2390), SITE(57360));
return ({ const Value t89607 = r_45419; !truthy(t89607) ? t89607 : made(SHAPE(1103), {get(r_45419, NM(64), SITE(57361)), ({ const Value t89604[] = {get(r_45419, NM(1798), SITE(57362)), Value((Jmax(0.0, ({ Value t89606 = get(t_45418, NM(71), SITE(57363)); (num(t89606) - num(({ const Value t89605 = get(r_45419, NM(881), SITE(57364)); truthy(t89605) ? t89605 : Value(0.0); }))); })) * 10.0))}; call(G.along2_4663, undefined, t89604, uint32_t(2)); }), get(r_45419, NM(56), SITE(57365)), get(r_45419, NM(1986), SITE(57366)), get(r_45419, NM(1049), SITE(57367))}); });
}
// constructor 159
Value w6425(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t91267 = c[0]; if (t91267.undef()) t91267 = Value(3.0); Value most_45724 = t91267; Value t91268 = c[1]; if (t91268.undef()) t91268 = Value(1.7); Value least_45725 = t91268; Value t91269 = c[2]; if (t91269.undef()) t91269 = most_45724; Value roll4_45726 = t91269; 
(void)({ const Value t91270 = most_45724; set(self, NM(13), t91270, SITE(59180)); t91270; });
(void)({ const Value t91271 = least_45725; set(self, NM(1574), t91271, SITE(59181)); t91271; });
(void)({ const Value t91272 = roll4_45726; set(self, NM(553), t91272, SITE(59182)); t91272; });
(void)({ const Value t91273 = most_45724; set(self, NM(3), t91273, SITE(59183)); t91273; });
(void)({ const double t91274 = 1.0; set(self, NM(158), Value(t91274), SITE(59184)); t91274; });
(void)({ const double t91275 = 0.0; set(self, NM(975), Value(t91275), SITE(59185)); t91275; });
(void)({ const double t91276 = 0.0; set(self, NM(923), Value(t91276), SITE(59186)); t91276; });
(void)({ const double t91277 = 0.0; set(self, NM(789), Value(t91277), SITE(59187)); t91277; });
(void)({ const double t91278 = 8.0; set(self, NM(881), Value(t91278), SITE(59188)); t91278; });
(void)({ const double t91279 = 16.0; set(self, NM(2491), Value(t91279), SITE(59189)); t91279; });
(void)({ const double t91280 = 0.0; set(self, NM(468), Value(t91280), SITE(59190)); t91280; });
(void)({ const double t91281 = 1000000000.0; set(self, NM(665), Value(t91281), SITE(59191)); t91281; });
(void)({ const double t91282 = 0.0; set(self, NM(1297), Value(t91282), SITE(59192)); t91282; });
(void)({ const bool t91283 = false; set(self, NM(2492), Value(t91283), SITE(59193)); t91283; });
(void)({ const bool t91284 = false; set(self, NM(2493), Value(t91284), SITE(59194)); t91284; });
(void)({ const double t91285 = 0.0; set(self, NM(476), Value(t91285), SITE(59195)); t91285; });
(void)({ const double t91286 = 0.0; set(self, NM(1164), Value(t91286), SITE(59196)); t91286; });
(void)({ const Value t91287 = null; set(self, NM(1226), t91287, SITE(59197)); t91287; });
(void)({ const double t91288 = 0.0; set(self, NM(2494), Value(t91288), SITE(59198)); t91288; });
(void)({ const double t91289 = 0.0; set(self, NM(1668), Value(t91289), SITE(59199)); t91289; });
(void)({ const double t91290 = 0.0; set(self, NM(140), Value(t91290), SITE(59200)); t91290; });
return self;
}
// function 496
Value w6451(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_45802 = c.fn->held_()[0];  Value c2_45803 = c[0]; 
return Value(!truthy(({ const Value t91645 = ({ const bool t91641 = equal(element(c2_45803, 0.0), TX(5117)); !t91641 ? Value(t91641) : ({ const Value t91639 = G.DRY_5; ({ const Value t91640[] = {get(car3_45802, NM(135), SITE(59594))}; invoke(t91639, NM(57), SITE(59595), t91640, uint32_t(1)); }); }); }); truthy(t91645) ? t91645 : ({ const bool t91644 = equal(element(c2_45803, 0.0), TX(5119)); !t91644 ? Value(t91644) : ({ const Value t91642 = G.AIR_4; ({ const Value t91643[] = {get(car3_45802, NM(135), SITE(59596))}; invoke(t91642, NM(57), SITE(59597), t91643, uint32_t(1)); }); }); }); })));
}
// function 1921
Value w6613(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_46655 = c.fn->held_()[0]; const Value N8_46660 = c.fn->held_()[1];  Value f3_46664 = c[0]; Value i_46665 = c[1]; 
return ({ const Value t93661 = p_46655; ({ const Value t93662[] = {element(element(get(self, NM(1182), SITE(61037)), i_46665), 0.0), element(element(get(self, NM(1182), SITE(61038)), i_46665), 1.0), Value(21.4), Value((-62.0)), Value(62.0), f3_46664, N8_46660}; invoke(t93661, NM(2563), SITE(61039), t93662, uint32_t(7)); }); });
}
// tape2 2550
Value f6666(Value s2_47060, double x_47061, double y_47062, double w_47063, Value p_47055) { 
(void)({ const Value t94654 = p_47055; ({ const Value t94655[] = {Value((x_47061 - (w_47063 / 2.0))), Value((y_47062 - 6.0)), Value(w_47063), Value(12.0), Value(1.0), TX(5685), TX(5300), Value(0.5)}; invoke(t94654, NM(107), SITE(61616), t94655, uint32_t(8)); }); });
(void)({ const Value t94656 = p_47055; ({ const Value t94657[] = {s2_47060, Value(x_47061), Value(y_47062), Value(8.4), TX(5669), made(SHAPE(1185), {TX(5663), Value(700.0), Value((w_47063 - 4.0)), Value(4.5)})}; invoke(t94656, NM(103), SITE(61617), t94657, uint32_t(6)); }); });
return undefined;
}
// function 2831
Value w6691(const Call& c) { (void)c;   const Value p_47235 = c.fn->held_()[0];  const Value t95066 = listOf(c[0]); Value c2_47246 = element(t95066, 0.0); Value on13_47247 = element(t95066, 1.0); Value i_47248 = c[1]; 
return ({ const Value t95067 = p_47235; ({ const Value t95068[] = {Value(((-20.0) + (num(i_47248) * 11.0))), Value(68.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_47247) ? c2_47246 : TX(5225))}; invoke(t95067, NM(107), SITE(61846), t95068, uint32_t(6)); }); });
}
// wedge 6999
Value w7070(const Call& c) { (void)c;     Value p_49228 = c[0]; Value x_49229 = c[1]; Value y_49230 = c[2]; Value r0_49231 = c[3]; Value r12_49232 = c[4]; Value a2_49233 = c[5]; Value b_49234 = c[6]; Value c2_49235 = c[7]; 
Value q2_49236 = get(p_49228, NM(7), SITE(65383));
(void)({ const Value t100117 = c2_49235; set(q2_49236, NM(25), t100117, SITE(65384)); t100117; });
(void)({ const Value t100118 = q2_49236; invoke(t100118, NM(174), SITE(65385), nullptr, uint32_t(0)); });
(void)({ const Value t100119 = q2_49236; ({ const Value t100120[] = {x_49229, y_49230, r12_49232, a2_49233, b_49234}; invoke(t100119, NM(190), SITE(65386), t100120, uint32_t(5)); }); });
(void)({ const Value t100121 = q2_49236; ({ const Value t100122[] = {x_49229, y_49230, r0_49231, b_49234, a2_49233, Value(true)}; invoke(t100121, NM(190), SITE(65387), t100122, uint32_t(6)); }); });
(void)({ const Value t100123 = q2_49236; invoke(t100123, NM(179), SITE(65388), nullptr, uint32_t(0)); });
(void)({ const Value t100124 = q2_49236; invoke(t100124, NM(176), SITE(65389), nullptr, uint32_t(0)); });
return undefined;
}
// on 7073
Value w7076(const Call& c) { Globals& G = *now_; (void)c;     Value p_49257 = c[0]; Value v_49258 = c[1]; 
(void)({ const Value t100172[] = {p_49257, v_49258, Value((-5.4)), Value((-2.9)), Value(10.8), TX(5907), TX(5904), Value(2.9)}; call(G.TEMPS_180, undefined, t100172, uint32_t(8)); });
return undefined;
}
// function 7474
Value w7123(const Call& c) { (void)c;   const Value dial_49418 = c.fn->held_()[0]; Box* best2_49428 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_49422 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value c3_49429 = c[0]; Value j_49430 = c[1]; 
double d_49431 = ({ double t100484 = ({ Value t100482 = get(c3_49429, NM(7), SITE(65732)); (num(t100482) - num(element(dial_49418, 0.0))); }); Jhypot(t100484, ({ Value t100483 = get(c3_49429, NM(8), SITE(65733)); (num(t100483) - num(element(dial_49418, 1.0))); })); });
if (truthy(({ const Value t100488 = ({ const Value t100486 = ({ const Value t100485 = get(c3_49429, NM(2017), SITE(65734)); truthy(t100485) ? t100485 : Value((equal(get(c3_49429, NM(158), SITE(65735)), TX(6433)) && less(get(c3_49429, NM(4), SITE(65736)), Value(9.0), 1))); }); !truthy(t100486) ? t100486 : Value(less(Value(d_49431), best2_49428->v, 0)); }); !truthy(t100488) ? t100488 : Value(less(Value(d_49431), ({ const Value t100487 = get(c3_49429, NM(152), SITE(65737)); truthy(t100487) ? t100487 : Value((num(get(c3_49429, NM(4), SITE(65738))) / 2.0)); }), 0)); }))) {
{
(void)(best2_49428->v = Value(d_49431));
(void)(n3_49422->v = j_49430);
}
}
return undefined;
}
// function 8391
Value w7239(const Call& c) { (void)c;   const Value b_49909 = c.fn->held_()[0]; const Value k_49910 = c.fn->held_()[1];  Value v_49911 = c[0]; Value i_49912 = c[1]; 
return add(v_49911, Value(((num(element(b_49909, i_49912)) - num(v_49911)) * num(k_49910))));
}
// soft 8959
Value w7295(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_50221 = c[0]; 
double v_50222 = std::fabs(num(get(self, NM(182), SITE(67544))));
return Value((truthy(get(self, NM(1484), SITE(67545))) ? ({ double t102514 = ((v_50222 * 0.017) * num(m3_50221)); (t102514 * num(({ const Value t102513[] = {Value(v_50222), Value(24.0), Value(60.0)}; call(G.ease_227, undefined, t102513, uint32_t(3)); }))); }) : 0.0));
}
// glint 9129
Value w7304(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_50401 = c[0]; Value x_50402 = c[1]; Value y_50403 = c[2]; Value k_50404 = c[3]; Value len2_50405 = c[4]; Value high4_50406 = c[5]; Value s2_50407 = c[6]; 
double v_50408 = std::fabs(num(get(self, NM(182), SITE(67777))));
if (((!truthy(get(self, NM(1484), SITE(67778))) || (v_50408 < 2.0)) || !truthy(get(self, NM(1016), SITE(67779))))) {
return undefined;
}
const Value t102808 = get(self, NM(1016), SITE(67780)); needObject(t102808); Value css12_50409 = get(t102808, NM(248), SITE(67781)); Value WARM28_50410 = get(t102808, NM(652), SITE(67782)); double X_50411 = ((Jround((num(s2_50407) / 12.0)) * 12.0) - num(s2_50407)); double a2_50412 = ({ double t102811 = (0.5 * (1.0 - (0.55 * num(({ const Value t102809[] = {Value(v_50408), Value(10.0), Value(60.0)}; call(G.ease_227, undefined, t102809, uint32_t(3)); }))))); (t102811 * (1.0 - num(({ const Value t102810[] = {Value(std::fabs(X_50411)), Value((num(len2_50405) * 0.4)), Value(((num(len2_50405) * 0.5) + 1.4))}; call(G.ease_227, undefined, t102810, uint32_t(3)); })))); });
if ((a2_50412 < 0.02)) {
return undefined;
}
(void)({ const Value t102812 = c2_50401; invoke(t102812, NM(31), SITE(67783), nullptr, uint32_t(0)); });
(void)({ const Value t102813 = TX(332); set(c2_50401, NM(235), t102813, SITE(67784)); t102813; });
double w_50413 = ((0.8 + (v_50408 * 0.012)) * num(k_50404)); Value px3_50414 = add(x_50402, Value((num(({ const Value t102814[] = {Value(X_50411), Value(((-num(len2_50405)) * 0.46)), Value((num(len2_50405) * 0.46))}; call(G.clamp4_224, undefined, t102814, uint32_t(3)); })) * num(k_50404)))); Value g_50415 = ({ const Value t102815 = c2_50401; ({ const Value t102816[] = {Value((num(px3_50414) - w_50413)), Value(0.0), add(px3_50414, Value(w_50413)), Value(0.0)}; invoke(t102815, NM(280), SITE(67785), t102816, uint32_t(4)); }); });
(void)({ const Value t102817 = g_50415; ({ const Value t102818[] = {Value(0.0), ({ const Value t102819[] = {WARM28_50410, Value(0.0)}; call(css12_50409, undefined, t102819, uint32_t(2)); })}; invoke(t102817, NM(43), SITE(67786), t102818, uint32_t(2)); }); });
(void)({ const Value t102820 = g_50415; ({ const Value t102821[] = {Value(0.5), ({ const Value t102822[] = {WARM28_50410, Value(a2_50412)}; call(css12_50409, undefined, t102822, uint32_t(2)); })}; invoke(t102820, NM(43), SITE(67787), t102821, uint32_t(2)); }); });
(void)({ const Value t102823 = g_50415; ({ const Value t102824[] = {Value(1.0), ({ const Value t102825[] = {WARM28_50410, Value(0.0)}; call(css12_50409, undefined, t102825, uint32_t(2)); })}; invoke(t102823, NM(43), SITE(67788), t102824, uint32_t(2)); }); });
(void)({ const Value t102826 = g_50415; set(c2_50401, NM(25), t102826, SITE(67789)); t102826; });
(void)({ const Value t102827 = c2_50401; ({ const Value t102828[] = {Value((num(px3_50414) - w_50413)), Value((num(y_50403) - ({ double t102829 = (num(high4_50406) * num(k_50404)); (t102829 * ((std::fabs(X_50411) < (num(len2_50405) * 0.22)) ? 1.0 : 0.68)); }))), Value((w_50413 * 2.0)), Value(1.4)}; invoke(t102827, NM(44), SITE(67790), t102828, uint32_t(4)); }); });
(void)({ const Value t102830 = c2_50401; invoke(t102830, NM(38), SITE(67791), nullptr, uint32_t(0)); });
return undefined;
}
// draw 12563
Value w7534(const Call& c) { Globals& G = *now_; (void)c;     Value P15_51427 = c[0]; Value r_51428 = c[1]; Value s2_51429 = c[2]; 
(void)({ const Value t104814 = P15_51427; ({ const Value t104815[] = {Value(2.0), Value((-2.0)), Value(42.0), Value(17.0), G.CREAM_511}; invoke(t104814, NM(107), SITE(69176), t104815, uint32_t(5)); }); });
(void)({ const Value t104816 = P15_51427; ({ const Value t104817[] = {Value(1.4), Value(14.6), Value(43.2), Value(1.4), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t104816, NM(107), SITE(69177), t104817, uint32_t(5)); }); });
(void)({ const Value t104818 = P15_51427; ({ const Value t104819[] = {listed({listed({Value(1.4), Value(15.8)}), listed({Value(5.0), Value(20.0)}), listed({Value(41.0), Value(20.0)}), listed({Value(44.6), Value(15.8)})}), ({ const Value t104820 = P15_51427; ({ const Value t104821[] = {G.COPPER_514}; invoke(t104820, NM(264), SITE(69178), t104821, uint32_t(1)); }); })}; invoke(t104818, NM(260), SITE(69179), t104819, uint32_t(2)); }); });
(void)({ const Value t104822[] = {P15_51427, Value(5.0), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), s2_51429, Value(0.3)}; call(G.win_519, undefined, t104822, uint32_t(9)); });
(void)({ const Value t104823[] = {P15_51427, Value(31.6), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), add(s2_51429, Value(1.0)), Value(0.3)}; call(G.win_519, undefined, t104823, uint32_t(9)); });
(void)({ const Value t104824 = P15_51427; ({ const Value t104825[] = {Value(12.0), Value(17.0), Value(22.0), Value(13.0), G.CREAM_511}; invoke(t104824, NM(107), SITE(69180), t104825, uint32_t(5)); }); });
(void)({ const Value t104826[] = {P15_51427, Value(14.0), Value(20.0), Value(6.0), Value(3.3), Value(1.6), Value(6.0), add(s2_51429, Value(2.0)), Value(0.3)}; call(G.win_519, undefined, t104826, uint32_t(9)); });
(void)({ const Value t104827 = P15_51427; ({ const Value t104828[] = {Value(11.4), Value(28.6), Value(23.2), Value(1.2), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t104827, NM(107), SITE(69181), t104828, uint32_t(5)); }); });
Value l_51430 = Value(array());
{ double e_51431 = 0.0;
for (; (e_51431 <= 12.0); (e_51431 = (e_51431 + 1.0))) {
{
double t_51432 = (M_PI * (1.0 - (e_51431 / 12.0)));
(void)({ const Value t104830 = l_51430; ({ const Value t104831[] = {listed({Value((23.0 + (11.0 * std::cos(t_51432)))), Value((29.6 + (13.0 * std::sin(t_51432))))})}; invoke(t104830, NM(2), SITE(69182), t104831, uint32_t(1)); }); });
}
} }
(void)({ const Value t104832 = P15_51427; ({ const Value t104833[] = {l_51430, ({ const Value t104834 = P15_51427; ({ const Value t104835[] = {G.COPPER_514}; invoke(t104834, NM(264), SITE(69183), t104835, uint32_t(1)); }); })}; invoke(t104832, NM(260), SITE(69184), t104833, uint32_t(2)); }); });
for (Walk t104836(listed({Value((-5.6)), Value(0.0), Value(5.6)})); t104836.next();) { Value a2_51433 = t104836.now();
(void)({ const Value t104837 = P15_51427; ({ const Value t104838[] = {listed({listed({listed({Value((23.0 + (num(a2_51433) * 1.5))), Value(31.0)}), listed({Value((23.0 + (num(a2_51433) * 0.5))), Value(42.0)})})}), listed({Value(92.0), Value(122.0), Value(108.0)}), Value(1.0)}; invoke(t104837, NM(261), SITE(69185), t104838, uint32_t(3)); }); });
}
(void)({ const Value t104839 = P15_51427; ({ const Value t104840[] = {Value(20.6), Value(41.6), Value(4.8), Value(5.0), G.CREAM_511}; invoke(t104839, NM(107), SITE(69186), t104840, uint32_t(5)); }); });
(void)({ const Value t104841[] = {P15_51427, Value(22.0), Value(42.6), Value(1.0), Value(0.0), Value(2.0), Value(2.8), s2_51429, Value(0.4)}; call(G.win_519, undefined, t104841, uint32_t(9)); });
(void)({ const Value t104842[] = {P15_51427, Value(20.6), Value(46.4), Value(4.8), Value(4.6), G.COPPER_514, Value(0.3)}; call(G.tri_518, undefined, t104842, uint32_t(7)); });
(void)({ const Value t104843[] = {P15_51427, Value(23.0), Value(51.0)}; call(G.cross_520, undefined, t104843, uint32_t(3)); });
(void)({ const Value t104844 = P15_51427; ({ const Value t104845[] = {Value(14.0), Value((-2.0)), Value(18.0), Value(20.0), G.CREAM_511}; invoke(t104844, NM(107), SITE(69187), t104845, uint32_t(5)); }); });
(void)({ const Value t104846 = P15_51427; ({ const Value t104847[] = {listed({listed({Value(13.4), Value(17.8)}), listed({Value(23.0), Value(23.4)}), listed({Value(32.6), Value(17.8)})}), G.CREAM_511}; invoke(t104846, NM(260), SITE(69188), t104847, uint32_t(2)); }); });
for (Walk t104848(listed({Value(14.6), Value(19.0), Value(25.6), Value(30.0)})); t104848.next();) { Value a2_51434 = t104848.now();
(void)({ const Value t104849 = P15_51427; ({ const Value t104850[] = {a2_51434, Value(0.0), Value(1.4), Value(17.0), listed({Value(238.0), Value(228.0), Value(200.0)})}; invoke(t104849, NM(107), SITE(69189), t104850, uint32_t(5)); }); });
}
(void)({ const Value t104851 = P15_51427; ({ const Value t104852[] = {Value(21.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t104851, NM(107), SITE(69190), t104852, uint32_t(5)); }); });
(void)({ const Value t104853[] = {P15_51427, Value(21.6), Value(9.4), Value(1.0), Value(0.0), Value(2.8), Value(5.0), add(s2_51429, Value(3.0)), Value(0.3)}; call(G.win_519, undefined, t104853, uint32_t(9)); });
return undefined;
}
// r 13035
Value w7583(const Call& c) { Globals& G = *now_; (void)c;   const Value i_51642 = c.fn->held_()[0]; const Value e_51644 = c.fn->held_()[1];  Value q2_51646 = c[0]; 
return ({ const Value t105389[] = {get(i_51642, NM(131), SITE(69528)), e_51644, q2_51646}; call(G.hash_228, undefined, t105389, uint32_t(3)); });
}
// rib 13081
Value f7592(Value X_51695, Value col_51696, double w_51697, Value cut3_51679, double N8_51681, Value H6_51669, Value c2_51664, double z0_51667, Value B13_51666, Value K_51660) { Globals& G = *now_; 
{ double a2_51698 = 0.0;
for (; (a2_51698 < 3.0); (a2_51698 = (a2_51698 + 1.0))) {
{
Value u0_51699 = element(cut3_51679, a2_51698); Value u1_51700 = element(cut3_51679, (a2_51698 + 1.0)); double rise_51701 = ((a2_51698 == 1.0) ? 15.0 : 11.0); Value up6_51702 = Value(array()); Value lo_51703 = Value(array()); Value bars6_51704 = Value(array());
{ double e_51705 = 0.0;
for (; (e_51705 <= N8_51681); (e_51705 = (e_51705 + 1.0))) {
{
double v_51706 = (e_51705 / N8_51681); Value z_51707 = f7591(({ const Value t105552[] = {u0_51699, u1_51700, Value(v_51706)}; call(G.mix3_225, undefined, t105552, uint32_t(3)); }), z0_51667, B13_51666); double h4_51708 = (((4.0 * v_51706) * (1.0 - v_51706)) * rise_51701);
(void)({ const Value t105553 = up6_51702; ({ const Value t105554[] = {f7588(X_51695, add(add(H6_51669, Value(h4_51708)), Value(1.6)), z_51707, K_51660)}; invoke(t105553, NM(2), SITE(69625), t105554, uint32_t(1)); }); });
(void)({ const Value t105555 = lo_51703; ({ const Value t105556[] = {f7588(X_51695, Value((num(add(H6_51669, Value((h4_51708 * 0.9)))) - 0.2)), z_51707, K_51660)}; invoke(t105555, NM(2), SITE(69626), t105556, uint32_t(1)); }); });
if (truthy(({ const double t105557 = e_51705; !truthy(t105557) ? Value(t105557) : Value((e_51705 < N8_51681)); }))) {
(void)({ const Value t105558 = bars6_51704; ({ const Value t105559[] = {listed({f7588(X_51695, H6_51669, z_51707, K_51660), f7588(X_51695, add(H6_51669, Value(h4_51708)), z_51707, K_51660)})}; invoke(t105558, NM(2), SITE(69627), t105559, uint32_t(1)); }); });
}
}
} }
(void)f7589(({ Arr* t105560 = array(2); spread(t105560, up6_51702); spread(t105560, ({ const Value t105561 = lo_51703; invoke(t105561, NM(216), SITE(69628), nullptr, uint32_t(0)); })); Value{t105560}; }), col_51696, undefined, c2_51664, K_51660);
(void)({ const Value t105562 = c2_51664; invoke(t105562, NM(174), SITE(69629), nullptr, uint32_t(0)); });
for (Walk t105563(bars6_51704); t105563.next();) { const Value t105564 = listOf(t105563.now()); Value s2_51709 = element(t105564, 0.0); Value t_51710 = element(t105564, 1.0);
{
(void)({ const Value t105565 = c2_51664; ({ Arr* t105566 = array(1); spread(t105566, s2_51709); const Value t105566r = invoke(t105565, NM(181), SITE(69630), t105566->a, uint32_t(t105566->n)); keep(t105566); t105566r; }); });
(void)({ const Value t105567 = c2_51664; ({ Arr* t105568 = array(1); spread(t105568, t_51710); const Value t105568r = invoke(t105567, NM(180), SITE(69631), t105568->a, uint32_t(t105568->n)); keep(t105568); t105568r; }); });
}
}
(void)({ const Value t105569 = col_51696; set(c2_51664, NM(173), t105569, SITE(69632)); t105569; });
(void)({ const double t105570 = w_51697; set(c2_51664, NM(177), Value(t105570), SITE(69633)); t105570; });
(void)({ const Value t105571 = c2_51664; invoke(t105571, NM(178), SITE(69634), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// bigbridge 16297
Value w7848(const Call& c) { Globals& G = *now_; (void)c;     Value K_53242 = c[0]; Value i_53243 = c[1]; Value T5_53244 = c[2]; 
Value P15_53245 = f128(K_53242, T5_53244, made(SHAPE(209), {Value((less(({ const Value t110052 = T5_53244; ({ const Value t110053[] = {Value(1.0)}; invoke(t110052, NM(152), SITE(72738), t110053, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double D10_53246 = 54.0; Value col_53247 = listed({Value(128.0), Value(158.0), Value(158.0)});
(void)({ const Value t110054 = P15_53245; ({ const Value t110055[] = {listed({listed({Value((-520.0)), Value((D10_53246 - 12.0))}), listed({Value((-162.0)), Value(D10_53246)}), listed({Value(162.0), Value(D10_53246)}), listed({Value(520.0), Value((D10_53246 - 14.0))}), listed({Value(520.0), Value((D10_53246 - 17.0))}), listed({Value(162.0), Value((D10_53246 - 4.0))}), listed({Value((-162.0)), Value((D10_53246 - 4.0))}), listed({Value((-520.0)), Value((D10_53246 - 15.0))})}), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t110054, NM(260), SITE(72739), t110055, uint32_t(2)); }); });
{ double e_53248 = 0.0;
for (; (e_53248 < 9.0); (e_53248 = (e_53248 + 1.0))) {
for (Walk t110057(listed({Value((-1.0)), Value(1.0)})); t110057.next();) { Value d_53249 = t110057.now();
if ((e_53248 > 1.0)) {
(void)({ const Value t110058 = P15_53245; ({ const Value t110059[] = {Value(((num(d_53249) * (170.0 + (e_53248 * 38.0))) - 2.0)), Value((-8.0)), Value(4.0), Value(((D10_53246 - 5.0) - (e_53248 * 1.4))), listed({Value(158.0), Value(156.0), Value(150.0)}), Value(false)}; invoke(t110058, NM(107), SITE(72740), t110059, uint32_t(6)); }); });
}
}
} }
for (Walk t110060(listed({Value((-162.0)), Value(162.0)})); t110060.next();) { Value a2_53250 = t110060.now();
{
(void)({ const Value t110061 = P15_53245; ({ const Value t110062[] = {listed({listed({Value((num(a2_53250) - 9.0)), Value((-8.0))}), listed({Value((num(a2_53250) - 7.0)), Value(D10_53246)}), listed({Value((num(a2_53250) - 2.0)), Value(100.0)}), listed({Value((num(a2_53250) - 1.6)), Value(135.0)}), listed({add(a2_53250, Value(1.6)), Value(135.0)}), listed({add(a2_53250, Value(2.0)), Value(100.0)}), listed({add(a2_53250, Value(7.0)), Value(D10_53246)}), listed({add(a2_53250, Value(9.0)), Value((-8.0))}), listed({add(a2_53250, Value(5.0)), Value((-8.0))}), listed({add(a2_53250, Value(3.6)), Value(D10_53246)}), listed({a2_53250, Value(96.0)}), listed({Value((num(a2_53250) - 3.6)), Value(D10_53246)}), listed({Value((num(a2_53250) - 5.0)), Value((-8.0))})}), col_53247}; invoke(t110061, NM(260), SITE(72741), t110062, uint32_t(2)); }); });
Value l_53251 = Value(array());
{ double e_53252 = 1.0;
for (; (e_53252 < 9.0); (e_53252 = (e_53252 + 1.0))) {
for (Walk t110064(listed({Value((-1.0)), Value(1.0)})); t110064.next();) { Value d_53253 = t110064.now();
(void)({ const Value t110065 = l_53251; ({ const Value t110066[] = {listed({listed({a2_53250, Value((132.0 - (e_53252 * 3.0)))}), listed({add(a2_53250, Value(((num(d_53253) * e_53252) * 18.0))), Value(D10_53246)})})}; invoke(t110065, NM(2), SITE(72742), t110066, uint32_t(1)); }); });
}
} }
(void)({ const Value t110067 = P15_53245; ({ const Value t110068[] = {l_53251, listed({Value(168.0), Value(172.0), Value(172.0)}), Value(0.7)}; invoke(t110067, NM(261), SITE(72743), t110068, uint32_t(3)); }); });
(void)({ const Value t110069 = P15_53245; ({ const Value t110070[] = {a2_53250, Value(137.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t110069, NM(272), SITE(72744), t110070, uint32_t(4)); }); });
for (Walk t110071(listed({Value(70.0), Value(90.0), Value(110.0), Value(128.0)})); t110071.next();) { Value u_53254 = t110071.now();
(void)({ const Value t110072 = P15_53245; ({ const Value t110073[] = {a2_53250, u_53254, Value(1.5), listed({Value(150.0), Value(200.0), Value(230.0)}), Value(0.8)}; invoke(t110072, NM(272), SITE(72745), t110073, uint32_t(5)); }); });
}
}
}
{ double e_53255 = (-8.0);
for (; (e_53255 < 9.0); (e_53255 = (e_53255 + 1.0))) {
{
Value x_53256 = ({ const Value t110075[] = {K_53242, Value(1040.0), Value((17.0 + Jmod(e_53255, 3.0))), ({ const Value t110076[] = {get(i_53243, NM(131), SITE(72746)), Value((e_53255 + 20.0))}; call(G.hash_228, undefined, t110076, uint32_t(2)); }), Value((truthy(double(i32(e_53255) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.run_428, undefined, t110075, uint32_t(5)); });
(void)({ const Value t110077 = P15_53245; ({ const Value t110078[] = {x_53256, Value((D10_53246 - (Jmax(0.0, (std::fabs(num(x_53256)) - 162.0)) * 0.036))), Value((less(({ const Value t110079[] = {get(i_53243, NM(131), SITE(72747)), Value((e_53255 + 40.0))}; call(G.hash_228, undefined, t110079, uint32_t(2)); }), Value(0.4), 0) ? 15.0 : 5.0)), Value((less(({ const Value t110080[] = {get(i_53243, NM(131), SITE(72748)), Value((e_53255 + 40.0))}; call(G.hash_228, undefined, t110080, uint32_t(2)); }), Value(0.4), 0) ? 4.0 : 1.8)), ({ Value t110081 = listed({listed({Value(196.0), Value(192.0), Value(182.0)}), listed({Value(92.0), Value(100.0), Value(110.0)}), listed({Value(150.0), Value(62.0), Value(52.0)})}); element(t110081, Jmod((e_53255 + 9.0), 3.0)); }), Value(false)}; invoke(t110077, NM(107), SITE(72749), t110078, uint32_t(6)); }); });
(void)({ const Value t110082 = P15_53245; ({ const Value t110083[] = {x_53256, Value(((D10_53246 + 2.0) - (Jmax(0.0, (std::fabs(num(x_53256)) - 162.0)) * 0.036))), Value(1.4), G.WHITE2_421, Value(0.8), Value(0.6)}; invoke(t110082, NM(272), SITE(72750), t110083, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 19210
Value w8081(const Call& c) { (void)c;     Value a2_54672 = c[0]; 
return listed({listed({a2_54672, Value(0.0)}), listed({a2_54672, Value(1.1)})});
}
// scots 19427
Value w8102(const Call& c) { (void)c;     Value set8_54791 = c[0]; Value h4_54792 = c[1]; 
return ({ const Value t114169[] = {Value(6.0), Value(function(w8103, "", 1, {h4_54792}, 2))}; call(set8_54791, undefined, t114169, uint32_t(2)); });
}
// curve 20568
Value w8138(const Call& c) { (void)c;     Value d_54898 = c[0]; Value v_54899 = c[1]; Value a2_54900 = c[2]; Value j_54901 = c[3]; Value T5_54902 = c[4]; 
double V4_54903 = (num(v_54899) * num(T5_54902)); double A3_54904 = ((num(a2_54900) * num(T5_54902)) * num(T5_54902)); double J4_54905 = (((num(j_54901) * num(T5_54902)) * num(T5_54902)) * num(T5_54902)); double p_54906 = (((num(d_54898) - V4_54903) - (A3_54904 / 2.0)) - (J4_54905 / 6.0)); double q2_54907 = (((-V4_54903) - A3_54904) - (J4_54905 / 2.0)); double r_54908 = ((-A3_54904) - J4_54905); double s2_54909 = (-J4_54905);
return made(SHAPE(1354), {T5_54902, Value(V4_54903), Value(A3_54904), Value(J4_54905), listed({Value(((((35.0 * p_54906) - (15.0 * q2_54907)) + (2.5 * r_54908)) - (s2_54909 / 6.0))), Value((((((-84.0) * p_54906) + (39.0 * q2_54907)) - (7.0 * r_54908)) + (s2_54909 / 2.0))), Value(((((70.0 * p_54906) - (34.0 * q2_54907)) + (6.5 * r_54908)) - (s2_54909 / 2.0))), Value((((((-20.0) * p_54906) + (10.0 * q2_54907)) - (2.0 * r_54908)) + (s2_54909 / 6.0)))})});
}
// rnd 21864
Value w8187(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t114548 = get(self, NM(550), SITE(75421)); invoke(t114548, NM(1295), SITE(75422), nullptr, uint32_t(0)); });
}
// function 21993
Value w8198(const Call& c) { (void)c;   const Value s2_55100 = c.fn->held_()[0]; const Value T5_55099 = c.fn->held_()[1]; const Value me_55101 = c.fn->held_()[2];  Value o2_55104 = c[0]; 
return Value(((((((less(get(o2_55104, NM(139), SITE(75663)), Value(0.0), 1) && !truthy(get(o2_55104, NM(541), SITE(75664)))) && !truthy(get(o2_55104, NM(605), SITE(75665)))) && !truthy(get(o2_55104, NM(2747), SITE(75666)))) && ({ Value t114780 = get(o2_55104, NM(77), SITE(75667)); less(t114780, add(s2_55100, Value(3.0)), 1); })) && ({ double t114781 = (num(get(o2_55104, NM(77), SITE(75668))) - num(s2_55100)); (t114781 < (70.0 + (Jmax(0.0, num(get(T5_55099, NM(182), SITE(75669)))) * 1.6))); })) && (std::fabs((num(get(o2_55104, NM(53), SITE(75670))) - num(me_55101))) < 0.6)));
}
// function 25558
Value w8481(const Call& c) { (void)c;   const Value o_56696 = c.fn->held_()[0]; const Value s2_56698 = c.fn->held_()[1];  Value q3_56715 = c[0]; 
return ({ const Value t119624 = ({ const bool t119623 = ((!equal(q3_56715, o_56696) && less(get(q3_56715, NM(139), SITE(81005)), Value(0.0), 1)) && !truthy(get(q3_56715, NM(541), SITE(81006)))); !t119623 ? Value(t119623) : get(q3_56715, NM(537), SITE(81007)); }); !truthy(t119624) ? t119624 : Value((std::fabs((num(get(q3_56715, NM(77), SITE(81008))) - num(s2_56698))) < 60.0)); });
}
// hx2 30769
Value w8761(const Call& c) { (void)c;     Value v_57548 = c[0]; 
return (equal(Value(kindOf(v_57548)), TX(104)) ? ({ const Value t121115 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t121116[] = {Value(function(w8762, "", 1, {v_57548}, 2))}; invoke(t121115, NM(16), SITE(81884), t121116, uint32_t(1)); }); }) : v_57548);
}
// say2 31347
Value w8801(const Call& c) { Globals& G = *now_; (void)c;     Value K_57657 = c[0]; Value B13_57658 = c[1]; Value T5_57659 = c[2]; Value t_57660 = c[3]; Value x_57661 = c[4]; Value y_57662 = c[5]; Value h4_57663 = c[6]; Value c2_57664 = c[7]; Value t121586 = c[8]; if (t121586.undef()) t121586 = G.WARM8_1214; Value on13_57665 = t121586; 
return ({ const Value t121587 = B13_57658; ({ const Value t121588[] = {t_57660, x_57661, y_57662, h4_57663, ({ const Value t121589 = K_57657; ({ const Value t121590[] = {(less(get(get(K_57657, NM(186), SITE(82296)), NM(218), SITE(82297)), Value(0.01), 1) ? ({ const Value t121591 = K_57657; ({ const Value t121592[] = {({ const Value t121593 = T5_57659; ({ const Value t121594[] = {c2_57664}; invoke(t121593, NM(663), SITE(82291), t121594, uint32_t(1)); }); }), on13_57665, Value((0.85 * num(get(get(K_57657, NM(186), SITE(82292)), NM(218), SITE(82293)))))}; invoke(t121591, NM(249), SITE(82294), t121592, uint32_t(3)); }); }) : ({ const Value t121595 = T5_57659; ({ const Value t121596[] = {c2_57664}; invoke(t121595, NM(663), SITE(82295), t121596, uint32_t(1)); }); })), Value(0.97)}; invoke(t121589, NM(248), SITE(82298), t121590, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t121587, NM(37), SITE(82299), t121588, uint32_t(7)); }); });
}
// function 32603
Value w8910(const Call& c) { (void)c;   const Value K_58212 = c.fn->held_()[0]; const Value g_58214 = c.fn->held_()[1]; const Value z_58215 = c.fn->held_()[2];   
return ({ const Value t123432 = K_58212; ({ const Value t123433[] = {g_58214, z_58215}; invoke(t123432, NM(1500), SITE(83621), t123433, uint32_t(2)); }); });
}
// function 33171
Value w8948(const Call& c) { (void)c;   const Value S37_58335 = c.fn->held_()[0]; const Value X_58340 = c.fn->held_()[1];  Value a2_58344 = c[0]; Value i_58345 = c[1]; 
return ({ const Value t124023 = a2_58344; ({ const Value t124024[] = {({ Value t124025 = get(S37_58335, NM(7), SITE(84047)); add(t124025, element(X_58340, i_58345)); }), ({ Value t124026 = get(S37_58335, NM(133), SITE(84048)); add(t124026, Value((less(i_58345, Value(1.0), 1) ? 0.25 : 0.0))); })}; invoke(t124023, NM(945), SITE(84049), t124024, uint32_t(2)); }); });
}
// when 37719
Value w9030(const Call& c) { (void)c;     Value N8_58569 = c[0]; Value P15_58570 = c[1]; 
return Value(true);
}
// function 37824
static Sleeper g9041(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58601 = c[0]; 
Value a2_58602 = ({ const Value t125632 = S37_58601; ({ const Value t125633[] = {({ const Value t125634 = S37_58601; ({ const Value t125635[] = {TX(762), TX(715), TX(943)}; invoke(t125634, NM(946), SITE(85202), t125635, uint32_t(3)); }); }), TX(12)}; invoke(t125632, NM(947), SITE(85203), t125633, uint32_t(2)); }); });
(void)({ const Value t125636 = TX(6825); set(a2_58602, NM(163), t125636, SITE(85204)); t125636; });
Value c2_58603 = ({ const Value t125637 = S37_58601; ({ const Value t125638[] = {TX(1282), add(get(S37_58601, NM(7), SITE(85205)), Value(0.9)), get(S37_58601, NM(133), SITE(85206))}; invoke(t125637, NM(954), SITE(85207), t125638, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t125639 = a2_58602; ({ const Value t125640[] = {get(S37_58601, NM(7), SITE(85208)), get(S37_58601, NM(133), SITE(85209))}; invoke(t125639, NM(945), SITE(85210), t125640, uint32_t(2)); }); })});
(void)({ const double t125641 = 1.0; set(a2_58602, NM(139), Value(t125641), SITE(85211)); t125641; });
{ double i_58604 = 0.0;
for (; (i_58604 < 6.0); (i_58604 = (i_58604 + 1.0))) {
{
(void)(co_await Each{({ const Value t125643 = a2_58602; ({ const Value t125644[] = {TX(861), ({ const Value t125645 = S37_58601; ({ const Value t125646[] = {Value(3.0), Value(7.0)}; invoke(t125645, NM(140), SITE(85212), t125646, uint32_t(2)); }); })}; invoke(t125643, NM(949), SITE(85213), t125644, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125647 = a2_58602; ({ const Value t125648[] = {({ const Value t125649 = S37_58601; ({ const Value t125650[] = {TX(64), TX(63), TX(807), TX(717)}; invoke(t125649, NM(946), SITE(85214), t125650, uint32_t(4)); }); }), ({ const Value t125651 = S37_58601; ({ const Value t125652[] = {Value(2.0), Value(5.0)}; invoke(t125651, NM(140), SITE(85215), t125652, uint32_t(2)); }); }), made(SHAPE(118), {({ 0.0; undefined; })})}; invoke(t125647, NM(949), SITE(85216), t125648, uint32_t(3)); }); })});
}
} }
(void)({ const bool t125653 = true; set(c2_58603, NM(955), Value(t125653), SITE(85217)); t125653; });
(void)(co_await Each{({ const Value t125654 = a2_58602; ({ const Value t125655[] = {TX(837), Value(2.0)}; invoke(t125654, NM(949), SITE(85218), t125655, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125656 = a2_58602; ({ const Value t125657[] = {Value(1.0)}; invoke(t125656, NM(951), SITE(85219), t125657, uint32_t(1)); }); })});
co_return undefined;
}
Value w9041(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9041(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moved 38954
Value w9098(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_58786 = c[0]; Value v_58787 = c[1]; 
(void)({ const Value t126519 = add(({ const Value t126518 = get(self, NM(105), SITE(85861)); truthy(t126518) ? t126518 : Value(0.0); }), q2_58786); set(self, NM(105), t126519, SITE(85862)); t126519; });
(void)({ const bool t126520 = less(v_58787, Value(2.4), 1); set(self, NM(351), Value(t126520), SITE(85863)); t126520; });
(void)({ const Value t126527 = (truthy(get(self, NM(973), SITE(85871))) ? get(self, NM(105), SITE(85864)) : Value(({ double t126526 = ({ double t126524 = ({ Value t126523 = get(self, NM(105), SITE(85865)); (num(t126523) / ({ double t126522 = (truthy(get(self, NM(351), SITE(85866))) ? 1.05 : 0.72); (t126522 * (truthy(({ const Value t126521 = get(get(self, NM(896), SITE(85867)), NM(944), SITE(85868)); !truthy(t126521) ? t126521 : Value(!truthy(get(self, NM(447), SITE(85869)))); })) ? 1.5 : 1.0)); })); }); (t126524 * num(G.PI8_1346)); }); (t126526 / num(({ const Value t126525 = get(self, NM(158), SITE(85870)); truthy(t126525) ? t126525 : Value(1.0); }))); }))); set(self, NM(136), t126527, SITE(85872)); t126527; });
return undefined;
}
// function 39847
Value w9235(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_59249 = c[0]; 
return ({ const Value t127952 = self; ({ const Value t127953[] = {a2_59249}; invoke(t127952, NM(629), SITE(87180), t127953, uint32_t(1)); }); });
}
// basin 40144
Value w9293(const Call& c) { Globals& G = *now_; (void)c;     Value K_59566 = c[0]; Value a2_59567 = c[1]; Value x_59568 = c[2]; Value y_59569 = c[3]; Value m3_59570 = c[4]; Value t_59571 = c[5]; Value line8_59572 = c[6]; 
return ({ const Value t128393 = ({ const Value t128392[] = {K_59566, a2_59567, x_59568, y_59569, m3_59570, line8_59572}; call(G.pen2_1366, undefined, t128392, uint32_t(6)); }); ({ const Value t128394[] = {listed({listed({Value((-0.3)), Value(0.16)}), listed({Value(0.3), Value(0.16)}), listed({Value(0.25), Value(0.0)}), listed({Value((-0.25)), Value(0.0)})}), ({ const Value t128395[] = {TX(1296)}; call(t_59571, undefined, t128395, uint32_t(1)); })}; invoke(t128393, NM(293), SITE(87429), t128394, uint32_t(2)); }); });
}
// trolley 40238
Value w9308(const Call& c) { Globals& G = *now_; (void)c;     Value K_59685 = c[0]; Value a2_59686 = c[1]; Value x_59687 = c[2]; Value y_59688 = c[3]; Value m3_59689 = c[4]; Value t_59690 = c[5]; Value line8_59691 = c[6]; 
Value P15_59692 = ({ const Value t128568[] = {K_59685, a2_59686, x_59687, y_59688, m3_59689, line8_59691}; call(G.pen2_1366, undefined, t128568, uint32_t(6)); });
(void)({ const Value t128569 = P15_59692; ({ const Value t128570[] = {listed({listed({Value((-0.5)), Value(1.02)}), listed({Value((-0.4)), Value(0.3)}), listed({Value(0.4), Value(0.3)})}), ({ const Value t128571[] = {TX(436)}; call(t_59690, undefined, t128571, uint32_t(1)); }), Value(0.035)}; invoke(t128569, NM(48), SITE(87512), t128570, uint32_t(3)); }); });
(void)({ const Value t128572 = P15_59692; ({ const Value t128573[] = {listed({listed({Value((-0.44)), Value(0.92)}), listed({Value(0.5), Value(0.92)}), listed({Value(0.38), Value(0.46)}), listed({Value((-0.38)), Value(0.46)})}), (truthy(get(a2_59686, NM(542), SITE(87513))) ? ({ const Value t128574[] = {TX(471)}; call(t_59690, undefined, t128574, uint32_t(1)); }) : null)}; invoke(t128572, NM(293), SITE(87514), t128573, uint32_t(2)); }); });
(void)({ const Value t128575[] = {P15_59692, t_59690, Value((-0.32)), Value(0.08)}; call(G.wheel3_1367, undefined, t128575, uint32_t(4)); });
(void)({ const Value t128576[] = {P15_59692, t_59690, Value(0.32), Value(0.08)}; call(G.wheel3_1367, undefined, t128576, uint32_t(4)); });
return undefined;
}
// dust 40290
Value w9312(const Call& c) { Globals& G = *now_; (void)c;     Value K_59724 = c[0]; Value a2_59725 = c[1]; Value x_59726 = c[2]; Value y_59727 = c[3]; Value m3_59728 = c[4]; Value t_59729 = c[5]; 
Value P15_59730 = ({ const Value t128662[] = {K_59724, a2_59725, x_59726, y_59727, m3_59728}; call(G.pen2_1366, undefined, t128662, uint32_t(5)); }); double al_59731 = (1.0 - num(({ const Value t128663[] = {Value(({ Value t128665 = get(a2_59725, NM(147), SITE(87566)); (num(t128665) / num(({ const Value t128664 = get(a2_59725, NM(499), SITE(87567)); truthy(t128664) ? t128664 : Value(1.6); }))); }))}; call(G.clamp6_1348, undefined, t128663, uint32_t(1)); })));
(void)({ const Value t128666 = get(K_59724, NM(154), SITE(87568)); invoke(t128666, NM(31), SITE(87569), nullptr, uint32_t(0)); });
{ double i_59732 = 0.0;
for (; (i_59732 < 7.0); (i_59732 = (i_59732 + 1.0))) {
{
(void)({ const double t128668 = (0.34 * al_59731); set(get(K_59724, NM(154), SITE(87570)), NM(45), Value(t128668), SITE(87571)); t128668; });
(void)({ const Value t128669 = P15_59730; ({ const Value t128670[] = {Value(({ double t128673 = ({ double t128671 = ((i_59732 - 3.0) * 0.22); (t128671 * (1.0 + (num(get(a2_59725, NM(147), SITE(87572))) * 0.5))); }); (t128673 + (0.06 * std::sin(({ double t128672 = (num(get(K_59724, NM(148), SITE(87573))) * 20.0); (t128672 + i_59732); })))); })), Value(({ double t128674 = (0.16 + (0.12 * Jmod(i_59732, 3.0))); (t128674 + (num(get(a2_59725, NM(147), SITE(87574))) * 0.1)); })), Value((0.16 + (0.12 * num(get(a2_59725, NM(147), SITE(87575)))))), ({ const Value t128675[] = {TX(6903)}; call(t_59729, undefined, t128675, uint32_t(1)); }), Value(false)}; invoke(t128669, NM(246), SITE(87576), t128670, uint32_t(5)); }); });
}
} }
(void)({ const Value t128676 = get(K_59724, NM(154), SITE(87577)); invoke(t128676, NM(38), SITE(87578), nullptr, uint32_t(0)); });
return undefined;
}
// water 40339
Value w9318(const Call& c) { Globals& G = *now_; (void)c;     Value K_59772 = c[0]; Value a2_59773 = c[1]; Value x_59774 = c[2]; Value y_59775 = c[3]; Value m3_59776 = c[4]; 
Value P15_59777 = ({ const Value t128733[] = {K_59772, a2_59773, x_59774, y_59775, m3_59776}; call(G.pen2_1366, undefined, t128733, uint32_t(5)); }); Value u_59778 = ({ const Value t128734[] = {Value((num(get(a2_59773, NM(147), SITE(87618))) / 0.5))}; call(G.clamp6_1348, undefined, t128734, uint32_t(1)); });
(void)({ const Value t128735 = get(K_59772, NM(154), SITE(87619)); invoke(t128735, NM(31), SITE(87620), nullptr, uint32_t(0)); });
(void)({ const Value t128736 = get(K_59772, NM(154), SITE(87621)); const Value t128738 = get(t128736, NM(45), SITE(87622)); const double t128739 = (num(t128738) * (1.0 - num(({ const Value t128740[] = {Value(((num(get(a2_59773, NM(147), SITE(87623))) - 0.4) / 0.4))}; call(G.clamp6_1348, undefined, t128740, uint32_t(1)); })))); set(t128736, NM(45), Value(t128739), SITE(87624)); t128739; });
{ double i_59779 = 0.0;
for (; (i_59779 < 12.0); (i_59779 = (i_59779 + 1.0))) {
(void)({ const Value t128742 = P15_59777; ({ const Value t128743[] = {Value((0.1 + (num(u_59778) * (1.4 + (Jmod(i_59779, 4.0) * 0.2))))), Value(({ double t128745 = ({ double t128744 = (1.0 + (0.5 * num(u_59778))); (t128744 - ((1.6 * num(u_59778)) * num(u_59778))); }); (t128745 + (Jmod(i_59779, 5.0) * 0.1)); })), Value(0.05), ({ const Value t128746 = K_59772; ({ const Value t128747[] = {listed({Value(168.0), Value(212.0), Value(228.0)}), Value(0.85)}; invoke(t128746, NM(248), SITE(87625), t128747, uint32_t(2)); }); }), Value(false)}; invoke(t128742, NM(246), SITE(87626), t128743, uint32_t(5)); }); });
} }
(void)({ const Value t128748 = get(K_59772, NM(154), SITE(87627)); invoke(t128748, NM(38), SITE(87628), nullptr, uint32_t(0)); });
return undefined;
}
// near13 41708
bool f9374(double c2_60112, Value q2_60092) { Globals& G = *now_; 
return (({ double t129752 = std::fabs((num(get(q2_60092, NM(133), SITE(88444))) - c2_60112)); (t129752 < G.CLEAR2_1395); }) || (equal(get(q2_60092, NM(1047), SITE(88445)), TX(1402)) && ({ double t129755 = ({ double t129753 = (num(get(q2_60092, NM(913), SITE(88446))) - c2_60112); (t129753 * (num(get(q2_60092, NM(133), SITE(88447))) - c2_60112)); }); (t129755 <= ({ double t129754 = G.CLEAR2_1395; (t129754 * std::fabs((num(get(q2_60092, NM(133), SITE(88448))) - c2_60112))); })); })));
}
// function 42000
Value w9385(const Call& c) { (void)c;   const Value i_60142 = c.fn->held_()[0];  Value t_60143 = c[0]; 
Value m3_60144 = ({ const Value t129813 = t_60143; ({ const Value t129814[] = {regex(TX(6926), "")}; invoke(t129813, NM(1075), SITE(88529), t129814, uint32_t(1)); }); });
if (!truthy(m3_60144)) {
throw Thrown{({ const Value t129815[] = {add(add(add(TX(6927), i_60142), TX(2810)), t_60143)}; call(global(NM(1516), SITE(88530)), undefined, t129815, uint32_t(1)); })};
}
return listed({element(m3_60144, 2.0), made(SHAPE(1533), {(truthy(element(m3_60144, 1.0)) ? TX(226) : (equal(element(m3_60144, 3.0), TX(1443)) ? TX(6928) : (equal(element(m3_60144, 3.0), TX(563)) ? TX(6929) : TX(1494)))), Value(({ double t129816 = (truthy(element(m3_60144, 4.0)) ? num(element(m3_60144, 4.0)) : 1.0); (t129816 * (equal(element(m3_60144, 3.0), TX(1426)) ? (-1.0) : 1.0)); })), Value(equal(element(m3_60144, 3.0), TX(1449)))})});
}
// draw 43315
Value w9412(const Call& c) { (void)c;     Value x_60282 = c[0]; Value w_60283 = c[1]; Value h4_60284 = c[2]; 
Value g_60285 = ({ const Value t130023 = x_60282; ({ const Value t130024[] = {Value(0.0), Value(0.0), w_60283, Value((num(h4_60284) * 0.8))}; invoke(t130023, NM(280), SITE(88629), t130024, uint32_t(4)); }); });
(void)({ const Value t130025 = listed({listed({TX(6943), Value(0.0)}), listed({TX(6944), Value(0.28)}), listed({TX(6945), Value(0.5)}), listed({TX(6946), Value(0.68)}), listed({TX(6947), Value(0.86)}), listed({TX(6948), Value(1.0)})}); ({ const Value t130026[] = {Value(function(w9413, "", 1, {g_60285}, 2))}; invoke(t130025, NM(21), SITE(88630), t130026, uint32_t(1)); }); });
(void)({ const Value t130027 = g_60285; set(x_60282, NM(25), t130027, SITE(88631)); t130027; });
(void)({ const Value t130028 = x_60282; ({ const Value t130029[] = {Value(0.0), Value(0.0), w_60283, h4_60284}; invoke(t130028, NM(44), SITE(88632), t130029, uint32_t(4)); }); });
return undefined;
}
// make3 46247
Value w9452(const Call& c) { (void)c;     Value s2_60455 = c[0]; Value ax2_60456 = c[1]; Value voids_60457 = c[2]; 
if (!truthy(s2_60455)) {
return null;
}
Value p_60458 = construct(global(NM(386), SITE(88795)), nullptr, uint32_t(0));
for (Walk t130392((truthy(({ const Value t130393 = global(NM(169), SITE(88796)); ({ const Value t130394[] = {s2_60455}; invoke(t130393, NM(1492), SITE(88797), t130394, uint32_t(1)); }); })) ? s2_60455 : listed({s2_60455}))); t130392.next();) { Value q2_60459 = t130392.now();
(void)f1622(p_60458, q2_60459, ax2_60456, voids_60457);
}
return p_60458;
}
// cas 48891
Value w9717(const Call& c) { Globals& G = *now_; (void)c;     Value W9_61218 = c[0]; Value seed2_61219 = c[1]; Value r_61220 = c[2]; 
Value l_61221 = Value(array()); double foot8_61222 = 0.16;
double at15_61223 = (num(W9_61218) * num(({ const Value t131783[] = {Value(0.05), Value(0.12)}; call(r_61220, undefined, t131783, uint32_t(2)); })));
while (({ double t131784 = at15_61223; (t131784 < (num(W9_61218) * 0.9)); })) {
{
double g_61224 = ({ double t131787 = Jpow(num(({ const Value t131785[] = {Value(0.35), Value(1.5)}; call(r_61220, undefined, t131785, uint32_t(2)); })), 1.3); Jmin(t131787, ({ double t131786 = (num(W9_61218) * 0.93); (t131786 - at15_61223); })); }); Value k_61225 = ({ const Value t131788[] = {Value(0.45), Value(1.0)}; call(r_61220, undefined, t131788, uint32_t(2)); }); Value up6_61226 = ({ const Value t131789[] = {Value((-0.03)), Value(0.16)}; call(r_61220, undefined, t131789, uint32_t(2)); });
if ((g_61224 < 0.16)) {
break;
}
(void)({ const Value t131790[] = {l_61221, r_61220, Value(at15_61223), Value((at15_61223 + g_61224)), add(Value(foot8_61222), up6_61226), Value(({ Value t131792 = ({ const Value t131791[] = {Value(0.15), Value(0.24)}; call(r_61220, undefined, t131791, uint32_t(2)); }); (num(t131792) * (0.7 + (0.4 * num(k_61225)))); })), Value((std::ceil((g_61224 * 8.0)) + 3.0))}; call(G.bank2_1570, undefined, t131790, uint32_t(7)); });
double n3_61227 = (1.0 + double(i32((g_61224 * num(({ const Value t131793[] = {Value(1.0), Value(2.4)}; call(r_61220, undefined, t131793, uint32_t(2)); })))) | i32(0.0)));
{ double i_61228 = 0.0;
for (; (i_61228 < n3_61227); (i_61228 = (i_61228 + 1.0))) {
{
double x_61229 = ({ double t131798 = at15_61223; (t131798 + (g_61224 * num(({ const Value t131795[] = {Value((num(({ double t131797 = i_61228; add(Value(t131797), ({ const Value t131796[] = {Value(0.2), Value(0.8)}; call(r_61220, undefined, t131796, uint32_t(2)); })); })) / n3_61227)), Value(0.12), Value(0.88)}; call(G.clamp4_224, undefined, t131795, uint32_t(3)); })))); }); double t_61230 = (Jpow(num(({ const Value t131799[] = {Value(0.2), Value(0.62)}; call(r_61220, undefined, t131799, uint32_t(2)); })), 1.2) * num(k_61225)); double wa_61231 = Jmin((g_61224 * 0.42), num(({ Value t131802 = ({ const Value t131800[] = {Value(0.09), Value(0.16)}; call(r_61220, undefined, t131800, uint32_t(2)); }); add(t131802, Value((t_61230 * num(({ const Value t131801[] = {Value(0.14), Value(0.26)}; call(r_61220, undefined, t131801, uint32_t(2)); }))))); })));
(void)({ Value t131806 = ({ const Value t131803[] = {W9_61218, Value(x_61229), Value(wa_61231)}; call(G.within2_1569, undefined, t131803, uint32_t(3)); }); Value t131807 = add(Value(foot8_61222), up6_61226); Value t131808 = ({ const Value t131804[] = {Value(1.8), Value(3.2)}; call(r_61220, undefined, t131804, uint32_t(2)); }); f1757(l_61221, r_61220, t131806, t131807, Value(t_61230), wa_61231, t131808, ({ const Value t131805[] = {Value((-0.34)), Value((-0.05))}; call(r_61220, undefined, t131805, uint32_t(2)); }), undefined); });
}
} }
if (less(call(r_61220, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t131809 = l_61221; ({ const Value t131810[] = {listed({({ double t131812 = (at15_61223 + g_61224); add(Value(t131812), ({ const Value t131811[] = {Value(0.03), Value(0.1)}; call(r_61220, undefined, t131811, uint32_t(2)); })); }), ({ Value t131814 = add(Value(foot8_61222), up6_61226); add(t131814, ({ const Value t131813[] = {Value(0.02), Value(0.12)}; call(r_61220, undefined, t131813, uint32_t(2)); })); }), Value(0.0), ({ const Value t131815[] = {Value(0.02), Value(0.04)}; call(r_61220, undefined, t131815, uint32_t(2)); })})}; invoke(t131809, NM(2), SITE(89421), t131810, uint32_t(1)); }); });
}
(void)(at15_61223 = ({ double t131817 = at15_61223; (t131817 + (g_61224 + Jpow(num(({ const Value t131816[] = {Value(0.05), Value(0.7)}; call(r_61220, undefined, t131816, uint32_t(2)); })), 1.4))); }));
}
}
return listed({l_61221, made(SHAPE(1566), {Value(3.0), Value(6.0), Value(0.012), Value(0.06), Value(1.3)}), made(SHAPE(1567), {Value(0.12), Value(0.6), Value(0.42), Value(0.5), Value(0.5), Value(0.05)})});
}
// function 49166
Value w9743(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_61534 = c.fn->held_()[0]; const Value ph_61533 = c.fn->held_()[1]; const Value s22_61535 = c.fn->held_()[2]; const Value W9_61531 = c.fn->held_()[3];  Value x_61536 = c[0]; Value y_61537 = c[1]; 
Value m3_61538 = ({ const Value t132231[] = {add(Value((num(x_61536) * 0.24)), s2_61534), Value(({ double t132232 = (num(y_61537) * 0.3); (t132232 + (num(ph_61533) * 0.02)); }))}; call(G.fb_1560, undefined, t132231, uint32_t(2)); }); Value f3_61539 = ({ const Value t132233[] = {add(Value((num(x_61536) * 0.7)), s22_61535), Value(({ double t132234 = (num(y_61537) * 1.1); (t132234 + (num(ph_61533) * 0.03)); }))}; call(G.fb_1560, undefined, t132233, uint32_t(2)); }); double u_61540 = (((num(x_61536) / num(W9_61531)) - 0.5) * 2.0); double top3_61541 = ({ double t132235 = ((0.72 - ((0.45 * u_61540) * u_61540)) * (0.78 + (0.75 * num(m3_61538)))); (t132235 + (0.1 * num(f3_61539))); });
(void)(G.A_1562 = Value(({ double t132241 = ({ double t132240 = ({ double t132238 = (1.0 - num(({ const Value t132236[] = {y_61537, Value((top3_61541 * 0.35)), Value((top3_61541 + 0.1))}; call(G.ease_227, undefined, t132236, uint32_t(3)); }))); (t132238 * num(({ const Value t132237[] = {y_61537, Value((-0.02)), Value(0.16)}; call(G.ease_227, undefined, t132237, uint32_t(3)); }))); }); (t132240 * (1.0 - num(({ const Value t132239[] = {Value((std::fabs(u_61540) + (0.3 * num(m3_61538)))), Value(0.5), Value(1.0)}; call(G.ease_227, undefined, t132239, uint32_t(3)); })))); }); (t132241 * (0.82 + (0.5 * num(f3_61539)))); })));
(void)(G.H2_1563 = Value(0.0));
(void)(G.O_1564 = Value(({ double t132242 = (0.3 * (1.0 - num(y_61537))); (t132242 + (0.1 * num(f3_61539))); })));
return undefined;
}
// function 53705
Value w10065(const Call& c) { Globals& G = *now_; (void)c;     Value p2_63741 = c[0]; 
{ double n3_63742 = 0.0;
for (; (n3_63742 < 4.0); (n3_63742 = (n3_63742 + 1.0))) {
(void)({ const Value t137669 = p2_63741; ({ const Value t137670[] = {Value(0.0), Value(0.0), Value(function(w10066, "", 1, {}, 2)), Value((({ double t137671 = n3_63742; (t137671 * G.TAU29_1674); }) / 4.0))}; invoke(t137669, NM(447), SITE(93770), t137670, uint32_t(4)); }); });
} }
return undefined;
}
// packed 54282
Value w10155(const Call& c) { Globals& G = *now_; (void)c;     Value p_64004 = c[0]; Value t138300 = c[1]; if (t138300.undef()) t138300 = Value(0.34); Value w_64005 = t138300; 
(void)({ const Value t138301 = p_64004; ({ const Value t138302[] = {Value(((-num(w_64005)) / 2.0)), Value(0.0), w_64005, Value((num(w_64005) * 0.72)), TX(7287), G.INK5_1747, Value(0.05)}; invoke(t138301, NM(152), SITE(94122), t138302, uint32_t(7)); }); });
(void)({ const Value t138303 = p_64004; ({ const Value t138304[] = {listed({listed({Value(((-num(w_64005)) / 2.0)), Value((num(w_64005) * 0.5))}), listed({Value((num(w_64005) / 2.0)), Value((num(w_64005) * 0.5))})}), TX(7311), Value(0.012)}; invoke(t138303, NM(198), SITE(94123), t138304, uint32_t(3)); }); });
for (Walk t138305(listed({Value((-0.28)), Value(0.28)})); t138305.next();) { Value a2_64006 = t138305.now();
(void)({ const Value t138306 = p_64004; ({ const Value t138307[] = {Value(((num(a2_64006) * num(w_64005)) - 0.012)), Value(0.0), Value(0.024), Value((num(w_64005) * 0.72)), TX(7311), Value(0.0)}; invoke(t138306, NM(152), SITE(94124), t138307, uint32_t(6)); }); });
}
(void)({ const Value t138308 = p_64004; ({ const Value t138309[] = {Value(((-num(w_64005)) * 0.2)), Value((num(w_64005) * 0.16)), Value((num(w_64005) * 0.4)), Value((num(w_64005) * 0.2)), TX(4436), G.INK5_1747, Value(0.004)}; invoke(t138308, NM(152), SITE(94125), t138309, uint32_t(7)); }); });
(void)({ const Value t138310 = p_64004; ({ const Value t138311[] = {TX(7312), Value(0.0), Value((num(w_64005) * 0.2)), Value((num(w_64005) * 0.13)), TX(1679)}; invoke(t138310, NM(147), SITE(94126), t138311, uint32_t(5)); }); });
(void)({ const Value t138312 = p_64004; ({ const Value t138313[] = {glue({TX(1694), Value((num(w_64005) * 0.5)), TX(220), Value((num(w_64005) * 0.3)), TX(7313)}), Value(0.0), TX(1770), Value(0.012)}; invoke(t138312, NM(232), SITE(94127), t138313, uint32_t(4)); }); });
return undefined;
}
// lampAt 55971
Value w10219(const Call& c) { Globals& G = *now_; (void)c;     Value e_64340 = c[0]; Value r_64341 = c[1]; Value from3_64342 = c[2]; Value to_64343 = c[3]; Value t138880 = c[4]; if (t138880.undef()) t138880 = Value(0.16); Value soft9_64344 = t138880; 
Value u_64345 = ({ const Value t138881[] = {Value(((num(({ const Value t138882[] = {from3_64342, to_64343, r_64341}; call(G.mix3_225, undefined, t138882, uint32_t(3)); })) - num(e_64340)) / num(soft9_64344)))}; call(G.clamp4_224, undefined, t138881, uint32_t(1)); });
return (less(u_64345, Value(0.0), 2) ? Value(0.0) : (less(u_64345, Value(1.0), 3) ? Value(1.0) : ({ const Value t138883[] = {u_64345}; call(G.S6_1850, undefined, t138883, uint32_t(1)); })));
}
// marble 62520
Value w10384(const Call& c) { Globals& G = *now_; (void)c;     Value K_65466 = c[0]; Value i_65467 = c[1]; Value T5_65468 = c[2]; 
Value g_65469 = ({ const Value t141624 = K_65466; ({ const Value t141625[] = {Value(0.5), get(T5_65468, NM(250), SITE(96169))}; invoke(t141624, NM(30), SITE(96170), t141625, uint32_t(2)); }); }); Value P15_65470 = f128(K_65466, T5_65468, made(SHAPE(1317), {g_65469, Value((less(({ const Value t141626 = T5_65468; ({ const Value t141627[] = {Value(1.0)}; invoke(t141626, NM(152), SITE(96171), t141627, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_65471 = listed({Value(214.0), Value(214.0), Value(210.0)}); Value hill__65472 = listed({listed({Value((-120.0)), Value((-10.0))})});
{ double e_65473 = 0.0;
for (; (e_65473 <= 26.0); (e_65473 = (e_65473 + 1.0))) {
{
double u_65474 = (e_65473 / 26.0);
(void)({ const Value t141629 = hill__65472; ({ const Value t141630[] = {listed({Value(((-116.0) + (236.0 * u_65474))), Value((((100.0 * Jpow(std::sin((M_PI * (0.04 + (0.92 * u_65474)))), 0.8)) + (14.0 * num(({ const Value t141631[] = {get(i_65467, NM(131), SITE(96172)), Value(6.0), Value((u_65474 * 7.0))}; call(G.noise_229, undefined, t141631, uint32_t(3)); })))) - 4.0))})}; invoke(t141629, NM(2), SITE(96173), t141630, uint32_t(1)); }); });
}
} }
(void)({ const Value t141632 = hill__65472; ({ const Value t141633[] = {listed({Value(126.0), Value((-10.0))})}; invoke(t141632, NM(2), SITE(96174), t141633, uint32_t(1)); }); });
(void)({ const Value t141634 = P15_65470; ({ const Value t141635[] = {hill__65472, ({ const Value t141636[] = {K_65466, get(i_65467, NM(133), SITE(96175)), listed({Value(112.0), Value(118.0), Value(104.0)}), Value(0.9)}; call(G.land__651, undefined, t141636, uint32_t(4)); })}; invoke(t141634, NM(260), SITE(96176), t141635, uint32_t(2)); }); });
{ double e_65475 = 0.0;
for (; (e_65475 < 16.0); (e_65475 = (e_65475 + 1.0))) {
{
double a2_65476 = (less(({ const Value t141642 = T5_65468; ({ const Value t141643[] = {Value(20.0), Value(e_65475)}; invoke(t141642, NM(152), SITE(96179), t141643, uint32_t(2)); }); }), Value(0.5), 0) ? ((-112.0) + (44.0 * num(({ const Value t141638 = T5_65468; ({ const Value t141639[] = {Value(21.0), Value(e_65475)}; invoke(t141638, NM(152), SITE(96177), t141639, uint32_t(2)); }); })))) : (74.0 + (40.0 * num(({ const Value t141640 = T5_65468; ({ const Value t141641[] = {Value(21.0), Value(e_65475)}; invoke(t141640, NM(152), SITE(96178), t141641, uint32_t(2)); }); })))));
(void)({ const Value t141644 = P15_65470; ({ const Value t141645[] = {Value(a2_65476), Value(((-4.0) + ((26.0 * num(({ const Value t141646 = T5_65468; ({ const Value t141647[] = {Value(22.0), Value(e_65475)}; invoke(t141646, NM(152), SITE(96180), t141647, uint32_t(2)); }); }))) * (1.0 - (std::fabs(a2_65476) / 130.0))))), Value((11.0 + (7.0 * num(({ const Value t141648 = T5_65468; ({ const Value t141649[] = {Value(23.0), Value(e_65475)}; invoke(t141648, NM(152), SITE(96181), t141649, uint32_t(2)); }); }))))), TX(109), Value(e_65475)}; invoke(t141644, NM(276), SITE(96182), t141645, uint32_t(5)); }); });
}
} }
{ Box* e_65477 = box(Value(0.0));
for (bool t141650 = false;; t141650 = true) { if (t141650) { e_65477 = box(e_65477->v); (e_65477->v = Value((num(e_65477->v) + 1.0)));
 } if (!less(e_65477->v, Value(6.0), 0)) break;
{
double a2_65478 = ({ double t141653 = ((-62.0) + (num(e_65477->v) * 9.0)); (t141653 + (6.0 * num(({ const Value t141651 = T5_65468; ({ const Value t141652[] = {Value(1.0), e_65477->v}; invoke(t141651, NM(152), SITE(96183), t141652, uint32_t(2)); }); })))); }); double W9_65479 = (128.0 - (num(e_65477->v) * 15.0));
(void)({ const Value t141654 = P15_65470; ({ const Value t141655[] = {Value(a2_65478), Value(((num(e_65477->v) * 13.0) - 4.0)), Value(W9_65479), Value(13.4), (truthy(double(i32(num(e_65477->v)) & i32(1.0))) ? listed({Value(204.0), Value(204.0), Value(200.0)}) : w_65471)}; invoke(t141654, NM(107), SITE(96184), t141655, uint32_t(5)); }); });
(void)({ const Value t141656 = P15_65470; ({ const Value t141657[] = {({ const Value t141658 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t141659[] = {Value(function(w10385, "", 1, {Value(a2_65478), Value(W9_65479), Value(reinterpret_cast<uint64_t>(e_65477), 0)}, 2))}; invoke(t141658, NM(16), SITE(96185), t141659, uint32_t(1)); }); }), ({ const Value t141660 = K_65466; ({ const Value t141661[] = {G.BLACK2_423, Value(0.18)}; invoke(t141660, NM(248), SITE(96186), t141661, uint32_t(2)); }); }), Value(0.7)}; invoke(t141656, NM(261), SITE(96187), t141657, uint32_t(3)); }); });
}
} }
(void)({ const Value t141662 = P15_65470; ({ const Value t141663[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(34.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(40.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(60.0), Value(40.0)})}), listed({listed({Value(30.0), Value(37.0)}), listed({Value(30.0), Value(14.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.2, (1.0 * num(get(P15_65470, NM(250), SITE(96188))))))}; invoke(t141662, NM(261), SITE(96189), t141663, uint32_t(3)); }); });
(void)({ const Value t141664 = P15_65470; ({ const Value t141665[] = {Value(27.0), Value(8.0), Value(7.0), Value(6.0), w_65471}; invoke(t141664, NM(107), SITE(96190), t141665, uint32_t(5)); }); });
{ double e_65481 = 0.0;
for (; (e_65481 < 5.0); (e_65481 = (e_65481 + 1.0))) {
(void)({ const Value t141667 = P15_65470; ({ const Value t141668[] = {Value(((-104.0) + (e_65481 * 9.0))), Value((-6.0)), Value(7.0), Value((4.0 + (3.0 * num(({ const Value t141669 = T5_65468; ({ const Value t141670[] = {Value(3.0), Value(e_65481)}; invoke(t141669, NM(152), SITE(96191), t141670, uint32_t(2)); }); }))))), w_65471}; invoke(t141667, NM(107), SITE(96192), t141668, uint32_t(5)); }); });
} }
return undefined;
}
// observatory 62542
Value w10386(const Call& c) { Globals& G = *now_; (void)c;     Value K_65482 = c[0]; Value i_65483 = c[1]; Value T5_65484 = c[2]; 
Value P15_65485 = f128(K_65482, T5_65484, made(SHAPE(844), {({ const Value t141671 = K_65482; ({ const Value t141672[] = {Value(0.8), get(T5_65484, NM(250), SITE(96193))}; invoke(t141671, NM(30), SITE(96194), t141672, uint32_t(2)); }); })}));
(void)({ const Value t141673 = P15_65485; ({ const Value t141674[] = {listed({listed({Value((-30.0)), Value((-8.0))}), listed({Value((-20.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)}), listed({Value(36.0), Value((-8.0))})}), G.GRANITE_1955}; invoke(t141673, NM(260), SITE(96195), t141674, uint32_t(2)); }); });
(void)({ const Value t141675 = P15_65485; ({ const Value t141676[] = {Value((-16.0)), Value(1.0), Value(15.0), Value(8.0), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t141675, NM(107), SITE(96196), t141676, uint32_t(5)); }); });
(void)({ const Value t141677 = P15_65485; ({ const Value t141678[] = {listed({listed({Value((-17.0)), Value(9.0)}), listed({Value((-8.5)), Value(13.0)}), listed({Value(0.0), Value(9.0)})}), ({ const Value t141679 = P15_65485; ({ const Value t141680[] = {listed({Value(110.0), Value(96.0), Value(88.0)})}; invoke(t141679, NM(264), SITE(96197), t141680, uint32_t(1)); }); })}; invoke(t141677, NM(260), SITE(96198), t141678, uint32_t(2)); }); });
(void)({ const Value t141681 = P15_65485; ({ const Value t141682[] = {Value((-14.0)), Value(3.0), Value(4.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), get(i_65483, NM(131), SITE(96199))}; invoke(t141681, NM(269), SITE(96200), t141682, uint32_t(9)); }); });
(void)({ const Value t141683 = P15_65485; ({ const Value t141684[] = {Value(6.0), Value(1.0), Value(12.0), Value(9.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t141683, NM(270), SITE(96201), t141684, uint32_t(5)); }); });
Value l_65486 = Value(array());
{ double e_65487 = 0.0;
for (; (e_65487 <= 12.0); (e_65487 = (e_65487 + 1.0))) {
{
double u_65488 = ((M_PI * e_65487) / 12.0);
(void)({ const Value t141686 = l_65486; ({ const Value t141687[] = {listed({Value((12.0 + (std::cos(u_65488) * 6.6))), Value((10.0 + (std::sin(u_65488) * 6.4)))})}; invoke(t141686, NM(2), SITE(96202), t141687, uint32_t(1)); }); });
}
} }
(void)({ const Value t141688 = P15_65485; ({ const Value t141689[] = {l_65486, listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t141688, NM(260), SITE(96203), t141689, uint32_t(2)); }); });
(void)({ const Value t141690 = P15_65485; ({ const Value t141691[] = {listed({listed({listed({Value(12.0), Value(10.0)}), listed({Value(12.0), Value(16.4)})}), listed({listed({Value(10.0), Value(10.0)}), listed({Value(10.6), Value(16.2)})})}), get(P15_65485, NM(254), SITE(96204)), Value(0.8)}; invoke(t141690, NM(261), SITE(96205), t141691, uint32_t(3)); }); });
return undefined;
}
// outside3 62929
Value w10439(const Call& c) { Globals& G = *now_; (void)c;     Value K_65710 = c[0]; Value P15_65711 = c[1]; Value w_65712 = c[2]; Value r_65713 = c[3]; 
double lit7_65714 = ({ Value t142289 = ({ const Value t142284 = get(K_65710, NM(186), SITE(96594)); ({ const Value t142285[] = {({ const Value t142286[] = {Value(14.0)}; call(r_65713, undefined, t142286, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t142284, NM(126), SITE(96595), t142285, uint32_t(4)); }); }); (num(t142289) * ((({ Value t142288 = get(K_65710, NM(127), SITE(96596)); less(t142288, add(Value(21.5), ({ const Value t142287[] = {Value(15.0)}; call(r_65713, undefined, t142287, uint32_t(1)); })), 1); }) || less(get(K_65710, NM(127), SITE(96597)), Value(6.0), 0)) ? 0.2 : 1.0)); });
(void)({ const Value t142290 = P15_65711; ({ const Value t142291[] = {Value((num(w_65712) * 0.08)), Value(0.35), Value((num(w_65712) * 0.52)), Value(1.95), ({ const Value t142292 = K_65710; ({ const Value t142293[] = {({ const Value t142294 = K_65710; ({ const Value t142295[] = {({ const Value t142296 = get(K_65710, NM(186), SITE(96598)); ({ const Value t142297[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t142296, NM(282), SITE(96599), t142297, uint32_t(1)); }); }), listed({Value(255.0), Value(218.0), Value(166.0)}), Value((0.85 * lit7_65714))}; invoke(t142294, NM(249), SITE(96600), t142295, uint32_t(3)); }); })}; invoke(t142292, NM(248), SITE(96601), t142293, uint32_t(1)); }); })}; invoke(t142290, NM(107), SITE(96602), t142291, uint32_t(5)); }); });
(void)({ const Value t142298 = P15_65711; ({ const Value t142299[] = {listed({listed({listed({Value((num(w_65712) * 0.34)), Value(0.35)}), listed({Value((num(w_65712) * 0.34)), Value(2.3)})})}), listed({Value(112.0), Value(80.0), Value(56.0)}), Value(1.4)}; invoke(t142298, NM(261), SITE(96603), t142299, uint32_t(3)); }); });
{ double e_65715 = 0.0;
for (; (e_65715 < 3.0); (e_65715 = (e_65715 + 1.0))) {
(void)({ const Value t142301 = P15_65711; ({ const Value t142302[] = {Value((num(w_65712) * (0.14 + (0.15 * e_65715)))), Value(1.0), Value(0.2), Value(0.55), ({ Value t142305 = G.SUITS__1987; element(t142305, Jmod(double(i32(({ double t142304 = e_65715; (t142304 + (num(({ const Value t142303[] = {Value(34.0)}; call(r_65713, undefined, t142303, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(false)}; invoke(t142301, NM(263), SITE(96604), t142302, uint32_t(6)); }); });
} }
(void)({ const Value t142306 = P15_65711; ({ const Value t142307[] = {Value((num(w_65712) * 0.34)), Value(1.3), Value((num(w_65712) * 0.5)), G.WARM4_422, Value((0.26 * lit7_65714))}; invoke(t142306, NM(274), SITE(96605), t142307, uint32_t(5)); }); });
if (less(get(get(K_65710, NM(186), SITE(96606)), NM(367), SITE(96607)), Value((-12.0)), 0)) {
return undefined;
}
if (truthy(({ const Value t142308[] = {K_65710}; call(G.snowy_1975, undefined, t142308, uint32_t(1)); }))) {
{
double a2_65716 = (num(w_65712) * 0.12);
(void)({ const Value t142309 = P15_65711; ({ const Value t142310[] = {listed({listed({listed({Value(a2_65716), Value(0.95)}), listed({Value((a2_65716 + 2.8)), Value(0.95)})}), listed({listed({Value(a2_65716), Value(0.0)}), listed({Value(a2_65716), Value(0.95)})}), listed({listed({Value((a2_65716 + 2.8)), Value(0.0)}), listed({Value((a2_65716 + 2.8)), Value(0.95)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.3)}; invoke(t142309, NM(261), SITE(96608), t142310, uint32_t(3)); }); });
(void)({ const Value t142311 = P15_65711; ({ const Value t142312[] = {({ const Value t142313 = global(NM(169), SITE(96609)); ({ const Value t142314[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w10440, "", 2, {Value(a2_65716)}, 2))}; invoke(t142313, NM(125), SITE(96610), t142314, uint32_t(2)); }); }), ({ Value t142316 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(214.0), Value(178.0), Value(66.0)})}); element(t142316, double(i32((num(({ const Value t142315[] = {Value(30.0)}; call(r_65713, undefined, t142315, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(1.2)}; invoke(t142311, NM(261), SITE(96611), t142312, uint32_t(3)); }); });
for (Walk t142317(listed({listed({Value(3.4), ({ Value t142320 = G.SUITS__1987; element(t142320, double(i32((num(({ const Value t142319[] = {Value(31.0)}; call(r_65713, undefined, t142319, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}), listed({Value(4.0), ({ Value t142322 = G.SUITS__1987; element(t142322, double(i32((num(({ const Value t142321[] = {Value(32.0)}; call(r_65713, undefined, t142321, uint32_t(1)); })) * 6.0)) | i32(0.0))); })})})); t142317.next();) { const Value t142318 = listOf(t142317.now()); Value e_65719 = element(t142318, 0.0); Value q2_65720 = element(t142318, 1.0);
{
(void)({ const Value t142323 = P15_65711; ({ const Value t142324[] = {add(Value(a2_65716), e_65719), Value(0.82), Value(0.17), Value(0.82), q2_65720}; invoke(t142323, NM(263), SITE(96612), t142324, uint32_t(5)); }); });
}
}
}
} else {
{ double e_65721 = 0.0;
for (; (e_65721 < 3.0); (e_65721 = (e_65721 + 1.0))) {
{
double a2_65722 = ({ double t142326 = (num(w_65712) * 0.12); (t142326 + (e_65721 * 1.5)); });
for (Walk t142327(listed({Value(0.0), Value(1.02)})); t142327.next();) { Value b_65723 = t142327.now();
(void)({ const Value t142328 = P15_65711; ({ const Value t142329[] = {add(Value(a2_65722), b_65723), Value(0.35), Value(0.34), null}; invoke(t142328, NM(246), SITE(96613), t142329, uint32_t(4)); }); });
}
(void)({ const Value t142330 = P15_65711; ({ const Value t142331[] = {listed({listed({listed({Value(a2_65722), Value(0.35)}), listed({Value((a2_65722 + 0.36)), Value(0.84)}), listed({Value((a2_65722 + 0.84)), Value(0.88)}), listed({Value((a2_65722 + 0.46)), Value(0.36)}), listed({Value(a2_65722), Value(0.35)})}), listed({listed({Value((a2_65722 + 1.02)), Value(0.35)}), listed({Value((a2_65722 + 0.84)), Value(0.88)}), listed({Value((a2_65722 + 0.8)), Value(1.04)}), listed({Value((a2_65722 + 1.0)), Value(1.06)})}), listed({listed({Value((a2_65722 + 0.46)), Value(0.36)}), listed({Value((a2_65722 + 0.3)), Value(1.0)})})}), ({ Value t142334 = G.SUITS__1987; element(t142334, Jmod(double(i32(({ double t142333 = e_65721; (t142333 + (num(({ const Value t142332[] = {Value(33.0)}; call(r_65713, undefined, t142332, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(1.3)}; invoke(t142330, NM(261), SITE(96614), t142331, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// jags 62975
Value w10447(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65733 = c[0]; Value k_65734 = c[1]; Value X_65735 = c[2]; Value z_65736 = c[3]; 
return Value(({ double t142341 = (Jmax(0.0, num(({ const Value t142339[] = {sd_65733, add(Value(1664.0), k_65734), Value((num(X_65735) / (num(z_65736) * 0.055)))}; call(G.noise_229, undefined, t142339, uint32_t(3)); }))) * 1.5); (t142341 + (0.5 * num(({ const Value t142340[] = {sd_65733, add(Value(1666.0), k_65734), Value((num(X_65735) / (num(z_65736) * 0.02)))}; call(G.noise_229, undefined, t142340, uint32_t(3)); })))); }));
}
// r 63210
Value f10484(Value n3_65932, Value o_65921) { Globals& G = *now_; 
return ({ const Value t142699[] = {get(o_65921, NM(131), SITE(96834)), n3_65932}; call(G.hash_228, undefined, t142699, uint32_t(2)); });
}
Value w10484(const Call& c) { (void)c; const Value o_65921 = c.fn->held_()[0]; return Value(f10484(c[0], o_65921)); }
// snowy2 63337
Value w10497(const Call& c) { Globals& G = *now_; (void)c;     Value e_65972 = c[0]; 
return ({ const bool t142752 = less(get(e_65972, NM(347), SITE(96877)), Value(0.5), 1); !t142752 ? Value(t142752) : ({ const Value t142751[] = {e_65972}; call(G.day2_2028, undefined, t142751, uint32_t(1)); }); });
}
// netboats 63636
Value w10532(const Call& c) { Globals& G = *now_; (void)c;     Value K_66055 = c[0]; Value q2_66056 = c[1]; Value T5_66057 = c[2]; 
Value P15_66058 = f128(K_66055, T5_66057, undefined);
{ double e_66060 = 0.0;
for (; (e_66060 < 2.0); (e_66060 = (e_66060 + 1.0))) {
{
double a2_66061 = ((-5.0) + (e_66060 * 5.4)); Value c2_66062 = ({ Value t142832 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(178.0), Value(66.0), Value(52.0)}), listed({Value(88.0), Value(128.0), Value(92.0)})}); element(t142832, Jmod(double(i32(num(({ double t142831 = e_66060; add(Value(t142831), get(q2_66056, NM(135), SITE(96963))); }))) & i32(3.0)), 3.0)); });
(void)({ const Value t142833 = P15_66058; ({ const Value t142834[] = {listed({listed({Value((a2_66061 - 2.2)), Value(0.95)}), listed({Value((a2_66061 - 1.6)), Value(0.0)}), listed({Value((a2_66061 + 1.5)), Value(0.0)}), listed({Value((a2_66061 + 2.4)), Value(1.1)}), listed({Value((a2_66061 + 0.4)), Value(0.78)})}), c2_66062}; invoke(t142833, NM(260), SITE(96964), t142834, uint32_t(2)); }); });
(void)({ const Value t142835 = P15_66058; ({ const Value t142836[] = {listed({listed({listed({Value((a2_66061 - 2.1)), Value(0.82)}), listed({Value((a2_66061 + 2.2)), Value(0.95)})})}), listed({Value(232.0), Value(226.0), Value(210.0)}), Value(1.2)}; invoke(t142835, NM(261), SITE(96965), t142836, uint32_t(3)); }); });
}
} }
(void)({ const Value t142837 = P15_66058; ({ const Value t142838[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(2.0)})}), listed({listed({Value(4.0), Value(1.9)}), listed({Value(9.0), Value(1.9)})})}), listed({Value(110.0), Value(88.0), Value(66.0)}), Value(1.3)}; invoke(t142837, NM(261), SITE(96966), t142838, uint32_t(3)); }); });
Value l_66059 = Value(array());
{ double e_66063 = 0.0;
for (; (e_66063 <= 12.0); (e_66063 = (e_66063 + 1.0))) {
(void)({ const Value t142840 = l_66059; ({ const Value t142841[] = {listed({listed({Value((4.0 + (e_66063 * 0.417))), Value(1.9)}), listed({Value((4.1 + (e_66063 * 0.4))), Value((0.55 + (0.2 * std::sin(e_66063))))})})}; invoke(t142840, NM(2), SITE(96967), t142841, uint32_t(1)); }); });
} }
(void)({ const Value t142842 = P15_66058; ({ const Value t142843[] = {l_66059, ({ const Value t142844 = K_66055; ({ const Value t142845[] = {({ const Value t142846 = get(K_66055, NM(186), SITE(96968)); ({ const Value t142847[] = {listed({Value(110.0), Value(140.0), Value(128.0)})}; invoke(t142846, NM(282), SITE(96969), t142847, uint32_t(1)); }); }), Value(0.8)}; invoke(t142844, NM(248), SITE(96970), t142845, uint32_t(2)); }); }), Value(0.8)}; invoke(t142842, NM(261), SITE(96971), t142843, uint32_t(3)); }); });
if (truthy(({ const Value t142848[] = {K_66055}; call(G.out4_2043, undefined, t142848, uint32_t(1)); }))) {
{
(void)({ const Value t142849[] = {K_66055, q2_66056, Value(7.0), made(SHAPE(1334), {TX(666), Value((-1.0)), Value(2.0), TX(424)})}; call(G.one3_2046, undefined, t142849, uint32_t(4)); });
(void)({ const Value t142850 = K_66055; ({ const Value t142851[] = {add(get(q2_66056, NM(77), SITE(96972)), Value(8.4)), get(q2_66056, NM(133), SITE(96973)), ({ const Value t142852[] = {K_66055, get(q2_66056, NM(135), SITE(96974)), made(SHAPE(209), {Value((-1.0))})}; call(G.kids_431, undefined, t142852, uint32_t(3)); })}; invoke(t142850, NM(151), SITE(96975), t142851, uint32_t(3)); }); });
}
}
return undefined;
}
// chestnuts 63717
Value w10539(const Call& c) { Globals& G = *now_; (void)c;     Value K_66101 = c[0]; Value q2_66102 = c[1]; Value T5_66103 = c[2]; 
Value P15_66104 = f128(K_66101, T5_66103, undefined); double glow4_66105 = (0.4 + (0.4 * num(get(get(K_66101, NM(186), SITE(97010)), NM(218), SITE(97011)))));
(void)({ const Value t142928 = P15_66104; ({ const Value t142929[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(1.05), listed({Value(66.0), Value(62.0), Value(62.0)})}; invoke(t142928, NM(270), SITE(97012), t142929, uint32_t(5)); }); });
(void)({ const Value t142930 = P15_66104; ({ const Value t142931[] = {Value(0.0), Value(1.08), Value(0.78), Value(0.1), listed({Value(60.0), Value(44.0), Value(36.0)})}; invoke(t142930, NM(263), SITE(97013), t142931, uint32_t(5)); }); });
(void)({ const Value t142932 = P15_66104; ({ const Value t142933[] = {Value((-0.4)), Value(0.3), Value(0.8), Value(0.3), ({ const Value t142934 = K_66101; ({ const Value t142935[] = {listed({Value(255.0), Value(150.0), Value(70.0)}), Value(glow4_66105)}; invoke(t142934, NM(248), SITE(97014), t142935, uint32_t(2)); }); })}; invoke(t142932, NM(107), SITE(97015), t142933, uint32_t(5)); }); });
(void)({ const Value t142936 = P15_66104; ({ const Value t142937[] = {Value(0.0), Value(1.2), Value(0.16), Value(0.8), Value(5.0), Value(0.4), Value(7.0)}; invoke(t142936, NM(275), SITE(97016), t142937, uint32_t(7)); }); });
(void)({ const Value t142938[] = {P15_66104, TX(7447), Value(1.5), Value(1.7), Value(0.5), listed({Value(120.0), Value(74.0), Value(48.0)}), Value(0.0)}; call(G.board3_2052, undefined, t142938, uint32_t(7)); });
if (less(get(get(K_66101, NM(145), SITE(97017)), NM(128), SITE(97018)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t142939[] = {K_66101, q2_66102, Value((-1.6)), made(SHAPE(1644), {Value(1.0), Value(3.0), TX(7448), TX(666)})}; call(G.one3_2046, undefined, t142939, uint32_t(4)); });
{ double e_66106 = 0.0;
for (; (e_66106 < 3.0); (e_66106 = (e_66106 + 1.0))) {
(void)({ const Value t142941[] = {K_66101, q2_66102, Value((3.4 + e_66106)), made(SHAPE(1643), {Value((-1.0)), Value(3.0), TX(6664), ((e_66106 == 1.0) ? TX(664) : ({ 0.0; undefined; }))}), Value((e_66106 + 1.0))}; call(G.one3_2046, undefined, t142941, uint32_t(5)); });
} }
return undefined;
}
// X 64524
Value f10615(Value a2_66424, Value x_66416, Value m3_66418, Value dir_66420) { 
return add(x_66416, Value(((num(a2_66424) * num(m3_66418)) * num(dir_66420))));
}
Value w10615(const Call& c) { (void)c; const Value x_66416 = c.fn->held_()[0]; const Value m3_66418 = c.fn->held_()[1]; const Value dir_66420 = c.fn->held_()[2]; return Value(f10615(c[0], x_66416, m3_66418, dir_66420)); }
// cars 65099
Value w10657(const Call& c) { (void)c;     Value K_66611 = c[0]; Value i_66612 = c[1]; Value z_66613 = c[2]; Value list5_66614 = c[3]; 
for (Walk t143981(list5_66614); t143981.next();) { const Value t143982 = listOf(t143981.now()); Value x_66615 = element(t143982, 0.0); Value k_66616 = element(t143982, 1.0); Value col_66617 = element(t143982, 2.0); Value dir_66618 = element(t143982, 3.0);
(void)({ const Value t143983 = K_66611; ({ const Value t143984[] = {made(SHAPE(460), {k_66616, add(get(i_66612, NM(77), SITE(97597)), x_66615), ({ const Value t143985 = dir_66618; truthy(t143985) ? t143985 : Value(1.0); }), Value(0.0), Value(5.0), col_66617, Value(0.0), Value(1.0), Value(true)}), z_66613, Value(function(w10658, "", 1, {K_66611, z_66613}, 2))}; invoke(t143983, NM(1501), SITE(97598), t143984, uint32_t(3)); }); });
}
return undefined;
}
// mod 68148
Value w10890(const Call& c) { (void)c;     Value a2_67725 = c[0]; Value n3_67726 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_67725), num(n3_67726))), n3_67726)), num(n3_67726)));
}
// natbridge 68488
Value w10935(const Call& c) { Globals& G = *now_; (void)c;     Value K_68001 = c[0]; Value i_68002 = c[1]; Value T5_68003 = c[2]; 
Value m3_68004 = get(T5_68003, NM(250), SITE(99744)); Value P15_68005 = ({ const Value t147480[] = {K_68001, T5_68003, made(SHAPE(1317), {({ const Value t147481 = K_68001; ({ const Value t147482[] = {Value(0.8), m3_68004}; invoke(t147481, NM(30), SITE(99745), t147482, uint32_t(2)); }); }), Value((less(({ const Value t147483 = T5_68003; ({ const Value t147484[] = {Value(1.0)}; invoke(t147483, NM(152), SITE(99746), t147484, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2231, undefined, t147480, uint32_t(3)); }); Value c2_68006 = get(K_68001, NM(154), SITE(99747)); Value out10_68007 = listed({listed({Value((-104.0)), Value((-40.0))}), listed({Value((-88.0)), Value(8.0)}), listed({Value((-74.0)), Value(30.0)}), listed({Value((-52.0)), Value(40.0)}), listed({Value((-20.0)), Value(45.0)}), listed({Value(16.0), Value(44.0)}), listed({Value(48.0), Value(47.0)}), listed({Value(72.0), Value(38.0)}), listed({Value(90.0), Value(16.0)}), listed({Value(106.0), Value((-40.0))})}); Value hole5_68008 = listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-36.0)), Value(10.0)}), listed({Value((-38.0)), Value((-40.0))})}); Value g_68009 = ({ const Value t147485[] = {K_68001}; call(G.dusk_2106, undefined, t147485, uint32_t(1)); });
(void)({ const Value t147486 = c2_68006; invoke(t147486, NM(174), SITE(99748), nullptr, uint32_t(0)); });
(void)({ const Value t147487 = out10_68007; ({ const Value t147488[] = {Value(function(w10936, "", 2, {c2_68006, P15_68005}, 2))}; invoke(t147487, NM(21), SITE(99749), t147488, uint32_t(1)); }); });
(void)({ const Value t147489 = hole5_68008; ({ const Value t147490[] = {Value(function(w10937, "", 1, {c2_68006, P15_68005}, 2))}; invoke(t147489, NM(21), SITE(99750), t147490, uint32_t(1)); }); });
(void)({ const Value t147491 = c2_68006; invoke(t147491, NM(179), SITE(99751), nullptr, uint32_t(0)); });
(void)({ const Value t147496 = ({ const Value t147492 = P15_68005; ({ const Value t147493[] = {({ const Value t147494 = K_68001; ({ const Value t147495[] = {G.RED10_2233, listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.3 * num(g_68009)))}; invoke(t147494, NM(249), SITE(99752), t147495, uint32_t(3)); }); })}; invoke(t147492, NM(188), SITE(99753), t147493, uint32_t(1)); }); }); set(c2_68006, NM(25), t147496, SITE(99754)); t147496; });
(void)({ const Value t147497 = c2_68006; invoke(t147497, NM(176), SITE(99755), nullptr, uint32_t(0)); });
(void)({ const double t147498 = 0.9; set(c2_68006, NM(177), Value(t147498), SITE(99756)); t147498; });
(void)({ const Value t147499 = c2_68006; invoke(t147499, NM(178), SITE(99757), nullptr, uint32_t(0)); });
(void)({ const Value t147500 = c2_68006; invoke(t147500, NM(31), SITE(99758), nullptr, uint32_t(0)); });
(void)({ const Value t147501 = c2_68006; invoke(t147501, NM(305), SITE(99759), nullptr, uint32_t(0)); });
{ double e_68013 = 0.0;
for (; (e_68013 < 7.0); (e_68013 = (e_68013 + 1.0))) {
{
double b_68014 = ((-4.0) + (e_68013 * 7.4));
(void)({ const Value t147503 = P15_68005; ({ const Value t147504[] = {listed({listed({Value((-106.0)), Value(b_68014)}), listed({Value((-40.0)), Value((b_68014 + 1.5))}), listed({Value(30.0), Value((b_68014 + 0.6))}), listed({Value(108.0), Value((b_68014 + 2.0))}), listed({Value(108.0), Value((b_68014 + 4.2))}), listed({Value(20.0), Value((b_68014 + 3.0))}), listed({Value((-50.0)), Value((b_68014 + 3.6))}), listed({Value((-106.0)), Value((b_68014 + 2.0))})}), ({ const Value t147505 = K_68001; ({ const Value t147506[] = {({ const Value t147507 = get(K_68001, NM(186), SITE(99760)); ({ const Value t147508[] = {(truthy(double(i32(e_68013) & i32(1.0))) ? listed({Value(226.0), Value(170.0), Value(132.0)}) : listed({Value(140.0), Value(70.0), Value(54.0)}))}; invoke(t147507, NM(282), SITE(99761), t147508, uint32_t(1)); }); }), Value((0.34 * (0.3 + (0.7 * num(get(get(K_68001, NM(186), SITE(99762)), NM(278), SITE(99763)))))))}; invoke(t147505, NM(248), SITE(99764), t147506, uint32_t(2)); }); }), Value(false)}; invoke(t147503, NM(260), SITE(99765), t147504, uint32_t(3)); }); });
}
} }
(void)({ const Value t147509 = P15_68005; ({ const Value t147510[] = {listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-20.0)), Value(40.0)}), listed({Value(20.0), Value(38.0)}), listed({Value(56.0), Value(30.0)}), listed({Value(62.0), Value((-40.0))})}), Value(0.26)}; invoke(t147509, NM(265), SITE(99766), t147510, uint32_t(2)); }); });
(void)({ const Value t147511 = c2_68006; invoke(t147511, NM(38), SITE(99767), nullptr, uint32_t(0)); });
(void)({ const Value t147512 = P15_68005; ({ const Value t147513[] = {listed({listed({Value((-150.0)), Value((-46.0))}), listed({Value((-112.0)), Value((-34.0))}), listed({Value((-88.0)), Value((-20.0))}), listed({Value((-66.0)), Value((-17.0))}), listed({Value((-48.0)), Value((-24.0))}), listed({Value((-34.0)), Value((-40.0))}), listed({Value((-30.0)), Value((-46.0))})}), ({ const Value t147514 = K_68001; ({ const Value t147515[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t147514, NM(296), SITE(99768), t147515, uint32_t(2)); }); }), Value(false)}; invoke(t147512, NM(260), SITE(99769), t147513, uint32_t(3)); }); });
(void)({ const Value t147516 = P15_68005; ({ const Value t147517[] = {listed({listed({Value(26.0), Value((-46.0))}), listed({Value(38.0), Value((-30.0))}), listed({Value(60.0), Value((-16.0))}), listed({Value(86.0), Value((-18.0))}), listed({Value(112.0), Value((-32.0))}), listed({Value(150.0), Value((-46.0))})}), ({ const Value t147518 = K_68001; ({ const Value t147519[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t147518, NM(296), SITE(99770), t147519, uint32_t(2)); }); }), Value(false)}; invoke(t147516, NM(260), SITE(99771), t147517, uint32_t(3)); }); });
{ double e_68015 = 0.0;
for (; (e_68015 < 5.0); (e_68015 = (e_68015 + 1.0))) {
(void)({ const Value t147521 = P15_68005; ({ const Value t147522[] = {Value(({ double t147524 = ((-34.0) + (e_68015 * 17.0)); (t147524 + (5.0 * num(({ const Value t147523[] = {get(i_68002, NM(131), SITE(99772)), Value(e_68015)}; call(G.hash_228, undefined, t147523, uint32_t(2)); })))); })), Value((-7.0)), Value((6.0 + (3.0 * num(({ const Value t147525[] = {get(i_68002, NM(131), SITE(99773)), Value(e_68015), Value(1.0)}; call(G.hash_228, undefined, t147525, uint32_t(3)); }))))), TX(86), Value(e_68015)}; invoke(t147521, NM(276), SITE(99774), t147522, uint32_t(5)); }); });
} }
return undefined;
}
// logcabins 68986
Value w10977(const Call& c) { Globals& G = *now_; (void)c;     Value K_68284 = c[0]; Value i_68285 = c[1]; Value T5_68286 = c[2]; 
Value P15_68287 = ({ const Value t148355[] = {K_68284, T5_68286, made(SHAPE(209), {Value((less(({ const Value t148356 = T5_68286; ({ const Value t148357[] = {Value(1.0)}; invoke(t148356, NM(152), SITE(100299), t148357, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2231, undefined, t148355, uint32_t(3)); }); Value log_68288 = ({ Value t148358 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(118.0), Value(82.0), Value(58.0)})}); element(t148358, double(i32(num(get(i_68285, NM(131), SITE(100300)))) & i32(1.0))); });
for (Walk t148359(listed({listed({Value((-17.0)), Value(1.4), Value(8.0)}), listed({Value(7.0), Value(0.0), Value(10.0)}), listed({Value((-5.0)), Value((-0.4)), Value(9.0)})})); t148359.next();) { const Value t148360 = listOf(t148359.now()); Value a2_68289 = element(t148360, 0.0); Value b_68290 = element(t148360, 1.0); Value w_68291 = element(t148360, 2.0);
{
(void)({ const Value t148361 = P15_68287; ({ const Value t148362[] = {a2_68289, b_68290, w_68291, Value(3.0), Value((num(w_68291) * 0.42)), log_68288, listed({Value(92.0), Value(104.0), Value(90.0)}), Value(1.0)}; invoke(t148361, NM(268), SITE(100301), t148362, uint32_t(8)); }); });
if (less(get(P15_68287, NM(250), SITE(100302)), Value(1.8), 1)) {
(void)({ const Value t148363 = P15_68287; ({ const Value t148364[] = {({ const Value t148365 = global(NM(169), SITE(100303)); ({ const Value t148366[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w10978, "", 2, {a2_68289, b_68290, w_68291}, 2))}; invoke(t148365, NM(125), SITE(100304), t148366, uint32_t(2)); }); }), ({ const Value t148367 = log_68288; ({ const Value t148368[] = {Value(function(w10979, "", 1, {}, 2))}; invoke(t148367, NM(16), SITE(100305), t148368, uint32_t(1)); }); }), Value(0.8)}; invoke(t148363, NM(261), SITE(100306), t148364, uint32_t(3)); }); });
}
(void)({ const Value t148369 = P15_68287; ({ const Value t148370[] = {add(a2_68289, Value(1.2)), add(b_68290, Value(1.0)), Value(2.0), Value(1.0), Value((num(w_68291) - 3.8)), Value(0.0), Value(1.4), Value(1.2), add(get(i_68285, NM(131), SITE(100307)), a2_68289), made(SHAPE(31), {listed({Value(206.0), Value(196.0), Value(176.0)})})}; invoke(t148369, NM(269), SITE(100308), t148370, uint32_t(10)); }); });
(void)({ const Value t148371 = P15_68287; ({ const Value t148372[] = {Value((num(add(a2_68289, Value((num(w_68291) / 2.0)))) - 0.6)), b_68290, Value(1.2), Value(2.1), listed({Value(150.0), Value(62.0), Value(50.0)})}; invoke(t148371, NM(107), SITE(100309), t148372, uint32_t(5)); }); });
(void)({ const Value t148373 = P15_68287; ({ const Value t148374[] = {add(a2_68289, Value((num(w_68291) * 0.74))), ({ Value t148375 = add(b_68290, Value(3.0)); add(t148375, Value((num(w_68291) * 0.14))); }), Value(1.1), Value((num(w_68291) * 0.34)), listed({Value(140.0), Value(132.0), Value(122.0)})}; invoke(t148373, NM(107), SITE(100310), t148374, uint32_t(5)); }); });
if (less(get(get(K_68284, NM(145), SITE(100311)), NM(129), SITE(100312)), Value(10.0), 0)) {
(void)({ const Value t148376 = P15_68287; ({ const Value t148377[] = {add(add(a2_68289, Value((num(w_68291) * 0.74))), Value(0.5)), ({ Value t148378 = add(b_68290, Value(3.4)); add(t148378, Value((num(w_68291) * 0.48))); }), Value(0.3), Value(1.3), Value(8.0), Value(0.4), Value(9.0)}; invoke(t148376, NM(275), SITE(100313), t148377, uint32_t(7)); }); });
}
}
}
(void)({ const Value t148379 = P15_68287; ({ const Value t148380[] = {Value(19.0), Value(0.0), Value(4.0), Value(1.4), listed({Value(156.0), Value(116.0), Value(80.0)})}; invoke(t148379, NM(107), SITE(100314), t148380, uint32_t(5)); }); });
for (Walk t148381(listed({listed({Value((-24.0)), Value(13.0)}), listed({Value((-21.0)), Value(10.0)}), listed({Value(22.0), Value(14.0)}), listed({Value(27.0), Value(11.0)}), listed({Value(1.6), Value(9.0)})})); t148381.next();) { const Value t148382 = listOf(t148381.now()); Value a2_68295 = element(t148382, 0.0); Value h4_68296 = element(t148382, 1.0);
(void)({ const Value t148383 = P15_68287; ({ const Value t148384[] = {a2_68295, Value(0.0), h4_68296, TX(109), Value(double(i32(num(a2_68295)) & i32(7.0)))}; invoke(t148383, NM(276), SITE(100315), t148384, uint32_t(5)); }); });
}
(void)({ const Value t148385[] = {K_68284, i_68285, Value((num(get(i_68285, NM(133), SITE(100316))) - 1.0)), listed({listed({Value((-9.0)), TX(1338), ({ Value t148386 = G.PAINT_2241; element(t148386, Jmod(num(get(i_68285, NM(131), SITE(100317))), 7.0)); })})})}; call(G.cars2_2238, undefined, t148385, uint32_t(4)); });
(void)({ const Value t148387[] = {K_68284, i_68285, Value((num(get(i_68285, NM(133), SITE(100318))) - 1.0)), listed({listed({Value(18.0), made(SHAPE(4), {TX(666), Value(1.0)})})})}; call(G.people3_2237, undefined, t148387, uint32_t(4)); });
return undefined;
}
// function 69338
Value w11011(const Call& c) { (void)c;   Box* e_68489 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_68500 = c[0]; 
return Value((num(v_68500) * (1.03 - (0.02 * num(e_68489->v)))));
}
// function 69458
Value w11021(const Call& c) { (void)c;     Value a2_68578 = c[0]; 
return listed({listed({a2_68578, Value(0.0)}), listed({a2_68578, Value(7.0)})});
}
// stargazers 69850
Value w11075(const Call& c) { Globals& G = *now_; (void)c;     Value K_68860 = c[0]; Value q2_68861 = c[1]; Value T5_68862 = c[2]; 
Value P15_68863 = f128(K_68860, T5_68862, undefined);
if ((less(get(get(K_68860, NM(145), SITE(101267)), NM(128), SITE(101268)), Value(0.1), 1) || less(get(get(K_68860, NM(186), SITE(101269)), NM(367), SITE(101270)), Value((-6.0)), 1))) {
return undefined;
}
for (Walk t149895(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))})})); t149895.next();) { const Value t149896 = listOf(t149895.now()); Value a2_68864 = element(t149896, 0.0); Value d_68865 = element(t149896, 1.0);
{
(void)({ const Value t149897 = P15_68863; ({ const Value t149898[] = {listed({listed({listed({Value((num(a2_68864) - 0.5)), Value(0.0)}), listed({a2_68864, Value(1.1)}), listed({add(a2_68864, Value(0.5)), Value(0.0)})}), listed({listed({a2_68864, Value(1.1)}), listed({a2_68864, Value(0.1)})})}), get(P15_68863, NM(254), SITE(101271)), Value(1.0)}; invoke(t149897, NM(261), SITE(101272), t149898, uint32_t(3)); }); });
(void)({ const Value t149899 = P15_68863; ({ const Value t149900[] = {Value((num(a2_68864) - (0.5 * num(d_68865)))), Value(0.95), add(a2_68864, Value((0.7 * num(d_68865)))), Value(1.75), Value(0.24), listed({Value(200.0), Value(204.0), Value(206.0)})}; invoke(t149899, NM(262), SITE(101273), t149900, uint32_t(6)); }); });
(void)({ const Value t149901[] = {K_68860, q2_68861, Value((num(a2_68864) - (1.1 * num(d_68865)))), made(SHAPE(1701), {d_68865, TX(666), Value(3.0)}), Value((less(a2_68864, Value(0.0), 1) ? 2.0 : 0.0))}; call(G.one4_2257, undefined, t149901, uint32_t(5)); });
}
}
(void)({ const Value t149902 = P15_68863; ({ const Value t149903[] = {Value(0.0), Value(0.5), Value(2.4), listed({Value(255.0), Value(60.0), Value(46.0)}), Value(0.8)}; invoke(t149902, NM(272), SITE(101274), t149903, uint32_t(5)); }); });
(void)({ const Value t149904[] = {K_68860, q2_68861, Value(0.4), made(SHAPE(1686), {TX(921), Value(1.0), Value(3.0)}), Value(4.0)}; call(G.one4_2257, undefined, t149904, uint32_t(5)); });
(void)({ const Value t149905[] = {K_68860, q2_68861, Value(7.6), TX(2100), Value(4.8), ({ Value t149906 = G.PAINT2_2261; element(t149906, Jmod(std::fabs(num(get(q2_68861, NM(135), SITE(101275)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2262, undefined, t149905, uint32_t(7)); });
return undefined;
}
// digteam 70666
Value w11165(const Call& c) { Globals& G = *now_; (void)c;     Value K_69353 = c[0]; Value q2_69354 = c[1]; Value T5_69355 = c[2]; 
Value P15_69356 = f128(K_69353, T5_69355, undefined);
(void)({ const Value t151103 = P15_69356; ({ const Value t151104[] = {listed({listed({Value((-4.0)), Value((-0.1))}), listed({Value((-3.4)), Value(0.4)}), listed({Value(3.6), Value(0.4)}), listed({Value(4.2), Value((-0.1))})}), listed({Value(170.0), Value(134.0), Value(116.0)})}; invoke(t151103, NM(260), SITE(102000), t151104, uint32_t(2)); }); });
(void)({ const Value t151105 = P15_69356; ({ const Value t151106[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value((-0.6)), Value(0.56)}), listed({Value(0.2), Value(0.5)}), listed({Value(1.0), Value(0.56)})}), listed({listed({Value((-0.6)), Value(0.56)}), listed({Value((-0.7)), Value(0.2)})}), listed({listed({Value(0.2), Value(0.5)}), listed({Value(0.1), Value(0.2)})})}), listed({Value(234.0), Value(224.0), Value(200.0)}), Value(Jmax(1.8, (0.12 * num(get(T5_69355, NM(250), SITE(102001))))))}; invoke(t151105, NM(261), SITE(102002), t151106, uint32_t(3)); }); });
(void)({ const Value t151107 = P15_69356; ({ const Value t151108[] = {Value(1.5), Value(0.55), Value(0.4), Value(0.26), listed({Value(234.0), Value(224.0), Value(200.0)})}; invoke(t151107, NM(263), SITE(102003), t151108, uint32_t(5)); }); });
(void)({ const Value t151109[] = {P15_69356, Value(0.0), Value(2.9), Value(2.2), listed({Value(226.0), Value(214.0), Value(184.0)})}; call(G.umbrella3_2264, undefined, t151109, uint32_t(5)); });
(void)({ const Value t151110[] = {K_69353, q2_69354, Value((-2.4)), made(SHAPE(1334), {TX(666), Value(1.0), Value(2.0), TX(6692)})}; call(G.one4_2257, undefined, t151110, uint32_t(4)); });
(void)({ const Value t151111[] = {K_69353, q2_69354, Value(2.8), made(SHAPE(1334), {TX(666), Value((-1.0)), Value(2.0), TX(6692)}), Value(1.0)}; call(G.one4_2257, undefined, t151111, uint32_t(5)); });
(void)({ const Value t151112[] = {K_69353, q2_69354, Value(5.4), made(SHAPE(213), {Value((-1.0)), TX(664)}), Value(2.0)}; call(G.one4_2257, undefined, t151112, uint32_t(5)); });
return undefined;
}
// function 70704
Value w11171(const Call& c) { (void)c;   const Value K_69378 = c.fn->held_()[0]; const Value q2_69379 = c.fn->held_()[1];  Value X12_69387 = c[0]; 
return ({ const Value t151177 = get(K_69378, NM(78), SITE(102044)); ({ const Value t151178[] = {X12_69387, get(q2_69379, NM(133), SITE(102045))}; invoke(t151177, NM(53), SITE(102046), t151178, uint32_t(2)); }); });
}
// roping 70738
Value w11175(const Call& c) { Globals& G = *now_; (void)c;     Value K_69408 = c[0]; Value q2_69409 = c[1]; Value T5_69410 = c[2]; 
Value g_69411 = ({ const Value t151224[] = {K_69408, Value(60.0), Value(5.4), Value((num(({ const Value t151225 = T5_69410; ({ const Value t151226[] = {Value(1.0)}; invoke(t151225, NM(152), SITE(102067), t151226, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t151224, uint32_t(4)); }); Value d_69412 = ({ const Value t151227 = get(g_69411, NM(139), SITE(102068)); truthy(t151227) ? t151227 : Value(1.0); });
(void)({ const Value t151228 = K_69408; ({ const Value t151229[] = {TX(1876), ({ Value t151231 = ({ Value t151230 = get(q2_69409, NM(77), SITE(102069)); add(t151230, get(g_69411, NM(7), SITE(102070))); }); add(t151231, Value((num(d_69412) * 6.0))); }), get(q2_69409, NM(133), SITE(102071)), made(SHAPE(454), {d_69412, Value((num(get(K_69408, NM(148), SITE(102072))) * 9.0)), TX(7861), TX(7527)})}; invoke(t151228, NM(973), SITE(102073), t151229, uint32_t(4)); }); });
{ double e_69416 = 0.0;
for (; (e_69416 < 2.0); (e_69416 = (e_69416 + 1.0))) {
(void)({ double t151234 = ({ Value t151233 = get(g_69411, NM(7), SITE(102074)); (num(t151233) - ((num(d_69412) * e_69416) * 4.0)); }); f2660(K_69408, q2_69409, t151234, d_69412, 5.4, T5_69410, e_69416); });
} }
Value P15_69413 = f128(K_69408, T5_69410, made(SHAPE(209), {Value(1.0)})); Value a2_69414 = ({ Value t151235 = get(g_69411, NM(7), SITE(102075)); add(t151235, Value((0.42 * num(d_69412)))); }); double w_69415 = (num(get(K_69408, NM(148), SITE(102076))) * 7.0);
(void)({ const Value t151236 = P15_69413; ({ const Value t151237[] = {listed({listed({listed({({ Value t151238 = get(g_69411, NM(7), SITE(102077)); add(t151238, Value((0.02 * num(d_69412)))); }), Value(2.1)}), listed({({ Value t151239 = get(g_69411, NM(7), SITE(102078)); add(t151239, Value((0.3 * num(d_69412)))); }), Value(2.24)}), listed({a2_69414, Value(2.62)})})}), get(P15_69413, NM(254), SITE(102079)), Value(Jmax(2.0, (0.15 * num(get(T5_69410, NM(250), SITE(102080))))))}; invoke(t151236, NM(261), SITE(102081), t151237, uint32_t(3)); }); });
(void)({ const Value t151240 = P15_69413; ({ const Value t151241[] = {listed({listed({listed({({ Value t151242 = get(g_69411, NM(7), SITE(102082)); add(t151242, Value((0.02 * num(d_69412)))); }), Value(2.1)}), listed({({ Value t151243 = get(g_69411, NM(7), SITE(102083)); add(t151243, Value((0.3 * num(d_69412)))); }), Value(2.24)}), listed({a2_69414, Value(2.62)})})}), listed({Value(150.0), Value(74.0), Value(58.0)}), Value(Jmax(1.2, (0.1 * num(get(T5_69410, NM(250), SITE(102084))))))}; invoke(t151240, NM(261), SITE(102085), t151241, uint32_t(3)); }); });
(void)({ const Value t151244 = P15_69413; ({ const Value t151245[] = {listed({listed({listed({a2_69414, Value(2.62)}), listed({add(a2_69414, Value((0.4 * num(d_69412)))), Value(3.0)})}), ({ const Value t151246 = global(NM(169), SITE(102086)); ({ const Value t151247[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w11176, "", 2, {a2_69414, d_69412, Value(w_69415)}, 2))}; invoke(t151246, NM(125), SITE(102087), t151247, uint32_t(2)); }); })}), listed({Value(226.0), Value(210.0), Value(170.0)}), Value(0.9)}; invoke(t151244, NM(261), SITE(102088), t151245, uint32_t(3)); }); });
return undefined;
}
// gasruin 70855
Value w11189(const Call& c) { (void)c;     Value K_69491 = c[0]; Value q2_69492 = c[1]; Value T5_69493 = c[2]; 
Value P15_69494 = f128(K_69491, T5_69493, made(SHAPE(209), {Value((less(({ const Value t151463 = T5_69493; ({ const Value t151464[] = {Value(1.0)}; invoke(t151463, NM(152), SITE(102231), t151464, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_69495 = listed({Value(204.0), Value(184.0), Value(154.0)});
(void)({ const Value t151465 = P15_69494; ({ const Value t151466[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.4)}), listed({Value((-4.6)), Value(3.6)}), listed({Value((-3.2)), Value(2.6)}), listed({Value((-0.6)), Value(3.0)}), listed({Value(0.4), Value(1.4)}), listed({Value(0.8), Value(0.0)})}), w_69495}; invoke(t151465, NM(260), SITE(102232), t151466, uint32_t(2)); }); });
(void)({ const Value t151467 = P15_69494; ({ const Value t151468[] = {listed({listed({Value((-5.8)), Value(0.0)}), listed({Value((-5.8)), Value(2.2)}), listed({Value((-4.6)), Value(2.2)}), listed({Value((-4.6)), Value(0.0)})}), ({ const Value t151469 = K_69491; ({ const Value t151470[] = {({ const Value t151471 = get(K_69491, NM(186), SITE(102233)); ({ const Value t151472[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t151471, NM(282), SITE(102234), t151472, uint32_t(1)); }); })}; invoke(t151469, NM(248), SITE(102235), t151470, uint32_t(1)); }); })}; invoke(t151467, NM(260), SITE(102236), t151468, uint32_t(2)); }); });
(void)({ const Value t151473 = P15_69494; ({ const Value t151474[] = {listed({listed({Value((-3.6)), Value(0.9)}), listed({Value((-3.6)), Value(2.0)}), listed({Value((-1.6)), Value(2.0)}), listed({Value((-1.6)), Value(0.9)})}), ({ const Value t151475 = K_69491; ({ const Value t151476[] = {({ const Value t151477 = get(K_69491, NM(186), SITE(102237)); ({ const Value t151478[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t151477, NM(282), SITE(102238), t151478, uint32_t(1)); }); })}; invoke(t151475, NM(248), SITE(102239), t151476, uint32_t(1)); }); })}; invoke(t151473, NM(260), SITE(102240), t151474, uint32_t(2)); }); });
(void)({ const Value t151479 = P15_69494; ({ const Value t151480[] = {TX(123), Value((-5.2)), Value(2.6), Value(0.5), listed({Value(150.0), Value(70.0), Value(56.0)}), TX(11), Value(0.6)}; invoke(t151479, NM(37), SITE(102241), t151480, uint32_t(7)); }); });
(void)({ const Value t151481 = P15_69494; ({ const Value t151482[] = {Value(3.0), Value(0.0), Value(3.6), Value(0.2), listed({Value(170.0), Value(160.0), Value(146.0)})}; invoke(t151481, NM(107), SITE(102242), t151482, uint32_t(5)); }); });
(void)({ const Value t151483 = P15_69494; ({ const Value t151484[] = {listed({listed({Value(4.2), Value(0.2)}), listed({Value(4.2), Value(1.7)}), listed({Value(4.9), Value(1.75)}), listed({Value(4.9), Value(0.2)})}), listed({Value(160.0), Value(70.0), Value(54.0)})}; invoke(t151483, NM(260), SITE(102243), t151484, uint32_t(2)); }); });
(void)({ const Value t151485 = P15_69494; ({ const Value t151486[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(5.0)})})}), get(P15_69494, NM(254), SITE(102244)), Value(1.6)}; invoke(t151485, NM(261), SITE(102245), t151486, uint32_t(3)); }); });
(void)({ const Value t151487 = P15_69494; ({ const Value t151488[] = {Value(7.4), Value(5.3), Value(0.8), listed({Value(176.0), Value(150.0), Value(120.0)})}; invoke(t151487, NM(246), SITE(102246), t151488, uint32_t(4)); }); });
{ double e_69496 = 0.0;
for (; (e_69496 < 5.0); (e_69496 = (e_69496 + 1.0))) {
(void)({ const Value t151490 = P15_69494; ({ const Value t151491[] = {listed({listed({Value((1.0 + (e_69496 * 0.5))), Value(0.0)}), listed({Value((1.2 + (e_69496 * 0.5))), Value(0.3)}), listed({Value((1.5 + (e_69496 * 0.5))), Value(0.0)})}), w_69495, Value(false)}; invoke(t151490, NM(260), SITE(102247), t151491, uint32_t(3)); }); });
} }
return undefined;
}
// c0 71187
Value f11215(Value P15_69684, Value q2_69686) { Globals& G = *now_; 
Value l_69691 = ({ const Value t152004[] = {Value(12.0), Value(function(w11216, "", 1, {}, 2))}; call(G.ring_2282, undefined, t152004, uint32_t(2)); });
(void)({ const Value t152005 = P15_69684; ({ const Value t152006[] = {listed({l_69691}), q2_69686, Value(Jmax(1.4, (1.2 * num(get(P15_69684, NM(250), SITE(102563))))))}; invoke(t152005, NM(261), SITE(102564), t152006, uint32_t(3)); }); });
return undefined;
}
// canalpalace 71210
Value w11223(const Call& c) { Globals& G = *now_; (void)c;     Value K_69709 = c[0]; Value i_69710 = c[1]; Value T5_69711 = c[2]; 
Value P15_69712 = ({ const Value t152032[] = {K_69709, T5_69711}; call(G.kit4_2273, undefined, t152032, uint32_t(2)); }); Value d_69713 = get(get(K_69709, NM(186), SITE(102577)), NM(218), SITE(102578)); Value W9_69714 = listed({Value(232.0), Value(212.0), Value(192.0)}); Value R4_69715 = listed({Value(206.0), Value(142.0), Value(118.0)});
(void)({ const Value t152033 = P15_69712; ({ const Value t152034[] = {Value((-74.0)), Value((-20.0)), Value(72.0), Value((20.0 + 88.0)), listed({Value(226.0), Value(206.0), Value(178.0)})}; invoke(t152033, NM(107), SITE(102579), t152034, uint32_t(5)); }); });
(void)({ const Value t152035 = P15_69712; ({ const Value t152036[] = {Value((-71.0)), Value(24.0), Value(13.0), Value(9.0), Value(5.2), Value(6.8), Value(2.4), Value(3.4), get(i_69710, NM(131), SITE(102580))}; invoke(t152035, NM(269), SITE(102581), t152036, uint32_t(9)); }); });
(void)({ const Value t152037 = P15_69712; ({ const Value t152038[] = {Value((-75.0)), Value(86.0), Value(74.0), Value(3.0), listed({Value(206.0), Value(186.0), Value(158.0)})}; invoke(t152037, NM(107), SITE(102582), t152038, uint32_t(5)); }); });
(void)({ const Value t152039[] = {K_69709, P15_69712, listed({listed({Value((-74.0)), Value(0.0)}), listed({Value((-74.0)), Value(88.0)}), listed({Value((-2.0)), Value(88.0)}), listed({Value((-2.0)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.34)}; call(G.wash3_2278, undefined, t152039, uint32_t(5)); });
(void)({ const Value t152040 = P15_69712; ({ const Value t152041[] = {Value(36.0), Value((-2.0)), Value(13.0), Value(76.0), R4_69715}; invoke(t152040, NM(107), SITE(102583), t152041, uint32_t(5)); }); });
(void)({ const Value t152042 = P15_69712; ({ const Value t152043[] = {({ const Value t152044 = listed({Value(39.0), Value(42.5), Value(46.0)}); ({ const Value t152045[] = {Value(function(w11224, "", 1, {}, 2))}; invoke(t152044, NM(16), SITE(102584), t152045, uint32_t(1)); }); }), listed({Value(176.0), Value(114.0), Value(94.0)}), Value(0.9)}; invoke(t152042, NM(261), SITE(102585), t152043, uint32_t(3)); }); });
(void)({ const Value t152046 = P15_69712; ({ const Value t152047[] = {Value(35.4), Value(73.0), Value(14.2), Value(11.0), W9_69714}; invoke(t152046, NM(107), SITE(102586), t152047, uint32_t(5)); }); });
{ double e_69720 = 0.0;
for (; (e_69720 < 4.0); (e_69720 = (e_69720 + 1.0))) {
(void)({ const Value t152049 = P15_69712; ({ const Value t152050[] = {listed({listed({Value((37.0 + (e_69720 * 3.0))), Value(74.0)}), listed({Value((37.0 + (e_69720 * 3.0))), Value(80.0)}), listed({Value((38.0 + (e_69720 * 3.0))), Value(81.6)}), listed({Value((39.0 + (e_69720 * 3.0))), Value(80.0)}), listed({Value((39.0 + (e_69720 * 3.0))), Value(74.0)})}), listed({Value(70.0), Value(62.0), Value(60.0)}), Value(false)}; invoke(t152049, NM(260), SITE(102587), t152050, uint32_t(3)); }); });
} }
(void)({ const Value t152051 = P15_69712; ({ const Value t152052[] = {Value(35.0), Value(84.0), Value(15.0), Value(1.4), W9_69714}; invoke(t152051, NM(107), SITE(102588), t152052, uint32_t(5)); }); });
(void)({ const Value t152053 = P15_69712; ({ const Value t152054[] = {listed({listed({Value(36.0), Value(85.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(85.0)})}), ({ const Value t152055 = P15_69712; ({ const Value t152056[] = {listed({Value(110.0), Value(142.0), Value(122.0)})}; invoke(t152055, NM(264), SITE(102589), t152056, uint32_t(1)); }); })}; invoke(t152053, NM(260), SITE(102590), t152054, uint32_t(2)); }); });
(void)({ const Value t152057[] = {K_69709, P15_69712, listed({listed({Value(36.0), Value(0.0)}), listed({Value(36.0), Value(84.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(84.0)}), listed({Value(49.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.6)}; call(G.wash3_2278, undefined, t152057, uint32_t(5)); });
(void)({ const Value t152058 = P15_69712; ({ const Value t152059[] = {Value((-34.0)), Value((-2.0)), Value(62.0), Value(21.0), W9_69714}; invoke(t152058, NM(107), SITE(102591), t152059, uint32_t(5)); }); });
(void)({ const Value t152060 = P15_69712; ({ const Value t152061[] = {Value((-34.0)), Value(9.6), Value(62.0), Value(9.4), listed({Value(226.0), Value(176.0), Value(158.0)})}; invoke(t152060, NM(107), SITE(102592), t152061, uint32_t(5)); }); });
{ double e_69721 = 0.0;
for (; (e_69721 < 13.0); (e_69721 = (e_69721 + 1.0))) {
{
double a2_69722 = ((-32.6) + (e_69721 * 4.7));
(void)({ const Value t152063 = P15_69712; ({ const Value t152064[] = {listed({listed({Value(a2_69722), Value(1.0)}), listed({Value(a2_69722), Value(5.4)}), listed({Value((a2_69722 + 1.7)), Value(7.6)}), listed({Value((a2_69722 + 3.4)), Value(5.4)}), listed({Value((a2_69722 + 3.4)), Value(1.0)})}), ({ const Value t152065 = K_69709; ({ const Value t152066[] = {({ const Value t152067 = K_69709; ({ const Value t152068[] = {({ const Value t152069 = get(K_69709, NM(186), SITE(102593)); ({ const Value t152070[] = {listed({Value(74.0), Value(70.0), Value(76.0)})}; invoke(t152069, NM(282), SITE(102594), t152070, uint32_t(1)); }); }), G.WARM4_422, Value((0.74 * num(({ const Value t152071 = get(K_69709, NM(186), SITE(102595)); ({ const Value t152072[] = {Value(0.4), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t152071, NM(126), SITE(102596), t152072, uint32_t(4)); }); }))))}; invoke(t152067, NM(249), SITE(102597), t152068, uint32_t(3)); }); })}; invoke(t152065, NM(248), SITE(102598), t152066, uint32_t(1)); }); }), Value(false)}; invoke(t152063, NM(260), SITE(102599), t152064, uint32_t(3)); }); });
if (truthy(Jmod(e_69721, 2.0))) {
(void)({ const Value t152073 = P15_69712; ({ const Value t152074[] = {listed({listed({Value((a2_69722 + 0.4)), Value(11.0)}), listed({Value((a2_69722 + 0.4)), Value(14.4)}), listed({Value((a2_69722 + 1.7)), Value(16.4)}), listed({Value((a2_69722 + 3.0)), Value(14.4)}), listed({Value((a2_69722 + 3.0)), Value(11.0)})}), ({ const Value t152075 = K_69709; ({ const Value t152076[] = {({ const Value t152077 = K_69709; ({ const Value t152078[] = {({ const Value t152079 = get(K_69709, NM(186), SITE(102600)); ({ const Value t152080[] = {listed({Value(84.0), Value(80.0), Value(86.0)})}; invoke(t152079, NM(282), SITE(102601), t152080, uint32_t(1)); }); }), G.WARM4_422, Value((0.6 * num(({ const Value t152081 = get(K_69709, NM(186), SITE(102602)); ({ const Value t152082[] = {Value(0.5), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t152081, NM(126), SITE(102603), t152082, uint32_t(4)); }); }))))}; invoke(t152077, NM(249), SITE(102604), t152078, uint32_t(3)); }); })}; invoke(t152075, NM(248), SITE(102605), t152076, uint32_t(1)); }); })}; invoke(t152073, NM(260), SITE(102606), t152074, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t152083 = P15_69712; ({ const Value t152084[] = {listed({listed({listed({Value((-34.0)), Value(8.6)}), listed({Value(28.0), Value(8.6)})}), listed({listed({Value((-34.0)), Value(9.6)}), listed({Value(28.0), Value(9.6)})})}), listed({Value(206.0), Value(186.0), Value(166.0)}), Value(1.2)}; invoke(t152083, NM(261), SITE(102607), t152084, uint32_t(3)); }); });
{ double e_69723 = 0.0;
for (; (e_69723 < 21.0); (e_69723 = (e_69723 + 1.0))) {
(void)({ const Value t152086 = P15_69712; ({ const Value t152087[] = {listed({listed({Value(((-34.0) + (e_69723 * 3.0))), Value(19.0)}), listed({Value(((-32.8) + (e_69723 * 3.0))), Value(21.4)}), listed({Value(((-31.6) + (e_69723 * 3.0))), Value(19.0)})}), W9_69714, Value(false)}; invoke(t152086, NM(260), SITE(102608), t152087, uint32_t(3)); }); });
} }
(void)({ const Value t152088[] = {K_69709, P15_69712, listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(19.0)}), listed({Value(28.0), Value(19.0)}), listed({Value(28.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.4)}; call(G.wash3_2278, undefined, t152088, uint32_t(5)); });
(void)({ const Value t152089[] = {K_69709, P15_69712, Value((-48.0)), Value(84.0), Value(0.3)}; call(G.pool2_2283, undefined, t152089, uint32_t(5)); });
(void)({ const Value t152090 = P15_69712; ({ const Value t152091[] = {listed({listed({Value(2.0), Value(0.4)}), listed({Value(6.0), Value(4.6)}), listed({Value(13.0), Value(7.4)}), listed({Value(20.0), Value(4.6)}), listed({Value(24.0), Value(0.4)}), listed({Value(20.0), Value(0.4)}), listed({Value(16.6), Value(3.2)}), listed({Value(13.0), Value(4.4)}), listed({Value(9.4), Value(3.2)}), listed({Value(6.0), Value(0.4)})}), W9_69714}; invoke(t152090, NM(260), SITE(102609), t152091, uint32_t(2)); }); });
(void)({ const Value t152092 = P15_69712; ({ const Value t152093[] = {Value(8.0), Value(7.0), Value(10.0), Value(3.4), W9_69714}; invoke(t152092, NM(107), SITE(102610), t152093, uint32_t(5)); }); });
{ double e_69724 = 0.0;
for (; (e_69724 < 3.0); (e_69724 = (e_69724 + 1.0))) {
(void)({ const Value t152095 = P15_69712; ({ const Value t152096[] = {listed({listed({Value((8.8 + (e_69724 * 3.0))), Value(7.2)}), listed({Value((8.8 + (e_69724 * 3.0))), Value(8.8)}), listed({Value((10.0 + (e_69724 * 3.0))), Value(9.7)}), listed({Value((11.2 + (e_69724 * 3.0))), Value(8.8)}), listed({Value((11.2 + (e_69724 * 3.0))), Value(7.2)})}), listed({Value(92.0), Value(80.0), Value(76.0)}), Value(false)}; invoke(t152095, NM(260), SITE(102611), t152096, uint32_t(3)); }); });
} }
(void)({ const Value t152097 = P15_69712; ({ const Value t152098[] = {listed({listed({Value(7.6), Value(10.2)}), listed({Value(13.0), Value(12.0)}), listed({Value(18.4), Value(10.2)})}), ({ const Value t152099 = P15_69712; ({ const Value t152100[] = {listed({Value(176.0), Value(112.0), Value(90.0)})}; invoke(t152099, NM(264), SITE(102612), t152100, uint32_t(1)); }); })}; invoke(t152097, NM(260), SITE(102613), t152098, uint32_t(2)); }); });
{ double e_69725 = 0.0;
for (; (e_69725 < 8.0); (e_69725 = (e_69725 + 1.0))) {
(void)({ const Value t152102 = P15_69712; ({ const Value t152103[] = {listed({listed({listed({Value(((-46.0) + (e_69725 * 11.4))), Value(0.0)}), listed({Value(((-46.0) + (e_69725 * 11.4))), Value(3.4)})})}), (truthy(double(i32(e_69725) & i32(1.0))) ? listed({Value(176.0), Value(60.0), Value(54.0)}) : listed({Value(70.0), Value(96.0), Value(150.0)})), Value(1.6)}; invoke(t152102, NM(261), SITE(102614), t152103, uint32_t(3)); }); });
} }
Value g_69716 = ({ const Value t152104[] = {K_69709, Value(30.0), Value(0.8), Value((num(({ const Value t152105 = T5_69711; ({ const Value t152106[] = {Value(4.0)}; invoke(t152105, NM(152), SITE(102615), t152106, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t152104, uint32_t(4)); }); double x_69717 = ((-8.0) + (num(get(g_69716, NM(7), SITE(102616))) * 0.8)); Value s2_69718 = ({ const Value t152107 = get(g_69716, NM(139), SITE(102617)); truthy(t152107) ? t152107 : Value(1.0); });
(void)({ const Value t152108 = P15_69712; ({ const Value t152109[] = {listed({listed({Value((x_69717 - (5.6 * num(s2_69718)))), Value(2.0)}), listed({Value((x_69717 - (5.0 * num(s2_69718)))), Value(0.9)}), listed({Value((x_69717 + (4.6 * num(s2_69718)))), Value(0.9)}), listed({Value((x_69717 + (5.8 * num(s2_69718)))), Value(2.6)}), listed({Value((x_69717 + (5.2 * num(s2_69718)))), Value(1.5)}), listed({Value((x_69717 - (4.6 * num(s2_69718)))), Value(1.5)})}), listed({Value(34.0), Value(32.0), Value(36.0)})}; invoke(t152108, NM(260), SITE(102618), t152109, uint32_t(2)); }); });
if (truthy(({ const bool t152111 = less(get(P15_69712, NM(250), SITE(102619)), Value(1.6), 1); !t152111 ? Value(t152111) : ({ const Value t152110[] = {K_69709}; call(G.day8_2274, undefined, t152110, uint32_t(1)); }); }))) {
{
(void)({ const Value t152112 = K_69709; ({ const Value t152113[] = {({ Value t152115 = get(i_69710, NM(77), SITE(102620)); add(t152115, Value(({ double t152114 = (x_69717 - (4.2 * num(s2_69718))); (t152114 * num(get(P15_69712, NM(139), SITE(102621)))); }))); }), Value((num(get(i_69710, NM(133), SITE(102622))) - 1.0)), made(SHAPE(1712), {s2_69718, TX(7909), TX(7964), Value(2.0), TX(6692)})}; invoke(t152112, NM(151), SITE(102623), t152113, uint32_t(3)); }); });
}
}
(void)({ const Value t152116[] = {K_69709, i_69710, Value((num(get(i_69710, NM(133), SITE(102624))) - 2.0)), listed({listed({Value((-30.0)), made(SHAPE(213), {Value(1.0), TX(665)})}), listed({Value((-28.0)), made(SHAPE(209), {Value((-1.0))})}), listed({Value(30.0), made(SHAPE(209), {Value((-1.0))})}), listed({Value(31.4), made(SHAPE(1331), {Value(1.0), TX(1015)})})})}; call(G.people4_2276, undefined, t152116, uint32_t(4)); });
for (Walk t152117(listed({Value((-52.0)), Value(40.0), Value(52.0)})); t152117.next();) { Value a2_69726 = t152117.now();
(void)({ const Value t152118[] = {P15_69712, a2_69726, Value(0.0), Value(11.0), Value(double(i32(num(a2_69726)) & i32(15.0)))}; call(G.palm2_1960, undefined, t152118, uint32_t(5)); });
}
return undefined;
}
// oldtower 71366
Value w11235(const Call& c) { Globals& G = *now_; (void)c;     Value K_69811 = c[0]; Value i_69812 = c[1]; Value T5_69813 = c[2]; 
Value P15_69814 = ({ const Value t152362[] = {K_69811, T5_69813}; call(G.kit4_2273, undefined, t152362, uint32_t(2)); }); double H6_69815 = 92.0; Value d_69816 = get(get(K_69811, NM(186), SITE(102770)), NM(218), SITE(102771)); Value C6_69817 = ({ Value t152364 = G.NEON2_2076; element(t152364, ({ Value t152363 = G.COLS2_2109; element(t152363, Jmod(num(get(i_69812, NM(131), SITE(102772))), 6.0)); })); });
(void)({ const Value t152365 = P15_69814; ({ const Value t152366[] = {Value((-15.0)), Value((-20.0)), Value(30.0), Value((H6_69815 + 20.0)), listed({Value(226.0), Value(216.0), Value(196.0)})}; invoke(t152365, NM(107), SITE(102773), t152366, uint32_t(5)); }); });
(void)({ const Value t152367 = P15_69814; ({ const Value t152368[] = {Value((-13.0)), Value(9.0), Value(7.0), Value(22.0), Value(3.9), Value(3.7), Value(2.3), Value(1.9), get(i_69812, NM(131), SITE(102774))}; invoke(t152367, NM(269), SITE(102775), t152368, uint32_t(9)); }); });
(void)({ const Value t152369 = P15_69814; ({ const Value t152370[] = {Value((-16.0)), Value((H6_69815 - 1.0)), Value(32.0), Value(9.0), listed({Value(96.0), Value(58.0), Value(62.0)})}; invoke(t152369, NM(107), SITE(102776), t152370, uint32_t(5)); }); });
(void)({ const Value t152371[] = {K_69811, P15_69814, ({ Value t152372 = listed({TX(7973), TX(7974), TX(7975)}); element(t152372, Jmod(num(get(i_69812, NM(131), SITE(102777))), 3.0)); }), Value(0.0), Value((H6_69815 + 1.4)), Value(5.2), C6_69817}; call(G.word2_2280, undefined, t152371, uint32_t(7)); });
(void)({ const Value t152373[] = {K_69811, P15_69814, listed({listed({listed({Value((-16.0)), Value((H6_69815 + 8.0))}), listed({Value(16.0), Value((H6_69815 + 8.0))})}), listed({listed({Value((-16.0)), Value((H6_69815 - 1.0))}), listed({Value(16.0), Value((H6_69815 - 1.0))})}), listed({listed({Value((-15.0)), Value(6.0)}), listed({Value((-15.0)), Value((H6_69815 - 1.0))})}), listed({listed({Value(15.0), Value(6.0)}), listed({Value(15.0), Value((H6_69815 - 1.0))})})}), C6_69817, Value(1.8)}; call(G.tube3_2081, undefined, t152373, uint32_t(5)); });
(void)({ const Value t152374[] = {K_69811, P15_69814, listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(H6_69815)}), listed({Value(15.0), Value(H6_69815)}), listed({Value(15.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.4)}; call(G.wash3_2278, undefined, t152374, uint32_t(5)); });
(void)({ const Value t152375 = P15_69814; ({ const Value t152376[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(28.0), listed({Value(140.0), Value(88.0), Value(80.0)})}; invoke(t152375, NM(107), SITE(102778), t152376, uint32_t(5)); }); });
{ double e_69818 = 0.0;
for (; (e_69818 < 4.0); (e_69818 = (e_69818 + 1.0))) {
(void)({ const Value t152378[] = {K_69811, P15_69814, Value((-39.0)), Value((1.6 + (e_69818 * 1.7))), Value(39.0), Value((1.6 + (e_69818 * 1.7))), Value(34.0), (truthy(double(i32(e_69818) & i32(1.0))) ? listed({Value(255.0), Value(140.0), Value(90.0)}) : listed({Value(255.0), Value(220.0), Value(140.0)})), Value(1.4)}; call(G.bulbs_2279, undefined, t152378, uint32_t(9)); });
} }
(void)({ const Value t152379 = P15_69814; ({ const Value t152380[] = {Value(0.0), Value((H6_69815 + 10.0)), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t152379, NM(272), SITE(102779), t152380, uint32_t(5)); }); });
if (less(d_69816, Value(0.02), 1)) {
(void)({ const Value t152381 = P15_69814; ({ const Value t152382[] = {Value(0.0), Value(5.0), Value(34.0), G.WARM4_422, Value(0.3)}; invoke(t152381, NM(274), SITE(102780), t152382, uint32_t(5)); }); });
}
return undefined;
}
// function 71984
Value w11270(const Call& c) { (void)c;     Value q2_69995 = c[0]; 
return Value(!truthy(({ const Value t152786 = listed({TX(7683), TX(7792), TX(1862)}); ({ const Value t152787[] = {element(q2_69995, 0.0)}; invoke(t152786, NM(292), SITE(103046), t152787, uint32_t(1)); }); })));
}
// shade4 72768
Value w11363(const Call& c) { (void)c;     Value K_70371 = c[0]; Value P15_70372 = c[1]; Value x_70373 = c[2]; Value w_70374 = c[3]; Value h4_70375 = c[4]; Value cloth4_70376 = c[5]; 
(void)({ const Value t153262 = P15_70372; ({ const Value t153263[] = {listed({listed({listed({Value((num(x_70373) - (num(w_70374) / 2.0))), Value(0.0)}), listed({Value((num(x_70373) - (num(w_70374) / 2.0))), h4_70375})}), listed({listed({add(x_70373, Value((num(w_70374) / 2.0))), Value(0.0)}), listed({add(x_70373, Value((num(w_70374) / 2.0))), add(h4_70375, Value(0.12))})})}), ({ const Value t153264 = K_70371; ({ const Value t153265[] = {({ const Value t153266 = K_70371; ({ const Value t153267[] = {({ const Value t153268 = get(K_70371, NM(186), SITE(103191)); ({ const Value t153269[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t153268, NM(282), SITE(103192), t153269, uint32_t(1)); }); }), get(get(K_70371, NM(186), SITE(103193)), NM(78), SITE(103194)), Value(0.15)}; invoke(t153266, NM(249), SITE(103195), t153267, uint32_t(3)); }); })}; invoke(t153264, NM(248), SITE(103196), t153265, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P15_70372, NM(250), SITE(103197))))))}; invoke(t153262, NM(261), SITE(103198), t153263, uint32_t(3)); }); });
(void)({ const Value t153270 = P15_70372; ({ const Value t153271[] = {listed({listed({Value(((num(x_70373) - (num(w_70374) / 2.0)) - 0.3)), Value((num(h4_70375) - 0.16))}), listed({Value(((num(x_70373) - (num(w_70374) / 2.0)) - 0.1)), add(h4_70375, Value(0.14))}), listed({add(add(x_70373, Value((num(w_70374) / 2.0))), Value(0.2)), add(h4_70375, Value(0.3))}), listed({add(add(x_70373, Value((num(w_70374) / 2.0))), Value(0.4)), Value((num(h4_70375) - 0.02))})}), cloth4_70376}; invoke(t153270, NM(260), SITE(103199), t153271, uint32_t(2)); }); });
return undefined;
}
// gnus 72791
Value w11368(const Call& c) { Globals& G = *now_; (void)c;     Value K_70400 = c[0]; Value q2_70401 = c[1]; Value T5_70402 = c[2]; 
(void)({ Value t153299 = (less(({ const Value t153296 = T5_70402; ({ const Value t153297[] = {Value(2.0)}; invoke(t153296, NM(152), SITE(103213), t153297, uint32_t(1)); }); }), Value(0.4), 0) ? listed({TX(8021), TX(8021), TX(1399)}) : TX(8021)); f2712(K_70400, q2_70401, T5_70402, t153299, ({ const Value t153298[] = {T5_70402, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_2351, undefined, t153298, uint32_t(4)); }), 34.0, undefined); });
return undefined;
}
// buffalos 72815
Value w11380(const Call& c) { Globals& G = *now_; (void)c;     Value K_70429 = c[0]; Value q2_70430 = c[1]; Value T5_70431 = c[2]; 
(void)f2712(K_70429, q2_70430, T5_70431, TX(1161), ({ const Value t153330[] = {T5_70431, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_2351, undefined, t153330, uint32_t(4)); }), 24.0, undefined);
{ double j_70432 = 0.0;
for (; (j_70432 < 2.0); (j_70432 = (j_70432 + 1.0))) {
(void)({ const Value t153332 = K_70429; ({ const Value t153333[] = {TX(8022), Value(({ double t153334 = (num(get(q2_70430, NM(77), SITE(103230))) - 3.0); (t153334 + (j_70432 * 6.0)); })), Value((num(get(q2_70430, NM(133), SITE(103231))) - 1.5)), made(SHAPE(1760), {Value((truthy(j_70432) ? 1.0 : (-1.0))), Value(0.5)})}; invoke(t153332, NM(973), SITE(103232), t153333, uint32_t(4)); }); });
} }
return undefined;
}
// tyreman 73058
Value w11429(const Call& c) { Globals& G = *now_; (void)c;     Value K_70650 = c[0]; Value q2_70651 = c[1]; Value T5_70652 = c[2]; 
Value P15_70653 = ({ const Value t153870[] = {K_70650, q2_70651, T5_70652}; call(G.straight2_2350, undefined, t153870, uint32_t(3)); }); Value tyre2_70654 = ({ const Value t153871 = T5_70652; ({ const Value t153872[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t153871, NM(176), SITE(103571), t153872, uint32_t(1)); }); });
(void)({ const Value t153873[] = {K_70650, P15_70653, Value(0.0), Value(3.0), Value(2.2), ({ const Value t153874 = T5_70652; ({ const Value t153875[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t153874, NM(176), SITE(103572), t153875, uint32_t(1)); }); })}; call(G.shade4_2360, undefined, t153873, uint32_t(6)); });
{ double e_70655 = 0.0;
for (; (e_70655 < 4.0); (e_70655 = (e_70655 + 1.0))) {
{
(void)({ const Value t153877 = P15_70653; ({ const Value t153878[] = {Value(((-2.6) + (e_70655 * 0.1))), Value(({ double t153879 = (0.34 + (e_70655 * 0.0)); (t153879 + (truthy(e_70655) ? (0.3 * e_70655) : 0.0)); })), Value(0.34), tyre2_70654, Value(true)}; invoke(t153877, NM(246), SITE(103573), t153878, uint32_t(5)); }); });
}
} }
(void)({ const Value t153880 = P15_70653; ({ const Value t153881[] = {Value(2.4), Value(0.62), Value(0.62), tyre2_70654, Value(true)}; invoke(t153880, NM(246), SITE(103574), t153881, uint32_t(5)); }); });
(void)({ const Value t153882 = P15_70653; ({ const Value t153883[] = {Value(2.4), Value(0.62), Value(0.36), ({ const Value t153884 = T5_70652; ({ const Value t153885[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t153884, NM(176), SITE(103575), t153885, uint32_t(1)); }); })}; invoke(t153882, NM(246), SITE(103576), t153883, uint32_t(4)); }); });
(void)({ const Value t153886 = P15_70653; ({ const Value t153887[] = {Value(2.4), Value(0.62), Value(0.2), tyre2_70654}; invoke(t153886, NM(246), SITE(103577), t153887, uint32_t(4)); }); });
{ double e_70656 = 0.0;
for (; (e_70656 < 3.0); (e_70656 = (e_70656 + 1.0))) {
(void)({ const Value t153889 = P15_70653; ({ const Value t153890[] = {Value((-1.1)), Value((e_70656 * 0.24)), Value(0.8), Value(0.22), tyre2_70654}; invoke(t153889, NM(107), SITE(103578), t153890, uint32_t(5)); }); });
} }
(void)({ const Value t153891 = P15_70653; ({ const Value t153892[] = {Value((-0.45)), Value(0.95), Value(1.3), Value(0.48), ({ const Value t153893 = T5_70652; ({ const Value t153894[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t153893, NM(176), SITE(103579), t153894, uint32_t(1)); }); })}; invoke(t153891, NM(107), SITE(103580), t153892, uint32_t(5)); }); });
(void)({ const Value t153895 = P15_70653; ({ const Value t153896[] = {TX(8049), Value(0.2), Value(1.06), Value(0.34), ({ const Value t153897 = K_70650; ({ const Value t153898[] = {G.BLACK9_2340, Value(0.9)}; invoke(t153897, NM(248), SITE(103581), t153898, uint32_t(2)); }); })}; invoke(t153895, NM(37), SITE(103582), t153896, uint32_t(5)); }); });
(void)({ const Value t153899 = K_70650; ({ const Value t153900[] = {add(get(q2_70651, NM(77), SITE(103583)), Value(1.45)), Value((num(get(q2_70651, NM(133), SITE(103584))) - 0.3)), ({ Obj* t153901 = object(3); copyInto(t153901, ({ const Value t153902 = K_70650; ({ const Value t153903[] = {get(q2_70651, NM(135), SITE(103585))}; invoke(t153902, NM(368), SITE(103586), t153903, uint32_t(1)); }); })); t153901->put(NM(138), TX(666)); t153901->put(NM(86), TX(6664)); Value{t153901}; })}; invoke(t153899, NM(151), SITE(103587), t153900, uint32_t(3)); }); });
if (less(({ const Value t153904 = T5_70652; ({ const Value t153905[] = {Value(4.0)}; invoke(t153904, NM(152), SITE(103588), t153905, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t153906[] = {K_70650, q2_70651, made(SHAPE(1783), {({ Value t153909 = listed({TX(1341), TX(2006), TX(1106)}); element(t153909, double(i32((num(({ const Value t153907 = T5_70652; ({ const Value t153908[] = {Value(5.0)}; invoke(t153907, NM(152), SITE(103589), t153908, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_70651, NM(77), SITE(103590)), Value(6.6)), Value(5.0), TX(6636)})}; call(G.van_2364, undefined, t153906, uint32_t(3)); });
}
return undefined;
}
// pumpkids 73098
Value w11432(const Call& c) { Globals& G = *now_; (void)c;     Value K_70672 = c[0]; Value q2_70673 = c[1]; Value T5_70674 = c[2]; 
Value P15_70675 = ({ const Value t153970[] = {K_70672, q2_70673, T5_70674}; call(G.straight2_2350, undefined, t153970, uint32_t(3)); }); Value iron_70676 = ({ const Value t153971 = T5_70674; ({ const Value t153972[] = {listed({Value(88.0), Value(118.0), Value(134.0)})}; invoke(t153971, NM(176), SITE(103623), t153972, uint32_t(1)); }); }); double a2_70677 = (std::sin((num(get(K_70672, NM(148), SITE(103624))) * 3.0)) * 0.3);
(void)({ const Value t153973 = P15_70675; ({ const Value t153974[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), ({ const Value t153975 = T5_70674; ({ const Value t153976[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; invoke(t153975, NM(176), SITE(103625), t153976, uint32_t(1)); }); })}; invoke(t153973, NM(107), SITE(103626), t153974, uint32_t(5)); }); });
(void)({ const Value t153977 = P15_70675; ({ const Value t153978[] = {Value((-0.12)), Value(0.1), Value(0.24), Value(0.95), iron_70676}; invoke(t153977, NM(107), SITE(103627), t153978, uint32_t(5)); }); });
(void)({ const Value t153979 = P15_70675; ({ const Value t153980[] = {listed({listed({listed({Value(0.1), Value(0.82)}), listed({Value(0.5), Value(0.76)}), listed({Value(0.52), Value(0.62)})}), listed({listed({Value((-0.1)), Value(1.0)}), listed({Value((-1.05)), Value((1.1 + a2_70677))})})}), iron_70676, Value(Jmax(1.8, (0.08 * num(get(P15_70675, NM(250), SITE(103628))))))}; invoke(t153979, NM(261), SITE(103629), t153980, uint32_t(3)); }); });
if (less(get(get(K_70672, NM(186), SITE(103630)), NM(278), SITE(103631)), Value(0.2), 1)) {
(void)({ const Value t153981 = P15_70675; ({ const Value t153982[] = {listed({listed({listed({Value(0.52), Value(0.6)}), listed({Value(0.52), Value(0.38)})})}), ({ const Value t153983 = K_70672; ({ const Value t153984[] = {listed({Value(176.0), Value(210.0), Value(226.0)}), Value(0.9)}; invoke(t153983, NM(248), SITE(103632), t153984, uint32_t(2)); }); }), Value(1.4)}; invoke(t153981, NM(261), SITE(103633), t153982, uint32_t(3)); }); });
}
(void)({ const Value t153985[] = {P15_70675, ({ const Value t153986 = T5_70674; ({ const Value t153987[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t153986, NM(176), SITE(103634), t153987, uint32_t(1)); }); }), Value(0.0)}; call(G.can2_2356, undefined, t153985, uint32_t(3)); });
(void)({ const Value t153988 = P15_70675; ({ const Value t153989[] = {listed({listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value(0.7), Value(0.34)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t153990 = T5_70674; ({ const Value t153991[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t153990, NM(176), SITE(103635), t153991, uint32_t(1)); }); })}; invoke(t153988, NM(260), SITE(103636), t153989, uint32_t(2)); }); });
(void)({ const Value t153992 = K_70672; ({ const Value t153993[] = {Value((num(get(q2_70673, NM(77), SITE(103637))) - 1.25)), get(q2_70673, NM(133), SITE(103638)), ({ Obj* t153994 = object(4); copyInto(t153994, ({ const Value t153995 = K_70672; ({ const Value t153996[] = {get(q2_70673, NM(135), SITE(103639))}; invoke(t153995, NM(368), SITE(103640), t153996, uint32_t(1)); }); })); t153994->put(NM(158), Value(0.74)); t153994->put(NM(138), TX(666)); t153994->put(NM(139), Value(1.0)); Value{t153994}; })}; invoke(t153992, NM(151), SITE(103641), t153993, uint32_t(3)); }); });
{ double j_70678 = 0.0;
for (; ({ double t153999 = j_70678; less(Value(t153999), ({ const Value t153998[] = {T5_70674, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2351, undefined, t153998, uint32_t(4)); }), 0); }); (j_70678 = (j_70678 + 1.0))) {
(void)({ const Value t154000 = K_70672; ({ const Value t154001[] = {({ Value t154002 = add(get(q2_70673, NM(77), SITE(103642)), Value(1.5)); add(t154002, Value((j_70678 * 0.8))); }), ({ Value t154003 = get(q2_70673, NM(133), SITE(103643)); add(t154003, Value((0.2 * j_70678))); }), ({ Obj* t154004 = object(4); copyInto(t154004, ({ const Value t154005 = K_70672; ({ const Value t154006[] = {add(({ Value t154007 = get(q2_70673, NM(135), SITE(103644)); add(t154007, Value(j_70678)); }), Value(1.0))}; invoke(t154005, NM(368), SITE(103645), t154006, uint32_t(1)); }); })); t154004->put(NM(158), Value((0.6 + (0.2 * num(({ const Value t154008 = T5_70674; ({ const Value t154009[] = {Value((9.0 + j_70678))}; invoke(t154008, NM(152), SITE(103646), t154009, uint32_t(1)); }); })))))); t154004->put(NM(138), ((j_70678 == 1.0) ? TX(1015) : TX(65))); t154004->put(NM(139), Value((-1.0))); Value{t154004}; })}; invoke(t154000, NM(151), SITE(103647), t154001, uint32_t(3)); }); });
} }
return undefined;
}
// function 73792
Value w11516(const Call& c) { (void)c;   const Value P15_71133 = c.fn->held_()[0]; const Value wood4_71128 = c.fn->held_()[1]; const Value T5_71127 = c.fn->held_()[2]; Box* e_71132 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
(void)({ const Value t155456 = P15_71133; ({ const Value t155457[] = {Value((-1.9)), Value(0.6), Value(3.8), Value(0.12), wood4_71128}; invoke(t155456, NM(107), SITE(104655), t155457, uint32_t(5)); }); });
{ double q2_71138 = 0.0;
for (; (q2_71138 < 6.0); (q2_71138 = (q2_71138 + 1.0))) {
{
Value c2_71139 = ({ const Value t155459 = T5_71127; ({ const Value t155460[] = {({ Value t155462 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(214.0), Value(66.0), Value(52.0)}), listed({Value(238.0), Value(204.0), Value(74.0)}), listed({Value(129.0), Value(154.0), Value(92.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(92.0), Value(64.0)})}); element(t155462, Jmod(num(({ double t155461 = q2_71138; add(Value(t155461), e_71132->v); })), 6.0)); })}; invoke(t155459, NM(255), SITE(104656), t155460, uint32_t(1)); }); });
(void)({ const Value t155463 = P15_71133; ({ const Value t155464[] = {listed({listed({Value(((-1.8) + (q2_71138 * 0.62))), Value(0.72)}), listed({Value(((-1.62) + (q2_71138 * 0.62))), Value(1.0)}), listed({Value(((-1.4) + (q2_71138 * 0.62))), Value(1.0)}), listed({Value(((-1.24) + (q2_71138 * 0.62))), Value(0.72)})}), c2_71139, Value(less(get(P15_71133, NM(250), SITE(104657)), Value(7.0), 1))}; invoke(t155463, NM(260), SITE(104658), t155464, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 75269
Value w11654(const Call& c) { (void)c;   const Value K_71699 = c.fn->held_()[0]; const Value z_71703 = c.fn->held_()[1];  Value X_71716 = c[0]; 
return ({ const Value t157257 = get(K_71699, NM(78), SITE(105771)); ({ const Value t157258[] = {X_71716, Value((num(z_71703) - 1.4))}; invoke(t157257, NM(53), SITE(105772), t157258, uint32_t(2)); }); });
}
// tube4 75405
Value w11673(const Call& c) { Globals& G = *now_; (void)c;     Value K_71790 = c[0]; Value P15_71791 = c[1]; Value l_71792 = c[2]; Value col_71793 = c[3]; Value t157411 = c[4]; if (t157411.undef()) t157411 = Value(1.3); Value w_71794 = t157411; Value t157412 = c[5]; if (t157412.undef()) t157412 = Value(1.0); Value on13_71795 = t157412; 
double n3_71796 = (num(get(get(K_71790, NM(186), SITE(105878)), NM(218), SITE(105879))) * num(on13_71795)); Value b_71797 = ({ const Value t157413[] = {Value(n3_71796), Value(0.02), Value(0.4)}; call(G.ease_227, undefined, t157413, uint32_t(3)); });
if ((n3_71796 > 0.02)) {
(void)({ const Value t157414 = P15_71791; ({ const Value t157415[] = {l_71792, ({ const Value t157416 = K_71790; ({ const Value t157417[] = {col_71793, Value((0.26 * n3_71796))}; invoke(t157416, NM(248), SITE(105880), t157417, uint32_t(2)); }); }), Value((num(w_71794) * 3.4))}; invoke(t157414, NM(261), SITE(105881), t157415, uint32_t(3)); }); });
}
(void)({ const Value t157418 = P15_71791; ({ const Value t157419[] = {l_71792, ({ const Value t157420 = K_71790; ({ const Value t157421[] = {({ const Value t157422 = K_71790; ({ const Value t157423[] = {({ const Value t157424 = K_71790; ({ const Value t157425[] = {({ const Value t157426 = get(K_71790, NM(186), SITE(105882)); ({ const Value t157427[] = {col_71793}; invoke(t157426, NM(282), SITE(105883), t157427, uint32_t(1)); }); }), get(get(K_71790, NM(186), SITE(105884)), NM(78), SITE(105885)), Value(0.28)}; invoke(t157424, NM(249), SITE(105886), t157425, uint32_t(3)); }); }), ({ const Value t157428 = K_71790; ({ const Value t157429[] = {col_71793, G.WHITE13_2417, Value(0.35)}; invoke(t157428, NM(249), SITE(105887), t157429, uint32_t(3)); }); }), b_71797}; invoke(t157422, NM(249), SITE(105888), t157423, uint32_t(3)); }); }), Value((1.0 - ((num(b_71797) * 0.65) * (1.0 - n3_71796))))}; invoke(t157420, NM(248), SITE(105889), t157421, uint32_t(2)); }); }), w_71794}; invoke(t157418, NM(261), SITE(105890), t157419, uint32_t(3)); }); });
return undefined;
}
// function 80459
Value w12001(const Call& c) { (void)c;     Value __74249 = c[0]; Value e_74250 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_74250) * 2.0)))}), listed({Value(((-134.0) + (num(e_74250) * 13.0))), Value(15.0)})});
}
// function 81033
Value w12063(const Call& c) { (void)c;   const double n3_74679 = num(c.fn->held_()[0]); const Value K_74673 = c.fn->held_()[1]; const Value q2_74674 = c.fn->held_()[2]; const double dir_74676 = num(c.fn->held_()[3]); const Value u_74677 = c.fn->held_()[4]; const Value S37_74680 = c.fn->held_()[5];   
{ double j_74681 = 0.0;
for (; (j_74681 < n3_74679); (j_74681 = (j_74681 + 1.0))) {
(void)({ const Value t165538 = K_74673; ({ const Value t165539[] = {({ Value t165540 = get(q2_74674, NM(77), SITE(110849)); add(t165540, Value((dir_74676 * (num(u_74677) - (j_74681 * 1.5))))); }), ({ Value t165541 = get(q2_74674, NM(133), SITE(110850)); add(t165541, Value((double(i32(j_74681) & i32(1.0)) * 0.8))); }), ({ Obj* t165542 = object(7); copyInto(t165542, ({ const Value t165543 = K_74673; ({ const Value t165544[] = {({ Value t165545 = get(q2_74674, NM(135), SITE(110851)); add(t165545, Value(j_74681)); })}; invoke(t165543, NM(368), SITE(110852), t165544, uint32_t(1)); }); })); t165542->put(NM(86), element(S37_74680, Jmod(double(i32(num(({ Value t165546 = get(q2_74674, NM(135), SITE(110853)); add(t165546, Value(j_74681)); }))) & i32(255.0)), 5.0))); t165542->put(NM(92), TX(1035)); t165542->put(NM(139), Value(dir_74676)); t165542->put(NM(136), Value(({ double t165547 = (num(u_74677) * 2.4); (t165547 + (j_74681 * 0.6)); }))); t165542->put(NM(351), Value(true)); t165542->put(NM(158), Value(0.98)); Value{t165542}; })}; invoke(t165538, NM(151), SITE(110854), t165539, uint32_t(3)); }); });
} }
return undefined;
}
// species 82294
Value w12144(const Call& c) { (void)c;     Value r_74989 = c[0]; 
return (less(r_74989, Value(0.34), 0) ? listed({TX(2079), Value(3.0), Value(6.0)}) : (less(r_74989, Value(0.48), 0) ? listed({TX(77), Value(5.0), Value(9.0)}) : (less(r_74989, Value(0.62), 0) ? listed({TX(8068), Value(5.0), Value(9.0)}) : (less(r_74989, Value(0.7), 0) ? listed({TX(8182), Value(7.0), Value(12.0)}) : (less(r_74989, Value(0.92), 0) ? listed({TX(1793), Value(0.5), Value(1.2)}) : listed({TX(1860), Value(0.8), Value(1.8)}))))));
}
// species 82447
Value w12149(const Call& c) { (void)c;     Value r_74994 = c[0]; 
return (less(r_74994, Value(0.2), 0) ? listed({TX(8208), Value(1.2), Value(3.0)}) : (less(r_74994, Value(0.5), 0) ? listed({TX(1793), Value(0.5), Value(1.2)}) : (less(r_74994, Value(0.72), 0) ? listed({TX(8075), Value(9.0), Value(16.0)}) : (less(r_74994, Value(0.84), 0) ? listed({TX(8065), Value(1.4), Value(3.0)}) : listed({TX(114), Value(0.6), Value(2.4)})))));
}
// wat 82949
Value w12213(const Call& c) { Globals& G = *now_; (void)c;     Value K_75203 = c[0]; Value i_75204 = c[1]; Value T5_75205 = c[2]; 
Value P15_75206 = ({ const Value t166738[] = {K_75203, T5_75205, i_75204}; call(G.P03_2626, undefined, t166738, uint32_t(3)); }); Value mat5_75207 = ({ const Value t166739[] = {K_75203}; call(G.near6_2424, undefined, t166739, uint32_t(1)); }); const Value t166740 = K_75203; needObject(t166740); Value L3_75208 = get(t166740, NM(186), SITE(111555)); Value gold2_75209 = ({ const Value t166741[] = {listed({Value(216.0), Value(162.0), Value(66.0)})}; call(mat5_75207, undefined, t166741, uint32_t(1)); }); Value red_75210 = ({ const Value t166742[] = {listed({Value(182.0), Value(84.0), Value(52.0)})}; call(mat5_75207, undefined, t166742, uint32_t(1)); }); Value rim4_75211 = ({ const Value t166743[] = {listed({Value(98.0), Value(119.0), Value(85.0)})}; call(mat5_75207, undefined, t166743, uint32_t(1)); }); Value w_75212 = ({ const Value t166744[] = {listed({Value(236.0), Value(222.0), Value(186.0)})}; call(mat5_75207, undefined, t166744, uint32_t(1)); });
(void)({ const Value t166745 = P15_75206; ({ const Value t166746[] = {Value((-20.0)), Value(0.0), Value(40.0), Value(1.3), ({ const Value t166747[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_75207, undefined, t166747, uint32_t(1)); })}; invoke(t166745, NM(107), SITE(111556), t166746, uint32_t(5)); }); });
(void)({ const Value t166748 = P15_75206; ({ const Value t166749[] = {Value((-17.0)), Value(1.3), Value(34.0), Value(1.0), w_75212}; invoke(t166748, NM(107), SITE(111557), t166749, uint32_t(5)); }); });
(void)({ const Value t166750 = P15_75206; ({ const Value t166751[] = {({ const Value t166754 = ({ const Value t166752 = global(NM(169), SITE(111558)); ({ const Value t166753[] = {made(SHAPE(12), {Value(21.0)}), Value(function(w12214, "", 2, {}, 2))}; invoke(t166752, NM(125), SITE(111559), t166753, uint32_t(2)); }); }); ({ const Value t166755[] = {listed({listed({listed({Value((-20.0)), Value(2.2)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(2.2)}), listed({Value(20.0), Value(2.2)})})})}; invoke(t166754, NM(402), SITE(111560), t166755, uint32_t(1)); }); }), gold2_75209, Value(1.4)}; invoke(t166750, NM(261), SITE(111561), t166751, uint32_t(3)); }); });
(void)({ const Value t166756 = P15_75206; ({ const Value t166757[] = {Value((-12.0)), Value(2.3), Value(24.0), Value(6.6), w_75212}; invoke(t166756, NM(107), SITE(111562), t166757, uint32_t(5)); }); });
{ double e_75216 = 0.0;
for (; (e_75216 < 8.0); (e_75216 = (e_75216 + 1.0))) {
{
double x_75217 = ((-13.8) + (e_75216 * 3.94));
(void)({ const Value t166759 = P15_75206; ({ const Value t166760[] = {Value((x_75217 - 0.28)), Value(2.3), Value(0.56), Value(6.6), gold2_75209}; invoke(t166759, NM(107), SITE(111563), t166760, uint32_t(5)); }); });
(void)({ const Value t166761 = P15_75206; ({ const Value t166762[] = {listed({listed({Value((x_75217 - 0.7)), Value(8.9)}), listed({Value(x_75217), Value(7.7)}), listed({Value((x_75217 + 0.7)), Value(8.9)})}), gold2_75209, Value(false)}; invoke(t166761, NM(260), SITE(111564), t166762, uint32_t(3)); }); });
}
} }
for (Walk t166763(listed({Value((-8.0)), Value((-4.0)), Value(4.0), Value(8.0)})); t166763.next();) { Value x_75218 = t166763.now();
{
(void)({ const Value t166764 = P15_75206; ({ const Value t166765[] = {Value((num(x_75218) - 0.75)), Value(3.2), Value(1.5), Value(3.4), ({ const Value t166766[] = {listed({Value(128.0), Value(58.0), Value(44.0)})}; call(mat5_75207, undefined, t166766, uint32_t(1)); })}; invoke(t166764, NM(107), SITE(111565), t166765, uint32_t(5)); }); });
(void)({ const Value t166767 = P15_75206; ({ const Value t166768[] = {listed({listed({Value((num(x_75218) - 0.95)), Value(6.6)}), listed({x_75218, Value(8.2)}), listed({add(x_75218, Value(0.95)), Value(6.6)})}), gold2_75209}; invoke(t166767, NM(260), SITE(111566), t166768, uint32_t(2)); }); });
}
}
(void)({ const Value t166769 = P15_75206; ({ const Value t166770[] = {Value((-1.4)), Value(2.3), Value(2.8), Value(4.6), ({ const Value t166771 = K_75203; ({ const Value t166772[] = {({ const Value t166773 = K_75203; ({ const Value t166774[] = {({ const Value t166775 = L3_75208; ({ const Value t166776[] = {listed({Value(92.0), Value(48.0), Value(38.0)})}; invoke(t166775, NM(282), SITE(111567), t166776, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.8 * num(get(L3_75208, NM(218), SITE(111568)))))}; invoke(t166773, NM(249), SITE(111569), t166774, uint32_t(3)); }); })}; invoke(t166771, NM(248), SITE(111570), t166772, uint32_t(1)); }); })}; invoke(t166769, NM(107), SITE(111571), t166770, uint32_t(5)); }); });
(void)({ const Value t166777 = P15_75206; ({ const Value t166778[] = {listed({listed({Value((-1.8)), Value(6.9)}), listed({Value(0.0), Value(9.2)}), listed({Value(1.8), Value(6.9)})}), gold2_75209}; invoke(t166777, NM(260), SITE(111572), t166778, uint32_t(2)); }); });

(void)f12215(17.6, 8.6, 3.0, 0.55, P15_75206, red_75210, rim4_75211, T5_75205, gold2_75209);
(void)f12215(14.0, 11.0, 3.2, 0.5, P15_75206, red_75210, rim4_75211, T5_75205, gold2_75209);
(void)({ const Value t166779 = P15_75206; ({ const Value t166780[] = {listed({listed({Value((-7.4)), Value(11.4)}), listed({Value(0.0), Value(20.4)}), listed({Value(7.4), Value(11.4)})}), gold2_75209}; invoke(t166779, NM(260), SITE(111573), t166780, uint32_t(2)); }); });
(void)({ const Value t166781 = P15_75206; ({ const Value t166782[] = {listed({listed({Value((-5.8)), Value(11.8)}), listed({Value(0.0), Value(18.8)}), listed({Value(5.8), Value(11.8)})}), red_75210}; invoke(t166781, NM(260), SITE(111574), t166782, uint32_t(2)); }); });
(void)({ const Value t166783 = P15_75206; ({ const Value t166784[] = {listed({listed({Value((-1.6)), Value(13.0)}), listed({Value(0.0), Value(16.0)}), listed({Value(1.6), Value(13.0)})}), gold2_75209, Value(false)}; invoke(t166783, NM(260), SITE(111575), t166784, uint32_t(3)); }); });
for (Walk t166785(listed({Value((-1.0)), Value(1.0)})); t166785.next();) { Value d_75224 = t166785.now();
(void)({ const Value t166786 = P15_75206; ({ const Value t166787[] = {listed({listed({Value((num(d_75224) * 7.4)), Value(11.4)}), listed({Value((num(d_75224) * 8.8)), Value(11.6), Value((num(d_75224) * 9.1)), Value(13.6)})}), null, gold2_75209, Value(Jmax(1.4, (0.24 * num(get(T5_75205, NM(250), SITE(111576))))))}; invoke(t166786, NM(501), SITE(111577), t166787, uint32_t(4)); }); });
}
(void)({ const Value t166788 = P15_75206; ({ const Value t166789[] = {listed({listed({Value((-1.1)), Value(19.4)}), listed({Value((-0.5)), Value(23.0)}), listed({Value(0.0), Value(28.5)}), listed({Value(0.5), Value(23.0)}), listed({Value(1.1), Value(19.4)})}), gold2_75209}; invoke(t166788, NM(260), SITE(111578), t166789, uint32_t(2)); }); });
if (less(get(L3_75208, NM(218), SITE(111579)), Value(0.02), 1)) {
{
(void)({ const Value t166790[] = {K_75203, ({ const Value t166791 = P15_75206; ({ const Value t166792[] = {Value(0.0)}; invoke(t166791, NM(108), SITE(111580), t166792, uint32_t(1)); }); }), ({ const Value t166793 = P15_75206; ({ const Value t166794[] = {Value(9.0)}; invoke(t166793, NM(256), SITE(111581), t166794, uint32_t(1)); }); }), Value((24.0 * num(get(T5_75205, NM(250), SITE(111582))))), listed({Value(255.0), Value(190.0), Value(90.0)}), Value((0.24 * num(get(L3_75208, NM(218), SITE(111583)))))}; call(G.glow3_2428, undefined, t166790, uint32_t(6)); });
(void)({ const Value t166795[] = {K_75203, P15_75206, ({ const Value t166796 = global(NM(169), SITE(111584)); ({ const Value t166797[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12216, "", 2, {}, 2))}; invoke(t166796, NM(125), SITE(111585), t166797, uint32_t(2)); }); }), G.WARM13_2387, Value(1.0), Value(2.0)}; call(G.lampRow_2482, undefined, t166795, uint32_t(6)); });
}
}
for (Walk t166798(listed({Value((-1.0)), Value(1.0)})); t166798.next();) { Value d_75227 = t166798.now();
{
(void)({ const Value t166799 = P15_75206; ({ const Value t166800[] = {listed({listed({listed({Value((num(d_75227) * 19.0)), Value(0.0)}), listed({Value((num(d_75227) * 19.0)), Value(8.0)})})}), gold2_75209, Value(1.6)}; invoke(t166799, NM(261), SITE(111586), t166800, uint32_t(3)); }); });
(void)({ const Value t166801 = P15_75206; ({ const Value t166802[] = {listed({listed({Value((num(d_75227) * 19.0)), Value(8.0)}), listed({Value(((num(d_75227) * 19.0) + 1.5)), Value((7.7 + (0.1 * std::sin((num(get(K_75203, NM(148), SITE(111587))) * 2.6)))))}), listed({Value(((num(d_75227) * 19.0) + 1.3)), Value(6.6)}), listed({Value(((num(d_75227) * 19.0) + 1.6)), Value(5.4)}), listed({Value((num(d_75227) * 19.0)), Value(5.6)})}), ({ const Value t166803[] = {(less(d_75227, Value(0.0), 1) ? listed({Value(214.0), Value(150.0), Value(60.0)}) : listed({Value(70.0), Value(96.0), Value(160.0)}))}; call(mat5_75207, undefined, t166803, uint32_t(1)); })}; invoke(t166801, NM(260), SITE(111588), t166802, uint32_t(2)); }); });
}
}
if ((less(get(K_75203, NM(127), SITE(111589)), Value(5.5), 1) && less(get(K_75203, NM(127), SITE(111590)), Value(18.5), 0))) {
{ double e_75228 = 0.0;
for (; (e_75228 < 4.0); (e_75228 = (e_75228 + 1.0))) {
(void)({ const Value t166805 = K_75203; ({ const Value t166806[] = {Value(({ double t166807 = (num(get(i_75204, NM(77), SITE(111591))) - 6.0); (t166807 + (e_75228 * 3.4)); })), Value((num(get(i_75204, NM(133), SITE(111592))) - 1.2)), ({ Obj* t166808 = object(3); copyInto(t166808, ({ const Value t166809 = K_75203; ({ const Value t166810[] = {Value(double(i32(num(({ Value t166811 = get(i_75204, NM(131), SITE(111593)); add(t166811, Value(e_75228)); }))) & i32(4095.0)))}; invoke(t166809, NM(368), SITE(111594), t166810, uint32_t(1)); }); })); copyInto(t166808, ((e_75228 < 3.0) ? made(SHAPE(1852), {TX(8129), TX(8129), TX(7877)}) : Value(object()))); t166808->put(NM(139), Value((truthy(double(i32(e_75228) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t166808}; })}; invoke(t166805, NM(151), SITE(111595), t166806, uint32_t(3)); }); });
} }
}
return undefined;
}
// vn 83099
Value w12243(const Call& c) { (void)c;     Value k_75342 = c[0]; 
return listed({listed({TX(8231), TX(8232), TX(8233), TX(8234), TX(8235), TX(8236), TX(8237), TX(8238), TX(8239), TX(8240), TX(8241)}), (equal(k_75342, TX(1950)) ? listed({TX(8242), TX(8243), TX(8244), TX(8245), TX(8246), TX(8247)}) : ((equal(k_75342, TX(8260)) || equal(k_75342, TX(197))) ? listed({TX(8248), TX(8249), TX(8250), TX(8251), TX(8252)}) : (equal(k_75342, TX(8259)) ? listed({TX(8253), TX(8254), TX(8255), TX(8256)}) : listed({TX(8257), TX(8258), TX(8254), TX(8256), TX(8255)}))))});
}
// function 83881
Value w12272(const Call& c) { Globals& G = *now_; (void)c;     Value K_75368 = c[0]; Value n3_75369 = c[1]; Value z_75370 = c[2]; Value l_75371 = restArgs(c, 3); 
(void)({ const Value t166993 = G.more4_2530; ({ Arr* t166994 = array(4); t166994->push(K_75368); t166994->push(n3_75369); t166994->push(z_75370); spread(t166994, l_75371); const Value t166994r = invoke(t166993, NM(499), SITE(111645), t166994->a, uint32_t(t166994->n)); keep(t166994); t166994r; }); });
if ((equal(get(({ Value t166995 = get(K_75368, NM(389), SITE(111646)); element(t166995, get(K_75368, NM(390), SITE(111647))); }), NM(116), SITE(111648)), TX(2030)) || equal(get(({ Value t166996 = get(K_75368, NM(389), SITE(111649)); element(t166996, get(K_75368, NM(392), SITE(111650))); }), NM(116), SITE(111651)), TX(2030)))) {
(void)({ const Value t166997[] = {K_75368, z_75370}; call(G.back_2620, undefined, t166997, uint32_t(2)); });
}
return undefined;
}
// f3 87383
Value f12541(Value q2_77146, Value mat5_77139) { 
return ({ const Value t172165[] = {q2_77146}; call(mat5_77139, undefined, t172165, uint32_t(1)); });
}
// function 87957
Value w12595(const Call& c) { (void)c;   const Value x_77559 = c.fn->held_()[0];  Value __77560 = c[0]; Value e_77561 = c[1]; 
return listed({listed({(truthy(double(i32(num(e_77561)) & i32(1.0))) ? add(Value((-12.0)), x_77559) : Value((num(x_77559) - 4.0))), Value((11.0 + (num(e_77561) * 9.0)))}), listed({Value((truthy(double(i32(num(e_77561)) & i32(1.0))) ? (num(x_77559) - 4.0) : (num(x_77559) - 12.0))), Value((20.0 + (num(e_77561) * 9.0)))})});
}
// function 88014
Value w12607(const Call& c) { (void)c;     Value x_77616 = c[0]; 
return f12605(listed({listed({x_77616, Value(0.4)}), listed({x_77616, Value(13.0)})}));
}
// function 88299
Value w12636(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_77816 = c.fn->held_()[0]; const double dir_77818 = num(c.fn->held_()[1]); const Value u_77819 = c.fn->held_()[2]; const Value K_77815 = c.fn->held_()[3]; const Value T5_77817 = c.fn->held_()[4]; const Value f3_77821 = c.fn->held_()[5];   
Value X_77822 = ({ Value t174329 = get(q2_77816, NM(77), SITE(115924)); add(t174329, Value((dir_77818 * num(u_77819)))); }); const Value t174331 = listOf(({ const Value t174330[] = {K_77815, X_77822, get(q2_77816, NM(133), SITE(115925))}; call(G.foot4_2473, undefined, t174330, uint32_t(3)); })); Value x_77823 = element(t174331, 0.0); Value y_77824 = element(t174331, 1.0); Value m3_77825 = element(t174331, 2.0); Value P15_77826 = ({ const Value t174332[] = {K_77815, x_77823, y_77824, m3_77825, get(T5_77817, NM(254), SITE(115926)), Value(dir_77818)}; call(G.pen5_2427, undefined, t174332, uint32_t(6)); }); Value w_77827 = ({ const Value t174333[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_77821, undefined, t174333, uint32_t(1)); }); Value red_77828 = ({ const Value t174334[] = {listed({Value(168.0), Value(52.0), Value(50.0)})}; call(f3_77821, undefined, t174334, uint32_t(1)); });
(void)({ const Value t174335 = K_77815; ({ const Value t174336[] = {TX(1033), add(X_77822, Value((dir_77818 * 3.4))), get(q2_77816, NM(133), SITE(115927)), made(SHAPE(1870), {Value(dir_77818), Value((num(u_77819) * 1.6)), get(K_77815, NM(148), SITE(115928)), ({ Value t174337 = listed({TX(6630), TX(7500), TX(7501)}); element(t174337, Jmod(double(i32(num(get(q2_77816, NM(135), SITE(115929)))) & i32(1023.0)), 3.0)); }), TX(675)})}; invoke(t174335, NM(973), SITE(115930), t174336, uint32_t(4)); }); });
(void)({ const Value t174338 = P15_77826; ({ const Value t174339[] = {listed({listed({listed({Value(1.2), Value(0.8)}), listed({Value(3.9), Value(1.04)})})}), ({ const Value t174340[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_77821, undefined, t174340, uint32_t(1)); }), Value(Jmax(1.3, (0.08 * num(m3_77825))))}; invoke(t174338, NM(261), SITE(115931), t174339, uint32_t(3)); }); });
(void)({ const Value t174341 = P15_77826; ({ const Value t174342[] = {listed({listed({Value((-1.9)), Value(0.7)}), listed({Value((-2.2)), Value(1.3)}), listed({Value((-1.3)), Value(1.2)}), listed({Value((-1.1)), Value(0.86)}), listed({Value(0.2), Value(0.86)}), listed({Value(0.4), Value(1.3)}), listed({Value(1.1), Value(1.3)}), listed({Value(1.3), Value(0.7)})}), w_77827}; invoke(t174341, NM(501), SITE(115932), t174342, uint32_t(2)); }); });
(void)({ const Value t174343 = P15_77826; ({ const Value t174344[] = {Value((-1.9)), Value(1.2), Value(0.7), Value(0.14), red_77828, Value(false)}; invoke(t174343, NM(107), SITE(115933), t174344, uint32_t(6)); }); });
(void)({ const Value t174345 = P15_77826; ({ const Value t174346[] = {listed({listed({listed({Value((-1.9)), Value(1.2)}), listed({Value((-1.9)), Value(2.5)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.5)})})}), ({ const Value t174347[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_77821, undefined, t174347, uint32_t(1)); }), Value(1.2)}; invoke(t174345, NM(261), SITE(115934), t174346, uint32_t(3)); }); });
(void)({ const Value t174348 = P15_77826; ({ const Value t174349[] = {listed({listed({Value((-2.2)), Value(2.4)}), listed({Value((-1.6)), Value(2.8)}), listed({Value(0.9), Value(2.8)}), listed({Value(1.4), Value(2.4)})}), red_77828}; invoke(t174348, NM(260), SITE(115935), t174349, uint32_t(2)); }); });
if (less(m3_77825, Value(4.0), 1)) {
(void)({ const Value t174350 = P15_77826; ({ const Value t174351[] = {listed({({ const Value t174352 = global(NM(169), SITE(115936)); ({ const Value t174353[] = {made(SHAPE(12), {Value(19.0)}), Value(function(w12637, "", 2, {}, 2))}; invoke(t174352, NM(125), SITE(115937), t174353, uint32_t(2)); }); })}), w_77827, Value(1.0)}; invoke(t174350, NM(261), SITE(115938), t174351, uint32_t(3)); }); });
}
for (Walk t174354(listed({listed({Value((-1.3)), Value(0.56)}), listed({Value(0.9), Value(0.46)})})); t174354.next();) { const Value t174355 = listOf(t174354.now()); Value a__77831 = element(t174355, 0.0); Value r_77832 = element(t174355, 1.0);
{
const Value t174356 = K_77815; needObject(t174356); Value c2_77833 = get(t174356, NM(154), SITE(115939));
(void)({ const Value t174357 = c2_77833; invoke(t174357, NM(174), SITE(115940), nullptr, uint32_t(0)); });
(void)({ const Value t174358 = c2_77833; ({ const Value t174359[] = {({ const Value t174360 = P15_77826; ({ const Value t174361[] = {a__77831}; invoke(t174360, NM(108), SITE(115941), t174361, uint32_t(1)); }); }), ({ const Value t174362 = P15_77826; ({ const Value t174363[] = {r_77832}; invoke(t174362, NM(256), SITE(115942), t174363, uint32_t(1)); }); }), Value((num(r_77832) * num(m3_77825))), Value(0.0), Value(G.TAU44_2726)}; invoke(t174358, NM(190), SITE(115943), t174359, uint32_t(5)); }); });
(void)({ const Value t174365 = ({ const Value t174364[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; call(f3_77821, undefined, t174364, uint32_t(1)); }); set(c2_77833, NM(173), t174365, SITE(115944)); t174365; });
(void)({ const double t174366 = Jmax(1.2, (0.09 * num(m3_77825))); set(c2_77833, NM(177), Value(t174366), SITE(115945)); t174366; });
(void)({ const Value t174367 = c2_77833; invoke(t174367, NM(178), SITE(115946), nullptr, uint32_t(0)); });
(void)({ const double t174368 = 0.8; set(c2_77833, NM(177), Value(t174368), SITE(115947)); t174368; });
(void)({ const Value t174369 = c2_77833; invoke(t174369, NM(174), SITE(115948), nullptr, uint32_t(0)); });
{ double e_77834 = 0.0;
for (; (e_77834 < 4.0); (e_77834 = (e_77834 + 1.0))) {
{
double g_77835 = ({ double t174371 = (num(u_77819) / num(r_77832)); (t174371 + ((e_77834 * M_PI) / 4.0)); });
(void)({ const Value t174372 = c2_77833; ({ const Value t174373[] = {({ const Value t174374 = P15_77826; ({ const Value t174375[] = {Value((num(a__77831) - (std::cos(g_77835) * num(r_77832))))}; invoke(t174374, NM(108), SITE(115949), t174375, uint32_t(1)); }); }), ({ const Value t174376 = P15_77826; ({ const Value t174377[] = {Value((num(r_77832) - (std::sin(g_77835) * num(r_77832))))}; invoke(t174376, NM(256), SITE(115950), t174377, uint32_t(1)); }); })}; invoke(t174372, NM(181), SITE(115951), t174373, uint32_t(2)); }); });
(void)({ const Value t174378 = c2_77833; ({ const Value t174379[] = {({ const Value t174380 = P15_77826; ({ const Value t174381[] = {add(a__77831, Value((std::cos(g_77835) * num(r_77832))))}; invoke(t174380, NM(108), SITE(115952), t174381, uint32_t(1)); }); }), ({ const Value t174382 = P15_77826; ({ const Value t174383[] = {add(r_77832, Value((std::sin(g_77835) * num(r_77832))))}; invoke(t174382, NM(256), SITE(115953), t174383, uint32_t(1)); }); })}; invoke(t174378, NM(180), SITE(115954), t174379, uint32_t(2)); }); });
}
} }
(void)({ const Value t174384 = c2_77833; invoke(t174384, NM(178), SITE(115955), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t174385[] = {K_77815, P15_77826, Value(0.7), Value(1.24), ({ const Value t174386[] = {listed({Value(52.0), Value(54.0), Value(64.0)})}; call(f3_77821, undefined, t174386, uint32_t(1)); }), ({ const Value t174387[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_77821, undefined, t174387, uint32_t(1)); })}; call(G.body_2745, undefined, t174385, uint32_t(6)); });
(void)({ const Value t174388 = P15_77826; ({ const Value t174389[] = {Value(0.54), Value(2.08), Value(0.34), Value(0.2), ({ const Value t174390[] = {listed({Value(42.0), Value(42.0), Value(46.0)})}; call(f3_77821, undefined, t174390, uint32_t(1)); }), Value(false)}; invoke(t174388, NM(107), SITE(115956), t174389, uint32_t(6)); }); });
(void)({ const Value t174391[] = {K_77815, P15_77826, Value((-1.5)), Value(1.26), ({ const Value t174392[] = {({ Value t174393 = G.SHADE_2667; element(t174393, Jmod(double(i32(num(get(q2_77816, NM(135), SITE(115957)))) & i32(1023.0)), 6.0)); })}; call(f3_77821, undefined, t174392, uint32_t(1)); }), ({ const Value t174394[] = {listed({Value(212.0), Value(170.0), Value(138.0)})}; call(f3_77821, undefined, t174394, uint32_t(1)); })}; call(G.body_2745, undefined, t174391, uint32_t(6)); });
(void)({ const Value t174395[] = {K_77815, P15_77826, Value((-0.9)), Value(1.2), ({ const Value t174396[] = {({ Value t174397 = G.SHADE_2667; element(t174397, Jmod((double(i32(num(get(q2_77816, NM(135), SITE(115958)))) & i32(1023.0)) + 2.0), 6.0)); })}; call(f3_77821, undefined, t174396, uint32_t(1)); }), ({ const Value t174398[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_77821, undefined, t174398, uint32_t(1)); })}; call(G.body_2745, undefined, t174395, uint32_t(6)); });
(void)({ const Value t174399[] = {K_77815, P15_77826, listed({listed({Value(1.2), Value(1.7)})}), G.WARM18_2728, Value(1.0), Value(3.0)}; call(G.lampRow_2482, undefined, t174399, uint32_t(6)); });
return undefined;
}
// warm11 88816
Value w12691(const Call& c) { Globals& G = *now_; (void)c;     Value e_78056 = c[0]; 
return ({ const Value t174960 = ({ const Value t174959[] = {e_78056}; call(G.fair3_2812, undefined, t174959, uint32_t(1)); }); !truthy(t174960) ? t174960 : Value(less(get(get(e_78056, NM(145), SITE(116285)), NM(129), SITE(116286)), Value(19.0), 1)); });
}
// function 88987
Value w12706(const Call& c) { (void)c;     Value e_78106 = c[0]; 
return Value(less(get(get(e_78106, NM(145), SITE(116295)), NM(128), SITE(116296)), Value(0.3), 0));
}
// function 89430
Value w12734(const Call& c) { Globals& G = *now_; (void)c;     Value e_78134 = c[0]; 
return ({ const Value t175020 = ({ const Value t175019[] = {e_78134}; call(G.day15_2810, undefined, t175019, uint32_t(1)); }); !truthy(t175020) ? t175020 : Value(less(get(get(e_78134, NM(145), SITE(116326)), NM(128), SITE(116327)), Value(0.3), 0)); });
}
// r 90690
Value f12861(Value i_78702, Value sd_78693) { Globals& G = *now_; 
return ({ const Value t175994[] = {sd_78693, Value(60.0), i_78702}; call(G.hash_228, undefined, t175994, uint32_t(3)); });
}
// class 91191
Value w12920(const Call& c) { Globals& G = *now_; (void)c;     Value E2_78981 = c[0]; 
if ((!truthy(get(E2_78981, NM(278), SITE(117251))) || less(get(E2_78981, NM(950), SITE(117252)), Value(0.4), 0))) {
return undefined;
}
(void)({ const Value t176711 = E2_78981; ({ const Value t176712[] = {Value(1.0), Value((-2.2)), made(SHAPE(1885), {TX(511), Value(1.0), Value(0.0)})}; invoke(t176711, NM(936), SITE(117253), t176712, uint32_t(3)); }); });
{ double k_78982 = 0.0;
for (; (k_78982 < 6.0); (k_78982 = (k_78982 + 1.0))) {
(void)({ const Value t176714[] = {E2_78981, Value((2.0 + k_78982)), Value(((-0.8) + (k_78982 * 0.62))), made(SHAPE(1895), {({ Value t176715 = listed({TX(64), TX(835), TX(62), TX(64), TX(835), TX(977)}); element(t176715, k_78982); }), Value((-1.0)), TX(884)})}; call(G.kid2_2921, undefined, t176714, uint32_t(4)); });
} }
return undefined;
}
// pong 91242
Value w12926(const Call& c) { Globals& G = *now_; (void)c;     Value E2_79007 = c[0]; 
(void)({ const Value t176778 = E2_79007; ({ const Value t176779[] = {TX(8613), Value(0.0), Value(0.0), Value(3.4), Value(1.2)}; invoke(t176778, NM(466), SITE(117293), t176779, uint32_t(5)); }); });
if (less(get(E2_79007, NM(950), SITE(117294)), Value(0.25), 0)) {
return undefined;
}
double T5_79008 = 1.1; Value b_79009 = ({ const Value t176780[] = {get(E2_79007, NM(147), SITE(117295)), Value(T5_79008)}; call(G.flight2_2917, undefined, t176780, uint32_t(2)); }); double l_79010 = double(i32(num(get(b_79009, NM(140), SITE(117296)))) & i32(1.0)); Value u_79011 = (truthy(l_79010) ? Value((1.0 - num(get(b_79009, NM(878), SITE(117297))))) : get(b_79009, NM(878), SITE(117298)));
(void)({ const Value t176781 = E2_79007; ({ const Value t176782[] = {Value(1.0), Value((-1.9)), made(SHAPE(1902), {TX(3977), Value(1.0), Value(0.0), Value(0.0)})}; invoke(t176781, NM(936), SITE(117299), t176782, uint32_t(3)); }); });
(void)({ const Value t176783 = E2_79007; ({ const Value t176784[] = {Value(2.0), Value(1.9), made(SHAPE(1902), {TX(3977), Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t176783, NM(936), SITE(117300), t176784, uint32_t(3)); }); });
(void)({ const Value t176785[] = {E2_79007, ({ const Value t176786[] = {Value((-1.5)), Value(1.5), u_79011}; call(G.mix3_225, undefined, t176786, uint32_t(3)); }), add(Value(0.95), get(b_79009, NM(197), SITE(117301))), G.WHITE18_2895, Value(0.045)}; call(G.ball3_2920, undefined, t176785, uint32_t(5)); });
return undefined;
}
// remember 91501
Value w12951(const Call& c) { Globals& G = *now_; (void)c;     Value w_79102 = c[0]; Value k_79103 = c[1]; Value make6_79104 = c[2]; 
Value m3_79105 = ({ const Value t176970 = G.places_2937; ({ const Value t176971[] = {w_79102}; invoke(t176970, NM(191), SITE(117428), t176971, uint32_t(1)); }); });
if (!truthy(m3_79105)) {
(void)({ const Value t176972 = G.places_2937; ({ const Value t176973[] = {w_79102, (m3_79105 = construct(global(NM(412), SITE(117429)), nullptr, uint32_t(0)))}; invoke(t176972, NM(194), SITE(117430), t176973, uint32_t(2)); }); });
}
Value q2_79106 = ({ const Value t176974 = m3_79105; ({ const Value t176975[] = {k_79103}; invoke(t176974, NM(191), SITE(117431), t176975, uint32_t(1)); }); });
if (!truthy(q2_79106)) {
{
if (less(get(m3_79105, NM(192), SITE(117432)), Value(24.0), 1)) {
(void)({ const Value t176976 = m3_79105; ({ const Value t176977[] = {get(({ const Value t176979 = ({ const Value t176978 = m3_79105; invoke(t176978, NM(458), SITE(117433), nullptr, uint32_t(0)); }); invoke(t176979, NM(514), SITE(117434), nullptr, uint32_t(0)); }), NM(515), SITE(117435))}; invoke(t176976, NM(516), SITE(117436), t176977, uint32_t(1)); }); });
}
(void)({ const Value t176980 = m3_79105; ({ const Value t176981[] = {k_79103, (q2_79106 = call(make6_79104, undefined, nullptr, uint32_t(0)))}; invoke(t176980, NM(194), SITE(117437), t176981, uint32_t(2)); }); });
}
}
return q2_79106;
}
// may 91513
Value w12959(const Call& c) { (void)c;   const Value h4_79108 = c.fn->held_()[0]; const Value w_79107 = c.fn->held_()[1];  Value X_79116 = c[0]; Value z_79117 = c[1]; 
return Value((f3126(h4_79108, X_79116, z_79117, get(w_79107, NM(131), SITE(117450))) - 10.0));
}
// choose 91526
Value w12967(const Call& c) { (void)c;     Value l_79127 = c[0]; Value r_79128 = c[1]; 
double q2_79129 = (num(r_79128) * num(({ const Value t177000 = l_79127; ({ const Value t177001[] = {Value(function(w12968, "", 2, {}, 2)), Value(0.0)}; invoke(t177000, NM(459), SITE(117466), t177001, uint32_t(2)); }); })));
for (Walk t177002(l_79127); t177002.next();) { Value e_79132 = t177002.now();
if (((q2_79129 = ({ double t177003 = q2_79129; (t177003 - num(element(e_79132, 1.0))); })) < 0.0)) {
return element(e_79132, 0.0);
}
}
return element(element(l_79127, 0.0), 0.0);
}
// measures 94697
Value w13102(const Call& c) { (void)c;     Value B13_79691 = c[0]; 
return made(SHAPE(1927), {({ const Value t178392[] = {Value(900.0), Value(900.0), Value(190.0), TX(1464), TX(2463), TX(94)}; call(B13_79691, undefined, t178392, uint32_t(6)); }), ({ const Value t178393[] = {Value(80.0), Value(16.0), Value(12.0), TX(1811), TX(1479), TX(2463)}; call(B13_79691, undefined, t178393, uint32_t(6)); }), ({ const Value t178394[] = {Value(184.0), Value(60.0), Value(62.0), TX(1811), TX(1464), TX(2463)}; call(B13_79691, undefined, t178394, uint32_t(6)); }), ({ const Value t178395[] = {Value(120.0), Value(10.0), Value(30.0), TX(8646), TX(2576)}; call(B13_79691, undefined, t178395, uint32_t(5)); }), ({ const Value t178396[] = {Value(96.0), Value(20.0), Value(26.0), TX(2463), TX(2576), TX(1659)}; call(B13_79691, undefined, t178396, uint32_t(6)); }), ({ const Value t178397[] = {Value(170.0), Value(50.0), Value(18.0), TX(2576), TX(1811), TX(1479)}; call(B13_79691, undefined, t178397, uint32_t(6)); }), ({ const Value t178398[] = {Value(200.0), Value(60.0), Value(90.0), TX(1409)}; call(B13_79691, undefined, t178398, uint32_t(4)); }), ({ const Value t178399[] = {Value(8.0), Value(2.0), Value(2.0), TX(969), TX(2463)}; call(B13_79691, undefined, t178399, uint32_t(5)); }), ({ const Value t178400[] = {Value(15.0), Value(1.0), Value(2.6), TX(969), TX(1479)}; call(B13_79691, undefined, t178400, uint32_t(5)); }), ({ const Value t178401[] = {Value(16.0), Value(2.0), Value(2.2), TX(1479), TX(969)}; call(B13_79691, undefined, t178401, uint32_t(5)); }), ({ const Value t178402[] = {Value(3.0), Value(1.4), Value(7.2), TX(2576), TX(1479)}; call(B13_79691, undefined, t178402, uint32_t(5)); }), ({ const Value t178403[] = {Value(5.0), Value(2.0), Value(1.6), TX(45), TX(969)}; call(B13_79691, undefined, t178403, uint32_t(5)); }), ({ const Value t178404[] = {Value(1.0), Value(1.0), Value(1.95), TX(969)}; call(B13_79691, undefined, t178404, uint32_t(4)); }), ({ const Value t178405[] = {Value(7.0), Value(2.0), Value(2.0), TX(1659), TX(1479)}; call(B13_79691, undefined, t178405, uint32_t(5)); })});
}
// function 96541
Value w13230(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_80411 = c.fn->held_()[0]; const Value K_80408 = c.fn->held_()[1]; const Value P15_80414 = c.fn->held_()[2];  Value t_80415 = c[0]; Value a2_80416 = c[1]; Value b_80417 = c[2]; Value h4_80418 = c[3]; Value col_80419 = c[4]; Value t180287 = c[5]; if (t180287.undef()) t180287 = TX(11); Value al_80420 = t180287; Value t180288 = c[6]; if (t180288.undef()) t180288 = Value(700.0); Value w_80421 = t180288; 
if (((num(h4_80418) * num(m3_80411)) < 3.2)) {
return undefined;
}
const Value t180289 = K_80408; needObject(t180289); Value c2_80422 = get(t180289, NM(154), SITE(119411));
(void)({ const Value t180291 = ({ const Value t180290[] = {Value((num(h4_80418) * num(m3_80411))), w_80421}; call(G.JF_3147, undefined, t180290, uint32_t(2)); }); set(c2_80422, NM(24), t180291, SITE(119412)); t180291; });
(void)({ const Value t180292 = al_80420; set(c2_80422, NM(28), t180292, SITE(119413)); t180292; });
(void)({ const Value t180293 = col_80419; set(c2_80422, NM(25), t180293, SITE(119414)); t180293; });
(void)({ const Value t180294 = c2_80422; ({ const Value t180295[] = {t_80415, ({ const Value t180296 = P15_80414; ({ const Value t180297[] = {a2_80416}; invoke(t180296, NM(108), SITE(119415), t180297, uint32_t(1)); }); }), ({ const Value t180298 = P15_80414; ({ const Value t180299[] = {b_80417}; invoke(t180298, NM(256), SITE(119416), t180299, uint32_t(1)); }); })}; invoke(t180294, NM(29), SITE(119417), t180295, uint32_t(3)); }); });
(void)({ const Value t180300 = TX(12); set(c2_80422, NM(28), t180300, SITE(119418)); t180300; });
return undefined;
}
// twigs 96833
Value w13286(const Call& c) { (void)c;     Value wide4_80704 = c[0]; Value low9_80705 = c[1]; Value rise_80706 = c[2]; 
return Value(function(w13287, "", 1, {rise_80706, wide4_80704, low9_80705}, 2));
}
// function 97000
Value w13313(const Call& c) { (void)c;   const Value mid5_80843 = c.fn->held_()[0];  Value a3_80849 = c[0]; Value b_80850 = c[1]; 
return Value(({ double t181054 = std::fabs((num(get(a3_80849, NM(77), SITE(119742))) - num(mid5_80843))); (t181054 - std::fabs((num(get(b_80850, NM(77), SITE(119743))) - num(mid5_80843)))); }));
}
// steam 97401
Value w13315(const Call& c) { Globals& G = *now_; (void)c;     Value K_80856 = c[0]; Value P15_80857 = c[1]; Value a2_80858 = c[2]; Value b_80859 = c[3]; Value w_80860 = c[4]; Value h4_80861 = c[5]; Value t181068 = c[6]; if (t181068.undef()) t181068 = Value(1.0); Value k_80862 = t181068; Value t181069 = c[7]; if (t181069.undef()) t181069 = Value(0.0); Value seed2_80863 = t181069; Value t181070 = c[8]; if (t181070.undef()) t181070 = null; Value q2_80864 = t181070; 
const Value t181071 = K_80856; needObject(t181071); Value c2_80865 = get(t181071, NM(154), SITE(119747)); double n3_80866 = 8.0; Value wind_80867 = ({ const Value t181072[] = {Value((num(({ const Value t181077 = ({ const Value t181076 = ({ Value t181074; t181074 = ({ const Value t181075 = get(get(K_80856, NM(145), SITE(119748)), NM(288), SITE(119749)); if (t181075.none()) goto L181073; get(t181075, NM(927), SITE(119750)); }); L181073: t181074; }); !t181076.none() ? t181076 : get(get(K_80856, NM(145), SITE(119751)), NM(288), SITE(119752)); }); !t181077.none() ? t181077 : Value(2.0); })) * 0.12)), Value(0.0), Value(1.4)}; call(G.clamp4_224, undefined, t181072, uint32_t(3)); }); Value col_80868 = ({ const Value t181080 = q2_80864; truthy(t181080) ? t181080 : ({ const Value t181078 = K_80856; ({ const Value t181079[] = {get(get(K_80856, NM(186), SITE(119753)), NM(289), SITE(119754)), G.WHITE24_3137, Value((0.25 + (0.5 * num(get(get(K_80856, NM(186), SITE(119755)), NM(278), SITE(119756))))))}; invoke(t181078, NM(249), SITE(119757), t181079, uint32_t(3)); }); }); });
if (truthy(({ const Value t181081[] = {c2_80865, ({ const Value t181082 = P15_80857; ({ const Value t181083[] = {a2_80858}; invoke(t181082, NM(108), SITE(119758), t181083, uint32_t(1)); }); }), ({ const Value t181084 = P15_80857; ({ const Value t181085[] = {b_80859}; invoke(t181084, NM(256), SITE(119759), t181085, uint32_t(1)); }); }), Value(({ Value t181090 = ({ const Value t181086 = P15_80857; ({ const Value t181087[] = {add(a2_80858, Value(((0.7 * num(h4_80861)) * num(wind_80867))))}; invoke(t181086, NM(108), SITE(119760), t181087, uint32_t(1)); }); }); (num(t181090) - num(({ const Value t181088 = P15_80857; ({ const Value t181089[] = {a2_80858}; invoke(t181088, NM(108), SITE(119761), t181089, uint32_t(1)); }); }))); })), Value(({ Value t181095 = ({ const Value t181091 = P15_80857; ({ const Value t181092[] = {add(b_80859, h4_80861)}; invoke(t181091, NM(256), SITE(119762), t181092, uint32_t(1)); }); }); (num(t181095) - num(({ const Value t181093 = P15_80857; ({ const Value t181094[] = {b_80859}; invoke(t181093, NM(256), SITE(119763), t181094, uint32_t(1)); }); }))); })), Value(({ double t181096 = (num(w_80860) * 0.5); (t181096 * num(get(P15_80857, NM(250), SITE(119764)))); })), Value(({ double t181097 = (num(w_80860) * 2.0); (t181097 * num(get(P15_80857, NM(250), SITE(119765)))); })), col_80868, Value((0.5 * num(k_80862)))}; call(G.source_375, undefined, t181081, uint32_t(9)); }))) {
return undefined;
}
if (((num(w_80860) * num(get(P15_80857, NM(250), SITE(119766)))) < 0.8)) {
return undefined;
}
{ double e_80869 = 0.0;
for (; (e_80869 < n3_80866); (e_80869 = (e_80869 + 1.0))) {
{
Value u_80870 = ({ Value t181099 = get(K_80856, NM(148), SITE(119767)); double t181100 = e_80869; f60(t181099, 0.09, t181100, Value(n3_80866), Value((num(seed2_80863) * 0.37))); }); double al_80871 = ({ double t181103 = ({ double t181101 = (0.34 * num(k_80862)); (t181101 * Jpow((1.0 - num(u_80870)), 1.4)); }); (t181103 * num(({ const Value t181102[] = {u_80870, Value(0.0), Value(0.16)}; call(G.ease_227, undefined, t181102, uint32_t(3)); }))); });
if ((al_80871 < 0.01)) {
continue;
}
double r_80872 = ({ double t181104 = (num(w_80860) * (0.5 + (1.5 * num(u_80870)))); (t181104 * num(get(P15_80857, NM(250), SITE(119768)))); }); Value x_80873 = ({ const Value t181105 = P15_80857; ({ const Value t181106[] = {({ Value t181111 = ({ Value t181108 = add(a2_80858, Value((((num(({ const Value t181107[] = {seed2_80863, Value(e_80869)}; call(G.hash_228, undefined, t181107, uint32_t(2)); })) - 0.5) * num(w_80860)) * 0.5))); add(t181108, Value((((num(u_80870) * num(u_80870)) * num(h4_80861)) * num(wind_80867)))); }); add(t181111, Value(({ double t181110 = (0.3 * num(w_80860)); (t181110 * std::sin(({ double t181109 = (num(u_80870) * 5.0); (t181109 + e_80869); }))); }))); })}; invoke(t181105, NM(108), SITE(119769), t181106, uint32_t(1)); }); }); Value y_80874 = ({ const Value t181112 = P15_80857; ({ const Value t181113[] = {add(b_80859, Value((num(u_80870) * num(h4_80861))))}; invoke(t181112, NM(256), SITE(119770), t181113, uint32_t(1)); }); }); Value g_80875 = ({ const Value t181114 = c2_80865; ({ const Value t181115[] = {x_80873, y_80874, Value(0.0), x_80873, y_80874, Value(r_80872)}; invoke(t181114, NM(42), SITE(119771), t181115, uint32_t(6)); }); });
(void)({ const Value t181116 = g_80875; ({ const Value t181117[] = {Value(0.0), ({ const Value t181118 = K_80856; ({ const Value t181119[] = {col_80868, Value(al_80871)}; invoke(t181118, NM(248), SITE(119772), t181119, uint32_t(2)); }); })}; invoke(t181116, NM(43), SITE(119773), t181117, uint32_t(2)); }); });
(void)({ const Value t181120 = g_80875; ({ const Value t181121[] = {Value(0.5), ({ const Value t181122 = K_80856; ({ const Value t181123[] = {col_80868, Value((al_80871 * 0.55))}; invoke(t181122, NM(248), SITE(119774), t181123, uint32_t(2)); }); })}; invoke(t181120, NM(43), SITE(119775), t181121, uint32_t(2)); }); });
(void)({ const Value t181124 = g_80875; ({ const Value t181125[] = {Value(1.0), ({ const Value t181126 = K_80856; ({ const Value t181127[] = {col_80868, Value(0.0)}; invoke(t181126, NM(248), SITE(119776), t181127, uint32_t(2)); }); })}; invoke(t181124, NM(43), SITE(119777), t181125, uint32_t(2)); }); });
(void)({ const Value t181128 = g_80875; set(c2_80865, NM(25), t181128, SITE(119778)); t181128; });
(void)({ const Value t181129 = c2_80865; ({ const Value t181130[] = {Value((num(x_80873) - r_80872)), Value((num(y_80874) - r_80872)), Value((2.0 * r_80872)), Value((2.0 * r_80872))}; invoke(t181129, NM(44), SITE(119779), t181130, uint32_t(4)); }); });
}
} }
return undefined;
}
// storehouse 98901
Value w13381(const Call& c) { Globals& G = *now_; (void)c;     Value K_81177 = c[0]; Value P15_81178 = c[1]; Value a2_81179 = c[2]; Value w_81180 = c[3]; Value s2_81181 = c[4]; 
Value f3_81182 = ({ const Value t181510[] = {K_81177}; call(G.near6_2424, undefined, t181510, uint32_t(1)); });
(void)({ const Value t181511 = P15_81178; ({ const Value t181512[] = {a2_81179, Value(0.0), w_81180, Value(5.6), ({ const Value t181513[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_81182, undefined, t181513, uint32_t(1)); })}; invoke(t181511, NM(107), SITE(119963), t181512, uint32_t(5)); }); });
(void)({ const Value t181514 = P15_81178; ({ const Value t181515[] = {a2_81179, Value(0.0), w_81180, Value(1.9), ({ const Value t181516[] = {listed({Value(62.0), Value(64.0), Value(68.0)})}; call(f3_81182, undefined, t181516, uint32_t(1)); })}; invoke(t181514, NM(107), SITE(119964), t181515, uint32_t(5)); }); });
if (less(get(P15_81178, NM(250), SITE(119965)), Value(4.0), 1)) {
{
Value l_81183 = Value(array());
{ double e_81184 = (-3.0);
for (; ({ double t181518 = e_81184; (t181518 < ((num(w_81180) / 0.8) + 1.0)); }); (e_81184 = (e_81184 + 1.0))) {
(void)({ const Value t181519 = l_81183; ({ const Value t181520[] = {listed({listed({({ const Value t181521[] = {add(a2_81179, Value((e_81184 * 0.8))), a2_81179, add(a2_81179, w_81180)}; call(G.clamp4_224, undefined, t181521, uint32_t(3)); }), ({ const Value t181522[] = {Value((num(a2_81179) - num(add(a2_81179, Value((e_81184 * 0.8)))))), Value(0.0), Value(1.9)}; call(G.clamp4_224, undefined, t181522, uint32_t(3)); })}), listed({({ const Value t181523[] = {add(add(a2_81179, Value((e_81184 * 0.8))), Value(1.9)), a2_81179, add(a2_81179, w_81180)}; call(G.clamp4_224, undefined, t181523, uint32_t(3)); }), ({ const Value t181524[] = {Value(({ Value t181525 = add(a2_81179, w_81180); (num(t181525) - num(add(a2_81179, Value((e_81184 * 0.8))))); })), Value(0.0), Value(1.9)}; call(G.clamp4_224, undefined, t181524, uint32_t(3)); })})}), listed({listed({({ const Value t181526[] = {add(a2_81179, Value((e_81184 * 0.8))), a2_81179, add(a2_81179, w_81180)}; call(G.clamp4_224, undefined, t181526, uint32_t(3)); }), ({ const Value t181527[] = {Value((1.9 - Jmax(0.0, ((-e_81184) * 0.8)))), Value(0.0), Value(1.9)}; call(G.clamp4_224, undefined, t181527, uint32_t(3)); })}), listed({({ const Value t181528[] = {add(add(a2_81179, Value((e_81184 * 0.8))), Value(1.9)), a2_81179, add(a2_81179, w_81180)}; call(G.clamp4_224, undefined, t181528, uint32_t(3)); }), ({ const Value t181529[] = {Value((1.9 - ({ Value t181530 = add(a2_81179, w_81180); (num(t181530) - num(add(a2_81179, Value((e_81184 * 0.8))))); }))), Value(0.0), Value(1.9)}; call(G.clamp4_224, undefined, t181529, uint32_t(3)); })})})}; invoke(t181519, NM(2), SITE(119966), t181520, uint32_t(2)); }); });
} }
(void)({ const Value t181531 = P15_81178; ({ const Value t181532[] = {l_81183, ({ const Value t181533[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; call(f3_81182, undefined, t181533, uint32_t(1)); }), Value(1.0)}; invoke(t181531, NM(261), SITE(119967), t181532, uint32_t(3)); }); });
}
}
(void)({ const Value t181534 = P15_81178; ({ const Value t181535[] = {add(a2_81179, Value((num(w_81180) * 0.38))), Value(0.0), Value((num(w_81180) * 0.24)), Value(2.6), ({ const Value t181536[] = {listed({Value(84.0), Value(66.0), Value(54.0)})}; call(f3_81182, undefined, t181536, uint32_t(1)); })}; invoke(t181534, NM(107), SITE(119968), t181535, uint32_t(5)); }); });
(void)({ const Value t181537 = P15_81178; ({ const Value t181538[] = {add(a2_81179, Value((num(w_81180) * 0.42))), Value(3.6), Value((num(w_81180) * 0.16)), Value(0.9), ({ const Value t181539[] = {listed({Value(70.0), Value(60.0), Value(54.0)})}; call(f3_81182, undefined, t181539, uint32_t(1)); })}; invoke(t181537, NM(107), SITE(119969), t181538, uint32_t(5)); }); });
(void)({ const Value t181540 = P15_81178; ({ const Value t181541[] = {add(a2_81179, Value((num(w_81180) * 0.32))), Value(3.5), Value((num(w_81180) * 0.09)), Value(1.1), ({ const Value t181542[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_81182, undefined, t181542, uint32_t(1)); })}; invoke(t181540, NM(107), SITE(119970), t181541, uint32_t(5)); }); });
(void)({ const Value t181543 = P15_81178; ({ const Value t181544[] = {add(a2_81179, Value((num(w_81180) * 0.59))), Value(3.5), Value((num(w_81180) * 0.09)), Value(1.1), ({ const Value t181545[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_81182, undefined, t181545, uint32_t(1)); })}; invoke(t181543, NM(107), SITE(119971), t181544, uint32_t(5)); }); });
(void)({ const Value t181546[] = {K_81177, P15_81178, add(a2_81179, Value((num(w_81180) / 2.0))), w_81180, Value(5.5), Value(2.0), ({ const Value t181547[] = {({ Value t181549 = G.TILE5_3252; element(t181549, ({ const Value t181548[] = {s2_81181, Value(3.0)}; call(G.mod2_3211, undefined, t181548, uint32_t(2)); })); })}; call(f3_81182, undefined, t181547, uint32_t(1)); }), made(SHAPE(1948), {TX(180), Value(0.5)})}; call(G.roof2_3166, undefined, t181546, uint32_t(8)); });
return undefined;
}
// function 99900
Value w13425(const Call& c) { (void)c;   const double dir_81491 = num(c.fn->held_()[0]);  Value __81496 = c[0]; Value e_81497 = c[1]; 
return f13423(Value((num(e_81497) / 12.0)), dir_81491);
}
// function 100090
Value w13439(const Call& c) { (void)c;   const Value d_81639 = c.fn->held_()[0];  Value q2_81643 = c[0]; 
return Value((less(d_81639, element(q2_81643, 0.0), 3) && less(d_81639, element(q2_81643, 1.0), 0)));
}
// function 100303
Value w13456(const Call& c) { Globals& G = *now_; (void)c;     Value __81787 = c[0]; Value e_81788 = c[1]; 
return listed({Value((27.0 * std::cos(((num(e_81788) * G.TAU54_3136) / 28.0)))), Value(((-1.0) + (1.15 * std::sin(((num(e_81788) * G.TAU54_3136) / 28.0)))))});
}
// veil3 100721
Value w13488(const Call& c) { (void)c;     Value K_82021 = c[0]; 
(void)f3732(K_82021);
(void)f3734(K_82021);
return undefined;
}
// mast3 100805
Value w13503(const Call& c) { Globals& G = *now_; (void)c;     Value K_82079 = c[0]; Value P15_82080 = c[1]; Value a2_82081 = c[2]; Value h4_82082 = c[3]; 
return ({ const Value t183990 = P15_82080; ({ const Value t183991[] = {listed({listed({listed({a2_82081, Value(0.0)}), listed({a2_82081, h4_82082})})}), ({ const Value t183993 = ({ const Value t183992[] = {K_82079}; call(G.near6_2424, undefined, t183992, uint32_t(1)); }); ({ const Value t183994[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(t183993, undefined, t183994, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P15_82080, NM(250), SITE(121246))))))}; invoke(t183990, NM(261), SITE(121247), t183991, uint32_t(3)); }); });
}
// function 100957
Value w13522(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82171 = c.fn->held_()[0]; const Value q2_82172 = c.fn->held_()[1]; const Value C6_82175 = c.fn->held_()[2]; Box* e_82177 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value X_82179 = c[0]; Value d_82180 = c[1]; Value u_82181 = c[2]; 
return ({ const Value t184297 = K_82171; ({ const Value t184298[] = {TX(967), X_82179, get(q2_82172, NM(133), SITE(121404)), made(SHAPE(1653), {d_82180, Value((num(u_82181) * 9.0)), element(C6_82175, ({ const Value t184299[] = {({ Value t184300 = get(q2_82172, NM(135), SITE(121405)); add(t184300, e_82177->v); }), Value(5.0)}; call(G.mod2_3211, undefined, t184299, uint32_t(2)); }))})}; invoke(t184297, NM(973), SITE(121406), t184298, uint32_t(4)); }); });
}
// function 101535
Value w13584(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82608 = c.fn->held_()[0]; const Value q2_82609 = c.fn->held_()[1]; const Value T5_82610 = c.fn->held_()[2];  Value X_82611 = c[0]; Value d_82612 = c[1]; Value u_82613 = c[2]; 
(void)({ const Value t185622 = K_82608; ({ const Value t185623[] = {X_82611, get(q2_82609, NM(133), SITE(122221)), ({ Obj* t185624 = object(5); copyInto(t185624, ({ const Value t185625 = K_82608; ({ const Value t185626[] = {get(q2_82609, NM(135), SITE(122222))}; invoke(t185625, NM(368), SITE(122223), t185626, uint32_t(1)); }); })); t185624->put(NM(86), TX(8795)); t185624->put(NM(92), TX(8795)); t185624->put(NM(139), d_82612); t185624->put(NM(136), ({ const Value t185627[] = {u_82613}; call(G.step3_3308, undefined, t185627, uint32_t(1)); })); Value{t185624}; })}; invoke(t185622, NM(151), SITE(122224), t185623, uint32_t(3)); }); });
Value P15_82614 = ({ const Value t185628[] = {K_82608, ({ const Value t185629 = K_82608; ({ const Value t185630[] = {X_82611, get(q2_82609, NM(133), SITE(122225))}; invoke(t185629, NM(311), SITE(122226), t185630, uint32_t(2)); }); }), ({ const Value t185631 = K_82608; ({ const Value t185632[] = {({ const Value t185633 = get(K_82608, NM(144), SITE(122227)); ({ const Value t185634[] = {X_82611}; invoke(t185633, NM(40), SITE(122228), t185634, uint32_t(1)); }); }), get(q2_82609, NM(133), SITE(122229))}; invoke(t185631, NM(312), SITE(122230), t185632, uint32_t(2)); }); }), get(T5_82610, NM(250), SITE(122231)), get(T5_82610, NM(254), SITE(122232)), d_82612}; call(G.pen6_3148, undefined, t185628, uint32_t(6)); });
(void)({ const Value t185635 = P15_82614; ({ const Value t185636[] = {listed({listed({Value((-0.98)), Value(1.02)}), listed({Value((-0.7)), Value(1.2), Value(0.0), Value(1.24)}), listed({Value(0.8), Value(1.24), Value(1.24), Value(1.1)}), listed({Value(0.9), Value(0.9), Value(0.1), Value(0.86)}), listed({Value((-0.7)), Value(0.86), Value((-0.98)), Value(1.02)})}), ({ const Value t185638 = ({ const Value t185637[] = {K_82608}; call(G.near6_2424, undefined, t185637, uint32_t(1)); }); ({ const Value t185639[] = {({ Value t185641 = listed({listed({Value(240.0), Value(236.0), Value(220.0)}), listed({Value(236.0), Value(160.0), Value(60.0)}), listed({Value(120.0), Value(190.0), Value(210.0)})}); element(t185641, ({ const Value t185640[] = {get(q2_82609, NM(135), SITE(122233)), Value(3.0)}; call(G.mod2_3211, undefined, t185640, uint32_t(2)); })); })}; call(t185638, undefined, t185639, uint32_t(1)); }); })}; invoke(t185635, NM(501), SITE(122234), t185636, uint32_t(2)); }); });
(void)({ const Value t185642 = P15_82614; ({ const Value t185643[] = {listed({listed({Value((-0.94)), Value(1.03)}), listed({Value(0.0), Value(1.06), Value(1.18), Value(1.09)})}), null, get(T5_82610, NM(254), SITE(122235))}; invoke(t185642, NM(501), SITE(122236), t185643, uint32_t(3)); }); });
(void)({ const Value t185644 = P15_82614; ({ const Value t185645[] = {listed({listed({Value((-0.9)), Value(0.96)}), listed({Value((-0.98)), Value(0.74)}), listed({Value((-0.7)), Value(0.92)})}), ({ const Value t185647 = ({ const Value t185646[] = {K_82608}; call(G.near6_2424, undefined, t185646, uint32_t(1)); }); ({ const Value t185648[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(t185647, undefined, t185648, uint32_t(1)); }); })}; invoke(t185644, NM(260), SITE(122237), t185645, uint32_t(2)); }); });
return undefined;
}
// softly2 102304
Value w13670(const Call& c) { (void)c;     Value z_83049 = c[0]; Value f3_83050 = c[1]; 
if (less(z_83049, Value(100.0), 0)) {
return ({ const Value t186587[] = {Value(0.0)}; call(f3_83050, undefined, t186587, uint32_t(1)); });
}
double r_83051 = Jmin((num(z_83049) * 0.42), 520.0);
return Value((num(({ Value t186598 = ({ Value t186596 = ({ Value t186594 = ({ Value t186592 = ({ Value t186590 = ({ const Value t186588[] = {Value((-r_83051))}; call(f3_83050, undefined, t186588, uint32_t(1)); }); add(t186590, ({ const Value t186589[] = {Value(((-r_83051) * 0.6))}; call(f3_83050, undefined, t186589, uint32_t(1)); })); }); add(t186592, ({ const Value t186591[] = {Value(((-r_83051) * 0.2))}; call(f3_83050, undefined, t186591, uint32_t(1)); })); }); add(t186594, ({ const Value t186593[] = {Value((r_83051 * 0.2))}; call(f3_83050, undefined, t186593, uint32_t(1)); })); }); add(t186596, ({ const Value t186595[] = {Value((r_83051 * 0.6))}; call(f3_83050, undefined, t186595, uint32_t(1)); })); }); add(t186598, ({ const Value t186597[] = {Value(r_83051)}; call(f3_83050, undefined, t186597, uint32_t(1)); })); })) / 6.0));
}
// paint_ 103182
Value w13719(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at15_83192 = c[0]; Value draw4_83193 = c[1]; 
Box* run__83206 = box();
Value c2_83194 = get(self, NM(116), SITE(122900)); double W9_83195 = 512.0; double H6_83196 = 384.0;
Box* m3_83197 = box(get(at15_83192, NM(250), SITE(122901))); Value box10_83198 = null; double up6_83199 = 0.82;
Box* notes_83200 = box(null); Box* tone3_83201 = box(null); Box* hue3_83202 = box(null); Box* leaf4_83203 = box(null); Box* plumes_83204 = box(null);
Value run9_83205 = Value(function(w13720, "run9", 0, {at15_83192, Value(reinterpret_cast<uint64_t>(run__83206), 0), Value(reinterpret_cast<uint64_t>(plumes_83204), 0)}, 2)); run__83206->v = Value(function(w13723, "run_", 7, {at15_83192, Value(reinterpret_cast<uint64_t>(leaf4_83203), 0), Value(reinterpret_cast<uint64_t>(hue3_83202), 0), Value(reinterpret_cast<uint64_t>(tone3_83201), 0), draw4_83193, Value(reinterpret_cast<uint64_t>(notes_83200), 0), self}, 2));
if (truthy(get(at15_83192, NM(107), SITE(122902)))) {
{
(void)(box10_83198 = get(get(at15_83192, NM(107), SITE(122903)), NM(121), SITE(122904)));
(void)(m3_83197->v = get(get(at15_83192, NM(107), SITE(122905)), NM(250), SITE(122906)));
}
} else {
if (truthy(get(at15_83192, NM(192), SITE(122907)))) {
{
const Value t186873 = listOf(get(at15_83192, NM(192), SITE(122908))); Value a2_83269 = element(t186873, 0.0); Value b_83270 = element(t186873, 1.0); Value q2_83271 = element(t186873, 2.0);
(void)(m3_83197->v = q2_83271);
(void)(box10_83198 = ({ const Value t186876 = listed({Value(((W9_83195 / 2.0) - ({ double t186874 = (num(a2_83269) / 2.0); (t186874 * num(m3_83197->v)); }))), Value(((H6_83196 * up6_83199) - (num(b_83270) * num(m3_83197->v)))), Value(((W9_83195 / 2.0) + ({ double t186875 = (num(a2_83269) / 2.0); (t186875 * num(m3_83197->v)); }))), Value(((H6_83196 * up6_83199) + (5.0 * num(m3_83197->v))))}); ({ const Value t186877[] = {get(global(NM(14), SITE(122909)), NM(15), SITE(122910))}; invoke(t186876, NM(16), SITE(122911), t186877, uint32_t(1)); }); }));
}
} else {
{ double i_83272 = 0.0;
for (; (i_83272 < 4.0); (i_83272 = (i_83272 + 1.0))) {
{
(void)({ const Value t186879 = self; ({ const Value t186880[] = {Value(true)}; invoke(t186879, NM(305), SITE(122912), t186880, uint32_t(1)); }); });
{ Finally fin_186881([&] {
(void)({ const Value t186882 = self; ({ const Value t186883[] = {Value(false)}; invoke(t186882, NM(305), SITE(122913), t186883, uint32_t(1)); }); });
});
{
(void)({ const Value t186884[] = {c2_83194, Value(W9_83195), Value(H6_83196), m3_83197->v, Value((W9_83195 / 2.0)), Value((H6_83196 * up6_83199)), Value(1.0)}; call(run9_83205, undefined, t186884, uint32_t(7)); });
}
}
(void)(box10_83198 = f3750(c2_83194, W9_83195, H6_83196, (truthy(get(self, NM(341), SITE(122914))) ? 4.0 : 24.0)));
if (!truthy(box10_83198)) {
return null;
}
if (truthy(get(at15_83192, NM(360), SITE(122915)))) {
{
(void)({ Value t186887 = box10_83198; ({ const double t186886 = Jround(((W9_83195 / 2.0) - ({ Value t186885 = get(at15_83192, NM(360), SITE(122916)); (num(t186885) * num(m3_83197->v)); }))); put(t186887, Value(0.0), Value(t186886)); t186886; }); });
(void)({ Value t186890 = box10_83198; ({ const double t186889 = Jround(((W9_83195 / 2.0) + ({ Value t186888 = get(at15_83192, NM(360), SITE(122917)); (num(t186888) * num(m3_83197->v)); }))); put(t186890, Value(2.0), Value(t186889)); t186889; }); });
break;
}
}
bool edge5_83273 = ((less(element(box10_83198, 0.0), Value(1.0), 2) || less(element(box10_83198, 2.0), Value((W9_83195 - 2.0)), 3)) || less(element(box10_83198, 1.0), Value(1.0), 2));
if ((!edge5_83273 || ({ Value t186891 = m3_83197->v; less(t186891, Value((num(get(at15_83192, NM(250), SITE(122918))) * 0.13)), 0); }))) {
break;
}
(void)(m3_83197->v = Value((num(m3_83197->v) * 0.55)));
}
} }
}
}
if (truthy(get(at15_83192, NM(153), SITE(122919)))) {
(void)({ Value t186895 = box10_83198; ({ const double t186894 = ({ Value t186893 = element(box10_83198, 3.0); Jmin(num(t186893), Jround(((H6_83196 * up6_83199) + ({ Value t186892 = get(at15_83192, NM(153), SITE(122920)); (num(t186892) * num(m3_83197->v)); })))); }); put(t186895, Value(3.0), Value(t186894)); t186894; }); });
}
double w_83207 = (({ Value t186896 = element(box10_83198, 2.0); (num(t186896) - num(element(box10_83198, 0.0))); }) + 3.0); double h4_83208 = (({ Value t186897 = element(box10_83198, 3.0); (num(t186897) - num(element(box10_83198, 1.0))); }) + 3.0); double broad2_83209 = (truthy(({ const Value t186899 = get(at15_83192, NM(1570), SITE(122922)); !truthy(t186899) ? t186899 : Value(((w_83207 / num(m3_83197->v)) > 90.0)); })) ? ({ Value t186898 = get(at15_83192, NM(1570), SITE(122921)); (num(t186898) / num(m3_83197->v)); }) : 0.0); Value long5_83210 = ({ const Value t186901 = ({ const double t186900 = broad2_83209; !truthy(t186900) ? Value(t186900) : Value(((w_83207 / num(m3_83197->v)) > 500.0)); }); !truthy(t186901) ? t186901 : Value(((h4_83208 / num(m3_83197->v)) < 40.0)); }); Value most_83211 = (truthy(broad2_83209) ? Value((truthy(long5_83210) ? 4096.0 : (((w_83207 / num(m3_83197->v)) > 220.0) ? 2048.0 : 1024.0))) : ({ const Value t186902 = get(at15_83192, NM(3), SITE(122923)); truthy(t186902) ? t186902 : Value(512.0); })); Value tall2_83212 = ({ const Value t186903 = get(at15_83192, NM(1029), SITE(122924)); truthy(t186903) ? t186903 : (truthy(broad2_83209) ? Value(Jmin(1024.0, (num(most_83211) / 2.0))) : most_83211); }); Value k_83213 = ({ const Value t186904 = get(at15_83192, NM(158), SITE(122925)); truthy(t186904) ? t186904 : Value(3.0); }); double TW_83215 = Jround(Jmin(num(most_83211), num(f13729(std::ceil((w_83207 * Jmax((num(k_83213) * 0.8), broad2_83209))), most_83211)))); double TH2_83216 = Jround(Jmin(num(tall2_83212), num(f13729(std::ceil((h4_83208 * Jmax((num(k_83213) * 0.8), broad2_83209))), most_83211)))); double kx2_83217 = Jmin((TW_83215 / w_83207), Jmax((num(k_83213) * 1.5), broad2_83209)); double ky2_83218 = Jmin((TH2_83216 / h4_83208), Jmax((num(k_83213) * 1.5), broad2_83209)); Value keep4_83219 = made(SHAPE(1974), {box10_83198, m3_83197->v}); Value out10_83220 = ({ const Value t186905 = self; ({ const Value t186906[] = {Value(TW_83215), Value(TH2_83216)}; invoke(t186905, NM(3140), SITE(122926), t186906, uint32_t(2)); }); }); double ox_83221 = (((W9_83195 / 2.0) - num(element(box10_83198, 0.0))) + 1.5); double oy_83222 = (((H6_83196 * up6_83199) - num(element(box10_83198, 1.0))) + 1.5);
Value j_83223 = (!truthy(broad2_83209) ? Value(1.0) : ({ const Value t186907[] = {Value(({ Value t186908 = get(at15_83192, NM(250), SITE(122927)); (num(t186908) / num(m3_83197->v)); })), Value(1.0), Value(Jmax(1.0, Jmin(kx2_83217, ky2_83218)))}; call(G.clamp4_224, undefined, t186907, uint32_t(3)); }));
Box* text2_83224 = box(Value(false));
Value go4_83225 = Value(function(w13731, "go4", 1, {out10_83220, at15_83192, Value(reinterpret_cast<uint64_t>(text2_83224), 0), run9_83205, Value(w_83207), j_83223, Value(h4_83208), Value(reinterpret_cast<uint64_t>(m3_83197), 0), Value(ox_83221), Value(oy_83222), Value(kx2_83217), Value(ky2_83218), self}, 2));
Box* form2_83226 = box(null);
Value noon2_83227 = Value(function(w13734, "noon2", 0, {go4_83225, at15_83192, Value(reinterpret_cast<uint64_t>(notes_83200), 0), out10_83220, Value(reinterpret_cast<uint64_t>(m3_83197), 0), Value(ox_83221), Value(TW_83215), Value(kx2_83217), Value(oy_83222), Value(TH2_83216), Value(ky2_83218), Value(reinterpret_cast<uint64_t>(form2_83226), 0), self}, 2)); Value fresh4_83228 = ({ const Value t186909 = get(at15_83192, NM(3141), SITE(122928)); !truthy(t186909) ? t186909 : get(at15_83192, NM(1299), SITE(122929)); }); Value first3_83229 = ({ const Value t186910 = fresh4_83228; !truthy(t186910) ? t186910 : get(self, NM(265), SITE(122930)); });
if (truthy(first3_83229)) {
(void)call(noon2_83227, undefined, nullptr, uint32_t(0));
}
(void)call(go4_83225, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t186911 = fresh4_83228; !truthy(t186911) ? t186911 : leaf4_83203->v; }))) {
{
(void)({ const Value t186914 = ({ const Value t186912 = self; ({ const Value t186913[] = {leaf4_83203->v}; invoke(t186912, NM(3142), SITE(122931), t186913, uint32_t(1)); }); }); set(self, NM(265), t186914, SITE(122932)); t186914; });
if (truthy(({ const Value t186915 = get(self, NM(265), SITE(122933)); !truthy(t186915) ? t186915 : Value(!truthy(first3_83229)); }))) {
{
(void)call(noon2_83227, undefined, nullptr, uint32_t(0));
(void)call(go4_83225, undefined, nullptr, uint32_t(0));
}
}
}
}
if (truthy(({ const Value t186916 = get(at15_83192, NM(192), SITE(122934)); !truthy(t186916) ? t186916 : Value(!truthy(f3750(out10_83220, TW_83215, TH2_83216, MISSING))); }))) {
return null;
}
Value t_83230 = ({ const Value t186917 = get(self, NM(327), SITE(122935)); ({ const Value t186918[] = {Value(TW_83215), Value(TH2_83216)}; invoke(t186917, NM(1344), SITE(122936), t186918, uint32_t(2)); }); });
(void)({ const Value t186919 = get(self, NM(327), SITE(122937)); ({ const Value t186920[] = {t_83230, get(out10_83220, NM(1523), SITE(122938))}; invoke(t186919, NM(176), SITE(122939), t186920, uint32_t(2)); }); });
double X02_83231 = ((-ox_83221) / num(m3_83197->v)); double Y12_83232 = (oy_83222 / num(m3_83197->v)); double sx_83233 = (kx2_83217 * num(m3_83197->v)); double sy_83234 = (ky2_83218 * num(m3_83197->v));
return made(SHAPE(1975), {t_83230, text2_83224->v, notes_83200->v, plumes_83204->v, tone3_83201->v, hue3_83202->v, form2_83226->v, Value(!!truthy(broad2_83209)), m3_83197->v, out10_83220, Value(function(w13735, "pick", 2, {out10_83220, Value(TW_83215), Value(TH2_83216), Value(X02_83231), Value(sx_83233), Value(Y12_83232), Value(sy_83234), Value(reinterpret_cast<uint64_t>(tone3_83201), 0), self}, 2)), keep4_83219, Value(((-ox_83221) / num(m3_83197->v))), Value((((TW_83215 / kx2_83217) - ox_83221) / num(m3_83197->v))), Value((oy_83222 / num(m3_83197->v))), Value(((oy_83222 - (TH2_83216 / ky2_83218)) / num(m3_83197->v))), (truthy(get(at15_83192, NM(356), SITE(122940))) ? f3751(out10_83220, TW_83215, TH2_83216, kx2_83217, ky2_83218, m3_83197->v, ox_83221, oy_83222) : null), Value(function(w13736, "again", 1, {go4_83225, t_83230, out10_83220, self}, 2)), Value(function(w13737, "free", 0, {t_83230, self}, 2))});
}
// tree 103343
Value w13742(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_83317 = c[0]; Value pick7_83318 = c[1]; Value j_83319 = c[2]; Value dress9_83320 = c[3]; 
Value T5_83321 = get(self, NM(234), SITE(123060)); Value key7_83322 = add(add(add(name_83317, pick7_83318), j_83319), dress9_83320);
Value q2_83323 = ({ const Value t187066 = get(T5_83321, NM(16), SITE(123061)); ({ const Value t187067[] = {key7_83322}; invoke(t187066, NM(191), SITE(123062), t187067, uint32_t(1)); }); });
if (truthy(q2_83323)) {
{
(void)({ Value t187069 = q2_83323; ({ const Value t187068 = get(self, NM(1867), SITE(123063)); set(t187069, NM(2928), t187068, SITE(123064)); t187068; }); });
return q2_83323;
}
}
if (less(get(get(T5_83321, NM(16), SITE(123065)), NM(192), SITE(123066)), Value(40.0), 3)) {
{
Value l_83325 = ({ const Value t187072 = ({ Arr* t187070 = array(1); spread(t187070, ({ const Value t187071 = get(T5_83321, NM(16), SITE(123067)); invoke(t187071, NM(1319), SITE(123068), nullptr, uint32_t(0)); })); Value{t187070}; }); ({ const Value t187073[] = {Value(function(w13743, "", 1, {name_83317, dress9_83320}, 2))}; invoke(t187072, NM(52), SITE(123069), t187073, uint32_t(1)); }); });
if (({ Value t187074 = lengthOf(l_83325, SITE(123070)); less(t187074, Value((less(get(get(T5_83321, NM(16), SITE(123071)), NM(192), SITE(123072)), Value(64.0), 0) ? 4.0 : 1.0)), 3); })) {
{
(void)(q2_83323 = element(l_83325, ({ Value t187075 = add(Value((num(pick7_83318) * 2.0)), j_83319); Jmod(num(t187075), num(lengthOf(l_83325, SITE(123073)))); })));
(void)({ Value t187077 = q2_83323; ({ const Value t187076 = get(self, NM(1867), SITE(123074)); set(t187077, NM(2928), t187076, SITE(123075)); t187076; }); });
return q2_83323;
}
}
}
}
Value n3_83324 = undefined;
if (less(get(get(T5_83321, NM(16), SITE(123076)), NM(192), SITE(123077)), Value(64.0), 0)) {
(void)(n3_83324 = get(get(T5_83321, NM(16), SITE(123078)), NM(192), SITE(123079)));
} else {
{
Value old3_83327 = null;
for (Walk t187078(get(T5_83321, NM(16), SITE(123080))); t187078.next();) { const Value t187079 = listOf(t187078.now()); Value k_83328 = element(t187079, 0.0); Value e_83329 = element(t187079, 1.0);
if ((!truthy(old3_83327) || ({ Value t187080 = get(e_83329, NM(2928), SITE(123081)); less(t187080, get(element(old3_83327, 1.0), NM(2928), SITE(123082)), 0); }))) {
(void)(old3_83327 = listed({k_83328, e_83329}));
}
}
(void)(n3_83324 = get(element(old3_83327, 1.0), NM(140), SITE(123083)));
(void)({ const Value t187081 = get(T5_83321, NM(16), SITE(123084)); ({ const Value t187082[] = {element(old3_83327, 0.0)}; invoke(t187081, NM(516), SITE(123085), t187082, uint32_t(1)); }); });
(void)({ const bool t187083 = true; set(self, NM(1071), Value(t187083), SITE(123086)); t187083; });
}
}
(void)(q2_83323 = made(SHAPE(1979), {n3_83324, Value((Jmod(num(n3_83324), 8.0) / 8.0)), Value((double(i32(num(n3_83324)) >> (u32(3.0) & 31)) / 8.0)), ({ const Value t187084 = self; ({ const Value t187085[] = {name_83317}; invoke(t187084, NM(3143), SITE(123087), t187085, uint32_t(1)); }); }), get(self, NM(1867), SITE(123088)), name_83317, pick7_83318, j_83319, dress9_83320}));
(void)({ const Value t187086 = get(T5_83321, NM(16), SITE(123089)); ({ const Value t187087[] = {key7_83322, q2_83323}; invoke(t187086, NM(194), SITE(123090), t187087, uint32_t(2)); }); });
(void)({ const Value t187088 = get(self, NM(3138), SITE(123091)); ({ const Value t187089[] = {q2_83323}; invoke(t187088, NM(2), SITE(123092), t187089, uint32_t(1)); }); });
return q2_83323;
}
// function 105413
Value w13867(const Call& c) { (void)c;   const Value g_83981 = c.fn->held_()[0];  Value i_83990 = c[0]; 
return Value(({ Value t188136 = get(i_83990, NM(77), SITE(123687)); !equal(t188136, get(g_83981, NM(77), SITE(123688))); }));
}
// bike 106870
Value w13968(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84611 = c[0]; Value d_84612 = c[1]; Value c2_84613 = c[2]; Value t189026 = c[3]; if (t189026.undef()) t189026 = Value(0.0); Value turn5_84614 = t189026; 
Value i0_84615 = lengthOf(get(self, NM(196), SITE(124229)), SITE(124230));
(void)({ const Value t189027 = self; ({ const Value t189028[] = {X_84611, d_84612}; invoke(t189027, NM(53), SITE(124231), t189028, uint32_t(2)); }); });
for (Walk t189029(listed({Value(0.0), Value(1.05)})); t189029.next();) { Value q2_84616 = t189029.now();
{
{ double i_84617 = 0.0;
for (; (i_84617 < 6.0); (i_84617 = (i_84617 + 1.0))) {
{
double a2_84618 = (((i_84617 / 6.0) * M_PI) * 2.0); double b_84619 = (a2_84618 + (M_PI / 3.0)); double r_84620 = 0.33;
(void)({ const Value t189031 = self; ({ const Value t189032[] = {add(add(X_84611, q2_84616), Value((std::cos(a2_84618) * r_84620))), Value((0.33 + (std::sin(a2_84618) * r_84620))), d_84612, add(add(X_84611, q2_84616), Value((std::cos(b_84619) * r_84620))), Value((0.33 + (std::sin(b_84619) * r_84620))), d_84612, Value(0.035), get(G.C2_3569, NM(779), SITE(124232))}; invoke(t189031, NM(603), SITE(124233), t189032, uint32_t(8)); }); });
}
} }
(void)({ const Value t189033 = self; ({ const Value t189034[] = {Value((num(add(X_84611, q2_84616)) - 0.3)), Value(0.32), d_84612, add(add(X_84611, q2_84616), Value(0.3)), Value(0.32), d_84612, Value(0.015), get(G.C2_3569, NM(1745), SITE(124234))}; invoke(t189033, NM(603), SITE(124235), t189034, uint32_t(8)); }); });
}
}
for (Walk t189035(listed({listed({Value(0.0), Value(0.33), Value(0.38), Value(0.33)}), listed({Value(0.0), Value(0.33), Value(0.3), Value(0.78)}), listed({Value(0.38), Value(0.33), Value(0.3), Value(0.85)}), listed({Value(0.3), Value(0.78), Value(0.9), Value(0.82)}), listed({Value(0.38), Value(0.33), Value(0.92), Value(0.74)}), listed({Value(1.05), Value(0.33), Value(0.88), Value(0.95)})})); t189035.next();) { const Value t189036 = listOf(t189035.now()); Value a2_84621 = element(t189036, 0.0); Value b_84622 = element(t189036, 1.0); Value e_84623 = element(t189036, 2.0); Value f3_84624 = element(t189036, 3.0);
(void)({ const Value t189037 = self; ({ const Value t189038[] = {add(X_84611, a2_84621), b_84622, d_84612, add(X_84611, e_84623), f3_84624, d_84612, Value(0.035), c2_84613}; invoke(t189037, NM(603), SITE(124236), t189038, uint32_t(8)); }); });
}
(void)({ const Value t189039 = self; ({ const Value t189040[] = {add(X_84611, Value(0.18)), add(X_84611, Value(0.44)), Value(0.84), Value(0.9), d_84612, get(G.C2_3569, NM(218), SITE(124237))}; invoke(t189039, NM(356), SITE(124238), t189040, uint32_t(6)); }); });
(void)({ const Value t189041 = self; ({ const Value t189042[] = {add(X_84611, Value(0.8)), add(X_84611, Value(0.98)), Value(0.94), Value(0.98), d_84612, get(G.C2_3569, NM(1745), SITE(124239))}; invoke(t189041, NM(356), SITE(124240), t189042, uint32_t(6)); }); });
if (truthy(turn5_84614)) {
(void)({ const Value t189043 = self; ({ const Value t189044[] = {i0_84615, X_84611, d_84612, turn5_84614}; invoke(t189043, NM(380), SITE(124241), t189044, uint32_t(4)); }); });
}
return undefined;
}
// pt 109749
Value f14183(Value f3_85843, Value o_85844, Value u_85845, Value out10_85823) { Globals& G = *now_; 
Value b_85846 = ({ const Value t192068[] = {f3_85843, o_85844}; call(G.bow2_3387, undefined, t192068, uint32_t(2)); });
return listed({({ Value t192069 = get(f3_85843, NM(7), SITE(125953)); add(t192069, Value((num(get(f3_85843, NM(154), SITE(125954))) * num(b_85846)))); }), add(Value(({ Value t192070 = get(f3_85843, NM(215), SITE(125955)); (num(t192070) - num(get(out10_85823, NM(8), SITE(125956)))); })), u_85845), ({ Value t192071 = get(f3_85843, NM(133), SITE(125957)); add(t192071, Value((num(get(f3_85843, NM(140), SITE(125958))) * num(b_85846)))); })});
}
Value w14183(const Call& c) { (void)c; const Value out10_85823 = c.fn->held_()[0]; return Value(f14183(c[0], c[1], c[2], out10_85823)); }
// function 109860
Value w14211(const Call& c) { (void)c;   const Value fine_85947 = c.fn->held_()[0];  Value f3_85980 = c[0]; 
return f14205(f3_85980, listed({Value(84.0), Value(78.0), Value(52.0)}), fine_85947);
}
// at15 110032
Value f14250(Value p_86224, Value o_86225, Value y_86226, Value pt_86207) { 
return ({ const Value t192675[] = {p_86224, o_86225, Value((num(y_86226) - num(get(p_86224, NM(215), SITE(126211)))))}; call(pt_86207, undefined, t192675, uint32_t(3)); });
}
Value w14250(const Call& c) { (void)c; const Value pt_86207 = c.fn->held_()[0]; return Value(f14250(c[0], c[1], c[2], pt_86207)); }
// F6 110789
Value f14422(Value s2_87070, Value sc_87057, Value out10_87058) { 
return ({ const Value t193835 = sc_87057; ({ const Value t193836[] = {s2_87070, out10_87058}; invoke(t193835, NM(188), SITE(127156), t193836, uint32_t(2)); }); });
}
// stands5 113057
Value w14542(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_87492 = c[0]; Value side7_87493 = c[1]; Value t194705 = c[2]; if (t194705.undef()) t194705 = Value(object()); Value o_87494 = t194705; 
return ({ Obj* t194706 = object(6); copyInto(t194706, q2_87492); t194706->put(NM(108), ({ Value t194707 = get(self, NM(53), SITE(127733)); add(t194707, element(get(q2_87492, NM(77), SITE(127734)), 0.0)); })); t194706->put(NM(137), (less(side7_87493, Value(0.0), 1) ? ({ double t194708 = G.ER_3757; add(Value(t194708), element(get(q2_87492, NM(77), SITE(127735)), 1.0)); }) : Value(({ double t194709 = G.EL_3756; (t194709 - num(element(get(q2_87492, NM(77), SITE(127736)), 1.0))); })))); t194706->put(NM(945), Value((-num(side7_87493)))); copyInto(t194706, o_87494); t194706->put(NM(49), ({ const Value t194710 = get(q2_87492, NM(49), SITE(127737)); !t194710.none() ? t194710 : get(o_87494, NM(49), SITE(127738)); })); Value{t194706}; });
}
// quad 114285
Value w14581(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_87605 = c[0]; Value b_87606 = c[1]; Value c2_87607 = c[2]; Value d_87608 = c[3]; Value col_87609 = c[4]; Value t194939 = c[5]; if (t194939.undef()) t194939 = Value(3.0); Value k_87610 = t194939; Value t194940 = c[6]; if (t194940.undef()) t194940 = G.Z22_3860; Value wa_87611 = t194940; Value t194941 = c[7]; if (t194941.undef()) t194941 = G.Z22_3860; Value wb_87612 = t194941; Value t194942 = c[8]; if (t194942.undef()) t194942 = G.Z22_3860; Value wc2_87613 = t194942; Value t194943 = c[9]; if (t194943.undef()) t194943 = G.Z22_3860; Value wd_87614 = t194943; Value t194944 = c[10]; if (t194944.undef()) t194944 = col_87609; Value c22_87615 = t194944; 
(void)({ const Value t194945 = self; ({ Arr* t194946 = array(4); t194946->push(a2_87605); t194946->push(col_87609); t194946->push(k_87610); spread(t194946, wa_87611); const Value t194946r = invoke(t194945, NM(466), SITE(127921), t194946->a, uint32_t(t194946->n)); keep(t194946); t194946r; }); });
(void)({ const Value t194947 = self; ({ Arr* t194948 = array(4); t194948->push(b_87606); t194948->push(col_87609); t194948->push(k_87610); spread(t194948, wb_87612); const Value t194948r = invoke(t194947, NM(466), SITE(127922), t194948->a, uint32_t(t194948->n)); keep(t194948); t194948r; }); });
(void)({ const Value t194949 = self; ({ Arr* t194950 = array(4); t194950->push(c2_87607); t194950->push(c22_87615); t194950->push(k_87610); spread(t194950, wc2_87613); const Value t194950r = invoke(t194949, NM(466), SITE(127923), t194950->a, uint32_t(t194950->n)); keep(t194950); t194950r; }); });
(void)({ const Value t194951 = self; ({ Arr* t194952 = array(4); t194952->push(a2_87605); t194952->push(col_87609); t194952->push(k_87610); spread(t194952, wa_87611); const Value t194952r = invoke(t194951, NM(466), SITE(127924), t194952->a, uint32_t(t194952->n)); keep(t194952); t194952r; }); });
(void)({ const Value t194953 = self; ({ Arr* t194954 = array(4); t194954->push(c2_87607); t194954->push(c22_87615); t194954->push(k_87610); spread(t194954, wc2_87613); const Value t194954r = invoke(t194953, NM(466), SITE(127925), t194954->a, uint32_t(t194954->n)); keep(t194954); t194954r; }); });
(void)({ const Value t194955 = self; ({ Arr* t194956 = array(4); t194956->push(d_87608); t194956->push(c22_87615); t194956->push(k_87610); spread(t194956, wd_87614); const Value t194956r = invoke(t194955, NM(466), SITE(127926), t194956->a, uint32_t(t194956->n)); keep(t194956); t194956r; }); });
return undefined;
}
// function 114785
Value w14653(const Call& c) { (void)c;     Value i_88054 = c[0]; 
return Value(equal(get(i_88054, NM(56), SITE(128903)), TX(60)));
}
// stopAt 114786
Value f14660(Value s2_88061, Value stops2_88035) { 
return ({ const Value t196058 = stops2_88035; ({ const Value t196059[] = {Value(function(w14661, "", 1, {s2_88061}, 2))}; invoke(t196058, NM(370), SITE(128915), t196059, uint32_t(1)); }); });
}
// yard 115184
Value w14739(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_88351 = c[0]; Value s2_88352 = c[1]; Value e_88353 = c[2]; 
return Value(({ double t196455 = Jmax(0.0, (num(({ const Value t196453[] = {i_88351, s2_88352}; call(G.tar4_3625, undefined, t196453, uint32_t(2)); })) - num(e_88353))); (t196455 * (1.0 - num(({ const Value t196454[] = {Value(std::fabs((num(s2_88352) - num(get(i_88351, NM(77), SITE(129354)))))), add(get(G.STOP_774, NM(125), SITE(129355)), Value(26.0)), add(get(G.STOP_774, NM(125), SITE(129356)), Value(38.0))}; call(G.ease_227, undefined, t196454, uint32_t(3)); })))); }));
}
// P15 115412
Value f14788(Value X_88623, double k_88624, Value C6_88513, Value at15_88505, Value side7_88525, Value q2_88606) { 
Value p_88625 = ({ const Value t196943[] = {X_88623}; call(C6_88513, undefined, t196943, uint32_t(1)); });
return ({ const Value t196944[] = {p_88625, Value((num(side7_88525) * ({ double t196945 = (num(f14786(p_88625, side7_88525)) - 0.05); (t196945 + ((f14785(X_88623, q2_88606) + 0.05) * k_88624)); }))), add(get(p_88625, NM(215), SITE(129699)), Value(0.015))}; call(at15_88505, undefined, t196944, uint32_t(3)); });
}
// function 115683
Value w14833(const Call& c) { (void)c;      
return Value(0.0);
}
// g 116757
Value w14948(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_89677 = c[0]; Value y02_89678 = c[1]; Value y12_89679 = c[2]; Value stops2_89680 = c[3]; 
if (truthy(({ const Value t199368 = get(self, NM(1194), SITE(132334)); !truthy(t199368) ? t199368 : ({ const Value t199366 = stops2_89680; ({ const Value t199367[] = {Value(function(w14949, "", 1, {}, 2))}; invoke(t199366, NM(55), SITE(132335), t199367, uint32_t(1)); }); }); }))) {
(void)({ const Value t199370 = element(({ const Value t199369[] = {d_89677}; call(G.path3_3878, undefined, t199369, uint32_t(1)); }), 0.0); set(self, NM(84), t199370, SITE(132336)); t199370; });
}
(void)({ const Value t199371 = self; ({ const Value t199372[] = {element(({ const Value t199373[] = {d_89677}; call(G.path3_3878, undefined, t199373, uint32_t(1)); }), 0.0), ({ const Value t199374 = get(self, NM(154), SITE(132337)); ({ const Value t199375[] = {Value(0.0), y02_89678, Value(0.0), y12_89679}; invoke(t199374, NM(280), SITE(132338), t199375, uint32_t(4)); }); }), stops2_89680}; invoke(t199371, NM(3303), SITE(132339), t199372, uint32_t(3)); }); });
return undefined;
}
// wipe2 118166
Value w15005(const Call& c) { (void)c;     Value P15_89906 = c[0]; Value y_89907 = c[1]; Value l_89908 = c[2]; Value t199741 = c[3]; if (t199741.undef()) t199741 = Value(true); Value two8_89909 = t199741; 
(void)({ const Value t199742 = P15_89906; ({ const Value t199743[] = {glue({TX(1694), Value(((-num(l_89908)) * 0.1)), TX(1), y_89907, TX(2547), Value(((-num(l_89908)) * 0.96)), TX(1), add(y_89907, Value(4.0))}), Value(1.0), TX(1477), Value(0.9)}; invoke(t199742, NM(198), SITE(132510), t199743, uint32_t(4)); }); });
if (truthy(two8_89909)) {
(void)({ const Value t199744 = P15_89906; ({ const Value t199745[] = {glue({TX(1694), Value((num(l_89908) * 0.9)), TX(1), y_89907, TX(2547), Value((num(l_89908) * 0.12)), TX(1), add(y_89907, Value(4.4))}), Value(1.0), TX(1477), Value(0.9)}; invoke(t199744, NM(198), SITE(132511), t199745, uint32_t(4)); }); });
}
return undefined;
}
// face 118782
Value w15046(const Call& c) { Globals& G = *now_; (void)c;     Value P15_89997 = c[0]; 
if (equal(({ const Value t200194 = get(get(P15_89997, NM(137), SITE(132646)), NM(591), SITE(132647)); truthy(t200194) ? t200194 : TX(308); }), TX(308))) {
(void)({ const Value t200195[] = {P15_89997, G.PATOKA_3940, listed({listed({Value(18.0), Value(54.0), listed({Value(21.0), Value(24.0), Value(27.0)})})})}; call(G.livery_3933, undefined, t200195, uint32_t(3)); });
}
return undefined;
}
// back 119874
Value w15126(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90200 = c[0]; 
(void)({ const Value t201482 = P15_90200; ({ const Value t201483[] = {({ const Value t201484[] = {Value((-46.0)), Value(262.0), Value(46.0), Value(284.0), Value(3.0)}; call(G.bx_3900, undefined, t201484, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t201482, NM(196), SITE(133008), t201483, uint32_t(2)); }); });
(void)({ const Value t201485 = P15_90200; ({ const Value t201486[] = {({ const Value t201487[] = {Value((-40.0)), Value(266.0), Value(40.0), Value(280.0), Value(2.0)}; call(G.bx_3900, undefined, t201487, uint32_t(5)); }), listed({Value(190.0), Value(110.0), Value(40.0)}), Value(0.35)}; invoke(t201485, NM(196), SITE(133009), t201486, uint32_t(3)); }); });
(void)({ const Value t201488[] = {P15_90200, ({ const Value t201489[] = {Value((-84.0)), Value(190.0), Value(84.0), Value(252.0), Value(9.0)}; call(G.bx_3900, undefined, t201489, uint32_t(5)); }), Value(190.0), Value(252.0), Value(3.0)}; call(G.one6_3943, undefined, t201488, uint32_t(5)); });
(void)({ const Value t201490[] = {P15_90200, ({ const Value t201491[] = {Value((-84.0)), Value(190.0), Value(84.0), Value(252.0), Value(9.0)}; call(G.bx_3900, undefined, t201491, uint32_t(5)); }), Value(function(w15127, "", 0, {P15_90200}, 2))}; call(G.inside10_3907, undefined, t201490, uint32_t(3)); });
(void)({ const Value t201492 = P15_90200; ({ const Value t201493[] = {({ const Value t201494[] = {Value((-88.0)), Value(58.0), Value(88.0), Value(176.0), Value(4.0)}; call(G.bx_3900, undefined, t201494, uint32_t(5)); }), Value(0.8), TX(2550), Value(0.6)}; invoke(t201492, NM(198), SITE(133010), t201493, uint32_t(4)); }); });
(void)({ const Value t201495[] = {P15_90200, Value((-80.0)), Value((-34.0)), Value(62.0), Value(100.0), Value(7.0)}; call(G.vents2_3963, undefined, t201495, uint32_t(6)); });
(void)({ const Value t201496 = P15_90200; ({ const Value t201497[] = {({ const Value t201498[] = {Value((-8.0)), Value(170.0), Value(8.0), Value(173.0), Value(1.0)}; call(G.bx_3900, undefined, t201498, uint32_t(5)); }), TX(2555)}; invoke(t201496, NM(196), SITE(133011), t201497, uint32_t(2)); }); });
(void)({ const Value t201499[] = {P15_90200, listed({listed({Value(66.0), Value(118.0)}), listed({Value(118.0), Value(118.0)}), listed({Value(118.0), Value(134.0)}), listed({Value(66.0), Value(134.0)})}), TX(9061), Value(false), Value(1.0), TX(2555)}; call(G.lam_7046, undefined, t201499, uint32_t(6)); });
(void)({ const Value t201500 = P15_90200; ({ const Value t201501[] = {Value(44.0), Value(84.0), Value(44.0), Value(22.0)}; invoke(t201500, NM(600), SITE(133012), t201501, uint32_t(4)); }); });
(void)({ const Value t201502 = P15_90200; ({ const Value t201503[] = {({ const Value t201504[] = {Value(22.8), Value(73.8), Value(65.2), Value(94.2), Value(1.0)}; call(G.bx_3900, undefined, t201504, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t201502, NM(196), SITE(133013), t201503, uint32_t(2)); }); });
(void)({ const Value t201505[] = {P15_90200, Value(38.0), Value(58.0), TX(2555), Value(123.0), Value(114.0), Value(0.0)}; call(G.bump2_7049, undefined, t201505, uint32_t(7)); });
(void)({ const Value t201506 = P15_90200; ({ const Value t201507[] = {({ const Value t201508[] = {Value(94.0), Value(288.0), Value(102.0), Value(292.0), Value(1.0)}; call(G.bx_3900, undefined, t201508, uint32_t(5)); }), TX(45)}; invoke(t201506, NM(121), SITE(133014), t201507, uint32_t(2)); }); });
(void)({ const Value t201509 = P15_90200; ({ const Value t201510[] = {TX(1475), ({ const Value t201511[] = {Value((-14.0)), Value(178.0), Value(14.0), Value(181.6), Value(1.0)}; call(G.bx_3900, undefined, t201511, uint32_t(5)); })}; invoke(t201509, NM(272), SITE(133015), t201510, uint32_t(2)); }); });
(void)({ const Value t201512[] = {P15_90200, Value((-92.0)), Value(35.0), Value(5.0)}; call(G.pipe2_3915, undefined, t201512, uint32_t(4)); });
return undefined;
}
// first 120987
Value w15210(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90381 = c[0]; Value back5_90382 = c[1]; 
if (!truthy(back5_90382)) {
{
Value v_90383 = ({ const Value t202508[] = {listed({Value((-126.0)), Value(304.0), Value(4.0)}), listed({Value(126.0), Value(304.0), Value(4.0)}), listed({Value(140.0), Value(356.0), Value(6.0)}), listed({Value(100.0), Value(392.0), Value(8.0)}), listed({Value((-100.0)), Value(392.0), Value(8.0)}), listed({Value((-140.0)), Value(356.0), Value(6.0)})}; call(G.pp_3899, undefined, t202508, uint32_t(6)); });
(void)({ const Value t202509 = P15_90381; ({ const Value t202510[] = {v_90383, TX(1476)}; invoke(t202509, NM(196), SITE(133307), t202510, uint32_t(2)); }); });
(void)({ const Value t202511 = P15_90381; ({ const Value t202512[] = {v_90383, Value(304.0), Value(392.0), listed({listed({Value(0.0), TX(1477), Value(0.45)}), listed({Value(0.3), TX(1628), Value(0.5)}), listed({Value(0.5), TX(1477), Value(0.25)}), listed({Value(0.75), TX(1628), Value(0.3)}), listed({Value(1.0), TX(1477), Value(0.1)})})}; invoke(t202511, NM(251), SITE(133308), t202512, uint32_t(4)); }); });
(void)({ const Value t202513 = P15_90381; ({ const Value t202514[] = {v_90383, Value(0.8), TX(1477), Value(0.6)}; invoke(t202513, NM(198), SITE(133309), t202514, uint32_t(4)); }); });
}
}
return undefined;
}
// nose 121387
Value w15248(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90478 = c[0]; 
(void)({ Value t202949 = ({ const Value t202948[] = {listed({Value(42.0), Value(60.0), Value(3.0)}), listed({Value(72.0), Value(62.0), Value(5.0)}), listed({Value(77.4), Value(75.0), Value(6.0)}), listed({Value(48.0), Value(74.0), Value(4.0)})}; call(G.pp_3899, undefined, t202948, uint32_t(4)); }); f4835(P15_90478, t202949, Value(60.0), Value(75.0), Value(57.0), Value(67.6), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t202950 = P15_90478; ({ const Value t202951[] = {TX(1905), ({ const Value t202952[] = {listed({Value(72.0), Value(62.0), Value(2.0)}), listed({Value(79.0), Value(65.0), Value(3.0)}), listed({Value(77.6), Value(75.0), Value(3.0)}), listed({Value(73.4), Value(74.4), Value(2.0)})}; call(G.pp_3899, undefined, t202952, uint32_t(4)); })}; invoke(t202950, NM(272), SITE(133442), t202951, uint32_t(2)); }); });
Value d_90479 = ({ const Value t202953[] = {Value(58.0), Value(34.0), Value(67.0), Value(38.0), Value(3.0), Value(0.4), Value(0.8)}; call(G.pan2_3902, undefined, t202953, uint32_t(7)); });
(void)({ const Value t202954[] = {P15_90478, d_90479, Value(58.0), Value(67.0)}; call(G.hole2_3925, undefined, t202954, uint32_t(4)); });
(void)({ const Value t202955[] = {P15_90478, Value(59.0), Value(67.0), Value(2.0), Value(34.0), Value(37.0)}; call(G.slats_3924, undefined, t202955, uint32_t(6)); });
(void)({ const Value t202956[] = {P15_90478, ({ const Value t202957[] = {Value(27.0), Value(40.0), Value(34.0), Value(44.0), Value(3.0)}; call(G.pan2_3902, undefined, t202957, uint32_t(5)); }), Value(27.0), Value(34.0)}; call(G.hole2_3925, undefined, t202956, uint32_t(4)); });
(void)({ const Value t202958 = P15_90478; ({ const Value t202959[] = {({ const Value t202960[] = {Value(24.0), Value(30.0), Value(30.0), Value(40.0), Value(1.0)}; call(G.bx_3900, undefined, t202960, uint32_t(5)); }), TX(2555)}; invoke(t202958, NM(121), SITE(133443), t202959, uint32_t(2)); }); });
(void)({ const Value t202961 = P15_90478; ({ const Value t202962[] = {TX(9140), Value(3.4), TX(2577), Value(1.0)}; invoke(t202961, NM(1847), SITE(133444), t202962, uint32_t(4)); }); });
(void)({ const Value t202963 = P15_90478; ({ const Value t202964[] = {({ const Value t202965[] = {Value((-6.0)), Value(37.0), Value(6.0), Value(47.0), Value(2.0)}; call(G.bx_3900, undefined, t202965, uint32_t(5)); }), TX(2555)}; invoke(t202963, NM(196), SITE(133445), t202964, uint32_t(2)); }); });
(void)({ const Value t202966 = P15_90478; ({ const Value t202967[] = {({ const Value t202968[] = {Value((-24.0)), Value(45.0), Value(24.0), Value(50.0), Value(1.0)}; call(G.bx_3900, undefined, t202968, uint32_t(5)); }), TX(2555)}; invoke(t202966, NM(196), SITE(133446), t202967, uint32_t(2)); }); });
return undefined;
}
// knob2 124685
Value f15435(double x_91201, double y_91202, Value c2_91203, double r_91204, Value P15_91194) { Globals& G = *now_; if (missing(r_91204)) r_91204 = 1.7; 
(void)({ const Value t208317 = P15_91194; ({ const Value t208318[] = {({ const Value t208319[] = {Value(x_91201), Value(y_91202), Value(r_91204)}; call(G.ring4_4032, undefined, t208319, uint32_t(3)); }), c2_91203}; invoke(t208317, NM(196), SITE(135260), t208318, uint32_t(2)); }); });
(void)({ const Value t208320 = P15_91194; ({ const Value t208321[] = {({ const Value t208322[] = {Value(x_91201), Value(y_91202), Value((r_91204 * 0.55))}; call(G.ring4_4032, undefined, t208322, uint32_t(3)); }), TX(1477)}; invoke(t208320, NM(196), SITE(135261), t208321, uint32_t(2)); }); });
(void)({ const Value t208323 = P15_91194; ({ const Value t208324[] = {glue({TX(1694), Value(x_91201), TX(1), Value(y_91202), TX(2547), Value((x_91201 - (r_91204 * 0.5))), TX(1), Value((y_91202 + (r_91204 * 0.75)))}), Value(0.35), TX(1628), Value(0.9)}; invoke(t208323, NM(198), SITE(135262), t208324, uint32_t(4)); }); });
return undefined;
}
// bonnet 126595
Value w15526(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91724 = c[0]; 
(void)({ const Value t212244[] = {P15_91724, get(get(P15_91724, NM(137), SITE(136576)), NM(1086), SITE(136577)), Value(function(w15527, "", 0, {P15_91724}, 2))}; call(G.dress7_4064, undefined, t212244, uint32_t(3)); });
return undefined;
}
// dash 128515
Value w15604(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92133 = c[0]; 
(void)({ const Value t215679 = P15_92133; ({ const Value t215680[] = {TX(11372), listed({Value(34.0), Value(35.0), Value(37.0)})}; invoke(t215679, NM(196), SITE(137815), t215680, uint32_t(2)); }); });
(void)({ const Value t215681 = P15_92133; ({ const Value t215682[] = {TX(11373), Value((-24.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.7)})})}; invoke(t215681, NM(251), SITE(137816), t215682, uint32_t(4)); }); });
Value A3_92134 = TX(11374); Value M7_92135 = listed({listed({Value(0.0), listed({Value(112.0), Value(116.0), Value(119.0)})}), listed({Value(0.5), listed({Value(146.0), Value(150.0), Value(152.0)})}), listed({Value(1.0), listed({Value(122.0), Value(126.0), Value(129.0)})})});
(void)({ const Value t215683 = P15_92133; ({ const Value t215684[] = {A3_92134, Value((-36.0)), Value((-18.0)), M7_92135}; invoke(t215683, NM(251), SITE(137817), t215684, uint32_t(4)); }); });
(void)({ const Value t215685 = P15_92133; ({ const Value t215686[] = {A3_92134, Value(0.6), TX(2594), Value(0.8)}; invoke(t215685, NM(198), SITE(137818), t215686, uint32_t(4)); }); });
(void)({ const Value t215687[] = {P15_92133, Value(41.0), Value((-26.0)), Value(22.0), Value(5.6), Value(4.0), TX(2594)}; call(G.slats2_4134, undefined, t215687, uint32_t(7)); });
(void)({ const Value t215688 = P15_92133; ({ const Value t215689[] = {TX(11375), Value((-35.0)), Value((-20.0)), M7_92135}; invoke(t215688, NM(251), SITE(137819), t215689, uint32_t(4)); }); });
(void)({ const Value t215690 = P15_92133; ({ const Value t215691[] = {TX(11376), Value(0.6), TX(2594), Value(0.7)}; invoke(t215690, NM(198), SITE(137820), t215691, uint32_t(4)); }); });
(void)({ const Value t215692 = P15_92133; ({ const Value t215693[] = {TX(11377), listed({Value(26.0), Value(27.0), Value(29.0)})}; invoke(t215692, NM(196), SITE(137821), t215693, uint32_t(2)); }); });
(void)({ const Value t215694 = P15_92133; ({ const Value t215695[] = {TX(11378), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t215694, NM(196), SITE(137822), t215695, uint32_t(2)); }); });
(void)({ const Value t215696 = P15_92133; ({ const Value t215697[] = {TX(11379), Value(0.7), TX(2594), Value(0.7)}; invoke(t215696, NM(198), SITE(137823), t215697, uint32_t(4)); }); });
(void)({ const Value t215698 = P15_92133; ({ const Value t215699[] = {({ const Value t215700[] = {Value(41.0), Value((-35.6)), Value(18.0), Value(5.0), Value(0.6)}; call(G.box7_4108, undefined, t215700, uint32_t(5)); }), TX(1477)}; invoke(t215698, NM(196), SITE(137824), t215699, uint32_t(2)); }); });
(void)({ const Value t215701 = P15_92133; ({ const Value t215702[] = {({ const Value t215703[] = {Value(41.0), Value((-35.2)), Value(9.6), Value(2.2), Value(0.3)}; call(G.box7_4108, undefined, t215703, uint32_t(5)); }), listed({Value(116.0), Value(128.0), Value(120.0)})}; invoke(t215701, NM(196), SITE(137825), t215702, uint32_t(2)); }); });
for (Walk t215704(listed({Value(33.6), Value(48.4)})); t215704.next();) { Value x_92136 = t215704.now();
{
(void)({ const Value t215705 = P15_92133; ({ const Value t215706[] = {({ const Value t215707[] = {x_92136, Value((-35.6)), Value(1.7)}; call(G.ell_4107, undefined, t215707, uint32_t(3)); }), TX(2594)}; invoke(t215705, NM(196), SITE(137826), t215706, uint32_t(2)); }); });
(void)({ const Value t215708 = P15_92133; ({ const Value t215709[] = {({ const Value t215710[] = {x_92136, Value((-35.6)), Value(0.8)}; call(G.ell_4107, undefined, t215710, uint32_t(3)); }), TX(2577)}; invoke(t215708, NM(196), SITE(137827), t215709, uint32_t(2)); }); });
}
}
(void)({ const Value t215711 = P15_92133; ({ const Value t215712[] = {({ const Value t215713[] = {Value(41.0), Value((-47.0)), Value(16.0), Value(13.0), Value(0.6)}; call(G.box7_4108, undefined, t215713, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t215711, NM(196), SITE(137828), t215712, uint32_t(3)); }); });
{ double x_92137 = 34.6;
for (; (x_92137 < 48.0); (void)(x_92137 = (x_92137 + 1.6))) {
(void)({ const Value t215715 = P15_92133; ({ const Value t215716[] = {glue({TX(1694), Value(x_92137), TX(11380)}), Value(0.4), TX(2577), Value(0.6)}; invoke(t215715, NM(198), SITE(137829), t215716, uint32_t(4)); }); });
} }
(void)({ const Value t215717[] = {P15_92133, Value(51.0), Value(18.6), Value(27.0), Value(7.0)}; call(G.mirror7_4113, undefined, t215717, uint32_t(5)); });
return undefined;
}
// front 128753
Value w15614(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92186 = c[0]; 
Value D10_92187 = ({ const Value t216067[] = {G.F22_4128}; call(G.sym_4105, undefined, t216067, uint32_t(1)); }); Value R4_92188 = ({ const Value t216068[] = {TX(11457)}; call(G.sym_4105, undefined, t216068, uint32_t(1)); });
(void)({ const Value t216069 = P15_92186; ({ const Value t216070[] = {Value(69.6), Value(32.5), Value(17.5)}; invoke(t216069, NM(568), SITE(137970), t216070, uint32_t(3)); }); });
(void)({ const Value t216071[] = {P15_92186, Value(123.0), Value(14.0), Value(36.0)}; call(G.under9_4111, undefined, t216071, uint32_t(4)); });
(void)({ const Value t216072 = P15_92186; ({ const Value t216073[] = {D10_92187}; invoke(t216072, NM(196), SITE(137971), t216073, uint32_t(1)); }); });
(void)({ const Value t216074[] = {P15_92186, D10_92187, Value(86.0), Value(34.0), Value(182.0)}; call(G.round11_4109, undefined, t216074, uint32_t(5)); });
(void)({ const Value t216075[] = {P15_92186, D10_92187, Value(88.0), Value(104.0), Value(126.0), TX(1409), Value(0.2)}; call(G.band5_4110, undefined, t216075, uint32_t(7)); });
(void)({ const Value t216076 = P15_92186; ({ const Value t216077[] = {R4_92188, TX(2607)}; invoke(t216076, NM(196), SITE(137972), t216077, uint32_t(2)); }); });
(void)({ const Value t216078 = P15_92186; ({ const Value t216079[] = {R4_92188, Value(178.0), Value(195.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.5), TX(1470), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t216078, NM(251), SITE(137973), t216079, uint32_t(4)); }); });
(void)({ const Value t216080 = P15_92186; ({ const Value t216081[] = {TX(11458), Value(0.8), TX(2550), Value(0.6)}; invoke(t216080, NM(198), SITE(137974), t216081, uint32_t(4)); }); });
Value W9_92189 = TX(11459);
(void)({ const Value t216082[] = {P15_92186, W9_92189, TX(11460), Value(133.0), Value(175.0), listed({listed({Value(36.0), Value(146.0), Value(40.0), Value(16.0)})})}; call(G.pane6_4112, undefined, t216082, uint32_t(6)); });
(void)({ const Value t216083 = P15_92186; ({ const Value t216084[] = {W9_92189, Value(0.6), TX(2594), Value(0.7)}; invoke(t216083, NM(198), SITE(137975), t216084, uint32_t(4)); }); });
(void)({ const Value t216085 = P15_92186; ({ const Value t216086[] = {W9_92189, Value(0.25), TX(2550), Value(0.4)}; invoke(t216085, NM(198), SITE(137976), t216086, uint32_t(4)); }); });
(void)({ const Value t216087 = P15_92186; ({ const Value t216088[] = {({ const Value t216089[] = {Value(0.0), Value(167.6), Value(18.0), Value(5.6), Value(1.6)}; call(G.box7_4108, undefined, t216089, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t216087, NM(196), SITE(137977), t216088, uint32_t(3)); }); });
(void)({ const Value t216090 = P15_92186; ({ const Value t216091[] = {TX(11461), Value(0.9), TX(2594), Value(0.95)}; invoke(t216090, NM(198), SITE(137978), t216091, uint32_t(4)); }); });
(void)({ const Value t216092 = P15_92186; ({ const Value t216093[] = {TX(11462), Value(0.9), TX(2594), Value(0.95)}; invoke(t216092, NM(198), SITE(137979), t216093, uint32_t(4)); }); });
for (Walk t216094(listed({Value(11.0), Value(57.0)})); t216094.next();) { Value x_92193 = t216094.now();
(void)({ const Value t216095 = P15_92186; ({ const Value t216096[] = {({ const Value t216097[] = {x_92193, Value(131.6), Value(1.3)}; call(G.ell_4107, undefined, t216097, uint32_t(3)); }), TX(2594)}; invoke(t216095, NM(196), SITE(137980), t216096, uint32_t(2)); }); });
}
(void)({ const Value t216098 = P15_92186; ({ const Value t216099[] = {TX(11463), Value(0.45), TX(2550), Value(0.45)}; invoke(t216098, NM(1847), SITE(137981), t216099, uint32_t(4)); }); });
(void)({ const Value t216100 = P15_92186; ({ const Value t216101[] = {TX(11464), Value(118.0), Value(128.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t216100, NM(251), SITE(137982), t216101, uint32_t(4)); }); });
(void)({ const Value t216102 = P15_92186; ({ const Value t216103[] = {TX(11465), Value(0.45), TX(1470), Value(0.6)}; invoke(t216102, NM(198), SITE(137983), t216103, uint32_t(4)); }); });
(void)({ const Value t216104 = P15_92186; ({ const Value t216105[] = {TX(11466), Value(0.4), TX(1470), Value(0.55)}; invoke(t216104, NM(198), SITE(137984), t216105, uint32_t(4)); }); });
Value G17_92190 = TX(11467);
(void)({ const Value t216106 = P15_92186; ({ const Value t216107[] = {G17_92190}; invoke(t216106, NM(196), SITE(137985), t216107, uint32_t(1)); }); });
(void)({ const Value t216108 = P15_92186; ({ const Value t216109[] = {G17_92190, Value(110.0), Value(125.0), listed({listed({Value(0.0), TX(1409), Value(0.2)}), listed({Value(1.0), TX(1470), Value(0.3)})})}; invoke(t216108, NM(251), SITE(137986), t216109, uint32_t(4)); }); });
(void)({ const Value t216110 = P15_92186; ({ const Value t216111[] = {G17_92190, Value(0.8), TX(2594), Value(0.8)}; invoke(t216110, NM(198), SITE(137987), t216111, uint32_t(4)); }); });
(void)({ const Value t216112 = P15_92186; ({ const Value t216113[] = {G17_92190, Value(0.3), TX(2550), Value(0.5)}; invoke(t216112, NM(198), SITE(137988), t216113, uint32_t(4)); }); });
{ double x_92194 = 6.0;
for (; (x_92194 < 58.0); (void)(x_92194 = (x_92194 + 2.3))) {
(void)({ const Value t216115 = P15_92186; ({ const Value t216116[] = {glue({TX(1694), Value(x_92194), TX(11468), Value(x_92194), TX(9072)}), Value(1.2), TX(1477), Value(1.0)}; invoke(t216115, NM(1847), SITE(137989), t216116, uint32_t(4)); }); });
} }
(void)({ const Value t216117 = P15_92186; ({ const Value t216118[] = {({ const Value t216119[] = {Value(0.0), Value(92.4), Value(15.6)}; call(G.ell_4107, undefined, t216119, uint32_t(3)); }), TX(1470), Value(0.35)}; invoke(t216117, NM(196), SITE(137990), t216118, uint32_t(3)); }); });
(void)({ const Value t216120 = P15_92186; ({ const Value t216121[] = {({ const Value t216122[] = {Value(0.0), Value(92.8), Value(15.2)}; call(G.ell_4107, undefined, t216122, uint32_t(3)); })}; invoke(t216120, NM(196), SITE(137991), t216121, uint32_t(1)); }); });
(void)({ const Value t216123 = P15_92186; ({ const Value t216124[] = {({ const Value t216125[] = {Value(0.0), Value(92.8), Value(14.6)}; call(G.ell_4107, undefined, t216125, uint32_t(3)); }), Value(1.6), TX(2594), Value(0.95)}; invoke(t216123, NM(198), SITE(137992), t216124, uint32_t(4)); }); });
(void)({ const Value t216126 = P15_92186; ({ const Value t216127[] = {({ const Value t216128[] = {Value(0.0), Value(92.8), Value(15.6)}; call(G.ell_4107, undefined, t216128, uint32_t(3)); }), Value(0.3), TX(2550), Value(0.5)}; invoke(t216126, NM(198), SITE(137993), t216127, uint32_t(4)); }); });
(void)({ const Value t216129 = P15_92186; ({ const Value t216130[] = {({ const Value t216131[] = {Value(62.4), Value(83.4), Value(12.0), Value(12.4)}; call(G.ell_4107, undefined, t216131, uint32_t(4)); }), TX(1470), Value(0.5)}; invoke(t216129, NM(121), SITE(137994), t216130, uint32_t(3)); }); });
(void)({ const Value t216132 = P15_92186; ({ const Value t216133[] = {({ const Value t216134[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_4107, undefined, t216134, uint32_t(3)); }), TX(1476)}; invoke(t216132, NM(121), SITE(137995), t216133, uint32_t(2)); }); });
(void)({ const Value t216135 = P15_92186; ({ const Value t216136[] = {({ const Value t216137[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_4107, undefined, t216137, uint32_t(3)); }), Value(0.4), TX(2550), Value(0.7)}; invoke(t216135, NM(1847), SITE(137996), t216136, uint32_t(4)); }); });
(void)({ const Value t216138 = P15_92186; ({ const Value t216139[] = {({ const Value t216140[] = {Value(62.4), Value(84.0), Value(9.4)}; call(G.ell_4107, undefined, t216140, uint32_t(3)); }), TX(2577)}; invoke(t216138, NM(121), SITE(137997), t216139, uint32_t(2)); }); });
(void)({ const Value t216141 = P15_92186; ({ const Value t216142[] = {TX(202), ({ const Value t216143[] = {Value(62.4), Value(84.0), Value(9.0)}; call(G.ell_4107, undefined, t216143, uint32_t(3)); }), listed({Value(204.0), Value(211.0), Value(212.0)})}; invoke(t216141, NM(272), SITE(137998), t216142, uint32_t(3)); }); });
{ double x_92195 = 55.6;
for (; (x_92195 < 70.0); (void)(x_92195 = (x_92195 + 1.9))) {
(void)({ const Value t216145 = P15_92186; ({ const Value t216146[] = {glue({TX(1694), Value(x_92195), TX(1), Value((84.0 - std::sqrt((79.0 - Jpow((x_92195 - 62.4), 2.0))))), TX(2547), Value(x_92195), TX(1), Value((84.0 + std::sqrt((79.0 - Jpow((x_92195 - 62.4), 2.0)))))}), Value(0.25), TX(2577), Value(0.6)}; invoke(t216145, NM(1847), SITE(137999), t216146, uint32_t(4)); }); });
} }
Value V4_92191 = ({ const Value t216147[] = {Value(63.0), Value(59.4), Value(23.0), Value(7.6), Value(1.2)}; call(G.box7_4108, undefined, t216147, uint32_t(5)); });
(void)({ const Value t216148 = P15_92186; ({ const Value t216149[] = {V4_92191, TX(2594)}; invoke(t216148, NM(121), SITE(138000), t216149, uint32_t(2)); }); });
(void)({ const Value t216150 = P15_92186; ({ const Value t216151[] = {V4_92191, Value(0.35), TX(2550), Value(0.7)}; invoke(t216150, NM(1847), SITE(138001), t216151, uint32_t(4)); }); });
(void)({ const Value t216152 = P15_92186; ({ const Value t216153[] = {TX(1905), ({ const Value t216154[] = {Value(63.0), Value(59.4), Value(20.0), Value(5.4), Value(0.8)}; call(G.box7_4108, undefined, t216154, uint32_t(5)); }), TX(1479)}; invoke(t216152, NM(272), SITE(138002), t216153, uint32_t(3)); }); });
{ double x_92196 = 55.0;
for (; (x_92196 < 72.0); (void)(x_92196 = (x_92196 + 2.0))) {
(void)({ const Value t216156 = P15_92186; ({ const Value t216157[] = {glue({TX(1694), Value(x_92196), TX(11469)}), Value(0.25), TX(2550), Value(0.25)}; invoke(t216156, NM(1847), SITE(138003), t216157, uint32_t(4)); }); });
} }
Value K_92192 = ({ const Value t216158[] = {TX(11470)}; call(G.sym_4105, undefined, t216158, uint32_t(1)); });
(void)({ const Value t216159 = P15_92186; ({ const Value t216160[] = {K_92192, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t216159, NM(196), SITE(138004), t216160, uint32_t(2)); }); });
(void)({ const Value t216161 = P15_92186; ({ const Value t216162[] = {K_92192, Value(33.0), Value(52.0), listed({listed({Value(0.0), TX(2550), Value(0.6)}), listed({Value(0.25), TX(2550), Value(0.22)}), listed({Value(0.5), TX(1628), Value(0.1)}), listed({Value(0.68), TX(1628), Value(0.5)}), listed({Value(0.82), TX(2550), Value(0.05)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t216161, NM(251), SITE(138005), t216162, uint32_t(4)); }); });
(void)({ const Value t216163 = P15_92186; ({ const Value t216164[] = {K_92192, Value(0.4), TX(2550), Value(0.7)}; invoke(t216163, NM(198), SITE(138006), t216164, uint32_t(4)); }); });
(void)({ const Value t216165 = P15_92186; ({ const Value t216166[] = {TX(11471), Value(0.4), TX(2550), Value(0.6)}; invoke(t216165, NM(1847), SITE(138007), t216166, uint32_t(4)); }); });
(void)({ const Value t216167 = P15_92186; ({ const Value t216168[] = {({ const Value t216169[] = {Value(0.0), Value(40.4), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_4108, undefined, t216169, uint32_t(5)); }), TX(1477)}; invoke(t216167, NM(196), SITE(138008), t216168, uint32_t(2)); }); });
(void)({ const Value t216170 = P15_92186; ({ const Value t216171[] = {Value(0.0), Value(40.4), Value(52.0), Value(11.0)}; invoke(t216170, NM(600), SITE(138009), t216171, uint32_t(4)); }); });
return undefined;
}
// dash 130924
Value w15710(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92750 = c[0]; 
(void)({ const Value t219865[] = {P15_92750, TX(12211), Value((-42.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid3_4151, undefined, t219865, uint32_t(5)); });
(void)({ const Value t219866 = P15_92750; ({ const Value t219867[] = {TX(12212), Value(0.4), TX(1477), Value(0.6)}; invoke(t219866, NM(198), SITE(139457), t219867, uint32_t(4)); }); });
(void)({ const Value t219868 = P15_92750; ({ const Value t219869[] = {({ const Value t219870[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_4140, undefined, t219870, uint32_t(4)); }), listed({Value(152.0), Value(157.0), Value(160.0)})}; invoke(t219868, NM(196), SITE(139458), t219869, uint32_t(2)); }); });
(void)({ const Value t219871 = P15_92750; ({ const Value t219872[] = {({ const Value t219873[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_4140, undefined, t219873, uint32_t(4)); }), Value((-35.6)), Value((-27.2)), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t219871, NM(251), SITE(139459), t219872, uint32_t(4)); }); });
(void)({ const Value t219874 = P15_92750; ({ const Value t219875[] = {({ const Value t219876[] = {Value((-50.4)), Value((-31.4)), Value(4.0), Value(3.2)}; call(G.el_4140, undefined, t219876, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t219874, NM(196), SITE(139460), t219875, uint32_t(2)); }); });
(void)({ const Value t219877 = P15_92750; ({ const Value t219878[] = {({ const Value t219879[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_4140, undefined, t219879, uint32_t(3)); }), TX(1477)}; invoke(t219877, NM(196), SITE(139461), t219878, uint32_t(2)); }); });
(void)({ const Value t219880 = P15_92750; ({ const Value t219881[] = {({ const Value t219882[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_4140, undefined, t219882, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t219880, NM(198), SITE(139462), t219881, uint32_t(4)); }); });
for (Walk t219883(listed({Value((-33.0)), Value((-31.4)), Value((-29.8)), Value((-28.2))})); t219883.next();) { Value y_92754 = t219883.now();
(void)({ const Value t219884 = P15_92750; ({ const Value t219885[] = {glue({TX(12213), y_92754, TX(12214), y_92754}), Value(0.35), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t219884, NM(198), SITE(139463), t219885, uint32_t(4)); }); });
}
Value c2_92751 = TX(12215);
(void)({ const Value t219886 = P15_92750; ({ const Value t219887[] = {c2_92751, TX(1477)}; invoke(t219886, NM(196), SITE(139464), t219887, uint32_t(2)); }); });
(void)({ const Value t219888 = P15_92750; ({ const Value t219889[] = {c2_92751, Value(1.6), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t219888, NM(198), SITE(139465), t219889, uint32_t(4)); }); });
(void)({ const Value t219890 = P15_92750; ({ const Value t219891[] = {c2_92751, listed({Value(172.0), Value(175.0), Value(176.0)})}; invoke(t219890, NM(196), SITE(139466), t219891, uint32_t(2)); }); });
(void)({ const Value t219892 = P15_92750; ({ const Value t219893[] = {c2_92751, Value((-40.6)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.8)}), listed({Value(0.6), TX(2594), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.35)})})}; invoke(t219892, NM(251), SITE(139467), t219893, uint32_t(4)); }); });
(void)({ const Value t219894 = P15_92750; ({ const Value t219895[] = {c2_92751, Value(0.4), TX(1477), Value(0.7)}; invoke(t219894, NM(198), SITE(139468), t219895, uint32_t(4)); }); });
for (Walk t219896(listed({Value((-10.6)), Value(10.6)})); t219896.next();) { Value x_92755 = t219896.now();
(void)({ const Value t219897 = P15_92750; ({ const Value t219898[] = {({ const Value t219899[] = {x_92755, Value((-23.4)), Value(0.8)}; call(G.el_4140, undefined, t219899, uint32_t(3)); }), TX(1477)}; invoke(t219897, NM(196), SITE(139469), t219898, uint32_t(2)); }); });
}
Value m3_92752 = TX(12216);
(void)({ const Value t219900 = P15_92750; ({ const Value t219901[] = {m3_92752, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t219900, NM(196), SITE(139470), t219901, uint32_t(2)); }); });
(void)({ const Value t219902 = P15_92750; ({ const Value t219903[] = {m3_92752, Value((-60.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(0.6), TX(1477), Value(0.2)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t219902, NM(251), SITE(139471), t219903, uint32_t(4)); }); });
(void)({ const Value t219904 = P15_92750; ({ const Value t219905[] = {m3_92752, Value(0.45), TX(1477), Value(0.7)}; invoke(t219904, NM(198), SITE(139472), t219905, uint32_t(4)); }); });
for (Walk t219906(listed({listed({Value(39.0), Value((-21.4))}), listed({Value(48.6), Value((-21.8))}), listed({Value(58.2), Value((-22.4))})})); t219906.next();) { const Value t219907 = listOf(t219906.now()); Value x_92756 = element(t219907, 0.0); Value y_92757 = element(t219907, 1.0);
{
(void)({ const Value t219908 = P15_92750; ({ const Value t219909[] = {({ const Value t219910[] = {x_92756, y_92757, Value(4.3)}; call(G.el_4140, undefined, t219910, uint32_t(3)); }), TX(1477)}; invoke(t219908, NM(196), SITE(139473), t219909, uint32_t(2)); }); });
(void)({ const Value t219911 = P15_92750; ({ const Value t219912[] = {({ const Value t219913[] = {x_92756, y_92757, Value(3.8)}; call(G.el_4140, undefined, t219913, uint32_t(3)); }), listed({Value(164.0), Value(168.0), Value(170.0)})}; invoke(t219911, NM(196), SITE(139474), t219912, uint32_t(2)); }); });
(void)({ const Value t219914 = P15_92750; ({ const Value t219915[] = {({ const Value t219916[] = {x_92756, y_92757, Value(3.0)}; call(G.el_4140, undefined, t219916, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(17.0)})}; invoke(t219914, NM(196), SITE(139475), t219915, uint32_t(2)); }); });
}
}
Value l_92753 = TX(12217);
(void)({ const Value t219917 = P15_92750; ({ const Value t219918[] = {l_92753, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t219917, NM(196), SITE(139476), t219918, uint32_t(2)); }); });
(void)({ const Value t219919 = P15_92750; ({ const Value t219920[] = {l_92753, Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1477), Value(0.25)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t219919, NM(251), SITE(139477), t219920, uint32_t(4)); }); });
(void)({ const Value t219921 = P15_92750; ({ const Value t219922[] = {l_92753, Value(0.5), TX(1477), Value(0.85)}; invoke(t219921, NM(198), SITE(139478), t219922, uint32_t(4)); }); });
(void)({ const Value t219923 = P15_92750; ({ const Value t219924[] = {({ const Value t219925[] = {Value(47.0), Value((-40.6)), Value(3.6), Value(1.8), Value(0.4)}; call(G.rr_4139, undefined, t219925, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t219923, NM(196), SITE(139479), t219924, uint32_t(2)); }); });
(void)({ const Value t219926 = P15_92750; ({ const Value t219927[] = {({ const Value t219928[] = {Value(36.4), Value((-49.0)), Value(25.0), Value(5.4), Value(0.5)}; call(G.rr_4139, undefined, t219928, uint32_t(5)); }), TX(1477)}; invoke(t219926, NM(196), SITE(139480), t219927, uint32_t(2)); }); });
(void)({ const Value t219929[] = {P15_92750, Value(25.8), Value((-37.4)), Value(5.6), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent5_4148, undefined, t219929, uint32_t(7)); });
(void)({ const Value t219930[] = {P15_92750, Value(67.6), Value((-38.0)), Value(5.8), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent5_4148, undefined, t219930, uint32_t(7)); });
(void)({ const Value t219931[] = {P15_92750, Value(27.0), Value(17.4), Value(26.0), Value(7.0)}; call(G.mirror8_4152, undefined, t219931, uint32_t(5)); });
return undefined;
}
// draw 134733
Value w15876(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93869 = c[0]; Value L3_93870 = c[1]; Value X_93871 = c[2]; 
const Value t226830 = listOf(({ const Value t226829[] = {P15_93869, L3_93870, X_93871, made(SHAPE(2142), {Value(0.86), Value(0.8), Value(8.0), Value(14.0), Value(5.0), Value(0.74), Value(0.52), Value(0.06), Value(0.3)})}; call(G.plain9_4240, undefined, t226829, uint32_t(4)); })); Value x_93872 = element(t226830, 0.0); Value y_93873 = element(t226830, 1.0);
(void)({ const Value t226831[] = {P15_93869, Value(25.0), Value(22.0), Value(24.0), Value(72.0), Value(7.5), Value(13.0), made(SHAPE(2143), {Value(44.0), Value(4.0)})}; call(G.swell_4225, undefined, t226831, uint32_t(8)); });
if (!truthy(get(get(P15_93869, NM(137), SITE(141980)), NM(398), SITE(141981)))) {
(void)({ const Value t226832 = P15_93869; ({ const Value t226833[] = {({ const Value t226834[] = {Value((-28.0)), Value(24.0), Value(28.0), Value(74.0), Value(8.0)}; call(G.box8_4234, undefined, t226834, uint32_t(5)); }), Value(24.0), Value(74.0), listed({listed({Value(0.0), TX(1477), Value(0.02)}), listed({Value(0.8), TX(1477), Value(0.16)}), listed({Value(1.0), TX(1477), Value(0.05)})})}; invoke(t226832, NM(251), SITE(141982), t226833, uint32_t(4)); }); });
}
(void)({ x_93872; undefined; });
(void)({ y_93873; undefined; });
return undefined;
}
// draw 134763
Value w15880(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93889 = c[0]; Value L3_93890 = c[1]; Value X_93891 = c[2]; 
const Value t226886 = listOf(({ const Value t226885[] = {P15_93889, L3_93890, X_93891, made(SHAPE(2142), {Value(0.86), Value(0.82), Value(7.0), Value(9.0), Value(4.0), Value(0.84), Value(0.58), Value(0.07), Value(0.4)})}; call(G.plain9_4240, undefined, t226885, uint32_t(4)); })); Value x_93892 = element(t226886, 0.0); Value y_93893 = element(t226886, 1.0);
(void)({ const Value t226887[] = {P15_93889, ({ const Value t226888[] = {Value((num(x_93892) * 0.6)), Value(0.0), Value((num(x_93892) * 0.36)), Value((num(y_93893) - 3.0))}; call(G.two7_4237, undefined, t226888, uint32_t(4)); }), Value(0.24)}; call(G.fold_4230, undefined, t226887, uint32_t(3)); });
return undefined;
}
// q2 134945
Value f15907(Value d_94025, Value c2_94026, Value a2_94027, Value P15_94013) { 
return ({ const Value t227226 = P15_94013; ({ const Value t227227[] = {d_94025, c2_94026, a2_94027}; invoke(t227226, NM(121), SITE(142028), t227227, uint32_t(3)); }); });
}
// function 135260
Value w15961(const Call& c) { (void)c;   const Value s2_94254 = c.fn->held_()[0];  Value v_94256 = c[0]; 
return Value((num(v_94256) * num(s2_94254)));
}
// warbird 135276
Value w15968(const Call& c) { Globals& G = *now_; (void)c;     Value s2_94276 = c[0]; const Value t227667 = c[1]; needObject(t227667); Value top3_94277 = get(t227667, NM(13), SITE(142187)); Value tail3_94278 = c[2]; 
Value z0_94279 = ({ const Value t227668[] = {Value(2.32), tail3_94278}; call(G.at10_4254, undefined, t227668, uint32_t(2)); }); Value z1_94280 = ({ const Value t227669[] = {Value(3.86), tail3_94278}; call(G.at10_4254, undefined, t227669, uint32_t(2)); }); double n3_94281 = 8.0; Value edge5_94282 = ({ const Value t227670 = global(NM(169), SITE(142188)); ({ const Value t227671[] = {made(SHAPE(12), {Value((n3_94281 + 1.0))}), Value(function(w15969, "", 2, {z0_94279, z1_94280, Value(n3_94281)}, 2))}; invoke(t227670, NM(125), SITE(142189), t227671, uint32_t(2)); }); });
(void)({ const Value t227672 = s2_94276; ({ const Value t227673[] = {({ const Value t227674 = edge5_94282; ({ const Value t227675[] = {Value(function(w15970, "", 1, {top3_94277}, 2))}; invoke(t227674, NM(16), SITE(142190), t227675, uint32_t(1)); }); }), TX(1470)}; invoke(t227672, NM(3312), SITE(142191), t227673, uint32_t(2)); }); });
for (Walk t227676(listed({Value((-1.0)), Value(1.0)})); t227676.next();) { Value d_94286 = t227676.now();
{
double C6_94287 = std::cos((M_PI / 6.0)); double S37_94288 = std::sin((M_PI / 6.0));
Value a2_94291 = ({ const Value t227677[] = {Value(2.38), tail3_94278}; call(G.at10_4254, undefined, t227677, uint32_t(2)); }); Value b_94292 = ({ const Value t227678[] = {Value(3.81), tail3_94278}; call(G.at10_4254, undefined, t227678, uint32_t(2)); });
(void)({ const Value t227679 = s2_94276; ({ const Value t227680[] = {listed({f15972(a2_94291, 0.86, d_94286, C6_94287, S37_94288), f15972(add(a2_94291, Value(5.0)), 1.0, d_94286, C6_94287, S37_94288), f15972(Value((num(b_94292) - 5.0)), 1.0, d_94286, C6_94287, S37_94288), f15972(b_94292, 0.86, d_94286, C6_94287, S37_94288)}), TX(13488)}; invoke(t227679, NM(3312), SITE(142192), t227680, uint32_t(2)); }); });
{ double i_94300 = 0.0;
for (; (i_94300 < 9.0); (i_94300 = (i_94300 + 1.0))) {
for (Walk t227682(listed({Value((-1.0)), Value(1.0)})); t227682.next();) { Value e_94301 = t227682.now();
{
Value p_94302 = ({ double t227684 = (num(e_94301) * 10.4); f15971(t227684, Value(1.2), ({ Value t227683 = add(a2_94291, Value(6.0)); add(t227683, Value((i_94300 * 16.3))); }), d_94286, C6_94287, S37_94288); }); Value q2_94303 = ({ double t227686 = (num(e_94301) * 12.0); f15971(t227686, Value(1.2), ({ Value t227685 = add(a2_94291, Value(6.0)); add(t227685, Value((i_94300 * 16.3))); }), d_94286, C6_94287, S37_94288); });
(void)({ const Value t227687 = s2_94276; ({ const Value t227688[] = {listed({p_94302, q2_94303}), Value(1.0), TX(2594), made(SHAPE(997), {Value(6.0)})}; invoke(t227687, NM(744), SITE(142193), t227688, uint32_t(4)); }); });
}
}
} }
{ double i_94304 = 0.0;
for (; (i_94304 < 6.0); (i_94304 = (i_94304 + 1.0))) {
{
Value z_94305 = ({ const Value t227690[] = {Value((2.52 + (i_94304 * 0.228))), tail3_94278}; call(G.at10_4254, undefined, t227690, uint32_t(2)); });
(void)({ const Value t227691 = s2_94276; ({ const Value t227692[] = {listed({listed({Value((num(d_94286) * 33.0)), Value(88.0), add(z_94305, Value(6.0))}), listed({Value((num(d_94286) * 41.0)), Value(92.5), add(z_94305, Value(4.0))}), listed({Value((num(d_94286) * 46.0)), Value(98.0), Value((num(z_94305) - 1.5))}), listed({Value((num(d_94286) * 48.5)), Value(102.0), Value((num(z_94305) - 7.5))})}), listed({Value(2.9), Value(2.9), Value(2.9), Value(2.7)}), TX(2802), made(SHAPE(2160), {TX(1470)})}; invoke(t227691, NM(744), SITE(142194), t227692, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t227693 = s2_94276; ({ const Value t227694[] = {listed({listed({Value(0.0), Value(96.0), ({ const Value t227695[] = {Value(2.42), tail3_94278}; call(G.at10_4254, undefined, t227695, uint32_t(2)); })}), listed({Value(0.0), Value(96.0), ({ const Value t227696[] = {Value(3.76), tail3_94278}; call(G.at10_4254, undefined, t227696, uint32_t(2)); })})}), Value(6.5), TX(173), made(SHAPE(997), {Value(10.0)})}; invoke(t227693, NM(744), SITE(142195), t227694, uint32_t(4)); }); });
{ double i_94306 = 0.0;
for (; (i_94306 < 3.0); (i_94306 = (i_94306 + 1.0))) {
(void)({ const Value t227698 = s2_94276; ({ const Value t227699[] = {listed({listed({Value((-16.0)), Value(97.0), ({ const Value t227700[] = {Value((2.65 + (i_94306 * 0.456))), tail3_94278}; call(G.at10_4254, undefined, t227700, uint32_t(2)); })}), listed({Value(16.0), Value(97.0), ({ const Value t227701[] = {Value((2.65 + (i_94306 * 0.456))), tail3_94278}; call(G.at10_4254, undefined, t227701, uint32_t(2)); })})}), Value(4.0), TX(173), made(SHAPE(997), {Value(8.0)})}; invoke(t227698, NM(744), SITE(142196), t227699, uint32_t(4)); }); });
} }
return undefined;
}
// function 135775
Value w16030(const Call& c) { (void)c;     Value a2_94492 = c[0]; Value b_94493 = c[1]; 
return Value(({ Value t228180 = get(element(a2_94492, 1.0), NM(1154), SITE(142713)); (num(t228180) - num(get(element(b_94493, 1.0), NM(1154), SITE(142714)))); }));
}
// paint 136918
Value w16145(const Call& c) { (void)c;   const Value life_95179 = c.fn->held_()[0]; const Value K_95172 = c.fn->held_()[1]; const Value a2_95192 = c.fn->held_()[2]; const Value dir_95223 = c.fn->held_()[3]; const Value air_95219 = c.fn->held_()[4]; const Value walk6_95215 = c.fn->held_()[5]; const Value pose3_95216 = c.fn->held_()[6];   
return ({ const Value t229917 = life_95179; ({ const Value t229918[] = {K_95172, ({ const Value t229919 = global(NM(50), SITE(144151)); ({ const Value t229920[] = {({ const Value t229921 = global(NM(50), SITE(144152)); ({ const Value t229922[] = {({ const Value t229923 = global(NM(50), SITE(144153)); ({ const Value t229924[] = {a2_95192}; invoke(t229923, NM(1450), SITE(144154), t229924, uint32_t(1)); }); })}; invoke(t229921, NM(1513), SITE(144155), t229922, uint32_t(1)); }); }), a2_95192, made(SHAPE(6), {dir_95223, (truthy(air_95219) ? ({ 0.0; undefined; }) : walk6_95215), pose3_95216}), (truthy(air_95219) ? made(SHAPE(2190), {Value(0.0), Value(true)}) : Value(0.0))}; invoke(t229919, NM(443), SITE(144156), t229920, uint32_t(4)); }); })}; invoke(t229917, NM(404), SITE(144157), t229918, uint32_t(2)); }); });
}
// clamp14 137320
Value w16158(const Call& c) { (void)c;     Value x_95308 = c[0]; Value t230164 = c[1]; if (t230164.undef()) t230164 = Value(0.0); Value a2_95309 = t230164; Value t230165 = c[2]; if (t230165.undef()) t230165 = Value(1.0); Value b_95310 = t230165; 
return (less(x_95308, a2_95309, 0) ? a2_95309 : (less(x_95308, b_95310, 1) ? b_95310 : x_95308));
}
// stamp 138509
Value w16249(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K_95793 = c[0]; 
(void)({ const Value t231462 = ({ const Value t231461[] = {get(self, NM(4), SITE(145487))}; call(G.heavenOf_1622, undefined, t231461, uint32_t(1)); }); ({ const Value t231463[] = {K_95793}; invoke(t231462, NM(1215), SITE(145488), t231463, uint32_t(1)); }); });
return K_95793;
}
// door 140492
Value w16447(const Call& c) { (void)c;     Value D10_96802 = c[0]; 
(void)({ const Value t234745 = D10_96802; ({ const Value t234746[] = {({ const Value t234747 = D10_96802; ({ const Value t234748[] = {Value(0.0), Value(60.0)}; invoke(t234747, NM(1196), SITE(147819), t234748, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1477), Value(0.72)}), listed({Value(0.6), TX(1477), Value(0.34)}), listed({Value(1.0), TX(1477), Value(0.06)})})}; invoke(t234745, NM(251), SITE(147820), t234746, uint32_t(2)); }); });
Value I2_96803 = TX(13720);
(void)({ const Value t234749 = D10_96802; ({ const Value t234750[] = {I2_96803, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t234749, NM(196), SITE(147821), t234750, uint32_t(2)); }); });
(void)({ const Value t234751 = D10_96802; ({ const Value t234752[] = {I2_96803, listed({listed({Value(0.0), TX(1628), Value(0.1)}), listed({Value(0.4), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1477), Value(0.55)})})}; invoke(t234751, NM(251), SITE(147822), t234752, uint32_t(2)); }); });
(void)({ const Value t234753 = D10_96802; ({ const Value t234754[] = {I2_96803, Value(0.5), listed({Value(160.0), Value(166.0), Value(170.0)}), Value(0.6)}; invoke(t234753, NM(47), SITE(147823), t234754, uint32_t(4)); }); });
(void)({ const Value t234755 = D10_96802; ({ const Value t234756[] = {TX(13721), Value(0.5), TX(1477), Value(0.7)}; invoke(t234755, NM(198), SITE(147824), t234756, uint32_t(4)); }); });
(void)({ const Value t234757 = D10_96802; ({ const Value t234758[] = {TX(13722), Value(0.5), TX(1477), Value(0.5)}; invoke(t234757, NM(198), SITE(147825), t234758, uint32_t(4)); }); });
(void)({ const Value t234759 = D10_96802; ({ const Value t234760[] = {TX(13723), Value(0.3), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}; invoke(t234759, NM(198), SITE(147826), t234760, uint32_t(4)); }); });
(void)({ const Value t234761 = D10_96802; ({ const Value t234762[] = {({ const Value t234763 = D10_96802; ({ const Value t234764[] = {Value(6.0), Value(11.0), Value(1.5)}; invoke(t234763, NM(15), SITE(147827), t234764, uint32_t(3)); }); }), TX(2576), Value(1.0), Value(1.0)}; invoke(t234761, NM(196), SITE(147828), t234762, uint32_t(4)); }); });
(void)({ const Value t234765 = D10_96802; ({ const Value t234766[] = {TX(13724), Value(1.1), TX(2576), Value(1.0), Value(2.0)}; invoke(t234765, NM(198), SITE(147829), t234766, uint32_t(5)); }); });
for (Walk t234767(listed({listed({Value(3.0), Value(5.0)}), listed({Value(4.0), Value(22.0)}), listed({Value(24.0), Value(24.0)}), listed({Value(44.0), Value(24.4)})})); t234767.next();) { const Value t234768 = listOf(t234767.now()); Value b_96804 = element(t234768, 0.0); Value h4_96805 = element(t234768, 1.0);
(void)({ const Value t234769 = D10_96802; ({ const Value t234770[] = {({ const Value t234771 = D10_96802; ({ const Value t234772[] = {b_96804, h4_96805, Value(0.55)}; invoke(t234771, NM(15), SITE(147830), t234772, uint32_t(3)); }); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t234769, NM(196), SITE(147831), t234770, uint32_t(2)); }); });
}
return undefined;
}
// function 141565
Value w16533(const Call& c) { (void)c;   const Value b_97143 = c.fn->held_()[0]; const Value t_97144 = c.fn->held_()[1];  Value v_97145 = c[0]; Value i_97146 = c[1]; 
return add(v_97145, Value(((num(element(b_97143, i_97146)) - num(v_97145)) * num(t_97144))));
}
// look 142237
Value w16589(const Call& c) { Globals& G = *now_; (void)c;     Value o_97400 = c[0]; Value u_97401 = c[1]; 
return ({ const Value t236595[] = {o_97400, Value(G.STAND2_4527), Value((4.0 + std::sin((num(u_97401) * 1.1)))), Value((20.0 + (8.0 * num(({ const Value t236596[] = {Value((num(u_97401) - 0.5))}; call(G.ease9_4507, undefined, t236596, uint32_t(1)); }))))), TX(807), TX(807)}; call(G.pose2_4543, undefined, t236595, uint32_t(6)); });
}
// gap 142337
Value w16607(const Call& c) { Globals& G = *now_; (void)c;     Value o_97449 = c[0]; Value u_97450 = c[1]; 
double s2_97451 = (0.5 + ({ double t236726 = (0.5 * std::cos((num(u_97450) * 2.4))); (t236726 * (less(u_97450, Value(2.0), 0) ? 1.0 : 0.0)); }));
(void)({ const Value t236727[] = {o_97449, Value(G.STAND2_4527), Value((-2.0)), Value(0.0), TX(13836), TX(13836)}; call(G.pose2_4543, undefined, t236727, uint32_t(6)); });
(void)({ const double t236728 = 0.3; put(o_97449, Value(9.0), Value(t236728)); t236728; });
(void)({ const double t236729 = 0.32; put(o_97449, Value(11.0), Value(t236729)); t236729; });
(void)({ const double t236731 = (-num(({ const Value t236730[] = {Value(0.05), Value(0.18), Value(s2_97451)}; call(G.mix13_4506, undefined, t236730, uint32_t(3)); }))); put(o_97449, Value(13.0), Value(t236731)); t236731; });
return undefined;
}
// suit 143218
Value w16663(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Obj* t237531 = object(2); copyInto(t237531, get(G.LOOKS4_4547, NM(1131), SITE(149862))); copyInto(t237531, ({ const Value t237532[] = {get(self, NM(135), SITE(149863)), ({ const Value t237537 = get(self, NM(1654), SITE(149864)); truthy(t237537) ? t237537 : ({ Value t237534; t237534 = ({ const Value t237536 = ({ const Value t237535[] = {get(self, NM(936), SITE(149865))}; call(G.worn_1450, undefined, t237535, uint32_t(1)); }); if (t237536.none()) goto L237533; get(t237536, NM(154), SITE(149866)); }); L237533: t237534; }); })}; call(G.dress_1516, undefined, t237532, uint32_t(2)); })); Value{t237531}; });
}
// canopy 143665
Value w16696(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97943 = c[0]; Value dt_97944 = c[1]; Value v_97945 = c[2]; 
Value c2_97946 = get(self, NM(1816), SITE(150612));
if (!truthy(c2_97946)) {
return undefined;
}
(void)({ const Value t238579 = c2_97946; const Value t238581 = get(t238579, NM(147), SITE(150613)); const Value t238582 = add(t238581, dt_97944); set(t238579, NM(147), t238582, SITE(150614)); t238582; });
if (truthy(get(c2_97946, NM(2144), SITE(150615)))) {
{
(void)({ const Value t238583 = c2_97946; const Value t238585 = get(t238583, NM(2693), SITE(150616)); const double t238586 = (num(t238585) - ({ Value t238587 = get(c2_97946, NM(2693), SITE(150617)); (num(t238587) * Jmin(1.0, (num(dt_97944) * 1.6))); })); set(t238583, NM(2693), Value(t238586), SITE(150618)); t238586; });
(void)({ const Value t238588 = c2_97946; const Value t238590 = get(t238588, NM(635), SITE(150619)); const Value t238591 = add(t238590, Value((({ double t238592 = ((-G.G14_4502) * 0.22); (t238592 - (num(get(c2_97946, NM(635), SITE(150620))) * 0.9)); }) * num(dt_97944)))); set(t238588, NM(635), t238591, SITE(150621)); t238591; });
(void)({ const Value t238593 = c2_97946; const Value t238595 = get(t238593, NM(7), SITE(150622)); const Value t238596 = add(t238595, Value((num(({ Value t238597 = get(c2_97946, NM(2693), SITE(150623)); add(t238597, Value((num(get(self, NM(288), SITE(150624))) * 0.6))); })) * num(dt_97944)))); set(t238593, NM(7), t238596, SITE(150625)); t238596; });
(void)({ const double t238599 = Jmax(0.12, num(({ Value t238598 = get(c2_97946, NM(8), SITE(150626)); add(t238598, Value((num(get(c2_97946, NM(635), SITE(150627))) * num(dt_97944)))); }))); set(c2_97946, NM(8), Value(t238599), SITE(150628)); t238599; });
(void)({ const Value t238600 = c2_97946; const Value t238602 = get(t238600, NM(120), SITE(150629)); const Value t238603 = add(t238602, Value((num(dt_97944) * (less(get(c2_97946, NM(8), SITE(150630)), Value(0.2), 1) ? 1.4 : 0.0)))); set(t238600, NM(120), t238603, SITE(150631)); t238603; });
return undefined;
}
}
double want_97947 = (truthy(get(self, NM(2037), SITE(150633))) ? 0.0 : ({ Value t238606 = ({ const Value t238604[] = {Value((num(get(c2_97946, NM(147), SITE(150632))) / 0.55))}; call(G.ease9_4507, undefined, t238604, uint32_t(1)); }); (num(t238606) * num(({ const Value t238605[] = {Value(((num(v_97945) - 4.0) / 7.0))}; call(G.clamp19_4505, undefined, t238605, uint32_t(1)); }))); })); double W9_97948 = 2.3; double size2_97949 = Jmin(2.7, (1.0 + (std::sqrt((num(({ const Value t238607 = get(get(self, NM(3478), SITE(150634)), NM(2489), SITE(150635)); truthy(t238607) ? t238607 : Value(900.0); })) / 900.0)) * 0.9))); Value y02_97950 = add(get(get(get(self, NM(3211), SITE(150636)), NM(1816), SITE(150637)), NM(8), SITE(150638)), Value(0.1));
(void)({ const Value t238608 = c2_97946; const Value t238610 = get(t238608, NM(542), SITE(150639)); const Value t238611 = add(t238610, Value(({ double t238612 = (want_97947 - num(get(c2_97946, NM(542), SITE(150640)))); (t238612 * Jmin(1.0, (num(dt_97944) * (less(Value(want_97947), get(c2_97946, NM(542), SITE(150641)), 1) ? 14.0 : 2.2)))); }))); set(t238608, NM(542), t238611, SITE(150642)); t238611; });
(void)({ const Value t238613 = c2_97946; const Value t238615 = get(t238613, NM(3503), SITE(150643)); const Value t238616 = add(t238615, Value((({ double t238621 = ({ double t238617 = (((-num(get(c2_97946, NM(120), SITE(150644)))) * W9_97948) * W9_97948); (t238617 - (num(get(c2_97946, NM(3503), SITE(150645))) * 0.35)); }); (t238621 + ({ double t238620 = ({ double t238619 = (num(call(G.bi_3734, undefined, nullptr, uint32_t(0))) * 7.0); (t238619 * num(({ const Value t238618[] = {Value((num(v_97945) / 30.0))}; call(G.clamp19_4505, undefined, t238618, uint32_t(1)); }))); }); (t238620 * num(get(c2_97946, NM(542), SITE(150646)))); })); }) * num(dt_97944)))); set(t238613, NM(3503), t238616, SITE(150647)); t238616; });
(void)({ const Value t238624 = ({ const Value t238622[] = {({ Value t238623 = get(c2_97946, NM(120), SITE(150648)); add(t238623, Value((num(get(c2_97946, NM(3503), SITE(150649))) * num(dt_97944)))); }), Value((-0.17)), Value(0.17)}; call(G.clamp19_4505, undefined, t238622, uint32_t(3)); }); set(c2_97946, NM(120), t238624, SITE(150650)); t238624; });
(void)({ const double t238625 = (size2_97949 / 2.0); set(c2_97946, NM(152), Value(t238625), SITE(150651)); t238625; });
bool down5_97951 = (less(get(c2_97946, NM(542), SITE(150652)), Value(0.35), 0) && less(get(c2_97946, NM(147), SITE(150653)), Value(0.6), 1));
(void)({ const double t238627 = Jmin((3.2 + (size2_97949 * 2.2)), (0.5 + ({ Value t238626 = get(c2_97946, NM(147), SITE(150654)); (num(t238626) * Jmax(8.0, (num(v_97945) * 0.7))); }))); set(c2_97946, NM(232), Value(t238627), SITE(150655)); t238627; });
(void)({ const double t238634 = (down5_97951 ? Jmax(0.1, ({ Value t238628 = get(c2_97946, NM(197), SITE(150656)); (num(t238628) - (num(dt_97944) * 1.1)); })) : ({ double t238633 = ((({ Value t238629 = get(c2_97946, NM(152), SITE(150657)); (num(t238629) * num(get(c2_97946, NM(542), SITE(150658)))); }) * 0.9) + 0.05); Jmax(t238633, num(({ const Value t238630[] = {get(c2_97946, NM(197), SITE(150659)), ({ Value t238632 = add(y02_97950, Value(0.25)); add(t238632, Value(({ double t238631 = std::sin(num(get(c2_97946, NM(120), SITE(150660)))); (t238631 * num(get(c2_97946, NM(232), SITE(150661)))); }))); }), Value(Jmin(1.0, (num(dt_97944) * 9.0)))}; call(G.mix13_4506, undefined, t238630, uint32_t(3)); }))); })); set(c2_97946, NM(197), Value(t238634), SITE(150662)); t238634; });
return undefined;
}
// function 146811
Value w16955(const Call& c) { (void)c;   Box* id_99441 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value end_99458 = c.fn->held_()[1];  Value e_99481 = c[0]; 
if (({ Value t242875 = get(e_99481, NM(2406), SITE(154716)); equal(t242875, id_99441->v); })) {
(void)({ const Value t242876[] = {Value(false)}; call(end_99458, undefined, t242876, uint32_t(1)); });
}
return undefined;
}
// function 148328
Value w17151(const Call& c) { Globals& G = *now_; (void)c;     Value e_99994 = c[0]; 
return Value((({ Value t245165 = ({ const Value t245162[] = {e_99994, TX(1954), TX(1955), TX(6785)}; call(G.at13_4690, undefined, t245162, uint32_t(4)); }); (num(t245165) * num(({ const Value t245163 = e_99994; ({ const Value t245164[] = {Value(0.0), Value(5.0)}; invoke(t245163, NM(394), SITE(156813), t245164, uint32_t(2)); }); }))); }) * 0.8));
}
// function 148470
Value w17283(const Call& c) { Globals& G = *now_; (void)c;     Value e_100126 = c[0]; 
return Value(({ double t246149 = ({ Value t246146 = ({ const Value t246143 = e_100126; ({ const Value t246144[] = {TX(204), TX(3378)}; invoke(t246143, NM(53), SITE(157263), t246144, uint32_t(2)); }); }); (num(t246146) * num(({ const Value t246145[] = {e_100126, Value(18.6), Value(21.0)}; call(G.hours_4691, undefined, t246145, uint32_t(3)); }))); }); (t246149 * num(({ const Value t246147 = e_100126; ({ const Value t246148[] = {Value(186.0), Value(236.0)}; invoke(t246147, NM(411), SITE(157264), t246148, uint32_t(2)); }); }))); }));
}
// function 148636
Value w17387(const Call& c) { (void)c;     Value e_100238 = c[0]; 
return Value(({ double t246703 = ({ double t246702 = ({ Value t246699 = ({ const Value t246695 = e_100238; ({ const Value t246696[] = {TX(92), TX(8070), TX(1849), TX(204), TX(1950), TX(1797), TX(56)}; invoke(t246695, NM(53), SITE(157547), t246696, uint32_t(7)); }); }); (num(t246699) * (truthy(({ const Value t246697 = e_100238; ({ const Value t246698[] = {TX(1794)}; invoke(t246697, NM(53), SITE(157548), t246698, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t246702 * num(({ const Value t246700 = e_100238; ({ const Value t246701[] = {Value((-3.0)), Value(2.0)}; invoke(t246700, NM(394), SITE(157549), t246701, uint32_t(2)); }); }))); }); (t246703 * (truthy(get(e_100238, NM(3147), SITE(157550))) ? 0.5 : 1.4)); }));
}
// function 148650
Value w17401(const Call& c) { (void)c;     Value e_100252 = c[0]; 
return Value((({ Value t246785 = ({ Value t246781 = ({ Value t246780 = get(e_100252, NM(341), SITE(157590)); add(t246780, Value((0.9 * num(get(e_100252, NM(3725), SITE(157591)))))); }); add(t246781, Value((0.5 * num(get(e_100252, NM(3724), SITE(157592)))))); }); (num(t246785) * num(({ const Value t246784 = ({ const Value t246782 = e_100252; ({ const Value t246783[] = {TX(92), TX(1797), TX(8070), TX(222)}; invoke(t246782, NM(53), SITE(157593), t246783, uint32_t(4)); }); }); truthy(t246784) ? t246784 : Value(0.2); }))); }) * 1.2));
}
// scan 148906
Value w17499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_100393 = c[0]; 
Value w_100394 = get(o_100393, NM(144), SITE(158168)); Value L3_100395 = Value(array());
if (truthy(({ Value t247638; t247638 = ({ const Value t247639 = w_100394; if (t247639.none()) goto L247637; get(t247639, NM(74), SITE(158169)); }); L247637: t247638; }))) {
for (Walk t247640(({ const Value t247641 = w_100394; ({ const Value t247642[] = {Value((num(get(self, NM(1798), SITE(158170))) - 6500.0)), add(get(self, NM(1798), SITE(158171)), Value(6500.0)), TX(194)}; invoke(t247641, NM(74), SITE(158172), t247642, uint32_t(3)); }); })); t247640.next();) { Value i_100396 = t247640.now();
(void)({ const Value t247643 = L3_100395; ({ const Value t247644[] = {i_100396}; invoke(t247643, NM(2), SITE(158173), t247644, uint32_t(1)); }); });
}
}
(void)({ const Value t247645 = L3_100395; set(self, NM(473), t247645, SITE(158174)); t247645; });
(void)({ const Value t247648 = ({ const Value t247646 = L3_100395; ({ const Value t247647[] = {Value(function(w17500, "", 1, {self}, 2))}; invoke(t247646, NM(52), SITE(158175), t247647, uint32_t(1)); }); }); set(self, NM(111), t247648, SITE(158176)); t247648; });
if (truthy(({ Value t247650; t247650 = ({ const Value t247651 = w_100394; if (t247651.none()) goto L247649; get(t247651, NM(74), SITE(158177)); }); L247649: t247650; }))) {
{
Value T5_100398 = element(({ const Value t247652 = w_100394; ({ const Value t247653[] = {Value((num(get(self, NM(1798), SITE(158178))) - 1500.0)), add(get(self, NM(1798), SITE(158179)), Value(1500.0)), TX(56)}; invoke(t247652, NM(74), SITE(158180), t247653, uint32_t(3)); }); }), 0.0);
if (truthy(T5_100398)) {
(void)({ const Value t247654 = get(self, NM(111), SITE(158181)); ({ const Value t247655[] = {made(SHAPE(2339), {({ const Value t247656[] = {get(self, NM(1798), SITE(158182)), get(T5_100398, NM(77), SITE(158183)), ({ const Value t247657 = get(T5_100398, NM(75), SITE(158184)); !t247657.none() ? t247657 : get(T5_100398, NM(77), SITE(158185)); })}; call(G.lim4_4709, undefined, t247656, uint32_t(3)); }), Value(190.0), Value(double(i32(Jround(num(get(T5_100398, NM(77), SITE(158186))))) & i32(65535.0))), TX(204), get(T5_100398, NM(64), SITE(158187))})}; invoke(t247654, NM(2), SITE(158188), t247655, uint32_t(1)); }); });
}
(void)({ const Value t247660 = ({ const Value t247658 = w_100394; ({ const Value t247659[] = {Value((num(get(self, NM(1798), SITE(158189))) - 260.0)), add(get(self, NM(1798), SITE(158190)), Value(260.0)), TX(60)}; invoke(t247658, NM(74), SITE(158191), t247659, uint32_t(3)); }); }); set(self, NM(470), t247660, SITE(158192)); t247660; });
}
}
return undefined;
}
// function 149021
Value w17521(const Call& c) { (void)c;     Value p_100470 = c[0]; Value q2_100471 = c[1]; 
return Value(({ Value t247964 = element(q2_100471, 0.0); (num(t247964) - num(element(p_100470, 0.0))); }));
}
// drone 149241
Value w17548(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_100591 = c[0]; Value k_100592 = c[1]; Value x_100593 = c[2]; Value z_100594 = c[3]; Value L3_100595 = c[4]; Value t248296 = c[5]; if (t248296.undef()) t248296 = Value(1.0); Value on13_100596 = t248296; Value t248297 = c[6]; if (t248297.undef()) t248297 = Value(object()); Value more7_100597 = t248297; 
Value T5_100598 = (equal(k_100592, TX(3825)) ? listed({TX(3825)}) : ({ const Value t248298 = self; ({ const Value t248299[] = {k_100592}; invoke(t248298, NM(3753), SITE(158791), t248299, uint32_t(1)); }); }));
if ((less(on13_100596, Value(0.02), 2) || !truthy(lengthOf(T5_100598, SITE(158792))))) {
return ({ ({ const Value t248300 = get(self, NM(3728), SITE(158793)); ({ const Value t248301[] = {id_100591}; invoke(t248300, NM(516), SITE(158794), t248301, uint32_t(1)); }); }); undefined; });
}
double spl_100599 = ({ Value t248306 = ({ const Value t248302 = get(more7_100597, NM(13), SITE(158795)); !t248302.none() ? t248302 : Value(99.0); }); Jmin(num(t248306), num(add(({ const Value t248303 = self; ({ const Value t248304[] = {L3_100595, x_100593, z_100594, ({ const Value t248305 = get(more7_100597, NM(197), SITE(158796)); truthy(t248305) ? t248305 : Value(6.0); })}; invoke(t248303, NM(3752), SITE(158797), t248304, uint32_t(4)); }); }), Value((20.0 * std::log10(num(on13_100596))))))); });
if ((spl_100599 < 17.0)) {
return ({ ({ const Value t248307 = get(self, NM(3728), SITE(158798)); ({ const Value t248308[] = {id_100591}; invoke(t248307, NM(516), SITE(158799), t248308, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t248309 = get(self, NM(1154), SITE(158800)); ({ const Value t248310[] = {id_100591}; invoke(t248309, NM(247), SITE(158801), t248310, uint32_t(1)); }); });
Value d_100600 = ({ const Value t248311 = get(self, NM(3728), SITE(158802)); ({ const Value t248312[] = {id_100591}; invoke(t248311, NM(191), SITE(158803), t248312, uint32_t(1)); }); });
if (truthy(d_100600)) {
(void)({ const Value t248313 = global(NM(50), SITE(158804)); ({ const Value t248314[] = {d_100600, made(SHAPE(2357), {x_100593, z_100594, Value(spl_100599), ({ const Value t248315 = get(more7_100597, NM(2693), SITE(158805)); truthy(t248315) ? t248315 : Value(0.0); }), ({ const Value t248316 = get(more7_100597, NM(314), SITE(158806)); truthy(t248316) ? t248316 : Value(0.0); })})}; invoke(t248313, NM(443), SITE(158807), t248314, uint32_t(2)); }); });
} else {
(void)({ const Value t248317 = get(self, NM(3728), SITE(158808)); ({ const Value t248318[] = {id_100591, made(SHAPE(2358), {id_100591, element(T5_100598, ({ double t248321 = double(i32(({ Value t248320 = ({ const Value t248319[] = {Value(double(i32(Jround(num(x_100593))) & i32(65535.0))), Value(48.0)}; call(G.hash_228, undefined, t248319, uint32_t(2)); }); (num(t248320) * num(lengthOf(T5_100598, SITE(158809)))); })) | i32(0.0)); Jmod(t248321, num(lengthOf(T5_100598, SITE(158810)))); })), x_100593, z_100594, ({ const Value t248322 = get(more7_100597, NM(197), SITE(158811)); truthy(t248322) ? t248322 : Value(6.0); }), Value(spl_100599), ({ const Value t248323 = get(more7_100597, NM(2693), SITE(158812)); truthy(t248323) ? t248323 : Value(0.0); }), ({ const Value t248324 = get(more7_100597, NM(314), SITE(158813)); truthy(t248324) ? t248324 : Value(0.0); }), ({ const Value t248325 = get(more7_100597, NM(1614), SITE(158814)); truthy(t248325) ? t248325 : Value(1.0); }), ({ const Value t248326 = get(more7_100597, NM(299), SITE(158815)); truthy(t248326) ? t248326 : Value(0.0); })})}; invoke(t248317, NM(194), SITE(158816), t248318, uint32_t(2)); }); });
}
return undefined;
}
// function 149309
Value w17556(const Call& c) { (void)c;     const Value t248458 = listOf(c[0]); Value k_100627 = element(t248458, 0.0); Value L3_100628 = element(t248458, 1.0); Value w_100629 = element(t248458, 2.0); 
return listed({k_100627, add(L3_100628, Value((20.0 * std::log10(num(w_100629)))))});
}
// pick 149810
Value w17602(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H6_100814 = ({ const Value t249202 = self; Value t249201 = get(t249202, NM(1952), SITE(159654)); if (!truthy(t249201)) { t249201 = Value(object()); set(t249202, NM(1952), t249201, SITE(159655)); } t249201; }); Value L3_100815 = ({ const Value t249205 = ({ const Value t249203 = global(NM(50), SITE(159656)); ({ const Value t249204[] = {get(self, NM(3768), SITE(159657))}; invoke(t249203, NM(458), SITE(159658), t249204, uint32_t(1)); }); }); ({ const Value t249206[] = {Value(function(w17603, "", 1, {self}, 2))}; invoke(t249205, NM(52), SITE(159659), t249206, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_100815, SITE(159660)))) {
return null;
}
Value old3_100816 = ({ const Value t249207 = L3_100815; ({ const Value t249208[] = {Value(function(w17604, "", 1, {H6_100814}, 2))}; invoke(t249207, NM(52), SITE(159661), t249208, uint32_t(1)); }); }); double base10_100817 = num((truthy(lengthOf(old3_100816, SITE(159665))) ? ({ const Value t249209 = global(NM(14), SITE(159662)); ({ Arr* t249210 = array(1); spread(t249210, ({ const Value t249211 = old3_100816; ({ const Value t249212[] = {Value(function(w17605, "", 1, {H6_100814}, 2))}; invoke(t249211, NM(16), SITE(159663), t249212, uint32_t(1)); }); })); const Value t249210r = invoke(t249209, NM(302), SITE(159664), t249210->a, uint32_t(t249210->n)); keep(t249210); t249210r; }); }) : Value(0.0)));
for (Walk t249213(L3_100815); t249213.next();) { Value k2_100828 = t249213.now();
(void)({ const Value t249215 = H6_100814; const Value t249216 = k2_100828; Value t249214 = element(t249215, t249216); if (!truthy(t249214)) { t249214 = listed({Value(base10_100817), Value(0.0)}); put(t249215, t249216, t249214); } t249214; });
}
double few_100818 = num(({ const Value t249217 = global(NM(14), SITE(159666)); ({ Arr* t249218 = array(1); spread(t249218, ({ const Value t249219 = L3_100815; ({ const Value t249220[] = {Value(function(w17606, "", 1, {H6_100814}, 2))}; invoke(t249219, NM(16), SITE(159667), t249220, uint32_t(1)); }); })); const Value t249218r = invoke(t249217, NM(302), SITE(159668), t249218->a, uint32_t(t249218->n)); keep(t249218); t249218r; }); })); Value late3_100819 = ({ const Value t249226 = ({ const Value t249224 = ({ const Value t249222 = ({ Arr* t249221 = array(1); spread(t249221, L3_100815); Value{t249221}; }); ({ const Value t249223[] = {Value(function(w17607, "", 1, {H6_100814}, 2))}; invoke(t249222, NM(52), SITE(159669), t249223, uint32_t(1)); }); }); ({ const Value t249225[] = {Value(function(w17608, "", 2, {H6_100814}, 2))}; invoke(t249224, NM(67), SITE(159670), t249225, uint32_t(1)); }); }); ({ const Value t249227[] = {Value(0.0), Value(Jmax(1.0, double(i32((num(lengthOf(L3_100815, SITE(159671))) / 3.0)) | i32(0.0))))}; invoke(t249226, NM(226), SITE(159672), t249227, uint32_t(2)); }); }); Value F6_100820 = ({ const Value t249228 = L3_100815; ({ const Value t249229[] = {Value(function(w17609, "", 1, {H6_100814, Value(few_100818)}, 2))}; invoke(t249228, NM(52), SITE(159673), t249229, uint32_t(1)); }); }); Value G17_100821 = ({ const Value t249230 = F6_100820; ({ const Value t249231[] = {Value(function(w17610, "", 1, {late3_100819}, 2))}; invoke(t249230, NM(52), SITE(159674), t249231, uint32_t(1)); }); }); Value N8_100822 = ({ const Value t249232 = F6_100820; ({ const Value t249233[] = {Value(function(w17611, "", 1, {late3_100819}, 2))}; invoke(t249232, NM(52), SITE(159675), t249233, uint32_t(1)); }); });
Value from3_100823 = (truthy(lengthOf(G17_100821, SITE(159677))) ? G17_100821 : (truthy(lengthOf(N8_100822, SITE(159676))) ? N8_100822 : F6_100820)); Value k_100824 = element(from3_100823, double(i32(({ Value t249235 = ({ const Value t249234 = self; invoke(t249234, NM(1295), SITE(159678), nullptr, uint32_t(0)); }); (num(t249235) * num(lengthOf(from3_100823, SITE(159679)))); })) | i32(0.0)));
(void)({ const Value t249238 = listed({Value((few_100818 + 1.0)), ({ const Value t249237 = add(({ const Value t249236 = get(H6_100814, NM(53), SITE(159680)); truthy(t249236) ? t249236 : Value(0.0); }), Value(1.0)); set(H6_100814, NM(53), t249237, SITE(159681)); t249237; })}); put(H6_100814, k_100824, t249238); t249238; });
(void)({ Value t249240; t249240 = ({ const Value t249241 = self; const Value t249242 = get(t249241, NM(2906), SITE(159682)); if (t249242.none()) goto L249239; ({ const Value t249243[] = {H6_100814}; call(t249242, t249241, t249243, uint32_t(1)); }); }); L249239: t249240; });
return k_100824;
}
// start 149915
Value w17621(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100871 = c[0]; 
bool own9_100872 = equal(get(p_100871, NM(2148), SITE(159819)), TX(227));

if (((!own9_100872 && less(get(p_100871, NM(3670), SITE(159820)), Value(2.0), 0)) && ({ Value t249373 = lengthOf(({ const Value t249371 = get(self, NM(1382), SITE(159821)); ({ const Value t249372[] = {Value(function(w17623, "", 1, {p_100871}, 2))}; invoke(t249371, NM(52), SITE(159822), t249372, uint32_t(1)); }); }), SITE(159823)); less(t249373, Value((truthy(f17622(p_100871)) ? 4.0 : 5.0)), 1); }))) {
return null;
}
Value v_100874 = made(SHAPE(2388), {get(p_100871, NM(158), SITE(159824)), p_100871, get(self, NM(147), SITE(159825)), ({ Value t249376 = get(self, NM(147), SITE(159826)); add(t249376, Value(({ Value t249375 = get(({ Value t249374 = get(self, NM(3638), SITE(159827)); element(t249374, get(p_100871, NM(158), SITE(159828))); }), NM(77), SITE(159829)); (num(t249375) / num(get(p_100871, NM(1614), SITE(159830)))); }))); })});
(void)({ const Value t249377 = get(self, NM(1382), SITE(159831)); ({ const Value t249378[] = {v_100874}; invoke(t249377, NM(2), SITE(159832), t249378, uint32_t(1)); }); });
(void)({ Value t249380; t249380 = ({ const Value t249381 = self; const Value t249382 = get(t249381, NM(1969), SITE(159833)); if (t249382.none()) goto L249379; ({ const Value t249383[] = {made(SHAPE(2389), {get(self, NM(147), SITE(159834)), get(p_100871, NM(158), SITE(159835)), get(p_100871, NM(931), SITE(159836)), get(p_100871, NM(2148), SITE(159837)), get(p_100871, NM(352), SITE(159838)), get(self, NM(1883), SITE(159839)), get(self, NM(212), SITE(159840)), Value(!!truthy(get(p_100871, NM(53), SITE(159841))))})}; call(t249382, t249381, t249383, uint32_t(1)); }); }); L249379: t249380; });
(void)({ const Value t249384 = self; ({ const Value t249385[] = {v_100874}; invoke(t249384, NM(2171), SITE(159842), t249385, uint32_t(1)); }); });
return v_100874;
}
// go4 151317
Value f17826(Value to_101570, double v_101571) { if (missing(v_101571)) v_101571 = 1.25; 
return made(SHAPE(2413), {to_101570, Value(v_101571)});
}
// function 151709
Value w17849(const Call& c) { (void)c;   const Value l_101727 = c.fn->held_()[0]; const Value r_101728 = c.fn->held_()[1];  Value c2_101732 = c[0]; 
return Value((less(c2_101732, l_101727, 1) && less(c2_101732, r_101728, 0)));
}
// PY 152829
double f17956(Value y_102361, Value d_102362, Value foot8_102318, double lift6_102332, Value sc_102334, Value m3_102320) { Globals& G = *now_; 
return ({ double t253931 = (num(foot8_102318) - ({ double t253930 = (lift6_102332 * num(d_102362)); (t253930 / num(add(Value(G.Z02_4787), d_102362))); })); (t253931 - (num(y_102361) * f17954(d_102362, m3_102320))); });
}
Value w17956(const Call& c) { (void)c; const Value foot8_102318 = c.fn->held_()[0]; const double lift6_102332 = num(c.fn->held_()[1]); const Value sc_102334 = c.fn->held_()[2]; const Value m3_102320 = c.fn->held_()[3]; return Value(f17956(c[0], c[1], foot8_102318, lift6_102332, sc_102334, m3_102320)); }
// function 153024
Value w17982(const Call& c) { (void)c;     Value v_102533 = c[0]; 
return Value((1.0 + ((num(v_102533) - 1.0) * 0.62)));
}
// stop2 153708
Value w18042(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value again3_102853 = c.fn->held_()[0]; const Value foot8_102848 = c.fn->held_()[1];   
(void)({ const Value t255094 = self; invoke(t255094, NM(193), SITE(164871), nullptr, uint32_t(0)); });
return ((less(again3_102853, Value(0.0), 1) && less(foot8_102848, Value(0.05), 0)) ? made(SHAPE(2452), {Value(0.0), Value(0.0), Value(false), listed({TX(4778)}), again3_102853}) : null);
}
// function 154603
Value w18137(const Call& c) { (void)c;   const double lies3_103248 = num(c.fn->held_()[0]);  Value v_103253 = c[0]; Value i2_103254 = c[1]; 
return add(v_103253, Value(((num(element(listed({Value(222.0), Value(229.0), Value(236.0)}), i2_103254)) - num(v_103253)) * lies3_103248)));
}
// axis 155831
Value w18265(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_103793 = c[0]; Value name_103794 = c[1]; Value dt_103795 = c[2]; 
Value v_103796 = ({ const Value t257926 = self; ({ const Value t257927[] = {p_103793, element(get(self, NM(16), SITE(167942)), name_103794)}; invoke(t257926, NM(1654), SITE(167943), t257927, uint32_t(2)); }); });
if ((less(v_103796, Value(0.02), 1) && less(v_103796, Value(0.98), 0))) {
(void)({ const bool t257928 = false; put(get(self, NM(3916), SITE(167944)), name_103794, Value(t257928)); t257928; });
}
(void)(v_103796 = ({ const Value t257929[] = {Value(({ double t257931 = ({ Value t257930 = v_103796; (num(t257930) - num(get(self, NM(2187), SITE(167945)))); }); (t257931 / (1.0 - (num(get(self, NM(2187), SITE(167946))) * 1.6))); }))}; call(G.clamp29_4873, undefined, t257929, uint32_t(1)); }));
if (truthy(element(get(self, NM(3916), SITE(167947)), name_103794))) {
{
Value old3_103797 = ({ const Value t257932 = element(get(self, NM(182), SITE(167948)), name_103794); truthy(t257932) ? t257932 : Value(0.0); }); double on13_103798 = (less(v_103796, Value(0.3), 1) ? 1.0 : 0.0);
(void)(v_103796 = Value((less(Value(on13_103798), old3_103797, 1) ? Jmin(1.0, num(add(old3_103797, Value((num(dt_103795) / 0.16))))) : Jmax(on13_103798, (num(old3_103797) - (num(dt_103795) / 0.09))))));
return v_103796;
}
}
return ({ const Value t257935 = ({ Value t257934 = listed({Value(std::sqrt(num(v_103796))), v_103796, Value(({ Value t257933 = v_103796; (num(t257933) * num(v_103796)); }))}); element(t257934, get(self, NM(501), SITE(167949))); }); !t257935.none() ? t257935 : v_103796; });
}
// function 155866
Value w18269(const Call& c) { (void)c;     Value b_103808 = c[0]; 
return get(b_103808, NM(3880), SITE(168057));
}
// ask 157063
Value w18403(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14626), TX(14954), TX(14955)}), listed({TX(921), TX(14956), TX(14957)})})});
}
// only 157275
Value w18477(const Call& c) { (void)c;     Value x_104060 = c[0]; 
return Value(equal(get(get(x_104060, NM(196), SITE(168427)), NM(463), SITE(168428)), TX(3009)));
}
// added 158129
Value w18641(const Call& c) { (void)c;     Value l_104274 = c[0]; 
return ({ const Value t258635 = ({ const Value t258630 = global(NM(50), SITE(168727)); ({ const Value t258631[] = {({ const Value t258633 = ({ const Value t258632 = l_104274; truthy(t258632) ? t258632 : Value(array()); }); ({ const Value t258634[] = {Value(function(w18642, "", 2, {}, 2)), Value(object())}; invoke(t258633, NM(459), SITE(168728), t258634, uint32_t(2)); }); })}; invoke(t258630, NM(51), SITE(168729), t258631, uint32_t(1)); }); }); ({ const Value t258636[] = {Value(function(w18643, "", 1, {}, 2))}; invoke(t258635, NM(52), SITE(168730), t258636, uint32_t(1)); }); });
}
// function 158324
Value w18699(const Call& c) { (void)c;     Value x_104398 = c[0]; 
return Value(!looseEqual(x_104398, null));
}
// function 158993
Value w18872(const Call& c) { Globals& G = *now_; (void)c;   const Value b_104604 = c.fn->held_()[0];  Value f3_104611 = c[0]; 
return Value((({ Value t259303 = get(element(G.FAULTS_4950, f3_104611), NM(543), SITE(169234)); (num(t259303) * num(({ const Value t259302 = element(b_104604, get(element(G.FAULTS_4950, f3_104611), NM(1828), SITE(169235))); truthy(t259302) ? t259302 : Value(0.0); }))); }) * 0.5));
}
// function 160923
Value w19057(const Call& c) { (void)c;     Value x_105072 = c[0]; Value y_105073 = c[1]; 
return Value(({ Value t260963 = ({ const Value t260961 = get(y_105073, NM(3973), SITE(170693)); !t260961.none() ? t260961 : Value(1000000000.0); }); (num(t260963) - num(({ const Value t260962 = get(x_105072, NM(3973), SITE(170694)); !t260962.none() ? t260962 : Value(1000000000.0); }))); }));
}
// function 161029
Value w19133(const Call& c) { Globals& G = *now_; (void)c;     Value x_105214 = c[0]; Value y_105215 = c[1]; 
return Value(({ Value t261756 = ({ const Value t261754[] = {get(y_105215, NM(581), SITE(171431))}; call(G.RANK_5163, undefined, t261754, uint32_t(1)); }); (num(t261756) - num(({ const Value t261755[] = {get(x_105214, NM(581), SITE(171432))}; call(G.RANK_5163, undefined, t261755, uint32_t(1)); }))); }));
}
// startWord 161126
Value w19191(const Call& c) { (void)c;     Value rt_105314 = c[0]; Value pro2_105315 = c[1]; 
Value s2_105316 = ({ const Value t262065 = Value(std::fabs(num(rt_105314))); ({ const Value t262066[] = {Value(2.0)}; invoke(t262065, NM(189), SITE(171754), t262066, uint32_t(1)); }); }); Value when2_105317 = (truthy(pro2_105315) ? TX(16341) : TX(16342));
return (less(rt_105314, Value((-0.25)), 0) ? glue({s2_105316, TX(16343), when2_105317, TX(2846)}) : (less(rt_105314, Value((-0.05)), 0) ? glue({s2_105316, TX(16344)}) : (less(rt_105314, Value(0.0), 0) ? TX(16345) : (less(rt_105314, Value(0.06), 0) ? TX(16346) : (less(rt_105314, Value(0.2), 0) ? TX(2) : (less(rt_105314, Value(0.4), 0) ? glue({TX(16347), when2_105317, TX(16348)}) : (less(rt_105314, Value(1.2), 0) ? glue({TX(16349), s2_105316, TX(16350), when2_105317, TX(2846)}) : glue({s2_105316, TX(16351), when2_105317, TX(2846)}))))))));
}
// feel 161284
Value w19214(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_105382 = c[0]; Value t_105383 = c[1]; 
Value n3_105384 = get(r_105382, NM(3979), SITE(172053)); double q2_105385 = 0.25; bool on13_105386 = less(get(t_105383, NM(2370), SITE(172054)), Value(0.0), 1); Value hit2_105389 = Value(function(w19217, "hit2", 1, {r_105382, self}, 2));
if (!on13_105386) {
(void)({ const bool t262309 = less(get(t_105383, NM(2371), SITE(172055)), Value(50.0), 0); set(n3_105384, NM(468), Value(t262309), SITE(172056)); t262309; });
} else {
if (truthy(get(n3_105384, NM(468), SITE(172057)))) {
{
(void)({ const double t262310 = 0.0; set(n3_105384, NM(468), Value(t262310), SITE(172058)); t262310; });
(void)({ const double t262311 = 1.0; set(n3_105384, NM(83), Value(t262311), SITE(172059)); t262311; });
}
}
}
if (truthy(({ const Value t262313 = ({ const Value t262312 = get(n3_105384, NM(83), SITE(172060)); !truthy(t262312) ? t262312 : Value(on13_105386); }); !truthy(t262313) ? t262313 : Value(f19216(TX(16361), true, 4.0, n3_105384, q2_105385)); }))) {
(void)({ const Value t262314[] = {TX(5026)}; call(hit2_105389, undefined, t262314, uint32_t(1)); });
}
if (f19216(TX(16362), (on13_105386 && less(get(t_105383, NM(1883), SITE(172061)), Value(1.0), 0)), 12.0, n3_105384, q2_105385)) {
(void)({ const Value t262315[] = {TX(2949)}; call(hit2_105389, undefined, t262315, uint32_t(1)); });
}
if (((less(get(t_105383, NM(35), SITE(172062)), Value(0.0), 1) && ({ Value t262316 = get(t_105383, NM(35), SITE(172063)); !equal(t262316, get(n3_105384, NM(35), SITE(172064))); })) && less(get(t_105383, NM(1883), SITE(172065)), Value(8.0), 1))) {
{
(void)({ const Value t262317 = get(t_105383, NM(35), SITE(172066)); set(n3_105384, NM(35), t262317, SITE(172067)); t262317; });
(void)({ const Value t262319 = add(({ const Value t262318 = get(n3_105384, NM(2079), SITE(172068)); truthy(t262318) ? t262318 : Value(0.0); }), Value(1.0)); set(n3_105384, NM(2079), t262319, SITE(172069)); t262319; });
if (less(get(n3_105384, NM(2079), SITE(172070)), Value(10.0), 3)) {
(void)({ const Value t262320[] = {TX(13510)}; call(hit2_105389, undefined, t262320, uint32_t(1)); });
}
}
}
if (f19215(TX(16363), (((on13_105386 && less(get(t_105383, NM(574), SITE(172071)), Value(0.8), 1)) && ({ Value t262321 = get(t_105383, NM(0), SITE(172072)); less(t262321, Value((num(get(t_105383, NM(1898), SITE(172073))) * 0.6)), 1); })) && less(get(t_105383, NM(1883), SITE(172074)), Value(20.0), 1)), 2.0, n3_105384, q2_105385)) {
{
(void)({ const double t262322 = (-4.0); set(n3_105384, NM(3982), Value(t262322), SITE(172075)); t262322; });
(void)({ const Value t262324 = add(({ const Value t262323 = get(n3_105384, NM(3983), SITE(172076)); truthy(t262323) ? t262323 : Value(0.0); }), Value(1.0)); set(n3_105384, NM(3983), t262324, SITE(172077)); t262324; });
if (less(get(n3_105384, NM(3983), SITE(172078)), Value(2.0), 3)) {
(void)({ const Value t262325[] = {TX(3143)}; call(hit2_105389, undefined, t262325, uint32_t(1)); });
}
}
}
Value up6_105390 = ({ const Value t262330 = ({ Value t262327; t262327 = ({ const Value t262329 = get(({ const Value t262328 = get(self, NM(3587), SITE(172079)); invoke(t262328, NM(3580), SITE(172080), nullptr, uint32_t(0)); }), NM(145), SITE(172081)); if (t262329.none()) goto L262326; element(t262329, 0.0); }); L262326: t262327; }); !t262330.none() ? t262330 : Value(0.0); });
if (f19216(TX(835), (((on13_105386 && less(up6_105390, Value(0.03), 1)) && less(get(t_105383, NM(574), SITE(172082)), Value(0.15), 1)) && less(get(t_105383, NM(1883), SITE(172083)), Value(20.0), 1)), 20.0, n3_105384, q2_105385)) {
(void)({ const Value t262331[] = {TX(672)}; call(hit2_105389, undefined, t262331, uint32_t(1)); });
}
if (f19215(TX(221), ((on13_105386 && less(get(t_105383, NM(1883), SITE(172084)), Value(50.0), 1)) && (std::fabs(({ Value t262333 = get(t_105383, NM(1883), SITE(172085)); (num(t262333) - num(({ const Value t262332 = get(n3_105384, NM(182), SITE(172086)); !t262332.none() ? t262332 : get(t_105383, NM(1883), SITE(172087)); }))); })) < 8.0)), 30.0, n3_105384, q2_105385)) {
(void)({ const Value t262334[] = {TX(4935)}; call(hit2_105389, undefined, t262334, uint32_t(1)); });
}
if (!truthy(get(n3_105384, NM(61), SITE(172088)))) {
(void)({ const Value t262335 = get(t_105383, NM(1883), SITE(172089)); set(n3_105384, NM(182), t262335, SITE(172090)); t262335; });
}
if (({ Value t262337 = get(r_105382, NM(2124), SITE(172091)); less(t262337, add(({ const Value t262336 = get(n3_105384, NM(1989), SITE(172092)); truthy(t262336) ? t262336 : Value(0.0); }), Value(0.05)), 1); })) {
{
(void)({ const Value t262338 = get(r_105382, NM(2124), SITE(172093)); set(n3_105384, NM(1989), t262338, SITE(172094)); t262338; });
(void)({ const Value t262339 = get(self, NM(3587), SITE(172095)); ({ const Value t262340[] = {glue({({ const Value t262341 = G.U_21; ({ const Value t262342[] = {TX(5031), get(r_105382, NM(2124), SITE(172096)), Value(1.0)}; invoke(t262341, NM(77), SITE(172097), t262342, uint32_t(3)); }); }), TX(16364), ({ const Value t262345 = Value(({ Value t262344 = get(r_105382, NM(2124), SITE(172098)); (num(t262344) * num(({ const Value t262343[] = {get(get(r_105382, NM(1639), SITE(172099)), NM(77), SITE(172100)), get(self, NM(78), SITE(172101))}; call(G.fuelPrice_5065, undefined, t262343, uint32_t(2)); }))); })); ({ const Value t262346[] = {Value(2.0)}; invoke(t262345, NM(189), SITE(172102), t262346, uint32_t(1)); }); })}), TX(2831), Value(900.0)}; invoke(t262339, NM(994), SITE(172103), t262340, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t262351 = ({ const Value t262347 = get(get(r_105382, NM(1639), SITE(172104)), NM(1526), SITE(172105)); !truthy(t262347) ? t262347 : Value(!truthy(get(r_105382, NM(2130), SITE(172106)))); }); !truthy(t262351) ? t262351 : Value(({ Value t262350 = ({ const Value t262348 = self; ({ const Value t262349[] = {r_105382}; invoke(t262348, NM(352), SITE(172107), t262349, uint32_t(1)); }); }); less(t262350, get(get(r_105382, NM(1639), SITE(172108)), NM(1526), SITE(172109)), 3); })); }))) {
{
(void)({ const bool t262352 = true; set(r_105382, NM(2130), Value(t262352), SITE(172110)); t262352; });
(void)({ const Value t262353 = get(self, NM(3587), SITE(172111)); ({ const Value t262354[] = {(truthy(get(get(r_105382, NM(1639), SITE(172112)), NM(957), SITE(172113))) ? TX(16365) : TX(16366)), TX(2831), Value(6000.0)}; invoke(t262353, NM(994), SITE(172114), t262354, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t262361 = ({ const Value t262357 = ({ const Value t262356 = ({ const Value t262355 = get(get(r_105382, NM(1639), SITE(172115)), NM(1526), SITE(172116)); !truthy(t262355) ? t262355 : Value(!truthy(get(r_105382, NM(2130), SITE(172117)))); }); !truthy(t262356) ? t262356 : Value(!truthy(get(r_105382, NM(212), SITE(172118)))); }); !truthy(t262357) ? t262357 : Value(less(get(get(r_105382, NM(1639), SITE(172119)), NM(1526), SITE(172120)), Value(2.0), 1)); }); !truthy(t262361) ? t262361 : Value(({ Value t262360 = ({ const Value t262358 = self; ({ const Value t262359[] = {r_105382}; invoke(t262358, NM(352), SITE(172121), t262359, uint32_t(1)); }); }); less(t262360, Value((num(get(get(r_105382, NM(1639), SITE(172122)), NM(1526), SITE(172123))) - 1.0)), 3); })); }))) {
{
(void)({ const bool t262362 = true; set(r_105382, NM(212), Value(t262362), SITE(172124)); t262362; });
(void)({ const Value t262363 = get(self, NM(3587), SITE(172125)); ({ const Value t262364[] = {glue({({ const Value t262365 = G.U_21; ({ const Value t262366[] = {TX(2832), Value(1.0), Value(1.0)}; invoke(t262365, NM(77), SITE(172126), t262366, uint32_t(3)); }); }), TX(2488)}), TX(2831), Value(4000.0)}; invoke(t262363, NM(994), SITE(172127), t262364, uint32_t(3)); }); });
}
}
(void)({ const Value t262368 = (less(get(t_105383, NM(1883), SITE(172129)), Value(2.0), 0) ? add(({ const Value t262367 = get(r_105382, NM(2902), SITE(172128)); truthy(t262367) ? t262367 : Value(0.0); }), Value(q2_105385)) : Value(0.0)); set(r_105382, NM(2902), t262368, SITE(172130)); t262368; });
if (truthy(({ const Value t262369 = get(r_105382, NM(2130), SITE(172131)); !truthy(t262369) ? t262369 : Value(less(get(r_105382, NM(2902), SITE(172132)), Value(0.5), 3)); }))) {
(void)({ const Value t262370 = get(self, NM(3587), SITE(172133)); ({ const Value t262371[] = {(truthy(get(get(r_105382, NM(1639), SITE(172134)), NM(957), SITE(172135))) ? TX(16367) : TX(16368)), TX(2831), Value(900.0)}; invoke(t262370, NM(994), SITE(172136), t262371, uint32_t(3)); }); });
}
return undefined;
}
// hear 161431
Value w19239(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_105475 = c[0]; Value broke_105476 = c[1]; Value hand7_105477 = c[2]; 
const Value t262568 = get(self, NM(3587), SITE(172425)); needObject(t262568); Value S37_105478 = get(t262568, NM(631), SITE(172426)); Value host4_105479 = get(t262568, NM(2245), SITE(172427));
if (!truthy(car3_105475)) {
return ({ const Value t262569 = self; invoke(t262569, NM(2158), SITE(172428), nullptr, uint32_t(0)); });
}
if (truthy(get(S37_105478, NM(1826), SITE(172429)))) {
return undefined;
}
if (!truthy(get(self, NM(1403), SITE(172430)))) {
(void)({ const Value t262570 = self; ({ const Value t262571[] = {made(SHAPE(2619), {Value(true), car3_105475, Value(true)})}; invoke(t262570, NM(388), SITE(172431), t262571, uint32_t(1)); }); });
}
(void)({ const Value t262572 = car3_105475; set(get(S37_105478, NM(1826), SITE(172432)), NM(957), t262572, SITE(172433)); t262572; });
(void)({ const Value t262573 = get(car3_105475, NM(135), SITE(172434)); set(S37_105478, NM(135), t262573, SITE(172435)); t262573; });
(void)({ const Value t262574 = ({ 0.0; undefined; }); set(S37_105478, NM(2369), t262574, SITE(172436)); t262574; });
(void)({ const Value t262575 = TX(2243); set(S37_105478, NM(1047), t262575, SITE(172437)); t262575; });
if (truthy(hand7_105477)) {
(void)({ const Value t262577 = ({ Obj* t262576 = object(2); copyInto(t262576, get(S37_105478, NM(2375), SITE(172438))); t262576->put(NM(526), Value(2.0)); Value{t262576}; }); set(S37_105478, NM(2375), t262577, SITE(172439)); t262577; });
}
(void)({ const Value t262578 = get(self, NM(3587), SITE(172440)); invoke(t262578, NM(3978), SITE(172441), nullptr, uint32_t(0)); });
(void)({ const Value t262579[] = {get(self, NM(208), SITE(172443))}; call(global(NM(2383), SITE(172442)), undefined, t262579, uint32_t(1)); });
(void)({ const Value t262580 = host4_105479; ({ const Value t262581[] = {TX(2715), made(SHAPE(67), {Value(true)})}; invoke(t262580, NM(2366), SITE(172444), t262581, uint32_t(2)); }); });
if (truthy(hand7_105477)) {
{
(void)({ const Value t262582 = host4_105479; ({ const Value t262583[] = {TX(2777), made(SHAPE(1090), {Value(72.0), Value(0.0)})}; invoke(t262582, NM(2366), SITE(172445), t262583, uint32_t(2)); }); });
return Value(true);
}
}
Value t0_105480 = ({ const Value t262584 = global(NM(1058), SITE(172446)); invoke(t262584, NM(966), SITE(172447), nullptr, uint32_t(0)); });
(void)({ const Value t262585 = host4_105479; ({ const Value t262586[] = {TX(2777), made(SHAPE(1090), {Value(72.0), Value(0.0)})}; invoke(t262585, NM(2366), SITE(172448), t262586, uint32_t(2)); }); });
(void)({ const Value t262587[] = {Value(function(w19240, "", 0, {host4_105479, self}, 2)), Value(500.0)}; call(global(NM(1060), SITE(172449)), undefined, t262587, uint32_t(2)); });
(void)({ const Value t262589 = ({ const Value t262588[] = {Value(function(w19241, "", 0, {host4_105479, t0_105480, broke_105476, S37_105478, car3_105475, self}, 2)), Value(60.0)}; call(global(NM(2386), SITE(172450)), undefined, t262588, uint32_t(2)); }); set(self, NM(208), t262589, SITE(172451)); t262589; });
return undefined;
}
// function 162256
Value w19319(const Call& c) { (void)c;     Value q2_105649 = c[0]; 
return Value((num(q2_105649) / 100.0));
}
// S15 162606
Value w19360(const Call& c) { Globals& G = *now_; (void)c;     Value t_105763 = c[0]; Value a2_105764 = c[1]; Value b_105765 = c[2]; 
return ({ const Value t263324[] = {Value(({ double t263325 = (num(t_105763) - num(a2_105764)); (t263325 / (num(b_105765) - num(a2_105764))); }))}; call(G.ease13_5233, undefined, t263324, uint32_t(1)); });
}
// LOW 162703
Value w19385(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW11_5268);
}
// on3 162734
Value w19412(const Call& c) { (void)c;     Value t_105808 = c[0]; Value a2_105809 = c[1]; Value b_105810 = c[2]; 
return Value((less(t_105808, a2_105809, 3) && less(t_105808, b_105810, 0)));
}
// function 163790
Value w19534(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106170 = c[0]; 
(void)({ const Value t264257 = p2_106170; ({ const Value t264258[] = {Value(0.0), Value(0.0), Value(0.026), G.BRASS_5275}; invoke(t264257, NM(137), SITE(173859), t264258, uint32_t(4)); }); });
(void)({ const Value t264259 = p2_106170; ({ const Value t264260[] = {Value(0.0), Value(0.0), Value(0.02), TX(4304), Value(0.0)}; invoke(t264259, NM(137), SITE(173860), t264260, uint32_t(5)); }); });
(void)({ const Value t264261 = p2_106170; ({ const Value t264262[] = {listed({listed({Value(0.0), Value(0.026)}), listed({Value((-0.1)), Value(0.1)})}), G.BRASS_5275, Value(0.005)}; invoke(t264261, NM(198), SITE(173861), t264262, uint32_t(3)); }); });
return undefined;
}
// state 163938
Value w19599(const Call& c) { Globals& G = *now_; (void)c;      
return G.state3_5386;
}
// things 163940
Value w19601(const Call& c) { Globals& G = *now_; (void)c;      
return G.things19_5387;
}
// css 163953
Value w19609(const Call& c) { Globals& G = *now_; (void)c;      
return G.css11_5337;
}
// function 164343
Value w19634(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106284 = c.fn->held_()[0];  Value p_106285 = c[0]; 
Value s2_106286 = get(c2_106284, NM(77), SITE(174128)); Value d_106287 = ({ const Value t264616[] = {({ const Value t264617 = get(s2_106286, NM(127), SITE(174129)); !t264617.none() ? t264617 : Value(14.0); })}; call(G.dayOf4_5201, undefined, t264616, uint32_t(1)); }); Value lit7_106288 = ({ const bool t264618 = less(d_106287, Value(0.5), 0); t264618 ? Value(t264618) : get(s2_106286, NM(508), SITE(174130)); }); double j_106289 = (truthy(get(s2_106286, NM(136), SITE(174132))) ? (std::sin((num(get(c2_106284, NM(147), SITE(174131))) * 47.0)) * 0.006) : 0.0);
(void)({ const Value t264619 = p_106285; ({ const Value t264620[] = {Value(0.0), Value(0.0), Value(1.25), Value(1.0), (truthy(lit7_106288) ? TX(16586) : TX(16587))}; invoke(t264619, NM(152), SITE(174133), t264620, uint32_t(5)); }); });
(void)({ const Value t264621 = p_106285; ({ const Value t264622[] = {Value(0.0), Value(0.52), Value(1.25), Value(0.025), (truthy(lit7_106288) ? TX(4653) : TX(16588)), Value(0.0)}; invoke(t264621, NM(152), SITE(174134), t264622, uint32_t(6)); }); });
(void)({ const Value t264623 = listed({listed({TX(4116), Value(0.16)}), listed({TX(3899), Value(0.36)}), listed({TX(3874), Value(0.56)}), listed({TX(4323), Value(0.78)}), listed({TX(16504), Value(1.0)})}); ({ const Value t264624[] = {Value(function(w19635, "", 2, {s2_106286, p_106285, Value(j_106289)}, 2))}; invoke(t264623, NM(21), SITE(174135), t264624, uint32_t(1)); }); });
(void)({ const Value t264625 = p_106285; ({ const Value t264626[] = {Value(0.1), Value(0.0), Value(0.3), Value(0.2), (truthy(lit7_106288) ? TX(16589) : TX(16590)), Value(0.0)}; invoke(t264625, NM(152), SITE(174136), t264626, uint32_t(6)); }); });
(void)({ const Value t264627 = p_106285; ({ const Value t264628[] = {Value(0.92), Value(0.12), Value(0.1), (truthy(lit7_106288) ? TX(16504) : TX(16591)), Value(0.0)}; invoke(t264627, NM(137), SITE(174137), t264628, uint32_t(5)); }); });
(void)({ const Value t264629 = p_106285; ({ const Value t264630[] = {glue({TX(16592), Value(0.3), TX(16593), Value((0.18 + (truthy(get(s2_106286, NM(2286), SITE(174138))) ? 0.1 : 0.0))), TX(16594)}), TX(16595), Value(0.0)}; invoke(t264629, NM(232), SITE(174139), t264630, uint32_t(3)); }); });
(void)({ const Value t264631 = p_106285; ({ const Value t264632[] = {TX(16596), TX(16595), Value(0.0)}; invoke(t264631, NM(232), SITE(174140), t264632, uint32_t(3)); }); });
if (truthy(get(s2_106286, NM(2286), SITE(174141)))) {
{
(void)({ const Value t264633 = p_106285; ({ const Value t264634[] = {TX(16597), TX(4314), G.INK12_5330, Value(0.01)}; invoke(t264633, NM(232), SITE(174142), t264634, uint32_t(4)); }); });
(void)({ const Value t264635 = p_106285; ({ const Value t264636[] = {Value(0.36), Value(0.38), Value(0.1), TX(4184), G.INK12_5330, Value(0.01)}; invoke(t264635, NM(137), SITE(174143), t264636, uint32_t(6)); }); });
(void)({ const Value t264637 = p_106285; ({ const Value t264638[] = {TX(16598), TX(6201), Value(0.0)}; invoke(t264637, NM(232), SITE(174144), t264638, uint32_t(3)); }); });
}
}
(void)({ const Value t264639 = p_106285; ({ const Value t264640[] = {Value(0.61), Value(0.0), Value(0.03), Value(1.0), TX(4159), Value(0.0)}; invoke(t264639, NM(152), SITE(174145), t264640, uint32_t(6)); }); });
(void)({ const Value t264641 = p_106285; ({ const Value t264642[] = {listed({listed({Value(0.1), Value(0.92)}), listed({Value(0.3), Value(0.5)})}), TX(4510), Value(0.05)}; invoke(t264641, NM(198), SITE(174146), t264642, uint32_t(3)); }); });
return undefined;
}
// function 165360
Value w19761(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106626 = c[0]; 
const Value t265618 = c2_106626; needObject(t265618); Value P15_106627 = get(t265618, NM(663), SITE(174879)); Value w_106628 = ({ const Value t265619[] = {TX(2925), get(P15_106627, NM(465), SITE(174880))}; construct(G.Way2_5242, t265619, uint32_t(2)); });
(void)({ const Value t265634 = ({ const Value t265632 = ({ const Value t265630 = ({ const Value t265628 = ({ const Value t265626 = ({ const Value t265624 = ({ const Value t265622 = ({ const Value t265620 = w_106628; ({ const Value t265621[] = {Value(1.0)}; invoke(t265620, NM(674), SITE(174881), t265621, uint32_t(1)); }); }); ({ const Value t265623[] = {TX(982), Value(3.4), made(SHAPE(121), {TX(4356), TX(4111)})}; invoke(t265622, NM(949), SITE(174882), t265623, uint32_t(3)); }); }); ({ const Value t265625[] = {TX(1044), Value(1.6)}; invoke(t265624, NM(949), SITE(174883), t265625, uint32_t(2)); }); }); ({ const Value t265627[] = {TX(982), Value(2.6), made(SHAPE(2660), {TX(4356), TX(4111), made(SHAPE(945), {Value(0.6)})})}; invoke(t265626, NM(949), SITE(174884), t265627, uint32_t(3)); }); }); ({ const Value t265629[] = {TX(983), Value(1.4)}; invoke(t265628, NM(949), SITE(174885), t265629, uint32_t(2)); }); }); ({ const Value t265631[] = {TX(982), Value(2.4), made(SHAPE(121), {TX(4356), TX(4111)})}; invoke(t265630, NM(949), SITE(174886), t265631, uint32_t(3)); }); }); ({ const Value t265633[] = {TX(861), Value(1.4)}; invoke(t265632, NM(949), SITE(174887), t265633, uint32_t(2)); }); }); invoke(t265634, NM(75), SITE(174888), nullptr, uint32_t(0)); });
return made(SHAPE(2635), {get(w_106628, NM(147), SITE(174889)), Value(array()), Value(array()), Value(function(w19762, "at", 1, {w_106628, P15_106627}, 2))});
}
// function 165371
Value w19767(const Call& c) { (void)c;   const Value x_106635 = c.fn->held_()[0];  Value p_106639 = c[0]; 
return ({ const Value t265658 = p_106639; ({ const Value t265659[] = {Value((num(x_106635) - 0.56)), Value(0.0), Value(function(w19768, "", 1, {}, 2))}; invoke(t265658, NM(447), SITE(174908), t265659, uint32_t(3)); }); });
}
// function 165435
Value w19788(const Call& c) { (void)c;      
return Value(1.0);
}
// lift 165457
Value w19804(const Call& c) { (void)c;      
return undefined;
}
// function 168676
Value w20183(const Call& c) { (void)c;     Value l_107750 = c[0]; 
return element(l_107750, 2.0);
}
// skip 168688
Value w20185(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_107753 = get(self, NM(351), SITE(177166));
if (!truthy(r_107753)) {
return Value(false);
}
(void)({ const Value t268605 = null; set(self, NM(2094), t268605, SITE(177167)); t268605; });
(void)({ Value t268607; t268607 = ({ const Value t268608 = get(self, NM(2245), SITE(177168)); const Value t268609 = get(t268608, NM(2158), SITE(177169)); if (t268609.none()) goto L268606; call(t268609, t268608, nullptr, uint32_t(0)); }); L268606: t268607; });
(void)({ const double t268610 = 1.0; set(r_107753, NM(4046), Value(t268610), SITE(177170)); t268610; });
(void)({ const Value t268611 = self; ({ const Value t268612[] = {Value(true)}; invoke(t268611, NM(521), SITE(177171), t268612, uint32_t(1)); }); });
(void)({ Value t268614; t268614 = ({ const Value t268615 = get(self, NM(2245), SITE(177172)); const Value t268616 = get(t268615, NM(2457), SITE(177173)); if (t268616.none()) goto L268613; ({ const Value t268617[] = {Value(array())}; call(t268616, t268615, t268617, uint32_t(1)); }); }); L268613: t268614; });
return Value(true);
}
// due2 168884
Value w20223(const Call& c) { (void)c;      
return Value(0.0);
}
// paint 168946
Value w20233(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107866 = c[0]; Value w_107867 = c[1]; Value h4_107868 = c[2]; Value t269154 = c[3]; if (t269154.undef()) t269154 = Value(1.0); Value d_107869 = t269154; 
(void)({ const Value t269155 = self; ({ const Value t269156[] = {w_107867, h4_107868}; invoke(t269155, NM(3923), SITE(177745), t269156, uint32_t(2)); }); });
Value V4_107870 = get(self, NM(549), SITE(177746)); Value P15_107871 = get(self, NM(463), SITE(177747)); Value k_107872 = get(V4_107870, NM(158), SITE(177748)); Value run9_107873 = get(self, NM(351), SITE(177749)); Value tell_107874 = get(self, NM(2167), SITE(177750)); Value cam_107875 = get(self, NM(1366), SITE(177751)); Value z_107876 = get(cam_107875, NM(133), SITE(177752)); double ox_107877 = ({ double t269157 = (num(w_107867) / 2.0); (t269157 - (num(get(cam_107875, NM(7), SITE(177753))) * num(z_107876))); }); double oy_107878 = ({ double t269158 = (num(h4_107868) / 2.0); (t269158 - (num(get(cam_107875, NM(8), SITE(177754))) * num(z_107876))); }); Value s2_107879 = ({ const Value t269159 = self; invoke(t269159, NM(538), SITE(177755), nullptr, uint32_t(0)); }); Value G17_107880 = get(self, NM(441), SITE(177756)); bool rudy_107881 = equal(get(self, NM(435), SITE(177757)), TX(2929)); Value R4_107882 = ({ Value t269160 = G.PLACE5_5442; element(t269160, get(self, NM(435), SITE(177758))); }); bool marta_107883 = equal(get(self, NM(435), SITE(177759)), TX(2931)); Value a2_107884 = (truthy(run9_107873) ? ({ const Value t269161 = run9_107873; ({ const Value t269162[] = {get(run9_107873, NM(878), SITE(177760))}; invoke(t269161, NM(53), SITE(177761), t269162, uint32_t(1)); }); }) : ({ const Value t269163 = self; ({ const Value t269164[] = {(truthy(tell_107874) ? ({ const Value t269165 = tell_107874; ({ const Value t269166[] = {get(tell_107874, NM(147), SITE(177762))}; invoke(t269165, NM(53), SITE(177763), t269166, uint32_t(1)); }); }) : Value(object()))}; invoke(t269163, NM(4063), SITE(177764), t269164, uint32_t(1)); }); })); bool busy3_107885 = !!truthy(run9_107873);
(void)({ const Value t269167 = global(NM(50), SITE(177765)); ({ const Value t269168[] = {s2_107879, get(a2_107884, NM(194), SITE(177766))}; invoke(t269167, NM(443), SITE(177767), t269168, uint32_t(2)); }); });
(void)({ const Value t269169 = get(a2_107884, NM(1471), SITE(177768)); set(s2_107879, NM(1471), t269169, SITE(177769)); t269169; });
(void)({ const Value t269170 = s2_107879; set(self, NM(194), t269170, SITE(177770)); t269170; });
(void)({ const Value t269171 = z_107876; set(G.Pen2_1682, NM(133), t269171, SITE(177771)); t269171; });
Value part2_107886 = get(get(self, NM(581), SITE(177772)), NM(388), SITE(177773)); Value car3_107887 = ({ Obj* t269172 = object(3); copyInto(t269172, (truthy(({ const bool t269175 = !busy3_107885; !t269175 ? Value(t269175) : part2_107886; })) ? (truthy(({ const Value t269173 = listed({TX(2796), TX(2797)}); ({ const Value t269174[] = {part2_107886}; invoke(t269173, NM(292), SITE(177775), t269174, uint32_t(1)); }); })) ? made(SHAPE(1008), {Value(1.0)}) : made(SHAPE(272), {Value((truthy(get(G17_107880, NM(957), SITE(177774))) ? 0.3 : 0.0))})) : Value(0.0))); copyInto(t269172, (truthy(({ Value t269177; t269177 = ({ const Value t269178 = tell_107874; if (t269178.none()) goto L269176; get(t269178, NM(665), SITE(177777)); }); L269176: t269177; })) ? made(SHAPE(272), {get(tell_107874, NM(665), SITE(177776))}) : Value(0.0))); copyInto(t269172, get(a2_107884, NM(957), SITE(177778))); Value{t269172}; }); double up6_107888 = ({ Value t269186 = ({ const Value t269179 = get(car3_107887, NM(665), SITE(177779)); truthy(t269179) ? t269179 : Value(0.0); }); Jmax(num(t269186), num(({ const Value t269185 = ({ Value t269181; t269181 = ({ const Value t269182 = R4_107882; if (t269182.none()) goto L269180; const Value t269183 = get(t269182, NM(476), SITE(177780)); if (t269183.none()) goto L269180; ({ const Value t269184[] = {G17_107880}; call(t269183, t269182, t269184, uint32_t(1)); }); }); L269180: t269181; }); truthy(t269185) ? t269185 : Value(0.0); }))); }); Value B13_107889 = get(V4_107870, NM(113), SITE(177781)); Value p_107890 = ({ const Value t269187[] = {x_107866, k_107872}; construct(G.Pen2_1682, t269187, uint32_t(2)); }); Value X_107891 = get(V4_107870, NM(108), SITE(177782));
(void)({ const double t269188 = up6_107888; set(car3_107887, NM(665), Value(t269188), SITE(177783)); t269188; });
(void)({ const Value t269189 = made(SHAPE(2728), {get(a2_107884, NM(391), SITE(177784)), get(a2_107884, NM(1173), SITE(177785))}); set(s2_107879, NM(957), t269189, SITE(177786)); t269189; });
Value april_107892 = get(s2_107879, NM(2227), SITE(177787)); Value plain11_107893 = ({ const Value t269191 = april_107892; !truthy(t269191) ? t269191 : ({ const Value t269190[] = {x_107866}; call(G.readable_5535, undefined, t269190, uint32_t(1)); }); });
(void)({ const Value t269192 = x_107866; invoke(t269192, NM(31), SITE(177788), nullptr, uint32_t(0)); });
if (truthy(april_107892)) {
{
(void)({ const Value t269193 = x_107866; ({ const Value t269194[] = {w_107867, Value(0.0)}; invoke(t269193, NM(195), SITE(177789), t269194, uint32_t(2)); }); });
(void)({ const Value t269195 = x_107866; ({ const Value t269196[] = {Value((-1.0)), Value(1.0)}; invoke(t269195, NM(170), SITE(177790), t269196, uint32_t(2)); }); });
}
}
if (!truthy(get(a2_107884, NM(2044), SITE(177791)))) {
(void)({ const Value t269197 = self; ({ const Value t269198[] = {x_107866, w_107867, h4_107868, d_107869, z_107876, Value(ox_107877), Value(oy_107878), s2_107879, a2_107884}; invoke(t269197, NM(541), SITE(177792), t269198, uint32_t(9)); }); });
}
if (!equal(z_107876, Value(1.0))) {
{
(void)({ const Value t269199 = x_107866; ({ const Value t269200[] = {Value(ox_107877), Value(oy_107878)}; invoke(t269199, NM(195), SITE(177793), t269200, uint32_t(2)); }); });
(void)({ const Value t269201 = x_107866; ({ const Value t269202[] = {z_107876, z_107876}; invoke(t269201, NM(170), SITE(177794), t269202, uint32_t(2)); }); });
}
}
Value live3_107894 = get(({ const Value t269203 = R4_107882; truthy(t269203) ? t269203 : (rudy_107881 ? G.shoprudy_exports_5195 : G.shopmarta_exports_5215); }), NM(4064), SITE(177795)); Value c2_107895 = made(SHAPE(2729), {x_107866, V4_107870, P15_107871, p_107890, get(self, NM(147), SITE(177796)), s2_107879, X_107891, get(self, NM(1608), SITE(177797)), G17_107880, run9_107873, Value(up6_107888), a2_107884, self, Value(function(w20234, "hang", 2, {P15_107871, p_107890, X_107891, B13_107889, k_107872}, 2))});
(void)({ Value t269205 = get(self, NM(1608), SITE(177799)); ({ const Value t269204 = get(self, NM(147), SITE(177798)); set(t269205, NM(148), t269204, SITE(177800)); t269204; }); });
(void)({ Value t269207 = get(get(self, NM(1608), SITE(177804)), NM(182), SITE(177805)); ({ const Value t269206 = get(get(get(self, NM(1608), SITE(177801)), NM(182), SITE(177802)), NM(108), SITE(177803)); set(t269207, NM(108), t269206, SITE(177806)); t269206; }); });
if (marta_107883) {
(void)({ Value t269209 = get(self, NM(1608), SITE(177808)); ({ const Value t269208 = get(V4_107870, NM(1088), SITE(177807)); set(t269209, NM(1088), t269208, SITE(177809)); t269208; }); });
}
(void)f20235(TX(1133), a2_107884, live3_107894, run9_107873, marta_107883, c2_107895);
if (truthy(get(a2_107884, NM(2044), SITE(177810)))) {
(void)({ const Value t269210 = a2_107884; ({ const Value t269211[] = {x_107866, V4_107870, X_107891, w_107867, h4_107868, get(self, NM(147), SITE(177811)), ({ Value t269212 = G.LOOKS5_5488; element(t269212, get(self, NM(435), SITE(177812))); })}; invoke(t269210, NM(2044), SITE(177813), t269211, uint32_t(7)); }); });
} else {
(void)({ const Value t269213 = self; ({ const Value t269214[] = {c2_107895, TX(1133)}; invoke(t269213, NM(3544), SITE(177814), t269214, uint32_t(2)); }); });
}
Value floor9_107897 = Value(function(w20236, "floor9", 1, {p_107890, X_107891, V4_107870}, 2));
if (((rudy_107881 && !truthy(get(a2_107884, NM(2044), SITE(177815)))) && !(less(get(s2_107879, NM(127), SITE(177816)), Value(6.6), 1) && less(get(s2_107879, NM(127), SITE(177817)), Value(19.0), 0)))) {
{
(void)({ const Value t269215 = TX(16943); set(x_107866, NM(25), t269215, SITE(177818)); t269215; });
(void)({ const Value t269216 = x_107866; ({ const Value t269217[] = {Value(0.0), Value(0.0), w_107867, get(V4_107870, NM(8), SITE(177819))}; invoke(t269216, NM(44), SITE(177820), t269217, uint32_t(4)); }); });
}
}
if ((rudy_107881 && !truthy(get(a2_107884, NM(2044), SITE(177821))))) {
{
const Value t269219 = listOf(({ const Value t269218[] = {get(self, NM(147), SITE(177822)), s2_107879}; call(G.lampOf2_5212, undefined, t269218, uint32_t(2)); })); Value la_107909 = element(t269219, 0.0); Value lb_107910 = element(t269219, 1.0); double dk_107911 = (0.24 * (1.0 - (num(add(la_107909, lb_107910)) / 2.0)));
if ((dk_107911 > 0.01)) {
{
(void)({ const Value t269220 = glue({TX(16944), Value(dk_107911), TX(21)}); set(x_107866, NM(25), t269220, SITE(177823)); t269220; });
(void)({ const Value t269221 = x_107866; ({ const Value t269222[] = {Value(0.0), Value(0.0), w_107867, h4_107868}; invoke(t269221, NM(44), SITE(177824), t269222, uint32_t(4)); }); });
}
}
if (!truthy(get(a2_107884, NM(391), SITE(177825)))) {
(void)({ const Value t269223 = p_107890; ({ const Value t269224[] = {({ const Value t269225[] = {element(get(P15_107871, NM(391), SITE(177826)), 0.0)}; call(X_107891, undefined, t269225, uint32_t(1)); }), get(V4_107870, NM(8), SITE(177827)), Value(function(w20238, "", 1, {P15_107871}, 2))}; invoke(t269223, NM(53), SITE(177828), t269224, uint32_t(3)); }); });
} else {
(void)({ const Value t269226 = p_107890; ({ const Value t269227[] = {({ const Value t269228[] = {element(get(P15_107871, NM(391), SITE(177829)), 0.0)}; call(X_107891, undefined, t269228, uint32_t(1)); }), get(V4_107870, NM(8), SITE(177830)), Value(function(w20239, "", 1, {P15_107871}, 2))}; invoke(t269226, NM(53), SITE(177831), t269227, uint32_t(3)); }); });
}
(void)f20235(TX(6647), a2_107884, live3_107894, run9_107873, marta_107883, c2_107895);
}
}
if (truthy(get(a2_107884, NM(4030), SITE(177832)))) {
for (Walk t269229(get(a2_107884, NM(4030), SITE(177833))); t269229.next();) { const Value t269230 = listOf(t269229.now()); Value m3_107914 = element(t269230, 0.0); Value dir_107915 = element(t269230, 1.0); Value side7_107916 = element(t269230, 2.0); Value wet7_107917 = element(t269230, 3.0);
(void)({ Value t269233 = ({ const Value t269231[] = {m3_107914}; call(X_107891, undefined, t269231, uint32_t(1)); }); f5076(x_107866, t269233, ({ Value t269232 = get(V4_107870, NM(8), SITE(177834)); (num(t269232) - ((truthy(side7_107916) ? 0.1 : 0.17) * num(k_107872))); }), k_107872, dir_107915, wet7_107917, undefined); });
}
}
(void)f20235(TX(2453), a2_107884, live3_107894, run9_107873, marta_107883, c2_107895);
(void)f20235(TX(702), a2_107884, live3_107894, run9_107873, marta_107883, c2_107895);
Value men_107899 = ({ const Value t269239 = ({ Arr* t269234 = array(2); spread(t269234, ({ const Value t269235 = get(a2_107884, NM(2243), SITE(177835)); truthy(t269235) ? t269235 : Value(array()); })); t269234->push(((({ Value t269238 = get(a2_107884, NM(2245), SITE(177838)); equal(t269238, ({ 0.0; undefined; })); }) && !busy3_107885) ? ({ const Value t269236 = self; ({ const Value t269237[] = {s2_107879}; invoke(t269236, NM(2737), SITE(177836), t269237, uint32_t(1)); }); }) : get(a2_107884, NM(2245), SITE(177837)))); Value{t269234}; }); ({ const Value t269240[] = {global(NM(519), SITE(177839))}; invoke(t269239, NM(52), SITE(177840), t269240, uint32_t(1)); }); });
(void)({ const Value t269241 = men_107899; set(self, NM(2243), t269241, SITE(177841)); t269241; });
if (truthy(({ Value t269243; t269243 = ({ const Value t269244 = run9_107873; if (t269244.none()) goto L269242; get(t269244, NM(579), SITE(177842)); }); L269242: t269243; }))) {
{
for (Walk t269245(men_107899); t269245.next();) { Value m3_107918 = t269245.now();
if (({ Value t269246 = get(m3_107918, NM(936), SITE(177843)); equal(t269246, get(self, NM(435), SITE(177844))); })) {
(void)({ const Value t269247 = get(run9_107873, NM(579), SITE(177845)); set(m3_107918, NM(116), t269247, SITE(177846)); t269247; });
}
}
}
}
for (Walk t269248(({ const Value t269249 = get(a2_107884, NM(356), SITE(177847)); truthy(t269249) ? t269249 : Value(array()); })); t269248.next();) { Value f3_107919 = t269248.now();
(void)f20237(f3_107919, p_107890, X_107891, V4_107870, marta_107883, k_107872);
}
for (Walk t269250(men_107899); t269250.next();) { Value m3_107920 = t269250.now();
if (truthy(({ const Value t269251 = get(m3_107920, NM(133), SITE(177848)); !truthy(t269251) ? t269251 : Value(!truthy(get(m3_107920, NM(1154), SITE(177849)))); }))) {
(void)({ const Value t269252 = self; ({ const Value t269253[] = {x_107866, m3_107920, s2_107879}; invoke(t269252, NM(1511), SITE(177850), t269253, uint32_t(3)); }); });
}
}
for (Walk t269254(({ const Value t269255 = get(a2_107884, NM(562), SITE(177851)); truthy(t269255) ? t269255 : Value(array()); })); t269254.next();) { Value f3_107921 = t269254.now();
(void)f20237(f3_107921, p_107890, X_107891, V4_107870, marta_107883, k_107872);
}
Value nocar_107900 = ({ const Value t269259 = ({ Value t269257; t269257 = ({ const Value t269258 = R4_107882; if (t269258.none()) goto L269256; get(t269258, NM(2284), SITE(177852)); }); L269256: t269257; }); truthy(t269259) ? t269259 : get(a2_107884, NM(2284), SITE(177853)); });
if (!truthy(nocar_107900)) {
(void)({ Value t269264 = ({ const Value t269260[] = {({ double t269263 = (num(({ Value t269261 = get(G17_107880, NM(563), SITE(177854)); add(t269261, get(G17_107880, NM(561), SITE(177855))); })) / 2.0); add(Value(t269263), ({ const Value t269262 = get(car3_107887, NM(252), SITE(177856)); truthy(t269262) ? t269262 : Value(0.0); })); })}; call(X_107891, undefined, t269260, uint32_t(1)); }); double t269265 = (num(get(V4_107870, NM(8), SITE(177857))) - 1.0); double t269266 = ((num(get(G17_107880, NM(58), SITE(177858))) * (0.56 + (0.06 * up6_107888))) * num(k_107872)); double t269267 = ((0.12 + (0.05 * up6_107888)) * num(k_107872)); f1813(x_107866, t269264, Value(t269265), Value(t269266), Value(t269267), listed({Value(6.0), Value(8.0), Value(10.0)}), Value((0.66 / (1.0 + (up6_107888 * 0.9))))); });
}
if (truthy(({ const bool t269268 = marta_107883; !t269268 ? Value(t269268) : get(a2_107884, NM(675), SITE(177859)); }))) {
(void)f20236(Value(function(w20240, "", 1, {G17_107880, Value(up6_107888)}, 2)), p_107890, X_107891, V4_107870);
}
(void)({ Value t269270; t269270 = ({ const Value t269271 = R4_107882; if (t269271.none()) goto L269269; const Value t269272 = get(t269271, NM(675), SITE(177860)); if (t269272.none()) goto L269269; ({ const Value t269273[] = {floor9_107897, G17_107880, Value(up6_107888), Value(false), P15_107871, s2_107879}; call(t269272, t269271, t269273, uint32_t(6)); }); }); L269269: t269270; });
for (Walk t269274(({ const Value t269275 = get(a2_107884, NM(468), SITE(177861)); truthy(t269275) ? t269275 : Value(array()); })); t269274.next();) { Value f3_107923 = t269274.now();
(void)f20236(f3_107923, p_107890, X_107891, V4_107870);
}
for (Walk t269276(({ const Value t269277 = get(a2_107884, NM(580), SITE(177862)); truthy(t269277) ? t269277 : Value(array()); })); t269276.next();) { Value f3_107924 = t269276.now();
(void)f20236(f3_107924, p_107890, X_107891, V4_107870);
}
for (Walk t269278(({ const Value t269279 = get(a2_107884, NM(571), SITE(177863)); truthy(t269279) ? t269279 : Value(array()); })); t269278.next();) { Value f3_107925 = t269278.now();
(void)f20236(f3_107925, p_107890, X_107891, V4_107870);
}
for (Walk t269280(men_107899); t269280.next();) { Value m3_107926 = t269280.now();
if (truthy(({ const bool t269282 = !truthy(get(m3_107926, NM(133), SITE(177864))); !t269282 ? Value(t269282) : ({ const bool t269281 = less(get(m3_107926, NM(8), SITE(177865)), Value((-0.1)), 0); t269281 ? Value(t269281) : get(m3_107926, NM(900), SITE(177866)); }); }))) {
(void)({ const Value t269283 = self; ({ const Value t269284[] = {x_107866, m3_107926, s2_107879}; invoke(t269283, NM(1511), SITE(177867), t269284, uint32_t(3)); }); });
}
}
if (truthy(get(a2_107884, NM(391), SITE(177868)))) {
for (Walk t269285(({ const Value t269286 = get(a2_107884, NM(900), SITE(177869)); truthy(t269286) ? t269286 : Value(array()); })); t269285.next();) { Value f3_107927 = t269285.now();
(void)f20236(f3_107927, p_107890, X_107891, V4_107870);
}
} else {
for (Walk t269287(({ const Value t269288 = get(a2_107884, NM(900), SITE(177870)); truthy(t269288) ? t269288 : Value(array()); })); t269287.next();) { Value f3_107928 = t269287.now();
(void)f20236(f3_107928, p_107890, X_107891, V4_107870);
}
}
if (!truthy(nocar_107900)) {
{
(void)({ const Value t269289 = get(self, NM(957), SITE(177871)); ({ const Value t269290[] = {x_107866, V4_107870, ({ Obj* t269291 = object(2); copyInto(t269291, car3_107887); t269291->put(NM(329), ({ Value t269293; t269293 = ({ const Value t269294 = get(a2_107884, NM(693), SITE(177872)); if (t269294.none()) goto L269292; get(t269294, NM(120), SITE(177873)); }); L269292: t269293; })); Value{t269291}; })}; invoke(t269289, NM(322), SITE(177874), t269290, uint32_t(3)); }); });
if (truthy(({ Value t269296; t269296 = ({ const Value t269297 = R4_107882; if (t269297.none()) goto L269295; get(t269297, NM(1748), SITE(177875)); }); L269295: t269296; }))) {
{
if ((up6_107888 > 0.02)) {
(void)f20236(Value(function(w20241, "", 1, {R4_107882, G17_107880, Value(up6_107888), a2_107884}, 2)), p_107890, X_107891, V4_107870);
}
}
} else {
if ((((up6_107888 > 0.02) && (!truthy(get(a2_107884, NM(675), SITE(177876))) || ((!marta_107883 && !truthy(({ Value t269299; t269299 = ({ const Value t269300 = R4_107882; if (t269300.none()) goto L269298; get(t269300, NM(675), SITE(177877)); }); L269298: t269299; }))) && !rudy_107881))) && equal(get(G17_107880, NM(56), SITE(177878)), TX(1279)))) {
(void)f20236(Value(function(w20242, "", 1, {G17_107880, Value(up6_107888)}, 2)), p_107890, X_107891, V4_107870);
} else {
if (((up6_107888 > 0.02) && (!truthy(get(a2_107884, NM(675), SITE(177879))) || ((!marta_107883 && !truthy(({ Value t269302; t269302 = ({ const Value t269303 = R4_107882; if (t269303.none()) goto L269301; get(t269303, NM(675), SITE(177880)); }); L269301: t269302; }))) && !rudy_107881)))) {
(void)f20236(Value(function(w20244, "", 1, {G17_107880, Value(up6_107888)}, 2)), p_107890, X_107891, V4_107870);
} else {
if (((rudy_107881 && (up6_107888 > 0.02)) && equal(get(G17_107880, NM(56), SITE(177881)), TX(1279)))) {
(void)f20236(Value(function(w20246, "", 1, {G17_107880, Value(up6_107888)}, 2)), p_107890, X_107891, V4_107870);
} else {
if ((rudy_107881 && (up6_107888 > 0.02))) {
(void)f20236(Value(function(w20248, "", 1, {G17_107880, Value(up6_107888)}, 2)), p_107890, X_107891, V4_107870);
}
}
}
}
}
if (truthy(({ const bool t269304 = marta_107883; !t269304 ? Value(t269304) : get(a2_107884, NM(675), SITE(177882)); }))) {
(void)f20236(Value(function(w20250, "", 1, {G17_107880, Value(up6_107888)}, 2)), p_107890, X_107891, V4_107870);
}
}
}
(void)({ Value t269306; t269306 = ({ const Value t269307 = R4_107882; if (t269307.none()) goto L269305; const Value t269308 = get(t269307, NM(675), SITE(177883)); if (t269308.none()) goto L269305; ({ const Value t269309[] = {floor9_107897, G17_107880, Value(up6_107888), Value(true), P15_107871, s2_107879}; call(t269308, t269307, t269309, uint32_t(6)); }); }); L269305: t269306; });
if (((!truthy(nocar_107900) && equal(get(G17_107880, NM(56), SITE(177884)), TX(1279))) && !(up6_107888 > 0.02))) {
(void)f20236(Value(function(w20251, "", 1, {G17_107880, car3_107887, self}, 2)), p_107890, X_107891, V4_107870);
}
if (truthy(({ const Value t269310 = get(s2_107879, NM(4061), SITE(177885)); !truthy(t269310) ? t269310 : Value(!busy3_107885); }))) {
(void)({ const Value t269311 = p_107890; ({ const Value t269312[] = {({ const Value t269313[] = {Value((num(get(get(self, NM(441), SITE(177886)), NM(154), SITE(177887))) - 0.3))}; call(X_107891, undefined, t269313, uint32_t(1)); }), Value(({ Value t269314 = get(V4_107870, NM(8), SITE(177888)); (num(t269314) - (num(add(get(G17_107880, NM(444), SITE(177889)), Value(up6_107888))) * num(k_107872))); })), Value(function(w20252, "", 1, {s2_107879, self}, 2))}; invoke(t269311, NM(53), SITE(177890), t269312, uint32_t(3)); }); });
}
if (truthy(get(a2_107884, NM(2267), SITE(177891)))) {
(void)({ const Value t269315 = self; ({ const Value t269316[] = {p_107890, V4_107870, G17_107880, Value(rudy_107881), R4_107882}; invoke(t269315, NM(2267), SITE(177892), t269316, uint32_t(5)); }); });
}
(void)f20235(TX(704), a2_107884, live3_107894, run9_107873, marta_107883, c2_107895);
if (truthy(({ Value t269318; t269318 = ({ const Value t269319 = get(a2_107884, NM(693), SITE(177893)); if (t269319.none()) goto L269317; get(t269319, NM(120), SITE(177894)); }); L269317: t269318; }))) {
{
Value f3_107945 = get(get(a2_107884, NM(693), SITE(177895)), NM(120), SITE(177896)); const Value t269322 = listOf(listed({({ const Value t269320[] = {get(get(a2_107884, NM(693), SITE(177897)), NM(7), SITE(177898))}; call(X_107891, undefined, t269320, uint32_t(1)); }), Value(({ Value t269321 = get(V4_107870, NM(8), SITE(177899)); (num(t269321) - (num(get(get(a2_107884, NM(693), SITE(177900)), NM(8), SITE(177901))) * num(k_107872))); }))})); Value wx_107946 = element(t269322, 0.0); Value wy_107947 = element(t269322, 1.0);
(void)({ const Value t269323 = glue({TX(117), Value((0.42 * num(f3_107945))), TX(21)}); set(x_107866, NM(25), t269323, SITE(177902)); t269323; });
(void)({ const Value t269324 = x_107866; ({ const Value t269325[] = {Value(0.0), Value(0.0), w_107867, h4_107868}; invoke(t269324, NM(44), SITE(177903), t269325, uint32_t(4)); }); });
(void)({ const Value t269326 = x_107866; invoke(t269326, NM(31), SITE(177904), nullptr, uint32_t(0)); });
(void)({ const Value t269327 = TX(332); set(x_107866, NM(235), t269327, SITE(177905)); t269327; });
(void)({ double t269328 = (2.9 * num(k_107872)); double t269329 = (2.1 * num(k_107872)); Value t269330 = listed({Value(120.0), Value(170.0), Value(255.0)}); f1813(x_107866, wx_107946, wy_107947, Value(t269328), Value(t269329), t269330, Value((0.42 * num(f3_107945)))); });
(void)({ Value t269331 = get(V4_107870, NM(8), SITE(177906)); double t269332 = (1.7 * num(k_107872)); double t269333 = (0.16 * num(k_107872)); Value t269334 = listed({Value(190.0), Value(216.0), Value(255.0)}); f1813(x_107866, wx_107946, t269331, Value(t269332), Value(t269333), t269334, Value((0.5 * num(f3_107945)))); });
(void)({ double t269335 = (0.5 * num(k_107872)); double t269336 = (0.5 * num(k_107872)); f1813(x_107866, wx_107946, wy_107947, Value(t269335), Value(t269336), listed({Value(220.0), Value(236.0), Value(255.0)}), f3_107945); });
(void)({ double t269337 = (0.13 * num(k_107872)); double t269338 = (0.13 * num(k_107872)); f1813(x_107866, wx_107946, wy_107947, Value(t269337), Value(t269338), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(1.0)); });
(void)({ const Value t269339 = x_107866; invoke(t269339, NM(38), SITE(177907), nullptr, uint32_t(0)); });
{ double n3_107948 = 0.0;
for (; (n3_107948 < 3.0); (n3_107948 = (n3_107948 + 1.0))) {
{
Value u_107949 = ({ Value t269341 = get(self, NM(147), SITE(177908)); f60(t269341, 0.7, n3_107948, Value(3.0), undefined); });
(void)({ Value t269343 = add(wx_107946, Value(((0.1 * std::sin(({ double t269342 = (num(u_107949) * 7.0); (t269342 + n3_107948); }))) * num(k_107872)))); double t269344 = (num(wy_107947) - ((num(u_107949) * 0.9) * num(k_107872))); double t269345 = ((0.08 + (0.2 * num(u_107949))) * num(k_107872)); double t269346 = ((0.08 + (0.2 * num(u_107949))) * num(k_107872)); Value t269347 = listed({Value(190.0), Value(206.0), Value(222.0)}); f1813(x_107866, t269343, Value(t269344), Value(t269345), Value(t269346), t269347, Value((0.16 * (1.0 - num(u_107949))))); });
}
} }
}
}
(void)({ Value t269349; t269349 = ({ const Value t269350 = a2_107884; const Value t269351 = get(t269350, NM(992), SITE(177909)); if (t269351.none()) goto L269348; ({ const Value t269352[] = {x_107866, V4_107870, X_107891}; call(t269351, t269350, t269352, uint32_t(3)); }); }); L269348: t269349; });
for (Walk t269353(({ const Value t269354 = get(a2_107884, NM(376), SITE(177910)); truthy(t269354) ? t269354 : Value(array()); })); t269353.next();) { Value f3_107950 = t269353.now();
(void)f20236(f3_107950, p_107890, X_107891, V4_107870);
}
for (Walk t269355(men_107899); t269355.next();) { Value m3_107951 = t269355.now();
if (((!truthy(get(m3_107951, NM(133), SITE(177911))) && !less(get(m3_107951, NM(8), SITE(177912)), Value((-0.1)), 0)) && !truthy(get(m3_107951, NM(900), SITE(177913))))) {
(void)({ const Value t269356 = self; ({ const Value t269357[] = {x_107866, m3_107951, s2_107879}; invoke(t269356, NM(1511), SITE(177914), t269357, uint32_t(3)); }); });
}
}
if (!truthy(get(a2_107884, NM(2044), SITE(177915)))) {
(void)({ const Value t269358 = self; ({ const Value t269359[] = {c2_107895, TX(704)}; invoke(t269358, NM(3544), SITE(177916), t269359, uint32_t(2)); }); });
}
if (truthy(get(a2_107884, NM(275), SITE(177917)))) {
(void)({ const Value t269360 = self; ({ const Value t269361[] = {x_107866, V4_107870, get(a2_107884, NM(275), SITE(177918))}; invoke(t269360, NM(275), SITE(177919), t269361, uint32_t(3)); }); });
}
if (truthy(get(a2_107884, NM(2297), SITE(177920)))) {
{
const Value t269362 = listOf(get(a2_107884, NM(2297), SITE(177921))); Value q2_107952 = element(t269362, 0.0); Value b_107953 = element(t269362, 1.0); Value e_107954 = element(t269362, 2.0); Value f3_107955 = element(t269362, 3.0);
(void)({ const Value t269363 = TX(3822); set(x_107866, NM(173), t269363, SITE(177922)); t269363; });
(void)({ const double t269364 = Jmax(1.0, (0.012 * num(k_107872))); set(x_107866, NM(177), Value(t269364), SITE(177923)); t269364; });
(void)({ const Value t269365 = x_107866; invoke(t269365, NM(174), SITE(177924), nullptr, uint32_t(0)); });
(void)({ const Value t269366 = x_107866; ({ const Value t269367[] = {({ const Value t269368[] = {q2_107952}; call(X_107891, undefined, t269368, uint32_t(1)); }), Value(({ Value t269369 = get(V4_107870, NM(8), SITE(177925)); (num(t269369) - (num(b_107953) * num(k_107872))); }))}; invoke(t269366, NM(181), SITE(177926), t269367, uint32_t(2)); }); });
(void)({ const Value t269370 = x_107866; ({ const Value t269371[] = {({ const Value t269372[] = {Value((num(add(q2_107952, e_107954)) / 2.0))}; call(X_107891, undefined, t269372, uint32_t(1)); }), Value(({ double t269374 = ({ Value t269373 = get(V4_107870, NM(8), SITE(177927)); (num(t269373) - (Jmin(num(b_107953), num(f3_107955)) * num(k_107872))); }); (t269374 + (0.4 * num(k_107872))); })), ({ const Value t269375[] = {e_107954}; call(X_107891, undefined, t269375, uint32_t(1)); }), Value(({ Value t269376 = get(V4_107870, NM(8), SITE(177928)); (num(t269376) - (num(f3_107955) * num(k_107872))); }))}; invoke(t269370, NM(227), SITE(177929), t269371, uint32_t(4)); }); });
(void)({ const Value t269377 = x_107866; invoke(t269377, NM(178), SITE(177930), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_107884, NM(133), SITE(177931)))) {
{ double n3_107956 = 0.0;
for (; (n3_107956 < 2.0); (n3_107956 = (n3_107956 + 1.0))) {
{
const Value t269380 = listOf(({ Value t269379 = get(self, NM(147), SITE(177932)); f61(t269379, Value(0.5), Value(n3_107956), Value(3.0)); })); Value f3_107957 = element(t269380, 0.0);
(void)({ const Value t269381 = p_107890; ({ const Value t269382[] = {({ const Value t269383[] = {({ Value t269384 = element(get(a2_107884, NM(133), SITE(177933)), 0.0); add(t269384, Value((num(f3_107957) * 0.2))); })}; call(X_107891, undefined, t269383, uint32_t(1)); }), Value(({ Value t269386 = get(V4_107870, NM(8), SITE(177934)); (num(t269386) - (num(({ Value t269385 = element(get(a2_107884, NM(133), SITE(177935)), 1.0); add(t269385, Value((num(f3_107957) * 0.4))); })) * num(k_107872))); })), Value(function(w20253, "", 1, {f3_107957}, 2))}; invoke(t269381, NM(53), SITE(177936), t269382, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t269387 = x_107866; invoke(t269387, NM(38), SITE(177937), nullptr, uint32_t(0)); });
if (truthy(plain11_107893)) { (void)call(plain11_107893, undefined, nullptr, uint32_t(0));
 }
if (truthy(run9_107873)) {
{
double e_107959 = num(({ const Value t269388 = global(NM(14), SITE(177938)); ({ Arr* t269389 = array(3); t269389->push(Value(({ Value t269390 = get(run9_107873, NM(878), SITE(177939)); (num(t269390) - num(get(run9_107873, NM(125), SITE(177940)))); }))); t269389->push(Value(({ Value t269391 = get(run9_107873, NM(522), SITE(177941)); (num(t269391) - num(get(run9_107873, NM(878), SITE(177942)))); }))); spread(t269389, ({ const Value t269393 = ({ const Value t269392 = get(run9_107873, NM(2244), SITE(177943)); truthy(t269392) ? t269392 : Value(array()); }); ({ const Value t269394[] = {Value(function(w20254, "", 1, {run9_107873}, 2))}; invoke(t269393, NM(16), SITE(177944), t269394, uint32_t(1)); }); })); const Value t269389r = invoke(t269388, NM(302), SITE(177945), t269389->a, uint32_t(t269389->n)); keep(t269389); t269389r; }); }));
if ((e_107959 < G.BLINK_5528)) {
{
(void)({ const Value t269396 = glue({TX(16945), Value((0.9 * (1.0 - num(({ const Value t269395[] = {Value((e_107959 / G.BLINK_5528))}; call(G.clamp44_5524, undefined, t269395, uint32_t(1)); }))))), TX(21)}); set(x_107866, NM(25), t269396, SITE(177946)); t269396; });
(void)({ const Value t269397 = x_107866; ({ const Value t269398[] = {Value(0.0), Value(0.0), w_107867, h4_107868}; invoke(t269397, NM(44), SITE(177947), t269398, uint32_t(4)); }); });
}
}
}
}
Value S37_107901 = get(self, NM(2094), SITE(177948));
if (truthy(({ const Value t269400 = ({ const Value t269399 = S37_107901; !truthy(t269399) ? t269399 : Value(less(get(S37_107901, NM(147), SITE(177949)), Value(0.0), 1)); }); !truthy(t269400) ? t269400 : get(self, NM(2415), SITE(177950)); }))) {
{
Value m3_107961 = ({ const Value t269403 = ({ const Value t269401 = men_107899; ({ const Value t269402[] = {Value(function(w20255, "", 1, {S37_107901}, 2))}; invoke(t269401, NM(370), SITE(177951), t269402, uint32_t(1)); }); }); truthy(t269403) ? t269403 : made(SHAPE(88), {(equal(get(S37_107901, NM(936), SITE(177954)), TX(2929)) ? get(P15_107871, NM(465), SITE(177952)) : get(P15_107871, NM(465), SITE(177953))), Value(0.0)}); }); Value top3_107962 = (less(get(m3_107961, NM(8), SITE(177960)), Value((-0.1)), 0) ? add(Value(1.95), get(m3_107961, NM(8), SITE(177955))) : Value((truthy(({ const Value t269408 = ({ const Value t269406 = get(m3_107961, NM(138), SITE(177956)); !truthy(t269406) ? t269406 : ({ const Value t269404 = listed({TX(4538), TX(202), TX(3977), TX(2181), TX(2718), TX(834), TX(1170)}); ({ const Value t269405[] = {get(m3_107961, NM(138), SITE(177957))}; invoke(t269404, NM(292), SITE(177958), t269405, uint32_t(1)); }); }); }); !truthy(t269408) ? t269408 : Value(({ Value t269407 = get(m3_107961, NM(136), SITE(177959)); equal(t269407, ({ 0.0; undefined; })); })); })) ? 1.45 : 1.98)));
(void)({ const Value t269423 = ({ Value t269419 = get(S37_107901, NM(37), SITE(177961)); double t269420 = (truthy(april_107892) ? ((num(w_107867) - (num(({ const Value t269409[] = {get(m3_107961, NM(7), SITE(177962))}; call(X_107891, undefined, t269409, uint32_t(1)); })) * num(z_107876))) - ox_107877) : ((num(({ const Value t269410[] = {get(m3_107961, NM(7), SITE(177963))}; call(X_107891, undefined, t269410, uint32_t(1)); })) * num(z_107876)) + ox_107877)); double t269421 = ((({ Value t269411 = get(V4_107870, NM(8), SITE(177964)); (num(t269411) - (num(top3_107962) * num(k_107872))); }) * num(z_107876)) + oy_107878); double t269422 = ({ Value t269415 = ({ const Value t269412[] = {Value((num(get(S37_107901, NM(147), SITE(177965))) * 6.0))}; call(G.clamp44_5524, undefined, t269412, uint32_t(1)); }); (num(t269415) * num(({ const Value t269413[] = {Value((({ Value t269414 = get(S37_107901, NM(77), SITE(177966)); (num(t269414) - num(get(S37_107901, NM(147), SITE(177967)))); }) * 5.0))}; call(G.clamp44_5524, undefined, t269413, uint32_t(1)); }))); }); f5073(x_107866, t269419, Value(t269420), t269421, w_107867, t269422, ({ const Value t269417 = S37_107901; Value t269416 = get(t269417, NM(314), SITE(177968)); if (!truthy(t269416)) { t269416 = ({ const Value t269418[] = {x_107866, get(S37_107901, NM(37), SITE(177970))}; call(G.wideOf2_5534, undefined, t269418, uint32_t(2)); }); set(t269417, NM(314), t269416, SITE(177969)); } t269416; })); }); set(self, NM(107), t269423, SITE(177971)); t269423; });
}
}
return undefined;
}
// away 169622
Value w20364(const Call& c) { Globals& G = *now_; (void)c;     Value G17_108254 = c[0]; Value t_108255 = c[1]; 
return Value((truthy(({ const Value t270206[] = {G17_108254}; call(G.pushed2_5560, undefined, t270206, uint32_t(1)); })) ? ({ double t270205 = ((-0.95) * num(({ const Value t270204[] = {Value(Jmin(1.0, (num(t_108255) / 1.2)))}; call(G.ease21_5543, undefined, t270204, uint32_t(1)); }))); (t270205 * Jmax(0.0, (num(t_108255) - 0.3))); }) : ((-0.8) * Jpow(Jmax(0.0, num(t_108255)), 2.0))));
}
// pools4 170183
Value w20453(const Call& c) { (void)c;     Value p_108473 = c[0]; Value l_108474 = c[1]; 
for (Walk t270736(l_108474); t270736.next();) { const Value t270737 = listOf(t270736.now()); Value a2_108475 = element(t270737, 0.0); Value y_108476 = element(t270737, 1.0); Value r_108477 = element(t270737, 2.0);
(void)({ const Value t270738 = p_108473; ({ const Value t270739[] = {Value(0.5), Value(function(w20454, "", 0, {p_108473, r_108477, a2_108475, y_108476}, 2))}; invoke(t270738, NM(1012), SITE(179138), t270739, uint32_t(2)); }); });
}
return undefined;
}
// shadow 171654
Value w20616(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109283 = c[0]; Value a2_109284 = c[1]; Value b_109285 = c[2]; Value w_109286 = c[3]; Value d_109287 = c[4]; Value t272939 = c[5]; if (t272939.undef()) t272939 = Value(0.5); Value al_109288 = t272939; 
const Value t272942 = listOf(({ const Value t272940 = self; ({ const Value t272941[] = {n3_109283, a2_109284, b_109285, Value(0.0)}; invoke(t272940, NM(853), SITE(180814), t272941, uint32_t(4)); }); })); Value X_109289 = element(t272942, 0.0); Value Y_109290 = element(t272942, 1.0); Value k_109291 = get(get(self, NM(186), SITE(180815)), NM(158), SITE(180816));
(void)({ Value t272945 = get(self, NM(7), SITE(180817)); Value t272946 = add(X_109289, Value((({ Value t272943 = element(get(get(self, NM(186), SITE(180818)), NM(1088), SITE(180819)), n3_109283); (num(t272943) - (num(get(self, NM(4), SITE(180820))) / 2.0)); }) * 0.012))); Value t272947 = add(Y_109290, Value(3.0)); double t272948 = (num(w_109286) * num(k_109291)); double t272949 = ({ double t272944 = (num(d_109287) * num(k_109291)); (t272944 * G.F5_5658); }); f1813(t272945, t272946, t272947, Value(t272948), Value(t272949), listed({Value(18.0), Value(9.0), Value(4.0)}), al_109288); });
return undefined;
}
// function 171669
Value w20620(const Call& c) { Globals& G = *now_; (void)c;   const Value e_109296 = c.fn->held_()[0];  Value p2_109298 = c[0]; 
return ({ const Value t272971[] = {p2_109298, made(SHAPE(2772), {Value(less(e_109296, Value(0.008), 0)), (less(e_109296, Value(0.008), 0) ? TX(17317) : TX(17053))})}; call(G.tractor_5617, undefined, t272971, uint32_t(2)); });
}
// make6 171996
Value f20681(Value w_109475, double d_109474, double h4_109476) { 
Value c2_109478 = ({ const Value t273340 = global(NM(5), SITE(181075)); ({ const Value t273341[] = {TX(18)}; invoke(t273340, NM(39), SITE(181076), t273341, uint32_t(1)); }); });
(void)({ const double t273342 = Jround((num(w_109475) * d_109474)); set(c2_109478, NM(27), Value(t273342), SITE(181077)); t273342; });
(void)({ const double t273343 = Jround((h4_109476 * d_109474)); set(c2_109478, NM(40), Value(t273343), SITE(181078)); t273343; });
return c2_109478;
}
// starter 172959
Value w20805(const Call& c) { (void)c;     Value q2_110060 = c[0]; 
return made(SHAPE(2781), {Value(10.5), Value(8.4), listed({TX(3360), Value(5.2), Value(11.0)}), listed({Value(236.0), Value(232.0), Value(222.0)}), listed({listed({Value(0.3), TX(668), Value((-4.0)), Value(0.3)}), listed({Value(2.5), TX(668), Value((-5.0)), Value(0.35)}), listed({Value(4.6), TX(668), Value((-5.0)), Value(0.4)}), listed({Value(1.2), TX(4418), Value((-6.0)), Value(0.8)}), listed({Value(3.6), TX(1274), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(5.6), TX(4634), Value((-14.0)), Value(0.5), Value(0.9)})}), Value(function(w20806, "back", 1, {}, 2)), Value(function(w20807, "live", 2, {}, 2))});
}
// back 173617
Value w20919(const Call& c) { Globals& G = *now_; (void)c;     Value p_110328 = c[0]; Value w_110329 = c[1]; Value h4_110330 = c[2]; 
(void)({ const Value t275523[] = {p_110328, w_110329, h4_110330, TX(17626), TX(17627)}; call(G.night10_5745, undefined, t275523, uint32_t(5)); });
{ double i_110331 = 0.0;
for (; (i_110331 < 9.0); (i_110331 = (i_110331 + 1.0))) {
(void)({ const Value t275525 = p_110328; ({ const Value t275526[] = {listed({listed({Value(((i_110331 * 1.5) - 0.9)), Value(0.3)}), listed({Value(((i_110331 * 1.5) + 0.1)), Value((1.0 + (0.5 * num(({ const Value t275527[] = {Value(i_110331), Value(3.0)}; call(G.hash_228, undefined, t275527, uint32_t(2)); })))))}), listed({Value(((i_110331 * 1.5) + 1.2)), Value(0.3)})}), (truthy(Jmod(i_110331, 2.0)) ? TX(17628) : TX(17629)), Value(0.0)}; invoke(t275525, NM(236), SITE(182225), t275526, uint32_t(3)); }); });
} }
(void)({ const Value t275528 = p_110328; ({ const Value t275529[] = {Value((-0.1)), Value(0.3), add(w_110329, Value(0.2)), Value(0.16), TX(17630), Value(0.0)}; invoke(t275528, NM(152), SITE(182226), t275529, uint32_t(6)); }); });
(void)({ const Value t275530[] = {p_110328, w_110329, TX(17631), Value(0.3)}; call(G.tarmac2_5747, undefined, t275530, uint32_t(4)); });
{ double a2_110332 = 0.2;
for (; less(Value(a2_110332), w_110329, 0); (void)(a2_110332 = (a2_110332 + 1.6))) {
(void)({ const Value t275532 = p_110328; ({ const Value t275533[] = {Value(a2_110332), Value(0.1), Value(0.8), Value(0.035), TX(17632), Value(0.0)}; invoke(t275532, NM(152), SITE(182227), t275533, uint32_t(6)); }); });
} }
for (Walk t275534(listed({Value(0.55), Value((-0.55))})); t275534.next();) { Value r_110333 = t275534.now();
(void)({ const Value t275535 = p_110328; ({ const Value t275536[] = {Value(5.9), Value((-0.1)), Value(function(w20920, "", 1, {}, 2)), Value((num(r_110333) * 0.5)), Value(1.2), Value(0.9)}; invoke(t275535, NM(447), SITE(182228), t275536, uint32_t(6)); }); });
}
return undefined;
}
// function 173649
Value w20925(const Call& c) { Globals& G = *now_; (void)c;   const Value t_110336 = c.fn->held_()[0];  Value p2_110344 = c[0]; 
(void)({ const Value t275597 = p2_110344; ({ const Value t275598[] = {Value(0.1), Value(0.5), Value(0.45)}; invoke(t275597, NM(330), SITE(182248), t275598, uint32_t(3)); }); });
(void)({ const Value t275599 = p2_110344; ({ const Value t275600[] = {Value((-0.3)), Value(0.02), Value(0.75), Value(0.36), TX(1687), G.INK21_5726, Value(0.03)}; invoke(t275599, NM(152), SITE(182249), t275600, uint32_t(7)); }); });
(void)({ const Value t275601 = p2_110344; ({ const Value t275602[] = {Value((-0.44)), Value(0.16), Value(0.15), Value(0.1), TX(1686)}; invoke(t275601, NM(152), SITE(182250), t275602, uint32_t(5)); }); });
(void)({ const Value t275603 = p2_110344; ({ const Value t275604[] = {Value(0.08), Value(0.38), Value(0.12), Value(0.0), Value(M_PI), TX(1686), Value(0.03)}; invoke(t275603, NM(190), SITE(182251), t275604, uint32_t(7)); }); });
(void)({ const Value t275605 = p2_110344; ({ const Value t275606[] = {Value(0.33), Value(0.27), Value(0.025), (less(t_110336, Value(2.3), 1) ? TX(17537) : TX(4111)), Value(0.0)}; invoke(t275605, NM(137), SITE(182252), t275606, uint32_t(5)); }); });
(void)({ const Value t275607 = p2_110344; ({ const Value t275608[] = {TX(17637), Value(0.0), TX(5225), Value(0.03)}; invoke(t275607, NM(232), SITE(182253), t275608, uint32_t(4)); }); });
return undefined;
}
// draw 174049
Value w20993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(113), SITE(182524)))) {
(void)({ const Value t276131 = self; invoke(t276131, NM(4081), SITE(182525), nullptr, uint32_t(0)); });
}
Value E2_110535 = get(self, NM(442), SITE(182526)); Value x_110536 = get(self, NM(7), SITE(182527)); Value t_110537 = ({ const Value t276132 = self; invoke(t276132, NM(966), SITE(182528), nullptr, uint32_t(0)); }); Value p_110538 = ({ const Value t276133[] = {x_110536, get(self, NM(1324), SITE(182529))}; construct(G.Pen8_5724, t276133, uint32_t(2)); }); Value at15_110539 = Value(function(w20994, "at15", 1, {p_110538, self}, 2));
(void)({ const Value t276134 = x_110536; ({ const Value t276135[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t276134, NM(1069), SITE(182530), t276135, uint32_t(6)); }); });
(void)({ const Value t276136 = x_110536; ({ const Value t276137[] = {get(self, NM(113), SITE(182531)), Value(0.0), Value(0.0)}; invoke(t276136, NM(46), SITE(182532), t276137, uint32_t(3)); }); });
(void)({ const Value t276138[] = {Value(function(w20995, "", 1, {E2_110535, t_110537}, 2))}; call(at15_110539, undefined, t276138, uint32_t(1)); });
if (truthy(lengthOf(get(get(self, NM(663), SITE(182533)), NM(579), SITE(182534)), SITE(182535)))) {
(void)({ const Value t276139[] = {Value(function(w20996, "", 1, {self}, 2))}; call(at15_110539, undefined, t276139, uint32_t(1)); });
}
if (truthy(get(E2_110535, NM(750), SITE(182536)))) {
(void)({ const Value t276140 = self; ({ const Value t276141[] = {get(self, NM(286), SITE(182537)), ({ const Value t276142 = E2_110535; ({ const Value t276143[] = {t_110537}; invoke(t276142, NM(750), SITE(182538), t276143, uint32_t(1)); }); })}; invoke(t276140, NM(272), SITE(182539), t276141, uint32_t(2)); }); });
}
(void)({ const Value t276144 = TX(1916); set(x_110536, NM(235), t276144, SITE(182540)); t276144; });
(void)({ const Value t276145 = x_110536; ({ const Value t276146[] = {get(self, NM(286), SITE(182541)), Value(0.0), Value(0.0)}; invoke(t276145, NM(46), SITE(182542), t276146, uint32_t(3)); }); });
(void)({ const Value t276147 = TX(101); set(x_110536, NM(235), t276147, SITE(182543)); t276147; });
if (truthy(get(E2_110535, NM(499), SITE(182544)))) {
(void)({ const Value t276148[] = {Value(function(w20997, "", 1, {E2_110535, t_110537}, 2))}; call(at15_110539, undefined, t276148, uint32_t(1)); });
}
return undefined;
}
// curve6 174087
Value w20999(const Call& c) { (void)c;     Value p_110549 = c[0]; Value a2_110550 = c[1]; Value b_110551 = c[2]; Value c2_110552 = c[3]; Value d_110553 = c[4]; Value u_110554 = c[5]; Value v_110555 = c[6]; Value col_110556 = c[7]; Value w_110557 = c[8]; 
Value x_110558 = get(p_110549, NM(7), SITE(182552));
(void)({ const Value t276160 = x_110558; invoke(t276160, NM(174), SITE(182553), nullptr, uint32_t(0)); });
(void)({ const Value t276161 = x_110558; ({ const Value t276162[] = {a2_110550, b_110551}; invoke(t276161, NM(181), SITE(182554), t276162, uint32_t(2)); }); });
(void)({ const Value t276163 = x_110558; ({ const Value t276164[] = {c2_110552, d_110553, u_110554, v_110555}; invoke(t276163, NM(227), SITE(182555), t276164, uint32_t(4)); }); });
(void)({ const Value t276165 = col_110556; set(x_110558, NM(173), t276165, SITE(182556)); t276165; });
(void)({ const Value t276168 = ({ const Value t276166 = p_110549; ({ const Value t276167[] = {w_110557}; invoke(t276166, NM(4), SITE(182557), t276167, uint32_t(1)); }); }); set(x_110558, NM(177), t276168, SITE(182558)); t276168; });
(void)({ const Value t276169 = x_110558; invoke(t276169, NM(178), SITE(182559), nullptr, uint32_t(0)); });
return undefined;
}
// function 174480
Value w21031(const Call& c) { (void)c;     Value p2_110718 = c[0]; 
(void)({ const Value t276421 = p2_110718; ({ const Value t276422[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.2)}), listed({Value((-0.01)), Value(0.34)})}), TX(17770), Value(0.02)}; invoke(t276421, NM(198), SITE(182663), t276422, uint32_t(3)); }); });
for (Walk t276423(listed({listed({Value(0.01), Value(0.08), Value(1.0)}), listed({Value(0.02), Value(0.14), Value((-1.0))}), listed({Value(0.015), Value(0.2), Value(1.0)})})); t276423.next();) { const Value t276424 = listOf(t276423.now()); Value x_110719 = element(t276424, 0.0); Value y_110720 = element(t276424, 1.0); Value d_110721 = element(t276424, 2.0);
(void)({ const Value t276425 = p2_110718; ({ const Value t276426[] = {listed({listed({x_110719, y_110720}), listed({add(x_110719, Value((num(d_110721) * 0.11))), add(y_110720, Value(0.05))}), listed({add(x_110719, Value((num(d_110721) * 0.05))), add(y_110720, Value(0.01))}), listed({add(x_110719, Value((num(d_110721) * 0.1))), Value((num(y_110720) - 0.01))})}), TX(17771)}; invoke(t276425, NM(236), SITE(182664), t276426, uint32_t(2)); }); });
}
(void)({ const Value t276427 = p2_110718; ({ const Value t276428[] = {Value((-0.01)), Value(0.36), Value(0.034), TX(17771)}; invoke(t276427, NM(137), SITE(182665), t276428, uint32_t(4)); }); });
(void)({ const Value t276429 = p2_110718; ({ const Value t276430[] = {listed({listed({Value((-0.05)), Value(0.38)}), listed({Value(0.03), Value(0.38)}), listed({Value(0.05), Value(0.45)}), listed({Value(0.01), Value(0.42)}), listed({Value((-0.01)), Value(0.47)}), listed({Value((-0.03)), Value(0.42)}), listed({Value((-0.07)), Value(0.45)})}), TX(17772)}; invoke(t276429, NM(236), SITE(182666), t276430, uint32_t(2)); }); });
return undefined;
}
// function 174767
Value w21081(const Call& c) { Globals& G = *now_; (void)c;     Value p_110868 = c[0]; Value w_110869 = c[1]; Value h4_110870 = c[2]; 
(void)({ const Value t276833[] = {p_110868, w_110869, add(h4_110870, Value(0.1)), Value((-0.05))}; call(G.board9_5758, undefined, t276833, uint32_t(4)); });
(void)({ const Value t276834 = p_110868; ({ const Value t276835[] = {Value(0.2), Value(0.02), Value(function(w21082, "", 1, {}, 2)), Value(0.05)}; invoke(t276834, NM(447), SITE(182885), t276835, uint32_t(4)); }); });
(void)({ const Value t276836 = p_110868; ({ const Value t276837[] = {Value(0.1), Value(0.2), Value(function(w21083, "", 1, {}, 2))}; invoke(t276836, NM(447), SITE(182886), t276837, uint32_t(3)); }); });
(void)({ const Value t276838 = p_110868; ({ const Value t276839[] = {Value(0.075), Value(0.06), Value(function(w21084, "", 1, {}, 2)), Value(0.3)}; invoke(t276838, NM(447), SITE(182887), t276839, uint32_t(4)); }); });
return undefined;
}
// function 174790
Value w21084(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110875 = c[0]; 
(void)({ const Value t276870 = p2_110875; ({ const Value t276871[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.0145), TX(17795), G.INK22_5781, Value(0.003), Value(0.001)}; invoke(t276870, NM(152), SITE(182899), t276871, uint32_t(8)); }); });
(void)({ const Value t276872 = p2_110875; ({ const Value t276873[] = {Value(0.008), Value(0.0), Value(0.018), Value(0.0145), TX(4521), Value(0.0)}; invoke(t276872, NM(152), SITE(182900), t276873, uint32_t(6)); }); });
return undefined;
}
// garage 175092
Value w21139(const Call& c) { (void)c;     Value q2_110990 = c[0]; 
return made(SHAPE(1074), {Value(8.0), Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), listed({listed({Value(1.4), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(4.2), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(7.0), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(3.0), Value((-0.3)), Value(3.6), Value(0.3), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(1958), Value((-18.0)), Value(0.5)}), listed({Value(2.6), TX(4232), Value((-20.0)), Value(0.9), Value(0.9)})}), Value(function(w21140, "back", 3, {}, 2)), Value(function(w21141, "live", 3, {}, 2)), Value(function(w21145, "over", 3, {}, 2))});
}
// lightout 175178
Value w21154(const Call& c) { (void)c;      
return made(SHAPE(1074), {Value(6.4), Value(0.55), listed({Value(84.0), Value(92.0), Value(120.0)}), listed({listed({Value(5.2), Value(1.4), Value(1.8), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.4)}), listed({Value(4.2), Value(0.5), Value(2.4), Value(0.9), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(17862), Value((-18.0)), Value(0.8), Value(0.9)})}), Value(function(w21155, "back", 3, {}, 2)), Value(function(w21156, "live", 3, {}, 2)), Value(function(w21157, "over", 1, {}, 2))});
}
// launch 175380
Value w21189(const Call& c) { (void)c;      
return f6285(1.0);
}
// function 175809
Value w21265(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111342 = c[0]; 
(void)({ const Value t278255 = p2_111342; ({ const Value t278256[] = {Value((-0.15)), Value((-0.125)), Value(0.3), Value(0.25), TX(18094), G.INK22_5781, Value(0.002), Value(0.0015)}; invoke(t278255, NM(152), SITE(183500), t278256, uint32_t(8)); }); });
(void)({ const Value t278257 = p2_111342; ({ const Value t278258[] = {TX(18095), Value(0.0), Value(0.092), Value(0.02), TX(3866)}; invoke(t278257, NM(147), SITE(183501), t278258, uint32_t(5)); }); });
(void)({ const Value t278259 = p2_111342; ({ const Value t278260[] = {TX(4196), Value(0.0), Value(0.068), Value(0.014), TX(17373)}; invoke(t278259, NM(147), SITE(183502), t278260, uint32_t(5)); }); });
(void)({ const Value t278261 = p2_111342; ({ const Value t278262[] = {TX(17900), Value(0.0), Value(0.015), Value(0.056), TX(5385)}; invoke(t278261, NM(147), SITE(183503), t278262, uint32_t(5)); }); });
(void)({ const Value t278263 = p2_111342; ({ const Value t278264[] = {listed({listed({Value((-0.125)), Value((-0.036))}), listed({Value((-0.015)), Value((-0.036))})}), TX(1687), Value(0.0012)}; invoke(t278263, NM(198), SITE(183504), t278264, uint32_t(3)); }); });
(void)({ const Value t278265 = p2_111342; ({ const Value t278266[] = {listed({listed({Value(0.015), Value((-0.036))}), listed({Value(0.125), Value((-0.036))})}), TX(1687), Value(0.0012)}; invoke(t278265, NM(198), SITE(183505), t278266, uint32_t(3)); }); });
(void)({ const Value t278267 = p2_111342; ({ const Value t278268[] = {TX(18096), Value((-0.07)), Value((-0.054)), Value(0.011), TX(1687), TX(11), Value(500.0)}; invoke(t278267, NM(147), SITE(183506), t278268, uint32_t(7)); }); });
(void)({ const Value t278269 = p2_111342; ({ const Value t278270[] = {TX(18096), Value(0.07), Value((-0.054)), Value(0.011), TX(1687), TX(11), Value(500.0)}; invoke(t278269, NM(147), SITE(183507), t278270, uint32_t(7)); }); });
(void)({ const Value t278271[] = {p2_111342, TX(18097), Value((-0.122)), Value((-0.03)), Value(0.022), TX(17836), Value(0.05)}; call(G.hand5_5825, undefined, t278271, uint32_t(7)); });
(void)({ const Value t278272[] = {p2_111342, TX(17855), Value((-0.13)), Value((-0.105)), Value(0.015), TX(17373)}; call(G.hand5_5825, undefined, t278272, uint32_t(6)); });
return undefined;
}
// hughnear 175881
Value w21275(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111385 = c[0]; 
return ({ const Value t278396[] = {Value(1.8), Value(0.0), Value(function(w21276, "", 4, {}, 2)), made(SHAPE(2890), {listed({Value(126.0), Value(122.0), Value(126.0)}), listed({listed({Value(0.8), Value(0.8), Value(1.0), Value(0.9), listed({Value(255.0), Value(236.0), Value(204.0)}), Value(0.55)}), listed({Value(0.1), Value(0.1), Value(0.8), Value(0.6), listed({Value(255.0), Value(150.0), Value(80.0)}), Value(0.4)})}), listed({listed({Value(1.2), TX(4445), Value((-18.0)), Value(0.8), Value(0.6)})}), Value(function(w21277, "live", 3, {}, 2)), Value(function(w21281, "over", 1, {}, 2))})}; call(G.FLAT3_5824, undefined, t278396, uint32_t(4)); });
}
// live 175982
Value w21296(const Call& c) { Globals& G = *now_; (void)c;     Value p_111451 = c[0]; Value t_111452 = c[1]; Value q3_111453 = c[2]; 
bool off3_111454 = equal(get(q3_111453, NM(946), SITE(183647)), TX(3002)); double b_111455 = (num(({ const Value t278582[] = {q3_111453, Value(1.3)}; call(G.pit2_5828, undefined, t278582, uint32_t(2)); })) - (off3_111454 ? 0.0 : 0.09));
(void)f6265(p_111451, TX(3005), 0.66, Value(b_111455), 1.3, made(SHAPE(2894), {t_111452, (off3_111454 ? TX(976) : TX(2153)), listed({Value(0.16), Value((-0.36))}), (off3_111454 ? Value(function(w21297, "", 2, {t_111452}, 2)) : Value(0.0)), Value(1.0), ({ const Value t278583 = q3_111453; ({ const Value t278584[] = {TX(3005), t_111452}; invoke(t278583, NM(2335), SITE(183648), t278584, uint32_t(2)); }); }), (off3_111454 ? TX(2) : TX(2770)), Value((off3_111454 ? 1.0 : (-0.5))), TX(4693)}));
if (!off3_111454) {
(void)({ const Value t278585[] = {p_111451, Value(0.69), Value((b_111455 + 0.245)), Value(1.32), t_111452, Value(1.0)}; call(G.helmet2_5839, undefined, t278585, uint32_t(6)); });
}
(void)({ const Value t278586[] = {p_111451, t_111452, Value(1.7), get(q3_111453, NM(215), SITE(183649)), Value(40.0)}; call(G.drops_5803, undefined, t278586, uint32_t(5)); });
return undefined;
}
// function 176022
Value w21307(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111488 = c[0]; 
(void)({ const Value t278640 = p2_111488; ({ const Value t278641[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.1), TX(18152), G.INK22_5781, Value(0.0), Value(0.003)}; invoke(t278640, NM(152), SITE(183668), t278641, uint32_t(8)); }); });
(void)({ const Value t278642 = p2_111488; ({ const Value t278643[] = {Value(0.1), Value(0.05), Value(0.05), Value(0.02), TX(18156), Value(0.0)}; invoke(t278642, NM(231), SITE(183669), t278643, uint32_t(6)); }); });
return undefined;
}
// live 176480
Value w21408(const Call& c) { Globals& G = *now_; (void)c;     Value p_111793 = c[0]; Value t_111794 = c[1]; Value q3_111795 = c[2]; 
Value y_111796 = get(q3_111795, NM(215), SITE(184011));
(void)({ Value t279343 = ({ const Value t279340[] = {q3_111795, Value(1.25)}; call(G.pit2_5828, undefined, t279340, uint32_t(2)); }); f6265(p_111793, TX(2821), 0.62, t279343, 1.25, made(SHAPE(2914), {t_111794, TX(4734), ({ const Value t279341 = q3_111795; ({ const Value t279342[] = {TX(2821), t_111794}; invoke(t279341, NM(2335), SITE(184012), t279342, uint32_t(2)); }); }), ((Jmod(num(t_111794), 6.0) < 3.4) ? TX(2770) : TX(2)), Value((-0.8)), (less(t_111794, Value(5.0), 1) ? TX(4694) : TX(2))})); });
{ double i_111797 = 0.0;
for (; (i_111797 < 14.0); (i_111797 = (i_111797 + 1.0))) {
{
double u_111798 = Jmod(num(({ double t279346 = (num(t_111794) * 0.04); add(Value(t279346), ({ const Value t279345[] = {Value(i_111797), Value(5.0)}; call(G.hash_228, undefined, t279345, uint32_t(2)); })); })), 1.0);
(void)({ const Value t279347 = p_111793; ({ const Value t279348[] = {Value(({ double t279352 = (0.5 + (0.9 * num(({ const Value t279349[] = {Value(i_111797), Value(1.0)}; call(G.hash_228, undefined, t279349, uint32_t(2)); })))); (t279352 + (0.05 * num(({ const Value t279350[] = {Value(({ double t279351 = (num(t_111794) * 0.5); (t279351 + i_111797); }))}; call(G.sin11_5784, undefined, t279350, uint32_t(1)); })))); })), Value((num(y_111796) * u_111798)), Value(0.004), TX(18258), Value(0.0)}; invoke(t279347, NM(137), SITE(184013), t279348, uint32_t(5)); }); });
}
} }
return undefined;
}
// ruled2 178700
Value w21766(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Obj* t282322 = object(3); copyInto(t282322, get(G.S36_5897, NM(2375), SITE(187061))); t282322->put(NM(107), call(G.boxNow_5970, undefined, nullptr, uint32_t(0))); t282322->put(NM(1826), Value(equal(get(G.S36_5897, NM(1047), SITE(187062)), TX(38)))); Value{t282322}; });
}
// sideWant 179367
Value w21877(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_5897, NM(1064), SITE(187522)), NM(109), SITE(187523));
}
// away2 179856
Value w22007(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_5897, NM(337), SITE(188280)), TX(213)) || equal(get(G.S36_5897, NM(337), SITE(188281)), TX(4843))));
}
// function 180055
Value w22049(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t283691 = ({ const Value t283690 = get(G.S36_5897, NM(2385), SITE(188370)); !truthy(t283690) ? t283690 : get(G.host3_5878, NM(2047), SITE(188371)); }); truthy(t283691) ? t283691 : null; });
}
// function 180191
Value w22079(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t283827 = G.tour_6143; ({ const Value t283828[] = {Value(1.0)}; invoke(t283827, NM(2432), SITE(188460), t283828, uint32_t(1)); }); });
}
// function 180219
Value w22102(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_5897, NM(337), SITE(188472)), TX(2832)) ? f6352() : ({ const Value t283841 = G.host3_5878; ({ const Value t283842[] = {TX(18702)}; invoke(t283841, NM(2366), SITE(188471), t283842, uint32_t(1)); }); }));
}
void endOf37() {}
extern const Place PLACES37[] = {{(const void*)w42, "townfolk.js:46 function"},
{(const void*)w108, "mould.js:19 plant"},
{(const void*)w125, "mould.js:32 function"},
{(const void*)w165, "germanykit.js:65 r"},
{(const void*)w230, "germanydom.js:38 function"},
{(const void*)w267, "window.js:9 function"},
{(const void*)w332, "road.js:123 function"},
{(const void*)w342, "road.js:133 function"},
{(const void*)w451, "road.js:213 function"},
{(const void*)f461, "road.js:229 q2"},
{(const void*)f474, "roadfine.js:18 wheel"},
{(const void*)w504, "roadcars.js:119 function"},
{(const void*)f705, "fauna.js:196 limbs2"},
{(const void*)f750, "wildkin.js:99 part2"},
{(const void*)f786, "stationroom.js:11 side7"},
{(const void*)f787, "stationroom.js:14 near13"},
{(const void*)w836, "stationkinds.js:157 oldPump"},
{(const void*)f886, "restplace.js:23 at15"},
{(const void*)f893, "restplace.js:36 restFront"},
{(const void*)w913, "restplace.js:49 function"},
{(const void*)w943, "stationlocal.js:53 function"},
{(const void*)g1038, "stationlocal.js:111 function"}, {(const void*)w1038, "stationlocal.js:111 function"},
{(const void*)g1221, "stationwild.js:49 function"}, {(const void*)w1221, "stationwild.js:49 function"},
{(const void*)g1251, "stationwild.js:57 function"}, {(const void*)w1251, "stationwild.js:57 function"},
{(const void*)g1302, "stationrest.js:51 function"}, {(const void*)w1302, "stationrest.js:51 function"},
{(const void*)g1381, "stationmoonrest.js:30 function"}, {(const void*)w1381, "stationmoonrest.js:30 function"},
{(const void*)g1386, "stationmoonrest.js:32 function"}, {(const void*)w1386, "stationmoonrest.js:32 function"},
{(const void*)w1399, "stationmoonrest.js:38 function"},
{(const void*)w1402, "stationmoonrest.js:40 function"},
{(const void*)w1443, "stationmoon.js:16 function"},
{(const void*)g1497, "stationmoon.js:34 function"}, {(const void*)w1497, "stationmoon.js:34 function"},
{(const void*)w1556, "africabeasts.js:106 function"},
{(const void*)w1652, "carart.js:1237 function"},
{(const void*)f1657, "carart.js:1243 f3"},
{(const void*)f1666, "carart.js:1297 m3"},
{(const void*)w1667, "carart.js:1297 function"},
{(const void*)f1714, "carart.js:1398 kits"},
{(const void*)f1776, "clouds.js:100 small11"},
{(const void*)f1791, "clouds.js:233 flash"},
{(const void*)w1832, "shopwrecks.js:36 function"},
{(const void*)w1946, "roadpaint.js:71 function"},
{(const void*)f1952, "roadpaint.js:73 done2"},
{(const void*)w2011, "light.js:127 function"},
{(const void*)w2129, "roadview.js:458 function"},
{(const void*)f2264, "roadview.js:722 laneTxt"}, {(const void*)w2264, "roadview.js:722 laneTxt"},
{(const void*)w2298, "roadview.js:789 function"},
{(const void*)w2460, "roadview.js:894 function"},
{(const void*)w2509, "nevadaview.js:78 function"},
{(const void*)f2514, "nevadaview.js:103 low_"},
{(const void*)f2577, "nevadaland.js:62 granite"},
{(const void*)w2636, "nevadaland.js:170 function"},
{(const void*)f2640, "nevadaland.js:181 suburbWall"},
{(const void*)f2674, "nevadacity.js:148 halo3"},
{(const void*)f2690, "nevadacity.js:160 h4"},
{(const void*)f2744, "africaview.js:106 water2"},
{(const void*)w2799, "africamarket.js:68 function"},
{(const void*)f2816, "asiaview.js:103 tower3"},
{(const void*)w3100, "grains.js:13 function"},
{(const void*)w3233, "mooncity.js:128 function"},
{(const void*)f3266, "mooncity.js:175 water4"},
{(const void*)f3273, "mooncity.js:179 y"},
{(const void*)f3311, "mooncity.js:219 under5"},
{(const void*)w3327, "mooncity.js:234 function"},
{(const void*)f3349, "moonsky.js:30 picture2"},
{(const void*)w3447, "dreamview.js:57 function"},
{(const void*)w3510, "japankit.js:170 function"},
{(const void*)w3521, "japantokyo.js:15 function"},
{(const void*)f3689, "japansights.js:54 belltower"},
{(const void*)f3690, "japansights.js:55 nakamise"}, {(const void*)w3690, "japansights.js:55 nakamise"},
{(const void*)f3726, "japanplaces.js:91 steephouse"},
{(const void*)f3743, "japancars.js:22 dress5"}, {(const void*)w3743, "japancars.js:22 dress5"},
{(const void*)w3761, "coarse.js:23 function"},
{(const void*)f3763, "coarse.js:27 slopes"},
{(const void*)w3903, "earth.js:66 function"},
{(const void*)f3955, "earth.js:106 N35"},
{(const void*)f3983, "roofs.js:126 run9"},
{(const void*)w4048, "borewall.js:39 function"},
{(const void*)w4093, "sites.js:315 function"},
{(const void*)w4154, "mend.js:26 function"},
{(const void*)f4165, "stop.js:17 ground3"},
{(const void*)f4167, "stop.js:18 mine5"},
{(const void*)f4182, "stop.js:60 frost"},
{(const void*)w4200, "form3.js:35 function"},
{(const void*)f4209, "form3.js:68 clear2"},
{(const void*)w4331, "form3.js:196 function"},
{(const void*)w4349, "houses.js:23 sheet"},
{(const void*)f4365, "houses.js:41 col"},
{(const void*)w4368, "houses.js:42 function"},
{(const void*)w4436, "meet.js:10 list"},
{(const void*)f4503, "lines.js:7 Y"},
{(const void*)w4507, "lines.js:9 line8"},
{(const void*)w4543, "skyline.js:14 paint"},
{(const void*)w4561, "wetland.js:24 function"},
{(const void*)w4649, "solid.js:20 fine"},
{(const void*)f4651, "solid.js:20 a2"},
{(const void*)f4710, "solid.js:67 hub2"},
{(const void*)w4817, "solid.js:152 function"},
{(const void*)f4830, "traffic.js:27 at15"},
{(const void*)f4974, "fork.js:14 col"},
{(const void*)f5015, "strip.js:8 glyph"},
{(const void*)w5029, "order.js:12 function"},
{(const void*)f5037, "garage.js:12 portrait2"},
{(const void*)w5070, "radio.js:24 function"},
{(const void*)f5371, "career.js:707 enter"},
{(const void*)f5392, "career.js:741 pairOff"},
{(const void*)f5439, "career.js:880 giveFan"},
{(const void*)w5446, "career.js:886 function"},
{(const void*)w5481, "career.js:929 function"},
{(const void*)w5508, "shopcal.js:15 function"},
{(const void*)w5571, "shoprudy.js:49 function"},
{(const void*)f5611, "shopunder.js:24 boots"},
{(const void*)w5646, "shopollie.js:56 function"},
{(const void*)w5656, "shopollie.js:65 function"},
{(const void*)w5738, "shopdrive.js:40 function"},
{(const void*)w5803, "shophome.js:64 function"},
{(const void*)w5857, "shopshed.js:128 at"},
{(const void*)f5928, "shopshed.js:223 x"},
{(const void*)w6058, "shopacts.js:39 function"},
{(const void*)w6062, "shopacts.js:46 view"},
{(const void*)w6093, "shopacts.js:84 function"},
{(const void*)f6181, "shopdeal.js:84 hand2"},
{(const void*)f6184, "shopdeal.js:87 dx"},
{(const void*)f6215, "shopbig.js:23 dx"},
{(const void*)f6309, "main.js:98 endTrial"},
{(const void*)f6315, "main.js:120 rivalNow"},
{(const void*)w6425, "draw.js:15 constructor"},
{(const void*)w6451, "draw.js:105 function"},
{(const void*)w6613, "dials2.js:171 function"},
{(const void*)f6666, "dials2.js:310 tape2"},
{(const void*)w6691, "dials2.js:365 function"},
{(const void*)w7070, "clocks.js:41 wedge"},
{(const void*)w7076, "clocks.js:67 on"},
{(const void*)w7123, "clocks.js:220 function"},
{(const void*)w7239, "ready.js:26 function"},
{(const void*)w7295, "motion.js:104 soft"},
{(const void*)w7304, "motion.js:142 glint"},
{(const void*)w7534, "germanchurches.js:29 draw"},
{(const void*)w7583, "germanydom.js:58 r"},
{(const void*)f7592, "germanydom.js:67 rib"},
{(const void*)w7848, "germanysights.js:64 bigbridge"},
{(const void*)w8081, "germanylittles.js:103 function"},
{(const void*)w8102, "europe.js:24 scots"},
{(const void*)w8138, "roadlean.js:12 curve"},
{(const void*)w8187, "roadhorn.js:16 rnd"},
{(const void*)w8198, "roadhorn.js:56 function"},
{(const void*)w8481, "traffic.js:193 function"},
{(const void*)w8761, "moonsuit.js:18 hx2"},
{(const void*)w8801, "stationkinds.js:20 say2"},
{(const void*)w8910, "roadstop.js:185 function"},
{(const void*)w8948, "stationlocal.js:36 function"},
{(const void*)w9030, "stationplays.js:105 when"},
{(const void*)g9041, "stationplays.js:110 function"}, {(const void*)w9041, "stationplays.js:110 function"},
{(const void*)w9098, "stationlife.js:46 moved"},
{(const void*)w9235, "stationlife.js:217 function"},
{(const void*)w9293, "stationlife.js:263 basin"},
{(const void*)w9308, "stationlife.js:264 trolley"},
{(const void*)w9312, "stationlife.js:267 dust"},
{(const void*)w9318, "stationlife.js:267 water"},
{(const void*)f9374, "roadherd.js:50 near13"},
{(const void*)w9385, "carlines.js:66 function"},
{(const void*)w9412, "paint.js:77 draw"},
{(const void*)w9452, "carart.js:1213 make3"},
{(const void*)w9717, "cloudpaint.js:82 cas"},
{(const void*)w9743, "cloudpaint.js:157 function"},
{(const void*)w10065, "shopthings.js:114 function"},
{(const void*)w10155, "shopwrecks.js:118 packed"},
{(const void*)w10219, "light.js:147 lampAt"},
{(const void*)w10384, "alpssights.js:102 marble"},
{(const void*)w10386, "alpssights.js:104 observatory"},
{(const void*)w10439, "alpsvillage.js:82 outside3"},
{(const void*)w10447, "alpsland.js:8 jags"},
{(const void*)f10484, "alpsland.js:65 r"}, {(const void*)w10484, "alpsland.js:65 r"},
{(const void*)w10497, "alpsregions.js:5 snowy2"},
{(const void*)w10532, "alpslittles.js:15 netboats"},
{(const void*)w10539, "alpslittles.js:27 chestnuts"},
{(const void*)f10615, "nevadaview.js:12 X"}, {(const void*)w10615, "nevadaview.js:12 X"},
{(const void*)w10657, "nevadaview.js:140 cars"},
{(const void*)w10890, "lap.js:3 mod"},
{(const void*)w10935, "nevadasights.js:47 natbridge"},
{(const void*)w10977, "nevadasights.js:96 logcabins"},
{(const void*)w11011, "nevadasights.js:133 function"},
{(const void*)w11021, "nevadasights.js:146 function"},
{(const void*)w11075, "nevadalittles.js:42 stargazers"},
{(const void*)w11165, "nevadalittles.js:154 digteam"},
{(const void*)w11171, "nevadalittles.js:161 function"},
{(const void*)w11175, "nevadalittles.js:166 roping"},
{(const void*)w11189, "nevadalittles.js:184 gasruin"},
{(const void*)f11215, "nevadacity.js:51 c0"},
{(const void*)w11223, "nevadacity.js:56 canalpalace"},
{(const void*)w11235, "nevadacity.js:82 oldtower"},
{(const void*)w11270, "nevada.js:38 function"},
{(const void*)w11363, "africalittles.js:23 shade4"},
{(const void*)w11368, "africalittles.js:31 gnus"},
{(const void*)w11380, "africalittles.js:37 buffalos"},
{(const void*)w11429, "africalittles.js:71 tyreman"},
{(const void*)w11432, "africalittles.js:75 pumpkids"},
{(const void*)w11516, "africaview.js:58 function"},
{(const void*)w11654, "africamarket.js:78 function"},
{(const void*)w11673, "asiaview.js:19 tube4"},
{(const void*)w12001, "africaplaces.js:138 function"},
{(const void*)w12063, "africaplaces.js:209 function"},
{(const void*)w12144, "africa.js:155 species"},
{(const void*)w12149, "africa.js:172 species"},
{(const void*)w12213, "asiabazaar.js:71 wat"},
{(const void*)w12243, "asia.js:31 vn"},
{(const void*)w12272, "asia.js:150 function"},
{(const void*)f12541, "floridaplaces.js:181 f3"},
{(const void*)w12595, "floridaplaces.js:233 function"},
{(const void*)w12607, "floridaplaces.js:240 function"},
{(const void*)w12636, "floridaplaces.js:278 function"},
{(const void*)w12691, "florida.js:5 warm11"},
{(const void*)w12706, "florida.js:41 function"},
{(const void*)w12734, "florida.js:89 function"},
{(const void*)f12861, "moontown.js:25 r"},
{(const void*)w12920, "moontown.js:98 class"},
{(const void*)w12926, "moontown.js:106 pong"},
{(const void*)w12951, "mooncity.js:14 remember"},
{(const void*)w12959, "mooncity.js:15 may"},
{(const void*)w12967, "mooncity.js:24 choose"},
{(const void*)w13102, "moonsights.js:62 measures"},
{(const void*)w13230, "japankit.js:10 function"},
{(const void*)w13286, "japankit.js:96 twigs"},
{(const void*)w13313, "japankit.js:121 function"},
{(const void*)w13315, "japankit.js:186 steam"},
{(const void*)w13381, "japantowns.js:43 storehouse"},
{(const void*)w13425, "japanplaces.js:40 function"},
{(const void*)w13439, "japanplaces.js:55 function"},
{(const void*)w13456, "japanplaces.js:74 function"},
{(const void*)w13488, "japanroad.js:27 veil3"},
{(const void*)w13503, "japanlittles.js:30 mast3"},
{(const void*)w13522, "japanlittles.js:59 function"},
{(const void*)w13584, "japanlittles.js:117 function"},
{(const void*)w13670, "japan.js:30 softly2"},
{(const void*)w13719, "stamps.js:20 paint_"},
{(const void*)w13742, "stamps.js:43 tree"},
{(const void*)w13867, "rails.js:19 function"},
{(const void*)w13968, "sites.js:72 bike"},
{(const void*)f14183, "moon.js:46 pt"}, {(const void*)w14183, "moon.js:46 pt"},
{(const void*)w14211, "moon.js:74 function"},
{(const void*)f14250, "moon.js:111 at15"}, {(const void*)w14250, "moon.js:111 at15"},
{(const void*)f14422, "moon.js:238 F6"},
{(const void*)w14542, "cast.js:33 stands5"},
{(const void*)w14581, "scene.js:28 quad"},
{(const void*)w14653, "scene.js:144 function"},
{(const void*)f14660, "scene.js:145 stopAt"},
{(const void*)w14739, "scene.js:209 yard"},
{(const void*)f14788, "scene.js:249 P15"},
{(const void*)w14833, "scene.js:307 function"},
{(const void*)w14948, "pen.js:30 g"},
{(const void*)w15005, "traffic.js:41 wipe2"},
{(const void*)w15046, "traffic.js:141 face"},
{(const void*)w15126, "traffic.js:284 back"},
{(const void*)w15210, "traffic.js:434 first"},
{(const void*)w15248, "traffic.js:497 nose"},
{(const void*)f15435, "eight.js:577 knob2"},
{(const void*)w15526, "young.js:475 bonnet"},
{(const void*)w15604, "street.js:305 dash"},
{(const void*)w15614, "street.js:392 front"},
{(const void*)w15710, "icons.js:705 dash"},
{(const void*)w15876, "hoods.js:49 draw"},
{(const void*)w15880, "hoods.js:55 draw"},
{(const void*)f15907, "hoods.js:87 q2"},
{(const void*)w15961, "out.js:31 function"},
{(const void*)w15968, "out.js:42 warbird"},
{(const void*)w16030, "mirror.js:21 function"},
{(const void*)w16145, "yard.js:40 paint"},
{(const void*)w16158, "rubber.js:5 clamp14"},
{(const void*)w16249, "view.js:9 stamp"},
{(const void*)w16447, "icons.js:22 door"},
{(const void*)w16533, "glass.js:3 function"},
{(const void*)w16589, "scene.js:128 look"},
{(const void*)w16607, "scene.js:146 gap"},
{(const void*)w16663, "scene.js:357 suit"},
{(const void*)w16696, "scene.js:490 canopy"},
{(const void*)w16955, "garage.js:41 function"},
{(const void*)w17151, "surroundlife.js:49 function"},
{(const void*)w17283, "surroundlife.js:188 function"},
{(const void*)w17387, "surround.js:87 function"},
{(const void*)w17401, "surround.js:101 function"},
{(const void*)w17499, "surround.js:209 scan"},
{(const void*)w17521, "surround.js:231 function"},
{(const void*)w17548, "surround.js:278 drone"},
{(const void*)w17556, "surround.js:288 function"},
{(const void*)w17602, "station.js:125 pick"},
{(const void*)w17621, "station.js:144 start"},
{(const void*)f17826, "stage.js:45 go4"},
{(const void*)w17849, "stage.js:107 function"},
{(const void*)f17956, "venue.js:121 PY"}, {(const void*)w17956, "venue.js:121 PY"},
{(const void*)w17982, "venue.js:157 function"},
{(const void*)w18042, "roadaid.js:65 stop2"},
{(const void*)w18137, "tour.js:186 function"},
{(const void*)w18265, "pad.js:33 axis"},
{(const void*)w18269, "pad.js:41 function"},
{(const void*)w18403, "story.js:208 ask"},
{(const void*)w18477, "story.js:326 only"},
{(const void*)w18641, "career.js:189 added"},
{(const void*)w18699, "career.js:287 function"},
{(const void*)w18872, "career.js:555 function"},
{(const void*)w19057, "career.js:979 function"},
{(const void*)w19133, "career.js:1029 function"},
{(const void*)w19191, "careerrun.js:11 startWord"},
{(const void*)w19214, "careerrun.js:61 feel"},
{(const void*)w19239, "careerrun.js:112 hear"},
{(const void*)w19319, "shopcar.js:33 function"},
{(const void*)w19360, "shopway.js:3 S15"},
{(const void*)w19385, "shopollie.js:1 LOW"},
{(const void*)w19412, "shopunder.js:4 on3"},
{(const void*)w19534, "shopollie.js:178 function"},
{(const void*)w19599, "shophome.js:1 state"},
{(const void*)w19601, "shophome.js:1 things"},
{(const void*)w19609, "shopdrive.js:1 css"},
{(const void*)w19634, "shopdrive.js:60 function"},
{(const void*)w19761, "shophome.js:134 function"},
{(const void*)w19767, "shophome.js:135 function"},
{(const void*)w19788, "shophome.js:146 function"},
{(const void*)w19804, "shopshed.js:5 lift"},
{(const void*)w20183, "shop.js:30 function"},
{(const void*)w20185, "shop.js:32 skip"},
{(const void*)w20223, "shop.js:64 due2"},
{(const void*)w20233, "shop.js:79 paint"},
{(const void*)w20364, "shopdeal.js:81 away"},
{(const void*)w20453, "firstplaces.js:17 pools4"},
{(const void*)w20616, "firstevening.js:164 shadow"},
{(const void*)w20620, "firstevening.js:168 function"},
{(const void*)f20681, "tin.js:54 make6"},
{(const void*)w20805, "weekcard.js:76 starter"},
{(const void*)w20919, "weekcard.js:156 back"},
{(const void*)w20925, "weekcard.js:160 function"},
{(const void*)w20993, "weekcard.js:213 draw"},
{(const void*)w20999, "storynear.js:23 curve6"},
{(const void*)w21031, "storyart.js:40 function"},
{(const void*)w21081, "storyart.js:90 function"},
{(const void*)w21084, "storyart.js:90 function"},
{(const void*)w21139, "storyart.js:117 garage"},
{(const void*)w21154, "storyart.js:122 lightout"},
{(const void*)w21189, "storyart.js:137 launch"},
{(const void*)w21265, "storyart.js:183 function"},
{(const void*)w21275, "storyart.js:188 hughnear"},
{(const void*)w21296, "storyart.js:194 live"},
{(const void*)w21307, "storyart.js:196 function"},
{(const void*)w21408, "storyart.js:231 live"},
{(const void*)w21766, "main.js:247 ruled2"},
{(const void*)w21877, "main.js:337 sideWant"},
{(const void*)w22007, "main.js:452 away2"},
{(const void*)w22049, "main.js:480 function"},
{(const void*)w22079, "main.js:502 function"},
{(const void*)w22102, "main.js:504 function"},
{(const void*)endOf37, nullptr}};
extern const size_t PLACED37 = sizeof PLACES37 / sizeof(Place);
