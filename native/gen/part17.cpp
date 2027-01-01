#include "game.hpp"
// picture 10618
Value f62(Value p_9068, double w_9069, Value h4_9070) { Globals& G = *now_; 
Value key7_9071 = glue({get(p_9068, NM(110), SITE(369)), TX(67), Value(double(i32(w_9069) | i32(0.0))), TX(67), Value(double(i32(num(h4_9070)) | i32(0.0)))});
Value c2_9072 = ({ const Value t734 = G.pics_388; ({ const Value t735[] = {key7_9071}; invoke(t734, NM(75), SITE(370), t735, uint32_t(1)); }); });
if (!truthy(c2_9072)) {
{
(void)(c2_9072 = ({ const Value t736 = global(NM(5), SITE(371)); ({ const Value t737[] = {TX(19)}; invoke(t736, NM(41), SITE(372), t737, uint32_t(1)); }); }));
double k_9073 = 2.0;
(void)({ const double t738 = (w_9069 * k_9073); set(c2_9072, NM(29), Value(t738), SITE(373)); t738; });
(void)({ Value t740 = c2_9072; ({ const double t739 = (num(h4_9070) * k_9073); set(t740, NM(42), Value(t739), SITE(374)); t739; }); });
Box* s2_9074 = box(Value(7.0));
Value r4_9075 = Value(function(w63, "r4", 0, {Value(reinterpret_cast<uint64_t>(s2_9074), 0)}, 2));
(void)({ const Value t741 = G.DRAWS_375; const Value t742 = element(t741, get(p_9068, NM(110), SITE(375))); ({ const Value t743[] = {({ const Value t744 = c2_9072; ({ const Value t745[] = {TX(20)}; invoke(t744, NM(43), SITE(376), t745, uint32_t(1)); }); }), get(c2_9072, NM(29), SITE(377)), get(c2_9072, NM(42), SITE(378)), r4_9075}; call(t742, t741, t743, uint32_t(4)); }); });
if (less(get(G.pics_388, NM(111), SITE(379)), Value(6.0), 1)) {
(void)({ const Value t746 = G.pics_388; ({ const Value t747[] = {get(({ const Value t749 = ({ const Value t748 = G.pics_388; invoke(t748, NM(112), SITE(380), nullptr, uint32_t(0)); }); invoke(t749, NM(113), SITE(381), nullptr, uint32_t(0)); }), NM(114), SITE(382))}; invoke(t746, NM(115), SITE(383), t747, uint32_t(1)); }); });
}
(void)({ const Value t750 = G.pics_388; ({ const Value t751[] = {key7_9071, c2_9072}; invoke(t750, NM(76), SITE(384), t751, uint32_t(2)); }); });
}
}
return c2_9072;
}
// function 19502
Value w180(const Call& c) { (void)c;     Value a2_9859 = c[0]; 
return listed({element(a2_9859, 0.0), element(a2_9859, 1.0), add(element(a2_9859, 1.0), Value(4.0))});
}
// function 23454
Value w242(const Call& c) { (void)c;   const Value items_10332 = c.fn->held_()[0];  Value t_10375 = c[0]; Value i_10376 = c[1]; 
if (!truthy(get(t_10375, NM(220), SITE(1707)))) {
return undefined;
}
Value a2_10377 = element(items_10332, (num(i_10376) - 1.0)); Value z_10378 = element(items_10332, (num(i_10376) - 2.0));
double h4_10379 = (truthy(get(a2_10377, NM(209), SITE(1713))) ? std::atan2((-1.0), 0.0) : ({ double t3385 = ({ double t3384 = ({ Value t3382 = get(a2_10377, NM(8), SITE(1708)); (num(t3382) - num(get(z_10378, NM(8), SITE(1709)))); }); std::atan2(t3384, ({ Value t3383 = get(a2_10377, NM(7), SITE(1710)); (num(t3383) - num(get(z_10378, NM(7), SITE(1711)))); })); }); (t3385 + (2.0 * std::atan(num(get(a2_10377, NM(129), SITE(1712)))))); }));
double q2_10380 = (({ double t3388 = ({ Value t3386 = get(t_10375, NM(8), SITE(1714)); (num(t3386) - num(get(a2_10377, NM(8), SITE(1715)))); }); std::atan2(t3388, ({ Value t3387 = get(t_10375, NM(7), SITE(1716)); (num(t3387) - num(get(a2_10377, NM(7), SITE(1717)))); })); }) - h4_10379);
(void)(q2_10380 = ({ double t3389 = std::sin(q2_10380); std::atan2(t3389, std::cos(q2_10380)); }));
(void)({ const double t3390 = std::tan((q2_10380 / 2.0)); set(t_10375, NM(129), Value(t3390), SITE(1718)); t3390; });
return undefined;
}
// moto 23813
Value f275(Value st6_10616) { Globals& G = *now_; 
const Value t3795 = listOf(({ const Value t3793 = ({ const Value t3791 = ({ const Value t3789 = st6_10616; ({ const Value t3790[] = {Value(5.0)}; invoke(t3789, NM(74), SITE(1937), t3790, uint32_t(1)); }); }); ({ const Value t3792[] = {TX(255)}; invoke(t3791, NM(20), SITE(1938), t3792, uint32_t(1)); }); }); ({ const Value t3794[] = {Value(function(w276, "", 1, {}, 2))}; invoke(t3793, NM(16), SITE(1939), t3794, uint32_t(1)); }); })); Value a2_10617 = element(t3795, 0.0); Value rim4_10618 = element(t3795, 1.0); Value disc2_10619 = element(t3795, 2.0); Value hub2_10620 = element(t3795, 3.0); Value laced_10621 = ({ const Value t3796 = a2_10617; ({ const Value t3797[] = {TX(269)}; invoke(t3796, NM(201), SITE(1940), t3797, uint32_t(1)); }); }); double n3_10622 = (truthy(laced_10621) ? num(element(({ const Value t3798 = a2_10617; ({ const Value t3799[] = {TX(67)}; invoke(t3798, NM(20), SITE(1941), t3799, uint32_t(1)); }); }), 1.0)) : 0.0); Value plate6_10623 = construct(global(NM(274), SITE(1942)), nullptr, uint32_t(0)); Value hole5_10624 = construct(global(NM(274), SITE(1943)), nullptr, uint32_t(0)); const Value t3803 = listOf(({ const Value t3801 = ({ const Value t3800 = hub2_10620; truthy(t3800) ? t3800 : TX(270); }); ({ const Value t3802[] = {TX(1)}; invoke(t3801, NM(20), SITE(1944), t3802, uint32_t(1)); }); })); Value hr_10625 = element(t3803, 0.0); Value t3804 = element(t3803, 1.0); if (t3804.undef()) t3804 = TX(271); Value hm_10626 = t3804; Value p_10627 = construct(global(NM(274), SITE(1945)), nullptr, uint32_t(0)); Value q2_10628 = construct(global(NM(274), SITE(1946)), nullptr, uint32_t(0));
if (truthy(laced_10621)) {
{ double i_10630 = 0.0;
for (; (i_10630 < n3_10622); (i_10630 = (i_10630 + 1.0))) {
{
double t_10631 = (({ double t3806 = i_10630; (t3806 * G.TAU6_678); }) / n3_10622); double g_10632 = ((Jmod(i_10630, 4.0) < 2.0) ? 1.0 : (-1.0)); double h4_10633 = 0.2; double b_10634 = (t_10631 + (g_10632 * 0.98));
(void)({ const Value t3807 = p_10627; ({ const Value t3808[] = {Value((h4_10633 * std::cos(b_10634))), Value((h4_10633 * std::sin(b_10634)))}; invoke(t3807, NM(326), SITE(1947), t3808, uint32_t(2)); }); });
(void)({ const Value t3809 = p_10627; ({ const Value t3810[] = {Value((0.95 * std::cos(t_10631))), Value((0.95 * std::sin(t_10631)))}; invoke(t3809, NM(276), SITE(1948), t3810, uint32_t(2)); }); });
if ((Jmod(i_10630, 4.0) == 0.0)) {
{
(void)({ const Value t3811 = q2_10628; ({ const Value t3812[] = {Value((0.1 * std::cos(t_10631))), Value((0.1 * std::sin(t_10631)))}; invoke(t3811, NM(326), SITE(1949), t3812, uint32_t(2)); }); });
(void)({ const Value t3813 = q2_10628; ({ const Value t3814[] = {Value((0.95 * std::cos(t_10631))), Value((0.95 * std::sin(t_10631)))}; invoke(t3813, NM(276), SITE(1950), t3814, uint32_t(2)); }); });
}
}
}
} }
} else {
{
(void)({ const Value t3815 = plate6_10623; ({ const Value t3816[] = {Value(1.0), Value(0.0)}; invoke(t3815, NM(326), SITE(1951), t3816, uint32_t(2)); }); });
(void)({ const Value t3817 = plate6_10623; ({ const Value t3818[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t3817, NM(275), SITE(1952), t3818, uint32_t(5)); }); });
(void)({ const Value t3819 = plate6_10623; invoke(t3819, NM(277), SITE(1953), nullptr, uint32_t(0)); });
(void)f250(plate6_10623, hole5_10624, element(({ const Value t3822 = ({ const Value t3820 = a2_10617; ({ const Value t3821[] = {Value(5.0)}; invoke(t3820, NM(74), SITE(1954), t3821, uint32_t(1)); }); }); ({ const Value t3823[] = {TX(254)}; invoke(t3822, NM(20), SITE(1955), t3823, uint32_t(1)); }); }), 0.0), Value(true));
(void)f250(p_10627, q2_10628, ({ const Value t3824 = a2_10617; ({ const Value t3825[] = {Value(5.0)}; invoke(t3824, NM(74), SITE(1956), t3825, uint32_t(1)); }); }), Value(true));
}
}
return ({ const Value t3826 = global(NM(50), SITE(1957)); ({ const Value t3827[] = {listed({p_10627, q2_10628, Value(0.0)}), made(SHAPE(39), {made(SHAPE(40), {laced_10621, Value(n3_10622), plate6_10623, ({ const Value t3829 = ({ const Value t3828[] = {rim4_10618}; call(global(NM(352), SITE(1958)), undefined, t3828, uint32_t(1)); }); truthy(t3829) ? t3829 : Value(1.6); }), element(({ const Value t3831 = ({ const Value t3830 = rim4_10618; truthy(t3830) ? t3830 : TX(2); }); ({ const Value t3832[] = {TX(1)}; invoke(t3831, NM(20), SITE(1959), t3832, uint32_t(1)); }); }), 1.0), (truthy(disc2_10619) ? ({ const Value t3835 = ({ const Value t3833 = disc2_10619; ({ const Value t3834[] = {TX(1)}; invoke(t3833, NM(20), SITE(1960), t3834, uint32_t(1)); }); }); ({ const Value t3836[] = {global(NM(305), SITE(1961))}; invoke(t3835, NM(16), SITE(1962), t3836, uint32_t(1)); }); }) : null), Value(num(hr_10625)), hm_10626})})}; invoke(t3826, NM(55), SITE(1963), t3827, uint32_t(2)); }); });
}
// function 25218
Value w357(const Call& c) { (void)c;   const Value ctx_10722 = c.fn->held_()[0]; const Value rgb12_10760 = c.fn->held_()[1]; const Value base11_10750 = c.fn->held_()[2]; const double fin2_10737 = num(c.fn->held_()[3]); const double u_10748 = num(c.fn->held_()[4]);  Value q2_11110 = c[0]; 
return f323(q2_11110, 0.0, ctx_10722, rgb12_10760, base11_10750, fin2_10737, u_10748);
}
// outline 35842
Value f365(Value form2_11185, Value w_11186, Value h4_11187, Value turn8_11188) { Globals& G = *now_; 
Value f3_11189 = element(G.FORM_951, form2_11185); Value q2_11190 = Value(array()); double cs2_11191 = std::cos(num(turn8_11188)); double sn_11192 = std::sin(num(turn8_11188));
{ double i_11193 = 0.0;
for (; (i_11193 < 56.0); (i_11193 = (i_11193 + 1.0))) {
{
double a2_11194 = (((i_11193 / 56.0) * 2.0) * M_PI); double x_11195 = std::cos(a2_11194); double y_11196 = std::sin(a2_11194); Value n3_11197 = element(f3_11189, ((y_11196 >= 0.0) ? ((x_11195 >= 0.0) ? 0.0 : 1.0) : ((x_11195 < 0.0) ? 2.0 : 3.0))); double r4_11198 = Jpow((Jpow(std::fabs(x_11195), num(n3_11197)) + Jpow(std::fabs(y_11196), num(n3_11197))), ((-1.0) / num(n3_11197))); double X_11199 = (((x_11195 * r4_11198) * num(w_11186)) / 2.0); double Y_11200 = ((({ double t5754 = ((y_11196 * r4_11198) * ({ double t5753 = (1.0 - num(element(f3_11189, 4.0))); (t5753 + ((num(element(f3_11189, 4.0)) * x_11195) * r4_11198)); })); (t5754 + ((num(element(f3_11189, 5.0)) * x_11195) * r4_11198)); }) * num(h4_11187)) / 2.0);
(void)({ const Value t5755 = q2_11190; ({ const Value t5756[] = {listed({Value(((X_11199 * cs2_11191) - (Y_11200 * sn_11192))), Value(((X_11199 * sn_11192) + (Y_11200 * cs2_11191)))})}; invoke(t5755, NM(2), SITE(3467), t5756, uint32_t(1)); }); });
}
} }
return q2_11190;
}
// oval 39673
Value w488(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_11885 = c.fn->held_()[0]; const Value X_11896 = c.fn->held_()[1]; const Value Y_11897 = c.fn->held_()[2]; const double m3_11890 = num(c.fn->held_()[3]); const Value col_11901 = c.fn->held_()[4]; const bool edge7_11899 = truthy(c.fn->held_()[5]); const Value ink2_11894 = c.fn->held_()[6]; const double w0_11898 = num(c.fn->held_()[7]); const Value x_11892 = c.fn->held_()[8]; Box* ox_11902 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_11891 = c.fn->held_()[10]; const double y_11893 = num(c.fn->held_()[11]); const Value mat5_11895 = c.fn->held_()[12];  Value a2_11939 = c[0]; Value b_11940 = c[1]; Value rx_11941 = c[2]; Value ry_11942 = c[3]; Value q2_11943 = c[4]; Value t6772 = c[5]; if (t6772.undef()) t6772 = Value(true); Value s2_11944 = t6772; 
(void)({ const Value t6773 = c2_11885; invoke(t6773, NM(119), SITE(4237), nullptr, uint32_t(0)); });
(void)({ const Value t6774 = c2_11885; ({ const Value t6775[] = {f478(a2_11939, x_11892, ox_11902, m3_11890, dir_11891), Value(f479(b_11940, y_11893, m3_11890)), Value(Jmax(0.5, (num(rx_11941) * m3_11890))), Value(Jmax(0.5, (num(ry_11942) * m3_11890))), Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t6774, NM(324), SITE(4238), t6775, uint32_t(7)); }); });
if (truthy(q2_11943)) {
{
(void)({ const Value t6776 = f480(q2_11943, mat5_11895); set(c2_11885, NM(27), t6776, SITE(4239)); t6776; });
(void)({ const Value t6777 = c2_11885; invoke(t6777, NM(204), SITE(4240), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6778 = s2_11944; !truthy(t6778) ? t6778 : Value((edge7_11899 || !truthy(q2_11943))); }))) {
{
(void)({ const Value t6779 = ink2_11894; set(c2_11885, NM(289), t6779, SITE(4241)); t6779; });
(void)({ const double t6780 = w0_11898; set(c2_11885, NM(290), Value(t6780), SITE(4242)); t6780; });
(void)({ const Value t6781 = c2_11885; invoke(t6781, NM(291), SITE(4243), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// truss 39760
Value w498(const Call& c) { (void)c;   Box* P15_11903 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_12013 = c[0]; Value q2_12014 = c[1]; Value n3_12015 = c[2]; Value colour2_12016 = c[3]; Value t6896 = c[4]; if (t6896.undef()) t6896 = Value(0.8); Value w_12017 = t6896; 
Value l_12018 = listed({p_12013, q2_12014});
{ double e_12024 = 0.0;
for (; less(Value(e_12024), n3_12015, 0); (e_12024 = (e_12024 + 1.0))) {
(void)({ const Value t6898 = l_12018; ({ const Value t6899[] = {listed({f499(p_12013, (e_12024 / num(n3_12015))), f499(q2_12014, ((e_12024 + 1.0) / num(n3_12015)))}), listed({f499(q2_12014, (e_12024 / num(n3_12015))), f499(p_12013, ((e_12024 + 1.0) / num(n3_12015)))})}; invoke(t6898, NM(2), SITE(4298), t6899, uint32_t(2)); }); });
} }
(void)({ const Value t6900 = P15_11903->v; ({ const Value t6901[] = {l_12018, colour2_12016, w_12017}; invoke(t6900, NM(210), SITE(4299), t6901, uint32_t(3)); }); });
return undefined;
}
// at19 40490
double f538(double b_12476, double H7_12461, double rise_12462, Value w_12458) { 
return ((b_12476 <= H7_12461) ? 0.0 : ((((b_12476 - H7_12461) / rise_12462) * num(w_12458)) / 2.0));
}
// r4 42801
Value f590(double n3_12885, Value o_12866) { Globals& G = *now_; 
return ({ const Value t8773[] = {get(o_12866, NM(492), SITE(5472)), Value(n3_12885)}; call(G.hash_268, undefined, t8773, uint32_t(2)); });
}
// fronts 44388
Value f602(Value K2_12959) { Globals& G = *now_; 
const Value t8964 = K2_12959; needObject(t8964); Value c2_12960 = get(t8964, NM(186), SITE(5595)); Value world_12961 = get(t8964, NM(500), SITE(5596)); Value items_12962 = get(t8964, NM(450), SITE(5597)); Value s2_12963 = get(t8964, NM(103), SITE(5598)); Value f3_12964 = get(t8964, NM(116), SITE(5599)); Value dz_12965 = get(t8964, NM(587), SITE(5600)); double z_12966 = 60.0; double m3_12967 = (num(f3_12964) / num(add(Value(z_12966), dz_12965))); double G22_12968 = 15.5; double a2_12969 = std::floor((((num(s2_12963) - ((num(s2_12963) - num(get(K2_12959, NM(498), SITE(5601)))) * 1.3)) - 30.0) / G22_12968)); double b_12970 = std::ceil((num(add(s2_12963, Value(((num(get(K2_12959, NM(499), SITE(5602))) - num(s2_12963)) * 1.3)))) / G22_12968));
{ Box* i_12971 = box(Value(a2_12969));
for (bool t8965 = false;; t8965 = true) { if (t8965) { i_12971 = box(i_12971->v); (i_12971->v = Value((num(i_12971->v) + 1.0)));
 } if (!less(i_12971->v, Value(b_12970), 2)) break;
{
double X_12972 = (num(i_12971->v) * G22_12968); Value t_12974 = ({ const Value t8966[] = {K2_12959, Value(X_12972)}; call(G.homeAt_1029, undefined, t8966, uint32_t(2)); });
if ((!truthy(t_12974) || !truthy(({ const Value t8967 = K2_12959; ({ const Value t8968[] = {Value((X_12972 + 7.0)), Value(22.0)}; invoke(t8967, NM(598), SITE(5603), t8968, uint32_t(2)); }); })))) {
continue;
}
Value x_12975 = ({ const Value t8969 = K2_12959; ({ const Value t8970[] = {Value(X_12972), Value(z_12966)}; invoke(t8969, NM(592), SITE(5604), t8970, uint32_t(2)); }); }); Value y_12976 = add(({ const Value t8971 = K2_12959; ({ const Value t8972[] = {({ const Value t8973 = world_12961; ({ const Value t8974[] = {Value((X_12972 + 6.0))}; invoke(t8973, NM(42), SITE(5605), t8974, uint32_t(1)); }); }), Value(z_12966)}; invoke(t8971, NM(593), SITE(5606), t8972, uint32_t(2)); }); }), Value(2.0));
if ((less(x_12975, add(get(K2_12959, NM(595), SITE(5607)), Value(10.0)), 1) || less(x_12975, Value((num(get(get(K2_12959, NM(476), SITE(5608)), NM(7), SITE(5609))) - (24.0 * m3_12967))), 0))) {
continue;
}
double mid6_12977 = Jround(((num(({ Value t8975 = get(t_12974, NM(103), SITE(5610)); add(t8975, get(t_12974, NM(101), SITE(5611))); })) / 2.0) / G22_12968));
if (((equal(i_12971->v, Value(mid6_12977)) || equal(i_12971->v, Value((mid6_12977 + 1.0)))) || less(f603(0.0, world_12961, i_12971), Value(0.12), 0))) {
continue;
}
bool inn_12978 = less(f603(1.0, world_12961, i_12971), Value(0.16), 0); double w_12979 = (inn_12978 ? 14.4 : (9.0 + (5.0 * num(f603(2.0, world_12961, i_12971))))); double fl_12980 = (inn_12978 ? 2.0 : (1.0 + (less(f603(3.0, world_12961, i_12971), Value(0.45), 0) ? 1.0 : 0.0)));
(void)f583(K2_12959, x_12975, y_12976, Value(m3_12967), made(SHAPE(86), {Value(w_12979), Value(fl_12980), ({ Value t8976 = get(world_12961, NM(492), SITE(5612)); add(t8976, Value((num(i_12971->v) * 13.0))); }), Value(less(f603(4.0, world_12961, i_12971), Value(0.62), 0)), Value((inn_12978 || less(f603(5.0, world_12961, i_12971), Value(0.25), 0)))}));
if ((inn_12978 || less(f603(5.0, world_12961, i_12971), Value(0.25), 0))) {
{
double j_12982 = Jmod((Jmod(num(i_12971->v), 6.0) + 6.0), 6.0); double half6_12983 = (less(f603(6.0, world_12961, i_12971), Value(0.5), 0) ? 6.0 : 0.0); Value n3_12984 = (inn_12978 ? element(listed({TX(571), TX(572), TX(573), TX(574), TX(575), TX(576), TX(577), TX(578), TX(579), TX(580), TX(581), TX(582)}), (j_12982 + half6_12983)) : element(listed({TX(583), TX(584), TX(585), TX(586), TX(587), TX(588), TX(589), TX(590), TX(591), TX(592), TX(593), TX(594)}), (j_12982 + half6_12983)));
(void)({ const Value t8979 = ({ const Value t8977 = K2_12959; ({ const Value t8978[] = {Value(Jmax(8.0, Jmin(13.0, (1.25 * m3_12967)))), Value(700.0)}; invoke(t8977, NM(586), SITE(5613), t8978, uint32_t(2)); }); }); set(c2_12960, NM(26), t8979, SITE(5614)); t8979; });
Value W9_12985 = add(get(({ const Value t8980 = c2_12960; ({ const Value t8981[] = {n3_12984}; invoke(t8980, NM(28), SITE(5615), t8981, uint32_t(1)); }); }), NM(29), SITE(5616)), Value(6.0)); double h4_12986 = (1.25 * m3_12967);
(void)({ const Value t8986 = ({ const Value t8982 = K2_12959; ({ const Value t8983[] = {({ const Value t8984 = get(K2_12959, NM(207), SITE(5617)); ({ const Value t8985[] = {listed({Value(60.0), Value(44.0), Value(34.0)})}; invoke(t8984, NM(193), SITE(5618), t8985, uint32_t(1)); }); })}; invoke(t8982, NM(555), SITE(5619), t8983, uint32_t(1)); }); }); set(c2_12960, NM(27), t8986, SITE(5620)); t8986; });
(void)({ const Value t8987 = c2_12960; ({ const Value t8988[] = {Value(({ Value t8989 = add(x_12975, Value(((w_12979 / 2.0) * m3_12967))); (num(t8989) - (num(W9_12985) / 2.0)); })), Value((num(y_12976) - (3.4 * m3_12967))), W9_12985, Value(h4_12986)}; invoke(t8987, NM(46), SITE(5621), t8988, uint32_t(4)); }); });
(void)({ const Value t8993 = ({ const Value t8990 = K2_12959; ({ const Value t8991[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t8992 = (0.55 + (0.4 * num(get(get(K2_12959, NM(207), SITE(5622)), NM(576), SITE(5623))))); (t8992 + (0.3 * num(get(get(K2_12959, NM(207), SITE(5624)), NM(65), SITE(5625))))); }))}; invoke(t8990, NM(555), SITE(5626), t8991, uint32_t(2)); }); }); set(c2_12960, NM(27), t8993, SITE(5627)); t8993; });
(void)({ const Value t8994 = TX(11); set(c2_12960, NM(31), t8994, SITE(5628)); t8994; });
(void)({ const Value t8995 = c2_12960; ({ const Value t8996[] = {n3_12984, add(x_12975, Value(((w_12979 / 2.0) * m3_12967))), Value((num(y_12976) - (2.42 * m3_12967)))}; invoke(t8995, NM(33), SITE(5629), t8996, uint32_t(3)); }); });
(void)({ const Value t8997 = TX(13); set(c2_12960, NM(31), t8997, SITE(5630)); t8997; });
}
}
if (((less(get(get(K2_12959, NM(207), SITE(5631)), NM(65), SITE(5632)), Value(0.01), 1) && less(get(K2_12959, NM(613), SITE(5633)), Value(0.5), 1)) && less(f603(7.0, world_12961, i_12971), Value(0.6), 0))) {
{
{ double e_12987 = 0.0;
for (; (e_12987 <= 12.0); (e_12987 = (e_12987 + 1.0))) {
{
(void)({ const Value t9003 = ({ const Value t8999 = K2_12959; ({ const Value t9000[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.9 * num(({ const Value t9001 = get(K2_12959, NM(207), SITE(5634)); ({ const Value t9002[] = {f603(22.0, world_12961, i_12971), Value(0.5), Value((-3.0)), Value(0.5)}; invoke(t9001, NM(220), SITE(5635), t9002, uint32_t(4)); }); }))))}; invoke(t8999, NM(555), SITE(5636), t9000, uint32_t(2)); }); }); set(c2_12960, NM(27), t9003, SITE(5637)); t9003; });
(void)({ const Value t9004 = c2_12960; ({ const Value t9005[] = {add(x_12975, Value((((w_12979 * m3_12967) * e_12987) / 12.0))), Value((num(y_12976) - ((3.1 + (0.3 * std::sin((e_12987 * 1.05)))) * m3_12967))), Value(1.3), Value(1.3)}; invoke(t9004, NM(46), SITE(5638), t9005, uint32_t(4)); }); });
}
} }
}
}
}
} }
return undefined;
}
Value w602(const Call& c) { (void)c;  return Value(f602(c[0])); }
// function 44597
Value w617(const Call& c) { Globals& G = *now_; (void)c;     Value v_13136 = c[0]; Value i_13137 = c[1]; 
return ({ const Value t9331[] = {v_13136, element(G.GLASS4_1360, i_13137), Value(0.56)}; call(G.mix3_265, undefined, t9331, uint32_t(3)); });
}
// grade 48662
Value f681(double m3_13522, Value H7_13526, Value X_13520, Value G22_13527) { 
{ double i_13598 = 0.0;
for (; (i_13598 < m3_13522); (i_13598 = (i_13598 + 1.0))) {
(void)({ double t10457 = i_13598; ({ const double t10456 = ({ double t10455 = ({ Value t10453 = element(H7_13526, (i_13598 + 1.0)); (num(t10453) - num(element(H7_13526, i_13598))); }); (t10455 / ({ Value t10454 = element(X_13520, (i_13598 + 1.0)); (num(t10454) - num(element(X_13520, i_13598))); })); }); put(G22_13527, Value(t10457), Value(t10456)); t10456; }); });
} }
return undefined;
}
// function 48855
Value w708(const Call& c) { (void)c;   const Value what_13735 = c.fn->held_()[0]; const Value x2_13736 = c.fn->held_()[1];  Value q2_13737 = c[0]; 
return Value((equal(element(q2_13737, 0.0), what_13735) && (std::fabs((num(element(q2_13737, 1.0)) - num(x2_13736))) < 8000.0)));
}
// function 48880
Value w714(const Call& c) { (void)c;   const Value high4_13533 = c.fn->held_()[0]; const Value e_13754 = c.fn->held_()[1]; const Value humps_13531 = c.fn->held_()[2]; const double m3_13522 = num(c.fn->held_()[3]); const Value X_13520 = c.fn->held_()[4]; const Value E2_13528 = c.fn->held_()[5]; const Value H7_13526 = c.fn->held_()[6]; const Value G22_13527 = c.fn->held_()[7];  Value u_13756 = c[0]; 
return Value(std::fabs(num(element(f684(add(e_13754, u_13756), humps_13531, m3_13522, X_13520, E2_13528, H7_13526, G22_13527), 1.0))));
}
// function 48970
Value w736(const Call& c) { Globals& G = *now_; (void)c;   const Value by3_13805 = c.fn->held_()[0]; const Value z0_13802 = c.fn->held_()[1]; const Value z1_13803 = c.fn->held_()[2]; Box* seed2_13433 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value out10_13799 = c.fn->held_()[4]; const Value was_13807 = c.fn->held_()[5]; const Value what_13801 = c.fn->held_()[6]; const Value put7_13800 = c.fn->held_()[7];  Value q2_13821 = c[0]; Value i_13822 = c[1]; 
Value x_13823 = ({ Value t10664 = get(q2_13821, NM(7), SITE(6624)); add(t10664, Value(({ double t10663 = (less(f730(0.0, i_13822, seed2_13433, out10_13799), Value(0.5), 0) ? (-1.0) : 1.0); (t10663 * (44.0 + (24.0 * num(f730(1.0, i_13822, seed2_13433, out10_13799))))); }))); });
if (truthy(({ const bool t10665 = less(f730(2.0, i_13822, seed2_13433, out10_13799), by3_13805, 0); !t10665 ? Value(t10665) : f731(x_13823, 40.0, out10_13799, was_13807, what_13801); }))) {
(void)f734(x_13823, ({ const Value t10666[] = {Value(({ double t10667 = (num(get(q2_13821, NM(493), SITE(6625))) - 12.0); (t10667 - (24.0 * num(f730(3.0, i_13822, seed2_13433, out10_13799)))); })), z0_13802, z1_13803}; call(G.clamp4_264, undefined, t10666, uint32_t(3)); }), 4.0, i_13822, was_13807, put7_13800, what_13801, seed2_13433, out10_13799);
}
return undefined;
}
// lanesEach 49195
Value w821(const Call& c) { Globals& G = *now_; (void)c;   const Value across4_13481 = c.fn->held_()[0]; Box* find2_13474 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13473 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13443 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13437 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13433 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13451 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13445 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13469 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land2_13435 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_13436 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_14094 = c[0]; 
return ({ const Value t11035[] = {f789(s2_14094, find2_13474, here3_13473, journeys9_13443, JOURNEYS_13437, seed2_13433, N8_13451, chapters_13445, build9_13469, land2_13435, REG_13436), Value(1.0)}; call(G.lanesOf_300, undefined, t11035, uint32_t(2)); });
}
// function 49223
Value w829(const Call& c) { Globals& G = *now_; (void)c;   const Value orbit_14131 = c.fn->held_()[0]; const Value E2_14132 = c.fn->held_()[1]; const double e_14123 = num(c.fn->held_()[2]); const double lst_14126 = num(c.fn->held_()[3]); const double lat2_14106 = num(c.fn->held_()[4]);  const Value t11060 = listOf(c[0]); Value name_14145 = element(t11060, 0.0); Value col_14146 = element(t11060, 1.0); Value mag_14147 = element(t11060, 2.0); Value o_14148 = tail(t11060, 3); 
Value p_14149 = ({ const Value t11061[] = {o_14148}; call(orbit_14131, undefined, t11061, uint32_t(1)); }); double x_14150 = ({ Value t11062 = element(p_14149, 0.0); (num(t11062) - num(element(E2_14132, 0.0))); }); double y__14151 = ({ Value t11063 = element(p_14149, 1.0); (num(t11063) - num(element(E2_14132, 1.0))); }); Value z_14152 = element(p_14149, 2.0); double far8_14153 = Jhypot({x_14150, y__14151, num(z_14152)}); double l_14154 = std::atan2(y__14151, x_14150); double b_14155 = std::asin((num(z_14152) / far8_14153)); double pr_14156 = std::atan2(((std::sin(l_14154) * std::cos(e_14123)) - (std::tan(b_14155) * std::sin(e_14123))), std::cos(l_14154)); double pd_14157 = std::asin(((std::sin(b_14155) * std::cos(e_14123)) + ((std::cos(b_14155) * std::sin(e_14123)) * std::sin(l_14154))));
return ({ Obj* t11064 = object(4); t11064->put(NM(91), name_14145); t11064->put(NM(178), col_14146); t11064->put(NM(773), (equal(name_14145, TX(649)) ? mag_14147 : add(mag_14147, Value((5.0 * std::log10((num(element(p_14149, 3.0)) * far8_14153))))))); copyInto(t11064, ({ const Value t11065[] = {Value((lst_14126 - pr_14156)), Value(pd_14157), Value(lat2_14106)}; call(G.altaz_1478, undefined, t11065, uint32_t(3)); })); Value{t11064}; });
}
// mastsIn 55990
Value f930(Value w_15154, Value a2_15155, Value b_15156, Value list5_15157) { Globals& G = *now_; 
Value l_15158 = Value(array());
if (!truthy(({ const Value t13171[] = {get(w_15154, NM(104), SITE(8570))}; call(G.decks_1807, undefined, t13171, uint32_t(1)); }))) {
return l_15158;
}
{ double n3_15159 = std::ceil((num(a2_15155) / 20.0));
for (; less(Value((n3_15159 * 20.0)), b_15156, 0); (n3_15159 = (n3_15159 + 1.0))) {
{
double s2_15160 = (n3_15159 * 20.0); double side8_15161 = (truthy(Jmod(n3_15159, 2.0)) ? 1.0 : (-1.0));
if (truthy(({ const Value t13173[] = {w_15154, Value(s2_15160), list5_15157, Value(side8_15161)}; call(G.deckOn_1809, undefined, t13173, uint32_t(4)); }))) {
(void)({ const Value t13174 = l_15158; ({ const Value t13175[] = {made(SHAPE(159), {Value(s2_15160), Value(side8_15161), ({ const Value t13176[] = {w_15154, Value(s2_15160)}; call(G.whiteAt_1810, undefined, t13176, uint32_t(2)); })})}; invoke(t13174, NM(2), SITE(8571), t13175, uint32_t(1)); }); });
}
}
} }
return l_15158;
}
// ext 57416
Value w991(const Call& c) { (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value area6_15333 = c.fn->held_()[2]; const Value line10_15331 = c.fn->held_()[3]; const Value c2_15327 = c.fn->held_()[4]; const Value w_15328 = c.fn->held_()[5];   
(void)({ double t13993 = (num(x_15338) - 0.07); f963(Value(t13993), Value((num(y_15339) - 0.4)), 0.14, 0.36, TX(824), undefined, area6_15333); });
(void)({ double t13994 = (num(x_15338) - 0.03); f963(Value(t13994), Value((num(y_15339) - 0.04)), 0.06, 0.06, TX(825), Value(false), area6_15333); });
(void)f964(listed({listed({x_15338, y_15339}), listed({add(x_15338, Value(0.1)), add(y_15339, Value(0.08))}), listed({add(x_15338, Value(0.22)), add(y_15339, Value(0.04))})}), 0.03, TX(825), line10_15331, c2_15327, w_15328);
return undefined;
}
// kin3 57938
Value f1061(Value c2_15419_p, Value name_15420, Value x_15421, Value y_15422, Value m0_15423, Value o_15424) { Globals& G = *now_; Box* c2_15419 = box(c2_15419_p); if (missing(o_15424)) o_15424 = Value(object()); 
Value q2_15425 = ({ const Value t14338[] = {element(G.KIN2_1895, name_15420)}; call(G.build2_1909, undefined, t14338, uint32_t(1)); }); Value S44_15426 = get(q2_15425, NM(103), SITE(9168)); double k_15427 = 1.0; double m3_15428 = (((num(m0_15423) * num(({ const Value t14339 = get(o_15424, NM(152), SITE(9169)); truthy(t14339) ? t14339 : Value(1.0); }))) * num(S44_15426)) * k_15427); double px3_15429 = m3_15428; bool young2_15430 = less(({ const Value t14340 = get(o_15424, NM(152), SITE(9170)); truthy(t14340) ? t14340 : Value(1.0); }), Value(0.75), 0); Value id_15431 = ({ const Value t14341[] = {o_15424}; call(G.seedOf_1904, undefined, t14341, uint32_t(1)); }); Value T6_15432 = ({ const Value t14343 = get(o_15424, NM(502), SITE(9171)); !t14343.none() ? t14343 : Value((num(({ const Value t14342 = get(o_15424, NM(983), SITE(9172)); truthy(t14342) ? t14342 : Value(0.0); })) / 1.4)); }); bool step5_15433 = ({ Value t14344 = get(o_15424, NM(496), SITE(9173)); !equal(t14344, ({ 0.0; undefined; })); }); bool fine2_15434 = (px3_15429 > 19.0); bool near15_15435 = (px3_15429 > 30.0); bool close3_15436 = (px3_15429 > 48.0); double lw_15437 = (num(({ const Value t14345 = get(o_15424, NM(4), SITE(9174)); truthy(t14345) ? t14345 : Value(0.8); })) / m3_15428); Value line10_15438 = ({ const Value t14346 = get(o_15424, NM(49), SITE(9175)); truthy(t14346) ? t14346 : G.INK3_1910; }); Value suit2_15439 = get(o_15424, NM(880), SITE(9176));
Value coat3_15440 = ({ const Value t14352 = ({ const bool t14347 = !truthy(suit2_15439); !t14347 ? Value(t14347) : get(o_15424, NM(168), SITE(9177)); }); !truthy(t14352) ? t14352 : ({ Value t14351 = get(q2_15425, NM(984), SITE(9178)); element(t14351, ({ const Value t14348[] = {Value(({ Value t14350 = ({ const Value t14349[] = {id_15431, Value(41.0)}; call(G.hash_268, undefined, t14349, uint32_t(2)); }); (num(t14350) * num(lengthOf(get(q2_15425, NM(984), SITE(9179)), SITE(9180)))); }))}; call(G.floor2_1872, undefined, t14348, uint32_t(1)); })); }); }); Value given3_15441 = ({ const Value t14353 = get(o_15424, NM(985), SITE(9181)); truthy(t14353) ? t14353 : Value(!truthy(coat3_15440)); }); Value base11_15442 = (truthy(given3_15441) ? get(o_15424, NM(204), SITE(9182)) : ({ const Value t14354 = o_15424; ({ const Value t14355[] = {element(coat3_15440, 0.0)}; invoke(t14354, NM(168), SITE(9183), t14355, uint32_t(1)); }); })); Value pat_15443 = (truthy(suit2_15439) ? TX(2) : element(({ const Value t14360 = coat3_15440; truthy(t14360) ? t14360 : ({ Value t14359 = get(q2_15425, NM(984), SITE(9184)); element(t14359, ({ const Value t14356[] = {Value(({ Value t14358 = ({ const Value t14357[] = {id_15431, Value(41.0)}; call(G.hash_268, undefined, t14357, uint32_t(2)); }); (num(t14358) * num(lengthOf(get(q2_15425, NM(984), SITE(9185)), SITE(9186)))); }))}; call(G.floor2_1872, undefined, t14356, uint32_t(1)); })); }); }), 2.0)); Value other2_15444 = (truthy(suit2_15439) ? base11_15442 : (truthy(given3_15441) ? ({ const Value t14365 = get(o_15424, NM(986), SITE(9187)); truthy(t14365) ? t14365 : ({ const Value t14361[] = {base11_15442, (less(({ Value t14364 = element(({ const Value t14362[] = {base11_15442}; call(G.rgb6_1876, undefined, t14362, uint32_t(1)); }), 0.0); add(t14364, element(({ const Value t14363[] = {base11_15442}; call(G.rgb6_1876, undefined, t14363, uint32_t(1)); }), 1.0)); }), Value(260.0), 1) ? TX(897) : TX(898)), Value(0.6)}; call(G.blend3_1878, undefined, t14361, uint32_t(3)); }); }) : ({ const Value t14366 = o_15424; ({ const Value t14367[] = {element(coat3_15440, 1.0)}; invoke(t14366, NM(168), SITE(9188), t14367, uint32_t(1)); }); }))); Value hcol_15445 = (truthy(suit2_15439) ? ({ const Value t14368 = get(o_15424, NM(255), SITE(9189)); truthy(t14368) ? t14368 : base11_15442; }) : (truthy(get(q2_15425, NM(987), SITE(9191))) ? other2_15444 : (truthy(({ const bool t14370 = equal(pat_15443, TX(899)); t14370 ? Value(t14370) : ({ const bool t14369 = equal(pat_15443, TX(201)); !t14369 ? Value(t14369) : get(q2_15425, NM(506), SITE(9190)); }); })) ? other2_15444 : base11_15442))); Value ink2_15446 = ({ const Value t14371[] = {base11_15442, TX(900), Value(0.82)}; call(G.blend3_1878, undefined, t14371, uint32_t(3)); }); Value pale2_15447 = ({ const Value t14372[] = {base11_15442, TX(901), Value(0.55)}; call(G.blend3_1878, undefined, t14372, uint32_t(3)); });
Value L42_15448 = (truthy(({ const Value t14382 = G.DARKLEG_1907; ({ const Value t14383[] = {pat_15443}; invoke(t14382, NM(84), SITE(9198), t14383, uint32_t(1)); }); })) ? ({ const Value t14373[] = {base11_15442, (equal(pat_15443, TX(904)) ? TX(902) : TX(903)), Value((equal(pat_15443, TX(904)) ? 0.25 : 0.72))}; call(G.blend3_1878, undefined, t14373, uint32_t(3)); }) : (truthy(({ const Value t14380 = G.PALELEG_1908; ({ const Value t14381[] = {pat_15443}; invoke(t14380, NM(84), SITE(9197), t14381, uint32_t(1)); }); })) ? ((equal(pat_15443, TX(906)) || equal(pat_15443, TX(907))) ? (({ Value t14376 = element(({ const Value t14374[] = {base11_15442}; call(G.rgb6_1876, undefined, t14374, uint32_t(1)); }), 0.0); less(t14376, element(({ const Value t14375[] = {other2_15444}; call(G.rgb6_1876, undefined, t14375, uint32_t(1)); }), 0.0), 1); }) ? base11_15442 : other2_15444) : (equal(pat_15443, TX(905)) ? pale2_15447 : other2_15444)) : (truthy(get(q2_15425, NM(988), SITE(9196))) ? (truthy(get(o_15424, NM(168), SITE(9195))) ? ({ const Value t14377 = o_15424; ({ const Value t14378[] = {get(q2_15425, NM(988), SITE(9192))}; invoke(t14377, NM(168), SITE(9193), t14378, uint32_t(1)); }); }) : ({ const Value t14379[] = {base11_15442, get(q2_15425, NM(988), SITE(9194)), Value(0.85)}; call(G.blend3_1878, undefined, t14379, uint32_t(3)); })) : (equal(pat_15443, TX(908)) ? other2_15444 : base11_15442))));
Value calm2_15449 = ({ const Value t14385 = ({ const Value t14384 = get(o_15424, NM(989), SITE(9199)); truthy(t14384) ? t14384 : Value(!fine2_15434); }); truthy(t14385) ? t14385 : Value(step5_15433); }); Value look7_15450 = (truthy(({ const Value t14391 = ({ const Value t14390 = ({ const Value t14389 = ({ const Value t14388 = get(q2_15425, NM(987), SITE(9201)); truthy(t14388) ? t14388 : calm2_15449; }); truthy(t14389) ? t14389 : Value((less(get(o_15424, NM(990), SITE(9202)), Value(0.3), 1) && !truthy(get(o_15424, NM(256), SITE(9203))))); }); truthy(t14390) ? t14390 : get(o_15424, NM(882), SITE(9204)); }); truthy(t14391) ? t14391 : get(o_15424, NM(991), SITE(9205)); })) ? Value(0.0) : ({ const Value t14387 = get(o_15424, NM(256), SITE(9200)); !t14387.none() ? t14387 : ({ const Value t14386[] = {T6_15432, id_15431, Value(9.7), Value(0.42), Value(0.2), Value(0.62), Value(0.035), Value(1.0)}; call(G.spell_1903, undefined, t14386, uint32_t(8)); }); })); Value itch_15451 = (truthy(({ const Value t14398 = ({ const Value t14397 = ({ const Value t14396 = ({ const Value t14395 = ({ const Value t14394 = ({ const bool t14393 = !truthy(calm2_15449); !t14393 ? Value(t14393) : get(q2_15425, NM(992), SITE(9206)); }); !truthy(t14394) ? t14394 : Value(!truthy(get(o_15424, NM(990), SITE(9207)))); }); !truthy(t14395) ? t14395 : Value(!truthy(get(o_15424, NM(993), SITE(9208)))); }); !truthy(t14396) ? t14396 : Value(!truthy(get(o_15424, NM(882), SITE(9209)))); }); !truthy(t14397) ? t14397 : Value(!truthy(get(o_15424, NM(991), SITE(9210)))); }); !truthy(t14398) ? t14398 : Value(less(look7_15450, Value(0.01), 0)); })) ? ({ const Value t14392[] = {T6_15432, id_15431, Value(31.0), Value(0.3), Value(0.3), Value(0.42), Value(0.02), Value(2.0)}; call(G.spell_1903, undefined, t14392, uint32_t(8)); }) : Value(0.0));
bool blink2_15452 = (near15_15435 && (Jmod(({ double t14399 = (num(T6_15432) * 0.29); (t14399 + (num(id_15431) * 0.173)); }), 1.0) < 0.034)); Value chew_15453 = (truthy(({ const Value t14404 = ({ const bool t14401 = (near15_15435 && !step5_15433); !t14401 ? Value(t14401) : get(q2_15425, NM(994), SITE(9211)); }); !truthy(t14404) ? t14404 : ({ const Value t14403 = get(o_15424, NM(990), SITE(9212)); truthy(t14403) ? t14403 : Value(less(({ const Value t14402[] = {T6_15432, id_15431, Value(23.0), Value(0.7), Value(0.05), Value(0.95), Value(0.01), Value(3.0)}; call(G.spell_1903, undefined, t14402, uint32_t(8)); }), Value(0.5), 1)); }); })) ? ({ const Value t14400[] = {add(Value((num(T6_15432) * 8.6)), id_15431)}; call(G.sin4_1864, undefined, t14400, uint32_t(1)); }) : Value(0.0)); double flick3_15454 = (near15_15435 ? ({ Value t14407 = ({ const Value t14405[] = {T6_15432, id_15431, Value(3.1), Value(0.4), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_1903, undefined, t14405, uint32_t(8)); }); (num(t14407) * num(({ const Value t14406[] = {Value((num(T6_15432) * 34.0))}; call(G.sin4_1864, undefined, t14406, uint32_t(1)); }))); }) : 0.0); double flick22_15455 = (near15_15435 ? ({ Value t14410 = ({ const Value t14408[] = {T6_15432, id_15431, Value(4.3), Value(0.35), Value(0.5), Value(0.62), Value(0.03), Value(5.0)}; call(G.spell_1903, undefined, t14408, uint32_t(8)); }); (num(t14410) * num(({ const Value t14409[] = {Value((num(T6_15432) * 31.0))}; call(G.sin4_1864, undefined, t14409, uint32_t(1)); }))); }) : 0.0); double breath_15456 = (near15_15435 ? (num(({ const Value t14411[] = {add(Value((num(T6_15432) * 1.7)), id_15431)}; call(G.sin4_1864, undefined, t14411, uint32_t(1)); })) * 0.006) : 0.0);
(void)({ const Value t14412 = c2_15419->v; invoke(t14412, NM(35), SITE(9213), nullptr, uint32_t(0)); });
(void)({ const Value t14413 = c2_15419->v; ({ const Value t14414[] = {x_15421, y_15422}; invoke(t14413, NM(187), SITE(9214), t14414, uint32_t(2)); }); });
if (truthy(get(o_15424, NM(380), SITE(9215)))) {
(void)({ const Value t14415 = c2_15419->v; ({ const Value t14416[] = {Value((-num(get(o_15424, NM(380), SITE(9216)))))}; invoke(t14415, NM(279), SITE(9217), t14416, uint32_t(1)); }); });
}
(void)({ const Value t14417 = c2_15419->v; ({ const Value t14418[] = {Value((num(({ const Value t14419 = get(o_15424, NM(370), SITE(9218)); truthy(t14419) ? t14419 : Value(1.0); })) * m3_15428)), Value((-m3_15428))}; invoke(t14417, NM(188), SITE(9219), t14418, uint32_t(2)); }); });
(void)({ Value t14422 = c2_15419->v; ({ const Value t14421 = ({ const Value t14420 = TX(225); set(c2_15419->v, NM(325), t14420, SITE(9220)); t14420; }); set(t14422, NM(303), t14421, SITE(9221)); t14421; }); });
Value al_15457 = get(c2_15419->v, NM(30), SITE(9222)); Value eat_15458 = ({ const Value t14423[] = {({ const Value t14424 = get(o_15424, NM(990), SITE(9223)); truthy(t14424) ? t14424 : Value(0.0); })}; call(G.clamp4_264, undefined, t14423, uint32_t(1)); });
double ph_15459 = (step5_15433 ? ({ Value t14425 = get(o_15424, NM(496), SITE(9224)); (num(t14425) / G.TAU17_1863); }) : 0.0); Value leap3_15460 = ({ const Value t14426 = get(o_15424, NM(756), SITE(9225)); truthy(t14426) ? t14426 : Value(0.0); }); Value g_15461 = (truthy(get(o_15424, NM(617), SITE(9227))) ? (truthy(({ const Value t14427 = get(q2_15425, NM(995), SITE(9226)); !truthy(t14427) ? t14427 : Value((px3_15429 > 0.0)); })) ? TX(909) : TX(910)) : TX(501)); const Value t14428 = listOf(element(G.GAITS_1897, g_15461)); Value OFF7_15462 = element(t14428, 0.0); Value duty_15463 = element(t14428, 1.0); double bob_15464 = (step5_15433 ? ({ double t14430 = (truthy(get(o_15424, NM(617), SITE(9228))) ? 0.035 : 0.012); (t14430 * num(({ const Value t14429[] = {Value(((ph_15459 * G.TAU17_1863) * 2.0))}; call(G.sin4_1864, undefined, t14429, uint32_t(1)); }))); }) : breath_15456); double down5_15465 = (truthy(get(o_15424, NM(993), SITE(9229))) ? 1.0 : 0.0); double drop4_15466 = (truthy(down5_15465) ? ({ double t14432 = (num(({ const Value t14431[] = {element(get(q2_15425, NM(246), SITE(9230)), 1.0), element(get(q2_15425, NM(249), SITE(9231)), 1.0)}; call(G.min4_1866, undefined, t14431, uint32_t(2)); })) - 0.13); (t14432 - num(element(get(q2_15425, NM(996), SITE(9232)), 2.0))); }) : 0.0);
double rise_15467 = ({ Value t14435 = ({ const Value t14433 = get(o_15424, NM(654), SITE(9233)); truthy(t14433) ? t14433 : Value(0.0); }); (num(t14435) / (num(S44_15426) * num(({ const Value t14434 = get(o_15424, NM(152), SITE(9234)); truthy(t14434) ? t14434 : Value(1.0); })))); }); Value sit2_15468 = ({ const Value t14436 = get(o_15424, NM(244), SITE(9235)); truthy(t14436) ? t14436 : Value(0.0); }); double tilt2_15469 = ({ double t14444 = ({ double t14441 = ({ double t14438 = (truthy(get(o_15424, NM(991), SITE(9237))) ? (0.5 * num(get(o_15424, NM(991), SITE(9236)))) : 0.0); (t14438 + (truthy(sit2_15468) ? (num(({ const Value t14437[] = {q2_15425}; call(G.sitAt_1898, undefined, t14437, uint32_t(1)); })) * num(sit2_15468)) : 0.0)); }); (t14441 + (truthy(rise_15467) ? std::asin(num(({ const Value t14439[] = {Value(((rise_15467 * 0.82) / ({ Value t14440 = element(get(q2_15425, NM(249), SITE(9238)), 0.0); (num(t14440) - num(element(get(q2_15425, NM(246), SITE(9239)), 0.0))); }))), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t14439, uint32_t(3)); }))) : 0.0)); }); (t14444 + (truthy(({ const bool t14443 = step5_15433; !t14443 ? Value(t14443) : get(o_15424, NM(617), SITE(9240)); })) ? (0.05 * num(({ const Value t14442[] = {Value(((ph_15459 * G.TAU17_1863) + 0.6))}; call(G.sin4_1864, undefined, t14442, uint32_t(1)); }))) : 0.0)); }); Value px0_15470 = (truthy(({ const Value t14445 = get(o_15424, NM(991), SITE(9243)); truthy(t14445) ? t14445 : sit2_15468; })) ? element(get(q2_15425, NM(249), SITE(9241)), 0.0) : element(get(q2_15425, NM(246), SITE(9242)), 0.0)); Value py0_15471 = (truthy(({ const Value t14446 = get(o_15424, NM(991), SITE(9246)); truthy(t14446) ? t14446 : sit2_15468; })) ? element(get(q2_15425, NM(249), SITE(9244)), 1.0) : element(get(q2_15425, NM(246), SITE(9245)), 1.0)); Value ct_15472 = ({ const Value t14447[] = {Value(tilt2_15469)}; call(G.cos3_1865, undefined, t14447, uint32_t(1)); }); Value st6_15473 = ({ const Value t14448[] = {Value(tilt2_15469)}; call(G.sin4_1864, undefined, t14448, uint32_t(1)); });
Value R6_15474 = Value(function(w1062, "R6", 2, {px0_15470, py0_15471, ct_15472, st6_15473, Value(drop4_15466), Value(bob_15464)}, 2)); Value hip_15475 = ({ Arr* t14449 = array(1); spread(t14449, get(q2_15425, NM(246), SITE(9247))); const Value t14449r = call(R6_15474, undefined, t14449->a, uint32_t(t14449->n)); keep(t14449); t14449r; }); Value elb_15476 = ({ Arr* t14450 = array(1); spread(t14450, get(q2_15425, NM(249), SITE(9248))); const Value t14450r = call(R6_15474, undefined, t14450->a, uint32_t(t14450->n)); keep(t14450); t14450r; });
Value legs_15477 = ({ const Value t14451 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t14452[] = {Value(function(w1063, "", 1, {hip_15475, elb_15476, q2_15425, leap3_15460, Value(step5_15433), Value(ph_15459), OFF7_15462, o_15424, duty_15463, Value(down5_15465), Value(fine2_15434), id_15431, Value(rise_15467), sit2_15468, itch_15451, T6_15432}, 2))}; invoke(t14451, NM(16), SITE(9249), t14452, uint32_t(1)); }); });
Value leg3_15478 = Value(function(w1064, "leg3", 1, {Value(reinterpret_cast<uint64_t>(c2_15419), 0)}, 2));
double nod_15479 = ((step5_15433 && !truthy(get(q2_15425, NM(987), SITE(9250)))) ? (0.018 * num(({ const Value t14453[] = {Value((((ph_15459 * G.TAU17_1863) * 2.0) + 0.8))}; call(G.sin4_1864, undefined, t14453, uint32_t(1)); }))) : 0.0); Value W9_15480 = ({ Arr* t14454 = array(1); spread(t14454, get(q2_15425, NM(997), SITE(9251))); const Value t14454r = call(R6_15474, undefined, t14454->a, uint32_t(t14454->n)); keep(t14454); t14454r; }); Value C7_15481 = ({ Arr* t14455 = array(1); spread(t14455, get(q2_15425, NM(794), SITE(9252))); const Value t14455r = call(R6_15474, undefined, t14455->a, uint32_t(t14455->n)); keep(t14455); t14455r; }); Value N0_15482 = ({ Arr* t14456 = array(1); spread(t14456, get(q2_15425, NM(529), SITE(9253))); const Value t14456r = call(R6_15474, undefined, t14456->a, uint32_t(t14456->n)); keep(t14456); t14456r; }); Value Ny_15483 = element(get(q2_15425, NM(998), SITE(9254)), 1.0); double hs_15484 = (({ Value t14459 = ({ const Value t14457 = get(q2_15425, NM(34), SITE(9255)); truthy(t14457) ? t14457 : Value(1.0); }); (num(t14459) * num(({ const Value t14458 = get(q2_15425, NM(999), SITE(9256)); truthy(t14458) ? t14458 : Value(1.0); }))); }) * (young2_15430 ? 1.24 : 1.0)); double tug_15485 = ((less(eat_15458, Value(0.6), 1) && !truthy(get(q2_15425, NM(987), SITE(9257)))) ? (0.02 * num(({ const Value t14460[] = {add(Value((num(T6_15432) * 3.1)), id_15431)}; call(G.sin4_1864, undefined, t14460, uint32_t(1)); }))) : 0.0);
Value N8_15486 = listed({add(({ const Value t14461[] = {element(N0_15482, 0.0), add(element(get(q2_15425, NM(998), SITE(9258)), 0.0), Value((truthy(rise_15467) ? 0.02 : 0.0))), ({ const Value t14462[] = {eat_15458, Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t14462, uint32_t(3)); })}; call(G.mix3_265, undefined, t14461, uint32_t(3)); }), Value(tug_15485)), ({ const Value t14463[] = {add(element(N0_15482, 1.0), Value(nod_15479)), add(Ny_15483, Value((truthy(rise_15467) ? (rise_15467 * 0.6) : 0.0))), eat_15458}; call(G.mix3_265, undefined, t14463, uint32_t(3)); })});
if ((less(eat_15458, Value(0.0), 1) && less(eat_15458, Value(1.0), 0))) {
(void)({ const Value t14464 = N8_15486; const Value t14465 = Value(0.0); const Value t14466 = element(t14464, t14465); const Value t14467 = add(t14466, Value((0.16 * num(({ const Value t14468[] = {Value((num(eat_15458) * num(G.PI4_1873)))}; call(G.sin4_1864, undefined, t14468, uint32_t(1)); }))))); put(t14464, t14465, t14467); t14467; });
}
if (truthy(sit2_15468)) {
{
(void)({ const Value t14469 = N8_15486; const Value t14470 = Value(0.0); const Value t14471 = element(t14469, t14470); const Value t14472 = add(t14471, Value(({ double t14473 = (0.14 * num(sit2_15468)); (t14473 * (1.0 - num(eat_15458))); }))); put(t14469, t14470, t14472); t14472; });
(void)({ const Value t14474 = N8_15486; const Value t14475 = Value(1.0); const Value t14476 = element(t14474, t14475); const double t14477 = (num(t14476) - ({ double t14478 = (0.06 * num(sit2_15468)); (t14478 * (1.0 - num(eat_15458))); })); put(t14474, t14475, Value(t14477)); t14477; });
}
}
if ((young2_15430 && !truthy(eat_15458))) {
(void)({ const Value t14479 = N8_15486; const Value t14480 = Value(1.0); const Value t14481 = element(t14479, t14480); const double t14482 = (num(t14481) - 0.04); put(t14479, t14480, Value(t14482)); t14482; });
}
if (truthy(itch_15451)) {
{
(void)({ const Value t14483 = N8_15486; const Value t14484 = Value(0.0); const Value t14485 = element(t14483, t14484); const double t14486 = (num(t14485) - (0.22 * num(itch_15451))); put(t14483, t14484, Value(t14486)); t14486; });
(void)({ const Value t14487 = N8_15486; const Value t14488 = Value(1.0); const Value t14489 = element(t14487, t14488); const double t14490 = (num(t14489) - (0.18 * num(itch_15451))); put(t14487, t14488, Value(t14490)); t14490; });
}
}
if (truthy(({ const double t14491 = down5_15465; !truthy(t14491) ? Value(t14491) : Value(less(eat_15458, Value(0.5), 1)); }))) {
(void)({ const Value t14493 = ({ const Value t14492[] = {element(N8_15486, 1.0), Value(0.3)}; call(G.max4_1867, undefined, t14492, uint32_t(2)); }); put(N8_15486, Value(1.0), t14493); t14493; });
}
Value ha_15487 = add(({ Value t14497 = ({ Value t14495 = ({ const Value t14494[] = {get(q2_15425, NM(1000), SITE(9259)), get(q2_15425, NM(1001), SITE(9260)), eat_15458}; call(G.mix3_265, undefined, t14494, uint32_t(3)); }); add(t14495, Value((truthy(itch_15451) ? ((-0.5) * num(itch_15451)) : 0.0))); }); add(t14497, Value(((((near15_15435 && !step5_15433) && !truthy(eat_15458)) && !truthy(get(q2_15425, NM(987), SITE(9261)))) ? (0.1 * num(({ const Value t14496[] = {T6_15432, id_15431, Value(13.0), Value(0.6), Value(0.1), Value(0.7), Value(0.08), Value(6.0)}; call(G.spell_1903, undefined, t14496, uint32_t(8)); }))) : 0.0))); }), Value(nod_15479));
Value crest3_15488 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
bool turnd_15491 = less(look7_15450, Value(0.5), 1); double squeeze2_15492 = (less(look7_15450, Value(0.0), 1) ? (turnd_15491 ? (0.55 + ((0.45 * (num(look7_15450) - 0.5)) * 2.0)) : (1.0 - (num(look7_15450) * 0.9))) : 1.0); Value face7_15493 = ({ const bool t14498 = turnd_15491; !t14498 ? Value(t14498) : get(q2_15425, NM(169), SITE(9262)); });




Value shadeF_15498 = ({ const Value t14499[] = {base11_15442, TX(911), Value(0.34)}; call(G.blend3_1878, undefined, t14499, uint32_t(3)); });
Value toe_15500 = Value(function(w1074, "toe", 1, {q2_15425, Value(reinterpret_cast<uint64_t>(c2_15419), 0), suit2_15439, L42_15448, Value(close3_15436), Value(down5_15465), o_15424, base11_15442}, 2));
Value farLegs_15501 = ({ const Value t14500 = legs_15477; ({ const Value t14501[] = {Value(function(w1075, "", 1, {}, 2))}; invoke(t14500, NM(70), SITE(9263), t14501, uint32_t(1)); }); }); Value nearLegs_15502 = ({ const Value t14502 = legs_15477; ({ const Value t14503[] = {Value(function(w1076, "", 1, {}, 2))}; invoke(t14502, NM(70), SITE(9264), t14503, uint32_t(1)); }); });
(void)({ const Value t14504 = shadeF_15498; set(c2_15419->v, NM(27), t14504, SITE(9265)); t14504; });
(void)({ const Value t14505 = c2_15419->v; invoke(t14505, NM(119), SITE(9266), nullptr, uint32_t(0)); });
(void)({ const Value t14506 = farLegs_15501; ({ const Value t14507[] = {leg3_15478}; invoke(t14506, NM(21), SITE(9267), t14507, uint32_t(1)); }); });
if (fine2_15434) {
{
(void)({ Value t14509 = c2_15419->v; ({ const double t14508 = (num(al_15457) * 0.55); set(t14509, NM(30), Value(t14508), SITE(9268)); t14508; }); });
(void)({ const Value t14510 = line10_15438; set(c2_15419->v, NM(289), t14510, SITE(9269)); t14510; });
(void)({ const double t14511 = (lw_15437 * 2.0); set(c2_15419->v, NM(290), Value(t14511), SITE(9270)); t14511; });
(void)({ const Value t14512 = c2_15419->v; invoke(t14512, NM(291), SITE(9271), nullptr, uint32_t(0)); });
(void)({ const Value t14513 = al_15457; set(c2_15419->v, NM(30), t14513, SITE(9272)); t14513; });
}
}
(void)({ const Value t14514 = c2_15419->v; invoke(t14514, NM(204), SITE(9273), nullptr, uint32_t(0)); });
if ((fine2_15434 && !equal(L42_15448, base11_15442))) {
(void)f1073(farLegs_15501, ({ const Value t14515[] = {L42_15448, TX(911), Value(0.34)}; call(G.blend3_1878, undefined, t14515, uint32_t(3)); }), c2_15419);
}
if (fine2_15434) {
(void)({ const Value t14516 = farLegs_15501; ({ const Value t14517[] = {toe_15500}; invoke(t14516, NM(21), SITE(9274), t14517, uint32_t(1)); }); });
}




if (truthy(({ const Value t14519 = ({ const Value t14518 = get(q2_15425, NM(987), SITE(9275)); !truthy(t14518) ? t14518 : Value(!truthy(suit2_15439)); }); !truthy(t14519) ? t14519 : Value((px3_15429 > 9.0)); }))) {
(void)f1080(true, other2_15444, c2_15419, farLegs_15501, nearLegs_15502, young2_15430, bob_15464, eat_15458, tilt2_15469, drop4_15466, fine2_15434, near15_15435, R6_15474, crest3_15488, C7_15481, N8_15486, ha_15487, hs_15484);
}
if (truthy(({ const Value t14520 = suit2_15439; !truthy(t14520) ? t14520 : Value(near15_15435); }))) {
(void)f1073(farLegs_15501, get(suit2_15439, NM(408), SITE(9276)), c2_15419);
}
(void)f1072(q2_15425, R6_15474, step5_15433, ph_15459, T6_15432, id_15431, fine2_15434, itch_15451, o_15424, tilt2_15469, m3_15428, base11_15442, c2_15419, pat_15443, other2_15444, al_15457, line10_15438, lw_15437, near15_15435);
if (truthy(({ const Value t14526 = ({ const Value t14524 = ({ const Value t14523 = ({ const Value t14522 = ({ const Value t14521 = get(q2_15425, NM(1002), SITE(9277)); !truthy(t14521) ? t14521 : Value(fine2_15434); }); !truthy(t14522) ? t14522 : Value(!young2_15430); }); !truthy(t14523) ? t14523 : Value(!truthy(suit2_15439)); }); !truthy(t14524) ? t14524 : Value(!truthy(down5_15465)); }); !truthy(t14526) ? t14526 : Value(less(({ const Value t14525[] = {id_15431, Value(49.0)}; call(G.hash_268, undefined, t14525, uint32_t(2)); }), Value(0.7), 0)); }))) {
{
const Value t14527 = listOf(get(q2_15425, NM(1002), SITE(9278))); Value X_15683 = element(t14527, 0.0); Value Y_15684 = element(t14527, 1.0); Value a2_15685 = element(t14527, 2.0); Value b_15686 = element(t14527, 3.0);
(void)f1066(Value(function(w1083, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15419), 0), X_15683, Y_15684, a2_15685, b_15686, pale2_15447, Value(near15_15435)}, 2)), c2_15419, tilt2_15469, drop4_15466, bob_15464, px0_15470, py0_15471);
}
}
(void)f1067(Value(function(w1084, "", 0, {face7_15493, q2_15425, hcol_15445, Value(flick22_15455), Value(flick3_15454), ha_15487, Value(step5_15433), Value(ph_15459), eat_15458, Value(reinterpret_cast<uint64_t>(c2_15419), 0), Value(near15_15435), al_15457, line10_15438, Value(lw_15437), Value(hs_15484), Value(young2_15430), o_15424, Value(m3_15428), Value(close3_15436), id_15431}, 2)), c2_15419, N8_15486, face7_15493, squeeze2_15492, hs_15484, ha_15487);

if (fine2_15434) {
{
(void)({ Value t14529 = c2_15419->v; ({ const double t14528 = (num(al_15457) * 0.72); set(t14529, NM(30), Value(t14528), SITE(9279)); t14528; }); });
(void)({ const Value t14530 = line10_15438; set(c2_15419->v, NM(289), t14530, SITE(9280)); t14530; });
(void)({ const double t14531 = (lw_15437 * 2.0); set(c2_15419->v, NM(290), Value(t14531), SITE(9281)); t14531; });
(void)({ const Value t14532 = c2_15419->v; invoke(t14532, NM(119), SITE(9282), nullptr, uint32_t(0)); });
(void)({ const Value t14533 = nearLegs_15502; ({ const Value t14534[] = {leg3_15478}; invoke(t14533, NM(21), SITE(9283), t14534, uint32_t(1)); }); });
(void)f1065(N8_15486, W9_15480, C7_15481, q2_15425, young2_15430, eat_15458, R6_15474, crest3_15488, c2_15419);
(void)({ const Value t14535 = c2_15419->v; invoke(t14535, NM(291), SITE(9284), nullptr, uint32_t(0)); });
(void)f1066(Value(function(w1086, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15419), 0), q2_15425}, 2)), c2_15419, tilt2_15469, drop4_15466, bob_15464, px0_15470, py0_15471);
(void)f1067(Value(function(w1087, "", 0, {face7_15493, Value(reinterpret_cast<uint64_t>(c2_15419), 0), q2_15425}, 2)), c2_15419, N8_15486, face7_15493, squeeze2_15492, hs_15484, ha_15487);
(void)({ const Value t14536 = al_15457; set(c2_15419->v, NM(30), t14536, SITE(9285)); t14536; });
}
}
Value nc_15508 = ((equal(pat_15443, TX(899)) && !truthy(get(q2_15425, NM(1003), SITE(9287)))) ? other2_15444 : (truthy(({ const bool t14537 = (equal(pat_15443, TX(201)) || equal(pat_15443, TX(912))); t14537 ? Value(t14537) : get(q2_15425, NM(987), SITE(9286)); })) ? other2_15444 : base11_15442));
Value lc_15509 = (truthy(({ const Value t14539 = ({ const Value t14538 = get(q2_15425, NM(1003), SITE(9288)); !truthy(t14538) ? t14538 : Value(!truthy(suit2_15439)); }); !truthy(t14539) ? t14539 : Value(equal(pat_15443, TX(899))); })) ? other2_15444 : base11_15442);
if (truthy(({ const bool t14540 = equal(nc_15508, base11_15442); t14540 ? Value(t14540) : get(q2_15425, NM(987), SITE(9289)); }))) {
(void)f1088(c2_15419, nc_15508, N8_15486, W9_15480, C7_15481, q2_15425, young2_15430, eat_15458, R6_15474, crest3_15488);
}
if (equal(lc_15509, base11_15442)) {
(void)f1089(c2_15419, nearLegs_15502, leg3_15478, lc_15509);
}
(void)f1066(Value(function(w1092, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15419), 0), name_15420, base11_15442, other2_15444, pat_15443, Value(fine2_15434), Value(close3_15436), id_15431, given3_15441, suit2_15439, Value(drop4_15466), q2_15425, o_15424, Value(m3_15428)}, 2)), c2_15419, tilt2_15469, drop4_15466, bob_15464, px0_15470, py0_15471);
if ((!equal(nc_15508, base11_15442) && !truthy(get(q2_15425, NM(987), SITE(9290))))) {
(void)f1088(c2_15419, nc_15508, N8_15486, W9_15480, C7_15481, q2_15425, young2_15430, eat_15458, R6_15474, crest3_15488);
}
if (!equal(lc_15509, base11_15442)) {
(void)f1089(c2_15419, nearLegs_15502, leg3_15478, lc_15509);
}
if ((fine2_15434 && !truthy(suit2_15439))) {
{
if (((((equal(pat_15443, TX(913)) && less(({ const Value t14541[] = {id_15431, Value(44.0)}; call(G.hash_268, undefined, t14541, uint32_t(2)); }), Value(0.5), 0)) || equal(pat_15443, TX(914))) || equal(pat_15443, TX(915))) || equal(pat_15443, TX(916)))) {
{
(void)({ const Value t14542 = c2_15419->v; invoke(t14542, NM(119), SITE(9291), nullptr, uint32_t(0)); });
Value a2_15698 = listed({({ const Value t14543[] = {element(C7_15481, 0.0), element(N8_15486, 0.0), Value(0.25)}; call(G.mix3_265, undefined, t14543, uint32_t(3)); }), ({ const Value t14544[] = {element(C7_15481, 1.0), element(N8_15486, 1.0), Value(0.25)}; call(G.mix3_265, undefined, t14544, uint32_t(3)); })});
(void)({ const Value t14545 = c2_15419->v; ({ const Value t14546[] = {Value((num(element(a2_15698, 0.0)) - 0.02)), element(a2_15698, 1.0), Value(0.06), Value(0.16), Value(({ Value t14550 = ({ const Value t14547[] = {Value(({ Value t14548 = element(N8_15486, 1.0); (num(t14548) - num(element(C7_15481, 1.0))); })), Value(({ Value t14549 = element(N8_15486, 0.0); (num(t14549) - num(element(C7_15481, 0.0))); }))}; call(G.atan2_1870, undefined, t14547, uint32_t(2)); }); (num(t14550) - (num(G.PI4_1873) / 2.0)); })), Value(0.0), Value(G.TAU17_1863)}; invoke(t14545, NM(324), SITE(9292), t14546, uint32_t(7)); }); });
(void)({ const Value t14551 = other2_15444; set(c2_15419->v, NM(27), t14551, SITE(9293)); t14551; });
(void)({ const Value t14552 = c2_15419->v; invoke(t14552, NM(204), SITE(9294), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t14554 = fine2_15434; !t14554 ? Value(t14554) : ({ const bool t14553 = !equal(L42_15448, base11_15442); t14553 ? Value(t14553) : suit2_15439; }); }))) {
(void)f1073(nearLegs_15502, (truthy(suit2_15439) ? get(suit2_15439, NM(408), SITE(9295)) : L42_15448), c2_15419);
}
if (fine2_15434) {
{
Value g2_15699 = ({ const Value t14555 = c2_15419->v; ({ const Value t14556[] = {Value(0.0), ({ const Value t14557[] = {Value(0.2), Value(((num(element(get(q2_15425, NM(249), SITE(9296)), 1.0)) * 0.95) - drop4_15466))}; call(G.max4_1867, undefined, t14557, uint32_t(2)); }), Value(0.0), Value(0.06)}; invoke(t14555, NM(301), SITE(9297), t14556, uint32_t(4)); }); });
(void)({ const Value t14558 = g2_15699; ({ const Value t14559[] = {Value(0.0), TX(917)}; invoke(t14558, NM(45), SITE(9298), t14559, uint32_t(2)); }); });
(void)({ const Value t14560 = g2_15699; ({ const Value t14561[] = {Value(1.0), TX(918)}; invoke(t14560, NM(45), SITE(9299), t14561, uint32_t(2)); }); });
(void)({ const Value t14562 = g2_15699; set(c2_15419->v, NM(27), t14562, SITE(9300)); t14562; });
(void)({ const Value t14563 = c2_15419->v; invoke(t14563, NM(119), SITE(9301), nullptr, uint32_t(0)); });
(void)({ const Value t14564 = nearLegs_15502; ({ const Value t14565[] = {leg3_15478}; invoke(t14564, NM(21), SITE(9302), t14565, uint32_t(1)); }); });
(void)({ const Value t14566 = c2_15419->v; invoke(t14566, NM(204), SITE(9303), nullptr, uint32_t(0)); });
}
}
if (fine2_15434) {
(void)({ const Value t14567 = nearLegs_15502; ({ const Value t14568[] = {toe_15500}; invoke(t14567, NM(21), SITE(9304), t14568, uint32_t(1)); }); });
}
if (truthy(({ const Value t14570 = ({ const Value t14569 = get(q2_15425, NM(1003), SITE(9305)); !truthy(t14569) ? t14569 : Value(fine2_15434); }); !truthy(t14570) ? t14570 : Value(less(get(q2_15425, NM(1003), SITE(9306)), Value(0.5), 1)); }))) {
{
(void)({ const Value t14571 = c2_15419->v; invoke(t14571, NM(119), SITE(9307), nullptr, uint32_t(0)); });
double n3_15700 = 9.0;
{ double i_15701 = 0.0;
for (; (i_15701 < n3_15700); (i_15701 = (i_15701 + 1.0))) {
{
double f3_15702 = (i_15701 / (n3_15700 - 1.0)); double w_15703 = ({ Value t14574 = ({ const Value t14573[] = {Value(0.17), Value((num(get(q2_15425, NM(1004), SITE(9308))) * 1.1)), Value(f3_15702)}; call(G.mix3_265, undefined, t14573, uint32_t(3)); }); (num(t14574) * (truthy(double(i32(i_15701) & i32(1.0))) ? 1.0 : 0.94)); });
(void)({ const Value t14575 = c2_15419->v; ({ const Value t14576[] = {add(({ const Value t14577[] = {Value((num(({ Value t14578 = element(W9_15480, 0.0); add(t14578, element(C7_15481, 0.0)); })) / 2.0)), Value((num(element(N8_15486, 0.0)) - 0.02)), Value(f3_15702)}; call(G.mix3_265, undefined, t14577, uint32_t(3)); }), Value(w_15703)), ({ const Value t14579[] = {Value(((num(({ Value t14580 = element(W9_15480, 1.0); add(t14580, element(C7_15481, 1.0)); })) / 2.0) + 0.04)), element(N8_15486, 1.0), Value(f3_15702)}; call(G.mix3_265, undefined, t14579, uint32_t(3)); })}; invoke(t14575, NM(326), SITE(9309), t14576, uint32_t(2)); }); });
(void)({ const Value t14581 = c2_15419->v; ({ const Value t14582[] = {({ const Value t14583[] = {Value((num(({ Value t14584 = element(W9_15480, 0.0); add(t14584, element(C7_15481, 0.0)); })) / 2.0)), Value((num(element(N8_15486, 0.0)) - 0.02)), Value(f3_15702)}; call(G.mix3_265, undefined, t14583, uint32_t(3)); }), ({ const Value t14585[] = {Value(((num(({ Value t14586 = element(W9_15480, 1.0); add(t14586, element(C7_15481, 1.0)); })) / 2.0) + 0.04)), element(N8_15486, 1.0), Value(f3_15702)}; call(G.mix3_265, undefined, t14585, uint32_t(3)); }), Value(w_15703), Value(0.0), Value(G.TAU17_1863)}; invoke(t14581, NM(275), SITE(9310), t14582, uint32_t(5)); }); });
}
} }
(void)({ const Value t14587 = base11_15442; set(c2_15419->v, NM(27), t14587, SITE(9311)); t14587; });
(void)({ const Value t14588 = c2_15419->v; invoke(t14588, NM(204), SITE(9312), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14590 = ({ const Value t14589 = get(q2_15425, NM(1005), SITE(9313)); !truthy(t14589) ? t14589 : Value(fine2_15434); }); !truthy(t14590) ? t14590 : Value(!truthy(suit2_15439)); }))) {
{
double n3_15704 = 8.0; Value mc_15705 = (equal(pat_15443, TX(920)) ? other2_15444 : ({ const Value t14591[] = {base11_15442, TX(919), Value((equal(pat_15443, TX(905)) ? 0.15 : 0.72))}; call(G.blend3_1878, undefined, t14591, uint32_t(3)); })); bool brush3_15706 = equal(get(q2_15425, NM(1005), SITE(9314)), TX(921)); double dx_15708 = ({ Value t14592 = element(crest3_15488, 4.0); (num(t14592) - num(element(crest3_15488, 0.0))); }); double dy_15709 = ({ Value t14593 = element(crest3_15488, 5.0); (num(t14593) - num(element(crest3_15488, 1.0))); }); Value l_15710 = ({ const Value t14595 = ({ const Value t14594[] = {Value(dx_15708), Value(dy_15709)}; call(G.hypot3_1871, undefined, t14594, uint32_t(2)); }); truthy(t14595) ? t14595 : Value(1.0); }); double ux_15711 = ((-dy_15709) / num(l_15710)); double uy_15712 = (dx_15708 / num(l_15710));
(void)({ const Value t14596 = c2_15419->v; invoke(t14596, NM(119), SITE(9315), nullptr, uint32_t(0)); });
{ double i_15715 = 0.0;
for (; (i_15715 <= n3_15704); (i_15715 = (i_15715 + 1.0))) {
{
Value p_15716 = f1094((1.02 - ((0.74 * i_15715) / n3_15704)), crest3_15488); double k2_15717 = (brush3_15706 ? (0.05 * num(({ const Value t14598[] = {Value(({ Value t14599 = G.PI4_1873; (num(t14599) * (0.12 + ((0.8 * i_15715) / n3_15704))); }))}; call(G.sin4_1864, undefined, t14598, uint32_t(1)); }))) : 0.012);
(void)({ const Value t14600 = c2_15419->v; const Value t14601 = element(t14600, (truthy(i_15715) ? TX(257) : TX(258))); ({ const Value t14602[] = {add(element(p_15716, 0.0), Value((ux_15711 * k2_15717))), add(element(p_15716, 1.0), Value((uy_15712 * k2_15717)))}; call(t14601, t14600, t14602, uint32_t(2)); }); });
}
} }
{ double i_15718 = n3_15704;
for (; (i_15718 >= 0.0); (i_15718 = (i_15718 - 1.0))) {
{
Value p_15719 = f1094((1.02 - ((0.74 * i_15718) / n3_15704)), crest3_15488); Value f3_15720 = ({ const Value t14604[] = {Value(({ Value t14605 = G.PI4_1873; (num(t14605) * (0.1 + ((0.82 * i_15718) / n3_15704))); }))}; call(G.sin4_1864, undefined, t14604, uint32_t(1)); }); double k2_15721 = (brush3_15706 ? 0.015 : ({ double t14606 = (0.12 * num(f3_15720)); (t14606 + ((0.025 * double(i32(i_15718) & i32(1.0))) * num(f3_15720))); }));
(void)({ const Value t14607 = c2_15419->v; ({ const Value t14608[] = {Value(({ double t14611 = (num(element(p_15719, 0.0)) - ((ux_15711 * k2_15721) * 0.8)); (t14611 + (brush3_15706 ? 0.0 : (0.008 * num(({ const Value t14609[] = {Value(({ double t14610 = (num(T6_15432) * 2.0); (t14610 + i_15718); }))}; call(G.sin4_1864, undefined, t14609, uint32_t(1)); }))))); })), Value(({ double t14612 = (num(element(p_15719, 1.0)) - ((uy_15712 * k2_15721) * 0.8)); (t14612 - (brush3_15706 ? 0.0 : (0.05 * num(f3_15720)))); }))}; invoke(t14607, NM(276), SITE(9316), t14608, uint32_t(2)); }); });
}
} }
(void)({ const Value t14613 = c2_15419->v; invoke(t14613, NM(277), SITE(9317), nullptr, uint32_t(0)); });
(void)({ const Value t14614 = mc_15705; set(c2_15419->v, NM(27), t14614, SITE(9318)); t14614; });
(void)({ const Value t14615 = c2_15419->v; invoke(t14615, NM(204), SITE(9319), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14616 = get(q2_15425, NM(1006), SITE(9320)); !truthy(t14616) ? t14616 : Value(fine2_15434); }))) {
{
(void)({ const Value t14617 = c2_15419->v; invoke(t14617, NM(119), SITE(9321), nullptr, uint32_t(0)); });
(void)({ const Value t14618 = c2_15419->v; ({ const Value t14619[] = {({ const Value t14620[] = {element(C7_15481, 0.0), element(N8_15486, 0.0), Value(0.75)}; call(G.mix3_265, undefined, t14620, uint32_t(3)); }), Value((num(({ const Value t14621[] = {element(C7_15481, 1.0), element(N8_15486, 1.0), Value(0.75)}; call(G.mix3_265, undefined, t14621, uint32_t(3)); })) - 0.02))}; invoke(t14618, NM(326), SITE(9322), t14619, uint32_t(2)); }); });
{ double i_15722 = 0.0;
for (; (i_15722 < 6.0); (i_15722 = (i_15722 + 1.0))) {
{
double f3_15723 = (0.72 - (i_15722 * 0.13));
(void)({ const Value t14623 = c2_15419->v; ({ const Value t14624[] = {add(({ const Value t14625[] = {element(C7_15481, 0.0), element(N8_15486, 0.0), Value(f3_15723)}; call(G.mix3_265, undefined, t14625, uint32_t(3)); }), Value(0.03)), Value((num(({ const Value t14626[] = {element(C7_15481, 1.0), element(N8_15486, 1.0), Value(f3_15723)}; call(G.mix3_265, undefined, t14626, uint32_t(3)); })) - 0.1))}; invoke(t14623, NM(276), SITE(9323), t14624, uint32_t(2)); }); });
(void)({ const Value t14627 = c2_15419->v; ({ const Value t14628[] = {Value((num(({ const Value t14629[] = {element(C7_15481, 0.0), element(N8_15486, 0.0), Value((f3_15723 - 0.07))}; call(G.mix3_265, undefined, t14629, uint32_t(3)); })) - 0.02)), Value((num(({ const Value t14630[] = {element(C7_15481, 1.0), element(N8_15486, 1.0), Value((f3_15723 - 0.07))}; call(G.mix3_265, undefined, t14630, uint32_t(3)); })) - 0.02))}; invoke(t14627, NM(276), SITE(9324), t14628, uint32_t(2)); }); });
}
} }
(void)({ const Value t14631 = c2_15419->v; invoke(t14631, NM(277), SITE(9325), nullptr, uint32_t(0)); });
(void)({ const Value t14632 = other2_15444; set(c2_15419->v, NM(27), t14632, SITE(9326)); t14632; });
(void)({ const Value t14633 = c2_15419->v; invoke(t14633, NM(204), SITE(9327), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14635 = ({ const Value t14634 = get(q2_15425, NM(987), SITE(9328)); !truthy(t14634) ? t14634 : Value(!truthy(suit2_15439)); }); !truthy(t14635) ? t14635 : Value((px3_15429 > 9.0)); }))) {
(void)f1080(false, other2_15444, c2_15419, farLegs_15501, nearLegs_15502, young2_15430, bob_15464, eat_15458, tilt2_15469, drop4_15466, fine2_15434, near15_15435, R6_15474, crest3_15488, C7_15481, N8_15486, ha_15487, hs_15484);
}
if (truthy(({ const Value t14636 = get(q2_15425, NM(1007), SITE(9329)); !truthy(t14636) ? t14636 : Value(!truthy(suit2_15439)); }))) {
(void)f1066(Value(function(w1095, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15419), 0), o_15424, line10_15438, Value(lw_15437)}, 2)), c2_15419, tilt2_15469, drop4_15466, bob_15464, px0_15470, py0_15471);
}
if (truthy(({ const Value t14637 = get(q2_15425, NM(1008), SITE(9330)); !truthy(t14637) ? t14637 : Value(!truthy(suit2_15439)); }))) {
{
(void)({ const Value t14638 = base11_15442; set(c2_15419->v, NM(27), t14638, SITE(9331)); t14638; });
for (Walk t14639(legs_15477); t14639.next();) { Value l_15724 = t14639.now();
{
(void)({ const Value t14640 = c2_15419->v; invoke(t14640, NM(119), SITE(9332), nullptr, uint32_t(0)); });
(void)({ const Value t14641 = c2_15419->v; ({ const Value t14642[] = {element(element(get(l_15724, NM(124), SITE(9333)), 3.0), 0.0), add(element(element(get(l_15724, NM(124), SITE(9334)), 3.0), 1.0), Value(0.03)), Value(0.085), Value(0.0), Value(G.TAU17_1863)}; invoke(t14641, NM(275), SITE(9335), t14642, uint32_t(5)); }); });
(void)({ Value t14644 = c2_15419->v; ({ const Value t14643 = (truthy(get(l_15724, NM(57), SITE(9336))) ? shadeF_15498 : base11_15442); set(t14644, NM(27), t14643, SITE(9337)); t14643; }); });
(void)({ const Value t14645 = c2_15419->v; invoke(t14645, NM(204), SITE(9338), nullptr, uint32_t(0)); });
if ((near15_15435 && !truthy(get(l_15724, NM(57), SITE(9339))))) {
{
(void)({ Value t14647 = c2_15419->v; ({ const double t14646 = (num(al_15457) * 0.4); set(t14647, NM(30), Value(t14646), SITE(9340)); t14646; }); });
(void)({ const Value t14648 = line10_15438; set(c2_15419->v, NM(289), t14648, SITE(9341)); t14648; });
(void)({ const double t14649 = lw_15437; set(c2_15419->v, NM(290), Value(t14649), SITE(9342)); t14649; });
(void)({ const Value t14650 = c2_15419->v; invoke(t14650, NM(291), SITE(9343), nullptr, uint32_t(0)); });
(void)({ const Value t14651 = al_15457; set(c2_15419->v, NM(30), t14651, SITE(9344)); t14651; });
}
}
}
}
(void)({ const Value t14652 = base11_15442; set(c2_15419->v, NM(27), t14652, SITE(9345)); t14652; });
(void)({ const Value t14653 = c2_15419->v; invoke(t14653, NM(119), SITE(9346), nullptr, uint32_t(0)); });
for (Walk t14654(listed({listed({Value(0.3), Value(0.84), Value(0.26)}), listed({Value(0.44), Value(0.7), Value(0.2)}), listed({Value(0.12), Value(0.74), Value(0.22)}), listed({Value(0.42), Value(0.98), Value(0.2)})})); t14654.next();) { const Value t14655 = listOf(t14654.now()); Value X_15725 = element(t14655, 0.0); Value Y_15726 = element(t14655, 1.0); Value r4_15727 = element(t14655, 2.0);
{
Value p_15728 = ({ const Value t14656[] = {X_15725, Y_15726}; call(R6_15474, undefined, t14656, uint32_t(2)); });
(void)({ const Value t14657 = c2_15419->v; ({ const Value t14658[] = {add(element(p_15728, 0.0), r4_15727), element(p_15728, 1.0)}; invoke(t14657, NM(326), SITE(9347), t14658, uint32_t(2)); }); });
(void)({ const Value t14659 = c2_15419->v; ({ const Value t14660[] = {element(p_15728, 0.0), element(p_15728, 1.0), r4_15727, Value(0.0), Value(G.TAU17_1863)}; invoke(t14659, NM(275), SITE(9348), t14660, uint32_t(5)); }); });
}
}
(void)({ const Value t14661 = c2_15419->v; invoke(t14661, NM(204), SITE(9349), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_15439)) {
(void)f1066(Value(function(w1096, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15419), 0), suit2_15439, Value(fine2_15434)}, 2)), c2_15419, tilt2_15469, drop4_15466, bob_15464, px0_15470, py0_15471);
}
if (truthy(({ const Value t14662 = get(q2_15425, NM(1009), SITE(9350)); !truthy(t14662) ? t14662 : get(o_15424, NM(1010), SITE(9351)); }))) {
{
Value X_15730 = ({ const Value t14663[] = {element(C7_15481, 0.0), element(N8_15486, 0.0), Value(0.62)}; call(G.mix3_265, undefined, t14663, uint32_t(3)); }); Value Y_15731 = ({ const Value t14664[] = {element(C7_15481, 1.0), element(N8_15486, 1.0), Value(0.62)}; call(G.mix3_265, undefined, t14664, uint32_t(3)); });
(void)({ Value t14667 = c2_15419->v; ({ const Value t14666 = ({ const Value t14665[] = {get(o_15424, NM(1010), SITE(9352)), TX(922), Value(0.7)}; call(G.blend3_1878, undefined, t14665, uint32_t(3)); }); set(t14667, NM(289), t14666, SITE(9353)); t14666; }); });
(void)({ const double t14668 = 0.035; set(c2_15419->v, NM(290), Value(t14668), SITE(9354)); t14668; });
(void)({ const Value t14669 = c2_15419->v; invoke(t14669, NM(119), SITE(9355), nullptr, uint32_t(0)); });
(void)({ const Value t14670 = c2_15419->v; ({ const Value t14671[] = {Value((num(({ const Value t14672[] = {element(W9_15480, 0.0), element(N8_15486, 0.0), Value(0.7)}; call(G.mix3_265, undefined, t14672, uint32_t(3)); })) - 0.0)), add(({ const Value t14673[] = {element(W9_15480, 1.0), element(N8_15486, 1.0), Value(0.7)}; call(G.mix3_265, undefined, t14673, uint32_t(3)); }), Value(0.06))}; invoke(t14670, NM(326), SITE(9356), t14671, uint32_t(2)); }); });
(void)({ const Value t14674 = c2_15419->v; ({ const Value t14675[] = {add(X_15730, Value(0.02)), Value((num(Y_15731) - 0.02))}; invoke(t14674, NM(276), SITE(9357), t14675, uint32_t(2)); }); });
(void)({ const Value t14676 = c2_15419->v; invoke(t14676, NM(291), SITE(9358), nullptr, uint32_t(0)); });
(void)({ const Value t14677 = c2_15419->v; invoke(t14677, NM(119), SITE(9359), nullptr, uint32_t(0)); });
(void)({ const Value t14678 = c2_15419->v; ({ const Value t14679[] = {Value((num(X_15730) - 0.03)), Value((num(Y_15731) - 0.02))}; invoke(t14678, NM(326), SITE(9360), t14679, uint32_t(2)); }); });
(void)({ const Value t14680 = c2_15419->v; ({ const Value t14681[] = {add(X_15730, Value(0.05)), Value((num(Y_15731) - 0.02))}; invoke(t14680, NM(276), SITE(9361), t14681, uint32_t(2)); }); });
(void)({ const Value t14682 = c2_15419->v; ({ const Value t14683[] = {add(X_15730, Value(0.075)), Value((num(Y_15731) - 0.13))}; invoke(t14682, NM(276), SITE(9362), t14683, uint32_t(2)); }); });
(void)({ const Value t14684 = c2_15419->v; ({ const Value t14685[] = {Value((num(X_15730) - 0.055)), Value((num(Y_15731) - 0.13))}; invoke(t14684, NM(276), SITE(9363), t14685, uint32_t(2)); }); });
(void)({ const Value t14686 = c2_15419->v; invoke(t14686, NM(277), SITE(9364), nullptr, uint32_t(0)); });
(void)({ Value t14688 = c2_15419->v; ({ const Value t14687 = get(o_15424, NM(1010), SITE(9365)); set(t14688, NM(27), t14687, SITE(9366)); t14687; }); });
(void)({ const Value t14689 = c2_15419->v; invoke(t14689, NM(204), SITE(9367), nullptr, uint32_t(0)); });
if (fine2_15434) {
{
(void)({ const Value t14690 = line10_15438; set(c2_15419->v, NM(289), t14690, SITE(9368)); t14690; });
(void)({ const double t14691 = lw_15437; set(c2_15419->v, NM(290), Value(t14691), SITE(9369)); t14691; });
(void)({ const Value t14692 = c2_15419->v; invoke(t14692, NM(291), SITE(9370), nullptr, uint32_t(0)); });
}
}
}
}
(void)f1067(Value(function(w1097, "", 0, {q2_15425, Value(near15_15435), Value(px3_15429), Value(blink2_15452), Value(reinterpret_cast<uint64_t>(c2_15419), 0), ink2_15446, hcol_15445, pat_15443, face7_15493, Value(fine2_15434), al_15457, line10_15438, Value(lw_15437), Value(hs_15484), id_15431, o_15424, pale2_15447, other2_15444, base11_15442, chew_15453, Value(young2_15430), suit2_15439, T6_15432, itch_15451, eat_15458, name_15420, given3_15441, Value(m3_15428), Value(close3_15436), Value(flick22_15455), Value(flick3_15454), ha_15487, Value(step5_15433), Value(ph_15459)}, 2)), c2_15419, N8_15486, face7_15493, squeeze2_15492, hs_15484, ha_15487);
(void)({ const Value t14693 = c2_15419->v; invoke(t14693, NM(40), SITE(9371), nullptr, uint32_t(0)); });
return undefined;
}
// head6 58307
Value f1077(double X_15639, double Y_15640, Value N8_15486, Value ha_15487, double hs_15484) { Globals& G = *now_; 
return listed({({ Value t15096 = element(N8_15486, 0.0); add(t15096, Value((({ double t15095 = (X_15639 * num(({ const Value t15093[] = {ha_15487}; call(G.cos3_1865, undefined, t15093, uint32_t(1)); }))); (t15095 - (Y_15640 * num(({ const Value t15094[] = {ha_15487}; call(G.sin4_1864, undefined, t15094, uint32_t(1)); })))); }) * hs_15484))); }), ({ Value t15100 = element(N8_15486, 1.0); add(t15100, Value((({ double t15099 = (X_15639 * num(({ const Value t15097[] = {ha_15487}; call(G.sin4_1864, undefined, t15097, uint32_t(1)); }))); (t15099 + (Y_15640 * num(({ const Value t15098[] = {ha_15487}; call(G.cos3_1865, undefined, t15098, uint32_t(1)); })))); }) * hs_15484))); })});
}
// function 61754
Value w1195(const Call& c) { (void)c;   const Value x_16613 = c.fn->held_()[0]; const double y02_16623 = num(c.fn->held_()[1]); const double h4_16624 = num(c.fn->held_()[2]); const bool till2_16622 = truthy(c.fn->held_()[3]); const Value w_16614 = c.fn->held_()[4];  Value e_16626 = c[0]; 
return listed({listed({x_16613, Value((y02_16623 + ((num(e_16626) * h4_16624) / (till2_16622 ? 4.0 : 5.0))))}), listed({add(x_16613, w_16614), Value((y02_16623 + ((num(e_16626) * h4_16624) / (till2_16622 ? 4.0 : 5.0))))})});
}
// shopCard 62571
Value f1246(Value K2_16925, Value i_16926, double shop2_16927, Value level2_16928, Value hush2_16929) { Globals& G = *now_; 
const Value t19221 = K2_16925; needObject(t19221); Value css12_16930 = get(t19221, NM(555), SITE(12191)); Value mixc18_16931 = get(t19221, NM(556), SITE(12192)); Value L5_16932 = get(t19221, NM(207), SITE(12193)); Value line10_16933 = get(t19221, NM(49), SITE(12194)); Value c2_16934 = get(t19221, NM(186), SITE(12195)); Value world_16935 = get(t19221, NM(500), SITE(12196)); Value ink2_16936 = ({ const Value t19222[] = {({ const Value t19223[] = {line10_16933, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc18_16931, undefined, t19223, uint32_t(3)); }), Value(0.9)}; call(css12_16930, undefined, t19222, uint32_t(2)); }); Value box11_16937 = f1233(K2_16925, i_16926, ink2_16936, level2_16928); Value look7_16938 = ({ const Value t19224 = get(get(world_16935, NM(104), SITE(12197)), NM(779), SITE(12198)); truthy(t19224) ? t19224 : Value(object()); }); Value own9_16939 = ({ const Value t19229 = ({ const Value t19228 = ({ Value t19226 = G.LOOK4_2095; element(t19226, ({ const Value t19225[] = {get(get(world_16935, NM(104), SITE(12199)), NM(80), SITE(12200)), i_16926}; call(G.kindOf2_1303, undefined, t19225, uint32_t(2)); })); }); truthy(t19228) ? t19228 : ({ Value t19227 = G.LOOK4_2095; element(t19227, get(i_16926, NM(256), SITE(12201))); }); }); truthy(t19229) ? t19229 : get(G.LOOK4_2095, NM(779), SITE(12202)); }); Value T6_16940 = ({ const Value t19230[] = {K2_16925, i_16926, look7_16938, ink2_16936}; call(G.tint_2080, undefined, t19230, uint32_t(4)); });
(void)({ const Value t19231 = Value(function(w1247, "", 1, {world_16935, i_16926, K2_16925, T6_16940, box11_16937, hush2_16929}, 2)); set(T6_16940, NM(673), t19231, SITE(12203)); t19231; });
(void)({ const bool t19232 = !equal(level2_16928, ({ 0.0; undefined; })); set(T6_16940, NM(682), Value(t19232), SITE(12204)); t19232; });
(void)({ const Value t19233 = c2_16934; invoke(t19233, NM(35), SITE(12205), nullptr, uint32_t(0)); });
if (truthy(shop2_16927)) {
(void)({ const Value t19238 = ({ const Value t19237 = ({ const Value t19236 = ({ Value t19235 = G.KINDS5_2072; element(t19235, ({ const Value t19234[] = {get(get(world_16935, NM(104), SITE(12206)), NM(80), SITE(12207)), i_16926}; call(G.kindOf2_1303, undefined, t19234, uint32_t(2)); })); }); truthy(t19236) ? t19236 : get(look7_16938, NM(636), SITE(12208)); }); truthy(t19237) ? t19237 : get(own9_16939, NM(636), SITE(12209)); }); ({ const Value t19239[] = {K2_16925, i_16926, ({ const Value t19240[] = {get(G.AT2_2077, NM(636), SITE(12210))}; call(box11_16937, undefined, t19240, uint32_t(1)); }), T6_16940}; call(t19238, undefined, t19239, uint32_t(4)); }); });
} else {
(void)({ const Value t19242 = ({ const Value t19241 = get(look7_16938, NM(743), SITE(12211)); truthy(t19241) ? t19241 : G.price_7475; }); ({ const Value t19243[] = {K2_16925, i_16926, ({ const Value t19244[] = {Value(26.3)}; call(box11_16937, undefined, t19244, uint32_t(1)); }), T6_16940, Value((-58.0))}; call(t19242, undefined, t19243, uint32_t(5)); }); });
}
(void)({ const Value t19245 = c2_16934; invoke(t19245, NM(40), SITE(12212), nullptr, uint32_t(0)); });
return undefined;
}
// function 64104
Value w1377(const Call& c) { (void)c;   const Value S44_17440 = c.fn->held_()[0];  Value a2_17448 = c[0]; Value i_17449 = c[1]; 
return ({ const Value t20985 = a2_17448; ({ const Value t20986[] = {add(Value((num(get(S44_17440, NM(7), SITE(13251))) - 1.0)), i_17449), get(S44_17440, NM(493), SITE(13252))}; invoke(t20985, NM(1127), SITE(13253), t20986, uint32_t(2)); }); });
}
// function 64483
Value w1437(const Call& c) { (void)c;     Value a2_17568 = c[0]; 
return ({ const Value t21746 = a2_17568; ({ const Value t21747[] = {Value(1.0), made(SHAPE(270), {Value(0.8)})}; invoke(t21746, NM(143), SITE(13792), t21747, uint32_t(2)); }); });
}
// function 64881
Value w1512(const Call& c) { (void)c;   const Value S44_17718 = c.fn->held_()[0];  Value a2_17722 = c[0]; Value i_17723 = c[1]; 
return ({ const Value t22695 = a2_17722; ({ const Value t22696[] = {element(listed({TX(1409), TX(1122), TX(1121)}), i_17723), ({ const Value t22697 = S44_17718; ({ const Value t22698[] = {Value(9.0), Value(14.0)}; invoke(t22697, NM(126), SITE(14431), t22698, uint32_t(2)); }); }), made(SHAPE(181), {element(listed({TX(998), TX(1123), TX(1140)}), i_17723)})}; invoke(t22695, NM(1131), SITE(14432), t22696, uint32_t(3)); }); });
}
// function 65127
static Sleeper g1550(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17799 = c.fn->held_()[0]; const Value o_17800 = c.fn->held_()[1]; const Value x_17803 = c.fn->held_()[2]; Box* i_17802 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t23277 = S44_17799; ({ const Value t23278[] = {Value(0.4)}; invoke(t23277, NM(1069), SITE(14789), t23278, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23279 = o_17800; ({ const Value t23280[] = {add(x_17803, Value((truthy(double(i32(num(i_17802->v)) & i32(1.0))) ? (-1.4) : 1.4))), get(S44_17799, NM(493), SITE(14790)), made(SHAPE(281), {Value(true)})}; invoke(t23279, NM(1127), SITE(14791), t23280, uint32_t(3)); }); })});
co_return undefined;
}
Value w1550(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1550(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65349
Value w1567(const Call& c) { (void)c;     Value a2_17858 = c[0]; 
return Value(({ const double t23726 = 0.0; set(a2_17858, NM(723), Value(t23726), SITE(15097)); t23726; }));
}
// function 66002
static Sleeper g1638(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18006 = c[0]; 
Value w_18007 = ({ const Value t25064 = S44_18006; ({ const Value t25065[] = {TX(1363), TX(9)}; invoke(t25064, NM(1129), SITE(16055), t25065, uint32_t(2)); }); }); Value b_18008 = (co_await Each{({ const Value t25066[] = {S44_18006, w_18007, add(get(S44_18006, NM(7), SITE(16056)), Value(0.8))}; call(G.bring_7499, undefined, t25066, uint32_t(3)); })});
(void)(co_await Each{({ const Value t25067 = w_18007; ({ const Value t25068[] = {Value(1.0)}; invoke(t25067, NM(143), SITE(16057), t25068, uint32_t(1)); }); })});
Value k_18009 = ({ const Value t25069 = S44_18006; ({ const Value t25070[] = {TX(1608), null, made(SHAPE(330), {Value((num(element(get(S44_18006, NM(603), SITE(16058)), 0.0)) - 2.0)), Value((num(get(S44_18006, NM(493), SITE(16059))) - 0.05)), Value(2.0)})}; invoke(t25069, NM(1130), SITE(16060), t25070, uint32_t(3)); }); }); Value l_18010 = ({ const Value t25071[] = {S44_18006, TX(1131), Value(2.0), TX(9)}; call(G.group3_2136, undefined, t25071, uint32_t(4)); });
(void)({ const Value t25072 = S44_18006; ({ const Value t25073[] = {({ const Value t25074 = S44_18006; ({ Arr* t25075 = array(1); spread(t25075, ({ const Value t25076 = l_18010; ({ const Value t25077[] = {Value(function(w1639, "", 2, {S44_18006}, 2))}; invoke(t25076, NM(16), SITE(16061), t25077, uint32_t(1)); }); })); const Value t25075r = invoke(t25074, NM(292), SITE(16062), t25075->a, uint32_t(t25075->n)); keep(t25075); t25075r; }); })}; invoke(t25072, NM(453), SITE(16063), t25073, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25078 = k_18009; ({ const Value t25079[] = {Value((num(get(S44_18006, NM(7), SITE(16064))) - 0.5)), get(S44_18006, NM(493), SITE(16065)), made(SHAPE(270), {Value(1.2)})}; invoke(t25078, NM(1127), SITE(16066), t25079, uint32_t(3)); }); })});
(void)({ const Value t25080 = S44_18006; ({ const Value t25081[] = {TX(1440), Value((-10.0)), element(l_18010, 0.0)}; invoke(t25080, NM(1113), SITE(16067), t25081, uint32_t(3)); }); });
(void)({ const Value t25082 = S44_18006; ({ const Value t25083[] = {({ const Value t25084 = element(l_18010, 0.0); ({ const Value t25085[] = {TX(1071), Value(8.0), made(SHAPE(298), {TX(498), Value((-1.0))})}; invoke(t25084, NM(1131), SITE(16068), t25085, uint32_t(3)); }); })}; invoke(t25082, NM(453), SITE(16069), t25083, uint32_t(1)); }); });
(void)({ const Value t25086 = S44_18006; ({ const Value t25087[] = {({ const Value t25088 = element(l_18010, 1.0); ({ const Value t25089[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t25088, NM(143), SITE(16070), t25089, uint32_t(2)); }); })}; invoke(t25086, NM(453), SITE(16071), t25087, uint32_t(1)); }); });
(void)({ const Value t25090 = S44_18006; ({ const Value t25091[] = {TX(1598), Value((-8.0)), k_18009}; invoke(t25090, NM(1113), SITE(16072), t25091, uint32_t(3)); }); });
(void)({ const Value t25092 = S44_18006; ({ const Value t25093[] = {TX(1421), Value((-10.0)), b_18008, Value(0.6)}; invoke(t25092, NM(1113), SITE(16073), t25093, uint32_t(4)); }); });
(void)({ const double t25094 = 1.0; set(b_18008, NM(1151), Value(t25094), SITE(16074)); t25094; });
(void)({ const double t25095 = 1.0; set(k_18009, NM(990), Value(t25095), SITE(16075)); t25095; });
(void)(co_await Each{({ const Value t25096 = S44_18006; ({ const Value t25097[] = {({ const Value t25098 = S44_18006; ({ const Value t25099[] = {Value(9.0), Value(15.0)}; invoke(t25098, NM(126), SITE(16076), t25099, uint32_t(2)); }); })}; invoke(t25096, NM(1069), SITE(16077), t25097, uint32_t(1)); }); })});
(void)({ const double t25100 = 0.0; set(k_18009, NM(990), Value(t25100), SITE(16078)); t25100; });
(void)(co_await Each{({ const Value t25101 = S44_18006; ({ const Value t25102[] = {Value(function(w1640, "", 0, {S44_18006}, 2)), Value(5.0)}; invoke(t25101, NM(1142), SITE(16079), t25102, uint32_t(2)); }); })});
(void)({ const Value t25103 = S44_18006; ({ const Value t25104[] = {TX(1598), Value((-8.0)), k_18009}; invoke(t25103, NM(1113), SITE(16080), t25104, uint32_t(3)); }); });
(void)({ const Value t25105 = S44_18006; ({ const Value t25106[] = {({ const Value t25107 = element(l_18010, 0.0); ({ const Value t25108[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t25107, NM(143), SITE(16081), t25108, uint32_t(2)); }); })}; invoke(t25105, NM(453), SITE(16082), t25106, uint32_t(1)); }); });
(void)({ const double t25109 = (-1.0); set(k_18009, NM(370), Value(t25109), SITE(16083)); t25109; });
(void)(co_await Each{({ const Value t25110 = k_18009; ({ const Value t25111[] = {Value((num(element(get(S44_18006, NM(603), SITE(16084)), 0.0)) - 3.0)), get(S44_18006, NM(493), SITE(16085)), made(SHAPE(270), {Value(3.0)})}; invoke(t25110, NM(1127), SITE(16086), t25111, uint32_t(3)); }); })});
(void)({ const bool t25112 = true; set(k_18009, NM(1135), Value(t25112), SITE(16087)); t25112; });
Value m3_18011 = ({ const Value t25113 = S44_18006; ({ const Value t25114[] = {TX(1363), TX(9)}; invoke(t25113, NM(1129), SITE(16088), t25114, uint32_t(2)); }); });
(void)({ const Value t25115 = TX(1077); set(m3_18011, NM(84), t25115, SITE(16089)); t25115; });
(void)(co_await Each{({ const Value t25116 = m3_18011; ({ const Value t25117[] = {add(get(S44_18006, NM(7), SITE(16090)), Value(1.5)), get(S44_18006, NM(493), SITE(16091))}; invoke(t25116, NM(1127), SITE(16092), t25117, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25118 = m3_18011; ({ const Value t25119[] = {TX(1382), Value(2.0)}; invoke(t25118, NM(1131), SITE(16093), t25119, uint32_t(2)); }); })});
(void)({ const double t25120 = 0.0; set(b_18008, NM(1151), Value(t25120), SITE(16094)); t25120; });
(void)(co_await Each{({ const Value t25121 = m3_18011; ({ const Value t25122[] = {TX(617), Value(5.0)}; invoke(t25121, NM(1131), SITE(16095), t25122, uint32_t(2)); }); })});
(void)({ const Value t25123 = ({ 0.0; undefined; }); set(m3_18011, NM(84), t25123, SITE(16096)); t25123; });
(void)(co_await Each{({ const Value t25124[] = {S44_18006, m3_18011, b_18008}; call(G.takeIn_7500, undefined, t25124, uint32_t(3)); })});
co_return undefined;
}
Value w1638(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1638(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// toilet 66318
static Sleeper g1673(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18091 = c[0]; Value a2_18092 = c[1]; Value t25567 = c[2]; if (t25567.undef()) t25567 = ({ const Value t25568 = S44_18091; ({ const Value t25569[] = {Value(15.0), Value(40.0)}; invoke(t25568, NM(126), SITE(16416), t25569, uint32_t(2)); }); }); Value secs2_18093 = t25567; 
(void)(co_await Each{({ const Value t25570 = a2_18092; ({ const Value t25571[] = {get(G.WC_2107, NM(1073), SITE(16417)), get(G.Z_2151, NM(621), SITE(16418))}; invoke(t25570, NM(1127), SITE(16419), t25571, uint32_t(2)); }); })});
(void)({ const Value t25572 = S44_18091; ({ const Value t25573[] = {TX(1580), Value((-26.0)), a2_18092}; invoke(t25572, NM(1113), SITE(16420), t25573, uint32_t(3)); }); });
(void)({ const bool t25574 = true; set(a2_18092, NM(1158), Value(t25574), SITE(16421)); t25574; });
(void)({ const Value t25575 = S44_18091; ({ const Value t25576[] = {TX(1617), Value((-28.0)), ({ const Value t25577[] = {S44_18091}; call(G.wc_2142, undefined, t25577, uint32_t(1)); }), Value((num(secs2_18093) * 0.8))}; invoke(t25575, NM(1113), SITE(16422), t25576, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25578 = S44_18091; ({ const Value t25579[] = {secs2_18093}; invoke(t25578, NM(1069), SITE(16423), t25579, uint32_t(1)); }); })});
(void)({ const bool t25580 = false; set(a2_18092, NM(1158), Value(t25580), SITE(16424)); t25580; });
(void)({ const Value t25581 = S44_18091; ({ const Value t25582[] = {TX(1618), Value((-24.0)), a2_18092}; invoke(t25581, NM(1113), SITE(16425), t25582, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25583 = a2_18092; ({ const Value t25584[] = {TX(1133), Value(1.6), made(SHAPE(272), {Value((-1.0))})}; invoke(t25583, NM(1131), SITE(16426), t25584, uint32_t(3)); }); })});
co_return undefined;
}
Value w1673(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1673(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66973
static Sleeper g1756(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18338 = c[0]; 
Value from4_18339 = ({ const Value t27010 = S44_18338; ({ const Value t27011[] = {TX(13), TX(9)}; invoke(t27010, NM(1128), SITE(17302), t27011, uint32_t(2)); }); }); Value o_18340 = ({ const Value t27012 = S44_18338; ({ const Value t27013[] = {({ const Value t27014 = S44_18338; ({ const Value t27015[] = {TX(1342), TX(1119), TX(1165), TX(1118), TX(53)}; invoke(t27014, NM(1128), SITE(17303), t27015, uint32_t(5)); }); }), from4_18339}; invoke(t27012, NM(1129), SITE(17304), t27013, uint32_t(2)); }); }); Value d_18341 = ({ const Value t27016 = S44_18338; ({ const Value t27017[] = {({ const Value t27018 = S44_18338; ({ const Value t27019[] = {G.DOGS_2146}; invoke(t27018, NM(1128), SITE(17305), t27019, uint32_t(1)); }); }), o_18340}; invoke(t27016, NM(1130), SITE(17306), t27017, uint32_t(2)); }); });
(void)({ const Value t27020 = ({ 0.0; undefined; }); set(o_18340, NM(84), t27020, SITE(17307)); t27020; });
(void)(co_await Each{({ const Value t27021 = o_18340; ({ const Value t27022[] = {get(S44_18338, NM(7), SITE(17308)), get(S44_18338, NM(493), SITE(17309)), G.slow2_2145}; invoke(t27021, NM(1127), SITE(17310), t27022, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27023 = S44_18338; ({ const Value t27024[] = {({ const Value t27025[] = {S44_18338, d_18341, ({ const Value t27026 = S44_18338; ({ const Value t27027[] = {Value(2.0), Value(3.0)}; invoke(t27026, NM(1128), SITE(17311), t27027, uint32_t(2)); }); })}; call(G.sniff_7501, undefined, t27025, uint32_t(3)); }), ({ const Value t27028 = o_18340; ({ const Value t27029[] = {({ const Value t27030 = S44_18338; ({ const Value t27031[] = {TX(498), TX(1209), TX(499)}; invoke(t27030, NM(1128), SITE(17312), t27031, uint32_t(3)); }); }), Value(6.0), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t27028, NM(1131), SITE(17313), t27029, uint32_t(3)); }); })}; invoke(t27023, NM(292), SITE(17314), t27024, uint32_t(2)); }); })});
if (truthy(({ const Value t27032 = S44_18338; ({ const Value t27033[] = {Value(0.5)}; invoke(t27032, NM(124), SITE(17315), t27033, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t27034 = o_18340; ({ const Value t27035[] = {({ Value t27036 = get(S44_18338, NM(7), SITE(17316)); add(t27036, Value((num(get(o_18340, NM(370), SITE(17317))) * 1.6))); }), get(S44_18338, NM(493), SITE(17318)), G.slow2_2145}; invoke(t27034, NM(1127), SITE(17319), t27035, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27037 = S44_18338; ({ const Value t27038[] = {({ const Value t27039[] = {S44_18338, d_18341, Value(2.0)}; call(G.sniff_7501, undefined, t27039, uint32_t(3)); }), ({ const Value t27040 = o_18340; ({ const Value t27041[] = {TX(1129), Value(5.0)}; invoke(t27040, NM(1131), SITE(17320), t27041, uint32_t(2)); }); })}; invoke(t27037, NM(292), SITE(17321), t27038, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t27042 = S44_18338; ({ const Value t27043[] = {Value(0.4)}; invoke(t27042, NM(124), SITE(17322), t27043, uint32_t(1)); }); }))) {
{
(void)({ const bool t27044 = true; set(d_18341, NM(1132), Value(t27044), SITE(17323)); t27044; });
(void)(co_await Each{({ const Value t27045 = o_18340; ({ const Value t27046[] = {TX(1235), Value(3.0)}; invoke(t27045, NM(1131), SITE(17324), t27046, uint32_t(2)); }); })});
(void)({ const bool t27047 = false; set(d_18341, NM(1132), Value(t27047), SITE(17325)); t27047; });
}
}
(void)(co_await Each{({ const Value t27048 = o_18340; ({ const Value t27049[] = {Value((equal(from4_18339, TX(13)) ? 1.0 : (-1.0))), G.slow2_2145}; invoke(t27048, NM(143), SITE(17326), t27049, uint32_t(2)); }); })});
co_return undefined;
}
Value w1756(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1756(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67029
static Sleeper g1759(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18354 = c[0]; 
Value o_18355 = ({ const Value t27151 = S44_18354; ({ const Value t27152[] = {({ const Value t27153 = S44_18354; ({ const Value t27154[] = {TX(1118), TX(1168), TX(1342)}; invoke(t27153, NM(1128), SITE(17404), t27154, uint32_t(3)); }); }), TX(13)}; invoke(t27151, NM(1129), SITE(17405), t27152, uint32_t(2)); }); }); Value c2_18356 = ({ const Value t27155 = S44_18354; ({ const Value t27156[] = {TX(1366), o_18355}; invoke(t27155, NM(1130), SITE(17406), t27156, uint32_t(2)); }); });
(void)({ const Value t27157 = ({ 0.0; undefined; }); set(o_18355, NM(84), t27157, SITE(17407)); t27157; });
(void)(co_await Each{({ const Value t27158 = o_18355; ({ const Value t27159[] = {get(S44_18354, NM(7), SITE(17408)), get(S44_18354, NM(493), SITE(17409)), G.slow2_2145}; invoke(t27158, NM(1127), SITE(17410), t27159, uint32_t(3)); }); })});
(void)({ const bool t27160 = true; set(c2_18356, NM(1132), Value(t27160), SITE(17411)); t27160; });
(void)({ const Value t27161 = TX(1720); set(c2_18356, NM(1152), t27161, SITE(17412)); t27161; });
(void)(co_await Each{({ const Value t27162 = o_18355; ({ const Value t27163[] = {TX(499), Value(4.0)}; invoke(t27162, NM(1131), SITE(17413), t27163, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27164 = o_18355; ({ const Value t27165[] = {TX(497), Value(3.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t27164, NM(1131), SITE(17414), t27165, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27166 = o_18355; ({ const Value t27167[] = {TX(1209), Value(4.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t27166, NM(1131), SITE(17415), t27167, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27168 = o_18355; ({ const Value t27169[] = {TX(498), ({ const Value t27170 = S44_18354; ({ const Value t27171[] = {Value(6.0), Value(12.0)}; invoke(t27170, NM(126), SITE(17416), t27171, uint32_t(2)); }); }), made(SHAPE(181), {TX(498)})}; invoke(t27168, NM(1131), SITE(17417), t27169, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27172 = o_18355; ({ const Value t27173[] = {TX(1235), Value(2.4), made(SHAPE(272), {Value((-1.0))})}; invoke(t27172, NM(1131), SITE(17418), t27173, uint32_t(3)); }); })});
(void)({ const Value t27174 = TX(1366); set(c2_18356, NM(1152), t27174, SITE(17419)); t27174; });
(void)({ const bool t27175 = false; set(c2_18356, NM(1132), Value(t27175), SITE(17420)); t27175; });
(void)(co_await Each{({ const Value t27176 = o_18355; ({ const Value t27177[] = {Value(1.0), G.slow2_2145}; invoke(t27176, NM(143), SITE(17421), t27177, uint32_t(2)); }); })});
co_return undefined;
}
Value w1759(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1759(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67048
static Sleeper g1760(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18357 = c[0]; 
Value T6_18358 = ({ const Value t27178 = get(S44_18357, NM(1083), SITE(17422)); ({ const Value t27179[] = {S44_18357, get(S44_18357, NM(7), SITE(17423))}; invoke(t27178, NM(1165), SITE(17424), t27179, uint32_t(2)); }); });
if (!truthy(T6_18358)) {
co_return undefined;
}
Value a2_18359 = ({ const Value t27180 = S44_18357; ({ const Value t27181[] = {({ const Value t27182 = S44_18357; ({ const Value t27183[] = {TX(1135), TX(1342), TX(1119), TX(1165), TX(53)}; invoke(t27182, NM(1128), SITE(17425), t27183, uint32_t(5)); }); }), ({ const Value t27184 = S44_18357; ({ const Value t27185[] = {TX(13), TX(9)}; invoke(t27184, NM(1128), SITE(17426), t27185, uint32_t(2)); }); })}; invoke(t27180, NM(1129), SITE(17427), t27181, uint32_t(2)); }); }); const Value t27187 = listOf(({ const Value t27186[] = {T6_18358}; call(G.seats2_2139, undefined, t27186, uint32_t(1)); })); Value q2_18360 = element(t27187, 0.0);
(void)({ const Value t27188 = ({ 0.0; undefined; }); set(a2_18359, NM(84), t27188, SITE(17428)); t27188; });
(void)(co_await Each{({ const Value t27189 = a2_18359; ({ const Value t27190[] = {element(q2_18360, 0.0), element(q2_18360, 1.0), G.slow2_2145}; invoke(t27189, NM(1127), SITE(17429), t27190, uint32_t(3)); }); })});
(void)({ const Value t27191 = element(q2_18360, 2.0); set(a2_18359, NM(370), t27191, SITE(17430)); t27191; });
Value k_18361 = ({ const Value t27192 = S44_18357; ({ const Value t27193[] = {TX(1721), Value((num(get(T6_18358, NM(7), SITE(17431))) - 0.2)), Value((G.TZ_2106 - 0.06)), made(SHAPE(294), {Value(0.77), ({ const Value t27194 = S44_18357; ({ const Value t27195[] = {TX(1722), TX(1723), TX(1695)}; invoke(t27194, NM(1128), SITE(17432), t27195, uint32_t(3)); }); })})}; invoke(t27192, NM(411), SITE(17433), t27193, uint32_t(4)); }); });
(void)({ const Value t27197 = ({ const Value t27196 = TX(1320); set(a2_18359, NM(361), t27196, SITE(17434)); t27196; }); set(a2_18359, NM(723), t27197, SITE(17435)); t27197; });
{ double i_18362 = 0.0;
for (; ({ double t27201 = i_18362; less(Value(t27201), ({ const Value t27199 = S44_18357; ({ const Value t27200[] = {Value(4.0), Value(6.0), Value(8.0)}; invoke(t27199, NM(1128), SITE(17436), t27200, uint32_t(3)); }); }), 0); }); (i_18362 = (i_18362 + 1.0))) {
{
Value p_18363 = ({ const Value t27202 = S44_18357; ({ const Value t27203[] = {TX(1619), TX(1463), TX(1320), TX(1464), ((i_18362 > 3.0) ? TX(1465) : TX(1320))}; invoke(t27202, NM(1128), SITE(17437), t27203, uint32_t(5)); }); });
(void)({ const bool t27204 = equal(p_18363, TX(1463)); set(k_18361, NM(1158), Value(t27204), SITE(17438)); t27204; });
(void)(co_await Each{({ const Value t27205 = a2_18359; ({ const Value t27206[] = {p_18363, (equal(p_18363, TX(1465)) ? ({ const Value t27207 = S44_18357; ({ const Value t27208[] = {Value(10.0), Value(20.0)}; invoke(t27207, NM(126), SITE(17439), t27208, uint32_t(2)); }); }) : ({ const Value t27209 = S44_18357; ({ const Value t27210[] = {Value(4.0), Value(9.0)}; invoke(t27209, NM(126), SITE(17440), t27210, uint32_t(2)); }); })), made(SHAPE(184), {(equal(p_18363, TX(1619)) ? TX(1123) : (equal(p_18363, TX(1463)) ? TX(1140) : (equal(p_18363, TX(1464)) ? TX(498) : ({ 0.0; undefined; })))), get(k_18361, NM(512), SITE(17441))})}; invoke(t27205, NM(1131), SITE(17442), t27206, uint32_t(3)); }); })});
(void)({ const bool t27211 = false; set(k_18361, NM(1158), Value(t27211), SITE(17443)); t27211; });
}
} }
(void)({ const double t27212 = 0.0; set(a2_18359, NM(723), Value(t27212), SITE(17444)); t27212; });
(void)({ const bool t27213 = true; set(k_18361, NM(1135), Value(t27213), SITE(17445)); t27213; });
(void)(co_await Each{({ const Value t27214 = a2_18359; ({ const Value t27215[] = {TX(1178), Value(3.0)}; invoke(t27214, NM(1131), SITE(17446), t27215, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27216 = a2_18359; ({ const Value t27217[] = {Value(0.0), G.slow2_2145}; invoke(t27216, NM(143), SITE(17447), t27217, uint32_t(2)); }); })});
co_return undefined;
}
Value w1760(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1760(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67184
static Sleeper g1775(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18402 = c[0]; 
Value a2_18403 = ({ const Value t27493 = S44_18402; ({ const Value t27494[] = {({ const Value t27495 = S44_18402; ({ const Value t27496[] = {TX(1168), TX(53), TX(1119), TX(1399)}; invoke(t27495, NM(1128), SITE(17611), t27496, uint32_t(4)); }); }), TX(13)}; invoke(t27493, NM(1129), SITE(17612), t27494, uint32_t(2)); }); }); Value b_18404 = ({ const Value t27497 = S44_18402; ({ const Value t27498[] = {({ const Value t27499 = S44_18402; ({ const Value t27500[] = {TX(1342), TX(1119)}; invoke(t27499, NM(1128), SITE(17613), t27500, uint32_t(2)); }); }), TX(13)}; invoke(t27497, NM(1129), SITE(17614), t27498, uint32_t(2)); }); });
(void)({ const Value t27502 = ({ const Value t27501 = ({ 0.0; undefined; }); set(b_18404, NM(84), t27501, SITE(17615)); t27501; }); set(a2_18403, NM(84), t27502, SITE(17616)); t27502; });
(void)({ const Value t27503 = b_18404; const Value t27505 = get(t27503, NM(7), SITE(17617)); const double t27506 = (num(t27505) - 1.0); set(t27503, NM(7), Value(t27506), SITE(17618)); t27506; });
(void)({ const Value t27507 = S44_18402; ({ const Value t27508[] = {({ const Value t27509 = b_18404; ({ const Value t27510[] = {Value((G.SCOPE_2111 + 1.7)), Value(26.8), G.slow2_2145}; invoke(t27509, NM(1127), SITE(17619), t27510, uint32_t(3)); }); })}; invoke(t27507, NM(453), SITE(17620), t27508, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27511 = a2_18403; ({ const Value t27512[] = {Value((G.SCOPE_2111 - 0.55)), Value(27.35), G.slow2_2145}; invoke(t27511, NM(1127), SITE(17621), t27512, uint32_t(3)); }); })});
(void)({ const double t27513 = 1.0; set(a2_18403, NM(370), Value(t27513), SITE(17622)); t27513; });
(void)(co_await Each{({ const Value t27514 = a2_18403; ({ const Value t27515[] = {TX(1414), ({ const Value t27516 = S44_18402; ({ const Value t27517[] = {Value(9.0), Value(16.0)}; invoke(t27516, NM(126), SITE(17623), t27517, uint32_t(2)); }); })}; invoke(t27514, NM(1131), SITE(17624), t27515, uint32_t(2)); }); })});
(void)({ const double t27518 = (-1.0); set(b_18404, NM(370), Value(t27518), SITE(17625)); t27518; });
(void)(co_await Each{({ const Value t27519 = S44_18402; ({ const Value t27520[] = {({ const Value t27521 = a2_18403; ({ const Value t27522[] = {TX(925), Value(2.6)}; invoke(t27521, NM(1131), SITE(17626), t27522, uint32_t(2)); }); }), ({ const Value t27523 = b_18404; ({ const Value t27524[] = {TX(1129), Value(2.6)}; invoke(t27523, NM(1131), SITE(17627), t27524, uint32_t(2)); }); })}; invoke(t27519, NM(292), SITE(17628), t27520, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27525 = a2_18403; ({ const Value t27526[] = {Value((G.SCOPE_2111 + 0.9)), Value(26.4), G.slow2_2145}; invoke(t27525, NM(1127), SITE(17629), t27526, uint32_t(3)); }); })});
(void)({ const Value t27527 = S44_18402; ({ const Value t27528[] = {({ const Value t27529 = a2_18403; ({ const Value t27530[] = {Value((G.SCOPE_2111 + 2.2)), Value(26.6), G.slow2_2145}; invoke(t27529, NM(1127), SITE(17630), t27530, uint32_t(3)); }); })}; invoke(t27527, NM(453), SITE(17631), t27528, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27531 = b_18404; ({ const Value t27532[] = {Value((G.SCOPE_2111 - 0.55)), Value(27.3), G.slow2_2145}; invoke(t27531, NM(1127), SITE(17632), t27532, uint32_t(3)); }); })});
(void)({ const double t27533 = 1.0; set(b_18404, NM(370), Value(t27533), SITE(17633)); t27533; });
(void)({ const double t27534 = 1.0; set(a2_18403, NM(370), Value(t27534), SITE(17634)); t27534; });
(void)(co_await Each{({ const Value t27535 = S44_18402; ({ const Value t27536[] = {({ const Value t27537 = b_18404; ({ const Value t27538[] = {TX(1414), ({ const Value t27539 = S44_18402; ({ const Value t27540[] = {Value(7.0), Value(12.0)}; invoke(t27539, NM(126), SITE(17635), t27540, uint32_t(2)); }); })}; invoke(t27537, NM(1131), SITE(17636), t27538, uint32_t(2)); }); }), ({ const Value t27541 = a2_18403; ({ const Value t27542[] = {TX(499), Value(8.0)}; invoke(t27541, NM(1131), SITE(17637), t27542, uint32_t(2)); }); })}; invoke(t27535, NM(292), SITE(17638), t27536, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27543 = S44_18402; ({ const Value t27544[] = {({ const Value t27545 = a2_18403; ({ const Value t27546[] = {Value((G.SCOPE_2111 + 4.8)), Value(26.4), G.slow2_2145}; invoke(t27545, NM(1127), SITE(17639), t27546, uint32_t(3)); }); }), ({ const Value t27547 = b_18404; ({ const Value t27548[] = {Value((G.SCOPE_2111 + 3.9)), Value(26.5), G.slow2_2145}; invoke(t27547, NM(1127), SITE(17640), t27548, uint32_t(3)); }); })}; invoke(t27543, NM(292), SITE(17641), t27544, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27549[] = {S44_18402, a2_18403, b_18404, ({ const Value t27550 = S44_18402; ({ const Value t27551[] = {Value(8.0), Value(14.0)}; invoke(t27550, NM(126), SITE(17642), t27551, uint32_t(2)); }); })}; call(G.chat_7507, undefined, t27549, uint32_t(4)); })});
(void)(co_await Each{({ const Value t27552 = S44_18402; ({ const Value t27553[] = {({ const Value t27554 = a2_18403; ({ const Value t27555[] = {TX(1129), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t27554, NM(1131), SITE(17643), t27555, uint32_t(3)); }); }), ({ const Value t27556 = b_18404; ({ const Value t27557[] = {TX(925), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t27556, NM(1131), SITE(17644), t27557, uint32_t(3)); }); })}; invoke(t27552, NM(292), SITE(17645), t27553, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27558 = S44_18402; ({ const Value t27559[] = {({ const Value t27560 = a2_18403; ({ const Value t27561[] = {Value(1.0), G.slow2_2145}; invoke(t27560, NM(143), SITE(17646), t27561, uint32_t(2)); }); }), ({ const Value t27562 = b_18404; ({ const Value t27563[] = {Value(1.0), G.slow2_2145}; invoke(t27562, NM(143), SITE(17647), t27563, uint32_t(2)); }); })}; invoke(t27558, NM(292), SITE(17648), t27559, uint32_t(2)); }); })});
co_return undefined;
}
Value w1775(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1775(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68959
Value w1855(const Call& c) { (void)c;     Value a2_18657 = c[0]; Value i_18658 = c[1]; 
return ({ const Value t29083 = a2_18657; ({ const Value t29084[] = {Value((truthy(double(i32(num(i_18658)) & i32(1.0))) ? 1.0 : (-1.0)))}; invoke(t29083, NM(143), SITE(18646), t29084, uint32_t(1)); }); });
}
// function 69141
Value w1886(const Call& c) { (void)c;     Value a2_18736 = c[0]; 
return ({ const Value t29539 = a2_18736; ({ const Value t29540[] = {TX(1260), Value(2.2)}; invoke(t29539, NM(1131), SITE(18954), t29540, uint32_t(2)); }); });
}
// in1 80046
double f2191(Value q2_21315) { Globals& G = *now_; 
return (({ double t34501 = G.OURS_289; (t34501 + ({ double t34500 = G.LANE_288; (t34500 * (num(get(q2_21315, NM(126), SITE(22217))) - 0.5)); })); }) - 0.15);
}
// q3 80652
Value f2230(Value p_21720, Value u_21721, double b_21718) { Globals& G = *now_; 
return ({ const Value t35335[] = {({ const Value t35336[] = {element(p_21720, 0.0), Value((num(element(u_21721, 0.0)) * 0.86)), Value(b_21718)}; call(G.mix3_265, undefined, t35336, uint32_t(3)); }), ({ const Value t35337[] = {element(p_21720, 1.0), Value(((num(element(u_21721, 1.0)) * 0.7) + 0.004)), Value(b_21718)}; call(G.mix3_265, undefined, t35337, uint32_t(3)); }), ({ const Value t35338[] = {element(p_21720, 2.0), Value(Jmin(num(element(u_21721, 2.0)), (-0.034))), Value(b_21718)}; call(G.mix3_265, undefined, t35338, uint32_t(3)); })}; call(G.rgb7_2566, undefined, t35335, uint32_t(3)); });
}
// lightning 81824
Value f2259(Value world_22012, Value land2_22013, Value time_22014, Value here3_22015) { 
double often3_22016 = (({ Value t35761 = get(here3_22015, NM(1262), SITE(22812)); !equal(t35761, ({ 0.0; undefined; })); }) ? (0.75 * num(get(here3_22015, NM(1262), SITE(22808)))) : ((less(get(here3_22015, NM(489), SITE(22810)), Value(0.75), 0) || less(get(here3_22015, NM(490), SITE(22811)), Value(7.0), 0)) ? 0.0 : (0.5 * (num(get(here3_22015, NM(489), SITE(22809))) - 0.55))));
if ((often3_22016 <= 0.0)) {
return null;
}
double n3_22017 = std::floor((num(time_22014) / 11.0));
if (less(f2260(1300.0, world_22012, n3_22017), Value(often3_22016), 1)) {
return null;
}
double u_22019 = ({ double t35762 = (num(time_22014) - (n3_22017 * 11.0)); (t35762 - (9.0 * num(f2260(1301.0, world_22012, n3_22017)))); });
if (((u_22019 < 0.0) || (u_22019 > 0.55))) {
return null;
}
double dist_22020 = (700.0 + (7000.0 * Jpow(num(f2260(1302.0, world_22012, n3_22017)), 1.4)));
if (!equal(get(land2_22013, NM(1451), SITE(22813)), Value(n3_22017))) {
{
(void)({ const double t35763 = n3_22017; set(land2_22013, NM(1451), Value(t35763), SITE(22814)); t35763; });
(void)({ const Value t35766 = ({ const Value t35765 = land2_22013; Value t35764 = get(t35765, NM(1449), SITE(22815)); if (!truthy(t35764)) { t35764 = Value(array()); set(t35765, NM(1449), t35764, SITE(22816)); } t35764; }); ({ const Value t35767[] = {made(SHAPE(422), {TX(1965), Value(dist_22020), Value(((num(f2260(1303.0, world_22012, n3_22017)) * 1.6) - 0.8))})}; invoke(t35766, NM(2), SITE(22817), t35767, uint32_t(1)); }); });
}
}
return made(SHAPE(423), {f2260(1303.0, world_22012, n3_22017), Value(dist_22020), Value((std::exp(((-u_22019) * 7.0)) * (((u_22019 > 0.12) && (u_22019 < 0.2)) ? 0.25 : 1.0))), Value(n3_22017)});
}
// drifts 83157
Value f2316(double n3_22768, Value z_22769, Box* f3_22043, Box* dz_22035, Box* s2_22045, Box* carX_22053, Value box11_22023, Box* right2_22057, Box* c2_22022, Value world_22024, Box* PY_22059, Box* land2_22040, Box* PX_22058, Box* L5_22080, Box* white2_22074, Box* yh_22055, Box* H0_22052) { Globals& G = *now_; 
double m3_22770 = (num(f3_22043->v) / num(add(z_22769, dz_22035->v))); Value z2_22771 = element(G.Z3_2624, (n3_22768 + 1.0)); double G22_22772 = 34.0; double a2_22773 = (std::floor(((num(s2_22045->v) - ((num(carX_22053->v) - num(get(box11_22023, NM(7), SITE(24368)))) / m3_22770)) / G22_22772)) - 1.0); double b_22774 = (std::ceil((num(add(s2_22045->v, Value(((num(right2_22057->v) - num(carX_22053->v)) / m3_22770)))) / G22_22772)) + 1.0);
(void)({ const Value t38125 = c2_22022->v; invoke(t38125, NM(119), SITE(24369), nullptr, uint32_t(0)); });
{ double i_22775 = a2_22773;
for (; (i_22775 <= b_22774); (i_22775 = (i_22775 + 1.0))) {
{
if (less(({ const Value t38127[] = {get(world_22024, NM(492), SITE(24370)), Value((840.0 + n3_22768)), Value(i_22775)}; call(G.hash_268, undefined, t38127, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_22776 = (num(({ double t38129 = i_22775; add(Value(t38129), ({ const Value t38128[] = {get(world_22024, NM(492), SITE(24371)), Value((841.0 + n3_22768)), Value(i_22775)}; call(G.hash_268, undefined, t38128, uint32_t(3)); })); })) * G22_22772); double u_22777 = (0.15 + (0.7 * num(({ const Value t38130[] = {get(world_22024, NM(492), SITE(24372)), Value((842.0 + n3_22768)), Value(i_22775)}; call(G.hash_268, undefined, t38130, uint32_t(3)); })))); double w2_22778 = (7.0 + (20.0 * num(({ const Value t38131[] = {get(world_22024, NM(492), SITE(24373)), Value((843.0 + n3_22768)), Value(i_22775)}; call(G.hash_268, undefined, t38131, uint32_t(3)); })))); Value x_22780 = f2571(Value(X_22776), ({ const Value t38132[] = {z_22769, z2_22771, Value(u_22777)}; call(G.mix3_265, undefined, t38132, uint32_t(3)); }), carX_22053, s2_22045, f3_22043, dz_22035); Value y_22781 = f2317(X_22776, PY_22059, land2_22040, z_22769, z2_22771, u_22777, yh_22055, H0_22052, f3_22043, dz_22035); Value y12_22782 = f2317((X_22776 + w2_22778), PY_22059, land2_22040, z_22769, z2_22771, u_22777, yh_22055, H0_22052, f3_22043, dz_22035); double mm_22783 = (num(f3_22043->v) / num(add(({ const Value t38133[] = {z_22769, z2_22771, Value(u_22777)}; call(G.mix3_265, undefined, t38133, uint32_t(3)); }), dz_22035->v)));
if ((less(y12_22782, Value((num(y_22781) - 30.0)), 0) || less(y12_22782, add(y_22781, Value(30.0)), 1))) {
continue;
}
(void)({ const Value t38134 = c2_22022->v; ({ const Value t38135[] = {x_22780, y_22781}; invoke(t38134, NM(326), SITE(24374), t38135, uint32_t(2)); }); });
(void)({ const Value t38136 = c2_22022->v; ({ const Value t38137[] = {add(x_22780, Value(((w2_22778 * 0.4) * mm_22783))), Value(((num(add(y_22781, y12_22782)) / 2.0) - (0.5 * mm_22783))), add(x_22780, Value((w2_22778 * mm_22783))), y12_22782}; invoke(t38136, NM(327), SITE(24375), t38137, uint32_t(4)); }); });
(void)({ const Value t38138 = c2_22022->v; ({ const Value t38139[] = {add(x_22780, Value(((w2_22778 * 0.5) * mm_22783))), Value(((num(add(y_22781, y12_22782)) / 2.0) + (0.45 * mm_22783))), x_22780, y_22781}; invoke(t38138, NM(327), SITE(24376), t38139, uint32_t(4)); }); });
}
} }
(void)({ Value t38143 = c2_22022->v; ({ const Value t38142 = ({ const Value t38140[] = {({ const Value t38141[] = {get(L5_22080->v, NM(104), SITE(24377)), get(L5_22080->v, NM(13), SITE(24378)), Value(0.5)}; call(G.mixc3_2555, undefined, t38141, uint32_t(3)); }), Value(((0.15 * num(get(L5_22080->v, NM(576), SITE(24379)))) * num(white2_22074->v)))}; call(G.css2_2554, undefined, t38140, uint32_t(2)); }); set(t38143, NM(27), t38142, SITE(24380)); t38142; }); });
(void)({ const Value t38144 = c2_22022->v; invoke(t38144, NM(204), SITE(24381), nullptr, uint32_t(0)); });
(void)({ const Value t38145 = c2_22022->v; invoke(t38145, NM(119), SITE(24382), nullptr, uint32_t(0)); });
{ double i_22785 = double(i32(a2_22773) >> (u32(2.0) & 31));
for (; (i_22785 <= double(i32(b_22774) >> (u32(2.0) & 31))); (i_22785 = (i_22785 + 1.0))) {
if (less(({ const Value t38147[] = {get(world_22024, NM(492), SITE(24383)), Value((845.0 + n3_22768)), Value(i_22785)}; call(G.hash_268, undefined, t38147, uint32_t(3)); }), Value(0.3), 0)) {
{
double X_22786 = ((i_22785 * G22_22772) * 4.0); double up6_22787 = ((1.5 * num(({ const Value t38148[] = {get(world_22024, NM(492), SITE(24384)), Value((846.0 + n3_22768)), Value(i_22785)}; call(G.hash_268, undefined, t38148, uint32_t(3)); }))) - 0.75);
{ double q2_22788 = 0.0;
for (; (q2_22788 < 22.0); (q2_22788 = (q2_22788 + 1.0))) {
{
double X12_22789 = (X_22786 + (q2_22788 * 1.5)); Value k2_22790 = ({ const Value t38150[] = {Value(({ double t38151 = (0.5 + (up6_22787 * ((q2_22788 / 22.0) - 0.5))); (t38151 + (0.06 * std::sin((q2_22788 * 0.7)))); })), Value(0.05), Value(0.95)}; call(G.clamp4_264, undefined, t38150, uint32_t(3)); }); Value x_22791 = f2571(Value(X12_22789), ({ const Value t38152[] = {z_22769, z2_22771, k2_22790}; call(G.mix3_265, undefined, t38152, uint32_t(3)); }), carX_22053, s2_22045, f3_22043, dz_22035);
if ((less(x_22791, get(box11_22023, NM(7), SITE(24385)), 0) || less(x_22791, right2_22057->v, 1))) {
continue;
}
Value y_22792 = ({ const Value t38153[] = {Value(f2572(({ const Value t38154 = land2_22040->v; ({ const Value t38155[] = {Value(X12_22789), z_22769}; invoke(t38154, NM(81), SITE(24386), t38155, uint32_t(2)); }); }), z_22769, yh_22055, H0_22052, f3_22043, dz_22035)), Value(f2572(({ const Value t38156 = land2_22040->v; ({ const Value t38157[] = {Value(X12_22789), z2_22771}; invoke(t38156, NM(81), SITE(24387), t38157, uint32_t(2)); }); }), z2_22771, yh_22055, H0_22052, f3_22043, dz_22035)), k2_22790}; call(G.mix3_265, undefined, t38153, uint32_t(3)); });
(void)({ const Value t38158 = c2_22022->v; ({ const Value t38159[] = {x_22791, add(y_22792, Value(double(i32(q2_22788) & i32(1.0)))), Value(1.3), Value(0.9)}; invoke(t38158, NM(120), SITE(24388), t38159, uint32_t(4)); }); });
}
} }
}
}
} }
(void)({ Value t38163 = c2_22022->v; ({ const Value t38162 = ({ const Value t38160[] = {({ const Value t38161[] = {get(L5_22080->v, NM(104), SITE(24389)), get(L5_22080->v, NM(13), SITE(24390)), Value(0.4)}; call(G.mixc3_2555, undefined, t38161, uint32_t(3)); }), Value(((0.35 * num(get(L5_22080->v, NM(576), SITE(24391)))) * num(white2_22074->v)))}; call(G.css2_2554, undefined, t38160, uint32_t(2)); }); set(t38163, NM(27), t38162, SITE(24392)); t38162; }); });
(void)({ const Value t38164 = c2_22022->v; invoke(t38164, NM(204), SITE(24393), nullptr, uint32_t(0)); });
return undefined;
}
// function 83205
Value w2322(const Call& c) { (void)c;   Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38219 = c2_22022->v; invoke(t38219, NM(204), SITE(24420), nullptr, uint32_t(0)); });
}
// headland 83422
Value f2337(double n3_22953, Value z_22954, double dx_22955, double i0_22956, double N8_22957, Value x02_22958, Box* B14_22191, Box* Y_22190, Value RIM3_22194, Box* RG_22036, Box* ra_22075, Box* rb_22076, Value world_22024, Box* c2_22022, Box* SP_22125, Box* airy2_22121, Box* time_22037, Box* L5_22080, Box* f3_22043, Box* dz_22035, Box* tone3_22123, Box* rock3_22117, Value J4_22192, Box* ground8_22116, Value st6_22025, Box* here3_22050) { 
double m3_22959 = (num(f3_22043->v) / num(add(z_22954, dz_22035->v))); Value r4_22960 = f2592(z_22954, rock3_22117->v, ground8_22116, L5_22080, airy2_22121, st6_22025, here3_22050);
double a2_22961 = (-1.0);
{ double i_22981 = 0.0;
for (; (i_22981 <= N8_22957); (i_22981 = (i_22981 + 1.0))) {
{
bool on14_22982 = (((i_22981 < N8_22957) && (({ Value t38543 = element(B14_22191->v, i_22981); (num(t38543) - num(element(Y_22190->v, i_22981))); }) > 3.0)) && !truthy(element(J4_22192, i_22981)));
if ((on14_22982 && (a2_22961 < 0.0))) {
(void)(a2_22961 = i_22981);
}
if ((!on14_22982 && (a2_22961 >= 0.0))) {
{
(void)({ double t38544 = a2_22961; f2338(t38544, (i_22981 - 1.0), m3_22959, B14_22191, Y_22190, RIM3_22194, RG_22036, ra_22075, rb_22076, world_22024, n3_22953, i0_22956, c2_22022, x02_22958, SP_22125, r4_22960, z_22954, airy2_22121, time_22037, L5_22080, st6_22025, here3_22050); });
(void)(a2_22961 = (-1.0));
}
}
}
} }
return undefined;
}
// in_ 83539
Value f2351(double u_23055, Value at__23021, Value n3_22999, Value E2_23008, Box* land2_22040, Value b_23004, double turn9_23012, Box* f3_22043, Box* dz_22035, Box* WX_22081, Value FRONT4_22172) { Globals& G = *now_; 
Value p__23056 = f2350(Value(u_23055), n3_22999, E2_23008, land2_22040, b_23004, turn9_23012, f3_22043, dz_22035, WX_22081, FRONT4_22172);
return ({ const Value t38783 = p__23056; !truthy(t38783) ? t38783 : ({ const Value t38781 = get(G.ROCK_2626, NM(117), SITE(24658)); ({ const Value t38782[] = {Value(function(w2352, "", 1, {p__23056}, 2))}; invoke(t38781, NM(73), SITE(24659), t38782, uint32_t(1)); }); }); });
}
// top3 85011
double f2461(Value X_23900, Value q2_23883, Value world_22024) { Globals& G = *now_; 
return (({ double t41261 = ({ Value t41260 = get(q2_23883, NM(227), SITE(26139)); (num(t41260) * num(({ const Value t41258[] = {Value(({ double t41259 = (num(X_23900) - num(get(q2_23883, NM(60), SITE(26140)))); Jmin(t41259, (num(get(q2_23883, NM(129), SITE(26141))) - num(X_23900))); })), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t41258, uint32_t(3)); }))); }); (t41261 * (1.0 + (0.3 * f2460(X_23900, MISSING, world_22024)))); }) + 0.15);
}
Value w2461(const Call& c) { (void)c; const Value q2_23883 = c.fn->held_()[0]; const Value world_22024 = c.fn->held_()[1]; return Value(f2461(c[0], q2_23883, world_22024)); }
// street9 85699
Value f2509(Value t_24178, Box* near15_22174, Box* X0_22158, Box* X1_22159, Box* f3_22043, Box* dz_22035, Box* smear_22124, Box* PX_22058, Box* PY_22059, Value world_22024, Box* L5_22080, Box* glare2_22097, Box* thick_22099, Box* line10_22119, Box* c2_22022, Box* mo_22029, Box* carX_22053, Box* s2_22045, Box* yh_22055, Box* H0_22052, Value st6_22025, Box* keep4_22134, Box* big4_22127, Box* turn8_22039, Box* sunX_22064, Box* view10_22060, Box* along4_22254, Box* inTunnel_22140, Value box11_22023, Box* right2_22057, Box* land2_22040, Box* v_22032, Box* vel_22031, Box* k_22042, Box* bot_22056, Box* pale2_22118, Box* white2_22074, Box* here3_22050, Box* here__22078, Box* time_22037, Box* sky3_22061, Box* lamps4_22093, Box* lampK_22090, Box* win3_22102, Box* hour_22098, Box* dew_22126, Box* doy_22069, Box* sunEl_22062, Box* bare6_22071, Box* autumn2_22070, Box* snow2_22072, Box* ra_22075, Box* rb_22076, Box* rt_22077, Box* RG_22036, Box* now4_22105, Box* own9_22030, Box* len3_22041, Box* water5_22139, Box* seaNow_22148, Box* FARS2_22153, Box* motor_22154, Box* tone3_22123, Box* across4_22206, Box* airy2_22121, Box* frost_22113, Box* dry6_22114, Box* ground8_22116, Box* rock3_22117, Box* ride6_22291, Box* veh_22293, Box* folk4_22247, Box* lives_22243, Box* herd_22251, Box* animal_22249, Box* stroll2_22248, Box* looks_22246, Box* dust2_22252, Box* blinkOn_22253, Box* headlamp_22295, Box* clearOf_22181, Box* kit__22130) { Globals& G = *now_; 
{ Box* X_24179 = box(Value((std::ceil((({ Value t41859 = ({ const Value t41858[] = {t_24178, near15_22174->v, Value(20.0)}; call(G.begins_1031, undefined, t41858, uint32_t(3)); }); Jmax(num(t41859), (num(X0_22158->v) - 14.0)); }) / 35.0)) * 35.0)));
for (bool t41857 = false;; t41857 = true) { if (t41857) { X_24179 = box(X_24179->v); (void)(X_24179->v = add(X_24179->v, Value(35.0)));
 } if (!({ Value t41861 = X_24179->v; less(t41861, Value(({ double t41860 = (num(get(t_24178, NM(101), SITE(26463))) - 20.0); Jmin(t41860, num(add(X1_22159->v, Value(14.0)))); })), 0); })) break;
{
Value z_24180 = add(f2615(X_24179->v, world_22024), Value(1.3)); double m3_24181 = (num(f3_22043->v) / num(add(z_24180, dz_22035->v))); double up6_24182 = 8.0; double soft9_24183 = ((num(smear_22124->v) * m3_24181) * 0.35); double q2_24184 = (1.0 / (1.0 + (soft9_24183 / 14.0)));
if (truthy(({ const Value t41862 = near15_22174->v; ({ const Value t41863[] = {Value(function(w2510, "", 1, {Value(reinterpret_cast<uint64_t>(X_24179), 0)}, 2))}; invoke(t41862, NM(73), SITE(26464), t41863, uint32_t(1)); }); }))) {
continue;
}
Value x_24185 = f2571(X_24179->v, z_24180, carX_22053, s2_22045, f3_22043, dz_22035); double y_24186 = f2572(({ const Value t41864 = world_22024; ({ const Value t41865[] = {X_24179->v}; invoke(t41864, NM(42), SITE(26465), t41865, uint32_t(1)); }); }), z_24180, yh_22055, H0_22052, f3_22043, dz_22035); double top3_24187 = (y_24186 - (up6_24182 * m3_24181));
Value on14_24188 = ({ const Value t41866[] = {L5_22080->v, ({ const Value t41867[] = {get(world_22024, NM(492), SITE(26466)), Value(1400.0), Value(Jround((num(X_24179->v) / 35.0)))}; call(G.hash_268, undefined, t41867, uint32_t(3)); })}; call(G.street_2593, undefined, t41866, uint32_t(2)); }); double fall3_24189 = (num(on14_24188) * (0.12 + (0.88 * num(glare2_22097->v))));
if (less(on14_24188, Value(0.01), 1)) {
{
(void)({ Value t41868 = f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130); Value t41869 = G.WARM11_2630; f2252(t41868, x_24185, (top3_24187 + 2.0), y_24186, (0.5 * m3_24181), ((6.0 * m3_24181) + soft9_24183), t41869, (((0.02 + (0.42 * num(thick_22099->v))) * fall3_24189) * q2_24184)); });
}
}
(void)({ Value t41873 = c2_22022->v; ({ const Value t41872 = ({ const Value t41870[] = {({ const Value t41871[] = {line10_22119->v, G.WHITE10_2631, Value(0.15)}; call(G.mixc3_2555, undefined, t41871, uint32_t(3)); }), Value((0.8 * q2_24184))}; call(G.css2_2554, undefined, t41870, uint32_t(2)); }); set(t41873, NM(289), t41872, SITE(26467)); t41872; }); });
(void)({ const double t41874 = (1.5 + (soft9_24183 * 0.3)); set(c2_22022->v, NM(290), Value(t41874), SITE(26468)); t41874; });
(void)({ const Value t41875 = c2_22022->v; invoke(t41875, NM(119), SITE(26469), nullptr, uint32_t(0)); });
(void)({ const Value t41876 = c2_22022->v; ({ const Value t41877[] = {x_24185, Value(y_24186)}; invoke(t41876, NM(326), SITE(26470), t41877, uint32_t(2)); }); });
(void)({ const Value t41878 = c2_22022->v; ({ const Value t41879[] = {x_24185, Value((top3_24187 + 1.0))}; invoke(t41878, NM(276), SITE(26471), t41879, uint32_t(2)); }); });
(void)({ const Value t41880 = c2_22022->v; invoke(t41880, NM(291), SITE(26472), nullptr, uint32_t(0)); });
(void)({ Value t41886 = c2_22022->v; ({ const Value t41885 = ({ const Value t41881[] = {({ const Value t41882[] = {line10_22119->v, ({ const Value t41883[] = {G.WARM11_2630, G.WHITE10_2631, Value(0.35)}; call(G.mixc3_2555, undefined, t41883, uint32_t(3)); }), on14_24188}; call(G.mixc3_2555, undefined, t41882, uint32_t(3)); }), ({ const Value t41884[] = {Value(q2_24184), Value((0.45 + (0.55 * q2_24184))), on14_24188}; call(G.mix3_265, undefined, t41884, uint32_t(3)); })}; call(G.css2_2554, undefined, t41881, uint32_t(2)); }); set(t41886, NM(27), t41885, SITE(26473)); t41885; }); });
(void)({ const Value t41887 = c2_22022->v; ({ const Value t41888[] = {Value(((num(x_24185) - (0.7 * m3_24181)) - (soft9_24183 / 2.0))), Value(top3_24187), Value(((1.4 * m3_24181) + soft9_24183)), Value(2.4)}; invoke(t41887, NM(46), SITE(26474), t41888, uint32_t(4)); }); });
if (less(on14_24188, Value(0.01), 1)) {
(void)({ Value t41889 = f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130); f2251(t41889, x_24185, top3_24187, (7.0 * m3_24181), G.WARM11_2630, ((0.75 * fall3_24189) * q2_24184)); });
}
if (less(on14_24188, Value(0.05), 1)) {
(void)({ Value t41891; t41891 = ({ const Value t41892 = mo_22029->v; if (t41892.none()) goto L41890; ({ const Value t41893[] = {f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130), x_24185, Value((top3_24187 + 1.2)), Value(m3_24181), G.WARM11_2630, on14_24188}; invoke(t41892, NM(133), SITE(26475), t41893, uint32_t(6)); }); }); L41890: t41891; });
}
}
} }
return undefined;
}
// function 92278
Value w2902(const Call& c) { (void)c;     Value b_26481 = c[0]; 
return listed({listed({Value(0.0), b_26481}), listed({Value(21.0), b_26481})});
}
// road2 99602
Value w3030(const Call& c) { Globals& G = *now_; (void)c;     Value K2_27416 = c[0]; const Value t48547 = c[1]; needObject(t48547); Value A3_27417 = get(t48547, NM(1502), SITE(30641)); Value N8_27418 = get(t48547, NM(529), SITE(30642)); Value M7_27419 = get(t48547, NM(1416), SITE(30643)); Value X0_27420 = get(t48547, NM(498), SITE(30644)); Value dX_27421 = get(t48547, NM(1414), SITE(30645)); Value P15_27422 = get(t48547, NM(876), SITE(30646)); 
const Value t48548 = K2_27416; needObject(t48548); Value c2_27423 = get(t48548, NM(186), SITE(30647)); Value css12_27424 = get(t48548, NM(555), SITE(30648)); Value mixc18_27425 = get(t48548, NM(556), SITE(30649)); Value L5_27426 = get(t48548, NM(207), SITE(30650)); Value PX_27427 = get(t48548, NM(592), SITE(30651)); Value PY_27428 = get(t48548, NM(593), SITE(30652)); Value world_27429 = get(t48548, NM(500), SITE(30653)); Value sandy2_27430 = get(K2_27416, NM(640), SITE(30654)); Value wet7_27431 = get(get(K2_27416, NM(501), SITE(30655)), NM(754), SITE(30656)); Value base11_27432 = ({ const Value t48549[] = {sandy2_27430, get(L5_27426, NM(104), SITE(30657)), Value((0.25 * num(get(L5_27426, NM(65), SITE(30658)))))}; call(mixc18_27425, undefined, t48549, uint32_t(3)); }); Value X1_27433 = add(X0_27420, Value((num(M7_27419) * num(dX_27421)))); Value sd_27434 = get(world_27429, NM(492), SITE(30659));
(void)({ N8_27418; undefined; });
Value has10_27436 = ({ const Value t48552 = get(({ Value t48550 = get(K2_27416, NM(646), SITE(30660)); element(t48550, get(K2_27416, NM(647), SITE(30661))); }), NM(731), SITE(30662)); truthy(t48552) ? t48552 : get(({ Value t48551 = get(K2_27416, NM(646), SITE(30663)); element(t48551, get(K2_27416, NM(649), SITE(30664))); }), NM(731), SITE(30665)); });
if (truthy(has10_27436)) {
{
Value a2_27443 = null;

{ double i_27459 = 0.0;
for (; less(Value(i_27459), M7_27419, 2); (void)(i_27459 = (i_27459 + 2.0))) {
{
Value X_27460 = add(X0_27420, Value((i_27459 * num(dX_27421)))); bool g_27461 = f3031(X_27460, world_27429, K2_27416);
if ((g_27461 && equal(a2_27443, null))) {
(void)(a2_27443 = X_27460);
}
if ((!g_27461 && !equal(a2_27443, null))) {
{
(void)f3033(a2_27443, X_27460, dX_27421, c2_27423, X0_27420, M7_27419, PX_27427, A3_27417, K2_27416, css12_27424, mixc18_27425, base11_27432, L5_27426, sd_27434, PY_27428, world_27429);
(void)(a2_27443 = null);
}
}
}
} }
if (!equal(a2_27443, null)) {
(void)f3033(a2_27443, X1_27433, dX_27421, c2_27423, X0_27420, M7_27419, PX_27427, A3_27417, K2_27416, css12_27424, mixc18_27425, base11_27432, L5_27426, sd_27434, PY_27428, world_27429);
}
}
}
double dryness_27438 = ({ double t48557 = (truthy(({ const Value t48556 = get(({ Value t48554 = get(K2_27416, NM(646), SITE(30666)); element(t48554, get(K2_27416, NM(647), SITE(30667))); }), NM(744), SITE(30668)); truthy(t48556) ? t48556 : get(({ Value t48555 = get(K2_27416, NM(646), SITE(30669)); element(t48555, get(K2_27416, NM(649), SITE(30670))); }), NM(744), SITE(30671)); })) ? 1.0 : 0.55); (t48557 * (1.0 - (0.7 * num(wet7_27431)))); });
for (Walk t48558(listed({listed({Value(1.0), Value(0.0), Value(0.5)}), listed({Value((-1.0)), Value(24.45), Value(0.0)})})); t48558.next();) { const Value t48559 = listOf(t48558.now()); Value side8_27462 = element(t48559, 0.0); Value off3_27463 = element(t48559, 1.0); Value w0_27464 = element(t48559, 2.0);
{
(void)({ const Value t48560 = c2_27423; invoke(t48560, NM(119), SITE(30672), nullptr, uint32_t(0)); });
Value l_27465 = Value(array());
{ double X_27466 = (std::floor((num(X0_27420) / 3.0)) * 3.0);
for (; ({ double t48562 = X_27466; less(Value(t48562), add(X1_27433, Value(3.0)), 2); }); (void)(X_27466 = (X_27466 + 3.0))) {
{
double k_27467 = double(i32(num(({ const Value t48563[] = {Value(((X_27466 - num(X0_27420)) / num(dX_27421))), Value(0.0), M7_27419}; call(G.clamp4_264, undefined, t48563, uint32_t(3)); }))) | i32(0.0)); double q2_27468 = (Jmax(0.0, ({ double t48566 = (0.35 + (0.9 * num(({ const Value t48564[] = {sd_27434, Value((less(side8_27462, Value(0.0), 1) ? 1833.0 : 1834.0)), Value((X_27466 / 26.0))}; call(G.noise_269, undefined, t48564, uint32_t(3)); })))); (t48566 + (0.8 * Jmax(0.0, num(({ const Value t48565[] = {sd_27434, Value(1835.0), Value((X_27466 / 210.0))}; call(G.noise_269, undefined, t48565, uint32_t(3)); }))))); })) * dryness_27438); Value z_27469 = (less(side8_27462, Value(0.0), 1) ? add(element(A3_27417, k_27467), w0_27464) : off3_27463);
(void)({ const Value t48567 = l_27465; ({ const Value t48568[] = {listed({Value(X_27466), z_27469, Value(q2_27468)})}; invoke(t48567, NM(2), SITE(30673), t48568, uint32_t(1)); }); });
}
} }
(void)({ const Value t48569 = l_27465; ({ const Value t48570[] = {Value(function(w3034, "", 2, {c2_27423, PX_27427, PY_27428, world_27429}, 2))}; invoke(t48569, NM(21), SITE(30674), t48570, uint32_t(1)); }); });
{ double i_27473 = (num(lengthOf(l_27465, SITE(30675))) - 1.0);
for (; (i_27473 >= 0.0); (i_27473 = (i_27473 - 1.0))) {
{
const Value t48572 = listOf(element(l_27465, i_27473)); Value X_27474 = element(t48572, 0.0); Value z_27475 = element(t48572, 1.0); Value q2_27476 = element(t48572, 2.0);
(void)({ const Value t48573 = c2_27423; ({ const Value t48574[] = {({ const Value t48575[] = {X_27474, Value((num(z_27475) - (num(side8_27462) * num(add(Value((num(q2_27476) * 1.3)), w0_27464)))))}; call(PX_27427, undefined, t48575, uint32_t(2)); }), f3032(X_27474, Value((num(z_27475) - (num(side8_27462) * num(add(Value((num(q2_27476) * 1.3)), w0_27464))))), PY_27428, world_27429)}; invoke(t48573, NM(276), SITE(30676), t48574, uint32_t(2)); }); });
}
} }
(void)({ const Value t48576 = c2_27423; invoke(t48576, NM(277), SITE(30677), nullptr, uint32_t(0)); });
(void)({ const Value t48578 = ({ const Value t48577[] = {base11_27432, Value(0.82)}; call(css12_27424, undefined, t48577, uint32_t(2)); }); set(c2_27423, NM(27), t48578, SITE(30678)); t48578; });
(void)({ const Value t48579 = c2_27423; invoke(t48579, NM(204), SITE(30679), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t48582 = ({ const Value t48581 = get(({ Value t48580 = get(K2_27416, NM(646), SITE(30680)); element(t48580, get(K2_27416, NM(647), SITE(30681))); }), NM(744), SITE(30682)); !truthy(t48581) ? t48581 : Value(less(get(get(K2_27416, NM(501), SITE(30683)), NM(600), SITE(30684)), Value(4.4), 1)); }); !truthy(t48582) ? t48582 : Value(less(wet7_27431, Value(0.2), 0)); }))) {
{
(void)({ const Value t48586 = ({ const Value t48583[] = {({ const Value t48584[] = {base11_27432, G.WHITE12_3085, Value(0.2)}; call(mixc18_27425, undefined, t48584, uint32_t(3)); }), Value((0.16 * num(({ const Value t48585[] = {Value(((num(get(get(K2_27416, NM(501), SITE(30685)), NM(600), SITE(30686))) - 4.0) / 4.0))}; call(G.clamp4_264, undefined, t48585, uint32_t(1)); }))))}; call(css12_27424, undefined, t48583, uint32_t(2)); }); set(c2_27423, NM(289), t48586, SITE(30687)); t48586; });
(void)({ const double t48587 = 1.6; set(c2_27423, NM(290), Value(t48587), SITE(30688)); t48587; });
(void)({ const Value t48588 = c2_27423; invoke(t48588, NM(119), SITE(30689), nullptr, uint32_t(0)); });
{ double e_27477 = 0.0;
for (; (e_27477 < 14.0); (e_27477 = (e_27477 + 1.0))) {
{
double v_27478 = (({ double t48591 = Jsign(({ const double t48590 = (-num(get(get(K2_27416, NM(501), SITE(30690)), NM(578), SITE(30691)))); truthy(t48590) ? t48590 : (-1.0); })); (t48591 * num(get(get(K2_27416, NM(501), SITE(30692)), NM(600), SITE(30693)))); }) * 1.6); double L__27479 = (num(X1_27433) - num(X0_27420)); Value X_27480 = add(X0_27420, Value(Jmod((Jmod(({ double t48592 = ((e_27477 * 7.77) * 13.0); (t48592 + (num(get(K2_27416, NM(502), SITE(30694))) * v_27478)); }), L__27479) + L__27479), L__27479))); double z_27481 = (25.5 + (9.0 * num(({ const Value t48593[] = {Value(e_27477), Value(5.0)}; call(G.hash_268, undefined, t48593, uint32_t(2)); }))));
{ double q2_27482 = 0.0;
for (; (q2_27482 <= 6.0); (q2_27482 = (q2_27482 + 1.0))) {
(void)({ const Value t48595 = c2_27423; const Value t48596 = element(t48595, (truthy(q2_27482) ? TX(257) : TX(258))); ({ const Value t48597[] = {({ const Value t48598[] = {add(X_27480, Value((q2_27482 * 1.2))), Value((z_27481 + (0.5 * std::sin(({ double t48600 = ({ double t48599 = q2_27482; (t48599 + e_27477); }); (t48600 + (num(get(K2_27416, NM(502), SITE(30695))) * 2.0)); })))))}; call(PX_27427, undefined, t48598, uint32_t(2)); }), Value((num(f3032(X_27480, Value(z_27481), PY_27428, world_27429)) - 1.0))}; call(t48596, t48595, t48597, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t48601 = c2_27423; invoke(t48601, NM(291), SITE(30696), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 100959
Value w3082(const Call& c) { (void)c;   const Value c2_27732 = c.fn->held_()[0];   
return ({ const Value t49233 = c2_27732; invoke(t49233, NM(204), SITE(31080), nullptr, uint32_t(0)); });
}
// house3 103024
Value f3149(Value K2_28374, Value P15_28375, Value r4_28376, Value mat5_28377, Value i_28378, double W9_28379, Value X_28380) { Globals& G = *now_; 
const Value t50480 = K2_28374; needObject(t50480); Value L5_28381 = get(t50480, NM(207), SITE(31816)); double fl_28382 = (1.0 + double(i32((Jpow(num(({ const Value t50481[] = {Value(1.0)}; call(r4_28376, undefined, t50481, uint32_t(1)); })), 0.8) * 4.2)) | i32(0.0))); double H0_28383 = 3.5; double h4_28384 = 3.05; double top3_28385 = (H0_28383 + ((fl_28382 - 1.0) * h4_28384)); Value wall6_28386 = ({ const Value t50482[] = {({ Value t50484 = G.WASH_3222; element(t50484, double(i32((num(({ const Value t50483[] = {Value(2.0)}; call(r4_28376, undefined, t50483, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_28377, undefined, t50482, uint32_t(1)); }); Value trim2_28387 = ({ const Value t50485[] = {({ Value t50487 = listed({listed({Value(224.0), Value(218.0), Value(200.0)}), listed({Value(188.0), Value(152.0), Value(104.0)}), listed({Value(120.0), Value(146.0), Value(152.0)})}); element(t50487, double(i32((num(({ const Value t50486[] = {Value(3.0)}; call(r4_28376, undefined, t50486, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28377, undefined, t50485, uint32_t(1)); }); Value dark5_28388 = ({ const Value t50488[] = {listed({Value(64.0), Value(58.0), Value(54.0)})}; call(mat5_28377, undefined, t50488, uint32_t(1)); }); bool big4_28389 = less(get(P15_28375, NM(302), SITE(31817)), Value(5.0), 1); double t_28390 = Jmod((Jmod(num(get(get(K2_28374, NM(268), SITE(31818)), NM(174), SITE(31819))), 24.0) + 24.0), 24.0); bool open11_28391 = ((t_28390 > (5.6 - (1.5 * num(({ const Value t50489[] = {Value(4.0)}; call(r4_28376, undefined, t50489, uint32_t(1)); }))))) && (t_28390 < (21.0 + (3.0 * num(({ const Value t50490[] = {Value(5.0)}; call(r4_28376, undefined, t50490, uint32_t(1)); })))))); Value col_28392 = ({ Value t50493 = G.NEON3_3169; element(t50493, ({ Value t50492 = G.COLS3_3170; element(t50492, double(i32((num(({ const Value t50491[] = {Value(6.0)}; call(r4_28376, undefined, t50491, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double w_28393 = (W9_28379 + 0.03); double k5_28394 = double(i32((num(({ const Value t50494[] = {Value(26.0)}; call(r4_28376, undefined, t50494, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (((fl_28382 == 1.0) && less(({ const Value t50495[] = {Value(7.0)}; call(r4_28376, undefined, t50495, uint32_t(1)); }), Value(0.5), 0))) {
{
(void)({ const Value t50496 = P15_28375; ({ const Value t50497[] = {Value(0.0), Value(0.0), Value(w_28393), Value(2.8), wall6_28386}; invoke(t50496, NM(476), SITE(31820), t50497, uint32_t(5)); }); });
(void)({ const Value t50498 = P15_28375; ({ const Value t50499[] = {listed({listed({Value((-0.2)), Value(2.6)}), listed({Value(0.5), Value(4.6)}), listed({Value((w_28393 - 0.5)), Value(4.6)}), listed({Value((w_28393 + 0.2)), Value(2.6)})}), ({ const Value t50500[] = {listed({Value(150.0), Value(84.0), Value(62.0)})}; call(mat5_28377, undefined, t50500, uint32_t(1)); })}; invoke(t50498, NM(562), SITE(31821), t50499, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t50501 = P15_28375; ({ const Value t50502[] = {Value(0.0), Value(0.0), Value(w_28393), Value(top3_28385), wall6_28386}; invoke(t50501, NM(476), SITE(31822), t50502, uint32_t(5)); }); });
(void)({ const Value t50503 = P15_28375; ({ const Value t50504[] = {Value((-0.05)), Value((top3_28385 - 0.1)), Value((w_28393 + 0.1)), Value(0.55), trim2_28387}; invoke(t50503, NM(476), SITE(31823), t50504, uint32_t(5)); }); });
if (less(({ const Value t50505[] = {Value(8.0)}; call(r4_28376, undefined, t50505, uint32_t(1)); }), Value(0.55), 0)) {
{
(void)({ const Value t50506 = P15_28375; ({ const Value t50507[] = {Value((w_28393 * 0.55)), Value((top3_28385 + 0.45)), Value(1.5), Value(1.1), ({ const Value t50508[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(mat5_28377, undefined, t50508, uint32_t(1)); })}; invoke(t50506, NM(476), SITE(31824), t50507, uint32_t(5)); }); });
(void)({ const Value t50509 = P15_28375; ({ const Value t50510[] = {listed({listed({listed({Value((w_28393 * 0.6)), Value(top3_28385)}), listed({Value((w_28393 * 0.6)), Value((top3_28385 + 0.5))})}), listed({listed({Value(((w_28393 * 0.6) + 1.2)), Value(top3_28385)}), listed({Value(((w_28393 * 0.6) + 1.2)), Value((top3_28385 + 0.5))})})})}; invoke(t50509, NM(210), SITE(31825), t50510, uint32_t(1)); }); });
}
} else {
if (less(({ const Value t50511[] = {Value(8.0)}; call(r4_28376, undefined, t50511, uint32_t(1)); }), Value(0.8), 0)) {
{
(void)({ const Value t50512 = P15_28375; ({ const Value t50513[] = {listed({listed({Value(0.3), Value((top3_28385 + 0.4))}), listed({Value(0.3), Value((top3_28385 + 2.4))}), listed({Value((w_28393 - 0.4)), Value((top3_28385 + 2.7))}), listed({Value((w_28393 - 0.4)), Value((top3_28385 + 0.4))})}), ({ const Value t50514 = K2_28374; ({ const Value t50515[] = {({ const Value t50516 = K2_28374; ({ const Value t50517[] = {({ const Value t50518 = L5_28381; ({ const Value t50519[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t50518, NM(193), SITE(31826), t50519, uint32_t(1)); }); }), get(L5_28381, NM(104), SITE(31827)), Value(0.3)}; invoke(t50516, NM(556), SITE(31828), t50517, uint32_t(3)); }); })}; invoke(t50514, NM(555), SITE(31829), t50515, uint32_t(1)); }); })}; invoke(t50512, NM(562), SITE(31830), t50513, uint32_t(2)); }); });
(void)({ const Value t50520 = P15_28375; ({ const Value t50521[] = {listed({listed({Value((-0.2)), Value((top3_28385 + 2.3))}), listed({Value((-0.2)), Value((top3_28385 + 2.5))}), listed({Value(w_28393), Value((top3_28385 + 2.9))}), listed({Value(w_28393), Value((top3_28385 + 2.7))})}), ({ const Value t50522[] = {({ Value t50524 = G.TIN3_3220; element(t50524, double(i32((num(({ const Value t50523[] = {Value(9.0)}; call(r4_28376, undefined, t50523, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_28377, undefined, t50522, uint32_t(1)); })}; invoke(t50520, NM(562), SITE(31831), t50521, uint32_t(2)); }); });
}
} else {
(void)({ const Value t50525 = P15_28375; ({ const Value t50526[] = {listed({listed({listed({Value(0.8), Value((top3_28385 + 0.4))}), listed({Value(0.8), Value((top3_28385 + 3.4))})}), listed({listed({Value(0.3), Value((top3_28385 + 3.0))}), listed({Value(1.4), Value((top3_28385 + 3.0))})}), listed({listed({Value(0.4), Value((top3_28385 + 2.6))}), listed({Value(1.3), Value((top3_28385 + 2.6))})})})}; invoke(t50525, NM(210), SITE(31832), t50526, uint32_t(1)); }); });
}
}
}
}
{ double e_28397 = 1.0;
for (; (e_28397 < fl_28382); (e_28397 = (e_28397 + 1.0))) {
{
double y_28398 = (H0_28383 + ((e_28397 - 1.0) * h4_28384)); Value k_28399 = ({ const Value t50528[] = {Value((20.0 + e_28397))}; call(r4_28376, undefined, t50528, uint32_t(1)); });
if (less(k_28399, Value(0.55), 0)) {
{
(void)({ const Value t50529 = P15_28375; ({ const Value t50530[] = {Value(0.7), Value((y_28398 + 0.15)), Value((w_28393 - 1.4)), Value(2.35), ({ const Value t50531[] = {K2_28374, ({ const Value t50532[] = {Value((30.0 + e_28397))}; call(r4_28376, undefined, t50532, uint32_t(1)); }), (less(({ const Value t50533[] = {Value((34.0 + e_28397))}; call(r4_28376, undefined, t50533, uint32_t(1)); }), Value(0.2), 0) ? listed({Value(170.0), Value(220.0), Value(255.0)}) : G.WARM15_3165)}; call(G.pane7_3173, undefined, t50531, uint32_t(3)); })}; invoke(t50529, NM(476), SITE(31833), t50530, uint32_t(5)); }); });
if (big4_28389) {
(void)({ const Value t50534 = P15_28375; ({ const Value t50535[] = {listed({listed({listed({Value((w_28393 / 2.0)), Value((y_28398 + 0.15))}), listed({Value((w_28393 / 2.0)), Value((y_28398 + 2.5))})})}), ({ const Value t50536 = K2_28374; ({ const Value t50537[] = {G.BLACK12_3166, Value(0.35)}; invoke(t50536, NM(555), SITE(31834), t50537, uint32_t(2)); }); }), Value(0.7)}; invoke(t50534, NM(210), SITE(31835), t50535, uint32_t(3)); }); });
}
(void)({ const Value t50538 = P15_28375; ({ const Value t50539[] = {Value((-0.12)), Value((y_28398 - 0.08)), Value((w_28393 + 0.24)), Value(0.2), trim2_28387}; invoke(t50538, NM(476), SITE(31836), t50539, uint32_t(5)); }); });
Value l_28400 = listed({listed({listed({Value(0.05), Value((y_28398 + 0.95))}), listed({Value((w_28393 - 0.05)), Value((y_28398 + 0.95))})})});
if (big4_28389) {
{ double q2_28401 = 0.0;
for (; (q2_28401 < 9.0); (q2_28401 = (q2_28401 + 1.0))) {
(void)({ const Value t50541 = l_28400; ({ const Value t50542[] = {listed({listed({Value((0.1 + ((q2_28401 * (w_28393 - 0.2)) / 8.0))), Value((y_28398 + 0.1))}), listed({Value((0.1 + ((q2_28401 * (w_28393 - 0.2)) / 8.0))), Value((y_28398 + 0.95))})})}; invoke(t50541, NM(2), SITE(31837), t50542, uint32_t(1)); }); });
} }
}
(void)({ const Value t50543 = P15_28375; ({ const Value t50544[] = {l_28400, (less(k_28399, Value(0.3), 0) ? trim2_28387 : dark5_28388), Value(0.8)}; invoke(t50543, NM(210), SITE(31838), t50544, uint32_t(3)); }); });
if (less(({ const Value t50545[] = {Value((40.0 + e_28397))}; call(r4_28376, undefined, t50545, uint32_t(1)); }), Value(0.6), 0)) {
{
double x_28402 = (0.8 + (2.4 * num(({ const Value t50546[] = {Value((44.0 + e_28397))}; call(r4_28376, undefined, t50546, uint32_t(1)); }))));
(void)({ const Value t50547 = P15_28375; ({ const Value t50548[] = {({ const Value t50549[] = {Value((e_28397 + (9.0 * k5_28394))), Value(x_28402), Value((y_28398 + 1.08)), Value(0.5), Value(0.3), Value(13.0), Value(0.3)}; call(G.blob2_3187, undefined, t50549, uint32_t(7)); }), ({ const Value t50550[] = {listed({Value(102.0), Value(123.0), Value(76.0)})}; call(mat5_28377, undefined, t50550, uint32_t(1)); }), Value(big4_28389)}; invoke(t50547, NM(562), SITE(31839), t50548, uint32_t(3)); }); });
(void)({ const Value t50551 = P15_28375; ({ const Value t50552[] = {Value((x_28402 - 0.42)), Value((y_28398 + 0.62)), Value(0.84), Value(0.3), ({ const Value t50553[] = {listed({Value(150.0), Value(92.0), Value(68.0)})}; call(mat5_28377, undefined, t50553, uint32_t(1)); }), Value(big4_28389)}; invoke(t50551, NM(476), SITE(31840), t50552, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t50554 = P15_28375; ({ const Value t50555[] = {Value(0.8), Value((y_28398 + 0.8)), Value(1.2), Value(1.4), ({ const Value t50556[] = {K2_28374, ({ const Value t50557[] = {Value((30.0 + e_28397))}; call(r4_28376, undefined, t50557, uint32_t(1)); })}; call(G.pane7_3173, undefined, t50556, uint32_t(2)); })}; invoke(t50554, NM(476), SITE(31841), t50555, uint32_t(5)); }); });
(void)({ const Value t50558 = P15_28375; ({ const Value t50559[] = {Value((w_28393 - 2.0)), Value((y_28398 + 0.8)), Value(1.2), Value(1.4), ({ const Value t50560[] = {K2_28374, ({ const Value t50561[] = {Value((38.0 + e_28397))}; call(r4_28376, undefined, t50561, uint32_t(1)); })}; call(G.pane7_3173, undefined, t50560, uint32_t(2)); })}; invoke(t50558, NM(476), SITE(31842), t50559, uint32_t(5)); }); });
if (less(({ const Value t50562[] = {Value((48.0 + e_28397))}; call(r4_28376, undefined, t50562, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t50563 = P15_28375; ({ const Value t50564[] = {Value(((w_28393 / 2.0) - 0.4)), Value((y_28398 + 0.3)), Value(0.8), Value(0.5), ({ const Value t50565[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_28377, undefined, t50565, uint32_t(1)); })}; invoke(t50563, NM(476), SITE(31843), t50564, uint32_t(5)); }); });
}
}
}
if (less(({ const Value t50566[] = {Value((52.0 + e_28397))}; call(r4_28376, undefined, t50566, uint32_t(1)); }), Value(0.25), 0)) {
{ double q2_28403 = 0.0;
for (; (q2_28403 < 4.0); (q2_28403 = (q2_28403 + 1.0))) {
(void)({ const Value t50568 = P15_28375; ({ const Value t50569[] = {Value((1.0 + (q2_28403 * 0.7))), Value((y_28398 + 0.5)), Value(0.45), Value(0.6), ({ const Value t50570[] = {({ Value t50571 = G.FRUIT3_3236; element(t50571, Jmod((k5_28394 + q2_28403), 5.0)); })}; call(mat5_28377, undefined, t50570, uint32_t(1)); }), Value(false)}; invoke(t50568, NM(476), SITE(31844), t50569, uint32_t(6)); }); });
} }
}
}
} }
if (open11_28391) {
{
(void)({ const Value t50572 = P15_28375; ({ const Value t50573[] = {Value(0.25), Value(0.1), Value((w_28393 - 0.5)), Value(2.55), ({ const Value t50574 = K2_28374; ({ const Value t50575[] = {({ const Value t50576 = K2_28374; ({ const Value t50577[] = {({ const Value t50578 = L5_28381; ({ const Value t50579[] = {listed({Value(58.0), Value(52.0), Value(48.0)})}; invoke(t50578, NM(193), SITE(31845), t50579, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L5_28381, NM(65), SITE(31846)))))}; invoke(t50576, NM(556), SITE(31847), t50577, uint32_t(3)); }); })}; invoke(t50574, NM(555), SITE(31848), t50575, uint32_t(1)); }); })}; invoke(t50572, NM(476), SITE(31849), t50573, uint32_t(5)); }); });
{ double q2_28404 = 0.0;
for (; (q2_28404 < 7.0); (q2_28404 = (q2_28404 + 1.0))) {
(void)({ const Value t50581 = P15_28375; ({ const Value t50582[] = {Value((0.45 + (q2_28404 * 0.62))), Value((0.1 + (less(({ const Value t50583[] = {Value(10.0)}; call(r4_28376, undefined, t50583, uint32_t(1)); }), Value(0.5), 0) ? 0.0 : (1.5 * double(i32(q2_28404) & i32(1.0)))))), Value(0.5), Value((0.5 + (0.9 * num(({ const Value t50584[] = {i_28378, Value(q2_28404), Value(5.0)}; call(G.hash_268, undefined, t50584, uint32_t(3)); }))))), ({ const Value t50585[] = {({ Value t50586 = G.FRUIT3_3236; element(t50586, Jmod((k5_28394 + (q2_28404 * 3.0)), 5.0)); })}; call(mat5_28377, undefined, t50585, uint32_t(1)); }), Value(false)}; invoke(t50581, NM(476), SITE(31850), t50582, uint32_t(6)); }); });
} }
if (less(({ const Value t50587[] = {Value(11.0)}; call(r4_28376, undefined, t50587, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t50588 = K2_28374; ({ const Value t50589[] = {add(X_28380, Value((w_28393 * 0.6))), Value(60.0), ({ Obj* t50590 = object(3); copyInto(t50590, ({ const Value t50591 = K2_28374; ({ const Value t50592[] = {i_28378}; invoke(t50591, NM(631), SITE(31851), t50592, uint32_t(1)); }); })); t50590->put(NM(361), (less(({ const Value t50593[] = {Value(12.0)}; call(r4_28376, undefined, t50593, uint32_t(1)); }), Value(0.4), 0) ? TX(1320) : TX(500))); t50590->put(NM(370), Value((less(({ const Value t50594[] = {Value(13.0)}; call(r4_28376, undefined, t50594, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t50590}; })}; invoke(t50588, NM(505), SITE(31852), t50589, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t50595 = P15_28375; ({ const Value t50596[] = {Value(0.25), Value(0.1), Value((w_28393 - 0.5)), Value(2.55), ({ const Value t50597[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_28377, undefined, t50597, uint32_t(1)); })}; invoke(t50595, NM(476), SITE(31853), t50596, uint32_t(5)); }); });
if (big4_28389) {
(void)({ const Value t50598 = P15_28375; ({ const Value t50599[] = {({ const Value t50600 = listed({Value(0.5), Value(0.9), Value(1.3), Value(1.7), Value(2.1)}); ({ const Value t50601[] = {Value(function(w3150, "", 1, {Value(w_28393)}, 2))}; invoke(t50600, NM(16), SITE(31854), t50601, uint32_t(1)); }); }), ({ const Value t50602 = K2_28374; ({ const Value t50603[] = {G.BLACK12_3166, Value(0.22)}; invoke(t50602, NM(555), SITE(31855), t50603, uint32_t(2)); }); }), Value(0.6)}; invoke(t50598, NM(210), SITE(31856), t50599, uint32_t(3)); }); });
}
}
}
(void)({ const Value t50604[] = {K2_28374, P15_28375, Value((-0.1)), Value((w_28393 + 0.2)), Value(2.72), ({ const Value t50605[] = {({ Value t50607 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(150.0)}), listed({Value(206.0), Value(164.0), Value(80.0)}), listed({Value(105.0), Value(129.0), Value(89.0)})}); element(t50607, double(i32((num(({ const Value t50606[] = {Value(14.0)}; call(r4_28376, undefined, t50606, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28377, undefined, t50605, uint32_t(1)); }), Value(0.12)}; call(G.tarp2_3238, undefined, t50604, uint32_t(7)); });
Value name_28395 = ({ const Value t50608[] = {K2_28374, X_28380, i_28378}; call(G.shopAt_3218, undefined, t50608, uint32_t(3)); });
if (less(({ const Value t50609[] = {Value(16.0)}; call(r4_28376, undefined, t50609, uint32_t(1)); }), Value(0.75), 0)) {
{
double kb_28406 = double(i32((num(({ const Value t50610[] = {Value(17.0)}; call(r4_28376, undefined, t50610, uint32_t(1)); })) * 4.0)) | i32(0.0));
(void)({ const Value t50611 = P15_28375; ({ const Value t50612[] = {Value(0.2), Value(3.02), Value((w_28393 - 0.4)), Value(0.72), ({ const Value t50613[] = {element(listed({listed({Value(48.0), Value(60.0), Value(84.0)}), listed({Value(150.0), Value(48.0), Value(42.0)}), listed({Value(44.0), Value(86.0), Value(66.0)}), listed({Value(210.0), Value(170.0), Value(76.0)})}), kb_28406)}; call(mat5_28377, undefined, t50613, uint32_t(1)); })}; invoke(t50611, NM(476), SITE(31857), t50612, uint32_t(5)); }); });
if (less(({ const Value t50614[] = {Value(18.0)}; call(r4_28376, undefined, t50614, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t50615[] = {K2_28374, P15_28375, name_28395, Value((w_28393 / 2.0)), Value(3.18), ({ const Value t50616[] = {name_28395, Value((w_28393 - 0.7)), Value(0.52)}; call(G.fitOf_1007, undefined, t50616, uint32_t(3)); }), ({ const Value t50617 = K2_28374; ({ const Value t50618[] = {((kb_28406 == 3.0) ? listed({Value(52.0), Value(0.0), Value(0.0)}) : listed({Value(240.0), Value(234.0), Value(218.0)})), col_28392, ({ const Value t50619[] = {get(L5_28381, NM(65), SITE(31858)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t50619, uint32_t(3)); })}; invoke(t50617, NM(556), SITE(31859), t50618, uint32_t(3)); }); }), Value((open11_28391 ? 1.0 : 0.2))}; call(G.neonText2_3177, undefined, t50615, uint32_t(8)); });
} else {
(void)({ const Value t50620 = P15_28375; ({ const Value t50621[] = {name_28395, Value((w_28393 / 2.0)), Value(3.18), ({ const Value t50622[] = {name_28395, Value((w_28393 - 0.7)), Value(0.5)}; call(G.fitOf_1007, undefined, t50622, uint32_t(3)); }), ({ const Value t50623 = K2_28374; ({ const Value t50624[] = {({ const Value t50625 = K2_28374; ({ const Value t50626[] = {listed({Value(236.0), Value(230.0), Value(214.0)}), ({ const Value t50627 = K2_28374; ({ const Value t50628[] = {G.WARM15_3165, G.WHITE14_3164, Value(0.4)}; invoke(t50627, NM(556), SITE(31860), t50628, uint32_t(3)); }); }), (open11_28391 ? get(L5_28381, NM(65), SITE(31861)) : Value(0.0))}; invoke(t50625, NM(556), SITE(31862), t50626, uint32_t(3)); }); }), Value(0.95)}; invoke(t50623, NM(555), SITE(31863), t50624, uint32_t(2)); }); })}; invoke(t50620, NM(39), SITE(31864), t50621, uint32_t(5)); }); });
}
}
}
Value TALL10_28396 = ({ const Value t50629[] = {get(K2_28374, NM(500), SITE(31865)), X_28380, TX(32)}; call(G.wordAt_998, undefined, t50629, uint32_t(3)); });
if (truthy(({ const bool t50631 = ((fl_28382 > 2.0) && less(({ const Value t50630[] = {Value(19.0)}; call(r4_28376, undefined, t50630, uint32_t(1)); }), Value(0.42), 0)); !t50631 ? Value(t50631) : TALL10_28396; }))) {
{
Value T6_28407 = ({ const Value t50632[] = {TALL10_28396, i_28378}; call(G.pickOf_1000, undefined, t50632, uint32_t(2)); }); double n3_28408 = Jmin(num(lengthOf(T6_28407, SITE(31866))), 8.0); double sh4_28409 = 0.72; double y_28410 = (top3_28385 - 0.4); double on14_28411 = ((less(({ const Value t50633[] = {i_28378, Value(3.0)}; call(G.hash_268, undefined, t50633, uint32_t(2)); }), Value(0.15), 0) && less(({ const Value t50634[] = {i_28378, Value(std::floor((num(get(K2_28374, NM(502), SITE(31867))) * 8.0)))}; call(G.hash_268, undefined, t50634, uint32_t(2)); }), Value(0.3), 0)) ? 0.3 : 1.0);
(void)({ const Value t50635 = P15_28375; ({ const Value t50636[] = {Value((w_28393 - 0.95)), Value(((y_28410 - (n3_28408 * sh4_28409)) - 0.3)), Value(0.95), Value(((n3_28408 * sh4_28409) + 0.5)), ({ const Value t50637[] = {listed({Value(42.0), Value(40.0), Value(52.0)})}; call(mat5_28377, undefined, t50637, uint32_t(1)); })}; invoke(t50635, NM(476), SITE(31868), t50636, uint32_t(5)); }); });
{ double q2_28412 = 0.0;
for (; (q2_28412 < n3_28408); (q2_28412 = (q2_28412 + 1.0))) {
(void)({ const Value t50639[] = {K2_28374, P15_28375, ({ const Value t50640 = element(T6_28407, q2_28412); invoke(t50640, NM(1689), SITE(31869), nullptr, uint32_t(0)); }), Value((w_28393 - 0.48)), Value(((y_28410 - ((q2_28412 + 1.0) * sh4_28409)) + 0.12)), Value(0.66), col_28392, Value(on14_28411)}; call(G.neonText2_3177, undefined, t50639, uint32_t(8)); });
} }
(void)({ const Value t50641[] = {K2_28374, P15_28375, listed({listed({listed({Value((w_28393 - 0.95)), Value(((y_28410 - (n3_28408 * sh4_28409)) - 0.3))}), listed({Value((w_28393 - 0.95)), Value((y_28410 + 0.2))}), listed({Value(w_28393), Value((y_28410 + 0.2))}), listed({Value(w_28393), Value(((y_28410 - (n3_28408 * sh4_28409)) - 0.3))}), listed({Value((w_28393 - 0.95)), Value(((y_28410 - (n3_28408 * sh4_28409)) - 0.3))})})}), ({ Value t50644 = G.NEON3_3169; element(t50644, ({ Value t50643 = G.COLS3_3170; element(t50643, double(i32((num(({ const Value t50642[] = {Value(25.0)}; call(r4_28376, undefined, t50642, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value(on14_28411)}; call(G.tube6_3176, undefined, t50641, uint32_t(6)); });
(void)({ const Value t50645[] = {K2_28374, ({ const Value t50646 = P15_28375; ({ const Value t50647[] = {Value((w_28393 - 0.5))}; invoke(t50646, NM(477), SITE(31870), t50647, uint32_t(1)); }); }), ({ const Value t50648 = P15_28375; ({ const Value t50649[] = {Value((y_28410 - ((n3_28408 * sh4_28409) / 2.0)))}; invoke(t50648, NM(560), SITE(31871), t50649, uint32_t(1)); }); }), Value((5.0 * num(get(P15_28375, NM(302), SITE(31872))))), col_28392, Value(((0.3 * num(get(L5_28381, NM(65), SITE(31873)))) * on14_28411))}; call(G.glow3_3175, undefined, t50645, uint32_t(6)); });
}
}
return undefined;
}
// windows3 103726
Value f3190(double a2_28781, double b_28782, double w_28783, double h4_28784, double cols3_28785, double rows6_28786, Value dark5_28787, double k0_28788, double i_28772, Value c2_28776, Value P15_28769, Value K2_28768, Value L5_28775) { Globals& G = *now_; 
Value q2_28789 = Value(object());
{ double e_28792 = 0.0;
for (; (e_28792 < rows6_28786); (e_28792 = (e_28792 + 1.0))) {
{ double k_28793 = 0.0;
for (; (k_28793 < cols3_28785); (k_28793 = (k_28793 + 1.0))) {
{
Value v_28794 = ({ const Value t51515[] = {Value(i_28772), Value(((e_28792 * 17.0) + k0_28788)), Value(k_28793)}; call(G.hash_268, undefined, t51515, uint32_t(3)); }); double key7_28795 = std::floor((num(v_28794) * 6.0));
(void)({ const Value t51519 = ({ const Value t51517 = q2_28789; const Value t51518 = Value(key7_28795); Value t51516 = element(t51517, t51518); if (!truthy(t51516)) { t51516 = Value(array()); put(t51517, t51518, t51516); } t51516; }); ({ const Value t51520[] = {listed({Value((a2_28781 + (((k_28793 + 0.16) * w_28783) / cols3_28785))), Value((b_28782 + (((e_28792 + 0.24) * h4_28784) / rows6_28786)))})}; invoke(t51519, NM(2), SITE(32332), t51520, uint32_t(1)); }); });
}
} }
} }
double ww_28790 = ((w_28783 / cols3_28785) * 0.68); double hh_28791 = ((h4_28784 / rows6_28786) * 0.56);
for (Keys t51521(q2_28789); t51521.next();) { Value key7_28796 = t51521.now();
{
(void)({ const Value t51522 = c2_28776; invoke(t51522, NM(119), SITE(32333), nullptr, uint32_t(0)); });
for (Walk t51523(element(q2_28789, key7_28796)); t51523.next();) { const Value t51524 = listOf(t51523.now()); Value x_28797 = element(t51524, 0.0); Value y_28798 = element(t51524, 1.0);
(void)({ const Value t51525 = c2_28776; ({ const Value t51526[] = {({ const Value t51527 = P15_28769; ({ const Value t51528[] = {x_28797}; invoke(t51527, NM(477), SITE(32334), t51528, uint32_t(1)); }); }), ({ const Value t51529 = P15_28769; ({ const Value t51530[] = {add(y_28798, Value(hh_28791))}; invoke(t51529, NM(560), SITE(32335), t51530, uint32_t(1)); }); }), Value((ww_28790 * num(get(P15_28769, NM(302), SITE(32336))))), Value((hh_28791 * num(get(P15_28769, NM(302), SITE(32337)))))}; invoke(t51525, NM(120), SITE(32338), t51526, uint32_t(4)); }); });
}
(void)({ const Value t51541 = ({ const Value t51531 = K2_28768; ({ const Value t51532[] = {({ const Value t51533 = K2_28768; ({ const Value t51534[] = {({ const Value t51535 = K2_28768; ({ const Value t51536[] = {({ const Value t51537 = L5_28775; ({ const Value t51538[] = {dark5_28787}; invoke(t51537, NM(193), SITE(32339), t51538, uint32_t(1)); }); }), get(L5_28775, NM(579), SITE(32340)), Value((0.18 + (0.05 * num(key7_28796))))}; invoke(t51535, NM(556), SITE(32341), t51536, uint32_t(3)); }); }), ((Jmod(num(key7_28796), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM16_3251), Value((0.9 * num(({ const Value t51539 = L5_28775; ({ const Value t51540[] = {Value(((num(key7_28796) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_28796))))}; invoke(t51539, NM(154), SITE(32342), t51540, uint32_t(2)); }); }))))}; invoke(t51533, NM(556), SITE(32343), t51534, uint32_t(3)); }); })}; invoke(t51531, NM(555), SITE(32344), t51532, uint32_t(1)); }); }); set(c2_28776, NM(27), t51541, SITE(32345)); t51541; });
(void)({ const Value t51542 = c2_28776; invoke(t51542, NM(204), SITE(32346), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// dress4 111200
Value f3289(Value K2_29773, Value o_29774, Value z_29775, Value H7_29776) { Globals& G = *now_; 
if ((f2759(K2_29773, o_29774, z_29775, H7_29776) || !truthy(({ const Value t53452 = G.DRESSED2_3468; ({ const Value t53453[] = {get(o_29774, NM(152), SITE(33465))}; invoke(t53452, NM(84), SITE(33466), t53453, uint32_t(1)); }); })))) {
return undefined;
}
const Value t53454 = K2_29773; needObject(t53454); Value L5_29777 = get(t53454, NM(207), SITE(33467)); double id_29778 = std::fabs(num(({ const Value t53455 = get(o_29774, NM(80), SITE(33468)); truthy(t53455) ? t53455 : Value(0.0); })));
if (equal(get(o_29774, NM(152), SITE(33469)), TX(2242))) {
(void)f3290(1.0, Value(function(w3293, "", 3, {Value(id_29778)}, 2)), K2_29773, o_29774, z_29775, H7_29776);
} else {
if (equal(get(o_29774, NM(152), SITE(33470)), TX(2243))) {
(void)f3290(1.0, Value(function(w3294, "", 3, {}, 2)), K2_29773, o_29774, z_29775, H7_29776);
} else {
(void)f3290(0.0, Value(function(w3295, "", 3, {o_29774, Value(id_29778), L5_29777, z_29775, K2_29773}, 2)), K2_29773, o_29774, z_29775, H7_29776);
}
}
return undefined;
}
Value w3289(const Call& c) { (void)c;  return Value(f3289(c[0], c[1], c[2], c[3])); }
// function 112100
Value w3349(const Call& c) { (void)c;   const Value w_30284 = c.fn->held_()[0];  Value __30313 = c[0]; Value e_30314 = c[1]; 
return listed({listed({Value(((num(e_30314) * num(w_30284)) / 16.0)), Value(4.2)}), listed({Value(((num(e_30314) * num(w_30284)) / 16.0)), Value(5.0)})});
}
// isles 117827
Value f3537(Value K2_31558, Value Q6_31559, Value z_31560, Value fog_31561) { Globals& G = *now_; 
const Value t57683 = K2_31558; needObject(t57683); Value c2_31562 = get(t57683, NM(186), SITE(35925)); double G22_31563 = 210.0;
const Value t57685 = listOf(({ const Value t57684[] = {K2_31558, z_31560, Value(90.0)}; call(G.span3_3681, undefined, t57684, uint32_t(3)); })); Value x02_31564 = element(t57685, 0.0); Value x12_31565 = element(t57685, 1.0);
{ Box* i_31566 = box(Value(std::floor((num(x02_31564) / G22_31563))));
for (bool t57686 = false;; t57686 = true) { if (t57686) { i_31566 = box(i_31566->v); (i_31566->v = Value((num(i_31566->v) + 1.0)));
 } if (!({ Value t57687 = i_31566->v; less(t57687, Value(std::ceil((num(x12_31565) / G22_31563))), 2); })) break;
{

if (less(f3538(0.0, Q6_31559, z_31560, i_31566), Value(0.72), 1)) {
continue;
}
double X_31568 = (num(({ Value t57688 = add(i_31566->v, Value(0.3)); add(t57688, Value((0.4 * num(f3538(1.0, Q6_31559, z_31560, i_31566))))); })) * G22_31563); double w_31569 = (34.0 + (30.0 * num(f3538(2.0, Q6_31559, z_31560, i_31566)))); double g_31570 = ({ Value t57691 = ({ const Value t57689 = Q6_31559; ({ const Value t57690[] = {Value(X_31568)}; invoke(t57689, NM(640), SITE(35926), t57690, uint32_t(1)); }); }); (num(t57691) - G.DEEP2_3717); });
if ((less(Value((X_31568 - w_31569)), add(({ const Value t57692 = Q6_31559; ({ const Value t57693[] = {z_31560}; invoke(t57692, NM(60), SITE(35927), t57693, uint32_t(1)); }); }), Value(12.0)), 0) || ((X_31568 + w_31569) > (num(({ const Value t57694 = Q6_31559; ({ const Value t57695[] = {z_31560}; invoke(t57694, NM(129), SITE(35928), t57695, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
double m3_31571 = ({ Value t57696 = get(K2_31558, NM(116), SITE(35929)); (num(t57696) / num(add(z_31560, get(K2_31558, NM(587), SITE(35930))))); }); Value P15_31572 = ({ const Value t57697[] = {K2_31558, ({ const Value t57698 = K2_31558; ({ const Value t57699[] = {Value(X_31568), z_31560}; invoke(t57698, NM(592), SITE(35931), t57699, uint32_t(2)); }); }), ({ const Value t57700 = K2_31558; ({ const Value t57701[] = {Value(g_31570), z_31560}; invoke(t57700, NM(593), SITE(35932), t57701, uint32_t(2)); }); }), Value(m3_31571), ({ const Value t57702 = K2_31558; ({ const Value t57703[] = {get(K2_31558, NM(49), SITE(35933)), Value(0.5)}; invoke(t57702, NM(555), SITE(35934), t57703, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t57697, uint32_t(5)); }); Value D11_31574 = Value(array());
{ double e_31577 = (-1.0);
for (; (e_31577 <= 1.0); (e_31577 = (e_31577 + 1.0))) {
{
Value kind3_31578 = ({ Value t57705 = listed({TX(2337), TX(1105), TX(2338), TX(2339)}); element(t57705, double(i32((num(f3538((4.0 + e_31577), Q6_31559, z_31560, i_31566)) * 4.0)) | i32(0.0))); });
if (truthy(({ const double t57706 = e_31577; !truthy(t57706) ? Value(t57706) : Value(less(f3538((7.0 + e_31577), Q6_31559, z_31560, i_31566), Value(0.3), 0)); }))) {
continue;
}
(void)({ const Value t57707 = D11_31574; ({ const Value t57708[] = {listed({Value((X_31568 + ((e_31577 * w_31569) * 0.56))), made(SHAPE(549), {kind3_31578, Value(Jround((equal(kind3_31578, TX(2337)) ? 30.0 : 15.0))), Value(Jround(({ double t57709 = (truthy(e_31577) ? 16.0 : 26.0); (t57709 + (34.0 * num(f3538((9.0 + e_31577), Q6_31559, z_31560, i_31566)))); }))), Value(double(i32((num(f3538((12.0 + e_31577), Q6_31559, z_31560, i_31566)) * 99.0)) | i32(0.0)))})})}; invoke(t57707, NM(2), SITE(35935), t57708, uint32_t(1)); }); });
}
} }
if (truthy(get(K2_31558, NM(1720), SITE(35936)))) {
(void)({ const Value t57710 = K2_31558; ({ const Value t57711[] = {TX(2340), made(SHAPE(576), {Value(X_31568), z_31560, Value(w_31569)})}; invoke(t57710, NM(1720), SITE(35937), t57711, uint32_t(2)); }); });
}
(void)({ const Value t57712 = c2_31562; invoke(t57712, NM(35), SITE(35938), nullptr, uint32_t(0)); });
(void)({ const Value t57713 = c2_31562; invoke(t57713, NM(119), SITE(35939), nullptr, uint32_t(0)); });
(void)({ const Value t57714 = c2_31562; ({ const Value t57715[] = {get(get(K2_31558, NM(476), SITE(35940)), NM(7), SITE(35941)), ({ const Value t57716 = P15_31572; ({ const Value t57717[] = {Value(0.0)}; invoke(t57716, NM(560), SITE(35942), t57717, uint32_t(1)); }); }), Value(({ Value t57718 = get(K2_31558, NM(595), SITE(35943)); (num(t57718) - num(get(get(K2_31558, NM(476), SITE(35944)), NM(7), SITE(35945)))); })), Value(900.0)}; invoke(t57714, NM(120), SITE(35946), t57715, uint32_t(4)); }); });
(void)({ const Value t57719 = c2_31562; invoke(t57719, NM(121), SITE(35947), nullptr, uint32_t(0)); });
for (Walk t57720(D11_31574); t57720.next();) { const Value t57721 = listOf(t57720.now()); Value x_31579 = element(t57721, 0.0); Value d_31580 = element(t57721, 1.0);
(void)f3415(K2_31558, Q6_31559, d_31580, x_31579, z_31560, Value((g_31570 - 3.0)), made(SHAPE(551), {Value(true), Value(0.32), Value(1.0)}));
}
(void)({ const Value t57722 = c2_31562; invoke(t57722, NM(40), SITE(35948), nullptr, uint32_t(0)); });
(void)({ const Value t57723 = P15_31572; ({ const Value t57724[] = {listed({listed({Value(((-w_31569) * 1.15)), Value(0.0)}), listed({Value((-w_31569)), Value(3.4), Value(((-w_31569) * 0.6)), Value(3.2)}), listed({Value((w_31569 * 0.6)), Value(3.4)}), listed({Value(w_31569), Value(3.2), Value((w_31569 * 1.15)), Value(0.0)})}), f3539(listed({Value(104.0), Value(100.0), Value(96.0)}), K2_31558, fog_31561, z_31560)}; invoke(t57723, NM(747), SITE(35949), t57724, uint32_t(2)); }); });
(void)({ const Value t57725 = P15_31572; ({ const Value t57726[] = {Value((-w_31569)), Value(2.6), Value((2.0 * w_31569)), Value(0.9), f3539(listed({Value(150.0), Value(146.0), Value(136.0)}), K2_31558, fog_31561, z_31560), Value(false)}; invoke(t57725, NM(476), SITE(35950), t57726, uint32_t(6)); }); });
for (Walk t57727(D11_31574); t57727.next();) { const Value t57728 = listOf(t57727.now()); Value x_31581 = element(t57728, 0.0); Value d_31582 = element(t57728, 1.0);
(void)f3415(K2_31558, Q6_31559, d_31582, x_31581, z_31560, Value((g_31570 + 3.0)), undefined);
}
{ double e_31583 = 0.0;
for (; (e_31583 < 7.0); (e_31583 = (e_31583 + 1.0))) {
{
double x_31584 = (X_31568 + (((num(f3538((20.0 + e_31583), Q6_31559, z_31560, i_31566)) - 0.5) * 2.0) * w_31569)); double sd_31585 = double(i32((num(f3538((30.0 + e_31583), Q6_31559, z_31560, i_31566)) * 9.0)) | i32(0.0));
(void)({ const Value t57730[] = {K2_31558, glue({TX(2341), Value(sd_31585)}), Value(9.0), Value((-0.3)), Value(12.0), ({ const Value t57731 = K2_31558; ({ const Value t57732[] = {Value(x_31584), z_31560}; invoke(t57731, NM(592), SITE(35951), t57732, uint32_t(2)); }); }), ({ const Value t57733 = K2_31558; ({ const Value t57734[] = {Value((g_31570 + 3.0)), z_31560}; invoke(t57733, NM(593), SITE(35952), t57734, uint32_t(2)); }); }), Value(m3_31571), Value(function(w3540, "", 1, {Value(sd_31585)}, 2))}; call(G.lay2_7774, undefined, t57730, uint32_t(9)); });
}
} }
(void)({ const Value t57737 = ({ const Value t57735 = K2_31558; ({ const Value t57736[] = {G.WARM21_3624, Value(0.9)}; invoke(t57735, NM(555), SITE(35953), t57736, uint32_t(2)); }); }); set(c2_31562, NM(27), t57737, SITE(35954)); t57737; });
{ double e_31587 = (-5.0);
for (; (e_31587 <= 5.0); (e_31587 = (e_31587 + 1.0))) {
(void)({ const Value t57739 = c2_31562; ({ const Value t57740[] = {({ const Value t57741 = P15_31572; ({ const Value t57742[] = {Value(((e_31587 * w_31569) * 0.19))}; invoke(t57741, NM(477), SITE(35955), t57742, uint32_t(1)); }); }), ({ const Value t57743 = P15_31572; ({ const Value t57744[] = {Value(2.2)}; invoke(t57743, NM(560), SITE(35956), t57744, uint32_t(1)); }); }), Value(1.5), Value(1.5)}; invoke(t57739, NM(46), SITE(35957), t57740, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// function 118446
Value w3614(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t58793[] = {Value(0.014)}; call(G.space_3731, undefined, t58793, uint32_t(1)); });
}
// fuji 122205
Value f3746(Value K2_33118) { Globals& G = *now_; 
const Value t61075 = K2_33118; needObject(t61075); Value c2_33119 = get(t61075, NM(186), SITE(38042)); Value L5_33120 = get(t61075, NM(207), SITE(38043)); Value css12_33121 = get(t61075, NM(555), SITE(38044)); Value mixc18_33122 = get(t61075, NM(556), SITE(38045)); Value world_33123 = get(t61075, NM(500), SITE(38046)); Value here3_33124 = get(t61075, NM(501), SITE(38047)); Value here__33125 = ({ const Value t61076 = world_33123; ({ const Value t61077[] = {get(K2_33118, NM(103), SITE(38048))}; invoke(t61076, NM(480), SITE(38049), t61077, uint32_t(1)); }); }); Value far8_33126 = get(get(here__33125, NM(329), SITE(38050)), NM(1752), SITE(38051)); double on14_33127 = std::fabs(((2.0 * num(({ const Value t61078 = world_33123; ({ const Value t61079[] = {get(K2_33118, NM(103), SITE(38052)), Value(function(w3747, "", 1, {}, 2))}; invoke(t61078, NM(267), SITE(38053), t61079, uint32_t(2)); }); }))) - 1.0));
Value X_33128 = null;
if ((on14_33127 < 0.02)) {
return undefined;
}
if (truthy(far8_33126)) {
{
Value a2_33147 = get(here__33125, NM(486), SITE(38054)); Value b_33148 = get(here__33125, NM(101), SITE(38055));
{ Value q2_33149 = undefined;
for (; truthy(({ const Value t61084 = get(get((q2_33149 = ({ const Value t61081 = world_33123; ({ const Value t61082[] = {Value((num(a2_33147) - 1.0))}; invoke(t61081, NM(480), SITE(38056), t61082, uint32_t(1)); }); })), NM(329), SITE(38057)), NM(1752), SITE(38058)); !truthy(t61084) ? t61084 : Value((({ Value t61083 = get(here__33125, NM(486), SITE(38059)); (num(t61083) - num(a2_33147)); }) < 60000.0)); })); ) {
(void)(a2_33147 = get(q2_33149, NM(486), SITE(38060)));
} }
{ Value q2_33150 = undefined;
for (; truthy(({ const Value t61089 = get(get((q2_33150 = ({ const Value t61086 = world_33123; ({ const Value t61087[] = {add(b_33148, Value(1.0))}; invoke(t61086, NM(480), SITE(38061), t61087, uint32_t(1)); }); })), NM(329), SITE(38062)), NM(1752), SITE(38063)); !truthy(t61089) ? t61089 : Value((({ Value t61088 = b_33148; (num(t61088) - num(get(here__33125, NM(101), SITE(38064)))); }) < 60000.0)); })); ) {
(void)(b_33148 = get(q2_33150, NM(101), SITE(38065)));
} }
(void)(X_33128 = Value((num(({ Value t61090 = a2_33147; add(t61090, b_33148); })) / 2.0)));
}
} else {
(void)(X_33128 = ({ const Value t61091[] = {world_33123, get(K2_33118, NM(103), SITE(38066))}; call(G.placeOf_3949, undefined, t61091, uint32_t(2)); }));
}
if (looseEqual(X_33128, null)) {
return undefined;
}
double D11_33129 = (truthy(far8_33126) ? 98000.0 : 14500.0); Value x_33130 = ({ const Value t61092 = K2_33118; ({ const Value t61093[] = {X_33128, Value(D11_33129)}; invoke(t61092, NM(592), SITE(38067), t61093, uint32_t(2)); }); }); double u_33131 = ((num(get(K2_33118, NM(116), SITE(38068))) / D11_33129) * 1000.0);
if ((less(x_33130, Value((num(get(get(K2_33118, NM(476), SITE(38069)), NM(7), SITE(38070))) - (26.0 * u_33131))), 0) || less(x_33130, add(get(K2_33118, NM(595), SITE(38071)), Value((26.0 * u_33131))), 1))) {
return undefined;
}
double clear2_33132 = ({ double t61099 = ({ double t61096 = (1.0 - num(({ const Value t61094[] = {get(here3_33124, NM(533), SITE(38072)), Value(0.62), Value(0.93)}; call(G.ease_267, undefined, t61094, uint32_t(3)); }))); (t61096 * (1.0 - num(({ const Value t61095[] = {get(here3_33124, NM(489), SITE(38073)), Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t61095, uint32_t(3)); })))); }); (t61099 * (1.0 - num(({ const Value t61097[] = {({ const Value t61098 = get(here3_33124, NM(1246), SITE(38074)); truthy(t61098) ? t61098 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_267, undefined, t61097, uint32_t(3)); })))); });
if ((clear2_33132 < 0.02)) {
return undefined;
}
Value d_33133 = ({ const Value t61100[] = {K2_33118}; call(G.dayOf2_3892, undefined, t61100, uint32_t(1)); }); Value base11_33134 = ({ const Value t61101 = K2_33118; ({ const Value t61102[] = {Value((truthy(far8_33126) ? 100.0 : 380.0)), Value(D11_33129)}; invoke(t61101, NM(593), SITE(38075), t61102, uint32_t(2)); }); }); Value summer3_33136 = ({ const Value t61103[] = {d_33133, Value(185.0), Value(200.0), Value(262.0), Value(276.0)}; call(G.span4_3896, undefined, t61103, uint32_t(5)); }); double al_33137 = ((clear2_33132 * on14_33127) * (truthy(far8_33126) ? 0.75 : 1.0));
Value air_33138 = (truthy(far8_33126) ? Value(0.74) : ({ const Value t61104[] = {Value(0.56), Value(0.42), ({ const Value t61105[] = {get(get(get(K2_33118, NM(602), SITE(38076)), NM(575), SITE(38077)), NM(605), SITE(38078)), Value(0.05), Value(0.5)}; call(G.ease_267, undefined, t61105, uint32_t(3)); })}; call(G.mix3_265, undefined, t61104, uint32_t(3)); })); Value rock3_33139 = ({ const Value t61106[] = {({ const Value t61107[] = {({ const Value t61108 = L5_33120; ({ const Value t61109[] = {({ const Value t61110[] = {listed({Value(92.0), Value(98.0), Value(112.0)}), listed({Value(118.0), Value(92.0), Value(86.0)}), summer3_33136}; call(G.rgb9_3899, undefined, t61110, uint32_t(3)); })}; invoke(t61108, NM(66), SITE(38079), t61109, uint32_t(1)); }); }), get(L5_33120, NM(579), SITE(38080)), air_33138}; call(mixc18_33122, undefined, t61107, uint32_t(3)); }), get(L5_33120, NM(104), SITE(38081)), Value((0.25 * (1.0 - num(get(L5_33120, NM(576), SITE(38082))))))}; call(mixc18_33122, undefined, t61106, uint32_t(3)); }); Value snow2_33140 = ({ const Value t61111[] = {({ const Value t61112[] = {({ const Value t61113 = L5_33120; ({ const Value t61114[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t61113, NM(66), SITE(38083), t61114, uint32_t(1)); }); }), get(L5_33120, NM(579), SITE(38084)), Value((num(air_33138) * 0.42))}; call(mixc18_33122, undefined, t61112, uint32_t(3)); }), get(L5_33120, NM(104), SITE(38085)), Value((0.5 * (1.0 - num(get(L5_33120, NM(576), SITE(38086))))))}; call(mixc18_33122, undefined, t61111, uint32_t(3)); });
Value flat12_33142 = ({ const Value t61115 = K2_33118; ({ const Value t61116[] = {Value(0.0), Value(D11_33129)}; invoke(t61115, NM(593), SITE(38087), t61116, uint32_t(2)); }); });
if (!truthy(get(K2_33118, NM(1592), SITE(38088)))) {
return f3750(c2_33119, al_33137, x_33130, u_33131, base11_33134, css12_33121, rock3_33139, mixc18_33122, L5_33120, d_33133, snow2_33140, far8_33126, K2_33118);
}
double w_33144 = ({ Value t61117 = get(K2_33118, NM(595), SITE(38089)); (num(t61117) - num(get(get(K2_33118, NM(476), SITE(38090)), NM(7), SITE(38091)))); });
(void)({ const Value t61118 = c2_33119; invoke(t61118, NM(35), SITE(38092), nullptr, uint32_t(0)); });
(void)({ const Value t61119 = c2_33119; invoke(t61119, NM(119), SITE(38093), nullptr, uint32_t(0)); });
(void)({ const Value t61120 = c2_33119; ({ const Value t61121[] = {get(get(K2_33118, NM(476), SITE(38094)), NM(7), SITE(38095)), get(get(K2_33118, NM(476), SITE(38096)), NM(8), SITE(38097)), Value(w_33144), Value((({ Value t61122 = get(K2_33118, NM(856), SITE(38098)); (num(t61122) - num(get(get(K2_33118, NM(476), SITE(38099)), NM(8), SITE(38100)))); }) + 0.5))}; invoke(t61120, NM(120), SITE(38101), t61121, uint32_t(4)); }); });
(void)({ const Value t61123 = c2_33119; invoke(t61123, NM(121), SITE(38102), nullptr, uint32_t(0)); });
(void)f3750(c2_33119, al_33137, x_33130, u_33131, base11_33134, css12_33121, rock3_33139, mixc18_33122, L5_33120, d_33133, snow2_33140, far8_33126, K2_33118);
(void)({ const Value t61124 = c2_33119; invoke(t61124, NM(40), SITE(38103), nullptr, uint32_t(0)); });
double calm2_33145 = (0.5 * (1.0 - (1.15 * num(({ const Value t61125[] = {K2_33118}; call(G.roughOf_1183, undefined, t61125, uint32_t(1)); })))));
if (truthy(({ const bool t61129 = ((calm2_33145 > 0.04) && !truthy(far8_33126)); !t61129 ? Value(t61129) : ({ const Value t61128 = get(({ Value t61126 = get(K2_33118, NM(646), SITE(38104)); element(t61126, get(K2_33118, NM(647), SITE(38105))); }), NM(701), SITE(38106)); truthy(t61128) ? t61128 : get(({ Value t61127 = get(K2_33118, NM(646), SITE(38107)); element(t61127, get(K2_33118, NM(649), SITE(38108))); }), NM(701), SITE(38109)); }); }))) {
{
(void)({ const Value t61130 = c2_33119; invoke(t61130, NM(35), SITE(38110), nullptr, uint32_t(0)); });
(void)({ const Value t61131 = c2_33119; invoke(t61131, NM(119), SITE(38111), nullptr, uint32_t(0)); });
(void)({ const Value t61132 = c2_33119; ({ const Value t61133[] = {get(get(K2_33118, NM(476), SITE(38112)), NM(7), SITE(38113)), get(K2_33118, NM(856), SITE(38114)), Value(w_33144), Value(({ Value t61134 = get(K2_33118, NM(591), SITE(38115)); (num(t61134) - num(get(K2_33118, NM(856), SITE(38116)))); }))}; invoke(t61132, NM(120), SITE(38117), t61133, uint32_t(4)); }); });
(void)({ const Value t61135 = c2_33119; invoke(t61135, NM(121), SITE(38118), nullptr, uint32_t(0)); });
(void)({ const Value t61136 = c2_33119; ({ const Value t61137[] = {Value(1.0), Value(0.0), Value(0.0), Value((-1.0)), Value(0.0), Value((2.0 * num(flat12_33142)))}; invoke(t61136, NM(1528), SITE(38119), t61137, uint32_t(6)); }); });
(void)({ const Value t61138 = c2_33119; const Value t61140 = get(t61138, NM(30), SITE(38120)); const double t61141 = (num(t61140) * calm2_33145); set(t61138, NM(30), Value(t61141), SITE(38121)); t61141; });
(void)f3750(c2_33119, al_33137, x_33130, u_33131, base11_33134, css12_33121, rock3_33139, mixc18_33122, L5_33120, d_33133, snow2_33140, far8_33126, K2_33118);
(void)({ const Value t61142 = c2_33119; invoke(t61142, NM(40), SITE(38122), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// slimtower 122949
Value f3812(Value K2_33681, double X_33682, double D11_33683) { Globals& G = *now_; if (missing(D11_33683)) D11_33683 = 2500.0; 
const Value t62201 = K2_33681; needObject(t62201); Value L5_33684 = get(t62201, NM(207), SITE(38762)); Value mixc18_33685 = get(t62201, NM(556), SITE(38763)); Value css12_33686 = get(t62201, NM(555), SITE(38764)); Value tone3_33687 = get(t62201, NM(372), SITE(38765)); Value c2_33688 = get(t62201, NM(186), SITE(38766)); double m3_33689 = ({ Value t62202 = get(K2_33681, NM(116), SITE(38767)); (num(t62202) / num(add(Value(D11_33683), get(K2_33681, NM(587), SITE(38768))))); }); Value x_33690 = ({ const Value t62203 = K2_33681; ({ const Value t62204[] = {Value(X_33682), Value(D11_33683)}; invoke(t62203, NM(592), SITE(38769), t62204, uint32_t(2)); }); });
if ((less(x_33690, Value((num(get(get(K2_33681, NM(476), SITE(38770)), NM(7), SITE(38771))) - (60.0 * m3_33689))), 0) || less(x_33690, add(get(K2_33681, NM(595), SITE(38772)), Value((60.0 * m3_33689))), 1))) {
return undefined;
}
Value n3_33691 = ({ const Value t62205[] = {K2_33681}; call(G.eve3_3904, undefined, t62205, uint32_t(1)); }); Value P15_33692 = ({ const Value t62206[] = {K2_33681, x_33690, ({ const Value t62207 = K2_33681; ({ const Value t62208[] = {Value((num(({ const Value t62209 = get(K2_33681, NM(500), SITE(38773)); ({ const Value t62210[] = {Value(X_33682)}; invoke(t62209, NM(42), SITE(38774), t62210, uint32_t(1)); }); })) - 4.0)), Value(D11_33683)}; invoke(t62207, NM(593), SITE(38775), t62208, uint32_t(2)); }); }), Value(m3_33689), TX(308)}; call(G.pen6_3895, undefined, t62206, uint32_t(5)); }); double day17_33693 = double(i32(std::floor(num(({ Value t62211 = get(get(K2_33681, NM(500), SITE(38776)), NM(629), SITE(38777)); add(t62211, Value((num(get(get(K2_33681, NM(268), SITE(38778)), NM(174), SITE(38779))) / 24.0))); })))) & i32(1.0)); Value col_33694 = (truthy(day17_33693) ? listed({Value(120.0), Value(200.0), Value(255.0)}) : listed({Value(186.0), Value(130.0), Value(240.0)})); Value body3_33695 = ({ const Value t62212[] = {({ const Value t62213[] = {({ const Value t62214[] = {Value(D11_33683), ({ const Value t62215 = L5_33684; ({ const Value t62216[] = {listed({Value(206.0), Value(214.0), Value(220.0)})}; invoke(t62215, NM(193), SITE(38780), t62216, uint32_t(1)); }); })}; call(tone3_33687, undefined, t62214, uint32_t(2)); }), get(L5_33684, NM(104), SITE(38781)), Value((0.34 * (1.0 - num(get(L5_33684, NM(576), SITE(38782))))))}; call(mixc18_33685, undefined, t62213, uint32_t(3)); }), col_33694, Value((0.62 * num(n3_33691)))}; call(mixc18_33685, undefined, t62212, uint32_t(3)); }); Value sx_33697 = get(get(get(K2_33681, NM(602), SITE(38783)), NM(575), SITE(38784)), NM(608), SITE(38785)); Value l_33698 = Value(array());
if (less(n3_33691, Value(0.05), 1)) {
(void)({ const Value t62217[] = {K2_33681, x_33690, ({ const Value t62218 = P15_33692; ({ const Value t62219[] = {Value(330.0)}; invoke(t62218, NM(560), SITE(38786), t62219, uint32_t(1)); }); }), Value((230.0 * m3_33689)), col_33694, Value((0.26 * num(n3_33691)))}; call(G.glow3_3175, undefined, t62217, uint32_t(6)); });
}
{ double h4_33703 = 0.0;
for (; (h4_33703 <= 497.0); (void)(h4_33703 = (h4_33703 + 41.4))) {
(void)({ const Value t62221 = l_33698; ({ const Value t62222[] = {listed({Value((-num(f3813(h4_33703)))), Value(h4_33703)})}; invoke(t62221, NM(2), SITE(38787), t62222, uint32_t(1)); }); });
} }
{ double h4_33704 = 497.0;
for (; (h4_33704 >= (-1.0)); (void)(h4_33704 = (h4_33704 - 41.4))) {
(void)({ const Value t62224 = l_33698; ({ const Value t62225[] = {listed({f3813(Jmax(0.0, h4_33704)), Value(h4_33704)})}; invoke(t62224, NM(2), SITE(38788), t62225, uint32_t(1)); }); });
} }
Value g_33699 = ({ const Value t62226 = c2_33688; ({ const Value t62227[] = {Value((num(x_33690) - (26.0 * m3_33689))), Value(0.0), add(x_33690, Value((26.0 * m3_33689))), Value(0.0)}; invoke(t62226, NM(301), SITE(38789), t62227, uint32_t(4)); }); }); double s2_33700 = std::sin((num(sx_33697) - (num(({ const Value t62228 = get(K2_33681, NM(500), SITE(38790)); ({ const Value t62229[] = {get(K2_33681, NM(103), SITE(38791))}; invoke(t62228, NM(694), SITE(38792), t62229, uint32_t(1)); }); })) - (M_PI / 2.0))));
(void)({ const Value t62230 = g_33699; ({ const Value t62231[] = {Value(((s2_33700 > 0.0) ? 1.0 : 0.0)), ({ const Value t62232[] = {({ const Value t62233[] = {body3_33695, G.WHITE25_3884, Value((0.24 * num(get(L5_33684, NM(576), SITE(38793)))))}; call(mixc18_33685, undefined, t62233, uint32_t(3)); })}; call(css12_33686, undefined, t62232, uint32_t(1)); })}; invoke(t62230, NM(45), SITE(38794), t62231, uint32_t(2)); }); });
(void)({ const Value t62234 = g_33699; ({ const Value t62235[] = {Value(((s2_33700 > 0.0) ? 0.0 : 1.0)), ({ const Value t62236[] = {({ const Value t62237[] = {body3_33695, get(L5_33684, NM(104), SITE(38795)), Value(0.34)}; call(mixc18_33685, undefined, t62237, uint32_t(3)); })}; call(css12_33686, undefined, t62236, uint32_t(1)); })}; invoke(t62234, NM(45), SITE(38796), t62235, uint32_t(2)); }); });
(void)({ const Value t62238 = P15_33692; ({ const Value t62239[] = {l_33698, g_33699, Value(false)}; invoke(t62238, NM(562), SITE(38797), t62239, uint32_t(3)); }); });
Value net5_33701 = Value(array());
{ double h4_33705 = 6.0;
for (; (h4_33705 < 490.0); (void)(h4_33705 = (h4_33705 + 24.0))) {
{
Value a2_33706 = f3813(h4_33705); Value b_33707 = f3813((h4_33705 + 24.0));
(void)({ const Value t62241 = net5_33701; ({ const Value t62242[] = {listed({listed({Value((-num(a2_33706))), Value(h4_33705)}), listed({Value((num(a2_33706) * 0.1)), Value((h4_33705 + 24.0))})}), listed({listed({Value(((-num(a2_33706)) * 0.1)), Value(h4_33705)}), listed({b_33707, Value((h4_33705 + 24.0))})}), listed({listed({a2_33706, Value(h4_33705)}), listed({Value(((-num(a2_33706)) * 0.1)), Value((h4_33705 + 24.0))})}), listed({listed({Value((num(a2_33706) * 0.1)), Value(h4_33705)}), listed({Value((-num(b_33707))), Value((h4_33705 + 24.0))})})}; invoke(t62241, NM(2), SITE(38798), t62242, uint32_t(4)); }); });
}
} }
(void)({ const Value t62243 = P15_33692; ({ const Value t62244[] = {net5_33701, ({ const Value t62245[] = {({ const Value t62246[] = {body3_33695, get(L5_33684, NM(104), SITE(38799)), Value(0.4)}; call(mixc18_33685, undefined, t62246, uint32_t(3)); }), Value(0.5)}; call(css12_33686, undefined, t62245, uint32_t(2)); }), Value(0.55)}; invoke(t62243, NM(210), SITE(38800), t62244, uint32_t(3)); }); });
(void)({ const Value t62247 = P15_33692; ({ const Value t62248[] = {listed({listed({Value((-17.0)), Value(340.0)}), listed({Value((-20.0)), Value(352.0)}), listed({Value((-19.0)), Value(366.0)}), listed({Value(19.0), Value(366.0)}), listed({Value(20.0), Value(352.0)}), listed({Value(17.0), Value(340.0)})}), ({ const Value t62249[] = {({ const Value t62250[] = {body3_33695, G.WHITE25_3884, Value((0.3 * num(get(L5_33684, NM(576), SITE(38801)))))}; call(mixc18_33685, undefined, t62250, uint32_t(3)); })}; call(css12_33686, undefined, t62249, uint32_t(1)); }), Value(false)}; invoke(t62247, NM(562), SITE(38802), t62248, uint32_t(3)); }); });
(void)({ const Value t62251 = P15_33692; ({ const Value t62252[] = {listed({listed({Value((-11.0)), Value(445.0)}), listed({Value((-14.0)), Value(452.0)}), listed({Value((-13.0)), Value(462.0)}), listed({Value(13.0), Value(462.0)}), listed({Value(14.0), Value(452.0)}), listed({Value(11.0), Value(445.0)})}), ({ const Value t62253[] = {({ const Value t62254[] = {body3_33695, G.WHITE25_3884, Value((0.3 * num(get(L5_33684, NM(576), SITE(38803)))))}; call(mixc18_33685, undefined, t62254, uint32_t(3)); })}; call(css12_33686, undefined, t62253, uint32_t(1)); }), Value(false)}; invoke(t62251, NM(562), SITE(38804), t62252, uint32_t(3)); }); });
(void)({ const Value t62255 = P15_33692; ({ const Value t62256[] = {Value((-19.0)), Value(350.0), Value(38.0), Value(6.0), ({ const Value t62257[] = {({ const Value t62258[] = {({ const Value t62259[] = {({ const Value t62260 = L5_33684; ({ const Value t62261[] = {listed({Value(80.0), Value(96.0), Value(110.0)})}; invoke(t62260, NM(193), SITE(38805), t62261, uint32_t(1)); }); }), get(L5_33684, NM(579), SITE(38806)), Value(0.4)}; call(mixc18_33685, undefined, t62259, uint32_t(3)); }), listed({Value(255.0), Value(236.0), Value(200.0)}), n3_33691}; call(mixc18_33685, undefined, t62258, uint32_t(3)); })}; call(css12_33686, undefined, t62257, uint32_t(1)); }), Value(false)}; invoke(t62255, NM(476), SITE(38807), t62256, uint32_t(6)); }); });
(void)({ const Value t62262 = P15_33692; ({ const Value t62263[] = {listed({listed({Value((-4.0)), Value(497.0)}), listed({Value((-1.6)), Value(634.0)}), listed({Value(1.6), Value(634.0)}), listed({Value(4.0), Value(497.0)})}), ({ const Value t62264[] = {({ const Value t62265[] = {body3_33695, get(L5_33684, NM(104), SITE(38808)), Value(0.1)}; call(mixc18_33685, undefined, t62265, uint32_t(3)); })}; call(css12_33686, undefined, t62264, uint32_t(1)); }), Value(false)}; invoke(t62262, NM(562), SITE(38809), t62263, uint32_t(3)); }); });
if (less(n3_33691, Value(0.05), 1)) {
for (Walk t62266(listed({Value(634.0), Value(497.0)})); t62266.next();) { Value h4_33708 = t62266.now();
{
(void)({ const Value t62268 = ({ const Value t62267[] = {G.WHITE25_3884, Value((num(n3_33691) * (0.4 + (0.6 * Jpow(std::sin((num(get(K2_33681, NM(502), SITE(38810))) * 2.0)), 2.0)))))}; call(css12_33686, undefined, t62267, uint32_t(2)); }); set(c2_33688, NM(27), t62268, SITE(38811)); t62268; });
(void)({ const Value t62269 = c2_33688; ({ const Value t62270[] = {Value((num(x_33690) - 0.9)), Value((num(({ const Value t62271 = P15_33692; ({ const Value t62272[] = {h4_33708}; invoke(t62271, NM(560), SITE(38812), t62272, uint32_t(1)); }); })) - 0.9)), Value(1.8), Value(1.8)}; invoke(t62269, NM(46), SITE(38813), t62270, uint32_t(4)); }); });
}
}
}
return undefined;
}
// store3 124190
Value f3940(Value K2_34533, Value P15_34534, double a2_34535, double w_34536, Value s2_34537, Value X_34538, Value z_34539) { Globals& G = *now_; 
Value f3_34540 = ({ const Value t64444[] = {K2_34533}; call(G.near6_3171, undefined, t64444, uint32_t(1)); }); const Value t64445 = K2_34533; needObject(t64445); Value L5_34541 = get(t64445, NM(207), SITE(39774)); Value c2_34542 = get(t64445, NM(186), SITE(39775)); const Value t64448 = listOf(({ Value t64447 = G.KONBINI_4019; element(t64447, ({ const Value t64446[] = {s2_34537, Value(4.0)}; call(G.mod2_3958, undefined, t64446, uint32_t(2)); })); })); Value name_34543 = element(t64448, 0.0); Value st6_34544 = element(t64448, 1.0); double h4_34545 = 3.7; Value n3_34546 = ({ const Value t64449[] = {K2_34533}; call(G.eve3_3904, undefined, t64449, uint32_t(1)); }); double on14_34547 = (0.25 + (0.75 * num(n3_34546)));
(void)({ const Value t64450 = P15_34534; ({ const Value t64451[] = {Value(a2_34535), Value(0.0), Value(w_34536), Value(h4_34545), ({ const Value t64452[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_34540, undefined, t64452, uint32_t(1)); })}; invoke(t64450, NM(476), SITE(39776), t64451, uint32_t(5)); }); });
if (less(n3_34546, Value(0.03), 1)) {
{
(void)({ const Value t64453 = c2_34542; invoke(t64453, NM(35), SITE(39777), nullptr, uint32_t(0)); });
(void)({ const Value t64454 = c2_34542; ({ const Value t64455[] = {({ const Value t64456 = P15_34534; ({ const Value t64457[] = {Value((a2_34535 + (w_34536 / 2.0)))}; invoke(t64456, NM(477), SITE(39778), t64457, uint32_t(1)); }); }), ({ const Value t64458 = P15_34534; ({ const Value t64459[] = {Value(0.0)}; invoke(t64458, NM(560), SITE(39779), t64459, uint32_t(1)); }); })}; invoke(t64454, NM(187), SITE(39780), t64455, uint32_t(2)); }); });
(void)({ const Value t64460 = c2_34542; ({ const Value t64461[] = {Value(1.0), Value(0.2)}; invoke(t64460, NM(188), SITE(39781), t64461, uint32_t(2)); }); });
(void)({ const Value t64462[] = {K2_34533, Value(0.0), Value(0.0), Value(((w_34536 * 0.75) * num(get(P15_34534, NM(302), SITE(39782))))), listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.5 * num(n3_34546)))}; call(G.glow3_3175, undefined, t64462, uint32_t(6)); });
(void)({ const Value t64463 = c2_34542; invoke(t64463, NM(40), SITE(39783), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t64464 = P15_34534; ({ const Value t64465[] = {Value((a2_34535 + 0.3)), Value(0.1), Value((w_34536 - 0.6)), Value(2.5), ({ const Value t64466 = K2_34533; ({ const Value t64467[] = {({ const Value t64468 = K2_34533; ({ const Value t64469[] = {({ const Value t64470 = K2_34533; ({ const Value t64471[] = {({ const Value t64472 = L5_34541; ({ const Value t64473[] = {listed({Value(112.0), Value(128.0), Value(136.0)})}; invoke(t64472, NM(193), SITE(39784), t64473, uint32_t(1)); }); }), get(L5_34541, NM(579), SITE(39785)), Value(0.2)}; invoke(t64470, NM(556), SITE(39786), t64471, uint32_t(3)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.25 + (0.72 * num(n3_34546))))}; invoke(t64468, NM(556), SITE(39787), t64469, uint32_t(3)); }); })}; invoke(t64466, NM(555), SITE(39788), t64467, uint32_t(1)); }); })}; invoke(t64464, NM(476), SITE(39789), t64465, uint32_t(5)); }); });
if (less(get(P15_34534, NM(302), SITE(39790)), Value(4.0), 1)) {
{
{ double e_34549 = 0.0;
for (; (e_34549 < 26.0); (e_34549 = (e_34549 + 1.0))) {
{
double x_34550 = ((a2_34535 + 0.6) + ((Jmod(e_34549, 13.0) * (w_34536 - 1.2)) / 13.0)); double y_34551 = (0.5 + (0.62 * double(i32((e_34549 / 13.0)) | i32(0.0))));
(void)({ const Value t64475 = P15_34534; ({ const Value t64476[] = {Value(x_34550), Value(y_34551), Value((((w_34536 - 1.2) / 13.0) * 0.8)), Value(0.42), ({ const Value t64477 = K2_34533; ({ const Value t64478[] = {({ const Value t64479 = K2_34533; ({ const Value t64480[] = {({ const Value t64481 = L5_34541; ({ const Value t64482[] = {({ Value t64483 = G.BAND_3891; element(t64483, Jmod(double(i32(num(add(Value((e_34549 * 5.0)), s2_34537))) & i32(255.0)), 9.0)); })}; invoke(t64481, NM(193), SITE(39791), t64482, uint32_t(1)); }); }), ({ Value t64484 = G.BAND_3891; element(t64484, Jmod(double(i32(num(add(Value((e_34549 * 5.0)), s2_34537))) & i32(255.0)), 9.0)); }), n3_34546}; invoke(t64479, NM(556), SITE(39792), t64480, uint32_t(3)); }); }), Value(0.75)}; invoke(t64477, NM(555), SITE(39793), t64478, uint32_t(2)); }); }), Value(false)}; invoke(t64475, NM(476), SITE(39794), t64476, uint32_t(6)); }); });
}
} }
{ double e_34552 = 0.0;
for (; (e_34552 < 5.0); (e_34552 = (e_34552 + 1.0))) {
(void)({ const Value t64486 = P15_34534; ({ const Value t64487[] = {Value((a2_34535 + (w_34536 * (0.06 + (0.13 * e_34552))))), Value(1.7), Value((w_34536 * 0.1)), Value(0.74), ({ const Value t64488 = K2_34533; ({ const Value t64489[] = {({ const Value t64490 = K2_34533; ({ const Value t64491[] = {({ const Value t64492 = L5_34541; ({ const Value t64493[] = {({ Value t64494 = listed({listed({Value(240.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(120.0), Value(110.0)}), listed({Value(250.0), Value(250.0), Value(246.0)}), listed({Value(140.0), Value(200.0), Value(220.0)}), listed({Value(240.0), Value(190.0), Value(150.0)})}); element(t64494, Jmod(double(i32(num(add(Value(e_34552), s2_34537))) & i32(7.0)), 5.0)); })}; invoke(t64492, NM(193), SITE(39795), t64493, uint32_t(1)); }); }), G.WHITE25_3884, Value((0.4 * num(n3_34546)))}; invoke(t64490, NM(556), SITE(39796), t64491, uint32_t(3)); }); })}; invoke(t64488, NM(555), SITE(39797), t64489, uint32_t(1)); }); }), Value(false)}; invoke(t64486, NM(476), SITE(39798), t64487, uint32_t(6)); }); });
} }
(void)({ const Value t64495 = P15_34534; ({ const Value t64496[] = {({ const Value t64497 = global(NM(122), SITE(39799)); ({ const Value t64498[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3941, "", 2, {Value(a2_34535), Value(w_34536)}, 2))}; invoke(t64497, NM(123), SITE(39800), t64498, uint32_t(2)); }); }), ({ const Value t64499[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_34540, undefined, t64499, uint32_t(1)); }), Value(1.0)}; invoke(t64495, NM(210), SITE(39801), t64496, uint32_t(3)); }); });
}
}
(void)({ const Value t64500 = P15_34534; ({ const Value t64501[] = {Value((a2_34535 + (w_34536 * 0.72))), Value(0.1), Value(2.0), Value(2.4), ({ const Value t64502 = K2_34533; ({ const Value t64503[] = {({ const Value t64504 = K2_34533; ({ const Value t64505[] = {({ const Value t64506 = L5_34541; ({ const Value t64507[] = {listed({Value(150.0), Value(164.0), Value(170.0)})}; invoke(t64506, NM(193), SITE(39802), t64507, uint32_t(1)); }); }), listed({Value(252.0), Value(254.0), Value(255.0)}), Value((0.3 + (0.7 * num(n3_34546))))}; invoke(t64504, NM(556), SITE(39803), t64505, uint32_t(3)); }); })}; invoke(t64502, NM(555), SITE(39804), t64503, uint32_t(1)); }); }), Value(true)}; invoke(t64500, NM(476), SITE(39805), t64501, uint32_t(6)); }); });
double bh_34548 = 0.98;
(void)({ const Value t64508 = st6_34544; ({ const Value t64509[] = {Value(function(w3942, "", 2, {P15_34534, Value(a2_34535), Value(h4_34545), Value(bh_34548), Value(w_34536), K2_34533, Value(on14_34547)}, 2))}; invoke(t64508, NM(21), SITE(39806), t64509, uint32_t(1)); }); });
(void)({ const Value t64510 = P15_34534; ({ const Value t64511[] = {Value((a2_34535 + (w_34536 * 0.1))), Value((h4_34545 - 1.02)), Value((w_34536 * 0.4)), Value(0.94), ({ const Value t64512[] = {K2_34533, element(st6_34544, 1.0), Value(on14_34547)}; call(G.lit6_3906, undefined, t64512, uint32_t(3)); }), Value(false)}; invoke(t64510, NM(476), SITE(39807), t64511, uint32_t(6)); }); });
(void)({ const Value t64513 = P15_34534; ({ const Value t64514[] = {name_34543, Value((a2_34535 + (w_34536 * 0.3))), Value((h4_34545 - 0.84)), Value(0.7), ({ const Value t64515 = K2_34533; ({ const Value t64516[] = {element(st6_34544, 0.0), Value(0.98)}; invoke(t64515, NM(555), SITE(39808), t64516, uint32_t(2)); }); })}; invoke(t64513, NM(39), SITE(39809), t64514, uint32_t(5)); }); });
(void)({ const Value t64517[] = {K2_34533, P15_34534, Value(a2_34535), Value((h4_34545 - 1.0)), Value(w_34536), Value(1.0), element(st6_34544, 0.0), Value(0.5)}; call(G.halo4_3909, undefined, t64517, uint32_t(8)); });
(void)({ const Value t64518 = P15_34534; ({ const Value t64519[] = {Value((a2_34535 - 0.1)), Value((h4_34545 - 0.06)), Value((w_34536 + 0.2)), Value(0.16), ({ const Value t64520[] = {listed({Value(210.0), Value(210.0), Value(206.0)})}; call(f3_34540, undefined, t64520, uint32_t(1)); })}; invoke(t64518, NM(476), SITE(39810), t64519, uint32_t(5)); }); });
{ double e_34557 = 0.0;
for (; (e_34557 < 4.0); (e_34557 = (e_34557 + 1.0))) {
(void)({ const Value t64522 = P15_34534; ({ const Value t64523[] = {Value(((a2_34535 + 0.5) + (e_34557 * 0.62))), Value(0.0), Value(0.55), Value(0.95), ({ const Value t64524[] = {({ Value t64525 = listed({listed({Value(98.0), Value(124.0), Value(83.0)}), listed({Value(70.0), Value(110.0), Value(170.0)}), listed({Value(196.0), Value(150.0), Value(60.0)}), listed({Value(150.0), Value(154.0), Value(158.0)})}); element(t64525, e_34557); })}; call(f3_34540, undefined, t64524, uint32_t(1)); }), Value(true)}; invoke(t64522, NM(476), SITE(39811), t64523, uint32_t(6)); }); });
} }
(void)f3825(K2_34533, P15_34534, Value((a2_34535 - 1.2)), s2_34537, MISSING);
if (!equal(z_34539, ({ 0.0; undefined; }))) {
{
if (less(({ const Value t64526[] = {s2_34537, Value(5.0)}; call(G.hash_268, undefined, t64526, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t64527[] = {K2_34533, add(add(X_34538, Value(a2_34535)), Value((w_34536 * 0.86))), Value((num(z_34539) - 0.4)), Value(1.0), s2_34537, Value(1.4), made(SHAPE(635), {TX(498)})}; call(G.crowd3_4014, undefined, t64527, uint32_t(7)); });
}
if (less(({ const Value t64528[] = {s2_34537, Value(6.0)}; call(G.hash_268, undefined, t64528, uint32_t(2)); }), Value(0.5), 0)) {
if (truthy(get(K2_34533, NM(1607), SITE(39812)))) { (void)({ const Value t64529 = P15_34534; ({ const Value t64530[] = {listed({listed({listed({Value((a2_34535 + 3.4)), Value(0.34)}), listed({Value((a2_34535 + 3.8)), Value(0.9)}), listed({Value((a2_34535 + 4.4)), Value(0.9)}), listed({Value((a2_34535 + 4.7)), Value(0.34)})})}), ({ const Value t64531[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(f3_34540, undefined, t64531, uint32_t(1)); }), Value(1.2)}; invoke(t64529, NM(210), SITE(39813), t64530, uint32_t(3)); }); });
 }
}
}
}
return undefined;
}
// cranes 124705
Value f3973(Value K2_34873, Value i_34874, Value T6_34875) { Globals& G = *now_; 
Value P15_34876 = ({ const Value t65560[] = {K2_34873, T6_34875}; call(G.at10_4012, undefined, t65560, uint32_t(2)); }); Value q2_34877 = ({ const Value t65561 = T6_34875; ({ const Value t65562[] = {listed({Value(206.0), Value(76.0), Value(58.0)})}; invoke(t65561, NM(559), SITE(40292), t65562, uint32_t(1)); }); }); Value w_34878 = ({ const Value t65563 = T6_34875; ({ const Value t65564[] = {listed({Value(224.0), Value(222.0), Value(214.0)})}; invoke(t65563, NM(559), SITE(40293), t65564, uint32_t(1)); }); }); double n3_34879 = 5.0;
(void)({ const Value t65565[] = {K2_34873, P15_34876, Value(140.0), T6_34875}; call(G.quay3_4025, undefined, t65565, uint32_t(4)); });
{ double e_34880 = 0.0;
for (; (e_34880 < 16.0); (e_34880 = (e_34880 + 1.0))) {
{ double k_34881 = 0.0;
for (; ({ double t65570 = k_34881; (t65570 < (1.0 + double(i32((num(({ const Value t65568 = T6_34875; ({ const Value t65569[] = {Value((30.0 + e_34880))}; invoke(t65568, NM(61), SITE(40294), t65569, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))); }); (k_34881 = (k_34881 + 1.0))) {
(void)({ const Value t65571 = P15_34876; ({ const Value t65572[] = {Value(((-120.0) + (e_34880 * 15.0))), Value((k_34881 * 2.6)), Value(14.0), Value(2.5), ({ const Value t65573 = T6_34875; ({ const Value t65574[] = {({ Value t65577 = G.BAND_3891; element(t65577, Jmod(double(i32(num(({ double t65576 = ({ double t65575 = (e_34880 * 3.0); (t65575 + (k_34881 * 5.0)); }); add(Value(t65576), get(i_34874, NM(492), SITE(40295))); }))) & i32(255.0)), 8.0)); })}; invoke(t65573, NM(559), SITE(40296), t65574, uint32_t(1)); }); }), Value(false)}; invoke(t65571, NM(476), SITE(40297), t65572, uint32_t(6)); }); });
} }
} }
{ double j_34882 = 0.0;
for (; (j_34882 < n3_34879); (j_34882 = (j_34882 + 1.0))) {
{
double a2_34883 = ({ double t65581 = ((j_34882 - 2.0) * 46.0); (t65581 + (12.0 * num(({ const Value t65579 = T6_34875; ({ const Value t65580[] = {Value(j_34882)}; invoke(t65579, NM(61), SITE(40298), t65580, uint32_t(1)); }); })))); }); double up6_34884 = (less(({ const Value t65582 = T6_34875; ({ const Value t65583[] = {Value((10.0 + j_34882))}; invoke(t65582, NM(61), SITE(40299), t65583, uint32_t(1)); }); }), Value(0.35), 0) ? 1.0 : 0.0); Value l_34885 = listed({listed({listed({Value((a2_34883 - 9.0)), Value(0.0)}), listed({Value((a2_34883 - 9.0)), Value(46.0)})}), listed({listed({Value((a2_34883 + 9.0)), Value(0.0)}), listed({Value((a2_34883 + 9.0)), Value(46.0)})}), listed({listed({Value((a2_34883 - 9.0)), Value(14.0)}), listed({Value((a2_34883 + 9.0)), Value(14.0)})}), listed({listed({Value((a2_34883 - 9.0)), Value(38.0)}), listed({Value((a2_34883 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_34883 - 9.0)), Value(14.0)}), listed({Value((a2_34883 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_34883 + 2.0)), Value(46.0)}), listed({Value((a2_34883 + 4.0)), Value(66.0)}), listed({Value((a2_34883 + 9.0)), Value(46.0)})}), (truthy(up6_34884) ? listed({listed({Value((a2_34883 - 9.0)), Value(44.0)}), listed({Value((a2_34883 - 30.0)), Value(84.0)}), listed({Value((a2_34883 + 3.0)), Value(66.0)})}) : listed({listed({Value((a2_34883 - 48.0)), Value(44.0)}), listed({Value((a2_34883 + 24.0)), Value(44.0)})})), (truthy(up6_34884) ? listed({listed({Value((a2_34883 + 24.0)), Value(44.0)}), listed({Value((a2_34883 - 9.0)), Value(44.0)})}) : listed({listed({Value((a2_34883 - 44.0)), Value(45.0)}), listed({Value((a2_34883 + 4.0)), Value(66.0)}), listed({Value((a2_34883 + 22.0)), Value(45.0)})}))});
(void)({ const Value t65584 = P15_34876; ({ const Value t65585[] = {l_34885, (truthy(double(i32(j_34882) & i32(1.0))) ? w_34878 : q2_34877), Value(Jmax(1.1, (1.5 * num(get(P15_34876, NM(302), SITE(40300))))))}; invoke(t65584, NM(210), SITE(40301), t65585, uint32_t(3)); }); });
if (!truthy(up6_34884)) {
{
double x_34886 = ((a2_34883 - 28.0) + (22.0 * std::sin(({ double t65586 = (num(get(K2_34873, NM(502), SITE(40302))) * 0.05); (t65586 + (j_34882 * 2.0)); })))); double y_34887 = (16.0 + (12.0 * std::sin(({ double t65587 = (num(get(K2_34873, NM(502), SITE(40303))) * 0.07); (t65587 + j_34882); }))));
(void)({ const Value t65588 = P15_34876; ({ const Value t65589[] = {listed({listed({listed({Value(x_34886), Value(44.0)}), listed({Value(x_34886), Value(y_34887)})})}), get(T6_34875, NM(49), SITE(40304)), Value(0.7)}; invoke(t65588, NM(210), SITE(40305), t65589, uint32_t(3)); }); });
(void)({ const Value t65590 = P15_34876; ({ const Value t65591[] = {Value((x_34886 - 5.0)), Value((y_34887 - 2.6)), Value(10.0), Value(2.5), ({ const Value t65592 = T6_34875; ({ const Value t65593[] = {({ Value t65594 = G.BAND_3891; element(t65594, Jmod(((j_34882 * 3.0) + 1.0), 8.0)); })}; invoke(t65592, NM(559), SITE(40306), t65593, uint32_t(1)); }); }), Value(false)}; invoke(t65590, NM(476), SITE(40307), t65591, uint32_t(6)); }); });
}
}
if (less(({ const Value t65595[] = {K2_34873}; call(G.eve3_3904, undefined, t65595, uint32_t(1)); }), Value(0.3), 1)) {
{
(void)({ const Value t65596 = T6_34875; ({ const Value t65597[] = {({ const Value t65598 = P15_34876; ({ const Value t65599[] = {Value((a2_34883 + 4.0))}; invoke(t65598, NM(477), SITE(40308), t65599, uint32_t(1)); }); }), ({ const Value t65600 = P15_34876; ({ const Value t65601[] = {Value(66.0)}; invoke(t65600, NM(560), SITE(40309), t65601, uint32_t(1)); }); }), Value(1.6)}; invoke(t65596, NM(66), SITE(40310), t65597, uint32_t(3)); }); });
(void)({ const Value t65602 = T6_34875; ({ const Value t65603[] = {({ const Value t65604 = P15_34876; ({ const Value t65605[] = {Value((a2_34883 - 9.0))}; invoke(t65604, NM(477), SITE(40311), t65605, uint32_t(1)); }); }), ({ const Value t65606 = P15_34876; ({ const Value t65607[] = {Value(44.0)}; invoke(t65606, NM(560), SITE(40312), t65607, uint32_t(1)); }); }), Value(1.4)}; invoke(t65602, NM(66), SITE(40313), t65603, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
Value w3973(const Call& c) { (void)c;  return Value(f3973(c[0], c[1], c[2])); }
// most2 128980
Value f4024(double x_35320, Value s2_35321, double h0_35322, double h1_35323, double k_35291, Value m3_35293, double k2_35292, double foot8_35298, double W9_35289, Value d_35296) { 
if ((h1_35323 <= h0_35322)) {
return null;
}
Value n4_35324 = construct(global(NM(679), SITE(40901)), nullptr, uint32_t(0)); double dx_35325 = Jmax(1.0, double(i32(((k_35291 * num(m3_35293)) * 0.22)) | i32(0.0))); double dy_35326 = Jmax(1.0, double(i32(((k2_35292 * num(m3_35293)) * 0.16)) | i32(0.0)));
Value best2_35327 = null;
{ double y_35328 = Jmax(0.0, (foot8_35298 - Jround(((h1_35323 * k2_35292) * num(m3_35293)))));
for (; ({ double t66647 = y_35328; (t66647 < (foot8_35298 - ((h0_35322 * k2_35292) * num(m3_35293)))); }); (void)(y_35328 = (y_35328 + dy_35326))) {
{ double e_35329 = 0.0;
for (; ({ double t66649 = e_35329; (t66649 < ((5.0 * k_35291) * num(m3_35293))); }); (void)(e_35329 = (e_35329 + dx_35325))) {
{
double X_35330 = (x_35320 + (num(s2_35321) * e_35329));
if (((X_35330 < 0.0) || (X_35330 >= W9_35289))) {
break;
}
double q2_35331 = (((y_35328 * W9_35289) + X_35330) * 4.0);
if ((less(element(d_35296, (q2_35331 + 3.0)), Value(200.0), 0) || (({ Value t66650 = element(d_35296, (q2_35331 + 2.0)); less(t66650, Value((num(element(d_35296, q2_35331)) - 8.0)), 1); }) && less(({ Value t66652 = ({ Value t66651 = element(d_35296, q2_35331); add(t66651, element(d_35296, (q2_35331 + 1.0))); }); add(t66652, element(d_35296, (q2_35331 + 2.0))); }), Value(290.0), 0)))) {
continue;
}
double id_35332 = ({ double t66654 = ({ double t66653 = double(int32_t(u32(double(i32(num(element(d_35296, q2_35331))) >> (u32(4.0) & 31))) << (u32(8.0) & 31))); double(i32(t66653) | i32(double(int32_t(u32(double(i32(num(element(d_35296, (q2_35331 + 1.0)))) >> (u32(4.0) & 31))) << (u32(4.0) & 31))))); }); double(i32(t66654) | i32(double(i32(num(element(d_35296, (q2_35331 + 2.0)))) >> (u32(4.0) & 31)))); });
Value v_35333 = ({ const Value t66655 = n4_35324; ({ const Value t66656[] = {Value(id_35332)}; invoke(t66655, NM(75), SITE(40902), t66656, uint32_t(1)); }); });
if (!truthy(v_35333)) {
(void)({ const Value t66657 = n4_35324; ({ const Value t66658[] = {Value(id_35332), (v_35333 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}))}; invoke(t66657, NM(76), SITE(40903), t66658, uint32_t(2)); }); });
}
(void)({ const Value t66659 = v_35333; const Value t66660 = Value(0.0); const Value t66661 = element(t66659, t66660); const Value t66662 = add(t66661, element(d_35296, q2_35331)); put(t66659, t66660, t66662); t66662; });
(void)({ const Value t66663 = v_35333; const Value t66664 = Value(1.0); const Value t66665 = element(t66663, t66664); const Value t66666 = add(t66665, element(d_35296, (q2_35331 + 1.0))); put(t66663, t66664, t66666); t66666; });
(void)({ const Value t66667 = v_35333; const Value t66668 = Value(2.0); const Value t66669 = element(t66667, t66668); const Value t66670 = add(t66669, element(d_35296, (q2_35331 + 2.0))); put(t66667, t66668, t66670); t66670; });
({ const Value t66671 = v_35333; const Value t66672 = Value(3.0); const Value t66673 = element(t66671, t66672); const double t66674 = (num(t66673) + 1.0); put(t66671, t66672, Value(t66674)); t66674; });
if ((!truthy(best2_35327) || ({ Value t66675 = element(v_35333, 3.0); less(t66675, element(best2_35327, 3.0), 1); }))) {
(void)(best2_35327 = v_35333);
}
}
} }
} }
return ({ const Value t66679 = best2_35327; !truthy(t66679) ? t66679 : listed({Value(({ Value t66676 = element(best2_35327, 0.0); (num(t66676) / num(element(best2_35327, 3.0))); })), Value(({ Value t66677 = element(best2_35327, 1.0); (num(t66677) / num(element(best2_35327, 3.0))); })), Value(({ Value t66678 = element(best2_35327, 2.0); (num(t66678) / num(element(best2_35327, 3.0))); }))}); });
}
// function 130619
Value w4312(const Call& c) { (void)c;   const double f3_37318 = num(c.fn->held_()[0]);  Value t_37319 = c[0]; 
return Value((num(t_37319) * f3_37318));
}
// function 132253
Value w4417(const Call& c) { (void)c;   const Value e_38184 = c.fn->held_()[0]; const Value s2_38185 = c.fn->held_()[1];  Value h4_38186 = c[0]; 
return Value((equal(get(h4_38186, NM(271), SITE(43947)), e_38184) && (std::fabs((num(get(h4_38186, NM(477), SITE(43948))) - num(s2_38185))) < 2.6)));
}
// way4 134934
Value f4512(double i_38855, double k_38856, Value X_38846) { 
Value a2_38857 = element(X_38846, i_38855); Value b_38858 = element(X_38846, k_38856);
if ((!truthy(a2_38857) || !truthy(b_38858))) {
return null;
}
double x_38859 = ({ Value t72265 = element(b_38858, 0.0); (num(t72265) - num(element(a2_38857, 0.0))); }); double z_38860 = ({ Value t72266 = element(b_38858, 2.0); (num(t72266) - num(element(a2_38857, 2.0))); }); double d_38861 = ({ const double t72267 = Jhypot(x_38859, z_38860); truthy(t72267) ? t72267 : 1.0; });
return listed({Value(((-z_38860) / d_38861)), Value((x_38859 / d_38861))});
}
// function 137389
Value w4593(const Call& c) { Globals& G = *now_; (void)c;   const Value l_39561 = c.fn->held_()[0]; const Value by3_39566 = c.fn->held_()[1]; const double G22_39564 = num(c.fn->held_()[2]); const Value box11_39562 = c.fn->held_()[3];  Value i_39579 = c[0]; Value n3_39580 = c[1]; 
Value s2_39581 = element(l_39561, i_39579);
{ double r4_39582 = 0.0; bool go4_39583 = true;
for (; (go4_39583 && (r4_39582 < 6.0)); (r4_39582 = (r4_39582 + 1.0))) {
{
(void)(go4_39583 = false);
{ double m3_39584 = 0.0;
for (; less(Value(m3_39584), n3_39580, 0); (m3_39584 = (m3_39584 + 1.0))) {
{
Value q2_39585 = element(l_39561, element(by3_39566, m3_39584));
if (!f4587(i_39579, element(by3_39566, m3_39584), box11_39562)) {
continue;
}
bool wide4_39586 = less(({ const Value t73613[] = {get(s2_39581, NM(321), SITE(45353)), get(s2_39581, NM(322), SITE(45354)), get(q2_39585, NM(321), SITE(45355)), get(q2_39585, NM(322), SITE(45356))}; call(G.cross4_4505, undefined, t73613, uint32_t(4)); }), Value(0.15), 1); bool deep4_39587 = less(({ const Value t73614[] = {get(s2_39581, NM(129), SITE(45357)), ({ Value t73615 = get(s2_39581, NM(129), SITE(45358)); add(t73615, get(s2_39581, NM(1074), SITE(45359))); }), get(q2_39585, NM(129), SITE(45360)), ({ Value t73616 = get(q2_39585, NM(129), SITE(45361)); add(t73616, get(q2_39585, NM(1074), SITE(45362))); })}; call(G.cross4_4505, undefined, t73614, uint32_t(4)); }), Value(0.15), 1);
if ((wide4_39586 && less(({ const Value t73617[] = {Value(({ double t73620 = ({ Value t73619 = ({ Value t73618 = get(s2_39581, NM(129), SITE(45363)); add(t73618, get(s2_39581, NM(1074), SITE(45364))); }); (num(t73619) - num(get(q2_39585, NM(129), SITE(45365)))); }); (t73620 - num(get(q2_39585, NM(1074), SITE(45366)))); }))}; call(G.abs10_4496, undefined, t73617, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t73621 = s2_39581; const Value t73623 = get(t73621, NM(1074), SITE(45367)); const Value t73624 = add(t73623, Value((less(get(s2_39581, NM(1074), SITE(45368)), Value(0.5), 1) ? (-G22_39564) : G22_39564))); set(t73621, NM(1074), t73624, SITE(45369)); t73624; });
(void)(go4_39583 = true);
}
}
if ((wide4_39586 && less(({ const Value t73625[] = {Value(({ Value t73626 = get(s2_39581, NM(129), SITE(45370)); (num(t73626) - num(get(q2_39585, NM(129), SITE(45371)))); }))}; call(G.abs10_4496, undefined, t73625, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t73627 = s2_39581; const Value t73629 = get(t73627, NM(129), SITE(45372)); const double t73630 = (num(t73629) - G22_39564); set(t73627, NM(129), Value(t73630), SITE(45373)); t73630; });
(void)({ const Value t73631 = s2_39581; const Value t73633 = get(t73631, NM(1074), SITE(45374)); const Value t73634 = add(t73633, Value(G22_39564)); set(t73631, NM(1074), t73634, SITE(45375)); t73634; });
(void)(go4_39583 = true);
}
}
if (((((wide4_39586 && deep4_39587) && !truthy(get(s2_39581, NM(565), SITE(45376)))) && !truthy(get(q2_39585, NM(565), SITE(45377)))) && less(({ const Value t73635[] = {Value(({ Value t73636 = get(s2_39581, NM(369), SITE(45378)); (num(t73636) - num(get(q2_39585, NM(369), SITE(45379)))); }))}; call(G.abs10_4496, undefined, t73635, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t73639 = ({ const Value t73637 = get(s2_39581, NM(124), SITE(45380)); ({ const Value t73638[] = {Value(function(w4594, "", 1, {s2_39581, Value(G22_39564)}, 2))}; invoke(t73637, NM(16), SITE(45381), t73638, uint32_t(1)); }); }); set(s2_39581, NM(124), t73639, SITE(45382)); t73639; });
(void)({ const Value t73640 = s2_39581; const Value t73642 = get(t73640, NM(369), SITE(45383)); const double t73643 = (num(t73642) - G22_39564); set(t73640, NM(369), Value(t73643), SITE(45384)); t73643; });
(void)(go4_39583 = true);
}
}
if ((deep4_39587 && less(({ const Value t73644[] = {Value(({ Value t73645 = get(s2_39581, NM(321), SITE(45385)); (num(t73645) - num(get(q2_39585, NM(321), SITE(45386)))); }))}; call(G.abs10_4496, undefined, t73644, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f4588(s2_39581, get(s2_39581, NM(321), SITE(45387)), G22_39564);
(void)({ const Value t73646 = s2_39581; const Value t73648 = get(t73646, NM(321), SITE(45388)); const Value t73649 = add(t73648, Value(G22_39564)); set(t73646, NM(321), t73649, SITE(45389)); t73649; });
(void)(go4_39583 = true);
}
}
if ((deep4_39587 && less(({ const Value t73650[] = {Value(({ Value t73651 = get(s2_39581, NM(322), SITE(45390)); (num(t73651) - num(get(q2_39585, NM(322), SITE(45391)))); }))}; call(G.abs10_4496, undefined, t73650, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f4588(s2_39581, get(s2_39581, NM(322), SITE(45392)), (-G22_39564));
(void)({ const Value t73652 = s2_39581; const Value t73654 = get(t73652, NM(322), SITE(45393)); const double t73655 = (num(t73654) - G22_39564); set(t73652, NM(322), Value(t73655), SITE(45394)); t73655; });
(void)(go4_39583 = true);
}
}
}
} }
}
} }
(void)({ const double t73657 = ({ Value t73656 = get(s2_39581, NM(322), SITE(45395)); (num(t73656) - num(get(s2_39581, NM(321), SITE(45396)))); }); set(s2_39581, NM(4), Value(t73657), SITE(45397)); t73657; });
return undefined;
}
// function 137463
Value w4597(const Call& c) { (void)c;     Value s2_39597 = c[0]; 
return Value(((equal(get(s2_39597, NM(1869), SITE(45519)), TX(500)) || equal(get(s2_39597, NM(1869), SITE(45520)), TX(1987))) || equal(get(s2_39597, NM(1869), SITE(45521)), TX(2299))));
}
// function 137606
Value w4611(const Call& c) { (void)c;     Value q2_39648 = c[0]; 
return get(q2_39648, NM(321), SITE(45576));
}
// up6 140499
double f4947(Value X_41747, Value hh_41728, double H7_41712, Value a0_41724, Value b0_41725) { 
return (f4942(X_41747, H7_41712, a0_41724, b0_41725) + 1.0);
}
Value w4947(const Call& c) { (void)c; const Value hh_41728 = c.fn->held_()[0]; const double H7_41712 = num(c.fn->held_()[1]); const Value a0_41724 = c.fn->held_()[2]; const Value b0_41725 = c.fn->held_()[3]; return Value(f4947(c[0], hh_41728, H7_41712, a0_41724, b0_41725)); }
// function 144682
Value w5181(const Call& c) { (void)c;     Value p_42990 = c[0]; 
return p_42990;
}
// rim4 144915
Value w5222(const Call& c) { (void)c;   const double N8_43329 = num(c.fn->held_()[0]); const Value M_2_43328 = c.fn->held_()[1];  Value f3_43336 = c[0]; Value dz_43337 = c[1]; Value t_43338 = c[2]; 
double a2_43339 = (((num(t_43338) / N8_43329) * 2.0) * M_PI); double c__43340 = std::cos(a2_43339); double i_43341 = std::sin(a2_43339);
return listed({({ Value t79751 = get(M_2_43328, NM(7), SITE(49432)); add(t79751, Value(((({ double t79750 = f5223(c__43340); (t79750 * num(get(M_2_43328, NM(4), SITE(49433)))); }) / 2.0) * num(f3_43336)))); }), ({ Value t79753 = get(M_2_43328, NM(8), SITE(49434)); add(t79753, Value(((({ double t79752 = f5223(i_43341); (t79752 * num(get(M_2_43328, NM(140), SITE(49435)))); }) / 2.0) * num(f3_43336)))); }), add(get(M_2_43328, NM(493), SITE(49436)), dz_43337)});
}
// function 145031
Value w5260(const Call& c) { (void)c;     Value q2_43513 = c[0]; 
return Value(equal(get(q2_43513, NM(83), SITE(49481)), TX(144)));
}
// function 154397
Value w5372(const Call& c) { (void)c;   const Value x_44404 = c.fn->held_()[0]; const Value P15_44419 = c.fn->held_()[1];  Value p_44436 = c[0]; Value n4_44437 = c[1]; 
return ({ const Value t81765 = x_44404; const Value t81766 = element(t81765, (truthy(n4_44437) ? TX(257) : TX(258))); ({ Arr* t81767 = array(1); spread(t81767, ({ Arr* t81768 = array(1); spread(t81768, p_44436); const Value t81768r = call(P15_44419, undefined, t81768->a, uint32_t(t81768->n)); keep(t81768); t81768r; })); const Value t81767r = call(t81766, t81765, t81767->a, uint32_t(t81767->n)); keep(t81767); t81767r; }); });
}
// touch2 156468
bool f5435(Value l_44755, double n3_44756, Value dt_44757, Value track3_44758, Value damage_44759, Value hit3_44760, double free4_44761) { Globals& G = *now_; if (missing(free4_44761)) free4_44761 = 2.0; 
(void)(G.FREE2_5201 = free4_44761);
(void)(G.T4_5198 = add(G.T4_5198, dt_44757));
{ double i_44763 = 1.0;
for (; (i_44763 < n3_44756); (i_44763 = (i_44763 + 1.0))) {
{
Value o_44764 = element(l_44755, i_44763);
double j_44765 = (i_44763 - 1.0);
while (((j_44765 >= 0.0) && ({ Value t82418 = get(element(l_44755, j_44765), NM(103), SITE(51213)); less(t82418, get(o_44764, NM(103), SITE(51214)), 1); }))) {
{
(void)({ double t82420 = (j_44765 + 1.0); ({ const Value t82419 = element(l_44755, j_44765); put(l_44755, Value(t82420), t82419); t82419; }); });
(j_44765 = (j_44765 - 1.0));
}
}
(void)({ const Value t82421 = o_44764; put(l_44755, Value((j_44765 + 1.0)), t82421); t82421; });
}
} }
bool any2_44762 = false;
{ double round14_44766 = 0.0;
for (; (round14_44766 < 4.0); (round14_44766 = (round14_44766 + 1.0))) {
{
bool more8_44767 = false;
{ double i_44768 = 0.0;
for (; (i_44768 < n3_44756); (i_44768 = (i_44768 + 1.0))) {
{
Value a2_44769 = element(l_44755, i_44768);
{ double j_44770 = (i_44768 + 1.0);
for (; (j_44770 < n3_44756); (j_44770 = (j_44770 + 1.0))) {
{
Value b_44771 = element(l_44755, j_44770); double ds_44772 = ({ Value t82425 = get(b_44771, NM(103), SITE(51215)); (num(t82425) - num(get(a2_44769, NM(103), SITE(51216)))); });
if ((ds_44772 > 26.0)) {
break;
}
double hs_44773 = (num(({ Value t82426 = get(a2_44769, NM(85), SITE(51217)); add(t82426, get(b_44771, NM(85), SITE(51218))); })) / 2.0); double ox_44774 = (hs_44773 - std::fabs(ds_44772));
if ((ox_44774 <= 0.0)) {
continue;
}
Value hw_44775 = ({ Value t82429 = ({ const Value t82427[] = {a2_44769}; call(G.halfWide_5194, undefined, t82427, uint32_t(1)); }); add(t82429, ({ const Value t82428[] = {b_44771}; call(G.halfWide_5194, undefined, t82428, uint32_t(1)); })); }); double dy_44776 = ({ Value t82430 = get(b_44771, NM(8), SITE(51219)); (num(t82430) - num(get(a2_44769, NM(8), SITE(51220)))); }); double oy_44777 = (num(hw_44775) - std::fabs(dy_44776));
if ((oy_44777 <= 0.0)) {
continue;
}
if (truthy(({ const Value t82431 = get(a2_44769, NM(2038), SITE(51221)); !truthy(t82431) ? t82431 : get(b_44771, NM(2038), SITE(51222)); }))) {
continue;
}
(void)(more8_44767 = (any2_44762 = true));
if (!truthy(round14_44766)) {
(void)f5437(a2_44769, b_44771, ds_44772, dy_44776, ox_44774, oy_44777, hs_44773, hw_44775, dt_44757, damage_44759, hit3_44760);
} else {
(void)f5440(a2_44769, b_44771, ds_44772, dy_44776, ox_44774, oy_44777, hs_44773, hw_44775, undefined);
}
}
} }
}
} }
{ double i_44778 = 0.0;
for (; (i_44778 < n3_44756); (i_44778 = (i_44778 + 1.0))) {
(void)({ Value t82433 = element(l_44755, i_44778); f5442(t82433, track3_44758, damage_44759, round14_44766); });
} }
if (!more8_44767) {
break;
}
}
} }
if (any2_44762) {
(void)f5443(l_44755, n3_44756);
}
return any2_44762;
}
// function 170958
Value w5562(const Call& c) { (void)c;   const Value c2_45621 = c.fn->held_()[0];  Value g_45622 = c[0]; 
return Value(({ Value t83935 = get(g_45622, NM(1137), SITE(52611)); !equal(t83935, get(c2_45621, NM(80), SITE(52612))); }));
}
// heard 170639
Value f5598(Value s2_45734) { 
return ({ const Value t84255 = get(get(s2_45734, NM(2143), SITE(52966)), NM(817), SITE(52967)); truthy(t84255) ? t84255 : Value(object()); });
}
// function 170743
Value w5623(const Call& c) { (void)c;   const Value d_45788 = c.fn->held_()[0];  Value g_45792 = c[0]; 
return Value(({ Value t84401 = get(g_45792, NM(1137), SITE(53097)); !equal(t84401, get(d_45788, NM(80), SITE(53098))); }));
}
// run9 172041
Value w5692(const Call& c) { (void)c;     Value v_46001 = c[0]; Value a2_46002 = restArgs(c, 1); 
return (equal(Value(kindOf(v_46001)), TX(543)) ? ({ Arr* t84914 = array(1); spread(t84914, a2_46002); const Value t84914r = call(v_46001, undefined, t84914->a, uint32_t(t84914->n)); keep(t84914); t84914r; }) : v_46001);
}
// function 172320
Value w5726(const Call& c) { (void)c;   const Value may_46065 = c.fn->held_()[0]; const Value s2_46115 = c.fn->held_()[1]; const Value D11_46039 = c.fn->held_()[2]; const Value stamp3_46042 = c.fn->held_()[3]; const Value ready7_46052 = c.fn->held_()[4];  Value c2_46127 = c[0]; 
return Value(!truthy(f5713(s2_46115, c2_46127, D11_46039, stamp3_46042, ready7_46052)));
}
// function 175477
Value w5988(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46981 = c.fn->held_()[0];  Value c2_47033 = c[0]; 
return ({ const Value t88611[] = {s2_46981, ({ Obj* t88612 = object(1); copyInto(t88612, c2_47033); Value{t88612}; })}; call(G.guard_5968, undefined, t88611, uint32_t(2)); });
}
// sky3 176228
Value f6008(Value a2_47096, Value b_47097, Value p2_47087, double x02_47081, double y02_47082, double W9_47079, double H7_47080) { 
return ({ const Value t88895 = p2_47087; ({ const Value t88896[] = {Value(x02_47081), Value(y02_47082), Value(W9_47079), Value(H7_47080), ({ const Value t88897 = p2_47087; ({ const Value t88898[] = {Value(0.0), Value(y02_47082), Value(0.0), Value((y02_47082 + H7_47080)), listed({Value(0.0), b_47097}), listed({Value(1.0), a2_47096})}; invoke(t88897, NM(127), SITE(57382), t88898, uint32_t(6)); }); }), Value(0.0)}; invoke(t88895, NM(61), SITE(57383), t88896, uint32_t(6)); }); });
}
// dim15 176388
Value f6019(Value c2_47161, Value d_47150) { Globals& G = *now_; 
return ({ const Value t88950[] = {({ const Value t88951 = c2_47161; ({ const Value t88952[] = {Value(function(w6020, "", 1, {d_47150}, 2))}; invoke(t88951, NM(16), SITE(57412), t88952, uint32_t(1)); }); })}; call(G.css9_5994, undefined, t88950, uint32_t(1)); });
}
Value w6019(const Call& c) { (void)c; const Value d_47150 = c.fn->held_()[0]; return Value(f6019(c[0], d_47150)); }
// function 176624
Value w6056(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47297 = c[0]; 
return ({ const Value t89259[] = {p2_47297}; call(G.radio_2446, undefined, t89259, uint32_t(1)); });
}
// function 177541
Value w6128(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47547 = c.fn->held_()[0];  Value p2_47553 = c[0]; 
return ({ const Value t89773[] = {p2_47553, made(SHAPE(1013), {Value(less(t_47547, Value(1.0), 1))})}; call(G.pan2_2462, undefined, t89773, uint32_t(2)); });
}
// function 179238
Value w6268(const Call& c) { (void)c;   const double c2_48045 = num(c.fn->held_()[0]); const Value W9_48049 = c.fn->held_()[1];  Value n3_48060 = c[0]; Value k_48061 = c[1]; 
return ({ Value t91187 = add(TX(4497), k_48061); double t91188 = ((c2_48045 - 0.3) + (num(k_48061) * 0.38)); f6267(t91187, t91188, 1.93, TX(596), made(SHAPE(286), {listed({Value(0.34), Value(0.2)})}), W9_48049); });
}
// silence 180993
Value f6419(Value c2_48476, Value d_48477) { 
const Value t92379 = c2_48476; needObject(t92379); Value P15_48478 = get(t92379, NM(876), SITE(59327)); Value G22_48479 = get(t92379, NM(703), SITE(59328)); bool v_48480 = equal(get(d_48477, NM(152), SITE(59329)), TX(4685)); Value X_48481 = ({ Value t92380 = get(G22_48479, NM(166), SITE(59330)); add(t92380, Value((equal(get(d_48477, NM(152), SITE(59331)), TX(2747)) ? 0.95 : 0.45))); }); bool hall5_48482 = equal(get(c2_48476, NM(673), SITE(59332)), TX(3160)); double len3_48483 = 7.5; bool mute_48484 = (v_48480 || equal(get(d_48477, NM(152), SITE(59333)), TX(2747)));
return made(SHAPE(1062), {Value(len3_48483), Value((mute_48484 ? 0.0 : (len3_48483 - 0.1))), (mute_48484 ? null : listed({Value(0.62)})), (equal(get(d_48477, NM(152), SITE(59337)), TX(4699)) ? listed({Value((num(add(add(Value((num(get(G22_48479, NM(394), SITE(59334))) - 1.1)), X_48481), Value(1.1))) / 2.0)), Value(1.15), Value(1.0)}) : (hall5_48482 ? listed({Value((num(add(add(get(G22_48479, NM(394), SITE(59335)), X_48481), Value(1.2))) / 2.0)), Value(1.15), Value(1.75)}) : listed({Value((num(add(add(get(G22_48479, NM(394), SITE(59336)), X_48481), Value(1.2))) / 2.0)), Value(1.15), Value(1.3)}))), Value(array()), Value(array()), Value(function(w6420, "at", 1, {X_48481, Value(v_48480), d_48477, G22_48479}, 2))});
}
// function 181074
Value w6452(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48576 = c.fn->held_()[0];  Value p2_48582 = c[0]; 
return ({ const Value t92508[] = {p2_48582, made(SHAPE(1069), {Value(1.0), t_48576, Value(1.0)})}; call(G.hung_2481, undefined, t92508, uint32_t(2)); });
}
// corner4 181093
Value f6456(Value c2_48595) { Globals& G = *now_; 
const Value t92541 = c2_48595; needObject(t92541); Value P15_48596 = get(t92541, NM(876), SITE(59443)); Value G22_48597 = get(t92541, NM(703), SITE(59444)); double hit3_48598 = 1.7; double len3_48600 = 12.6; Value C7_48601 = add(get(G22_48597, NM(186), SITE(59445)), Value(0.3)); Value d_48602 = ({ const Value t92542[] = {TX(4719), C7_48601, made(SHAPE(1078), {Value(4.2), Value(1.0), made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6036, t92542, uint32_t(3)); });
(void)({ const Value t92545 = ({ const Value t92543 = d_48602; ({ const Value t92544[] = {add(get(G22_48597, NM(166), SITE(59446)), Value(0.25)), Value(1.0)}; invoke(t92543, NM(1127), SITE(59447), t92544, uint32_t(2)); }); }); ({ const Value t92546[] = {Value((-1.0))}; invoke(t92545, NM(169), SITE(59448), t92546, uint32_t(1)); }); });
Value wave2_48603 = get(d_48602, NM(174), SITE(59449));
(void)({ const Value t92555 = ({ const Value t92553 = ({ const Value t92551 = ({ const Value t92549 = ({ const Value t92547 = d_48602; ({ const Value t92548[] = {TX(1413), Value(1.6)}; invoke(t92547, NM(1131), SITE(59450), t92548, uint32_t(2)); }); }); ({ const Value t92550[] = {TX(1442), Value(1.0)}; invoke(t92549, NM(1131), SITE(59451), t92550, uint32_t(2)); }); }); ({ const Value t92552[] = {TX(1234), Value(1.8)}; invoke(t92551, NM(1131), SITE(59452), t92552, uint32_t(2)); }); }); ({ const Value t92554[] = {TX(1237), Value(9.0)}; invoke(t92553, NM(1131), SITE(59453), t92554, uint32_t(2)); }); }); invoke(t92555, NM(101), SITE(59454), nullptr, uint32_t(0)); });
return made(SHAPE(1076), {Value(len3_48600), Value(function(w6458, "view", 1, {P15_48596}, 2)), listed({listed({Value(8.2), TX(3051), TX(4720)})}), listed({listed({Value(0.0), TX(4721), Value(0.0), Value(0.6), Value(hit3_48598)}), listed({Value(hit3_48598), TX(4710), Value(4.0), Value(0.2)}), listed({Value((hit3_48598 + 0.01)), TX(4722), Value(4.0), Value(0.15)}), listed({add(wave2_48603, Value(0.2)), TX(1419), Value(4.0)})}), Value(function(w6459, "at", 1, {Value(hit3_48598), d_48602, P15_48596, G22_48597}, 0))});
}
Value w6456(const Call& c) { (void)c;  return Value(f6456(c[0])); }
// function 181685
Value w6593(const Call& c) { Globals& G = *now_; (void)c;   const Value y_49105 = c.fn->held_()[0]; const double F6_49095 = num(c.fn->held_()[1]);  Value p2_49111 = c[0]; 
return ({ const Value t93495[] = {p2_49111, Value((num(y_49105) - F6_49095))}; call(G.boxjack_2433, undefined, t93495, uint32_t(2)); });
}
// hand2 184358
Value f6687(Value a2_49520, Value b_49521, Value t_49522, Value t0_49523, Value what_49524) { Globals& G = *now_; 
Value u_49525 = ({ const Value t94231[] = {t_49522, t0_49523, add(t0_49523, Value(0.9))}; call(G.S41_6339, undefined, t94231, uint32_t(3)); }); Value x_49526 = ({ const Value t94232[] = {({ Value t94233 = get(a2_49520, NM(7), SITE(60548)); add(t94233, Value((0.4 * num(get(a2_49520, NM(370), SITE(60549)))))); }), ({ Value t94234 = get(b_49521, NM(7), SITE(60550)); add(t94234, Value((0.4 * num(get(b_49521, NM(370), SITE(60551)))))); }), u_49525}; call(G.mix29_6336, undefined, t94232, uint32_t(3)); });
for (Walk t94235(listed({listed({a2_49520, Value((less(t_49522, Value((num(t0_49523) - 0.5)), 1) && less(t_49522, add(t0_49523, Value(1.0)), 0)))}), listed({b_49521, Value((less(t_49522, Value((num(t0_49523) - 0.2)), 1) && less(t_49522, add(t0_49523, Value(1.5)), 0)))})})); t94235.next();) { const Value t94236 = listOf(t94235.now()); Value m3_49527 = element(t94236, 0.0); Value k_49528 = element(t94236, 1.0);
if (truthy(k_49528)) {
{
(void)({ const Value t94237 = TX(500); set(m3_49527, NM(361), t94237, SITE(60552)); t94237; });
(void)f6109(m3_49527, (((less(u_49525, Value(0.0), 1) && less(u_49525, Value(1.0), 0)) || equal(m3_49527, (less(u_49525, Value(0.5), 0) ? a2_49520 : b_49521))) ? x_49526 : ({ Value t94238 = get(m3_49527, NM(7), SITE(60553)); add(t94238, Value((0.4 * num(get(m3_49527, NM(370), SITE(60554)))))); })), Value(1.12), undefined);
}
}
}
return ((less(t_49522, Value((num(t0_49523) - 0.5)), 1) && less(t_49522, add(t0_49523, Value(1.4)), 0)) ? Value(function(w6688, "", 1, {x_49526, what_49524}, 2)) : null);
}
// function 184419
Value w6700(const Call& c) { (void)c;   const Value G22_49559 = c.fn->held_()[0]; const Value d_49557 = c.fn->held_()[1]; const Value t_49576 = c.fn->held_()[2];  Value p2_49586 = c[0]; 
return f6669(p2_49586, G22_49559, get(d_49557, NM(302), SITE(60650)), t_49576);
}
// fingerTime 333
Value w6973(const Call& c) { (void)c;     Value e_50484 = c[0]; 
return ({ const Value t97923 = ({ Value t97921; t97921 = ({ const Value t97922 = get(e_50484, NM(2682), SITE(64284)); if (t97922.none()) goto L97920; get(t97922, NM(2674), SITE(64285)); }); L97920: t97921; }); truthy(t97923) ? t97923 : get(e_50484, NM(2673), SITE(64286)); });
}
// draw 1277
Value w7118(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_51071 = c[0]; 
Value x_51072 = ({ const Value t99243 = get(self, NM(103), SITE(65537)); invoke(t99243, NM(1285), SITE(65538), nullptr, uint32_t(0)); });
if ((!truthy(x_51072) || !truthy(get(self, NM(685), SITE(65539))))) {
return undefined;
}
const Value t99244 = get(self, NM(103), SITE(65540)); needObject(t99244); Value w_51073 = get(t99244, NM(4), SITE(65541)); Value h4_51074 = get(t99244, NM(140), SITE(65542)); double lh_51075 = (num(h4_51074) / num(lengthOf(get(self, NM(685), SITE(65543)), SITE(65544)))); double L5_51076 = 0.0; double R6_51077 = ((lh_51075 < 40.0) ? 84.0 : 62.0); double W9_51078 = (num(w_51073) - R6_51077);
(void)({ const Value t99245 = get(self, NM(103), SITE(65545)); ({ const Value t99246[] = {Value(function(w7119, "", 1, {Value(L5_51076), Value(lh_51075), w_51073, Value(R6_51077), Value(W9_51078), h4_51074, self}, 2))}; invoke(t99245, NM(1963), SITE(65546), t99246, uint32_t(1)); }); });
double cnt_51079 = ({ Value t99247 = get(self, NM(495), SITE(65547)); Jmin(num(t99247), num(get(self, NM(126), SITE(65548)))); }); double dx_51080 = (W9_51078 / (num(get(self, NM(126), SITE(65549))) - 1.0));
(void)({ const Value t99248 = get(self, NM(685), SITE(65550)); ({ const Value t99249[] = {Value(function(w7121, "", 2, {Value(lh_51075), x_51072, Value(cnt_51079), Value(W9_51078), Value(dx_51080), t_51071, w_51073, self}, 2))}; invoke(t99248, NM(21), SITE(65551), t99249, uint32_t(1)); }); });
return undefined;
}
// vmax 1509
Value f7153(Value D11_51262, Value TOP17_51240, Value bodyOf3_51230) { 
Value own9_51263 = ({ const Value t99575 = element(TOP17_51240, ({ const Value t99574[] = {get(get(D11_51262, NM(1137), SITE(65811)), NM(495), SITE(65812))}; call(bodyOf3_51230, undefined, t99574, uint32_t(1)); })); truthy(t99575) ? t99575 : Value(0.0); }); Value v_51264 = ({ const Value t99576 = get(get(D11_51262, NM(1137), SITE(65813)), NM(2525), SITE(65814)); truthy(t99576) ? t99576 : Value(200.0); });
return (truthy(({ const Value t99577 = own9_51263; !truthy(t99577) ? t99577 : Value(less(v_51264, Value((num(own9_51263) * 1.02)), 2)); })) ? own9_51263 : Value((std::ceil(((num(v_51264) * 1.12) / 20.0)) * 20.0)));
}
// max 2345
Value w7221(const Call& c) { (void)c;      
return Value(9000.0);
}
// back 3075
Value w7283(const Call& c) { (void)c; Value self = c.self;  const Value figured_51248 = c.fn->held_()[0]; const Value U2_51229 = c.fn->held_()[1]; const Value clk2_51218 = c.fn->held_()[2]; const Value TOP17_51240 = c.fn->held_()[3]; const Value bodyOf3_51230 = c.fn->held_()[4];  Value p_52155 = c[0]; Value S44_52156 = c[1]; Value D11_52157 = c[2]; 
Value W9_52158 = TX(6020); Value st6_52159 = made(SHAPE(1269), {Value(0.74), Value(0.14), Value(0.6)});
(void)({ const Value t101896 = p_52155; ({ const Value t101897[] = {row({-190.0, 88.0, -188.0, -74.0, -176.0, -90.0, 176.0, -90.0, 188.0, -74.0, 190.0, 88.0}), listed({Value(8.0), Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(8.0)}), ({ const Value t101898 = p_52155; ({ const Value t101899[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(88.0), TX(6021), TX(5886), TX(5962)}; invoke(t101898, NM(335), SITE(67166), t101899, uint32_t(7)); }); }), TX(5890), Value(1.4)}; invoke(t101896, NM(581), SITE(67167), t101897, uint32_t(5)); }); });
(void)({ const Value t101900 = get(p_52155, NM(7), SITE(67168)); ({ const Value t101901[] = {listed({Value(3.0), Value(2.4)})}; invoke(t101900, NM(445), SITE(67169), t101901, uint32_t(1)); }); });
(void)({ const Value t101902 = TX(6022); set(get(p_52155, NM(7), SITE(67170)), NM(289), t101902, SITE(67171)); t101902; });
(void)({ const double t101903 = 0.8; set(get(p_52155, NM(7), SITE(67172)), NM(290), Value(t101903), SITE(67173)); t101903; });
(void)({ const Value t101904 = get(p_52155, NM(7), SITE(67174)); ({ const Value t101905[] = {Value((-183.0)), Value((-82.0)), Value(366.0), Value(163.0)}; invoke(t101904, NM(637), SITE(67175), t101905, uint32_t(4)); }); });
(void)({ const Value t101906 = get(p_52155, NM(7), SITE(67176)); ({ const Value t101907[] = {Value(array())}; invoke(t101906, NM(445), SITE(67177), t101907, uint32_t(1)); }); });
(void)({ const Value t101908 = p_52155; ({ const Value t101909[] = {Value((-177.0)), Value((-75.0)), Value(354.0), Value(149.0), Value(5.0), TX(5527), TX(6023), Value(1.0)}; invoke(t101908, NM(476), SITE(67178), t101909, uint32_t(8)); }); });
for (Walk t101910(({ Arr* t101912 = array(3); t101912->push(listed({Value((-57.0)), Value(14.0), Value(56.0)})); t101912->push(listed({Value(57.0), Value(14.0), Value(56.0)})); spread(t101912, ({ const Value t101913 = get(self, NM(1253), SITE(67179)); ({ const Value t101914[] = {Value(function(w7284, "", 1, {}, 2))}; invoke(t101913, NM(16), SITE(67180), t101914, uint32_t(1)); }); })); Value{t101912}; })); t101910.next();) { const Value t101911 = listOf(t101910.now()); Value x_52161 = element(t101911, 0.0); Value y_52162 = element(t101911, 1.0); Value r4_52163 = element(t101911, 2.0);
{
(void)({ const Value t101915 = p_52155; ({ const Value t101916[] = {x_52161, y_52162, r4_52163, Value(1.4), TX(6024)}; invoke(t101915, NM(48), SITE(67181), t101916, uint32_t(5)); }); });
(void)({ const Value t101917 = p_52155; ({ const Value t101918[] = {x_52161, y_52162, Value((num(r4_52163) - 1.0)), TX(5773)}; invoke(t101917, NM(349), SITE(67182), t101918, uint32_t(4)); }); });
}
}
(void)({ const Value t101919 = p_52155; ({ const Value t101920[] = {S44_52156, Value((num(get(S44_52156, NM(24), SITE(67183))) - 500.0)), get(S44_52156, NM(24), SITE(67184)), Value(50.4), Value(4.0), TX(6025)}; invoke(t101919, NM(1112), SITE(67185), t101920, uint32_t(6)); }); });
(void)({ const Value t101921 = p_52155; ({ const Value t101922[] = {S44_52156, get(S44_52156, NM(24), SITE(67186)), get(S44_52156, NM(130), SITE(67187)), Value(50.4), Value(4.0), TX(5951)}; invoke(t101921, NM(1112), SITE(67188), t101922, uint32_t(6)); }); });
(void)({ const Value t101923 = p_52155; ({ const Value t101924[] = {S44_52156, Value(53.0), made(SHAPE(1324), {listed({Value(8.0), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W9_52158, W9_52158, TX(6016)}), Value(5.0), TX(5795)})}; invoke(t101923, NM(2733), SITE(67189), t101924, uint32_t(3)); }); });
(void)({ const Value t101925 = p_52155; ({ const Value t101926[] = {S44_52156, Value(36.0), Value(8.4), W9_52158, made(SHAPE(1296), {({ Obj* t101927 = object(2); copyInto(t101927, st6_52159); t101927->put(NM(4), Value(0.6)); Value{t101927}; }), TX(5795)})}; invoke(t101925, NM(2734), SITE(67190), t101926, uint32_t(5)); }); });
(void)({ const Value t101928 = p_52155; ({ const Value t101929[] = {add(add(TX(5534), get(S44_52156, NM(2735), SITE(67191))), TX(6026)), Value(57.0), Value(32.0), Value(6.0), TX(5950), made(SHAPE(1299), {Value(40.0)})}; invoke(t101928, NM(440), SITE(67192), t101929, uint32_t(6)); }); });
(void)({ const Value t101930[] = {p_52155, Value((-57.0)), Value(14.0), Value(53.0), f7153(D11_52157, TOP17_51240, bodyOf3_51230), made(SHAPE(1323), {Value((-125.0)), Value(125.0), Value(80.0), Value(7.4), st6_52159, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.68), Value(0.3)})}; call(figured_51248, undefined, t101930, uint32_t(6)); });
(void)({ const Value t101931 = p_52155; ({ const Value t101932[] = {get(U2_51229, NM(126), SITE(67193)), Value((-57.0)), Value(32.0), Value(6.4), TX(5950)}; invoke(t101931, NM(440), SITE(67194), t101932, uint32_t(5)); }); });
for (Walk t101933(({ const Value t101936 = get(self, NM(1253), SITE(67195)); invoke(t101936, NM(71), SITE(67196), nullptr, uint32_t(0)); })); t101933.next();) { const Value t101934 = listOf(t101933.now()); Value i_52164 = element(t101934, 0.0); const Value t101935 = listOf(element(t101934, 1.0)); Value X_52165 = element(t101935, 0.0); Value y_52166 = element(t101935, 1.0); Value n3_52167 = element(t101935, 2.0); Value a2_52168 = element(t101935, 3.0); Value b_52169 = element(t101935, 4.0); Value r4_52170 = element(t101935, 5.0);
{
double f3_52171 = (num(r4_52170) / 26.0);
{ double k_52172 = 0.0;
for (; (k_52172 <= 8.0); (k_52172 = (k_52172 + 1.0))) {
{
Value w_52173 = ({ const Value t101938[] = {Value(((-120.0) + (30.0 * k_52172)))}; call(clk2_51218, undefined, t101938, uint32_t(1)); }); double c2_52174 = std::cos(num(w_52173)); double s2_52175 = std::sin(num(w_52173)); bool q2_52176 = (Jmod(k_52172, 4.0) == 0.0);
(void)({ const Value t101939 = p_52155; ({ const Value t101940[] = {(((equal(i_52164, Value(1.0)) || equal(i_52164, Value(3.0))) ? (k_52172 == 8.0) : (k_52172 == 0.0)) ? TX(5954) : W9_52158), Value((q2_52176 ? 1.9 : 1.0)), add(X_52165, Value((c2_52174 * num(r4_52170)))), add(y_52166, Value((s2_52175 * num(r4_52170)))), add(X_52165, Value(((c2_52174 * (q2_52176 ? 20.0 : 22.6)) * f3_52171))), add(y_52166, Value(((s2_52175 * (q2_52176 ? 20.0 : 22.6)) * f3_52171)))}; invoke(t101939, NM(49), SITE(67197), t101940, uint32_t(6)); }); });
}
} }
if (equal(a2_52168, TX(2091))) {
{
(void)({ const Value t101941 = p_52155; ({ const Value t101942[] = {a2_52168, Value((num(X_52165) - 13.6)), add(y_52166, Value(11.0)), Value(7.0), W9_52158, made(SHAPE(185), {Value(5.0)})}; invoke(t101941, NM(440), SITE(67198), t101942, uint32_t(6)); }); });
(void)({ const Value t101943 = p_52155; ({ const Value t101944[] = {b_52169, add(X_52165, Value(13.6)), add(y_52166, Value(11.0)), Value(7.0), W9_52158, made(SHAPE(185), {Value(5.0)})}; invoke(t101943, NM(440), SITE(67199), t101944, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t101945 = p_52155; ({ const Value t101946[] = {a2_52168, Value((num(X_52165) - (13.6 * f3_52171))), add(y_52166, Value((14.0 * f3_52171))), Value(6.0), W9_52158, made(SHAPE(1315), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_52171))})}; invoke(t101945, NM(2732), SITE(67200), t101946, uint32_t(6)); }); });
(void)({ const Value t101947 = p_52155; ({ const Value t101948[] = {b_52169, add(X_52165, Value((13.6 * f3_52171))), add(y_52166, Value((14.0 * f3_52171))), Value(6.0), W9_52158, made(SHAPE(1315), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_52171))})}; invoke(t101947, NM(2732), SITE(67201), t101948, uint32_t(6)); }); });
}
}
(void)({ const Value t101949 = p_52155; ({ const Value t101950[] = {({ const Value t101951 = n3_52167; truthy(t101951) ? t101951 : TX(4146); }), X_52165, add(y_52166, Value((21.5 * f3_52171))), Value(5.0), TX(5950), made(SHAPE(1314), {Value(22.0), Value(4.0)})}; invoke(t101949, NM(440), SITE(67202), t101950, uint32_t(6)); }); });
}
}
return undefined;
}
// back 3256
Value w7300(const Call& c) { (void)c; Value self = c.self;  const Value figured_51248 = c.fn->held_()[0]; const Value U2_51229 = c.fn->held_()[1]; const Value clk2_51218 = c.fn->held_()[2]; const Value TOP17_51240 = c.fn->held_()[3]; const Value bodyOf3_51230 = c.fn->held_()[4];  Value p_52279 = c[0]; Value S44_52280 = c[1]; Value D11_52281 = c[2]; 
Value W9_52282 = TX(6047); Value st6_52283 = made(SHAPE(1269), {Value(0.56), Value(0.14), Value(0.8)});
(void)({ const Value t102176 = p_52279; ({ const Value t102177[] = {row({-178.0, 82.0, -174.0, -62.0, -160.0, -78.0, 160.0, -78.0, 174.0, -62.0, 178.0, 82.0, 166.0, 92.0, -166.0, 92.0}), listed({Value(10.0), Value(18.0), Value(18.0), Value(18.0), Value(18.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t102178 = p_52279; ({ const Value t102179[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(92.0), TX(5837), TX(5988), TX(5985)}; invoke(t102178, NM(335), SITE(67319), t102179, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t102176, NM(581), SITE(67320), t102177, uint32_t(5)); }); });
(void)({ const Value t102180 = p_52279; ({ const Value t102181[] = {row({-122.0, 76.0, -118.0, -60.0, -110.0, -68.0, 110.0, -68.0, 118.0, -60.0, 122.0, 76.0, 114.0, 82.0, -114.0, 82.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5699), TX(5517), Value(1.2)}; invoke(t102180, NM(581), SITE(67321), t102181, uint32_t(5)); }); });
for (Walk t102182(listed({Value((-1.0)), Value(1.0)})); t102182.next();) { Value s2_52284 = t102182.now();
{
double X_52285 = (num(s2_52284) * 147.0);
(void)({ const Value t102183 = p_52279; ({ const Value t102184[] = {Value((X_52285 - 22.0)), Value((-68.0)), Value(44.0), Value(150.0), Value(10.0), ({ const Value t102185 = p_52279; ({ const Value t102186[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(82.0), TX(6021), TX(6048), TX(6049)}; invoke(t102185, NM(335), SITE(67322), t102186, uint32_t(7)); }); }), TX(1913), Value(1.0)}; invoke(t102183, NM(476), SITE(67323), t102184, uint32_t(8)); }); });
(void)({ const Value t102187 = p_52279; ({ const Value t102188[] = {Value(X_52285), Value((-32.0)), Value(18.6), TX(5527)}; invoke(t102187, NM(349), SITE(67324), t102188, uint32_t(4)); }); });
(void)({ const Value t102189 = p_52279; ({ const Value t102190[] = {Value(X_52285), Value((-32.0)), Value(17.6), Value(1.4), TX(6050)}; invoke(t102189, NM(48), SITE(67325), t102190, uint32_t(5)); }); });
{ double k_52286 = (-2.0);
for (; (k_52286 <= 2.0); (k_52286 = (k_52286 + 1.0))) {
{
double h4_52287 = std::sqrt((256.0 - (({ double t102192 = k_52286; (t102192 * k_52286); }) * 36.0)));
(void)({ const Value t102193 = p_52279; ({ const Value t102194[] = {TX(6024), Value(2.0), Value((X_52285 - (h4_52287 * 0.96))), Value((((-32.0) + (k_52286 * 6.0)) - 3.0)), Value((X_52285 + (h4_52287 * 0.96))), Value((((-32.0) + (k_52286 * 6.0)) + 3.0))}; invoke(t102193, NM(49), SITE(67326), t102194, uint32_t(6)); }); });
}
} }
(void)({ const Value t102195 = p_52279; ({ const Value t102196[] = {Value(X_52285), Value(36.0), Value(20.0), TX(5597)}; invoke(t102195, NM(349), SITE(67327), t102196, uint32_t(4)); }); });
(void)({ const Value t102197 = p_52279; ({ const Value t102198[] = {Value(X_52285), Value(36.0), Value(19.4), Value(1.0), TX(6051)}; invoke(t102197, NM(48), SITE(67328), t102198, uint32_t(5)); }); });
(void)({ const Value t102199 = p_52279; ({ const Value t102200[] = {Value((X_52285 - 5.0)), Value(18.0), Value(10.0), Value(36.0), Value(2.4), ({ const Value t102201 = p_52279; ({ const Value t102202[] = {Value((X_52285 - 5.0)), Value(0.0), Value((X_52285 + 5.0)), Value(0.0), TX(6052), TX(6053)}; invoke(t102201, NM(335), SITE(67329), t102202, uint32_t(6)); }); })}; invoke(t102199, NM(476), SITE(67330), t102200, uint32_t(6)); }); });
(void)({ const Value t102203 = p_52279; ({ const Value t102204[] = {TX(6054), Value(1.8), Value(X_52285), Value(20.0), Value(X_52285), Value(28.0)}; invoke(t102203, NM(49), SITE(67331), t102204, uint32_t(6)); }); });
(void)({ const Value t102205 = p_52279; ({ const Value t102206[] = {(less(s2_52284, Value(0.0), 0) ? TX(6055) : TX(6056)), Value(X_52285), Value(66.0), Value(6.0), TX(6057), made(SHAPE(1299), {Value(34.0)})}; invoke(t102205, NM(440), SITE(67332), t102206, uint32_t(6)); }); });
}
}
(void)({ const Value t102207[] = {p_52279, Value((-54.0)), Value(12.0), Value(52.0), f7153(D11_52281, TOP17_51240, bodyOf3_51230), made(SHAPE(1323), {Value((-112.0)), Value(112.0), Value(40.0), Value(8.8), st6_52283, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.5)}), Value(0.69), Value(0.34)})}; call(figured_51248, undefined, t102207, uint32_t(6)); });
(void)({ const Value t102208 = p_52279; ({ const Value t102209[] = {get(U2_51229, NM(126), SITE(67333)), Value((-54.0)), Value((-8.0)), Value(6.6), TX(6058)}; invoke(t102208, NM(440), SITE(67334), t102209, uint32_t(5)); }); });
(void)({ const Value t102210 = p_52279; ({ const Value t102211[] = {S44_52280, get(S44_52280, NM(24), SITE(67335)), get(S44_52280, NM(130), SITE(67336)), Value(47.6), Value(4.6), TX(6059)}; invoke(t102210, NM(1112), SITE(67337), t102211, uint32_t(6)); }); });
(void)({ const Value t102212 = p_52279; ({ const Value t102213[] = {S44_52280, Value(52.0), made(SHAPE(1295), {listed({Value(8.0), Value(4.6), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W9_52282, W9_52282, W9_52282}), TX(6060)})}; invoke(t102212, NM(2733), SITE(67338), t102213, uint32_t(3)); }); });
(void)({ const Value t102214 = p_52279; ({ const Value t102215[] = {S44_52280, Value(34.6), Value(11.0), W9_52282, made(SHAPE(1296), {st6_52283, TX(6061)})}; invoke(t102214, NM(2734), SITE(67339), t102215, uint32_t(5)); }); });
(void)({ const Value t102216 = p_52279; ({ const Value t102217[] = {add(add(TX(5534), get(S44_52280, NM(2735), SITE(67340))), TX(2828)), Value(54.0), Value((-8.0)), Value(6.0), TX(6058), made(SHAPE(1299), {Value(44.0)})}; invoke(t102216, NM(440), SITE(67341), t102217, uint32_t(6)); }); });
(void)({ const Value t102218 = get(self, NM(1253), SITE(67342)); ({ const Value t102219[] = {Value(function(w7301, "", 2, {clk2_51218, p_52279, W9_52282}, 2))}; invoke(t102218, NM(21), SITE(67343), t102219, uint32_t(1)); }); });
(void)({ const Value t102220 = p_52279; ({ const Value t102221[] = {Value((-26.0)), Value(58.0), Value(52.0), Value(17.0), Value(2.0), TX(5597), TX(5701), Value(0.8)}; invoke(t102220, NM(476), SITE(67344), t102221, uint32_t(8)); }); });
return undefined;
}
// live 3344
Value w7308(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51224 = c.fn->held_()[0]; const Value water5_51223 = c.fn->held_()[1]; const Value oilP2_51221 = c.fn->held_()[2]; const Value clk2_51218 = c.fn->held_()[3]; const Value clamp64_51220 = c.fn->held_()[4]; const Value SANS3_51232 = c.fn->held_()[5]; const Value SOFT11_51236 = c.fn->held_()[6]; const Value TOP17_51240 = c.fn->held_()[7]; const Value bodyOf3_51230 = c.fn->held_()[8]; const Value U2_51229 = c.fn->held_()[9];  Value p_52332 = c[0]; Value S44_52333 = c[1]; Value D11_52334 = c[2]; Value v_52335 = c[3]; 
Value t_52336 = get(v_52335, NM(174), SITE(67398)); Value N8_52337 = TX(6068); Value hub2_52338 = TX(5543);
(void)({ const Value t102317 = listed({({ const Value t102314[] = {t_52336, D11_52334}; call(fuel2_51224, undefined, t102314, uint32_t(2)); }), ({ const Value t102315[] = {t_52336}; call(water5_51223, undefined, t102315, uint32_t(1)); }), ({ const Value t102316[] = {t_52336}; call(oilP2_51221, undefined, t102316, uint32_t(1)); })}); ({ const Value t102318[] = {Value(function(w7309, "", 2, {p_52332, clk2_51218, clamp64_51220, N8_52337, hub2_52338, self}, 2))}; invoke(t102317, NM(21), SITE(67399), t102318, uint32_t(1)); }); });
(void)({ const Value t102322 = listed({listed({TX(5833), ({ const Value t102320 = get(v_52335, NM(220), SITE(67400)); !truthy(t102320) ? t102320 : Value((!truthy(get(t_52336, NM(2532), SITE(67401))) || less(({ const Value t102319 = get(t_52336, NM(2695), SITE(67402)); truthy(t102319) ? t102319 : Value(0.0); }), Value(0.4), 0))); })}), listed({TX(5557), ({ const Value t102321 = get(v_52335, NM(220), SITE(67403)); !truthy(t102321) ? t102321 : Value(!!truthy(get(t_52336, NM(2696), SITE(67404)))); })}), listed({TX(5833), Value(!!truthy(get(t_52336, NM(1512), SITE(67405))))})}); ({ const Value t102323[] = {Value(function(w7310, "", 2, {p_52332}, 2))}; invoke(t102322, NM(21), SITE(67406), t102323, uint32_t(1)); }); });
(void)f7152(p_52332, get(v_52335, NM(1110), SITE(67407)), Value(60.0), Value((-9.0)), 12.0, 3.0, undefined, undefined, SOFT11_51236);
(void)({ const Value t102324 = p_52332; ({ const Value t102325[] = {get(v_52335, NM(38), SITE(67408)), Value((-60.0)), Value(31.5), Value(12.0), ({ const Value t102326 = v_52335; ({ const Value t102327[] = {TX(6064), TX(5844)}; invoke(t102326, NM(190), SITE(67409), t102327, uint32_t(2)); }); }), ({ Obj* t102328 = object(2); copyInto(t102328, SANS3_51232); t102328->put(NM(1960), Value(14.0)); Value{t102328}; })}; invoke(t102324, NM(2732), SITE(67410), t102325, uint32_t(6)); }); });
for (Walk t102329(listed({listed({Value((-60.0)), ({ const Value t102331 = p_52332; ({ const Value t102332[] = {S44_52333, get(v_52335, NM(0), SITE(67411))}; invoke(t102331, NM(1502), SITE(67412), t102332, uint32_t(2)); }); })}), listed({Value(60.0), ({ const Value t102333[] = {Value(((-140.0) + (280.0 * num(f7157(v_52335, f7153(D11_52334, TOP17_51240, bodyOf3_51230), clamp64_51220, U2_51229)))))}; call(clk2_51218, undefined, t102333, uint32_t(1)); })})})); t102329.next();) { const Value t102330 = listOf(t102329.now()); Value X_52346 = element(t102330, 0.0); Value w_52347 = element(t102330, 1.0);
{
(void)({ const Value t102334 = p_52332; ({ const Value t102335[] = {X_52346, Value(8.0), w_52347, TX(5566), Value(50.0), Value(3.0), N8_52337, Value(15.0)}; invoke(t102334, NM(1512), SITE(67413), t102335, uint32_t(8)); }); });
(void)({ const Value t102336 = p_52332; ({ const Value t102337[] = {X_52346, Value(8.0), Value(11.0), hub2_52338}; invoke(t102336, NM(349), SITE(67414), t102337, uint32_t(4)); }); });
(void)({ const Value t102338 = p_52332; ({ const Value t102339[] = {X_52346, Value(8.0), Value(11.0), Value(0.9), TX(5957)}; invoke(t102338, NM(48), SITE(67415), t102339, uint32_t(5)); }); });
}
}
return undefined;
}
// line 4633
Value w7379(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_52811 = c[0]; Value w_52812 = c[1]; Value q2_52813 = restArgs(c, 2); 
if (truthy(({ const Value t103275 = ({ const Value t103271 = self; ({ const Value t103272[] = {element(q2_52813, 0.0), element(q2_52813, 1.0), Value(1.0), Value(0.5)}; invoke(t103271, NM(1135), SITE(67991), t103272, uint32_t(4)); }); }); truthy(t103275) ? t103275 : ({ const Value t103273 = self; ({ const Value t103274[] = {element(q2_52813, (num(lengthOf(q2_52813, SITE(67992))) - 2.0)), element(q2_52813, (num(lengthOf(q2_52813, SITE(67993))) - 1.0)), Value(1.0), Value(0.5)}; invoke(t103273, NM(1135), SITE(67994), t103274, uint32_t(4)); }); }); }))) {
return undefined;
}
Value x_52814 = get(self, NM(7), SITE(67995));
(void)({ const Value t103276 = c2_52811; set(x_52814, NM(289), t103276, SITE(67996)); t103276; });
(void)({ const Value t103277 = w_52812; set(x_52814, NM(290), t103277, SITE(67997)); t103277; });
(void)({ const Value t103278 = x_52814; invoke(t103278, NM(119), SITE(67998), nullptr, uint32_t(0)); });
(void)({ const Value t103279 = x_52814; ({ const Value t103280[] = {element(q2_52813, 0.0), element(q2_52813, 1.0)}; invoke(t103279, NM(326), SITE(67999), t103280, uint32_t(2)); }); });
{ double i_52815 = 2.0;
for (; ({ double t103282 = i_52815; less(Value(t103282), lengthOf(q2_52813, SITE(68000)), 0); }); (void)(i_52815 = (i_52815 + 2.0))) {
(void)({ const Value t103283 = x_52814; ({ const Value t103284[] = {element(q2_52813, i_52815), element(q2_52813, (i_52815 + 1.0))}; invoke(t103283, NM(276), SITE(68001), t103284, uint32_t(2)); }); });
} }
(void)({ const Value t103285 = x_52814; invoke(t103285, NM(291), SITE(68002), nullptr, uint32_t(0)); });
return undefined;
}
// live 5039
Value w7444(const Call& c) { Globals& G = *now_; (void)c;     Value p_53119 = c[0]; Value S44_53120 = c[1]; Value D11_53121 = c[2]; Value v_53122 = c[3]; 
(void)({ const Value t103823 = p_53119; ({ const Value t103824[] = {Value(0.0), Value(0.0), ({ const Value t103825 = p_53119; ({ const Value t103826[] = {S44_53120, get(v_53122, NM(0), SITE(68379))}; invoke(t103825, NM(1502), SITE(68380), t103826, uint32_t(2)); }); }), TX(5537), Value(88.0), Value(6.0), TX(6169), Value(16.0)}; invoke(t103823, NM(1512), SITE(68381), t103824, uint32_t(8)); }); });
(void)({ const Value t103827 = p_53119; ({ const Value t103828[] = {Value(0.0), Value(0.0), Value(9.0), TX(6170)}; invoke(t103827, NM(349), SITE(68382), t103828, uint32_t(4)); }); });
(void)({ const Value t103829 = p_53119; ({ const Value t103830[] = {get(v_53122, NM(38), SITE(68383)), Value(0.0), Value(40.0), Value(27.0), ({ const Value t103831 = v_53122; ({ const Value t103832[] = {TX(441), TX(6167)}; invoke(t103831, NM(190), SITE(68384), t103832, uint32_t(2)); }); }), G.DIN_167}; invoke(t103829, NM(2732), SITE(68385), t103830, uint32_t(6)); }); });
(void)({ const Value t103833[] = {p_53119, get(v_53122, NM(1110), SITE(68386)), Value(0.0), Value(72.0), Value(24.0), TX(441), Value(54.0)}; call(G.num2_173, undefined, t103833, uint32_t(7)); });
(void)({ const Value t103834 = p_53119; ({ const Value t103835[] = {get(v_53122, NM(2740), SITE(68387)), Value(0.0), Value(90.0), Value(8.0), TX(6168)}; invoke(t103834, NM(39), SITE(68388), t103835, uint32_t(5)); }); });
return undefined;
}
// live 5191
Value w7458(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53182 = c[0]; Value S44_53183 = c[1]; Value D11_53184 = c[2]; Value v_53185 = c[3]; 
double lit8_53186 = (({ Value t104067 = get(v_53185, NM(0), SITE(68525)); (num(t104067) / num(get(S44_53183, NM(130), SITE(68526)))); }) * 22.0);
(void)({ const Value t104068 = self; ({ const Value t104069[] = {p_53182, S44_53183, Value(function(w7459, "", 2, {Value(lit8_53186), S44_53183, v_53185}, 2))}; invoke(t104068, NM(1147), SITE(68527), t104069, uint32_t(3)); }); });
(void)({ const Value t104070 = p_53182; ({ const Value t104071[] = {Value(0.0), Value(50.0), ({ const Value t104072 = p_53182; ({ const Value t104073[] = {S44_53183, get(v_53185, NM(0), SITE(68528))}; invoke(t104072, NM(1502), SITE(68529), t104073, uint32_t(2)); }); }), TX(4932), Value(129.0), Value(5.0), TX(6218), Value(0.0), made(SHAPE(185), {Value(101.0)})}; invoke(t104070, NM(1512), SITE(68530), t104071, uint32_t(9)); }); });
(void)({ const Value t104074 = p_53182; ({ const Value t104075[] = {get(v_53185, NM(38), SITE(68531)), Value(1.0), Value(7.0), Value(49.0), ({ const Value t104076 = v_53185; ({ const Value t104077[] = {TX(5567), TX(6223)}; invoke(t104076, NM(190), SITE(68532), t104077, uint32_t(2)); }); }), made(SHAPE(1346), {Value(0.62), Value(0.15), Value(0.35), Value(0.2), Value(60.0)})}; invoke(t104074, NM(2732), SITE(68533), t104075, uint32_t(6)); }); });
(void)({ const Value t104078 = p_53182; ({ const Value t104079[] = {get(v_53185, NM(1110), SITE(68534)), Value(0.0), Value(75.0), Value(22.0), TX(5909), ({ Obj* t104080 = object(3); copyInto(t104080, G.SQUARE_169); t104080->put(NM(2710), Value(0.16)); t104080->put(NM(1960), Value(70.0)); Value{t104080}; })}; invoke(t104078, NM(2732), SITE(68535), t104079, uint32_t(6)); }); });
(void)({ const Value t104081 = p_53182; ({ const Value t104082[] = {get(v_53185, NM(2740), SITE(68536)), Value(62.0), Value(79.0), Value(8.6), TX(6221), made(SHAPE(1347), {Value(1.0), Value(700.0), Value(40.0)})}; invoke(t104081, NM(39), SITE(68537), t104082, uint32_t(6)); }); });
(void)({ const Value t104083 = p_53182; ({ const Value t104084[] = {Value((-108.0)), Value(80.0), Value(54.0), Value(5.0), TX(6224)}; invoke(t104083, NM(120), SITE(68538), t104084, uint32_t(5)); }); });
(void)({ const Value t104085 = p_53182; ({ const Value t104086[] = {Value((-108.0)), Value(80.0), Value((54.0 * num(({ const Value t104087[] = {({ const Value t104088[] = {get(v_53185, NM(174), SITE(68539))}; call(G.oilT_155, undefined, t104088, uint32_t(1)); })}; call(G.clamp2_136, undefined, t104087, uint32_t(1)); })))), Value(5.0), TX(6225)}; invoke(t104085, NM(120), SITE(68540), t104086, uint32_t(5)); }); });
return undefined;
}
// cell 6236
Value w7535(const Call& c) { (void)c; Value self = c.self;    Value p_53625 = c[0]; Value f3_53626 = c[1]; Value c2_53627 = c[2]; 
Value x_53628 = ({ const Value t105650 = self; ({ const Value t105651[] = {f3_53626}; invoke(t105650, NM(477), SITE(69523), t105651, uint32_t(1)); }); }); Value y_53629 = ({ const Value t105652 = self; ({ const Value t105653[] = {f3_53626}; invoke(t105652, NM(560), SITE(69524), t105653, uint32_t(1)); }); });
(void)({ const Value t105654 = p_53625; ({ const Value t105655[] = {listed({Value(((num(x_53628) - 2.6) + 4.0)), Value((num(y_53629) - 22.0)), add(add(x_53628, Value(2.4)), Value(4.0)), Value((num(y_53629) - 24.5)), Value((num(add(x_53628, Value(2.4))) - 4.0)), y_53629, Value(((num(x_53628) - 2.6) - 4.0)), add(y_53629, Value(2.5))})}; invoke(t105654, NM(314), SITE(69525), t105655, uint32_t(1)); }); });
(void)({ const Value t105656 = c2_53627; set(get(p_53625, NM(7), SITE(69526)), NM(27), t105656, SITE(69527)); t105656; });
(void)({ const Value t105657 = get(p_53625, NM(7), SITE(69528)); invoke(t105657, NM(204), SITE(69529), nullptr, uint32_t(0)); });
return undefined;
}
// health 7325
Value w7648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54175 = c[0]; Value px3_54176 = c[1]; Value top3_54177 = c[2]; Value name_54178 = c[3]; Value v_54179 = c[4]; Value right2_54180 = c[5]; 
Value c2_54181 = (less(v_54179, Value(60.0), 1) ? get(G.C_30, NM(211), SITE(70845)) : (less(v_54179, Value(25.0), 1) ? get(G.C_30, NM(32), SITE(70846)) : get(G.C_30, NM(24), SITE(70847)))); double w_54182 = 44.0; Value l_54183 = (truthy(right2_54180) ? Value((num(px3_54176) - w_54182)) : px3_54176);
(void)({ const Value t107209 = ({ const Value t107208[] = {Value(10.5)}; call(G.F_31, undefined, t107208, uint32_t(1)); }); set(x_54175, NM(26), t107209, SITE(70848)); t107209; });
(void)({ const Value t107210 = get(G.C_30, NM(215), SITE(70849)); set(x_54175, NM(27), t107210, SITE(70850)); t107210; });
(void)({ const Value t107211 = TX(13); set(x_54175, NM(31), t107211, SITE(70851)); t107211; });
(void)({ const Value t107212 = TX(2629); set(x_54175, NM(1896), t107212, SITE(70852)); t107212; });
(void)({ const Value t107213 = x_54175; invoke(t107213, NM(35), SITE(70853), nullptr, uint32_t(0)); });
(void)({ const Value t107214 = TX(5443); set(x_54175, NM(37), t107214, SITE(70854)); t107214; });
(void)({ const double t107215 = (4.0 * num(get(get(self, NM(103), SITE(70855)), NM(550), SITE(70856)))); set(x_54175, NM(25), Value(t107215), SITE(70857)); t107215; });
(void)({ const Value t107216 = TX(6695); set(x_54175, NM(289), t107216, SITE(70858)); t107216; });
(void)({ const double t107217 = 2.4; set(x_54175, NM(290), Value(t107217), SITE(70859)); t107217; });
(void)({ const Value t107218 = TX(225); set(x_54175, NM(303), t107218, SITE(70860)); t107218; });
(void)({ const Value t107219 = x_54175; ({ const Value t107220[] = {name_54178, l_54183, add(top3_54177, Value(9.5))}; invoke(t107219, NM(1895), SITE(70861), t107220, uint32_t(3)); }); });
(void)({ const Value t107221 = get(G.C_30, NM(211), SITE(70862)); set(x_54175, NM(27), t107221, SITE(70863)); t107221; });
(void)({ const Value t107222 = x_54175; ({ const Value t107223[] = {name_54178, l_54183, add(top3_54177, Value(9.5))}; invoke(t107222, NM(33), SITE(70864), t107223, uint32_t(3)); }); });
(void)({ Value t107225 = add(l_54183, Value(w_54182)); Value t107226 = add(top3_54177, Value(9.5)); f4(x_54175, Value(std::ceil(num(v_54179))), t107225, t107226, ({ const Value t107224[] = {Value(10.5), Value(600.0)}; call(G.F_31, undefined, t107224, uint32_t(2)); }), c2_54181, undefined); });
(void)({ const Value t107227 = get(G.C_30, NM(1621), SITE(70865)); set(x_54175, NM(27), t107227, SITE(70866)); t107227; });
(void)({ const Value t107228 = x_54175; ({ const Value t107229[] = {l_54183, add(top3_54177, Value(12.5)), Value(w_54182), Value(2.5)}; invoke(t107228, NM(46), SITE(70867), t107229, uint32_t(4)); }); });
(void)({ const Value t107230 = c2_54181; set(x_54175, NM(27), t107230, SITE(70868)); t107230; });
(void)({ const Value t107231 = x_54175; ({ const Value t107232[] = {l_54183, add(top3_54177, Value(12.5)), Value((w_54182 * num(({ const Value t107233[] = {Value((num(v_54179) / 100.0))}; call(G.clamp2_136, undefined, t107233, uint32_t(1)); })))), Value(2.5)}; invoke(t107231, NM(46), SITE(70869), t107232, uint32_t(4)); }); });
(void)({ const Value t107234 = x_54175; invoke(t107234, NM(40), SITE(70870), nullptr, uint32_t(0)); });
return undefined;
}
// norm 7993
Value w7716(const Call& c) { Globals& G = *now_; (void)c;     Value i_54483 = c[0]; 
Value P15_54484 = element(G.PANELS_224, i_54483);
if (!truthy(P15_54484)) {
return Value(array());
}
const Value t107758 = P15_54484; needObject(t107758); Value list5_54485 = get(t107758, NM(100), SITE(71336)); Value look7_54486 = restOf(t107758, {NM(100)});
return ({ const Value t107759 = list5_54485; ({ const Value t107760[] = {Value(function(w7717, "", 1, {look7_54486}, 2))}; invoke(t107759, NM(16), SITE(71337), t107760, uint32_t(1)); }); });
}
// function 8822
Value w7837(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r4_54980 = c[0]; 
if (!truthy(get(r4_54980, NM(1328), SITE(72677)))) {
throw Thrown{get(r4_54980, NM(2851), SITE(72678))};
}
(void)({ const double t109108 = 0.0; set(self, NM(2794), Value(t109108), SITE(72679)); t109108; });
return undefined;
}
// tick 8857
Value w7845(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_54987 = c[0]; 
if (((equal(get(self, NM(174), SITE(72707)), null) || ((num(ts_54987) - num(get(self, NM(1286), SITE(72708)))) > 250.0)) || less(ts_54987, get(self, NM(1286), SITE(72709)), 0))) {
{
(void)({ const double t109137 = ((equal(get(self, NM(174), SITE(72711)), null) || less(ts_54987, get(self, NM(1286), SITE(72712)), 0)) ? 0.0 : (num(ts_54987) - num(get(self, NM(1286), SITE(72710))))); set(self, NM(2637), Value(t109137), SITE(72713)); t109137; });
(void)({ const Value t109139 = ({ const Value t109138 = ts_54987; set(self, NM(1286), t109138, SITE(72714)); t109138; }); set(self, NM(174), t109139, SITE(72715)); t109139; });
return get(self, NM(174), SITE(72716));
}
}
double d_54988 = (num(ts_54987) - num(get(self, NM(1286), SITE(72717))));
(void)({ const Value t109140 = ts_54987; set(self, NM(1286), t109140, SITE(72718)); t109140; });
Value P15_54989 = get(self, NM(876), SITE(72719));
if (!truthy(P15_54989)) {
{
(void)(P15_54989 = ({ const Value t109143 = ({ const Value t109141 = self; ({ const Value t109142[] = {Value(d_54988)}; invoke(t109141, NM(2097), SITE(72720), t109142, uint32_t(1)); }); }); set(self, NM(876), t109143, SITE(72721)); t109143; }));
if (!truthy(P15_54989)) {
{
double to3_54993 = Jmax(num(ts_54987), num(get(self, NM(174), SITE(72722))));
(void)({ const double t109144 = (to3_54993 - num(get(self, NM(174), SITE(72723)))); set(self, NM(2637), Value(t109144), SITE(72724)); t109144; });
return Value(({ const double t109145 = to3_54993; set(self, NM(174), Value(t109145), SITE(72725)); t109145; }));
}
}
}
}
double n3_54990 = Jround((d_54988 / num(P15_54989)));
if (((n3_54990 < 1.0) || ({ double t109147 = std::fabs((d_54988 - ({ double t109146 = n3_54990; (t109146 * num(P15_54989)); }))); (t109147 > ((0.22 * num(P15_54989)) + 0.6)); }))) {
{
({ const Value t109148 = self; const Value t109150 = get(t109148, NM(802), SITE(72726)); const double t109151 = (num(t109150) + 1.0); set(t109148, NM(802), Value(t109151), SITE(72727)); t109151; });
if (less(get(self, NM(802), SITE(72728)), Value(6.0), 1)) {
{
(void)({ const double t109152 = 0.0; set(self, NM(876), Value(t109152), SITE(72729)); t109152; });
(void)({ const Value t109153 = Value(array()); set(self, NM(177), t109153, SITE(72730)); t109153; });
(void)({ const double t109154 = 0.0; set(self, NM(802), Value(t109154), SITE(72731)); t109154; });
}
}
(void)(n3_54990 = Jmax(1.0, n3_54990));
}
} else {
{
(void)({ const double t109155 = Jmax(0.0, (num(get(self, NM(802), SITE(72732))) - 0.5)); set(self, NM(802), Value(t109155), SITE(72733)); t109155; });
(void)({ const Value t109156 = self; const Value t109158 = get(t109156, NM(876), SITE(72734)); const Value t109159 = add(t109158, Value(({ double t109161 = (({ double t109160 = (d_54988 / n3_54990); (t109160 - num(P15_54989)); }) * 0.03); (t109161 / n3_54990); }))); set(t109156, NM(876), t109159, SITE(72735)); t109159; });
}
}
Value to2_54991 = ({ Value t109163 = get(self, NM(174), SITE(72736)); add(t109163, Value(({ double t109162 = n3_54990; (t109162 * num(P15_54989)); }))); }); double e_54992 = (num(ts_54987) - num(to2_54991));
if ((std::fabs(e_54992) > Jmax(6.0, (0.8 * num(P15_54989))))) {
(void)(to2_54991 = ts_54987);
} else {
(void)(to2_54991 = add(to2_54991, Value((e_54992 * 0.06))));
}
(void)({ const double t109165 = Jmax(0.0, ({ Value t109164 = to2_54991; (num(t109164) - num(get(self, NM(174), SITE(72737)))); })); set(self, NM(2637), Value(t109165), SITE(72738)); t109165; });
return ({ const Value t109166 = to2_54991; set(self, NM(174), t109166, SITE(72739)); t109166; });
}
// built 8910
Value w7847(const Call& c) { (void)c;     Value q2_55003 = c[0]; 
if (!truthy(get(q2_55003, NM(126), SITE(72741)))) {
return Value(1.0);
}
double n3_55004 = 0.0;
for (Walk t109174(get(q2_55003, NM(663), SITE(72742))); t109174.next();) { Value i_55005 = t109174.now();
if (!equal(i_55005, ({ 0.0; undefined; }))) {
(n3_55004 = (n3_55004 + 1.0));
}
}
return Value(Jmin(1.0, ({ double t109175 = n3_55004; (t109175 / num(get(q2_55003, NM(126), SITE(72743)))); })));
}
// lamp 9983
Value w7925(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55389 = c[0]; Value x_55390 = c[1]; Value y_55391 = c[2]; Value m3_55392 = c[3]; Value col_55393 = c[4]; Value t109974 = c[5]; if (t109974.undef()) t109974 = Value(1.0); Value a2_55394 = t109974; 
if (!truthy(get(self, NM(1579), SITE(73309)))) {
return undefined;
}
double l_55395 = Jmin(60.0, ((({ double t109975 = std::fabs(num(get(K2_55389, NM(1519), SITE(73310)))); (t109975 * num(get(self, NM(1579), SITE(73311)))); }) * num(m3_55392)) * 0.45));
if ((l_55395 > 4.0)) {
for (Walk t109976(listed({Value((-1.0)), Value(1.0)})); t109976.next();) { Value d_55396 = t109976.now();
(void)({ const Value t109977 = self; ({ const Value t109978[] = {get(K2_55389, NM(186), SITE(73312)), get(K2_55389, NM(555), SITE(73313)), x_55390, y_55391, Value((num(d_55396) * l_55395)), col_55393, Value(({ double t109979 = (0.3 * num(a2_55394)); (t109979 * num(get(get(K2_55389, NM(207), SITE(73314)), NM(65), SITE(73315)))); })), Value(1.8)}; invoke(t109977, NM(49), SITE(73316), t109978, uint32_t(8)); }); });
}
}
return undefined;
}
// function 10190
Value w7938(const Call& c) { (void)c;   const Value q2_55590 = c.fn->held_()[0]; const double k_55589 = num(c.fn->held_()[1]);  Value v_55591 = c[0]; Value i_55592 = c[1]; 
double a2_55593 = ((num(element(q2_55590, i_55592)) / 255.0) * 0.8); double b_55594 = ((num(v_55591) * 1.18) * 0.8);
return Value(Jmin(1.0, (((a2_55593 + ((b_55594 - a2_55593) * k_55589)) + 0.035) / 0.8)));
}
// next 10265
Value w7947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t110314 = Jmod(num(add(get(self, NM(1221), SITE(73583)), Value(1.0))), 5.0); set(self, NM(1221), Value(t110314), SITE(73584)); t110314; });
if (truthy(({ const Value t110315 = get(self, NM(1891), SITE(73585)); !truthy(t110315) ? t110315 : Value(!truthy(get(self, NM(1221), SITE(73586)))); }))) {
(void)({ const double t110316 = 1.0; set(self, NM(1221), Value(t110316), SITE(73587)); t110316; });
}
(void)({ const double t110317 = 0.0; set(self, NM(723), Value(t110317), SITE(73588)); t110317; });
return ({ Value t110318 = G.WIPES_356; element(t110318, get(self, NM(1221), SITE(73589))); });
}
// darkRed 10634
Value w7981(const Call& c) { (void)c;     Value b_55780 = c[0]; 
return Value((((less(element(b_55780, 0.0), Value(124.0), 0) && less(element(b_55780, 0.0), Value(34.0), 1)) && ({ Value t110666 = element(b_55780, 0.0); less(t110666, Value((num(element(b_55780, 1.0)) * 1.8)), 1); })) && ({ Value t110667 = element(b_55780, 0.0); less(t110667, Value((num(element(b_55780, 2.0)) * 1.4)), 1); })));
}
// roof 11064
Value w8033(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56007 = c[0]; Value x02_56008 = c[1]; Value x12_56009 = c[2]; Value y_56010 = c[3]; Value w_56011 = c[4]; Value up6_56012 = c[5]; Value k_56013 = c[6]; Value drop4_56014 = c[7]; Value k2_56015 = c[8]; 
double N8_56016 = 6.0; Value l_56018 = ({ const Value t110935 = global(NM(122), SITE(73874)); ({ const Value t110936[] = {made(SHAPE(6), {Value((N8_56016 + 1.0))}), Value(function(w8035, "", 2, {Value(N8_56016), w_56011, y_56010, up6_56012}, 2))}; invoke(t110935, NM(123), SITE(73875), t110936, uint32_t(2)); }); }); double mid6_56019 = (num(add(x02_56008, x12_56009)) / 2.0); double rise_56020 = 3.0;
(void)({ const Value t110937[] = {K2_56007, listed({listed({x02_56008, l_56018}), listed({Value(mid6_56019), ({ const Value t110938 = l_56018; ({ const Value t110939[] = {Value(function(w8036, "", 1, {Value(rise_56020)}, 2))}; invoke(t110938, NM(16), SITE(73876), t110939, uint32_t(1)); }); })}), listed({x12_56009, l_56018})}), k_56013, listed({Value(mid6_56019), Value((num(y_56010) - 60.0))})}; call(G.skin_436, undefined, t110937, uint32_t(4)); });
(void)({ const Value t110940[] = {Value(function(w8037, "", 1, {K2_56007, x02_56008, y_56010, drop4_56014, w_56011, x12_56009, Value(mid6_56019), Value(rise_56020), k2_56015}, 2))}; call(G.both_434, undefined, t110940, uint32_t(1)); });
for (Walk t110941(listed({listed({x02_56008, Value((-1.0))}), listed({x12_56009, Value(1.0)})})); t110941.next();) { const Value t110942 = listOf(t110941.now()); Value x_56027 = element(t110942, 0.0); Value n3_56028 = element(t110942, 1.0);
{ double i_56029 = 0.0;
for (; (i_56029 < N8_56016); (i_56029 = (i_56029 + 1.0))) {
(void)({ const Value t110944[] = {K2_56007, listed({listed({x_56027, Value((num(y_56010) - num(drop4_56014))), element(element(l_56018, i_56029), 0.0)}), listed({x_56027, Value((num(y_56010) - num(drop4_56014))), element(element(l_56018, (i_56029 + 1.0)), 0.0)}), listed({x_56027, element(element(l_56018, (i_56029 + 1.0)), 1.0), element(element(l_56018, (i_56029 + 1.0)), 0.0)}), listed({x_56027, element(element(l_56018, i_56029), 1.0), element(element(l_56018, i_56029), 0.0)})}), k2_56015, listed({n3_56028, Value(0.0), Value(0.0)})}; call(G.flat_431, undefined, t110944, uint32_t(4)); });
} }
}
return undefined;
}
// eye 11078
Value w8039(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56035 = c[0]; Value y_56036 = c[1]; Value r4_56037 = c[2]; 
(void)({ const Value t110957 = P15_56035; ({ const Value t110958[] = {({ const Value t110959[] = {Value(0.0), y_56036, add(r4_56037, Value(1.6))}; call(G.ov2_416, undefined, t110959, uint32_t(3)); }), TX(116)}; invoke(t110957, NM(116), SITE(73880), t110958, uint32_t(2)); }); });
(void)({ const Value t110960 = P15_56035; ({ const Value t110961[] = {TX(117), glue({TX(122), Value((num(y_56036) - num(r4_56037))), TX(6902), r4_56037, TX(1), r4_56037, TX(6918), add(y_56036, r4_56037), TX(91)})}; invoke(t110960, NM(133), SITE(73881), t110961, uint32_t(2)); }); });
(void)({ const Value t110962 = P15_56035; ({ const Value t110963[] = {({ const Value t110964[] = {Value(0.0), y_56036, add(r4_56037, Value(1.6))}; call(G.ov2_416, undefined, t110964, uint32_t(3)); }), Value(0.6), TX(70), Value(0.6)}; invoke(t110962, NM(117), SITE(73882), t110963, uint32_t(4)); }); });
return undefined;
}
// function 11196
Value w8053(const Call& c) { (void)c;     const Value t111142 = listOf(c[0]); Value z_56076 = element(t111142, 0.0); Value y_56077 = element(t111142, 1.0); 
return listed({Value((-num(z_56076))), y_56077});
}
// lid 11634
Value w8100(const Call& c) { (void)c;     Value P15_56228 = c[0]; 
(void)({ const Value t111459 = P15_56228; ({ const Value t111460[] = {TX(6941), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t111459, NM(135), SITE(74020), t111460, uint32_t(4)); }); });
(void)({ const Value t111461 = P15_56228; ({ const Value t111462[] = {TX(6942), Value(0.7), TX(123), Value(0.8)}; invoke(t111461, NM(128), SITE(74021), t111462, uint32_t(4)); }); });
return undefined;
}
// nose 12196
Value w8146(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56335 = c[0]; 
Value d_56336 = ({ const Value t111983[] = {Value(68.0), Value(58.0), Value(102.0), Value(60.0), Value(4.0), Value(0.0), Value(0.6)}; call(G.pan_447, undefined, t111983, uint32_t(7)); });
(void)({ const Value t111984 = P15_56335; ({ const Value t111985[] = {d_56336, TX(116)}; invoke(t111984, NM(116), SITE(74186), t111985, uint32_t(2)); }); });
(void)({ const Value t111986 = P15_56335; ({ const Value t111987[] = {d_56336, Value(68.0), Value(102.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t111986, NM(127), SITE(74187), t111987, uint32_t(4)); }); });
(void)({ const Value t111988[] = {P15_56335, ({ const Value t111989[] = {Value(71.0), Value(54.0), Value(99.0), Value(56.0), Value(3.0)}; call(G.pan_447, undefined, t111989, uint32_t(5)); }), Value(71.0), Value(99.0)}; call(G.hole_470, undefined, t111988, uint32_t(4)); });
for (Walk t111990(listed({Value(80.5), Value(89.5)})); t111990.next();) { Value y_56337 = t111990.now();
(void)({ const Value t111991 = P15_56335; ({ const Value t111992[] = {glue({TX(6989), y_56337, TX(6990), y_56337}), Value(2.0), TX(116), Value(0.9)}; invoke(t111991, NM(117), SITE(74188), t111992, uint32_t(4)); }); });
}
{ double x_56338 = 9.0;
for (; (x_56338 < 54.0); (void)(x_56338 = (x_56338 + 9.0))) {
(void)({ const Value t111994 = P15_56335; ({ const Value t111995[] = {glue({TX(89), Value(x_56338), TX(6919), Value(x_56338), TX(6991)}), Value(0.7), TX(129), Value(0.8)}; invoke(t111994, NM(128), SITE(74189), t111995, uint32_t(4)); }); });
} }
(void)({ Value t111997 = ({ const Value t111996[] = {Value(62.0), Value(82.0), Value(88.0), Value(101.0), Value(3.0)}; call(G.bx3_445, undefined, t111996, uint32_t(5)); }); f97(P15_56335, t111997, Value(82.0), Value(101.0), Value(74.0), Value(91.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t111998 = P15_56335; ({ const Value t111999[] = {TX(143), ({ const Value t112000[] = {listed({Value(62.0), Value(72.0), Value(2.0)}), listed({Value(90.0), Value(72.0), Value(3.0)}), listed({Value(93.0), Value(101.0), Value(4.0)}), listed({Value(89.4), Value(101.0), Value(1.0)}), listed({Value(89.0), Value(81.0), Value(1.0)}), listed({Value(62.0), Value(81.0), Value(1.0)})}; call(G.pp_444, undefined, t112000, uint32_t(6)); })}; invoke(t111998, NM(133), SITE(74190), t111999, uint32_t(2)); }); });
(void)({ const Value t112001 = P15_56335; ({ const Value t112002[] = {({ const Value t112003[] = {Value(48.0), Value(48.0), Value(60.0), Value(55.0), Value(2.0)}; call(G.bx3_445, undefined, t112003, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t112001, NM(129), SITE(74191), t112002, uint32_t(3)); }); });
(void)({ const Value t112004 = P15_56335; ({ const Value t112005[] = {Value(0.0), Value(55.0), Value(30.5), Value(14.0)}; invoke(t112004, NM(136), SITE(74192), t112005, uint32_t(4)); }); });
return undefined;
}
// function 12882
Value w8191(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56437 = c.fn->held_()[0];   
return ({ const Value t112800 = P15_56437; ({ const Value t112801[] = {({ const Value t112802[] = {Value((-84.0)), Value(112.0), Value(84.0), Value(118.0)}; call(G.bx3_445, undefined, t112802, uint32_t(4)); }), TX(70), Value(0.5)}; invoke(t112800, NM(116), SITE(74406), t112801, uint32_t(3)); }); });
}
// back 13727
Value w8260(const Call& c) { (void)c;     Value P15_56590 = c[0]; 
(void)f128(P15_56590, 1.0);
(void)f118(P15_56590, 104.0, undefined);
return undefined;
}
// lamps 14084
Value w8280(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56646 = c[0]; 
(void)({ const Value t114013 = P16_56646; ({ const Value t114014[] = {({ const Value t114015[] = {Value(70.0), Value(110.0), Value(114.0), Value(134.0), Value(4.0)}; call(G.bx3_445, undefined, t114015, uint32_t(5)); }), TX(119)}; invoke(t114013, NM(129), SITE(74760), t114014, uint32_t(2)); }); });
for (Walk t114016(listed({Value(82.0), Value(102.0)})); t114016.next();) { Value x_56647 = t114016.now();
(void)f96(P16_56646, TX(117), x_56647, 122.0, 8.6, TX(116), undefined);
}
(void)({ const Value t114017 = P16_56646; ({ const Value t114018[] = {TX(143), ({ const Value t114019[] = {Value(74.0), Value(96.0), Value(110.0), Value(103.0), Value(2.0)}; call(G.bx3_445, undefined, t114019, uint32_t(5)); })}; invoke(t114017, NM(133), SITE(74761), t114018, uint32_t(2)); }); });
return undefined;
}
// lid 14107
Value w8281(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56649 = c[0]; 
(void)({ const Value t114020 = P15_56649; ({ const Value t114021[] = {({ const Value t114022[] = {Value((-101.0)), Value(224.0), Value(101.0), Value(262.0)}; call(G.bx3_445, undefined, t114022, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t114020, NM(116), SITE(74762), t114021, uint32_t(3)); }); });
return undefined;
}
// bare 14368
Value w8296(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56702 = c[0]; Value t114259 = c[1]; if (t114259.undef()) t114259 = Value(96.0); Value h4_56703 = t114259; 
(void)({ const Value t114260 = P15_56702; ({ const Value t114261[] = {({ const Value t114262[] = {Value((-116.0)), Value(56.0), Value(116.0), Value(118.0), Value(4.0)}; call(G.bx3_445, undefined, t114262, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t114260, NM(116), SITE(74842), t114261, uint32_t(2)); }); });
(void)({ const Value t114263 = P15_56702; ({ const Value t114264[] = {({ const Value t114265[] = {Value(56.0), Value(100.0), Value(120.0), Value(112.0), Value(6.0)}; call(G.bx3_445, undefined, t114265, uint32_t(5)); }), TX(129)}; invoke(t114263, NM(129), SITE(74843), t114264, uint32_t(2)); }); });
(void)({ const Value t114266 = P15_56702; ({ const Value t114267[] = {({ const Value t114268[] = {Value(0.0), Value(120.0), Value(46.0), Value(9.0)}; call(G.ov3_446, undefined, t114268, uint32_t(4)); }), TX(129)}; invoke(t114266, NM(116), SITE(74844), t114267, uint32_t(2)); }); });
(void)({ const Value t114269 = P15_56702; ({ const Value t114270[] = {({ const Value t114271[] = {Value((-6.0)), Value(108.0), Value(6.0), Value(124.0)}; call(G.bx3_445, undefined, t114271, uint32_t(4)); }), TX(70)}; invoke(t114269, NM(116), SITE(74845), t114270, uint32_t(2)); }); });
(void)f134(P15_56702, h4_56703, 118.0);
return undefined;
}
// back 14686
Value w8333(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56773 = c[0]; 
(void)f139(P15_56773);
(void)({ const Value t114619[] = {P15_56773, ({ const Value t114620[] = {listed({Value((-62.0)), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(258.0), Value(7.0)}), listed({Value((-62.0)), Value(258.0), Value(7.0)})}; call(G.pp_444, undefined, t114620, uint32_t(4)); }), Value(164.0), Value(258.0), Value(2.6)}; call(G.one_488, undefined, t114619, uint32_t(5)); });
(void)({ const Value t114621 = P15_56773; ({ const Value t114622[] = {TX(7138), Value(2.2), TX(70), Value(1.0)}; invoke(t114621, NM(117), SITE(74947), t114622, uint32_t(4)); }); });
(void)({ const Value t114623 = P15_56773; ({ const Value t114624[] = {({ const Value t114625[] = {Value((-58.0)), Value(116.0), Value(58.0), Value(158.0), Value(3.0)}; call(G.bx3_445, undefined, t114625, uint32_t(5)); }), TX(119)}; invoke(t114623, NM(116), SITE(74948), t114624, uint32_t(2)); }); });
(void)({ const Value t114626 = P15_56773; ({ const Value t114627[] = {({ const Value t114628[] = {Value(30.0), Value(262.0), Value(44.0), Value(270.0), Value(2.0)}; call(G.bx3_445, undefined, t114628, uint32_t(5)); }), TX(70)}; invoke(t114626, NM(129), SITE(74949), t114627, uint32_t(2)); }); });
(void)({ const Value t114629 = P15_56773; ({ const Value t114630[] = {({ const Value t114631[] = {Value(31.4), Value(263.4), Value(42.6), Value(268.6), Value(1.4)}; call(G.bx3_445, undefined, t114631, uint32_t(5)); }), TX(118), Value(0.8)}; invoke(t114629, NM(129), SITE(74950), t114630, uint32_t(3)); }); });
Value F6_56774 = ({ const Value t114632[] = {Value((-40.0)), Value(66.0), Value(40.0), Value(118.0), Value(3.0)}; call(G.bx3_445, undefined, t114632, uint32_t(5)); });
(void)({ const Value t114633 = P15_56773; ({ const Value t114634[] = {F6_56774, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t114633, NM(116), SITE(74951), t114634, uint32_t(2)); }); });
(void)({ const Value t114635 = P15_56773; ({ const Value t114636[] = {F6_56774, Value(66.0), Value(118.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t114635, NM(127), SITE(74952), t114636, uint32_t(4)); }); });
for (Walk t114637(listed({Value(34.0)})); t114637.next();) { Value x_56775 = t114637.now();
{
(void)({ const Value t114638 = P15_56773; ({ const Value t114639[] = {glue({TX(89), x_56775, TX(7139), add(x_56775, Value(10.0)), TX(7140)}), Value(5.0), TX(128), Value(1.0)}; invoke(t114638, NM(128), SITE(74953), t114639, uint32_t(4)); }); });
(void)({ const Value t114640 = P15_56773; ({ const Value t114641[] = {glue({TX(89), add(x_56775, Value(1.6)), TX(7139), add(x_56775, Value(11.6)), TX(7140)}), Value(1.2), TX(70), Value(0.5)}; invoke(t114640, NM(128), SITE(74954), t114641, uint32_t(4)); }); });
(void)({ const Value t114642 = P15_56773; ({ const Value t114643[] = {({ const Value t114644[] = {add(x_56775, Value(10.0)), Value(54.0), Value(5.0)}; call(G.ov3_446, undefined, t114644, uint32_t(3)); }), TX(119)}; invoke(t114642, NM(129), SITE(74955), t114643, uint32_t(2)); }); });
}
}
(void)({ const Value t114645 = P15_56773; ({ const Value t114646[] = {({ const Value t114647[] = {Value(0.0), Value(84.0), Value(7.0)}; call(G.ov3_446, undefined, t114647, uint32_t(3)); }), TX(128)}; invoke(t114645, NM(116), SITE(74956), t114646, uint32_t(2)); }); });
(void)({ const Value t114648 = P15_56773; ({ const Value t114649[] = {({ const Value t114650[] = {Value(0.0), Value(84.0), Value(3.4)}; call(G.ov3_446, undefined, t114650, uint32_t(3)); }), TX(70)}; invoke(t114648, NM(116), SITE(74957), t114649, uint32_t(2)); }); });
(void)({ const Value t114651 = P15_56773; ({ const Value t114652[] = {TX(7141), Value(5.0), TX(128), Value(1.0)}; invoke(t114651, NM(117), SITE(74958), t114652, uint32_t(4)); }); });
(void)({ const Value t114653 = P15_56773; ({ const Value t114654[] = {TX(7142), Value(1.2), TX(70), Value(0.5)}; invoke(t114653, NM(117), SITE(74959), t114654, uint32_t(4)); }); });
(void)({ const Value t114655 = P15_56773; ({ const Value t114656[] = {({ const Value t114657[] = {Value(0.0), Value(102.0), Value(4.0)}; call(G.ov3_446, undefined, t114657, uint32_t(3)); }), TX(119)}; invoke(t114655, NM(116), SITE(74960), t114656, uint32_t(2)); }); });
(void)({ const Value t114658 = P15_56773; ({ const Value t114659[] = {({ const Value t114660[] = {Value((-10.0)), Value(50.0), Value(10.0), Value(58.0), Value(1.0)}; call(G.bx3_445, undefined, t114660, uint32_t(5)); }), TX(128)}; invoke(t114658, NM(116), SITE(74961), t114659, uint32_t(2)); }); });
(void)({ const Value t114661 = P15_56773; ({ const Value t114662[] = {Value(0.0), Value(138.0), Value(30.0), Value(18.0)}; invoke(t114661, NM(136), SITE(74962), t114662, uint32_t(4)); }); });
(void)({ const Value t114663 = P15_56773; ({ const Value t114664[] = {({ const Value t114665[] = {Value(30.0), Value(145.0), Value(62.0), Value(161.0), Value(1.4)}; call(G.bx3_445, undefined, t114665, uint32_t(5)); }), TX(70)}; invoke(t114663, NM(129), SITE(74963), t114664, uint32_t(2)); }); });
(void)({ const Value t114666 = P15_56773; ({ const Value t114667[] = {TX(60), ({ const Value t114668[] = {Value(46.0), Value(146.6), Value(60.6), Value(159.4), Value(1.0)}; call(G.bx3_445, undefined, t114668, uint32_t(5)); })}; invoke(t114666, NM(133), SITE(74964), t114667, uint32_t(2)); }); });
(void)({ const Value t114669 = P15_56773; ({ const Value t114670[] = {TX(143), ({ const Value t114671[] = {Value(31.4), Value(146.6), Value(44.6), Value(159.4), Value(1.0)}; call(G.bx3_445, undefined, t114671, uint32_t(5)); })}; invoke(t114669, NM(133), SITE(74965), t114670, uint32_t(2)); }); });
(void)({ const Value t114672[] = {P15_56773, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(true), Value(14.0)}; call(G.bigear_490, undefined, t114672, uint32_t(7)); });
return undefined;
}
// crowd 15291
Value w8367(const Call& c) { (void)c;     Value P15_56898 = c[0]; Value l_56899 = c[1]; Value t115465 = c[2]; if (t115465.undef()) t115465 = Value(0.9); Value s2_56900 = t115465; 
return ({ const Value t115466 = l_56899; ({ const Value t115467[] = {Value(function(w8368, "", 1, {P15_56898, s2_56900}, 2))}; invoke(t115466, NM(21), SITE(75292), t115467, uint32_t(1)); }); });
}
// bonnet 16566
Value w8471(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57171 = c[0]; 
Value d_57172 = ({ const Value t117085[] = {TX(7408)}; call(G.s_576, undefined, t117085, uint32_t(1)); });
(void)({ const Value t117086 = P15_57171; ({ const Value t117087[] = {d_57172}; invoke(t117086, NM(116), SITE(75807), t117087, uint32_t(1)); }); });
(void)({ const Value t117088 = P15_57171; ({ const Value t117089[] = {d_57172, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.52)})})}; invoke(t117088, NM(127), SITE(75808), t117089, uint32_t(4)); }); });
(void)({ const Value t117090 = P15_57171; ({ const Value t117091[] = {({ const Value t117092[] = {TX(7409)}; call(G.s_576, undefined, t117092, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t117090, NM(117), SITE(75809), t117091, uint32_t(4)); }); });
(void)({ const Value t117093 = P15_57171; ({ const Value t117094[] = {({ const Value t117095[] = {TX(7410)}; call(G.s_576, undefined, t117095, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t117093, NM(117), SITE(75810), t117094, uint32_t(4)); }); });
return undefined;
}
// k 17145
Value f8488(Value q2_57307, Value x_57305) { Globals& G = *now_; 
return ({ const Value t118362[] = {Value((num(x_57305) * (0.94 + ((num(q2_57307) - 21.0) * 0.0019))))}; call(G.n2_574, undefined, t118362, uint32_t(1)); });
}
// front 17338
Value w8496(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57359 = c[0]; 
(void)({ const Value t118743 = P15_57359; ({ const Value t118744[] = {({ const Value t118745[] = {TX(7771)}; call(G.s_576, undefined, t118745, uint32_t(1)); }), TX(281)}; invoke(t118743, NM(129), SITE(76376), t118744, uint32_t(2)); }); });
(void)({ const Value t118746 = P15_57359; ({ const Value t118747[] = {({ const Value t118748[] = {TX(7772)}; call(G.m_577, undefined, t118748, uint32_t(1)); }), TX(281)}; invoke(t118746, NM(116), SITE(76377), t118747, uint32_t(2)); }); });
Value B14_57360 = ({ const Value t118749[] = {G.S7_587, TX(7773)}; call(G.hull_578, undefined, t118749, uint32_t(2)); });
(void)({ const Value t118750 = P15_57359; ({ const Value t118751[] = {Value(75.6), Value(32.0), Value(23.5)}; invoke(t118750, NM(150), SITE(76378), t118751, uint32_t(3)); }); });
(void)({ const Value t118752 = P15_57359; ({ const Value t118753[] = {({ const Value t118754[] = {TX(7774)}; call(G.m_577, undefined, t118754, uint32_t(1)); }), TX(70)}; invoke(t118752, NM(116), SITE(76379), t118753, uint32_t(2)); }); });
(void)({ const Value t118755 = P15_57359; ({ const Value t118756[] = {B14_57360}; invoke(t118755, NM(116), SITE(76380), t118756, uint32_t(1)); }); });
(void)({ const Value t118757[] = {P15_57359, B14_57360, Value(181.0), Value(127.8), Value(22.0), Value(58.0)}; call(G.round3_581, undefined, t118757, uint32_t(6)); });
(void)({ const Value t118758 = P15_57359; ({ const Value t118759[] = {({ const Value t118760[] = {TX(7775)}; call(G.m_577, undefined, t118760, uint32_t(1)); }), TX(70)}; invoke(t118758, NM(116), SITE(76381), t118759, uint32_t(2)); }); });
(void)({ const Value t118761 = P15_57359; ({ const Value t118762[] = {({ const Value t118763[] = {TX(7776)}; call(G.m_577, undefined, t118763, uint32_t(1)); }), Value(89.0), Value(123.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t118761, NM(127), SITE(76382), t118762, uint32_t(4)); }); });
(void)({ const Value t118764 = P15_57359; ({ const Value t118765[] = {({ const Value t118766[] = {TX(7777)}; call(G.s_576, undefined, t118766, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t118764, NM(128), SITE(76383), t118765, uint32_t(4)); }); });
(void)({ const Value t118767 = P15_57359; ({ const Value t118768[] = {({ const Value t118769[] = {TX(7778)}; call(G.s_576, undefined, t118769, uint32_t(1)); }), Value(0.6), TX(70), Value(0.85)}; invoke(t118767, NM(117), SITE(76384), t118768, uint32_t(4)); }); });
(void)({ const Value t118770 = P15_57359; ({ const Value t118771[] = {({ const Value t118772[] = {TX(7779)}; call(G.s_576, undefined, t118772, uint32_t(1)); }), Value(0.6), TX(70), Value(0.85)}; invoke(t118770, NM(117), SITE(76385), t118771, uint32_t(4)); }); });
Value K2_57361 = ({ const Value t118773[] = {TX(7780)}; call(G.m_577, undefined, t118773, uint32_t(1)); });
(void)({ const Value t118774 = P15_57359; ({ const Value t118775[] = {K2_57361, Value(62.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.14)}), listed({Value(0.35), TX(113), Value(0.04)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t118774, NM(127), SITE(76386), t118775, uint32_t(4)); }); });
(void)({ const Value t118776 = P15_57359; ({ const Value t118777[] = {({ const Value t118778[] = {TX(7781)}; call(G.s_576, undefined, t118778, uint32_t(1)); }), Value(67.0), Value(90.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.5), TX(281), Value(0.07)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t118776, NM(135), SITE(76387), t118777, uint32_t(4)); }); });
(void)({ const Value t118779 = P15_57359; ({ const Value t118780[] = {({ const Value t118781[] = {TX(7782)}; call(G.s_576, undefined, t118781, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t118779, NM(128), SITE(76388), t118780, uint32_t(4)); }); });
(void)({ const Value t118782 = P15_57359; ({ const Value t118783[] = {TX(7783), Value(0.5), TX(123), Value(0.85)}; invoke(t118782, NM(117), SITE(76389), t118783, uint32_t(4)); }); });
(void)({ const Value t118784 = P15_57359; ({ const Value t118785[] = {({ const Value t118786[] = {TX(7784)}; call(G.s_576, undefined, t118786, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.52)})})}; invoke(t118784, NM(135), SITE(76390), t118785, uint32_t(4)); }); });
Value L5_57362 = ({ const Value t118787[] = {TX(7785)}; call(G.s_576, undefined, t118787, uint32_t(1)); });
(void)({ const Value t118788 = P15_57359; ({ const Value t118789[] = {L5_57362, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t118788, NM(129), SITE(76391), t118789, uint32_t(2)); }); });
(void)({ const Value t118790 = P15_57359; ({ const Value t118791[] = {L5_57362, Value(52.0), Value(68.0), listed({listed({Value(0.0), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(157.0)}), Value(0.5)})})}; invoke(t118790, NM(135), SITE(76392), t118791, uint32_t(4)); }); });
(void)({ const Value t118792 = P15_57359; ({ const Value t118793[] = {L5_57362, Value(0.8), TX(70), Value(0.95)}; invoke(t118792, NM(128), SITE(76393), t118793, uint32_t(4)); }); });
{ double x_57366 = 38.0;
for (; (x_57366 < 64.0); (void)(x_57366 = (x_57366 + 2.2))) {
(void)({ const Value t118795 = P15_57359; ({ const Value t118796[] = {glue({TX(89), Value(x_57366), TX(7786), Value((x_57366 + 0.3)), TX(7787)}), Value(0.3), listed({Value(160.0), Value(168.0), Value(173.0)}), Value(0.5)}; invoke(t118795, NM(128), SITE(76394), t118796, uint32_t(4)); }); });
} }
(void)({ const Value t118797 = P15_57359; ({ const Value t118798[] = {({ const Value t118799[] = {Value(43.0), Value(58.8), Value(7.0)}; call(G.ring_579, undefined, t118799, uint32_t(3)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t118797, NM(129), SITE(76395), t118798, uint32_t(2)); }); });
(void)({ const Value t118800 = P15_57359; ({ const Value t118801[] = {({ const Value t118802[] = {Value(43.0), Value(58.8), Value(6.9)}; call(G.ring_579, undefined, t118802, uint32_t(3)); }), Value(0.4), TX(116), Value(0.6)}; invoke(t118800, NM(128), SITE(76396), t118801, uint32_t(4)); }); });
(void)({ const Value t118803 = P15_57359; ({ const Value t118804[] = {TX(7020), ({ const Value t118805[] = {Value(43.0), Value(58.8), Value(3.0)}; call(G.ring_579, undefined, t118805, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t118803, NM(133), SITE(76397), t118804, uint32_t(3)); }); });
{ double x_57367 = 38.0;
for (; (x_57367 < 49.0); (void)(x_57367 = (x_57367 + 1.6))) {
{
double h4_57368 = std::sqrt((46.0 - Jpow((x_57367 - 43.0), 2.0)));
(void)({ const Value t118807 = P15_57359; ({ const Value t118808[] = {glue({TX(89), Value(x_57367), TX(1), Value((58.8 - h4_57368)), TX(7684), Value((58.8 + h4_57368))}), Value(0.2), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.5)}; invoke(t118807, NM(128), SITE(76398), t118808, uint32_t(4)); }); });
}
} }
(void)({ const Value t118809 = P15_57359; ({ const Value t118810[] = {({ const Value t118811[] = {Value(56.6), Value(59.0), Value(5.0)}; call(G.ring_579, undefined, t118811, uint32_t(3)); }), TX(70)}; invoke(t118809, NM(129), SITE(76399), t118810, uint32_t(2)); }); });
(void)({ const Value t118812 = P15_57359; ({ const Value t118813[] = {TX(117), ({ const Value t118814[] = {Value(56.6), Value(59.0), Value(3.9)}; call(G.ring_579, undefined, t118814, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(139.0)})}; invoke(t118812, NM(133), SITE(76400), t118813, uint32_t(3)); }); });
(void)({ const Value t118815 = P15_57359; ({ const Value t118816[] = {({ const Value t118817[] = {Value(56.6), Value(59.0), Value(4.7)}; call(G.ring_579, undefined, t118817, uint32_t(3)); }), Value(0.5), TX(116), Value(0.7)}; invoke(t118815, NM(128), SITE(76401), t118816, uint32_t(4)); }); });
(void)({ const Value t118818 = P15_57359; ({ const Value t118819[] = {({ const Value t118820[] = {Value(65.4), Value(58.6), Value(3.4)}; call(G.ring_579, undefined, t118820, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t118818, NM(129), SITE(76402), t118819, uint32_t(2)); }); });
(void)({ const Value t118821 = P15_57359; ({ const Value t118822[] = {({ const Value t118823[] = {Value(65.4), Value(58.6), Value(3.3)}; call(G.ring_579, undefined, t118823, uint32_t(3)); }), Value(0.4), TX(116), Value(0.6)}; invoke(t118821, NM(128), SITE(76403), t118822, uint32_t(4)); }); });
(void)({ const Value t118824 = P15_57359; ({ const Value t118825[] = {TX(117), ({ const Value t118826[] = {Value(65.4), Value(58.6), Value(1.8)}; call(G.ring_579, undefined, t118826, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t118824, NM(133), SITE(76404), t118825, uint32_t(3)); }); });
(void)({ const Value t118827 = P15_57359; ({ const Value t118828[] = {({ const Value t118829[] = {TX(7788)}; call(G.s_576, undefined, t118829, uint32_t(1)); }), Value(0.4), TX(123), Value(0.65)}; invoke(t118827, NM(128), SITE(76405), t118828, uint32_t(4)); }); });
(void)({ const Value t118830[] = {P15_57359, B14_57360, Value(40.0), Value(51.0), TX(113), Value(0.42)}; call(G.band2_582, undefined, t118830, uint32_t(6)); });
Value U2_57363 = ({ const Value t118831[] = {TX(7789)}; call(G.s_576, undefined, t118831, uint32_t(1)); });
(void)({ const Value t118832 = P15_57359; ({ const Value t118833[] = {U2_57363, TX(70)}; invoke(t118832, NM(129), SITE(76406), t118833, uint32_t(2)); }); });
(void)({ const Value t118834 = P15_57359; ({ const Value t118835[] = {U2_57363, Value(25.0), Value(45.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.7)}), listed({Value(0.5), TX(70), Value(0.0)})})}; invoke(t118834, NM(135), SITE(76407), t118835, uint32_t(4)); }); });
(void)({ const Value t118836 = P15_57359; ({ const Value t118837[] = {U2_57363, Value(0.4), TX(123), Value(0.7)}; invoke(t118836, NM(128), SITE(76408), t118837, uint32_t(4)); }); });
(void)({ const Value t118838 = P15_57359; ({ const Value t118839[] = {({ const Value t118840[] = {TX(7790)}; call(G.s_576, undefined, t118840, uint32_t(1)); }), listed({Value(186.0), Value(192.0), Value(196.0)})}; invoke(t118838, NM(129), SITE(76409), t118839, uint32_t(2)); }); });
(void)({ const Value t118841 = P15_57359; ({ const Value t118842[] = {TX(143), ({ const Value t118843[] = {TX(7791)}; call(G.s_576, undefined, t118843, uint32_t(1)); })}; invoke(t118841, NM(133), SITE(76410), t118842, uint32_t(2)); }); });
{ double i_57369 = 0.0;
for (; (i_57369 < 5.0); (i_57369 = (i_57369 + 1.0))) {
(void)({ const Value t118845 = P15_57359; ({ const Value t118846[] = {glue({TX(89), Value((62.4 + (i_57369 * 1.5))), TX(7792)}), Value(0.2), TX(70), Value(0.3)}; invoke(t118845, NM(128), SITE(76411), t118846, uint32_t(4)); }); });
} }
(void)({ const Value t118847 = P15_57359; ({ const Value t118848[] = {({ const Value t118849[] = {TX(7790)}; call(G.s_576, undefined, t118849, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t118847, NM(128), SITE(76412), t118848, uint32_t(4)); }); });
Value M7_57364 = ({ const Value t118850[] = {TX(7793)}; call(G.m_577, undefined, t118850, uint32_t(1)); });
(void)({ const Value t118851 = P15_57359; ({ const Value t118852[] = {M7_57364, TX(70)}; invoke(t118851, NM(116), SITE(76413), t118852, uint32_t(2)); }); });
(void)({ const Value t118853 = P15_57359; ({ const Value t118854[] = {({ const Value t118855[] = {TX(7794)}; call(G.s_576, undefined, t118855, uint32_t(1)); })}; invoke(t118853, NM(129), SITE(76414), t118854, uint32_t(1)); }); });
(void)({ const Value t118856 = P15_57359; ({ const Value t118857[] = {({ const Value t118858[] = {TX(7794)}; call(G.s_576, undefined, t118858, uint32_t(1)); }), Value(26.0), Value(38.0), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(1.0), TX(1971), Value(0.8)})})}; invoke(t118856, NM(135), SITE(76415), t118857, uint32_t(4)); }); });
(void)({ const Value t118859 = P15_57359; ({ const Value t118860[] = {({ const Value t118861[] = {TX(7795)}; call(G.m_577, undefined, t118861, uint32_t(1)); }), Value(27.0), Value(37.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)})}), listed({Value(1.0), listed({Value(24.0), Value(27.0), Value(30.0)})})})}; invoke(t118859, NM(127), SITE(76416), t118860, uint32_t(4)); }); });
{ double y_57370 = 28.2;
for (; (y_57370 < 36.4); (void)(y_57370 = (y_57370 + 1.3))) {
(void)({ const Value t118863 = P15_57359; ({ const Value t118864[] = {glue({TX(7796), Value(y_57370), TX(7797)}), Value(0.25), TX(70), Value(0.7)}; invoke(t118863, NM(117), SITE(76417), t118864, uint32_t(4)); }); });
} }
(void)({ const Value t118865 = P15_57359; ({ const Value t118866[] = {M7_57364, Value(0.4), TX(123), Value(0.8)}; invoke(t118865, NM(117), SITE(76418), t118866, uint32_t(4)); }); });
(void)({ const Value t118867[] = {P15_57359, B14_57360, Value(19.0), Value(25.0), TX(113), Value(0.34)}; call(G.band2_582, undefined, t118867, uint32_t(6)); });
(void)({ const Value t118868 = P15_57359; ({ const Value t118869[] = {Value(0.0), Value(40.4), Value(33.0), Value(16.5)}; invoke(t118868, NM(136), SITE(76419), t118869, uint32_t(4)); }); });
Value E2_57365 = ({ const Value t118870[] = {TX(7798)}; call(G.m_577, undefined, t118870, uint32_t(1)); });
(void)({ const Value t118871 = P15_57359; ({ const Value t118872[] = {E2_57365, listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t118871, NM(116), SITE(76420), t118872, uint32_t(2)); }); });
(void)({ const Value t118873 = P15_57359; ({ const Value t118874[] = {E2_57365, Value(14.0), Value(26.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t118873, NM(127), SITE(76421), t118874, uint32_t(4)); }); });
(void)({ const Value t118875 = P15_57359; ({ const Value t118876[] = {({ const Value t118877[] = {TX(7799)}; call(G.s_576, undefined, t118877, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t118875, NM(117), SITE(76422), t118876, uint32_t(4)); }); });
return undefined;
}
// kindsOf 18498
Value w8527(const Call& c) { Globals& G = *now_; (void)c;     Value i_57636 = c[0]; 
return ({ const Value t120897 = G.kinds_599; const Value t120898 = i_57636; Value t120896 = element(t120897, t120898); if (t120896.none()) { t120896 = ({ const Value t120899 = global(NM(50), SITE(77138)); ({ const Value t120900[] = {({ const Value t120906 = ({ const Value t120904 = ({ const Value t120902 = ({ const Value t120901 = element(G.KIND3_598, i_57636); truthy(t120901) ? t120901 : TX(2); }); ({ const Value t120903[] = {regex(TX(244), "")}; invoke(t120902, NM(20), SITE(77139), t120903, uint32_t(1)); }); }); ({ const Value t120905[] = {global(NM(332), SITE(77140))}; invoke(t120904, NM(70), SITE(77141), t120905, uint32_t(1)); }); }); ({ const Value t120907[] = {Value(function(w8528, "", 1, {i_57636}, 2))}; invoke(t120906, NM(16), SITE(77142), t120907, uint32_t(1)); }); })}; invoke(t120899, NM(1380), SITE(77143), t120900, uint32_t(1)); }); }); put(t120897, t120898, t120896); } t120896; });
}
// sitting 19995
Value w8586(const Call& c) { Globals& G = *now_; (void)c;     Value S44_57828 = c[0]; 
return f185(({ const Value t121250[] = {S44_57828}; call(G.seatOf_655, undefined, t121250, uint32_t(1)); }));
}
// function 23999
Value w8661(const Call& c) { (void)c;     Value a2_58050 = c[0]; 
return element(a2_58050, 1.0);
}
// R 25403
Value w8695(const Call& c) { (void)c;     Value n3_58124 = c[0]; 
return Value((Jround((num(n3_58124) * 100.0)) / 100.0));
}
// bonnet 27131
Value w8780(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58534 = c[0]; 
(void)({ const Value t125479 = P15_58534; ({ const Value t125480[] = {({ const Value t125481[] = {TX(8834)}; call(G.run2_740, undefined, t125481, uint32_t(1)); }), Value(1.6), TX(116), Value(1.0)}; invoke(t125479, NM(128), SITE(78883), t125480, uint32_t(4)); }); });
(void)({ const Value t125482 = P15_58534; ({ const Value t125483[] = {({ const Value t125484[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov4_741, undefined, t125484, uint32_t(3)); }), TX(128)}; invoke(t125482, NM(129), SITE(78884), t125483, uint32_t(2)); }); });
(void)({ const Value t125485 = P15_58534; ({ const Value t125486[] = {({ const Value t125487[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov4_741, undefined, t125487, uint32_t(3)); }), Value((-27.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(0.6), TX(128)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t125485, NM(135), SITE(78885), t125486, uint32_t(4)); }); });
(void)({ const Value t125488 = P15_58534; ({ const Value t125489[] = {({ const Value t125490[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov4_741, undefined, t125490, uint32_t(3)); }), TX(128)}; invoke(t125488, NM(129), SITE(78886), t125489, uint32_t(2)); }); });
(void)({ const Value t125491 = P15_58534; ({ const Value t125492[] = {({ const Value t125493[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov4_741, undefined, t125493, uint32_t(3)); }), Value((-28.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(1.0), TX(116)})})}; invoke(t125491, NM(135), SITE(78887), t125492, uint32_t(4)); }); });
Value h4_58535 = ({ const Value t125494[] = {TX(8835)}; call(G.half_737, undefined, t125494, uint32_t(1)); });
(void)({ const Value t125495 = P15_58534; ({ const Value t125496[] = {h4_58535, TX(116)}; invoke(t125495, NM(116), SITE(78888), t125496, uint32_t(2)); }); });
(void)({ const Value t125497 = P15_58534; ({ const Value t125498[] = {h4_58535, Value((-28.0)), Value((-10.6)), listed({listed({Value(0.0), listed({Value(38.0), Value(44.0), Value(48.0)})}), listed({Value(0.45), listed({Value(120.0), Value(128.0), Value(132.0)})}), listed({Value(0.6), listed({Value(70.0), Value(84.0), Value(92.0)})}), listed({Value(0.8), TX(116)}), listed({Value(1.0), TX(92)})})}; invoke(t125497, NM(127), SITE(78889), t125498, uint32_t(4)); }); });
(void)({ const Value t125499 = P15_58534; ({ const Value t125500[] = {h4_58535, Value(0.4), TX(70), Value(0.5)}; invoke(t125499, NM(117), SITE(78890), t125500, uint32_t(4)); }); });
return undefined;
}
// bonnet 29971
Value w8938(const Call& c) { (void)c;     Value P15_59302 = c[0]; 
Value d_59303 = TX(9590);
(void)({ const Value t129499 = P15_59302; ({ const Value t129500[] = {d_59303, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t129499, NM(127), SITE(80460), t129500, uint32_t(4)); }); });
(void)({ const Value t129501 = P15_59302; ({ const Value t129502[] = {TX(9591), Value(0.5), TX(123), Value(0.5)}; invoke(t129501, NM(117), SITE(80461), t129502, uint32_t(4)); }); });
(void)({ const Value t129503 = P15_59302; ({ const Value t129504[] = {TX(9592), Value(0.5), TX(123), Value(0.5)}; invoke(t129503, NM(117), SITE(80462), t129504, uint32_t(4)); }); });
return undefined;
}
// p 35665
Value w9220(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61054 = c[0]; Value t139628 = c[1]; if (t139628.undef()) t139628 = Value(true); Value shut3_61055 = t139628; 
return ({ const Value t139629[] = {({ const Value t139631 = (equal(Value(kindOf(t_61054)), TX(523)) ? ({ const Value t139630[] = {t_61054}; call(G.list2_948, undefined, t139630, uint32_t(1)); }) : t_61054); ({ const Value t139632[] = {Value(function(w9221, "", 1, {self}, 2))}; invoke(t139631, NM(16), SITE(84064), t139632, uint32_t(1)); }); }), shut3_61055}; call(G.curve2_949, undefined, t139629, uint32_t(2)); });
}
// function 36551
Value w9304(const Call& c) { (void)c;   const double w_61397 = num(c.fn->held_()[0]);  const Value t140898 = listOf(c[0]); Value u_61398 = element(t140898, 0.0); Value v_61399 = element(t140898, 1.0); 
return listed({Value((num(u_61398) - (w_61397 * 0.16))), add(v_61399, Value((w_61397 * 0.16)))});
}
// wearAt 37701
Value w9394(const Call& c) { Globals& G = *now_; (void)c;     Value w_61701 = c[0]; Value X_61702 = c[1]; 
Value t_61703 = ({ const Value t142089[] = {w_61701, X_61702}; call(G.typeAt_990, undefined, t142089, uint32_t(2)); }); Value k_61704 = ({ const Value t142090[] = {get(get(w_61701, NM(104), SITE(85290)), NM(80), SITE(85291)), t_61703}; call(G.peopleOf_986, undefined, t142090, uint32_t(2)); }); Value c2_61705 = element(G.CITY2_1012, t_61703);
Value n3_61706 = (truthy(({ const Value t142093 = c2_61705; !truthy(t142093) ? t142093 : ({ const Value t142091 = c2_61705; ({ const Value t142092[] = {k_61704}; invoke(t142091, NM(201), SITE(85292), t142092, uint32_t(1)); }); }); })) ? c2_61705 : k_61704);
return (truthy(element(G.WEAR_1010, n3_61706)) ? n3_61706 : TX(2));
}
// glowOf2 37874
Value w9407(const Call& c) { Globals& G = *now_; (void)c;     Value w_61750 = c[0]; Value s2_61751 = c[1]; 
Value c2_61752 = ({ const Value t142146 = w_61750; ({ const Value t142147[] = {s2_61751}; invoke(t142146, NM(480), SITE(85373), t142147, uint32_t(1)); }); });
return Value((!truthy(({ Value t142153; t142153 = ({ const Value t142154 = get(c2_61752, NM(329), SITE(85377)); if (t142154.none()) goto L142152; get(t142154, NM(487), SITE(85378)); }); L142152: t142153; })) ? 0.0 : (truthy(({ const Value t142150 = G.LATE3_1037; ({ const Value t142151[] = {get(c2_61752, NM(199), SITE(85375))}; invoke(t142150, NM(84), SITE(85376), t142151, uint32_t(1)); }); })) ? 1.0 : (less(({ const Value t142149 = ({ Value t142148 = G.MANY2_1036; element(t142148, get(c2_61752, NM(199), SITE(85374))); }); !t142149.none() ? t142149 : Value(2.8); }), Value(3.5), 1) ? 0.7 : 0.4))));
}
// barge 40583
Value w9597(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62587 = c[0]; Value i_62588 = c[1]; Value T6_62589 = c[2]; 
const Value t143564 = T6_62589; needObject(t143564); Value r4_62590 = get(t143564, NM(61), SITE(86466)); Value R6_62591 = ({ const Value t143565[] = {K2_62587}; call(G.river_1197, undefined, t143565, uint32_t(1)); });
if (!truthy(R6_62591)) {
return undefined;
}
double len3_62592 = (less(({ const Value t143566[] = {Value(1.0)}; call(r4_62590, undefined, t143566, uint32_t(1)); }), Value(0.5), 0) ? 85.0 : 110.0); double dir_62593 = (less(({ const Value t143567[] = {Value(2.0)}; call(r4_62590, undefined, t143567, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_62594 = ({ Value t143570 = get(i_62588, NM(103), SITE(86467)); add(t143570, ({ const Value t143568[] = {K2_62587, Value(520.0), Value(3.4), ({ const Value t143569[] = {Value(3.0)}; call(r4_62590, undefined, t143569, uint32_t(1)); }), Value(dir_62593)}; call(G.run4_1198, undefined, t143568, uint32_t(5)); })); }); Value z_62595 = get(i_62588, NM(493), SITE(86468)); double m3_62596 = ({ Value t143571 = get(K2_62587, NM(116), SITE(86469)); (num(t143571) / num(add(z_62595, get(K2_62587, NM(587), SITE(86470))))); }); Value X_62597 = ({ const Value t143572 = K2_62587; ({ const Value t143573[] = {x_62594, z_62595}; invoke(t143572, NM(592), SITE(86471), t143573, uint32_t(2)); }); });
if ((less(X_62597, Value((num(get(get(K2_62587, NM(476), SITE(86472)), NM(7), SITE(86473))) - (130.0 * m3_62596))), 0) || less(X_62597, add(get(K2_62587, NM(595), SITE(86474)), Value((130.0 * m3_62596))), 1))) {
return undefined;
}
Value y_62598 = ({ const Value t143574 = K2_62587; ({ const Value t143575[] = {get(R6_62591, NM(702), SITE(86475)), z_62595}; invoke(t143574, NM(593), SITE(86476), t143575, uint32_t(2)); }); }); Value P15_62599 = ({ const Value t143576[] = {K2_62587, X_62597, y_62598, Value(m3_62596), get(T6_62589, NM(49), SITE(86477)), Value(dir_62593)}; call(G.pen_1193, undefined, t143576, uint32_t(6)); }); Value load_62600 = ({ const Value t143577[] = {Value(4.0)}; call(r4_62590, undefined, t143577, uint32_t(1)); }); double up6_62601 = (less(load_62600, Value(0.25), 0) ? 3.0 : 1.5); double h4_62602 = (len3_62592 / 2.0);
(void)({ const double t143578 = 0.9; set(get(K2_62587, NM(186), SITE(86478)), NM(290), Value(t143578), SITE(86479)); t143578; });
(void)({ const Value t143579[] = {K2_62587, Value((num(X_62597) - ((dir_62593 * h4_62602) * m3_62596))), y_62598, Value(m3_62596), Value(dir_62593), Value(26.0)}; call(G.wake_1199, undefined, t143579, uint32_t(6)); });
(void)({ const Value t143580 = P15_62599; ({ const Value t143581[] = {listed({listed({Value((-h4_62602)), Value(0.0)}), listed({Value((-h4_62602)), Value((up6_62601 + 0.7))}), listed({Value(((-h4_62602) + 14.0)), Value((up6_62601 + 0.5))}), listed({Value((h4_62602 - 9.0)), Value(up6_62601)}), listed({Value((h4_62602 - 0.5)), Value((up6_62601 + 1.3))}), listed({Value((h4_62602 - 3.0)), Value(0.0)})}), ({ const Value t143582 = T6_62589; ({ const Value t143583[] = {({ Value t143585 = listed({listed({Value(52.0), Value(62.0), Value(74.0)}), listed({Value(74.0), Value(52.0), Value(48.0)}), listed({Value(48.0), Value(66.0), Value(60.0)})}); element(t143585, double(i32((num(({ const Value t143584[] = {Value(5.0)}; call(r4_62590, undefined, t143584, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t143582, NM(559), SITE(86480), t143583, uint32_t(1)); }); })}; invoke(t143580, NM(562), SITE(86481), t143581, uint32_t(2)); }); });
(void)({ const Value t143586 = P15_62599; ({ const Value t143587[] = {listed({listed({Value((-h4_62602)), Value((up6_62601 + 0.35))}), listed({Value((-h4_62602)), Value((up6_62601 + 0.7))}), listed({Value(((-h4_62602) + 14.0)), Value((up6_62601 + 0.5))}), listed({Value((h4_62602 - 9.0)), Value(up6_62601)}), listed({Value((h4_62602 - 0.5)), Value((up6_62601 + 1.3))}), listed({Value((h4_62602 - 0.7)), Value((up6_62601 + 0.9))}), listed({Value((h4_62602 - 9.0)), Value((up6_62601 - 0.3))}), listed({Value(((-h4_62602) + 14.0)), Value((up6_62601 + 0.2))})}), ({ const Value t143588 = T6_62589; ({ const Value t143589[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; invoke(t143588, NM(559), SITE(86482), t143589, uint32_t(1)); }); }), Value(false)}; invoke(t143586, NM(562), SITE(86483), t143587, uint32_t(3)); }); });
if ((less(load_62600, Value(0.25), 3) && less(load_62600, Value(0.62), 0))) {
{
Value l_62605 = listed({listed({Value(((-h4_62602) + 17.0)), Value(up6_62601)})});
{ double a2_62606 = ((-h4_62602) + 19.0);
for (; (a2_62606 < (h4_62602 - 13.0)); (void)(a2_62606 = (a2_62606 + 6.0))) {
(void)({ const Value t143591 = l_62605; ({ const Value t143592[] = {listed({Value(a2_62606), Value(((up6_62601 + 1.4) + (0.9 * num(({ const Value t143593[] = {Value(6.0), Value(double(i32(a2_62606) | i32(0.0)))}; call(r4_62590, undefined, t143593, uint32_t(2)); })))))}), listed({Value((a2_62606 + 3.0)), Value((up6_62601 + 1.9))})}; invoke(t143591, NM(2), SITE(86484), t143592, uint32_t(2)); }); });
} }
(void)({ const Value t143594 = l_62605; ({ const Value t143595[] = {listed({Value((h4_62602 - 11.0)), Value(up6_62601)})}; invoke(t143594, NM(2), SITE(86485), t143595, uint32_t(1)); }); });
(void)({ const Value t143596 = P15_62599; ({ const Value t143597[] = {l_62605, ({ const Value t143598 = T6_62589; ({ const Value t143599[] = {(less(load_62600, Value(0.45), 0) ? listed({Value(58.0), Value(58.0), Value(60.0)}) : listed({Value(168.0), Value(146.0), Value(108.0)}))}; invoke(t143598, NM(559), SITE(86486), t143599, uint32_t(1)); }); })}; invoke(t143596, NM(562), SITE(86487), t143597, uint32_t(2)); }); });
}
} else {
if (less(load_62600, Value(0.62), 3)) {
{ double a2_62607 = ((-h4_62602) + 17.0);
for (; (a2_62607 < (h4_62602 - 14.0)); (void)(a2_62607 = (a2_62607 + 6.3))) {
{ double q2_62608 = 0.0;
for (; (q2_62608 < 2.0); (q2_62608 = (q2_62608 + 1.0))) {
if (less(({ const Value t143602[] = {Value(7.0), Value(double(i32(({ double t143603 = (a2_62607 * 2.0); (t143603 + q2_62608); })) | i32(0.0)))}; call(r4_62590, undefined, t143602, uint32_t(2)); }), Value(0.86), 0)) {
(void)({ const Value t143604 = P15_62599; ({ const Value t143605[] = {Value(a2_62607), Value((up6_62601 + (q2_62608 * 2.5))), Value(6.1), Value(2.5), ({ const Value t143606 = T6_62589; ({ const Value t143607[] = {({ Value t143610 = listed({listed({Value(150.0), Value(66.0), Value(52.0)}), listed({Value(58.0), Value(96.0), Value(130.0)}), listed({Value(92.0), Value(118.0), Value(88.0)}), listed({Value(170.0), Value(142.0), Value(74.0)}), listed({Value(140.0), Value(144.0), Value(148.0)})}); element(t143610, double(i32((num(({ const Value t143608[] = {Value(8.0), Value(double(i32(({ double t143609 = (a2_62607 * 2.0); (t143609 + q2_62608); })) | i32(0.0)))}; call(r4_62590, undefined, t143608, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}; invoke(t143606, NM(559), SITE(86488), t143607, uint32_t(1)); }); })}; invoke(t143604, NM(476), SITE(86489), t143605, uint32_t(5)); }); });
} else {
(void)({ const Value t143611 = P15_62599; ({ const Value t143612[] = {Value(((-h4_62602) + 17.0)), Value(up6_62601), Value((len3_62592 - 31.0)), Value(0.9), ({ const Value t143613 = T6_62589; ({ const Value t143614[] = {listed({Value(116.0), Value(122.0), Value(124.0)})}; invoke(t143613, NM(559), SITE(86490), t143614, uint32_t(1)); }); })}; invoke(t143611, NM(476), SITE(86491), t143612, uint32_t(5)); }); });
}
} }
} }
} else {
(void)({ const Value t143615 = P15_62599; ({ const Value t143616[] = {Value(((-h4_62602) + 17.0)), Value(up6_62601), Value((len3_62592 - 31.0)), Value(1.2), ({ const Value t143617 = T6_62589; ({ const Value t143618[] = {listed({Value(150.0), Value(158.0), Value(160.0)})}; invoke(t143617, NM(559), SITE(86492), t143618, uint32_t(1)); }); })}; invoke(t143615, NM(476), SITE(86493), t143616, uint32_t(5)); }); });
}
}
(void)({ const Value t143619 = P15_62599; ({ const Value t143620[] = {Value(((-h4_62602) + 2.0)), Value((up6_62601 + 0.6)), Value(11.0), Value(2.7), ({ const Value t143621 = T6_62589; ({ const Value t143622[] = {listed({Value(214.0), Value(212.0), Value(202.0)})}; invoke(t143621, NM(559), SITE(86494), t143622, uint32_t(1)); }); })}; invoke(t143619, NM(476), SITE(86495), t143620, uint32_t(5)); }); });
(void)({ const Value t143623 = P15_62599; ({ const Value t143624[] = {Value(((-h4_62602) + 7.0)), Value((up6_62601 + 3.3)), Value(4.6), Value(2.3), ({ const Value t143625 = T6_62589; ({ const Value t143626[] = {listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t143625, NM(559), SITE(86496), t143626, uint32_t(1)); }); })}; invoke(t143623, NM(476), SITE(86497), t143624, uint32_t(5)); }); });
(void)({ const Value t143627 = P15_62599; ({ const Value t143628[] = {Value(((-h4_62602) + 7.3)), Value((up6_62601 + 4.0)), Value(4.0), Value(1.1), ({ const Value t143629[] = {K2_62587, Value(0.1)}; call(G.pane5_1194, undefined, t143629, uint32_t(2)); })}; invoke(t143627, NM(476), SITE(86498), t143628, uint32_t(5)); }); });
(void)({ const Value t143630 = P15_62599; ({ const Value t143631[] = {listed({listed({listed({Value(((-h4_62602) + 0.6)), Value((up6_62601 + 0.7))}), listed({Value(((-h4_62602) + 0.6)), Value((up6_62601 + 4.4))})}), listed({listed({Value((h4_62602 - 4.0)), Value((up6_62601 + 0.8))}), listed({Value((h4_62602 - 4.0)), Value((up6_62601 + 4.8))})})}), get(T6_62589, NM(49), SITE(86499)), Value(0.8)}; invoke(t143630, NM(210), SITE(86500), t143631, uint32_t(3)); }); });
const Value t143632 = K2_62587; needObject(t143632); Value c2_62603 = get(t143632, NM(186), SITE(86501)); double t_62604 = (num(get(K2_62587, NM(502), SITE(86502))) * 3.0);
(void)({ const Value t143633 = c2_62603; invoke(t143633, NM(119), SITE(86503), nullptr, uint32_t(0)); });
(void)({ const Value t143634 = c2_62603; ({ const Value t143635[] = {({ const Value t143636 = P15_62599; ({ const Value t143637[] = {Value(((-h4_62602) + 0.6))}; invoke(t143636, NM(477), SITE(86504), t143637, uint32_t(1)); }); }), ({ const Value t143638 = P15_62599; ({ const Value t143639[] = {Value((up6_62601 + 4.4))}; invoke(t143638, NM(560), SITE(86505), t143639, uint32_t(1)); }); })}; invoke(t143634, NM(326), SITE(86506), t143635, uint32_t(2)); }); });
(void)({ const Value t143640 = c2_62603; ({ const Value t143641[] = {({ const Value t143642 = P15_62599; ({ const Value t143643[] = {Value(((-h4_62602) - 2.2))}; invoke(t143642, NM(477), SITE(86507), t143643, uint32_t(1)); }); }), ({ const Value t143644 = P15_62599; ({ const Value t143645[] = {Value(((up6_62601 + 4.2) + (0.3 * std::sin(t_62604))))}; invoke(t143644, NM(560), SITE(86508), t143645, uint32_t(1)); }); })}; invoke(t143640, NM(276), SITE(86509), t143641, uint32_t(2)); }); });
(void)({ const Value t143646 = c2_62603; ({ const Value t143647[] = {({ const Value t143648 = P15_62599; ({ const Value t143649[] = {Value(((-h4_62602) - 2.2))}; invoke(t143648, NM(477), SITE(86510), t143649, uint32_t(1)); }); }), ({ const Value t143650 = P15_62599; ({ const Value t143651[] = {Value(((up6_62601 + 2.9) + (0.3 * std::sin(t_62604))))}; invoke(t143650, NM(560), SITE(86511), t143651, uint32_t(1)); }); })}; invoke(t143646, NM(276), SITE(86512), t143647, uint32_t(2)); }); });
(void)({ const Value t143652 = c2_62603; ({ const Value t143653[] = {({ const Value t143654 = P15_62599; ({ const Value t143655[] = {Value(((-h4_62602) + 0.6))}; invoke(t143654, NM(477), SITE(86513), t143655, uint32_t(1)); }); }), ({ const Value t143656 = P15_62599; ({ const Value t143657[] = {Value((up6_62601 + 3.0))}; invoke(t143656, NM(560), SITE(86514), t143657, uint32_t(1)); }); })}; invoke(t143652, NM(276), SITE(86515), t143653, uint32_t(2)); }); });
(void)({ const Value t143660 = ({ const Value t143658 = T6_62589; ({ const Value t143659[] = {listed({Value(172.0), Value(60.0), Value(52.0)})}; invoke(t143658, NM(559), SITE(86516), t143659, uint32_t(1)); }); }); set(c2_62603, NM(27), t143660, SITE(86517)); t143660; });
(void)({ const Value t143661 = c2_62603; invoke(t143661, NM(204), SITE(86518), nullptr, uint32_t(0)); });
if (less(get(get(K2_62587, NM(207), SITE(86519)), NM(65), SITE(86520)), Value(0.01), 1)) {
{
(void)({ const Value t143667 = ({ const Value t143662 = K2_62587; ({ const Value t143663[] = {G.WHITE5_1189, ({ const Value t143664 = get(K2_62587, NM(207), SITE(86521)); ({ const Value t143665[] = {({ const Value t143666[] = {Value(9.0)}; call(r4_62590, undefined, t143666, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.6)}; invoke(t143664, NM(220), SITE(86522), t143665, uint32_t(4)); }); })}; invoke(t143662, NM(555), SITE(86523), t143663, uint32_t(2)); }); }); set(c2_62603, NM(27), t143667, SITE(86524)); t143667; });
(void)({ const Value t143668 = c2_62603; ({ const Value t143669[] = {Value((num(({ const Value t143670 = P15_62599; ({ const Value t143671[] = {Value((h4_62602 - 4.0))}; invoke(t143670, NM(477), SITE(86525), t143671, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t143672 = P15_62599; ({ const Value t143673[] = {Value((up6_62601 + 5.0))}; invoke(t143672, NM(560), SITE(86526), t143673, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t143668, NM(46), SITE(86527), t143669, uint32_t(4)); }); });
}
}
(void)({ const Value t143674[] = {K2_62587, Value((num(X_62597) - (h4_62602 * m3_62596))), add(X_62597, Value((h4_62602 * m3_62596))), y_62598, Value(((0.7 * up6_62601) * m3_62596))}; call(G.mirror4_1200, undefined, t143674, uint32_t(5)); });
return undefined;
}
// whiteship 40619
Value w9598(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62609 = c[0]; Value i_62610 = c[1]; Value T6_62611 = c[2]; 
const Value t143675 = T6_62611; needObject(t143675); Value r4_62612 = get(t143675, NM(61), SITE(86528)); Value R6_62613 = ({ const Value t143676[] = {K2_62609}; call(G.river_1197, undefined, t143676, uint32_t(1)); });
if (!truthy(R6_62613)) {
return undefined;
}
double dir_62614 = (less(({ const Value t143677[] = {Value(2.0)}; call(r4_62612, undefined, t143677, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_62615 = ({ Value t143680 = get(i_62610, NM(103), SITE(86529)); add(t143680, ({ const Value t143678[] = {K2_62609, Value(480.0), Value(4.4), ({ const Value t143679[] = {Value(3.0)}; call(r4_62612, undefined, t143679, uint32_t(1)); }), Value(dir_62614)}; call(G.run4_1198, undefined, t143678, uint32_t(5)); })); }); Value z_62616 = get(i_62610, NM(493), SITE(86530)); double m3_62617 = ({ Value t143681 = get(K2_62609, NM(116), SITE(86531)); (num(t143681) / num(add(z_62616, get(K2_62609, NM(587), SITE(86532))))); }); Value X_62618 = ({ const Value t143682 = K2_62609; ({ const Value t143683[] = {x_62615, z_62616}; invoke(t143682, NM(592), SITE(86533), t143683, uint32_t(2)); }); });
if ((less(X_62618, Value((num(get(get(K2_62609, NM(476), SITE(86534)), NM(7), SITE(86535))) - (60.0 * m3_62617))), 0) || less(X_62618, add(get(K2_62609, NM(595), SITE(86536)), Value((60.0 * m3_62617))), 1))) {
return undefined;
}
Value y_62619 = ({ const Value t143684 = K2_62609; ({ const Value t143685[] = {get(R6_62613, NM(702), SITE(86537)), z_62616}; invoke(t143684, NM(593), SITE(86538), t143685, uint32_t(2)); }); }); Value P15_62620 = ({ const Value t143686[] = {K2_62609, X_62618, y_62619, Value(m3_62617), get(T6_62611, NM(49), SITE(86539)), Value(dir_62614)}; call(G.pen_1193, undefined, t143686, uint32_t(6)); }); Value wh_62621 = ({ const Value t143687 = T6_62611; ({ const Value t143688[] = {listed({Value(224.0), Value(226.0), Value(224.0)})}; invoke(t143687, NM(559), SITE(86540), t143688, uint32_t(1)); }); });
(void)({ const double t143689 = 0.9; set(get(K2_62609, NM(186), SITE(86541)), NM(290), Value(t143689), SITE(86542)); t143689; });
(void)({ const Value t143690[] = {K2_62609, Value((num(X_62618) - ((dir_62614 * 25.0) * m3_62617))), y_62619, Value(m3_62617), Value(dir_62614), Value(22.0)}; call(G.wake_1199, undefined, t143690, uint32_t(6)); });
(void)({ const Value t143691 = P15_62620; ({ const Value t143692[] = {listed({listed({Value((-25.0)), Value(0.0)}), listed({Value((-26.0)), Value(1.7)}), listed({Value(22.0), Value(1.9)}), listed({Value(27.0), Value(2.7)}), listed({Value(24.5), Value(0.0)})}), ({ const Value t143693 = T6_62611; ({ const Value t143694[] = {listed({Value(48.0), Value(72.0), Value(104.0)})}; invoke(t143693, NM(559), SITE(86543), t143694, uint32_t(1)); }); })}; invoke(t143691, NM(562), SITE(86544), t143692, uint32_t(2)); }); });
(void)({ const Value t143695 = P15_62620; ({ const Value t143696[] = {listed({listed({Value((-24.0)), Value(1.7)}), listed({Value((-24.0)), Value(4.4)}), listed({Value(17.0), Value(4.4)}), listed({Value(20.5), Value(1.9)})}), wh_62621}; invoke(t143695, NM(562), SITE(86545), t143696, uint32_t(2)); }); });
(void)({ const Value t143697 = P15_62620; ({ const Value t143698[] = {listed({listed({Value((-22.0)), Value(4.4)}), listed({Value((-22.0)), Value(6.9)}), listed({Value(9.0), Value(6.9)}), listed({Value(11.0), Value(4.4)})}), wh_62621}; invoke(t143697, NM(562), SITE(86546), t143698, uint32_t(2)); }); });
{ double a2_62622 = (-22.6);
for (; (a2_62622 < 16.0); (void)(a2_62622 = (a2_62622 + 2.6))) {
(void)({ const Value t143700 = P15_62620; ({ const Value t143701[] = {Value(a2_62622), Value(2.6), Value(2.0), Value(1.1), ({ const Value t143702[] = {K2_62609, Value(0.1)}; call(G.pane5_1194, undefined, t143702, uint32_t(2)); }), Value(false)}; invoke(t143700, NM(476), SITE(86547), t143701, uint32_t(6)); }); });
} }
{ double a2_62623 = (-20.6);
for (; (a2_62623 < 8.0); (void)(a2_62623 = (a2_62623 + 2.6))) {
(void)({ const Value t143704 = P15_62620; ({ const Value t143705[] = {Value(a2_62623), Value(5.1), Value(2.0), Value(1.1), ({ const Value t143706[] = {K2_62609, Value(0.1)}; call(G.pane5_1194, undefined, t143706, uint32_t(2)); }), Value(false)}; invoke(t143704, NM(476), SITE(86548), t143705, uint32_t(6)); }); });
} }
(void)({ const Value t143707 = P15_62620; ({ const Value t143708[] = {listed({listed({listed({Value((-22.0)), Value(7.9)}), listed({Value(9.0), Value(7.9)})}), listed({listed({Value((-24.6)), Value(1.7)}), listed({Value((-24.6)), Value(5.0)})})}), get(T6_62611, NM(49), SITE(86549)), Value(0.7)}; invoke(t143707, NM(210), SITE(86550), t143708, uint32_t(3)); }); });
{ double e_62624 = 0.0;
for (; (e_62624 < 14.0); (e_62624 = (e_62624 + 1.0))) {
if (((less(({ const Value t143710[] = {Value(10.0), Value(e_62624)}; call(r4_62612, undefined, t143710, uint32_t(2)); }), Value(0.7), 0) && ({ Value t143712 = get(get(K2_62609, NM(207), SITE(86551)), NM(630), SITE(86552)); less(t143712, Value((1.0 - (5.0 * num(({ const Value t143711[] = {Value(12.0), Value(e_62624)}; call(r4_62612, undefined, t143711, uint32_t(2)); }))))), 1); })) && ({ Value t143714 = get(get(K2_62609, NM(501), SITE(86553)), NM(489), SITE(86554)); less(t143714, Value((0.05 + (0.1 * num(({ const Value t143713[] = {Value(13.0), Value(e_62624)}; call(r4_62612, undefined, t143713, uint32_t(2)); }))))), 0); }))) {
{
(void)({ Value t143720 = get(K2_62609, NM(186), SITE(86556)); ({ const Value t143719 = ({ const Value t143715 = T6_62611; ({ const Value t143716[] = {({ Value t143718 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(102.0), Value(119.0), Value(84.0)})}); element(t143718, double(i32((num(({ const Value t143717[] = {Value(11.0), Value(e_62624)}; call(r4_62612, undefined, t143717, uint32_t(2)); })) * 4.0)) | i32(0.0))); })}; invoke(t143715, NM(559), SITE(86555), t143716, uint32_t(1)); }); }); set(t143720, NM(27), t143719, SITE(86557)); t143719; }); });
(void)({ const Value t143721 = get(K2_62609, NM(186), SITE(86558)); ({ const Value t143722[] = {({ const Value t143723 = P15_62620; ({ const Value t143724[] = {Value(((-20.5) + (e_62624 * 2.1)))}; invoke(t143723, NM(477), SITE(86559), t143724, uint32_t(1)); }); }), ({ const Value t143725 = P15_62620; ({ const Value t143726[] = {Value(8.0)}; invoke(t143725, NM(560), SITE(86560), t143726, uint32_t(1)); }); }), Value(Jmax(1.0, (0.5 * m3_62617))), Value(Jmax(1.2, (1.1 * m3_62617)))}; invoke(t143721, NM(46), SITE(86561), t143722, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t143727 = P15_62620; ({ const Value t143728[] = {Value(10.4), Value(4.4), Value(3.4), Value(2.1), wh_62621}; invoke(t143727, NM(476), SITE(86562), t143728, uint32_t(5)); }); });
(void)({ const Value t143729[] = {K2_62609, Value((num(X_62618) - (25.0 * m3_62617))), add(X_62618, Value((25.0 * m3_62617))), y_62619, Value((1.4 * m3_62617))}; call(G.mirror4_1200, undefined, t143729, uint32_t(5)); });
return undefined;
}
// function 40786
Value w9611(const Call& c) { (void)c;   const Value l_62740 = c.fn->held_()[0]; const Value g_62741 = c.fn->held_()[1]; const Value go4_62737 = c.fn->held_()[2]; const double up6_62739 = num(c.fn->held_()[3]);  Value j_62742 = c[0]; 
Value a2_62743 = element(l_62740, j_62742); Value b_62744 = element(g_62741, j_62742); Value m3_62745 = ({ const Value t144059 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t144060[] = {Value(function(w9612, "", 1, {a2_62743, b_62744, go4_62737}, 2))}; invoke(t144059, NM(16), SITE(86789), t144060, uint32_t(1)); }); }); Value n3_62746 = listed({Value(112.0), Value(100.0), Value(82.0)});
return ({ const Value t144061 = m3_62745; ({ const Value t144062[] = {Value(function(w9613, "", 2, {n3_62746, Value(up6_62739)}, 2))}; invoke(t144061, NM(16), SITE(86790), t144062, uint32_t(1)); }); });
}
// function 40823
Value w9626(const Call& c) { (void)c;     Value q3_62835 = c[0]; 
return Value((truthy(get(q3_62835, NM(1786), SITE(86942))) ? 1.0 : 0.0));
}
// shape4 41380
Value w9671(const Call& c) { Globals& G = *now_; (void)c;     Value X_63056 = c[0]; Value z_63057 = c[1]; Value base11_63058 = c[2]; Value k_63059 = c[3]; Value sd_63060 = c[4]; Value w_63061 = c[5]; 
Value B14_63062 = ({ const Value t144788[] = {w_63061, X_63056}; call(G.far3_1205, undefined, t144788, uint32_t(2)); }); Value q2_63063 = ({ const Value t144789[] = {sd_63060, add(Value(1440.0), k_63059), Value((num(X_63056) / ((num(z_63057) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t144789, uint32_t(3)); }); double up6_63064 = Jmax(0.0, ((num(base11_63058) - G.LEVEL_1238) - 5.0));
if (less(z_63057, Value(62.0), 0)) {
return Value((num(base11_63058) - 0.5));
}
if (less(z_63057, Value(80.0), 0)) {
return Value((up6_63064 + ({ double t144790 = (G.LEVEL_1238 + 1.4); Jmax(t144790, (Jmin(num(base11_63058), (G.LEVEL_1238 + 5.0)) - 2.2)); })));
}
if (less(z_63057, B14_63062, 0)) {
return Value(((up6_63064 + G.LEVEL_1238) - 4.0));
}
if (less(z_63057, Value(1000.0), 0)) {
return Value(({ double t144791 = ((up6_63064 + G.LEVEL_1238) + 4.0); (t144791 + (0.4 * num(q2_63063))); }));
}
return Value(({ double t144795 = ({ double t144794 = ((up6_63064 + G.LEVEL_1238) + 7.0); (t144794 + ({ double t144793 = (less(z_63057, Value(3000.0), 1) ? 34.0 : 7.0); (t144793 * num(add(Value(0.5), ({ const Value t144792[] = {sd_63060, add(Value(1441.0), k_63059), Value((num(X_63056) / ((num(z_63057) * 0.8) + 300.0)))}; call(G.noise_269, undefined, t144792, uint32_t(3)); })))); })); }); (t144795 + (2.0 * num(q2_63063))); }));
}
// shop 42410
Value w9802(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63647 = c[0]; Value i_63648 = c[1]; Value B14_63649 = c[2]; Value T6_63650 = c[3]; 
Value P15_63651 = get(T6_63650, NM(876), SITE(88218)); const Value t146330 = ({ const Value t146329[] = {i_63648}; call(G.familyOf_1289, undefined, t146329, uint32_t(1)); }); needObject(t146330); Value alp2_63652 = get(t146330, NM(860), SITE(88219)); Value wall6_63653 = get(t146330, NM(621), SITE(88220)); Value tile2_63654 = get(t146330, NM(1771), SITE(88221)); Value ridge9_63655 = get(t146330, NM(341), SITE(88222)); double e0_63656 = (truthy(alp2_63652) ? 6.4 : 5.5); Value door5_63657 = listed({Value(70.0), Value(99.0), Value(122.0)}); const Value t146331 = K2_63647; needObject(t146331); Value L5_63658 = get(t146331, NM(207), SITE(88223));
(void)({ const Value t146332 = B14_63649; ({ const Value t146333[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(6.0), ({ const Value t146334[] = {wall6_63653}; call(P15_63651, undefined, t146334, uint32_t(1)); })}; invoke(t146332, NM(120), SITE(88224), t146333, uint32_t(5)); }); });
(void)({ const Value t146335 = B14_63649; ({ const Value t146336[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.5), ({ const Value t146337[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(P15_63651, undefined, t146337, uint32_t(1)); }), Value(false)}; invoke(t146335, NM(120), SITE(88225), t146336, uint32_t(6)); }); });
(void)({ const Value t146338 = B14_63649; ({ const Value t146339[] = {listed({listed({Value((-e0_63656)), Value(5.8)}), listed({Value(((-e0_63656) + 0.2)), ridge9_63655}), listed({Value((e0_63656 - 0.2)), ridge9_63655}), listed({Value(e0_63656), Value(5.8)})}), ({ const Value t146340[] = {tile2_63654}; call(P15_63651, undefined, t146340, uint32_t(1)); })}; invoke(t146338, NM(581), SITE(88226), t146339, uint32_t(2)); }); });
(void)({ const Value t146341 = B14_63649; ({ const Value t146342[] = {Value(2.9), Value((num(ridge9_63655) - 0.4)), Value(0.8), Value(1.5), ({ const Value t146343[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(P15_63651, undefined, t146343, uint32_t(1)); })}; invoke(t146341, NM(120), SITE(88227), t146342, uint32_t(5)); }); });
if (less(get(B14_63649, NM(302), SITE(88228)), Value(6.0), 1)) {
(void)({ const Value t146344 = B14_63649; ({ const Value t146345[] = {({ const Value t146348 = ({ const Value t146346 = listed({Value(6.8), Value(7.7), Value(8.6), Value(9.5)}); ({ const Value t146347[] = {Value(function(w9804, "", 1, {ridge9_63655}, 2))}; invoke(t146346, NM(70), SITE(88229), t146347, uint32_t(1)); }); }); ({ const Value t146349[] = {Value(function(w9805, "", 1, {}, 2))}; invoke(t146348, NM(16), SITE(88230), t146349, uint32_t(1)); }); }), Value(0.5), Value(0.2)}; invoke(t146344, NM(210), SITE(88231), t146345, uint32_t(3)); }); });
}
(void)({ const Value t146350 = T6_63650; ({ const Value t146351[] = {B14_63649}; invoke(t146350, NM(673), SITE(88232), t146351, uint32_t(1)); }); });
{ double n3_63663 = 0.0;
for (; (n3_63663 < 3.0); (n3_63663 = (n3_63663 + 1.0))) {
{
double x_63664 = ((-3.9) + (n3_63663 * 3.1));
(void)({ const Value t146353 = B14_63649; ({ const Value t146354[] = {Value(x_63664), Value(3.95), Value(1.3), Value(1.35), ({ const Value t146355[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(P15_63651, undefined, t146355, uint32_t(1)); })}; invoke(t146353, NM(120), SITE(88233), t146354, uint32_t(5)); }); });
(void)({ const Value t146356 = B14_63649; ({ const Value t146357[] = {Value((x_63664 + 0.1)), Value(4.05), Value(1.1), Value(1.15), f9803(n3_63663, K2_63647, P15_63651, L5_63658), Value(false)}; invoke(t146356, NM(120), SITE(88234), t146357, uint32_t(6)); }); });
(void)({ const Value t146358 = B14_63649; ({ const Value t146359[] = {listed({listed({listed({Value((x_63664 + 0.65)), Value(4.05)}), listed({Value((x_63664 + 0.65)), Value(5.2)})})}), Value(0.8)}; invoke(t146358, NM(210), SITE(88235), t146359, uint32_t(2)); }); });
for (Walk t146360(listed({Value((x_63664 - 0.5)), Value((x_63664 + 1.3))})); t146360.next();) { Value q2_63665 = t146360.now();
(void)({ const Value t146361 = B14_63649; ({ const Value t146362[] = {q2_63665, Value(3.95), Value(0.5), Value(1.35), ({ const Value t146363[] = {door5_63657}; call(P15_63651, undefined, t146363, uint32_t(1)); })}; invoke(t146361, NM(120), SITE(88236), t146362, uint32_t(5)); }); });
}
(void)({ const Value t146364 = B14_63649; ({ const Value t146365[] = {Value((x_63664 - 0.05)), Value(3.69), Value(1.4), Value(0.22), ({ const Value t146366[] = {listed({Value(116.0), Value(78.0), Value(56.0)})}; call(P15_63651, undefined, t146366, uint32_t(1)); })}; invoke(t146364, NM(120), SITE(88237), t146365, uint32_t(5)); }); });
{ double e_63666 = 0.0;
for (; (e_63666 < 6.0); (e_63666 = (e_63666 + 1.0))) {
(void)({ const Value t146368 = B14_63649; ({ const Value t146369[] = {Value(((x_63664 + 0.1) + (e_63666 * 0.24))), Value(3.95), Value(0.1), ({ const Value t146370[] = {(truthy(double(i32(e_63666) & i32(1.0))) ? listed({Value(198.0), Value(52.0), Value(50.0)}) : listed({Value(88.0), Value(124.0), Value(70.0)}))}; call(P15_63651, undefined, t146370, uint32_t(1)); })}; invoke(t146368, NM(349), SITE(88238), t146369, uint32_t(4)); }); });
} }
}
} }
if (truthy(alp2_63652)) {
{
(void)({ const Value t146371 = B14_63649; ({ const Value t146372[] = {Value((-4.8)), Value(3.05), Value(9.6), Value(0.85), ({ const Value t146373[] = {listed({Value(124.0), Value(84.0), Value(54.0)})}; call(P15_63651, undefined, t146373, uint32_t(1)); })}; invoke(t146371, NM(120), SITE(88239), t146372, uint32_t(5)); }); });
if (less(get(B14_63649, NM(302), SITE(88240)), Value(6.0), 1)) {
(void)({ const Value t146374 = B14_63649; ({ const Value t146375[] = {({ const Value t146376 = global(NM(122), SITE(88241)); ({ const Value t146377[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w9806, "", 2, {}, 2))}; invoke(t146376, NM(123), SITE(88242), t146377, uint32_t(2)); }); }), Value(0.6), Value(0.4)}; invoke(t146374, NM(210), SITE(88243), t146375, uint32_t(3)); }); });
}
{ double e_63669 = 0.0;
for (; (e_63669 < 24.0); (e_63669 = (e_63669 + 1.0))) {
(void)({ const Value t146379 = B14_63649; ({ const Value t146380[] = {Value(((-4.6) + (e_63669 * 0.4))), Value((3.92 + (0.05 * double(i32(e_63669) & i32(1.0))))), Value(0.15), ({ const Value t146381[] = {(truthy(Jmod(e_63669, 3.0)) ? listed({Value(198.0), Value(52.0), Value(50.0)}) : listed({Value(88.0), Value(124.0), Value(70.0)}))}; call(P15_63651, undefined, t146381, uint32_t(1)); })}; invoke(t146379, NM(349), SITE(88244), t146380, uint32_t(4)); }); });
} }
for (Walk t146382(listed({Value((-4.8)), Value(4.65)})); t146382.next();) { Value x_63670 = t146382.now();
(void)({ const Value t146383 = B14_63649; ({ const Value t146384[] = {x_63670, Value(3.05), Value(0.15), Value(2.8), ({ const Value t146385[] = {listed({Value(124.0), Value(84.0), Value(54.0)})}; call(P15_63651, undefined, t146385, uint32_t(1)); }), Value(false)}; invoke(t146383, NM(120), SITE(88245), t146384, uint32_t(6)); }); });
}
}
}
(void)({ const Value t146386 = B14_63649; ({ const Value t146387[] = {Value(5.0), Value(0.0), Value(9.4), Value(4.0), ({ const Value t146388[] = {listed({Value(216.0), Value(208.0), Value(190.0)})}; call(P15_63651, undefined, t146388, uint32_t(1)); })}; invoke(t146386, NM(120), SITE(88246), t146387, uint32_t(5)); }); });
(void)({ const Value t146389 = B14_63649; ({ const Value t146390[] = {Value(4.9), Value(4.0), Value(9.6), Value(0.3), ({ const Value t146391[] = {listed({Value(110.0), Value(108.0), Value(104.0)})}; call(P15_63651, undefined, t146391, uint32_t(1)); })}; invoke(t146389, NM(120), SITE(88247), t146390, uint32_t(5)); }); });
for (Walk t146392(listed({Value(5.6), Value(10.0)})); t146392.next();) { Value x_63671 = t146392.now();
{
bool open11_63672 = less(x_63671, Value(6.0), 0);
(void)({ const Value t146393 = B14_63649; ({ const Value t146394[] = {x_63671, Value(0.0), Value(3.6), Value(3.1), ({ const Value t146395[] = {(open11_63672 ? listed({Value(58.0), Value(58.0), Value(56.0)}) : door5_63657)}; call(P15_63651, undefined, t146395, uint32_t(1)); })}; invoke(t146393, NM(120), SITE(88248), t146394, uint32_t(5)); }); });
if (open11_63672) {
{
(void)({ const Value t146396 = B14_63649; ({ const Value t146397[] = {add(x_63671, Value(0.3)), Value(1.2), Value(0.12), Value(1.7), ({ const Value t146398[] = {listed({Value(196.0), Value(150.0), Value(50.0)})}; call(P15_63651, undefined, t146398, uint32_t(1)); }), Value(false)}; invoke(t146396, NM(120), SITE(88249), t146397, uint32_t(6)); }); });
(void)({ const Value t146399 = B14_63649; ({ const Value t146400[] = {add(x_63671, Value(3.1)), Value(1.2), Value(0.12), Value(1.7), ({ const Value t146401[] = {listed({Value(196.0), Value(150.0), Value(50.0)})}; call(P15_63651, undefined, t146401, uint32_t(1)); }), Value(false)}; invoke(t146399, NM(120), SITE(88250), t146400, uint32_t(6)); }); });
(void)({ const Value t146402 = B14_63649; ({ const Value t146403[] = {listed({listed({add(x_63671, Value(0.5)), Value(1.75)}), listed({add(x_63671, Value(0.55)), Value(2.1)}), listed({add(x_63671, Value(1.1)), Value(2.2)}), listed({add(x_63671, Value(1.4)), Value(2.6)}), listed({add(x_63671, Value(2.4)), Value(2.6)}), listed({add(x_63671, Value(2.75)), Value(2.2)}), listed({add(x_63671, Value(3.05)), Value(2.1)}), listed({add(x_63671, Value(3.05)), Value(1.75)})}), ({ const Value t146404[] = {({ Value t146405 = listed({listed({Value(164.0), Value(60.0), Value(50.0)}), listed({Value(90.0), Value(120.0), Value(140.0)}), listed({Value(196.0), Value(190.0), Value(170.0)})}); element(t146405, Jmod(num(get(i_63648, NM(492), SITE(88251))), 3.0)); })}; call(P15_63651, undefined, t146404, uint32_t(1)); })}; invoke(t146402, NM(581), SITE(88252), t146403, uint32_t(2)); }); });
for (Walk t146406(listed({add(x_63671, Value(1.0)), add(x_63671, Value(2.6))})); t146406.next();) { Value q2_63673 = t146406.now();
(void)({ const Value t146407 = B14_63649; ({ const Value t146408[] = {q2_63673, Value(1.75), Value(0.28), ({ const Value t146409[] = {listed({Value(34.0), Value(36.0), Value(38.0)})}; call(P15_63651, undefined, t146409, uint32_t(1)); })}; invoke(t146407, NM(349), SITE(88253), t146408, uint32_t(4)); }); });
}
}
} else {
(void)({ const Value t146410 = B14_63649; ({ const Value t146411[] = {({ const Value t146412 = listed({Value(0.6), Value(1.2), Value(1.8), Value(2.4)}); ({ const Value t146413[] = {Value(function(w9807, "", 1, {x_63671}, 2))}; invoke(t146412, NM(16), SITE(88254), t146413, uint32_t(1)); }); }), Value(0.7), Value(0.5)}; invoke(t146410, NM(210), SITE(88255), t146411, uint32_t(3)); }); });
}
}
}
(void)({ const Value t146414 = B14_63649; ({ const Value t146415[] = {TX(11677), Value(9.7), Value(3.36), Value(0.44), ({ const Value t146416 = K2_63647; ({ const Value t146417[] = {({ const Value t146418[] = {listed({Value(88.0), Value(74.0), Value(60.0)})}; call(P15_63651, undefined, t146418, uint32_t(1)); })}; invoke(t146416, NM(555), SITE(88256), t146417, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t146414, NM(39), SITE(88257), t146415, uint32_t(7)); }); });
{ double q2_63675 = 0.0;
for (; (q2_63675 < 4.0); (q2_63675 = (q2_63675 + 1.0))) {
(void)({ const Value t146420 = B14_63649; ({ const Value t146421[] = {Value(14.6), Value((q2_63675 * 0.24)), Value(0.8), Value(0.24), ({ const Value t146422[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P15_63651, undefined, t146422, uint32_t(1)); })}; invoke(t146420, NM(120), SITE(88258), t146421, uint32_t(5)); }); });
} }
(void)({ const Value t146423 = B14_63649; ({ const Value t146424[] = {listed({listed({Value((-8.4)), Value(0.0)}), listed({Value((-8.4)), Value(0.8)}), listed({Value((-7.7)), Value(1.25)}), listed({Value((-7.0)), Value(0.8)}), listed({Value((-7.0)), Value(0.0)})}), ({ const Value t146425[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; call(P15_63651, undefined, t146425, uint32_t(1)); })}; invoke(t146423, NM(581), SITE(88259), t146424, uint32_t(2)); }); });
(void)({ const Value t146426 = B14_63649; ({ const Value t146427[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-8.0)), Value(0.5)}), listed({Value((-7.7)), Value(0.65)}), listed({Value((-7.4)), Value(0.5)}), listed({Value((-7.4)), Value(0.0)})}), ({ const Value t146428[] = {listed({Value(52.0), Value(46.0), Value(42.0)})}; call(P15_63651, undefined, t146428, uint32_t(1)); }), Value(false)}; invoke(t146426, NM(581), SITE(88260), t146427, uint32_t(3)); }); });
return undefined;
}
// forester 44204
Value w9940(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64501 = c[0]; Value q2_64502 = c[1]; Value T6_64503 = c[2]; 
(void)({ const Value t148924 = G.littles2_1357; ({ const Value t148925[] = {K2_64501, q2_64502, T6_64503}; invoke(t148924, NM(2919), SITE(90064), t148925, uint32_t(3)); }); });
const Value t148926 = K2_64501; needObject(t148926); Value c2_64504 = get(t148926, NM(186), SITE(90065)); const Value t148927 = T6_64503; needObject(t148927); Value m3_64505 = get(t148927, NM(302), SITE(90066));
{ double j_64506 = 0.0;
for (; (j_64506 < 4.0); (j_64506 = (j_64506 + 1.0))) {
{
const Value t148932 = listOf(({ const Value t148929 = T6_64503; ({ const Value t148930[] = {({ Value t148931 = add(get(q2_64502, NM(103), SITE(90067)), Value(5.0)); add(t148931, Value((Jmod(j_64506, 3.0) * 0.2))); })}; invoke(t148929, NM(81), SITE(90068), t148930, uint32_t(1)); }); })); Value x_64507 = element(t148932, 0.0); Value y_64508 = element(t148932, 1.0);
(void)({ const Value t148935 = ({ const Value t148933 = T6_64503; ({ const Value t148934[] = {listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t148933, NM(204), SITE(90069), t148934, uint32_t(1)); }); }); set(c2_64504, NM(289), t148935, SITE(90070)); t148935; });
(void)({ const double t148936 = Jmax(1.4, (0.34 * num(m3_64505))); set(c2_64504, NM(290), Value(t148936), SITE(90071)); t148936; });
(void)({ const Value t148937 = c2_64504; invoke(t148937, NM(119), SITE(90072), nullptr, uint32_t(0)); });
(void)({ const Value t148938 = c2_64504; ({ const Value t148939[] = {x_64507, Value((num(y_64508) - ((0.2 + (j_64506 * 0.34)) * num(m3_64505))))}; invoke(t148938, NM(326), SITE(90073), t148939, uint32_t(2)); }); });
(void)({ const Value t148940 = c2_64504; ({ const Value t148941[] = {add(x_64507, Value((6.0 * num(m3_64505)))), Value((num(y_64508) - ((0.2 + (j_64506 * 0.34)) * num(m3_64505))))}; invoke(t148940, NM(276), SITE(90074), t148941, uint32_t(2)); }); });
(void)({ const Value t148942 = c2_64504; invoke(t148942, NM(291), SITE(90075), nullptr, uint32_t(0)); });
(void)({ const Value t148945 = ({ const Value t148943 = T6_64503; ({ const Value t148944[] = {listed({Value(190.0), Value(152.0), Value(108.0)})}; invoke(t148943, NM(204), SITE(90076), t148944, uint32_t(1)); }); }); set(c2_64504, NM(27), t148945, SITE(90077)); t148945; });
(void)({ const Value t148946 = get(T6_64503, NM(190), SITE(90078)); set(c2_64504, NM(289), t148946, SITE(90079)); t148946; });
(void)({ const double t148947 = 0.6; set(c2_64504, NM(290), Value(t148947), SITE(90080)); t148947; });
(void)({ const Value t148948 = c2_64504; invoke(t148948, NM(119), SITE(90081), nullptr, uint32_t(0)); });
(void)({ const Value t148949 = c2_64504; ({ const Value t148950[] = {x_64507, Value((num(y_64508) - ((0.2 + (j_64506 * 0.34)) * num(m3_64505)))), Value((0.1 * num(m3_64505))), Value((0.17 * num(m3_64505))), Value(0.0), Value(0.0), Value(G.TAU12_1338)}; invoke(t148949, NM(324), SITE(90082), t148950, uint32_t(7)); }); });
(void)({ const Value t148951 = c2_64504; invoke(t148951, NM(204), SITE(90083), nullptr, uint32_t(0)); });
(void)({ const Value t148952 = c2_64504; invoke(t148952, NM(291), SITE(90084), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t148953 = K2_64501; ({ const Value t148954[] = {add(get(q2_64502, NM(103), SITE(90085)), Value(4.2)), get(q2_64502, NM(493), SITE(90086)), made(SHAPE(1546), {TX(11724), TX(11725), Value(1.0), TX(11726), TX(1076), Value(1.0)})}; invoke(t148953, NM(505), SITE(90087), t148954, uint32_t(3)); }); });
return undefined;
}
// kindOf3 44505
Value w9951(const Call& c) { Globals& G = *now_; (void)c;     Value name_64599 = c[0]; Value t149254 = c[1]; if (t149254.undef()) t149254 = Value(0.0); Value seed2_64600 = t149254; 
return ({ const Value t149262 = ({ Value t149256; t149256 = ({ const Value t149259 = ({ const Value t149257 = G.KIND5_1367; ({ const Value t149258[] = {Value(function(w9952, "", 1, {name_64599}, 2))}; invoke(t149257, NM(208), SITE(90333), t149258, uint32_t(1)); }); }); if (t149259.none()) goto L149255; element(t149259, 1.0); }); L149255: t149256; }); truthy(t149262) ? t149262 : ({ Value t149261 = G.ALL2_1368; element(t149261, double(i32((num(({ const Value t149260[] = {seed2_64600, Value(71.0)}; call(G.hash_268, undefined, t149260, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); });
}
// afloat 44661
Value w9961(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64639 = c[0]; Value i_64640 = c[1]; Value T6_64641 = c[2]; Value v_64642 = c[3]; Value way4_64643 = c[4]; Value t149309 = c[5]; if (t149309.undef()) t149309 = get(i_64640, NM(493), SITE(90362)); Value z_64644 = t149309; 
Value R6_64645 = ({ const Value t149310[] = {K2_64639}; call(G.river2_1370, undefined, t149310, uint32_t(1)); });
if (!truthy(R6_64645)) {
return null;
}
double dir_64646 = (less(({ const Value t149311 = T6_64641; ({ const Value t149312[] = {Value(2.0)}; invoke(t149311, NM(61), SITE(90363), t149312, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_64647 = ({ Value t149316 = get(i_64640, NM(103), SITE(90364)); add(t149316, (truthy(v_64642) ? ({ const Value t149313[] = {K2_64639, way4_64643, v_64642, ({ const Value t149314 = T6_64641; ({ const Value t149315[] = {Value(3.0)}; invoke(t149314, NM(61), SITE(90365), t149315, uint32_t(1)); }); }), Value(dir_64646)}; call(G.run3_1163, undefined, t149313, uint32_t(5)); }) : Value(0.0))); }); double m3_64648 = ({ Value t149317 = get(K2_64639, NM(116), SITE(90366)); (num(t149317) / num(add(z_64644, get(K2_64639, NM(587), SITE(90367))))); }); Value X_64649 = ({ const Value t149318 = K2_64639; ({ const Value t149319[] = {x_64647, z_64644}; invoke(t149318, NM(592), SITE(90368), t149319, uint32_t(2)); }); });
Value deep4_64650 = ({ const Value t149320[] = {Value(({ Value t149323 = get(R6_64645, NM(702), SITE(90369)); (num(t149323) - num(({ const Value t149321 = get(K2_64639, NM(104), SITE(90370)); ({ const Value t149322[] = {x_64647, z_64644}; invoke(t149321, NM(81), SITE(90371), t149322, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_267, undefined, t149320, uint32_t(3)); });
if (less(deep4_64650, Value(0.03), 0)) {
return null;
}
(void)({ const Value t149324 = get(K2_64639, NM(186), SITE(90372)); const Value t149326 = get(t149324, NM(30), SITE(90373)); const double t149327 = (num(t149326) * num(deep4_64650)); set(t149324, NM(30), Value(t149327), SITE(90374)); t149327; });
return made(SHAPE(1556), {Value(dir_64646), X_64649, ({ const Value t149328 = K2_64639; ({ const Value t149329[] = {get(R6_64645, NM(702), SITE(90375)), z_64644}; invoke(t149328, NM(593), SITE(90376), t149329, uint32_t(2)); }); }), Value(m3_64648), ({ Obj* t149330 = object(4); copyInto(t149330, T6_64641); t149330->put(NM(477), X_64649); t149330->put(NM(8), ({ const Value t149331 = K2_64639; ({ const Value t149332[] = {get(R6_64645, NM(702), SITE(90377)), z_64644}; invoke(t149331, NM(593), SITE(90378), t149332, uint32_t(2)); }); })); t149330->put(NM(302), Value(m3_64648)); Value{t149330}; })});
}
// panels 45226
Value w9992(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64958 = c[0]; Value i_64959 = c[1]; Value T6_64960 = c[2]; 
double n3_64961 = 3.0; Value C7_64962 = listed({listed({Value(212.0), Value(206.0), Value(192.0)}), listed({Value(206.0), Value(178.0), Value(142.0)}), listed({Value(180.0), Value(194.0), Value(188.0)}), listed({Value(214.0), Value(196.0), Value(150.0)}), listed({Value(196.0), Value(164.0), Value(150.0)})});
{ double e_64963 = 0.0;
for (; (e_64963 < n3_64961); (e_64963 = (e_64963 + 1.0))) {
{
Value h4_64964 = ({ Value t150307 = listed({Value(17.0), Value(31.0), Value(31.0), Value(17.0)}); element(t150307, double(i32((num(({ const Value t150305 = T6_64960; ({ const Value t150306[] = {Value(1.0), Value(e_64963)}; invoke(t150305, NM(61), SITE(90953), t150306, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); }); double w_64965 = (34.0 + (22.0 * num(({ const Value t150308 = T6_64960; ({ const Value t150309[] = {Value(2.0), Value(e_64963)}; invoke(t150308, NM(61), SITE(90954), t150309, uint32_t(2)); }); })))); Value P15_64966 = f477(K2_64958, T6_64960, made(SHAPE(1559), {Value(({ double t150312 = ((e_64963 - (n3_64961 / 2.0)) * 66.0); (t150312 + (6.0 * num(({ const Value t150310 = T6_64960; ({ const Value t150311[] = {Value(3.0), Value(e_64963)}; invoke(t150310, NM(61), SITE(90955), t150311, uint32_t(2)); }); })))); })), Value(1.0)})); double f3_64967 = Jround((num(h4_64964) / 2.8)); double nx_64968 = Jround((w_64965 / 3.0));
(void)({ const Value t150313 = P15_64966; ({ const Value t150314[] = {Value(0.0), Value((-0.4)), Value(w_64965), add(h4_64964, Value(0.4)), element(C7_64962, Jmod(double(i32(({ double t150317 = (num(({ const Value t150315 = T6_64960; ({ const Value t150316[] = {Value(4.0)}; invoke(t150315, NM(61), SITE(90956), t150316, uint32_t(1)); }); })) * 5.0); (t150317 + e_64963); })) | i32(0.0)), 5.0))}; invoke(t150313, NM(476), SITE(90957), t150314, uint32_t(5)); }); });
(void)({ const Value t150318 = P15_64966; ({ const Value t150319[] = {Value((w_64965 - 6.0)), Value((-0.4)), Value(6.0), add(h4_64964, Value(0.4)), element(C7_64962, Jmod(double(i32((({ double t150322 = (num(({ const Value t150320 = T6_64960; ({ const Value t150321[] = {Value(4.0)}; invoke(t150320, NM(61), SITE(90958), t150321, uint32_t(1)); }); })) * 5.0); (t150322 + e_64963); }) + 2.0)) | i32(0.0)), 5.0))}; invoke(t150318, NM(476), SITE(90959), t150319, uint32_t(5)); }); });
(void)({ const Value t150323 = P15_64966; ({ const Value t150324[] = {Value(1.0), Value(1.0), Value((nx_64968 - 2.0)), Value(f3_64967), Value(3.0), Value(2.8), Value(1.6), Value(1.4), ({ Value t150325 = get(i_64959, NM(492), SITE(90960)); add(t150325, Value((e_64963 * 3.0))); })}; invoke(t150323, NM(569), SITE(90961), t150324, uint32_t(9)); }); });
if (less(get(T6_64960, NM(302), SITE(90962)), Value(0.9), 1)) {
{
Value l_64969 = Value(array());
{ double q2_64970 = 1.0;
for (; (q2_64970 < f3_64967); (q2_64970 = (q2_64970 + 1.0))) {
(void)({ const Value t150327 = l_64969; ({ const Value t150328[] = {listed({listed({Value(0.0), Value((q2_64970 * 2.8))}), listed({Value(w_64965), Value((q2_64970 * 2.8))})})}; invoke(t150327, NM(2), SITE(90963), t150328, uint32_t(1)); }); });
} }
(void)({ const Value t150329 = P15_64966; ({ const Value t150330[] = {l_64969, ({ const Value t150331 = K2_64958; ({ const Value t150332[] = {G.BLACK3_1158, Value(0.16)}; invoke(t150331, NM(555), SITE(90964), t150332, uint32_t(2)); }); }), Value(0.6)}; invoke(t150329, NM(210), SITE(90965), t150330, uint32_t(3)); }); });
{ double q2_64971 = 0.0;
for (; (q2_64971 < f3_64967); (q2_64971 = (q2_64971 + 1.0))) {
{ double u_64972 = 0.0;
for (; (u_64972 < 3.0); (u_64972 = (u_64972 + 1.0))) {
(void)({ const Value t150335 = P15_64966; ({ const Value t150336[] = {Value((w_64965 * (0.12 + (u_64972 * 0.26)))), Value((0.5 + (q2_64971 * 2.8))), Value(3.2), Value(1.0), ({ Value t150339 = listed({listed({Value(196.0), Value(118.0), Value(84.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(116.0), Value(150.0), Value(146.0)})}); element(t150339, double(i32((num(({ const Value t150337 = T6_64960; ({ const Value t150338[] = {Value(5.0)}; invoke(t150337, NM(61), SITE(90966), t150338, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t150335, NM(476), SITE(90967), t150336, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t150340 = P15_64966; ({ const Value t150341[] = {Value((w_64965 * 0.4)), h4_64964, Value(5.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t150340, NM(476), SITE(90968), t150341, uint32_t(5)); }); });
(void)({ const Value t150342 = P15_64966; ({ const Value t150343[] = {Value((w_64965 * 0.3)), Value(0.0), Value(2.4), Value(2.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t150342, NM(476), SITE(90969), t150343, uint32_t(5)); }); });
(void)({ const Value t150344 = P15_64966; ({ const Value t150345[] = {Value((-9.0)), Value(0.0), Value((11.0 + (5.0 * num(({ const Value t150346 = T6_64960; ({ const Value t150347[] = {Value(6.0), Value(e_64963)}; invoke(t150346, NM(61), SITE(90970), t150347, uint32_t(2)); }); }))))), TX(225), Value((e_64963 + 1.0))}; invoke(t150344, NM(574), SITE(90971), t150345, uint32_t(5)); }); });
(void)({ const Value t150348 = P15_64966; ({ const Value t150349[] = {Value((-15.0)), Value(0.0), Value(8.0), TX(225), Value((e_64963 + 3.0))}; invoke(t150348, NM(574), SITE(90972), t150349, uint32_t(5)); }); });
}
} }
return undefined;
}
// W9 46108
double f10063(double b_65537, double w_65524) { 
return (w_65524 * (1.12 - (0.1 * b_65537)));
}
// terrace 46136
Value w10065(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65546 = c[0]; Value r4_65547 = c[1]; Value s2_65548 = c[2]; 
double n3_65549 = (5.0 + double(i32((num(({ const Value t151994[] = {Value(2.0)}; call(r4_65547, undefined, t151994, uint32_t(1)); })) * 4.0)) | i32(0.0))); double q2_65550 = double(i32((num(({ const Value t151995[] = {Value(3.0)}; call(r4_65547, undefined, t151995, uint32_t(1)); })) * 4.0)) | i32(0.0));
{ double e_65551 = 0.0;
for (; (e_65551 < n3_65549); (e_65551 = (e_65551 + 1.0))) {
{
double a2_65552 = ((e_65551 - (n3_65549 / 2.0)) * 8.4); double h4_65553 = (6.0 + (less(({ const Value t151997[] = {Value(4.0)}; call(r4_65547, undefined, t151997, uint32_t(1)); }), Value(0.4), 0) ? 2.8 : 0.0));
(void)({ const Value t151998 = P15_65546; ({ const Value t151999[] = {Value(a2_65552), Value((-1.0)), Value(8.0), Value((h4_65553 + 1.0)), Value(3.6), ({ Value t152001 = G.BRICKS_1395; element(t152001, Jmod((q2_65550 + (less(({ const Value t152000[] = {s2_65548, Value(e_65551)}; call(G.hash_268, undefined, t152000, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0)), 4.0)); }), G.TILE_1161, Value(0.3), Value(0.2)}; invoke(t151998, NM(282), SITE(91960), t151999, uint32_t(9)); }); });
(void)({ const Value t152002 = P15_65546; ({ const Value t152003[] = {Value((a2_65552 + 1.0)), Value(1.4), Value(2.0), Value(((h4_65553 > 7.0) ? 3.0 : 2.0)), Value(3.6), Value(2.8), Value(1.3), Value(1.5), add(s2_65548, Value(e_65551))}; invoke(t152002, NM(569), SITE(91961), t152003, uint32_t(9)); }); });
if (truthy(double(i32(e_65551) & i32(1.0)))) {
(void)({ const Value t152004 = P15_65546; ({ const Value t152005[] = {Value((a2_65552 + 5.6)), Value((h4_65553 + 2.4)), Value(1.0), Value(2.6), listed({Value(140.0), Value(92.0), Value(76.0)})}; invoke(t152004, NM(476), SITE(91962), t152005, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// dug 46746
Value w10119(const Call& c) { (void)c;     Value K2_65793 = c[0]; 
return ({ const Value t152480 = get(({ Value t152478 = get(K2_65793, NM(646), SITE(92264)); element(t152478, get(K2_65793, NM(647), SITE(92265))); }), NM(648), SITE(92266)); truthy(t152480) ? t152480 : get(({ Value t152479 = get(K2_65793, NM(646), SITE(92267)); element(t152479, get(K2_65793, NM(649), SITE(92268))); }), NM(648), SITE(92269)); });
}
// function 46784
Value w10125(const Call& c) { Globals& G = *now_; (void)c;   const Value k_65823 = c.fn->held_()[0];  Value K2_65824 = c[0]; Value i_65825 = c[1]; Value T6_65826 = c[2]; 
if ((!truthy(({ const Value t152537[] = {K2_65824}; call(G.dug_1431, undefined, t152537, uint32_t(1)); })) || less(({ const Value t152538[] = {K2_65824, i_65825}; call(G.inPit_1430, undefined, t152538, uint32_t(2)); }), Value(0.08), 0))) {
(void)({ const Value t152539 = G.sights3_1378; const Value t152540 = element(t152539, k_65823); ({ const Value t152541[] = {K2_65824, i_65825, T6_65826}; call(t152540, t152539, t152541, uint32_t(3)); }); });
} else {
if (less(({ const Value t152542[] = {K2_65824, i_65825}; call(G.inPit_1430, undefined, t152542, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t152543 = G.sights3_1378; ({ Arr* t152544 = array(2); t152544->push(K2_65824); spread(t152544, ({ const Value t152545[] = {K2_65824, i_65825, T6_65826, Value((520.0 + (90.0 * num(({ const Value t152546 = T6_65826; ({ const Value t152547[] = {Value(40.0)}; invoke(t152546, NM(61), SITE(92310), t152547, uint32_t(1)); }); })))))}; call(G.move_1428, undefined, t152545, uint32_t(4)); })); const Value t152544r = invoke(t152543, NM(2930), SITE(92311), t152544->a, uint32_t(t152544->n)); keep(t152544); t152544r; }); });
}
}
return undefined;
}
// function 47235
Value w10148(const Call& c) { (void)c;     Value e_65849 = c[0]; 
return Value((less(get(e_65849, NM(614), SITE(92328)), Value(250.0), 1) && less(get(e_65849, NM(614), SITE(92329)), Value(285.0), 0)));
}
// altaz 49229
Value w10253(const Call& c) { Globals& G = *now_; (void)c;     Value ha_66408 = c[0]; Value dec_66409 = c[1]; Value lat2_66410 = c[2]; 
double s2_66411 = ((std::sin(num(lat2_66410)) * std::sin(num(dec_66409))) + ((std::cos(num(lat2_66410)) * std::cos(num(dec_66409))) * std::cos(num(ha_66408)))); double el2_66412 = std::asin(num(({ const Value t153982[] = {Value(s2_66411), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t153982, uint32_t(3)); })));
return made(SHAPE(1601), {Value(el2_66412), Value(std::atan2(((-std::cos(num(dec_66409))) * std::sin(num(ha_66408))), ((std::sin(num(dec_66409)) * std::cos(num(lat2_66410))) - ((std::cos(num(dec_66409)) * std::sin(num(lat2_66410))) * std::cos(num(ha_66408))))))});
}
// rows2 49772
Value w10294(const Call& c) { Globals& G = *now_; (void)c;     Value key7_66551 = c[0]; 
Value q2_66552 = element(G.BENCH_1561, key7_66551);
return ({ const Value t154155 = q2_66552; !truthy(t154155) ? t154155 : ({ const Value t154152 = q2_66552; Value t154151 = get(t154152, NM(244), SITE(93271)); if (t154151.none()) { t154151 = ({ const Value t154153 = get(q2_66552, NM(81), SITE(93273)); ({ const Value t154154[] = {Value(function(w10295, "", 2, {}, 2))}; invoke(t154153, NM(16), SITE(93274), t154154, uint32_t(1)); }); }); set(t154152, NM(244), t154151, SITE(93272)); } t154151; }); });
}
// P3 49907
Value w10314(const Call& c) { Globals& G = *now_; (void)c;     Value t_66601 = c[0]; 
return (G.DOM_1580 ? ({ const Value t154248[] = {t_66601}; construct(global(NM(274), SITE(93312)), t154248, uint32_t(1)); }) : t_66601);
}
// do 50805
Value w10369(const Call& c) { (void)c;     Value q2_66769 = c[0]; 
(void)({ const double t154712 = 0.7; set(q2_66769, NM(66), Value(t154712), SITE(93709)); t154712; });
return undefined;
}
// in 51280
Value w10393(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_66835 = c[0]; Value b_66836 = c[1]; 
return add(a2_66835, Value(({ double t154837 = (num(b_66836) - num(a2_66835)); (t154837 * num(({ const Value t154836 = self; invoke(t154836, NM(1383), SITE(93847), nullptr, uint32_t(0)); }))); })));
}
// dress 51331
Value w10401(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_66864 = c[0]; Value k0_66865 = c[1]; Value e_66866 = c[2]; Value q2_66867 = c[3]; 
Value D11_66868 = ({ const Value t154920 = get(q2_66867, NM(1566), SITE(93925)); truthy(t154920) ? t154920 : Value(object()); });
(void)({ const Value t154922 = ({ const Value t154921 = element(G.VOICE_1634, k0_66865); truthy(t154921) ? t154921 : Value(0.0); }); set(o_66864, NM(1113), t154922, SITE(93926)); t154922; });
(void)({ const double t154923 = 760.0; set(o_66864, NM(57), Value(t154923), SITE(93927)); t154923; });
(void)({ const Value t154929 = ({ const Value t154924[] = {Value((num(({ const Value t154928 = ({ Value t154926; t154926 = ({ const Value t154927 = element(G.CAN_1626, k0_66865); if (t154927.none()) goto L154925; element(t154927, 0.0); }); L154925: t154926; }); truthy(t154928) ? t154928 : Value(150.0); })) / 65.0)), Value(1.8), Value(3.4)}; call(G.clamp4_264, undefined, t154924, uint32_t(3)); }); set(o_66864, NM(2977), t154929, SITE(93928)); t154929; });
(void)({ const double t154930 = 2.8; set(o_66864, NM(840), Value(t154930), SITE(93929)); t154930; });
(void)({ const double t154931 = 0.95; set(o_66864, NM(359), Value(t154931), SITE(93930)); t154931; });
(void)({ const double t154932 = 6.0; set(o_66864, NM(271), Value(t154932), SITE(93931)); t154932; });
(void)({ const Value t154936 = ({ Value t154935 = element(e_66866, 2.0); element(t154935, std::floor(({ Value t154934 = ({ const Value t154933 = self; invoke(t154933, NM(1383), SITE(93932), nullptr, uint32_t(0)); }); (num(t154934) * num(lengthOf(element(e_66866, 2.0), SITE(93933)))); }))); }); set(o_66864, NM(193), t154936, SITE(93934)); t154936; });
(void)({ const bool t154937 = true; set(o_66864, NM(1581), Value(t154937), SITE(93935)); t154937; });
if (({ Value t154940 = ({ const Value t154938 = self; invoke(t154938, NM(1383), SITE(93936), nullptr, uint32_t(0)); }); less(t154940, ({ const Value t154939 = get(D11_66868, NM(821), SITE(93937)); truthy(t154939) ? t154939 : Value(0.0); }), 0); })) {
(void)({ const Value t154944 = ({ Value t154943 = get(q2_66867, NM(2978), SITE(93938)); element(t154943, std::floor(({ Value t154942 = ({ const Value t154941 = self; invoke(t154941, NM(1383), SITE(93939), nullptr, uint32_t(0)); }); (num(t154942) * num(lengthOf(get(q2_66867, NM(2978), SITE(93940)), SITE(93941)))); }))); }); set(o_66864, NM(821), t154944, SITE(93942)); t154944; });
}
if (({ Value t154947 = ({ const Value t154945 = self; invoke(t154945, NM(1383), SITE(93943), nullptr, uint32_t(0)); }); less(t154947, ({ const Value t154946 = get(D11_66868, NM(823), SITE(93944)); truthy(t154946) ? t154946 : Value(0.0); }), 0); })) {
(void)({ const double t154949 = (1.0 + std::floor((num(({ const Value t154948 = self; invoke(t154948, NM(1383), SITE(93945), nullptr, uint32_t(0)); })) * 3.0))); set(o_66864, NM(823), Value(t154949), SITE(93946)); t154949; });
}
if ((({ Value t154952 = ({ const Value t154950 = self; invoke(t154950, NM(1383), SITE(93947), nullptr, uint32_t(0)); }); less(t154952, ({ const Value t154951 = get(D11_66868, NM(390), SITE(93948)); truthy(t154951) ? t154951 : Value(0.0); }), 0); }) && !truthy(({ const Value t154953 = listed({Value(7.0), Value(10.0), Value(25.0)}); ({ const Value t154954[] = {k0_66865}; invoke(t154953, NM(443), SITE(93949), t154954, uint32_t(1)); }); })))) {
(void)({ const bool t154955 = true; set(o_66864, NM(390), Value(t154955), SITE(93950)); t154955; });
}
if ((((({ Value t154958 = ({ const Value t154956 = self; invoke(t154956, NM(1383), SITE(93951), nullptr, uint32_t(0)); }); less(t154958, ({ const Value t154957 = get(D11_66868, NM(2979), SITE(93952)); truthy(t154957) ? t154957 : Value(0.0); }), 0); }) && equal(Value(kindOf(k0_66865)), TX(1960))) && !equal(k0_66865, Value(12.0))) && !equal(k0_66865, Value(1.0)))) {
(void)({ const bool t154959 = true; set(o_66864, NM(348), Value(t154959), SITE(93953)); t154959; });
}
return undefined;
}
// rest 51612
Value w10433(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_67035 = c[0]; Value t_67036 = c[1]; 
Value T6_67037 = get(self, NM(790), SITE(94425)); Value S44_67038 = get(self, NM(2968), SITE(94426)); Value M7_67039 = get(self, NM(855), SITE(94427)); Value here3_67041 = ({ const Value t155408[] = {get(T6_67037, NM(117), SITE(94428))}; construct(global(NM(306), SITE(94429)), t155408, uint32_t(1)); }); Value drop4_67042 = Value(function(w10435, "drop4", 1, {M7_67039, t_67036, self}, 2));
for (Walk t155409(({ const Value t155410 = M7_67039; invoke(t155410, NM(112), SITE(94430), nullptr, uint32_t(0)); })); t155409.next();) { Value o_67046 = t155409.now();
if (truthy(({ const Value t155417 = ({ const Value t155416 = ({ const bool t155413 = !truthy(({ const Value t155411 = here3_67041; ({ const Value t155412[] = {o_67046}; invoke(t155411, NM(84), SITE(94431), t155412, uint32_t(1)); }); })); t155413 ? Value(t155413) : get(o_67046, NM(780), SITE(94432)); }); truthy(t155416) ? t155416 : ({ const Value t155414 = S44_67038; ({ const Value t155415[] = {o_67046}; invoke(t155414, NM(84), SITE(94433), t155415, uint32_t(1)); }); }); }); truthy(t155417) ? t155417 : Value((f10434(o_67046, T6_67037) > 470.0)); }))) {
(void)({ const Value t155418[] = {o_67046}; call(drop4_67042, undefined, t155418, uint32_t(1)); });
}
}
Value wait_67043 = ({ const Value t155421 = ({ const Value t155419 = get(T6_67037, NM(117), SITE(94434)); ({ const Value t155420[] = {Value(function(w10436, "", 1, {S44_67038, M7_67039, T6_67037}, 2))}; invoke(t155419, NM(70), SITE(94435), t155420, uint32_t(1)); }); }); ({ const Value t155422[] = {Value(function(w10437, "", 2, {T6_67037}, 2))}; invoke(t155421, NM(78), SITE(94436), t155422, uint32_t(1)); }); });
(void)({ const Value t155425 = ({ const Value t155423 = get(self, NM(12), SITE(94437)); ({ const Value t155424[] = {Value(function(w10438, "", 1, {out10_67035, t_67036, self}, 2))}; invoke(t155423, NM(70), SITE(94438), t155424, uint32_t(1)); }); }); set(self, NM(12), t155425, SITE(94439)); t155425; });
for (Walk t155426(wait_67043); t155426.next();) { Value o_67051 = t155426.now();
{
if (!truthy(lengthOf(get(self, NM(735), SITE(94440)), SITE(94441)))) {
{
Value far8_67052 = null;
for (Walk t155427(({ const Value t155428 = M7_67039; invoke(t155428, NM(112), SITE(94442), nullptr, uint32_t(0)); })); t155427.next();) { Value q2_67053 = t155427.now();
if ((!truthy(far8_67052) || ({ double t155429 = f10434(q2_67053, T6_67037); (t155429 > f10434(far8_67052, T6_67037)); }))) {
(void)(far8_67052 = q2_67053);
}
}
if (truthy(({ const Value t155431 = far8_67052; !truthy(t155431) ? t155431 : Value(({ double t155430 = f10434(far8_67052, T6_67037); (t155430 > (f10434(o_67051, T6_67037) + 40.0)); })); }))) {
(void)({ const Value t155432[] = {far8_67052}; call(drop4_67042, undefined, t155432, uint32_t(1)); });
}
break;
}
}
(void)({ const Value t155433 = M7_67039; ({ const Value t155434[] = {o_67051, ({ const Value t155435 = get(self, NM(735), SITE(94443)); invoke(t155435, NM(224), SITE(94444), nullptr, uint32_t(0)); })}; invoke(t155433, NM(76), SITE(94445), t155434, uint32_t(2)); }); });
}
}
for (Walk t155436(M7_67039); t155436.next();) { const Value t155437 = listOf(t155436.now()); Value o_67054 = element(t155437, 0.0); Value id_67055 = element(t155437, 1.0);
{
double full_67056 = ({ Value t155438 = get(o_67054, NM(835), SITE(94446)); (num(t155438) / Jmax(5.0, num(get(o_67054, NM(296), SITE(94447))))); }); Value pull2_67057 = ({ Value t155441 = ({ const Value t155439 = get(o_67054, NM(60), SITE(94448)); truthy(t155439) ? t155439 : Value(0.0); }); add(t155441, Value((full_67056 * Jpow(({ Value t155440 = get(o_67054, NM(296), SITE(94449)); (num(t155440) / num(get(o_67054, NM(13), SITE(94450)))); }), 3.0)))); });
(void)({ const Value t155442 = out10_67035; ({ const Value t155443[] = {made(SHAPE(1626), {id_67055, ({ const Value t155444[] = {o_67054}; call(G.rush_1617, undefined, t155444, uint32_t(1)); }), Value(({ Value t155445 = get(o_67054, NM(103), SITE(94451)); (num(t155445) - num(get(T6_67037, NM(103), SITE(94452)))); })), ({ const Value t155446 = get(T6_67037, NM(1446), SITE(94453)); ({ const Value t155447[] = {o_67054}; invoke(t155446, NM(271), SITE(94454), t155447, uint32_t(1)); }); }), Value(({ Value t155448 = get(o_67054, NM(296), SITE(94455)); (num(t155448) * num(get(o_67054, NM(370), SITE(94456)))); })), ({ const Value t155449[] = {Value((num(pull2_67057) / full_67056)), Value(0.04), Value(1.0)}; call(G.clamp4_264, undefined, t155449, uint32_t(3)); })})}; invoke(t155442, NM(2), SITE(94457), t155443, uint32_t(1)); }); });
}
}
return undefined;
}
// step 52084
Value w10480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67268 = c[0]; Value s2_67269 = c[1]; Value v_67270 = c[2]; Value R6_67271 = c[3]; Value back6_67272 = c[4]; 
Value T6_67273 = get(self, NM(790), SITE(95106)); Value l_67274 = get(self, NM(117), SITE(95107));
if (!truthy(lengthOf(l_67274, SITE(95108)))) {
return undefined;
}
{ double i_67275 = (num(lengthOf(l_67274, SITE(95109))) - 1.0);
for (; (i_67275 >= 0.0); (i_67275 = (i_67275 - 1.0))) {
{
Value o_67276 = element(l_67274, i_67275);
if ((({ const Value t156013 = o_67276; const Value t156015 = get(t156013, NM(1307), SITE(95110)); const double t156016 = (num(t156015) - num(dt_67268)); set(t156013, NM(1307), Value(t156016), SITE(95111)); t156016; }) <= 0.0)) {
{
(void)({ const double t156017 = 0.4; set(o_67276, NM(1307), Value(t156017), SITE(95112)); t156017; });
(void)({ const Value t156020 = ({ const Value t156018 = T6_67273; ({ const Value t156019[] = {o_67276, get(o_67276, NM(103), SITE(95113))}; invoke(t156018, NM(3004), SITE(95114), t156019, uint32_t(2)); }); }); set(o_67276, NM(2526), t156020, SITE(95115)); t156020; });
}
}
(void)({ const Value t156021 = o_67276; const Value t156023 = get(t156021, NM(296), SITE(95116)); const Value t156024 = add(t156023, ({ const Value t156025[] = {Value(({ Value t156026 = get(o_67276, NM(2526), SITE(95117)); (num(t156026) - num(get(o_67276, NM(296), SITE(95118)))); })), Value(((-2.4) * num(dt_67268))), Value((0.9 * num(dt_67268)))}; call(G.clamp4_264, undefined, t156025, uint32_t(3)); })); set(t156021, NM(296), t156024, SITE(95119)); t156024; });
(void)({ const Value t156027 = o_67276; const Value t156029 = get(t156027, NM(103), SITE(95120)); const Value t156030 = add(t156029, Value((num(get(o_67276, NM(296), SITE(95121))) * num(dt_67268)))); set(t156027, NM(103), t156030, SITE(95122)); t156030; });
(void)({ const Value t156031 = o_67276; const Value t156033 = get(t156031, NM(374), SITE(95123)); const Value t156034 = add(t156033, Value((num(get(o_67276, NM(296), SITE(95124))) * num(dt_67268)))); set(t156031, NM(374), t156034, SITE(95125)); t156034; });
(void)({ const Value t156035 = o_67276; const Value t156037 = get(t156035, NM(1236), SITE(95126)); const Value t156038 = add(t156037, dt_67268); set(t156035, NM(1236), t156038, SITE(95127)); t156038; });
double d_67277 = (num(get(o_67276, NM(103), SITE(95128))) - num(s2_67269));
if ((std::fabs(d_67277) > G.REACH2_1683)) {
{
(void)({ const Value t156039 = l_67274; ({ const Value t156040[] = {Value(i_67275), Value(1.0)}; invoke(t156039, NM(526), SITE(95129), t156040, uint32_t(2)); }); });
continue;
}
}
double dv3_67278 = (num(get(o_67276, NM(296), SITE(95130))) - num(v_67270)); bool ahead3_67279 = (d_67277 > 0.0); double edge7_67280 = (ahead3_67279 ? ({ Value t156042 = add(R6_67271, Value(20.0)); Jmax(num(t156042), (num(({ const Value t156041 = get(o_67276, NM(57), SITE(95131)); truthy(t156041) ? t156041 : Value(0.0); })) - 30.0)); }) : (-Jmax((num(back6_67272) - 6.0), ((dv3_67278 > 14.0) ? (40.0 + (dv3_67278 * 9.0)) : 0.0))));
if ((ahead3_67279 ? (d_67277 > edge7_67280) : (d_67277 < edge7_67280))) {
continue;
}
Value q2_67281 = ({ const Value t156043 = get(T6_67273, NM(4), SITE(95132)); ({ const Value t156044[] = {get(o_67276, NM(103), SITE(95133))}; invoke(t156043, NM(497), SITE(95134), t156044, uint32_t(1)); }); });
(void)({ const Value t156045 = q2_67281; set(o_67276, NM(806), t156045, SITE(95135)); t156045; });
(void)({ const Value t156047 = ({ const Value t156046[] = {q2_67281, Value(1.0)}; call(G.lanesOf_300, undefined, t156046, uint32_t(2)); }); set(o_67276, NM(3005), t156047, SITE(95136)); t156047; });
(void)({ const double t156048 = 0.0; set(o_67276, NM(776), Value(t156048), SITE(95137)); t156048; });
(void)({ const Value t156052 = ({ const Value t156051 = ({ const Value t156049 = T6_67273; ({ const Value t156050[] = {o_67276, Value(0.0), q2_67281}; invoke(t156049, NM(715), SITE(95138), t156050, uint32_t(3)); }); }); set(o_67276, NM(428), t156051, SITE(95139)); t156051; }); set(o_67276, NM(81), t156052, SITE(95140)); t156052; });
(void)({ const Value t156055 = ({ const Value t156053 = T6_67273; ({ const Value t156054[] = {o_67276, get(o_67276, NM(103), SITE(95141))}; invoke(t156053, NM(3004), SITE(95142), t156054, uint32_t(2)); }); }); set(o_67276, NM(2526), t156055, SITE(95143)); t156055; });
(void)({ const double t156057 = ({ Value t156056 = get(o_67276, NM(296), SITE(95144)); Jmin(num(t156056), num(get(o_67276, NM(2526), SITE(95145)))); }); set(o_67276, NM(296), Value(t156057), SITE(95146)); t156057; });
if (!truthy(({ const Value t156058 = T6_67273; ({ const Value t156059[] = {o_67276}; invoke(t156058, NM(3006), SITE(95147), t156059, uint32_t(1)); }); }))) {
{
(void)({ const double t156060 = 1.0; set(o_67276, NM(776), Value(t156060), SITE(95148)); t156060; });
if ((less(get(o_67276, NM(3005), SITE(95149)), Value(2.0), 0) || ({ ({ const Value t156064 = ({ const Value t156063 = ({ const Value t156061 = T6_67273; ({ const Value t156062[] = {o_67276, Value(1.0), q2_67281}; invoke(t156061, NM(715), SITE(95150), t156062, uint32_t(3)); }); }); set(o_67276, NM(428), t156063, SITE(95151)); t156063; }); set(o_67276, NM(81), t156064, SITE(95152)); t156064; }); (!truthy(({ const Value t156065 = T6_67273; ({ const Value t156066[] = {o_67276}; invoke(t156065, NM(3006), SITE(95153), t156066, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t156067 = add(add(s2_67269, Value(edge7_67280)), Value((ahead3_67279 ? 1.0 : (-1.0)))); set(o_67276, NM(103), t156067, SITE(95154)); t156067; });
continue;
}
}
}
}
if ((!ahead3_67279 && (dv3_67278 > 14.0))) {
(void)({ const double t156069 = Jmax(num(({ const Value t156068 = get(o_67276, NM(57), SITE(95155)); truthy(t156068) ? t156068 : Value(0.0); })), (90.0 + (dv3_67278 * 9.0))); set(o_67276, NM(57), Value(t156069), SITE(95156)); t156069; });
}
(void)({ const Value t156070 = global(NM(50), SITE(95157)); ({ const Value t156071[] = {o_67276, made(SHAPE(1637), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), Value(false), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(0.0), Value(false), Value(1000000000.0), Value(0.0), Value(9.0), Value(0.0), Value(0.0), Value(false), Value((num(get(o_67276, NM(3005), SITE(95158))) - 1.0)), Value(false)})}; invoke(t156070, NM(55), SITE(95159), t156071, uint32_t(2)); }); });
(void)({ const Value t156072 = l_67274; ({ const Value t156073[] = {Value(i_67275), Value(1.0)}; invoke(t156072, NM(526), SITE(95160), t156073, uint32_t(2)); }); });
(void)({ const Value t156074 = get(T6_67273, NM(117), SITE(95161)); ({ const Value t156075[] = {o_67276}; invoke(t156074, NM(2), SITE(95162), t156075, uint32_t(1)); }); });
(void)({ Value t156077 = get(self, NM(3003), SITE(95164)); ({ const double t156076 = Jmin(6.0, num(add(element(get(self, NM(3003), SITE(95163)), (ahead3_67279 ? 0.0 : 1.0)), Value(1.0)))); put(t156077, Value((ahead3_67279 ? 0.0 : 1.0)), Value(t156076)); t156076; }); });
({ const Value t156078 = self; const Value t156080 = get(t156078, NM(158), SITE(95165)); const double t156081 = (num(t156080) + 1.0); set(t156078, NM(158), Value(t156081), SITE(95166)); t156081; });
}
} }
return undefined;
}
// lean 52318
Value w10495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_67350 = c[0]; 
Value T6_67351 = get(self, NM(790), SITE(95332)); Value me_67352 = ({ const Value t156216[] = {T6_67351}; call(G.mine2_1689, undefined, t156216, uint32_t(1)); }); Value v_67353 = get(T6_67351, NM(296), SITE(95333));
Box* need3_67354 = box(Value(0.0)); Box* when2_67355 = box(Value(9.0)); Box* who3_67356 = box(null);
if (less(v_67353, Value(3.0), 1)) {
for (Walk t156217(get(T6_67351, NM(117), SITE(95334))); t156217.next();) { Value o_67361 = t156217.now();
{
if (truthy(get(o_67361, NM(780), SITE(95335)))) {
continue;
}
double u_67362 = (num(v_67353) - ({ Value t156218 = get(o_67361, NM(296), SITE(95336)); (num(t156218) * num(get(o_67361, NM(370), SITE(95337)))); })); double d_67363 = ({ Value t156219 = get(o_67361, NM(103), SITE(95338)); (num(t156219) - num(get(T6_67351, NM(103), SITE(95339)))); }); double far8_67364 = (less(get(o_67361, NM(370), SITE(95340)), Value(0.0), 1) ? G.SOON2_1694 : 1.7);
if ((((u_67362 < 0.5) || (d_67363 < ({ double t156220 = ((-num(get(o_67361, NM(85), SITE(95341)))) / 2.0); (t156220 - num(get(me_67352, NM(140), SITE(95342)))); }))) || (({ double t156221 = (d_67363 - (num(get(o_67361, NM(85), SITE(95343))) / 2.0)); (t156221 - num(get(me_67352, NM(140), SITE(95344)))); }) > (u_67362 * far8_67364)))) {
continue;
}
(void)({ const Value t156222 = f896(T6_67351, o_67361, G.B_1695); ({ const Value t156223[] = {Value(function(w10496, "", 2, {me_67352, Value(u_67362), Value(far8_67364), o_67361, T6_67351, want_67350, Value(reinterpret_cast<uint64_t>(when2_67355), 0), Value(reinterpret_cast<uint64_t>(need3_67354), 0), Value(reinterpret_cast<uint64_t>(who3_67356), 0), self}, 2))}; invoke(t156222, NM(21), SITE(95345), t156223, uint32_t(1)); }); });
}
}
}
if (!truthy(who3_67356->v)) {
{
if ((({ const Value t156224 = self; const Value t156226 = get(t156224, NM(1081), SITE(95346)); const double t156227 = (num(t156226) - num(get(T6_67351, NM(3010), SITE(95347)))); set(t156224, NM(1081), Value(t156227), SITE(95348)); t156227; }) < 0.0)) {
(void)({ const double t156228 = 0.0; set(self, NM(2958), Value(t156228), SITE(95349)); t156228; });
}
}
} else {
{
(void)({ const Value t156229 = who3_67356->v; set(self, NM(425), t156229, SITE(95350)); t156229; });
if (!truthy(get(self, NM(2958), SITE(95351)))) {
({ const Value t156230 = self; const Value t156232 = get(t156230, NM(3007), SITE(95352)); const double t156233 = (num(t156232) + 1.0); set(t156230, NM(3007), Value(t156233), SITE(95353)); t156233; });
}
(void)({ const Value t156234 = need3_67354->v; set(self, NM(2958), t156234, SITE(95354)); t156234; });
(void)({ const double t156235 = 0.25; set(self, NM(1081), Value(t156235), SITE(95355)); t156235; });
(void)({ const bool t156236 = true; set(T6_67351, NM(1155), Value(t156236), SITE(95356)); t156236; });
}
}
if (!truthy(get(self, NM(2958), SITE(95357)))) {
return want_67350;
}
const Value t156239 = listOf(({ const Value t156237 = self; ({ const Value t156238[] = {(less(when2_67355->v, Value(9.0), 0) ? add(when2_67355->v, Value(0.1)) : Value(0.3))}; invoke(t156237, NM(673), SITE(95358), t156238, uint32_t(1)); }); })); Value lo_67357 = element(t156239, 0.0); Value hi_67358 = element(t156239, 1.0); Value y_67359 = ({ const Value t156240[] = {({ Value t156244 = (less(when2_67355->v, Value(9.0), 0) ? ({ const Value t156241 = self; ({ const Value t156242[] = {when2_67355->v}; invoke(t156241, NM(491), SITE(95359), t156242, uint32_t(1)); }); }) : Value((-num(({ const Value t156243[] = {get(T6_67351, NM(732), SITE(95360)), want_67350}; call(G.oursAt_297, undefined, t156243, uint32_t(2)); }))))); add(t156244, get(self, NM(2958), SITE(95361))); }), lo_67357, hi_67358}; call(G.clamp4_264, undefined, t156240, uint32_t(3)); }); double a2_67360 = ({ double t156245 = (-num(y_67359)); (t156245 / G.LANE3_1692); });
return ((a2_67360 < 0.0) ? Value(((-num(y_67359)) / 2.4)) : ({ const Value t156246 = get(T6_67351, NM(1512), SITE(95362)); ({ const Value t156247[] = {Value(a2_67360)}; invoke(t156246, NM(143), SITE(95363), t156247, uint32_t(1)); }); }));
}
// rate 52435
Value w10504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67409 = c[0]; 
return Value(({ double t156383 = ({ double t156381 = (1.25 * num(get(self, NM(183), SITE(95507)))); (t156381 * (truthy(get(o_67409, NM(834), SITE(95508))) ? 0.78 : 1.0)); }); Jmin(t156383, num(({ const Value t156382[] = {o_67409}; call(G.slide_1707, undefined, t156382, uint32_t(1)); }))); }));
}
// halt 52817
Value w10549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_67681 = get(self, NM(790), SITE(95941)); double v_67682 = Jmax(0.0, num(get(T6_67681, NM(296), SITE(95942))));
if (truthy(({ const Value t156902 = ({ const Value t156901 = get(self, NM(484), SITE(95943)); truthy(t156901) ? t156901 : Value(!truthy(get(self, NM(220), SITE(95944)))); }); truthy(t156902) ? t156902 : Value(!less(get(T6_67681, NM(143), SITE(95945)), Value(0.0), 1)); }))) {
return null;
}
Value E2_67683 = ({ const Value t156903 = self; ({ const Value t156904[] = {get(T6_67681, NM(103), SITE(95946)), Value((12.0 + (v_67682 * 6.2)))}; invoke(t156903, NM(101), SITE(95947), t156904, uint32_t(2)); }); });
if (!truthy(E2_67683)) {
return null;
}
double m3_67684 = (({ Value t156905 = get(E2_67683, NM(64), SITE(95948)); (num(t156905) / G.LANE_288); }) + 0.1);
if ((((!truthy(get(self, NM(3009), SITE(95949))) && !truthy(get(self, NM(3029), SITE(95950)))) && less(get(E2_67683, NM(550), SITE(95951)), Value(4.0), 1)) && less(Value((v_67682 * ((m3_67684 / Jmax(0.2, Jmin(0.95, (v_67682 * 0.11)))) + 1.2))), get(E2_67683, NM(550), SITE(95952)), 0))) {
return null;
}
return made(SHAPE(1652), {Value(Jmax(1.1, (num(get(E2_67683, NM(550), SITE(95953))) - 10.0))), Value(0.0), get(E2_67683, NM(478), SITE(95954))});
}
// wrong 52883
Value w10556(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!equal(get(self, NM(152), SITE(96019)), null) || ({ Value t156969 = get(get(self, NM(790), SITE(96020)), NM(143), SITE(96021)); less(t156969, Value((num(({ const Value t156968 = ({ Value t156966; t156966 = ({ const Value t156967 = get(self, NM(806), SITE(96022)); if (t156967.none()) goto L156965; get(t156967, NM(126), SITE(96023)); }); L156965: t156966; }); !t156968.none() ? t156968 : get(self, NM(126), SITE(96024)); })) - 0.5)), 1); })));
}
// nerve 53249
Value w10580(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67891 = c[0]; 
return ({ const Value t157497 = o_67891; Value t157496 = get(t157497, NM(3038), SITE(96546)); if (t157496.none()) { t157496 = Value((0.04 + (0.34 * num(({ const Value t157498 = get(self, NM(790), SITE(96548)); invoke(t157498, NM(1383), SITE(96549), nullptr, uint32_t(0)); }))))); set(t157497, NM(3038), t157496, SITE(96547)); } t157496; });
}
// gas_ 54065
Value w10635(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68255 = c[0]; Value a2_68256 = c[1]; Value gap3_68257 = c[2]; Value A3_68258 = c[3]; Value was_68259 = c[4]; 
Value T6_68260 = get(self, NM(790), SITE(97921)); Value v_68261 = get(T6_68260, NM(296), SITE(97922));
if (equal(get(o_68255, NM(2986), SITE(97923)), Value(3.0))) {
return Value(Jmin(num(a2_68256), num(({ const Value t158750[] = {Value((({ double t158751 = Jmax(0.0, (num(v_68261) - 2.5)); (t158751 - num(get(o_68255, NM(296), SITE(97924)))); }) * 1.5)), Value((-4.0)), Value(1.0)}; call(G.clamp4_264, undefined, t158750, uint32_t(3)); }))));
}
if ((!less(get(o_68255, NM(2986), SITE(97925)), Value(0.0), 1) || less(get(o_68255, NM(296), SITE(97926)), Value(4.0), 1))) {
return a2_68256;
}
double miss_68262 = ({ Value t158754 = ({ const Value t158752 = self; ({ const Value t158753[] = {o_68255}; invoke(t158752, NM(1320), SITE(97927), t158753, uint32_t(1)); }); }); (num(t158754) - num(get(o_68255, NM(81), SITE(97928)))); });
if (equal(get(o_68255, NM(2986), SITE(97929)), Value(2.0))) {
(void)({ const double t158755 = 1.0; set(o_68255, NM(3068), Value(t158755), SITE(97930)); t158755; });
}
if (((miss_68262 > 0.03) && less(gap3_68257, Value(14.0), 0))) {
{
Value run9_68263 = ({ const Value t158756 = self; ({ const Value t158757[] = {o_68255, Value(miss_68262)}; invoke(t158756, NM(617), SITE(97931), t158757, uint32_t(2)); }); });
if (((((less(get(o_68255, NM(296), SITE(97932)), Value(0.1), 0) && (std::fabs(num(v_68261)) < 0.3)) && less(gap3_68257, ({ Value t158758 = add(Value(0.5), run9_68263); add(t158758, Value((equal(was_68259, Value(2.0)) ? 0.4 : 0.0))); }), 0)) && less(get(A3_68258, NM(158), SITE(97933)), Value(2.5), 1)) && ({ Value t158760 = ({ const Value t158759 = get(o_68255, NM(3064), SITE(97934)); truthy(t158759) ? t158759 : Value(0.0); }); less(t158760, Value((G.BACK_1728 - 0.1)), 0); }))) {
{
(void)({ const double t158761 = 2.0; set(o_68255, NM(3068), Value(t158761), SITE(97935)); t158761; });
return Value(Jmin(num(a2_68256), 0.0));
}
}
if (equal(get(o_68255, NM(2986), SITE(97936)), Value(2.0))) {
return Value(((less(gap3_68257, add(Value(0.3), run9_68263), 1) || (less(get(o_68255, NM(296), SITE(97939)), Value(0.5), 0) && less(gap3_68257, Value((0.3 + (num(run9_68263) * 0.8))), 1))) ? Jmin(num(a2_68256), ((2.4 - num(get(o_68255, NM(296), SITE(97937)))) * 1.5)) : Jmin(num(a2_68256), (less(get(o_68255, NM(296), SITE(97938)), Value(0.1), 1) ? (-4.0) : 0.0))));
}
}
}
return a2_68256;
}
// by3 56075
Value f10756(Value f3_68922, Value l_68920) { 
return ({ const Value t161000 = l_68920; ({ const Value t161001[] = {f3_68922}; invoke(t161000, NM(70), SITE(100635), t161001, uint32_t(1)); }); });
}
// throwN 56192
Value w10795(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double busy3_69028 = num(c.fn->held_()[0]); const Value j_69021 = c.fn->held_()[1];  Value rate2_69075 = c[0]; Value e_69076 = c[1]; Value f3_69077 = c[2]; 
double u_69078 = (((num(rate2_69075) * G.CELL6_1813) / 100.0) * busy3_69028); Value n3_69079 = ({ const Value t161355[] = {add(Value(u_69078), ({ const Value t161356 = self; ({ const Value t161357[] = {add(Value(60.0), e_69076), j_69021}; invoke(t161356, NM(140), SITE(100852), t161357, uint32_t(2)); }); }))}; call(G.floor_1820, undefined, t161355, uint32_t(1)); });
{ Box* i_69080 = box(Value(0.0));
for (bool t161358 = false;; t161358 = true) { if (t161358) { i_69080 = box(i_69080->v); (i_69080->v = Value((num(i_69080->v) + 1.0)));
 } if (!({ Value t161360 = i_69080->v; less(t161360, ({ const Value t161359[] = {n3_69079, Value(6.0)}; call(G.min2_1822, undefined, t161359, uint32_t(2)); }), 0); })) break;
(void)({ const Value t161361[] = {Value(function(w10796, "", 1, {e_69076, j_69021, Value(reinterpret_cast<uint64_t>(i_69080), 0), self}, 2)), i_69080->v}; call(f3_69077, undefined, t161361, uint32_t(2)); });
} }
return undefined;
}
// sip 56615
Value w10895(const Call& c) { Globals& G = *now_; (void)c;     Value t_69506 = c[0]; 
Value u_69507 = ({ const Value t162058[] = {t_69506, Value(5.0), Value(2.0)}; call(G.tog_1853, undefined, t162058, uint32_t(3)); });
return made(SHAPE(1697), {({ const Value t162059[] = {listed({Value(0.28), Value((-0.3))}), listed({Value(0.3), Value((-0.1))}), u_69507}; call(G.mid2_1854, undefined, t162059, uint32_t(3)); }), ({ const Value t162060[] = {G.E_1856, listed({Value(0.24), Value((-0.2))}), u_69507}; call(G.mid2_1854, undefined, t162060, uint32_t(3)); }), Value((0.16 * num(u_69507)))});
}
// fill 56692
Value w10939(const Call& c) { Globals& G = *now_; (void)c;     Value t_69557 = c[0]; 
return made(SHAPE(1721), {listed({Value(0.44), Value((-0.42))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.1 * num(({ const Value t162153[] = {Value((num(t_69557) * 0.5))}; call(G.sin3_1842, undefined, t162153, uint32_t(1)); }))))});
}
// binoc 56698
Value w10945(const Call& c) { Globals& G = *now_; (void)c;     Value t_69562 = c[0]; 
return made(SHAPE(1697), {listed({Value(0.2), Value(0.14)}), listed({Value(0.18), Value(0.12)}), Value(((-0.06) + (0.04 * num(({ const Value t162160[] = {Value((num(t_69562) * 0.8))}; call(G.sin3_1842, undefined, t162160, uint32_t(1)); })))))});
}
// weld 56757
Value w10982(const Call& c) { Globals& G = *now_; (void)c;     Value t_69606 = c[0]; 
return made(SHAPE(1704), {Value(0.52), Value(0.5), listed({Value(0.4), Value(((-0.1) + (0.008 * num(({ const Value t162233[] = {Value((num(t_69606) * 21.0))}; call(G.sin3_1842, undefined, t162233, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.16))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.12)});
}
// foot_ 57868
Value w11006(const Call& c) { Globals& G = *now_; (void)c;     Value ph_69696 = c[0]; Value S44_69697 = c[1]; Value duty_69698 = c[2]; Value up6_69699 = c[3]; 
double p_69700 = (num(ph_69696) - num(({ const Value t162396[] = {ph_69696}; call(G.floor2_1872, undefined, t162396, uint32_t(1)); })));
if (less(Value(p_69700), duty_69698, 0)) {
return listed({Value((num(S44_69697) * (1.0 - ((2.0 * p_69700) / num(duty_69698))))), Value(0.0)});
}
double q2_69701 = ({ double t162397 = (p_69700 - num(duty_69698)); (t162397 / (1.0 - num(duty_69698))); }); double e_69702 = ((q2_69701 * q2_69701) * (3.0 - (2.0 * q2_69701)));
return listed({Value((num(S44_69697) * ((-1.0) + (2.0 * e_69702)))), Value((num(up6_69699) * Jpow(num(({ const Value t162398[] = {Value((q2_69701 * num(G.PI4_1873)))}; call(G.sin4_1864, undefined, t162398, uint32_t(1)); })), 1.2)))});
}
// runs 60917
Value w11078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_70007 = c[0]; Value b_70008 = c[1]; Value side8_70009 = c[2]; 
Value w_70010 = get(self, NM(4), SITE(101402)); Value cut3_70011 = Value(array()); Value cap5_70012 = Value(function(w11079, "cap5", 2, {side8_70009, self}, 2));
for (Walk t162903(({ const Value t162905 = self; ({ const Value t162906[] = {a2_70007, b_70008, side8_70009}; invoke(t162905, NM(342), SITE(101403), t162906, uint32_t(3)); }); })); t162903.next();) { const Value t162904 = listOf(t162903.now()); Value x02_70015 = element(t162904, 0.0); Value x12_70016 = element(t162904, 1.0);
{ Value x_70017 = x02_70015;
for (; less(x_70017, x12_70016, 0); ) {
{
Value R6_70018 = ({ Value t162910 = get(get(w_70010, NM(104), SITE(101404)), NM(675), SITE(101405)); element(t162910, get(({ const Value t162908 = w_70010; ({ const Value t162909[] = {add(x_70017, Value(10.0))}; invoke(t162908, NM(480), SITE(101406), t162909, uint32_t(1)); }); }), NM(199), SITE(101407))); }); Value e_70019 = (truthy(get(R6_70018, NM(706), SITE(101408))) ? Value(Jmin(num(x12_70016), ((std::floor((num(add(x_70017, Value(10.0))) / 2600.0)) + 1.0) * 2600.0))) : x12_70016); Value k_70020 = (truthy(get(R6_70018, NM(706), SITE(101410))) ? ({ const Value t162911[] = {get(w_70010, NM(492), SITE(101409)), Value(646.0), Value(std::floor((num(add(x_70017, Value(10.0))) / 2600.0)))}; call(G.hash_268, undefined, t162911, uint32_t(3)); }) : Value(0.0)); Value A3_70021 = x_70017; Value B14_70022 = e_70019; Value l_70023 = ({ const bool t162913 = equal(x_70017, x02_70015); !t162913 ? Value(t162913) : ({ const Value t162912[] = {x_70017, Value((-6.0))}; call(cap5_70012, undefined, t162912, uint32_t(2)); }); }); Value r4_70024 = ({ const bool t162915 = equal(e_70019, x12_70016); !t162915 ? Value(t162915) : ({ const Value t162914[] = {e_70019, Value(6.0)}; call(cap5_70012, undefined, t162914, uint32_t(2)); }); });
(void)({ const Value t162916 = cut3_70011; ({ const Value t162917[] = {made(SHAPE(1740), {A3_70021, B14_70022, Value((less(k_70020, Value(0.4), 0) ? 0.0 : (less(k_70020, Value(0.7), 0) ? 1.0 : (truthy(get(w_70010, NM(680), SITE(101411))) ? 0.0 : 2.0)))), Value(function(w11080, "up", 1, {l_70023, A3_70021, r4_70024, B14_70022}, 2))})}; invoke(t162916, NM(2), SITE(101412), t162917, uint32_t(1)); }); });
(void)(x_70017 = e_70019);
}
} }
}
return cut3_70011;
}
// r 61006
Value w11096(const Call& c) { Globals& G = *now_; (void)c;   const Value w_70074 = c.fn->held_()[0]; const double id_70092 = num(c.fn->held_()[1]);  Value n4_70095 = c[0]; 
return ({ const Value t163112[] = {get(w_70074, NM(492), SITE(101549)), add(Value(964.0), n4_70095), Value(id_70092)}; call(G.hash_268, undefined, t163112, uint32_t(3)); });
}
// function 62160
Value w11205(const Call& c) { (void)c;     Value v_70520 = c[0]; 
return Value((num(v_70520) * 0.8));
}
// function 63779
Value w11333(const Call& c) { (void)c;     Value a2_71050 = c[0]; 
(void)({ const double t166387 = 0.0; set(a2_71050, NM(723), Value(t166387), SITE(104016)); t166387; });
(void)({ const Value t166388 = TX(500); set(a2_71050, NM(361), t166388, SITE(104017)); t166388; });
return undefined;
}
// ends 66329
Value w11358(const Call& c) { (void)c;     Value S44_71104 = c[0]; Value g_71105 = c[1]; 
return listed({Value(({ double t166577 = ({ Value t166576 = get(g_71105, NM(103), SITE(104157)); (num(t166576) - num(get(get(S44_71104, NM(1136), SITE(104158)), NM(103), SITE(104159)))); }); (t166577 - (num(get(g_71105, NM(85), SITE(104160))) / 2.0)); })), Value(({ double t166579 = ({ Value t166578 = get(g_71105, NM(103), SITE(104161)); (num(t166578) - num(get(get(S44_71104, NM(1136), SITE(104162)), NM(103), SITE(104163)))); }); (t166579 + (num(get(g_71105, NM(85), SITE(104164))) / 2.0)); })), Value((30.0 - num(get(g_71105, NM(442), SITE(104165)))))});
}
// function 68366
static Sleeper g11421(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_71291 = c[0]; 
if ((({ double t167912 = G.BINS_2156; less(Value(t167912), add(element(get(S44_71291, NM(603), SITE(105111)), 0.0), Value(0.5)), 0); }) || ({ double t167913 = G.BINS_2156; (t167913 > (num(element(get(S44_71291, NM(603), SITE(105112)), 1.0)) - 2.0)); }))) {
co_return undefined;
}
Value a2_71292 = ({ const Value t167914 = S44_71291; ({ const Value t167915[] = {TX(1131)}; invoke(t167914, NM(1129), SITE(105113), t167915, uint32_t(1)); }); });
(void)({ const Value t167916 = TX(1140); set(a2_71292, NM(84), t167916, SITE(105114)); t167916; });
(void)(co_await Each{({ const Value t167917 = a2_71292; ({ const Value t167918[] = {Value((G.BINS_2156 + 1.8)), get(S44_71291, NM(493), SITE(105115))}; invoke(t167917, NM(1127), SITE(105116), t167918, uint32_t(2)); }); })});
(void)({ const double t167919 = (-1.0); set(a2_71292, NM(370), Value(t167919), SITE(105117)); t167919; });
Value hit3_71293 = ({ const Value t167920 = S44_71291; ({ const Value t167921[] = {Value(0.35)}; invoke(t167920, NM(124), SITE(105118), t167921, uint32_t(1)); }); }); Value c2_71294 = ({ const Value t167922 = S44_71291; ({ const Value t167923[] = {TX(1140), get(a2_71292, NM(7), SITE(105119)), get(S44_71291, NM(493), SITE(105120)), made(SHAPE(358), {Value(true)})}; invoke(t167922, NM(411), SITE(105121), t167923, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t167924 = a2_71292; ({ const Value t167925[] = {TX(1390), Value(1.1)}; invoke(t167924, NM(1131), SITE(105122), t167925, uint32_t(2)); }); })});
(void)({ const Value t167926 = ({ 0.0; undefined; }); set(a2_71292, NM(84), t167926, SITE(105123)); t167926; });
(void)({ const bool t167927 = false; set(c2_71294, NM(1158), Value(t167927), SITE(105124)); t167927; });
double t_71295 = 0.0;
while ((t_71295 < 1.0)) {
{
(void)(t_71295 = ({ double t167928 = t_71295; (t167928 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const double t167931 = ({ double t167930 = (num(get(a2_71292, NM(7), SITE(105125))) - 0.3); (t167930 - ({ double t167929 = t_71295; (t167929 * (truthy(hit3_71293) ? 1.5 : 0.95)); })); }); set(c2_71294, NM(7), Value(t167931), SITE(105126)); t167931; });
(void)({ const double t167934 = Jmax(0.0, ({ double t167933 = (1.4 + (1.6 * t_71295)); (t167933 - ({ double t167932 = (3.0 * t_71295); (t167932 * t_71295); })); })); set(c2_71294, NM(145), Value(t167934), SITE(105127)); t167934; });
}
}
(void)({ const Value t167935 = S44_71291; ({ const Value t167936[] = {(truthy(hit3_71293) ? TX(1386) : TX(1421)), Value((-22.0)), c2_71294}; invoke(t167935, NM(1113), SITE(105128), t167936, uint32_t(3)); }); });
if (truthy(hit3_71293)) {
{
(void)({ const bool t167937 = true; set(c2_71294, NM(1135), Value(t167937), SITE(105129)); t167937; });
(void)(co_await Each{({ const Value t167938 = a2_71292; ({ const Value t167939[] = {TX(1236), Value(1.8)}; invoke(t167938, NM(1131), SITE(105130), t167939, uint32_t(2)); }); })});
}
} else {
{
(void)({ const double t167940 = 0.0; set(c2_71294, NM(145), Value(t167940), SITE(105131)); t167940; });
(void)(co_await Each{({ const Value t167941 = a2_71292; ({ const Value t167942[] = {TX(1382), Value(1.4)}; invoke(t167941, NM(1131), SITE(105132), t167942, uint32_t(2)); }); })});
if (truthy(({ const Value t167943 = S44_71291; ({ const Value t167944[] = {Value(0.7)}; invoke(t167943, NM(124), SITE(105133), t167944, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167945 = a2_71292; ({ const Value t167946[] = {add(get(c2_71294, NM(7), SITE(105134)), Value(0.3)), get(S44_71291, NM(493), SITE(105135))}; invoke(t167945, NM(1127), SITE(105136), t167946, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167947 = a2_71292; ({ const Value t167948[] = {TX(1234), Value(1.2)}; invoke(t167947, NM(1131), SITE(105137), t167948, uint32_t(2)); }); })});
(void)({ const bool t167949 = true; set(c2_71294, NM(1135), Value(t167949), SITE(105138)); t167949; });
(void)(co_await Each{({ const Value t167950 = a2_71292; ({ const Value t167951[] = {Value((G.BINS_2156 + 0.6)), get(S44_71291, NM(493), SITE(105139))}; invoke(t167950, NM(1127), SITE(105140), t167951, uint32_t(2)); }); })});
(void)({ const double t167952 = (-1.0); set(a2_71292, NM(370), Value(t167952), SITE(105141)); t167952; });
(void)(co_await Each{({ const Value t167953 = a2_71292; ({ const Value t167954[] = {TX(117), Value(1.0)}; invoke(t167953, NM(1131), SITE(105142), t167954, uint32_t(2)); }); })});
}
} else {
{
(void)({ const bool t167955 = true; set(c2_71294, NM(1135), Value(t167955), SITE(105143)); t167955; });
(void)({ const Value t167956 = S44_71291; ({ const Value t167957[] = {TX(1140), get(c2_71294, NM(7), SITE(105144)), get(S44_71291, NM(493), SITE(105145)), Value(90.0)}; invoke(t167956, NM(1140), SITE(105146), t167957, uint32_t(4)); }); });
}
}
}
}
(void)(co_await Each{({ const Value t167958 = a2_71292; invoke(t167958, NM(143), SITE(105147), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11421(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11421(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68619
static Sleeper g11447(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value c2_71366 = c.fn->held_()[0]; const Value S44_71365 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t168418 = c2_71366; ({ const Value t168419[] = {add(element(get(S44_71365, NM(603), SITE(105474)), 1.0), Value(1.0)), get(G.Z_2151, NM(621), SITE(105475)), made(SHAPE(270), {Value(1.4)})}; invoke(t168418, NM(1127), SITE(105476), t168419, uint32_t(3)); }); })});
(void)({ const bool t168420 = true; set(c2_71366, NM(1135), Value(t168420), SITE(105477)); t168420; });
co_return undefined;
}
Value w11447(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11447(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68712
static Sleeper g11459(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71395 = c[0]; 
Value a2_71396 = ({ const Value t168610 = S44_71395; ({ const Value t168611[] = {TX(1131), ({ const Value t168612 = S44_71395; ({ const Value t168613[] = {TX(13), TX(9)}; invoke(t168612, NM(1128), SITE(105604), t168613, uint32_t(2)); }); })}; invoke(t168610, NM(1129), SITE(105605), t168611, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168614 = a2_71396; ({ const Value t168615[] = {Value((num(get(get(S44_71395, NM(1136), SITE(105606)), NM(1073), SITE(105607))) - 1.4)), get(G.Z_2151, NM(621), SITE(105608)), made(SHAPE(281), {Value(true)})}; invoke(t168614, NM(1127), SITE(105609), t168615, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168616 = a2_71396; ({ const Value t168617[] = {TX(1154), ({ const Value t168618 = S44_71395; ({ const Value t168619[] = {Value(2.0), Value(5.0)}; invoke(t168618, NM(126), SITE(105610), t168619, uint32_t(2)); }); })}; invoke(t168616, NM(1131), SITE(105611), t168617, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168620 = a2_71396; ({ const Value t168621[] = {({ const Value t168622 = S44_71395; ({ const Value t168623[] = {Value(18.0), Value(40.0)}; invoke(t168622, NM(126), SITE(105612), t168623, uint32_t(2)); }); }), made(SHAPE(1769), {Value(true), Value(true)})}; invoke(t168620, NM(636), SITE(105613), t168621, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168624 = a2_71396; ({ const Value t168625[] = {TX(1178), Value(3.0)}; invoke(t168624, NM(1131), SITE(105614), t168625, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168626 = a2_71396; ({ const Value t168627[] = {TX(499), Value(1.0)}; invoke(t168626, NM(1131), SITE(105615), t168627, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168628 = a2_71396; ({ const Value t168629[] = {Value(0.0), made(SHAPE(270), {Value(1.0)})}; invoke(t168628, NM(143), SITE(105616), t168629, uint32_t(2)); }); })});
co_return undefined;
}
Value w11459(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11459(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// step5 69514
static Sleeper g11477(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_71481 = c[0]; Value z_71482 = c[1]; 
while (less(({ const Value t168855[] = {Value((num(get(a2_71481, NM(493), SITE(105812))) - num(z_71482)))}; call(G.abs8_2190, undefined, t168855, uint32_t(1)); }), Value(0.02), 1)) {
{
Value q2_71483 = ({ const Value t168856[] = {({ const Value t168857[] = {Value((num(get(a2_71481, NM(493), SITE(105813))) - num(z_71482)))}; call(G.abs8_2190, undefined, t168857, uint32_t(1)); }), Value((0.9 * num((co_await Rest{undefined}))))}; call(G.min9_2188, undefined, t168856, uint32_t(2)); });
(void)({ const Value t168858 = a2_71481; const Value t168860 = get(t168858, NM(493), SITE(105814)); const Value t168861 = add(t168860, Value((Jsign((num(z_71482) - num(get(a2_71481, NM(493), SITE(105815))))) * num(q2_71483)))); set(t168858, NM(493), t168861, SITE(105816)); t168861; });
(void)({ const Value t168862 = a2_71481; ({ const Value t168863[] = {q2_71483, Value(0.9)}; invoke(t168862, NM(1877), SITE(105817), t168863, uint32_t(2)); }); });
}
}
(void)({ const Value t168864 = a2_71481; invoke(t168864, NM(780), SITE(105818), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w11477(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11477(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// side 69883
Value w11523(const Call& c) { Globals& G = *now_; (void)c;   const Value g_71620 = c.fn->held_()[0]; const bool near15_71623 = truthy(c.fn->held_()[1]);   
double w_71624 = ((num(({ const Value t169312[] = {g_71620}; call(G.width_2015, undefined, t169312, uint32_t(1)); })) / 2.0) + 0.42);
return ({ double t169315 = f11520(g_71620); add(Value(t169315), (near15_71623 ? Value((-num(({ const Value t169313[] = {Value(1.35), Value(w_71624)}; call(G.max9_2189, undefined, t169313, uint32_t(2)); })))) : ({ const Value t169314[] = {Value(1.45), Value(w_71624)}; call(G.max9_2189, undefined, t169314, uint32_t(2)); }))); });
}
// function 70175
Value w11560(const Call& c) { (void)c;     Value S44_71737 = c[0]; 
return Value(!truthy(get(get(S44_71737, NM(1103), SITE(106687)), NM(484), SITE(106688))));
}
// function 70312
Value w11593(const Call& c) { Globals& G = *now_; (void)c;   Box* zn_71815 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x_71833 = c.fn->held_()[1]; const Value w_71816 = c.fn->held_()[2];  Value S44_71835 = c[0]; 
return ({ const Value t170079 = ({ const Value t170076 = ({ const Value t170074 = get(S44_71835, NM(1044), SITE(106960)); !truthy(t170074) ? t170074 : get(get(S44_71835, NM(1044), SITE(106961)), NM(4), SITE(106962)); }); !truthy(t170076) ? t170076 : Value(({ Value t170075 = get(get(S44_71835, NM(1044), SITE(106963)), NM(1112), SITE(106964)); equal(t170075, zn_71815->v); })); }); !truthy(t170079) ? t170079 : Value(({ Value t170078 = ({ const Value t170077[] = {Value((num(get(get(S44_71835, NM(1044), SITE(106965)), NM(7), SITE(106966))) - num(x_71833)))}; call(G.abs8_2190, undefined, t170077, uint32_t(1)); }); less(t170078, Value((num(add(get(get(S44_71835, NM(1044), SITE(106967)), NM(4), SITE(106968)), w_71816)) / 2.0)), 0); })); });
}
// function 70550
Value w11641(const Call& c) { (void)c;   const Value c2_71988 = c.fn->held_()[0]; const Value X_71990 = c.fn->held_()[1]; const Value Y_71991 = c.fn->held_()[2]; const Value x_71984 = c.fn->held_()[3]; const Value m3_71986 = c.fn->held_()[4]; const Value d_71989 = c.fn->held_()[5]; const Value y_71985 = c.fn->held_()[6];  const Value t170441 = listOf(c[0]); Value u_72003 = element(t170441, 0.0); Value v_72004 = element(t170441, 1.0); Value i_72005 = c[1]; 
return ({ const Value t170442 = c2_71988; const Value t170443 = element(t170442, (truthy(i_72005) ? TX(257) : TX(258))); ({ const Value t170444[] = {f11637(u_72003, x_71984, m3_71986, d_71989), Value(f11638(v_72004, y_71985, m3_71986))}; call(t170443, t170442, t170444, uint32_t(2)); }); });
}
// frac 73191
Value w11883(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73286 = c[0]; Value seed2_73287 = c[1]; Value ph_73288 = c[2]; 
Value r4_73289 = ({ const Value t172803[] = {seed2_73287, Value(25.0)}; call(G.dice3_2270, undefined, t172803, uint32_t(2)); }); Value s2_73290 = ({ const Value t172804[] = {Value(0.0), Value(9.0)}; call(r4_73289, undefined, t172804, uint32_t(2)); }); Value s22_73291 = ({ const Value t172805[] = {Value(0.0), Value(9.0)}; call(r4_73289, undefined, t172805, uint32_t(2)); }); Value lean6_73292 = ({ const Value t172806[] = {Value(0.25), Value(0.6)}; call(r4_73289, undefined, t172806, uint32_t(2)); });
return Value(function(w11884, "", 2, {lean6_73292, s2_73290, ph_73288, s22_73291, W9_73286}, 2));
}
// pass 73969
Value w11929(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_73574 = c[0]; 
Value stay_73575 = get(get(K2_73574, NM(268), SITE(108722)), NM(1123), SITE(108723)); Value at19_73576 = (truthy(stay_73575) ? get(stay_73575, NM(219), SITE(108724)) : get(K2_73574, NM(502), SITE(108725))); Value l_73577 = get(self, NM(1286), SITE(108726)); Value t_73578 = get(get(K2_73574, NM(268), SITE(108727)), NM(174), SITE(108728));
({ const Value t173236 = self; const Value t173238 = get(t173236, NM(639), SITE(108729)); const double t173239 = (num(t173238) + 1.0); set(t173236, NM(639), Value(t173239), SITE(108730)); t173239; });
bool leap3_73579 = (!truthy(l_73577) || !!truthy(({ const Value t173240 = stay_73575; !truthy(t173240) ? t173240 : get(stay_73575, NM(485), SITE(108731)); })));
if (truthy(l_73577)) {
{
double gap3_73580 = (num(at19_73576) - num(get(l_73577, NM(81), SITE(108732)))); double way4_73581 = std::fabs(({ Value t173241 = get(K2_73574, NM(103), SITE(108733)); (num(t173241) - num(get(l_73577, NM(103), SITE(108734)))); })); double d_73582 = (num(t_73578) - num(get(l_73577, NM(174), SITE(108735)))); double h4_73583 = std::fabs((d_73582 - (24.0 * Jround((d_73582 / 24.0))))); double long4_73584 = Jmax(0.0, gap3_73580);
(void)({ const Value t173243 = ({ const Value t173242[] = {Value(gap3_73580), Value(0.0), Value((truthy(stay_73575) ? 60.0 : 0.25))}; call(G.clamp4_264, undefined, t173242, uint32_t(3)); }); set(self, NM(1307), t173243, SITE(108736)); t173243; });
if (((((gap3_73580 < (-1.0)) || (way4_73581 > (300.0 + (130.0 * long4_73584)))) || (h4_73583 > (0.06 + (0.1 * long4_73584)))) || ((!truthy(stay_73575) && (gap3_73580 > 2.0)) && (way4_73581 > 60.0)))) {
(void)(leap3_73579 = true);
}
}
} else {
(void)({ const double t173244 = 0.0; set(self, NM(1307), Value(t173244), SITE(108737)); t173244; });
}
if (leap3_73579) {
(void)({ const Value t173245 = (truthy(stay_73575) ? at19_73576 : add(at19_73576, Value(0.15))); set(self, NM(1530), t173245, SITE(108738)); t173245; });
}
(void)({ const bool t173246 = less(at19_73576, get(self, NM(1530), SITE(108739)), 2); set(self, NM(485), Value(t173246), SITE(108740)); t173246; });
(void)({ const bool t173249 = ((!truthy(l_73577) || (std::fabs(({ Value t173247 = get(K2_73574, NM(4), SITE(108741)); (num(t173247) - num(get(l_73577, NM(4), SITE(108742)))); })) > 1.0)) || (std::fabs((({ Value t173248 = get(K2_73574, NM(116), SITE(108743)); (num(t173248) / num(get(l_73577, NM(116), SITE(108744)))); }) - 1.0)) > 0.2)); set(self, NM(3164), Value(t173249), SITE(108745)); t173249; });
(void)({ const Value t173250 = made(SHAPE(1840), {at19_73576, get(K2_73574, NM(103), SITE(108746)), t_73578, get(K2_73574, NM(4), SITE(108747)), get(K2_73574, NM(116), SITE(108748))}); set(self, NM(1286), t173250, SITE(108749)); t173250; });
if (truthy(({ const Value t173253 = ({ const bool t173251 = !truthy(stay_73575); !t173251 ? Value(t173251) : l_73577; }); !truthy(t173253) ? t173253 : ({ const bool t173252 = leap3_73579; t173252 ? Value(t173252) : get(self, NM(3164), SITE(108750)); }); }))) {
{
(void)({ const Value t173254 = add(get(self, NM(126), SITE(108751)), Value(24.0)); set(self, NM(1314), t173254, SITE(108752)); t173254; });
(void)({ const Value t173255 = add(get(self, NM(126), SITE(108753)), Value(150.0)); set(self, NM(1081), t173255, SITE(108754)); t173255; });
}
}
if (truthy(({ const Value t173257 = ({ const bool t173256 = leap3_73579; !t173256 ? Value(t173256) : l_73577; }); !truthy(t173257) ? t173257 : Value(!truthy(stay_73575)); }))) {
{
(void)({ const Value t173258 = null; set(self, NM(3157), t173258, SITE(108755)); t173258; });
for (Walk t173259(({ const Value t173260 = get(self, NM(663), SITE(108756)); invoke(t173260, NM(1411), SITE(108757), nullptr, uint32_t(0)); })); t173259.next();) { Value q2_73585 = t173259.now();
if (truthy(get(q2_73585, NM(907), SITE(108758)))) {
{
(void)({ const bool t173261 = true; set(q2_73585, NM(1390), Value(t173261), SITE(108759)); t173261; });
if (truthy(get(q2_73585, NM(1317), SITE(108760)))) {
{
(void)({ const Value t173262 = self; ({ const Value t173263[] = {get(q2_73585, NM(1317), SITE(108761))}; invoke(t173262, NM(735), SITE(108762), t173263, uint32_t(1)); }); });
(void)({ const Value t173264 = null; set(q2_73585, NM(1317), t173264, SITE(108763)); t173264; });
}
}
}
}
}
}
}
if ((Jmod(num(get(self, NM(639), SITE(108764))), 60.0) == 0.0)) {
{
for (Walk t173265(get(self, NM(1309), SITE(108765))); t173265.next();) { const Value t173266 = listOf(t173265.now()); Value id_73586 = element(t173266, 0.0); Value q2_73587 = element(t173266, 1.0);
if (({ Value t173267 = get(q2_73587, NM(126), SITE(108766)); less(t173267, Value((num(get(self, NM(639), SITE(108767))) - 2.0)), 0); })) {
(void)({ const Value t173268 = get(self, NM(1309), SITE(108768)); ({ const Value t173269[] = {id_73586}; invoke(t173268, NM(115), SITE(108769), t173269, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// show 74289
Value w11948(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_73540 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_73672 = c[0]; Value d_73673 = c[1]; 
if (truthy(get(d_73673, NM(1248), SITE(109206)))) {
{
if (!truthy(get(q2_73672, NM(1390), SITE(109207)))) {
{
Value e_73674 = ({ Value t173627 = get(q2_73672, NM(863), SITE(109208)); Value t173628 = get(q2_73672, NM(1252), SITE(109209)); Value t173629 = get(q2_73672, NM(907), SITE(109210)); f1972(t173627, t173628, t173629, get(q2_73672, NM(127), SITE(109211))); });
(void)({ const Value t173630 = get(e_73674, NM(907), SITE(109212)); set(q2_73672, NM(907), t173630, SITE(109213)); t173630; });
(void)({ const Value t173631 = get(e_73674, NM(127), SITE(109214)); set(q2_73672, NM(127), t173631, SITE(109215)); t173631; });
}
}
(void)({ const Value t173632 = get(q2_73672, NM(127), SITE(109216)); ({ const Value t173633[] = {get(d_73673, NM(1248), SITE(109217)), Value(0.0), Value(0.0)}; invoke(t173632, NM(243), SITE(109218), t173633, uint32_t(3)); }); });
}
}
if (truthy(get(q2_73672, NM(1390), SITE(109219)))) {
{
(void)({ const bool t173634 = false; set(q2_73672, NM(1390), Value(t173634), SITE(109220)); t173634; });
(void)({ const Value t173635 = (truthy(get(_Heaven_73540->v, NM(1155), SITE(109222))) ? Value((-9.0)) : get(self, NM(502), SITE(109221))); set(q2_73672, NM(1316), t173635, SITE(109223)); t173635; });
}
}
(void)({ const Value t173636 = get(d_73673, NM(126), SITE(109224)); set(q2_73672, NM(126), t173636, SITE(109225)); t173636; });
(void)({ const Value t173637 = get(self, NM(126), SITE(109226)); set(q2_73672, NM(81), t173637, SITE(109227)); t173637; });
(void)({ const Value t173638 = get(self, NM(502), SITE(109228)); set(q2_73672, NM(3167), t173638, SITE(109229)); t173638; });
(void)({ const Value t173639 = get(d_73673, NM(125), SITE(109230)); set(q2_73672, NM(125), t173639, SITE(109231)); t173639; });
if (truthy(({ const bool t173640 = less(get(d_73673, NM(125), SITE(109232)), Value(1.0), 3); !t173640 ? Value(t173640) : get(q2_73672, NM(129), SITE(109233)); }))) {
{
(void)({ const Value t173641 = get(q2_73672, NM(129), SITE(109234)); set(q2_73672, NM(60), t173641, SITE(109235)); t173641; });
(void)({ const Value t173642 = null; set(q2_73672, NM(129), t173642, SITE(109236)); t173642; });
(void)({ const Value t173643 = get(q2_73672, NM(3165), SITE(109237)); set(q2_73672, NM(655), t173643, SITE(109238)); t173643; });
(void)({ const double t173644 = 0.0; set(q2_73672, NM(125), Value(t173644), SITE(109239)); t173644; });
({ const Value t173645 = q2_73672; const Value t173647 = get(t173645, NM(2861), SITE(109240)); const double t173648 = (num(t173647) + 1.0); set(t173645, NM(2861), Value(t173648), SITE(109241)); t173648; });
(void)({ const Value t173649 = self; const Value t173651 = get(t173649, NM(1567), SITE(109242)); const double t173652 = (num(t173651) - ({ Value t173653 = get(q2_73672, NM(863), SITE(109243)); (num(t173653) * num(get(q2_73672, NM(1252), SITE(109244)))); })); set(t173649, NM(1567), Value(t173652), SITE(109245)); t173652; });
}
}
return undefined;
}
// when 75581
Value w12014(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74009 = c[0]; 
return ({ const Value t174821[] = {get(q2_74009, NM(268), SITE(110287)), Value(0.5), Value(0.8)}; call(G.ease_267, undefined, t174821, uint32_t(3)); });
}
// pale2 77256
double f12153(double size2_75082, double len3_75083) { 
return Jmax(0.3, Jpow(((size2_75082 * 5.0) / ((size2_75082 * 5.0) + len3_75083)), 0.6));
}
// C7 78576
Value f12299(Value a2_75812, Value b_75813, bool late3_75809) { 
return (late3_75809 ? b_75813 : a2_75812);
}
// packed 78732
Value w12318(const Call& c) { Globals& G = *now_; (void)c;     Value p_75880 = c[0]; Value t179209 = c[1]; if (t179209.undef()) t179209 = Value(0.34); Value w_75881 = t179209; 
(void)({ const Value t179210 = p_75880; ({ const Value t179211[] = {Value(((-num(w_75881)) / 2.0)), Value(0.0), w_75881, Value((num(w_75881) * 0.72)), TX(12300), G.INK5_2470, Value(0.05)}; invoke(t179210, NM(61), SITE(113557), t179211, uint32_t(7)); }); });
(void)({ const Value t179212 = p_75880; ({ const Value t179213[] = {listed({listed({Value(((-num(w_75881)) / 2.0)), Value((num(w_75881) * 0.5))}), listed({Value((num(w_75881) / 2.0)), Value((num(w_75881) * 0.5))})}), TX(12324), Value(0.012)}; invoke(t179212, NM(117), SITE(113558), t179213, uint32_t(3)); }); });
for (Walk t179214(listed({Value((-0.28)), Value(0.28)})); t179214.next();) { Value a2_75882 = t179214.now();
(void)({ const Value t179215 = p_75880; ({ const Value t179216[] = {Value(((num(a2_75882) * num(w_75881)) - 0.012)), Value(0.0), Value(0.024), Value((num(w_75881) * 0.72)), TX(12324), Value(0.0)}; invoke(t179215, NM(61), SITE(113559), t179216, uint32_t(6)); }); });
}
(void)({ const Value t179217 = p_75880; ({ const Value t179218[] = {Value(((-num(w_75881)) * 0.2)), Value((num(w_75881) * 0.16)), Value((num(w_75881) * 0.4)), Value((num(w_75881) * 0.2)), TX(4700), G.INK5_2470, Value(0.004)}; invoke(t179217, NM(61), SITE(113560), t179218, uint32_t(7)); }); });
(void)({ const Value t179219 = p_75880; ({ const Value t179220[] = {TX(12325), Value(0.0), Value((num(w_75881) * 0.2)), Value((num(w_75881) * 0.13)), TX(1832)}; invoke(t179219, NM(174), SITE(113561), t179220, uint32_t(5)); }); });
(void)({ const Value t179221 = p_75880; ({ const Value t179222[] = {glue({TX(89), Value((num(w_75881) * 0.5)), TX(67), Value((num(w_75881) * 0.3)), TX(12326)}), Value(0.0), TX(1922), Value(0.012)}; invoke(t179221, NM(550), SITE(113562), t179222, uint32_t(4)); }); });
return undefined;
}
// drop 80928
Value w12443(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_76495 = c[0]; Value e_76496 = c[1]; 
(void)({ const Value t180329 = get(self, NM(302), SITE(114244)); ({ const Value t180330[] = {k_76495}; invoke(t180329, NM(115), SITE(114245), t180330, uint32_t(1)); }); });
(void)({ const Value t180331 = self; const Value t180333 = get(t180331, NM(3246), SITE(114246)); const double t180334 = (num(t180333) - (({ Value t180335 = get(e_76496, NM(997), SITE(114247)); (num(t180335) * num(get(e_76496, NM(542), SITE(114248)))); }) * 4.0)); set(t180331, NM(3246), Value(t180334), SITE(114249)); t180334; });
(void)({ Value t180338 = get(e_76496, NM(605), SITE(114252)); ({ const double t180337 = ({ const double t180336 = 0.0; set(get(e_76496, NM(605), SITE(114250)), NM(42), Value(t180336), SITE(114251)); t180336; }); set(t180338, NM(29), Value(t180337), SITE(114253)); t180337; }); });
return undefined;
}
// r 86974
Value w12545(const Call& c) { (void)c;   const Value T6_77189 = c.fn->held_()[0]; const Value e_77190 = c.fn->held_()[1];  Value n3_77192 = c[0]; 
return (equal(n3_77192, Value(3.0)) ? ({ Value t181816 = ({ const Value t181814 = T6_77189; ({ const Value t181815[] = {Value(3.0)}; invoke(t181814, NM(61), SITE(115144), t181815, uint32_t(1)); }); }); add(t181816, Value((num(e_77190) * 0.5))); }) : ({ const Value t181817 = T6_77189; ({ const Value t181818[] = {n3_77192}; invoke(t181817, NM(61), SITE(115145), t181818, uint32_t(1)); }); }));
}
// way4 87113
Value f12554(Value u2_77267, Value z0_77257, Value i_77254, double d_77258, Value K2_77253) { 
double z_77268 = (num(z0_77257) * (1.0 + (1.9 * num(u2_77267)))); Value X_77269 = ({ Value t182107 = get(i_77254, NM(103), SITE(115322)); add(t182107, Value((d_77258 * ({ double t182106 = ((-70.0) + (260.0 * num(u2_77267))); (t182106 + (26.0 * std::sin((num(u2_77267) * 5.0)))); })))); }); double m3_77270 = ({ Value t182108 = get(K2_77253, NM(116), SITE(115323)); (num(t182108) / num(add(Value(z_77268), get(K2_77253, NM(587), SITE(115324))))); });
return listed({({ const Value t182109 = K2_77253; ({ const Value t182110[] = {X_77269, Value(z_77268)}; invoke(t182109, NM(592), SITE(115325), t182110, uint32_t(2)); }); }), ({ const Value t182111 = K2_77253; ({ const Value t182112[] = {({ const Value t182113 = get(K2_77253, NM(104), SITE(115326)); ({ const Value t182114[] = {X_77269, Value(z_77268)}; invoke(t182113, NM(81), SITE(115327), t182114, uint32_t(2)); }); }), Value(z_77268)}; invoke(t182111, NM(593), SITE(115328), t182112, uint32_t(2)); }); }), Value(m3_77270)});
}
// function 87590
Value w12587(const Call& c) { (void)c;   const double a2_77571 = num(c.fn->held_()[0]); const double W9_77572 = num(c.fn->held_()[1]); Box* e_77570 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_77573 = c[0]; 
return listed({listed({Value((a2_77571 + ((W9_77572 * num(add(q2_77573, Value(0.5)))) / 4.0))), Value(((num(e_77570->v) * 13.0) - 3.0))}), listed({Value((a2_77571 + ((W9_77572 * num(add(q2_77573, Value(0.5)))) / 4.0))), Value(((num(e_77570->v) * 13.0) + 9.0))})});
}
// y 87675
Value w12612(const Call& c) { Globals& G = *now_; (void)c;   const Value l_77651 = c.fn->held_()[0];  Value z_77655 = c[0]; 
double e_77656 = 0.0;
while ((({ double t183077 = e_77656; (t183077 < (num(lengthOf(l_77651, SITE(115955))) - 2.0)); }) && less(z_77655, element(element(l_77651, (e_77656 + 1.0)), 0.0), 1))) {
(e_77656 = (e_77656 + 1.0));
}
const Value t183078 = listOf(element(l_77651, e_77656)); Value a2_77657 = element(t183078, 0.0); Value p_77658 = element(t183078, 1.0); const Value t183079 = listOf(element(l_77651, (e_77656 + 1.0))); Value b_77659 = element(t183079, 0.0); Value q2_77660 = element(t183079, 1.0); Value u_77661 = ({ const Value t183080[] = {Value(({ double t183081 = (num(z_77655) - num(a2_77657)); (t183081 / (num(b_77659) - num(a2_77657))); }))}; call(G.clamp4_264, undefined, t183080, uint32_t(1)); });
return Value(({ Value t183085 = ({ const Value t183082[] = {p_77658, q2_77660, u_77661}; call(G.mix3_265, undefined, t183082, uint32_t(3)); }); (num(t183085) - ({ double t183084 = ({ double t183083 = (4.0 * num(u_77661)); (t183083 * (1.0 - num(u_77661))); }); (t183084 * Jmin(7.0, ((num(b_77659) - num(a2_77657)) * 0.02))); })); }));
}
// w 87735
Value w12619(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_77702 = c.fn->held_()[0];  Value z_77704 = c[0]; 
return Value(({ double t183220 = (34.0 + (10.0 * std::sin(num(add(Value((num(z_77704) / 90.0)), sd_77702))))); (t183220 - (10.0 * num(({ const Value t183219[] = {Value(((num(z_77704) - 90.0) / 160.0))}; call(G.clamp4_264, undefined, t183219, uint32_t(1)); })))); }));
}
// foot3 87838
Value w12623(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77715 = c[0]; Value i_77716 = c[1]; 
double z_77717 = 66.0; Value sd_77718 = get(i_77716, NM(492), SITE(116068)); Value P15_77719 = ({ const Value t183273[] = {K2_77715, get(i_77716, NM(103), SITE(116069)), Value(z_77717), sd_77718}; call(G.at7_2717, undefined, t183273, uint32_t(4)); });
if (truthy(({ const Value t183274[] = {K2_77715}; call(G.snowy_2718, undefined, t183274, uint32_t(1)); }))) {
{
(void)({ const Value t183275 = P15_77719; ({ const Value t183276[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t183275, NM(476), SITE(116070), t183276, uint32_t(5)); }); });
(void)({ const Value t183277 = P15_77719; ({ const Value t183278[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t183279 = P15_77719; ({ const Value t183280[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t183279, NM(565), SITE(116071), t183280, uint32_t(1)); }); })}; invoke(t183277, NM(562), SITE(116072), t183278, uint32_t(2)); }); });
(void)({ const Value t183281 = P15_77719; ({ const Value t183282[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t183283 = K2_77715; ({ const Value t183284[] = {({ const Value t183285 = K2_77715; ({ const Value t183286[] = {({ const Value t183287 = get(K2_77715, NM(207), SITE(116073)); ({ const Value t183288[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t183287, NM(193), SITE(116074), t183288, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t183289 = get(K2_77715, NM(207), SITE(116075)); ({ const Value t183290[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t183289, NM(220), SITE(116076), t183290, uint32_t(4)); }); }))))}; invoke(t183285, NM(556), SITE(116077), t183286, uint32_t(3)); }); })}; invoke(t183283, NM(555), SITE(116078), t183284, uint32_t(1)); }); })}; invoke(t183281, NM(476), SITE(116079), t183282, uint32_t(5)); }); });
(void)({ const Value t183291 = P15_77719; ({ const Value t183292[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), G.RED10_2712}; invoke(t183291, NM(476), SITE(116080), t183292, uint32_t(5)); }); });
(void)({ const Value t183293 = P15_77719; ({ const Value t183294[] = {TX(12334), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t183293, NM(39), SITE(116081), t183294, uint32_t(4)); }); });
(void)({ const Value t183295 = P15_77719; ({ const Value t183296[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(0.5)}), listed({Value(6.0), Value(2.6)}), listed({Value(6.0), Value(2.1)})}), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t183295, NM(562), SITE(116082), t183296, uint32_t(2)); }); });
(void)({ const Value t183297 = P15_77719; ({ const Value t183298[] = {({ Arr* t183299 = array(2); t183299->push(listed({listed({Value((-20.0)), Value(1.4)}), listed({Value(6.0), Value(3.5)})})); spread(t183299, ({ const Value t183300 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t183301[] = {Value(function(w12625, "", 1, {}, 2))}; invoke(t183300, NM(16), SITE(116083), t183301, uint32_t(1)); }); })); Value{t183299}; }), listed({Value(214.0), Value(178.0), Value(66.0)}), Value(1.2)}; invoke(t183297, NM(210), SITE(116084), t183298, uint32_t(3)); }); });
if (truthy(({ const Value t183303 = ({ const Value t183302[] = {K2_77715}; call(G.out3_2719, undefined, t183302, uint32_t(1)); }); !truthy(t183303) ? t183303 : Value(less(get(get(K2_77715, NM(207), SITE(116085)), NM(630), SITE(116086)), Value((-3.0)), 1)); }))) {
{
{ double e_77724 = 0.0;
for (; (e_77724 < 6.0); (e_77724 = (e_77724 + 1.0))) {
{
double u_77725 = Jmod(({ double t183307 = ((num(get(K2_77715, NM(502), SITE(116087))) * 0.6) / 26.0); (t183307 + (({ double t183306 = e_77724; (t183306 + (0.7 * num(({ const Value t183305[] = {sd_77718, Value(e_77724), Value(41.0)}; call(G.hash_268, undefined, t183305, uint32_t(3)); })))); }) / 6.0)); }), 1.0); double x_77726 = ((-20.0) + (26.0 * u_77725)); double y_77727 = (0.5 + (2.1 * u_77725)); double w_77728 = (1.1 * num(get(P15_77719, NM(302), SITE(116088))));
(void)({ const Value t183308[] = {K2_77715, ({ const Value t183309 = P15_77719; ({ const Value t183310[] = {Value(x_77726)}; invoke(t183309, NM(477), SITE(116089), t183310, uint32_t(1)); }); }), ({ const Value t183311 = P15_77719; ({ const Value t183312[] = {Value(y_77727)}; invoke(t183311, NM(560), SITE(116090), t183312, uint32_t(1)); }); }), Value(w_77728), Value(0.0), ({ const Value t183313 = K2_77715; ({ const Value t183314[] = {({ const Value t183315 = get(K2_77715, NM(207), SITE(116091)); ({ const Value t183316[] = {({ const Value t183317[] = {({ Value t183318 = G.SUITS2_2715; element(t183318, Jmod(num(add(Value((e_77724 * 2.0)), sd_77718)), 9.0)); })}; call(G.hex6_2733, undefined, t183317, uint32_t(1)); })}; invoke(t183315, NM(193), SITE(116092), t183316, uint32_t(1)); }); })}; invoke(t183313, NM(555), SITE(116093), t183314, uint32_t(1)); }); })}; call(G.rider3_2732, undefined, t183308, uint32_t(6)); });
}
} }
Value g_77723 = ({ const Value t183319[] = {K2_77715, Value(9.0), Value(0.8), Value((num(f12624(1.0, sd_77718)) * 2.0))}; call(G.toFro_1164, undefined, t183319, uint32_t(4)); });
{ double e_77729 = 0.0;
for (; (e_77729 < 6.0); (e_77729 = (e_77729 + 1.0))) {
{
double x_77730 = ({ Value t183322 = add(Value(20.0), get(g_77723, NM(7), SITE(116094))); (num(t183322) - (({ Value t183321 = get(g_77723, NM(370), SITE(116095)); (num(t183321) * e_77729); }) * 1.9)); });
(void)({ const Value t183323[] = {K2_77715, ({ const Value t183324 = P15_77719; ({ const Value t183325[] = {Value(x_77730)}; invoke(t183324, NM(477), SITE(116096), t183325, uint32_t(1)); }); }), ({ const Value t183326 = P15_77719; ({ const Value t183327[] = {Value((-0.3))}; invoke(t183326, NM(560), SITE(116097), t183327, uint32_t(1)); }); }), Value(({ double t183328 = (truthy(e_77729) ? 1.12 : 1.76); (t183328 * num(get(P15_77719, NM(302), SITE(116098)))); })), Value((0.5 * std::sin(({ double t183329 = (num(get(K2_77715, NM(502), SITE(116099))) * 1.4); (t183329 + e_77729); })))), ({ const Value t183330 = K2_77715; ({ const Value t183331[] = {({ const Value t183332 = get(K2_77715, NM(207), SITE(116100)); ({ const Value t183333[] = {(truthy(e_77729) ? ({ const Value t183334[] = {({ Value t183335 = G.SUITS2_2715; element(t183335, Jmod(num(add(Value(e_77729), sd_77718)), 9.0)); })}; call(G.hex6_2733, undefined, t183334, uint32_t(1)); }) : G.RED10_2712)}; invoke(t183332, NM(193), SITE(116101), t183333, uint32_t(1)); }); })}; invoke(t183330, NM(555), SITE(116102), t183331, uint32_t(1)); }); })}; call(G.rider3_2732, undefined, t183323, uint32_t(6)); });
}
} }
}
}
(void)({ const Value t183336 = P15_77719; ({ const Value t183337[] = {Value(38.0), Value(0.0), Value(0.5), Value(2.2), listed({Value(210.0), Value(180.0), Value(60.0)})}; invoke(t183336, NM(570), SITE(116103), t183337, uint32_t(5)); }); });
(void)({ const Value t183338 = P15_77719; ({ const Value t183339[] = {Value(37.2), Value(2.4), Value(39.2), Value(3.2), Value(1.5), listed({Value(226.0), Value(228.0), Value(226.0)})}; invoke(t183338, NM(563), SITE(116104), t183339, uint32_t(6)); }); });
(void)({ const Value t183340 = P15_77719; ({ const Value t183341[] = {Value(37.3), Value(2.5), Value(0.72), listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t183340, NM(349), SITE(116105), t183341, uint32_t(4)); }); });
if ((less(get(get(K2_77715, NM(501), SITE(116106)), NM(490), SITE(116107)), Value((-1.5)), 0) && (less(get(get(K2_77715, NM(207), SITE(116108)), NM(65), SITE(116109)), Value(0.2), 1) || less(f12624(2.0, sd_77718), Value(0.4), 0)))) {
{ double e_77731 = 0.0;
for (; (e_77731 < 16.0); (e_77731 = (e_77731 + 1.0))) {
{
Value u_77732 = ({ Value t183343 = get(K2_77715, NM(502), SITE(116110)); f417(t183343, 0.32, e_77731, Value(16.0), sd_77718); });
(void)({ Value t183352 = get(K2_77715, NM(186), SITE(116111)); Value t183353 = ({ const Value t183344 = P15_77719; ({ const Value t183345[] = {Value((37.0 - (13.0 * num(u_77732))))}; invoke(t183344, NM(477), SITE(116112), t183345, uint32_t(1)); }); }); Value t183354 = ({ const Value t183346 = P15_77719; ({ const Value t183347[] = {Value(({ double t183348 = (2.6 + (5.2 * num(u_77732))); (t183348 - ((5.4 * num(u_77732)) * num(u_77732))); }))}; invoke(t183346, NM(560), SITE(116113), t183347, uint32_t(1)); }); }); double t183355 = ({ double t183349 = (0.5 + (2.6 * num(u_77732))); (t183349 * num(get(P15_77719, NM(302), SITE(116114)))); }); Value t183356 = ({ const Value t183350 = K2_77715; ({ const Value t183351[] = {get(get(K2_77715, NM(207), SITE(116115)), NM(579), SITE(116116)), G.WHITE3_1156, Value(0.5)}; invoke(t183350, NM(556), SITE(116117), t183351, uint32_t(3)); }); }); double t183357 = (0.3 * (1.0 - num(u_77732))); f425(t183352, t183353, t183354, t183355, t183356, Value(t183357), Value(e_77731)); });
}
} }
}
for (Walk t183358(listed({Value(27.0), Value(31.6)})); t183358.next();) { Value a2_77733 = t183358.now();
{
(void)({ const Value t183359 = P15_77719; ({ const Value t183360[] = {listed({listed({listed({a2_77733, Value(0.9)}), listed({add(a2_77733, Value(3.6)), Value(0.9)})}), listed({listed({a2_77733, Value(0.0)}), listed({a2_77733, Value(0.9)})}), listed({listed({add(a2_77733, Value(3.6)), Value(0.0)}), listed({add(a2_77733, Value(3.6)), Value(0.9)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.4)}; invoke(t183359, NM(210), SITE(116118), t183360, uint32_t(3)); }); });
(void)({ const Value t183361 = P15_77719; ({ const Value t183362[] = {({ const Value t183363 = global(NM(122), SITE(116119)); ({ const Value t183364[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w12626, "", 2, {a2_77733}, 2))}; invoke(t183363, NM(123), SITE(116120), t183364, uint32_t(2)); }); }), listed({Value(200.0), Value(66.0), Value(52.0)}), Value(1.1)}; invoke(t183361, NM(210), SITE(116121), t183362, uint32_t(3)); }); });
(void)({ const Value t183365 = P15_77719; ({ const Value t183366[] = {({ const Value t183367 = global(NM(122), SITE(116122)); ({ const Value t183368[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w12627, "", 2, {a2_77733}, 2))}; invoke(t183367, NM(123), SITE(116123), t183368, uint32_t(2)); }); }), listed({Value(70.0), Value(120.0), Value(170.0)}), Value(1.1)}; invoke(t183365, NM(210), SITE(116124), t183366, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t183369 = P15_77719; ({ const Value t183370[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t183369, NM(476), SITE(116125), t183370, uint32_t(5)); }); });
(void)({ const Value t183371 = P15_77719; ({ const Value t183372[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t183373 = P15_77719; ({ const Value t183374[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t183373, NM(565), SITE(116126), t183374, uint32_t(1)); }); })}; invoke(t183371, NM(562), SITE(116127), t183372, uint32_t(2)); }); });
(void)({ const Value t183375 = P15_77719; ({ const Value t183376[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t183377 = K2_77715; ({ const Value t183378[] = {({ const Value t183379 = K2_77715; ({ const Value t183380[] = {({ const Value t183381 = get(K2_77715, NM(207), SITE(116128)); ({ const Value t183382[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t183381, NM(193), SITE(116129), t183382, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t183383 = get(K2_77715, NM(207), SITE(116130)); ({ const Value t183384[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t183383, NM(220), SITE(116131), t183384, uint32_t(4)); }); }))))}; invoke(t183379, NM(556), SITE(116132), t183380, uint32_t(3)); }); })}; invoke(t183377, NM(555), SITE(116133), t183378, uint32_t(1)); }); })}; invoke(t183375, NM(476), SITE(116134), t183376, uint32_t(5)); }); });
(void)({ const Value t183385 = P15_77719; ({ const Value t183386[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), listed({Value(62.0), Value(104.0), Value(82.0)})}; invoke(t183385, NM(476), SITE(116135), t183386, uint32_t(5)); }); });
(void)({ const Value t183387 = P15_77719; ({ const Value t183388[] = {TX(12335), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t183387, NM(39), SITE(116136), t183388, uint32_t(4)); }); });
(void)({ const Value t183389 = P15_77719; ({ const Value t183390[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-8.0)), Value(0.1)}), listed({Value((-2.0)), Value(1.5)}), listed({Value((-1.4)), Value(1.5)}), listed({Value((-1.4)), Value(0.0)})}), listed({Value(150.0), Value(116.0), Value(78.0)})}; invoke(t183389, NM(562), SITE(116137), t183390, uint32_t(2)); }); });
(void)({ const Value t183391 = P15_77719; ({ const Value t183392[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.5)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)})})}), get(P15_77719, NM(190), SITE(116138)), Value(1.0)}; invoke(t183391, NM(210), SITE(116139), t183392, uint32_t(3)); }); });
(void)({ const Value t183393 = P15_77719; ({ const Value t183394[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(3.0)})})}), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(1.6)}; invoke(t183393, NM(210), SITE(116140), t183394, uint32_t(3)); }); });
for (Walk t183395(listed({listed({Value(2.6), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.6), Value(1.0)})})); t183395.next();) { const Value t183396 = listOf(t183395.now()); Value b_77738 = element(t183396, 0.0); Value d_77739 = element(t183396, 1.0);
(void)({ const Value t183397 = P15_77719; ({ const Value t183398[] = {listed({listed({Value(14.0), b_77738}), listed({Value(14.0), add(b_77738, Value(0.36))}), listed({Value((14.0 + (num(d_77739) * 1.5))), add(b_77738, Value(0.36))}), listed({Value((14.0 + (num(d_77739) * 1.8))), add(b_77738, Value(0.18))}), listed({Value((14.0 + (num(d_77739) * 1.5))), b_77738})}), listed({Value(232.0), Value(192.0), Value(50.0)})}; invoke(t183397, NM(562), SITE(116141), t183398, uint32_t(2)); }); });
}
if (truthy(({ const Value t183399[] = {K2_77715}; call(G.out3_2719, undefined, t183399, uint32_t(1)); }))) {
{ double e_77740 = 0.0;
for (; (e_77740 < 8.0); (e_77740 = (e_77740 + 1.0))) {
{
Value v_77741 = ({ const Value t183401[] = {K2_77715, Value(13.0), Value(1.25), Value((num(f12624((e_77740 + 30.0), sd_77718)) * 2.0))}; call(G.toFro_1164, undefined, t183401, uint32_t(4)); }); Value x_77742 = ({ double t183402 = ((-16.0) + (e_77740 * 6.0)); add(Value(t183402), (truthy(Jmod(e_77740, 3.0)) ? get(v_77741, NM(7), SITE(116142)) : Value(0.0))); });
(void)({ const Value t183403 = K2_77715; ({ const Value t183404[] = {add(get(i_77716, NM(103), SITE(116143)), x_77742), Value((z_77717 - 1.0)), ({ Obj* t183405 = object(6); copyInto(t183405, ({ const Value t183406 = K2_77715; ({ const Value t183407[] = {Value(double(i32(num(add(sd_77718, Value((e_77740 * 3.0))))) & i32(4095.0)))}; invoke(t183406, NM(631), SITE(116144), t183407, uint32_t(1)); }); })); t183405->put(NM(370), get(v_77741, NM(370), SITE(116145))); t183405->put(NM(496), (truthy(Jmod(e_77740, 3.0)) ? Value(((num(get(v_77741, NM(474), SITE(116146))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t183405->put(NM(84), ((Jmod(e_77740, 3.0) == 1.0) ? TX(1070) : ({ 0.0; undefined; }))); t183405->put(NM(510), (truthy(double(i32(e_77740) & i32(1.0))) ? ({ Value t183408 = G.SUITS2_2715; element(t183408, Jmod(e_77740, 9.0)); }) : ({ 0.0; undefined; }))); t183405->put(NM(297), Value(((Jmod(e_77740, 4.0) == 1.0) ? 2.0 : 0.0))); Value{t183405}; })}; invoke(t183403, NM(505), SITE(116147), t183404, uint32_t(3)); }); });
}
} }
}
}
}
return undefined;
}
// function 88128
Value w12670(const Call& c) { (void)c;     Value R6_77940 = c[0]; 
return Value((truthy(get(R6_77940, NM(1493), SITE(116425))) ? 1.0 : 0.0));
}
// applecrates 88888
Value w12750(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78249 = c[0]; Value q2_78250 = c[1]; Value T6_78251 = c[2]; 
Value P15_78252 = f477(K2_78249, T6_78251, undefined);
{ double e_78253 = 0.0;
for (; (e_78253 < 5.0); (e_78253 = (e_78253 + 1.0))) {
{ double u_78254 = 0.0;
for (; ({ double t184383 = u_78254; (t184383 < ((e_78253 < 2.0) ? 3.0 : ((e_78253 < 4.0) ? 2.0 : 1.0))); }); (u_78254 = (u_78254 + 1.0))) {
{
(void)({ const Value t184384 = P15_78252; ({ const Value t184385[] = {Value(((-3.0) + (e_78253 * 1.35))), Value((u_78254 * 0.85)), Value(1.25), Value(0.8), listed({Value(176.0), Value(138.0), Value(92.0)})}; invoke(t184384, NM(476), SITE(116756), t184385, uint32_t(5)); }); });
(void)({ const Value t184386 = P15_78252; ({ const Value t184387[] = {Value(((-2.9) + (e_78253 * 1.35))), Value(((u_78254 * 0.85) + 0.62)), Value(1.05), Value(0.22), (truthy(double(i32(e_78253) & i32(1.0))) ? listed({Value(190.0), Value(56.0), Value(46.0)}) : listed({Value(170.0), Value(178.0), Value(74.0)})), Value(false)}; invoke(t184386, NM(476), SITE(116757), t184387, uint32_t(6)); }); });
}
} }
} }
if (truthy(({ const Value t184388[] = {K2_78249}; call(G.out4_2789, undefined, t184388, uint32_t(1)); }))) {
{
(void)({ const Value t184389[] = {K2_78249, q2_78250, Value((-4.4)), made(SHAPE(1909), {Value(1.0), TX(1076), Value(2.0), TX(11764)})}; call(G.one6_2792, undefined, t184389, uint32_t(4)); });
(void)({ const Value t184390 = K2_78249; ({ const Value t184391[] = {made(SHAPE(1910), {TX(180), add(get(q2_78250, NM(103), SITE(116758)), Value(7.5)), Value(1.0), Value(0.0), Value(3.6), Value(1.0), TX(12467), Value(0.0)}), get(q2_78250, NM(493), SITE(116759)), Value(function(w12751, "", 1, {K2_78249, q2_78250}, 2))}; invoke(t184390, NM(1596), SITE(116760), t184391, uint32_t(3)); }); });
}
}
return undefined;
}
// function 90708
Value w12902(const Call& c) { (void)c;   const Value c2_79012 = c.fn->held_()[0]; const Value P15_79016 = c.fn->held_()[1];  Value p_79024 = c[0]; Value e_79025 = c[1]; 
return ({ const Value t186414 = c2_79012; const Value t186415 = element(t186414, (truthy(e_79025) ? TX(257) : TX(258))); ({ const Value t186416[] = {({ const Value t186417 = P15_79016; ({ const Value t186418[] = {element(p_79024, 0.0)}; invoke(t186417, NM(477), SITE(117914), t186418, uint32_t(1)); }); }), ({ const Value t186419 = P15_79016; ({ const Value t186420[] = {element(p_79024, 1.0)}; invoke(t186419, NM(560), SITE(117915), t186420, uint32_t(1)); }); })}; call(t186415, t186414, t186416, uint32_t(2)); }); });
}
// function 90740
Value w12906(const Call& c) { (void)c;   const Value K2_79028 = c.fn->held_()[0]; const Value i_79029 = c.fn->held_()[1]; Box* e_79040 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r4_79031 = c.fn->held_()[3];   
return ({ const Value t186492 = K2_79028; ({ const Value t186493[] = {TX(1685), Value(({ double t186496 = ({ double t186494 = (num(get(i_79029, NM(103), SITE(117957))) - 26.0); (t186494 + (num(e_79040->v) * 3.0)); }); (t186496 + (1.4 * std::sin(num(({ double t186495 = (num(get(K2_79028, NM(502), SITE(117958))) * 0.07); add(Value(t186495), e_79040->v); }))))); })), Value(({ double t186497 = (num(get(i_79029, NM(493), SITE(117959))) - 2.0); (t186497 + double(i32(num(e_79040->v)) & i32(1.0))); })), made(SHAPE(1927), {Value((less(({ const Value t186498[] = {add(Value(20.0), e_79040->v)}; call(r4_79031, undefined, t186498, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0), TX(12520), TX(12521), get(K2_79028, NM(502), SITE(117960))})}; invoke(t186492, NM(1152), SITE(117961), t186493, uint32_t(4)); }); });
}
// function 90795
Value w12913(const Call& c) { (void)c;   const Value T6_79072 = c.fn->held_()[0];  Value q2_79090 = c[0]; 
return ({ const Value t186699 = T6_79072; ({ const Value t186700[] = {q2_79090}; invoke(t186699, NM(559), SITE(118122), t186700, uint32_t(1)); }); });
}
// feather 91537
Value w13012(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79602 = c[0]; 
Value l_79603 = listed({listed({Value((-0.3)), Value(0.0)})});
{ double e_79604 = 0.0;
for (; (e_79604 <= 14.0); (e_79604 = (e_79604 + 1.0))) {
{
double u_79605 = (e_79604 / 14.0);
(void)({ const Value t187842 = l_79603; ({ const Value t187843[] = {listed({Value(((u_79605 - 0.5) * 1.1)), Value(({ double t187845 = ((0.55 + (0.45 * std::sin((M_PI * u_79605)))) * (truthy(double(i32(e_79604) & i32(1.0))) ? 1.0 : 0.8)); (t187845 * (0.85 + (0.25 * num(({ const Value t187844[] = {s2_79602, Value(e_79604)}; call(G.hash_268, undefined, t187844, uint32_t(2)); }))))); }))})}; invoke(t187842, NM(2), SITE(118855), t187843, uint32_t(1)); }); });
}
} }
(void)({ const Value t187846 = l_79603; ({ const Value t187847[] = {listed({Value(0.3), Value(0.0)})}; invoke(t187846, NM(2), SITE(118856), t187847, uint32_t(1)); }); });
return l_79603;
}
// rooms 91908
Value w13030(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79664 = c[0]; Value P15_79665 = c[1]; Value a2_79666 = c[2]; Value b_79667 = c[3]; Value w_79668 = c[4]; Value h4_79669 = c[5]; Value s2_79670 = c[6]; 
if (less(get(get(K2_79664, NM(207), SITE(118896)), NM(65), SITE(118897)), Value(0.02), 0)) {
return undefined;
}
Value nx_79671 = ({ const Value t187965[] = {Value(Jround((num(w_79668) / 6.0))), Value(3.0), Value(14.0)}; call(G.clamp4_264, undefined, t187965, uint32_t(3)); }); Value ny_79672 = ({ const Value t187966[] = {Value(Jround((num(h4_79669) / 7.0))), Value(3.0), Value(18.0)}; call(G.clamp4_264, undefined, t187966, uint32_t(3)); });
(void)({ const Value t187967 = P15_79665; ({ const Value t187968[] = {add(a2_79666, Value(1.4)), add(b_79667, Value(2.0)), nx_79671, ny_79672, Value(((num(w_79668) - 2.0) / num(nx_79671))), Value(((num(h4_79669) - 2.0) / num(ny_79672))), Value(Jmax(1.4, ((num(w_79668) / num(nx_79671)) * 0.5))), Value(Jmax(1.4, ((num(h4_79669) / num(ny_79672)) * 0.4))), s2_79670, made(SHAPE(1526), {Value(0.6)})}; invoke(t187967, NM(569), SITE(118898), t187968, uint32_t(10)); }); });
return undefined;
}
// function 94730
Value w13245(const Call& c) { (void)c;     Value a2_80773 = c[0]; 
return listed({listed({a2_80773, Value(0.0)}), listed({a2_80773, Value(8.4)})});
}
// snowy6 94890
Value w13264(const Call& c) { (void)c;     Value K2_80858 = c[0]; 
return Value(less(get(K2_80858, NM(613), SITE(120724)), Value(0.4), 1));
}
// tent 94935
Value w13276(const Call& c) { (void)c;     Value P15_80923 = c[0]; Value a2_80924 = c[1]; Value w_80925 = c[2]; Value h4_80926 = c[3]; Value q2_80927 = c[4]; 
(void)({ const Value t191069 = P15_80923; ({ const Value t191070[] = {listed({listed({Value((num(a2_80924) - (num(w_80925) / 2.0))), Value(0.0)}), listed({Value((num(a2_80924) - (num(w_80925) * 0.14))), h4_80926}), listed({add(a2_80924, Value((num(w_80925) * 0.16))), h4_80926}), listed({add(a2_80924, Value((num(w_80925) / 2.0))), Value(0.0)})}), q2_80927}; invoke(t191069, NM(562), SITE(120808), t191070, uint32_t(2)); }); });
(void)({ const Value t191071 = P15_80923; ({ const Value t191072[] = {listed({listed({Value((num(a2_80924) - (num(w_80925) * 0.12))), Value(0.0)}), listed({a2_80924, Value((num(h4_80926) * 0.8))}), listed({add(a2_80924, Value((num(w_80925) * 0.14))), Value(0.0)})}), ({ const Value t191073 = q2_80927; ({ const Value t191074[] = {Value(function(w13277, "", 1, {}, 2))}; invoke(t191073, NM(16), SITE(120809), t191074, uint32_t(1)); }); }), Value(false)}; invoke(t191071, NM(562), SITE(120810), t191072, uint32_t(3)); }); });
return undefined;
}
// sailcart 94982
Value w13285(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80972 = c[0]; Value q2_80973 = c[1]; Value T6_80974 = c[2]; 
Value g_80975 = ({ const Value t191161[] = {K2_80972, Value(240.0), Value((9.0 + (num(({ const Value t191162 = get(get(K2_80972, NM(501), SITE(120867)), NM(600), SITE(120868)); truthy(t191162) ? t191162 : Value(3.0); })) * 0.6))), Value((num(({ const Value t191163 = T6_80974; ({ const Value t191164[] = {Value(1.0)}; invoke(t191163, NM(61), SITE(120869), t191164, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t191161, uint32_t(4)); }); const Value t191168 = listOf(({ const Value t191165 = T6_80974; ({ const Value t191166[] = {({ Value t191167 = get(q2_80973, NM(103), SITE(120870)); add(t191167, get(g_80975, NM(7), SITE(120871))); })}; invoke(t191165, NM(81), SITE(120872), t191166, uint32_t(1)); }); })); Value x_80976 = element(t191168, 0.0); Value y_80977 = element(t191168, 1.0); Value P15_80978 = ({ Value t191171 = ({ Obj* t191169 = object(3); copyInto(t191169, T6_80974); t191169->put(NM(7), x_80976); t191169->put(NM(8), y_80977); Value{t191169}; }); f477(K2_80972, t191171, made(SHAPE(272), {({ const Value t191170 = get(g_80975, NM(370), SITE(120873)); truthy(t191170) ? t191170 : Value(1.0); })})); });
(void)({ const Value t191172 = T6_80974; ({ const Value t191173[] = {x_80976, y_80977, Value(1.8)}; invoke(t191172, NM(239), SITE(120874), t191173, uint32_t(3)); }); });
(void)({ const Value t191174 = P15_80978; ({ const Value t191175[] = {listed({listed({listed({Value((-1.5)), Value(0.4)}), listed({Value(1.7), Value(0.4)})}), listed({listed({Value((-0.2)), Value(0.4)}), listed({Value((-0.5)), Value(5.0)})})}), get(P15_80978, NM(190), SITE(120875)), Value(1.3)}; invoke(t191174, NM(210), SITE(120876), t191175, uint32_t(3)); }); });
(void)({ const Value t191176 = P15_80978; ({ const Value t191177[] = {listed({listed({Value((-0.5)), Value(4.9)}), listed({Value((-0.35)), Value(1.0)}), listed({Value((-2.2)), Value(0.9)}), listed({Value((-1.5)), Value(3.0)})}), ({ Value t191178 = listed({listed({Value(214.0), Value(80.0), Value(60.0)}), listed({Value(60.0), Value(120.0), Value(160.0)}), listed({Value(232.0), Value(190.0), Value(80.0)})}); element(t191178, Jmod(std::fabs(num(get(q2_80973, NM(495), SITE(120877)))), 3.0)); })}; invoke(t191176, NM(562), SITE(120878), t191177, uint32_t(2)); }); });
(void)({ const Value t191179 = P15_80978; ({ const Value t191180[] = {Value((-1.4)), Value(0.3), Value(0.3), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t191179, NM(349), SITE(120879), t191180, uint32_t(4)); }); });
(void)({ const Value t191181 = P15_80978; ({ const Value t191182[] = {Value(1.6), Value(0.28), Value(0.28), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t191181, NM(349), SITE(120880), t191182, uint32_t(4)); }); });
(void)({ const Value t191183 = K2_80972; ({ const Value t191184[] = {({ Value t191185 = get(q2_80973, NM(103), SITE(120881)); add(t191185, get(g_80975, NM(7), SITE(120882))); }), get(q2_80973, NM(493), SITE(120883)), ({ Obj* t191186 = object(5); copyInto(t191186, ({ const Value t191187 = K2_80972; ({ const Value t191188[] = {get(q2_80973, NM(495), SITE(120884))}; invoke(t191187, NM(631), SITE(120885), t191188, uint32_t(1)); }); })); t191186->put(NM(361), TX(1320)); t191186->put(NM(370), ({ const Value t191189 = get(g_80975, NM(370), SITE(120886)); truthy(t191189) ? t191189 : Value(1.0); })); t191186->put(NM(297), Value(4.0)); t191186->put(NM(469), TX(11700)); Value{t191186}; })}; invoke(t191183, NM(505), SITE(120887), t191184, uint32_t(3)); }); });
return undefined;
}
// busker 95337
Value w13322(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81177 = c[0]; Value q2_81178 = c[1]; Value T6_81179 = c[2]; 
if (less(get(get(K2_81177, NM(501), SITE(121185)), NM(489), SITE(121186)), Value(0.3), 1)) {
return undefined;
}
Value P15_81180 = f477(K2_81177, T6_81179, undefined);
(void)({ const Value t191645[] = {K2_81177, q2_81178, Value(0.0), made(SHAPE(1909), {Value(1.0), TX(1076), Value(2.0), TX(12503)})}; call(G.one7_3004, undefined, t191645, uint32_t(4)); });
(void)({ const Value t191646 = P15_81180; ({ const Value t191647[] = {Value(0.28), Value(1.05), Value(0.3), Value(0.2), listed({Value(196.0), Value(130.0), Value(70.0)})}; invoke(t191646, NM(564), SITE(121187), t191647, uint32_t(5)); }); });
(void)({ const Value t191648 = P15_81180; ({ const Value t191649[] = {listed({listed({listed({Value(0.5), Value(1.1)}), listed({Value(1.1), Value(1.45)})})}), listed({Value(110.0), Value(76.0), Value(52.0)}), Value(1.6)}; invoke(t191648, NM(210), SITE(121188), t191649, uint32_t(3)); }); });
(void)({ const Value t191650 = P15_81180; ({ const Value t191651[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.9), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t191650, NM(476), SITE(121189), t191651, uint32_t(5)); }); });
(void)({ const Value t191652 = P15_81180; ({ const Value t191653[] = {listed({listed({Value(1.0), Value(0.1)}), listed({Value(1.2), Value(0.35)}), listed({Value(2.2), Value(0.35)}), listed({Value(2.4), Value(0.1)})}), listed({Value(90.0), Value(60.0), Value(44.0)})}; invoke(t191652, NM(562), SITE(121190), t191653, uint32_t(2)); }); });
{ double e_81181 = 0.0;
for (; (e_81181 < 3.0); (e_81181 = (e_81181 + 1.0))) {
(void)({ const Value t191655[] = {K2_81177, q2_81178, Value((3.0 + (e_81181 * 1.0))), made(SHAPE(276), {Value((-1.0)), ((e_81181 == 1.0) ? TX(1074) : ({ 0.0; undefined; }))}), Value((1.0 + e_81181))}; call(G.one7_3004, undefined, t191655, uint32_t(5)); });
} }
return undefined;
}
// gardeners 95392
Value w13328(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81210 = c[0]; Value q2_81211 = c[1]; Value T6_81212 = c[2]; 
Value P15_81213 = f477(K2_81210, T6_81212, undefined);
(void)({ const Value t191738[] = {K2_81210, q2_81211, Value((-5.0)), TX(1735), Value(5.4), TX(11700)}; call(G.lying2_3009, undefined, t191738, uint32_t(6)); });
for (Walk t191739(listed({listed({Value(2.6), Value(1.3)}), listed({Value(5.2), Value(1.1)})})); t191739.next();) { const Value t191740 = listOf(t191739.now()); Value a2_81214 = element(t191740, 0.0); Value h4_81215 = element(t191740, 1.0);
{ double e_81216 = 0.0;
for (; (e_81216 < 5.0); (e_81216 = (e_81216 + 1.0))) {
(void)({ const Value t191742 = P15_81213; ({ const Value t191743[] = {listed({listed({listed({a2_81214, Value(0.0)}), listed({add(a2_81214, Value(((e_81216 - 2.0) * 0.34))), Value((num(h4_81215) * (1.0 - (std::fabs((e_81216 - 2.0)) * 0.14))))})})}), listed({Value(116.0), Value(140.0), Value(96.0)}), Value(2.2)}; invoke(t191742, NM(210), SITE(121253), t191743, uint32_t(3)); }); });
} }
}
(void)({ const Value t191744[] = {K2_81210, q2_81211, Value(1.2), made(SHAPE(1985), {TX(1076), TX(1077), Value(1.0), Value(2.0), TX(11780)})}; call(G.one7_3004, undefined, t191744, uint32_t(4)); });
(void)({ const Value t191745[] = {K2_81210, q2_81211, Value(6.6), made(SHAPE(1582), {TX(1076), Value((-1.0)), Value(2.0), TX(11780)}), Value(1.0)}; call(G.one7_3004, undefined, t191745, uint32_t(5)); });
return undefined;
}
// function 95450
Value w13334(const Call& c) { (void)c;     const Value t191858 = listOf(c[0]); Value a2_81247 = element(t191858, 0.0); Value b_81248 = element(t191858, 1.0); 
return listed({a2_81247, Value((5.6 - num(b_81248)))});
}
// flatWater 98611
Value w13686(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83043 = c[0]; Value i_83044 = c[1]; Value a2_83045 = c[2]; Value b_83046 = c[3]; Value z0_83047 = c[4]; Value z1_83048 = c[5]; Value y_83049 = c[6]; Value t195932 = c[7]; if (t195932.undef()) t195932 = Value(0.92); Value al_83050 = t195932; 
const Value t195933 = K2_83043; needObject(t195933); Value c2_83051 = get(t195933, NM(186), SITE(123689)); Value L5_83052 = get(t195933, NM(207), SITE(123690)); Value PX_83053 = get(t195933, NM(592), SITE(123691)); Value PY_83054 = get(t195933, NM(593), SITE(123692)); Value h4_83055 = ({ const Value t195936 = y_83049; !t195936.none() ? t195936 : ({ const Value t195934 = get(K2_83043, NM(104), SITE(123693)); ({ const Value t195935[] = {get(i_83044, NM(103), SITE(123694)), get(i_83044, NM(493), SITE(123695))}; invoke(t195934, NM(81), SITE(123696), t195935, uint32_t(2)); }); }); });
(void)({ const Value t195937 = c2_83051; invoke(t195937, NM(119), SITE(123697), nullptr, uint32_t(0)); });
{ double e_83056 = 0.0;
for (; (e_83056 <= 14.0); (e_83056 = (e_83056 + 1.0))) {
(void)({ const Value t195939 = c2_83051; ({ const Value t195940[] = {({ const Value t195941[] = {({ Value t195943 = get(i_83044, NM(103), SITE(123698)); add(t195943, ({ const Value t195942[] = {a2_83045, b_83046, Value((e_83056 / 14.0))}; call(G.mix3_265, undefined, t195942, uint32_t(3)); })); }), ({ const Value t195944[] = {Value((num(add(z0_83047, z1_83048)) / 2.0)), z1_83048, Value(std::sin(((e_83056 / 14.0) * M_PI)))}; call(G.mix3_265, undefined, t195944, uint32_t(3)); })}; call(PX_83053, undefined, t195941, uint32_t(2)); }), ({ const Value t195945[] = {h4_83055, ({ const Value t195946[] = {Value((num(add(z0_83047, z1_83048)) / 2.0)), z1_83048, Value(std::sin(((e_83056 / 14.0) * M_PI)))}; call(G.mix3_265, undefined, t195946, uint32_t(3)); })}; call(PY_83054, undefined, t195945, uint32_t(2)); })}; invoke(t195939, NM(276), SITE(123699), t195940, uint32_t(2)); }); });
} }
{ double e_83057 = 14.0;
for (; (e_83057 >= 0.0); (e_83057 = (e_83057 - 1.0))) {
{
Value z_83058 = ({ const Value t195948[] = {Value((num(add(z0_83047, z1_83048)) / 2.0)), z0_83047, Value(std::sin(((e_83057 / 14.0) * M_PI)))}; call(G.mix3_265, undefined, t195948, uint32_t(3)); });
(void)({ const Value t195949 = c2_83051; ({ const Value t195950[] = {({ const Value t195951[] = {({ Value t195953 = get(i_83044, NM(103), SITE(123700)); add(t195953, ({ const Value t195952[] = {a2_83045, b_83046, Value((e_83057 / 14.0))}; call(G.mix3_265, undefined, t195952, uint32_t(3)); })); }), z_83058}; call(PX_83053, undefined, t195951, uint32_t(2)); }), ({ const Value t195954[] = {h4_83055, z_83058}; call(PY_83054, undefined, t195954, uint32_t(2)); })}; invoke(t195949, NM(276), SITE(123701), t195950, uint32_t(2)); }); });
}
} }
(void)({ const Value t195955 = c2_83051; invoke(t195955, NM(277), SITE(123702), nullptr, uint32_t(0)); });
(void)({ const Value t195960 = ({ const Value t195956 = K2_83043; ({ const Value t195957[] = {({ const Value t195958 = K2_83043; ({ const Value t195959[] = {get(L5_83052, NM(579), SITE(123703)), get(L5_83052, NM(13), SITE(123704)), Value(0.42)}; invoke(t195958, NM(556), SITE(123705), t195959, uint32_t(3)); }); }), al_83050}; invoke(t195956, NM(555), SITE(123706), t195957, uint32_t(2)); }); }); set(c2_83051, NM(27), t195960, SITE(123707)); t195960; });
(void)({ const Value t195961 = c2_83051; invoke(t195961, NM(204), SITE(123708), nullptr, uint32_t(0)); });
return undefined;
}
// function 99003
Value w13735(const Call& c) { (void)c;   const Value P15_83304 = c.fn->held_()[0]; const Value wood5_83299 = c.fn->held_()[1]; const Value T6_83298 = c.fn->held_()[2]; Box* e_83303 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
(void)({ const Value t196831 = P15_83304; ({ const Value t196832[] = {Value((-1.9)), Value(0.6), Value(3.8), Value(0.12), wood5_83299}; invoke(t196831, NM(476), SITE(124334), t196832, uint32_t(5)); }); });
{ double q2_83309 = 0.0;
for (; (q2_83309 < 6.0); (q2_83309 = (q2_83309 + 1.0))) {
{
Value c2_83310 = ({ const Value t196834 = T6_83298; ({ const Value t196835[] = {({ Value t196837 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(214.0), Value(66.0), Value(52.0)}), listed({Value(238.0), Value(204.0), Value(74.0)}), listed({Value(129.0), Value(154.0), Value(92.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(92.0), Value(64.0)})}); element(t196837, Jmod(num(({ double t196836 = q2_83309; add(Value(t196836), e_83303->v); })), 6.0)); })}; invoke(t196834, NM(559), SITE(124335), t196835, uint32_t(1)); }); });
(void)({ const Value t196838 = P15_83304; ({ const Value t196839[] = {listed({listed({Value(((-1.8) + (q2_83309 * 0.62))), Value(0.72)}), listed({Value(((-1.62) + (q2_83309 * 0.62))), Value(1.0)}), listed({Value(((-1.4) + (q2_83309 * 0.62))), Value(1.0)}), listed({Value(((-1.24) + (q2_83309 * 0.62))), Value(0.72)})}), c2_83310, Value(less(get(P15_83304, NM(302), SITE(124336)), Value(7.0), 1))}; invoke(t196838, NM(562), SITE(124337), t196839, uint32_t(3)); }); });
}
} }
return undefined;
}
// airstrip 99261
Value w13756(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83462 = c[0]; Value i_83463 = c[1]; Value T6_83464 = c[2]; 
if (!truthy(({ const Value t197342[] = {K2_83462, i_83463, Value((-30.0)), Value(30.0)}; call(G.wide2_3118, undefined, t197342, uint32_t(4)); }))) {
return undefined;
}
Value P15_83465 = ({ const Value t197343[] = {K2_83462, i_83463, T6_83464, Value((-4.0))}; call(G.at9_3117, undefined, t197343, uint32_t(4)); }); Value w_83466 = ({ const Value t197344 = T6_83464; ({ const Value t197345[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t197344, NM(559), SITE(124670), t197345, uint32_t(1)); }); }); Value r4_83467 = ({ const Value t197346 = T6_83464; ({ const Value t197347[] = {listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t197346, NM(559), SITE(124671), t197347, uint32_t(1)); }); });
(void)({ const Value t197348 = P15_83465; ({ const Value t197349[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(2.6), Value(1.1)}), listed({Value(2.6), Value(0.3)})})}), get(T6_83464, NM(49), SITE(124672)), Value(1.4)}; invoke(t197348, NM(210), SITE(124673), t197349, uint32_t(3)); }); });
for (Walk t197350(listed({listed({Value((-1.9)), Value(0.3)}), listed({Value(2.6), Value(0.3)})})); t197350.next();) { const Value t197351 = listOf(t197350.now()); Value a2_83469 = element(t197351, 0.0); Value b_83470 = element(t197351, 1.0);
(void)({ const Value t197352 = P15_83465; ({ const Value t197353[] = {a2_83469, b_83470, Value(0.3), ({ const Value t197354 = T6_83464; ({ const Value t197355[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t197354, NM(559), SITE(124674), t197355, uint32_t(1)); }); }), Value(true)}; invoke(t197352, NM(349), SITE(124675), t197353, uint32_t(5)); }); });
}
(void)({ const Value t197356 = P15_83465; ({ const Value t197357[] = {listed({listed({Value((-5.4)), Value(1.7)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-5.2)), Value(3.0)}), listed({Value((-4.2)), Value(2.1)}), listed({Value((-1.0)), Value(2.4)}), listed({Value(1.0), Value(2.4)}), listed({Value(2.1), Value(1.9)}), listed({Value(3.1), Value(1.8)}), listed({Value(3.3), Value(1.3)}), listed({Value(2.6), Value(0.9)}), listed({Value((-1.0)), Value(0.8)})}), w_83466}; invoke(t197356, NM(562), SITE(124676), t197357, uint32_t(2)); }); });
(void)({ const Value t197358 = P15_83465; ({ const Value t197359[] = {listed({listed({Value((-1.0)), Value(1.7)}), listed({Value((-0.9)), Value(2.3)}), listed({Value(0.8), Value(2.3)}), listed({Value(1.8), Value(1.8)})}), ({ const Value t197360 = T6_83464; ({ const Value t197361[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t197360, NM(559), SITE(124677), t197361, uint32_t(1)); }); })}; invoke(t197358, NM(562), SITE(124678), t197359, uint32_t(2)); }); });
(void)({ const Value t197362 = P15_83465; ({ const Value t197363[] = {listed({listed({Value((-2.2)), Value(2.5)}), listed({Value((-2.0)), Value(2.75)}), listed({Value(1.6), Value(2.75)}), listed({Value(1.8), Value(2.5)})}), r4_83467}; invoke(t197362, NM(562), SITE(124679), t197363, uint32_t(2)); }); });
(void)({ const Value t197364 = P15_83465; ({ const Value t197365[] = {listed({listed({listed({Value(3.4), Value(0.6)}), listed({Value(3.4), Value(2.5)})})}), get(T6_83464, NM(49), SITE(124680)), Value(1.4)}; invoke(t197364, NM(210), SITE(124681), t197365, uint32_t(3)); }); });
(void)({ const Value t197366 = P15_83465; ({ const Value t197367[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(5.0)})})}), get(T6_83464, NM(49), SITE(124682)), Value(1.2)}; invoke(t197366, NM(210), SITE(124683), t197367, uint32_t(3)); }); });
double s2_83468 = ({ double t197369 = Jsign(({ const double t197368 = (-num(get(get(K2_83462, NM(501), SITE(124684)), NM(578), SITE(124685)))); truthy(t197368) ? t197368 : 1.0; })); (t197369 * Jmin(1.0, (num(get(get(K2_83462, NM(501), SITE(124686)), NM(600), SITE(124687))) / 7.0))); });
(void)({ const Value t197370 = P15_83465; ({ const Value t197371[] = {listed({listed({Value(14.0), Value(5.0)}), listed({Value((14.0 + (2.8 * s2_83468))), Value((4.7 - (1.8 * (1.0 - std::fabs(s2_83468)))))}), listed({Value((14.0 + (2.8 * s2_83468))), Value((4.3 - (1.8 * (1.0 - std::fabs(s2_83468)))))}), listed({Value(14.0), Value(4.0)})}), ({ const Value t197372 = T6_83464; ({ const Value t197373[] = {listed({Value(226.0), Value(120.0), Value(50.0)})}; invoke(t197372, NM(559), SITE(124688), t197373, uint32_t(1)); }); })}; invoke(t197370, NM(562), SITE(124689), t197371, uint32_t(2)); }); });
(void)({ const Value t197374[] = {K2_83462, P15_83465, get(T6_83464, NM(559), SITE(124690)), get(i_83463, NM(492), SITE(124691)), made(SHAPE(2060), {Value(17.0), Value(6.0), listed({Value(222.0), Value(210.0), Value(184.0)})})}; call(G.tinhouse_7656, undefined, t197374, uint32_t(5)); });
return undefined;
}
// sandtown 99276
Value w13757(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83471 = c[0]; Value i_83472 = c[1]; Value T6_83473 = c[2]; 
if (!truthy(({ const Value t197375[] = {K2_83471, i_83472, Value((-40.0)), Value(40.0)}; call(G.wide2_3118, undefined, t197375, uint32_t(4)); }))) {
return undefined;
}
Value sandc_83474 = ({ const Value t197376 = K2_83471; ({ const Value t197377[] = {({ const Value t197378 = K2_83471; ({ const Value t197379[] = {get(i_83472, NM(493), SITE(124692)), ({ const Value t197380 = get(K2_83471, NM(207), SITE(124693)); ({ const Value t197381[] = {listed({Value(212.0), Value(162.0), Value(118.0)})}; invoke(t197380, NM(193), SITE(124694), t197381, uint32_t(1)); }); })}; invoke(t197378, NM(372), SITE(124695), t197379, uint32_t(2)); }); })}; invoke(t197376, NM(555), SITE(124696), t197377, uint32_t(1)); }); });
{ double e_83475 = 0.0;
for (; (e_83475 < 4.0); (e_83475 = (e_83475 + 1.0))) {
{
Value P15_83476 = ({ const Value t197383[] = {K2_83471, i_83472, T6_83473, Value(((-30.0) + (e_83475 * 17.0)))}; call(G.at9_3117, undefined, t197383, uint32_t(4)); }); double up6_83477 = Jmod(e_83475, 2.0); double w_83478 = (9.0 + (3.0 * num(({ const Value t197384 = T6_83473; ({ const Value t197385[] = {Value(e_83475)}; invoke(t197384, NM(61), SITE(124697), t197385, uint32_t(1)); }); })))); double h4_83479 = (3.6 + (up6_83477 * 3.2)); Value wall6_83480 = ({ const Value t197386 = T6_83473; ({ const Value t197387[] = {({ Value t197388 = listed({listed({Value(214.0), Value(184.0), Value(146.0)}), listed({Value(196.0), Value(168.0), Value(140.0)}), listed({Value(220.0), Value(200.0), Value(168.0)}), listed({Value(204.0), Value(160.0), Value(128.0)})}); element(t197388, e_83475); })}; invoke(t197386, NM(559), SITE(124698), t197387, uint32_t(1)); }); });
(void)({ const Value t197389 = P15_83476; ({ const Value t197390[] = {Value(0.0), Value(0.0), Value(w_83478), Value(h4_83479), wall6_83480}; invoke(t197389, NM(476), SITE(124699), t197390, uint32_t(5)); }); });
(void)({ const Value t197391 = P15_83476; ({ const Value t197392[] = {listed({listed({Value((-0.4)), Value(h4_83479)}), listed({Value((w_83478 * 0.24)), Value((h4_83479 + 2.4))}), listed({Value((w_83478 * 0.5)), Value((h4_83479 + 2.2))}), listed({Value((w_83478 * 0.56)), Value((h4_83479 + 1.1))}), listed({Value((w_83478 * 0.7)), Value((h4_83479 + 2.3))}), listed({Value((w_83478 + 0.4)), Value(h4_83479)})}), ({ const Value t197393 = T6_83473; ({ const Value t197394[] = {listed({Value(140.0), Value(96.0), Value(80.0)})}; invoke(t197393, NM(559), SITE(124700), t197394, uint32_t(1)); }); })}; invoke(t197391, NM(562), SITE(124701), t197392, uint32_t(2)); }); });
{ double q2_83482 = 0.0;
for (; (q2_83482 < 3.0); (q2_83482 = (q2_83482 + 1.0))) {
{ double u_83483 = 0.0;
for (; (u_83483 <= up6_83477); (u_83483 = (u_83483 + 1.0))) {
(void)({ const Value t197397 = P15_83476; ({ const Value t197398[] = {Value((w_83478 * (0.12 + (0.3 * q2_83482)))), Value((1.2 + (u_83483 * 3.2))), Value(1.1), Value(1.6), ({ const Value t197399 = T6_83473; ({ const Value t197400[] = {listed({Value(54.0), Value(46.0), Value(46.0)})}; invoke(t197399, NM(559), SITE(124702), t197400, uint32_t(1)); }); })}; invoke(t197397, NM(476), SITE(124703), t197398, uint32_t(5)); }); });
} }
} }
Value l_83481 = listed({listed({Value((-3.0)), Value((-0.2))})});
{ double q2_83484 = 0.0;
for (; (q2_83484 <= 10.0); (q2_83484 = (q2_83484 + 1.0))) {
(void)({ const Value t197402 = l_83481; ({ const Value t197403[] = {listed({Value(((-3.0) + ((q2_83484 * (w_83478 + 5.0)) / 10.0))), Value(Jmax(0.0, ({ double t197408 = ({ double t197406 = (1.2 + (1.3 * num(({ const Value t197404 = T6_83473; ({ const Value t197405[] = {Value((e_83475 + 20.0))}; invoke(t197404, NM(61), SITE(124704), t197405, uint32_t(1)); }); })))); (t197406 * Jpow(std::sin(((q2_83484 / 10.0) * M_PI)), 0.8)); }); (t197408 * (0.7 + (0.5 * std::sin(({ double t197407 = (q2_83484 * 0.9); (t197407 + e_83475); }))))); })))})}; invoke(t197402, NM(2), SITE(124705), t197403, uint32_t(1)); }); });
} }
(void)({ const Value t197409 = l_83481; ({ const Value t197410[] = {listed({Value((w_83478 + 2.0)), Value((-0.2))})}; invoke(t197409, NM(2), SITE(124706), t197410, uint32_t(1)); }); });
(void)({ const Value t197411 = P15_83476; ({ const Value t197412[] = {l_83481, sandc_83474, Value(false)}; invoke(t197411, NM(562), SITE(124707), t197412, uint32_t(3)); }); });
}
} }
return undefined;
}
// mat5 99758
Value f13774(Value q2_83573, Value K2_83559, Value T6_83562) { 
return ({ const Value t197734 = K2_83559; ({ const Value t197735[] = {({ const Value t197736 = T6_83562; ({ const Value t197737[] = {q2_83573}; invoke(t197736, NM(876), SITE(124909), t197737, uint32_t(1)); }); })}; invoke(t197734, NM(555), SITE(124910), t197735, uint32_t(1)); }); });
}
// bikes 100359
Value w13863(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83857 = c[0]; 
const Value t198540 = S44_83857; needObject(t198540); Value P15_83858 = get(t198540, NM(876), SITE(125389)); Value mat5_83859 = get(t198540, NM(559), SITE(125390)); Value K2_83860 = get(t198540, NM(1195), SITE(125391));
(void)({ const Value t198541[] = {S44_83857, Value(0.0), Value(3.0), Value(2.1), listed({Value(150.0), Value(150.0), Value(146.0)})}; call(G.tarp_7676, undefined, t198541, uint32_t(5)); });
{ double e_83861 = 0.0;
for (; (e_83861 < 4.0); (e_83861 = (e_83861 + 1.0))) {
{
(void)({ const double t198543 = 1.2; set(get(K2_83860, NM(186), SITE(125392)), NM(290), Value(t198543), SITE(125393)); t198543; });
(void)({ const Value t198544 = P15_83858; ({ const Value t198545[] = {Value(((-2.2) + (e_83861 * 0.1))), Value((0.36 + (e_83861 * 0.02))), Value(0.34), ({ const Value t198546 = K2_83860; ({ const Value t198547[] = {({ const Value t198548 = get(K2_83860, NM(207), SITE(125394)); ({ const Value t198549[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t198548, NM(193), SITE(125395), t198549, uint32_t(1)); }); }), Value((truthy(e_83861) ? 0.5 : 0.9))}; invoke(t198546, NM(555), SITE(125396), t198547, uint32_t(2)); }); }), Value(false)}; invoke(t198544, NM(349), SITE(125397), t198545, uint32_t(5)); }); });
(void)({ const Value t198550 = P15_83858; ({ const Value t198551[] = {Value(((-2.2) + (e_83861 * 0.1))), Value((0.36 + (e_83861 * 0.02))), Value(0.26), ({ const Value t198552[] = {listed({Value(170.0), Value(140.0), Value(110.0)})}; call(mat5_83859, undefined, t198552, uint32_t(1)); }), Value(false)}; invoke(t198550, NM(349), SITE(125398), t198551, uint32_t(5)); }); });
}
} }
(void)({ const Value t198553 = S44_83857; ({ const Value t198554[] = {Value(function(w13864, "", 0, {K2_83860, S44_83857}, 2))}; invoke(t198553, NM(233), SITE(125399), t198554, uint32_t(1)); }); });
(void)({ const Value t198555 = P15_83858; ({ const Value t198556[] = {Value(1.9), Value(0.0), Value(0.7), Value(0.36), ({ const Value t198557[] = {listed({Value(176.0), Value(66.0), Value(52.0)})}; call(mat5_83859, undefined, t198557, uint32_t(1)); })}; invoke(t198555, NM(476), SITE(125400), t198556, uint32_t(5)); }); });
(void)({ const Value t198558[] = {S44_83857, listed({Value(2.6)})}; call(G.buyers_3153, undefined, t198558, uint32_t(2)); });
return undefined;
}
// function 100631
Value w13897(const Call& c) { (void)c;   const Value a2_83991 = c.fn->held_()[0]; const Value b_83992 = c.fn->held_()[1];  Value i_83994 = c[0]; 
return Value((num(({ Value t198868 = element(a2_83991, i_83994); add(t198868, element(b_83992, i_83994)); })) / 2.0));
}
// function 102101
Value w14001(const Call& c) { (void)c;     Value a2_84690 = c[0]; 
return listed({a2_84690, Value(5.8)});
}
// angler 102685
Value w14047(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85125 = c[0]; Value q2_85126 = c[1]; Value T6_85127 = c[2]; 
double n3_85128 = (1.0 + double(i32((num(({ const Value t201838 = T6_85127; ({ const Value t201839[] = {Value(1.0)}; invoke(t201838, NM(61), SITE(127425), t201839, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value z_85129 = ({ const Value t201840[] = {q2_85126, get(K2_85125, NM(104), SITE(127426))}; call(G.bank4_3226, undefined, t201840, uint32_t(2)); }); bool wet7_85130 = less(({ const Value t201841 = get(K2_85125, NM(104), SITE(127427)); ({ const Value t201842[] = {add(get(q2_85126, NM(103), SITE(127428)), Value(5.0)), add(z_85129, Value(30.0))}; invoke(t201841, NM(81), SITE(127429), t201842, uint32_t(2)); }); }), Value(3.0), 0); const Value t201844 = listOf(({ const Value t201843[] = {K2_85125, get(q2_85126, NM(103), SITE(127430)), z_85129}; call(G.foot4_3225, undefined, t201843, uint32_t(3)); })); Value x_85131 = element(t201844, 0.0); Value y_85132 = element(t201844, 1.0); Value m3_85133 = element(t201844, 2.0); Value P15_85134 = ({ const Value t201845[] = {K2_85125, x_85131, y_85132, m3_85133, get(T6_85127, NM(190), SITE(127431))}; call(G.pen5_3174, undefined, t201845, uint32_t(5)); });
if (!wet7_85130) {
return undefined;
}
{ double j_85135 = 0.0;
for (; (j_85135 < n3_85128); (j_85135 = (j_85135 + 1.0))) {
{
(void)({ const Value t201847[] = {K2_85125, ({ Value t201848 = get(q2_85126, NM(103), SITE(127432)); add(t201848, Value((j_85135 * 5.0))); }), z_85129, ({ Value t201849 = get(q2_85126, NM(495), SITE(127433)); add(t201849, Value(j_85135)); }), made(SHAPE(56), {TX(1320), Value(1.0)})}; call(G.farmer_3227, undefined, t201847, uint32_t(5)); });
double w_85136 = (0.08 * std::sin(({ double t201850 = (num(get(K2_85125, NM(502), SITE(127434))) * 0.9); (t201850 + j_85135); })));
(void)({ const Value t201851 = P15_85134; ({ const Value t201852[] = {listed({listed({Value(((j_85135 * 5.0) + 0.4)), Value(0.9)}), listed({Value(((j_85135 * 5.0) + 2.0)), Value(2.1), Value(((j_85135 * 5.0) + 3.8)), Value((2.4 + w_85136))})}), null, get(T6_85127, NM(190), SITE(127435))}; invoke(t201851, NM(747), SITE(127436), t201852, uint32_t(3)); }); });
(void)({ const Value t201853 = P15_85134; ({ const Value t201854[] = {listed({listed({listed({Value(((j_85135 * 5.0) + 3.8)), Value((2.4 + w_85136))}), listed({Value(((j_85135 * 5.0) + 4.0)), Value(0.5)})})}), ({ const Value t201855 = K2_85125; ({ const Value t201856[] = {get(K2_85125, NM(49), SITE(127437)), Value(0.4)}; invoke(t201855, NM(555), SITE(127438), t201856, uint32_t(2)); }); }), Value(0.6)}; invoke(t201853, NM(210), SITE(127439), t201854, uint32_t(3)); }); });
}
} }
(void)({ const Value t201857 = P15_85134; ({ const Value t201858[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(0.4)}), listed({Value((-1.1)), Value(0.4)}), listed({Value((-1.2)), Value(0.0)})}), ({ const Value t201859 = T6_85127; ({ const Value t201860[] = {listed({Value(80.0), Value(126.0), Value(164.0)})}; invoke(t201859, NM(204), SITE(127440), t201860, uint32_t(1)); }); })}; invoke(t201857, NM(562), SITE(127441), t201858, uint32_t(2)); }); });
return undefined;
}
// barber 102856
Value w14060(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85255 = c[0]; Value q2_85256 = c[1]; Value T6_85257 = c[2]; 
Value P15_85258 = ({ const Value t202149[] = {K2_85255, get(T6_85257, NM(7), SITE(127680)), get(T6_85257, NM(8), SITE(127681)), get(T6_85257, NM(302), SITE(127682)), get(T6_85257, NM(190), SITE(127683))}; call(G.pen5_3174, undefined, t202149, uint32_t(5)); }); Value f3_85259 = get(T6_85257, NM(204), SITE(127684));
(void)({ const Value t202150 = P15_85258; ({ const Value t202151[] = {Value((-1.6)), Value(0.0), Value(3.4), Value(2.3), ({ const Value t202152[] = {listed({Value(206.0), Value(182.0), Value(132.0)})}; call(f3_85259, undefined, t202152, uint32_t(1)); })}; invoke(t202150, NM(476), SITE(127685), t202151, uint32_t(5)); }); });
(void)({ const Value t202153 = P15_85258; ({ const Value t202154[] = {Value(0.9), Value(1.1), Value(0.5), Value(0.7), ({ const Value t202155 = K2_85255; ({ const Value t202156[] = {({ const Value t202157 = K2_85255; ({ const Value t202158[] = {get(get(K2_85255, NM(207), SITE(127686)), NM(579), SITE(127687)), G.WHITE14_3164, Value(0.3)}; invoke(t202157, NM(556), SITE(127688), t202158, uint32_t(3)); }); })}; invoke(t202155, NM(555), SITE(127689), t202156, uint32_t(1)); }); })}; invoke(t202153, NM(476), SITE(127690), t202154, uint32_t(5)); }); });
(void)({ const Value t202159[] = {K2_85255, P15_85258, Value((-1.9)), Value(4.0), Value(2.5), ({ const Value t202160[] = {listed({Value(80.0), Value(124.0), Value(150.0)})}; call(f3_85259, undefined, t202160, uint32_t(1)); })}; call(G.tarp2_3238, undefined, t202159, uint32_t(6)); });
(void)({ const Value t202161 = P15_85258; ({ const Value t202162[] = {Value((-0.3)), Value(0.0), Value(0.6), Value(0.5), ({ const Value t202163[] = {listed({Value(120.0), Value(60.0), Value(50.0)})}; call(f3_85259, undefined, t202163, uint32_t(1)); })}; invoke(t202161, NM(476), SITE(127691), t202162, uint32_t(5)); }); });
(void)({ const Value t202164 = K2_85255; ({ const Value t202165[] = {get(q2_85256, NM(103), SITE(127692)), get(q2_85256, NM(493), SITE(127693)), ({ Obj* t202166 = object(4); copyInto(t202166, ({ const Value t202167 = K2_85255; ({ const Value t202168[] = {get(q2_85256, NM(495), SITE(127694))}; invoke(t202167, NM(631), SITE(127695), t202168, uint32_t(1)); }); })); t202166->put(NM(361), TX(1320)); t202166->put(NM(370), Value(1.0)); t202166->put(NM(460), TX(13167)); Value{t202166}; })}; invoke(t202164, NM(505), SITE(127696), t202165, uint32_t(3)); }); });
(void)({ const Value t202169 = K2_85255; ({ const Value t202170[] = {Value((num(get(q2_85256, NM(103), SITE(127697))) - 0.62)), get(q2_85256, NM(493), SITE(127698)), ({ Obj* t202171 = object(3); copyInto(t202171, ({ const Value t202172 = K2_85255; ({ const Value t202173[] = {add(get(q2_85256, NM(495), SITE(127699)), Value(1.0))}; invoke(t202172, NM(631), SITE(127700), t202173, uint32_t(1)); }); })); t202171->put(NM(361), TX(530)); t202171->put(NM(370), Value(1.0)); Value{t202171}; })}; invoke(t202169, NM(505), SITE(127701), t202170, uint32_t(3)); }); });
return undefined;
}
// function 104412
Value w14143(const Call& c) { (void)c;     Value __85814 = c[0]; Value e_85815 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_85815) * 1.54))), Value(3.0)}), listed({Value(((-20.0) + (num(e_85815) * 1.54))), Value(4.0)})});
}
// tinlake 104468
Value w14150(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85847 = c[0]; Value i_85848 = c[1]; Value T6_85849 = c[2]; 
const Value t203942 = K2_85847; needObject(t203942); Value c2_85850 = get(t203942, NM(186), SITE(128737)); Value L5_85851 = get(t203942, NM(207), SITE(128738)); Value css12_85852 = get(t203942, NM(555), SITE(128739)); Value mixc18_85853 = get(t203942, NM(556), SITE(128740)); const Value t203943 = T6_85849; needObject(t203943); Value r4_85854 = get(t203943, NM(61), SITE(128741)); Value X_85855 = get(i_85848, NM(103), SITE(128742)); double zf_85856 = 118.0; double zn_85857 = 57.0; Value H7_85858 = ({ const Value t203944 = get(K2_85847, NM(104), SITE(128743)); ({ const Value t203945[] = {X_85855, Value(72.0)}; invoke(t203944, NM(81), SITE(128744), t203945, uint32_t(2)); }); }); Value sd_85859 = get(get(K2_85847, NM(500), SITE(128745)), NM(492), SITE(128746)); Value pale2_85862 = ({ const Value t203946 = T6_85849; ({ const Value t203947[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t203946, NM(559), SITE(128747), t203947, uint32_t(1)); }); }); Value y02_85863 = element(f14151(0.0, Value(zf_85856), K2_85847, X_85855, H7_85858), 1.0); Value y12_85864 = element(f14151(0.0, Value(zn_85857), K2_85847, X_85855, H7_85858), 1.0); double m3_85865 = ({ Value t203948 = get(K2_85847, NM(116), SITE(128748)); (num(t203948) / num(add(Value(zf_85856), get(K2_85847, NM(587), SITE(128749))))); });
{
Value Q6_85881 = ({ const Value t203949[] = {K2_85847, ({ const Value t203950 = K2_85847; ({ const Value t203951[] = {X_85855, Value(zf_85856)}; invoke(t203950, NM(592), SITE(128750), t203951, uint32_t(2)); }); }), y02_85863, Value(m3_85865), get(T6_85849, NM(49), SITE(128751))}; call(G.pen5_3174, undefined, t203949, uint32_t(5)); });
(void)({ const double t203952 = 0.8; set(c2_85850, NM(290), Value(t203952), SITE(128752)); t203952; });
for (Walk t203953(listed({listed({Value((-46.0)), Value(15.0), Value(6.0)}), listed({Value((-26.0)), Value(19.0), Value(9.5)}), listed({Value((-2.0)), Value(14.0), Value(5.0)}), listed({Value(23.0), Value(21.0), Value(8.5)}), listed({Value(45.0), Value(14.0), Value(5.0)})})); t203953.next();) { const Value t203954 = listOf(t203953.now()); Value a2_85882 = element(t203954, 0.0); Value w_85883 = element(t203954, 1.0); Value h4_85884 = element(t203954, 2.0);
{
double h1_85885 = (num(h4_85884) * (0.7 + (0.5 * num(({ const Value t203955[] = {add(a2_85882, Value(90.0))}; call(r4_85854, undefined, t203955, uint32_t(1)); })))));
(void)({ const Value t203956 = Q6_85881; ({ const Value t203957[] = {listed({listed({Value((num(a2_85882) - num(w_85883))), Value((-1.0))}), listed({Value((num(a2_85882) - (num(w_85883) * 0.3))), Value((h1_85885 * 0.8))}), listed({a2_85882, Value(h1_85885)}), listed({add(a2_85882, Value((num(w_85883) * 0.4))), Value((h1_85885 * 0.7))}), listed({add(a2_85882, w_85883), Value((-1.0))})}), pale2_85862}; invoke(t203956, NM(562), SITE(128753), t203957, uint32_t(2)); }); });
(void)({ const Value t203958 = Q6_85881; ({ const Value t203959[] = {listed({listed({a2_85882, Value(h1_85885)}), listed({add(a2_85882, Value((num(w_85883) * 0.4))), Value((h1_85885 * 0.7))}), listed({add(a2_85882, w_85883), Value((-1.0))}), listed({add(a2_85882, Value((num(w_85883) * 0.3))), Value((-1.0))}), listed({add(a2_85882, Value((num(w_85883) * 0.16))), Value((h1_85885 * 0.5))})}), ({ const Value t203960[] = {K2_85847, Value(0.1)}; call(G.shade7_3255, undefined, t203960, uint32_t(2)); }), Value(false)}; invoke(t203958, NM(562), SITE(128754), t203959, uint32_t(3)); }); });
(void)({ const Value t203961 = Q6_85881; ({ const Value t203962[] = {listed({listed({listed({Value((num(a2_85882) - (num(w_85883) * 0.2))), Value((h1_85885 * 0.7))}), listed({Value((num(a2_85882) - (num(w_85883) * 0.4))), Value((h1_85885 * 0.2))})}), listed({listed({add(a2_85882, Value((num(w_85883) * 0.1))), Value((h1_85885 * 0.75))}), listed({a2_85882, Value((h1_85885 * 0.25))})})}), ({ const Value t203963[] = {K2_85847, Value(0.16)}; call(G.shade7_3255, undefined, t203963, uint32_t(2)); }), Value(0.7)}; invoke(t203961, NM(210), SITE(128755), t203962, uint32_t(3)); }); });
}
}
}
(void)f14152(1.1, c2_85850, sd_85859, i_85848, zn_85857, zf_85856, K2_85847, X_85855, H7_85858);
(void)({ const Value t203964 = pale2_85862; set(c2_85850, NM(27), t203964, SITE(128756)); t203964; });
(void)({ const Value t203965 = c2_85850; invoke(t203965, NM(204), SITE(128757), nullptr, uint32_t(0)); });
(void)f14152(1.0, c2_85850, sd_85859, i_85848, zn_85857, zf_85856, K2_85847, X_85855, H7_85858);
Value g_85866 = ({ const Value t203966 = c2_85850; ({ const Value t203967[] = {Value(0.0), y02_85863, Value(0.0), y12_85864}; invoke(t203966, NM(301), SITE(128758), t203967, uint32_t(4)); }); }); Value deep4_85867 = ({ const Value t203968[] = {({ const Value t203969 = L5_85851; ({ const Value t203970[] = {listed({Value(58.0), Value(178.0), Value(176.0)})}; invoke(t203969, NM(193), SITE(128759), t203970, uint32_t(1)); }); }), get(L5_85851, NM(104), SITE(128760)), Value((0.1 + (0.6 * (1.0 - num(get(L5_85851, NM(576), SITE(128761)))))))}; call(mixc18_85853, undefined, t203968, uint32_t(3)); });
(void)({ const Value t203971 = g_85866; ({ const Value t203972[] = {Value(0.0), ({ const Value t203973[] = {({ const Value t203974[] = {deep4_85867, get(L5_85851, NM(579), SITE(128762)), Value(0.4)}; call(mixc18_85853, undefined, t203974, uint32_t(3)); })}; call(css12_85852, undefined, t203973, uint32_t(1)); })}; invoke(t203971, NM(45), SITE(128763), t203972, uint32_t(2)); }); });
(void)({ const Value t203975 = g_85866; ({ const Value t203976[] = {Value(1.0), ({ const Value t203977[] = {deep4_85867}; call(css12_85852, undefined, t203977, uint32_t(1)); })}; invoke(t203975, NM(45), SITE(128764), t203976, uint32_t(2)); }); });
(void)({ const Value t203978 = g_85866; set(c2_85850, NM(27), t203978, SITE(128765)); t203978; });
(void)({ const Value t203979 = c2_85850; invoke(t203979, NM(204), SITE(128766), nullptr, uint32_t(0)); });
(void)({ const Value t203981 = ({ const Value t203980[] = {get(K2_85847, NM(49), SITE(128767)), Value(0.4)}; call(css12_85852, undefined, t203980, uint32_t(2)); }); set(c2_85850, NM(289), t203981, SITE(128768)); t203981; });
(void)({ const Value t203982 = c2_85850; invoke(t203982, NM(291), SITE(128769), nullptr, uint32_t(0)); });
{ double e_85886 = 0.0;
for (; (e_85886 < 14.0); (e_85886 = (e_85886 + 1.0))) {
{
const Value t203988 = listOf(({ double t203987 = ((num(({ const Value t203984[] = {Value(e_85886)}; call(r4_85854, undefined, t203984, uint32_t(1)); })) - 0.5) * 80.0); f14151(t203987, ({ const Value t203985[] = {Value((zn_85857 + 9.0)), Value((zf_85856 - 16.0)), ({ const Value t203986[] = {Value((e_85886 + 10.0))}; call(r4_85854, undefined, t203986, uint32_t(1)); })}; call(G.mix3_265, undefined, t203985, uint32_t(3)); }), K2_85847, X_85855, H7_85858); })); Value px4_85887 = element(t203988, 0.0); Value py3_85888 = element(t203988, 1.0);
(void)({ const Value t203991 = ({ const Value t203989[] = {({ const Value t203990[] = {get(L5_85851, NM(49), SITE(128770)), G.WHITE15_3250, Value((0.5 * num(get(L5_85851, NM(576), SITE(128771)))))}; call(mixc18_85853, undefined, t203990, uint32_t(3)); }), Value(0.34)}; call(css12_85852, undefined, t203989, uint32_t(2)); }); set(c2_85850, NM(27), t203991, SITE(128772)); t203991; });
(void)({ const Value t203992 = c2_85850; ({ const Value t203993[] = {add(px4_85887, Value((2.0 * std::sin(({ double t203994 = (num(get(K2_85847, NM(502), SITE(128773))) * 0.6); (t203994 + e_85886); }))))), py3_85888, Value((6.0 + (9.0 * num(({ const Value t203995[] = {Value((e_85886 + 20.0))}; call(r4_85854, undefined, t203995, uint32_t(1)); }))))), Value(0.9)}; invoke(t203992, NM(46), SITE(128774), t203993, uint32_t(4)); }); });
}
} }
double zz_85868 = 84.0; const Value t203997 = listOf(f14151(((num(({ const Value t203996[] = {Value(30.0)}; call(r4_85854, undefined, t203996, uint32_t(1)); })) - 0.5) * 56.0), Value(zz_85868), K2_85847, X_85855, H7_85858)); Value px3_85869 = element(t203997, 0.0); Value py2_85870 = element(t203997, 1.0); Value P15_85871 = ({ const Value t203998[] = {K2_85847, px3_85869, py2_85870, Value(({ Value t203999 = get(K2_85847, NM(116), SITE(128775)); (num(t203999) / num(add(Value(zz_85868), get(K2_85847, NM(587), SITE(128776))))); })), get(T6_85849, NM(49), SITE(128777)), Value((less(({ const Value t204000[] = {Value(31.0)}; call(r4_85854, undefined, t204000, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t203998, uint32_t(6)); }); Value rust2_85872 = ({ const Value t204001 = T6_85849; ({ const Value t204002[] = {listed({Value(156.0), Value(96.0), Value(70.0)})}; invoke(t204001, NM(559), SITE(128778), t204002, uint32_t(1)); }); });
(void)({ const Value t204003[] = {K2_85847, px3_85869, py2_85870, Value((10.0 * num(get(P15_85871, NM(302), SITE(128779))))), Value((1.6 * num(get(P15_85871, NM(302), SITE(128780)))))}; call(G.mirrorOf_3231, undefined, t204003, uint32_t(5)); });
(void)({ const Value t204004 = P15_85871; ({ const Value t204005[] = {Value((-9.0)), Value((-0.2)), Value(18.0), Value(1.5), rust2_85872}; invoke(t204004, NM(476), SITE(128781), t204005, uint32_t(5)); }); });
(void)({ const Value t204006 = P15_85871; ({ const Value t204007[] = {Value((-6.0)), Value(1.3), Value(10.0), Value(5.0), ({ const Value t204008 = T6_85849; ({ const Value t204009[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t204008, NM(559), SITE(128782), t204009, uint32_t(1)); }); })}; invoke(t204006, NM(476), SITE(128783), t204007, uint32_t(5)); }); });
(void)({ const Value t204010 = P15_85871; ({ const Value t204011[] = {listed({listed({Value((-6.7)), Value(6.2)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(4.7), Value(6.2)})}), rust2_85872}; invoke(t204010, NM(562), SITE(128784), t204011, uint32_t(2)); }); });
(void)({ const Value t204012 = P15_85871; ({ const Value t204013[] = {listed({listed({listed({Value(6.4), Value(1.3)}), listed({Value(12.4), Value(7.6)}), listed({Value(5.0), Value(5.4)})}), listed({listed({Value(6.4), Value(1.3)}), listed({Value(5.0), Value(7.2)})}), listed({listed({Value(12.4), Value(7.6)}), listed({Value(13.8), Value((-0.2))})}), listed({listed({Value((-6.0)), Value(4.0)}), listed({Value((-12.0)), Value(6.8)}), listed({Value((-12.8)), Value(0.2)})})}), rust2_85872, Value(Jmax(1.1, (0.36 * num(get(P15_85871, NM(302), SITE(128785))))))}; invoke(t204012, NM(210), SITE(128786), t204013, uint32_t(3)); }); });
{ double e_85889 = 0.0;
for (; (e_85889 < 4.0); (e_85889 = (e_85889 + 1.0))) {
(void)({ const Value t204015 = P15_85871; ({ const Value t204016[] = {Value(((-5.0) + (e_85889 * 2.3))), Value(3.2), Value(1.2), Value(1.2), ({ const Value t204017[] = {K2_85847, Value(0.5)}; call(G.shade7_3255, undefined, t204017, uint32_t(2)); }), Value(false)}; invoke(t204015, NM(476), SITE(128787), t204016, uint32_t(6)); }); });
} }
if (less(get(L5_85851, NM(65), SITE(128788)), Value(0.01), 1)) {
(void)({ const Value t204018[] = {K2_85847, P15_85871, listed({listed({Value(0.0), Value(6.0)})}), G.WARM16_3251, Value(0.7), Value(2.0)}; call(G.lampRow_3234, undefined, t204018, uint32_t(6)); });
}
return undefined;
}
// lakes 105080
Value w14207(const Call& c) { (void)c;     Value sd_86295 = c[0]; Value X_86296 = c[1]; 
double G22_86297 = 8600.0; double i_86298 = std::floor((num(X_86296) / G22_86297));
return ({ const Value t205130 = ({ const Value t205128 = listed({Value((i_86298 - 1.0)), Value(i_86298), Value((i_86298 + 1.0))}); ({ const Value t205129[] = {Value(function(w14208, "", 1, {sd_86295}, 2))}; invoke(t205128, NM(70), SITE(129487), t205129, uint32_t(1)); }); }); ({ const Value t205131[] = {Value(function(w14209, "", 1, {sd_86295, Value(G22_86297)}, 2))}; invoke(t205130, NM(16), SITE(129488), t205131, uint32_t(1)); }); });
}
// by 106497
Value w14320(const Call& c) { (void)c;     Value dry6_87078 = c[0]; Value wet7_87079 = c[1]; Value t207420 = c[2]; if (t207420.undef()) t207420 = Value(1.0); Value most2_87080 = t207420; 
return Value(function(w14321, "", 1, {dry6_87078, wet7_87079, most2_87080}, 2));
}
// dunes 106514
Value w14331(const Call& c) { Globals& G = *now_; (void)c;     Value X_87105 = c[0]; Value z_87106 = c[1]; Value base11_87107 = c[2]; Value k_87108 = c[3]; Value sd_87109 = c[4]; 
if (less(z_87106, Value(60.0), 0)) {
return base11_87107;
}
Value n3_87110 = ({ const Value t207447[] = {sd_87109, k_87108, X_87105, z_87106}; call(G.roll3_3333, undefined, t207447, uint32_t(4)); }); double W9_87111 = 410.0; double u_87112 = (({ double t207452 = ({ double t207450 = ({ double t207448 = (num(z_87106) * 0.86); (t207448 + (num(X_87105) * 0.62)); }); (t207450 + (60.0 * num(({ const Value t207449[] = {sd_87109, Value(612.0), Value((num(X_87105) / 900.0))}; call(G.noise_269, undefined, t207449, uint32_t(3)); })))); }); (t207452 + (46.0 * num(({ const Value t207451[] = {sd_87109, Value(613.0), Value((num(z_87106) / 700.0))}; call(G.noise_269, undefined, t207451, uint32_t(3)); })))); }) / W9_87111); double a2_87113 = (1.0 - std::fabs((((u_87112 - std::floor(u_87112)) * 2.0) - 1.0))); double tall2_87114 = (14.0 + (7.0 * num(({ const Value t207453[] = {sd_87109, Value(614.0), Value(((std::floor(u_87112) * 3.7) + (num(X_87105) / 5200.0)))}; call(G.noise_269, undefined, t207453, uint32_t(3)); })))); double far8_87115 = (less(z_87106, Value(4000.0), 1) ? 1.6 : 1.0);
return Value(({ double t207458 = (num(add(base11_87107, Value(({ double t207457 = ({ double t207456 = ((tall2_87114 * far8_87115) * num(({ const Value t207454[] = {z_87106, Value(60.0), Value(130.0)}; call(G.ease_267, undefined, t207454, uint32_t(3)); }))); (t207456 * num(({ const Value t207455[] = {Value(a2_87113), Value(0.16), Value(1.0)}; call(G.ease_267, undefined, t207455, uint32_t(3)); }))); }); (t207457 * (0.84 + (0.22 * num(n3_87110)))); })))) - 2.0); (t207458 + (less(z_87106, Value(9000.0), 1) ? (30.0 * num(n3_87110)) : 0.0)); }));
}
// to2 107754
Value f14384(Value n3_87239, Value dry6_87240, double u_87241, Value l_87237, Value g_87236) { Globals& G = *now_; if (missing(u_87241)) u_87241 = 1.0; 
if (truthy(element(l_87237, n3_87239))) {
(void)({ const Value t207570 = ({ const Value t207569[] = {element(l_87237, n3_87239), dry6_87240, Value(((1.0 - num(g_87236)) * u_87241))}; call(G.rgb8_3325, undefined, t207569, uint32_t(3)); }); put(l_87237, n3_87239, t207570); t207570; });
}
return undefined;
}
// function 107893
Value w14400(const Call& c) { (void)c;   const Value P15_87283 = c.fn->held_()[0]; const Value mat5_87284 = c.fn->held_()[1]; const Value S44_87282 = c.fn->held_()[2]; const Value K2_87285 = c.fn->held_()[3];   
{ double e_87286 = 0.0;
for (; (e_87286 < 4.0); (e_87286 = (e_87286 + 1.0))) {
{
double x_87287 = ((-1.5) + e_87286);
(void)({ const Value t207719 = P15_87283; ({ const Value t207720[] = {listed({listed({Value((x_87287 - 0.38)), Value(0.0)}), listed({Value((x_87287 - 0.46)), Value(0.26)}), listed({Value((x_87287 + 0.46)), Value(0.26)}), listed({Value((x_87287 + 0.38)), Value(0.0)})}), ({ const Value t207721[] = {({ Value t207723 = listed({listed({Value(196.0), Value(200.0), Value(202.0)}), listed({Value(196.0), Value(62.0), Value(58.0)}), listed({Value(72.0), Value(130.0), Value(178.0)})}); element(t207723, Jmod(num(({ double t207722 = e_87286; add(Value(t207722), get(S44_87282, NM(495), SITE(130967))); })), 3.0)); })}; call(mat5_87284, undefined, t207721, uint32_t(1)); })}; invoke(t207719, NM(562), SITE(130968), t207720, uint32_t(2)); }); });
(void)({ const Value t207724 = P15_87283; ({ const Value t207725[] = {Value((x_87287 - 0.42)), Value(0.22), Value(0.84), Value(0.05), ({ const Value t207726 = K2_87285; ({ const Value t207727[] = {({ const Value t207728 = K2_87285; ({ const Value t207729[] = {get(get(K2_87285, NM(207), SITE(130969)), NM(579), SITE(130970)), ({ const Value t207730 = get(K2_87285, NM(207), SITE(130971)); ({ const Value t207731[] = {listed({Value(70.0), Value(100.0), Value(110.0)})}; invoke(t207730, NM(193), SITE(130972), t207731, uint32_t(1)); }); }), Value(0.5)}; invoke(t207728, NM(556), SITE(130973), t207729, uint32_t(3)); }); })}; invoke(t207726, NM(555), SITE(130974), t207727, uint32_t(1)); }); }), Value(false)}; invoke(t207724, NM(476), SITE(130975), t207725, uint32_t(6)); }); });
{ double k_87288 = 0.0;
for (; (k_87288 < 3.0); (k_87288 = (k_87288 + 1.0))) {
{
double a2_87289 = ({ double t207735 = ((x_87287 - 0.22) + (k_87288 * 0.2)); (t207735 + (0.03 * std::sin(({ double t207734 = ({ double t207733 = (num(get(K2_87285, NM(502), SITE(130976))) * 2.0); (t207733 + k_87288); }); (t207734 + e_87286); })))); }); double y_87290 = 0.27;
(void)({ const Value t207736 = P15_87283; ({ const Value t207737[] = {listed({listed({Value((a2_87289 - 0.1)), Value(y_87290)}), listed({Value(a2_87289), Value((y_87290 + 0.07))}), listed({Value((a2_87289 + 0.1)), Value((y_87290 + 0.01))}), listed({Value((a2_87289 + 0.15)), Value((y_87290 + 0.07))}), listed({Value((a2_87289 + 0.15)), Value((y_87290 - 0.02))})}), ({ const Value t207738[] = {listed({Value(146.0), Value(156.0), Value(162.0)})}; call(mat5_87284, undefined, t207738, uint32_t(1)); }), Value(false)}; invoke(t207736, NM(562), SITE(130977), t207737, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// cruiser 109799
Value w14560(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87843 = c[0]; Value i_87844 = c[1]; Value T6_87845 = c[2]; 
const Value t208914 = T6_87845; needObject(t208914); Value r4_87846 = get(t208914, NM(61), SITE(131616)); const Value t208918 = listOf(({ const Value t208915[] = {({ Value t208917 = get(K2_87843, NM(502), SITE(131617)); add(t208917, Value((num(({ const Value t208916[] = {Value(2.0)}; call(r4_87846, undefined, t208916, uint32_t(1)); })) * 1200.0))); }), Value(7.0), Value(1400.0), Value(300.0)}; call(G.lap_2972, undefined, t208915, uint32_t(4)); })); Value u_87847 = element(t208918, 0.0); Value off3_87848 = element(t208918, 1.0); Value h4_87849 = element(t208918, 2.0); Value z_87850 = add(get(i_87844, NM(493), SITE(131618)), off3_87848); double m3_87851 = Jmax(({ Value t208919 = get(K2_87843, NM(116), SITE(131619)); (num(t208919) / num(add(z_87850, get(K2_87843, NM(587), SITE(131620))))); }), 0.05); Value P15_87852 = ({ const Value t208920[] = {K2_87843, ({ const Value t208921 = K2_87843; ({ const Value t208922[] = {add(get(i_87844, NM(103), SITE(131621)), u_87847), z_87850}; invoke(t208921, NM(592), SITE(131622), t208922, uint32_t(2)); }); }), add(({ const Value t208923 = K2_87843; ({ const Value t208924[] = {Value(0.0), z_87850}; invoke(t208923, NM(593), SITE(131623), t208924, uint32_t(2)); }); }), Value(0.5)), Value((m3_87851 * 1.25)), get(T6_87845, NM(49), SITE(131624)), ({ const Value t208925[] = {h4_87849, Value(0.14)}; call(G.broad_2974, undefined, t208925, uint32_t(2)); })}; call(G.pen5_3174, undefined, t208920, uint32_t(6)); }); const Value t208926 = K2_87843; needObject(t208926); Value c2_87853 = get(t208926, NM(186), SITE(131625)); Value q2_87854 = ({ const Value t208927 = T6_87845; ({ const Value t208928[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; invoke(t208927, NM(559), SITE(131626), t208928, uint32_t(1)); }); });
if ((({ double t208934 = ({ Value t208933 = ({ const Value t208929 = P15_87852; ({ const Value t208930[] = {Value(170.0)}; invoke(t208929, NM(477), SITE(131627), t208930, uint32_t(1)); }); }); Jmax(num(t208933), num(({ const Value t208931 = P15_87852; ({ const Value t208932[] = {Value((-170.0))}; invoke(t208931, NM(477), SITE(131628), t208932, uint32_t(1)); }); }))); }); less(Value(t208934), get(get(K2_87843, NM(476), SITE(131629)), NM(7), SITE(131630)), 0); }) || ({ double t208940 = ({ Value t208939 = ({ const Value t208935 = P15_87852; ({ const Value t208936[] = {Value(170.0)}; invoke(t208935, NM(477), SITE(131631), t208936, uint32_t(1)); }); }); Jmin(num(t208939), num(({ const Value t208937 = P15_87852; ({ const Value t208938[] = {Value((-170.0))}; invoke(t208937, NM(477), SITE(131632), t208938, uint32_t(1)); }); }))); }); less(Value(t208940), get(K2_87843, NM(595), SITE(131633)), 1); }))) {
return undefined;
}
(void)({ const double t208941 = 0.8; set(c2_87853, NM(290), Value(t208941), SITE(131634)); t208941; });
(void)({ const Value t208942 = P15_87852; ({ const Value t208943[] = {listed({listed({Value((-150.0)), Value(0.0)}), listed({Value((-152.0)), Value(14.0)}), listed({Value(120.0), Value(14.0)}), listed({Value(168.0), Value(17.0)}), listed({Value(146.0), Value(0.0)})}), q2_87854}; invoke(t208942, NM(747), SITE(131635), t208943, uint32_t(2)); }); });
(void)({ const Value t208944 = P15_87852; ({ const Value t208945[] = {listed({listed({Value((-146.0)), Value(14.0)}), listed({Value((-140.0)), Value(40.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(84.0), Value(32.0)}), listed({Value(96.0), Value(32.0)}), listed({Value(108.0), Value(22.0)}), listed({Value(124.0), Value(14.0)})}), q2_87854}; invoke(t208944, NM(562), SITE(131636), t208945, uint32_t(2)); }); });
(void)({ const Value t208946 = P15_87852; ({ const Value t208947[] = {Value((-120.0)), Value(40.0), Value(130.0), Value(6.0), q2_87854}; invoke(t208946, NM(476), SITE(131637), t208947, uint32_t(5)); }); });
(void)({ const Value t208948 = P15_87852; ({ const Value t208949[] = {listed({listed({Value((-70.0)), Value(46.0)}), listed({Value((-64.0)), Value(60.0)}), listed({Value((-44.0)), Value(60.0)}), listed({Value((-40.0)), Value(46.0)})}), ({ const Value t208950 = T6_87845; ({ const Value t208951[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t208950, NM(559), SITE(131638), t208951, uint32_t(1)); }); })}; invoke(t208948, NM(562), SITE(131639), t208949, uint32_t(2)); }); });
(void)({ const Value t208952 = P15_87852; ({ const Value t208953[] = {Value(20.0), Value(40.0), Value(14.0), Value(4.0), q2_87854}; invoke(t208952, NM(476), SITE(131640), t208953, uint32_t(5)); }); });
(void)({ const Value t208954 = P15_87852; ({ const Value t208955[] = {({ const Value t208956 = listed({Value(18.0), Value(23.0), Value(28.0), Value(33.0)}); ({ const Value t208957[] = {Value(function(w14561, "", 1, {}, 2))}; invoke(t208956, NM(16), SITE(131641), t208957, uint32_t(1)); }); }), ({ const Value t208958 = K2_87843; ({ const Value t208959[] = {get(K2_87843, NM(49), SITE(131642)), Value(0.45)}; invoke(t208958, NM(555), SITE(131643), t208959, uint32_t(2)); }); }), Value(0.7)}; invoke(t208954, NM(210), SITE(131644), t208955, uint32_t(3)); }); });
(void)({ const Value t208960 = P15_87852; ({ const Value t208961[] = {Value((-148.0)), Value(3.0), Value(270.0), Value(1.6), ({ const Value t208962 = T6_87845; ({ const Value t208963[] = {listed({Value(58.0), Value(108.0), Value(146.0)})}; invoke(t208962, NM(559), SITE(131645), t208963, uint32_t(1)); }); }), Value(false)}; invoke(t208960, NM(476), SITE(131646), t208961, uint32_t(6)); }); });
if (less(get(get(K2_87843, NM(207), SITE(131647)), NM(65), SITE(131648)), Value(0.01), 1)) {
{ double y_87856 = 0.0;
for (; (y_87856 < 6.0); (y_87856 = (y_87856 + 1.0))) {
{ double x_87857 = 0.0;
for (; (x_87857 < 34.0); (x_87857 = (x_87857 + 1.0))) {
{
double on14_87858 = ({ Value t208970 = ({ const Value t208966 = get(K2_87843, NM(207), SITE(131649)); ({ const Value t208967[] = {({ const Value t208968[] = {get(i_87844, NM(492), SITE(131650)), Value(x_87857), Value(y_87856)}; call(G.hash_268, undefined, t208968, uint32_t(3)); }), Value(0.05), Value(0.5), Value(0.1)}; invoke(t208966, NM(220), SITE(131651), t208967, uint32_t(4)); }); }); (num(t208970) * (less(({ const Value t208969[] = {Value(x_87857), Value(y_87856), get(i_87844, NM(492), SITE(131652))}; call(G.hash_268, undefined, t208969, uint32_t(3)); }), Value(0.8), 0) ? 1.0 : 0.0)); });
if ((on14_87858 > 0.02)) {
{
(void)({ const Value t208973 = ({ const Value t208971 = K2_87843; ({ const Value t208972[] = {G.WARM18_3411, Value((0.9 * on14_87858))}; invoke(t208971, NM(555), SITE(131653), t208972, uint32_t(2)); }); }); set(c2_87853, NM(27), t208973, SITE(131654)); t208973; });
(void)({ const Value t208974 = c2_87853; ({ const Value t208975[] = {({ const Value t208976 = P15_87852; ({ const Value t208977[] = {Value(((-136.0) + (x_87857 * 6.6)))}; invoke(t208976, NM(477), SITE(131655), t208977, uint32_t(1)); }); }), ({ const Value t208978 = P15_87852; ({ const Value t208979[] = {Value((17.0 + (y_87856 * 4.6)))}; invoke(t208978, NM(560), SITE(131656), t208979, uint32_t(1)); }); }), Value(1.1), Value(1.0)}; invoke(t208974, NM(46), SITE(131657), t208975, uint32_t(4)); }); });
}
}
}
} }
} }
}
if (less(get(get(K2_87843, NM(207), SITE(131658)), NM(65), SITE(131659)), Value(0.2), 1)) {
(void)({ const Value t208980[] = {K2_87843, ({ const Value t208981 = P15_87852; ({ const Value t208982[] = {Value(0.0)}; invoke(t208981, NM(477), SITE(131660), t208982, uint32_t(1)); }); }), ({ const Value t208983 = P15_87852; ({ const Value t208984[] = {Value(24.0)}; invoke(t208983, NM(560), SITE(131661), t208984, uint32_t(1)); }); }), Value((150.0 * m3_87851)), G.WARM18_3411, Value((0.22 * num(get(get(K2_87843, NM(207), SITE(131662)), NM(65), SITE(131663)))))}; call(G.glow3_3175, undefined, t208980, uint32_t(6)); });
}
(void)({ const double t208985 = 1.0; set(c2_87853, NM(30), Value(t208985), SITE(131664)); t208985; });
return undefined;
}
// function 110100
Value w14585(const Call& c) { (void)c;     Value x_88092 = c[0]; 
return listed({listed({x_88092, Value(2.3)}), listed({add(x_88092, Value(0.3)), Value(3.4)}), listed({x_88092, Value(4.3)})});
}
// g 110338
double f14605(double u_88237) { 
return (std::sin((((u_88237 / 6.0) - 0.5) * M_PI)) * 9.0);
}
// shower 110771
Value w14639(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88543 = c[0]; Value q2_88544 = c[1]; Value T6_88545 = c[2]; 
Value P15_88546 = ({ const Value t211212[] = {K2_88543, T6_88545}; call(G.small6_3422, undefined, t211212, uint32_t(2)); });
(void)({ const Value t211213 = P15_88546; ({ const Value t211214[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)}), listed({Value(0.4), Value(2.3)})})}), ({ const Value t211215 = T6_88545; ({ const Value t211216[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t211215, NM(204), SITE(132989), t211216, uint32_t(1)); }); }), Value(1.6)}; invoke(t211213, NM(210), SITE(132990), t211214, uint32_t(3)); }); });
(void)({ const Value t211217 = P15_88546; ({ const Value t211218[] = {Value((-0.9)), Value(0.0), Value(1.8), Value(0.14), ({ const Value t211219 = T6_88545; ({ const Value t211220[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t211219, NM(204), SITE(132991), t211220, uint32_t(1)); }); })}; invoke(t211217, NM(476), SITE(132992), t211218, uint32_t(5)); }); });
if ((less(get(get(K2_88543, NM(207), SITE(132993)), NM(65), SITE(132994)), Value(0.5), 0) && less(get(get(K2_88543, NM(501), SITE(132995)), NM(490), SITE(132996)), Value(20.0), 1))) {
{
(void)({ const Value t211221[] = {K2_88543, add(get(q2_88544, NM(103), SITE(132997)), Value(0.3)), get(q2_88544, NM(493), SITE(132998)), get(q2_88544, NM(495), SITE(132999)), made(SHAPE(2120), {TX(500), listed({Value(0.04), Value((0.3 + (0.04 * std::sin((num(get(K2_88543, NM(502), SITE(133000))) * 6.0)))))})})}; call(G.swim_3428, undefined, t211221, uint32_t(5)); });
(void)({ const Value t211222 = P15_88546; ({ const Value t211223[] = {({ const Value t211224 = global(NM(122), SITE(133001)); ({ const Value t211225[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14640, "", 2, {K2_88543, q2_88544}, 2))}; invoke(t211224, NM(123), SITE(133002), t211225, uint32_t(2)); }); }), ({ const Value t211226 = K2_88543; ({ const Value t211227[] = {G.WHITE17_3410, Value(0.5)}; invoke(t211226, NM(555), SITE(133003), t211227, uint32_t(2)); }); }), Value(0.8)}; invoke(t211222, NM(210), SITE(133004), t211223, uint32_t(3)); }); });
}
}
return undefined;
}
// function 112299
Value w14744(const Call& c) { (void)c;     Value __89163 = c[0]; Value e_89164 = c[1]; 
return listed({Value(((-176.0) + (num(e_89164) * 44.0))), Value(20.0)});
}
// ink 115421
Value w15033(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t216752 = c[0]; if (t216752.undef()) t216752 = Value(0.34); Value a2_90564 = t216752; 
(void)({ Value t216755 = get(self, NM(186), SITE(136266)); ({ const Value t216754 = ({ const Value t216753[] = {(truthy(get(self, NM(126), SITE(136265))) ? listed({Value(120.0), Value(138.0), Value(152.0)}) : listed({Value(226.0), Value(232.0), Value(232.0)})), a2_90564}; call(G.css3_3622, undefined, t216753, uint32_t(2)); }); set(t216755, NM(289), t216754, SITE(136267)); t216754; }); });
(void)({ Value t216757 = get(self, NM(186), SITE(136269)); ({ const double t216756 = (0.8 * num(get(self, NM(185), SITE(136268)))); set(t216757, NM(290), Value(t216756), SITE(136270)); t216756; }); });
return undefined;
}
// win2 115891
Value w15087(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90882 = c[0]; Value x_90883 = c[1]; Value y_90884 = c[2]; Value w_90885 = c[3]; Value h4_90886 = c[4]; Value t217339 = c[5]; if (t217339.undef()) t217339 = G.WARM21_3624; Value tint4_90887 = t217339; Value t217340 = c[6]; if (t217340.undef()) t217340 = Value(1.0); Value on14_90888 = t217340; Value t217341 = c[7]; if (t217341.undef()) t217341 = Value(1.0); Value bars7_90889 = t217341; 
(void)({ const Value t217342 = B14_90882; ({ const Value t217343[] = {Value((num(x_90883) - 0.08)), Value((num(y_90884) - 0.08)), add(w_90885, Value(0.16)), add(h4_90886, Value(0.16)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t217342, NM(476), SITE(136535), t217343, uint32_t(6)); }); });
(void)({ const Value t217344 = B14_90882; ({ const Value t217345[] = {x_90883, y_90884, w_90885, h4_90886, (truthy(on14_90888) ? ({ const Value t217346 = B14_90882; ({ const Value t217347[] = {tint4_90887, Value(0.95), Value(0.34)}; invoke(t217346, NM(220), SITE(136536), t217347, uint32_t(3)); }); }) : ({ const Value t217348[] = {B14_90882, listed({Value(66.0), Value(82.0), Value(94.0)}), Value(0.3)}; call(G.dim3_3650, undefined, t217348, uint32_t(3)); })), Value(0.4)}; invoke(t217344, NM(476), SITE(136537), t217345, uint32_t(6)); }); });
if (truthy(bars7_90889)) {
{
(void)({ const Value t217349 = B14_90882; ({ const Value t217350[] = {listed({listed({add(x_90883, Value((num(w_90885) / 2.0))), y_90884}), listed({add(x_90883, Value((num(w_90885) / 2.0))), add(y_90884, h4_90886)})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.06)}; invoke(t217349, NM(49), SITE(136538), t217350, uint32_t(3)); }); });
(void)({ const Value t217351 = B14_90882; ({ const Value t217352[] = {listed({listed({x_90883, add(y_90884, Value((num(h4_90886) * 0.6)))}), listed({add(x_90883, w_90885), add(y_90884, Value((num(h4_90886) * 0.6)))})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.05)}; invoke(t217351, NM(49), SITE(136539), t217352, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t217353 = get(B14_90882, NM(126), SITE(136540)); !truthy(t217353) ? t217353 : on14_90888; }))) {
(void)({ const Value t217354 = B14_90882; ({ const Value t217355[] = {add(x_90883, Value((num(w_90885) / 2.0))), add(y_90884, Value((num(h4_90886) / 2.0))), Value((num(w_90885) * 1.3)), tint4_90887, Value(0.18)}; invoke(t217354, NM(524), SITE(136541), t217355, uint32_t(5)); }); });
}
return undefined;
}
// function 116043
Value w15101(const Call& c) { (void)c;     Value v_91002 = c[0]; 
return Value((num(v_91002) * 0.3));
}
// swing 116337
Value w15142(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91159 = c[0]; 
(void)({ const Value t218012 = E2_91159; ({ const Value t218013[] = {TX(1784), Value(0.0), Value(0.0), Value(7.0), Value(4.6)}; invoke(t218012, NM(716), SITE(136832), t218013, uint32_t(5)); }); });
double L5_91160 = 3.5;
for (Walk t218014(listed({listed({Value(1.0), Value((-1.1)), Value(0.0)}), listed({Value(2.0), Value(1.1), Value(2.3)})})); t218014.next();) { const Value t218015 = listOf(t218014.now()); Value k_91161 = element(t218015, 0.0); Value x_91162 = element(t218015, 1.0); Value T6_91163 = element(t218015, 2.0);
{
double a2_91164 = (truthy(({ const bool t218019 = less(get(E2_91159, NM(1132), SITE(136834)), Value(0.3), 1); !t218019 ? Value(t218019) : get(E2_91159, NM(576), SITE(136835)); })) ? (0.55 * std::sin(({ double t218018 = ({ Value t218016 = add(get(E2_91159, NM(174), SITE(136833)), T6_91163); (num(t218016) * G.TAU48_3642); }); (t218018 / ({ double t218017 = G.TAU48_3642; (t218017 * std::sqrt((L5_91160 / G.G10_3643))); })); }))) : 0.0); Value sx_91165 = add(x_91162, Value((((equal(k_91161, Value(1.0)) ? 1.0 : 1.0) * std::sin(a2_91164)) * L5_91160))); double sy_91166 = (4.2 - (std::cos(a2_91164) * L5_91160));
(void)({ const Value t218020 = get(E2_91159, NM(876), SITE(136836)); ({ const Value t218021[] = {listed({listed({listed({x_91162, Value(4.2)}), listed({sx_91165, Value(sy_91166)})})}), ({ const Value t218022 = E2_91159; ({ const Value t218023[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t218022, NM(178), SITE(136837), t218023, uint32_t(1)); }); }), Value(1.0)}; invoke(t218020, NM(210), SITE(136838), t218021, uint32_t(3)); }); });
(void)({ const Value t218024 = get(E2_91159, NM(876), SITE(136839)); ({ const Value t218025[] = {Value((num(sx_91165) - 0.25)), Value((sy_91166 - 0.05)), Value(0.5), Value(0.06), ({ const Value t218026 = E2_91159; ({ const Value t218027[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t218026, NM(178), SITE(136840), t218027, uint32_t(1)); }); }), Value(false)}; invoke(t218024, NM(476), SITE(136841), t218025, uint32_t(6)); }); });
if (truthy(({ const bool t218028 = less(get(E2_91159, NM(1132), SITE(136842)), Value(0.3), 1); !t218028 ? Value(t218028) : get(E2_91159, NM(576), SITE(136843)); }))) {
(void)({ const Value t218029[] = {E2_91159, k_91161, Value((num(sx_91165) - 0.1)), made(SHAPE(2150), {TX(1320), Value(1.0), Value((sy_91166 - 0.3))})}; call(G.kid2_3670, undefined, t218029, uint32_t(4)); });
}
}
}
return undefined;
}
// function 116751
Value w15188(const Call& c) { (void)c;   const double q2_91335 = num(c.fn->held_()[0]); const Value h4_91333 = c.fn->held_()[1];  Value z_91336 = c[0]; 
return (truthy(q2_91335) ? Value(({ double t218422 = (num(get(h4_91333, NM(129), SITE(137133))) - 5.0); (t218422 - (less(z_91336, Value(40.0), 1) ? (num(z_91336) * 0.02) : 0.0)); })) : ({ Value t218423 = add(get(h4_91333, NM(60), SITE(137134)), Value(5.0)); add(t218423, Value((less(z_91336, Value(40.0), 1) ? (num(z_91336) * 0.02) : 0.0))); }));
}
// PLANTER 117155
Value w15209(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91378 = c[0]; Value w_91379 = c[1]; Value h4_91380 = c[2]; Value sd_91381 = c[3]; 
(void)({ const Value t218478 = B14_91378; ({ const Value t218479[] = {Value(((-num(w_91379)) / 2.0)), Value(0.0), w_91379, Value(0.5), element(G.STONE3_3631, 2.0)}; invoke(t218478, NM(476), SITE(137187), t218479, uint32_t(5)); }); });
(void)({ const Value t218480 = B14_91378; ({ const Value t218481[] = {Value(((-num(w_91379)) / 2.0)), Value(0.5), w_91379, h4_91380, sd_91381, Value(1.1)}; invoke(t218480, NM(97), SITE(137188), t218481, uint32_t(6)); }); });
Value c2_91382 = get(B14_91378, NM(186), SITE(137189));
(void)({ const Value t218482 = c2_91382; invoke(t218482, NM(119), SITE(137190), nullptr, uint32_t(0)); });
{ double i_91383 = 0.0;
for (; ({ double t218484 = i_91383; (t218484 < (num(w_91379) * 4.0)); }); (i_91383 = (i_91383 + 1.0))) {
{
double x_91384 = ({ double t218486 = ((-num(w_91379)) / 2.0); (t218486 + (num(w_91379) * num(({ const Value t218485[] = {sd_91381, Value(i_91383)}; call(G.hash_268, undefined, t218485, uint32_t(2)); })))); }); double y_91385 = (0.6 + (num(h4_91380) * num(({ const Value t218487[] = {sd_91381, Value(i_91383), Value(2.0)}; call(G.hash_268, undefined, t218487, uint32_t(3)); }))));
(void)({ const Value t218488 = c2_91382; ({ const Value t218489[] = {Value((x_91384 + 0.09)), Value(y_91385)}; invoke(t218488, NM(326), SITE(137191), t218489, uint32_t(2)); }); });
(void)({ const Value t218490 = c2_91382; ({ const Value t218491[] = {Value(x_91384), Value(y_91385), Value(0.09), Value(0.0), Value(G.TAU49_3677)}; invoke(t218490, NM(275), SITE(137192), t218491, uint32_t(5)); }); });
}
} }
(void)({ const Value t218495 = ({ const Value t218492 = B14_91378; ({ const Value t218493[] = {({ Value t218494 = listed({listed({Value(232.0), Value(120.0), Value(110.0)}), listed({Value(240.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(140.0), Value(220.0)})}); element(t218494, double(i32(num(sd_91381)) & i32(3.0))); })}; invoke(t218492, NM(806), SITE(137193), t218493, uint32_t(1)); }); }); set(c2_91382, NM(27), t218495, SITE(137194)); t218495; });
(void)({ const Value t218496 = c2_91382; invoke(t218496, NM(204), SITE(137195), nullptr, uint32_t(0)); });
return undefined;
}
// function 117513
Value w15231(const Call& c) { (void)c;   const Value K2_91432 = c.fn->held_()[0]; const Value U2_91434 = c.fn->held_()[1];  Value q2_91438 = c[0]; 
return ({ const Value t218601 = K2_91432; ({ const Value t218602[] = {({ const Value t218603 = U2_91434; ({ const Value t218604[] = {q2_91438}; invoke(t218603, NM(876), SITE(137277), t218604, uint32_t(1)); }); })}; invoke(t218601, NM(555), SITE(137278), t218602, uint32_t(1)); }); });
}
// seen2 118875
Value w15264(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91518 = c[0]; 
return ({ const Value t218728 = ({ const Value t218727[] = {get(K2_91518, NM(500), SITE(137373)), Value((num(get(K2_91518, NM(498), SITE(137374))) - 30.0)), add(get(K2_91518, NM(499), SITE(137375)), Value(30.0))}; call(G.locksNear_3590, undefined, t218727, uint32_t(3)); }); ({ const Value t218729[] = {Value(function(w15265, "", 1, {K2_91518}, 2))}; invoke(t218728, NM(70), SITE(137376), t218729, uint32_t(1)); }); });
}
// pierAt 123520
Value w15599(const Call& c) { (void)c;     Value list5_93320 = c[0]; Value i_93321 = c[1]; 
return Value(((Jmod(num(i_93321), 3.0) == 0.0) && !truthy(({ const Value t222817 = list5_93320; ({ const Value t222818[] = {Value(function(w15600, "", 1, {i_93321}, 2))}; invoke(t222817, NM(73), SITE(139587), t222818, uint32_t(1)); }); }))));
}
// face4 124236
Value w15631(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93497 = c[0]; Value P15_93498 = c[1]; Value a2_93499 = c[2]; Value b_93500 = c[3]; Value w_93501 = c[4]; Value h4_93502 = c[5]; Value k_93503 = c[6]; Value seed2_93504 = c[7]; 
const Value t223109 = K2_93497; needObject(t223109); Value c2_93505 = get(t223109, NM(186), SITE(139728)); Value L5_93506 = get(t223109, NM(207), SITE(139729)); Value t_93507 = add(Value((num(get(K2_93497, NM(502), SITE(139730))) * 0.35)), seed2_93504); double n3_93508 = std::floor(num(t_93507)); double u_93509 = (num(t_93507) - n3_93508); double on14_93510 = (0.4 + (0.6 * num(({ const Value t223110[] = {K2_93497}; call(G.eve3_3904, undefined, t223110, uint32_t(1)); }))));
(void)({ const Value t223111 = P15_93498; ({ const Value t223112[] = {a2_93499, b_93500, w_93501, h4_93502, ({ const Value t223113 = K2_93497; ({ const Value t223114[] = {({ const Value t223115 = K2_93497; ({ const Value t223116[] = {({ const Value t223117 = L5_93506; ({ const Value t223118[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; invoke(t223117, NM(193), SITE(139731), t223118, uint32_t(1)); }); }), f15632(n3_93508, seed2_93504), Value(((0.55 * on14_93510) + 0.1))}; invoke(t223115, NM(556), SITE(139732), t223116, uint32_t(3)); }); })}; invoke(t223113, NM(555), SITE(139733), t223114, uint32_t(1)); }); })}; invoke(t223111, NM(476), SITE(139734), t223112, uint32_t(5)); }); });
(void)({ const Value t223119 = c2_93505; invoke(t223119, NM(35), SITE(139735), nullptr, uint32_t(0)); });
(void)({ const Value t223120 = c2_93505; invoke(t223120, NM(119), SITE(139736), nullptr, uint32_t(0)); });
(void)({ const Value t223121 = c2_93505; ({ const Value t223122[] = {({ const Value t223123 = P15_93498; ({ const Value t223124[] = {a2_93499}; invoke(t223123, NM(477), SITE(139737), t223124, uint32_t(1)); }); }), ({ const Value t223125 = P15_93498; ({ const Value t223126[] = {add(b_93500, h4_93502)}; invoke(t223125, NM(560), SITE(139738), t223126, uint32_t(1)); }); }), Value((num(w_93501) * num(get(P15_93498, NM(302), SITE(139739))))), Value((num(h4_93502) * num(get(P15_93498, NM(302), SITE(139740)))))}; invoke(t223121, NM(120), SITE(139741), t223122, uint32_t(4)); }); });
(void)({ const Value t223127 = c2_93505; invoke(t223127, NM(121), SITE(139742), nullptr, uint32_t(0)); });
Value A3_93512 = ({ const Value t223128[] = {add(add(Value(n3_93508), seed2_93504), k_93503), Value(4.0)}; call(G.mod2_3958, undefined, t223128, uint32_t(2)); }); Value B14_93513 = f15632((n3_93508 + 3.0), seed2_93504); Value col_93514 = ({ const Value t223129 = K2_93497; ({ const Value t223130[] = {B14_93513, Value(0.9)}; invoke(t223129, NM(555), SITE(139743), t223130, uint32_t(2)); }); }); double up6_93515 = ({ Value t223133 = ({ const Value t223131[] = {Value(u_93509), Value(0.0), Value(0.16)}; call(G.ease_267, undefined, t223131, uint32_t(3)); }); (num(t223133) * (1.0 - num(({ const Value t223132[] = {Value(u_93509), Value(0.9), Value(1.0)}; call(G.ease_267, undefined, t223132, uint32_t(3)); })))); });
if (equal(A3_93512, Value(0.0))) {
{
(void)({ const Value t223134 = P15_93498; ({ const Value t223135[] = {add(a2_93499, Value((num(w_93501) * (0.3 + (0.4 * u_93509))))), add(b_93500, Value((num(h4_93502) * 0.5))), Value((num(h4_93502) * 0.34)), col_93514, Value(false)}; invoke(t223134, NM(349), SITE(139744), t223135, uint32_t(5)); }); });
(void)({ const Value t223136 = P15_93498; ({ const Value t223137[] = {({ Value t223139 = listed({TX(2434), TX(13678), TX(13679), TX(13680)}); element(t223139, ({ const Value t223138[] = {Value(n3_93508), Value(4.0)}; call(G.mod2_3958, undefined, t223138, uint32_t(2)); })); }), add(a2_93499, Value((num(w_93501) / 2.0))), add(b_93500, Value((num(h4_93502) * 0.38))), Value((num(h4_93502) * 0.26)), ({ const Value t223140 = K2_93497; ({ const Value t223141[] = {G.WHITE25_3884, Value((0.96 * up6_93515))}; invoke(t223140, NM(555), SITE(139745), t223141, uint32_t(2)); }); })}; invoke(t223136, NM(39), SITE(139746), t223137, uint32_t(5)); }); });
}
} else {
if (equal(A3_93512, Value(1.0))) {
{
{ double e_93517 = 0.0;
for (; (e_93517 < 5.0); (e_93517 = (e_93517 + 1.0))) {
{
double x_93518 = ({ Value t223143 = add(a2_93499, Value(((Jmod(((e_93517 / 5.0) + (u_93509 * 0.3)), 1.0) * num(w_93501)) * 1.3))); (num(t223143) - (num(w_93501) * 0.15)); });
(void)({ const Value t223144 = P15_93498; ({ const Value t223145[] = {listed({listed({Value(x_93518), b_93500}), listed({Value((x_93518 + (num(w_93501) * 0.12))), b_93500}), listed({Value((x_93518 + (num(w_93501) * 0.26))), add(b_93500, h4_93502)}), listed({Value((x_93518 + (num(w_93501) * 0.14))), add(b_93500, h4_93502)})}), ({ const Value t223146 = K2_93497; ({ const Value t223147[] = {f15632((n3_93508 + e_93517), seed2_93504), Value(0.6)}; invoke(t223146, NM(555), SITE(139747), t223147, uint32_t(2)); }); }), Value(false)}; invoke(t223144, NM(562), SITE(139748), t223145, uint32_t(3)); }); });
}
} }
(void)({ const Value t223148 = P15_93498; ({ const Value t223149[] = {({ Value t223151 = listed({TX(13681), TX(13682), TX(13683), TX(2418)}); element(t223151, ({ const Value t223150[] = {Value(n3_93508), Value(4.0)}; call(G.mod2_3958, undefined, t223150, uint32_t(2)); })); }), add(a2_93499, Value((num(w_93501) / 2.0))), add(b_93500, Value((num(h4_93502) * 0.34))), Value((num(h4_93502) * 0.36)), ({ const Value t223152 = K2_93497; ({ const Value t223153[] = {G.WHITE25_3884, Value((0.96 * up6_93515))}; invoke(t223152, NM(555), SITE(139749), t223153, uint32_t(2)); }); })}; invoke(t223148, NM(39), SITE(139750), t223149, uint32_t(5)); }); });
}
} else {
if (equal(A3_93512, Value(2.0))) {
{
(void)({ const Value t223154 = P15_93498; ({ const Value t223155[] = {listed({listed({a2_93499, b_93500}), listed({add(a2_93499, Value((num(w_93501) * 0.3))), add(b_93500, Value((num(h4_93502) * 0.62)))}), listed({add(a2_93499, Value((num(w_93501) * 0.46))), add(b_93500, Value((num(h4_93502) * 0.4)))}), listed({add(a2_93499, Value((num(w_93501) * 0.7))), add(b_93500, Value((num(h4_93502) * 0.8)))}), listed({add(a2_93499, w_93501), add(b_93500, Value((num(h4_93502) * 0.3)))}), listed({add(a2_93499, w_93501), b_93500})}), col_93514, Value(false)}; invoke(t223154, NM(562), SITE(139751), t223155, uint32_t(3)); }); });
(void)({ const Value t223156 = P15_93498; ({ const Value t223157[] = {add(a2_93499, Value((num(w_93501) * 0.8))), add(b_93500, Value((num(h4_93502) * 0.74))), Value((num(h4_93502) * 0.1)), ({ const Value t223158 = K2_93497; ({ const Value t223159[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.9)}; invoke(t223158, NM(555), SITE(139752), t223159, uint32_t(2)); }); }), Value(false)}; invoke(t223156, NM(349), SITE(139753), t223157, uint32_t(5)); }); });
(void)({ const Value t223160 = P15_93498; ({ const Value t223161[] = {TX(13684), add(a2_93499, Value((num(w_93501) * 0.4))), add(b_93500, Value((num(h4_93502) * 0.12))), Value((num(h4_93502) * 0.2)), ({ const Value t223162 = K2_93497; ({ const Value t223163[] = {G.WHITE25_3884, Value((0.96 * up6_93515))}; invoke(t223162, NM(555), SITE(139754), t223163, uint32_t(2)); }); })}; invoke(t223160, NM(39), SITE(139755), t223161, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t223164 = P15_93498; ({ const Value t223165[] = {add(a2_93499, Value((num(w_93501) * 0.3))), add(b_93500, Value((num(h4_93502) * 0.46))), Value((num(h4_93502) * 0.22)), ({ const Value t223166 = K2_93497; ({ const Value t223167[] = {listed({Value(236.0), Value(196.0), Value(160.0)}), Value(0.95)}; invoke(t223166, NM(555), SITE(139756), t223167, uint32_t(2)); }); }), Value(false)}; invoke(t223164, NM(349), SITE(139757), t223165, uint32_t(5)); }); });
(void)({ const Value t223168 = P15_93498; ({ const Value t223169[] = {listed({listed({add(a2_93499, Value((num(w_93501) * 0.16))), b_93500}), listed({add(a2_93499, Value((num(w_93501) * 0.18))), add(b_93500, Value((num(h4_93502) * 0.3))), add(a2_93499, Value((num(w_93501) * 0.3))), add(b_93500, Value((num(h4_93502) * 0.3)))}), listed({add(a2_93499, Value((num(w_93501) * 0.44))), add(b_93500, Value((num(h4_93502) * 0.3))), add(a2_93499, Value((num(w_93501) * 0.46))), b_93500})}), col_93514, Value(false)}; invoke(t223168, NM(747), SITE(139758), t223169, uint32_t(3)); }); });
{
Value x_93519 = add(a2_93499, Value((num(w_93501) * 0.3))); Value y_93520 = add(b_93500, Value((num(h4_93502) * 0.46))); double R6_93521 = (num(h4_93502) * 0.22); Value hair_93522 = ({ const Value t223170 = K2_93497; ({ const Value t223171[] = {listed({Value(44.0), Value(36.0), Value(40.0)}), Value(0.95)}; invoke(t223170, NM(555), SITE(139759), t223171, uint32_t(2)); }); });
(void)({ const Value t223172 = P15_93498; ({ const Value t223173[] = {listed({listed({Value((num(x_93519) - (R6_93521 * 1.08))), Value((num(y_93520) - (R6_93521 * 0.5)))}), listed({Value((num(x_93519) - (R6_93521 * 1.3))), add(y_93520, Value((R6_93521 * 1.2))), x_93519, add(y_93520, Value((R6_93521 * 1.2)))}), listed({add(x_93519, Value((R6_93521 * 1.3))), add(y_93520, Value((R6_93521 * 1.2))), add(x_93519, Value((R6_93521 * 1.08))), Value((num(y_93520) - (R6_93521 * 0.5)))}), listed({add(x_93519, Value((R6_93521 * 0.9))), add(y_93520, Value((R6_93521 * 0.5))), Value((num(x_93519) - (R6_93521 * 0.1))), add(y_93520, Value((R6_93521 * 0.42)))}), listed({Value((num(x_93519) - (R6_93521 * 0.8))), add(y_93520, Value((R6_93521 * 0.46))), Value((num(x_93519) - (R6_93521 * 1.08))), Value((num(y_93520) - (R6_93521 * 0.5)))})}), hair_93522, Value(false)}; invoke(t223172, NM(747), SITE(139760), t223173, uint32_t(3)); }); });
for (Walk t223174(listed({Value((-1.0)), Value(1.0)})); t223174.next();) { Value d_93523 = t223174.now();
(void)({ const Value t223175 = P15_93498; ({ const Value t223176[] = {add(x_93519, Value(((num(d_93523) * R6_93521) * 0.42))), Value((num(y_93520) - (R6_93521 * 0.02))), Value((R6_93521 * 0.09)), hair_93522, Value(false)}; invoke(t223175, NM(349), SITE(139761), t223176, uint32_t(5)); }); });
}
(void)({ const Value t223177 = P15_93498; ({ const Value t223178[] = {listed({listed({listed({Value((num(x_93519) - (R6_93521 * 0.2))), Value((num(y_93520) - (R6_93521 * 0.5)))}), listed({x_93519, Value((num(y_93520) - (R6_93521 * 0.56)))}), listed({add(x_93519, Value((R6_93521 * 0.2))), Value((num(y_93520) - (R6_93521 * 0.5)))})})}), ({ const Value t223179 = K2_93497; ({ const Value t223180[] = {listed({Value(176.0), Value(66.0), Value(66.0)}), Value(0.95)}; invoke(t223179, NM(555), SITE(139762), t223180, uint32_t(2)); }); }), Value(Jmax(1.0, ((0.08 * R6_93521) * num(get(P15_93498, NM(302), SITE(139763))))))}; invoke(t223177, NM(210), SITE(139764), t223178, uint32_t(3)); }); });
}
(void)({ const Value t223181[] = {K2_93497, P15_93498, ({ Value t223183 = listed({TX(13685), TX(13686), TX(13687)}); element(t223183, ({ const Value t223182[] = {Value(n3_93508), Value(3.0)}; call(G.mod2_3958, undefined, t223182, uint32_t(2)); })); }), add(a2_93499, Value((num(w_93501) * 0.74))), add(b_93500, Value((num(h4_93502) * 0.94))), Value((num(h4_93502) * 0.26)), ({ const Value t223184 = K2_93497; ({ const Value t223185[] = {G.WHITE25_3884, Value((0.96 * up6_93515))}; invoke(t223184, NM(555), SITE(139765), t223185, uint32_t(2)); }); })}; call(G.down2_3903, undefined, t223181, uint32_t(7)); });
}
}
}
}
(void)({ const Value t223186 = c2_93505; invoke(t223186, NM(40), SITE(139766), nullptr, uint32_t(0)); });
(void)({ const Value t223187[] = {K2_93497, P15_93498, a2_93499, b_93500, w_93501, h4_93502, f15632(n3_93508, seed2_93504), Value(0.7)}; call(G.halo4_3909, undefined, t223187, uint32_t(8)); });
(void)({ const Value t223188 = P15_93498; ({ const Value t223189[] = {a2_93499, b_93500, w_93501, h4_93502, null}; invoke(t223188, NM(476), SITE(139767), t223189, uint32_t(5)); }); });
return undefined;
}
// seatorii 125365
Value w15680(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93910 = c[0]; Value i_93911 = c[1]; Value T6_93912 = c[2]; 
Value P15_93913 = ({ const Value t224338[] = {K2_93910, get(T6_93912, NM(477), SITE(140355)), ({ const Value t224339 = K2_93910; ({ const Value t224340[] = {Value(0.0), get(i_93911, NM(493), SITE(140356))}; invoke(t224339, NM(593), SITE(140357), t224340, uint32_t(2)); }); }), get(T6_93912, NM(302), SITE(140358)), get(T6_93912, NM(49), SITE(140359))}; call(G.pen6_3895, undefined, t224338, uint32_t(5)); });
for (Walk t224341(listed({Value((-1.0)), Value(1.0)})); t224341.next();) { Value d_93914 = t224341.now();
(void)({ const Value t224342 = P15_93913; ({ const Value t224343[] = {listed({listed({listed({Value((num(d_93914) * 7.0)), Value(0.0)}), listed({Value((num(d_93914) * 6.1)), Value(6.0)})})}), ({ const Value t224344 = T6_93912; ({ const Value t224345[] = {listed({Value(176.0), Value(60.0), Value(40.0)})}; invoke(t224344, NM(559), SITE(140360), t224345, uint32_t(1)); }); }), Value(Jmax(1.6, (0.7 * num(get(P15_93913, NM(302), SITE(140361))))))}; invoke(t224342, NM(210), SITE(140362), t224343, uint32_t(3)); }); });
}
(void)({ const Value t224346[] = {K2_93910, P15_93913, Value(0.0), Value(16.0), G.VERM_3889, made(SHAPE(2218), {null, Value(1.0)})}; call(G.torii_3915, undefined, t224346, uint32_t(6)); });
(void)({ const Value t224347[] = {K2_93910, P15_93913, listed({listed({Value((-5.6)), Value(1.2), Value(13.0)}), listed({Value(5.6), Value(1.2), Value(13.0)}), listed({Value(0.0), Value(9.0), Value(3.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_4034, undefined, t224347, uint32_t(4)); });
if (less(({ const Value t224348[] = {K2_93910}; call(G.eve3_3904, undefined, t224348, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t224349[] = {K2_93910, P15_93913, Value((-9.0)), Value(0.0), Value(18.0), Value(17.0), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(0.5)}; call(G.halo4_3909, undefined, t224349, uint32_t(8)); });
}
return undefined;
}
// vending 126125
Value w15752(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94354 = c[0]; Value q2_94355 = c[1]; Value T6_94356 = c[2]; 
Value P15_94357 = ({ const Value t225516[] = {K2_94354, T6_94356}; call(G.at11_4051, undefined, t225516, uint32_t(2)); }); double n3_94358 = (1.0 + double(i32((num(({ const Value t225517 = T6_94356; ({ const Value t225518[] = {Value(1.0)}; invoke(t225517, NM(61), SITE(140969), t225518, uint32_t(1)); }); })) * 2.4)) | i32(0.0))); Value f3_94359 = ({ const Value t225519[] = {K2_94354}; call(G.near6_3171, undefined, t225519, uint32_t(1)); }); const Value t225520 = K2_94354; needObject(t225520); Value L5_94360 = get(t225520, NM(207), SITE(140970));
(void)({ const Value t225521 = T6_94356; ({ const Value t225522[] = {get(T6_94356, NM(7), SITE(140971)), get(T6_94356, NM(8), SITE(140972)), Value((n3_94358 * 0.7))}; invoke(t225521, NM(239), SITE(140973), t225522, uint32_t(3)); }); });
(void)({ const Value t225523 = P15_94357; ({ const Value t225524[] = {Value((((-n3_94358) * 0.55) - 0.1)), Value(0.0), Value(((n3_94358 * 1.1) + 0.2)), Value(0.08), ({ const Value t225525[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; call(f3_94359, undefined, t225525, uint32_t(1)); })}; invoke(t225523, NM(476), SITE(140974), t225524, uint32_t(5)); }); });
{ double e_94361 = 0.0;
for (; (e_94361 < n3_94358); (e_94361 = (e_94361 + 1.0))) {
(void)({ double t225528 = (((-n3_94358) * 0.55) + (e_94361 * 1.1)); f3825(K2_94354, P15_94357, Value(t225528), ({ Value t225527 = get(q2_94355, NM(495), SITE(140975)); add(t225527, Value(e_94361)); }), MISSING); });
} }
(void)({ const Value t225529 = P15_94357; ({ const Value t225530[] = {Value(((n3_94358 * 0.55) + 0.15)), Value(0.0), Value(0.45), Value(0.95), ({ const Value t225531[] = {listed({Value(60.0), Value(110.0), Value(170.0)})}; call(f3_94359, undefined, t225531, uint32_t(1)); })}; invoke(t225529, NM(476), SITE(140976), t225530, uint32_t(5)); }); });
(void)({ const Value t225532 = P15_94357; ({ const Value t225533[] = {Value(((n3_94358 * 0.55) + 0.27)), Value(0.72), Value(0.07), ({ const Value t225534[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_94359, undefined, t225534, uint32_t(1)); }), Value(false)}; invoke(t225532, NM(349), SITE(140977), t225533, uint32_t(5)); }); });
(void)({ const Value t225535 = P15_94357; ({ const Value t225536[] = {Value(((n3_94358 * 0.55) + 0.48)), Value(0.72), Value(0.07), ({ const Value t225537[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_94359, undefined, t225537, uint32_t(1)); }), Value(false)}; invoke(t225535, NM(349), SITE(140978), t225536, uint32_t(5)); }); });
if (less(({ const Value t225538[] = {K2_94354}; call(G.eve3_3904, undefined, t225538, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t225539 = get(K2_94354, NM(186), SITE(140979)); invoke(t225539, NM(35), SITE(140980), nullptr, uint32_t(0)); });
(void)({ const Value t225540 = get(K2_94354, NM(186), SITE(140981)); ({ const Value t225541[] = {({ const Value t225542 = P15_94357; ({ const Value t225543[] = {Value(0.0)}; invoke(t225542, NM(477), SITE(140982), t225543, uint32_t(1)); }); }), ({ const Value t225544 = P15_94357; ({ const Value t225545[] = {Value((-0.05))}; invoke(t225544, NM(560), SITE(140983), t225545, uint32_t(1)); }); })}; invoke(t225540, NM(187), SITE(140984), t225541, uint32_t(2)); }); });
(void)({ const Value t225546 = get(K2_94354, NM(186), SITE(140985)); ({ const Value t225547[] = {Value(1.0), Value(0.16)}; invoke(t225546, NM(188), SITE(140986), t225547, uint32_t(2)); }); });
(void)({ const Value t225548[] = {K2_94354, Value(0.0), Value(0.0), Value((5.0 * num(get(P15_94357, NM(302), SITE(140987))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.7 * num(({ const Value t225549[] = {K2_94354}; call(G.eve3_3904, undefined, t225549, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t225548, uint32_t(6)); });
(void)({ const Value t225550 = get(K2_94354, NM(186), SITE(140988)); invoke(t225550, NM(40), SITE(140989), nullptr, uint32_t(0)); });
{ double e_94362 = 0.0;
for (; (e_94362 < 4.0); (e_94362 = (e_94362 + 1.0))) {
{
double a2_94363 = ({ double t225553 = ({ Value t225552 = get(K2_94354, NM(502), SITE(140990)); (num(t225552) * (1.7 + (e_94362 * 0.3))); }); (t225553 + (e_94362 * 2.0)); });
(void)({ const Value t225554 = P15_94357; ({ const Value t225555[] = {Value((std::sin(a2_94363) * 1.1)), Value((2.1 + (0.3 * std::sin(((a2_94363 * 1.7) + e_94362))))), Value(0.03), ({ const Value t225556 = K2_94354; ({ const Value t225557[] = {listed({Value(250.0), Value(246.0), Value(220.0)}), Value((0.7 * num(({ const Value t225558[] = {K2_94354}; call(G.eve3_3904, undefined, t225558, uint32_t(1)); }))))}; invoke(t225556, NM(555), SITE(140991), t225557, uint32_t(2)); }); }), Value(false)}; invoke(t225554, NM(349), SITE(140992), t225555, uint32_t(5)); }); });
}
} }
}
}
if ((less(({ const Value t225559 = T6_94356; ({ const Value t225560[] = {Value(3.0)}; invoke(t225559, NM(61), SITE(140993), t225560, uint32_t(1)); }); }), Value(0.3), 0) && less(({ const Value t225561[] = {K2_94354}; call(G.hourOf_3893, undefined, t225561, uint32_t(1)); }), Value(5.0), 1))) {
(void)({ const Value t225562 = K2_94354; ({ const Value t225563[] = {Value((num(get(q2_94355, NM(103), SITE(140994))) - 0.3)), Value((num(get(q2_94355, NM(493), SITE(140995))) - 0.3)), ({ Obj* t225564 = object(3); copyInto(t225564, ({ const Value t225565 = K2_94354; ({ const Value t225566[] = {get(q2_94355, NM(495), SITE(140996))}; invoke(t225565, NM(631), SITE(140997), t225566, uint32_t(1)); }); })); t225564->put(NM(361), TX(530)); t225564->put(NM(370), Value(1.0)); Value{t225564}; })}; invoke(t225562, NM(505), SITE(140998), t225563, uint32_t(3)); }); });
}
return undefined;
}
// squiddry 126823
Value w15824(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94862 = c[0]; Value q2_94863 = c[1]; Value T6_94864 = c[2]; 
Value P15_94865 = ({ const Value t227130[] = {K2_94862, T6_94864}; call(G.at11_4051, undefined, t227130, uint32_t(2)); }); Value f3_94866 = ({ const Value t227131[] = {K2_94862}; call(G.near6_3171, undefined, t227131, uint32_t(1)); });
for (Walk t227132(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t227132.next();) { Value a2_94867 = t227132.now();
(void)({ const Value t227133 = P15_94865; ({ const Value t227134[] = {listed({listed({listed({a2_94867, Value(0.0)}), listed({a2_94867, Value(1.9)})})}), ({ const Value t227135[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_94866, undefined, t227135, uint32_t(1)); }), Value(1.4)}; invoke(t227133, NM(210), SITE(141946), t227134, uint32_t(3)); }); });
}
(void)({ const Value t227136 = P15_94865; ({ const Value t227137[] = {listed({listed({listed({Value((-3.1)), Value(1.8)}), listed({Value(3.1), Value(1.8)})}), listed({listed({Value((-3.1)), Value(1.1)}), listed({Value(3.1), Value(1.1)})})}), get(T6_94864, NM(190), SITE(141947)), Value(0.8)}; invoke(t227136, NM(210), SITE(141948), t227137, uint32_t(3)); }); });
{ double e_94868 = 0.0;
for (; (e_94868 < 26.0); (e_94868 = (e_94868 + 1.0))) {
{
double a2_94869 = ((-2.9) + (Jmod(e_94868, 13.0) * 0.47)); double y_94870 = ((e_94868 < 13.0) ? 1.8 : 1.1); double sw_94871 = (0.05 * std::sin(({ double t227139 = (num(get(K2_94862, NM(502), SITE(141949))) * 2.2); (t227139 + e_94868); })));
(void)({ const Value t227140 = P15_94865; ({ const Value t227141[] = {listed({listed({Value((a2_94869 - 0.1)), Value(y_94870)}), listed({Value((a2_94869 + 0.1)), Value(y_94870)}), listed({Value(((a2_94869 + 0.16) + sw_94871)), Value((y_94870 - 0.14))}), listed({Value(((a2_94869 + 0.07) + sw_94871)), Value((y_94870 - 0.42))}), listed({Value(((a2_94869 - 0.05) + sw_94871)), Value((y_94870 - 0.42))}), listed({Value(((a2_94869 - 0.14) + sw_94871)), Value((y_94870 - 0.14))})}), ({ const Value t227142[] = {listed({Value(232.0), Value(216.0), Value(190.0)})}; call(f3_94866, undefined, t227142, uint32_t(1)); }), Value(false)}; invoke(t227140, NM(562), SITE(141950), t227141, uint32_t(3)); }); });
}
} }
return undefined;
}
// species 128170
Value w15931(const Call& c) { (void)c;     Value r4_95333 = c[0]; 
return (less(r4_95333, Value(0.34), 0) ? listed({TX(2477), Value(5.0), Value(10.0)}) : (less(r4_95333, Value(0.66), 0) ? listed({TX(2388), Value(7.0), Value(13.0)}) : (less(r4_95333, Value(0.92), 0) ? listed({TX(2387), Value(11.0), Value(20.0)}) : listed({TX(2439), Value(5.0), Value(9.0)}))));
}
// breathe 128619
Value w15976(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95556 = c[0]; 
(void)({ const Value t228619 = self; ({ const Value t228620[] = {s2_95556, Value(function(w15977, "", 1, {self}, 2))}; invoke(t228619, NM(1936), SITE(142757), t228620, uint32_t(2)); }); });
return undefined;
}
// held3 130188
Value w16071(const Call& c) { (void)c;     Value l_95914 = c[0]; Value X_95915 = c[1]; Value D11_95916 = c[2]; Value side8_95917 = c[3]; 
return ({ const Value t229185 = l_95914; ({ const Value t229186[] = {Value(function(w16072, "", 1, {side8_95917, X_95915, D11_95916}, 2))}; invoke(t229185, NM(73), SITE(143253), t229186, uint32_t(1)); }); });
}
// mul2 130520
Value w16079(const Call& c) { (void)c;     Value c2_95943 = c[0]; Value k_95944 = c[1]; 
return listed({Value((num(element(c2_95943, 0.0)) * num(k_95944))), Value((num(element(c2_95943, 1.0)) * num(k_95944))), Value((num(element(c2_95943, 2.0)) * num(k_95944)))});
}
// mid4 130521
Value w16080(const Call& c) { Globals& G = *now_; (void)c;     Value a2_95945 = c[0]; Value b_95946 = c[1]; Value t_95947 = c[2]; 
return listed({({ const Value t229206[] = {element(a2_95945, 0.0), element(b_95946, 0.0), t_95947}; call(G.mix3_265, undefined, t229206, uint32_t(3)); }), ({ const Value t229207[] = {element(a2_95945, 1.0), element(b_95946, 1.0), t_95947}; call(G.mix3_265, undefined, t229207, uint32_t(3)); }), ({ const Value t229208[] = {element(a2_95945, 2.0), element(b_95946, 2.0), t_95947}; call(G.mix3_265, undefined, t229208, uint32_t(3)); })});
}
// e 130692
Value f16087(Value x_95962, Value u_95963, Value o_95964, double y_95965, Value a2_95956) { 
return ({ const Value t229218[] = {add(element(x_95962, 0.0), u_95963), add(element(x_95962, 1.0), o_95964), add(element(x_95962, 2.0), Value(y_95965))}; call(a2_95956, undefined, t229218, uint32_t(3)); });
}
// bar 132700
Value w16235(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_96886 = c[0]; Value y02_96887 = c[1]; Value d0_96888 = c[2]; Value X1_96889 = c[3]; Value y12_96890 = c[4]; Value d1_96891 = c[5]; Value w_96892 = c[6]; Value c2_96893 = c[7]; Value k_96894 = c[8]; 
(void)({ const Value t230469 = self; ({ const Value t230470[] = {listed({listed({X0_96886, y02_96887, d0_96888}), listed({X1_96889, y12_96890, d1_96891}), listed({X1_96889, add(y12_96890, w_96892), d1_96891}), listed({X0_96886, add(y02_96887, w_96892), d0_96888})}), c2_96893, k_96894}; invoke(t230469, NM(169), SITE(143982), t230470, uint32_t(3)); }); });
return undefined;
}
// turn 132949
Value w16264(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i0_97100 = c[0]; Value X_97101 = c[1]; Value d_97102 = c[2]; Value a2_97103 = c[3]; 
double u_97104 = std::cos(num(a2_97103)); double v_97105 = std::sin(num(a2_97103));
{ Value i_97106 = i0_97100;
for (; ({ Value t230882 = i_97106; less(t230882, lengthOf(get(self, NM(116), SITE(144197)), SITE(144198)), 0); }); (i_97106 = Value((num(i_97106) + 1.0)))) {
{
Value f3_97107 = ({ Value t230883 = get(self, NM(116), SITE(144199)); element(t230883, i_97106); });
(void)({ const Value t230886 = ({ const Value t230884 = get(f3_97107, NM(124), SITE(144200)); ({ const Value t230885[] = {Value(function(w16265, "", 1, {X_97101, Value(u_97104), d_97102, Value(v_97105)}, 2))}; invoke(t230884, NM(16), SITE(144201), t230885, uint32_t(1)); }); }); set(f3_97107, NM(124), t230886, SITE(144202)); t230886; });
(void)({ const Value t230891 = ({ const Value t230887 = global(NM(14), SITE(144203)); ({ Arr* t230888 = array(1); spread(t230888, ({ const Value t230889 = get(f3_97107, NM(124), SITE(144204)); ({ const Value t230890[] = {Value(function(w16266, "", 1, {}, 2))}; invoke(t230889, NM(16), SITE(144205), t230890, uint32_t(1)); }); })); const Value t230888r = invoke(t230887, NM(134), SITE(144206), t230888->a, uint32_t(t230888->n)); keep(t230888); t230888r; }); }); set(f3_97107, NM(550), t230891, SITE(144207)); t230891; });
}
} }
return undefined;
}
// horns 133231
Value w16287(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97313 = c[0]; Value d_97314 = c[1]; Value t231334 = c[2]; if (t231334.undef()) t231334 = Value(4.6); Value h4_97315 = t231334; Value t231335 = c[3]; if (t231335.undef()) t231335 = Value(2.0); Value n3_97316 = t231335; 
(void)({ const Value t231336 = self; ({ const Value t231337[] = {X_97313, d_97314}; invoke(t231336, NM(81), SITE(144388), t231337, uint32_t(2)); }); });
(void)({ const Value t231338 = self; ({ const Value t231339[] = {X_97313, d_97314, Value(0.0), h4_97315, Value(0.09), listed({Value(176.0), Value(148.0), Value(92.0)})}; invoke(t231338, NM(725), SITE(144389), t231339, uint32_t(6)); }); });
{ double i_97317 = 0.0;
for (; less(Value(i_97317), n3_97316, 0); (i_97317 = (i_97317 + 1.0))) {
{
double e_97318 = (truthy(double(i32(i_97317) & i32(1.0))) ? 1.0 : (-1.0)); double y_97319 = ({ double t231341 = (num(h4_97315) - 0.35); (t231341 - (i_97317 * 0.42)); });
(void)({ const Value t231342 = self; ({ const Value t231343[] = {listed({listed({X_97313, Value((y_97319 - 0.09)), d_97314}), listed({add(X_97313, Value((e_97318 * 0.75))), Value((y_97319 - 0.34)), Value((num(d_97314) - 0.35))}), listed({add(X_97313, Value((e_97318 * 0.75))), Value((y_97319 + 0.34)), Value((num(d_97314) - 0.35))}), listed({X_97313, Value((y_97319 + 0.09)), d_97314})}), listed({Value(128.0), Value(132.0), Value(130.0)})}; invoke(t231342, NM(169), SITE(144390), t231343, uint32_t(2)); }); });
(void)({ const Value t231344 = self; ({ const Value t231345[] = {add(X_97313, Value((e_97318 * 0.76))), Value(y_97319), Value(0.35), Value((num(d_97314) - 0.37)), listed({Value(104.0), Value(108.0), Value(106.0)})}; invoke(t231344, NM(349), SITE(144391), t231345, uint32_t(5)); }); });
if (truthy(get(self, NM(1849), SITE(144392)))) {
(void)({ const Value t231346 = self; ({ const Value t231347[] = {add(X_97313, Value((e_97318 * 0.77))), Value((num(d_97314) - 0.7)), Value((num(d_97314) - 0.02)), Value((y_97319 - 0.33)), Value((y_97319 + 0.33)), listed({Value(104.0), Value(108.0), Value(106.0)})}; invoke(t231346, NM(271), SITE(144393), t231347, uint32_t(6)); }); });
}
(void)({ const Value t231348 = self; ({ const Value t231349[] = {Value((num(add(X_97313, Value((e_97318 * 0.02)))) - 0.1)), add(add(X_97313, Value((e_97318 * 0.02))), Value(0.1)), Value((num(d_97314) - 0.1)), add(d_97314, Value(0.1)), Value((y_97319 - 0.14)), Value((y_97319 + 0.14)), listed({Value(84.0), Value(88.0), Value(88.0)})}; invoke(t231348, NM(476), SITE(144394), t231349, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 133489
Value w16321(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97463 = c.fn->held_()[0];  Value X_97537 = c[0]; Value i_97538 = c[1]; Value h4_97539 = c[2]; 
double n3_97540 = (3.0 + double(less(({ const Value t231744[] = {Value(8.0)}; call(h4_97539, undefined, t231744, uint32_t(1)); }), Value(0.45), 0)));
{ double e_97541 = 0.0;
for (; (e_97541 < n3_97540); (e_97541 = (e_97541 + 1.0))) {
{
Value c2_97542 = ({ const Value t231746[] = {(less(({ const Value t231747[] = {Value(e_97541)}; call(h4_97539, undefined, t231747, uint32_t(1)); }), Value(0.25), 0) ? listed({Value(122.0), Value(128.0), Value(104.0)}) : listed({Value(176.0), Value(160.0), Value(128.0)})), Value((0.84 + (0.26 * num(({ const Value t231748[] = {Value(e_97541), Value(1.0)}; call(h4_97539, undefined, t231748, uint32_t(2)); })))))}; call(G.dim10_4378, undefined, t231746, uint32_t(2)); }); double q2_97543 = (double(i32(e_97541) & i32(1.0)) * 0.33); double k_97544 = (0.1 * num(({ const Value t231749[] = {Value(e_97541), Value(2.0)}; call(h4_97539, undefined, t231749, uint32_t(2)); }))); double y_97545 = (e_97541 * 0.2);
if (!truthy(get(K2_97463, NM(1849), SITE(144567)))) {
{
(void)({ const Value t231750 = K2_97463; ({ const Value t231751[] = {listed({listed({add(add(X_97537, Value(q2_97543)), Value(0.04)), Value(y_97545), Value((0.03 + k_97544))}), listed({add(add(X_97537, Value(q2_97543)), Value(0.62)), Value(y_97545), Value((0.03 + k_97544))}), listed({add(add(X_97537, Value(q2_97543)), Value(0.6)), Value((y_97545 + 0.19)), Value((0.03 + k_97544))}), listed({add(add(X_97537, Value(q2_97543)), Value(0.06)), Value((y_97545 + 0.19)), Value((0.03 + k_97544))})}), ({ const Value t231752[] = {c2_97542, Value((0.8 + (0.16 * num(({ const Value t231753[] = {Value(e_97541), Value(3.0)}; call(h4_97539, undefined, t231753, uint32_t(2)); })))))}; call(G.dim10_4378, undefined, t231752, uint32_t(2)); })}; invoke(t231750, NM(169), SITE(144568), t231751, uint32_t(2)); }); });
continue;
}
}
(void)({ const Value t231754 = K2_97463; ({ const Value t231755[] = {listed({listed({add(add(X_97537, Value(q2_97543)), Value(0.05)), Value(y_97545), Value((0.04 + k_97544))}), listed({add(add(X_97537, Value(q2_97543)), Value(0.6)), Value(y_97545), Value((0.04 + k_97544))}), listed({add(add(X_97537, Value(q2_97543)), Value(0.66)), Value((y_97545 + 0.12)), Value((0.02 + k_97544))}), listed({add(X_97537, Value(q2_97543)), Value((y_97545 + 0.12)), Value((0.02 + k_97544))})}), ({ const Value t231756[] = {c2_97542, Value(0.8)}; call(G.dim10_4378, undefined, t231756, uint32_t(2)); })}; invoke(t231754, NM(169), SITE(144569), t231755, uint32_t(2)); }); });
(void)({ const Value t231757 = K2_97463; ({ const Value t231758[] = {listed({listed({add(X_97537, Value(q2_97543)), Value((y_97545 + 0.12)), Value((0.02 + k_97544))}), listed({add(add(X_97537, Value(q2_97543)), Value(0.66)), Value((y_97545 + 0.12)), Value((0.02 + k_97544))}), listed({add(add(X_97537, Value(q2_97543)), Value(0.58)), Value((y_97545 + 0.21)), Value((0.16 + k_97544))}), listed({add(add(X_97537, Value(q2_97543)), Value(0.08)), Value((y_97545 + 0.21)), Value((0.16 + k_97544))})}), c2_97542}; invoke(t231757, NM(169), SITE(144570), t231758, uint32_t(2)); }); });
(void)({ const Value t231759 = K2_97463; ({ const Value t231760[] = {add(X_97537, Value(q2_97543)), Value((0.03 + k_97544)), Value((0.5 + k_97544)), Value(y_97545), Value((y_97545 + 0.2)), ({ const Value t231761[] = {c2_97542, Value(0.7)}; call(G.dim10_4378, undefined, t231761, uint32_t(2)); })}; invoke(t231759, NM(271), SITE(144571), t231760, uint32_t(6)); }); });
if ((e_97541 == (n3_97540 - 1.0))) {
(void)({ const Value t231762 = K2_97463; ({ const Value t231763[] = {add(add(X_97537, Value(q2_97543)), Value(0.06)), add(add(X_97537, Value(q2_97543)), Value(0.6)), Value((0.14 + k_97544)), Value((0.5 + k_97544)), Value((y_97545 + 0.21)), Value((y_97545 + 0.19)), ({ const Value t231764[] = {c2_97542, Value(1.08)}; call(G.dim10_4378, undefined, t231764, uint32_t(2)); })}; invoke(t231762, NM(700), SITE(144572), t231763, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// cart 133538
Value w16330(const Call& c) { (void)c;   Box* MAKE_97474 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K2_97463 = c.fn->held_()[1]; const Value a2_97464 = c.fn->held_()[2]; const Value b_97465 = c.fn->held_()[3]; const Value g_97466 = c.fn->held_()[4]; const Value S44_97469 = c.fn->held_()[5];  Value A3_97583 = c[0]; Value B14_97584 = c[1]; 
(void)({ const Value t231820 = MAKE_97474->v; ({ const Value t231821[] = {A3_97583, B14_97584}; invoke(t231820, NM(1775), SITE(144583), t231821, uint32_t(2)); }); });
(void)f16309(A3_97583, B14_97584, 13.0, Value(function(w16331, "", 3, {B14_97584, K2_97463}, 2)), a2_97464, b_97465, g_97466, S44_97469);
return undefined;
}
// function 136102
Value w16523(const Call& c) { (void)c;     Value f3_98512 = c[0]; 
return add(get(f3_98512, NM(1788), SITE(146055)), Value(0.8));
}
// e 136398
Value f16591(Value v_98925, Value c2_98926, Value L5_98846, Value p_98916, double h4_98923, Value q2_98917) { 
Value f3_98927 = f16585(v_98925);
(void)({ const Value t234824 = L5_98846; ({ const Value t234825[] = {f16587(p_98916, f3_98927, h4_98923), f16587(p_98916, f3_98927, (-h4_98923)), f16587(q2_98917, f3_98927, (-h4_98923)), f16587(q2_98917, f3_98927, h4_98923), c2_98926, Value(3.0)}; invoke(t234824, NM(1749), SITE(146315), t234825, uint32_t(6)); }); });
return undefined;
}
// function 136443
Value w16601(const Call& c) { (void)c;   const Value f3_98994 = c.fn->held_()[0];  Value q2_98997 = c[0]; 
return Value((({ Value t234863 = get(f3_98994, NM(103), SITE(146336)); less(t234863, Value((num(get(q2_98997, NM(60), SITE(146337))) - 0.05)), 1); }) && ({ Value t234864 = get(f3_98994, NM(103), SITE(146338)); less(t234864, add(get(q2_98997, NM(129), SITE(146339)), Value(0.05)), 0); })));
}
// function 136548
Value w16637(const Call& c) { (void)c;   const Value o_99139 = c.fn->held_()[0];  Value f3_99147 = c[0]; 
return add(({ const Value t235089[] = {f3_99147}; call(o_99139, undefined, t235089, uint32_t(1)); }), Value(0.7));
}
// function 136814
Value w16699(const Call& c) { (void)c;     Value d_99420 = c[0]; 
return get(d_99420, NM(476), SITE(146883));
}
// plate6 137018
Value f16725(double w_99577, double h4_99578, Value t_99579, Value k_99580) { 
return Value(function(w16726, "", 1, {Value(w_99577), Value(h4_99578), t_99579}, 2));
}
// put 140786
Value w16897(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100143 = c[0]; Value col_100144 = c[1]; Value k_100145 = c[2]; Value t236843 = c[3]; if (t236843.undef()) t236843 = Value(0.0); Value w0_100146 = t236843; Value t236844 = c[4]; if (t236844.undef()) t236844 = Value(0.0); Value w1_100147 = t236844; Value t236845 = c[5]; if (t236845.undef()) t236845 = null; Value c2_100148 = t236845; Value t236846 = c[6]; if (t236846.undef()) t236846 = Value(0.0); Value s2_100149 = t236846; 
if (({ double t236847 = (num(add(get(self, NM(126), SITE(147914)), Value(1.0))) * 28.0); less(Value(t236847), get(get(self, NM(129), SITE(147915)), NM(3419), SITE(147916)), 1); })) {
{
Value b_100152 = ({ const Value t236848[] = {Value((num(get(get(self, NM(129), SITE(147917)), NM(3419), SITE(147918))) * 2.0))}; construct(global(NM(1905), SITE(147919)), t236848, uint32_t(1)); });
(void)({ const Value t236850 = ({ const Value t236849[] = {b_100152}; construct(global(NM(77), SITE(147920)), t236849, uint32_t(1)); }); ({ const Value t236851[] = {get(self, NM(125), SITE(147921))}; invoke(t236850, NM(76), SITE(147922), t236851, uint32_t(1)); }); });
(void)({ const Value t236852 = b_100152; set(self, NM(129), t236852, SITE(147923)); t236852; });
(void)({ const Value t236854 = ({ const Value t236853[] = {b_100152}; construct(global(NM(205), SITE(147924)), t236853, uint32_t(1)); }); set(self, NM(116), t236854, SITE(147925)); t236854; });
(void)({ const Value t236856 = ({ const Value t236855[] = {b_100152}; construct(global(NM(77), SITE(147926)), t236855, uint32_t(1)); }); set(self, NM(125), t236856, SITE(147927)); t236856; });
}
}
double i_100150 = (num(get(self, NM(126), SITE(147928))) * 7.0); double j_100151 = ((num(get(self, NM(126), SITE(147929))) * 28.0) + 12.0);
(void)({ Value t236858 = get(self, NM(116), SITE(147930)); ({ const Value t236857 = element(p_100143, 0.0); put(t236858, Value(i_100150), t236857); t236857; }); });
(void)({ Value t236860 = get(self, NM(116), SITE(147931)); ({ const Value t236859 = element(p_100143, 1.0); put(t236860, Value((i_100150 + 1.0)), t236859); t236859; }); });
(void)({ Value t236862 = get(self, NM(116), SITE(147932)); ({ const Value t236861 = element(p_100143, 2.0); put(t236862, Value((i_100150 + 2.0)), t236861); t236861; }); });
(void)({ Value t236865 = get(self, NM(125), SITE(147933)); ({ const Value t236864 = ({ const Value t236863[] = {element(col_100144, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t236863, uint32_t(3)); }); put(t236865, Value(j_100151), t236864); t236864; }); });
(void)({ Value t236868 = get(self, NM(125), SITE(147934)); ({ const Value t236867 = ({ const Value t236866[] = {element(col_100144, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t236866, uint32_t(3)); }); put(t236868, Value((j_100151 + 1.0)), t236867); t236867; }); });
(void)({ Value t236871 = get(self, NM(125), SITE(147935)); ({ const Value t236870 = ({ const Value t236869[] = {element(col_100144, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t236869, uint32_t(3)); }); put(t236871, Value((j_100151 + 2.0)), t236870); t236870; }); });
(void)({ const Value t236872 = k_100145; put(get(self, NM(125), SITE(147936)), Value((j_100151 + 3.0)), t236872); t236872; });
(void)({ const Value t236873 = w0_100146; put(get(self, NM(116), SITE(147937)), Value((i_100150 + 4.0)), t236873); t236873; });
(void)({ const Value t236874 = w1_100147; put(get(self, NM(116), SITE(147938)), Value((i_100150 + 5.0)), t236874); t236874; });
if (truthy(c2_100148)) {
{
(void)({ Value t236877 = get(self, NM(125), SITE(147939)); ({ const Value t236876 = ({ const Value t236875[] = {element(c2_100148, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t236875, uint32_t(3)); }); put(t236877, Value((j_100151 + 12.0)), t236876); t236876; }); });
(void)({ Value t236880 = get(self, NM(125), SITE(147940)); ({ const Value t236879 = ({ const Value t236878[] = {element(c2_100148, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t236878, uint32_t(3)); }); put(t236880, Value((j_100151 + 13.0)), t236879); t236879; }); });
(void)({ Value t236883 = get(self, NM(125), SITE(147941)); ({ const Value t236882 = ({ const Value t236881[] = {element(c2_100148, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t236881, uint32_t(3)); }); put(t236883, Value((j_100151 + 14.0)), t236882); t236882; }); });
(void)({ Value t236886 = get(self, NM(125), SITE(147942)); ({ const double t236885 = ((num(({ const Value t236884[] = {s2_100149, Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t236884, uint32_t(3)); })) * 255.0) + 0.5); put(t236886, Value((j_100151 + 15.0)), Value(t236885)); t236885; }); });
}
} else {
{
(void)({ Value t236893 = get(self, NM(125), SITE(147946)); ({ const double t236892 = ({ Value t236891 = get(self, NM(125), SITE(147945)); ({ const double t236890 = ({ Value t236889 = get(self, NM(125), SITE(147944)); ({ const double t236888 = ({ const double t236887 = 0.0; put(get(self, NM(125), SITE(147943)), Value((j_100151 + 15.0)), Value(t236887)); t236887; }); put(t236889, Value((j_100151 + 14.0)), Value(t236888)); t236888; }); }); put(t236891, Value((j_100151 + 13.0)), Value(t236890)); t236890; }); }); put(t236893, Value((j_100151 + 12.0)), Value(t236892)); t236892; }); });
}
}
({ const Value t236894 = self; const Value t236896 = get(t236894, NM(126), SITE(147947)); const double t236897 = (num(t236896) + 1.0); set(t236894, NM(126), Value(t236897), SITE(147948)); t236897; });
return undefined;
}
// made5 141845
double f17061(double s2_101016, Value w_100715) { 
Value m3_101017 = ({ const Value t238722 = w_100715; ({ const Value t238723[] = {Value(s2_101016)}; invoke(t238722, NM(93), SITE(149520), t238723, uint32_t(1)); }); });
return (equal(m3_101017, TX(46)) ? 2.0 : ((equal(m3_101017, TX(641)) || equal(m3_101017, TX(42))) ? 1.0 : 0.0));
}
// function 142498
Value w17172(const Call& c) { (void)c;     Value i_101699 = c[0]; 
return Value((equal(get(i_101699, NM(83), SITE(150651)), TX(492)) && !truthy(get(i_101699, NM(484), SITE(150652)))));
}
// sheet10 143263
Value w17259(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_102313 = c[0]; Value canvas2_102314 = c[1]; 
Value t_102315 = (less(lengthOf(l_102313, SITE(152273)), Value(1.0), 1) ? ({ const Value t241413 = l_102313; invoke(t241413, NM(224), SITE(152272), nullptr, uint32_t(0)); }) : null);
Value w_102316 = get(canvas2_102314, NM(29), SITE(152274)); Value h4_102317 = get(canvas2_102314, NM(42), SITE(152275));
if (((!truthy(t_102315) || !equal(get(t_102315, NM(3522), SITE(152276)), w_102316)) || !equal(get(t_102315, NM(3523), SITE(152277)), h4_102317))) {
{
if (truthy(t_102315)) {
(void)({ const Value t241414 = get(self, NM(522), SITE(152278)); ({ const Value t241415[] = {t_102315}; invoke(t241414, NM(1135), SITE(152279), t241415, uint32_t(1)); }); });
}
(void)(t_102315 = ({ const Value t241416 = get(self, NM(522), SITE(152280)); ({ const Value t241417[] = {w_102316, h4_102317, Value(false)}; invoke(t241416, NM(1434), SITE(152281), t241417, uint32_t(3)); }); }));
(void)({ const Value t241418 = w_102316; set(t_102315, NM(3522), t241418, SITE(152282)); t241418; });
(void)({ const Value t241419 = h4_102317; set(t_102315, NM(3523), t241419, SITE(152283)); t241419; });
}
}
(void)({ const Value t241420 = l_102313; ({ const Value t241421[] = {t_102315}; invoke(t241420, NM(2), SITE(152284), t241421, uint32_t(1)); }); });
(void)({ const Value t241422 = get(self, NM(522), SITE(152285)); ({ const Value t241423[] = {t_102315, canvas2_102314, Value(0.0), Value(0.0), Value(false)}; invoke(t241422, NM(204), SITE(152286), t241423, uint32_t(5)); }); });
return get(t_102315, NM(80), SITE(152287));
}
// rear 143704
Value w17304(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102523 = c[0]; Value lo_102524 = c[1]; Value hi_102525 = c[2]; Value both2_102526 = c[3]; 
if (truthy(({ const Value t242054 = both2_102526; !truthy(t242054) ? t242054 : get(get(self, NM(171), SITE(152899)), NM(2505), SITE(152900)); }))) {
{
const Value t242056 = listOf(({ const Value t242055[] = {d_102523}; call(G.span6_4744, undefined, t242055, uint32_t(1)); })); Value x02_102531 = element(t242056, 0.0); Value x12_102532 = element(t242056, 1.0);
for (Walk t242057(listed({Value(1.0), Value((-1.0))})); t242057.next();) { Value s2_102533 = t242057.now();
(void)({ const Value t242058 = get(get(self, NM(171), SITE(152901)), NM(2505), SITE(152902)); ({ const Value t242059[] = {made(SHAPE(2363), {(less(s2_102533, Value(0.0), 1) ? d_102523 : null), d_102523, Value(((num(s2_102533) * num(add(x02_102531, x12_102532))) / 2.0)), add(lo_102524, Value(((num(hi_102525) - num(lo_102524)) * 0.45))), Value((num(x12_102532) - num(x02_102531))), s2_102533, Value(true), Value(!!truthy(get(get(self, NM(171), SITE(152903)), NM(1055), SITE(152904))))})}; invoke(t242058, NM(2), SITE(152905), t242059, uint32_t(1)); }); });
}
}
}
Value B14_102527 = get(get(self, NM(171), SITE(152906)), NM(1499), SITE(152907)); Value p_102528 = ({ Value t242061 = ({ const Value t242060[] = {d_102523}; call(G.path3_4737, undefined, t242060, uint32_t(1)); }); element(t242061, (truthy(both2_102526) ? 1.0 : 0.0)); });
if (truthy(({ const bool t242062 = !truthy(B14_102527); t242062 ? Value(t242062) : get(B14_102527, NM(664), SITE(152908)); }))) {
{
(void)({ const Value t242063 = self; ({ const Value t242064[] = {p_102528, ({ const Value t242065 = get(self, NM(186), SITE(152909)); ({ const Value t242066[] = {Value(0.0), lo_102524, Value(0.0), hi_102525}; invoke(t242065, NM(301), SITE(152910), t242066, uint32_t(4)); }); }), (truthy(B14_102527) ? listed({listed({Value(0.0), listed({Value(66.0), Value(62.0), Value(56.0)})}), listed({Value(0.42), listed({Value(84.0), Value(78.0), Value(66.0)})}), listed({Value(0.44), listed({Value(196.0), Value(186.0), Value(158.0)})}), listed({Value(0.66), listed({Value(178.0), Value(168.0), Value(142.0)})}), listed({Value(0.8), listed({Value(92.0), Value(84.0), Value(70.0)})}), listed({Value(1.0), listed({Value(58.0), Value(52.0), Value(44.0)})})}) : listed({listed({Value(0.0), listed({Value(66.0), Value(72.0), Value(70.0)})}), listed({Value(0.4), listed({Value(104.0), Value(112.0), Value(108.0)})}), listed({Value(0.46), listed({Value(150.0), Value(160.0), Value(166.0)})}), listed({Value(1.0), listed({Value(172.0), Value(192.0), Value(210.0)})})}))}; invoke(t242063, NM(3549), SITE(152911), t242064, uint32_t(3)); }); });
return undefined;
}
}
Value g_102530 = ({ const Value t242067 = get(self, NM(186), SITE(152912)); ({ const Value t242068[] = {Value(0.0), lo_102524, Value(0.0), hi_102525}; invoke(t242067, NM(301), SITE(152913), t242068, uint32_t(4)); }); });
for (Walk t242069(listed({listed({Value(0.0), ({ const Value t242071 = get(B14_102527, NM(104), SITE(152914)); ({ const Value t242072[] = {Value(function(w17307, "", 1, {}, 2))}; invoke(t242071, NM(16), SITE(152915), t242072, uint32_t(1)); }); })}), listed({Value(0.38), get(B14_102527, NM(104), SITE(152916))}), listed({Value(0.44), ({ const Value t242073 = get(B14_102527, NM(104), SITE(152917)); ({ const Value t242074[] = {Value(function(w17308, "", 2, {B14_102527}, 2))}; invoke(t242073, NM(16), SITE(152918), t242074, uint32_t(1)); }); })}), listed({Value(0.46), get(B14_102527, NM(579), SITE(152919))}), listed({Value(1.0), get(B14_102527, NM(602), SITE(152920))})})); t242069.next();) { const Value t242070 = listOf(t242069.now()); Value t_102539 = element(t242070, 0.0); Value c2_102540 = element(t242070, 1.0);
(void)({ const Value t242075 = g_102530; ({ const Value t242076[] = {t_102539, f17305(c2_102540)}; invoke(t242075, NM(45), SITE(152921), t242076, uint32_t(2)); }); });
}
(void)({ const Value t242077 = g_102530; set(get(self, NM(186), SITE(152922)), NM(27), t242077, SITE(152923)); t242077; });
(void)({ const Value t242078 = get(self, NM(186), SITE(152924)); ({ const Value t242079[] = {p_102528}; invoke(t242078, NM(204), SITE(152925), t242079, uint32_t(1)); }); });
return undefined;
}
// quad 145114
Value w17352(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102696 = c[0]; Value n3_102697 = c[1]; Value col_102698 = c[2]; Value uv_102699 = c[3]; 
if (!truthy(({ const Value t242342 = global(NM(122), SITE(153084)); ({ const Value t242343[] = {element(n3_102697, 0.0)}; invoke(t242342, NM(785), SITE(153085), t242343, uint32_t(1)); }); }))) {
(void)(n3_102697 = listed({n3_102697, n3_102697, n3_102697, n3_102697}));
}

(void)({ const Value t242344 = self; ({ const Value t242345[] = {f17353(p_102696), f17353(n3_102697), col_102698, f17353(uv_102699)}; invoke(t242344, NM(3551), SITE(153086), t242345, uint32_t(4)); }); });
(void)({ const Value t242346 = self; ({ const Value t242347[] = {f17354(p_102696), f17354(n3_102697), col_102698, f17354(uv_102699)}; invoke(t242346, NM(3551), SITE(153087), t242347, uint32_t(4)); }); });
return undefined;
}
// function 145519
Value w17421(const Call& c) { (void)c;     Value o_102967 = c[0]; 
return made(SHAPE(2376), {get(get(o_102967, NM(495), SITE(153527)), NM(103), SITE(153528)), get(o_102967, NM(124), SITE(153529))});
}
// sh3 146131
Value w17490(const Call& c) { (void)c;     Value c2_103201 = c[0]; Value k_103202 = c[1]; 
return ({ const Value t243597 = c2_103201; ({ const Value t243598[] = {Value(function(w17491, "", 1, {k_103202}, 2))}; invoke(t243597, NM(16), SITE(154238), t243598, uint32_t(1)); }); });
}
// rooms 146432
Value w17530(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_103458 = get(get(self, NM(1502), SITE(154596)), NM(1305), SITE(154597)); Value w_103459 = get(self, NM(4), SITE(154598)); Value v_103460 = get(self, NM(1190), SITE(154599));
Box* n3_103461 = box(Value(0.0));

for (Walk t244075(get(self, NM(100), SITE(154600))); t244075.next();) { Value q2_103470 = t244075.now();
{
Value S44_103471 = ({ const Value t244076[] = {w_103459, q2_103470}; call(G.lockState_3597, undefined, t244076, uint32_t(2)); }); double jr_103472 = ((30.0 - num(({ const Value t244077[] = {({ const Value t244078 = w_103459; ({ const Value t244079[] = {get(q2_103470, NM(60), SITE(154601))}; invoke(t244078, NM(497), SITE(154602), t244079, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t244077, uint32_t(1)); }))) + 1.14); double jl_103473 = (-8.13);
{ Value i_103474 = get(q2_103470, NM(1711), SITE(154603));
for (; truthy(({ const double t244081 = num(i_103474); i_103474 = Value((t244081 - 1.0)); t244081; })); ) {
{
Value a2_103475 = add(({ Value t244082 = get(q2_103470, NM(1710), SITE(154604)); element(t244082, i_103474); }), Value(0.62)); double b_103476 = (num(({ Value t244083 = get(q2_103470, NM(1710), SITE(154605)); element(t244083, add(i_103474, Value(1.0))); })) - 0.62);
if (((b_103476 < (num(s2_103458) - 8.0)) || less(a2_103475, add(s2_103458, Value(700.0)), 1))) {
continue;
}
Value p_103477 = ({ Value t244084 = get(S44_103471, NM(124), SITE(154606)); element(t244084, i_103474); }); Value T6_103478 = (truthy(get(q2_103470, NM(271), SITE(154607))) ? ({ const Value t244085[] = {p_103477}; call(G.tone_3758, undefined, t244085, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double beat3_103479 = ((std::fabs(num(({ Value t244086 = get(S44_103471, NM(550), SITE(154610)); element(t244086, i_103474); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(get(self, NM(1502), SITE(154608)), NM(1286), SITE(154609))) * 7.0)))) : 0.0); double k_103480 = ((0.05 + (0.2 * (1.0 - num(p_103477)))) + (0.08 * beat3_103479)); Value P15_103481 = Value(function(w17532, "P15", 1, {Value(jl_103473), Value(jr_103472), self}, 2));
{ double x_103484 = Jmax(num(a2_103475), (num(s2_103458) - 10.0)); Value was_103485 = ({ const Value t244088[] = {Value(x_103484)}; call(P15_103481, undefined, t244088, uint32_t(1)); });
for (; (x_103484 < (b_103476 - 0.01)); ) {
{
(void)(x_103484 = Jmin(b_103476, (x_103484 + 12.0)));
Value to2_103486 = ({ const Value t244089[] = {Value(x_103484)}; call(P15_103481, undefined, t244089, uint32_t(1)); });
{ double e_103487 = 0.0;
for (; (e_103487 < 3.0); (e_103487 = (e_103487 + 1.0))) {
(void)({ Value t244093 = ({ Value t244091 = was_103485; element(t244091, e_103487); }); Value t244094 = element(to2_103486, e_103487); Value t244095 = element(to2_103486, (e_103487 + 1.0)); Value t244096 = ({ Value t244092 = was_103485; element(t244092, (e_103487 + 1.0)); }); f17531(t244093, t244094, t244095, t244096, T6_103478, ((e_103487 == 1.0) ? (k_103480 * 1.2) : k_103480), n3_103461, v_103460); });
} }
(void)(was_103485 = to2_103486);
}
} }
Value W9_103482 = ({ const Value t244097[] = {T6_103478, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.5)}; call(G.mixc14_4811, undefined, t244097, uint32_t(3)); });
{ double x_103488 = (std::floor((b_103476 / 6.0)) * 6.0);
for (; less(Value(x_103488), a2_103475, 1); (void)(x_103488 = (x_103488 - 6.0))) {
if (((({ double t244099 = (x_103488 - 1.9); less(Value(t244099), add(a2_103475, Value(0.4)), 1); }) && ((x_103488 + 1.9) < (b_103476 - 0.4))) && ({ double t244100 = x_103488; (t244100 > (num(s2_103458) - 8.0)); }))) {
(void)({ Value t244109 = ({ const Value t244101 = self; ({ const Value t244102[] = {Value((x_103488 - 1.9)), Value((-3.2)), Value(6.09)}; invoke(t244101, NM(81), SITE(154611), t244102, uint32_t(3)); }); }); Value t244110 = ({ const Value t244103 = self; ({ const Value t244104[] = {Value((x_103488 + 1.9)), Value((-3.2)), Value(6.09)}; invoke(t244103, NM(81), SITE(154612), t244104, uint32_t(3)); }); }); Value t244111 = ({ const Value t244105 = self; ({ const Value t244106[] = {Value((x_103488 + 1.9)), Value((-2.7)), Value(6.09)}; invoke(t244105, NM(81), SITE(154613), t244106, uint32_t(3)); }); }); f17531(t244109, t244110, t244111, ({ const Value t244107 = self; ({ const Value t244108[] = {Value((x_103488 - 1.9)), Value((-2.7)), Value(6.09)}; invoke(t244107, NM(81), SITE(154614), t244108, uint32_t(3)); }); }), W9_103482, 0.96, n3_103461, v_103460); });
}
} }
}
} }
}
}
return n3_103461->v;
}
// H7 147776
Value f17598(Value X_103957, Value w_103948) { 
return ({ const Value t245633 = w_103948; ({ const Value t245634[] = {X_103957}; invoke(t245633, NM(42), SITE(155916), t245634, uint32_t(1)); }); });
}
Value w17598(const Call& c) { (void)c; const Value w_103948 = c.fn->held_()[0]; return Value(f17598(c[0], w_103948)); }
// bare6 148135
Value f17640(double X_104240, Value shut3_104232) { 
return ({ const Value t246187 = shut3_104232; ({ const Value t246188[] = {Value(function(w17641, "", 1, {Value(X_104240)}, 2))}; invoke(t246187, NM(73), SITE(156432), t246188, uint32_t(1)); }); });
}
// add 150236
Value w17839(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_105344 = c[0]; Value w_105345 = c[1]; Value r4_105346 = c[2]; Value t249304 = c[3]; if (t249304.undef()) t249304 = Value(0.0); Value kind3_105347 = t249304; Value t249305 = c[4]; if (t249305.undef()) t249305 = Value(0.0); Value life_105348 = t249305; Value t249306 = c[5]; if (t249306.undef()) t249306 = Value(0.0); Value vu_105349 = t249306; Value t249307 = c[6]; if (t249307.undef()) t249307 = Value(0.0); Value vw_105350 = t249307; 
Value i_105351 = get(self, NM(126), SITE(159287));
if (({ Value t249308 = i_105351; less(t249308, Value(G.N5_4987), 3); })) {
{
if (less(r4_105346, Value(0.07), 0)) {
return undefined;
}
(void)(i_105351 = Value(std::floor(({ Value t249310 = ({ const Value t249309 = self; invoke(t249309, NM(1125), SITE(159288), nullptr, uint32_t(0)); }); (num(t249310) * G.N5_4987); }))));
}
} else {
({ const Value t249311 = self; const Value t249313 = get(t249311, NM(126), SITE(159289)); const double t249314 = (num(t249313) + 1.0); set(t249311, NM(126), Value(t249314), SITE(159290)); t249314; });
}
Value D11_105352 = get(self, NM(1074), SITE(159291)); double o_105353 = ({ Value t249315 = i_105351; (num(t249315) * G.S21_4988); });
(void)({ const Value t249316 = u_105344; put(D11_105352, Value(o_105353), t249316); t249316; });
(void)({ const Value t249317 = w_105345; put(D11_105352, Value((o_105353 + 1.0)), t249317); t249317; });
(void)({ const Value t249318 = r4_105346; put(D11_105352, Value((o_105353 + 2.0)), t249318); t249318; });
(void)({ const Value t249320 = ({ const Value t249319 = self; invoke(t249319, NM(1125), SITE(159292), nullptr, uint32_t(0)); }); put(D11_105352, Value((o_105353 + 3.0)), t249320); t249320; });
(void)({ const Value t249321 = vu_105349; put(D11_105352, Value((o_105353 + 4.0)), t249321); t249321; });
(void)({ const Value t249322 = vw_105350; put(D11_105352, Value((o_105353 + 5.0)), t249322); t249322; });
(void)({ const Value t249323 = life_105348; put(D11_105352, Value((o_105353 + 6.0)), t249323); t249323; });
(void)({ const Value t249324 = kind3_105347; put(D11_105352, Value((o_105353 + 7.0)), t249324); t249324; });
(void)({ Value t249326 = get(self, NM(456), SITE(159293)); ({ const double t249325 = (-999.0); put(t249326, Value((num(i_105351) * 4.0)), Value(t249325)); t249325; }); });
return undefined;
}
// function 150741
Value w17871(const Call& c) { (void)c;   const Value x_105656 = c.fn->held_()[0];  const Value t250031 = listOf(c[0]); Value e_105720 = element(t250031, 0.0); Value g_105721 = element(t250031, 1.0); Value i_105722 = c[1]; 
return (truthy(i_105722) ? ({ const Value t250032 = x_105656; ({ const Value t250033[] = {e_105720, g_105721}; invoke(t250032, NM(276), SITE(159836), t250033, uint32_t(2)); }); }) : ({ const Value t250034 = x_105656; ({ const Value t250035[] = {e_105720, g_105721}; invoke(t250034, NM(326), SITE(159837), t250035, uint32_t(2)); }); }));
}
// noise3 151008
Value w17881(const Call& c) { Globals& G = *now_; (void)c;     Value u_105734 = c[0]; Value s2_105735 = c[1]; 
double i_105736 = std::floor(num(u_105734)); double f3_105737 = (num(u_105734) - i_105736); Value a2_105738 = ({ const Value t250050[] = {add(Value((i_105736 * 7919.0)), s2_105735)}; call(G.grain_5003, undefined, t250050, uint32_t(1)); }); Value b_105739 = ({ const Value t250051[] = {add(Value(((i_105736 + 1.0) * 7919.0)), s2_105735)}; call(G.grain_5003, undefined, t250051, uint32_t(1)); });
return add(a2_105738, Value(((((num(b_105739) - num(a2_105738)) * f3_105737) * f3_105737) * (3.0 - (2.0 * f3_105737)))));
}
// smooth2 151236
Value w17902(const Call& c) { (void)c;     Value T6_105865 = c[0]; Value i_105866 = c[1]; Value f3_105867 = c[2]; 
double n3_105868 = (num(lengthOf(T6_105865, SITE(160012))) - 1.0); Value b_105869 = element(T6_105865, i_105866); Value c2_105870 = element(T6_105865, Jmin(n3_105868, num(add(i_105866, Value(1.0))))); Value a2_105871 = (truthy(i_105866) ? element(T6_105865, (num(i_105866) - 1.0)) : b_105869); Value d_105872 = element(T6_105865, Jmin(n3_105868, num(add(i_105866, Value(2.0)))));
return add(b_105869, Value(({ double t250245 = (0.5 * num(f3_105867)); (t250245 * ({ double t250244 = (num(c2_105870) - num(a2_105871)); (t250244 + (num(f3_105867) * ({ double t250243 = (({ double t250242 = ({ double t250241 = (2.0 * num(a2_105871)); (t250241 - (5.0 * num(b_105869))); }); (t250242 + (4.0 * num(c2_105870))); }) - num(d_105872)); (t250243 + (num(f3_105867) * (num(add(Value((3.0 * (num(b_105869) - num(c2_105870)))), d_105872)) - num(a2_105871)))); }))); })); })));
}
// shrug 151327
Value w17910(const Call& c) { Globals& G = *now_; (void)c;     Value o_105894 = c[0]; Value u_105895 = c[1]; 
double s2_105896 = ({ Value t250298 = ({ const Value t250296[] = {Value((num(u_105895) * 4.0))}; call(G.ease10_5017, undefined, t250296, uint32_t(1)); }); (num(t250298) * (1.0 - num(({ const Value t250297[] = {Value(((num(u_105895) * 4.0) - 4.4))}; call(G.ease10_5017, undefined, t250297, uint32_t(1)); })))); });
(void)({ const Value t250299[] = {o_105894, Value(G.STAND2_5034), Value((-2.0)), Value((6.0 - (10.0 * s2_105896))), TX(2299), TX(2299)}; call(G.pose3_5050, undefined, t250299, uint32_t(6)); });
{ double h4_105897 = 9.0;
for (; (h4_105897 < 13.0); (void)(h4_105897 = (h4_105897 + 2.0))) {
{
(void)({ double t250303 = h4_105897; ({ const Value t250302 = ({ const Value t250301[] = {element(o_105894, h4_105897), element(get(G.SPOTS_5048, NM(143), SITE(160013)), 0.0), Value(s2_105896)}; call(G.mix12_5016, undefined, t250301, uint32_t(3)); }); put(o_105894, Value(t250303), t250302); t250302; }); });
(void)({ double t250306 = (h4_105897 + 1.0); ({ const Value t250305 = ({ const Value t250304[] = {element(o_105894, (h4_105897 + 1.0)), Value((num(element(get(G.SPOTS_5048, NM(143), SITE(160014)), 1.0)) - 0.06)), Value(s2_105896)}; call(G.mix12_5016, undefined, t250304, uint32_t(3)); }); put(o_105894, Value(t250306), t250305); t250305; }); });
}
} }
(void)({ const double t250307 = (1.0 + s2_105896); put(o_105894, Value(13.0), Value(t250307)); t250307; });
return undefined;
}
// gap 151408
Value w17924(const Call& c) { Globals& G = *now_; (void)c;     Value o_105934 = c[0]; Value u_105935 = c[1]; 
double s2_105936 = (0.5 + ({ double t250393 = (0.5 * std::cos((num(u_105935) * 2.4))); (t250393 * (less(u_105935, Value(2.0), 0) ? 1.0 : 0.0)); }));
(void)({ const Value t250394[] = {o_105934, Value(G.STAND2_5034), Value((-2.0)), Value(0.0), TX(14028), TX(14028)}; call(G.pose3_5050, undefined, t250394, uint32_t(6)); });
(void)({ const double t250395 = 0.3; put(o_105934, Value(9.0), Value(t250395)); t250395; });
(void)({ const double t250396 = 0.32; put(o_105934, Value(11.0), Value(t250396)); t250396; });
(void)({ const double t250398 = (-num(({ const Value t250397[] = {Value(0.05), Value(0.18), Value(s2_105936)}; call(G.mix12_5016, undefined, t250397, uint32_t(3)); }))); put(o_105934, Value(13.0), Value(t250398)); t250398; });
return undefined;
}
// script 151504
Value w17935(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_105967 = c[0]; 
(void)({ const Value t250510 = q2_105967; set(self, NM(806), t250510, SITE(160041)); t250510; });
(void)({ const double t250511 = (-1.0); set(self, NM(152), Value(t250511), SITE(160042)); t250511; });
(void)({ const Value t250512 = self; invoke(t250512, NM(113), SITE(160043), nullptr, uint32_t(0)); });
return undefined;
}
// stuck 152552
Value w18003(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106306 = c[0]; 
return Value((((!!truthy(get(self, NM(2195), SITE(161092))) && less(get(get(self, NM(2195), SITE(161093)), NM(2163), SITE(161094)), Value(0.0), 1)) || less(get(t_106306, NM(2000), SITE(161095)), Value(0.0), 2)) || less(get(t_106306, NM(2007), SITE(161096)), Value(0.0), 2)));
}
// broken 152663
Value w18010(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106394 = c[0]; Value dt_106395 = c[1]; Value v_106396 = c[2]; 
Value g_106397 = get(self, NM(3448), SITE(161332)); Value x_106398 = get(self, NM(321), SITE(161333)); Value e_106399 = add(x_106398, get(get(self, NM(186), SITE(161334)), NM(2134), SITE(161335))); Value c2_106400 = get(self, NM(2195), SITE(161336));
if (truthy(get(self, NM(2058), SITE(161337)))) {
{
Value b_106402 = get(self, NM(2058), SITE(161338));
(void)({ const Value t252073 = b_106402; const Value t252075 = get(t252073, NM(174), SITE(161339)); const Value t252076 = add(t252075, dt_106395); set(t252073, NM(174), t252076, SITE(161340)); t252076; });
double s3_106403 = std::exp(({ double t252077 = (-num(get(b_106402, NM(174), SITE(161341)))); (t252077 * (equal(get(b_106402, NM(1221), SITE(161342)), Value(3.0)) ? 0.9 : 0.32)); }));
if ((s3_106403 > 0.04)) {
{ Value n3_106404 = ({ const Value t252079 = self; ({ const Value t252080[] = {Value(0.0), Value(((equal(get(b_106402, NM(1221), SITE(161343)), Value(3.0)) ? 12.0 : 34.0) * s3_106403)), dt_106395}; invoke(t252079, NM(669), SITE(161344), t252080, uint32_t(3)); }); });
for (; truthy(({ const double t252081 = num(n3_106404); n3_106404 = Value((t252081 - 1.0)); t252081; })); ) {
(void)({ const Value t252082 = self; ({ const Value t252083[] = {Value((less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 3.0 : 1.0)), add(e_106399, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t252085 = get(g_106397, NM(227), SITE(161345)); (num(t252085) * num(({ const Value t252084[] = {Value(0.3), Value(0.7)}; call(G.between4_4565, undefined, t252084, uint32_t(2)); }))); })), Value(({ double t252086 = (num(v_106396) * 0.8); (t252086 + (num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t252087[] = {Value(0.6), Value(1.8)}; call(G.between4_4565, undefined, t252087, uint32_t(2)); }), ({ const Value t252088[] = {Value(1.2), Value(2.6)}; call(G.between4_4565, undefined, t252088, uint32_t(2)); }), Value((0.8 + (s3_106403 * 0.5)))}; invoke(t252082, NM(1018), SITE(161346), t252083, uint32_t(7)); }); });
} }
}
if (((((equal(get(b_106402, NM(1221), SITE(161347)), Value(1.0)) && less(v_106396, Value(2.0), 1)) && less(get(b_106402, NM(174), SITE(161348)), Value(0.15), 1)) && less(get(b_106402, NM(174), SITE(161349)), Value(2.6), 0)) && ({ Value t252089 = call(G.rnd2_4563, undefined, nullptr, uint32_t(0)); less(t252089, Value(((16.0 * std::exp(((-num(get(b_106402, NM(174), SITE(161350)))) * 0.9))) * num(dt_106395))), 0); }))) {
(void)({ const Value t252090 = self; ({ const Value t252091[] = {get(G.BIT_4571, NM(3450), SITE(161351)), e_106399, Value(0.25), Value((num(v_106396) * num(({ const Value t252092[] = {Value(0.7), Value(1.0)}; call(G.between4_4565, undefined, t252092, uint32_t(2)); })))), ({ const Value t252093[] = {Value((-0.5)), Value(1.5)}; call(G.between4_4565, undefined, t252093, uint32_t(2)); }), ({ const Value t252094[] = {Value(0.02), Value(0.05)}; call(G.between4_4565, undefined, t252094, uint32_t(2)); }), Value(0.03)}; invoke(t252090, NM(3449), SITE(161352), t252091, uint32_t(7)); }); });
}
}
}
if ((less(get(self, NM(2418), SITE(161353)), Value(0.0), 1) && less(v_106396, Value(0.5), 1))) {
{
(void)({ const Value t252097 = ({ const Value t252095 = self; ({ const Value t252096[] = {get(self, NM(3757), SITE(161354)), e_106399, Value((0.35 + (0.5 * num(get(self, NM(2418), SITE(161355)))))), Value(1.0)}; invoke(t252095, NM(986), SITE(161356), t252096, uint32_t(4)); }); }); set(self, NM(3757), t252097, SITE(161357)); t252097; });
(void)({ const double t252099 = Jmax(0.0, ({ Value t252098 = get(self, NM(2418), SITE(161358)); (num(t252098) - (num(dt_106395) * 0.12)); })); set(self, NM(2418), Value(t252099), SITE(161359)); t252099; });
if ((less(get(self, NM(2418), SITE(161360)), Value(0.3), 1) && ({ Value t252100 = call(G.rnd2_4563, undefined, nullptr, uint32_t(0)); less(t252100, Value((num(dt_106395) * 20.0)), 0); }))) {
(void)({ const Value t252101 = self; ({ const Value t252102[] = {Value(3.0), Value((num(e_106399) - 0.5)), Value(0.1), Value((num(v_106396) * 0.5)), Value(0.5), Value(1.1), Value(0.7)}; invoke(t252101, NM(1018), SITE(161361), t252102, uint32_t(7)); }); });
}
}
}
if (truthy(get(self, NM(476), SITE(161362)))) {
{
Value b_106405 = get(self, NM(476), SITE(161363));
(void)({ const Value t252103 = b_106405; const Value t252105 = get(t252103, NM(174), SITE(161364)); const Value t252106 = add(t252105, dt_106395); set(t252103, NM(174), t252106, SITE(161365)); t252106; });
if ((((equal(get(b_106405, NM(1221), SITE(161366)), Value(2.0)) && !truthy(get(b_106405, NM(3769), SITE(161367)))) && less(get(b_106405, NM(174), SITE(161368)), Value(3.0), 0)) && less(v_106396, Value(1.5), 1))) {
{
double a2_106406 = (num(get(self, NM(502), SITE(161369))) * 26.0);
(void)({ const double t252107 = (0.06 + (0.1 * std::fabs(std::sin(a2_106406)))); set(b_106405, NM(8), Value(t252107), SITE(161370)); t252107; });
if ((std::sin(a2_106406) < 0.3)) {
{ Value n3_106407 = ({ const Value t252109 = self; ({ const Value t252110[] = {Value(1.0), Value(90.0), dt_106395}; invoke(t252109, NM(669), SITE(161371), t252110, uint32_t(3)); }); });
for (; truthy(({ const double t252111 = num(n3_106407); n3_106407 = Value((t252111 - 1.0)); t252111; })); ) {
(void)({ const Value t252112 = self; ({ const Value t252113[] = {add(x_106398, Value((num(get(self, NM(435), SITE(161372))) * 0.62))), Value(0.03), Value((num(v_106396) * num(({ const Value t252114[] = {Value(0.5), Value(0.9)}; call(G.between4_4565, undefined, t252114, uint32_t(2)); })))), ({ const Value t252115[] = {Value(0.5), Value(3.2)}; call(G.between4_4565, undefined, t252115, uint32_t(2)); }), ({ const Value t252116[] = {Value(0.2), Value(0.5)}; call(G.between4_4565, undefined, t252116, uint32_t(2)); })}; invoke(t252112, NM(3453), SITE(161373), t252113, uint32_t(5)); }); });
} }
}
(void)({ const Value t252119 = ({ const Value t252117 = self; ({ const Value t252118[] = {get(self, NM(163), SITE(161374)), add(x_106398, Value((num(get(self, NM(435), SITE(161375))) * 0.6))), Value(0.6), Value(2.0)}; invoke(t252117, NM(986), SITE(161376), t252118, uint32_t(4)); }); }); set(self, NM(163), t252119, SITE(161377)); t252119; });
}
} else {
(void)({ const double t252120 = 0.05; set(b_106405, NM(8), Value(t252120), SITE(161378)); t252120; });
}
}
}
if (less(get(self, NM(3744), SITE(161379)), Value(0.0), 1)) {
{
(void)({ const Value t252121 = self; const Value t252123 = get(t252121, NM(3744), SITE(161380)); const double t252124 = (num(t252123) - (num(dt_106395) * 0.5)); set(t252121, NM(3744), Value(t252124), SITE(161381)); t252124; });
{ Value n3_106408 = ({ const Value t252126 = self; ({ const Value t252127[] = {Value(2.0), Value((46.0 * Jmax(0.0, num(get(self, NM(3744), SITE(161382)))))), dt_106395}; invoke(t252126, NM(669), SITE(161383), t252127, uint32_t(3)); }); });
for (; truthy(({ const double t252128 = num(n3_106408); n3_106408 = Value((t252128 - 1.0)); t252128; })); ) {
(void)({ const Value t252129 = self; ({ const Value t252130[] = {Value((less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 5.0 : 2.0)), ({ Value t252132 = add(x_106398, Value(({ Value t252131 = get(self, NM(435), SITE(161384)); (num(t252131) * (equal(get(self, NM(2008), SITE(161385)), Value(1.0)) ? 0.95 : 0.72)); }))); add(t252132, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value(0.2), Value(({ double t252133 = (num(v_106396) * 0.7); (t252133 + (num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 1.6)); })), ({ const Value t252134[] = {Value(0.1), Value(0.9)}; call(G.between4_4565, undefined, t252134, uint32_t(2)); }), ({ const Value t252135[] = {Value(1.2), Value(2.2)}; call(G.between4_4565, undefined, t252135, uint32_t(2)); }), Value(1.1)}; invoke(t252129, NM(1018), SITE(161386), t252130, uint32_t(7)); }); });
} }
}
}
if (truthy(get(self, NM(2245), SITE(161387)))) {
{
Value b_106409 = get(self, NM(2245), SITE(161388));
(void)({ const Value t252136 = b_106409; const Value t252138 = get(t252136, NM(174), SITE(161389)); const Value t252139 = add(t252138, dt_106395); set(t252136, NM(174), t252139, SITE(161390)); t252139; });
if ((less(v_106396, Value(1.5), 1) && !truthy(c2_106400))) {
{
Value wx_106410 = add(x_106398, (truthy(get(b_106409, NM(81), SITE(161393))) ? get(g_106397, NM(149), SITE(161391)) : get(g_106397, NM(148), SITE(161392))));
{ Value n3_106411 = ({ const Value t252141 = self; ({ const Value t252142[] = {Value(2.0), Value((num(({ const Value t252143[] = {Value((num(v_106396) / 25.0))}; call(G.clamp19_5015, undefined, t252143, uint32_t(1)); })) * 70.0)), dt_106395}; invoke(t252141, NM(669), SITE(161394), t252142, uint32_t(3)); }); });
for (; truthy(({ const double t252144 = num(n3_106411); n3_106411 = Value((t252144 - 1.0)); t252144; })); ) {
(void)({ const Value t252145 = self; ({ const Value t252146[] = {Value((num(wx_106410) - 0.05)), Value(0.03), Value((num(v_106396) * num(({ const Value t252147[] = {Value(0.4), Value(0.85)}; call(G.between4_4565, undefined, t252147, uint32_t(2)); })))), ({ const Value t252148[] = {Value(0.4), Value(4.0)}; call(G.between4_4565, undefined, t252148, uint32_t(2)); }), ({ const Value t252149[] = {Value(0.2), Value(0.55)}; call(G.between4_4565, undefined, t252149, uint32_t(2)); })}; invoke(t252145, NM(3453), SITE(161395), t252146, uint32_t(5)); }); });
} }
if (({ Value t252151 = call(G.rnd2_4563, undefined, nullptr, uint32_t(0)); less(t252151, Value(((num(dt_106395) * num(({ const Value t252150[] = {Value((num(v_106396) / 15.0))}; call(G.clamp19_5015, undefined, t252150, uint32_t(1)); }))) * 3.0)), 0); })) {
(void)({ const Value t252152 = self; ({ const Value t252153[] = {get(G.BIT_4571, NM(1266), SITE(161396)), wx_106410, Value(0.3), Value((num(v_106396) * num(({ const Value t252154[] = {Value(0.4), Value(0.9)}; call(G.between4_4565, undefined, t252154, uint32_t(2)); })))), ({ const Value t252155[] = {Value(1.0), Value(4.0)}; call(G.between4_4565, undefined, t252155, uint32_t(2)); }), ({ const Value t252156[] = {Value(0.06), Value(0.26)}; call(G.between4_4565, undefined, t252156, uint32_t(2)); }), Value(0.045)}; invoke(t252152, NM(3449), SITE(161397), t252153, uint32_t(7)); }); });
}
{ Value n3_106412 = ({ const Value t252158 = self; ({ const Value t252159[] = {Value(3.0), Value(14.0), dt_106395}; invoke(t252158, NM(669), SITE(161398), t252159, uint32_t(3)); }); });
for (; truthy(({ const double t252160 = num(n3_106412); n3_106412 = Value((t252160 - 1.0)); t252160; })); ) {
(void)({ const Value t252161 = self; ({ const Value t252162[] = {Value(0.0), wx_106410, Value(0.08), Value((num(v_106396) * 0.5)), Value(0.4), Value(1.1), Value(0.8)}; invoke(t252161, NM(1018), SITE(161399), t252162, uint32_t(7)); }); });
} }
(void)({ const Value t252165 = ({ const Value t252163 = self; ({ const Value t252164[] = {get(self, NM(3756), SITE(161400)), wx_106410, Value(0.7), Value(2.0)}; invoke(t252163, NM(986), SITE(161401), t252164, uint32_t(4)); }); }); set(self, NM(3756), t252165, SITE(161402)); t252165; });
}
}
}
}
if (less(get(self, NM(3742), SITE(161403)), Value(0.0), 3)) {
{
(void)({ const Value t252166 = self; const Value t252168 = get(t252166, NM(3742), SITE(161404)); const Value t252169 = add(t252168, dt_106395); set(t252166, NM(3742), t252169, SITE(161405)); t252169; });
double s3_106413 = std::exp(((-num(get(self, NM(3742), SITE(161406)))) * 0.3));
if (((s3_106413 > 0.08) && less(get(t_106394, NM(2532), SITE(161407)), Value(0.0), 1))) {
{ Value n3_106414 = ({ const Value t252171 = self; ({ const Value t252172[] = {Value(6.0), Value((42.0 * s3_106413)), dt_106395}; invoke(t252171, NM(669), SITE(161408), t252172, uint32_t(3)); }); });
for (; truthy(({ const double t252173 = num(n3_106414); n3_106414 = Value((t252173 - 1.0)); t252173; })); ) {
(void)({ const Value t252174 = self; ({ const Value t252175[] = {Value(3.0), Value((1.6 + s3_106413)), Value(1.1), Value(1.3)}; invoke(t252174, NM(3766), SITE(161409), t252175, uint32_t(4)); }); });
} }
}
}
}
if (((less(get(t_106394, NM(2694), SITE(161410)), Value(114.0), 1) && !truthy(({ const Value t252176 = G.AIR_4; ({ const Value t252177[] = {get(self, NM(495), SITE(161411))}; invoke(t252176, NM(84), SITE(161412), t252177, uint32_t(1)); }); }))) && !truthy(c2_106400))) {
{ Value n3_106415 = ({ const Value t252179 = self; ({ const Value t252180[] = {Value(6.0), Value((10.0 + ((num(get(t_106394, NM(2694), SITE(161413))) - 114.0) * 2.0))), dt_106395}; invoke(t252179, NM(669), SITE(161414), t252180, uint32_t(3)); }); });
for (; truthy(({ const double t252181 = num(n3_106415); n3_106415 = Value((t252181 - 1.0)); t252181; })); ) {
(void)({ const Value t252182 = self; ({ const Value t252183[] = {Value(1.0), add(x_106398, (({ Value t252184 = get(get(self, NM(186), SITE(161418)), NM(2134), SITE(161419)); less(t252184, Value((num(get(self, NM(435), SITE(161420))) * 0.45)), 1); }) ? Value((num(get(g_106397, NM(166), SITE(161415))) - 0.35)) : get(get(self, NM(186), SITE(161416)), NM(2134), SITE(161417)))), Value((num(get(g_106397, NM(227), SITE(161421))) * 0.55)), add(v_106396, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.4))), ({ const Value t252185[] = {Value(1.5), Value(3.0)}; call(G.between4_4565, undefined, t252185, uint32_t(2)); }), Value(1.5), Value(0.8)}; invoke(t252182, NM(1018), SITE(161422), t252183, uint32_t(7)); }); });
} }
}
if (less(get(self, NM(1120), SITE(161423)), Value(0.0), 1)) {
{
(void)({ const Value t252186 = self; const Value t252188 = get(t252186, NM(1120), SITE(161424)); const double t252189 = (num(t252188) - (num(dt_106395) * 0.3)); set(t252186, NM(1120), Value(t252189), SITE(161425)); t252189; });
{ Value n3_106416 = ({ const Value t252191 = self; ({ const Value t252192[] = {Value(0.0), Value((30.0 * Jmax(0.0, num(get(self, NM(1120), SITE(161426)))))), dt_106395}; invoke(t252191, NM(669), SITE(161427), t252192, uint32_t(3)); }); });
for (; truthy(({ const double t252193 = num(n3_106416); n3_106416 = Value((t252193 - 1.0)); t252193; })); ) {
(void)({ const Value t252194 = self; ({ const Value t252195[] = {Value((less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 3.0)), add(e_106399, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(get(g_106397, NM(227), SITE(161428))) * 0.6)), Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t252196[] = {Value(1.5), Value(3.0)}; call(G.between4_4565, undefined, t252196, uint32_t(2)); }), Value(1.8), Value(1.0)}; invoke(t252194, NM(1018), SITE(161429), t252195, uint32_t(7)); }); });
} }
}
}
if (!truthy(get(self, NM(3753), SITE(161430)))) {
(void)({ const Value t252198 = ({ const Value t252197 = get(t_106394, NM(1318), SITE(161431)); truthy(t252197) ? t252197 : Value(0.0); }); set(self, NM(1431), t252198, SITE(161432)); t252198; });
}
double s2_106401 = ({ const double t252202 = ({ Value t252201 = ({ const Value t252199 = get(t_106394, NM(1318), SITE(161433)); truthy(t252199) ? t252199 : Value(0.0); }); Jmin(num(t252201), ({ Value t252200 = get(self, NM(1431), SITE(161434)); (num(t252200) * (1.0 - num(get(self, NM(3753), SITE(161435))))); })); }); set(self, NM(1318), Value(t252202), SITE(161436)); t252202; });
if ((s2_106401 > 0.02)) {
{
{ Value n3_106417 = ({ const Value t252204 = self; ({ const Value t252205[] = {Value(7.0), Value((8.0 + (34.0 * s2_106401))), dt_106395}; invoke(t252204, NM(669), SITE(161437), t252205, uint32_t(3)); }); });
for (; truthy(({ const double t252206 = num(n3_106417); n3_106417 = Value((t252206 - 1.0)); t252206; })); ) {
(void)({ const Value t252207 = self; ({ const Value t252208[] = {Value(2.0), add(e_106399, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * (0.3 + (0.7 * s2_106401))))), Value((num(get(g_106397, NM(227), SITE(161438))) * (0.5 + (0.4 * s2_106401)))), Value(({ double t252209 = (num(v_106396) * 0.6); (t252209 + (num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.4)); })), ({ const Value t252210[] = {Value(1.6), Value(3.2)}; call(G.between4_4565, undefined, t252210, uint32_t(2)); }), ({ const Value t252211[] = {Value(1.6), Value(3.0)}; call(G.between4_4565, undefined, t252211, uint32_t(2)); }), Value((0.7 + s2_106401))}; invoke(t252207, NM(1018), SITE(161439), t252208, uint32_t(7)); }); });
} }
if (((!truthy(get(self, NM(929), SITE(161440))) && less(v_106396, Value(0.5), 0)) && less(get(t_106394, NM(1912), SITE(161441)), Value(4.0), 3))) {
(void)({ const Value t252212 = self; ({ const Value t252213[] = {x_106398}; invoke(t252212, NM(3776), SITE(161442), t252213, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t252219 = ({ const bool t252214 = less(get(self, NM(3753), SITE(161443)), Value(0.9), 1); !t252214 ? Value(t252214) : get(self, NM(929), SITE(161444)); }); !truthy(t252219) ? t252219 : Value(less(({ const Value t252215 = self; const Value t252217 = get(t252215, NM(3752), SITE(161445)); const Value t252218 = add(t252217, dt_106395); set(t252215, NM(3752), t252218, SITE(161446)); t252218; }), Value(14.0), 0)); }))) {
{ Value n3_106418 = ({ const Value t252221 = self; ({ const Value t252222[] = {Value(7.0), Value((9.0 * std::exp(((-num(get(self, NM(3752), SITE(161447)))) / 4.5)))), dt_106395}; invoke(t252221, NM(669), SITE(161448), t252222, uint32_t(3)); }); });
for (; truthy(({ const double t252223 = num(n3_106418); n3_106418 = Value((t252223 - 1.0)); t252223; })); ) {
(void)({ const Value t252224 = self; ({ const Value t252225[] = {Value(1.0), add(e_106399, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(get(g_106397, NM(227), SITE(161449))) * 0.6)), Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.2)), ({ const Value t252226[] = {Value(0.8), Value(1.6)}; call(G.between4_4565, undefined, t252226, uint32_t(2)); }), Value(2.2), Value(0.9)}; invoke(t252224, NM(1018), SITE(161450), t252225, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// lost 154566
Value w18123(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_107390 = c[0]; 
(void)({ const Value t254734 = ({ const Value t254732 = ({ const Value t254731 = get(self, NM(2124), SITE(163750)); truthy(t254731) ? t254731 : Value(array()); }); ({ const Value t254733[] = {Value(function(w18124, "", 1, {now4_107390}, 2))}; invoke(t254732, NM(70), SITE(163751), t254733, uint32_t(1)); }); }); set(self, NM(2124), t254734, SITE(163752)); t254734; });
(void)({ const Value t254735 = get(self, NM(2124), SITE(163753)); ({ const Value t254736[] = {now4_107390}; invoke(t254735, NM(2), SITE(163754), t254736, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(2124), SITE(163755)), SITE(163756)), Value(2.0), 1)) {
(void)({ const Value t254737 = TX(14076); set(self, NM(2360), t254737, SITE(163757)); t254737; });
}
return undefined;
}
// paint 154769
Value w18150(const Call& c) { (void)c;     Value v_107517 = c[0]; 
return ({ const Value t255208 = v_107517; ({ const Value t255209[] = {Value(function(w18151, "", 2, {}, 2))}; invoke(t255208, NM(16), SITE(164264), t255209, uint32_t(1)); }); });
}
// function 155389
Value w18198(const Call& c) { (void)c;   const Value FIN_107818 = c.fn->held_()[0];  Value s2_107831 = c[0]; 
return Value(({ Value t256363 = element(s2_107831, 1.0); less(t256363, add(FIN_107818, Value(3.0)), 2); }));
}
// list 155683
Value w18235(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t256573 = get(G.D8_5145, NM(100), SITE(165640)); ({ const Value t256574[] = {Value(function(w18236, "", 1, {}, 2))}; invoke(t256573, NM(16), SITE(165641), t256574, uint32_t(1)); }); });
}
// function 155828
Value w18254(const Call& c) { (void)c;     Value c2_107953 = c[0]; 
return glue({TX(14136), ({ const Value t256690 = c2_107953; ({ const Value t256691[] = {Value(0.0)}; invoke(t256690, NM(513), SITE(165741), t256691, uint32_t(1)); }); }), TX(243)});
}
// settle5 155909
Value f18266(Box* land2_107976) { 
if (!truthy(land2_107976->v)) {
return undefined;
}
(void)({ const Value t256782[] = {get(land2_107976->v, NM(174), SITE(165860))}; call(global(NM(1327), SITE(165859)), undefined, t256782, uint32_t(1)); });
Value f3_107996 = get(land2_107976->v, NM(116), SITE(165861));
(void)(land2_107976->v = null);
(void)call(f3_107996, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w18266(const Call& c) { (void)c; Box* land2_107976 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f18266(land2_107976)); }
// cast 157921
Value w18435(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_108736 = c[0]; Value l_108737 = c[1]; 
(void)({ const Value t258858 = get(self, NM(126), SITE(167844)); ({ const Value t258859[] = {s2_108736, l_108737}; invoke(t258858, NM(234), SITE(167845), t258859, uint32_t(2)); }); });
return undefined;
}
// not 157952
Value w18441(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_108745 = c[0]; 
Value i_108746 = get(n3_108745, NM(2027), SITE(167874));
if ((looseEqual(i_108746, null) || !truthy(element(get(get(self, NM(60), SITE(167875)), NM(1508), SITE(167876)), i_108746)))) {
return glue({get(get(self, NM(549), SITE(167877)), NM(424), SITE(167878)), TX(14284)});
}
Value mine7_108747 = ({ const Value t258898[] = {({ const Value t258899[] = {get(get(get(self, NM(60), SITE(167879)), NM(846), SITE(167880)), NM(495), SITE(167881))}; call(G.bodyOf_127, undefined, t258899, uint32_t(1)); })}; call(G.mayRace_5266, undefined, t258898, uint32_t(1)); });
if (truthy(mine7_108747)) {
return mine7_108747;
}
return (truthy(({ const Value t258902[] = {({ const Value t258903[] = {i_108746}; call(G.bodyOf_127, undefined, t258903, uint32_t(1)); })}; call(G.mayRace_5266, undefined, t258902, uint32_t(1)); })) ? glue({({ const Value t258900 = get(self, NM(60), SITE(167882)); ({ const Value t258901[] = {i_108746}; invoke(t258900, NM(3936), SITE(167883), t258901, uint32_t(1)); }); }), TX(14285), get(get(self, NM(549), SITE(167884)), NM(424), SITE(167885)), TX(14286)}) : TX(2));
}
// function 159016
Value w18539(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value n3_109036 = c.fn->held_()[0];   
if (truthy(({ const Value t260266 = n3_109036; const double t260268 = num(get(t260266, NM(2248), SITE(169395))); const double t260269 = (t260268 + 1.0); set(t260266, NM(2248), Value(t260269), SITE(169396)); t260268; }))) {
return undefined;
}
(void)({ const Value t260270 = self; ({ const Value t260271[] = {Value(0.3)}; invoke(t260270, NM(3657), SITE(169397), t260271, uint32_t(1)); }); });
(void)({ const Value t260272 = self; ({ const Value t260273[] = {Value(0.35), Value(1.0), TX(14423), made(SHAPE(2563), {add(Value(0.5), ({ const Value t260274 = self; invoke(t260274, NM(1383), SITE(169398), nullptr, uint32_t(0)); }))})}; invoke(t260272, NM(3997), SITE(169399), t260273, uint32_t(4)); }); });
(void)({ const Value t260275 = self; ({ const Value t260276[] = {Value(0.75), Value(1.0), listed({TX(1236), TX(1672), TX(14409), TX(1236)}), made(SHAPE(2561), {Value(0.35)})}; invoke(t260275, NM(3997), SITE(169400), t260276, uint32_t(4)); }); });
return undefined;
}
// function 159125
Value w18547(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value pri_109065 = c.fn->held_()[0];  Value k_109083 = c[0]; 
return ({ const Value t260427 = self; ({ const Value t260428[] = {k_109083, pri_109065}; invoke(t260427, NM(1306), SITE(169514), t260428, uint32_t(2)); }); });
}
// function 159657
Value w18711(const Call& c) { (void)c;     Value e_109380 = c[0]; 
return Value((({ Value t261824 = ({ const Value t261821 = e_109380; ({ const Value t261822[] = {TX(34), TX(628), TX(3653), TX(2054)}; invoke(t261821, NM(81), SITE(170568), t261822, uint32_t(4)); }); }); (num(t261824) * num(({ Value t261823 = get(e_109380, NM(607), SITE(170569)); add(t261823, Value((0.3 * num(get(e_109380, NM(426), SITE(170570)))))); }))); }) * 0.8));
}
// function 159728
Value w18777(const Call& c) { (void)c;     Value e_109446 = c[0]; 
return Value(({ double t262354 = ({ double t262353 = ({ Value t262350 = ({ const Value t262348 = e_109446; ({ const Value t262349[] = {TX(2054), TX(179), TX(265)}; invoke(t262348, NM(81), SITE(170796), t262349, uint32_t(3)); }); }); (num(t262350) * num(get(e_109446, NM(607), SITE(170797)))); }); (t262353 * num(({ const Value t262351 = e_109446; ({ const Value t262352[] = {Value(345.0), Value(55.0)}; invoke(t262351, NM(678), SITE(170798), t262352, uint32_t(2)); }); }))); }); (t262354 * double(less(get(e_109446, NM(140), SITE(170799)), Value(1800.0), 0))); }));
}
// function 159903
Value w18890(const Call& c) { (void)c;     Value e_109567 = c[0]; 
return Value(({ double t262982 = ({ Value t262979 = ({ const Value t262975 = e_109567; ({ const Value t262976[] = {TX(24), TX(13078), TX(179)}; invoke(t262975, NM(81), SITE(171119), t262976, uint32_t(3)); }); }); (num(t262979) * (truthy(({ const Value t262977 = e_109567; ({ const Value t262978[] = {TX(1949)}; invoke(t262977, NM(81), SITE(171120), t262978, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t262982 * num(({ Value t262981 = ({ Value t262980 = get(e_109567, NM(4063), SITE(171121)); add(t262980, Value((num(get(e_109567, NM(426), SITE(171122))) * 1.4))); }); add(t262981, Value((0.3 * num(get(e_109567, NM(576), SITE(171123)))))); }))); }));
}
// function 159972
Value w18955(const Call& c) { Globals& G = *now_; (void)c;     Value e_109632 = c[0]; 
return Value(({ double t263420 = ({ double t263418 = ({ double t263415 = ({ Value t263413 = ({ const Value t263409 = e_109632; ({ const Value t263410[] = {Value(196.0), Value(280.0)}; invoke(t263409, NM(678), SITE(171365), t263410, uint32_t(2)); }); }); (num(t263413) * (0.5 + (0.5 * num(({ const Value t263411 = e_109632; ({ const Value t263412[] = {Value(51.0)}; invoke(t263411, NM(96), SITE(171366), t263412, uint32_t(1)); }); }))))); }); (t263415 * num(({ Value t263414 = get(e_109632, NM(426), SITE(171367)); add(t263414, get(e_109632, NM(607), SITE(171368))); }))); }); (t263418 * num(({ const Value t263416 = e_109632; ({ const Value t263417[] = {TX(265), TX(179), TX(14434), TX(14438), TX(492)}; invoke(t263416, NM(81), SITE(171369), t263417, uint32_t(5)); }); }))); }); (t263420 * num(({ const Value t263419[] = {get(e_109632, NM(490), SITE(171370)), Value(9.0), Value(14.0)}; call(G.up4_5346, undefined, t263419, uint32_t(3)); }))); }));
}
// function 159977
Value w18972(const Call& c) { Globals& G = *now_; (void)c;     Value e_109649 = c[0]; 
return Value(({ double t263544 = ({ double t263542 = ({ Value t263539 = ({ Value t263536 = ({ Value t263534 = get(e_109649, NM(607), SITE(171431)); add(t263534, Value((0.8 * num(get(e_109649, NM(426), SITE(171432)))))); }); add(t263536, Value((truthy(({ const Value t263535 = get(e_109649, NM(1441), SITE(171434)); truthy(t263535) ? t263535 : Value(less(get(e_109649, NM(489), SITE(171435)), Value(0.1), 1)); })) ? (0.5 * num(get(e_109649, NM(576), SITE(171433)))) : 0.0))); }); (num(t263539) * num(({ const Value t263537 = e_109649; ({ const Value t263538[] = {Value(125.0), Value(205.0), Value(10.0)}; invoke(t263537, NM(678), SITE(171436), t263538, uint32_t(3)); }); }))); }); (t263542 * num(({ const Value t263540 = e_109649; ({ const Value t263541[] = {TX(3653)}; invoke(t263540, NM(81), SITE(171437), t263541, uint32_t(1)); }); }))); }); (t263544 * num(({ const Value t263543[] = {get(e_109649, NM(490), SITE(171438)), Value(9.0), Value(15.0)}; call(G.up4_5346, undefined, t263543, uint32_t(3)); }))); }));
}
// function 160229
Value w19011(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_109772 = c[0]; 
return Value(!truthy(({ const Value t264085 = get(self, NM(1015), SITE(171907)); ({ const Value t264086[] = {Value(function(w19012, "", 1, {g_109772}, 2))}; invoke(t264085, NM(73), SITE(171908), t264086, uint32_t(1)); }); })));
}
// cools 160471
Value w19045(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_109907 = c[0]; Value dt_109908 = c[1]; 
Value t_109909 = get(self, NM(174), SITE(172312));
if (truthy(get(o_109907, NM(2532), SITE(172313)))) {
{
(void)({ const double t264505 = Jmin(1.0, num(({ Value t264504 = ({ const Value t264503 = get(self, NM(457), SITE(172314)); truthy(t264503) ? t264503 : Value(0.0); }); add(t264504, Value((num(dt_109908) / 90.0))); }))); set(self, NM(457), Value(t264505), SITE(172315)); t264505; });
(void)({ const Value t264508 = ({ Value t264507 = add(t_109909, Value(7.0)); add(t264507, Value((6.0 * num(({ const Value t264506 = self; invoke(t264506, NM(1383), SITE(172316), nullptr, uint32_t(0)); }))))); }); set(self, NM(4092), t264508, SITE(172317)); t264508; });
return undefined;
}
}
if (!less(get(self, NM(457), SITE(172318)), Value(0.0), 1)) {
return undefined;
}
(void)({ const double t264510 = Jmax(0.0, ({ Value t264509 = get(self, NM(457), SITE(172319)); (num(t264509) - (num(dt_109908) / 190.0)); })); set(self, NM(457), Value(t264510), SITE(172320)); t264510; });
if (((less(get(self, NM(780), SITE(172321)), Value(2.0), 0) || less(get(self, NM(457), SITE(172322)), Value(0.12), 0)) || less(t_109909, ({ const Value t264511 = get(self, NM(4092), SITE(172323)); !t264511.none() ? t264511 : Value(0.0); }), 0))) {
return undefined;
}
Value k_109910 = ({ Value t264514 = ({ const Value t264512 = self; ({ const Value t264513[] = {TX(14496)}; invoke(t264512, NM(4088), SITE(172324), t264513, uint32_t(1)); }); }); element(t264514, (less(get(self, NM(457), SITE(172325)), Value(0.6), 1) ? 0.0 : 1.0)); });
(void)({ const Value t264518 = ({ Value t264517 = add(t_109909, Value(15.0)); add(t264517, Value(({ double t264516 = (30.0 * (1.0 - num(get(self, NM(457), SITE(172326))))); (t264516 * num(add(Value(1.0), ({ const Value t264515 = self; invoke(t264515, NM(1383), SITE(172327), nullptr, uint32_t(0)); })))); }))); }); set(self, NM(4092), t264518, SITE(172328)); t264518; });
if (truthy(k_109910)) {
{
(void)({ Value t264520; t264520 = ({ const Value t264521 = get(self, NM(171), SITE(172329)); const Value t264522 = get(t264521, NM(4022), SITE(172330)); if (t264522.none()) goto L264519; ({ const Value t264523[] = {k_109910, Value(((-39.0) - (6.0 * (1.0 - num(get(self, NM(457), SITE(172331)))))))}; call(t264522, t264521, t264523, uint32_t(2)); }); }); L264519: t264520; });
(void)({ Value t264525; t264525 = ({ const Value t264526 = self; const Value t264527 = get(t264526, NM(2089), SITE(172332)); if (t264527.none()) goto L264524; ({ const Value t264528[] = {made(SHAPE(2599), {t_109909, k_109910})}; call(t264527, t264526, t264528, uint32_t(1)); }); }); L264524: t264525; });
}
}
return undefined;
}
// function 161116
Value w19113(const Call& c) { (void)c;   const Value g_110169 = c.fn->held_()[0]; const Value s2_110168 = c.fn->held_()[1];   
{ try {
(void)({ const Value t265553 = g_110169; invoke(t265553, NM(3883), SITE(173305), nullptr, uint32_t(0)); });
(void)({ const Value t265554 = s2_110168; invoke(t265554, NM(3883), SITE(173306), nullptr, uint32_t(0)); });
}
 catch (Thrown& t265552) { (void)t265552; 
} }
return undefined;
}
// keep 162017
Value w19201(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_110556 = Value(object()); Value h4_110557 = Value(object()); Value now4_110558 = ({ const Value t266799 = global(NM(768), SITE(174531)); invoke(t266799, NM(219), SITE(174532), nullptr, uint32_t(0)); });
for (Walk t266800(({ const Value t266802 = global(NM(50), SITE(174533)); ({ const Value t266803[] = {get(self, NM(3015), SITE(174534))}; invoke(t266802, NM(71), SITE(174535), t266803, uint32_t(1)); }); })); t266800.next();) { const Value t266801 = listOf(t266800.now()); Value k_110559 = element(t266801, 0.0); Value l_110560 = element(t266801, 1.0);
if (truthy(({ const bool t266806 = !truthy(({ const Value t266804 = regex(TX(14545), ""); ({ const Value t266805[] = {k_110559}; invoke(t266804, NM(72), SITE(174536), t266805, uint32_t(1)); }); })); !t266806 ? Value(t266806) : lengthOf(l_110560, SITE(174537)); }))) {
(void)({ const Value t266811 = ({ const Value t266809 = ({ const Value t266807 = l_110560; ({ const Value t266808[] = {Value(function(w19202, "", 1, {}, 2))}; invoke(t266807, NM(16), SITE(174538), t266808, uint32_t(1)); }); }); ({ const Value t266810[] = {TX(67)}; invoke(t266809, NM(17), SITE(174539), t266810, uint32_t(1)); }); }); put(p_110556, k_110559, t266811); t266811; });
}
}
for (Walk t266812(({ const Value t266814 = global(NM(50), SITE(174540)); ({ const Value t266815[] = {get(self, NM(2116), SITE(174541))}; invoke(t266814, NM(71), SITE(174542), t266815, uint32_t(1)); }); })); t266812.next();) { const Value t266813 = listOf(t266812.now()); Value id_110562 = element(t266813, 0.0); Value t_110563 = element(t266813, 1.0);
if (({ double t266816 = (num(now4_110558) - num(t_110563)); (t266816 < G.AGAIN3_5397); })) {
(void)({ const Value t266817 = t_110563; put(h4_110557, id_110562, t266817); t266817; });
}
}
(void)({ const Value t266818 = G.store4_5146; ({ const Value t266819[] = {TX(14543), made(SHAPE(1803), {p_110556, h4_110557})}; invoke(t266818, NM(76), SITE(174543), t266819, uint32_t(2)); }); });
return undefined;
}
// function 162191
Value w19244(const Call& c) { (void)c;   const Value news2_110661 = c.fn->held_()[0];  Value q2_110676 = c[0]; 
return listed({q2_110676, ({ const Value t267172[] = {q2_110676}; call(news2_110661, undefined, t267172, uint32_t(1)); })});
}
// function 162191
Value w19245(const Call& c) { (void)c;     Value q2_110677 = c[0]; 
return Value(less(element(q2_110677, 1.0), Value(0.0), 1));
}
// function 162362
Value w19303(const Call& c) { (void)c;     Value a2_110820 = c[0]; Value b_110821 = c[1]; 
return add(a2_110820, b_110821);
}
// four3 163610
Value w19387(const Call& c) { (void)c;     Value c2_111330 = c[0]; Value a2_111331 = c[1]; Value p_111332 = c[2]; Value b_111333 = c[3]; Value q2_111334 = c[4]; Value g_111335 = c[5]; Value r4_111336 = c[6]; Value h4_111337 = c[7]; Value s2_111338 = c[8]; 
double u_111339 = ({ double t269164 = ({ double t269162 = (num(b_111333) - num(a2_111331)); (t269162 * (num(r4_111336) - num(p_111332))); }); (t269164 - ({ double t269163 = (num(g_111335) - num(a2_111331)); (t269163 * (num(q2_111334) - num(p_111332))); })); }); double v_111340 = ({ double t269167 = ({ double t269165 = (num(g_111335) - num(a2_111331)); (t269165 * (num(s2_111338) - num(p_111332))); }); (t269167 - ({ double t269166 = (num(h4_111337) - num(a2_111331)); (t269166 * (num(r4_111336) - num(p_111332))); })); });
if (((u_111339 + v_111340) > 0.0)) {
{
if ((equal(get(c2_111330, NM(522), SITE(176454)), Value(true)) && ((u_111339 * v_111340) >= 0.0))) {
return ({ const Value t269168 = c2_111330; ({ const Value t269169[] = {a2_111331, p_111332, b_111333, q2_111334, g_111335, r4_111336, h4_111337, s2_111338}; invoke(t269168, NM(4166), SITE(176455), t269169, uint32_t(8)); }); });
}
(void)({ const Value t269170 = c2_111330; ({ const Value t269171[] = {a2_111331, p_111332}; invoke(t269170, NM(326), SITE(176456), t269171, uint32_t(2)); }); });
(void)({ const Value t269172 = c2_111330; ({ const Value t269173[] = {b_111333, q2_111334}; invoke(t269172, NM(276), SITE(176457), t269173, uint32_t(2)); }); });
(void)({ const Value t269174 = c2_111330; ({ const Value t269175[] = {g_111335, r4_111336}; invoke(t269174, NM(276), SITE(176458), t269175, uint32_t(2)); }); });
(void)({ const Value t269176 = c2_111330; ({ const Value t269177[] = {h4_111337, s2_111338}; invoke(t269176, NM(276), SITE(176459), t269177, uint32_t(2)); }); });
}
} else {
{
if ((equal(get(c2_111330, NM(522), SITE(176460)), Value(true)) && ((u_111339 * v_111340) >= 0.0))) {
return ({ const Value t269178 = c2_111330; ({ const Value t269179[] = {a2_111331, p_111332, h4_111337, s2_111338, g_111335, r4_111336, b_111333, q2_111334}; invoke(t269178, NM(4166), SITE(176461), t269179, uint32_t(8)); }); });
}
(void)({ const Value t269180 = c2_111330; ({ const Value t269181[] = {a2_111331, p_111332}; invoke(t269180, NM(326), SITE(176462), t269181, uint32_t(2)); }); });
(void)({ const Value t269182 = c2_111330; ({ const Value t269183[] = {h4_111337, s2_111338}; invoke(t269182, NM(276), SITE(176463), t269183, uint32_t(2)); }); });
(void)({ const Value t269184 = c2_111330; ({ const Value t269185[] = {g_111335, r4_111336}; invoke(t269184, NM(276), SITE(176464), t269185, uint32_t(2)); }); });
(void)({ const Value t269186 = c2_111330; ({ const Value t269187[] = {b_111333, q2_111334}; invoke(t269186, NM(276), SITE(176465), t269187, uint32_t(2)); }); });
}
}
(void)({ const Value t269188 = c2_111330; invoke(t269188, NM(277), SITE(176466), nullptr, uint32_t(0)); });
return undefined;
}
// slow 163823
Value w19420(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_111406 = c[0]; Value i_111407 = c[1]; 
Value h4_111408 = get(self, NM(501), SITE(176747)); Value dry6_111409 = get(self, NM(628), SITE(176748));
return ({ const Value t269495[] = {g_111406, get(self, NM(640), SITE(176749)), made(SHAPE(2680), {i_111407, (truthy(dry6_111409) ? null : Value(function(w19421, "", 1, {self}, 2))), (truthy(dry6_111409) ? Value(0.0) : ({ const Value t269496 = get(h4_111408, NM(578), SITE(176750)); truthy(t269496) ? t269496 : Value(0.0); })), (truthy(dry6_111409) ? Value(0.0) : ({ const Value t269497 = get(h4_111408, NM(2017), SITE(176751)); truthy(t269497) ? t269497 : Value(0.0); }))})}; call(G.slowed_8184, undefined, t269495, uint32_t(3)); });
}
// function 163986
Value w19438(const Call& c) { (void)c;   const Value q__111572 = c.fn->held_()[0];  Value p_111581 = c[0]; 
return ({ const Value t269952 = p_111581; ({ const Value t269953[] = {q__111572}; invoke(t269952, NM(16), SITE(177150), t269953, uint32_t(1)); }); });
}
// function 164198
Value w19469(const Call& c) { (void)c;     Value v_111772 = c[0]; 
return Value((num(v_111772) * 255.0));
}
// X 164348
Value f19490(Value q2_111916, Value box11_111897, Value K2_111895, Value s2_111899, Value k_111894) { 
return ({ Value t270574 = ({ Value t270573 = get(box11_111897, NM(7), SITE(177671)); add(t270573, Value(({ Value t270572 = get(box11_111897, NM(4), SITE(177672)); (num(t270572) * num(get(K2_111895, NM(81), SITE(177673)))); }))); }); add(t270574, Value(((num(q2_111916) - num(s2_111899)) * num(k_111894)))); });
}
// ink2 164348
Value f19491(Value q2_111917, Value L5_111900, Value K2_111895) { Globals& G = *now_; 
return ({ const Value t270575[] = {({ const Value t270576[] = {({ const Value t270577 = L5_111900; ({ const Value t270578[] = {q2_111917}; invoke(t270577, NM(193), SITE(177674), t270578, uint32_t(1)); }); }), q2_111917, Value((0.4 * num(get(K2_111895, NM(66), SITE(177675)))))}; call(G.mixc3_2555, undefined, t270576, uint32_t(3)); })}; call(G.css2_2554, undefined, t270575, uint32_t(1)); });
}
Value w19491(const Call& c) { (void)c; const Value L5_111900 = c.fn->held_()[0]; const Value K2_111895 = c.fn->held_()[1]; return Value(f19491(c[0], L5_111900, K2_111895)); }
// feel 165566
Value w19589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112333 = c[0]; Value dt_112334 = c[1]; Value pedal2_112335 = c[2]; Value brakes2_112336 = c[3]; 
double f3_112337 = Jmin(1.0, (num(dt_112334) * 7.0));
if ((({ Value t271646 = get(self, NM(1305), SITE(178737)); equal(t271646, ({ 0.0; undefined; })); }) || less(dt_112334, Value(0.5), 1))) {
{
(void)({ const Value t271647 = v_112333; set(self, NM(1305), t271647, SITE(178738)); t271647; });
(void)({ const Value t271648 = pedal2_112335; set(self, NM(4184), t271648, SITE(178739)); t271648; });
(void)({ const double t271649 = 0.0; set(self, NM(735), Value(t271649), SITE(178740)); t271649; });
return undefined;
}
}
(void)({ const Value t271650 = self; const Value t271652 = get(t271650, NM(60), SITE(178741)); const Value t271653 = add(t271652, Value((({ Value t271655 = ({ const Value t271654[] = {Value(((num(v_112333) - num(get(self, NM(1305), SITE(178742)))) / num(dt_112334))), Value((-9.0)), Value(9.0)}; call(G.clamp29_5479, undefined, t271654, uint32_t(3)); }); (num(t271655) - num(get(self, NM(60), SITE(178743)))); }) * f3_112337))); set(t271650, NM(60), t271653, SITE(178744)); t271653; });
(void)({ const Value t271656 = self; const Value t271658 = get(t271656, NM(4184), SITE(178745)); const Value t271659 = add(t271658, Value(((num(pedal2_112335) - num(get(self, NM(4184), SITE(178746)))) * f3_112337))); set(t271656, NM(4184), t271659, SITE(178747)); t271659; });
(void)({ const Value t271660 = v_112333; set(self, NM(1305), t271660, SITE(178748)); t271660; });
(void)({ const Value t271661 = (less(brakes2_112336, Value(0.005), 1) ? Value(0.0) : add(get(self, NM(735), SITE(178749)), dt_112334)); set(self, NM(735), t271661, SITE(178750)); t271661; });
if (less(get(self, NM(735), SITE(178751)), Value(0.3), 0)) {
return undefined;
}
Value M7_112338 = get(self, NM(1416), SITE(178752)); double w_112339 = Jmin(1.0, (num(dt_112334) * 0.5)); double p_112340 = ({ Value t271662 = get(self, NM(4184), SITE(178753)); (num(t271662) - num(get(M7_112338, NM(124), SITE(178754)))); }); double a2_112341 = ({ Value t271663 = get(self, NM(60), SITE(178755)); (num(t271663) - num(get(M7_112338, NM(60), SITE(178756)))); });
(void)({ const Value t271664 = M7_112338; const Value t271666 = get(t271664, NM(124), SITE(178757)); const Value t271667 = add(t271666, Value((p_112340 * w_112339))); set(t271664, NM(124), t271667, SITE(178758)); t271667; });
(void)({ const Value t271668 = M7_112338; const Value t271670 = get(t271668, NM(60), SITE(178759)); const Value t271671 = add(t271670, Value((a2_112341 * w_112339))); set(t271668, NM(60), t271671, SITE(178760)); t271671; });
(void)({ const Value t271672 = M7_112338; const Value t271674 = get(t271672, NM(4186), SITE(178761)); const Value t271675 = add(t271674, Value((((p_112340 * p_112340) - num(get(M7_112338, NM(4186), SITE(178762)))) * w_112339))); set(t271672, NM(4186), t271675, SITE(178763)); t271675; });
(void)({ const Value t271676 = M7_112338; const Value t271678 = get(t271676, NM(2543), SITE(178764)); const Value t271679 = add(t271678, Value((((p_112340 * a2_112341) - num(get(M7_112338, NM(2543), SITE(178765)))) * w_112339))); set(t271676, NM(2543), t271679, SITE(178766)); t271679; });
Value k_112342 = ({ const Value t271680[] = {Value(({ Value t271684 = ({ Value t271682 = get(M7_112338, NM(2543), SITE(178767)); add(t271682, Value(({ double t271681 = G.LITTLE_5483; (t271681 * num(get(self, NM(3109), SITE(178768)))); }))); }); (num(t271684) / num(({ Value t271683 = get(M7_112338, NM(4186), SITE(178769)); add(t271683, Value(G.LITTLE_5483)); }))); })), Value(3.0), Value(40.0)}; call(G.clamp29_5479, undefined, t271680, uint32_t(3)); });
(void)({ const Value t271685 = self; const Value t271687 = get(t271685, NM(3109), SITE(178770)); const Value t271688 = add(t271687, Value(({ double t271689 = (num(k_112342) - num(get(self, NM(3109), SITE(178771)))); (t271689 * Jmin(1.0, (num(dt_112334) * 4.0))); }))); set(t271685, NM(3109), t271688, SITE(178772)); t271688; });
(void)({ const Value t271693 = ({ const Value t271690[] = {Value(({ Value t271692 = get(M7_112338, NM(60), SITE(178773)); (num(t271692) - ({ Value t271691 = get(self, NM(3109), SITE(178774)); (num(t271691) * num(get(M7_112338, NM(124), SITE(178775)))); })); })), Value((-6.0)), Value(0.6)}; call(G.clamp29_5479, undefined, t271690, uint32_t(3)); }); set(self, NM(4185), t271693, SITE(178776)); t271693; });
return undefined;
}
// rest3 166986
Value w19711(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_112855 = get(self, NM(1595), SITE(180716));
(void)({ const Value t273611 = null; set(self, NM(1595), t273611, SITE(180717)); t273611; });
(void)({ Value t273613; t273613 = ({ const Value t273614 = r4_112855; if (t273614.none()) goto L273612; invoke(t273614, NM(101), SITE(180718), nullptr, uint32_t(0)); }); L273612: t273613; });
return undefined;
}
// load 166992
Value w19712(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t273616 = ({ const Value t273615 = get(self, NM(1849), SITE(180719)); !truthy(t273615) ? t273615 : Value(!truthy(get(self, NM(1595), SITE(180720)))); }); !truthy(t273616) ? t273616 : Value(!truthy(get(self, NM(2954), SITE(180721)))); }))) {
(void)({ const Value t273621 = ({ const Value t273619 = ({ const Value t273617 = global(NM(3239), SITE(180722)); ({ const Value t273618[] = {G.ride_exports_4803}; invoke(t273617, NM(3240), SITE(180723), t273618, uint32_t(1)); }); }); ({ const Value t273620[] = {Value(function(w19713, "", 1, {self}, 2)), Value(function(w19714, "", 1, {self}, 2))}; invoke(t273619, NM(1332), SITE(180724), t273620, uint32_t(2)); }); }); set(self, NM(2954), t273621, SITE(180725)); t273621; });
}
return undefined;
}
// horn 167100
Value w19728(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_112891 = c[0]; 
if (truthy(({ const Value t273731 = ({ const Value t273730 = on14_112891; !truthy(t273730) ? t273730 : Value(!truthy(get(self, NM(2632), SITE(180852)))); }); !truthy(t273731) ? t273731 : get(self, NM(500), SITE(180853)); }))) {
(void)({ Value t273732 = get(self, NM(500), SITE(180854)); f2257(t273732, (truthy(get(self, NM(65), SITE(180855))) ? 1.0 : 0.0)); });
}
(void)({ const bool t273733 = !!truthy(on14_112891); set(self, NM(2632), Value(t273733), SITE(180856)); t273733; });
return undefined;
}
// function 167286
Value w19734(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_112954 = c[0]; 
return ({ const Value t274168 = get(get(self, NM(3851), SITE(181367)), NM(1637), SITE(181368)); ({ const Value t274169[] = {TX(14530), h4_112954}; invoke(t274168, NM(76), SITE(181369), t274169, uint32_t(2)); }); });
}
// m3 167411
Value f19749(Value q2_113025) { Globals& G = *now_; 
return (less(get(G.U_21, NM(152), SITE(181723)), Value(1.0), 0) ? add(Value(Jmax(1.0, Jround((std::fabs(num(q2_113025)) * 3.2808)))), TX(2042)) : add(Value(Jmax(1.0, Jround(std::fabs(num(q2_113025))))), TX(1964)));
}
// tease 171157
Value w20057(const Call& c) { (void)c;      
return TX(14950);
}
// function 172014
Value w20321(const Call& c) { (void)c;     Value x_114634 = c[0]; 
return Value((less(get(x_114634, NM(126), SITE(186387)), Value(2.0), 1) && less(get(x_114634, NM(126), SITE(186388)), Value(19.0), 0)));
}
// lineId 172229
Value w20328(const Call& c) { (void)c;     Value scene3_114641 = c[0]; Value who3_114642 = c[1]; Value text2_114643 = c[2]; 
double h4_114644 = 7.0;
for (Walk t278708(add(who3_114642, text2_114643)); t278708.next();) { Value c2_114645 = t278708.now();
(void)(h4_114644 = double(u32(num(({ double t278711 = (h4_114644 * 31.0); add(Value(t278711), ({ const Value t278709 = c2_114645; ({ const Value t278710[] = {Value(0.0)}; invoke(t278709, NM(513), SITE(186400), t278710, uint32_t(1)); }); })); }))) >> (u32(0.0) & 31)));
}
return glue({scene3_114641, TX(2883), who3_114642, TX(2883), ({ const Value t278712 = Value(h4_114644); ({ const Value t278713[] = {Value(36.0)}; invoke(t278712, NM(1193), SITE(186401), t278713, uint32_t(1)); }); })});
}
// toRace 172900
Value w20437(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114852 = c[0]; Value c2_114853 = c[1]; 
Value q2_114854 = ({ const Value t279024[] = {c2_114853}; call(G.expected_5817, undefined, t279024, uint32_t(1)); }); Value l_114855 = f5773(s2_114852, c2_114853, q2_114854, ({ const Value t279025[] = {c2_114853, q2_114854}; call(G.trapOf_5807, undefined, t279025, uint32_t(2)); }), undefined);
return (truthy(lengthOf(l_114855, SITE(186613))) ? glue({TX(15932), ({ const Value t279028 = ({ const Value t279026 = l_114855; ({ const Value t279027[] = {Value(function(w20438, "", 1, {}, 2))}; invoke(t279026, NM(16), SITE(186611), t279027, uint32_t(1)); }); }); ({ const Value t279029[] = {TX(2834)}; invoke(t279028, NM(17), SITE(186612), t279029, uint32_t(1)); }); }), TX(2883)}) : TX(15933));
}
// text 173448
Value w20552(const Call& c) { (void)c;      
return TX(15979);
}
// jobShow 173504
Value w20599(const Call& c) { (void)c;     Value s2_115041 = c[0]; 
return ({ const Value t279382 = get(s2_115041, NM(233), SITE(186885)); truthy(t279382) ? t279382 : null; });
}
// function 174091
Value w20673(const Call& c) { (void)c;   const Value c2_115254 = c.fn->held_()[0];  Value g_115258 = c[0]; 
return Value(({ Value t280395 = get(g_115258, NM(1137), SITE(187612)); !equal(t280395, get(c2_115254, NM(80), SITE(187613))); }));
}
// function 174144
Value w20675(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115243 = c.fn->held_()[0];  Value c3_115266 = c[0]; 
return ({ const Value t280400 = ({ const Value t280399[] = {s2_115243, c3_115266}; call(G.fit2_5888, undefined, t280399, uint32_t(2)); }); !truthy(t280400) ? t280400 : Value(!truthy(get(c3_115266, NM(2138), SITE(187617)))); });
}
// fits 174379
Value w20702(const Call& c) { Globals& G = *now_; (void)c;     Value i_115331 = c[0]; 
return Value((less(get(element(G.CARS6_5720, i_115331), NM(2136), SITE(187790)), Value(0.0), 1) || equal(i_115331, Value(1.0))));
}
// gapText 175060
Value w20746(const Call& c) { Globals& G = *now_; (void)c;     Value m3_115420 = c[0]; Value t_115421 = c[1]; Value e_115422 = c[2]; 
double v_115423 = (truthy(get(t_115421, NM(2022), SITE(187933))) ? (num(get(t_115421, NM(2022), SITE(187929))) / 3.6) : (truthy(get(t_115421, NM(2090), SITE(187932))) ? ({ double t280749 = (1.45 * num(({ Value t280748 = G.DISTM_5940; element(t280748, get(e_115422, NM(1450), SITE(187930))); }))); (t280749 / num(get(t_115421, NM(2090), SITE(187931)))); }) : 40.0)); double cm_115424 = Jround(((num(m3_115420) * v_115423) * 100.0));
return ((cm_115424 < 6.0) ? TX(16241) : ((cm_115424 < 100.0) ? glue({Value(cm_115424), TX(16242)}) : ({ const Value t280750[] = {get(e_115422, NM(495), SITE(187934)), TX(16243), TX(16244)}; call(G.by2_5737, undefined, t280750, uint32_t(3)); })));
}
// renamed 175399
Value w20756(const Call& c) { Globals& G = *now_; (void)c;     Value v_115445 = c[0]; 
return (equal(Value(kindOf(v_115445)), TX(523)) ? ({ const Value t280798 = G.WAS_5950; ({ const Value t280799[] = {Value(function(w20757, "", 2, {}, 2)), v_115445}; invoke(t280798, NM(132), SITE(187972), t280799, uint32_t(2)); }); }) : (truthy(({ const Value t280809 = global(NM(122), SITE(187979)); ({ const Value t280810[] = {v_115445}; invoke(t280809, NM(785), SITE(187980), t280810, uint32_t(1)); }); })) ? ({ const Value t280800 = v_115445; ({ const Value t280801[] = {G.renamed_5951}; invoke(t280800, NM(16), SITE(187973), t280801, uint32_t(1)); }); }) : (truthy(({ const Value t280808 = v_115445; !truthy(t280808) ? t280808 : Value(equal(Value(kindOf(v_115445)), TX(193))); })) ? ({ const Value t280802 = global(NM(50), SITE(187974)); ({ const Value t280803[] = {({ const Value t280806 = ({ const Value t280804 = global(NM(50), SITE(187975)); ({ const Value t280805[] = {v_115445}; invoke(t280804, NM(71), SITE(187976), t280805, uint32_t(1)); }); }); ({ const Value t280807[] = {Value(function(w20758, "", 1, {}, 2))}; invoke(t280806, NM(16), SITE(187977), t280807, uint32_t(1)); }); })}; invoke(t280802, NM(1380), SITE(187978), t280803, uint32_t(1)); }); }) : v_115445)));
}
// markOf 175455
Value w20767(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115464 = c[0]; Value i_115465 = c[1]; Value dist_115466 = c[2]; 
return ({ const Value t280852 = ({ Value t280848; t280848 = ({ const Value t280850 = ({ Value t280849 = get(s2_115464, NM(1215), SITE(188036)); element(t280849, glue({i_115465, TX(2883), dist_115466})); }); if (t280850.none()) goto L280847; get(t280850, NM(2090), SITE(188037)); }); L280847: t280848; }); !t280852.none() ? t280852 : ({ const Value t280851[] = {Value((num(element(get(element(G.T5_5725, i_115465), NM(2021), SITE(188038)), dist_115466)) * 0.99))}; call(G.r3_5707, undefined, t280851, uint32_t(1)); }); });
}
// way 175542
Value w20785(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115501 = c[0]; Value ref_115502 = c[1]; 
return ({ const Value t280918 = ({ const Value t280914 = G.WAY6_5976; ({ const Value t280915[] = {s2_115501, ref_115502}; invoke(t280914, NM(2125), SITE(188115), t280915, uint32_t(2)); }); }); truthy(t280918) ? t280918 : ({ const Value t280916 = G.V4_5974; ({ const Value t280917[] = {s2_115501}; invoke(t280916, NM(2121), SITE(188116), t280917, uint32_t(1)); }); }); });
}
// function 175585
Value w20807(const Call& c) { (void)c;     Value x_115553 = c[0]; Value y_115554 = c[1]; 
return Value(({ Value t281192 = ({ const Value t281190 = get(y_115554, NM(4335), SITE(188460)); !t281190.none() ? t281190 : Value(1000000000.0); }); (num(t281192) - num(({ const Value t281191 = get(x_115553, NM(4335), SITE(188461)); !t281191.none() ? t281191 : Value(1000000000.0); }))); }));
}
// function 175623
Value w20816(const Call& c) { Globals& G = *now_; (void)c;     Value c3_115589 = c[0]; 
return ({ const Value t281484[] = {get(c3_115589, NM(495), SITE(188711))}; call(G.roadable_5796, undefined, t281484, uint32_t(1)); });
}
// hold 175778
Value w20932(const Call& c) { Globals& G = *now_; (void)c;     Value s0_115779 = c[0]; Value res_115780 = c[1]; 
Value s2_115781 = ({ const Value t282278[] = {s0_115779}; call(global(NM(2188), SITE(189515)), undefined, t282278, uint32_t(1)); });
(void)({ const Value t282279 = G.WAY6_5976; ({ const Value t282280[] = {s2_115781, res_115780}; invoke(t282279, NM(761), SITE(189516), t282280, uint32_t(2)); }); });
return s2_115781;
}
// constructor 176857
Value w21075(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t283142 = construct(G.Scene3_5087, nullptr, uint32_t(0)); set(self, NM(1245), t283142, SITE(190625)); t283142; });
(void)({ Value t283145 = get(self, NM(1245), SITE(190628)); ({ const bool t283144 = ({ const bool t283143 = true; set(get(self, NM(1245), SITE(190626)), NM(1303), Value(t283143), SITE(190627)); t283143; }); set(t283145, NM(1082), Value(t283144), SITE(190629)); t283144; }); });
return self;
}
// weeks 177453
Value w21177(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks_6102;
}
// blockAt 178294
Value w21269(const Call& c) { (void)c;     Value p_116584 = c[0]; Value hook_116585 = c[1]; Value t284403 = c[2]; if (t284403.undef()) t284403 = Value(0.0); Value a2_116586 = t284403; Value t284404 = c[3]; if (t284404.undef()) t284404 = Value(0.0); Value t_116587 = t284404; Value t284405 = c[4]; if (t284405.undef()) t284405 = Value(0.0); Value pull2_116588 = t284405; Value t284406 = c[5]; if (t284406.undef()) t284406 = Value(1.0); Value side8_116589 = t284406; 
for (Walk t284407(listed({Value((-0.07)), Value(0.07)})); t284407.next();) { Value d_116590 = t284407.now();
(void)({ const Value t284408 = p_116584; ({ const Value t284409[] = {d_116590, Value(0.035), Value(0.035), TX(1829)}; invoke(t284408, NM(171), SITE(191632), t284409, uint32_t(4)); }); });
}
(void)({ const Value t284410 = p_116584; ({ const Value t284411[] = {Value((-0.1)), Value((-0.06)), Value(0.2), Value(0.06), TX(4289)}; invoke(t284410, NM(61), SITE(191633), t284411, uint32_t(5)); }); });
(void)({ const Value t284412 = p_116584; ({ const Value t284413[] = {Value(0.0), Value(0.0), Value(function(w21270, "", 1, {hook_116585, t_116587, pull2_116588, side8_116589}, 2)), a2_116586}; invoke(t284412, NM(664), SITE(191634), t284413, uint32_t(4)); }); });
return undefined;
}
// mine4 178403
Value w21279(const Call& c) { (void)c;     Value a2_116635 = c[0]; Value more8_116636 = c[1]; 
return ({ Obj* t284506 = object(3); copyInto(t284506, a2_116635); t284506->put(NM(210), ({ const Value t284507 = get(a2_116635, NM(210), SITE(191725)); ({ const Value t284508[] = {Value(function(w21280, "", 1, {}, 2))}; invoke(t284507, NM(16), SITE(191726), t284508, uint32_t(1)); }); })); t284506->put(NM(81), Value(function(w21281, "at", 1, {a2_116635, more8_116636}, 2))); Value{t284506}; });
}
// at 178403
Value w21281(const Call& c) { (void)c;   const Value a2_116635 = c.fn->held_()[0]; const Value more8_116636 = c.fn->held_()[1];  Value t_116640 = c[0]; 
Value q2_116641 = ({ const Value t284510 = a2_116635; ({ const Value t284511[] = {t_116640}; invoke(t284510, NM(81), SITE(191727), t284511, uint32_t(1)); }); });
for (Walk t284512(({ const Value t284513 = get(q2_116641, NM(2413), SITE(191728)); truthy(t284513) ? t284513 : Value(array()); })); t284512.next();) { Value m3_116642 = t284512.now();
{
if (equal(get(m3_116642, NM(425), SITE(191729)), TX(3160))) {
(void)({ const Value t284514 = TX(3159); set(m3_116642, NM(425), t284514, SITE(191730)); t284514; });
}
if (equal(get(m3_116642, NM(425), SITE(191731)), TX(1399))) {
(void)({ const Value t284515 = TX(3636); set(m3_116642, NM(425), t284515, SITE(191732)); t284515; });
}
}
}
return ({ Obj* t284516 = object(2); copyInto(t284516, q2_116641); copyInto(t284516, more8_116636); Value{t284516}; });
}
// function 178563
Value w21317(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116719 = c[0]; 
const Value t284706 = c2_116719; needObject(t284706); Value P15_116720 = get(t284706, NM(876), SITE(191856)); Value x_116721 = add(get(get(get(P15_116720, NM(81), SITE(191857)), NM(2429), SITE(191858)), NM(7), SITE(191859)), Value(0.1)); Value w_116722 = ({ const Value t284707[] = {TX(3159), get(P15_116720, NM(715), SITE(191860)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6036, t284707, uint32_t(3)); });
(void)({ const Value t284710 = ({ const Value t284708 = w_116722; ({ const Value t284709[] = {x_116721, Value(1.0)}; invoke(t284708, NM(1127), SITE(191861), t284709, uint32_t(2)); }); }); ({ const Value t284711[] = {Value(1.0)}; invoke(t284710, NM(169), SITE(191862), t284711, uint32_t(1)); }); });
Value t0_116723 = get(w_116722, NM(174), SITE(191863));
(void)({ const Value t284716 = ({ const Value t284714 = ({ const Value t284712 = w_116722; ({ const Value t284713[] = {TX(4391), Value(1.5), made(SHAPE(1039), {made(SHAPE(1088), {listed({Value(0.2), Value(0.24)})})})}; invoke(t284712, NM(1131), SITE(191864), t284713, uint32_t(3)); }); }); ({ const Value t284715[] = {add(x_116721, Value(0.5)), Value(0.8)}; invoke(t284714, NM(1127), SITE(191865), t284715, uint32_t(2)); }); }); ({ const Value t284717[] = {Value(1.0)}; invoke(t284716, NM(169), SITE(191866), t284717, uint32_t(1)); }); });
Value t2_116724 = get(w_116722, NM(174), SITE(191867));
(void)({ const Value t284722 = ({ const Value t284720 = ({ const Value t284718 = w_116722; ({ const Value t284719[] = {TX(4391), Value(1.5), made(SHAPE(1039), {made(SHAPE(1088), {listed({Value(0.2), Value(0.1)})})})}; invoke(t284718, NM(1131), SITE(191868), t284719, uint32_t(3)); }); }); ({ const Value t284721[] = {add(x_116721, Value(0.95)), Value(0.8)}; invoke(t284720, NM(1127), SITE(191869), t284721, uint32_t(2)); }); }); ({ const Value t284723[] = {Value(1.0)}; invoke(t284722, NM(169), SITE(191870), t284723, uint32_t(1)); }); });
Value t3_116725 = get(w_116722, NM(174), SITE(191871));
(void)({ const Value t284724 = w_116722; ({ const Value t284725[] = {TX(4391), Value(1.4), made(SHAPE(1039), {made(SHAPE(1088), {listed({Value(0.2), Value(0.3)})})})}; invoke(t284724, NM(1131), SITE(191872), t284725, uint32_t(3)); }); });
Value t1_116726 = get(w_116722, NM(174), SITE(191873));
(void)({ const Value t284730 = ({ const Value t284728 = ({ const Value t284726 = w_116722; ({ const Value t284727[] = {TX(1261), Value(1.6)}; invoke(t284726, NM(1131), SITE(191874), t284727, uint32_t(2)); }); }); ({ const Value t284729[] = {get(P15_116720, NM(715), SITE(191875)), Value(1.0)}; invoke(t284728, NM(1127), SITE(191876), t284729, uint32_t(2)); }); }); invoke(t284730, NM(101), SITE(191877), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_116722, NM(174), SITE(191878)), listed({listed({Value((num(t1_116726) - 3.2)), TX(3159), TX(16940)})}), ({ const Value t284731 = listed({add(t0_116723, Value(0.02)), add(t0_116723, Value(1.5)), t2_116724, add(t2_116724, Value(1.5)), t3_116725, t1_116726}); ({ const Value t284732[] = {Value(function(w21318, "", 2, {}, 2))}; invoke(t284731, NM(16), SITE(191879), t284732, uint32_t(1)); }); }), Value(function(w21319, "at", 1, {w_116722, t0_116723, t1_116726}, 2))});
}
// extras 178654
Value w21357(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras3_8352;
}
// cold2 179302
Value w21441(const Call& c) { Globals& G = *now_; (void)c;     Value p_116918 = c[0]; Value t_116919 = c[1]; Value t285260 = c[2]; if (t285260.undef()) t285260 = Value(object()); Value s2_116920 = t285260; 
(void)({ const Value t285261 = p_116918; ({ const Value t285262[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t285261, NM(239), SITE(192317), t285262, uint32_t(3)); }); });
(void)({ const Value t285263 = p_116918; ({ const Value t285264[] = {Value(0.0), Value(0.03), Value(0.55), Value(1.21), ({ const Value t285265 = p_116918; ({ const Value t285266[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), listed({Value(0.0), TX(16999)}), listed({Value(0.35), TX(17000)}), listed({Value(1.0), TX(17001)})}; invoke(t285265, NM(127), SITE(192318), t285266, uint32_t(7)); }); }), Value(1.0), Value(0.035)}; invoke(t285263, NM(61), SITE(192319), t285264, uint32_t(7)); }); });
(void)({ const Value t285267 = p_116918; ({ const Value t285268[] = {listed({listed({Value(0.01), Value(0.86)}), listed({Value(0.54), Value(0.86)})}), G.INK13_6145, Value(0.01)}; invoke(t285267, NM(117), SITE(192320), t285268, uint32_t(3)); }); });
for (Walk t285269(listed({Value(0.62), Value(0.92)})); t285269.next();) { Value y_116921 = t285269.now();
(void)({ const Value t285270 = p_116918; ({ const Value t285271[] = {Value(0.05), y_116921, Value(0.025), Value(0.16), TX(4535), Value(1.0), Value(0.01)}; invoke(t285270, NM(61), SITE(192321), t285271, uint32_t(7)); }); });
}
if (truthy(get(s2_116920, NM(137), SITE(192322)))) {
{
(void)({ const Value t285272 = p_116918; ({ const Value t285273[] = {Value(0.03), Value(0.06), Value(0.49), Value(0.78), TX(17002), Value(1.0), Value(0.01)}; invoke(t285272, NM(61), SITE(192323), t285273, uint32_t(7)); }); });
(void)({ const Value t285274 = p_116918; ({ const Value t285275[] = {Value(0.27), Value(0.45), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t285274, NM(524), SITE(192324), t285275, uint32_t(5)); }); });
for (Walk t285276(listed({Value(0.3), Value(0.55)})); t285276.next();) { Value y_116922 = t285276.now();
(void)({ const Value t285277 = p_116918; ({ const Value t285278[] = {listed({listed({Value(0.04), y_116922}), listed({Value(0.51), y_116922})}), TX(4353), Value(0.008)}; invoke(t285277, NM(117), SITE(192325), t285278, uint32_t(3)); }); });
}
(void)({ const Value t285279 = p_116918; ({ const Value t285280[] = {Value(0.1), Value(0.3), Value(0.06), Value(0.16), TX(4132)}; invoke(t285279, NM(61), SITE(192326), t285280, uint32_t(5)); }); });
(void)({ const Value t285281 = p_116918; ({ const Value t285282[] = {Value(0.2), Value(0.3), Value(0.05), Value(0.12), TX(17003)}; invoke(t285281, NM(61), SITE(192327), t285282, uint32_t(5)); }); });
(void)({ const Value t285283 = p_116918; ({ const Value t285284[] = {Value(0.36), Value(0.55), Value(function(w21442, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t285283, NM(664), SITE(192328), t285284, uint32_t(5)); }); });
(void)({ const Value t285285 = p_116918; ({ const Value t285286[] = {Value(0.12), Value(0.55), Value(0.13), Value(0.07), TX(4484)}; invoke(t285285, NM(61), SITE(192329), t285286, uint32_t(5)); }); });
(void)({ const Value t285287 = p_116918; ({ const Value t285288[] = {Value((-0.045)), Value(0.05), Value(0.05), Value(0.8), TX(17004), Value(1.0), Value(0.01)}; invoke(t285287, NM(61), SITE(192330), t285288, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t285289 = p_116918; ({ const Value t285290[] = {Value(0.12), Value(0.56), Value(0.3), Value(0.22), TX(4635), TX(4078), Value(0.0), Value(0.004)}; invoke(t285289, NM(61), SITE(192331), t285290, uint32_t(8)); }); });
(void)({ const Value t285291 = listed({TX(17005), TX(17006), TX(17007), TX(17008)}); ({ const Value t285292[] = {Value(function(w21443, "", 2, {p_116918}, 2))}; invoke(t285291, NM(21), SITE(192332), t285292, uint32_t(1)); }); });
(void)({ const Value t285293 = p_116918; ({ const Value t285294[] = {listed({listed({Value(0.14), Value(0.745)}), listed({Value(0.21), Value(0.745)})}), TX(4550), Value(0.005)}; invoke(t285293, NM(117), SITE(192333), t285294, uint32_t(3)); }); });
(void)({ const Value t285295 = p_116918; ({ const Value t285296[] = {Value(0.27), Value(0.775), Value(0.014), TX(4205)}; invoke(t285295, NM(171), SITE(192334), t285296, uint32_t(4)); }); });
(void)({ const Value t285297 = listed({listed({TX(1938), Value(0.36), Value(1.12), TX(1826)}), listed({TX(4205), Value(0.3), Value(1.06), TX(5504)}), listed({TX(4541), Value(0.42), Value(1.02), TX(253)})}); ({ const Value t285298[] = {Value(function(w21444, "", 1, {p_116918}, 2))}; invoke(t285297, NM(21), SITE(192335), t285298, uint32_t(1)); }); });
(void)({ const Value t285299 = p_116918; ({ const Value t285300[] = {Value(0.1), Value(0.22), Value(0.16), Value(0.11), TX(17009), TX(4484), Value(0.0), Value(0.012)}; invoke(t285299, NM(61), SITE(192336), t285300, uint32_t(8)); }); });
(void)({ const Value t285301 = p_116918; ({ const Value t285302[] = {Value(15.0), Value(0.15), Value(0.235), Value(0.024), made(SHAPE(1036), {Value(1.0)})}; invoke(t285301, NM(1137), SITE(192337), t285302, uint32_t(5)); }); });
(void)({ const Value t285303 = p_116918; ({ const Value t285304[] = {Value(0.18), Value(0.335), Value(0.012), TX(17010)}; invoke(t285303, NM(171), SITE(192338), t285304, uint32_t(4)); }); });
return undefined;
}
// function 179847
Value w21488(const Call& c) { (void)c;     Value c2_117042 = c[0]; 
double u_117043 = Jmod((num(get(c2_117042, NM(174), SITE(192546))) * 0.7), 1.0); Value q2_117044 = get(get(get(c2_117042, NM(876), SITE(192547)), NM(81), SITE(192548)), NM(4381), SITE(192549));
(void)({ const Value t285661 = get(c2_117042, NM(124), SITE(192550)); ({ const Value t285662[] = {({ const Value t285663 = c2_117042; ({ const Value t285664[] = {add(get(q2_117044, NM(7), SITE(192551)), Value(0.32))}; invoke(t285663, NM(477), SITE(192552), t285664, uint32_t(1)); }); }), Value(({ Value t285666 = get(get(c2_117042, NM(789), SITE(192553)), NM(481), SITE(192554)); (num(t285666) - ({ double t285665 = (num(get(q2_117044, NM(8), SITE(192555))) - 0.32); (t285665 * num(get(get(c2_117042, NM(789), SITE(192556)), NM(152), SITE(192557)))); })); })), Value(function(w21489, "", 1, {c2_117042, Value(u_117043)}, 2))}; invoke(t285661, NM(81), SITE(192558), t285662, uint32_t(3)); }); });
(void)({ const Value t285667 = get(c2_117042, NM(124), SITE(192559)); ({ const Value t285668[] = {({ const Value t285669 = c2_117042; ({ const Value t285670[] = {add(get(q2_117044, NM(7), SITE(192560)), Value(0.33))}; invoke(t285669, NM(477), SITE(192561), t285670, uint32_t(1)); }); }), Value(({ Value t285671 = get(get(c2_117042, NM(789), SITE(192562)), NM(481), SITE(192563)); (num(t285671) - (0.85 * num(get(get(c2_117042, NM(789), SITE(192564)), NM(152), SITE(192565))))); })), Value(function(w21490, "", 1, {Value(u_117043)}, 2))}; invoke(t285667, NM(81), SITE(192566), t285668, uint32_t(3)); }); });
return undefined;
}
// function 180088
Value w21530(const Call& c) { (void)c;   const Value P15_117145 = c.fn->held_()[0];  Value p_117148 = c[0]; 
return ({ const Value t285974 = p_117148; ({ const Value t285975[] = {add(get(P15_117145, NM(715), SITE(192809)), Value(0.52)), Value(1.5), Value(function(w21531, "", 1, {}, 2))}; invoke(t285974, NM(664), SITE(192810), t285975, uint32_t(3)); }); });
}
// tyres 180556
Value w21614(const Call& c) { Globals& G = *now_; (void)c;     Value p_117351 = c[0]; Value x02_117352 = c[1]; Value n3_117353 = c[2]; Value hit3_117354 = c[3]; Value near15_117355 = c[4]; 
{ double q2_117356 = 0.0;
for (; less(Value(q2_117356), n3_117353, 0); (q2_117356 = (q2_117356 + 1.0))) {
{
double x_117357 = ({ double t286627 = (num(x02_117352) - (0.58 * q2_117356)); (t286627 - (num((truthy(q2_117356) ? Value(0.0) : hit3_117354)) * 0.8)); });
{ double e_117358 = 0.0;
for (; (e_117358 < 4.0); (e_117358 = (e_117358 + 1.0))) {
{
double y_117359 = (e_117358 * 0.215); double j_117360 = ((q2_117356 == 0.0) ? ({ double t286629 = (num(hit3_117354) * 0.12); (t286629 * std::sin((e_117358 * 2.4))); }) : 0.0);
(void)({ const Value t286630 = p_117351; ({ const Value t286631[] = {Value(((x_117357 - 0.57) + j_117360)), Value(y_117359), Value(0.56), Value(0.21), TX(1913), G.INK14_6194, Value(0.08)}; invoke(t286630, NM(61), SITE(193210), t286631, uint32_t(7)); }); });
(void)({ const Value t286632 = p_117351; ({ const Value t286633[] = {Value(((x_117357 - 0.57) + j_117360)), Value((y_117359 + 0.055)), Value(0.56), Value(0.1), (truthy(double(i32(({ double t286634 = q2_117356; (t286634 + e_117358); })) & i32(1.0))) ? TX(5818) : TX(4748)), Value(0.0)}; invoke(t286632, NM(61), SITE(193211), t286633, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t286635 = p_117351; ({ const Value t286636[] = {Value((num(x02_117352) - (0.58 * num(n3_117353)))), Value(0.24), Value(({ double t286637 = ((0.58 * num(n3_117353)) - 0.02); (t286637 - (num(hit3_117354) * 0.5)); })), Value(0.05), TX(4429), Value(0.0)}; invoke(t286635, NM(61), SITE(193212), t286636, uint32_t(6)); }); });
return undefined;
}
// plan 180573
Value w21615(const Call& c) { (void)c;     Value i_117361 = c[0]; Value wide4_117362 = c[1]; Value G22_117363 = c[2]; 
return made(SHAPE(1872), {Value(array()), Value(object()), get(G22_117363, NM(186), SITE(193213)), Value((num(get(G22_117363, NM(186), SITE(193214))) - 2.2)), add(get(G22_117363, NM(186), SITE(193215)), Value(2.2)), Value((num(get(G22_117363, NM(186), SITE(193216))) - 2.6)), Value((num(get(G22_117363, NM(186), SITE(193217))) - 1.35))});
}
// function 180591
Value w21620(const Call& c) { (void)c;   const double L5_117376 = num(c.fn->held_()[0]); const Value R6_117374 = c.fn->held_()[1];  Value p2_117380 = c[0]; 
{ double a2_117381 = (-0.3);
for (; (a2_117381 < L5_117376); (void)(a2_117381 = (a2_117381 + 0.7))) {
(void)({ const Value t286683 = p2_117380; ({ const Value t286684[] = {Value(a2_117381), Value((0.25 + (num(call(R6_117374, undefined, nullptr, uint32_t(0))) * 0.3))), Value(0.6), TX(17185), Value(0.0)}; invoke(t286683, NM(171), SITE(193247), t286684, uint32_t(5)); }); });
} }
(void)({ const Value t286685 = p2_117380; ({ const Value t286686[] = {Value(0.0), Value(0.0), Value(L5_117376), Value(0.45), TX(17186), Value(0.0)}; invoke(t286685, NM(61), SITE(193248), t286686, uint32_t(6)); }); });
{ double a2_117382 = 0.2;
for (; (a2_117382 < L5_117376); (void)(a2_117382 = (a2_117382 + 1.3))) {
(void)({ const Value t286688 = p2_117380; ({ const Value t286689[] = {Value(a2_117382), Value(0.3), Value(0.07), Value(0.62), TX(17187), Value(0.0)}; invoke(t286688, NM(61), SITE(193249), t286689, uint32_t(6)); }); });
} }
for (Walk t286690(listed({Value(0.5), Value(0.74)})); t286690.next();) { Value y_117383 = t286690.now();
(void)({ const Value t286691 = p2_117380; ({ const Value t286692[] = {listed({listed({Value(0.0), y_117383}), listed({Value(L5_117376), y_117383})}), TX(17139), Value(0.008)}; invoke(t286691, NM(117), SITE(193250), t286692, uint32_t(3)); }); });
}
(void)({ const Value t286693 = p2_117380; ({ const Value t286694[] = {Value((L5_117376 - 0.95)), Value(0.42), Value(function(w21621, "", 1, {}, 2))}; invoke(t286693, NM(664), SITE(193251), t286694, uint32_t(3)); }); });
return undefined;
}
// function 180826
Value w21676(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_117519 = c.fn->held_()[0]; const Value t_117520 = c.fn->held_()[1]; const Value run9_117521 = c.fn->held_()[2];  Value p_117522 = c[0]; 
return ({ const Value t286995[] = {p_117522, Value((num(get(G22_117519, NM(394), SITE(193418))) - 0.3)), made(SHAPE(1020), {t_117520, run9_117521})}; call(G.dropped_6222, undefined, t286995, uint32_t(3)); });
}
// function 182175
Value w21731(const Call& c) { (void)c;     Value l_117681 = c[0]; 
return element(l_117681, 0.0);
}
// function 182511
Value w21827(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117950 = c.fn->held_()[0]; const Value t0_117948 = c.fn->held_()[1]; const bool shut3_117952 = truthy(c.fn->held_()[2]);  Value p2_117954 = c[0]; 
return ({ const Value t287912[] = {p2_117954, made(SHAPE(2999), {Value((less(t_117950, Value((num(t0_117948) - 0.5)), 1) && !shut3_117952)), Value((less(t_117950, add(t0_117948, Value(1.0)), 1) ? 1.0 : 0.0))})}; call(G.torquecase_2460, undefined, t287912, uint32_t(2)); });
}
// at 182537
Value w21833(const Call& c) { (void)c;   const Value w_117967 = c.fn->held_()[0];  Value t_117968 = c[0]; 
return made(SHAPE(2937), {({ const Value t287945 = w_117967; ({ const Value t287946[] = {t_117968}; invoke(t287945, NM(81), SITE(194139), t287946, uint32_t(1)); }); })});
}
// room 183990
Value w22060(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_118586 = get(get(get(self, NM(636), SITE(196225)), NM(2841), SITE(196226)), NM(673), SITE(196227));
return (truthy(element(G.ROOM15_6324, r4_118586)) ? r4_118586 : TX(3335));
}
// marks4 184146
Value w22092(const Call& c) { Globals& G = *now_; (void)c;     Value car3_118667 = c[0]; 

return made(SHAPE(3036), {Value(f22095(66.0, car3_118667)), Value((truthy(({ const Value t290370 = get(get(G.FAULTS_5742, NM(2478), SITE(196505)), NM(1156), SITE(196506)); ({ const Value t290371[] = {get(car3_118667, NM(495), SITE(196507))}; invoke(t290370, NM(443), SITE(196508), t290371, uint32_t(1)); }); })) ? 0.0 : f22095(48.0, car3_118667))), f22093(TX(3033), car3_118667), f22093(TX(3053), car3_118667), Value((Jround((num(({ const Value t290372[] = {Value(((78.0 - num(get(car3_118667, NM(2000), SITE(196509)))) / 60.0))}; call(G.clamp54_6335, undefined, t290372, uint32_t(1)); })) * 10.0)) / 10.0)), ({ const Value t290373 = f22093(TX(1210), car3_118667); truthy(t290373) ? t290373 : f22093(TX(1672), car3_118667); }), f22093(TX(3031), car3_118667), Value((Jround((num(({ const Value t290374[] = {Value(((45.0 - num(get(get(car3_118667, NM(1844), SITE(196510)), NM(12), SITE(196511)))) / 45.0))}; call(G.clamp54_6335, undefined, t290374, uint32_t(1)); })) * 10.0)) / 10.0))});
}
// function 184233
Value w22106(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_118711 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_118712 = c[0]; 
(void)({ const Value t290441 = p2_118712; ({ const Value t290442[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.07), ({ Value t290443 = listed({TX(4447), TX(1834), TX(4448), TX(4161)}); element(t290443, n3_118711->v); }), G.INK15_6338, Value(0.01)}; invoke(t290441, NM(61), SITE(196572), t290442, uint32_t(7)); }); });
(void)({ const Value t290444 = p2_118712; ({ const Value t290445[] = {Value(0.22), Value(0.015), Value(0.06), Value(0.04), TX(4425), Value(0.0)}; invoke(t290444, NM(61), SITE(196573), t290445, uint32_t(6)); }); });
return undefined;
}
// go 184714
Value w22180(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t290769 = null; set(self, NM(617), t290769, SITE(196830)); t290769; });
(void)({ const double t290770 = 1.0; set(self, NM(1072), Value(t290770), SITE(196831)); t290770; });
(void)({ Value t290772; t290772 = ({ const Value t290773 = get(self, NM(4022), SITE(196832)); const Value t290774 = get(t290773, NM(1072), SITE(196833)); if (t290774.none()) goto L290771; call(t290774, t290773, nullptr, uint32_t(0)); }); L290771: t290772; });
return undefined;
}
// land2 186423
Value f22395(double i_119848) { Globals& G = *now_; 
double s2_119849 = double(i32((i_119848 / 10.0)) | i32(0.0)); double q2_119850 = Jmod(i_119848, 10.0);
return ({ const Value t293391[] = {f22394(s2_119849), Value((num(element(G.LOTTIME_6443, s2_119849)) - 0.02)), Value(((q2_119850 + 1.0) / 10.0))}; call(G.mix34_6449, undefined, t293391, uint32_t(3)); });
}
// rain 187412
Value w22539(const Call& c) { Globals& G = *now_; (void)c;     Value p_120389 = c[0]; Value t_120390 = c[1]; Value w_120391 = c[2]; Value h4_120392 = c[3]; Value n3_120393 = c[4]; Value t294670 = c[5]; if (t294670.undef()) t294670 = Value(0.0); Value seed2_120394 = t294670; 
Value x_120395 = get(p_120389, NM(7), SITE(199673));
(void)({ const Value t294671 = TX(17813); set(x_120395, NM(289), t294671, SITE(199674)); t294671; });
(void)({ const Value t294674 = ({ const Value t294672 = p_120389; ({ const Value t294673[] = {Value(0.011)}; invoke(t294672, NM(4), SITE(199675), t294673, uint32_t(1)); }); }); set(x_120395, NM(290), t294674, SITE(199676)); t294674; });
(void)({ const Value t294675 = x_120395; invoke(t294675, NM(119), SITE(199677), nullptr, uint32_t(0)); });
{ double i_120396 = 0.0;
for (; less(Value(i_120396), n3_120393, 0); (i_120396 = (i_120396 + 1.0))) {
{
const Value t294677 = listOf(f418(t_120390, Value(1.5), Value(i_120396), seed2_120394)); Value u_120397 = element(t294677, 0.0); Value r4_120398 = element(t294677, 1.0); double a2_120399 = ({ Value t294679 = ({ const Value t294678[] = {Value(1.0)}; call(r4_120398, undefined, t294678, uint32_t(1)); }); (num(t294679) * num(add(w_120391, Value(0.5)))); }); Value y_120400 = ({ const Value t294680[] = {add(h4_120392, Value(0.2)), Value(((-0.3) * num(({ const Value t294681[] = {Value(2.0)}; call(r4_120398, undefined, t294681, uint32_t(1)); })))), u_120397}; call(G.mix37_6522, undefined, t294680, uint32_t(3)); });
(void)({ const Value t294682 = x_120395; ({ const Value t294683[] = {Value(a2_120399), y_120400}; invoke(t294682, NM(326), SITE(199678), t294683, uint32_t(2)); }); });
(void)({ const Value t294684 = x_120395; ({ const Value t294685[] = {Value((a2_120399 - 0.035)), ({ Value t294687 = add(y_120400, Value(0.17)); add(t294687, Value((0.08 * num(({ const Value t294686[] = {Value(3.0)}; call(r4_120398, undefined, t294686, uint32_t(1)); }))))); })}; invoke(t294684, NM(276), SITE(199679), t294685, uint32_t(2)); }); });
}
} }
(void)({ const Value t294688 = x_120395; invoke(t294688, NM(291), SITE(199680), nullptr, uint32_t(0)); });
return undefined;
}
// heardcard 187785
Value w22587(const Call& c) { (void)c;     Value q2_120609 = c[0]; 
return made(SHAPE(3087), {Value(6.2), Value((-0.12)), Value(7.6), listed({TX(3637), Value(2.2), Value(16.0)}), listed({Value(226.0), Value(218.0), Value(204.0)}), listed({listed({Value(1.7), TX(1139), Value((-2.0)), Value(0.4)}), listed({Value(4.4), TX(1139), Value((-4.0)), Value(0.4)}), listed({Value(0.6), TX(4897), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w22588, "back", 1, {}, 2)), Value(function(w22590, "live", 2, {}, 2))});
}
// function 187808
Value w22594(const Call& c) { (void)c;     Value p3_120624 = c[0]; 
return f2035(p3_120624, Value(0.0), Value(object()));
}
// function 188297
Value w22678(const Call& c) { (void)c;   const Value t_120835 = c.fn->held_()[0];  Value a2_120838 = c[0]; 
return Value(((less(t_120835, Value((num(a2_120838) - 0.25)), 1) && less(t_120835, add(a2_120838, Value(0.5)), 0)) ? (1.0 - ({ double t295820 = std::fabs((num(t_120835) - num(a2_120838))); (t295820 * (less(t_120835, a2_120838, 0) ? 4.0 : 2.0)); })) : 0.0));
}
// function 188302
Value w22680(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120840 = c[0]; 
return ({ const Value t295822[] = {p2_120840, made(SHAPE(1199), {Value(14.0), Value(0.0)}), Value(3.5), Value(1.0), Value(object()), Value(0.16)}; call(G.auto_6534, undefined, t295822, uint32_t(6)); });
}
// chainlink 189131
Value w22782(const Call& c) { (void)c;     Value p_121165 = c[0]; Value a2_121166 = c[1]; Value b_121167 = c[2]; Value y_121168 = c[3]; Value t296637 = c[4]; if (t296637.undef()) t296637 = Value(1.7); Value h4_121169 = t296637; 
{ Value x_121170 = a2_121166;
for (; ({ Value t296639 = x_121170; less(t296639, add(b_121167, Value(0.01)), 2); }); (void)(x_121170 = add(x_121170, Value(1.6)))) {
(void)({ const Value t296640 = p_121165; ({ const Value t296641[] = {listed({listed({x_121170, y_121168}), listed({x_121170, add(y_121168, h4_121169)})}), TX(4470), Value(0.05)}; invoke(t296640, NM(570), SITE(200524), t296641, uint32_t(3)); }); });
} }
(void)({ const Value t296642 = p_121165; ({ const Value t296643[] = {a2_121166, y_121168, Value((num(b_121167) - num(a2_121166))), h4_121169, Value(function(w22783, "", 1, {a2_121166, h4_121169, b_121167, y_121168}, 2))}; invoke(t296642, NM(121), SITE(200525), t296643, uint32_t(5)); }); });
(void)({ const Value t296644 = p_121165; ({ const Value t296645[] = {listed({listed({a2_121166, add(y_121168, h4_121169)}), listed({b_121167, add(y_121168, h4_121169)})}), TX(4353), Value(0.035)}; invoke(t296644, NM(570), SITE(200526), t296645, uint32_t(3)); }); });
return undefined;
}
// function 189470
Value w22841(const Call& c) { (void)c;      
return Value(0.0);
}
// back 189673
Value w22880(const Call& c) { Globals& G = *now_; (void)c;     Value p_121458 = c[0]; Value w_121459 = c[1]; Value h4_121460 = c[2]; 
(void)({ const Value t297460[] = {p_121458, w_121459, h4_121460, made(SHAPE(3137), {Value(1.0), Value(5.9), Value(0.3), listed({TX(18252), TX(18253)})})}; call(G.strip3_6612, undefined, t297460, uint32_t(4)); });
(void)({ const Value t297461[] = {p_121458, w_121459, Value((-0.36)), TX(18180), TX(18181), Value(30.0)}; call(G.grass2_6583, undefined, t297461, uint32_t(6)); });
return undefined;
}
// has 191284
Value w23187(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_122335 = c[0]; 
return Value(!!truthy(({ Value t299775; t299775 = ({ const Value t299776 = get(self, NM(234), SITE(202017)); if (t299776.none()) goto L299774; ({ const Value t299777[] = {who3_122335}; invoke(t299776, NM(84), SITE(202018), t299777, uint32_t(1)); }); }); L299774: t299775; })));
}
// timeboard 192050
Value w23323(const Call& c) { Globals& G = *now_; (void)c;     Value p_122816 = c[0]; Value a2_122817 = c[1]; Value y_122818 = c[2]; Value on14_122819 = c[3]; 
(void)({ const Value t301056 = p_122816; ({ const Value t301057[] = {Value((num(a2_122817) - 0.06)), Value(G.FAR16_6664), Value(0.12), Value((num(y_122818) - G.FAR16_6664)), TX(1840), G.INK23_6658, Value(0.012)}; invoke(t301056, NM(61), SITE(203073), t301057, uint32_t(7)); }); });
(void)({ const Value t301058 = p_122816; ({ const Value t301059[] = {Value((num(a2_122817) - 0.85)), y_122818, Value(1.7), Value(0.95), TX(5853), G.INK23_6658, Value(0.02)}; invoke(t301058, NM(61), SITE(203074), t301059, uint32_t(7)); }); });
(void)({ const Value t301060 = p_122816; ({ const Value t301061[] = {TX(473), Value((num(a2_122817) - 0.42)), add(y_122818, Value(0.62)), Value(0.22), TX(1868)}; invoke(t301060, NM(174), SITE(203075), t301061, uint32_t(5)); }); });
(void)({ const Value t301062 = p_122816; ({ const Value t301063[] = {TX(17), add(a2_122817, Value(0.42)), add(y_122818, Value(0.62)), Value(0.22), TX(1868)}; invoke(t301062, NM(174), SITE(203076), t301063, uint32_t(5)); }); });
(void)({ const Value t301064 = p_122816; ({ const Value t301065[] = {Value((num(a2_122817) - 0.01)), add(y_122818, Value(0.08)), Value(0.02), Value(0.78), TX(1876), Value(0.0)}; invoke(t301064, NM(61), SITE(203077), t301065, uint32_t(6)); }); });
for (Walk t301066(listed({Value((-1.0)), Value(1.0)})); t301066.next();) { Value s2_122820 = t301066.now();
(void)({ const Value t301067 = p_122816; ({ const Value t301068[] = {add(a2_122817, Value((num(s2_122820) * 0.42))), add(y_122818, Value(0.3)), Value(0.17), (truthy(({ const bool t301069 = less(s2_122820, Value(0.0), 0); !t301069 ? Value(t301069) : on14_122819; })) ? TX(18830) : TX(18831)), G.INK23_6658, Value(0.016)}; invoke(t301067, NM(171), SITE(203078), t301068, uint32_t(6)); }); });
}
return undefined;
}
// grid 192080
Value w23328(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122828 = c[0]; 
Value A3_122829 = ({ Arr* t301085 = array(2); t301085->push(get(q2_122828, NM(1062), SITE(203085))); spread(t301085, get(q2_122828, NM(2196), SITE(203086))); Value{t301085}; }); double m3_122830 = num(({ const Value t301086 = global(NM(14), SITE(203087)); ({ Arr* t301087 = array(1); spread(t301087, ({ const Value t301088 = A3_122829; ({ const Value t301089[] = {G.long3_6532}; invoke(t301088, NM(16), SITE(203088), t301089, uint32_t(1)); }); })); const Value t301087r = invoke(t301086, NM(130), SITE(203089), t301087->a, uint32_t(t301087->n)); keep(t301087); t301087r; }); })); bool few2_122831 = less(lengthOf(A3_122829, SITE(203090)), Value(3.0), 0); double gap3_122832 = (m3_122830 * 1.24); double W9_122833 = Jmax((few2_122831 ? 9.6 : 13.2), (((few2_122831 ? 1.62 : 2.9) * m3_122830) + 2.5)); double X_122834 = (W9_122833 - 1.9);
return ({ const Value t301090[] = {q2_122828, Value(W9_122833), made(SHAPE(3230), {Value(0.5), Value(7.5), listed({listed({Value(0.1), TX(5030), Value((-15.0)), Value(0.4), Value(0.5)}), listed({Value(3.2), TX(5030), Value((-13.0)), Value(0.7), Value(0.4)})}), Value(function(w23329, "back", 1, {Value(X_122834), Value(W9_122833)}, 2)), Value(function(w23330, "live", 2, {q2_122828, Value(W9_122833), Value(X_122834), Value(gap3_122832)}, 2))})}; call(G.base10_6709, undefined, t301090, uint32_t(3)); });
}
// put 192403
Value w23385(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_122982 = c[0]; 
(void)({ const Value t301445 = get(self, NM(476), SITE(203237)); ({ const Value t301446[] = {TX(64), get(d_122982, NM(39), SITE(203238))}; invoke(t301445, NM(106), SITE(203239), t301446, uint32_t(2)); }); });
if (({ Value t301450 = ({ Value t301448; t301448 = ({ const Value t301449 = get(self, NM(550), SITE(203240)); if (t301449.none()) goto L301447; get(t301449, NM(221), SITE(203241)); }); L301447: t301448; }); equal(t301450, get(d_122982, NM(221), SITE(203242))); })) {
return undefined;
}
Value E2_122983 = ({ const Value t301454 = ({ const Value t301451 = G.SHOW3_6713; const Value t301452 = element(t301451, get(d_122982, NM(152), SITE(203243))); ({ const Value t301453[] = {d_122982}; call(t301452, t301451, t301453, uint32_t(1)); }); }); set(self, NM(704), t301454, SITE(203244)); t301454; });
(void)({ const Value t301460 = ({ Arr* t301455 = array(1); spread(t301455, ({ const Value t301456[] = {({ const Value t301458 = ({ const Value t301457 = get(E2_122983, NM(2345), SITE(203245)); truthy(t301457) ? t301457 : Value(array()); }); ({ const Value t301459[] = {Value(function(w23386, "", 1, {}, 2))}; invoke(t301458, NM(16), SITE(203246), t301459, uint32_t(1)); }); })}; construct(global(NM(306), SITE(203247)), t301456, uint32_t(1)); })); Value{t301455}; }); set(self, NM(2116), t301460, SITE(203248)); t301460; });
(void)({ const Value t301461 = self; ({ const Value t301462[] = {d_122982, made(SHAPE(3116), {add(get(E2_122983, NM(101), SITE(203249)), Value(0.5)), ({ const Value t301464 = ({ const Value t301463 = get(E2_122983, NM(2345), SITE(203250)); truthy(t301463) ? t301463 : Value(array()); }); ({ const Value t301465[] = {Value(function(w23387, "", 1, {}, 2))}; invoke(t301464, NM(16), SITE(203251), t301465, uint32_t(1)); }); }), Value(array()), listed({listed({Value(0.0), TX(3154)})})}), Value(true)}; invoke(t301461, NM(1285), SITE(203252), t301462, uint32_t(3)); }); });
return undefined;
}
// function 192561
Value w23426(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_123050 = c.fn->held_()[0]; const Value app_123035 = c.fn->held_()[1];  Value e_123051 = c[0]; 
Value b_123052 = ({ Value t301663; t301663 = ({ const Value t301664 = get(e_123051, NM(3870), SITE(203427)); const Value t301665 = get(t301664, NM(2603), SITE(203428)); if (t301665.none()) goto L301662; ({ const Value t301666[] = {TX(18886)}; call(t301665, t301664, t301666, uint32_t(1)); }); }); L301662: t301663; });
if (truthy(({ const Value t301667 = b_123052; truthy(t301667) ? t301667 : Value(!equal(n3_123050, TX(5108))); }))) {
(void)({ Value t301669; t301669 = ({ const Value t301670 = app_123035; const Value t301671 = get(t301670, NM(4462), SITE(203429)); if (t301671.none()) goto L301668; ({ const Value t301672[] = {Value(equal(n3_123050, TX(5108)))}; call(t301671, t301670, t301672, uint32_t(1)); }); }); L301668: t301669; });
}
Value o_123053 = ({ Value t301674; t301674 = ({ const Value t301675 = get(e_123051, NM(3870), SITE(203430)); const Value t301676 = get(t301675, NM(2603), SITE(203431)); if (t301676.none()) goto L301673; ({ const Value t301677[] = {TX(18887)}; call(t301676, t301675, t301677, uint32_t(1)); }); }); L301673: t301674; });
if (truthy(({ const Value t301678 = o_123053; truthy(t301678) ? t301678 : Value(!equal(n3_123050, TX(5108))); }))) {
(void)({ Value t301680; t301680 = ({ const Value t301681 = get(G.Runs_5988, NM(219), SITE(203432)); if (t301681.none()) goto L301679; ({ const Value t301682[] = {Value((equal(n3_123050, TX(5108)) ? num(get(get(o_123053, NM(105), SITE(203433)), NM(1012), SITE(203434))) : 0.0))}; invoke(t301681, NM(2943), SITE(203435), t301682, uint32_t(1)); }); }); L301679: t301680; });
}
return undefined;
}
// function 193025
Value w23514(const Call& c) { (void)c;   const Value i_123232 = c.fn->held_()[0];  Value c2_123233 = c[0]; 
return Value(equal(get(c2_123233, NM(495), SITE(204350)), i_123232));
}
// function 193079
Value w23543(const Call& c) { (void)c;     Value c2_123294 = c[0]; 
return get(c2_123294, NM(2176), SITE(204664));
}
// hall4 193246
Value w23619(const Call& c) { (void)c;     Value t303293 = c[0]; if (t303293.undef()) t303293 = TX(2); Value where_123458 = t303293; 
return (truthy(({ const Value t303296 = regex(TX(19155), ""); ({ const Value t303297[] = {where_123458}; invoke(t303296, NM(72), SITE(205178), t303297, uint32_t(1)); }); })) ? TX(3160) : (truthy(({ const Value t303294 = regex(TX(19154), ""); ({ const Value t303295[] = {where_123458}; invoke(t303294, NM(72), SITE(205177), t303295, uint32_t(1)); }); })) ? TX(3158) : TX(3122)));
}
// boxNow 194404
Value w23727(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S43_6763, NM(1221), SITE(205981)), TX(52)) ? ({ const Value t304138 = get(G.S43_6763, NM(2572), SITE(205976)); truthy(t304138) ? t304138 : Value(Jmax(1.0, num(get(get(G.S43_6763, NM(2537), SITE(205977)), NM(476), SITE(205978))))); }) : get(get(G.S43_6763, NM(2537), SITE(205979)), NM(476), SITE(205980)));
}
// auto2 194813
Value w23797(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_6846, undefined, nullptr, uint32_t(0)), Value(0.0)) && !truthy(({ Value t304462; t304462 = ({ const Value t304463 = get(G.S43_6763, NM(1137), SITE(206290)); if (t304463.none()) goto L304461; get(t304463, NM(411), SITE(206291)); }); L304461: t304462; }))));
}
// standStill 194931
Value w23830(const Call& c) { Globals& G = *now_; (void)c;     Value dt_123717 = c[0]; 
Value h4_123718 = ((equal(get(G.S43_6763, NM(603), SITE(206398)), TX(3062)) && equal(get(G.S43_6763, NM(1221), SITE(206399)), TX(3062))) ? get(G.tour_7081, NM(2529), SITE(206397)) : null); Value blind_123719 = ({ const bool t304589 = !!truthy(h4_123718); !t304589 ? Value(t304589) : get(G.tour_7081, NM(687), SITE(206400)); }); bool two11_123720 = !!truthy(({ Value t304591; t304591 = ({ const Value t304592 = h4_123718; if (t304592.none()) goto L304590; get(t304592, NM(2597), SITE(206401)); }); L304590: t304591; }));
if ((two11_123720 && !equal(blind_123719, get(G.halt_6954, NM(760), SITE(206402))))) {
{
(void)({ const Value t304593 = blind_123719; set(G.halt_6954, NM(760), t304593, SITE(206403)); t304593; });
(void)({ const Value t304594[] = {(truthy(blind_123719) ? TX(19266) : TX(19267)), (truthy(blind_123719) ? TX(5301) : TX(3061)), Value((truthy(blind_123719) ? 9000.0 : 1800.0))}; call(G.say4_8459, undefined, t304594, uint32_t(3)); });
}
}
if (!truthy(h4_123718)) {
(void)({ const bool t304595 = false; set(G.halt_6954, NM(760), Value(t304595), SITE(206404)); t304595; });
}
if (!truthy(get(G.halt_6954, NM(220), SITE(206405)))) {
{
if ((!truthy(blind_123719) || two11_123720)) {
return undefined;
}
(void)({ const bool t304596 = true; set(G.halt_6954, NM(220), Value(t304596), SITE(206406)); t304596; });
(void)({ const double t304597 = 0.0; set(G.halt_6954, NM(174), Value(t304597), SITE(206407)); t304597; });
(void)({ Value t304599 = G.halt_6954; ({ const double t304598 = G.COUNT_6956; set(t304599, NM(12), Value(t304598), SITE(206408)); t304598; }); });
(void)({ const Value t304600 = G.rum_7151; invoke(t304600, NM(780), SITE(206409), nullptr, uint32_t(0)); });
(void)({ const Value t304601 = G.host4_6744; ({ const Value t304602[] = {Value(true)}; invoke(t304601, NM(1568), SITE(206410), t304602, uint32_t(1)); }); });
return undefined;
}
}
if ((!truthy(h4_123718) || two11_123720)) {
{
(void)({ const bool t304603 = false; set(G.halt_6954, NM(220), Value(t304603), SITE(206411)); t304603; });
return ({ const Value t304604 = G.host4_6744; ({ const Value t304605[] = {({ const Value t304606 = get(global(NM(5), SITE(206412)), NM(1158), SITE(206413)); truthy(t304606) ? t304606 : Value(!!truthy(G.hello_6984)); })}; invoke(t304604, NM(1568), SITE(206414), t304605, uint32_t(1)); }); });
}
}
if (truthy(get(global(NM(5), SITE(206415)), NM(1158), SITE(206416)))) {
return undefined;
}
if (truthy(blind_123719)) {
{
(void)({ Value t304608 = G.halt_6954; ({ const double t304607 = G.COUNT_6956; set(t304608, NM(12), Value(t304607), SITE(206417)); t304607; }); });
if (less(({ const Value t304609 = G.halt_6954; const Value t304611 = get(t304609, NM(174), SITE(206418)); const Value t304612 = add(t304611, dt_123717); set(t304609, NM(174), t304612, SITE(206419)); t304612; }), Value(45.0), 1)) {
(void)({ const Value t304613[] = {TX(2), Value(true)}; call(G.no3D_6953, undefined, t304613, uint32_t(2)); });
}
return undefined;
}
}
(void)({ const Value t304614 = G.halt_6954; const Value t304616 = get(t304614, NM(12), SITE(206420)); const double t304617 = (num(t304616) - num(dt_123717)); set(t304614, NM(12), Value(t304617), SITE(206421)); t304617; });
if (less(get(G.halt_6954, NM(12), SITE(206422)), Value(0.0), 1)) {
return ({ const Value t304618[] = {glue({TX(19268), Value(std::ceil(num(get(G.halt_6954, NM(12), SITE(206423)))))}), TX(2), Value(1200.0)}; call(G.say4_8459, undefined, t304618, uint32_t(3)); });
}
(void)({ const bool t304619 = false; set(G.halt_6954, NM(220), Value(t304619), SITE(206424)); t304619; });
(void)({ const Value t304620 = G.host4_6744; ({ const Value t304621[] = {Value(!!truthy(G.hello_6984))}; invoke(t304620, NM(1568), SITE(206425), t304621, uint32_t(1)); }); });
(void)({ const Value t304622[] = {TX(3341), TX(3061), Value(900.0)}; call(G.say4_8459, undefined, t304622, uint32_t(3)); });
return undefined;
}
// function 195436
Value w23964(const Call& c) { Globals& G = *now_; (void)c;     const Value t305381 = listOf(c[0]); Value w2_123929 = element(t305381, 0.0); Value q2_123930 = element(t305381, 1.0); 
return glue({TX(14813), element(({ const Value t305382 = q2_123930; ({ const Value t305383[] = {regex(TX(19571), "")}; invoke(t305382, NM(20), SITE(207103), t305383, uint32_t(1)); }); }), 0.0), TX(67), ({ const Value t305384[] = {w2_123929}; call(G.way3_7039, undefined, t305384, uint32_t(1)); }), TX(2848)});
}
// function 195440
Value w23967(const Call& c) { (void)c;     const Value t305393 = listOf(c[0]); Value a2_123935 = element(t305393, 0.0); Value b_123936 = element(t305393, 1.0); 
return glue({TX(2854), b_123936, TX(2855), a2_123935, TX(2856)});
}
// function 195753
Value w24028(const Call& c) { Globals& G = *now_; (void)c;     Value q2_124005 = c[0]; 
return Value(!equal(q2_124005, G.chosen_7027));
}
// hum 196198
Value w24089(const Call& c) { Globals& G = *now_; (void)c;     Value k_124050 = c[0]; Value dB_124051 = c[1]; 
return ({ const Value t306070 = G.station4_6747; ({ const Value t306071[] = {k_124050, dB_124051}; invoke(t306070, NM(4434), SITE(207680), t306071, uint32_t(2)); }); });
}
// function 197673
Value w24248(const Call& c) { (void)c;     Value q2_124242 = c[0]; 
return (truthy(({ Value t306902; t306902 = ({ const Value t306903 = get(q2_124242, NM(1595), SITE(208363)); if (t306903.none()) goto L306901; get(t306903, NM(2630), SITE(208364)); }); L306901: t306902; })) ? get(get(get(q2_124242, NM(1595), SITE(208357)), NM(746), SITE(208358)), NM(3), SITE(208359)) : get(get(get(q2_124242, NM(103), SITE(208360)), NM(746), SITE(208361)), NM(3), SITE(208362)));
}
void endOf17() {}
extern const Place PLACES17[] = {{(const void*)f62, "paint.js:109 picture"},
{(const void*)w180, "bodylight.js:34 function"},
{(const void*)w242, "carart.js:1349 function"},
{(const void*)f275, "carart.js:1436 moto"},
{(const void*)w357, "carart.js:1639 function"},
{(const void*)f365, "room.js:79 outline"},
{(const void*)w488, "germanykit.js:15 oval"},
{(const void*)w498, "germanykit.js:28 truss"},
{(const void*)f538, "germanyview.js:13 at19"},
{(const void*)f590, "alpsview.js:27 r4"},
{(const void*)f602, "alpsview.js:175 fronts"}, {(const void*)w602, "alpsview.js:175 fronts"},
{(const void*)w617, "window.js:20 function"},
{(const void*)f681, "road.js:75 grade"},
{(const void*)w708, "road.js:143 function"},
{(const void*)w714, "road.js:143 function"},
{(const void*)w736, "road.js:169 function"},
{(const void*)w821, "road.js:222 lanesEach"},
{(const void*)w829, "road.js:241 function"},
{(const void*)f930, "roadlamps.js:18 mastsIn"},
{(const void*)w991, "figure.js:209 ext"},
{(const void*)f1061, "fauna.js:126 kin3"},
{(const void*)f1077, "fauna.js:183 head6"},
{(const void*)w1195, "stationroom.js:89 function"},
{(const void*)f1246, "roadstop.js:44 shopCard"},
{(const void*)w1377, "stationlocal.js:81 function"},
{(const void*)w1437, "stationlocal.js:123 function"},
{(const void*)w1512, "stationlocal.js:163 function"},
{(const void*)g1550, "stationwild.js:21 function"}, {(const void*)w1550, "stationwild.js:21 function"},
{(const void*)w1567, "stationwild.js:30 function"},
{(const void*)g1638, "stationwild.js:59 function"}, {(const void*)w1638, "stationwild.js:59 function"},
{(const void*)g1673, "stationrest.js:35 toilet"}, {(const void*)w1673, "stationrest.js:35 toilet"},
{(const void*)g1756, "stationmoonrest.js:15 function"}, {(const void*)w1756, "stationmoonrest.js:15 function"},
{(const void*)g1759, "stationmoonrest.js:18 function"}, {(const void*)w1759, "stationmoonrest.js:18 function"},
{(const void*)g1760, "stationmoonrest.js:22 function"}, {(const void*)w1760, "stationmoonrest.js:22 function"},
{(const void*)g1775, "stationmoonrest.js:34 function"}, {(const void*)w1775, "stationmoonrest.js:34 function"},
{(const void*)w1855, "stationmoon.js:25 function"},
{(const void*)w1886, "stationmoon.js:35 function"},
{(const void*)f2191, "roadpaint.js:86 in1"},
{(const void*)f2230, "light.js:115 q3"},
{(const void*)f2259, "roadview.js:171 lightning"},
{(const void*)f2316, "roadview.js:413 drifts"},
{(const void*)w2322, "roadview.js:420 function"},
{(const void*)f2337, "roadview.js:465 headland"},
{(const void*)f2351, "roadview.js:487 in_"},
{(const void*)f2461, "roadview.js:671 top3"}, {(const void*)w2461, "roadview.js:671 top3"},
{(const void*)f2509, "roadview.js:781 street9"},
{(const void*)w2902, "nevadaland.js:175 function"},
{(const void*)w3030, "africaview.js:141 road2"},
{(const void*)w3082, "asiaview.js:104 function"},
{(const void*)f3149, "asiaview.js:440 house3"},
{(const void*)f3190, "asiaplaces.js:109 windows3"},
{(const void*)f3289, "floridaview.js:303 dress4"}, {(const void*)w3289, "floridaview.js:303 dress4"},
{(const void*)w3349, "floridaplaces.js:118 function"},
{(const void*)f3537, "mooncity.js:177 isles"},
{(const void*)w3614, "moonsky.js:17 function"},
{(const void*)f3746, "japankit.js:123 fuji"},
{(const void*)f3812, "japantokyo.js:76 slimtower"},
{(const void*)f3940, "japansights.js:18 store3"},
{(const void*)f3973, "japansights.js:84 cranes"}, {(const void*)w3973, "japansights.js:84 cranes"},
{(const void*)f4024, "stamps.js:72 most2"},
{(const void*)w4312, "craters.js:13 function"},
{(const void*)w4417, "borewall.js:55 function"},
{(const void*)f4512, "mend.js:23 way4"},
{(const void*)w4593, "form3.js:69 function"},
{(const void*)w4597, "form3.js:82 function"},
{(const void*)w4611, "form3.js:102 function"},
{(const void*)f4947, "tokyo.js:35 up6"}, {(const void*)w4947, "tokyo.js:35 up6"},
{(const void*)w5181, "solid.js:88 function"},
{(const void*)w5222, "solid.js:140 rim4"},
{(const void*)w5260, "solid.js:162 function"},
{(const void*)w5372, "crash.js:131 function"},
{(const void*)f5435, "body.js:22 touch2"},
{(const void*)w5562, "builder.js:76 function"},
{(const void*)f5598, "builder.js:14 heard"},
{(const void*)w5623, "builder.js:41 function"},
{(const void*)w5692, "story.js:535 run9"},
{(const void*)w5726, "careerroad.js:31 function"},
{(const void*)w5988, "career.js:935 function"},
{(const void*)f6008, "shopcal.js:10 sky3"},
{(const void*)f6019, "shopyard.js:7 dim15"}, {(const void*)w6019, "shopyard.js:7 dim15"},
{(const void*)w6056, "shoprudy.js:39 function"},
{(const void*)w6128, "shopunder.js:33 function"},
{(const void*)w6268, "shophome.js:17 function"},
{(const void*)f6419, "shopshed.js:206 silence"},
{(const void*)w6452, "shopshed.js:240 function"},
{(const void*)f6456, "shopshed.js:249 corner4"}, {(const void*)w6456, "shopshed.js:249 corner4"},
{(const void*)w6593, "shopacts.js:76 function"},
{(const void*)f6687, "shopdeal.js:84 hand2"},
{(const void*)w6700, "shopdeal.js:100 function"},
{(const void*)w6973, "draw.js:45 fingerTime"},
{(const void*)w7118, "draw.js:320 draw"},
{(const void*)f7153, "dials2.js:9 vmax"},
{(const void*)w7221, "dials2.js:175 max"},
{(const void*)w7283, "dials2.js:333 back"},
{(const void*)w7300, "dials2.js:369 back"},
{(const void*)w7308, "dials2.js:388 live"},
{(const void*)w7379, "dials.js:79 line"},
{(const void*)w7444, "dials.js:162 live"},
{(const void*)w7458, "dials.js:193 live"},
{(const void*)w7535, "dials.js:381 cell"},
{(const void*)w7648, "dials.js:583 health"},
{(const void*)w7716, "clocks.js:208 norm"},
{(const void*)w7837, "report.js:47 function"},
{(const void*)w7845, "beat.js:12 tick"},
{(const void*)w7847, "ready.js:9 built"},
{(const void*)w7925, "motion.js:104 lamp"},
{(const void*)w7938, "shelter.js:16 function"},
{(const void*)w7947, "wipers.js:11 next"},
{(const void*)w7981, "paint.js:111 darkRed"},
{(const void*)w8033, "threewheel.js:21 roof"},
{(const void*)w8039, "threewheel.js:24 eye"},
{(const void*)w8053, "threewheel.js:48 function"},
{(const void*)w8100, "traffic.js:82 lid"},
{(const void*)w8146, "traffic.js:174 nose"},
{(const void*)w8191, "traffic.js:263 function"},
{(const void*)w8260, "traffic.js:374 back"},
{(const void*)w8280, "traffic.js:421 lamps"},
{(const void*)w8281, "traffic.js:424 lid"},
{(const void*)w8296, "traffic.js:458 bare"},
{(const void*)w8333, "traffic.js:505 back"},
{(const void*)w8367, "traffic.js:570 crowd"},
{(const void*)w8471, "eight.js:142 bonnet"},
{(const void*)f8488, "eight.js:344 k"},
{(const void*)w8496, "eight.js:407 front"},
{(const void*)w8527, "carlines.js:66 kindsOf"},
{(const void*)w8586, "dusk.js:18 sitting"},
{(const void*)w8661, "carart.js:1482 function"},
{(const void*)w8695, "young.js:5 R"},
{(const void*)w8780, "young.js:613 bonnet"},
{(const void*)w8938, "icons.js:102 bonnet"},
{(const void*)w9220, "room.js:25 p"},
{(const void*)w9304, "eight.js:76 function"},
{(const void*)w9394, "peoples.js:70 wearAt"},
{(const void*)w9407, "townfolk.js:14 glowOf2"},
{(const void*)w9597, "germanyview.js:45 barge"},
{(const void*)w9598, "germanyview.js:52 whiteship"},
{(const void*)w9611, "germanyview.js:86 function"},
{(const void*)w9626, "germanyview.js:92 function"},
{(const void*)w9671, "germanydom.js:8 shape4"},
{(const void*)w9802, "germanystation.js:57 shop"},
{(const void*)w9940, "alpsview.js:162 forester"},
{(const void*)w9951, "window.js:6 kindOf3"},
{(const void*)w9961, "germanysights.js:11 afloat"},
{(const void*)w9992, "germanysights.js:90 panels"},
{(const void*)f10063, "germanyland.js:37 W9"},
{(const void*)w10065, "germanyland.js:42 terrace"},
{(const void*)w10119, "germanyland.js:170 dug"},
{(const void*)w10125, "germanyland.js:178 function"},
{(const void*)w10148, "germanyregions.js:75 function"},
{(const void*)w10253, "road.js:244 altaz"},
{(const void*)w10294, "roadfine.js:45 rows2"},
{(const void*)w10314, "roadcars.js:5 P3"},
{(const void*)w10369, "roadhorn.js:62 do"},
{(const void*)w10393, "roadfast.js:12 in"},
{(const void*)w10401, "roadfast.js:26 dress"},
{(const void*)w10433, "roadfast.js:80 rest"},
{(const void*)w10480, "roadknown.js:12 step"},
{(const void*)w10495, "roadsolid.js:60 lean"},
{(const void*)w10504, "roadroom.js:17 rate"},
{(const void*)w10549, "roadhand.js:40 halt"},
{(const void*)w10556, "roadhand.js:50 wrong"},
{(const void*)w10580, "roadhand.js:113 nerve"},
{(const void*)w10635, "roadpast.js:77 gas_"},
{(const void*)f10756, "roadage.js:53 by3"},
{(const void*)w10795, "roadage.js:91 throwN"},
{(const void*)w10895, "figure.js:43 sip"},
{(const void*)w10939, "figure.js:87 fill"},
{(const void*)w10945, "figure.js:93 binoc"},
{(const void*)w10982, "figure.js:131 weld"},
{(const void*)w11006, "fauna.js:111 foot_"},
{(const void*)w11078, "roadside.js:61 runs"},
{(const void*)w11096, "roadside.js:91 r"},
{(const void*)w11205, "stationkinds.js:90 function"},
{(const void*)w11333, "stationlocal.js:38 function"},
{(const void*)w11358, "stationrest.js:37 ends"},
{(const void*)g11421, "stationplays.js:108 function"}, {(const void*)w11421, "stationplays.js:108 function"},
{(const void*)g11447, "stationplays.js:123 function"}, {(const void*)w11447, "stationplays.js:123 function"},
{(const void*)g11459, "stationplays.js:131 function"}, {(const void*)w11459, "stationplays.js:131 function"},
{(const void*)g11477, "stationlife.js:45 step5"}, {(const void*)w11477, "stationlife.js:45 step5"},
{(const void*)w11523, "stationlife.js:106 side"},
{(const void*)w11560, "stationlife.js:151 function"},
{(const void*)w11593, "stationlife.js:187 function"},
{(const void*)w11641, "stationlife.js:247 function"},
{(const void*)w11883, "cloudpaint.js:174 frac"},
{(const void*)w11929, "clouds.js:139 pass"},
{(const void*)w11948, "clouds.js:192 show"},
{(const void*)w12014, "wild.js:18 when"},
{(const void*)f12153, "weatherview.js:161 pale2"},
{(const void*)f12299, "shopwrecks.js:85 C7"},
{(const void*)w12318, "shopwrecks.js:118 packed"},
{(const void*)w12443, "stills.js:21 drop"},
{(const void*)w12545, "alpssights.js:35 r"},
{(const void*)f12554, "alpssights.js:46 way4"},
{(const void*)w12587, "alpssights.js:102 function"},
{(const void*)w12612, "alpsvillage.js:18 y"},
{(const void*)w12619, "alpsvillage.js:30 w"},
{(const void*)w12623, "alpsvillage.js:49 foot3"},
{(const void*)w12670, "alpsland.js:29 function"},
{(const void*)w12750, "alpslittles.js:40 applecrates"},
{(const void*)w12902, "nevadaview.js:233 function"},
{(const void*)w12906, "nevadaview.js:235 function"},
{(const void*)w12913, "nevadaview.js:245 function"},
{(const void*)w13012, "nevadaland.js:29 feather"},
{(const void*)w13030, "nevadaland.js:103 rooms"},
{(const void*)w13245, "nevadasights.js:155 function"},
{(const void*)w13264, "nevadalittles.js:12 snowy6"},
{(const void*)w13276, "nevadalittles.js:22 tent"},
{(const void*)w13285, "nevadalittles.js:32 sailcart"},
{(const void*)w13322, "nevadalittles.js:87 busker"},
{(const void*)w13328, "nevadalittles.js:94 gardeners"},
{(const void*)w13334, "nevadalittles.js:100 function"},
{(const void*)w13686, "africaview.js:13 flatWater"},
{(const void*)w13735, "africaview.js:58 function"},
{(const void*)w13756, "africaview.js:75 airstrip"},
{(const void*)w13757, "africaview.js:77 sandtown"},
{(const void*)f13774, "africaview.js:162 mat5"},
{(const void*)w13863, "africamarket.js:47 bikes"},
{(const void*)w13897, "asiaview.js:30 function"},
{(const void*)w14001, "asiaview.js:314 function"},
{(const void*)w14047, "asiaview.js:386 angler"},
{(const void*)w14060, "asiaview.js:408 barber"},
{(const void*)w14143, "asiaplaces.js:197 function"},
{(const void*)w14150, "asiaplaces.js:201 tinlake"},
{(const void*)w14207, "africaplaces.js:24 lakes"},
{(const void*)w14320, "africa.js:8 by"},
{(const void*)w14331, "africa.js:16 dunes"},
{(const void*)f14384, "africa.js:193 to2"},
{(const void*)w14400, "asiabazaar.js:19 function"},
{(const void*)w14560, "floridaview.js:144 cruiser"},
{(const void*)w14585, "floridaview.js:175 function"},
{(const void*)f14605, "floridaview.js:198 g"},
{(const void*)w14639, "floridaview.js:241 shower"},
{(const void*)w14744, "floridaplaces.js:151 function"},
{(const void*)w15033, "moonstamp.js:13 ink"},
{(const void*)w15087, "moontown.js:14 win2"},
{(const void*)w15101, "moontown.js:40 function"},
{(const void*)w15142, "moontown.js:85 swing"},
{(const void*)w15188, "mooncity.js:15 function"},
{(const void*)w15209, "mooncity.js:87 PLANTER"},
{(const void*)w15231, "mooncity.js:134 function"},
{(const void*)w15264, "moonlockview.js:13 seen2"},
{(const void*)w15599, "japantokyo.js:190 pierAt"},
{(const void*)w15631, "japansights.js:26 face4"},
{(const void*)w15680, "japanplaces.js:59 seatorii"},
{(const void*)w15752, "japanlittles.js:51 vending"},
{(const void*)w15824, "japanlittles.js:120 squiddry"},
{(const void*)w15931, "japan.js:94 species"},
{(const void*)w15976, "stamps.js:15 breathe"},
{(const void*)w16071, "gorge.js:63 held3"},
{(const void*)w16079, "terraces.js:4 mul2"},
{(const void*)w16080, "terraces.js:4 mid4"},
{(const void*)f16087, "roofs.js:7 e"},
{(const void*)w16235, "sites.js:31 bar"},
{(const void*)w16264, "sites.js:71 turn"},
{(const void*)w16287, "sites.js:106 horns"},
{(const void*)w16321, "sites.js:143 function"},
{(const void*)w16330, "sites.js:148 cart"},
{(const void*)w16523, "moon.js:74 function"},
{(const void*)f16591, "moon.js:131 e"},
{(const void*)w16601, "moon.js:139 function"},
{(const void*)w16637, "moon.js:157 function"},
{(const void*)w16699, "moon.js:196 function"},
{(const void*)f16725, "moon.js:235 plate6"},
{(const void*)w16897, "scene.js:37 put"},
{(const void*)f17061, "scene.js:237 made5"},
{(const void*)w17172, "scene.js:365 function"},
{(const void*)w17259, "sky.js:21 sheet10"},
{(const void*)w17304, "pen.js:35 rear"},
{(const void*)w17352, "out.js:18 quad"},
{(const void*)w17421, "maker.js:31 function"},
{(const void*)w17490, "moonview.js:5 sh3"},
{(const void*)w17530, "moonview.js:88 rooms"},
{(const void*)f17598, "others.js:41 H7"}, {(const void*)w17598, "others.js:41 H7"},
{(const void*)f17640, "rear.js:13 bare6"},
{(const void*)w17839, "glass.js:15 add"},
{(const void*)w17871, "glass.js:102 function"},
{(const void*)w17881, "heat.js:4 noise3"},
{(const void*)w17902, "scene.js:101 smooth2"},
{(const void*)w17910, "scene.js:130 shrug"},
{(const void*)w17924, "scene.js:144 gap"},
{(const void*)w17935, "scene.js:159 script"},
{(const void*)w18003, "scene.js:423 stuck"},
{(const void*)w18010, "scene.js:468 broken"},
{(const void*)w18123, "ride.js:18 lost"},
{(const void*)w18150, "ride.js:76 paint"},
{(const void*)w18198, "strip.js:101 function"},
{(const void*)w18235, "profile.js:11 list"},
{(const void*)w18254, "garage.js:13 function"},
{(const void*)f18266, "garage.js:35 settle5"}, {(const void*)w18266, "garage.js:35 settle5"},
{(const void*)w18435, "eveningroad.js:5 cast"},
{(const void*)w18441, "eveningroad.js:14 not"},
{(const void*)w18539, "crowd.js:179 function"},
{(const void*)w18547, "crowd.js:214 function"},
{(const void*)w18711, "surroundlife.js:113 function"},
{(const void*)w18777, "surroundlife.js:183 function"},
{(const void*)w18890, "surround.js:91 function"},
{(const void*)w18955, "surround.js:160 function"},
{(const void*)w18972, "surround.js:165 function"},
{(const void*)w19011, "surround.js:222 function"},
{(const void*)w19045, "surround.js:271 cools"},
{(const void*)w19113, "station.js:133 function"},
{(const void*)w19201, "announcer.js:24 keep"},
{(const void*)w19244, "announcer.js:70 function"},
{(const void*)w19245, "announcer.js:70 function"},
{(const void*)w19303, "announcer.js:117 function"},
{(const void*)w19387, "venue.js:12 four3"},
{(const void*)w19420, "venue.js:71 slow"},
{(const void*)w19438, "venue.js:107 function"},
{(const void*)w19469, "venue.js:139 function"},
{(const void*)f19490, "venue.js:164 X"},
{(const void*)f19491, "venue.js:164 ink2"}, {(const void*)w19491, "venue.js:164 ink2"},
{(const void*)w19589, "roadaid.js:66 feel"},
{(const void*)w19711, "tour.js:75 rest3"},
{(const void*)w19712, "tour.js:76 load"},
{(const void*)w19728, "tour.js:102 horn"},
{(const void*)w19734, "tour.js:131 function"},
{(const void*)f19749, "tour.js:166 m3"},
{(const void*)w20057, "story.js:45 tease"},
{(const void*)w20321, "story.js:512 function"},
{(const void*)w20328, "story.js:592 lineId"},
{(const void*)w20437, "career.js:256 toRace"},
{(const void*)w20552, "career.js:495 text"},
{(const void*)w20599, "career.js:533 jobShow"},
{(const void*)w20673, "career.js:604 function"},
{(const void*)w20675, "career.js:611 function"},
{(const void*)w20702, "career.js:643 fits"},
{(const void*)w20746, "career.js:823 gapText"},
{(const void*)w20756, "career.js:901 renamed"},
{(const void*)w20767, "career.js:921 markOf"},
{(const void*)w20785, "career.js:968 way"},
{(const void*)w20807, "career.js:987 function"},
{(const void*)w20816, "career.js:1007 function"},
{(const void*)w20932, "career.js:1073 hold"},
{(const void*)w21075, "shopcar.js:5 constructor"},
{(const void*)w21177, "shopollie.js:1 weeks"},
{(const void*)w21269, "shopollie.js:116 blockAt"},
{(const void*)w21279, "shopollie.js:137 mine4"},
{(const void*)w21281, "shopollie.js:137 at"},
{(const void*)w21317, "shopollie.js:183 function"},
{(const void*)w21357, "shophome.js:1 extras"},
{(const void*)w21441, "shophome.js:27 cold2"},
{(const void*)w21488, "shophome.js:94 function"},
{(const void*)w21530, "shophome.js:134 function"},
{(const void*)w21614, "shopshed.js:75 tyres"},
{(const void*)w21615, "shopshed.js:80 plan"},
{(const void*)w21620, "shopshed.js:83 function"},
{(const void*)w21676, "shopshed.js:161 function"},
{(const void*)w21731, "shoplines.js:37 function"},
{(const void*)w21827, "shoplife.js:45 function"},
{(const void*)w21833, "shoplife.js:47 at"},
{(const void*)w22060, "shopview.js:22 room"},
{(const void*)w22092, "shopdeal.js:16 marks4"},
{(const void*)w22106, "shopdeal.js:42 function"},
{(const void*)w22180, "shopfilm.js:26 go"},
{(const void*)f22395, "firstevening.js:175 land2"},
{(const void*)w22539, "weekcard.js:28 rain"},
{(const void*)w22587, "weekcard.js:93 heardcard"},
{(const void*)w22594, "weekcard.js:95 function"},
{(const void*)w22678, "weekcard.js:150 function"},
{(const void*)w22680, "weekcard.js:150 function"},
{(const void*)w22782, "storyart.js:30 chainlink"},
{(const void*)w22841, "storyart.js:84 function"},
{(const void*)w22880, "storyart.js:102 back"},
{(const void*)w23187, "storyart.js:255 has"},
{(const void*)w23323, "roadcards.js:62 timeboard"},
{(const void*)w23328, "roadcards.js:67 grid"},
{(const void*)w23385, "roadcards.js:111 put"},
{(const void*)w23426, "careerview.js:73 function"},
{(const void*)w23514, "careerview.js:182 function"},
{(const void*)w23543, "careerview.js:211 function"},
{(const void*)w23619, "storyvoice.js:13 hall4"},
{(const void*)w23727, "main.js:259 boxNow"},
{(const void*)w23797, "main.js:310 auto2"},
{(const void*)w23830, "main.js:325 standStill"},
{(const void*)w23964, "main.js:451 function"},
{(const void*)w23967, "main.js:455 function"},
{(const void*)w24028, "main.js:501 function"},
{(const void*)w24089, "main.js:557 hum"},
{(const void*)w24248, "main.js:814 function"},
{(const void*)endOf17, nullptr}};
extern const size_t PLACED17 = sizeof PLACES17 / sizeof(Place);
