#include "game.hpp"
// function 19937
Value w216(const Call& c) { (void)c;     Value h4_10161 = c[0]; Value v_10162 = c[1]; 
return Value((less(v_10162, Value(12.0), 1) || (std::fabs(num(h4_10161)) > 95.0)));
}
// function 37313
Value w370(const Call& c) { (void)c;   const double s2_11216 = num(c.fn->held_()[0]);  const Value t5782 = listOf(c[0]); Value u_11223 = element(t5782, 0.0); Value v_11224 = element(t5782, 1.0); 
return listed({Value((num(u_11223) * s2_11216)), v_11224});
}
// function 37314
Value w372(const Call& c) { (void)c;     const Value t5784 = listOf(c[0]); Value x_11227 = element(t5784, 0.0); Value y_11228 = element(t5784, 1.0); Value n3_11229 = c[1]; 
return ({ Value t5790 = add(({ Value t5787 = (truthy(n3_11229) ? TX(473) : TX(89)); add(t5787, ({ const Value t5785 = x_11227; ({ const Value t5786[] = {Value(2.0)}; invoke(t5785, NM(437), SITE(3484), t5786, uint32_t(1)); }); })); }), TX(1)); add(t5790, ({ const Value t5788 = y_11228; ({ const Value t5789[] = {Value(2.0)}; invoke(t5788, NM(437), SITE(3485), t5789, uint32_t(1)); }); })); });
}
// wear3 37706
Value f377(Value o_11246, Value name_11247, Value r4_11248, Value who3_11249, Value bright3_11250) { Globals& G = *now_; 
Value W9_11251 = element(G.WEAR_1010, name_11247);
if (!truthy(W9_11251)) {
return o_11246;
}
const Value t5816 = who3_11249; needObject(t5816); Value she_11252 = get(t5816, NM(454), SITE(3497)); Value kid3_11253 = get(t5816, NM(455), SITE(3498)); Value old3_11254 = get(t5816, NM(456), SITE(3499)); Value hot3_11255 = get(t5816, NM(457), SITE(3500)); Value cold3_11256 = get(t5816, NM(458), SITE(3501)); bool man4_11258 = (!truthy(she_11252) && !truthy(kid3_11253));
if (truthy(get(W9_11251, NM(284), SITE(3502)))) {
(void)({ const Value t5817 = f378(get(W9_11251, NM(284), SITE(3503)), 41.0, r4_11248); set(o_11246, NM(284), t5817, SITE(3504)); t5817; });
}
if (truthy(({ const Value t5818 = get(W9_11251, NM(459), SITE(3505)); !truthy(t5818) ? t5818 : Value(!truthy(kid3_11253)); }))) {
(void)({ const Value t5819 = f378(get(W9_11251, NM(459), SITE(3506)), 42.0, r4_11248); set(o_11246, NM(460), t5819, SITE(3507)); t5819; });
}
if (truthy(hot3_11255)) {
(void)({ const double t5824 = ((!truthy(old3_11254) && ({ Value t5823 = ({ const Value t5820[] = {Value(43.0)}; call(r4_11248, undefined, t5820, uint32_t(1)); }); less(t5823, (truthy(kid3_11253) ? ({ const Value t5821 = get(W9_11251, NM(461), SITE(3508)); !t5821.none() ? t5821 : Value(0.45); }) : ({ const Value t5822 = get(W9_11251, NM(462), SITE(3509)); !t5822.none() ? t5822 : Value(0.45); })), 0); })) ? 1.0 : 0.0); set(o_11246, NM(462), Value(t5824), SITE(3510)); t5824; });
}
if (truthy(({ const Value t5827 = ({ const Value t5825 = she_11252; !truthy(t5825) ? t5825 : Value(!truthy(kid3_11253)); }); !truthy(t5827) ? t5827 : Value(({ Value t5826 = get(W9_11251, NM(151), SITE(3511)); !equal(t5826, ({ 0.0; undefined; })); })); }))) {
{
Value was_11262 = get(o_11246, NM(151), SITE(3512));
(void)({ const Value t5835 = (({ Value t5834 = ({ const Value t5833[] = {Value(44.0)}; call(r4_11248, undefined, t5833, uint32_t(1)); }); less(t5834, get(W9_11251, NM(151), SITE(3516)), 0); }) ? (truthy(get(W9_11251, NM(282), SITE(3515))) ? ({ Value t5830 = element(get(W9_11251, NM(282), SITE(3513)), 0.0); add(t5830, Value(({ Value t5829 = element(get(W9_11251, NM(282), SITE(3514)), 1.0); (num(t5829) * num(({ const Value t5828[] = {Value(45.0)}; call(r4_11248, undefined, t5828, uint32_t(1)); }))); }))); }) : ({ const Value t5832 = was_11262; truthy(t5832) ? t5832 : Value((0.6 + (0.35 * num(({ const Value t5831[] = {Value(45.0)}; call(r4_11248, undefined, t5831, uint32_t(1)); }))))); })) : Value(0.0)); set(o_11246, NM(151), t5835, SITE(3517)); t5835; });
if (truthy(get(o_11246, NM(151), SITE(3518)))) {
{
(void)({ const double t5836 = 0.0; set(o_11246, NM(462), Value(t5836), SITE(3519)); t5836; });
if (truthy(({ const bool t5837 = !truthy(was_11262); t5837 ? Value(t5837) : get(W9_11251, NM(282), SITE(3520)); }))) {
(void)({ const Value t5839 = f378(({ const Value t5838 = get(W9_11251, NM(463), SITE(3521)); truthy(t5838) ? t5838 : bright3_11250; }), 46.0, r4_11248); set(o_11246, NM(258), t5839, SITE(3522)); t5839; });
}
}
}
}
}
if (truthy(({ const Value t5843 = ({ const bool t5840 = man4_11258; !t5840 ? Value(t5840) : get(W9_11251, NM(464), SITE(3523)); }); !truthy(t5843) ? t5843 : Value(({ Value t5842 = ({ const Value t5841[] = {Value(47.0)}; call(r4_11248, undefined, t5841, uint32_t(1)); }); less(t5842, get(W9_11251, NM(464), SITE(3524)), 0); })); }))) {
{
(void)({ const Value t5845 = ({ const Value t5844 = f378(get(W9_11251, NM(465), SITE(3525)), 48.0, r4_11248); set(o_11246, NM(258), t5844, SITE(3526)); t5844; }); set(o_11246, NM(460), t5845, SITE(3527)); t5845; });
(void)({ const double t5846 = 0.97; set(o_11246, NM(151), Value(t5846), SITE(3528)); t5846; });
(void)({ const double t5847 = 0.0; set(o_11246, NM(462), Value(t5847), SITE(3529)); t5847; });
(void)({ const double t5848 = 0.0; set(o_11246, NM(466), Value(t5848), SITE(3530)); t5848; });
}
} else {
if (truthy(({ const Value t5852 = ({ const bool t5849 = man4_11258; !t5849 ? Value(t5849) : get(W9_11251, NM(467), SITE(3531)); }); !truthy(t5852) ? t5852 : Value(({ Value t5851 = ({ const Value t5850[] = {Value(47.0)}; call(r4_11248, undefined, t5850, uint32_t(1)); }); less(t5851, get(W9_11251, NM(467), SITE(3532)), 0); })); }))) {
{
(void)({ const Value t5853 = f378(get(W9_11251, NM(463), SITE(3533)), 48.0, r4_11248); set(o_11246, NM(258), t5853, SITE(3534)); t5853; });
(void)({ const double t5854 = 0.94; set(o_11246, NM(151), Value(t5854), SITE(3535)); t5854; });
(void)({ const double t5855 = 0.0; set(o_11246, NM(462), Value(t5855), SITE(3536)); t5855; });
}
}
}
if (truthy(cold3_11256)) {
return o_11246;
}
Value field5_11259 = ({ const bool t5857 = !truthy(kid3_11253); !t5857 ? Value(t5857) : ({ const Value t5856 = she_11252; truthy(t5856) ? t5856 : old3_11254; }); });
if (({ Value t5858 = get(W9_11251, NM(468), SITE(3537)); !equal(t5858, ({ 0.0; undefined; })); })) {
{
if (equal(get(o_11246, NM(297), SITE(3538)), Value(5.0))) {
(void)({ const double t5859 = 0.0; set(o_11246, NM(297), Value(t5859), SITE(3539)); t5859; });
}
if ((man4_11258 && ({ Value t5861 = ({ const Value t5860[] = {Value(49.0)}; call(r4_11248, undefined, t5860, uint32_t(1)); }); less(t5861, get(W9_11251, NM(468), SITE(3540)), 0); }))) {
{
(void)({ const double t5862 = 5.0; set(o_11246, NM(297), Value(t5862), SITE(3541)); t5862; });
(void)({ const Value t5863 = f378(listed({TX(486), TX(487), TX(488), TX(489)}), 50.0, r4_11248); set(o_11246, NM(469), t5863, SITE(3542)); t5863; });
}
}
return o_11246;
}
}
if (truthy(({ const Value t5868 = ({ const Value t5865 = ({ const Value t5864 = she_11252; !truthy(t5864) ? t5864 : Value(!truthy(kid3_11253)); }); !truthy(t5865) ? t5865 : get(W9_11251, NM(470), SITE(3543)); }); !truthy(t5868) ? t5868 : Value(({ Value t5867 = ({ const Value t5866[] = {Value(51.0)}; call(r4_11248, undefined, t5866, uint32_t(1)); }); less(t5867, get(W9_11251, NM(470), SITE(3544)), 0); })); }))) {
{
(void)({ const double t5869 = 8.0; set(o_11246, NM(297), Value(t5869), SITE(3545)); t5869; });
(void)({ const Value t5870 = f378(bright3_11250, 52.0, r4_11248); set(o_11246, NM(469), t5870, SITE(3546)); t5870; });
return o_11246;
}
}
if (truthy(({ const Value t5874 = ({ const Value t5871 = field5_11259; !truthy(t5871) ? t5871 : get(W9_11251, NM(471), SITE(3547)); }); !truthy(t5874) ? t5874 : Value(({ Value t5873 = ({ const Value t5872[] = {Value(53.0)}; call(r4_11248, undefined, t5872, uint32_t(1)); }); less(t5873, get(W9_11251, NM(471), SITE(3548)), 0); })); }))) {
{
(void)({ const double t5875 = 6.0; set(o_11246, NM(297), Value(t5875), SITE(3549)); t5875; });
(void)({ const Value t5876 = G.PALM_1008; set(o_11246, NM(469), t5876, SITE(3550)); t5876; });
return o_11246;
}
}
if (({ Value t5877 = get(W9_11251, NM(472), SITE(3551)); !equal(t5877, ({ 0.0; undefined; })); })) {
{
(void)({ const double t5883 = (({ Value t5882 = ({ const Value t5881[] = {Value(54.0)}; call(r4_11248, undefined, t5881, uint32_t(1)); }); less(t5882, get(W9_11251, NM(472), SITE(3553)), 0); }) ? (({ Value t5880 = ({ const Value t5878[] = {Value(55.0)}; call(r4_11248, undefined, t5878, uint32_t(1)); }); less(t5880, ({ const Value t5879 = get(W9_11251, NM(440), SITE(3552)); !t5879.none() ? t5879 : Value(0.7); }), 0); }) ? 1.0 : 2.0) : 0.0); set(o_11246, NM(297), Value(t5883), SITE(3554)); t5883; });
if (truthy(get(o_11246, NM(297), SITE(3555)))) {
(void)({ const Value t5884 = f378(bright3_11250, 56.0, r4_11248); set(o_11246, NM(469), t5884, SITE(3556)); t5884; });
}
}
} else {
if ((equal(get(o_11246, NM(297), SITE(3557)), Value(6.0)) || equal(get(o_11246, NM(297), SITE(3558)), Value(8.0)))) {
{
(void)({ const double t5885 = 1.0; set(o_11246, NM(297), Value(t5885), SITE(3559)); t5885; });
(void)({ const Value t5886 = f378(bright3_11250, 56.0, r4_11248); set(o_11246, NM(469), t5886, SITE(3560)); t5886; });
}
}
}
return o_11246;
}
// fill 39535
Value w470(const Call& c) { (void)c; Value self = c.self;  const Value own9_11747 = c.fn->held_()[0]; Box* told5_11751 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_11749 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value X_11743 = c.fn->held_()[3]; const Value Y_11744 = c.fn->held_()[4]; const Value out10_11746 = c.fn->held_()[5]; Box* n3_11752 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_11847 = c[0]; Value r4_11848 = c[1]; 
(void)({ const Value t6675 = get(own9_11747, NM(204), SITE(4178)); ({ const Value t6676[] = {self, argumentsOf(c)}; invoke(t6675, NM(547), SITE(4179), t6676, uint32_t(2)); }); });
if (truthy(({ const Value t6677 = q2_11847; !truthy(t6677) ? t6677 : Value(equal(Value(kindOf(q2_11847)), TX(193))); }))) {
return undefined;
}
if (truthy(told5_11751->v)) {
return undefined;
}
(void)(told5_11751->v = Value(true));
for (Walk t6678(subs_11749->v); t6678.next();) { Value l_11849 = t6678.now();
(void)f458(l_11849, self, X_11743, Y_11744, out10_11746, n3_11752);
}
return undefined;
}
// lamp 39768
Value w500(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_11888 = c.fn->held_()[0]; const Value css12_11886 = c.fn->held_()[1]; const Value c2_11885 = c.fn->held_()[2]; const Value X_11896 = c.fn->held_()[3]; const Value Y_11897 = c.fn->held_()[4]; const Value x_11892 = c.fn->held_()[5]; Box* ox_11902 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_11890 = num(c.fn->held_()[7]); const Value dir_11891 = c.fn->held_()[8]; const double y_11893 = num(c.fn->held_()[9]);  Value a2_12025 = c[0]; Value b_12026 = c[1]; Value t6905 = c[2]; if (t6905.undef()) t6905 = Value(1.5); Value r4_12027 = t6905; Value t6906 = c[3]; if (t6906.undef()) t6906 = G.WARM4_1157; Value q2_12028 = t6906; Value t6907 = c[4]; if (t6907.undef()) t6907 = Value(0.9); Value al_12029 = t6907; Value t6908 = c[5]; if (t6908.undef()) t6908 = Value(0.4); Value p_12030 = t6908; 
double v_12031 = (num(({ const Value t6909 = L5_11888; ({ const Value t6910[] = {p_12030, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t6909, NM(220), SITE(4303), t6910, uint32_t(4)); }); })) * num(al_12029));
if ((v_12031 < 0.02)) {
return undefined;
}
(void)({ const Value t6912 = ({ const Value t6911[] = {q2_12028, Value(v_12031)}; call(css12_11886, undefined, t6911, uint32_t(2)); }); set(c2_11885, NM(27), t6912, SITE(4304)); t6912; });
(void)({ const Value t6913 = c2_11885; ({ const Value t6914[] = {Value(({ Value t6915 = f478(a2_12025, x_11892, ox_11902, m3_11890, dir_11891); (num(t6915) - (num(r4_12027) / 2.0)); })), Value(({ double t6916 = f479(b_12026, y_11893, m3_11890); (t6916 - (num(r4_12027) / 2.0)); })), r4_12027, r4_12027}; invoke(t6913, NM(46), SITE(4305), t6914, uint32_t(4)); }); });
return undefined;
}
// function 40903
Value w541(const Call& c) { (void)c;     Value R6_12514 = c[0]; 
return Value((truthy(get(R6_12514, NM(90), SITE(4965))) ? 1.0 : 0.0));
}
// churchAt 41326
Value f557(Value world_12626, Value type_12627, Value rows6_12628, Value every2_12629, Value z_12630, Value g_12631, Value G22_12632) { Globals& G = *now_; 
double X_12633 = (num(add(g_12631, Value(0.5))) * num(G22_12632)); Value c2_12634 = ({ const Value t8089 = world_12626; ({ const Value t8090[] = {Value(X_12633)}; invoke(t8089, NM(480), SITE(5057), t8090, uint32_t(1)); }); });
if (!equal(get(c2_12634, NM(199), SITE(5058)), type_12627)) {
return null;
}
Value id_12635 = glue({get(world_12626, NM(492), SITE(5059)), TX(115), Value(double(i32(num(get(c2_12634, NM(486), SITE(5060)))) | i32(0.0))), TX(115), type_12627});
Value l_12636 = ({ const Value t8091 = G.made3_1229; ({ const Value t8092[] = {id_12635}; invoke(t8091, NM(75), SITE(5061), t8092, uint32_t(1)); }); });
if (!truthy(l_12636)) {
{
Value dom_12637 = ({ const Value t8093 = type_12627; ({ const Value t8094[] = {TX(545)}; invoke(t8093, NM(201), SITE(5062), t8094, uint32_t(1)); }); }); Value all6_12638 = ({ const Value t8095 = G.NAMES3_1227; ({ const Value t8096[] = {Value(function(w558, "", 1, {type_12627}, 2))}; invoke(t8095, NM(70), SITE(5063), t8096, uint32_t(1)); }); }); double L5_12639 = ({ Value t8097 = get(c2_12634, NM(101), SITE(5064)); (num(t8097) - num(get(c2_12634, NM(486), SITE(5065)))); }); Value n3_12640 = ({ const Value t8098[] = {Value(Jround((L5_12639 / num(every2_12629)))), Value(1.0), (truthy(dom_12637) ? Value(5.0) : lengthOf(all6_12638, SITE(5066)))}; call(G.clamp4_264, undefined, t8098, uint32_t(3)); }); Value R6_12643 = f560(({ Arr* t8099 = array(1); spread(t8099, G.RHINE_1228); Value{t8099}; }), world_12626, dom_12637, c2_12634); Value o_12644 = f560(({ const Value t8100 = all6_12638; ({ const Value t8101[] = {Value(function(w562, "", 1, {}, 2))}; invoke(t8100, NM(70), SITE(5067), t8101, uint32_t(1)); }); }), world_12626, dom_12637, c2_12634); Value order3_12645 = (!truthy(dom_12637) ? f560(all6_12638, world_12626, dom_12637, c2_12634) : (equal(type_12627, TX(546)) ? listed({element(R6_12643, 0.0), element(o_12644, 0.0), element(R6_12643, 1.0), element(o_12644, 1.0), element(o_12644, 2.0)}) : listed({element(R6_12643, 2.0), element(o_12644, 3.0), element(o_12644, 4.0), element(o_12644, 5.0), element(o_12644, 6.0)})));
(void)(l_12636 = Value(array()));
{ double k_12653 = 0.0;
for (; less(Value(k_12653), n3_12640, 0); (k_12653 = (k_12653 + 1.0))) {
(void)({ const Value t8103 = l_12636; ({ const Value t8104[] = {made(SHAPE(80), {({ Value t8107 = get(c2_12634, NM(486), SITE(5068)); add(t8107, Value(((({ double t8106 = (k_12653 + 0.5); (t8106 + (0.56 * (num(({ double t8105 = (2.0 + (equal(type_12627, TX(547)) ? 4.0 : 0.0)); f559(t8105, Value(k_12653), world_12626, dom_12637, c2_12634); })) - 0.5))); }) * L5_12639) / num(n3_12640)))); }), element(rows6_12628, double(i32(({ Value t8108 = f559(3.0, Value(k_12653), world_12626, dom_12637, c2_12634); (num(t8108) * num(lengthOf(rows6_12628, SITE(5069)))); })) | i32(0.0))), element(order3_12645, k_12653)})}; invoke(t8103, NM(2), SITE(5070), t8104, uint32_t(1)); }); });
} }
if (less(get(G.made3_1229, NM(111), SITE(5071)), Value(40.0), 1)) {
(void)({ const Value t8109 = G.made3_1229; invoke(t8109, NM(530), SITE(5072), nullptr, uint32_t(0)); });
}
(void)({ const Value t8110 = G.made3_1229; ({ const Value t8111[] = {id_12635, l_12636}; invoke(t8110, NM(76), SITE(5073), t8111, uint32_t(2)); }); });
}
}
return ({ const Value t8117 = ({ Value t8113; t8113 = ({ const Value t8116 = ({ const Value t8114 = l_12636; ({ const Value t8115[] = {Value(function(w563, "", 1, {z_12630, G22_12632, g_12631}, 2))}; invoke(t8114, NM(208), SITE(5074), t8115, uint32_t(1)); }); }); if (t8116.none()) goto L8112; get(t8116, NM(83), SITE(5075)); }); L8112: t8113; }); truthy(t8117) ? t8117 : null; });
}
// by3 41332
Value f560(Value q2_12649, Value world_12626, Value dom_12637, Value c2_12634) { 
return ({ const Value t8123 = q2_12649; ({ const Value t8124[] = {Value(function(w561, "", 2, {world_12626, dom_12637, c2_12634}, 2))}; invoke(t8123, NM(78), SITE(5080), t8124, uint32_t(1)); }); });
}
// function 41521
Value w568(const Call& c) { (void)c;     Value q2_12704 = c[0]; 
return Value(less(element(q2_12704, 1.0), Value(10.0), 0));
}
// X 42683
Value f585(Value a2_12837, Value x_12802, Value m3_12804) { 
return add(x_12802, Value((num(a2_12837) * num(m3_12804))));
}
// chimney3 46435
Value f636(Value form2_13228, Value r4_13211, Value P15_13212, Value w_13218, double H7_13222, bool behind6_13229, Value o_13209) { 
if ((!equal(form2_13228, TX(606)) && less(({ const Value t9706[] = {Value(5.0)}; call(r4_13211, undefined, t9706, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t9707 = P15_13212; ({ const Value t9708[] = {Value((num(w_13218) * (less(({ const Value t9711[] = {Value(19.0)}; call(r4_13211, undefined, t9711, uint32_t(1)); }), Value(0.5), 0) ? (0.68 + (0.1 * num(({ const Value t9709[] = {Value(6.0)}; call(r4_13211, undefined, t9709, uint32_t(1)); })))) : (0.2 + (0.08 * num(({ const Value t9710[] = {Value(6.0)}; call(r4_13211, undefined, t9710, uint32_t(1)); }))))))), Value((H7_13222 + (behind6_13229 ? (num(w_13218) * 0.2) : Jmin(2.2, (truthy(get(o_13209, NM(654), SITE(6029))) ? (num(get(o_13209, NM(654), SITE(6028))) * 0.5) : 2.2))))), Value(0.75), Value((behind6_13229 ? (2.4 + (num(w_13218) * 0.04)) : 2.4)), listed({Value(150.0), Value(104.0), Value(84.0)})}; invoke(t9707, NM(476), SITE(6030), t9708, uint32_t(5)); }); });
}
return undefined;
}
// function 48529
Value w666(const Call& c) { (void)c;     Value i_13427 = c[0]; 
return Value(less(get(i_13427, NM(103), SITE(6165)), Value(4000.0), 1));
}
// function 48824
Value w699(const Call& c) { (void)c;     Value o_13709 = c[0]; 
return get(o_13709, NM(418), SITE(6555));
}
// seek 48998
Value f784(Value l_13955, double x_13956) { 
double a2_13957 = 0.0;
while ((({ double t10863 = (a2_13957 + 1.0); less(Value(t10863), lengthOf(l_13955, SITE(6785)), 0); }) && less(get(element(l_13955, (a2_13957 + 1.0)), NM(7), SITE(6786)), Value(x_13956), 2))) {
(a2_13957 = (a2_13957 + 1.0));
}
return element(l_13955, a2_13957);
}
// function 52183
Value w897(const Call& c) { (void)c;   const Value out10_14797 = c.fn->held_()[0]; const Value o_14796 = c.fn->held_()[1]; const Value mid6_14802 = c.fn->held_()[2]; const double y_14800 = num(c.fn->held_()[3]); const Value g_14798 = c.fn->held_()[4]; const Value w_14801 = c.fn->held_()[5];  Value e_14803 = c[0]; Value n3_14804 = c[1]; 
return ({ const Value t12549 = out10_14797; ({ const Value t12550[] = {made(SHAPE(153), {({ Value t12552 = get(o_14796, NM(103), SITE(8169)); add(t12552, Value(({ Value t12551 = get(o_14796, NM(370), SITE(8170)); (num(t12551) * (num(get(e_14803, NM(81), SITE(8171))) - num(mid6_14802))); }))); }), Value((y_14800 + (truthy(({ const Value t12554 = n3_14804; !truthy(t12554) ? t12554 : g_14798; })) ? ({ Value t12553 = get(g_14798, NM(394), SITE(8172)); (num(t12553) * num(get(o_14796, NM(370), SITE(8173)))); }) : 0.0))), (truthy(g_14798) ? (truthy(n3_14804) ? get(g_14798, NM(848), SITE(8174)) : get(g_14798, NM(847), SITE(8175))) : Value(0.0)), Value((num(get(e_14803, NM(85), SITE(8176))) / 2.0)), w_14801})}; invoke(t12549, NM(2), SITE(8177), t12550, uint32_t(1)); }); });
}
// corn 57383
Value w982(const Call& c) { (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value area6_15333 = c.fn->held_()[3];   
return ({ double t13955 = (num(x_15338) - 0.02); double t13956 = (num(y_15339) - 0.02); f963(Value(t13955), Value(t13956), 0.05, 0.2, ({ const Value t13954[] = {TX(815)}; call(tint4_15330, undefined, t13954, uint32_t(1)); }), undefined, area6_15333); });
}
// flowers 57497
Value w1014(const Call& c) { (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value disc2_15334 = c.fn->held_()[3]; const Value line10_15331 = c.fn->held_()[4]; const Value c2_15327 = c.fn->held_()[5]; const Value w_15328 = c.fn->held_()[6];   
(void)({ Value t14077 = listed({listed({x_15338, Value((num(y_15339) - 0.12))}), listed({add(x_15338, Value(0.04)), add(y_15339, Value(0.12))})}); f964(t14077, 0.03, ({ const Value t14076[] = {TX(844)}; call(tint4_15330, undefined, t14076, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
for (Walk t14078(listed({listed({Value(0.0), Value(0.16), TX(845)}), listed({Value(0.07), Value(0.2), TX(846)}), listed({Value(0.12), Value(0.13), TX(845)}), listed({Value(0.05), Value(0.12), TX(847)})})); t14078.next();) { const Value t14079 = listOf(t14078.now()); Value a2_15384 = element(t14079, 0.0); Value b_15385 = element(t14079, 1.0); Value q2_15386 = element(t14079, 2.0);
(void)({ const Value t14080[] = {add(x_15338, a2_15384), add(y_15339, b_15385), Value(0.05), ({ const Value t14081[] = {q2_15386}; call(tint4_15330, undefined, t14081, uint32_t(1)); }), Value(false)}; call(disc2_15334, undefined, t14080, uint32_t(5)); });
}
return undefined;
}
// leg3 59150
Value f1107(bool far8_15875, Value lx2_15837, Value bx4_15811, Value b_15814, Value H7_15788, Value legs_15823, Value q2_15785, Value a2_15813, Value heel_15838, double by3_15818, double hipY_15841, bool step5_15799, Value o_15784, double crouch_15816, Value LEG2_15842, Value c2_15779, Value lt_15839, Value chick_15787, double m3_15786, bool fine2_15792, Value ct_15820, Value st6_15821) { Globals& G = *now_; 
Value hip_15876 = ({ double t16309 = (num(lx2_15837) - num(bx4_15811)); f1104(Value(t16309), Value(((-num(b_15814)) * 0.55)), bx4_15811, ct_15820, st6_15821, by3_15818); });
Value ft_15877 = undefined; Value k_15878 = undefined;
double e_15879 = (far8_15875 ? (0.035 * num(H7_15788)) : 0.0);
if (less(legs_15823, Value(0.5), 1)) {
{
if (!truthy(get(q2_15785, NM(282), SITE(10449)))) {
return undefined;
}
(void)(ft_15877 = listed({Value(({ double t16310 = (num(bx4_15811) - num(a2_15813)); (t16310 - (num(heel_15838) * 1.4)); })), Value(((by3_15818 - (num(b_15814) * 0.1)) - (far8_15875 ? 0.02 : 0.0)))}));
(void)(k_15878 = listed({Value((num(bx4_15811) - (num(a2_15813) * 0.7))), Value((by3_15818 - (num(b_15814) * 0.5)))}));
}
} else {
if (less(legs_15823, Value((-0.05)), 0)) {
{
double n3_15880 = (-num(legs_15823));
(void)(ft_15877 = listed({add(({ Value t16312 = element(hip_15876, 0.0); add(t16312, ({ const Value t16311[] = {Value(0.0), Value((hipY_15841 * 0.62)), Value(n3_15880)}; call(G.mix3_265, undefined, t16311, uint32_t(3)); })); }), Value(e_15879)), Value(({ Value t16314 = element(hip_15876, 1.0); (num(t16314) - num(({ const Value t16313[] = {Value(hipY_15841), Value((hipY_15841 * 0.72)), Value(n3_15880)}; call(G.mix3_265, undefined, t16313, uint32_t(3)); }))); }))}));
(void)(k_15878 = listed({Value(({ Value t16316 = ({ const Value t16315[] = {element(hip_15876, 0.0), element(ft_15877, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16315, uint32_t(3)); }); (num(t16316) - (num(heel_15838) * 0.22)); })), ({ const Value t16317[] = {element(hip_15876, 1.0), element(ft_15877, 1.0), Value(0.45)}; call(G.mix3_265, undefined, t16317, uint32_t(3)); })}));
}
} else {
{
Value sx_15881 = Value(0.0); Value up6_15882 = Value(0.0);
if (step5_15799) {
(void)({ const Value t16318 = ({ const Value t16320[] = {Value((({ Value t16321 = get(o_15784, NM(496), SITE(10450)); (num(t16321) / G.TAU17_1863); }) + (far8_15875 ? 0.5 : 0.0))), Value((num(get(q2_15785, NM(681), SITE(10451))) * 0.5)), Value(0.6), Value((num(heel_15838) * 0.7))}; call(G.foot__1902, undefined, t16320, uint32_t(4)); }); const Value t16319 = listOf(t16318); sx_15881 = element(t16319, 0.0); up6_15882 = element(t16319, 1.0); t16318; });
}
(void)(ft_15877 = listed({({ Value t16322 = add(lx2_15837, Value(e_15879)); add(t16322, sx_15881); }), up6_15882}));
(void)(k_15878 = listed({Value(({ double t16326 = ({ Value t16325 = ({ Value t16323 = add(lx2_15837, Value((e_15879 * 0.6))); add(t16323, Value((num(sx_15881) * 0.45))); }); (num(t16325) - (num(heel_15838) * (0.22 + (num(({ const Value t16324 = get(o_15784, NM(877), SITE(10452)); truthy(t16324) ? t16324 : Value(0.0); })) * 0.8)))); }); (t16326 - (num(up6_15882) * 0.4)); })), Value(({ double t16327 = (num(heel_15838) - (crouch_15816 * 0.6)); (t16327 + (num(up6_15882) * 0.75)); }))}));
}
}
}
(void)({ const Value t16329 = (far8_15875 ? ({ const Value t16328[] = {LEG2_15842, TX(911), Value(0.3)}; call(G.blend3_1878, undefined, t16328, uint32_t(3)); }) : LEG2_15842); set(c2_15779, NM(289), t16329, SITE(10453)); t16329; });
(void)({ const Value t16331 = ({ const Value t16330[] = {Value((num(lt_15839) * (truthy(chick_15787) ? 1.4 : 1.0))), Value((0.8 / m3_15786))}; call(G.max4_1867, undefined, t16330, uint32_t(2)); }); set(c2_15779, NM(290), t16331, SITE(10454)); t16331; });
(void)({ const Value t16332 = c2_15779; invoke(t16332, NM(119), SITE(10455), nullptr, uint32_t(0)); });
(void)({ const Value t16333 = c2_15779; ({ const Value t16334[] = {element(hip_15876, 0.0), element(hip_15876, 1.0)}; invoke(t16333, NM(326), SITE(10456), t16334, uint32_t(2)); }); });
(void)({ const Value t16335 = c2_15779; ({ const Value t16336[] = {element(k_15878, 0.0), element(k_15878, 1.0)}; invoke(t16335, NM(276), SITE(10457), t16336, uint32_t(2)); }); });
(void)({ const Value t16337 = c2_15779; ({ const Value t16338[] = {element(ft_15877, 0.0), ({ Value t16339 = element(ft_15877, 1.0); add(t16339, Value((num(lt_15839) * 0.3))); })}; invoke(t16337, NM(276), SITE(10458), t16338, uint32_t(2)); }); });
(void)({ const Value t16340 = c2_15779; invoke(t16340, NM(291), SITE(10459), nullptr, uint32_t(0)); });
if (fine2_15792) {
{
Value t_15883 = add(Value((num(heel_15838) * 0.5)), lt_15839);
(void)({ const Value t16341 = c2_15779; invoke(t16341, NM(119), SITE(10460), nullptr, uint32_t(0)); });
if (less(legs_15823, Value(0.5), 1)) {
{
(void)({ const Value t16342 = c2_15779; ({ const Value t16343[] = {element(ft_15877, 0.0), element(ft_15877, 1.0)}; invoke(t16342, NM(326), SITE(10461), t16343, uint32_t(2)); }); });
(void)({ const Value t16344 = c2_15779; ({ const Value t16345[] = {Value((num(element(ft_15877, 0.0)) - num(t_15883))), add(element(ft_15877, 1.0), Value(0.01))}; invoke(t16344, NM(276), SITE(10462), t16345, uint32_t(2)); }); });
}
} else {
if (less(legs_15823, Value((-0.05)), 0)) {
{
for (Walk t16346(listed({Value(0.5), Value(1.0), Value(1.4)})); t16346.next();) { Value d_15884 = t16346.now();
{
(void)({ const Value t16347 = c2_15779; ({ const Value t16348[] = {element(ft_15877, 0.0), element(ft_15877, 1.0)}; invoke(t16347, NM(326), SITE(10463), t16348, uint32_t(2)); }); });
(void)({ const Value t16349 = c2_15779; ({ const Value t16350[] = {({ Value t16352 = element(ft_15877, 0.0); add(t16352, Value(((num(({ const Value t16351[] = {d_15884}; call(G.cos3_1865, undefined, t16351, uint32_t(1)); })) * num(t_15883)) * 0.8))); }), ({ Value t16354 = element(ft_15877, 1.0); add(t16354, Value(((num(({ const Value t16353[] = {d_15884}; call(G.sin4_1864, undefined, t16353, uint32_t(1)); })) * num(t_15883)) * 0.8))); })}; invoke(t16349, NM(276), SITE(10464), t16350, uint32_t(2)); }); });
}
}
}
} else {
{
double f4_15885 = (less(element(ft_15877, 1.0), Value(0.004), 1) ? (-0.7) : 0.0);
for (Walk t16355(listed({Value(f4_15885), Value((f4_15885 - 0.25))})); t16355.next();) { Value d_15886 = t16355.now();
{
(void)({ const Value t16356 = c2_15779; ({ const Value t16357[] = {element(ft_15877, 0.0), ({ Value t16358 = element(ft_15877, 1.0); add(t16358, Value((num(lt_15839) * 0.3))); })}; invoke(t16356, NM(326), SITE(10465), t16357, uint32_t(2)); }); });
(void)({ const Value t16359 = c2_15779; ({ const Value t16360[] = {({ Value t16362 = element(ft_15877, 0.0); add(t16362, Value((num(({ const Value t16361[] = {d_15886}; call(G.cos3_1865, undefined, t16361, uint32_t(1)); })) * num(t_15883)))); }), ({ const Value t16363[] = {Value(0.0), ({ Value t16366 = ({ Value t16364 = element(ft_15877, 1.0); add(t16364, Value((num(lt_15839) * 0.3))); }); add(t16366, Value(((num(({ const Value t16365[] = {d_15886}; call(G.sin4_1864, undefined, t16365, uint32_t(1)); })) * num(t_15883)) * 0.5))); })}; call(G.max4_1867, undefined, t16363, uint32_t(2)); })}; invoke(t16359, NM(276), SITE(10466), t16360, uint32_t(2)); }); });
}
}
(void)({ const Value t16367 = c2_15779; ({ const Value t16368[] = {element(ft_15877, 0.0), ({ Value t16369 = element(ft_15877, 1.0); add(t16369, Value((num(lt_15839) * 0.3))); })}; invoke(t16367, NM(326), SITE(10467), t16368, uint32_t(2)); }); });
(void)({ const Value t16370 = c2_15779; ({ const Value t16371[] = {Value(({ Value t16372 = element(ft_15877, 0.0); (num(t16372) - (num(t_15883) * 0.4)); })), element(ft_15877, 1.0)}; invoke(t16370, NM(276), SITE(10468), t16371, uint32_t(2)); }); });
}
}
}
(void)({ const Value t16374 = ({ const Value t16373[] = {Value((num(lt_15839) * 0.75)), Value((0.7 / m3_15786))}; call(G.max4_1867, undefined, t16373, uint32_t(2)); }); set(c2_15779, NM(290), t16374, SITE(10469)); t16374; });
(void)({ const Value t16375 = c2_15779; invoke(t16375, NM(291), SITE(10470), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16376 = element(get(q2_15785, NM(407), SITE(10471)), 4.0); !truthy(t16376) ? t16376 : Value(less(legs_15823, Value(0.5), 2)); }))) {
{
(void)({ const Value t16377 = c2_15779; invoke(t16377, NM(119), SITE(10472), nullptr, uint32_t(0)); });
(void)({ const Value t16378 = c2_15779; ({ const Value t16379[] = {Value((num(element(ft_15877, 0.0)) - num(lt_15839))), ({ Value t16380 = element(ft_15877, 1.0); add(t16380, Value((num(lt_15839) * 0.8))); })}; invoke(t16378, NM(326), SITE(10473), t16379, uint32_t(2)); }); });
(void)({ const Value t16381 = c2_15779; ({ const Value t16382[] = {add(element(ft_15877, 0.0), t_15883), ({ Value t16383 = element(ft_15877, 1.0); add(t16383, Value((less(legs_15823, Value(0.0), 0) ? (num(t_15883) * 0.7) : 0.0))); })}; invoke(t16381, NM(276), SITE(10474), t16382, uint32_t(2)); }); });
(void)({ const Value t16384 = c2_15779; ({ const Value t16385[] = {({ Value t16386 = element(ft_15877, 0.0); add(t16386, Value((num(t_15883) * 0.2))); }), Value(({ Value t16387 = element(ft_15877, 1.0); (num(t16387) - (less(legs_15823, Value(0.0), 0) ? 0.0 : 0.002)); }))}; invoke(t16384, NM(276), SITE(10475), t16385, uint32_t(2)); }); });
(void)({ const Value t16388 = c2_15779; invoke(t16388, NM(277), SITE(10476), nullptr, uint32_t(0)); });
(void)({ const Value t16389 = get(c2_15779, NM(289), SITE(10477)); set(c2_15779, NM(27), t16389, SITE(10478)); t16389; });
(void)({ const Value t16390 = c2_15779; invoke(t16390, NM(204), SITE(10479), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// look 61140
Value f1165(Value o_16428, Value U2_16429, Value mid6_16430, Value things21_16431, Value far8_16432, double back6_16433, Value tightest_16434, Value rec_16435, Value thin4_16436) { Globals& G = *now_; if (missing(far8_16432)) far8_16432 = Value(60.0); if (missing(back6_16433)) back6_16433 = 0.0; if (missing(rec_16435)) rec_16435 = null; if (missing(thin4_16436)) thin4_16436 = Value(false); 
Value q2_16437 = G.probe_2022; Value w_16438 = ({ const Value t18082[] = {o_16428}; call(G.width_2015, undefined, t18082, uint32_t(1)); }); Value me_16439 = made(SHAPE(164), {Value(0.0), Value(0.0), Value((num(get(o_16428, NM(85), SITE(11457))) / 2.0)), Value((num(w_16438) / 2.0)), Value(1.0), Value(0.0)});
Value u0_16441 = ({ const Value t18083 = get(o_16428, NM(125), SITE(11458)); !t18083.none() ? t18083 : get(o_16428, NM(442), SITE(11459)); });
(void)({ const Value t18084 = get(o_16428, NM(103), SITE(11460)); set(q2_16437, NM(103), t18084, SITE(11461)); t18084; });
(void)({ const Value t18085 = u0_16441; set(q2_16437, NM(125), t18085, SITE(11462)); t18085; });
(void)({ const Value t18087 = ({ const Value t18086 = get(o_16428, NM(847), SITE(11463)); truthy(t18086) ? t18086 : Value(0.0); }); set(q2_16437, NM(847), t18087, SITE(11464)); t18087; });
if (truthy(back6_16433)) {
(void)f1164(q2_16437, u0_16441, Value((-back6_16433)), Value(1.0), get(o_16428, NM(85), SITE(11465)), undefined, undefined);
}
Value from4_16442 = get(q2_16437, NM(103), SITE(11466));
(void)f1166(q2_16437, me_16439, mid6_16430);
Value l_16443 = Value(array());
for (Walk t18088(things21_16431); t18088.next();) { Value t_16447 = t18088.now();
{
if ((({ Value t18090 = add(({ Value t18089 = get(get(t_16447, NM(476), SITE(11467)), NM(7), SITE(11468)); add(t18089, get(get(t_16447, NM(476), SITE(11469)), NM(60), SITE(11470))); }), Value(1.0)); less(t18090, Value(((num(from4_16442) - (num(get(o_16428, NM(85), SITE(11471))) / 2.0)) - 0.5)), 0); }) || ({ double t18093 = ({ Value t18091 = get(get(t_16447, NM(476), SITE(11472)), NM(7), SITE(11473)); (num(t18091) - num(get(get(t_16447, NM(476), SITE(11474)), NM(60), SITE(11475)))); }); less(Value(t18093), ({ Value t18092 = add(from4_16442, far8_16432); add(t18092, get(o_16428, NM(85), SITE(11476))); }), 1); }))) {
continue;
}
for (Walk t18094((truthy(get(t_16447, NM(211), SITE(11480))) ? (truthy(({ const bool t18099 = less(({ const Value t18098 = get(o_16428, NM(1068), SITE(11478)); truthy(t18098) ? t18098 : get(o_16428, NM(1069), SITE(11479)); }), Value(7.0), 1); t18099 ? Value(t18099) : thin4_16436; })) ? ({ const Value t18096 = G.SOFT3_2021; ({ const Value t18097[] = {Value(1.0)}; invoke(t18096, NM(74), SITE(11477), t18097, uint32_t(1)); }); }) : G.SOFT3_2021) : (truthy(thin4_16436) ? G.THIN3_2019 : G.HARD2_2020))); t18094.next();) { const Value t18095 = listOf(t18094.now()); Value m3_16448 = element(t18095, 0.0); Value n3_16449 = element(t18095, 1.0);
if (!f1163(me_16439, get(t_16447, NM(476), SITE(11481)), m3_16448, n3_16449)) {
{
(void)({ const Value t18100 = l_16443; ({ const Value t18101[] = {listed({t_16447, m3_16448, n3_16449})}; invoke(t18100, NM(2), SITE(11482), t18101, uint32_t(1)); }); });
break;
}
}
}
}
}
double gone2_16444 = 0.0; Value done2_16445 = undefined;
if (truthy(rec_16435)) {
(void)({ const Value t18102 = rec_16435; ({ const Value t18103[] = {made(SHAPE(165), {({ Obj* t18104 = object(1); copyInto(t18104, me_16439); Value{t18104}; }), Value(0.0)})}; invoke(t18102, NM(2), SITE(11483), t18103, uint32_t(1)); }); });
}
while (less(Value(gone2_16444), far8_16432, 0)) {
{
double ds_16450 = ((gone2_16444 < 12.0) ? 0.15 : ((gone2_16444 < 20.0) ? 0.4 : 1.0));
(void)({ Value t18107 = ({ const Value t18105[] = {Value(1.5), get(o_16428, NM(296), SITE(11484))}; call(G.max6_1996, undefined, t18105, uint32_t(2)); }); Value t18108 = get(o_16428, NM(85), SITE(11485)); f1164(q2_16437, U2_16429, Value(ds_16450), t18107, t18108, ({ const Value t18106 = get(o_16428, NM(211), SITE(11486)); truthy(t18106) ? t18106 : Value(2.5); }), tightest_16434); });
(void)(gone2_16444 = (gone2_16444 + ds_16450));
(void)f1166(q2_16437, me_16439, mid6_16430);
for (Walk t18109(l_16443); t18109.next();) { const Value t18110 = listOf(t18109.now()); Value t_16451 = element(t18110, 0.0); Value m3_16452 = element(t18110, 1.0); Value n3_16453 = element(t18110, 2.0);
if (f1163(me_16439, get(t_16451, NM(476), SITE(11487)), m3_16452, n3_16453)) {
return made(SHAPE(166), {Value((gone2_16444 - ds_16450)), t_16451, get(q2_16437, NM(125), SITE(11488)), U2_16429, done2_16445, get(q2_16437, NM(103), SITE(11489))});
}
}
if (({ Value t18111 = done2_16445; equal(t18111, ({ 0.0; undefined; })); })) {
{
if (truthy(({ const Value t18115 = rec_16435; !truthy(t18115) ? t18115 : Value(({ double t18114 = gone2_16444; less(Value(t18114), add(get(({ const Value t18112 = rec_16435; ({ const Value t18113[] = {Value((-1.0))}; invoke(t18112, NM(81), SITE(11490), t18113, uint32_t(1)); }); }), NM(81), SITE(11491)), Value(0.7)), 1); })); }))) {
(void)({ const Value t18116 = rec_16435; ({ const Value t18117[] = {made(SHAPE(165), {({ Obj* t18118 = object(1); copyInto(t18118, me_16439); Value{t18118}; }), Value(gone2_16444)})}; invoke(t18116, NM(2), SITE(11492), t18117, uint32_t(1)); }); });
}
if (truthy(({ const Value t18119[] = {Value((num(get(q2_16437, NM(125), SITE(11493))) - num(U2_16429))), get(q2_16437, NM(847), SITE(11494))}; call(G.inLane_2023, undefined, t18119, uint32_t(2)); }))) {
{
(void)(done2_16445 = Value(gone2_16444));
if (truthy(rec_16435)) {
{
(void)({ const Value t18120 = rec_16435; ({ const Value t18121[] = {made(SHAPE(165), {({ Obj* t18122 = object(1); copyInto(t18122, me_16439); Value{t18122}; }), Value(gone2_16444)})}; invoke(t18120, NM(2), SITE(11495), t18121, uint32_t(1)); }); });
(void)({ const Value t18123 = get(q2_16437, NM(103), SITE(11496)); set(rec_16435, NM(101), t18123, SITE(11497)); t18123; });
}
}
}
}
}
}
}
}
return made(SHAPE(166), {far8_16432, null, get(q2_16437, NM(125), SITE(11498)), U2_16429, done2_16445, get(q2_16437, NM(103), SITE(11499))});
}
// set8 61141
Value f1166(Value q2_16437, Value me_16439, Value mid6_16430) { Globals& G = *now_; 
(void)({ const Value t18124 = get(q2_16437, NM(103), SITE(11500)); set(me_16439, NM(7), t18124, SITE(11501)); t18124; });
(void)({ const Value t18126 = ({ const Value t18125[] = {Value((num(get(q2_16437, NM(103), SITE(11502))) - num(mid6_16430))), get(q2_16437, NM(125), SITE(11503))}; call(G.lat_2008, undefined, t18125, uint32_t(2)); }); set(me_16439, NM(8), t18126, SITE(11504)); t18126; });
Value a2_16446 = ({ Value t18130 = get(q2_16437, NM(847), SITE(11505)); add(t18130, (({ Value t18129 = ({ const Value t18128[] = {Value((num(get(q2_16437, NM(103), SITE(11508))) - num(mid6_16430)))}; call(G.abs5_1992, undefined, t18128, uint32_t(1)); }); less(t18129, Value((num(get(G.STOP_1480, NM(428), SITE(11509))) - 2.0)), 1); }) ? ({ const Value t18127[] = {Value((num(get(q2_16437, NM(103), SITE(11506))) - num(mid6_16430))), get(q2_16437, NM(125), SITE(11507))}; call(G.slope_2013, undefined, t18127, uint32_t(2)); }) : Value(0.0))); });
(void)({ const Value t18132 = ({ const Value t18131[] = {a2_16446}; call(G.cos5_1994, undefined, t18131, uint32_t(1)); }); set(me_16439, NM(186), t18132, SITE(11510)); t18132; });
(void)({ const Value t18134 = ({ const Value t18133[] = {a2_16446}; call(G.sin6_1993, undefined, t18133, uint32_t(1)); }); set(me_16439, NM(103), t18134, SITE(11511)); t18134; });
return undefined;
}
// g 62352
Value f1213(Value a2_16737, Value b_16738, Value u_16733) { 
return listed({({ Value t18934 = element(a2_16737, 0.0); add(t18934, Value((({ Value t18933 = element(b_16738, 0.0); (num(t18933) - num(element(a2_16737, 0.0))); }) * num(u_16733)))); }), ({ Value t18936 = element(a2_16737, 1.0); add(t18936, Value((({ Value t18935 = element(b_16738, 1.0); (num(t18935) - num(element(a2_16737, 1.0))); }) * num(u_16733)))); })});
}
// slab4 63272
Value f1272(Value xa_17078, Value xb_17079, Value za_17080, Value zb_17081, Value q2_17082, Value al_17083, Value X0_17051, Value X1_17052, Value c2_17044, Value css12_17046, Value PX_17049, Value PY_17050, Value world_17045) { Globals& G = *now_; if (missing(al_17083)) al_17083 = Value(1.0); 
if ((less(xb_17079, X0_17051, 0) || less(xa_17078, X1_17052, 1))) {
return undefined;
}
(void)({ const Value t19616 = c2_17044; invoke(t19616, NM(119), SITE(12493), nullptr, uint32_t(0)); });
(void)({ const Value t19617 = c2_17044; ({ Arr* t19618 = array(1); spread(t19618, f1269(xa_17078, za_17080, PX_17049, PY_17050, world_17045)); const Value t19618r = invoke(t19617, NM(326), SITE(12494), t19618->a, uint32_t(t19618->n)); keep(t19618); t19618r; }); });
(void)({ const Value t19619 = c2_17044; ({ Arr* t19620 = array(1); spread(t19620, f1269(xb_17079, za_17080, PX_17049, PY_17050, world_17045)); const Value t19620r = invoke(t19619, NM(276), SITE(12495), t19620->a, uint32_t(t19620->n)); keep(t19620); t19620r; }); });
(void)({ const Value t19621 = c2_17044; ({ Arr* t19622 = array(1); spread(t19622, f1269(xb_17079, zb_17081, PX_17049, PY_17050, world_17045)); const Value t19622r = invoke(t19621, NM(276), SITE(12496), t19622->a, uint32_t(t19622->n)); keep(t19622); t19622r; }); });
(void)({ const Value t19623 = c2_17044; ({ Arr* t19624 = array(1); spread(t19624, f1269(xa_17078, zb_17081, PX_17049, PY_17050, world_17045)); const Value t19624r = invoke(t19623, NM(276), SITE(12497), t19624->a, uint32_t(t19624->n)); keep(t19624); t19624r; }); });
(void)({ const Value t19625 = c2_17044; invoke(t19625, NM(277), SITE(12498), nullptr, uint32_t(0)); });
(void)({ const Value t19627 = ({ const Value t19626[] = {q2_17082, al_17083}; call(css12_17046, undefined, t19626, uint32_t(2)); }); set(c2_17044, NM(27), t19627, SITE(12499)); t19627; });
(void)({ const Value t19628[] = {Value(function(w1273, "", 0, {c2_17044}, 2))}; call(G.plain2_1087, undefined, t19628, uint32_t(1)); });
return undefined;
}
Value w1272(const Call& c) { (void)c; const Value X0_17051 = c.fn->held_()[0]; const Value X1_17052 = c.fn->held_()[1]; const Value c2_17044 = c.fn->held_()[2]; const Value css12_17046 = c.fn->held_()[3]; const Value PX_17049 = c.fn->held_()[4]; const Value PY_17050 = c.fn->held_()[5]; const Value world_17045 = c.fn->held_()[6]; return Value(f1272(c[0], c[1], c[2], c[3], c[4], c[5], X0_17051, X1_17052, c2_17044, css12_17046, PX_17049, PY_17050, world_17045)); }
// function 63380
Value w1300(const Call& c) { (void)c;   const Value K2_17098 = c.fn->held_()[0];  Value q2_17169 = c[0]; 
return ({ const Value t19792 = ({ const Value t19789 = ({ const Value t19787 = q2_17169; !truthy(t19787) ? t19787 : Value(less(element(q2_17169, 2.0), Value(4.4), 3)); }); !truthy(t19789) ? t19789 : ({ Value t19788 = get(K2_17098, NM(580), SITE(12585)); element(t19788, element(q2_17169, 0.0)); }); }); !truthy(t19792) ? t19792 : Value(!truthy(({ const Value t19790 = regex(TX(1110), ""); ({ const Value t19791[] = {element(q2_17169, 0.0)}; invoke(t19790, NM(72), SITE(12586), t19791, uint32_t(1)); }); }))); });
}
// function 64534
Value w1451(const Call& c) { (void)c;   const Value p_17594 = c.fn->held_()[0]; const Value d_17595 = c.fn->held_()[1];  Value a2_17596 = c[0]; 
return ({ const Value t21876 = a2_17596; ({ const Value t21877[] = {p_17594, Value(4.4), made(SHAPE(272), {d_17595})}; invoke(t21876, NM(1131), SITE(13877), t21877, uint32_t(3)); }); });
}
// function 64735
static Sleeper g1483(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_17663 = c.fn->held_()[0]; const Value s2_17662 = c.fn->held_()[1]; const Value S44_17661 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t22309 = o_17663; ({ const Value t22310[] = {(less(s2_17662, Value(0.0), 1) ? Value((num(element(get(S44_17661, NM(603), SITE(14196)), 0.0)) - 3.0)) : add(element(get(S44_17661, NM(603), SITE(14197)), 1.0), Value(3.0))), get(S44_17661, NM(493), SITE(14198)), made(SHAPE(270), {Value(4.6)})}; invoke(t22309, NM(1127), SITE(14199), t22310, uint32_t(3)); }); })});
(void)({ const bool t22311 = true; set(o_17663, NM(1135), Value(t22311), SITE(14200)); t22311; });
co_return undefined;
}
Value w1483(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1483(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64938
static Sleeper g1519(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17738 = c[0]; 
const Value t22789 = listOf(({ const Value t22788[] = {S44_17738, TX(1119), Value(2.0)}; call(G.group2_2133, undefined, t22788, uint32_t(3)); })); Value a2_17739 = element(t22789, 0.0); Value b_17740 = element(t22789, 1.0);
(void)(co_await Each{({ const Value t22790 = S44_17738; ({ const Value t22791[] = {({ const Value t22792 = a2_17739; ({ const Value t22793[] = {add(get(S44_17738, NM(7), SITE(14493)), Value(0.5)), get(S44_17738, NM(493), SITE(14494)), made(SHAPE(270), {Value(0.8)})}; invoke(t22792, NM(1127), SITE(14495), t22793, uint32_t(3)); }); }), ({ const Value t22794 = b_17740; ({ const Value t22795[] = {Value((num(get(S44_17738, NM(7), SITE(14496))) - 0.5)), get(S44_17738, NM(493), SITE(14497)), made(SHAPE(270), {Value(0.8)})}; invoke(t22794, NM(1127), SITE(14498), t22795, uint32_t(3)); }); })}; invoke(t22790, NM(292), SITE(14499), t22791, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22796[] = {S44_17738, a2_17739, b_17740, Value(14.0)}; call(G.chat_7507, undefined, t22796, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22797 = S44_17738; ({ const Value t22798[] = {({ const Value t22799 = a2_17739; ({ const Value t22800[] = {Value(1.0), made(SHAPE(270), {Value(0.8)})}; invoke(t22799, NM(143), SITE(14500), t22800, uint32_t(2)); }); }), ({ const Value t22801 = b_17740; ({ const Value t22802[] = {Value((-1.0)), made(SHAPE(270), {Value(0.8)})}; invoke(t22801, NM(143), SITE(14501), t22802, uint32_t(2)); }); })}; invoke(t22797, NM(292), SITE(14502), t22798, uint32_t(2)); }); })});
co_return undefined;
}
Value w1519(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1519(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65089
Value w1540(const Call& c) { (void)c;   const Value S44_17781 = c.fn->held_()[0];  Value b_17784 = c[0]; Value i_17785 = c[1]; 
return ({ const Value t23167 = b_17784; ({ const Value t23168[] = {({ Value t23169 = add(get(S44_17781, NM(7), SITE(14709)), Value(1.5)); add(t23169, Value((num(i_17785) * 0.7))); }), get(S44_17781, NM(493), SITE(14710))}; invoke(t23167, NM(1127), SITE(14711), t23168, uint32_t(2)); }); });
}
// function 65417
Value w1579(const Call& c) { (void)c;   const Value S44_17871 = c.fn->held_()[0];  Value r4_17882 = c[0]; 
return ({ const Value t23878 = r4_17882; ({ const Value t23879[] = {Value((num(element(get(S44_17871, NM(603), SITE(15216)), 0.0)) - 2.0)), get(r4_17882, NM(493), SITE(15217)), made(SHAPE(270), {Value(3.6)})}; invoke(t23878, NM(1127), SITE(15218), t23879, uint32_t(3)); }); });
}
// function 65515
Value w1598(const Call& c) { (void)c;     Value a2_17917 = c[0]; 
(void)({ const double t24109 = 1.0; set(a2_17917, NM(370), Value(t24109), SITE(15379)); t24109; });
(void)({ const Value t24111 = ({ const Value t24110 = TX(286); set(a2_17917, NM(723), t24110, SITE(15380)); t24110; }); set(a2_17917, NM(361), t24111, SITE(15381)); t24111; });
(void)({ const Value t24112 = ({ 0.0; undefined; }); set(a2_17917, NM(84), t24112, SITE(15382)); t24112; });
return undefined;
}
// function 67177
static Sleeper g1770(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18392 = c[0]; 
Value l_18393 = ({ const Value t27461[] = {S44_18392, listed({TX(1119), TX(1342), TX(53), TX(1165)}), ({ const Value t27462 = S44_18392; ({ const Value t27463[] = {Value(1.0), Value(2.0)}; invoke(t27462, NM(1128), SITE(17596), t27463, uint32_t(2)); }); })}; call(G.group4_2147, undefined, t27461, uint32_t(3)); });
(void)(co_await Each{({ const Value t27464 = S44_18392; ({ Arr* t27465 = array(1); spread(t27465, ({ const Value t27466 = l_18393; ({ const Value t27467[] = {Value(function(w1771, "", 2, {}, 2))}; invoke(t27466, NM(16), SITE(17597), t27467, uint32_t(1)); }); })); const Value t27465r = invoke(t27464, NM(292), SITE(17598), t27465->a, uint32_t(t27465->n)); keep(t27465); t27465r; }); })});
(void)({ const Value t27468 = l_18393; ({ const Value t27469[] = {Value(function(w1772, "", 2, {}, 2))}; invoke(t27468, NM(21), SITE(17599), t27469, uint32_t(1)); }); });
{ double i_18398 = 0.0;
for (; (i_18398 < 3.0); (i_18398 = (i_18398 + 1.0))) {
(void)(co_await Each{({ const Value t27471 = S44_18392; ({ Arr* t27472 = array(1); spread(t27472, ({ const Value t27473 = l_18393; ({ const Value t27474[] = {Value(function(w1773, "", 2, {S44_18392}, 2))}; invoke(t27473, NM(16), SITE(17600), t27474, uint32_t(1)); }); })); const Value t27472r = invoke(t27471, NM(292), SITE(17601), t27472->a, uint32_t(t27472->n)); keep(t27472); t27472r; }); })});
} }
(void)(co_await Each{({ const Value t27475 = S44_18392; ({ Arr* t27476 = array(1); spread(t27476, ({ const Value t27477 = l_18393; ({ const Value t27478[] = {Value(function(w1774, "", 1, {}, 2))}; invoke(t27477, NM(16), SITE(17602), t27478, uint32_t(1)); }); })); const Value t27476r = invoke(t27475, NM(292), SITE(17603), t27476->a, uint32_t(t27476->n)); keep(t27476); t27476r; }); })});
co_return undefined;
}
Value w1770(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1770(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69038
Value w1861(const Call& c) { (void)c;     Value a2_18685 = c[0]; 
(void)({ const Value t29297 = ({ 0.0; undefined; }); set(a2_18685, NM(84), t29297, SITE(18799)); t29297; });
(void)({ const Value t29298 = a2_18685; const Value t29300 = get(t29298, NM(7), SITE(18800)); const double t29301 = (num(t29300) - 1.0); set(t29298, NM(7), Value(t29301), SITE(18801)); t29301; });
return undefined;
}
// via 69234
Value f1899(Value t_18783, Value x2_18784, Value z2_18785) { 
return (less(z2_18785, Value(25.42), 1) ? listed({listed({add(t_18783, Value((less(x2_18784, t_18783, 0) ? (-2.12) : 2.12))), Value(24.2)}), listed({add(t_18783, Value((less(x2_18784, t_18783, 0) ? (-2.12) : 2.12))), z2_18785})}) : listed({listed({x2_18784, Value(24.3)})}));
}
// here3 75543
Value f2027(double k_20330, double G22_20331, Value S44_20316, Value s2_20300) { Globals& G = *now_; 
return ({ const Value t32642[] = {({ const Value t32643[] = {S44_20316, Value(k_20330), Value((num(s2_20300) / G22_20331))}; call(G.noise_269, undefined, t32643, uint32_t(3)); }), Value((-0.1)), Value(0.5)}; call(G.ease_267, undefined, t32642, uint32_t(3)); });
}
// function 78422
Value w2044(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20425 = c[0]; 
return ({ const Value t32936[] = {p2_20425, Value(0.04)}; call(G.spud_2479, undefined, t32936, uint32_t(2)); });
}
// ends4 79854
double f2141(Value X_21115, double w_21116, Value t_21083) { 
return Jmin(1.0, Jmax(0.0, (({ double t34257 = (num(X_21115) - num(get(t_21083, NM(60), SITE(22071)))); Jmin(t34257, (num(get(t_21083, NM(129), SITE(22072))) - num(X_21115))); }) / w_21116)));
}
// cone 81081
Value f2252(Value K2_21947, Value x_21948, double y02_21949, double y12_21950, double w0_21951, double w1_21952, Value col_21953, double a2_21954) { 
if ((a2_21954 < 0.008)) {
return undefined;
}
const Value t35656 = K2_21947; needObject(t35656); Value c2_21955 = get(t35656, NM(186), SITE(22720)); Value css12_21956 = get(t35656, NM(555), SITE(22721)); Value g_21957 = ({ const Value t35657 = c2_21955; ({ const Value t35658[] = {Value(0.0), Value(y02_21949), Value(0.0), Value(y12_21950)}; invoke(t35657, NM(301), SITE(22722), t35658, uint32_t(4)); }); });
double q2_21958 = ((a2_21954 > 0.04) ? 0.7 : 1.0);
(void)({ const Value t35659 = g_21957; ({ const Value t35660[] = {Value(0.0), ({ const Value t35661[] = {col_21953, Value(((a2_21954 * 0.42) * q2_21958))}; call(css12_21956, undefined, t35661, uint32_t(2)); })}; invoke(t35659, NM(45), SITE(22723), t35660, uint32_t(2)); }); });
(void)({ const Value t35662 = g_21957; ({ const Value t35663[] = {Value(0.45), ({ const Value t35664[] = {col_21953, Value(((a2_21954 * 0.26) * q2_21958))}; call(css12_21956, undefined, t35664, uint32_t(2)); })}; invoke(t35662, NM(45), SITE(22724), t35663, uint32_t(2)); }); });
(void)({ const Value t35665 = g_21957; ({ const Value t35666[] = {Value(1.0), ({ const Value t35667[] = {col_21953, Value(((a2_21954 * 0.14) * q2_21958))}; call(css12_21956, undefined, t35667, uint32_t(2)); })}; invoke(t35665, NM(45), SITE(22725), t35666, uint32_t(2)); }); });
(void)({ const Value t35668 = g_21957; set(c2_21955, NM(27), t35668, SITE(22726)); t35668; });
double n3_21959 = ((a2_21954 > 0.04) ? 7.0 : 3.0);
{ double i_21960 = 1.0;
for (; (i_21960 <= n3_21959); (i_21960 = (i_21960 + 1.0))) {
{
double e_21961 = (i_21960 / n3_21959);
(void)({ const Value t35670 = c2_21955; invoke(t35670, NM(119), SITE(22727), nullptr, uint32_t(0)); });
(void)({ const Value t35671 = c2_21955; ({ const Value t35672[] = {Value((num(x_21948) - w0_21951)), Value(y02_21949)}; invoke(t35671, NM(326), SITE(22728), t35672, uint32_t(2)); }); });
(void)({ const Value t35673 = c2_21955; ({ const Value t35674[] = {add(x_21948, Value(w0_21951)), Value(y02_21949)}; invoke(t35673, NM(276), SITE(22729), t35674, uint32_t(2)); }); });
(void)({ const Value t35675 = c2_21955; ({ const Value t35676[] = {add(x_21948, Value((w1_21952 * e_21961))), Value(y12_21950)}; invoke(t35675, NM(276), SITE(22730), t35676, uint32_t(2)); }); });
(void)({ const Value t35677 = c2_21955; ({ const Value t35678[] = {Value((num(x_21948) - (w1_21952 * e_21961))), Value(y12_21950)}; invoke(t35677, NM(276), SITE(22731), t35678, uint32_t(2)); }); });
(void)({ const Value t35679 = c2_21955; invoke(t35679, NM(204), SITE(22732), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// at19 82243
Value f2267(double u_22363, Value v2_22364, Value w__22365, double al_22366, Value g_22343, Value sky4_22339, Value body3_22337, Value rim4_22338, double full_22340, double hide_22342) { Globals& G = *now_; 
return ({ const Value t37288 = g_22343; ({ const Value t37289[] = {Value(u_22363), ({ const Value t37290[] = {({ const Value t37291[] = {sky4_22339, ({ const Value t37292[] = {body3_22337, rim4_22338, v2_22364}; call(G.mixc3_2555, undefined, t37292, uint32_t(3)); }), Value((full_22340 * num(w__22365)))}; call(G.mixc3_2555, undefined, t37291, uint32_t(3)); }), Value((al_22366 * hide_22342))}; call(G.css2_2554, undefined, t37290, uint32_t(2)); })}; invoke(t37288, NM(45), SITE(23906), t37289, uint32_t(2)); }); });
}
// function 82461
Value w2283(const Call& c) { Globals& G = *now_; (void)c;   Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool close3_22496 = truthy(c.fn->held_()[1]); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_22053 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value l_22498 = c[0]; Value on14_22499 = c[1]; 
const Value t37645 = l_22498; needObject(t37645); Value X_22500 = get(t37645, NM(477), SITE(24130)); Value a2_22501 = get(t37645, NM(60), SITE(24131)); Value b_22502 = get(t37645, NM(129), SITE(24132)); Value shops_22503 = get(t37645, NM(1526), SITE(24133));
if (!equal(get(l_22498, NM(587), SITE(24134)), dz_22035->v)) {
{
(void)({ const Value t37646 = dz_22035->v; set(l_22498, NM(587), t37646, SITE(24135)); t37646; });
(void)({ const Value t37648 = ({ const Value t37647 = null; set(l_22498, NM(1049), t37647, SITE(24136)); t37647; }); set(l_22498, NM(57), t37648, SITE(24137)); t37648; });
}
}
double zr_22504 = (close3_22496 ? (num(a2_22501) - 0.6) : (num(add(a2_22501, b_22502)) / 2.0)); double m3_22505 = (num(f3_22043->v) / num(add(Value(zr_22504), dz_22035->v))); Value x_22506 = f2571(X_22500, Value(zr_22504), carX_22053, s2_22045, f3_22043, dz_22035); double y_22507 = f2572(add(get(l_22498, NM(8), SITE(24138)), Value((close3_22496 ? 0.12 : 0.0))), Value(zr_22504), yh_22055, H0_22052, f3_22043, dz_22035); double tall2_22508 = Jmax(0.8, ((y_22507 - num(yh_22055->v)) / m3_22505)); Value T7_22509 = (close3_22496 ? ({ const Value t37650 = l_22498; Value t37649 = get(t37650, NM(1049), SITE(24139)); if (!truthy(t37649)) { t37649 = ({ double t37651 = (num(a2_22501) - 0.6); f922(a2_22501, b_22502, null, Value(t37651), num(dz_22035->v), get(l_22498, NM(1525), SITE(24141))); }); set(t37650, NM(1049), t37649, SITE(24140)); } t37649; }) : ({ const Value t37653 = l_22498; Value t37652 = get(t37653, NM(57), SITE(24142)); if (!truthy(t37652)) { t37652 = ({ double t37654 = (num(a2_22501) - 0.8); f922(a2_22501, b_22502, Value(t37654), shops_22503, num(dz_22035->v), get(l_22498, NM(1504), SITE(24144))); }); set(t37653, NM(57), t37652, SITE(24143)); } t37652; }));
if (!truthy(element(T7_22509, 0.0))) {
return undefined;
}
double e_22510 = (tall2_22508 * num(f3_22043->v)); double u0_22511 = (1.0 / num(add(Value(zr_22504), dz_22035->v))); double al_22512 = (num(get(c2_22022->v, NM(30), SITE(24145))) * num(on14_22499));
(void)({ const Value t37655 = c2_22022->v; invoke(t37655, NM(35), SITE(24146), nullptr, uint32_t(0)); });
(void)({ const Value t37656 = TX(396); set(c2_22022->v, NM(517), t37656, SITE(24147)); t37656; });
(void)({ const bool t37657 = true; set(c2_22022->v, NM(1254), Value(t37657), SITE(24148)); t37657; });
(void)({ const Value t37658 = c2_22022->v; ({ const Value t37659[] = {Value(1.0), get(l_22498, NM(145), SITE(24149)), Value(((num(x_22506) - num(carX_22053->v)) / (tall2_22508 * m3_22505))), Value(1.0), x_22506, Value(y_22507)}; invoke(t37658, NM(1528), SITE(24150), t37659, uint32_t(6)); }); });
for (Walk t37660(T7_22509); t37660.next();) { Value q2_22514 = t37660.now();
{
(void)({ Value t37662 = c2_22022->v; ({ const double t37661 = (al_22512 * num(get(q2_22514, NM(220), SITE(24151)))); set(t37662, NM(30), Value(t37661), SITE(24152)); t37661; }); });
(void)({ const Value t37663 = c2_22022->v; ({ const Value t37664[] = {get(q2_22514, NM(872), SITE(24153)), Value(((-num(get(q2_22514, NM(7), SITE(24154)))) * num(f3_22043->v))), Value((e_22510 * (num(get(q2_22514, NM(874), SITE(24155))) - u0_22511))), Value(((2.0 * num(get(q2_22514, NM(7), SITE(24156)))) * num(f3_22043->v))), Value((e_22510 * ({ Value t37665 = get(q2_22514, NM(873), SITE(24157)); (num(t37665) - num(get(q2_22514, NM(874), SITE(24158)))); })))}; invoke(t37663, NM(47), SITE(24159), t37664, uint32_t(5)); }); });
}
}
(void)({ const Value t37666 = c2_22022->v; invoke(t37666, NM(40), SITE(24160), nullptr, uint32_t(0)); });
if ((close3_22496 || !truthy(get(l_22498, NM(621), SITE(24161))))) {
return undefined;
}
double mf_22513 = (num(f3_22043->v) / num(add(shops_22503, dz_22035->v)));
(void)({ const Value t37667 = c2_22022->v; invoke(t37667, NM(35), SITE(24162), nullptr, uint32_t(0)); });
(void)({ const Value t37668 = TX(396); set(c2_22022->v, NM(517), t37668, SITE(24163)); t37668; });
(void)({ Value t37670 = c2_22022->v; ({ const double t37669 = (al_22512 * num(get(l_22498, NM(1494), SITE(24164)))); set(t37670, NM(30), Value(t37669), SITE(24165)); t37669; }); });
(void)({ const Value t37671 = c2_22022->v; ({ const Value t37672[] = {Value(1.0), get(l_22498, NM(145), SITE(24166)), Value(0.0), Value(1.0), f2571(X_22500, shops_22503, carX_22053, s2_22045, f3_22043, dz_22035), Value(f2572(get(l_22498, NM(8), SITE(24167)), shops_22503, yh_22055, H0_22052, f3_22043, dz_22035))}; invoke(t37671, NM(1528), SITE(24168), t37672, uint32_t(6)); }); });
(void)({ const Value t37673 = c2_22022->v; ({ const Value t37674[] = {get(l_22498, NM(621), SITE(24169)), Value(((-G.APART3_1782) * mf_22513)), Value(((-G.TALL4_1784) * mf_22513)), Value(((2.0 * G.APART3_1782) * mf_22513)), Value((G.TALL4_1784 * mf_22513))}; invoke(t37673, NM(47), SITE(24170), t37674, uint32_t(5)); }); });
(void)({ const Value t37675 = c2_22022->v; invoke(t37675, NM(40), SITE(24171), nullptr, uint32_t(0)); });
return undefined;
}
// foam 83464
double f2341(double i_22978, Value world_22024, double n3_22953, double i0_22956, Box* time_22037, Value z_22954) { Globals& G = *now_; 
return ({ Value t38626 = ({ const Value t38622[] = {Value(({ double t38624 = (0.35 + (0.9 * num(({ const Value t38623[] = {get(world_22024, NM(492), SITE(24590)), Value((759.0 + n3_22953)), Value(((i0_22956 + i_22978) * 0.83))}; call(G.noise_269, undefined, t38623, uint32_t(3)); })))); (t38624 + (0.35 * std::sin(((num(time_22037->v) * 0.8) + ((i0_22956 + i_22978) * 1.7))))); })), Value(0.0), Value(1.25)}; call(G.clamp4_264, undefined, t38622, uint32_t(3)); }); (num(t38626) * num(({ const Value t38625[] = {Value((1500.0 / num(z_22954))), Value(0.5), Value(1.5)}; call(G.clamp4_264, undefined, t38625, uint32_t(3)); }))); });
}
// function 83562
Value w2354(const Call& c) { (void)c;   const Value l_23025 = c.fn->held_()[0];  Value v2_23066 = c[0]; Value i_23067 = c[1]; 
return Value(({ double t38786 = (2.0 * num(v2_23066)); (t38786 - num(element(element(l_23025, (num(lengthOf(l_23025, SITE(24660))) - 3.0)), i_23067))); }));
}
// r4 84215
Value f2416(Value n3_23516, Value a2_23517, Value i_23499) { Globals& G = *now_; if (missing(a2_23517)) a2_23517 = Value(0.0); 
return ({ const Value t40419[] = {get(i_23499, NM(492), SITE(25646)), n3_23516, a2_23517}; call(G.hash_268, undefined, t40419, uint32_t(3)); });
}
Value w2416(const Call& c) { (void)c; const Value i_23499 = c.fn->held_()[0]; return Value(f2416(c[0], c[1], i_23499)); }
// still_2 81958
Value f2595(Value X_24686, Value paint4_24687, Box* c2_22022, Box* time_22037, Value st6_22025, Box* keep4_22134, Box* big4_22127, Box* turn8_22039, Box* sunX_22064, Box* view10_22060, Box* along4_22254, Box* inTunnel_22140, Value box11_22023, Box* right2_22057, Value world_22024, Box* land2_22040, Box* s2_22045, Box* v_22032, Box* vel_22031, Box* f3_22043, Box* k_22042, Box* dz_22035, Box* PX_22058, Box* PY_22059, Box* H0_22052, Box* yh_22055, Box* bot_22056, Box* X0_22158, Box* X1_22159, Box* L5_22080, Box* line10_22119, Box* pale2_22118, Box* white2_22074, Box* here3_22050, Box* here__22078, Box* sky3_22061, Box* lamps4_22093, Box* lampK_22090, Box* glare2_22097, Box* thick_22099, Box* win3_22102, Box* hour_22098, Box* dew_22126, Box* doy_22069, Box* sunEl_22062, Box* bare6_22071, Box* autumn2_22070, Box* snow2_22072, Box* ra_22075, Box* rb_22076, Box* rt_22077, Box* RG_22036, Box* now4_22105, Box* own9_22030, Box* len3_22041, Box* water5_22139, Box* seaNow_22148, Box* FARS2_22153, Box* motor_22154, Box* tone3_22123, Box* across4_22206, Box* airy2_22121, Box* frost_22113, Box* dry6_22114, Box* ground8_22116, Box* rock3_22117, Box* smear_22124, Box* ride6_22291, Box* veh_22293, Box* folk4_22247, Box* lives_22243, Box* herd_22251, Box* animal_22249, Box* stroll2_22248, Box* looks_22246, Box* dust2_22252, Box* blinkOn_22253, Box* headlamp_22295, Box* near15_22174, Box* clearOf_22181, Box* kit__22130) { 
Box* K2_24693 = box();
Value was_24688 = c2_22022->v; Value K0_24689 = f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130);
Box* moves_24690 = box(Value(false));
Value hold4_24691 = ({ const Value t43112 = global(NM(50), SITE(27231)); ({ const Value t43113[] = {Value(array()), made(SHAPE(493), {Value(array())})}; invoke(t43112, NM(55), SITE(27232), t43113, uint32_t(2)); }); }); K2_24693->v = ({ Obj* t43114 = object(6); copyInto(t43114, K0_24689); t43114->put(NM(186), X_24686); t43114->put(NM(761), hold4_24691); t43114->put(NM(400), Value(function(w2598, "keep", 7, {Value(reinterpret_cast<uint64_t>(K2_24693), 0)}, 2))); accessor(t43114, NM(502), Value(function(w2599, "time", 0, {Value(reinterpret_cast<uint64_t>(moves_24690), 0), Value(reinterpret_cast<uint64_t>(time_22037), 0)}, 0)), false); t43114->put(NM(268), ({ const Value t43115 = global(NM(50), SITE(27233)); ({ const Value t43116[] = {st6_22025, made(SHAPE(424), {made(SHAPE(494), {Value(function(w2600, "get", 0, {Value(reinterpret_cast<uint64_t>(moves_24690), 0), Value(reinterpret_cast<uint64_t>(time_22037), 0)}, 0))})})}; invoke(t43115, NM(1608), SITE(27234), t43116, uint32_t(2)); }); })); Value{t43114}; });
for (Walk t43117(listed({TX(2052), TX(2020)})); t43117.next();) { Value q2_24703 = t43117.now();
(void)({ const Value t43118 = Value(function(w2601, "", 0, {hold4_24691, q2_24703}, 2)); put(K2_24693->v, q2_24703, t43118); t43118; });
}
if (truthy(get(global(NM(421), SITE(27235)), NM(1609), SITE(27236)))) {
for (Walk t43119(listed({TX(295), TX(9), TX(178), TX(2055), TX(2056)})); t43119.next();) { Value q2_24706 = t43119.now();
{
Value v2_24707 = element(K2_24693->v, q2_24706);
(void)({ const Value t43120 = global(NM(50), SITE(27237)); ({ const Value t43121[] = {K2_24693->v, q2_24706, made(SHAPE(494), {Value(function(w2603, "get", 0, {q2_24706, v2_24707}, 0))})}; invoke(t43120, NM(1610), SITE(27238), t43121, uint32_t(3)); }); });
}
}
}
for (Walk t43122(listed({TX(143), TX(2057), TX(2058), TX(2059), TX(2060), TX(2061), TX(1821), TX(2062)})); t43122.next();) { Value q2_24710 = t43122.now();
(void)({ const Value t43123 = f2596(element(K0_24689, q2_24710), moves_24690); put(K2_24693->v, q2_24710, t43123); t43123; });
}
(void)(c2_22022->v = X_24686);
{ Finally fin_43124([&] {
(void)(c2_22022->v = was_24688);
});
{
(void)({ const Value t43125[] = {K2_24693->v}; call(paint4_24687, undefined, t43125, uint32_t(1)); });
}
}
return (truthy(moves_24690->v) ? null : hold4_24691);
}
Value w2595(const Call& c) { (void)c; Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_22037 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value st6_22025 = c.fn->held_()[2]; Box* keep4_22134 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big4_22127 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn8_22039 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_22064 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_22060 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along4_22254 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_22140 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22023 = c.fn->held_()[10]; Box* right2_22057 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22024 = c.fn->held_()[12]; Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22032 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22031 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22042 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22056 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22158 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22159 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22119 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22118 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22074 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22078 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky3_22061 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps4_22093 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_22090 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare2_22097 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_22099 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_22102 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_22098 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_22126 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_22069 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_22062 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_22071 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_22070 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_22072 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_22075 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_22076 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_22077 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_22036 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_22105 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_22030 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len3_22041 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_22139 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_22148 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_22153 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_22154 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_22123 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across4_22206 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_22121 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_22113 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_22114 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground8_22116 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_22117 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_22124 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_22291 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_22293 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk4_22247 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_22243 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_22251 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_22249 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_22248 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_22246 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_22252 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_22253 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_22295 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near15_22174 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_22181 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__22130 = reinterpret_cast<Box*>(c.fn->held_()[78].b); return Value(f2595(c[0], c[1], c2_22022, time_22037, st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130)); }
// edge7 85115
Value f2661(Value z_24989, Value up6_24990, double M7_22160, Box* PX_22058, Box* X0_22158, double dX_22157, Box* PY_22059, Value P15_22161, Box* c2_22022, Box* carX_22053, Box* s2_22045, Box* f3_22043, Box* dz_22035, Box* yh_22055, Box* H0_22052) { if (missing(up6_24990)) up6_24990 = Value(0.0); 
{ double i_24991 = 0.0;
for (; (i_24991 <= M7_22160); (i_24991 = (i_24991 + 1.0))) {
{
Value q2_24992 = f2660(i_24991, z_24989); Value x_24993 = f2571(add(X0_22158->v, Value((i_24991 * dX_22157))), q2_24992, carX_22053, s2_22045, f3_22043, dz_22035); double y_24994 = f2572(add(element(P15_22161, i_24991), up6_24990), q2_24992, yh_22055, H0_22052, f3_22043, dz_22035);
if (truthy(i_24991)) { (void)({ const Value t43478 = c2_22022->v; ({ const Value t43479[] = {x_24993, Value(y_24994)}; invoke(t43478, NM(276), SITE(27464), t43479, uint32_t(2)); }); });
 } else { (void)({ const Value t43480 = c2_22022->v; ({ const Value t43481[] = {x_24993, Value(y_24994)}; invoke(t43480, NM(326), SITE(27465), t43481, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
Value w2661(const Call& c) { (void)c; const double M7_22160 = num(c.fn->held_()[0]); Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X0_22158 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double dX_22157 = num(c.fn->held_()[3]); Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P15_22161 = c.fn->held_()[5]; Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_22053 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2661(c[0], c[1], M7_22160, PX_22058, X0_22158, dX_22157, PY_22059, P15_22161, c2_22022, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052)); }
// at19 91637
Value f2833(double e_26023, double j_26024, Value z_26025, Value sd_26016, Value zs_26017) { Globals& G = *now_; 
double G22_26026 = (5.6 + (num(z_26025) * 0.034));
return listed({Value((((j_26024 + (0.5 * double(i32(e_26023) & i32(1.0)))) + (0.5 * (num(({ const Value t45562[] = {sd_26016, Value(1790.0), Value(e_26023), Value(j_26024)}; call(G.hash_268, undefined, t45562, uint32_t(4)); })) - 0.5))) * G22_26026)), add(z_26025, Value(({ double t45564 = ((num(element(zs_26017, Jmin(13.0, (e_26023 + 1.0)))) - num(z_26025)) * 0.4); (t45564 * (num(({ const Value t45563[] = {sd_26016, Value(1791.0), Value(e_26023), Value(j_26024)}; call(G.hash_268, undefined, t45563, uint32_t(4)); })) - 0.5)); })))});
}
// function 91665
Value w2837(const Call& c) { (void)c;   const Value c2_26057 = c.fn->held_()[0]; const Value x02_26052 = c.fn->held_()[1]; const Value SP_26054 = c.fn->held_()[2]; const Value Y_26055 = c.fn->held_()[3]; const Value K2_26049 = c.fn->held_()[4]; const Value css12_26058 = c.fn->held_()[5]; const Value L5_26059 = c.fn->held_()[6]; const Value z_26056 = c.fn->held_()[7]; const double wet__26060 = num(c.fn->held_()[8]);  Value a2_26063 = c[0]; Value b_26064 = c[1]; 
(void)({ const Value t45579 = c2_26057; invoke(t45579, NM(119), SITE(28885), nullptr, uint32_t(0)); });
{ Value i_26065 = a2_26063;
for (; less(i_26065, b_26064, 2); (i_26065 = Value((num(i_26065) + 1.0)))) {
(void)({ const Value t45581 = c2_26057; ({ const Value t45582[] = {add(x02_26052, Value((num(i_26065) * num(SP_26054)))), element(Y_26055, i_26065)}; invoke(t45581, NM(276), SITE(28886), t45582, uint32_t(2)); }); });
} }
(void)({ const Value t45583 = c2_26057; ({ const Value t45584[] = {add(x02_26052, Value((num(b_26064) * num(SP_26054)))), get(K2_26049, NM(591), SITE(28887))}; invoke(t45583, NM(276), SITE(28888), t45584, uint32_t(2)); }); });
(void)({ const Value t45585 = c2_26057; ({ const Value t45586[] = {add(x02_26052, Value((num(a2_26063) * num(SP_26054)))), get(K2_26049, NM(591), SITE(28889))}; invoke(t45585, NM(276), SITE(28890), t45586, uint32_t(2)); }); });
(void)({ const Value t45587 = c2_26057; invoke(t45587, NM(277), SITE(28891), nullptr, uint32_t(0)); });
(void)({ const Value t45591 = ({ const Value t45588[] = {({ const Value t45589 = K2_26049; ({ const Value t45590[] = {get(L5_26059, NM(579), SITE(28892)), get(L5_26059, NM(13), SITE(28893)), Value((less(z_26056, Value(400.0), 1) ? 0.15 : 0.4))}; invoke(t45589, NM(556), SITE(28894), t45590, uint32_t(3)); }); }), Value((0.55 * wet__26060))}; call(css12_26058, undefined, t45588, uint32_t(2)); }); set(c2_26057, NM(27), t45591, SITE(28895)); t45591; });
(void)({ const Value t45592 = c2_26057; invoke(t45592, NM(204), SITE(28896), nullptr, uint32_t(0)); });
return undefined;
}
// groves 91739
Value f2843(Value K2_26138, Value n3_26139, Value z_26140, Value i0_26141, Value N8_26142, Value x02_26143, Value dx_26144, Value SP_26145, Value Y_26146) { Globals& G = *now_; 
const Value t45703 = K2_26138; needObject(t45703); Value c2_26147 = get(t45703, NM(186), SITE(28970)); Value css12_26148 = get(t45703, NM(555), SITE(28971)); Value L5_26149 = get(t45703, NM(207), SITE(28972)); Value sd_26150 = get(get(K2_26138, NM(500), SITE(28973)), NM(492), SITE(28974)); double m3_26151 = ({ Value t45704 = get(K2_26138, NM(116), SITE(28975)); (num(t45704) / num(add(z_26140, get(K2_26138, NM(587), SITE(28976))))); }); Value on14_26152 = ({ const Value t45705[] = {K2_26138, TX(962)}; call(G.share3_2893, undefined, t45705, uint32_t(2)); }); double doy_26153 = Jmod(num(({ Value t45706 = get(get(K2_26138, NM(500), SITE(28977)), NM(629), SITE(28978)); add(t45706, Value((num(get(get(K2_26138, NM(268), SITE(28979)), NM(174), SITE(28980))) / 24.0))); })), 365.0); Value d_26154 = Value(array());
{ double i_26156 = 0.0;
for (; less(Value(i_26156), N8_26142, 0); (i_26156 = (i_26156 + 1.0))) {
{
double X_26157 = (num(add(i0_26141, Value(i_26156))) * num(dx_26144));
(void)({ const Value t45708 = d_26154; ({ const Value t45709[] = {Value(((less(({ const Value t45713[] = {Value(X_26157)}; call(on14_26152, undefined, t45713, uint32_t(1)); }), Value(0.9), 1) && !truthy(({ const Value t45714[] = {K2_26138, TX(2100)}; call(G.has5_2892, undefined, t45714, uint32_t(2)); }))) ? (num(({ Value t45712 = ({ const Value t45710[] = {sd_26150, add(Value(1810.0), n3_26139), Value((X_26157 / (num(z_26140) * 0.3)))}; call(G.noise_269, undefined, t45710, uint32_t(3)); }); add(t45712, Value((0.5 * num(({ const Value t45711[] = {sd_26150, add(Value(1815.0), n3_26139), Value((X_26157 / (num(z_26140) * 0.08)))}; call(G.noise_269, undefined, t45711, uint32_t(3)); }))))); })) - 0.02) : 0.0))}; invoke(t45708, NM(2), SITE(28981), t45709, uint32_t(1)); }); });
}
} }
Value q2_26155 = get(f2820(G.leaf2_2903, Value(doy_26153)), NM(1639), SITE(28982));
(void)({ const Value t45715 = c2_26147; invoke(t45715, NM(119), SITE(28983), nullptr, uint32_t(0)); });
(void)({ const Value t45716[] = {N8_26142, Value(function(w2844, "", 1, {d_26154}, 2)), Value(function(w2845, "", 2, {c2_26147, x02_26143, SP_26145, Y_26146, d_26154, sd_26150, i0_26141, Value(m3_26151), z_26140}, 2))}; call(G.runs_2908, undefined, t45716, uint32_t(3)); });
(void)({ const Value t45724 = ({ const Value t45717[] = {({ const Value t45718 = K2_26138; ({ const Value t45719[] = {z_26140, ({ const Value t45720 = K2_26138; ({ const Value t45721[] = {({ const Value t45722 = L5_26149; ({ const Value t45723[] = {q2_26155}; invoke(t45722, NM(193), SITE(28984), t45723, uint32_t(1)); }); }), Value(0.5)}; invoke(t45720, NM(584), SITE(28985), t45721, uint32_t(2)); }); })}; invoke(t45718, NM(372), SITE(28986), t45719, uint32_t(2)); }); }), Value(0.9)}; call(css12_26148, undefined, t45717, uint32_t(2)); }); set(c2_26147, NM(27), t45724, SITE(28987)); t45724; });
(void)({ const Value t45725 = c2_26147; invoke(t45725, NM(204), SITE(28988), nullptr, uint32_t(0)); });
return undefined;
}
// r4 92963
Value f2913(double q3_26589, Value sd_26517, Box* e_26562, Box* j_26580, Value n3_26502) { Globals& G = *now_; 
return ({ const Value t46777[] = {sd_26517, Value((1770.0 + q3_26589)), ({ Value t46779 = ({ double t46778 = (num(e_26562->v) * 40.0); add(Value(t46778), j_26580->v); }); add(t46779, Value((num(n3_26502) * 7.0))); })}; call(G.hash_268, undefined, t46777, uint32_t(3)); });
}
// wall6 92891
bool f2921(double i_26660, Value i0_26504, Value dx_26507, Value Y_26509, Value K2_26501, Value on14_26519, bool rim4_26521, Value z_26503, Value sd_26517) { Globals& G = *now_; 
double X_26661 = (num(add(i0_26504, Value(i_26660))) * num(dx_26507));
return (((({ Value t46797 = element(Y_26509, i_26660); less(t46797, add(get(K2_26501, NM(591), SITE(29550)), Value(30.0)), 0); }) && less(({ const Value t46798[] = {Value(X_26661)}; call(on14_26519, undefined, t46798, uint32_t(1)); }), Value(0.02), 1)) && !((rim4_26521 && less(z_26503, Value(300.0), 0)) && less(z_26503, ({ const Value t46799[] = {sd_26517, Value(X_26661)}; call(G.edge5_2956, undefined, t46799, uint32_t(2)); }), 0))) && !truthy(({ const Value t46804 = ({ const bool t46800 = !rim4_26521; !t46800 ? Value(t46800) : get(K2_26501, NM(857), SITE(29551)); }); !truthy(t46804) ? t46804 : Value(({ Value t46803 = element(Y_26509, i_26660); less(t46803, ({ const Value t46801 = K2_26501; ({ const Value t46802[] = {Value((G.RIVER_2950 + 0.6)), z_26503}; invoke(t46801, NM(593), SITE(29552), t46802, uint32_t(2)); }); }), 1); })); })));
}
// halo3 96905
Value f2943(Value K2_26819) { Globals& G = *now_; 
double v_26820 = ({ Value t47208 = get(get(K2_26819, NM(207), SITE(29788)), NM(65), SITE(29789)); (num(t47208) * num(({ const Value t47206 = get(K2_26819, NM(500), SITE(29790)); ({ const Value t47207[] = {get(K2_26819, NM(103), SITE(29791)), call(G.LIGHTS_3039, undefined, nullptr, uint32_t(0))}; invoke(t47206, NM(267), SITE(29792), t47207, uint32_t(2)); }); }))); });
if ((v_26820 < 0.03)) {
return undefined;
}
const Value t47209 = K2_26819; needObject(t47209); Value c2_26821 = get(t47209, NM(186), SITE(29793)); Value L5_26822 = get(t47209, NM(207), SITE(29794)); Value y_26823 = ({ const Value t47210 = K2_26819; ({ const Value t47211[] = {({ const Value t47212 = get(K2_26819, NM(500), SITE(29795)); ({ const Value t47213[] = {get(K2_26819, NM(103), SITE(29796))}; invoke(t47212, NM(42), SITE(29797), t47213, uint32_t(1)); }); }), Value(900.0)}; invoke(t47210, NM(593), SITE(29798), t47211, uint32_t(2)); }); }); double H7_26824 = (truthy(get(get(K2_26819, NM(476), SITE(29801)), NM(140), SITE(29802))) ? (num(get(get(K2_26819, NM(476), SITE(29799)), NM(140), SITE(29800))) * 0.42) : 340.0); Value g_26825 = ({ const Value t47214 = c2_26821; ({ const Value t47215[] = {Value(0.0), Value((num(y_26823) - H7_26824)), Value(0.0), y_26823}; invoke(t47214, NM(301), SITE(29803), t47215, uint32_t(4)); }); });
(void)({ const Value t47216 = g_26825; ({ const Value t47217[] = {Value(0.0), ({ const Value t47218 = K2_26819; ({ const Value t47219[] = {listed({Value(150.0), Value(96.0), Value(120.0)}), Value(0.0)}; invoke(t47218, NM(555), SITE(29804), t47219, uint32_t(2)); }); })}; invoke(t47216, NM(45), SITE(29805), t47217, uint32_t(2)); }); });
(void)({ const Value t47220 = g_26825; ({ const Value t47221[] = {Value(0.55), ({ const Value t47222 = K2_26819; ({ const Value t47223[] = {listed({Value(176.0), Value(112.0), Value(112.0)}), Value((0.1 * v_26820))}; invoke(t47222, NM(555), SITE(29806), t47223, uint32_t(2)); }); })}; invoke(t47220, NM(45), SITE(29807), t47221, uint32_t(2)); }); });
(void)({ const Value t47224 = g_26825; ({ const Value t47225[] = {Value(1.0), ({ const Value t47226 = K2_26819; ({ const Value t47227[] = {listed({Value(255.0), Value(186.0), Value(124.0)}), Value((0.34 * v_26820))}; invoke(t47226, NM(555), SITE(29808), t47227, uint32_t(2)); }); })}; invoke(t47224, NM(45), SITE(29809), t47225, uint32_t(2)); }); });
(void)({ const Value t47228 = g_26825; set(c2_26821, NM(27), t47228, SITE(29810)); t47228; });
(void)({ const Value t47229 = c2_26821; ({ const Value t47230[] = {get(get(K2_26819, NM(476), SITE(29811)), NM(7), SITE(29812)), Value((num(y_26823) - H7_26824)), Value(({ Value t47231 = get(K2_26819, NM(595), SITE(29813)); (num(t47231) - num(get(get(K2_26819, NM(476), SITE(29814)), NM(7), SITE(29815)))); })), Value((H7_26824 + 4.0))}; invoke(t47229, NM(46), SITE(29816), t47230, uint32_t(4)); }); });
(void)({ L5_26822; undefined; });
return undefined;
}
// function 100392
Value w3059(const Call& c) { (void)c;     Value v_27668 = c[0]; 
return Value((num(v_27668) * 0.8));
}
// flush2 101188
Value f3100(Value run9_27952, Value i0_27876, Value dx_27879, Value sd_27894, Box* j_27945, Box* cell3_27955, Value d0_27895, Value G22_27896, double tk_27951, bool tea2_27892, Value world_27886) { Globals& G = *now_; 
if (less(lengthOf(run9_27952, SITE(31285)), Value(2.0), 1)) {
{
double X_27958 = (num(add(i0_27876, element(element(run9_27952, double(i32(num(lengthOf(run9_27952, SITE(31286)))) >> (u32(1.0) & 31))), 2.0))) * num(dx_27879)); Value k_27959 = (f3096(X_27958, tea2_27892, world_27886) ? (less(({ const Value t49614[] = {sd_27894, Value(1953.0), Value(double(i32(num(j_27945->v)) >> (u32(2.0) & 31))), cell3_27955->v}; call(G.hash_268, undefined, t49614, uint32_t(4)); }), Value(0.3), 0) ? TX(1617) : TX(1289)) : element(f3073(add(d0_27895, Value(((({ double t49617 = (0.7 * num(({ const Value t49615[] = {sd_27894, Value(1969.0), Value(double(i32(num(j_27945->v)) >> (u32(2.0) & 31))), cell3_27955->v}; call(G.hash_268, undefined, t49615, uint32_t(4)); }))); (t49617 + (0.3 * num(({ const Value t49616[] = {sd_27894, Value(1970.0), j_27945->v, cell3_27955->v}; call(G.hash_268, undefined, t49616, uint32_t(4)); })))); }) - 0.5) * 24.0))), Value(1.0)), 0.0));
Value l_27960 = ({ const Value t49618 = G22_27896; ({ const Value t49619[] = {k_27959}; invoke(t49618, NM(75), SITE(31287), t49619, uint32_t(1)); }); });
if (!truthy(l_27960)) {
(void)({ const Value t49620 = G22_27896; ({ const Value t49621[] = {k_27959, (l_27960 = Value(array()))}; invoke(t49620, NM(76), SITE(31288), t49621, uint32_t(2)); }); });
}
(void)({ const Value t49622 = l_27960; ({ const Value t49623[] = {listed({Value(tk_27951), ({ const Value t49624 = run9_27952; invoke(t49624, NM(74), SITE(31289), nullptr, uint32_t(0)); })})}; invoke(t49622, NM(2), SITE(31290), t49623, uint32_t(1)); }); });
}
}
(void)({ const double t49625 = 0.0; set(run9_27952, NM(82), Value(t49625), SITE(31291)); t49625; });
return undefined;
}
// function 103410
Value w3163(const Call& c) { (void)c;     Value q2_28538 = c[0]; 
return ({ const Value t50859 = get(q2_28538, NM(1691), SITE(32019)); truthy(t50859) ? t50859 : Value(0.0); });
}
// function 105499
Value w3247(const Call& c) { Globals& G = *now_; (void)c;   const Value x_29312 = c.fn->held_()[0]; const Value y_29313 = c.fn->held_()[1]; const double m3_29303 = num(c.fn->held_()[2]); const Value ink2_29307 = c.fn->held_()[3];  Value K3_29318 = c[0]; 
return ({ const Value t52533[] = {K3_29318, x_29312, y_29313, Value(m3_29303), ink2_29307}; call(G.pen5_3174, undefined, t52533, uint32_t(5)); });
}
// airLevel 115044
Value f3371(Value w_30509, Value s2_30510, Value still13_30511) { Globals& G = *now_; 
Value q2_30512 = ({ const Value t55198[] = {w_30509, s2_30510}; call(G.lockAt_3589, undefined, t55198, uint32_t(2)); });
if (!truthy(q2_30512)) {
return Value((truthy(still13_30511) ? (truthy(({ const Value t55199[] = {w_30509, s2_30510}; call(still13_30511, undefined, t55199, uint32_t(2)); })) ? 1.0 : 0.0) : 1.0));
}
Value S44_30513 = ({ const Value t55200[] = {w_30509, q2_30512}; call(G.lockState_3597, undefined, t55200, uint32_t(2)); }); const Value t55202 = listOf(({ const Value t55201[] = {q2_30512}; call(G.ends3_3592, undefined, t55201, uint32_t(1)); })); Value lo_30514 = element(t55202, 0.0); Value hi_30515 = element(t55202, 1.0); Value i_30517 = ({ const Value t55203[] = {q2_30512, s2_30510}; call(G.roomAt_3593, undefined, t55203, uint32_t(2)); });
Value p_30518 = f3372(i_30517, lo_30514, q2_30512, hi_30515, S44_30513);
{ double k_30520 = 0.0;
for (; ({ double t55205 = k_30520; less(Value(t55205), lengthOf(get(q2_30512, NM(1710), SITE(34337)), SITE(34338)), 0); }); (k_30520 = (k_30520 + 1.0))) {
{
double d_30521 = (num(s2_30510) - num(({ Value t55206 = get(q2_30512, NM(1710), SITE(34339)); element(t55206, k_30520); })));
if (((std::fabs(d_30521) < 5.0) && less(({ Value t55207 = get(S44_30513, NM(171), SITE(34340)); element(t55207, k_30520); }), Value(0.0), 1))) {
(void)(p_30518 = ({ const Value t55208[] = {p_30518, ({ const Value t55209[] = {f3372(Value((k_30520 - 1.0)), lo_30514, q2_30512, hi_30515, S44_30513), f3372(Value(k_30520), lo_30514, q2_30512, hi_30515, S44_30513), ({ const Value t55210[] = {Value((0.5 + (d_30521 / 10.0)))}; call(G.clamp4_264, undefined, t55210, uint32_t(1)); })}; call(G.mix3_265, undefined, t55209, uint32_t(3)); }), ({ Value t55211 = get(S44_30513, NM(171), SITE(34341)); element(t55211, k_30520); })}; call(G.mix3_265, undefined, t55208, uint32_t(3)); }));
}
}
} }
return p_30518;
}
// has 115077
Value w3377(const Call& c) { (void)c;   const Value free4_30567 = c.fn->held_()[0]; Box* S44_30533 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_30565 = c.fn->held_()[2]; const Value under13_30540 = c.fn->held_()[3];  Value o_30568 = c[0]; 
return ({ const bool t55551 = !!truthy(({ Value t55545; t55545 = ({ const Value t55546 = free4_30567; if (t55546.none()) goto L55544; ({ const Value t55547[] = {o_30568}; invoke(t55546, NM(84), SITE(34613), t55547, uint32_t(1)); }); }); L55544: t55545; })); t55551 ? Value(t55551) : ({ const bool t55550 = less(element(get(S44_30533->v, NM(171), SITE(34614)), k_30565), Value(0.97), 3); !t55550 ? Value(t55550) : ({ const Value t55548 = element(under13_30540, k_30565); ({ const Value t55549[] = {o_30568}; invoke(t55548, NM(84), SITE(34615), t55549, uint32_t(1)); }); }); }); });
}
// seen4 117212
bool f3457(Value X_31159, Value z_31160, Value pad3_31161, Value K2_31141, Value Q6_31142) { if (missing(pad3_31161)) pad3_31161 = Value(9.0); 
Value x_31162 = ({ const Value t56699 = K2_31141; ({ const Value t56700[] = {X_31159, z_31160}; invoke(t56699, NM(592), SITE(35416), t56700, uint32_t(2)); }); });
return (((less(x_31162, Value(({ Value t56702 = get(get(K2_31141, NM(476), SITE(35417)), NM(7), SITE(35418)); (num(t56702) - ({ double t56701 = (num(pad3_31161) * num(get(K2_31141, NM(116), SITE(35419)))); (t56701 / num(add(z_31160, get(K2_31141, NM(587), SITE(35420))))); })); })), 1) && less(x_31162, ({ Value t56704 = get(K2_31141, NM(595), SITE(35421)); add(t56704, Value(({ double t56703 = (num(pad3_31161) * num(get(K2_31141, NM(116), SITE(35422)))); (t56703 / num(add(z_31160, get(K2_31141, NM(587), SITE(35423))))); }))); }), 0)) && less(X_31159, add(({ const Value t56705 = Q6_31142; ({ const Value t56706[] = {z_31160}; invoke(t56705, NM(60), SITE(35424), t56706, uint32_t(1)); }); }), Value(6.0)), 1)) && less(X_31159, Value((num(({ const Value t56707 = Q6_31142; ({ const Value t56708[] = {z_31160}; invoke(t56707, NM(129), SITE(35425), t56708, uint32_t(1)); }); })) - 6.0)), 0));
}
Value w3457(const Call& c) { (void)c; const Value K2_31141 = c.fn->held_()[0]; const Value Q6_31142 = c.fn->held_()[1]; return Value(f3457(c[0], c[1], c[2], K2_31141, Q6_31142)); }
// function 119354
Value w3655(const Call& c) { (void)c;   const Value K2_32460 = c.fn->held_()[0]; const Value w_32469 = c.fn->held_()[1];   
return f3667(K2_32460, w_32469);
}
// function 120516
Value w3695(const Call& c) { (void)c;     Value v_32753 = c[0]; 
return Value((num(v_32753) * 0.62));
}
// h4 122314
Value f3757(double q2_33234, Value sd_33202, Box* i_33215, Value n3_33183) { Globals& G = *now_; 
return ({ const Value t61355[] = {sd_33202, Value((3400.0 + q2_33234)), i_33215->v, n3_33183}; call(G.hash_268, undefined, t61355, uint32_t(4)); });
}
// leg3 122917
Value f3811(double a2_33671, double b_33672, Value col_33673, double q2_33674, double lw_33667, Value P15_33662) { if (missing(q2_33674)) q2_33674 = lw_33667; 
Value l_33675 = listed({Value(array()), Value(array())});
{ double h4_33676 = a2_33671;
for (; (h4_33676 <= b_33672); (void)(h4_33676 = (h4_33676 + ((b_33672 - a2_33671) / 8.0)))) {
{
(void)({ const Value t62195 = element(l_33675, 0.0); ({ const Value t62196[] = {listed({Value((-num(f3810(h4_33676)))), Value(h4_33676)})}; invoke(t62195, NM(2), SITE(38759), t62196, uint32_t(1)); }); });
(void)({ const Value t62197 = element(l_33675, 1.0); ({ const Value t62198[] = {listed({f3810(h4_33676), Value(h4_33676)})}; invoke(t62197, NM(2), SITE(38760), t62198, uint32_t(1)); }); });
}
} }
(void)({ const Value t62199 = P15_33662; ({ const Value t62200[] = {l_33675, col_33673, Value(q2_33674)}; invoke(t62199, NM(210), SITE(38761), t62200, uint32_t(3)); }); });
return undefined;
}
// greenboard 123509
Value f3878(Value K2_34098, Value P15_34099, double a2_34100, double b_34101, double w_34102, double h4_34103, double X_34104, Value two11_34105) { Globals& G = *now_; if (missing(two11_34105)) two11_34105 = Value(false); 
Value f3_34106 = ({ const Value t63361[] = {K2_34098}; call(G.near6_3171, undefined, t63361, uint32_t(1)); }); Value q2_34107 = ({ const Value t63362[] = {listed({Value(18.0), Value(104.0), Value(66.0)})}; call(f3_34106, undefined, t63362, uint32_t(1)); }); double k_34108 = std::fabs(Jround((X_34104 / 119.0))); Value ink2_34109 = ({ const Value t63363 = K2_34098; ({ const Value t63364[] = {({ const Value t63365 = K2_34098; ({ const Value t63366[] = {({ const Value t63367 = get(K2_34098, NM(207), SITE(39214)); ({ const Value t63368[] = {listed({Value(240.0), Value(244.0), Value(240.0)})}; invoke(t63367, NM(193), SITE(39215), t63368, uint32_t(1)); }); }), G.WHITE25_3884, Value((0.5 * num(({ const Value t63369[] = {K2_34098}; call(G.eve3_3904, undefined, t63369, uint32_t(1)); }))))}; invoke(t63365, NM(556), SITE(39216), t63366, uint32_t(3)); }); }), Value(0.97)}; invoke(t63363, NM(555), SITE(39217), t63364, uint32_t(2)); }); });
(void)({ const Value t63370 = P15_34099; ({ const Value t63371[] = {Value(a2_34100), Value(b_34101), Value(w_34102), Value(h4_34103), q2_34107}; invoke(t63370, NM(476), SITE(39218), t63371, uint32_t(5)); }); });
(void)({ const Value t63372 = P15_34099; ({ const Value t63373[] = {listed({listed({listed({Value((a2_34100 + 0.12)), Value((b_34101 + 0.12))}), listed({Value(((a2_34100 + w_34102) - 0.12)), Value((b_34101 + 0.12))}), listed({Value(((a2_34100 + w_34102) - 0.12)), Value(((b_34101 + h4_34103) - 0.12))}), listed({Value((a2_34100 + 0.12)), Value(((b_34101 + h4_34103) - 0.12))}), listed({Value((a2_34100 + 0.12)), Value((b_34101 + 0.12))})})}), ink2_34109, Value(Jmax(0.8, (0.05 * num(get(P15_34099, NM(302), SITE(39219))))))}; invoke(t63372, NM(210), SITE(39220), t63373, uint32_t(3)); }); });
Value n3_34110 = element(G.EXITS_3991, Jmod(k_34108, 12.0));
(void)({ const Value t63374 = P15_34099; ({ const Value t63375[] = {n3_34110, Value((a2_34100 + (w_34102 * 0.56))), Value((b_34101 + (h4_34103 * (truthy(two11_34105) ? 0.56 : 0.42)))), Value(Jmin((h4_34103 * 0.4), ((w_34102 * 0.62) / num(lengthOf(n3_34110, SITE(39221)))))), ink2_34109}; invoke(t63374, NM(39), SITE(39222), t63375, uint32_t(5)); }); });
if (truthy(two11_34105)) {
(void)({ const Value t63376 = P15_34099; ({ const Value t63377[] = {element(G.EXITS_3991, Jmod((k_34108 + 5.0), 12.0)), Value((a2_34100 + (w_34102 * 0.56))), Value((b_34101 + (h4_34103 * 0.14))), Value(Jmin((h4_34103 * 0.3), ((w_34102 * 0.5) / 3.0))), ink2_34109}; invoke(t63376, NM(39), SITE(39223), t63377, uint32_t(5)); }); });
}
(void)({ const Value t63378 = P15_34099; ({ const Value t63379[] = {Value((a2_34100 + 0.3)), Value((b_34101 + (h4_34103 * 0.62))), Value((w_34102 * 0.16)), Value((h4_34103 * 0.24)), ({ const Value t63380 = K2_34098; ({ const Value t63381[] = {({ const Value t63382 = get(K2_34098, NM(207), SITE(39224)); ({ const Value t63383[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; invoke(t63382, NM(193), SITE(39225), t63383, uint32_t(1)); }); })}; invoke(t63380, NM(555), SITE(39226), t63381, uint32_t(1)); }); })}; invoke(t63378, NM(476), SITE(39227), t63379, uint32_t(5)); }); });
(void)({ const Value t63384 = P15_34099; ({ const Value t63385[] = {Value(toStr(Value((Jmod(k_34108, 28.0) + 1.0)))), Value(((a2_34100 + 0.3) + (w_34102 * 0.08))), Value((b_34101 + (h4_34103 * 0.66))), Value((h4_34103 * 0.18)), ({ const Value t63386 = K2_34098; ({ const Value t63387[] = {listed({Value(20.0), Value(40.0), Value(30.0)})}; invoke(t63386, NM(555), SITE(39228), t63387, uint32_t(1)); }); })}; invoke(t63384, NM(39), SITE(39229), t63385, uint32_t(5)); }); });
(void)({ const Value t63388 = P15_34099; ({ const Value t63389[] = {listed({listed({Value((a2_34100 + (w_34102 * 0.1))), Value((b_34101 + (h4_34103 * 0.14)))}), listed({Value((a2_34100 + (w_34102 * 0.1))), Value((b_34101 + (h4_34103 * 0.34)))}), listed({Value((a2_34100 + (w_34102 * 0.06))), Value((b_34101 + (h4_34103 * 0.34)))}), listed({Value((a2_34100 + (w_34102 * 0.12))), Value((b_34101 + (h4_34103 * 0.5)))}), listed({Value((a2_34100 + (w_34102 * 0.18))), Value((b_34101 + (h4_34103 * 0.34)))}), listed({Value((a2_34100 + (w_34102 * 0.14))), Value((b_34101 + (h4_34103 * 0.34)))}), listed({Value((a2_34100 + (w_34102 * 0.14))), Value((b_34101 + (h4_34103 * 0.14)))})}), ink2_34109, Value(false)}; invoke(t63388, NM(562), SITE(39230), t63389, uint32_t(3)); }); });
return undefined;
}
// function 123710
Value w3894(const Call& c) { (void)c;   const double p_34256 = num(c.fn->held_()[0]); const Value q2_34257 = c.fn->held_()[1];  Value e_34258 = c[0]; 
return Value(((equal(get(e_34258, NM(83), SITE(39460)), TX(54)) || equal(get(e_34258, NM(83), SITE(39461)), TX(55))) ? (std::fabs((p_34256 - num(get(e_34258, NM(103), SITE(39454))))) < 110.0) : (((!equal(get(e_34258, NM(83), SITE(39455)), TX(616)) && !equal(get(e_34258, NM(83), SITE(39456)), TX(492))) && less(q2_34257, Value((num(get(e_34258, NM(103), SITE(39457))) - 6.0)), 1)) && less(Value(p_34256), add(({ const Value t63819 = get(e_34258, NM(101), SITE(39458)); !t63819.none() ? t63819 : get(e_34258, NM(103), SITE(39459)); }), Value(6.0)), 0))));
}
// wetlight 123765
Value f3901(Value K2_34301) { Globals& G = *now_; 
Value l_34302 = get(K2_34301, NM(1765), SITE(39498)); const Value t63861 = K2_34301; needObject(t63861); Value c2_34303 = get(t63861, NM(186), SITE(39499)); Value L5_34304 = get(t63861, NM(207), SITE(39500)); Value PX_34305 = get(t63861, NM(592), SITE(39501)); Value PY_34306 = get(t63861, NM(593), SITE(39502)); Value world_34307 = get(t63861, NM(500), SITE(39503)); Value f3_34308 = get(t63861, NM(116), SITE(39504)); Value dz_34309 = get(t63861, NM(587), SITE(39505));
if ((!truthy(l_34302) || less(({ const Value t63862[] = {K2_34301}; call(G.eve3_3904, undefined, t63862, uint32_t(1)); }), Value(0.04), 0))) {
return undefined;
}
Value wet7_34310 = ({ const Value t63863[] = {Value((num(get(get(K2_34301, NM(501), SITE(39506)), NM(754), SITE(39507))) * 1.3))}; call(G.clamp4_264, undefined, t63863, uint32_t(1)); }); Value sm_34311 = ({ const Value t63864[] = {get(K2_34301, NM(645), SITE(39508)), Value(0.0), Value(3.0)}; call(G.clamp4_264, undefined, t63864, uint32_t(3)); });
(void)({ const Value t63865 = c2_34303; invoke(t63865, NM(35), SITE(39509), nullptr, uint32_t(0)); });
(void)({ const Value t63866 = TX(742); set(c2_34303, NM(517), t63866, SITE(39510)); t63866; });
Value seen4_34313 = ({ const Value t63869 = ({ const Value t63867 = l_34302; ({ const Value t63868[] = {Value(function(w3903, "", 1, {PX_34305, K2_34301}, 2))}; invoke(t63867, NM(70), SITE(39511), t63868, uint32_t(1)); }); }); ({ const Value t63870[] = {Value(0.0), Value(26.0)}; invoke(t63869, NM(74), SITE(39512), t63870, uint32_t(2)); }); });
for (Walk t63871(seen4_34313); t63871.next();) { const Value t63872 = listOf(t63871.now()); Value X_34317 = element(t63872, 0.0); Value q2_34318 = element(t63872, 1.0); Value k_34319 = element(t63872, 2.0);
{
double z_34320 = 40.5; double m3_34321 = (num(f3_34308) / num(add(Value(z_34320), dz_34309))); Value x_34322 = ({ const Value t63873[] = {X_34317, Value(z_34320)}; call(PX_34305, undefined, t63873, uint32_t(2)); }); Value y_34323 = ({ const Value t63874[] = {f3902(X_34317, world_34307), Value(z_34320)}; call(PY_34306, undefined, t63874, uint32_t(2)); }); double R6_34324 = (5.4 * m3_34321);
(void)({ const Value t63875 = c2_34303; invoke(t63875, NM(35), SITE(39513), nullptr, uint32_t(0)); });
(void)({ const Value t63876 = c2_34303; ({ const Value t63877[] = {x_34322, y_34323}; invoke(t63876, NM(187), SITE(39514), t63877, uint32_t(2)); }); });
(void)({ const Value t63878 = c2_34303; ({ const Value t63879[] = {Value((1.0 + (0.5 * num(sm_34311)))), Value(0.2)}; invoke(t63878, NM(188), SITE(39515), t63879, uint32_t(2)); }); });
(void)({ const Value t63880[] = {K2_34301, Value(0.0), Value(0.0), Value(R6_34324), q2_34318, Value(({ double t63882 = (0.3 * num(k_34319)); (t63882 * num(({ const Value t63881[] = {K2_34301}; call(G.eve3_3904, undefined, t63881, uint32_t(1)); }))); }))}; call(G.glow3_3175, undefined, t63880, uint32_t(6)); });
(void)({ const Value t63883 = c2_34303; invoke(t63883, NM(40), SITE(39516), nullptr, uint32_t(0)); });
if (less(wet7_34310, Value(0.08), 1)) {
{
Value y02_34325 = ({ const Value t63884[] = {f3902(X_34317, world_34307), Value(45.0)}; call(PY_34306, undefined, t63884, uint32_t(2)); }); Value y12_34326 = ({ const Value t63885[] = {f3902(X_34317, world_34307), Value(27.6)}; call(PY_34306, undefined, t63885, uint32_t(2)); }); double w_34327 = ({ double t63886 = ((1.5 * m3_34321) * (1.0 + (0.4 * num(sm_34311)))); (t63886 * (1.0 + (0.3 * std::sin(num(add(Value((num(get(K2_34301, NM(502), SITE(39517))) * 1.3)), X_34317)))))); }); Value xx_34328 = ({ const Value t63887[] = {X_34317, Value(34.0)}; call(PX_34305, undefined, t63887, uint32_t(2)); }); Value g_34329 = ({ const Value t63888 = c2_34303; ({ const Value t63889[] = {Value(0.0), y02_34325, Value(0.0), y12_34326}; invoke(t63888, NM(301), SITE(39518), t63889, uint32_t(4)); }); }); double a2_34330 = ({ double t63891 = ((0.5 * num(k_34319)) * num(wet7_34310)); (t63891 * num(({ const Value t63890[] = {K2_34301}; call(G.eve3_3904, undefined, t63890, uint32_t(1)); }))); });
(void)({ const Value t63892 = g_34329; ({ const Value t63893[] = {Value(0.0), ({ const Value t63894 = K2_34301; ({ const Value t63895[] = {q2_34318, Value(a2_34330)}; invoke(t63894, NM(555), SITE(39519), t63895, uint32_t(2)); }); })}; invoke(t63892, NM(45), SITE(39520), t63893, uint32_t(2)); }); });
(void)({ const Value t63896 = g_34329; ({ const Value t63897[] = {Value(0.5), ({ const Value t63898 = K2_34301; ({ const Value t63899[] = {q2_34318, Value((a2_34330 * 0.55))}; invoke(t63898, NM(555), SITE(39521), t63899, uint32_t(2)); }); })}; invoke(t63896, NM(45), SITE(39522), t63897, uint32_t(2)); }); });
(void)({ const Value t63900 = g_34329; ({ const Value t63901[] = {Value(1.0), ({ const Value t63902 = K2_34301; ({ const Value t63903[] = {q2_34318, Value(0.0)}; invoke(t63902, NM(555), SITE(39523), t63903, uint32_t(2)); }); })}; invoke(t63900, NM(45), SITE(39524), t63901, uint32_t(2)); }); });
(void)({ const Value t63904 = g_34329; set(c2_34303, NM(27), t63904, SITE(39525)); t63904; });
(void)({ const Value t63905 = c2_34303; invoke(t63905, NM(119), SITE(39526), nullptr, uint32_t(0)); });
(void)({ const Value t63906 = c2_34303; ({ const Value t63907[] = {Value((num(xx_34328) - (w_34327 * 0.5))), y02_34325}; invoke(t63906, NM(326), SITE(39527), t63907, uint32_t(2)); }); });
double n3_34331 = 7.0;
{ double e_34332 = 1.0;
for (; (e_34332 <= n3_34331); (e_34332 = (e_34332 + 1.0))) {
(void)({ const Value t63909 = c2_34303; ({ const Value t63910[] = {add(xx_34328, Value((w_34327 * (0.5 + (0.22 * std::sin(num(({ Value t63911 = add(Value((e_34332 * 2.3)), X_34317); add(t63911, Value((num(get(K2_34301, NM(502), SITE(39528))) * 0.9))); })))))))), ({ const Value t63912[] = {y02_34325, y12_34326, Value((e_34332 / n3_34331))}; call(G.mix3_265, undefined, t63912, uint32_t(3)); })}; invoke(t63909, NM(276), SITE(39529), t63910, uint32_t(2)); }); });
} }
{ double e_34333 = n3_34331;
for (; (e_34333 >= 0.0); (e_34333 = (e_34333 - 1.0))) {
(void)({ const Value t63914 = c2_34303; ({ const Value t63915[] = {Value((num(xx_34328) - (w_34327 * (0.5 + (0.22 * std::sin(({ double t63917 = ({ double t63916 = (e_34333 * 1.9); (t63916 + (num(X_34317) * 2.0)); }); (t63917 + (num(get(K2_34301, NM(502), SITE(39530))) * 0.8)); }))))))), ({ const Value t63918[] = {y02_34325, y12_34326, Value((e_34333 / n3_34331))}; call(G.mix3_265, undefined, t63918, uint32_t(3)); })}; invoke(t63914, NM(276), SITE(39531), t63915, uint32_t(2)); }); });
} }
(void)({ const Value t63919 = c2_34303; invoke(t63919, NM(277), SITE(39532), nullptr, uint32_t(0)); });
(void)({ const Value t63920 = c2_34303; invoke(t63920, NM(204), SITE(39533), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t63921 = c2_34303; invoke(t63921, NM(40), SITE(39534), nullptr, uint32_t(0)); });
return undefined;
}
// f3 127136
Value f4016(Value q2_35237, double d_35238, Value K2_35221) { Globals& G = *now_; if (missing(d_35238)) d_35238 = 0.3; 
return ({ const Value t66568 = K2_35221; ({ const Value t66569[] = {({ const Value t66570 = K2_35221; ({ const Value t66571[] = {({ const Value t66572 = get(K2_35221, NM(207), SITE(40866)); ({ const Value t66573[] = {q2_35237}; invoke(t66572, NM(193), SITE(40867), t66573, uint32_t(1)); }); }), G.BLACK21_3887, Value(d_35238)}; invoke(t66570, NM(556), SITE(40868), t66571, uint32_t(3)); }); })}; invoke(t66568, NM(555), SITE(40869), t66569, uint32_t(1)); }); });
}
// under7 129843
Value f4172(Value sc_36211, Value L5_36212, Value l_36213, Value o_36214) { 
Value W9_36215 = Value(function(w4173, "W9", 1, {o_36214}, 2));
if ((({ Value t68083 = get(get(element(l_36213, 0.0), NM(1195), SITE(41941)), NM(700), SITE(41942)); Value t68084 = get(get(element(l_36213, 1.0), NM(1195), SITE(41943)), NM(700), SITE(41944)); Value t68085 = get(get(element(l_36213, 2.0), NM(1195), SITE(41945)), NM(700), SITE(41946)); Jmax(Jmax(Jmax(num(t68083), num(t68084)), num(t68085)), num(get(get(element(l_36213, 3.0), NM(1195), SITE(41947)), NM(700), SITE(41948)))); }) > 0.8)) {
(void)f4168(sc_36211, L5_36212, l_36213, o_36214, W9_36215, undefined);
} else {
(void)({ Value t68086 = Value(function(w4174, "", 1, {sc_36211}, 2)); Value t68087 = Value(function(w4175, "", 1, {sc_36211}, 2)); f4121(L5_36212, l_36213, 0.0, t68086, W9_36215, t68087, Value(function(w4176, "", 1, {}, 2))); });
}
return undefined;
}
// function 130352
Value w4263(const Call& c) { (void)c;   const Value sd_36930 = c.fn->held_()[0]; const Value P15_36935 = c.fn->held_()[1]; Box* i_36942 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value v_36949 = c[0]; 
return Value((num(v_36949) * (0.94 + (0.12 * num(f4262(1.0, sd_36930, P15_36935, i_36942))))));
}
// function 132046
Value w4397(const Call& c) { Globals& G = *now_; (void)c;   const Value e_37994 = c.fn->held_()[0]; const double m3_37989 = num(c.fn->held_()[1]);  Value h4_37997 = c[0]; 
return Value((equal(get(h4_37997, NM(271), SITE(43925)), e_37994) && ({ double t71305 = std::fabs((num(get(h4_37997, NM(477), SITE(43926))) - m3_37989)); less(Value(t71305), get(({ const Value t71304[] = {h4_37997}; call(G.niche_1019, undefined, t71304, uint32_t(1)); }), NM(295), SITE(43927)), 0); })));
}
// look 134848
Value w4494(const Call& c) { Globals& G = *now_; (void)c;   const Value w_38740 = c.fn->held_()[0];   
return made(SHAPE(689), {({ const Value t72132 = get(({ const Value t72131[] = {w_38740}; call(G.siteOf_4402, undefined, t72131, uint32_t(1)); }), NM(168), SITE(44259)); truthy(t72132) ? t72132 : listed({Value(102.0), Value(103.0), Value(105.0)}); }), Value(1.0)});
}
// place4 135312
Value f4547(Value T6_39223, Value L5_39224, Value sc_39225, Value i_39226, Value out10_39227) { Globals& G = *now_; 
const Value t72707 = T6_39223; needObject(t72707); Value a2_39228 = get(t72707, NM(60), SITE(44549)); Value up6_39229 = get(t72707, NM(145), SITE(44550)); Value flat12_39230 = get(t72707, NM(212), SITE(44551)); Value box11_39231 = get(t72707, NM(476), SITE(44552)); Value m3_39232 = get(i_39226, NM(103), SITE(44553)); Value R6_39233 = ({ const Value t72708[] = {get(sc_39225, NM(4), SITE(44554)), i_39226}; call(G.lookOf3_2116, undefined, t72708, uint32_t(2)); }); Value W9_39234 = ({ const Value t72709 = get(R6_39233, NM(53), SITE(44555)); truthy(t72709) ? t72709 : listed({Value(140.0), Value(108.0), Value(76.0)}); }); Value dark5_39236 = f4550(W9_39234, 0.74); Value roof6_39237 = ({ const Value t72710 = get(R6_39233, NM(565), SITE(44556)); truthy(t72710) ? t72710 : listed({Value(120.0), Value(78.0), Value(62.0)}); }); Value top3_39238 = ({ const Value t72711 = sc_39225; ({ const Value t72712[] = {roof6_39237}; invoke(t72711, NM(584), SITE(44557), t72712, uint32_t(1)); }); }); double IN3_39239 = 0.05;

for (Walk t72713(({ Arr* t72715 = array(3); spread(t72715, ({ const Value t72716 = G.TABLES_2104; ({ const Value t72717[] = {Value(function(w4553, "", 1, {}, 2))}; invoke(t72716, NM(16), SITE(44558), t72717, uint32_t(1)); }); })); t72715->push(listed({Value((-30.0)), Value(26.0)})); t72715->push(listed({Value(21.0), Value(26.0)})); Value{t72715}; })); t72713.next();) { const Value t72714 = listOf(t72713.now()); Value q2_39285 = element(t72714, 0.0); Value o_39286 = element(t72714, 1.0);
{
Value s2_39287 = add(m3_39232, q2_39285); Value g_39288 = ({ const Value t72718[] = {s2_39287, o_39286}; call(up6_39229, undefined, t72718, uint32_t(2)); });
(void)({ const Value t72719[] = {Value((num(s2_39287) - 0.56)), add(s2_39287, Value(0.56)), Value((num(o_39286) - 0.9)), add(o_39286, Value(0.9)), add(g_39288, Value(0.7)), add(g_39288, Value(0.78)), W9_39234}; call(box11_39231, undefined, t72719, uint32_t(7)); });
for (Walk t72720(listed({Value((-0.62)), Value(0.62)})); t72720.next();) { Value e_39289 = t72720.now();
(void)({ const Value t72721[] = {Value((num(s2_39287) - 0.3)), add(s2_39287, Value(0.3)), Value((num(add(o_39286, e_39289)) - 0.06)), add(add(o_39286, e_39289), Value(0.06)), Value((num(g_39288) - IN3_39239)), add(g_39288, Value(0.7)), dark5_39236}; call(box11_39231, undefined, t72721, uint32_t(7)); });
}
for (Walk t72722(listed({Value((-1.05)), Value(1.05)})); t72722.next();) { Value e_39290 = t72722.now();
{
(void)({ const Value t72723[] = {Value((num(add(s2_39287, e_39290)) - 0.2)), add(add(s2_39287, e_39290), Value(0.2)), Value((num(o_39286) - 0.9)), add(o_39286, Value(0.9)), add(g_39288, Value(0.41)), add(g_39288, Value(0.48)), W9_39234}; call(box11_39231, undefined, t72723, uint32_t(7)); });
for (Walk t72724(listed({Value((-0.7)), Value(0.7)})); t72724.next();) { Value z_39291 = t72724.now();
(void)({ const Value t72725[] = {Value((num(add(s2_39287, e_39290)) - 0.14)), add(add(s2_39287, e_39290), Value(0.14)), Value((num(add(o_39286, z_39291)) - 0.05)), add(add(o_39286, z_39291), Value(0.05)), Value((num(g_39288) - IN3_39239)), add(g_39288, Value(0.41)), dark5_39236}; call(box11_39231, undefined, t72725, uint32_t(7)); });
}
}
}
if (truthy(get(R6_39233, NM(239), SITE(44559)))) {
(void)f4548(s2_39287, o_39286, g_39288, R6_39233, W9_39234, box11_39231, IN3_39239, L5_39224, a2_39228, roof6_39237, sc_39225, flat12_39230, top3_39238);
}
}
}
Value F6_39242 = get(G.WC_2107, NM(493), SITE(44560)); Value y02_39243 = add(({ const Value t72726[] = {add(m3_39232, get(G.WC_2107, NM(58), SITE(44561))), Value((num(F6_39242) - 0.5))}; call(up6_39229, undefined, t72726, uint32_t(2)); }), Value(0.03));
(void)({ const Value t72727[] = {Value((num(add(m3_39232, get(G.WC_2107, NM(60), SITE(44562)))) - 0.4)), add(add(m3_39232, get(G.WC_2107, NM(129), SITE(44563))), Value(0.4)), Value((num(F6_39242) - 1.6)), add(F6_39242, Value(0.1)), G.WALK3_4441, y02_39243, Value(5.0)}; call(flat12_39230, undefined, t72727, uint32_t(7)); });
(void)({ const Value t72728 = get(out10_39227, NM(663), SITE(44564)); ({ const Value t72729[] = {made(SHAPE(696), {TX(1111), i_39226, add(m3_39232, get(G.WC_2107, NM(58), SITE(44565))), add(m3_39232, get(G.WC_2107, NM(58), SITE(44566))), Value(1.0), listed({Value(({ double t72730 = (num(get(G.WC_2107, NM(60), SITE(44567))) - 0.4); (t72730 - num(get(G.WC_2107, NM(58), SITE(44568)))); })), Value(({ Value t72731 = add(get(G.WC_2107, NM(129), SITE(44569)), Value(0.4)); (num(t72731) - num(get(G.WC_2107, NM(58), SITE(44570)))); })), y02_39243}), Value(1.0)})}; invoke(t72728, NM(2), SITE(44571), t72729, uint32_t(1)); }); });
(void)({ const Value t72732 = get(out10_39227, NM(197), SITE(44572)); ({ const Value t72733[] = {made(SHAPE(674), {({ const Value t72734[] = {add(add(m3_39232, get(G.WC_2107, NM(1073), SITE(44573))), Value(0.8)), Value((num(F6_39242) - 0.6)), Value(2.5)}; call(a2_39228, undefined, t72734, uint32_t(3)); }), Value(2.0), listed({Value(1.0), Value(0.85), Value(0.6)}), Value(0.6), Value(8.0), ({ const Value t72735[] = {add(add(m3_39232, get(G.WC_2107, NM(1073), SITE(44574))), Value(0.8)), Value((num(F6_39242) - 1.5)), Value(0.05)}; call(a2_39228, undefined, t72735, uint32_t(3)); })})}; invoke(t72732, NM(2), SITE(44575), t72733, uint32_t(1)); }); });
{
Value g_39292 = ({ const Value t72736[] = {add(m3_39232, Value(G.BIN_2109)), Value(24.5)}; call(up6_39229, undefined, t72736, uint32_t(2)); });
for (Walk t72737(listed({listed({Value((-0.3)), listed({Value(74.0), Value(96.0), Value(80.0)})}), listed({Value(0.2), listed({Value(92.0), Value(98.0), Value(104.0)})})})); t72737.next();) { const Value t72738 = listOf(t72737.now()); Value x_39293 = element(t72738, 0.0); Value c2_39294 = element(t72738, 1.0);
{
(void)({ const Value t72739[] = {add(add(m3_39232, Value(G.BIN_2109)), x_39293), add(add(add(m3_39232, Value(G.BIN_2109)), x_39293), Value(0.42)), Value(24.3), Value(24.72), Value((num(g_39292) - IN3_39239)), add(g_39292, Value(0.84)), c2_39294}; call(box11_39231, undefined, t72739, uint32_t(7)); });
(void)({ const Value t72740[] = {Value((num(add(add(m3_39232, Value(G.BIN_2109)), x_39293)) - 0.03)), add(add(add(m3_39232, Value(G.BIN_2109)), x_39293), Value(0.45)), Value(24.27), Value(24.75), add(g_39292, Value(0.84)), add(g_39292, Value(0.95)), listed({Value(58.0), Value(64.0), Value(66.0)})}; call(box11_39231, undefined, t72740, uint32_t(7)); });
}
}
}
{
Value s2_39295 = add(m3_39232, Value(G.BOARD2_2110)); double o_39296 = 25.4; Value g_39297 = ({ const Value t72741[] = {s2_39295, Value(o_39296)}; call(up6_39229, undefined, t72741, uint32_t(2)); });
for (Walk t72742(listed({Value((-0.95)), Value(0.95)})); t72742.next();) { Value q2_39302 = t72742.now();
(void)({ const Value t72743[] = {Value((num(add(s2_39295, q2_39302)) - 0.05)), add(add(s2_39295, q2_39302), Value(0.05)), Value((o_39296 - 0.05)), Value((o_39296 + 0.05)), Value((num(g_39297) - IN3_39239)), add(g_39297, Value(2.2)), dark5_39236}; call(box11_39231, undefined, t72743, uint32_t(7)); });
}
(void)({ const Value t72744[] = {Value((num(s2_39295) - 0.9)), add(s2_39295, Value(0.9)), Value((o_39296 - 0.04)), Value((o_39296 + 0.04)), add(g_39297, Value(0.75)), add(g_39297, Value(2.0)), listed({Value(214.0), Value(212.0), Value(196.0)})}; call(box11_39231, undefined, t72744, uint32_t(7)); });
(void)({ const Value t72745 = L5_39224; ({ const Value t72746[] = {f4554(0.8, (-0.05), 0.85, a2_39228, s2_39295, o_39296, g_39297), f4554((-0.8), (-0.05), 0.85, a2_39228, s2_39295, o_39296, g_39297), f4554((-0.8), (-0.05), 1.6, a2_39228, s2_39295, o_39296, g_39297), f4554(0.8, (-0.05), 1.6, a2_39228, s2_39295, o_39296, g_39297), listed({Value(132.0), Value(158.0), Value(116.0)}), Value(3.0)}; invoke(t72745, NM(1749), SITE(44576), t72746, uint32_t(6)); }); });
(void)({ const Value t72747 = L5_39224; ({ const Value t72748[] = {f4554(0.8, (-0.06), 1.1, a2_39228, s2_39295, o_39296, g_39297), f4554((-0.8), (-0.06), 1.16, a2_39228, s2_39295, o_39296, g_39297), f4554((-0.8), (-0.06), 1.2, a2_39228, s2_39295, o_39296, g_39297), f4554(0.8, (-0.06), 1.14, a2_39228, s2_39295, o_39296, g_39297), listed({Value(196.0), Value(74.0), Value(60.0)}), Value(3.0)}; invoke(t72747, NM(1749), SITE(44577), t72748, uint32_t(6)); }); });
for (Walk t72749(listed({Value((-1.0)), Value(1.0)})); t72749.next();) { Value k_39303 = t72749.now();
{
(void)({ const Value t72750 = L5_39224; ({ const Value t72751[] = {f4554((num(k_39303) * 1.2), (-0.36), 2.16, a2_39228, s2_39295, o_39296, g_39297), f4554((num(k_39303) * 1.2), 0.36, 2.16, a2_39228, s2_39295, o_39296, g_39297), f4554(0.0, 0.36, 2.55, a2_39228, s2_39295, o_39296, g_39297), f4554(0.0, (-0.36), 2.55, a2_39228, s2_39295, o_39296, g_39297), f4550(top3_39238, (less(k_39303, Value(0.0), 0) ? 1.0 : 0.86)), Value(3.0)}; invoke(t72750, NM(1749), SITE(44578), t72751, uint32_t(6)); }); });
(void)({ const Value t72752 = L5_39224; ({ const Value t72753[] = {f4554((-1.2), (num(k_39303) * 0.36), 2.16, a2_39228, s2_39295, o_39296, g_39297), f4554(1.2, (num(k_39303) * 0.36), 2.16, a2_39228, s2_39295, o_39296, g_39297), f4554(0.0, (num(k_39303) * 0.36), 2.55, a2_39228, s2_39295, o_39296, g_39297), f4554(0.0, (num(k_39303) * 0.36), 2.55, a2_39228, s2_39295, o_39296, g_39297), f4550(roof6_39237, 0.9), Value(3.0)}; invoke(t72752, NM(1749), SITE(44579), t72753, uint32_t(6)); }); });
}
}
(void)({ const Value t72754 = L5_39224; ({ const Value t72755[] = {f4554((-1.2), (-0.36), 2.16, a2_39228, s2_39295, o_39296, g_39297), f4554((-1.2), 0.36, 2.16, a2_39228, s2_39295, o_39296, g_39297), f4554(1.2, 0.36, 2.16, a2_39228, s2_39295, o_39296, g_39297), f4554(1.2, (-0.36), 2.16, a2_39228, s2_39295, o_39296, g_39297), f4550(roof6_39237, 0.55), Value(3.0)}; invoke(t72754, NM(1749), SITE(44580), t72755, uint32_t(6)); }); });
}
{
Value s2_39304 = add(m3_39232, Value(G.SCOPE_2111)); Value g_39305 = ({ const Value t72756[] = {s2_39304, Value(27.4)}; call(up6_39229, undefined, t72756, uint32_t(2)); });
(void)({ const Value t72757[] = {Value((num(s2_39304) - 0.06)), add(s2_39304, Value(0.06)), Value(27.34), Value(27.46), Value((num(g_39305) - IN3_39239)), add(g_39305, Value(1.15)), listed({Value(84.0), Value(104.0), Value(112.0)})}; call(box11_39231, undefined, t72757, uint32_t(7)); });
(void)({ const Value t72758[] = {Value((num(s2_39304) - 0.14)), add(s2_39304, Value(0.14)), Value(27.1), Value(27.75), add(g_39305, Value(1.15)), add(g_39305, Value(1.42)), listed({Value(96.0), Value(122.0), Value(132.0)})}; call(box11_39231, undefined, t72758, uint32_t(7)); });
}
if (truthy(get(R6_39233, NM(1103), SITE(44581)))) {
{
double o_39306 = 26.6; Value g_39307 = ({ const Value t72759[] = {Value((num(m3_39232) - 21.0)), Value(o_39306)}; call(up6_39229, undefined, t72759, uint32_t(2)); }); Value wood5_39308 = listed({Value(150.0), Value(112.0), Value(74.0)}); Value red_39309 = listed({Value(190.0), Value(74.0), Value(58.0)});
for (Walk t72760(listed({Value((-23.8)), Value((-20.5))})); t72760.next();) { Value x_39310 = t72760.now();
for (Walk t72761(listed({Value((-0.6)), Value(0.6)})); t72761.next();) { Value z_39311 = t72761.now();
(void)({ Value t72763 = listed({x_39310, add(Value(o_39306), z_39311), Value((num(({ const Value t72762[] = {add(m3_39232, x_39310), add(Value(o_39306), z_39311)}; call(up6_39229, undefined, t72762, uint32_t(2)); })) - IN3_39239))}); f4551(t72763, listed({x_39310, Value(o_39306), add(g_39307, Value(2.2))}), 0.05, wood5_39308, a2_39228, m3_39232, L5_39224); });
}
}
(void)({ Value t72764 = listed({Value((-23.9)), Value(o_39306), add(g_39307, Value(2.2))}); f4551(t72764, listed({Value((-20.4)), Value(o_39306), add(g_39307, Value(2.2))}), 0.06, wood5_39308, a2_39228, m3_39232, L5_39224); });
for (Walk t72765(listed({Value((-22.9)), Value((-21.5))})); t72765.next();) { Value x_39312 = t72765.now();
{
for (Walk t72766(listed({Value((-0.2)), Value(0.2)})); t72766.next();) { Value q2_39313 = t72766.now();
(void)({ Value t72767 = listed({add(x_39312, q2_39313), Value(o_39306), add(g_39307, Value(2.2))}); Value t72768 = listed({add(x_39312, q2_39313), Value(o_39306), add(g_39307, Value(0.5))}); f4551(t72767, t72768, 0.012, listed({Value(60.0), Value(62.0), Value(64.0)}), a2_39228, m3_39232, L5_39224); });
}
(void)({ const Value t72769[] = {Value((num(add(m3_39232, x_39312)) - 0.24)), add(add(m3_39232, x_39312), Value(0.24)), Value((o_39306 - 0.1)), Value((o_39306 + 0.1)), add(g_39307, Value(0.46)), add(g_39307, Value(0.52)), red_39309}; call(box11_39231, undefined, t72769, uint32_t(7)); });
}
}
for (Walk t72770(listed({Value((-0.25)), Value(0.25)})); t72770.next();) { Value z_39314 = t72770.now();
(void)({ Value t72771 = listed({Value((-19.2)), add(Value(o_39306), z_39314), Value((num(g_39307) - IN3_39239))}); f4551(t72771, listed({Value((-18.75)), add(Value(o_39306), z_39314), add(g_39307, Value(1.7))}), 0.035, wood5_39308, a2_39228, m3_39232, L5_39224); });
}
for (Walk t72772(listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)})); t72772.next();) { Value h4_39315 = t72772.now();
(void)({ Value t72773 = listed({Value(((-19.2) + (0.27 * num(h4_39315)))), Value((o_39306 - 0.25)), add(g_39307, h4_39315)}); f4551(t72773, listed({Value(((-19.2) + (0.27 * num(h4_39315)))), Value((o_39306 + 0.25)), add(g_39307, h4_39315)}), 0.022, wood5_39308, a2_39228, m3_39232, L5_39224); });
}
for (Walk t72774(listed({listed({Value((-18.8)), Value(1.68), Value((-18.5)), Value(1.68)}), listed({Value((-18.5)), Value(1.68), Value((-17.4)), Value(0.34)}), listed({Value((-17.4)), Value(0.34), Value((-16.9)), Value(0.02)})})); t72774.next();) { const Value t72775 = listOf(t72774.now()); Value x02_39316 = element(t72775, 0.0); Value h0_39317 = element(t72775, 1.0); Value x12_39318 = element(t72775, 2.0); Value h1_39319 = element(t72775, 3.0);
{
(void)({ const Value t72776 = L5_39224; ({ const Value t72777[] = {({ const Value t72778[] = {add(m3_39232, x02_39316), Value((o_39306 - 0.25)), add(g_39307, h0_39317)}; call(a2_39228, undefined, t72778, uint32_t(3)); }), ({ const Value t72779[] = {add(m3_39232, x02_39316), Value((o_39306 + 0.25)), add(g_39307, h0_39317)}; call(a2_39228, undefined, t72779, uint32_t(3)); }), ({ const Value t72780[] = {add(m3_39232, x12_39318), Value((o_39306 + 0.25)), add(g_39307, h1_39319)}; call(a2_39228, undefined, t72780, uint32_t(3)); }), ({ const Value t72781[] = {add(m3_39232, x12_39318), Value((o_39306 - 0.25)), add(g_39307, h1_39319)}; call(a2_39228, undefined, t72781, uint32_t(3)); }), red_39309, Value(3.0)}; invoke(t72776, NM(1749), SITE(44582), t72777, uint32_t(6)); }); });
for (Walk t72782(listed({Value((-0.25)), Value(0.25)})); t72782.next();) { Value z_39320 = t72782.now();
(void)({ const Value t72783 = L5_39224; ({ const Value t72784[] = {({ const Value t72785[] = {add(m3_39232, x02_39316), add(Value(o_39306), z_39320), add(g_39307, h0_39317)}; call(a2_39228, undefined, t72785, uint32_t(3)); }), ({ const Value t72786[] = {add(m3_39232, x12_39318), add(Value(o_39306), z_39320), add(g_39307, h1_39319)}; call(a2_39228, undefined, t72786, uint32_t(3)); }), ({ const Value t72787[] = {add(m3_39232, x12_39318), add(Value(o_39306), z_39320), add(add(g_39307, h1_39319), Value(0.14))}; call(a2_39228, undefined, t72787, uint32_t(3)); }), ({ const Value t72788[] = {add(m3_39232, x02_39316), add(Value(o_39306), z_39320), add(add(g_39307, h0_39317), Value(0.14))}; call(a2_39228, undefined, t72788, uint32_t(3)); }), f4550(red_39309, 0.8), Value(3.0)}; invoke(t72783, NM(1749), SITE(44583), t72784, uint32_t(6)); }); });
}
}
}
(void)({ Value t72789 = listed({Value((-17.1)), Value(o_39306), Value((num(g_39307) - IN3_39239))}); f4551(t72789, listed({Value((-17.1)), Value(o_39306), add(g_39307, Value(0.28))}), 0.05, wood5_39308, a2_39228, m3_39232, L5_39224); });
(void)({ Value t72790 = listed({Value((-18.55)), Value(o_39306), Value((num(g_39307) - IN3_39239))}); f4551(t72790, listed({Value((-18.55)), Value(o_39306), add(g_39307, Value(1.66))}), 0.05, wood5_39308, a2_39228, m3_39232, L5_39224); });
}
}
if (truthy(get(R6_39233, NM(1104), SITE(44584)))) {
{
double o_39321 = 28.0;
{ double q2_39326 = 0.0;
for (; (q2_39326 < 10.0); (q2_39326 = (q2_39326 + 1.0))) {
{
Value s2_39327 = add(m3_39232, Value(f4555(q2_39326)));
(void)({ const Value t72792[] = {Value((num(s2_39327) - 0.06)), add(s2_39327, Value(0.06)), Value((o_39321 - 0.06)), Value((o_39321 + 0.06)), Value((num(f4556(q2_39326, up6_39229, m3_39232, o_39321)) - 0.1)), add(f4556(q2_39326, up6_39229, m3_39232, o_39321), Value(0.95)), listed({Value(126.0), Value(98.0), Value(70.0)})}; call(box11_39231, undefined, t72792, uint32_t(7)); });
if ((q2_39326 < 9.0)) {
for (Walk t72793(listed({Value(0.46), Value(0.84)})); t72793.next();) { Value h4_39328 = t72793.now();
(void)({ Value t72794 = listed({Value(f4555(q2_39326)), Value((o_39321 - 0.08)), add(f4556(q2_39326, up6_39229, m3_39232, o_39321), h4_39328)}); Value t72795 = listed({Value(f4555((q2_39326 + 1.0))), Value((o_39321 - 0.08)), add(f4556((q2_39326 + 1.0), up6_39229, m3_39232, o_39321), h4_39328)}); f4551(t72794, t72795, 0.05, listed({Value(138.0), Value(106.0), Value(76.0)}), a2_39228, m3_39232, L5_39224); });
}
}
}
} }
}
}
return undefined;
}
// P32 137722
Value f4649(Value t_39827, Value w2_39828, Value y2_39829, double xs_39799, Value z_39800) { 
return listed({Value((xs_39799 + (num(w2_39828) * std::sin(num(t_39827))))), y2_39829, Value((num(z_39800) - (num(w2_39828) * std::cos(num(t_39827)))))});
}
// wall22 137833
Value f4668(Value q2_39945, Value x_39946, Value sx_39947, Value n3_39948, Value col2_39949, bool tall2_39902, Box* B14_39690, Value s2_39678, Value U2_39668, Value c0_39662, Value c1_39663, Box* D11_39691, Value win3_39903, Value nc_39906, Value y02_39904, Value dy_39905, Value V5_39660, Box* at19_39684, Value card5_39657, double W9_39666, double T6_39667) { Globals& G = *now_; 
if (tall2_39902) {
{
Value uv_39950 = Value(function(w4669, "uv", 3, {Value(reinterpret_cast<uint64_t>(B14_39690), 0), s2_39678, U2_39668, sx_39947, c0_39662, c1_39663, card5_39657, Value(W9_39666), Value(T6_39667)}, 2)); double k_39951 = std::ceil(((num(D11_39691->v) / num(get(s2_39678, NM(4), SITE(45904)))) - 0.05));
if ((k_39951 < 2.0)) {
(void)f4654(q2_39945, G.SKIN7_4523, col2_39949, n3_39948, uv_39950, undefined, V5_39660, at19_39684);
} else {
{ double i_39956 = 0.0;
for (; (i_39956 < k_39951); (i_39956 = (i_39956 + 1.0))) {
{
Value b0_39957 = add(B14_39690->v, Value(((num(D11_39691->v) * i_39956) / k_39951))); Value b1_39958 = add(B14_39690->v, Value(((num(D11_39691->v) * (i_39956 + 1.0)) / k_39951))); Value ys_39959 = ({ const Value t74238 = q2_39945; ({ const Value t74239[] = {Value(function(w4670, "", 1, {}, 2))}; invoke(t74238, NM(16), SITE(45905), t74239, uint32_t(1)); }); }); double lo_39960 = num(({ const Value t74240 = global(NM(14), SITE(45906)); ({ Arr* t74241 = array(1); spread(t74241, ys_39959); const Value t74241r = invoke(t74240, NM(134), SITE(45907), t74241->a, uint32_t(t74241->n)); keep(t74241); t74241r; }); })); double hi_39961 = num(({ const Value t74242 = global(NM(14), SITE(45908)); ({ Arr* t74243 = array(1); spread(t74243, ys_39959); const Value t74243r = invoke(t74242, NM(130), SITE(45909), t74243->a, uint32_t(t74243->n)); keep(t74243); t74243r; }); }));
(void)({ Value t74244 = listed({listed({x_39946, Value(lo_39960), b0_39957}), listed({x_39946, Value(lo_39960), b1_39958}), listed({x_39946, Value(hi_39961), b1_39958}), listed({x_39946, Value(hi_39961), b0_39957})}); double t74245 = G.SKIN7_4523; f4654(t74244, t74245, col2_39949, n3_39948, Value(function(w4671, "", 3, {U2_39668, s2_39678, c0_39662, c1_39663, b0_39957, b1_39958, card5_39657, Value(W9_39666), Value(T6_39667)}, 2)), undefined, V5_39660, at19_39684); });
}
} }
}
}
} else {
(void)({ double t74246 = (truthy(win3_39903) ? G.WALL5_4524 : G.PLAIN6_4526); f4654(q2_39945, t74246, col2_39949, n3_39948, Value(function(w4672, "", 3, {sx_39947, Value(reinterpret_cast<uint64_t>(B14_39690), 0), Value(reinterpret_cast<uint64_t>(D11_39691), 0), nc_39906, y02_39904, dy_39905}, 2)), win3_39903, V5_39660, at19_39684); });
}
return undefined;
}
// sheet 138283
Value w4736(const Call& c) { (void)c;   const Value f3_40270 = c.fn->held_()[0]; const Value lots_40298 = c.fn->held_()[1]; const Value out10_40266 = c.fn->held_()[2]; const Value X_40289 = c.fn->held_()[3]; const Value ex_40295 = c.fn->held_()[4]; const Value eb_40296 = c.fn->held_()[5]; const Value Z7_40290 = c.fn->held_()[6]; const Value swim2_40269 = c.fn->held_()[7]; const Value sc_40264 = c.fn->held_()[8]; const Value i_40265 = c.fn->held_()[9]; const Value sg_40272 = c.fn->held_()[10]; const double cs2_40281 = num(c.fn->held_()[11]); const double sn_40282 = num(c.fn->held_()[12]);  Value x_40342 = c[0]; Value b_40343 = c[1]; Value low9_40344 = c[2]; 
Value q3_40345 = f4732(x_40342, b_40343, X_40289, ex_40295, eb_40296, Z7_40290);
Value y_40346 = Value(0.0);
if (truthy(low9_40344)) {
(void)(y_40346 = f4731(x_40342, b_40343, swim2_40269, sc_40264, out10_40266, X_40289, ex_40295, eb_40296, Z7_40290, i_40265, sg_40272, cs2_40281, sn_40282));
} else {
{
Value s2_40347 = null;
for (Walk t74835(get(f3_40270, NM(117), SITE(46397))); t74835.next();) { Value e_40348 = t74835.now();
if (((less(x_40342, Value((num(get(e_40348, NM(321), SITE(46398))) - 1.0)), 1) && less(x_40342, add(get(e_40348, NM(322), SITE(46399)), Value(1.0)), 0)) && !truthy(({ const Value t74837 = s2_40347; !truthy(t74837) ? t74837 : Value(({ Value t74836 = get(s2_40347, NM(369), SITE(46400)); less(t74836, get(e_40348, NM(369), SITE(46401)), 1); })); })))) {
(void)(s2_40347 = e_40348);
}
}
(void)(y_40346 = ({ const Value t74844 = ({ const Value t74843 = s2_40347; !truthy(t74843) ? t74843 : ({ Value t74839; t74839 = ({ const Value t74842 = ({ const Value t74840 = lots_40298; ({ const Value t74841[] = {get(s2_40347, NM(1310), SITE(46402))}; invoke(t74840, NM(75), SITE(46403), t74841, uint32_t(1)); }); }); if (t74842.none()) goto L74838; element(t74842, 2.0); }); L74838: t74839; }); }); truthy(t74844) ? t74844 : f4731(x_40342, b_40343, swim2_40269, sc_40264, out10_40266, X_40289, ex_40295, eb_40296, Z7_40290, i_40265, sg_40272, cs2_40281, sn_40282); }));
}
}
return listed({element(q3_40345, 0.0), Value(({ Value t74845 = y_40346; (num(t74845) - num(get(out10_40266, NM(8), SITE(46404)))); })), element(q3_40345, 1.0)});
}
// made 139537
Value w4825(const Call& c) { (void)c;      
return TX(52);
}
// indoors 139670
Value f4831(Value S44_40895, Value E2_40893, double a2_40882, Value b_40883, Value L5_40878, Value out10_40879, Value cache2_40884, Value sc_40877, Value S03_40881) { Globals& G = *now_; 
Value R6_40905 = get(S44_40895, NM(565), SITE(47311)); Value y12_40906 = add(E2_40893, Value(12.0)); double y02_40907 = ((-G.BACK4_4605) - 8.0);
{ double X_40908 = a2_40882;
for (; less(Value(X_40908), b_40883, 0); (void)(X_40908 = (X_40908 + 10.0))) {
if ((less(Value(X_40908), y12_40906, 0) && (X_40908 > (y02_40907 - 10.0)))) {
(void)({ double t76154 = X_40908; double t76155 = (X_40908 + 10.0); double t76156 = (G.EL2_4600 - 0.15); double t76157 = (G.ER2_4601 + 0.15); f4853(Value(t76154), Value(t76155), t76156, Value(t76157), R6_40905, f4849(get(S44_40895, NM(891), SITE(47312)), 0.62), MISSING, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881); });
}
} }
{ double X_40909 = (std::ceil(((a2_40882 / 8.0) - 0.000001)) * 8.0);
for (; ({ double t76159 = X_40909; (t76159 < (num(b_40883) - 0.000001)); }); (void)(X_40909 = (X_40909 + 8.0))) {
{
if ((less(Value(X_40909), y12_40906, 1) || (X_40909 < y02_40907))) {
continue;
}
(void)({ double t76160 = (X_40909 - 0.2); double t76161 = (X_40909 + 0.2); double t76162 = (G.EL2_4600 - 0.15); double t76163 = (G.ER2_4601 + 0.15); double t76164 = (num(R6_40905) - 0.3); f4853(Value(t76160), Value(t76161), t76162, Value(t76163), Value(t76164), f4849(get(S44_40895, NM(891), SITE(47313)), 0.55), MISSING, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881); });
(void)({ double t76165 = (X_40909 - 0.2); double t76166 = (X_40909 - 0.2); double t76167 = (G.EL2_4600 - 0.15); double t76168 = (G.ER2_4601 + 0.15); double t76169 = (num(R6_40905) - 0.3); f4852(Value(t76165), Value(t76166), t76167, Value(t76168), t76169, R6_40905, f4849(get(S44_40895, NM(891), SITE(47314)), 0.82), MISSING, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881); });
for (Walk t76170(listed({Value((-3.7)), Value(0.0)})); t76170.next();) { Value o_40910 = t76170.now();
for (Walk t76171(listed({Value(2.0), Value(6.0)})); t76171.next();) { Value e_40911 = t76171.now();
{
if ((equal(e_40911, Value(6.0)) && less(({ const Value t76172[] = {Value(91.0), Value(X_40909), o_40910}; call(G.hash_268, undefined, t76172, uint32_t(3)); }), Value(0.06), 0))) {
continue;
}
(void)({ double t76173 = (num(add(Value(X_40909), e_40911)) - 0.12); Value t76174 = add(add(Value(X_40909), e_40911), Value(0.12)); double t76175 = (num(o_40910) - 1.15); Value t76176 = add(o_40910, Value(1.15)); double t76177 = (num(R6_40905) - 0.2); double t76178 = (num(R6_40905) - 0.1); f4854(t76173, t76174, t76175, t76176, t76177, t76178, listed({Value(150.0), Value(154.0), Value(152.0)}), MISSING, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881); });
(void)({ double t76179 = (num(add(Value(X_40909), e_40911)) - 0.11); Value t76180 = add(add(Value(X_40909), e_40911), Value(0.11)); double t76181 = (num(o_40910) - 1.13); Value t76182 = add(o_40910, Value(1.13)); double t76183 = (num(R6_40905) - 0.21); f4853(Value(t76179), t76180, t76181, t76182, Value(t76183), listed({Value(240.0), Value(248.0), Value(242.0)}), 2.0, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881); });
(void)({ double t76184 = (num(add(Value(X_40909), e_40911)) - 0.125); double t76185 = (num(add(Value(X_40909), e_40911)) - 0.125); double t76186 = (num(o_40910) - 1.13); Value t76187 = add(o_40910, Value(1.13)); double t76188 = (num(R6_40905) - 0.19); double t76189 = (num(R6_40905) - 0.11); f4852(Value(t76184), Value(t76185), t76186, t76187, t76188, Value(t76189), listed({Value(226.0), Value(238.0), Value(230.0)}), 2.0, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881); });
}
}
}
}
} }
for (Walk t76190(listed({listed({Value(y02_40907), Value(1.0)}), listed({y12_40906, Value(1.0)})})); t76190.next();) { const Value t76191 = listOf(t76190.now()); Value X_40912 = element(t76191, 0.0); Value k_40913 = element(t76191, 1.0);
if (f4850(X_40912, a2_40882, b_40883)) {
{
double L__40914 = (G.EL2_4600 - 17.2); double R_2_40915 = (G.ER2_4601 + 17.2);
(void)f4852(X_40912, X_40912, L__40914, Value(R_2_40915), 0.0, R6_40905, f4849(get(S44_40895, NM(891), SITE(47315)), 1.02), MISSING, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881);
(void)({ double t76192 = (num(X_40912) - (0.02 * num(k_40913))); double t76193 = (num(X_40912) - (0.02 * num(k_40913))); f4852(Value(t76192), Value(t76193), L__40914, Value(R_2_40915), 1.0, Value(1.5), listed({Value(176.0), Value(142.0), Value(52.0)}), MISSING, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881); });
{ double i_40916 = 0.0;
for (; (i_40916 < 14.0); (i_40916 = (i_40916 + 1.0))) {
(void)({ const Value t76195 = L5_40878; ({ const Value t76196[] = {({ double t76197 = (num(X_40912) - 0.03); f4848(Value(t76197), Value((L__40914 + (i_40916 * 2.2))), Value(1.0), out10_40879, cache2_40884, sc_40877, S03_40881); }), ({ double t76198 = (num(X_40912) - 0.03); f4848(Value(t76198), Value(((L__40914 + (i_40916 * 2.2)) + 0.8)), Value(1.0), out10_40879, cache2_40884, sc_40877, S03_40881); }), ({ double t76199 = (num(X_40912) - 0.03); f4848(Value(t76199), Value(((L__40914 + (i_40916 * 2.2)) + 1.3)), Value(1.5), out10_40879, cache2_40884, sc_40877, S03_40881); }), ({ double t76200 = (num(X_40912) - 0.03); f4848(Value(t76200), Value(((L__40914 + (i_40916 * 2.2)) + 0.5)), Value(1.5), out10_40879, cache2_40884, sc_40877, S03_40881); }), G.DARK11_4620, Value(3.0)}; invoke(t76195, NM(1749), SITE(47316), t76196, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// p 140162
Value f4908(double k_41449, double X_41442, Value o_41443, double r4_41445, double y_41444, Value out10_41378, Value cache2_41383, Value sc_41376) { 
return f4899(Value(X_41442), add(o_41443, Value((std::cos(((k_41449 * M_PI) / 3.0)) * r4_41445))), Value((y_41444 + (std::sin(((k_41449 * M_PI) / 3.0)) * r4_41445))), out10_41378, cache2_41383, sc_41376);
}
// line10 140316
Value w4922(const Call& c) { (void)c;   const Value g_41556 = c.fn->held_()[0]; const double x02_41552 = num(c.fn->held_()[1]); const double u_41553 = num(c.fn->held_()[2]);  Value l_41566 = restArgs(c, 0); 
return ({ const Value t77082 = l_41566; ({ const Value t77083[] = {Value(function(w4923, "", 2, {g_41556, Value(x02_41552), Value(u_41553)}, 2))}; invoke(t77082, NM(21), SITE(47919), t77083, uint32_t(1)); }); });
}
// function 144010
Value w5044(const Call& c) { (void)c;   const Value q2_42315 = c.fn->held_()[0];  Value x_42318 = c[0]; 
return Value((Jround((num(x_42318) - num(element(get(q2_42315, NM(7), SITE(48425)), 0.0)))) * 4.0));
}
// tone 144061
Value w5053(const Call& c) { (void)c;     Value q2_42367 = c[0]; 
return q2_42367;
}
// function 144146
Value w5079(const Call& c) { (void)c;     Value p_42454 = c[0]; 
return ({ const Value t78203 = ({ const Value t78201 = p_42454; ({ const Value t78202[] = {Value(function(w5080, "", 1, {}, 2))}; invoke(t78201, NM(16), SITE(48592), t78202, uint32_t(1)); }); }); ({ const Value t78204[] = {TX(1)}; invoke(t78203, NM(17), SITE(48593), t78204, uint32_t(1)); }); });
}
// slim4 144468
Value f5123(double x_42775, Value y_42776, Value z_42777, Value E2_42460) { Globals& G = *now_; 
Value g_42778 = get(E2_42460, NM(1941), SITE(49227));
if ((!truthy(g_42778) || less(z_42777, element(({ const Value t79287 = get(g_42778, NM(81), SITE(49228)); ({ const Value t79288[] = {Value((-1.0))}; invoke(t79287, NM(81), SITE(49229), t79288, uint32_t(1)); }); }), 0.0), 1))) {
return Value(x_42775);
}
double f3_42779 = ({ Value t79293 = ({ const Value t79289[] = {g_42778, y_42776}; call(G.round12_4748, undefined, t79289, uint32_t(2)); }); (num(t79293) * num(({ const Value t79290[] = {Value(((num(element(({ const Value t79291 = get(g_42778, NM(81), SITE(49230)); ({ const Value t79292[] = {Value((-1.0))}; invoke(t79291, NM(81), SITE(49231), t79292, uint32_t(1)); }); }), 0.0)) - num(z_42777)) / 14.0))}; call(G.clamp4_264, undefined, t79290, uint32_t(1)); }))); });
return (truthy(f3_42779) ? ({ const Value t79294[] = {Value(x_42775), Value(Jmin(x_42775, num(({ const Value t79295[] = {get(g_42778, NM(81), SITE(49232)), z_42777}; call(G.line6_4752, undefined, t79295, uint32_t(2)); })))), Value(f3_42779)}; call(G.mix3_265, undefined, t79294, uint32_t(3)); }) : Value(x_42775));
}
// function 144619
Value w5164(const Call& c) { (void)c;   const Value skin4_42744 = c.fn->held_()[0];  Value p_42919 = c[0]; 
return Value(({ Value t79571 = get(skin4_42744, NM(13), SITE(49367)); (num(t79571) - num(element(p_42919, 1.0))); }));
}
// out10 145856
Value f5278(Value l_43607, Value all6_43608, Value span7_43609) { 
return made(SHAPE(782), {l_43607, glue({TX(2760), all6_43608, TX(2761)}), Value(function(w5279, "of", 1, {span7_43609}, 2))});
}
// function 146219
Value w5298(const Call& c) { (void)c;     Value d_43676 = c[0]; 
return listed({add(get(d_43676, NM(103), SITE(49641)), Value(40.0)), Value((num(get(d_43676, NM(101), SITE(49642))) - 40.0))});
}
// function 155813
Value w5408(const Call& c) { (void)c;   const Value el2_44604 = c.fn->held_()[0]; const Value o_44606 = c.fn->held_()[1]; const Value i_44605 = c.fn->held_()[2];   
if (truthy(get(el2_44604, NM(2016), SITE(51098)))) {
(void)({ const Value t82178 = ({ const Value t82177 = get(o_44606, NM(1756), SITE(51099)); truthy(t82177) ? t82177 : Value(function(w5409, "", 0, {el2_44604, i_44605, o_44606}, 2)); }); call(t82178, undefined, nullptr, uint32_t(0)); });
}
return undefined;
}
// can5 164516
double f5470(Value q2_45059, Value h4_45048, double g_45053) { 
return Jmin(140.0, num((truthy(get(h4_45048, NM(2062), SITE(51616))) ? ({ const Value t82930 = h4_45048; ({ const Value t82931[] = {get(q2_45059, NM(747), SITE(51613))}; invoke(t82930, NM(2062), SITE(51614), t82931, uint32_t(1)); }); }) : Value((num(get(q2_45059, NM(2059), SITE(51615))) * g_45053)))));
}
// function 170639
Value w5597(const Call& c) { (void)c;   const Value c2_45732 = c.fn->held_()[0];  Value x_45733 = c[0]; 
return Value(!truthy(({ const Value t84253 = get(get(c2_45732, NM(717), SITE(52962)), NM(1072), SITE(52963)); ({ const Value t84254[] = {get(x_45733, NM(80), SITE(52964))}; invoke(t84253, NM(443), SITE(52965), t84254, uint32_t(1)); }); })));
}
// open11 170639
bool f5599(Value s2_45735, Value k_45736) { Globals& G = *now_; 
return (!truthy(get(element(G.KITS_130, k_45736), NM(1764), SITE(52968))) || ({ Value t84256 = get(s2_45735, NM(91), SITE(52969)); less(t84256, Value((12.0 * num(get(element(G.KITS_130, k_45736), NM(2163), SITE(52970))))), 3); }));
}
// mine7 170739
Value f5621(Value x_45790, Box* FAULTS2_45481) { 
return ({ const Value t84399 = listed({TX(3027), TX(3028)}); ({ const Value t84400[] = {get(element(FAULTS2_45481->v, get(x_45790, NM(116), SITE(53094))), NM(1945), SITE(53095))}; invoke(t84399, NM(443), SITE(53096), t84400, uint32_t(1)); }); });
}
Value w5621(const Call& c) { (void)c; Box* FAULTS2_45481 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5621(c[0], FAULTS2_45481)); }
// idle 170882
Value w5641(const Call& c) { (void)c;   const Value free4_45517 = c.fn->held_()[0]; Box* own9_45492 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45488 = c.fn->held_()[2]; Box* ready7_45493 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* fell_45547 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* stamp3_45491 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* note2_45484 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_45847 = c[0]; Value id_45848 = c[1]; 
(void)({ const Value t84597[] = {s2_45847}; call(free4_45517, undefined, t84597, uint32_t(1)); });
Value c2_45849 = ({ const Value t84598[] = {s2_45847, id_45848}; call(own9_45492->v, undefined, t84598, uint32_t(2)); });
(void)({ const Value t84599[] = {({ const Value t84604 = ({ Value t84601; t84601 = ({ const Value t84602 = c2_45849; if (t84602.none()) goto L84600; get(t84602, NM(2146), SITE(53257)); }); L84600: t84601; }); !truthy(t84604) ? t84604 : ({ const Value t84603[] = {s2_45847, c2_45849}; call(ready7_45493->v, undefined, t84603, uint32_t(2)); }); }), TX(3219)}; call(need3_45488, undefined, t84599, uint32_t(2)); });
(void)f5556(s2_45847, c2_45849, TX(3178), stamp3_45491, note2_45484);
return undefined;
}
// ok 170927
Value w5649(const Call& c) { (void)c;      
return Value(true);
}
// speedOf 172282
Value f5709(Value c2_46078, Value D11_46039) { Globals& G = *now_; 
Value b_46079 = ({ const Value t84984[] = {get(c2_46078, NM(495), SITE(53674))}; call(G.bodyOf_127, undefined, t84984, uint32_t(1)); }); Value v_46080 = element(G.SPEED3_5689, b_46079);
return (!truthy(v_46080) ? Value(0.0) : (equal(b_46079, get(c2_46078, NM(495), SITE(53678))) ? v_46080 : Value((num(v_46080) * Jpow(({ Value t84989 = ({ const Value t84985 = D11_46039; ({ const Value t84986[] = {b_46079}; invoke(t84985, NM(2021), SITE(53675), t84986, uint32_t(1)); }); }); (num(t84989) / num(({ const Value t84987 = D11_46039; ({ const Value t84988[] = {get(c2_46078, NM(495), SITE(53676))}; invoke(t84987, NM(2021), SITE(53677), t84988, uint32_t(1)); }); }))); }), 0.56)))));
}
Value w5709(const Call& c) { (void)c; const Value D11_46039 = c.fn->held_()[0]; return Value(f5709(c[0], D11_46039)); }
// grid 172480
Value w5752(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_46055 = c.fn->held_()[0]; const Value D11_46039 = c.fn->held_()[1];  Value s2_46213 = c[0]; 
Value e_46214 = get(s2_46213, NM(2240), SITE(54045)); Value c2_46215 = ({ const Value t85389[] = {s2_46213, get(e_46214, NM(2237), SITE(54046))}; call(own9_46055, undefined, t85389, uint32_t(2)); }); Value C7_46216 = ({ Value t85390 = G.CIRCLES_5686; element(t85390, get(e_46214, NM(104), SITE(54047))); });
return made(SHAPE(899), {TX(3333), ({ const Value t85391[] = {get(e_46214, NM(80), SITE(54048))}; call(G.courseIn_5701, undefined, t85391, uint32_t(1)); }), C7_46216, get(e_46214, NM(104), SITE(54049)), get(c2_46215, NM(495), SITE(54050)), ({ const Value t85392 = D11_46039; ({ const Value t85393[] = {c2_46215}; invoke(t85392, NM(2172), SITE(54051), t85393, uint32_t(1)); }); }), c2_46215, get(e_46214, NM(91), SITE(54052)), glue({get(e_46214, NM(576), SITE(54053)), TX(2834), get(C7_46216, NM(91), SITE(54054))}), get(C7_46216, NM(1139), SITE(54055)), get(e_46214, NM(1913), SITE(54056)), (truthy(get(e_46214, NM(1913), SITE(54059))) ? get(({ Value t85394 = G.MEET_5687; element(t85394, get(e_46214, NM(1913), SITE(54057))); }), NM(1291), SITE(54058)) : TX(2)), ({ const Value t85395 = get(e_46214, NM(2202), SITE(54060)); truthy(t85395) ? t85395 : null; }), ({ const Value t85396 = get(e_46214, NM(2233), SITE(54061)); ({ const Value t85397[] = {Value(function(w5753, "", 1, {D11_46039, s2_46213}, 2))}; invoke(t85396, NM(16), SITE(54062), t85397, uint32_t(1)); }); }), get(e_46214, NM(484), SITE(54063)), listed({made(SHAPE(845), {TX(2), listed({({ const Value t85398 = D11_46039; ({ const Value t85399[] = {TX(3334), listed({TX(3335)}), made(SHAPE(850), {TX(3336)})}; invoke(t85398, NM(1252), SITE(54064), t85399, uint32_t(3)); }); })})})})});
}
// view9 175527
Value w6000(const Call& c) { Globals& G = *now_; (void)c;     Value s2_47056 = c[0]; Value t88675 = c[1]; if (t88675.undef()) t88675 = TX(3166); Value screen5_47057 = t88675; Value arg_47058 = c[2]; 
Value v_47059 = (truthy(get(s2_47056, NM(2207), SITE(57241))) ? ({ const Value t88676 = G.V4_5974; ({ const Value t88677[] = {s2_47056}; invoke(t88676, NM(2207), SITE(57226), t88677, uint32_t(1)); }); }) : (truthy(get(s2_47056, NM(159), SITE(57240))) ? ({ const Value t88678 = G.V4_5974; ({ const Value t88679[] = {s2_47056}; invoke(t88678, NM(1460), SITE(57227), t88679, uint32_t(1)); }); }) : (truthy(get(s2_47056, NM(2240), SITE(57239))) ? (equal(get(get(s2_47056, NM(2240), SITE(57236)), NM(83), SITE(57237)), TX(3297)) ? (equal(get(get(s2_47056, NM(2240), SITE(57230)), NM(1912), SITE(57231)), TX(2396)) ? ({ const Value t88680 = G.WAY6_5976; ({ const Value t88681[] = {s2_47056}; invoke(t88680, NM(2231), SITE(57228), t88681, uint32_t(1)); }); }) : ({ const Value t88682 = G.WAY6_5976; ({ const Value t88683[] = {s2_47056}; invoke(t88682, NM(1072), SITE(57229), t88683, uint32_t(1)); }); })) : (equal(get(get(s2_47056, NM(2240), SITE(57234)), NM(1912), SITE(57235)), TX(965)) ? ({ const Value t88684 = G.V4_5974; ({ const Value t88685[] = {s2_47056}; invoke(t88684, NM(49), SITE(57232), t88685, uint32_t(1)); }); }) : ({ const Value t88686 = G.V4_5974; ({ const Value t88687[] = {s2_47056}; invoke(t88686, NM(1974), SITE(57233), t88687, uint32_t(1)); }); }))) : ({ const Value t88689 = ({ const Value t88688 = element(G.V4_5974, screen5_47057); truthy(t88688) ? t88688 : get(G.V4_5974, NM(2121), SITE(57238)); }); ({ const Value t88690[] = {s2_47056, arg_47058}; call(t88689, undefined, t88690, uint32_t(2)); }); }))));
(void)({ const Value t88692 = v_47059; Value t88691 = get(t88692, NM(1997), SITE(57242)); if (!truthy(t88691)) { t88691 = ({ const Value t88693[] = {s2_47056}; call(G.base9_5970, undefined, t88693, uint32_t(1)); }); set(t88692, NM(1997), t88691, SITE(57243)); } t88691; });
(void)({ const Value t88695 = v_47059; Value t88694 = get(t88695, NM(2171), SITE(57244)); if (!truthy(t88694)) { t88694 = Value(array()); set(t88695, NM(2171), t88694, SITE(57245)); } t88694; });
for (Walk t88696(get(v_47059, NM(2171), SITE(57246))); t88696.next();) { Value g_47060 = t88696.now();
(void)({ const Value t88699 = ({ const Value t88697 = get(g_47060, NM(2168), SITE(57247)); ({ const Value t88698[] = {Value(function(w6001, "", 1, {s2_47056}, 2))}; invoke(t88697, NM(16), SITE(57248), t88698, uint32_t(1)); }); }); set(g_47060, NM(2168), t88699, SITE(57249)); t88699; });
}
return v_47059;
}
// function 178895
Value w6250(const Call& c) { (void)c;   const Value dim15_47918 = c.fn->held_()[0];  Value p2_48002 = c[0]; 
(void)({ const Value t90929 = p2_48002; ({ const Value t90930[] = {Value(0.08), Value(0.13), Value(0.5)}; invoke(t90929, NM(239), SITE(58547), t90930, uint32_t(3)); }); });
(void)({ const Value t90931 = p2_48002; ({ const Value t90932[] = {Value(0.08), Value(0.0), Value(function(w6251, "", 1, {dim15_47918}, 2)), Value((-0.14))}; invoke(t90931, NM(664), SITE(58548), t90932, uint32_t(4)); }); });
return undefined;
}
// act4 180022
Value f6339(Value id_48226, Value c2_48227, Value ACTS3_48228) { Globals& G = *now_; 
Value G22_48229 = get(c2_48227, NM(703), SITE(58995)); Value me_48230 = ({ Obj* t91778 = object(3); copyInto(t91778, c2_48227); t91778->put(NM(425), TX(3154)); t91778->put(NM(1473), TX(4644)); Value{t91778}; });
Value own9_48231 = ({ const bool t91779 = !truthy(get(G22_48229, NM(461), SITE(58996))); !t91779 ? Value(t91779) : f6110(id_48226, me_48230, ACTS3_48228); });
if (truthy(own9_48231)) {
return ({ const Value t91780[] = {own9_48231}; call(G.talk_6184, undefined, t91780, uint32_t(1)); });
}
if (truthy(({ const Value t91781 = get(G22_48229, NM(461), SITE(58997)); truthy(t91781) ? t91781 : Value(!truthy(element(ACTS3_48228, id_48226))); }))) {
return (truthy(({ const Value t91782 = get(G22_48229, NM(461), SITE(58998)); !truthy(t91782) ? t91782 : Value(equal(id_48226, TX(3019))); })) ? null : null);
}
Value a2_48232 = ({ const Value t91783 = ACTS3_48228; const Value t91784 = element(t91783, id_48226); ({ const Value t91785[] = {me_48230}; call(t91784, t91783, t91785, uint32_t(1)); }); });
return (truthy(get(a2_48232, NM(648), SITE(59001))) ? null : ({ const Value t91786[] = {({ const Value t91787[] = {a2_48232, ({ Value t91789; t91789 = ({ const Value t91790 = get(c2_48227, NM(806), SITE(58999)); if (t91790.none()) goto L91788; get(t91790, NM(715), SITE(59000)); }); L91788: t91789; })}; call(G.hired_6185, undefined, t91787, uint32_t(2)); })}; call(G.talk_6184, undefined, t91786, uint32_t(1)); }));
}
Value w6339(const Call& c) { (void)c;  return Value(f6339(c[0], c[1], c[2])); }
// function 181433
Value w6543(const Call& c) { (void)c;   const double l_48910 = num(c.fn->held_()[0]); const double W9_48912 = num(c.fn->held_()[1]); const Value high4_48902 = c.fn->held_()[2]; const double r4_48911 = num(c.fn->held_()[3]); const Value V5_48897 = c.fn->held_()[4]; const Value G22_48901 = c.fn->held_()[5]; const Value k_48907 = c.fn->held_()[6]; const Value wx_48903 = c.fn->held_()[7];  Value p2_48913 = c[0]; 
(void)({ const Value t93123 = p2_48913; ({ const Value t93124[] = {Value(l_48910), Value(0.42), Value(W9_48912), Value((num(high4_48902) - 0.42)), ({ const Value t93125 = p2_48913; ({ const Value t93126[] = {Value(0.0), Value(0.42), Value(0.0), high4_48902, listed({Value(0.0), TX(1865)}), listed({Value(0.5), TX(1860)}), listed({Value(1.0), TX(432)})}; invoke(t93125, NM(127), SITE(59864), t93126, uint32_t(7)); }); }), Value(0.0)}; invoke(t93123, NM(61), SITE(59865), t93124, uint32_t(6)); }); });
{ double a2_48917 = (std::ceil((l_48910 / 1.15)) * 1.15);
for (; (a2_48917 < r4_48911); (void)(a2_48917 = (a2_48917 + 1.15))) {
{
(void)({ const Value t93128 = p2_48913; ({ const Value t93129[] = {listed({listed({Value(a2_48917), Value(0.42)}), listed({Value(a2_48917), high4_48902})}), TX(4787), Value(0.012)}; invoke(t93128, NM(117), SITE(59866), t93129, uint32_t(3)); }); });
(void)({ const Value t93130 = p2_48913; ({ const Value t93131[] = {listed({listed({Value((a2_48917 + 0.014)), Value(0.42)}), listed({Value((a2_48917 + 0.014)), high4_48902})}), TX(1852), Value(0.008)}; invoke(t93130, NM(117), SITE(59867), t93131, uint32_t(3)); }); });
}
} }
(void)({ const Value t93132 = p2_48913; ({ const Value t93133[] = {Value(l_48910), Value(0.0), Value(W9_48912), Value(0.42), ({ const Value t93134 = p2_48913; ({ const Value t93135[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.42), listed({Value(0.0), TX(4788)}), listed({Value(1.0), TX(4789)})}; invoke(t93134, NM(127), SITE(59868), t93135, uint32_t(6)); }); }), Value(0.0)}; invoke(t93132, NM(61), SITE(59869), t93133, uint32_t(6)); }); });
(void)({ const Value t93136 = p2_48913; ({ const Value t93137[] = {listed({listed({Value(l_48910), Value(0.42)}), listed({Value(r4_48911), Value(0.42)})}), TX(4582), Value(0.014)}; invoke(t93136, NM(117), SITE(59870), t93137, uint32_t(3)); }); });
double u_48914 = 2.3;
{ double a2_48918 = (std::floor((l_48910 / u_48914)) * u_48914);
for (; (a2_48918 < r4_48911); (void)(a2_48918 = (a2_48918 + u_48914))) {
{
(void)({ const Value t93139 = p2_48913; ({ const Value t93140[] = {Value((a2_48918 + 0.08)), Value((num(high4_48902) - 0.62)), Value((u_48914 - 0.16)), Value(0.44), TX(4790), Value(1.0), Value(0.02)}; invoke(t93139, NM(61), SITE(59871), t93140, uint32_t(7)); }); });
for (Walk t93141(listed({Value(0.1), Value(0.2), Value(0.3)})); t93141.next();) { Value q2_48919 = t93141.now();
(void)({ const Value t93142 = p2_48913; ({ const Value t93143[] = {Value((a2_48918 + 0.16)), add(add(Value((num(high4_48902) - 0.62)), q2_48919), Value(0.01)), Value((u_48914 - 0.32)), Value(0.035), TX(309), Value(0.0), Value(0.017)}; invoke(t93142, NM(61), SITE(59872), t93143, uint32_t(7)); }); });
}
(void)({ const Value t93144 = p2_48913; ({ const Value t93145[] = {Value((a2_48918 + 0.08)), Value((num(high4_48902) - 0.62)), Value((u_48914 - 0.16)), Value(0.44), null, TX(4791), Value(0.02), Value(0.02)}; invoke(t93144, NM(61), SITE(59873), t93145, uint32_t(8)); }); });
}
} }
(void)({ const Value t93146 = p2_48913; ({ const Value t93147[] = {Value(l_48910), Value((num(high4_48902) - 0.12)), Value(W9_48912), Value(0.12), TX(4792), Value(1.0)}; invoke(t93146, NM(61), SITE(59874), t93147, uint32_t(6)); }); });
{ double a2_48920 = (std::floor((l_48910 / 0.6)) * 0.6);
for (; (a2_48920 < r4_48911); (void)(a2_48920 = (a2_48920 + 0.6))) {
(void)({ const Value t93149 = p2_48913; ({ const Value t93150[] = {listed({listed({Value(a2_48920), Value((num(high4_48902) - 0.12))}), listed({Value(a2_48920), high4_48902})}), TX(4793), Value(0.012)}; invoke(t93149, NM(117), SITE(59875), t93150, uint32_t(3)); }); });
} }
(void)({ const Value t93151 = p2_48913; ({ const Value t93152[] = {Value(l_48910), high4_48902, Value(W9_48912), Value(3.0), TX(1833), Value(1.0)}; invoke(t93151, NM(61), SITE(59876), t93152, uint32_t(6)); }); });
(void)({ const Value t93153 = p2_48913; ({ const Value t93154[] = {Value(l_48910), add(high4_48902, Value(0.16)), Value(W9_48912), Value(0.03), TX(825), Value(0.0)}; invoke(t93153, NM(61), SITE(59877), t93154, uint32_t(6)); }); });
Value mid6_48915 = (({ Value t93155 = get(V5_48897, NM(331), SITE(59879)); equal(t93155, ({ 0.0; undefined; })); }) ? get(G22_48901, NM(186), SITE(59878)) : Value((l_48910 + (W9_48912 / 2.0)))); double s2_48916 = 0.3;
if (({ Value t93156 = add(high4_48902, Value(0.95)); less(t93156, Value(((num(get(V5_48897, NM(8), SITE(59880))) / num(k_48907)) + 0.1)), 0); })) {
{
(void)({ const Value t93157 = p2_48913; ({ const Value t93158[] = {Value((num(mid6_48915) - 1.35)), add(high4_48902, Value(0.3)), Value(2.7), Value(0.46), TX(4465), Value(1.0), Value(0.02)}; invoke(t93157, NM(61), SITE(59881), t93158, uint32_t(7)); }); });
(void)({ const Value t93159 = p2_48913; ({ const Value t93160[] = {TX(4794), mid6_48915, add(high4_48902, Value(0.43)), Value(s2_48916), TX(3995)}; invoke(t93159, NM(174), SITE(59882), t93160, uint32_t(5)); }); });
}
}
(void)({ const Value t93161 = p2_48913; ({ const Value t93162[] = {Value((num(wx_48903) - 0.06)), Value(1.06), Value(0.92), Value(0.94), TX(1840), Value(1.0), Value(0.03)}; invoke(t93161, NM(61), SITE(59883), t93162, uint32_t(7)); }); });
(void)({ const Value t93163 = p2_48913; ({ const Value t93164[] = {wx_48903, Value(1.12), Value(0.8), Value(0.82), TX(4795), Value(0.0)}; invoke(t93163, NM(61), SITE(59884), t93164, uint32_t(6)); }); });
(void)({ const Value t93165 = p2_48913; ({ const Value t93166[] = {wx_48903, Value(1.12), Value(0.8), Value(0.82), Value(function(w6544, "", 1, {wx_48903}, 2))}; invoke(t93165, NM(121), SITE(59885), t93166, uint32_t(5)); }); });
return undefined;
}
// function 181590
Value w6572(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49023 = c.fn->held_()[0];  Value p3_49033 = c[0]; 
return ({ const Value t93373[] = {p3_49033, made(SHAPE(1013), {Value(less(t_49023, Value(1.0), 1))})}; call(G.pan2_2462, undefined, t93373, uint32_t(2)); });
}
// function 193647
Value w6827(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_50046 = c.fn->held_()[0]; Box* n3_50047 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t95424 = call(G.mutedHere_6792, undefined, nullptr, uint32_t(0)); !truthy(t95424) ? t95424 : ({ const Value t95422 = G.host4_6744; ({ const Value t95423[] = {TX(3009), made(SHAPE(1209), {Value(26.0), Value((num(own9_50046) * (1.0 - (num(n3_50047->v) / 6.0))))})}; invoke(t95422, NM(2528), SITE(61595), t95423, uint32_t(2)); }); }); });
}
// buttons 195982
Value f6866() { Globals& G = *now_; 
(void)({ const Value t96063 = get(G.body2_6737, NM(18), SITE(62260)); ({ const Value t96064[] = {TX(2646), call(G.away2_7078, undefined, nullptr, uint32_t(0))}; invoke(t96063, NM(19), SITE(62261), t96064, uint32_t(2)); }); });
(void)({ Value t96066 = get(G.body2_6737, NM(105), SITE(62264)); ({ const Value t96065 = (truthy(call(G.away2_7078, undefined, nullptr, uint32_t(0))) ? get(G.S43_6763, NM(1221), SITE(62262)) : get(G.S43_6763, NM(603), SITE(62263))); set(t96066, NM(603), t96065, SITE(62265)); t96065; }); });
(void)({ Value t96068 = get(G.body2_6737, NM(105), SITE(62267)); ({ const Value t96067 = get(G.S43_6763, NM(2578), SITE(62266)); set(t96068, NM(2578), t96067, SITE(62268)); t96067; }); });
(void)({ const Value t96071 = ({ const Value t96069 = global(NM(5), SITE(62269)); ({ const Value t96070[] = {TX(5157)}; invoke(t96069, NM(2579), SITE(62270), t96070, uint32_t(1)); }); }); ({ const Value t96072[] = {Value(function(w6867, "", 1, {}, 2))}; invoke(t96071, NM(21), SITE(62271), t96072, uint32_t(1)); }); });
(void)({ const Value t96075 = ({ const Value t96073 = global(NM(5), SITE(62272)); ({ const Value t96074[] = {TX(5158)}; invoke(t96073, NM(2579), SITE(62273), t96074, uint32_t(1)); }); }); ({ const Value t96076[] = {Value(function(w6868, "", 1, {}, 2))}; invoke(t96075, NM(21), SITE(62274), t96076, uint32_t(1)); }); });
Value R6_50194 = call(G.ruled2_6847, undefined, nullptr, uint32_t(0));
(void)({ Value t96080 = ({ const Value t96077[] = {TX(5159)}; call(G.__6736, undefined, t96077, uint32_t(1)); }); f61(t96080, (truthy(get(R6_50194, NM(476), SITE(62277))) ? ({ Value t96078 = listed({TX(2), TX(5160), TX(5161)}); element(t96078, get(R6_50194, NM(476), SITE(62275))); }) : ({ Value t96079 = listed({TX(5162), TX(5163), TX(5164)}); element(t96079, get(R6_50194, NM(1487), SITE(62276))); })), TX(5165)); });
(void)f61(({ const Value t96081[] = {TX(5166)}; call(G.__6736, undefined, t96081, uint32_t(1)); }), TX(5167), undefined);
for (Walk t96082(listed({TX(5168), TX(5169)})); t96082.next();) { Value k_50197 = t96082.now();
{
(void)({ const Value t96084 = get(({ const Value t96083[] = {add(TX(1788), k_50197)}; call(G.__6736, undefined, t96083, uint32_t(1)); }), NM(18), SITE(62278)); ({ const Value t96085[] = {TX(2612), Value(!!truthy(element(R6_50194, k_50197)))}; invoke(t96084, NM(19), SITE(62279), t96085, uint32_t(2)); }); });
(void)({ const Value t96087 = ({ const Value t96086[] = {add(TX(1788), k_50197)}; call(G.__6736, undefined, t96086, uint32_t(1)); }); ({ const Value t96088[] = {TX(5170), Value(!!truthy(element(R6_50194, k_50197)))}; invoke(t96087, NM(106), SITE(62280), t96088, uint32_t(2)); }); });
}
}
(void)({ Value t96095 = ({ const Value t96093[] = {TX(5172)}; call(G.__6736, undefined, t96093, uint32_t(1)); }); ({ const Value t96094 = ({ Value t96092 = ({ const Value t96090[] = {TX(5171)}; call(G.__6736, undefined, t96090, uint32_t(1)); }); ({ const Value t96091 = ({ Value t96089 = call(G.ears3_6948, undefined, nullptr, uint32_t(0)); element(t96089, get(G.S43_6763, NM(956), SITE(62281))); }); set(t96092, NM(109), t96091, SITE(62282)); t96091; }); }); set(t96095, NM(109), t96094, SITE(62283)); t96094; }); });
for (Walk t96096(listed({TX(5173), TX(5174)})); t96096.next();) { Value q2_50198 = t96096.now();
(void)({ Value t96101 = get(({ const Value t96099[] = {q2_50198}; call(G.__6736, undefined, t96099, uint32_t(1)); }), NM(105), SITE(62288)); ({ const Value t96100 = ((equal(get(G.S43_6763, NM(956), SITE(62285)), Value(1.0)) && !truthy(({ const Value t96097 = G.BIKE_6859; ({ const Value t96098[] = {get(G.S43_6763, NM(495), SITE(62286))}; invoke(t96097, NM(443), SITE(62287), t96098, uint32_t(1)); }); }))) ? Value(3.0) : get(G.S43_6763, NM(956), SITE(62284))); set(t96101, NM(1456), t96100, SITE(62289)); t96100; }); });
}
{
Value on14_50199 = ({ const bool t96102 = (equal(get(G.S43_6763, NM(603), SITE(62290)), TX(3062)) || equal(get(G.S43_6763, NM(603), SITE(62291)), TX(52))); !t96102 ? Value(t96102) : get(G.tour_7081, NM(1849), SITE(62292)); });
(void)({ const Value t96103 = get(G.body2_6737, NM(18), SITE(62293)); ({ const Value t96104[] = {TX(2903), on14_50199}; invoke(t96103, NM(19), SITE(62294), t96104, uint32_t(2)); }); });
(void)({ const Value t96105 = get(G.body2_6737, NM(18), SITE(62295)); ({ const Value t96106[] = {TX(5116), ({ const Value t96107 = on14_50199; !truthy(t96107) ? t96107 : Value(equal(get(G.S43_6763, NM(956), SITE(62296)), Value(2.0))); })}; invoke(t96105, NM(19), SITE(62297), t96106, uint32_t(2)); }); });
(void)({ Value t96110 = ({ const Value t96108[] = {TX(5175)}; call(G.__6736, undefined, t96108, uint32_t(1)); }); ({ const bool t96109 = (!truthy(on14_50199) || !equal(get(G.S43_6763, NM(603), SITE(62298)), TX(3062))); set(t96110, NM(1158), Value(t96109), SITE(62299)); t96109; }); });
if (!equal(get(G.S43_6763, NM(603), SITE(62300)), TX(52))) {
(void)({ const Value t96111 = G.strip5_6755; invoke(t96111, NM(2580), SITE(62301), nullptr, uint32_t(0)); });
}
if (!equal(get(G.S43_6763, NM(603), SITE(62302)), TX(3062))) {
(void)({ const Value t96112 = G.tour_7081; invoke(t96112, NM(2581), SITE(62303), nullptr, uint32_t(0)); });
}
for (Walk t96113(listed({TX(5176), TX(5177)})); t96113.next();) { Value q2_50200 = t96113.now();
(void)({ Value t96116 = get(({ const Value t96114[] = {q2_50200}; call(G.__6736, undefined, t96114, uint32_t(1)); }), NM(105), SITE(62304)); ({ const double t96115 = (truthy(on14_50199) ? 1.0 : 0.0); set(t96116, NM(220), Value(t96115), SITE(62305)); t96115; }); });
}
}
(void)({ const Value t96117 = get(G.body2_6737, NM(18), SITE(62306)); ({ const Value t96118[] = {TX(5130), Value(!!truthy(get(R6_50194, NM(1015), SITE(62307))))}; invoke(t96117, NM(19), SITE(62308), t96118, uint32_t(2)); }); });
{
Value i_50201 = ({ const Value t96119[] = {TX(5178)}; call(G.__6736, undefined, t96119, uint32_t(1)); });
if (({ Value t96120 = get(get(i_50201, NM(105), SITE(62309)), NM(126), SITE(62310)); !equal(t96120, Value(toStr(get(G.S43_6763, NM(702), SITE(62311))))); })) {
{
(void)({ Value t96122 = get(i_50201, NM(105), SITE(62313)); ({ const Value t96121 = get(G.S43_6763, NM(702), SITE(62312)); set(t96122, NM(126), t96121, SITE(62314)); t96121; }); });
(void)({ const Value t96127 = glue({TX(5179), ({ const Value t96125 = ({ const Value t96123 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t96124[] = {Value(function(w6869, "", 1, {}, 2))}; invoke(t96123, NM(16), SITE(62315), t96124, uint32_t(1)); }); }); ({ const Value t96126[] = {TX(2)}; invoke(t96125, NM(17), SITE(62316), t96126, uint32_t(1)); }); }), TX(5180)}); set(i_50201, NM(108), t96127, SITE(62317)); t96127; });
}
}
}
(void)({ Value t96131 = ({ const Value t96129[] = {TX(5181)}; call(G.__6736, undefined, t96129, uint32_t(1)); }); ({ const Value t96130 = get(({ Value t96128 = G.LEVELS3_4795; element(t96128, get(G.S43_6763, NM(702), SITE(62318))); }), NM(91), SITE(62319)); set(t96131, NM(109), t96130, SITE(62320)); t96130; }); });
(void)({ const Value t96133 = get(({ const Value t96132[] = {TX(5182)}; call(G.__6736, undefined, t96132, uint32_t(1)); }), NM(18), SITE(62321)); ({ const Value t96134[] = {TX(5183), Value(less(lengthOf(({ const Value t96135[] = {get(G.S43_6763, NM(702), SITE(62322)), R6_50194}; call(G.changed_4796, undefined, t96135, uint32_t(2)); }), SITE(62323)), Value(0.0), 1))}; invoke(t96133, NM(19), SITE(62324), t96134, uint32_t(2)); }); });
(void)({ Value t96139 = ({ const Value t96137[] = {TX(5182)}; call(G.__6736, undefined, t96137, uint32_t(1)); }); ({ const Value t96138 = add(TX(5184), ({ const Value t96136[] = {get(G.S43_6763, NM(702), SITE(62325)), R6_50194}; call(G.levelName_4797, undefined, t96136, uint32_t(2)); })); set(t96139, NM(107), t96138, SITE(62326)); t96138; }); });
(void)({ const Value t96140 = get(G.body2_6737, NM(18), SITE(62327)); ({ const Value t96141[] = {TX(5185), Value(!truthy(get(R6_50194, NM(63), SITE(62328))))}; invoke(t96140, NM(19), SITE(62329), t96141, uint32_t(2)); }); });
(void)({ const Value t96143 = get(({ const Value t96142[] = {TX(5186)}; call(G.__6736, undefined, t96142, uint32_t(1)); }), NM(18), SITE(62330)); ({ const Value t96144[] = {TX(2612), get(G.S43_6763, NM(2534), SITE(62331))}; invoke(t96143, NM(19), SITE(62332), t96144, uint32_t(2)); }); });
if ((!equal(get(G.S43_6763, NM(1221), SITE(62333)), TX(3062)) || !truthy(({ Value t96146; t96146 = ({ const Value t96148 = get(get(({ const Value t96147[] = {TX(5186)}; call(G.__6736, undefined, t96147, uint32_t(1)); }), NM(105), SITE(62334)), NM(103), SITE(62335)); if (t96148.none()) goto L96145; ({ const Value t96149[] = {TX(5187)}; invoke(t96148, NM(201), SITE(62336), t96149, uint32_t(1)); }); }); L96145: t96146; })))) {
(void)({ Value t96151 = ({ const Value t96150[] = {TX(5186)}; call(G.__6736, undefined, t96150, uint32_t(1)); }); f61(t96151, (equal(get(G.S43_6763, NM(1221), SITE(62337)), TX(3062)) ? TX(5187) : TX(5188)), undefined); });
}
(void)({ Value t96155 = ({ const Value t96153[] = {TX(5189)}; call(G.__6736, undefined, t96153, uint32_t(1)); }); ({ const Value t96154 = get(({ Value t96152 = G.DIST2_24; element(t96152, get(G.S43_6763, NM(1450), SITE(62338))); }), NM(91), SITE(62339)); set(t96155, NM(109), t96154, SITE(62340)); t96154; }); });
(void)f6894();
return undefined;
}
// done 197704
Value w6921(const Call& c) { Globals& G = *now_; (void)c;   const Value runs5_50397 = c.fn->held_()[0];  Value level2_50400 = c[0]; 
(void)(G.hello_6984 = null);
(void)({ const Value t97597[] = {Value(1.0)}; call(G.greeted_5147, undefined, t97597, uint32_t(1)); });
(void)({ const Value t97598 = G.store4_5146; ({ const Value t97599[] = {TX(5364), Value(0.0)}; invoke(t97598, NM(76), SITE(63974), t97599, uint32_t(2)); }); });
if (!truthy(get(get(G.S43_6763, NM(2566), SITE(63975)), NM(1228), SITE(63976)))) {
(void)({ const Value t97600 = G.tilt_6985; ({ const Value t97601[] = {Value(false)}; invoke(t97600, NM(76), SITE(63977), t97601, uint32_t(1)); }); });
}
if (!equal(level2_50400, null)) {
{
(void)f6858(level2_50400, Value(true));
(void)f6866();
}
}
if (truthy(runs5_50397)) {
{
(void)({ const Value t97602 = G.host4_6744; ({ const Value t97603[] = {({ const Value t97604 = get(global(NM(5), SITE(63978)), NM(1158), SITE(63979)); truthy(t97604) ? t97604 : get(G.halt_6954, NM(220), SITE(63980)); })}; invoke(t97602, NM(1568), SITE(63981), t97603, uint32_t(1)); }); });
if (truthy(({ const bool t97605 = !truthy(get(global(NM(5), SITE(63982)), NM(1158), SITE(63983))); !t97605 ? Value(t97605) : call(G.stands4_6873, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_6881, undefined, nullptr, uint32_t(0));
}
}
}
(void)({ const Value t97606[] = {(truthy(get(G.pad2_7152, NM(220), SITE(63984))) ? call(G.first3_7137, undefined, nullptr, uint32_t(0)) : null)}; call(G.point_7133, undefined, t97606, uint32_t(1)); });
return undefined;
}
// function 539
Value w6994(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_50555 = c.fn->held_()[0];  Value c2_50556 = c[0]; 
return Value(!truthy(({ const Value t98137 = ({ const bool t98133 = equal(element(c2_50556, 0.0), TX(5417)); !t98133 ? Value(t98133) : ({ const Value t98131 = G.DRY_5; ({ const Value t98132[] = {get(car3_50555, NM(495), SITE(64527))}; invoke(t98131, NM(84), SITE(64528), t98132, uint32_t(1)); }); }); }); truthy(t98137) ? t98137 : ({ const bool t98136 = equal(element(c2_50556, 0.0), TX(5419)); !t98136 ? Value(t98136) : ({ const Value t98134 = G.AIR_4; ({ const Value t98135[] = {get(car3_50555, NM(495), SITE(64529))}; invoke(t98134, NM(84), SITE(64530), t98135, uint32_t(1)); }); }); }); })));
}
// pos 621
double f7011(Value q2_50638, Value low9_50625, Value top3_50622, double W9_50630) { Globals& G = *now_; 
return (num(({ const Value t98267[] = {Value(({ double t98268 = (num(q2_50638) - num(low9_50625)); (t98268 / (num(top3_50622) - num(low9_50625))); }))}; call(G.clamp_34, undefined, t98267, uint32_t(1)); })) * W9_50630);
}
// eights 910
Value w7057(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t98632 = ({ const Value t98629 = ({ const Value t98628 = ({ const bool t98627 = (!truthy(get(G.EYE_113, NM(680), SITE(64918))) && !truthy(get(G.HUD_71, NM(551), SITE(64919)))); !t98627 ? Value(t98627) : get(G.low_68, NM(2568), SITE(64920)); }); !truthy(t98628) ? t98628 : call(G.there_69, undefined, nullptr, uint32_t(0)); }); !truthy(t98629) ? t98629 : Value(!truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0)))); }); !truthy(t98632) ? t98632 : Value(!truthy(({ const Value t98630 = get(get(global(NM(5), SITE(64921)), NM(6), SITE(64922)), NM(18), SITE(64923)); ({ const Value t98631[] = {TX(5117)}; invoke(t98630, NM(2082), SITE(64924), t98631, uint32_t(1)); }); }))); })) ? get(G.HUD_71, NM(667), SITE(64917)) : Value(0.0));
}
// constructor 942
Value w7065(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_50814 = c[0]; 
(void)({ const Value t98664 = ({ const Value t98663[] = {el2_50814}; construct(G.Surface_53, t98663, uint32_t(1)); }); set(self, NM(103), t98664, SITE(64961)); t98664; });
(void)({ const Value t98665 = null; set(self, NM(2526), t98665, SITE(64962)); t98665; });
(void)({ const Value t98666 = construct(G.Calm_59, nullptr, uint32_t(0)); set(self, NM(989), t98666, SITE(64963)); t98666; });
return self;
}
// function 996
Value w7083(const Call& c) { (void)c;   const Value k_50878 = c.fn->held_()[0];  Value c2_50879 = c[0]; 
return Value(equal(get(c2_50879, NM(152), SITE(65224)), k_50878));
}
// at19 1108
Value f7097(Value i_50946, Value row9_50937, Value cw_50938, Value h4_50935, double ch2_50939, double L5_50936, Value w_50934, double y02_50940) { 
return (truthy(row9_50937) ? listed({Value((num(i_50946) * num(add(cw_50938, Value(14.0))))), Value((num(h4_50935) - ch2_50939))}) : listed({Value((less(i_50946, Value(L5_50936), 0) ? 0.0 : (num(w_50934) - num(cw_50938)))), Value((y02_50940 + (num((less(i_50946, Value(L5_50936), 0) ? i_50946 : Value((num(i_50946) - L5_50936)))) * ch2_50939)))}));
}
// function 1139
Value w7103(const Call& c) { Globals& G = *now_; (void)c;   const Value x_50932 = c.fn->held_()[0]; const Value cw_50938 = c.fn->held_()[1]; const double ch2_50939 = num(c.fn->held_()[2]); const Value row9_50937 = c.fn->held_()[3]; const Value h4_50935 = c.fn->held_()[4]; const double L5_50936 = num(c.fn->held_()[5]); const Value w_50934 = c.fn->held_()[6]; const double y02_50940 = num(c.fn->held_()[7]);  Value c2_50966 = c[0]; Value i_50967 = c[1]; 
if (!truthy(({ const Value t99004 = G.RUN_91; ({ const Value t99005[] = {element(c2_50966, 0.0)}; invoke(t99004, NM(443), SITE(65322), t99005, uint32_t(1)); }); }))) {
{
const Value t99006 = listOf(f7097(i_50967, row9_50937, cw_50938, h4_50935, ch2_50939, L5_50936, w_50934, y02_50940)); Value px3_50968 = element(t99006, 0.0); Value py2_50969 = element(t99006, 1.0);
(void)({ const Value t99007 = x_50932; ({ const Value t99008[] = {Value((num(px3_50968) - 2.0)), py2_50969, add(cw_50938, Value(4.0)), Value(ch2_50939)}; invoke(t99007, NM(46), SITE(65323), t99008, uint32_t(4)); }); });
}
}
return undefined;
}
// function 3562
Value w7332(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52495 = c.fn->held_()[0]; const Value clk2_51218 = c.fn->held_()[1]; const Value clamp64_51220 = c.fn->held_()[2]; const Value N8_52500 = c.fn->held_()[3]; const Value hub2_52501 = c.fn->held_()[4];  Value f3_52502 = c[0]; Value i_52503 = c[1]; 
const Value t102664 = listOf(element(get(self, NM(1253), SITE(67607)), i_52503)); Value X_52504 = element(t102664, 0.0); Value y_52505 = element(t102664, 1.0); Value d_52506 = element(t102664, 2.0);
(void)({ const Value t102665 = p_52495; ({ const Value t102666[] = {X_52504, y_52505, ({ const Value t102667[] = {Value((num(d_52506) * (90.0 - (96.0 * num(({ const Value t102668[] = {f3_52502, Value((-0.02)), Value(1.02)}; call(clamp64_51220, undefined, t102668, uint32_t(3)); }))))))}; call(clk2_51218, undefined, t102667, uint32_t(1)); }), TX(5566), Value(26.0), Value(2.2), N8_52500, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t102665, NM(1512), SITE(67608), t102666, uint32_t(9)); }); });
(void)({ const Value t102669 = p_52495; ({ const Value t102670[] = {X_52504, y_52505, Value(7.0), hub2_52501}; invoke(t102669, NM(349), SITE(67609), t102670, uint32_t(4)); }); });
return undefined;
}
// back 5854
Value w7504(const Call& c) { Globals& G = *now_; (void)c;     Value p_53443 = c[0]; Value S44_53444 = c[1]; 
Value x_53445 = get(p_53443, NM(7), SITE(69174));
Box* s2_53446 = box(Value(9.0));
Value edge7_53448 = Value(array());

(void)f7506((-108.0), (-92.0), 104.0, (-96.0), 14.0, edge7_53448, s2_53446);
(void)f7506(104.0, (-96.0), 111.0, 88.0, 13.0, edge7_53448, s2_53446);
(void)f7506(111.0, 88.0, (-104.0), 95.0, 15.0, edge7_53448, s2_53446);
(void)f7506((-104.0), 95.0, (-108.0), (-92.0), 12.0, edge7_53448, s2_53446);
(void)({ const Value t105099 = p_53443; ({ const Value t105100[] = {({ const Value t105101 = edge7_53448; ({ const Value t105102[] = {Value(function(w7507, "", 2, {}, 2))}; invoke(t105101, NM(16), SITE(69175), t105102, uint32_t(1)); }); }), Value(0.0), TX(6423)}; invoke(t105099, NM(581), SITE(69176), t105100, uint32_t(3)); }); });
(void)({ const Value t105103 = p_53443; ({ const Value t105104[] = {edge7_53448, Value(0.0), TX(6424)}; invoke(t105103, NM(581), SITE(69177), t105104, uint32_t(3)); }); });
(void)({ const Value t105105 = x_53445; invoke(t105105, NM(35), SITE(69178), nullptr, uint32_t(0)); });
(void)({ const Value t105106 = x_53445; invoke(t105106, NM(121), SITE(69179), nullptr, uint32_t(0)); });
{ double i_53460 = (-100.0);
for (; (i_53460 < 100.0); (void)(i_53460 = (i_53460 + 7.0))) {
(void)({ const Value t105108 = p_53443; ({ const Value t105109[] = {TX(6425), Value(1.6), Value((-115.0)), Value(i_53460), Value(115.0), Value((i_53460 + 2.0))}; invoke(t105108, NM(49), SITE(69180), t105109, uint32_t(6)); }); });
} }
(void)({ const Value t105110 = p_53443; ({ const Value t105111[] = {Value((-60.0)), Value(60.0), Value(90.0), Value(34.0), Value(0.0), TX(6426)}; invoke(t105110, NM(476), SITE(69181), t105111, uint32_t(6)); }); });
(void)({ const Value t105112 = x_53445; invoke(t105112, NM(40), SITE(69182), nullptr, uint32_t(0)); });
for (Walk t105113(listed({listed({Value((-96.0)), Value((-82.0)), Value((-0.7))}), listed({Value(96.0), Value((-84.0)), Value(0.75)})})); t105113.next();) { const Value t105114 = listOf(t105113.now()); Value a2_53461 = element(t105114, 0.0); Value b_53462 = element(t105114, 1.0); Value r4_53463 = element(t105114, 2.0);
{
(void)({ const Value t105115 = x_53445; invoke(t105115, NM(35), SITE(69183), nullptr, uint32_t(0)); });
(void)({ const Value t105116 = x_53445; ({ const Value t105117[] = {a2_53461, b_53462}; invoke(t105116, NM(187), SITE(69184), t105117, uint32_t(2)); }); });
(void)({ const Value t105118 = x_53445; ({ const Value t105119[] = {r4_53463}; invoke(t105118, NM(279), SITE(69185), t105119, uint32_t(1)); }); });
(void)({ const Value t105120 = p_53443; ({ const Value t105121[] = {Value((-22.0)), Value((-8.0)), Value(44.0), Value(16.0), Value(0.0), TX(6427), TX(6428), Value(0.8)}; invoke(t105120, NM(476), SITE(69186), t105121, uint32_t(8)); }); });
(void)({ const Value t105122 = x_53445; invoke(t105122, NM(40), SITE(69187), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t105123 = TX(225); set(x_53445, NM(325), t105123, SITE(69188)); t105123; });
(void)({ const Value t105124 = p_53443; ({ const Value t105125[] = {Value((-2.0)), Value((-8.0)), Value(77.0), Value(2.0), TX(4169), ({ const Value t105126 = p_53443; ({ const Value t105127[] = {S44_53444, Value(0.0)}; invoke(t105126, NM(1502), SITE(69189), t105127, uint32_t(2)); }); }), ({ const Value t105128 = p_53443; ({ const Value t105129[] = {S44_53444, get(S44_53444, NM(130), SITE(69190))}; invoke(t105128, NM(1502), SITE(69191), t105129, uint32_t(2)); }); })}; invoke(t105124, NM(48), SITE(69192), t105125, uint32_t(7)); }); });
(void)({ const Value t105130 = TX(241); set(x_53445, NM(325), t105130, SITE(69193)); t105130; });
(void)({ const Value t105131 = p_53443; ({ const Value t105132[] = {S44_53444, Value(76.0), made(SHAPE(1341), {Value(2.0), Value(1.0), listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(3.6), Value(2.4), Value(0.0)}), listed({TX(6429), TX(6429), Value(0.0)}), TX(6430)})}; invoke(t105131, NM(2733), SITE(69194), t105132, uint32_t(3)); }); });
(void)({ const Value t105133 = p_53443; ({ const Value t105134[] = {S44_53444, Value(53.0), Value(17.0), TX(6429), made(SHAPE(1296), {made(SHAPE(1365), {Value(0.62), Value(0.13), Value(0.9), TX(225), Value(0.07)}), TX(6430)})}; invoke(t105133, NM(2734), SITE(69195), t105134, uint32_t(5)); }); });
(void)({ const Value t105135 = TX(6430); set(x_53445, NM(289), t105135, SITE(69196)); t105135; });
(void)({ const double t105136 = 2.4; set(x_53445, NM(290), Value(t105136), SITE(69197)); t105136; });
(void)({ const Value t105137 = x_53445; invoke(t105137, NM(119), SITE(69198), nullptr, uint32_t(0)); });
Value A3_53450 = ({ const Value t105138 = p_53443; ({ const Value t105139[] = {S44_53444, get(S44_53444, NM(24), SITE(69199))}; invoke(t105138, NM(1502), SITE(69200), t105139, uint32_t(2)); }); }); Value Z7_53451 = ({ const Value t105140 = p_53443; ({ const Value t105141[] = {S44_53444, get(S44_53444, NM(130), SITE(69201))}; invoke(t105140, NM(1502), SITE(69202), t105141, uint32_t(2)); }); });
{ double i_53464 = 0.0;
for (; (i_53464 <= 22.0); (i_53464 = (i_53464 + 1.0))) {
{
Value q2_53465 = ({ const Value t105143[] = {A3_53450, Z7_53451, Value((i_53464 / 22.0))}; call(G.mix_138, undefined, t105143, uint32_t(3)); }); double k_53466 = (truthy(double(i32(i_53464) & i32(1.0))) ? 88.0 : 78.0);
(void)({ const Value t105144 = x_53445; ({ const Value t105145[] = {Value(((-2.0) + (std::cos(num(q2_53465)) * k_53466))), Value(((-8.0) + (std::sin(num(q2_53465)) * k_53466)))}; invoke(t105144, NM(276), SITE(69203), t105145, uint32_t(2)); }); });
}
} }
(void)({ const Value t105146 = x_53445; invoke(t105146, NM(291), SITE(69204), nullptr, uint32_t(0)); });
(void)({ const Value t105147 = p_53443; ({ const Value t105148[] = {add(TX(6431), get(S44_53444, NM(2735), SITE(69205))), Value((-2.0)), Value(34.0), Value(10.5), TX(6432), made(SHAPE(1343), {TX(4927), Value(700.0), Value(62.0)})}; invoke(t105147, NM(39), SITE(69206), t105148, uint32_t(6)); }); });
for (Walk t105149(listed({listed({Value((-44.0)), Value(72.0), Value(40.0), Value(40.0), Value((-0.05)), TX(6433)}), listed({Value(28.0), Value(73.0), Value(78.0), Value(38.0), Value(0.035), TX(6434)})})); t105149.next();) { const Value t105150 = listOf(t105149.now()); Value a2_53467 = element(t105150, 0.0); Value b_53468 = element(t105150, 1.0); Value w_53469 = element(t105150, 2.0); Value h4_53470 = element(t105150, 3.0); Value r4_53471 = element(t105150, 4.0); Value c2_53472 = element(t105150, 5.0);
{
(void)({ const Value t105151 = x_53445; invoke(t105151, NM(35), SITE(69207), nullptr, uint32_t(0)); });
(void)({ const Value t105152 = x_53445; ({ const Value t105153[] = {a2_53467, b_53468}; invoke(t105152, NM(187), SITE(69208), t105153, uint32_t(2)); }); });
(void)({ const Value t105154 = x_53445; ({ const Value t105155[] = {r4_53471}; invoke(t105154, NM(279), SITE(69209), t105155, uint32_t(1)); }); });
(void)({ const Value t105156 = p_53443; ({ const Value t105157[] = {Value((((-num(w_53469)) / 2.0) + 1.5)), Value((((-num(h4_53470)) / 2.0) + 2.5)), w_53469, h4_53470, Value(0.0), TX(6435)}; invoke(t105156, NM(476), SITE(69210), t105157, uint32_t(6)); }); });
(void)({ const Value t105158 = p_53443; ({ const Value t105159[] = {Value(((-num(w_53469)) / 2.0)), Value(((-num(h4_53470)) / 2.0)), w_53469, h4_53470, Value(0.0), c2_53472}; invoke(t105158, NM(476), SITE(69211), t105159, uint32_t(6)); }); });
(void)({ const Value t105160 = x_53445; invoke(t105160, NM(40), SITE(69212), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t105161 = p_53443; ({ const Value t105162[] = {TX(6436), Value(2.0), Value(111.0), Value((-60.0)), Value(96.0), Value((-52.0)), Value(88.0), Value((-62.0)), Value(82.0), Value((-66.0))}; invoke(t105161, NM(49), SITE(69213), t105162, uint32_t(10)); }); });
(void)({ const Value t105163 = p_53443; ({ const Value t105164[] = {Value(76.0), Value((-73.0)), Value(8.0), Value(11.0), Value(1.0), TX(6436)}; invoke(t105163, NM(476), SITE(69214), t105164, uint32_t(6)); }); });
return undefined;
}
// function 6544
Value w7576(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_53785 = c.fn->held_()[0]; const Value S44_53783 = c.fn->held_()[1]; const Value p_53782 = c.fn->held_()[2];  Value i_53786 = c[0]; Value f3_53787 = c[1]; 
if (truthy(({ const Value t106106 = v_53785; ({ const Value t106107[] = {Value((num(f3_53787) * num(get(S44_53783, NM(130), SITE(69828)))))}; invoke(t106106, NM(66), SITE(69829), t106107, uint32_t(1)); }); }))) {
(void)({ const Value t106108 = self; ({ const Value t106109[] = {p_53782, f3_53787, (({ double t106110 = (num(f3_53787) * num(get(S44_53783, NM(130), SITE(69830)))); less(Value(t106110), get(S44_53783, NM(24), SITE(69831)), 3); }) ? TX(6606) : TX(6607))}; invoke(t106108, NM(1726), SITE(69832), t106109, uint32_t(3)); }); });
}
return undefined;
}
// pos 6831
Value w7608(const Call& c) { (void)c; Value self = c.self;    Value S44_53913 = c[0]; Value r4_53914 = c[1]; Value now4_53915 = c[2]; 
const Value t106525 = listOf(({ const Value t106523 = self; ({ const Value t106524[] = {S44_53913, r4_53914, now4_53915}; invoke(t106523, NM(876), SITE(70117), t106524, uint32_t(3)); }); })); Value a2_53916 = element(t106525, 0.0); Value x_53917 = element(t106525, 1.0);
return ((std::fabs(num(a2_53916)) > 0.95) ? null : listed({x_53917, Value((-34.0)), Value(0.0), Value((-1.0))}));
}
// alarms 7372
Value w7652(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54202 = c[0]; Value t_54203 = c[1]; Value l_54204 = c[2]; Value y_54205 = c[3]; Value w_54206 = c[4]; 
if (!less(get(t_54203, NM(449), SITE(70920)), Value(0.0), 1)) {
return undefined;
}
Value race2_54207 = get(G.EYE_113, NM(680), SITE(70921)); Value seen4_54208 = ((equal(get(G.HUD_71, NM(551), SITE(70924)), Value(1.0)) && !truthy(race2_54207)) ? ({ const Value t107282 = ({ const Value t107281[] = {get(self, NM(1137), SITE(70922)), Value(0.0)}; call(G.suits_87, undefined, t107281, uint32_t(2)); }); ({ const Value t107283[] = {Value(function(w7653, "", 1, {}, 2))}; invoke(t107282, NM(16), SITE(70923), t107283, uint32_t(1)); }); }) : Value(array()));
(void)({ const Value t107285 = ({ const Value t107284[] = {Value(12.0), Value(700.0)}; call(G.F_31, undefined, t107284, uint32_t(2)); }); set(x_54202, NM(26), t107285, SITE(70925)); t107285; });
(void)({ const Value t107286 = TX(13); set(x_54202, NM(31), t107286, SITE(70926)); t107286; });
(void)({ const Value t107287 = TX(2629); set(x_54202, NM(1896), t107287, SITE(70927)); t107287; });
Value X_54209 = l_54204;
for (Walk t107288(listed({listed({TX(4146), Value(((!truthy(({ const Value t107290 = G.DRY_5; ({ const Value t107291[] = {get(get(self, NM(1137), SITE(70928)), NM(495), SITE(70929))}; invoke(t107290, NM(84), SITE(70930), t107291, uint32_t(1)); }); })) && (less(get(t_54203, NM(2695), SITE(70931)), Value(0.7), 0) || less(get(t_54203, NM(2533), SITE(70932)), Value(135.0), 1))) && !truthy(({ const Value t107292 = seen4_54208; ({ const Value t107293[] = {(less(get(t_54203, NM(2695), SITE(70933)), Value(0.7), 0) ? TX(5417) : TX(5415))}; invoke(t107292, NM(443), SITE(70934), t107293, uint32_t(1)); }); })))), get(G.C_30, NM(24), SITE(70935))}), listed({TX(5492), Value(((!truthy(({ const Value t107294 = G.AIR_4; ({ const Value t107295[] = {get(get(self, NM(1137), SITE(70936)), NM(495), SITE(70937))}; invoke(t107294, NM(84), SITE(70938), t107295, uint32_t(1)); }); })) && less(get(t_54203, NM(2694), SITE(70939)), Value(108.0), 1)) && !truthy(({ const Value t107296 = seen4_54208; ({ const Value t107297[] = {TX(5419)}; invoke(t107296, NM(443), SITE(70940), t107297, uint32_t(1)); }); })))), get(G.C_30, NM(24), SITE(70941))}), listed({TX(6666), Value(less(get(t_54203, NM(1512), SITE(70942)), Value(0.05), 1)), get(G.C_30, NM(24), SITE(70943))}), listed({TX(6696), Value(!truthy(get(t_54203, NM(2532), SITE(70944)))), get(G.C_30, NM(24), SITE(70945))}), listed({TX(6668), Value(less(get(t_54203, NM(1844), SITE(70946)), Value(60.0), 0)), get(G.C_30, NM(32), SITE(70947))}), listed({TX(6697), Value(less(get(t_54203, NM(2533), SITE(70948)), Value(50.0), 0)), get(G.C_30, NM(1110), SITE(70949))}), listed({TX(5491), ({ const Value t107298 = race2_54207; !truthy(t107298) ? t107298 : get(t_54203, NM(2696), SITE(70950)); }), get(G.C_30, NM(32), SITE(70951))})})); t107288.next();) { const Value t107289 = listOf(t107288.now()); Value s2_54211 = element(t107289, 0.0); Value on14_54212 = element(t107289, 1.0); Value c2_54213 = element(t107289, 2.0);
{
if (!truthy(on14_54212)) {
continue;
}
Value W9_54214 = get(({ const Value t107299 = x_54202; ({ const Value t107300[] = {s2_54211}; invoke(t107299, NM(28), SITE(70952), t107300, uint32_t(1)); }); }), NM(29), SITE(70953));
if (({ Value t107301 = add(X_54209, W9_54214); less(t107301, add(l_54204, w_54206), 1); })) {
continue;
}
(void)({ const Value t107302 = (equal(c2_54213, get(G.C_30, NM(24), SITE(70954))) ? G.BLUSH_56 : c2_54213); set(x_54202, NM(27), t107302, SITE(70955)); t107302; });
(void)({ const Value t107303[] = {x_54202, s2_54211, X_54209, y_54205, Value(2.0)}; call(G.ink_55, undefined, t107303, uint32_t(5)); });
(void)(X_54209 = ({ Value t107304 = X_54209; add(t107304, add(W9_54214, Value(7.0))); }));
}
}
return undefined;
}
// blend 7489
Value w7667(const Call& c) { Globals& G = *now_; (void)c;     Value a2_54278 = c[0]; Value b_54279 = c[1]; Value f3_54280 = c[2]; 
if (((equal(a2_54278, b_54279) || !truthy(a2_54278)) || !truthy(b_54279))) {
return ({ const Value t107419 = a2_54278; truthy(t107419) ? t107419 : b_54279; });
}
Value p_54281 = ({ const Value t107420[] = {a2_54278}; call(G.parts_195, undefined, t107420, uint32_t(1)); }); Value q2_54282 = ({ const Value t107421[] = {b_54279}; call(G.parts_195, undefined, t107421, uint32_t(1)); });
return (less(f3_54280, Value(0.996), 3) ? b_54279 : ({ const Value t107422[] = {({ const Value t107423 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t107424[] = {Value(function(w7668, "", 1, {p_54281, q2_54282, f3_54280}, 2))}; invoke(t107423, NM(16), SITE(71069), t107424, uint32_t(1)); }); }), ({ const Value t107425[] = {element(p_54281, 3.0), element(q2_54282, 3.0), f3_54280}; call(G.mix2_189, undefined, t107425, uint32_t(3)); })}; call(G.css_193, undefined, t107422, uint32_t(2)); }));
}
// on 7645
Value w7696(const Call& c) { Globals& G = *now_; (void)c;     Value p_54381 = c[0]; Value v_54382 = c[1]; 
(void)({ const Value t107562[] = {p_54381, v_54382, Value((-5.4)), Value((-2.9)), Value(10.8), TX(6242), TX(6239), Value(2.9)}; call(G.TEMPS_216, undefined, t107562, uint32_t(8)); });
return undefined;
}
// cloudy 10406
Value w7954(const Call& c) { (void)c;     Value x_55632 = c[0]; Value w_55633 = c[1]; Value h4_55634 = c[2]; Value r4_55635 = c[3]; Value cols3_55636 = c[4]; Value n3_55637 = c[5]; Value s2_55638 = c[6]; 
{ double i_55639 = 0.0;
for (; less(Value(i_55639), n3_55637, 0); (i_55639 = (i_55639 + 1.0))) {
{
double X_55640 = (num(call(r4_55635, undefined, nullptr, uint32_t(0))) * num(w_55633)); double Y_55641 = (num(call(r4_55635, undefined, nullptr, uint32_t(0))) * num(h4_55634)); double R6_55642 = (num(add(s2_55638, Value((num(call(r4_55635, undefined, nullptr, uint32_t(0))) * num(s2_55638))))) * num(h4_55634)); Value g_55643 = ({ const Value t110409 = x_55632; ({ const Value t110410[] = {Value(X_55640), Value(Y_55641), Value(0.0), Value(X_55640), Value(Y_55641), Value(R6_55642)}; invoke(t110409, NM(44), SITE(73662), t110410, uint32_t(6)); }); }); Value c2_55644 = element(cols3_55636, ({ double t110411 = i_55639; Jmod(t110411, num(lengthOf(cols3_55636, SITE(73663)))); }));
(void)({ const Value t110412 = g_55643; ({ const Value t110413[] = {Value(0.0), add(c2_55644, TX(6839))}; invoke(t110412, NM(45), SITE(73664), t110413, uint32_t(2)); }); });
(void)({ const Value t110414 = g_55643; ({ const Value t110415[] = {Value(1.0), add(c2_55644, TX(2631))}; invoke(t110414, NM(45), SITE(73665), t110415, uint32_t(2)); }); });
(void)({ const Value t110416 = g_55643; set(x_55632, NM(27), t110416, SITE(73666)); t110416; });
(void)({ const Value t110417 = x_55632; ({ const Value t110418[] = {Value((X_55640 - R6_55642)), Value((Y_55641 - R6_55642)), Value((2.0 * R6_55642)), Value((2.0 * R6_55642))}; invoke(t110417, NM(46), SITE(73667), t110418, uint32_t(4)); }); });
}
} }
return undefined;
}
// draw 10465
Value w7960(const Call& c) { (void)c;     Value x_55684 = c[0]; Value w_55685 = c[1]; Value h4_55686 = c[2]; Value r4_55687 = c[3]; 
(void)({ const Value t110482 = TX(6855); set(x_55684, NM(27), t110482, SITE(73700)); t110482; });
(void)({ const Value t110483 = x_55684; ({ const Value t110484[] = {Value(0.0), Value(0.0), w_55685, h4_55686}; invoke(t110483, NM(46), SITE(73701), t110484, uint32_t(4)); }); });
for (Walk t110485(listed({listed({Value(1.0), TX(6856), TX(6857)}), listed({Value(0.82), TX(6858), TX(6859)}), listed({Value(0.6), TX(6860), TX(6861)})})); t110485.next();) { const Value t110486 = listOf(t110485.now()); Value s2_55688 = element(t110486, 0.0); Value a2_55689 = element(t110486, 1.0); Value b_55690 = element(t110486, 2.0);
{
Value g_55691 = ({ const Value t110487 = x_55684; ({ const Value t110488[] = {Value((num(w_55685) * 0.45)), Value(0.0), w_55685, Value(0.0)}; invoke(t110487, NM(301), SITE(73702), t110488, uint32_t(4)); }); });
(void)({ const Value t110489 = g_55691; ({ const Value t110490[] = {Value(0.0), a2_55689}; invoke(t110489, NM(45), SITE(73703), t110490, uint32_t(2)); }); });
(void)({ const Value t110491 = g_55691; ({ const Value t110492[] = {Value(1.0), b_55690}; invoke(t110491, NM(45), SITE(73704), t110492, uint32_t(2)); }); });
(void)({ const Value t110493 = g_55691; set(x_55684, NM(27), t110493, SITE(73705)); t110493; });
(void)({ const Value t110494 = x_55684; invoke(t110494, NM(119), SITE(73706), nullptr, uint32_t(0)); });
(void)({ const Value t110495 = x_55684; ({ const Value t110496[] = {w_55685, Value(0.0)}; invoke(t110495, NM(326), SITE(73707), t110496, uint32_t(2)); }); });
(void)({ const Value t110497 = x_55684; ({ const Value t110498[] = {w_55685, h4_55686}; invoke(t110497, NM(276), SITE(73708), t110498, uint32_t(2)); }); });
double n3_55692 = 7.0;
{ double i_55693 = 0.0;
for (; (i_55693 < n3_55692); (i_55693 = (i_55693 + 1.0))) {
{
double y12_55694 = (num(h4_55686) * (1.0 - (i_55693 / n3_55692))); double y02_55695 = (num(h4_55686) * (1.0 - ((i_55693 + 1.0) / n3_55692))); double L5_55696 = ((num(w_55685) * (0.2 + (0.36 * num(({ Value t110500 = listed({Value(0.5), Value(0.95), Value(0.6), Value(1.0), Value(0.7), Value(0.9), Value(0.4)}); element(t110500, i_55693); }))))) * num(s2_55688)); double X_55697 = (num(w_55685) - L5_55696); double ym_55698 = ((y02_55695 + y12_55694) / 2.0);
(void)({ const Value t110501 = x_55684; ({ const Value t110502[] = {Value((num(w_55685) - (L5_55696 * 0.35))), Value(y12_55694), Value((X_55697 + (L5_55696 * 0.3))), Value((ym_55698 + (num(h4_55686) * 0.06))), Value(X_55697), Value((ym_55698 - ({ double t110503 = (num(h4_55686) * 0.03); (t110503 * (truthy(Jmod(i_55693, 2.0)) ? 1.0 : (-1.0))); })))}; invoke(t110501, NM(338), SITE(73709), t110502, uint32_t(6)); }); });
(void)({ const Value t110504 = x_55684; ({ const Value t110505[] = {Value((X_55697 + (L5_55696 * 0.35))), Value((ym_55698 - (num(h4_55686) * 0.05))), Value((num(w_55685) - (L5_55696 * 0.3))), Value((y02_55695 + (num(h4_55686) * 0.03))), Value((num(w_55685) - ((num(w_55685) * 0.13) * num(s2_55688)))), Value(y02_55695)}; invoke(t110504, NM(338), SITE(73710), t110505, uint32_t(6)); }); });
}
} }
(void)({ const Value t110506 = x_55684; ({ const Value t110507[] = {w_55685, Value(0.0)}; invoke(t110506, NM(276), SITE(73711), t110507, uint32_t(2)); }); });
(void)({ const Value t110508 = x_55684; invoke(t110508, NM(204), SITE(73712), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// draw 10514
Value w7966(const Call& c) { (void)c;     Value x_55723 = c[0]; Value w_55724 = c[1]; Value h4_55725 = c[2]; 
Value g_55726 = ({ const Value t110544 = x_55723; ({ const Value t110545[] = {Value(0.0), Value(0.0), Value(0.0), h4_55725}; invoke(t110544, NM(301), SITE(73730), t110545, uint32_t(4)); }); });
(void)({ const Value t110546 = listed({listed({TX(6878), Value(0.0)}), listed({TX(6879), Value(0.34)}), listed({TX(6880), Value(0.47)}), listed({TX(6881), Value(0.53)}), listed({TX(6882), Value(0.75)}), listed({TX(6883), Value(1.0)})}); ({ const Value t110547[] = {Value(function(w7967, "", 1, {g_55726}, 2))}; invoke(t110546, NM(21), SITE(73731), t110547, uint32_t(1)); }); });
(void)({ const Value t110548 = g_55726; set(x_55723, NM(27), t110548, SITE(73732)); t110548; });
(void)({ const Value t110549 = x_55723; ({ const Value t110550[] = {Value(0.0), Value(0.0), w_55724, h4_55725}; invoke(t110549, NM(46), SITE(73733), t110550, uint32_t(4)); }); });
return undefined;
}
// function 11114
Value w8044(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56047 = c.fn->held_()[0];  Value s2_56050 = c[0]; 
(void)({ const Value t111030[] = {K2_56047, Value((-100.0)), Value(25.0), Value((num(s2_56050) * 55.0)), Value(12.0)}; call(G.roll_435, undefined, t111030, uint32_t(5)); });
(void)({ const Value t111031[] = {K2_56047, listed({Value(112.0), Value(24.0), Value((num(s2_56050) * 8.0))}), listed({Value(97.0), Value(78.0), Value((num(s2_56050) * 8.0))}), Value(1.8), G.CHROME_417}; call(G.rod_433, undefined, t111031, uint32_t(5)); });
return undefined;
}
// front 11257
Value w8061(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56093 = c[0]; 
(void)({ const Value t111172[] = {P15_56093, Value(96.0), Value(9.0)}; call(G.eye_439, undefined, t111172, uint32_t(3)); });
return undefined;
}
// back 12216
Value w8147(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56339 = c[0]; 
for (Walk t112006(listed({listed({Value(70.0), Value(91.0)}), listed({Value(140.0), Value(91.0)}), listed({Value(190.0), Value(86.0)}), listed({Value(230.0), Value(81.0)})})); t112006.next();) { const Value t112007 = listOf(t112006.now()); Value y_56340 = element(t112007, 0.0); Value x_56341 = element(t112007, 1.0);
(void)({ const Value t112008 = P15_56339; ({ const Value t112009[] = {({ const Value t112010[] = {Value((num(x_56341) - 4.0)), y_56340, add(x_56341, Value(3.0)), add(y_56340, Value(6.0)), Value(1.4)}; call(G.bx3_445, undefined, t112010, uint32_t(5)); }), TX(119), Value(0.8)}; invoke(t112008, NM(129), SITE(74193), t112009, uint32_t(3)); }); });
}
(void)({ const Value t112011 = P15_56339; ({ const Value t112012[] = {TX(6992), Value(0.9), TX(123), Value(0.9)}; invoke(t112011, NM(117), SITE(74194), t112012, uint32_t(4)); }); });
(void)({ const Value t112013 = P15_56339; ({ const Value t112014[] = {TX(6993), Value(0.6), TX(123), Value(0.7)}; invoke(t112013, NM(128), SITE(74195), t112014, uint32_t(4)); }); });
(void)({ const Value t112015[] = {P15_56339, ({ const Value t112016[] = {listed({Value(8.0), Value(156.0), Value(5.0)}), listed({Value(77.0), Value(156.0), Value(5.0)}), listed({Value(72.0), Value(222.0), Value(8.0)}), listed({Value(8.0), Value(224.0), Value(5.0)})}; call(G.pp_444, undefined, t112016, uint32_t(4)); }), Value(156.0), Value(224.0)}; call(G.pane_487, undefined, t112015, uint32_t(4)); });
(void)({ const Value t112017[] = {P15_56339, Value(36.0), Value(57.0), TX(119), Value(97.0), Value(86.0), Value(0.0)}; call(G.bump_7235, undefined, t112017, uint32_t(7)); });
(void)({ const Value t112018 = P15_56339; ({ const Value t112019[] = {({ const Value t112020[] = {Value((-44.0)), Value(56.0), Value(44.0), Value(58.4), Value(1.0)}; call(G.bx3_445, undefined, t112020, uint32_t(5)); }), TX(70)}; invoke(t112018, NM(116), SITE(74196), t112019, uint32_t(2)); }); });
(void)({ const Value t112021[] = {P15_56339, listed({listed({Value(88.0), Value(84.0)}), listed({Value(98.5), Value(84.0)}), listed({Value(97.6), Value(134.0)}), listed({Value(89.6), Value(134.0)})}), TX(6994), Value(true), Value(1.6)}; call(G.lam_7232, undefined, t112021, uint32_t(5)); });
(void)({ const Value t112022 = P15_56339; ({ const Value t112023[] = {({ const Value t112024[] = {Value((-6.0)), Value(106.0), Value(3.0), Value(118.0), Value(2.0)}; call(G.bx3_445, undefined, t112024, uint32_t(5)); }), TX(119)}; invoke(t112022, NM(116), SITE(74197), t112023, uint32_t(2)); }); });
(void)({ const Value t112025 = P15_56339; ({ const Value t112026[] = {({ const Value t112027[] = {Value((-59.0)), Value(86.0), Value((-2.0)), Value(104.0), Value(2.0)}; call(G.bx3_445, undefined, t112027, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t112025, NM(116), SITE(74198), t112026, uint32_t(3)); }); });
(void)({ const Value t112028[] = {P15_56339, Value(95.0), TX(121), Value((-30.0))}; call(G.plate_7236, undefined, t112028, uint32_t(4)); });
(void)({ const Value t112029 = P15_56339; ({ const Value t112030[] = {TX(287), ({ const Value t112031[] = {Value((-10.0)), Value(250.0), Value(10.0), Value(252.6), Value(1.0)}; call(G.bx3_445, undefined, t112031, uint32_t(5)); })}; invoke(t112029, NM(133), SITE(74199), t112030, uint32_t(2)); }); });
(void)({ const Value t112032[] = {P15_56339, Value((-58.0)), Value(33.0), Value(3.0)}; call(G.pipe_460, undefined, t112032, uint32_t(4)); });
return undefined;
}
// back 14165
Value w8287(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56660 = c[0]; 
(void)({ const Value t114069 = P15_56660; ({ const Value t114070[] = {({ const Value t114071[] = {Value(0.0), Value(236.0), Value(46.0), Value(52.0)}; call(G.ov3_446, undefined, t114071, uint32_t(4)); }), Value(1.0), TX(123), Value(0.5)}; invoke(t114069, NM(117), SITE(74777), t114070, uint32_t(4)); }); });
(void)({ const Value t114072 = P15_56660; ({ const Value t114073[] = {({ const Value t114074[] = {Value(0.0), Value(236.0), Value(38.0), Value(44.0)}; call(G.ov3_446, undefined, t114074, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t114072, NM(116), SITE(74778), t114073, uint32_t(2)); }); });
Value f3_56661 = ({ const Value t114075[] = {listed({Value((-36.0)), Value(262.0), Value(3.0)}), listed({Value(36.0), Value(262.0), Value(3.0)}), listed({Value(56.0), Value(340.0), Value(4.0)}), listed({Value((-56.0)), Value(340.0), Value(4.0)})}; call(G.pp_444, undefined, t114075, uint32_t(4)); });
(void)({ const Value t114076 = P15_56660; ({ const Value t114077[] = {f3_56661, TX(129)}; invoke(t114076, NM(116), SITE(74779), t114077, uint32_t(2)); }); });
(void)({ const Value t114078 = P15_56660; ({ const Value t114079[] = {f3_56661, Value(262.0), Value(340.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t114078, NM(127), SITE(74780), t114079, uint32_t(4)); }); });
(void)({ const Value t114080 = P15_56660; ({ const Value t114081[] = {f3_56661, Value(0.8), TX(70), Value(0.7)}; invoke(t114080, NM(117), SITE(74781), t114081, uint32_t(4)); }); });
(void)({ const Value t114082 = P15_56660; ({ const Value t114083[] = {({ const Value t114084[] = {Value((-58.0)), Value(336.0), Value(58.0), Value(344.0), Value(2.0)}; call(G.bx3_445, undefined, t114084, uint32_t(5)); }), TX(128)}; invoke(t114082, NM(116), SITE(74782), t114083, uint32_t(2)); }); });
(void)({ const Value t114085 = P15_56660; ({ const Value t114086[] = {TX(7114), Value(6.0), TX(165), Value(1.0)}; invoke(t114085, NM(128), SITE(74783), t114086, uint32_t(4)); }); });
(void)({ const Value t114087 = P15_56660; ({ const Value t114088[] = {TX(7114), Value(0.8), TX(70), Value(0.5)}; invoke(t114087, NM(128), SITE(74784), t114088, uint32_t(4)); }); });
(void)({ const Value t114089 = P15_56660; ({ const Value t114090[] = {TX(7115), Value(4.0), TX(165), Value(1.0)}; invoke(t114089, NM(128), SITE(74785), t114090, uint32_t(4)); }); });
Value g_56662 = ({ const Value t114091[] = {listed({Value((-24.0)), Value(150.0), Value(2.0)}), listed({Value(24.0), Value(150.0), Value(2.0)}), listed({Value(40.0), Value(222.0), Value(3.0)}), listed({Value((-40.0)), Value(222.0), Value(3.0)})}; call(G.pp_444, undefined, t114091, uint32_t(4)); });
(void)({ const Value t114092 = P15_56660; ({ const Value t114093[] = {g_56662, TX(128)}; invoke(t114092, NM(116), SITE(74786), t114093, uint32_t(2)); }); });
(void)({ const Value t114094 = P15_56660; ({ const Value t114095[] = {g_56662, Value(150.0), Value(222.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t114094, NM(127), SITE(74787), t114095, uint32_t(4)); }); });
(void)({ const Value t114096 = P15_56660; ({ const Value t114097[] = {g_56662, Value(0.8), TX(70), Value(0.7)}; invoke(t114096, NM(117), SITE(74788), t114097, uint32_t(4)); }); });
Value h4_56663 = ({ const Value t114098[] = {listed({Value((-16.0)), Value(92.0), Value(6.0)}), listed({Value(16.0), Value(92.0), Value(6.0)}), listed({Value(22.0), Value(156.0), Value(3.0)}), listed({Value((-22.0)), Value(156.0), Value(3.0)})}; call(G.pp_444, undefined, t114098, uint32_t(4)); });
(void)({ const Value t114099 = P15_56660; ({ const Value t114100[] = {h4_56663, TX(129)}; invoke(t114099, NM(116), SITE(74789), t114100, uint32_t(2)); }); });
(void)({ const Value t114101 = P15_56660; ({ const Value t114102[] = {h4_56663, Value(92.0), Value(156.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t114101, NM(127), SITE(74790), t114102, uint32_t(4)); }); });
(void)({ const Value t114103 = P15_56660; ({ const Value t114104[] = {h4_56663, Value(0.8), TX(70), Value(0.7)}; invoke(t114103, NM(117), SITE(74791), t114104, uint32_t(4)); }); });
(void)({ const Value t114105[] = {P15_56660, Value(88.0), Value(110.0), Value(112.0), Value(256.0), Value(7.0), TX(128)}; call(G.rungs_489, undefined, t114105, uint32_t(7)); });
(void)f131(P15_56660, 98.0, made(SHAPE(1429), {TX(126), Value((-40.0)), listed({Value(54.0), Value(96.0), Value(74.0)})}));
return undefined;
}
// face 14448
Value w8309(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56721 = c[0]; 
(void)({ const Value t114354 = P15_56721; ({ const Value t114355[] = {({ const Value t114356[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx3_445, undefined, t114356, uint32_t(4)); }), TX(70), Value(0.55)}; invoke(t114354, NM(116), SITE(74870), t114355, uint32_t(3)); }); });
return undefined;
}
// vannose 14544
Value w8321(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56744 = c[0]; 
(void)({ const Value t114470 = P15_56744; ({ const Value t114471[] = {({ const Value t114472[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx3_445, undefined, t114472, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t114470, NM(116), SITE(74904), t114471, uint32_t(3)); }); });
(void)({ const Value t114473[] = {P15_56744, ({ const Value t114474[] = {Value(140.0), Value(92.0), Value(214.0), Value(84.0), Value(12.0), Value(0.0), Value(1.6)}; call(G.pan_447, undefined, t114474, uint32_t(7)); }), Value(140.0), Value(214.0), Value(2.4)}; call(G.one_488, undefined, t114473, uint32_t(5)); });
(void)({ const Value t114475 = P15_56744; ({ const Value t114476[] = {TX(7132), Value(2.6), TX(70), Value(1.0)}; invoke(t114475, NM(128), SITE(74905), t114476, uint32_t(4)); }); });
Value d_56745 = ({ const Value t114477[] = {Value(50.0), Value(66.0), Value(112.0), Value(60.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t114477, uint32_t(7)); });
(void)({ const Value t114478 = P15_56744; ({ const Value t114479[] = {d_56745, Value(0.7), TX(123), Value(0.7)}; invoke(t114478, NM(117), SITE(74906), t114479, uint32_t(4)); }); });
(void)({ const Value t114480 = P15_56744; ({ const Value t114481[] = {d_56745, Value(50.0), Value(112.0), listed({listed({Value(0.0), TX(70), Value(0.16)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t114480, NM(127), SITE(74907), t114481, uint32_t(4)); }); });
(void)({ const Value t114482 = P15_56744; ({ const Value t114483[] = {({ const Value t114484[] = {Value(36.0), Value(74.0), Value(44.0), Value(78.0), Value(1.0)}; call(G.bx3_445, undefined, t114484, uint32_t(5)); }), TX(119)}; invoke(t114482, NM(129), SITE(74908), t114483, uint32_t(2)); }); });
(void)({ const Value t114485 = P15_56744; ({ const Value t114486[] = {({ const Value t114487[] = {Value(100.0), Value(78.0), Value(108.0), Value(82.0), Value(1.0)}; call(G.bx3_445, undefined, t114487, uint32_t(5)); }), TX(118)}; invoke(t114485, NM(129), SITE(74909), t114486, uint32_t(2)); }); });
(void)({ const Value t114488 = P15_56744; ({ const Value t114489[] = {({ const Value t114490[] = {Value(94.0), Value(238.0), Value(102.0), Value(242.0), Value(1.0)}; call(G.bx3_445, undefined, t114490, uint32_t(5)); }), TX(118)}; invoke(t114488, NM(129), SITE(74910), t114489, uint32_t(2)); }); });
(void)({ const Value t114491[] = {P15_56744}; call(G.drawbar_541, undefined, t114491, uint32_t(1)); });
return undefined;
}
// tyre 14930
Value w8347(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56809 = c[0]; Value r4_56810 = c[1]; Value w_56811 = c[2]; Value t114918 = c[3]; if (t114918.undef()) t114918 = Value(0.0); Value y_56812 = t114918; 
Value d_56813 = ({ const Value t114919[] = {Value(((-num(w_56811)) / 2.0)), y_56812, Value((num(w_56811) / 2.0)), add(y_56812, Value((2.0 * num(r4_56810)))), Value((num(w_56811) * 0.45))}; call(G.bx3_445, undefined, t114919, uint32_t(5)); });
(void)({ const Value t114920 = P15_56809; ({ const Value t114921[] = {d_56813, TX(154)}; invoke(t114920, NM(116), SITE(75049), t114921, uint32_t(2)); }); });
(void)({ const Value t114922 = P15_56809; ({ const Value t114923[] = {d_56813, Value(((-num(w_56811)) / 2.0)), Value((num(w_56811) / 2.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t114922, NM(131), SITE(75050), t114923, uint32_t(4)); }); });
if (less(w_56811, Value(8.0), 1)) {
{ double i_56814 = 1.0;
for (; (i_56814 < 9.0); (i_56814 = (i_56814 + 1.0))) {
(void)({ const Value t114925 = P15_56809; ({ const Value t114926[] = {glue({TX(89), Value((num(w_56811) * 0.12)), TX(1), add(y_56812, Value((({ double t114927 = (num(r4_56810) * 2.0); (t114927 * i_56814); }) / 9.0))), TX(69), Value((num(w_56811) * 0.42)), TX(1), add(add(y_56812, Value((({ double t114928 = (num(r4_56810) * 2.0); (t114928 * i_56814); }) / 9.0))), Value(4.0))}), Value(0.8), TX(70), Value(0.7)}; invoke(t114925, NM(128), SITE(75051), t114926, uint32_t(4)); }); });
} }
}
return undefined;
}
// back 15334
Value w8370(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56910 = c[0]; 
(void)({ const Value t115525 = P15_56910; ({ const Value t115526[] = {({ const Value t115527[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx3_445, undefined, t115527, uint32_t(4)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t115525, NM(116), SITE(75311), t115526, uint32_t(2)); }); });
(void)({ const Value t115528 = P15_56910; ({ const Value t115529[] = {({ const Value t115530[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx3_445, undefined, t115530, uint32_t(4)); }), Value(60.0), Value(101.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t115528, NM(127), SITE(75312), t115529, uint32_t(4)); }); });
(void)({ const Value t115531 = P15_56910; ({ const Value t115532[] = {({ const Value t115533[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(64.0)}; call(G.bx3_445, undefined, t115533, uint32_t(4)); }), TX(128)}; invoke(t115531, NM(116), SITE(75313), t115532, uint32_t(2)); }); });
(void)({ const Value t115534 = P15_56910; ({ const Value t115535[] = {({ const Value t115536[] = {Value(46.0), Value(60.0), Value(49.0), Value(99.0), Value(1.0)}; call(G.bx3_445, undefined, t115536, uint32_t(5)); }), TX(116)}; invoke(t115534, NM(129), SITE(75314), t115535, uint32_t(2)); }); });
(void)({ const Value t115537 = P15_56910; ({ const Value t115538[] = {({ const Value t115539[] = {Value(52.0), Value(44.0), Value(85.0), Value(48.0)}; call(G.bx3_445, undefined, t115539, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t115537, NM(129), SITE(75315), t115538, uint32_t(3)); }); });
(void)({ const Value t115540[] = {P15_56910, listed({listed({Value(62.0), Value(66.0)}), listed({Value(85.0), Value(66.0)}), listed({Value(84.6), Value(92.0)}), listed({Value(64.0), Value(92.0)})}), TX(7207), Value(true), Value(1.8), TX(116)}; call(G.lam_7232, undefined, t115540, uint32_t(6)); });
Value st6_56911 = ({ const Value t115541[] = {Value((-50.0)), Value(40.0), Value(50.0), Value(47.0), Value(1.0)}; call(G.bx3_445, undefined, t115541, uint32_t(5)); });
(void)({ const Value t115542 = P15_56910; ({ const Value t115543[] = {st6_56911, TX(152)}; invoke(t115542, NM(116), SITE(75316), t115543, uint32_t(2)); }); });
(void)({ const Value t115544 = P15_56910; ({ const Value t115545[] = {st6_56911, Value(40.0), Value(47.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115544, NM(127), SITE(75317), t115545, uint32_t(4)); }); });
{ double x_56912 = 6.0;
for (; (x_56912 < 50.0); (void)(x_56912 = (x_56912 + 8.0))) {
(void)({ const Value t115547 = P15_56910; ({ const Value t115548[] = {glue({TX(89), Value(x_56912), TX(7208), Value(x_56912), TX(7209)}), Value(0.8), TX(70), Value(0.5)}; invoke(t115547, NM(128), SITE(75318), t115548, uint32_t(4)); }); });
} }
(void)({ const Value t115549 = P15_56910; ({ const Value t115550[] = {TX(7210), Value(2.6), TX(152), Value(1.0)}; invoke(t115549, NM(128), SITE(75319), t115550, uint32_t(4)); }); });
(void)({ const Value t115551 = P15_56910; ({ const Value t115552[] = {({ const Value t115553[] = {Value((-46.0)), Value(27.0), Value(46.0), Value(31.0), Value(1.0)}; call(G.bx3_445, undefined, t115553, uint32_t(5)); }), TX(152)}; invoke(t115551, NM(116), SITE(75320), t115552, uint32_t(2)); }); });
(void)({ const Value t115554 = P15_56910; ({ const Value t115555[] = {Value((-66.0)), Value(55.0), Value(26.0), Value(11.0)}; invoke(t115554, NM(136), SITE(75321), t115555, uint32_t(4)); }); });
(void)({ const Value t115556 = P15_56910; ({ const Value t115557[] = {TX(7211), Value(2.6), TX(116), Value(1.0)}; invoke(t115556, NM(128), SITE(75322), t115557, uint32_t(4)); }); });
(void)({ const Value t115558 = P15_56910; ({ const Value t115559[] = {TX(7212), Value(0.7), TX(70), Value(0.5)}; invoke(t115558, NM(128), SITE(75323), t115559, uint32_t(4)); }); });
(void)({ const Value t115560[] = {P15_56910, Value((-56.0)), Value(32.0), Value(2.6)}; call(G.pipe_460, undefined, t115560, uint32_t(4)); });
return undefined;
}
// beacon 15708
Value w8399(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56974 = c[0]; Value x_56975 = c[1]; Value y_56976 = c[2]; 
(void)({ const Value t115901 = P15_56974; ({ const Value t115902[] = {({ const Value t115903[] = {Value((num(x_56975) - 6.0)), y_56976, add(x_56975, Value(6.0)), add(y_56976, Value(4.0)), Value(1.0)}; call(G.bx3_445, undefined, t115903, uint32_t(5)); }), TX(119)}; invoke(t115901, NM(116), SITE(75428), t115902, uint32_t(2)); }); });
Value d_56977 = ({ const Value t115904[] = {Value((num(x_56975) - 5.0)), add(y_56976, Value(3.0)), add(x_56975, Value(5.0)), add(y_56976, Value(14.0)), Value(4.0)}; call(G.bx3_445, undefined, t115904, uint32_t(5)); });
(void)({ const Value t115905 = P15_56974; ({ const Value t115906[] = {d_56977, TX(149)}; invoke(t115905, NM(116), SITE(75429), t115906, uint32_t(2)); }); });
(void)({ const Value t115907 = P15_56974; ({ const Value t115908[] = {d_56977, add(y_56976, Value(3.0)), add(y_56976, Value(14.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115907, NM(127), SITE(75430), t115908, uint32_t(4)); }); });
return undefined;
}
// m 16261
Value w8454(const Call& c) { Globals& G = *now_; (void)c;     Value t_57086 = c[0]; 
return ({ const Value t116461[] = {add(TX(249), t_57086), Value(function(w8455, "", 0, {t_57086}, 2))}; call(G.memo_573, undefined, t116461, uint32_t(2)); });
}
// function 16261
Value w8455(const Call& c) { Globals& G = *now_; (void)c;   const Value t_57086 = c.fn->held_()[0];   
Value p_57087 = ({ const Value t116462[] = {t_57086}; call(G.pts_575, undefined, t116462, uint32_t(1)); }); Value q2_57088 = ({ const Value t116466 = ({ const Value t116465 = ({ const Value t116463 = p_57087; ({ const Value t116464[] = {Value(function(w8456, "", 1, {}, 2))}; invoke(t116463, NM(70), SITE(75594), t116464, uint32_t(1)); }); }); invoke(t116465, NM(59), SITE(75595), nullptr, uint32_t(0)); }); ({ const Value t116467[] = {Value(function(w8457, "", 1, {}, 2))}; invoke(t116466, NM(16), SITE(75596), t116467, uint32_t(1)); }); });
return f149(({ Arr* t116468 = array(2); spread(t116468, p_57087); spread(t116468, q2_57088); Value{t116468}; }), Value(true));
}
// f3 20035
Value f8609(double g_57885, Value l_57881) { Globals& G = *now_; 
return ({ const Value t121348[] = {({ const Value t121350 = ({ const Value t121349[] = {call(l_57881, undefined, nullptr, uint32_t(0)), Value(g_57885)}; call(G.grown_658, undefined, t121349, uint32_t(2)); }); ({ const Value t121351[] = {Value(function(w8610, "", 1, {}, 2))}; invoke(t121350, NM(16), SITE(77412), t121351, uint32_t(1)); }); })}; call(G.over_645, undefined, t121348, uint32_t(1)); });
}
// function 23379
Value w8628(const Call& c) { (void)c;     Value p_57933 = c[0]; Value q2_57934 = c[1]; Value from4_57935 = c[2]; Value to2_57936 = c[3]; Value H7_57937 = c[4]; 
double n3_57938 = (num(lengthOf(q2_57934, SITE(77466))) - 1.0); Value h4_57939 = ({ const Value t121474 = H7_57937; truthy(t121474) ? t121474 : ({ const Value t121472 = ({ const Value t121470 = q2_57934; ({ const Value t121471[] = {Value(1.0)}; invoke(t121470, NM(74), SITE(77467), t121471, uint32_t(1)); }); }); ({ const Value t121473[] = {Value(function(w8629, "", 2, {q2_57934}, 2))}; invoke(t121472, NM(16), SITE(77468), t121473, uint32_t(1)); }); }); }); Value T6_57940 = Value(object());
for (Walk t121475(listed({TX(2686), TX(6148)})); t121475.next();) { Value k_57943 = t121475.now();
{
Value s2_57944 = ({ const Value t121476 = h4_57939; ({ const Value t121477[] = {Value(function(w8630, "", 2, {q2_57934, k_57943}, 2))}; invoke(t121476, NM(16), SITE(77469), t121477, uint32_t(1)); }); }); Value A3_57945 = listed({Value(0.0)}); Value B14_57946 = listed({Value(1.0)}); Value C7_57947 = listed({Value(1.0)}); Value R6_57948 = listed({Value((2.0 * num(element(s2_57944, 0.0))))});
{ double i_57952 = 1.0;
for (; (i_57952 < n3_57938); (i_57952 = (i_57952 + 1.0))) {
{
(void)({ const Value t121479 = A3_57945; ({ const Value t121480[] = {element(h4_57939, i_57952)}; invoke(t121479, NM(2), SITE(77470), t121480, uint32_t(1)); }); });
(void)({ const Value t121481 = B14_57946; ({ const Value t121482[] = {Value((2.0 * num(({ Value t121483 = element(h4_57939, (i_57952 - 1.0)); add(t121483, element(h4_57939, i_57952)); }))))}; invoke(t121481, NM(2), SITE(77471), t121482, uint32_t(1)); }); });
(void)({ const Value t121484 = C7_57947; ({ const Value t121485[] = {element(h4_57939, (i_57952 - 1.0))}; invoke(t121484, NM(2), SITE(77472), t121485, uint32_t(1)); }); });
(void)({ const Value t121486 = R6_57948; ({ const Value t121487[] = {Value((3.0 * ({ double t121490 = ({ Value t121488 = element(h4_57939, i_57952); (num(t121488) * num(element(s2_57944, (i_57952 - 1.0)))); }); (t121490 + ({ Value t121489 = element(h4_57939, (i_57952 - 1.0)); (num(t121489) * num(element(s2_57944, i_57952))); })); })))}; invoke(t121486, NM(2), SITE(77473), t121487, uint32_t(1)); }); });
}
} }
(void)({ const Value t121491 = A3_57945; ({ const Value t121492[] = {Value(1.0)}; invoke(t121491, NM(2), SITE(77474), t121492, uint32_t(1)); }); });
(void)({ const Value t121493 = B14_57946; ({ const Value t121494[] = {Value(1.0)}; invoke(t121493, NM(2), SITE(77475), t121494, uint32_t(1)); }); });
(void)({ const Value t121495 = C7_57947; ({ const Value t121496[] = {Value(0.0)}; invoke(t121495, NM(2), SITE(77476), t121496, uint32_t(1)); }); });
(void)({ const Value t121497 = R6_57948; ({ const Value t121498[] = {Value((2.0 * num(element(s2_57944, (n3_57938 - 1.0)))))}; invoke(t121497, NM(2), SITE(77477), t121498, uint32_t(1)); }); });
if ((n3_57938 == 1.0)) {
{
(void)({ const Value t121499 = listed({element(s2_57944, 0.0), element(s2_57944, 0.0)}); put(T6_57940, k_57943, t121499); t121499; });
continue;
}
}
if ((n3_57938 > 1.0)) {
{ double i_57953 = 1.0;
for (; (i_57953 <= n3_57938); (i_57953 = (i_57953 + 1.0))) {
{
double w_57954 = ({ Value t121501 = element(A3_57945, i_57953); (num(t121501) / num(element(B14_57946, (i_57953 - 1.0)))); });
(void)({ const Value t121502 = B14_57946; const Value t121503 = Value(i_57953); const Value t121504 = element(t121502, t121503); const double t121505 = (num(t121504) - (w_57954 * num(element(C7_57947, (i_57953 - 1.0))))); put(t121502, t121503, Value(t121505)); t121505; });
(void)({ const Value t121506 = R6_57948; const Value t121507 = Value(i_57953); const Value t121508 = element(t121506, t121507); const double t121509 = (num(t121508) - (w_57954 * num(element(R6_57948, (i_57953 - 1.0))))); put(t121506, t121507, Value(t121509)); t121509; });
}
} }
}
Value t_57949 = ({ const Value t121510 = Value(array()); put(T6_57940, k_57943, t121510); t121510; });
(void)({ const double t121512 = ({ Value t121511 = element(R6_57948, n3_57938); (num(t121511) / num(element(B14_57946, n3_57938))); }); put(t_57949, Value(n3_57938), Value(t121512)); t121512; });
{ double i_57955 = (n3_57938 - 1.0);
for (; (i_57955 >= 0.0); (i_57955 = (i_57955 - 1.0))) {
(void)({ double t121518 = i_57955; ({ const double t121517 = ({ double t121516 = ({ Value t121515 = element(R6_57948, i_57955); (num(t121515) - ({ Value t121514 = element(C7_57947, i_57955); (num(t121514) * num(element(t_57949, (i_57955 + 1.0)))); })); }); (t121516 / num(element(B14_57946, i_57955))); }); put(t_57949, Value(t121518), Value(t121517)); t121517; }); });
} }
}
}
{ Value i_57956 = from4_57935;
for (; less(i_57956, to2_57936, 0); (i_57956 = Value((num(i_57956) + 1.0)))) {
{
Value a2_57957 = element(q2_57934, i_57956); Value b_57958 = element(q2_57934, add(i_57956, Value(1.0))); double d_57959 = (num(element(h4_57939, i_57956)) / 3.0);
(void)({ const Value t121520 = p_57933; ({ const Value t121521[] = {({ Value t121523 = get(a2_57957, NM(7), SITE(77478)); add(t121523, Value((num(({ Value t121522 = get(T6_57940, NM(7), SITE(77479)); element(t121522, i_57956); })) * d_57959))); }), ({ Value t121525 = get(a2_57957, NM(8), SITE(77480)); add(t121525, Value((num(({ Value t121524 = get(T6_57940, NM(8), SITE(77481)); element(t121524, i_57956); })) * d_57959))); }), Value(({ Value t121527 = get(b_57958, NM(7), SITE(77482)); (num(t121527) - (num(({ Value t121526 = get(T6_57940, NM(7), SITE(77483)); element(t121526, add(i_57956, Value(1.0))); })) * d_57959)); })), Value(({ Value t121529 = get(b_57958, NM(8), SITE(77484)); (num(t121529) - (num(({ Value t121528 = get(T6_57940, NM(8), SITE(77485)); element(t121528, add(i_57956, Value(1.0))); })) * d_57959)); })), get(b_57958, NM(7), SITE(77486)), get(b_57958, NM(8), SITE(77487))}; invoke(t121520, NM(338), SITE(77488), t121521, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 23888
Value w8647(const Call& c) { (void)c;   const Value c2_58014 = c.fn->held_()[0];  const Value t121632 = listOf(c[0]); Value x_58024 = element(t121632, 0.0); Value y_58025 = element(t121632, 1.0); Value i_58026 = c[1]; 
return (truthy(i_58026) ? ({ const Value t121633 = c2_58014; ({ const Value t121634[] = {x_58024, y_58025}; invoke(t121633, NM(276), SITE(77533), t121634, uint32_t(2)); }); }) : ({ const Value t121635 = c2_58014; ({ const Value t121636[] = {x_58024, y_58025}; invoke(t121635, NM(326), SITE(77534), t121636, uint32_t(2)); }); }));
}
// panes 23998
Value w8655(const Call& c) { Globals& G = *now_; (void)c;     Value i_58041 = c[0]; 
return (truthy(get(element(G.D_685, i_58041), NM(228), SITE(77601))) ? made(SHAPE(1457), {get(f282(i_58041), NM(228), SITE(77597)), Value(function(w8656, "one", 1, {i_58041}, 2)), ({ const Value t121688 = ({ const Value t121686 = Value(array()); ({ const Value t121687[] = {get(element(G.D_685, i_58041), NM(228), SITE(77598))}; invoke(t121686, NM(358), SITE(77599), t121687, uint32_t(1)); }); }); ({ const Value t121689[] = {Value(function(w8658, "", 1, {}, 2))}; invoke(t121688, NM(16), SITE(77600), t121689, uint32_t(1)); }); })}) : null);
}
// racer 24051
Value w8692(const Call& c) { Globals& G = *now_; (void)c;     Value i_58116 = c[0]; Value coat3_58117 = c[1]; Value bare6_58118 = c[2]; 
return ({ Obj* t121882 = object(4); t121882->put(NM(284), TX(8177)); t121882->put(NM(283), TX(8178)); t121882->put(NM(297), (truthy(bare6_58118) ? null : TX(438))); copyInto(t121882, ({ const Value t121883[] = {i_58116, coat3_58117}; call(G.dress_726, undefined, t121883, uint32_t(2)); })); Value{t121882}; });
}
// function 26668
Value w8763(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_58454 = c.fn->held_()[0];   
(void)({ const Value t124584[] = {P15_58454, ({ const Value t124585[] = {G.U60f_773}; call(G.half_737, undefined, t124585, uint32_t(1)); }), Value(169.0), Value(40.0), Value(129.0), Value(88.0)}; call(G.paint_744, undefined, t124584, uint32_t(6)); });
(void)({ const Value t124586[] = {P15_58454, ({ const Value t124587[] = {TX(8685)}; call(G.half_737, undefined, t124587, uint32_t(1)); }), ({ const Value t124588[] = {TX(8686)}; call(G.half_737, undefined, t124588, uint32_t(1)); }), Value(89.0), Value(122.0)}; call(G.pane2_746, undefined, t124586, uint32_t(5)); });
(void)({ const Value t124589 = P15_58454; ({ const Value t124590[] = {({ const Value t124591[] = {TX(8687)}; call(G.run2_740, undefined, t124591, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t124589, NM(117), SITE(78585), t124590, uint32_t(4)); }); });
(void)({ const Value t124592 = P15_58454; ({ const Value t124593[] = {({ const Value t124594[] = {TX(8688)}; call(G.run2_740, undefined, t124594, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t124592, NM(117), SITE(78586), t124593, uint32_t(4)); }); });
(void)({ const Value t124595 = P15_58454; ({ const Value t124596[] = {({ const Value t124597[] = {TX(8689)}; call(G.half_737, undefined, t124597, uint32_t(1)); }), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.46)}), listed({Value(0.5), TX(113), Value(0.24)}), listed({Value(1.0), TX(281), Value(0.08)})})}; invoke(t124595, NM(127), SITE(78587), t124596, uint32_t(4)); }); });
(void)({ const Value t124598 = P15_58454; ({ const Value t124599[] = {({ const Value t124600[] = {TX(8690)}; call(G.run2_740, undefined, t124600, uint32_t(1)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t124598, NM(128), SITE(78588), t124599, uint32_t(4)); }); });
(void)({ const Value t124601 = P15_58454; ({ const Value t124602[] = {({ const Value t124603[] = {TX(8691)}; call(G.run2_740, undefined, t124603, uint32_t(1)); }), Value(0.45), TX(123), Value(0.42)}; invoke(t124601, NM(128), SITE(78589), t124602, uint32_t(4)); }); });
(void)({ const Value t124604 = P15_58454; ({ const Value t124605[] = {({ const Value t124606[] = {TX(8692)}; call(G.shut_739, undefined, t124606, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t124604, NM(135), SITE(78590), t124605, uint32_t(4)); }); });
(void)({ const Value t124607 = P15_58454; ({ const Value t124608[] = {({ const Value t124609[] = {TX(8693)}; call(G.shut_739, undefined, t124609, uint32_t(1)); }), TX(70)}; invoke(t124607, NM(129), SITE(78591), t124608, uint32_t(2)); }); });
(void)({ const Value t124610 = P15_58454; ({ const Value t124611[] = {({ const Value t124612[] = {TX(8694)}; call(G.half_737, undefined, t124612, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t124610, NM(116), SITE(78592), t124611, uint32_t(2)); }); });
for (Walk t124613(listed({Value(58.2), Value(60.0), Value(61.8), Value(63.6)})); t124613.next();) { Value y_58455 = t124613.now();
(void)({ const Value t124614 = P15_58454; ({ const Value t124615[] = {glue({TX(8695), y_58455, TX(8696)}), Value(0.55), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.85)}; invoke(t124614, NM(117), SITE(78593), t124615, uint32_t(4)); }); });
}
(void)({ const Value t124616 = P15_58454; ({ const Value t124617[] = {TX(117), ({ const Value t124618[] = {TX(8697)}; call(G.shut_739, undefined, t124618, uint32_t(1)); }), listed({Value(126.0), Value(134.0), Value(138.0)})}; invoke(t124616, NM(133), SITE(78594), t124617, uint32_t(3)); }); });
(void)({ const Value t124619 = P15_58454; ({ const Value t124620[] = {TX(143), ({ const Value t124621[] = {TX(8698)}; call(G.shut_739, undefined, t124621, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t124619, NM(133), SITE(78595), t124620, uint32_t(3)); }); });
for (Walk t124622(listed({listed({Value(34.4), Value(2.9)}), listed({Value(44.6), Value(3.7)}), listed({Value(55.6), Value(3.7)})})); t124622.next();) { const Value t124623 = listOf(t124622.now()); Value x_58456 = element(t124623, 0.0); Value r4_58457 = element(t124623, 1.0);
{
(void)({ const Value t124624 = P15_58454; ({ const Value t124625[] = {({ const Value t124626[] = {x_58456, Value(61.0), r4_58457}; call(G.ov4_741, undefined, t124626, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t124624, NM(129), SITE(78596), t124625, uint32_t(2)); }); });
(void)({ const Value t124627 = P15_58454; ({ const Value t124628[] = {({ const Value t124629[] = {x_58456, Value(61.0), Value((num(r4_58457) * 0.6))}; call(G.ov4_741, undefined, t124629, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)}), Value(0.8)}; invoke(t124627, NM(129), SITE(78597), t124628, uint32_t(3)); }); });
(void)({ const Value t124630 = P15_58454; ({ const Value t124631[] = {({ const Value t124632[] = {x_58456, Value(61.0), r4_58457}; call(G.ov4_741, undefined, t124632, uint32_t(3)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t124630, NM(128), SITE(78598), t124631, uint32_t(4)); }); });
}
}
(void)({ const Value t124633 = P15_58454; ({ const Value t124634[] = {({ const Value t124635[] = {TX(8699)}; call(G.shut_739, undefined, t124635, uint32_t(1)); }), Value(57.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t124633, NM(135), SITE(78599), t124634, uint32_t(4)); }); });
(void)({ const Value t124636 = P15_58454; ({ const Value t124637[] = {({ const Value t124638[] = {TX(8700)}; call(G.half_737, undefined, t124638, uint32_t(1)); }), Value(50.0), Value(56.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t124636, NM(127), SITE(78600), t124637, uint32_t(4)); }); });
(void)({ const Value t124639 = P15_58454; ({ const Value t124640[] = {({ const Value t124641[] = {TX(8701)}; call(G.arch_738, undefined, t124641, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t124639, NM(117), SITE(78601), t124640, uint32_t(4)); }); });
(void)({ const Value t124642 = P15_58454; ({ const Value t124643[] = {({ const Value t124644[] = {TX(8702)}; call(G.arch_738, undefined, t124644, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t124642, NM(117), SITE(78602), t124643, uint32_t(4)); }); });
return undefined;
}
// front 26954
Value w8774(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58493 = c[0]; 
Value b_58494 = ({ const Value t125155[] = {G.E15_775}; call(G.half_737, undefined, t125155, uint32_t(1)); });
(void)({ const Value t125156 = P15_58493; ({ const Value t125157[] = {b_58494}; invoke(t125156, NM(116), SITE(78771), t125157, uint32_t(1)); }); });
(void)({ const Value t125158 = P15_58493; ({ const Value t125159[] = {b_58494, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.6), TX(1971), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t125158, NM(127), SITE(78772), t125159, uint32_t(4)); }); });
(void)({ const Value t125160 = P15_58493; ({ const Value t125161[] = {b_58494, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.08), TX(1971), Value(0.1)}), listed({Value(0.92), TX(1971), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; invoke(t125160, NM(131), SITE(78773), t125161, uint32_t(4)); }); });
(void)({ const Value t125162 = P15_58493; ({ const Value t125163[] = {b_58494, Value(0.9), TX(123), Value(0.75)}; invoke(t125162, NM(117), SITE(78774), t125163, uint32_t(4)); }); });
(void)({ const Value t125164 = P15_58493; ({ const Value t125165[] = {({ const Value t125166[] = {Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.box4_742, undefined, t125166, uint32_t(4)); }), TX(116)}; invoke(t125164, NM(129), SITE(78775), t125165, uint32_t(2)); }); });
(void)({ const Value t125167[] = {P15_58493, Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.CHROME2_755, undefined, t125167, uint32_t(5)); });
(void)({ const Value t125168 = P15_58493; ({ const Value t125169[] = {({ const Value t125170[] = {TX(8783)}; call(G.shut_739, undefined, t125170, uint32_t(1)); }), TX(116)}; invoke(t125168, NM(129), SITE(78776), t125169, uint32_t(2)); }); });
(void)({ const Value t125171[] = {P15_58493, Value(97.4), Value(277.0), Value(13.4), Value(82.0)}; call(G.CHROME2_755, undefined, t125171, uint32_t(5)); });
(void)({ const Value t125172 = P15_58493; ({ const Value t125173[] = {TX(8784), Value(0.7), TX(70), Value(0.6)}; invoke(t125172, NM(128), SITE(78777), t125173, uint32_t(4)); }); });
{ double y_58503 = 111.0;
for (; (y_58503 < 270.0); (void)(y_58503 = (y_58503 + 25.6))) {
(void)({ const Value t125175 = P15_58493; ({ const Value t125176[] = {glue({TX(8785), ({ const Value t125177[] = {Value(y_58503)}; call(G.R_733, undefined, t125177, uint32_t(1)); }), TX(8786)}), Value(1.8), listed({Value(90.0), Value(97.0), Value(102.0)}), Value(0.9)}; invoke(t125175, NM(128), SITE(78778), t125176, uint32_t(4)); }); });
} }
(void)({ const Value t125178 = P15_58493; ({ const Value t125179[] = {({ const Value t125180[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box4_742, undefined, t125180, uint32_t(5)); }), TX(128)}; invoke(t125178, NM(129), SITE(78779), t125179, uint32_t(2)); }); });
(void)({ const Value t125181 = P15_58493; ({ const Value t125182[] = {({ const Value t125183[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box4_742, undefined, t125183, uint32_t(5)); }), Value(22.0), Value(86.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t125181, NM(135), SITE(78780), t125182, uint32_t(4)); }); });
(void)({ const Value t125184 = P15_58493; ({ const Value t125185[] = {({ const Value t125186[] = {Value((-70.0)), Value(34.0), Value(140.0), Value(60.0)}; call(G.box4_742, undefined, t125186, uint32_t(4)); }), TX(70)}; invoke(t125184, NM(116), SITE(78781), t125185, uint32_t(2)); }); });
(void)({ const Value t125187 = P15_58493; ({ const Value t125188[] = {Value(106.0), Value(52.0), Value(29.0)}; invoke(t125187, NM(150), SITE(78782), t125188, uint32_t(3)); }); });
Value c2_58495 = ({ const Value t125189[] = {TX(8787)}; call(G.half_737, undefined, t125189, uint32_t(1)); });
(void)({ const Value t125190 = P15_58493; ({ const Value t125191[] = {c2_58495}; invoke(t125190, NM(116), SITE(78783), t125191, uint32_t(1)); }); });
(void)({ const Value t125192 = P15_58493; ({ const Value t125193[] = {c2_58495, Value(100.0), Value(280.0), listed({listed({Value(0.0), TX(1971), Value(0.7)}), listed({Value(0.5), TX(1971), Value(0.2)}), listed({Value(0.9), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t125192, NM(127), SITE(78784), t125193, uint32_t(4)); }); });
(void)({ const Value t125194 = P15_58493; ({ const Value t125195[] = {c2_58495, Value((-97.0)), Value(97.0), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.08), TX(1971), Value(0.1)}), listed({Value(0.92), TX(1971), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; invoke(t125194, NM(131), SITE(78785), t125195, uint32_t(4)); }); });
(void)({ const Value t125196 = P15_58493; ({ const Value t125197[] = {c2_58495, Value(0.8), TX(123), Value(0.75)}; invoke(t125196, NM(117), SITE(78786), t125197, uint32_t(4)); }); });
(void)({ const Value t125198 = P15_58493; ({ const Value t125199[] = {({ const Value t125200[] = {TX(8788)}; call(G.shut_739, undefined, t125200, uint32_t(1)); }), TX(70)}; invoke(t125198, NM(129), SITE(78787), t125199, uint32_t(2)); }); });
(void)({ const Value t125201 = P15_58493; ({ const Value t125202[] = {({ const Value t125203[] = {Value((-3.6)), Value(200.0), Value(7.2), Value(50.0)}; call(G.box4_742, undefined, t125203, uint32_t(4)); }), TX(70)}; invoke(t125201, NM(116), SITE(78788), t125202, uint32_t(2)); }); });
(void)({ const Value t125204 = P15_58493; ({ const Value t125205[] = {TX(8789), Value(0.8), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.8)}; invoke(t125204, NM(117), SITE(78789), t125205, uint32_t(4)); }); });
(void)({ const Value t125206 = P15_58493; ({ const Value t125207[] = {({ const Value t125208[] = {TX(8790)}; call(G.shut_739, undefined, t125208, uint32_t(1)); }), Value(202.0), Value(248.0), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(273)}), listed({Value(1.0), G.PANE2_745})})}; invoke(t125206, NM(135), SITE(78790), t125207, uint32_t(4)); }); });
for (Walk t125209(listed({Value((-60.0)), Value(14.0)})); t125209.next();) { Value x_58504 = t125209.now();
(void)({ const Value t125210 = P15_58493; ({ const Value t125211[] = {glue({TX(89), x_58504, TX(8791), add(x_58504, Value(34.0)), TX(8792)}), Value(1.1), TX(70), Value(0.9)}; invoke(t125210, NM(117), SITE(78791), t125211, uint32_t(4)); }); });
}
Value v_58496 = ({ const Value t125212[] = {TX(8793)}; call(G.half_737, undefined, t125212, uint32_t(1)); });
(void)({ const Value t125213 = P15_58493; ({ const Value t125214[] = {v_58496, TX(116)}; invoke(t125213, NM(116), SITE(78792), t125214, uint32_t(2)); }); });
(void)({ const Value t125215 = P15_58493; ({ const Value t125216[] = {v_58496, Value(245.0), Value(268.4), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)})}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.52), listed({Value(86.0), Value(98.0), Value(106.0)})}), listed({Value(0.8), TX(116)}), listed({Value(1.0), TX(92)})})}; invoke(t125215, NM(127), SITE(78793), t125216, uint32_t(4)); }); });
(void)({ const Value t125217 = P15_58493; ({ const Value t125218[] = {v_58496, Value(0.6), TX(70), Value(0.6)}; invoke(t125217, NM(117), SITE(78794), t125218, uint32_t(4)); }); });
for (Walk t125219(listed({Value(0.0), Value(30.0), Value(60.0)})); t125219.next();) { Value x_58505 = t125219.now();
{
Value q2_58506 = ({ const Value t125220[] = {x_58505, Value((276.4 - (num(x_58505) * 0.03))), Value(4.4), Value(2.6)}; call(G.ov4_741, undefined, t125220, uint32_t(4)); });
(void)({ const Value t125221 = P15_58493; const Value t125222 = element(t125221, (truthy(x_58505) ? TX(74) : TX(250))); ({ const Value t125223[] = {q2_58506, (truthy(({ const Value t125224[] = {P15_58493}; call(G.LIT2_752, undefined, t125224, uint32_t(1)); })) ? listed({Value(255.0), Value(186.0), Value(84.0)}) : TX(149))}; call(t125222, t125221, t125223, uint32_t(2)); }); });
(void)({ const Value t125225 = P15_58493; const Value t125226 = element(t125225, (truthy(x_58505) ? TX(7381) : TX(2562))); ({ const Value t125227[] = {q2_58506, Value(0.5), TX(70), Value(0.6)}; call(t125226, t125225, t125227, uint32_t(4)); }); });
}
}
(void)({ const Value t125228 = P15_58493; ({ const Value t125229[] = {({ const Value t125230[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov4_741, undefined, t125230, uint32_t(3)); }), TX(116)}; invoke(t125228, NM(129), SITE(78795), t125229, uint32_t(2)); }); });
(void)({ const Value t125231 = P15_58493; ({ const Value t125232[] = {({ const Value t125233[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov4_741, undefined, t125233, uint32_t(3)); }), Value(278.0), Value(292.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t125231, NM(135), SITE(78796), t125232, uint32_t(4)); }); });
(void)({ const Value t125234 = P15_58493; ({ const Value t125235[] = {({ const Value t125236[] = {Value(40.0), Value(285.0), Value(4.4)}; call(G.ov4_741, undefined, t125236, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t125234, NM(129), SITE(78797), t125235, uint32_t(2)); }); });
(void)({ const Value t125237 = P15_58493; ({ const Value t125238[] = {({ const Value t125239[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov4_741, undefined, t125239, uint32_t(3)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t125237, NM(128), SITE(78798), t125238, uint32_t(4)); }); });
(void)({ const Value t125240 = P15_58493; ({ const Value t125241[] = {TX(8794), Value(1.8), TX(116), Value(1.0)}; invoke(t125240, NM(128), SITE(78799), t125241, uint32_t(4)); }); });
(void)({ const Value t125242 = P15_58493; ({ const Value t125243[] = {TX(8795), Value(1.8), TX(116), Value(1.0)}; invoke(t125242, NM(128), SITE(78800), t125243, uint32_t(4)); }); });
(void)({ const Value t125244 = P15_58493; ({ const Value t125245[] = {({ const Value t125246[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box4_742, undefined, t125246, uint32_t(5)); }), TX(116)}; invoke(t125244, NM(129), SITE(78801), t125245, uint32_t(2)); }); });
(void)({ const Value t125247[] = {P15_58493, Value(118.6), Value(206.0), Value(18.0), Value(47.0)}; call(G.CHROME2_755, undefined, t125247, uint32_t(5)); });
(void)({ const Value t125248 = P15_58493; ({ const Value t125249[] = {({ const Value t125250[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box4_742, undefined, t125250, uint32_t(5)); }), Value(0.6), TX(70), Value(0.6)}; invoke(t125248, NM(128), SITE(78802), t125249, uint32_t(4)); }); });
(void)({ const Value t125251 = P15_58493; ({ const Value t125252[] = {({ const Value t125253[] = {Value(68.0), Value(110.0), Value(34.0), Value(84.0), Value(4.0)}; call(G.box4_742, undefined, t125253, uint32_t(5)); }), TX(116)}; invoke(t125251, NM(129), SITE(78803), t125252, uint32_t(2)); }); });
(void)({ const Value t125254[] = {P15_58493, Value(68.0), Value(112.0), Value(34.0), Value(62.0)}; call(G.CHROME2_755, undefined, t125254, uint32_t(5)); });
(void)({ const Value t125255 = P15_58493; ({ const Value t125256[] = {({ const Value t125257[] = {Value(68.0), Value(174.0), Value(34.0), Value(17.0)}; call(G.box4_742, undefined, t125257, uint32_t(4)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t125255, NM(129), SITE(78804), t125256, uint32_t(2)); }); });
{ double y_58507 = 176.0;
for (; (y_58507 < 190.0); (void)(y_58507 = (y_58507 + 2.6))) {
(void)({ const Value t125259 = P15_58493; ({ const Value t125260[] = {glue({TX(8796), ({ const Value t125261[] = {Value(y_58507)}; call(G.R_733, undefined, t125261, uint32_t(1)); }), TX(8797)}), Value(0.6), listed({Value(84.0), Value(91.0), Value(96.0)}), Value(0.7)}; invoke(t125259, NM(128), SITE(78805), t125260, uint32_t(4)); }); });
} }
(void)({ const Value t125262 = P15_58493; ({ const Value t125263[] = {({ const Value t125264[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box4_742, undefined, t125264, uint32_t(5)); }), TX(128)}; invoke(t125262, NM(129), SITE(78806), t125263, uint32_t(2)); }); });
(void)({ const Value t125265 = P15_58493; ({ const Value t125266[] = {({ const Value t125267[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box4_742, undefined, t125267, uint32_t(5)); }), Value(190.0), Value(195.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t125265, NM(135), SITE(78807), t125266, uint32_t(4)); }); });
for (Walk t125268(listed({Value(118.0), Value(141.0), Value(174.0)})); t125268.next();) { Value y_58508 = t125268.now();
(void)({ const Value t125269 = P15_58493; ({ const Value t125270[] = {glue({TX(8798), y_58508, TX(8799)}), Value(0.8), TX(70), Value(0.5)}; invoke(t125269, NM(128), SITE(78808), t125270, uint32_t(4)); }); });
}
Value h4_58497 = ({ const Value t125271[] = {TX(8800)}; call(G.half_737, undefined, t125271, uint32_t(1)); });
(void)({ const Value t125272 = P15_58493; ({ const Value t125273[] = {h4_58497}; invoke(t125272, NM(116), SITE(78809), t125273, uint32_t(1)); }); });
(void)({ const Value t125274 = P15_58493; ({ const Value t125275[] = {h4_58497, Value(96.0), Value(202.0), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.8), TX(1971), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t125274, NM(127), SITE(78810), t125275, uint32_t(4)); }); });
(void)({ const Value t125276 = P15_58493; ({ const Value t125277[] = {h4_58497, Value((-67.0)), Value(67.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.06), TX(113), Value(0.3)}), listed({Value(0.12), TX(1971), Value(0.1)}), listed({Value(0.88), TX(1971), Value(0.1)}), listed({Value(0.94), TX(113), Value(0.3)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t125276, NM(131), SITE(78811), t125277, uint32_t(4)); }); });
(void)({ const Value t125278 = P15_58493; ({ const Value t125279[] = {h4_58497, Value(0.7), TX(123), Value(0.75)}; invoke(t125278, NM(117), SITE(78812), t125279, uint32_t(4)); }); });
Value w_58498 = ({ const Value t125280[] = {TX(8801)}; call(G.shut_739, undefined, t125280, uint32_t(1)); });
(void)({ const Value t125281 = P15_58493; ({ const Value t125282[] = {w_58498}; invoke(t125281, NM(129), SITE(78813), t125282, uint32_t(1)); }); });
(void)({ const Value t125283 = P15_58493; ({ const Value t125284[] = {w_58498, Value(70.0), Value(119.0), listed({listed({Value(0.0), TX(1971), Value(0.7)}), listed({Value(0.5), TX(1971), Value(0.2)}), listed({Value(0.85), TX(113), Value(0.25)}), listed({Value(1.0), TX(113), Value(0.9)})})}; invoke(t125283, NM(135), SITE(78814), t125284, uint32_t(4)); }); });
(void)({ const Value t125285 = P15_58493; ({ const Value t125286[] = {w_58498, Value(0.7), TX(123), Value(0.75)}; invoke(t125285, NM(128), SITE(78815), t125286, uint32_t(4)); }); });
Value g_58499 = ({ const Value t125287[] = {TX(8802)}; call(G.half_737, undefined, t125287, uint32_t(1)); });
(void)({ const Value t125288 = P15_58493; ({ const Value t125289[] = {g_58499, TX(116)}; invoke(t125288, NM(116), SITE(78816), t125289, uint32_t(2)); }); });
(void)({ const Value t125290 = P15_58493; ({ const Value t125291[] = {g_58499, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)})}), listed({Value(0.04), TX(92)}), listed({Value(0.09), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.5), TX(116)}), listed({Value(0.91), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.96), TX(92)}), listed({Value(1.0), listed({Value(70.0), Value(78.0), Value(84.0)})})})}; invoke(t125290, NM(131), SITE(78817), t125291, uint32_t(4)); }); });
(void)({ const Value t125292 = P15_58493; ({ const Value t125293[] = {g_58499, Value(82.0), Value(198.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(0.88), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t125292, NM(127), SITE(78818), t125293, uint32_t(4)); }); });
(void)({ const Value t125294 = P15_58493; ({ const Value t125295[] = {g_58499, Value(0.7), TX(70), Value(0.6)}; invoke(t125294, NM(117), SITE(78819), t125295, uint32_t(4)); }); });
Value n3_58500 = ({ const Value t125296[] = {TX(8803)}; call(G.half_737, undefined, t125296, uint32_t(1)); });
(void)({ const Value t125297 = P15_58493; ({ const Value t125298[] = {n3_58500, TX(70)}; invoke(t125297, NM(116), SITE(78820), t125298, uint32_t(2)); }); });
(void)({ const Value t125299 = P15_58493; ({ const Value t125300[] = {n3_58500, Value(86.0), Value(187.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)})})})}; invoke(t125299, NM(127), SITE(78821), t125300, uint32_t(4)); }); });
{ double y_58509 = 88.0;
for (; (y_58509 < 186.0); (void)(y_58509 = (y_58509 + 1.9))) {
(void)({ const Value t125302 = P15_58493; ({ const Value t125303[] = {glue({TX(8804), ({ const Value t125304[] = {Value(y_58509)}; call(G.R_733, undefined, t125304, uint32_t(1)); }), TX(8805)}), Value(0.4), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.4)}; invoke(t125302, NM(117), SITE(78822), t125303, uint32_t(4)); }); });
} }
{ double x_58510 = 1.9;
for (; (x_58510 < 49.0); (void)(x_58510 = (x_58510 + 1.9))) {
(void)({ const Value t125306 = P15_58493; ({ const Value t125307[] = {glue({TX(89), ({ const Value t125308[] = {Value(x_58510)}; call(G.R_733, undefined, t125308, uint32_t(1)); }), TX(8806), Value(((x_58510 > 44.0) ? 181.0 : 185.6))}), Value(0.3), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.35)}; invoke(t125306, NM(128), SITE(78823), t125307, uint32_t(4)); }); });
} }
for (Walk t125309(listed({Value(0.0), Value(12.3), Value(24.6), Value(36.9)})); t125309.next();) { Value x_58511 = t125309.now();
{
(void)({ const Value t125310 = P15_58493; ({ const Value t125311[] = {glue({TX(89), x_58511, TX(8807)}), Value(2.4), TX(70), Value(0.6)}; invoke(t125310, NM(128), SITE(78824), t125311, uint32_t(4)); }); });
(void)({ const Value t125312 = P15_58493; ({ const Value t125313[] = {glue({TX(89), x_58511, TX(8807)}), Value(1.9), TX(128), Value(1.0)}; invoke(t125312, NM(128), SITE(78825), t125313, uint32_t(4)); }); });
(void)({ const Value t125314 = P15_58493; ({ const Value t125315[] = {glue({TX(89), Value((num(x_58511) - 0.3)), TX(8807)}), Value(0.6), TX(92), Value(0.5)}; invoke(t125314, NM(128), SITE(78826), t125315, uint32_t(4)); }); });
}
}
(void)({ const Value t125316 = P15_58493; ({ const Value t125317[] = {n3_58500, Value(0.5), TX(70), Value(0.8)}; invoke(t125316, NM(117), SITE(78827), t125317, uint32_t(4)); }); });
(void)({ const Value t125318 = P15_58493; ({ const Value t125319[] = {({ const Value t125320[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov4_741, undefined, t125320, uint32_t(4)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t125318, NM(116), SITE(78828), t125319, uint32_t(2)); }); });
(void)({ const Value t125321 = P15_58493; ({ const Value t125322[] = {({ const Value t125323[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov4_741, undefined, t125323, uint32_t(4)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125321, NM(117), SITE(78829), t125322, uint32_t(4)); }); });
Value o_58501 = ({ const Value t125324[] = {TX(8808)}; call(G.shut_739, undefined, t125324, uint32_t(1)); });
(void)({ const Value t125325 = P15_58493; ({ const Value t125326[] = {o_58501, TX(116)}; invoke(t125325, NM(129), SITE(78830), t125326, uint32_t(2)); }); });
(void)({ const Value t125327 = P15_58493; ({ const Value t125328[] = {o_58501, Value(100.0), Value(121.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.9)}), listed({Value(0.55), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t125327, NM(135), SITE(78831), t125328, uint32_t(4)); }); });
(void)({ const Value t125329 = P15_58493; ({ const Value t125330[] = {o_58501, Value(0.6), TX(70), Value(0.6)}; invoke(t125329, NM(128), SITE(78832), t125330, uint32_t(4)); }); });
(void)({ const Value t125331 = P15_58493; ({ const Value t125332[] = {({ const Value t125333[] = {TX(8809)}; call(G.shut_739, undefined, t125333, uint32_t(1)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t125331, NM(129), SITE(78833), t125332, uint32_t(2)); }); });
(void)({ const Value t125334 = P15_58493; ({ const Value t125335[] = {TX(7020), ({ const Value t125336[] = {TX(8810)}; call(G.shut_739, undefined, t125336, uint32_t(1)); }), listed({Value(140.0), Value(149.0), Value(154.0)})}; invoke(t125334, NM(133), SITE(78834), t125335, uint32_t(3)); }); });
(void)({ const Value t125337 = P15_58493; ({ const Value t125338[] = {TX(117), ({ const Value t125339[] = {TX(8811)}; call(G.shut_739, undefined, t125339, uint32_t(1)); }), listed({Value(152.0), Value(161.0), Value(166.0)})}; invoke(t125337, NM(133), SITE(78835), t125338, uint32_t(3)); }); });
(void)({ const Value t125340 = P15_58493; ({ const Value t125341[] = {TX(143), ({ const Value t125342[] = {TX(8812)}; call(G.shut_739, undefined, t125342, uint32_t(1)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t125340, NM(133), SITE(78836), t125341, uint32_t(3)); }); });
(void)({ const Value t125343 = P15_58493; ({ const Value t125344[] = {({ const Value t125345[] = {Value(87.6), Value(110.8), Value(5.4)}; call(G.ov4_741, undefined, t125345, uint32_t(3)); }), Value(0.4), TX(119), Value(0.5)}; invoke(t125343, NM(128), SITE(78837), t125344, uint32_t(4)); }); });
(void)({ const Value t125346 = P15_58493; ({ const Value t125347[] = {({ const Value t125348[] = {Value(72.4), Value(110.8), Value(4.9)}; call(G.ov4_741, undefined, t125348, uint32_t(3)); }), Value(0.4), TX(119), Value(0.5)}; invoke(t125346, NM(128), SITE(78838), t125347, uint32_t(4)); }); });
(void)({ const Value t125349 = P15_58493; ({ const Value t125350[] = {({ const Value t125351[] = {TX(8813)}; call(G.shut_739, undefined, t125351, uint32_t(1)); }), Value(104.0), Value(118.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t125349, NM(135), SITE(78839), t125350, uint32_t(4)); }); });
Value u_58502 = ({ const Value t125352[] = {TX(8814)}; call(G.half_737, undefined, t125352, uint32_t(1)); });
(void)({ const Value t125353 = P15_58493; ({ const Value t125354[] = {u_58502, TX(116)}; invoke(t125353, NM(116), SITE(78840), t125354, uint32_t(2)); }); });
(void)({ const Value t125355 = P15_58493; ({ const Value t125356[] = {u_58502, Value(27.0), Value(80.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(60.0)})}), listed({Value(0.34), listed({Value(96.0), Value(102.0), Value(104.0)})}), listed({Value(0.46), listed({Value(60.0), Value(70.0), Value(76.0)})}), listed({Value(0.5), listed({Value(150.0), Value(164.0), Value(174.0)})}), listed({Value(0.85), listed({Value(204.0), Value(214.0), Value(220.0)})}), listed({Value(1.0), TX(92)})})}; invoke(t125355, NM(127), SITE(78841), t125356, uint32_t(4)); }); });
(void)({ const Value t125357 = P15_58493; ({ const Value t125358[] = {u_58502, Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.08), TX(70), Value(0.0)}), listed({Value(0.92), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t125357, NM(131), SITE(78842), t125358, uint32_t(4)); }); });
(void)({ const Value t125359 = P15_58493; ({ const Value t125360[] = {u_58502, Value(0.7), TX(70), Value(0.65)}; invoke(t125359, NM(117), SITE(78843), t125360, uint32_t(4)); }); });
(void)({ const Value t125361 = P15_58493; ({ const Value t125362[] = {({ const Value t125363[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box4_742, undefined, t125363, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t125361, NM(129), SITE(78844), t125362, uint32_t(2)); }); });
(void)({ const Value t125364 = P15_58493; ({ const Value t125365[] = {({ const Value t125366[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box4_742, undefined, t125366, uint32_t(5)); }), Value(0.5), TX(128), Value(0.8)}; invoke(t125364, NM(128), SITE(78845), t125365, uint32_t(4)); }); });
for (Walk t125367(listed({listed({Value(20.0), Value(57.0)}), listed({Value(20.0), Value(45.0)}), listed({Value(98.0), Value(57.0)}), listed({Value(98.0), Value(45.0)})})); t125367.next();) { const Value t125368 = listOf(t125367.now()); Value x_58512 = element(t125368, 0.0); Value y_58513 = element(t125368, 1.0);
(void)({ const Value t125369 = P15_58493; ({ const Value t125370[] = {({ const Value t125371[] = {x_58512, y_58513, Value(1.0)}; call(G.ov4_741, undefined, t125371, uint32_t(3)); }), listed({Value(96.0), Value(103.0), Value(108.0)})}; invoke(t125369, NM(129), SITE(78846), t125370, uint32_t(2)); }); });
}
(void)({ const Value t125372 = P15_58493; ({ const Value t125373[] = {Value(0.0), Value(53.0), Value(30.0), Value(15.0)}; invoke(t125372, NM(136), SITE(78847), t125373, uint32_t(4)); }); });
return undefined;
}
// draw 32467
Value w9032(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59916 = c[0]; 
(void)({ const Value t133764 = P15_59916; ({ const Value t133765[] = {({ const Value t133766[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t133766, uint32_t(3)); }), Value(3.1), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t133764, NM(117), SITE(82128), t133765, uint32_t(4)); }); });
(void)({ const Value t133767 = P15_59916; ({ const Value t133768[] = {({ const Value t133769[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_805, undefined, t133769, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.5)}; invoke(t133767, NM(117), SITE(82129), t133768, uint32_t(4)); }); });
(void)({ const Value t133770 = P15_59916; ({ const Value t133771[] = {({ const Value t133772[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_805, undefined, t133772, uint32_t(3)); }), Value(0.22), listed({Value(52.0), Value(66.0), Value(150.0)}), Value(0.8)}; invoke(t133770, NM(117), SITE(82130), t133771, uint32_t(4)); }); });
Value H7_59917 = TX(10458);
(void)({ const Value t133773 = P15_59916; ({ const Value t133774[] = {H7_59917, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t133773, NM(116), SITE(82131), t133774, uint32_t(2)); }); });
(void)({ const Value t133775 = P15_59916; ({ const Value t133776[] = {H7_59917, Value((-17.0)), Value(6.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.5)})})}; invoke(t133775, NM(127), SITE(82132), t133776, uint32_t(4)); }); });
(void)({ const Value t133777 = P15_59916; ({ const Value t133778[] = {H7_59917, Value(0.35), TX(70), Value(0.8)}; invoke(t133777, NM(117), SITE(82133), t133778, uint32_t(4)); }); });
for (Walk t133779(listed({Value((-1.0)), Value(1.0)})); t133779.next();) { Value s2_59918 = t133779.now();
{
(void)({ const Value t133780 = P15_59916; ({ const Value t133781[] = {glue({TX(89), Value((num(s2_59918) * 9.0)), TX(10459), Value((num(s2_59918) * 9.6)), TX(484), Value((num(s2_59918) * 10.0)), TX(10460), Value((num(s2_59918) * 9.4)), TX(10461)}), Value(0.3), TX(70), Value(0.7)}; invoke(t133780, NM(117), SITE(82134), t133781, uint32_t(4)); }); });
}
}
(void)({ const Value t133782 = P15_59916; ({ const Value t133783[] = {({ const Value t133784[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_805, undefined, t133784, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t133782, NM(116), SITE(82135), t133783, uint32_t(2)); }); });
(void)({ const Value t133785 = P15_59916; ({ const Value t133786[] = {({ const Value t133787[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_805, undefined, t133787, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t133785, NM(127), SITE(82136), t133786, uint32_t(4)); }); });
{ double i_59919 = 0.0;
for (; (i_59919 < 6.0); (i_59919 = (i_59919 + 1.0))) {
{
double a2_59920 = (((i_59919 * M_PI) / 3.0) + 0.5);
(void)({ const Value t133789 = P15_59916; ({ const Value t133790[] = {({ const Value t133791[] = {Value((3.7 * std::cos(a2_59920))), Value((3.7 * std::sin(a2_59920))), Value(0.42)}; call(G.ell_805, undefined, t133791, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t133789, NM(116), SITE(82137), t133790, uint32_t(2)); }); });
}
} }
(void)({ const Value t133792 = P15_59916; ({ const Value t133793[] = {({ const Value t133794[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_805, undefined, t133794, uint32_t(3)); }), TX(70)}; invoke(t133792, NM(116), SITE(82138), t133793, uint32_t(2)); }); });
(void)({ const Value t133795 = P15_59916; ({ const Value t133796[] = {({ const Value t133797[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_805, undefined, t133797, uint32_t(3)); }), Value(0.3), TX(152), Value(0.7)}; invoke(t133795, NM(117), SITE(82139), t133796, uint32_t(4)); }); });
(void)({ const Value t133798 = P15_59916; ({ const Value t133799[] = {({ const Value t133800[] = {Value((-0.1)), Value((-7.8)), Value(5.0), Value(1.0), Value(0.2)}; call(G.box5_806, undefined, t133800, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.7)}; invoke(t133798, NM(116), SITE(82140), t133799, uint32_t(3)); }); });
return undefined;
}
// draw 33122
Value w9052(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60108 = c[0]; 
for (Walk t134892(listed({Value((-1.0)), Value(1.0)})); t134892.next();) { Value s2_60111 = t134892.now();
{
Value d_60112 = glue({TX(89), Value((num(s2_60111) * 9.6)), TX(10661), Value((num(s2_60111) * 13.4)), TX(10662), Value((num(s2_60111) * 14.4)), TX(10663), Value((num(s2_60111) * 11.6)), TX(10664)});
(void)({ const Value t134893 = P15_60108; ({ const Value t134894[] = {d_60112, listed({Value(186.0), Value(189.0), Value(188.0)})}; invoke(t134893, NM(116), SITE(82573), t134894, uint32_t(2)); }); });
(void)({ const Value t134895 = P15_60108; ({ const Value t134896[] = {d_60112, Value(0.3), TX(123), Value(0.8)}; invoke(t134895, NM(117), SITE(82574), t134896, uint32_t(4)); }); });
}
}
Value R6_60109 = TX(10665);
(void)({ const Value t134897 = P15_60108; ({ const Value t134898[] = {R6_60109, Value(2.8), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0)}; invoke(t134897, NM(117), SITE(82575), t134898, uint32_t(4)); }); });
{
Value c2_60113 = get(P15_60108, NM(186), SITE(82576));
(void)({ const Value t134899 = c2_60113; invoke(t134899, NM(35), SITE(82577), nullptr, uint32_t(0)); });
(void)({ Value t134901; t134901 = ({ const Value t134902 = c2_60113; const Value t134903 = get(t134902, NM(445), SITE(82578)); if (t134903.none()) goto L134900; ({ const Value t134904[] = {listed({Value(0.55), Value(0.55)})}; call(t134903, t134902, t134904, uint32_t(1)); }); }); L134900: t134901; });
(void)({ const Value t134905 = P15_60108; ({ const Value t134906[] = {R6_60109, Value(2.2), listed({Value(82.0), Value(86.0), Value(88.0)}), Value(0.5)}; invoke(t134905, NM(117), SITE(82579), t134906, uint32_t(4)); }); });
(void)({ const Value t134907 = c2_60113; invoke(t134907, NM(40), SITE(82580), nullptr, uint32_t(0)); });
}
(void)({ const Value t134908 = P15_60108; ({ const Value t134909[] = {TX(10666), Value(0.5), TX(92), Value(0.5)}; invoke(t134908, NM(117), SITE(82581), t134909, uint32_t(4)); }); });
for (Walk t134910(listed({Value((-1.0)), Value(1.0)})); t134910.next();) { Value s2_60114 = t134910.now();
{
Value G22_60116 = glue({TX(89), f9053(listed({listed({Value(11.0), Value(11.0)})}), s2_60114), TX(124), f9053(listed({listed({Value(14.4), Value(9.4)}), listed({Value(18.2), Value(4.0)}), listed({Value(18.5), Value(0.0)})}), s2_60114), TX(124), f9053(listed({listed({Value(18.4), Value((-4.0))}), listed({Value(17.4), Value((-7.0))}), listed({Value(16.0), Value((-8.4))})}), s2_60114), TX(69), f9053(listed({listed({Value(12.6), Value((-7.4))})}), s2_60114), TX(124), f9053(listed({listed({Value(11.0), Value((-7.6))}), listed({Value(9.0), Value((-8.4))}), listed({Value(8.0), Value((-7.6))})}), s2_60114), TX(124), f9053(listed({listed({Value(8.4), Value((-4.6))}), listed({Value(11.4), Value((-4.0))}), listed({Value(13.4), Value(0.0)})}), s2_60114), TX(124), f9053(listed({listed({Value(14.0), Value(3.0)}), listed({Value(11.0), Value(6.0)}), listed({Value(9.4), Value(8.6)})}), s2_60114), TX(91)});
(void)({ const Value t134911 = P15_60108; ({ const Value t134912[] = {G22_60116, listed({Value(142.0), Value(24.0), Value(32.0)})}; invoke(t134911, NM(116), SITE(82582), t134912, uint32_t(2)); }); });
(void)({ const Value t134913 = P15_60108; ({ const Value t134914[] = {G22_60116, Value(({ double t134915 = (num(s2_60114) * 8.0); Jmin(t134915, (num(s2_60114) * 18.5)); })), Value(({ double t134916 = (num(s2_60114) * 8.0); Jmax(t134916, (num(s2_60114) * 18.5)); })), (less(s2_60114, Value(0.0), 1) ? listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(92), Value(0.08)}), listed({Value(1.0), TX(70), Value(0.4)})}) : listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.4), TX(92), Value(0.08)}), listed({Value(1.0), TX(70), Value(0.3)})}))}; invoke(t134913, NM(131), SITE(82583), t134914, uint32_t(4)); }); });
(void)({ const Value t134917 = P15_60108; ({ const Value t134918[] = {G22_60116, Value(0.3), TX(70), Value(0.7)}; invoke(t134917, NM(117), SITE(82584), t134918, uint32_t(4)); }); });
}
}
Value F6_60110 = TX(10667);
(void)({ const Value t134919 = P15_60108; ({ const Value t134920[] = {F6_60110, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(96.0), Value(93.0), Value(88.0)})}), listed({Value(0.5), listed({Value(178.0), Value(174.0), Value(166.0)})}), listed({Value(1.0), listed({Value(136.0), Value(133.0), Value(127.0)})})})}; invoke(t134919, NM(127), SITE(82585), t134920, uint32_t(4)); }); });
(void)({ const Value t134921 = P15_60108; ({ const Value t134922[] = {F6_60110, Value(0.3), TX(123), Value(0.7)}; invoke(t134921, NM(117), SITE(82586), t134922, uint32_t(4)); }); });
(void)({ const Value t134923 = P15_60108; ({ const Value t134924[] = {({ const Value t134925[] = {Value(0.0), Value((-13.4)), Value(3.4), Value(1.0), Value(0.2)}; call(G.box5_806, undefined, t134925, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(58.0)})}; invoke(t134923, NM(116), SITE(82587), t134924, uint32_t(2)); }); });
(void)({ const Value t134926 = P15_60108; ({ const Value t134927[] = {({ const Value t134928[] = {Value(0.0), Value((-2.0)), Value(6.9)}; call(G.ell_805, undefined, t134928, uint32_t(3)); }), TX(70)}; invoke(t134926, NM(116), SITE(82588), t134927, uint32_t(2)); }); });
(void)({ const Value t134929 = P15_60108; ({ const Value t134930[] = {({ const Value t134931[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_805, undefined, t134931, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t134929, NM(116), SITE(82589), t134930, uint32_t(2)); }); });
(void)({ const Value t134932 = P15_60108; ({ const Value t134933[] = {({ const Value t134934[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_805, undefined, t134934, uint32_t(3)); }), Value((-9.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.45)})})}; invoke(t134932, NM(127), SITE(82590), t134933, uint32_t(4)); }); });
(void)({ const Value t134935 = P15_60108; ({ const Value t134936[] = {({ const Value t134937[] = {Value(0.0), Value((-2.0)), Value(2.6), Value(1.8)}; call(G.ell_805, undefined, t134937, uint32_t(4)); }), TX(116)}; invoke(t134935, NM(116), SITE(82591), t134936, uint32_t(2)); }); });
(void)({ const Value t134938 = P15_60108; ({ const Value t134939[] = {({ const Value t134940[] = {Value(0.0), Value((-2.0)), Value(2.1), Value(1.35)}; call(G.ell_805, undefined, t134940, uint32_t(4)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t134938, NM(116), SITE(82592), t134939, uint32_t(2)); }); });
for (Walk t134941(listed({Value((-8.9)), Value(8.9)})); t134941.next();) { Value x_60120 = t134941.now();
{
(void)({ const Value t134942 = P15_60108; ({ const Value t134943[] = {({ const Value t134944[] = {x_60120, Value(0.9), Value(1.45)}; call(G.ell_805, undefined, t134944, uint32_t(3)); }), TX(70)}; invoke(t134942, NM(116), SITE(82593), t134943, uint32_t(2)); }); });
(void)({ const Value t134945 = P15_60108; ({ const Value t134946[] = {({ const Value t134947[] = {x_60120, Value(0.9), Value(1.45)}; call(G.ell_805, undefined, t134947, uint32_t(3)); }), Value(0.25), TX(152), Value(0.7)}; invoke(t134945, NM(117), SITE(82594), t134946, uint32_t(4)); }); });
}
}
return undefined;
}
// function 33536
Value w9067(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60190 = c.fn->held_()[0];   
(void)({ const Value t135722[] = {P15_60190, G.T55r_898, Value(162.5), Value(40.0), Value(133.5), Value(92.0)}; call(G.paint_744, undefined, t135722, uint32_t(6)); });
(void)({ const Value t135723[] = {P15_60190, ({ const Value t135724[] = {TX(10817)}; call(G.half_737, undefined, t135724, uint32_t(1)); }), ({ const Value t135725[] = {TX(10818)}; call(G.half_737, undefined, t135725, uint32_t(1)); }), Value(93.0), Value(124.0)}; call(G.pane2_746, undefined, t135723, uint32_t(5)); });
for (Walk t135726(listed({Value(99.0), Value(105.0), Value(111.0), Value(117.0)})); t135726.next();) { Value y_60192 = t135726.now();
(void)({ const Value t135727 = P15_60190; ({ const Value t135728[] = {({ const Value t135729[] = {glue({TX(8485), add(y_60192, Value(0.4)), TX(67), Value((56.0 - ((num(y_60192) - 95.0) * 0.44))), TX(1), y_60192})}; call(G.arch_738, undefined, t135729, uint32_t(1)); }), Value(0.2), TX(129), Value(0.3)}; invoke(t135727, NM(117), SITE(82857), t135728, uint32_t(4)); }); });
}
(void)({ const Value t135730 = P15_60190; ({ const Value t135731[] = {({ const Value t135732[] = {TX(10819)}; call(G.half_737, undefined, t135732, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t135730, NM(117), SITE(82858), t135731, uint32_t(4)); }); });
(void)({ const Value t135733 = P15_60190; ({ const Value t135734[] = {({ const Value t135735[] = {TX(10820)}; call(G.run2_740, undefined, t135735, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t135733, NM(117), SITE(82859), t135734, uint32_t(4)); }); });
(void)({ const Value t135736 = P15_60190; ({ const Value t135737[] = {({ const Value t135738[] = {Value(4.0), Value(92.4), Value(1.6), Value(1.2)}; call(G.ov4_741, undefined, t135738, uint32_t(4)); }), TX(70)}; invoke(t135736, NM(116), SITE(82860), t135737, uint32_t(2)); }); });
(void)({ const Value t135739 = P15_60190; ({ const Value t135740[] = {({ const Value t135741[] = {TX(10821)}; call(G.half_737, undefined, t135741, uint32_t(1)); }), Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.26)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t135739, NM(127), SITE(82861), t135740, uint32_t(4)); }); });
(void)({ const Value t135742 = P15_60190; ({ const Value t135743[] = {({ const Value t135744[] = {TX(10822)}; call(G.half_737, undefined, t135744, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(281), Value(0.26)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t135742, NM(127), SITE(82862), t135743, uint32_t(4)); }); });
(void)({ const Value t135745 = P15_60190; ({ const Value t135746[] = {({ const Value t135747[] = {Value(0.0), Value(86.8), Value(1.3)}; call(G.ov4_741, undefined, t135747, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t135745, NM(116), SITE(82863), t135746, uint32_t(3)); }); });
(void)({ const Value t135748 = P15_60190; ({ const Value t135749[] = {({ const Value t135750[] = {TX(10823)}; call(G.run2_740, undefined, t135750, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t135748, NM(128), SITE(82864), t135749, uint32_t(4)); }); });
return undefined;
}
// function 34433
Value w9102(const Call& c) { (void)c;     Value v_60385 = c[0]; 
return Value(Jmin(255.0, num(add(v_60385, Value(60.0)))));
}
// rear 34660
Value w9115(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60445 = c[0]; 
(void)({ const Value t137863 = P15_60445; ({ const Value t137864[] = {({ const Value t137865[] = {TX(11201)}; call(G.half_737, undefined, t137865, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t137863, NM(116), SITE(83598), t137864, uint32_t(2)); }); });
(void)({ const Value t137866 = P15_60445; ({ const Value t137867[] = {Value(78.0), Value(37.0), Value(35.5)}; invoke(t137866, NM(150), SITE(83599), t137867, uint32_t(3)); }); });
for (Walk t137868(listed({Value(1.0), Value((-1.0))})); t137868.next();) { Value s2_60450 = t137868.now();
{
Value d_60451 = ({ const Value t137869[] = {glue({Value((num(s2_60450) * 17.0)), TX(11202), Value((num(s2_60450) * 21.0)), TX(11203), Value((num(s2_60450) * 57.0)), TX(11126), Value((num(s2_60450) * 59.0)), TX(11204)})}; call(G.shut_739, undefined, t137869, uint32_t(1)); });
(void)({ const Value t137870 = P15_60445; ({ const Value t137871[] = {d_60451, Value(9.0), Value(38.0), listed({listed({Value(0.0), listed({Value(8.0), Value(9.0), Value(10.0)})}), listed({Value(0.7), listed({Value(31.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(15.0), Value(16.0), Value(18.0)})})})}; invoke(t137870, NM(127), SITE(83600), t137871, uint32_t(4)); }); });
}
}
(void)({ const Value t137872 = P15_60445; ({ const Value t137873[] = {TX(11205), Value(0.9), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.9)}; invoke(t137872, NM(128), SITE(83601), t137873, uint32_t(4)); }); });
Value G22_60446 = ({ const Value t137874[] = {TX(11206)}; call(G.half_737, undefined, t137874, uint32_t(1)); });
(void)({ const Value t137875 = P15_60445; ({ const Value t137876[] = {G22_60446, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t137875, NM(116), SITE(83602), t137876, uint32_t(2)); }); });
(void)({ const Value t137877 = P15_60445; ({ const Value t137878[] = {G22_60446, Value(14.0), Value(49.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.6), TX(70), Value(0.12)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t137877, NM(127), SITE(83603), t137878, uint32_t(4)); }); });
(void)({ const Value t137879 = P15_60445; ({ const Value t137880[] = {G22_60446, Value(0.5), TX(70), Value(0.8)}; invoke(t137879, NM(117), SITE(83604), t137880, uint32_t(4)); }); });
(void)({ const Value t137881 = P15_60445; ({ const Value t137882[] = {({ const Value t137883[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box4_742, undefined, t137883, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t137881, NM(116), SITE(83605), t137882, uint32_t(2)); }); });
(void)({ const Value t137884 = P15_60445; ({ const Value t137885[] = {({ const Value t137886[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box4_742, undefined, t137886, uint32_t(5)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t137884, NM(117), SITE(83606), t137885, uint32_t(4)); }); });
for (Walk t137887(listed({Value((-6.8)), Value(6.8)})); t137887.next();) { Value x_60452 = t137887.now();
for (Walk t137888(listed({Value(26.4), Value(34.6)})); t137888.next();) { Value y_60453 = t137888.now();
(void)({ const Value t137889 = P15_60445; ({ const Value t137890[] = {({ const Value t137891[] = {x_60452, y_60453, Value(0.8)}; call(G.ov4_741, undefined, t137891, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t137889, NM(116), SITE(83607), t137890, uint32_t(2)); }); });
}
}
(void)({ const Value t137892 = P15_60445; ({ const Value t137893[] = {TX(11207), Value(2.4), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.95)}; invoke(t137892, NM(128), SITE(83608), t137893, uint32_t(4)); }); });
(void)({ const Value t137894 = P15_60445; ({ const Value t137895[] = {TX(11208), Value(0.5), TX(92), Value(0.3)}; invoke(t137894, NM(128), SITE(83609), t137895, uint32_t(4)); }); });
(void)({ const Value t137896 = P15_60445; ({ const Value t137897[] = {TX(11209), Value(1.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(1.0)}; invoke(t137896, NM(128), SITE(83610), t137897, uint32_t(4)); }); });
Value C7_60447 = ({ const Value t137898[] = {TX(11210)}; call(G.shut_739, undefined, t137898, uint32_t(1)); });
(void)({ const Value t137899 = P15_60445; ({ const Value t137900[] = {C7_60447, TX(120)}; invoke(t137899, NM(129), SITE(83611), t137900, uint32_t(2)); }); });
(void)({ const Value t137901 = P15_60445; ({ const Value t137902[] = {C7_60447, Value(30.0), Value(64.0), listed({listed({Value(0.0), TX(1971), Value(0.55)}), listed({Value(0.4), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.08)})})}; invoke(t137901, NM(135), SITE(83612), t137902, uint32_t(4)); }); });
(void)({ const Value t137903 = P15_60445; ({ const Value t137904[] = {({ const Value t137905[] = {TX(11211)}; call(G.run2_740, undefined, t137905, uint32_t(1)); }), Value(0.55), TX(123), Value(0.8)}; invoke(t137903, NM(128), SITE(83613), t137904, uint32_t(4)); }); });
Value D11_60448 = ({ const Value t137906[] = {TX(11212)}; call(G.half_737, undefined, t137906, uint32_t(1)); });
(void)({ const Value t137907 = P15_60445; ({ const Value t137908[] = {D11_60448, TX(120)}; invoke(t137907, NM(116), SITE(83614), t137908, uint32_t(2)); }); });
(void)({ const Value t137909 = P15_60445; ({ const Value t137910[] = {D11_60448, Value(60.0), Value(105.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.12), TX(281), Value(0.1)}), listed({Value(0.34), TX(113), Value(0.14)}), listed({Value(0.42), TX(281), Value(0.12)}), listed({Value(0.7), TX(113), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.34)})})}; invoke(t137909, NM(127), SITE(83615), t137910, uint32_t(4)); }); });
(void)({ const Value t137911 = P15_60445; ({ const Value t137912[] = {D11_60448, Value((-96.0)), Value(96.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.1), TX(92), Value(0.1)}), listed({Value(0.2), TX(70), Value(0.12)}), listed({Value(0.3), TX(70), Value(0.16)}), listed({Value(0.42), TX(92), Value(0.08)}), listed({Value(0.5), TX(92), Value(0.14)}), listed({Value(0.58), TX(92), Value(0.08)}), listed({Value(0.7), TX(70), Value(0.16)}), listed({Value(0.8), TX(70), Value(0.12)}), listed({Value(0.9), TX(92), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t137911, NM(131), SITE(83616), t137912, uint32_t(4)); }); });
(void)({ const Value t137913 = P15_60445; ({ const Value t137914[] = {({ const Value t137915[] = {TX(11213)}; call(G.run2_740, undefined, t137915, uint32_t(1)); }), Value(0.4), TX(70), Value(0.4)}; invoke(t137913, NM(117), SITE(83617), t137914, uint32_t(4)); }); });
(void)({ const Value t137916 = P15_60445; ({ const Value t137917[] = {({ const Value t137918[] = {TX(11214)}; call(G.run2_740, undefined, t137918, uint32_t(1)); }), Value(0.4), TX(70), Value(0.4)}; invoke(t137916, NM(117), SITE(83618), t137917, uint32_t(4)); }); });
Value L5_60449 = ({ const Value t137919[] = {TX(11215)}; call(G.half_737, undefined, t137919, uint32_t(1)); });
(void)({ const Value t137920 = P15_60445; ({ const Value t137921[] = {L5_60449, TX(120)}; invoke(t137920, NM(116), SITE(83619), t137921, uint32_t(2)); }); });
(void)({ const Value t137922 = P15_60445; ({ const Value t137923[] = {L5_60449, Value(57.0), Value(63.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.5), TX(70), Value(0.15)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t137922, NM(127), SITE(83620), t137923, uint32_t(4)); }); });
(void)({ const Value t137924 = P15_60445; ({ const Value t137925[] = {({ const Value t137926[] = {TX(11216)}; call(G.run2_740, undefined, t137926, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t137924, NM(117), SITE(83621), t137925, uint32_t(4)); }); });
(void)({ const Value t137927 = P15_60445; ({ const Value t137928[] = {({ const Value t137929[] = {Value(83.4), Value(51.6), Value(8.6)}; call(G.ov4_741, undefined, t137929, uint32_t(3)); }), listed({Value(18.0), Value(19.0), Value(21.0)})}; invoke(t137927, NM(129), SITE(83622), t137928, uint32_t(2)); }); });
(void)({ const Value t137930 = P15_60445; ({ const Value t137931[] = {TX(60), ({ const Value t137932[] = {Value(83.4), Value(51.6), Value(7.4)}; call(G.ov4_741, undefined, t137932, uint32_t(3)); }), listed({Value(158.0), Value(18.0), Value(22.0)})}; invoke(t137930, NM(133), SITE(83623), t137931, uint32_t(3)); }); });
(void)({ const Value t137933 = P15_60445; ({ const Value t137934[] = {TX(143), ({ const Value t137935[] = {Value(83.4), Value(51.6), Value(2.6)}; call(G.ov4_741, undefined, t137935, uint32_t(3)); }), listed({Value(176.0), Value(62.0), Value(28.0)})}; invoke(t137933, NM(133), SITE(83624), t137934, uint32_t(3)); }); });
(void)({ const Value t137936 = P15_60445; ({ const Value t137937[] = {({ const Value t137938[] = {Value(83.4), Value(51.6), Value(5.0)}; call(G.ov4_741, undefined, t137938, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(8.0), Value(12.0)}), Value(0.8)}; invoke(t137936, NM(128), SITE(83625), t137937, uint32_t(4)); }); });
(void)({ const Value t137939 = P15_60445; ({ const Value t137940[] = {({ const Value t137941[] = {Value(83.4), Value(51.6), Value(7.4)}; call(G.ov4_741, undefined, t137941, uint32_t(3)); }), Value(44.0), Value(59.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t137939, NM(135), SITE(83626), t137940, uint32_t(4)); }); });
(void)({ const Value t137942 = P15_60445; ({ const Value t137943[] = {({ const Value t137944[] = {Value((-3.4)), Value(47.0), Value(6.8), Value(6.0), Value(0.8)}; call(G.box4_742, undefined, t137944, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t137942, NM(116), SITE(83627), t137943, uint32_t(2)); }); });
(void)({ const Value t137945 = P15_60445; ({ const Value t137946[] = {TX(1798), ({ const Value t137947[] = {Value((-2.6)), Value(47.8), Value(5.2), Value(4.4), Value(0.6)}; call(G.box4_742, undefined, t137947, uint32_t(5)); }), listed({Value(168.0), Value(22.0), Value(26.0)})}; invoke(t137945, NM(133), SITE(83628), t137946, uint32_t(3)); }); });
if (!truthy(get(get(P15_60445, NM(171), SITE(83629)), NM(1185), SITE(83630)))) {
{
(void)({ const Value t137948 = P15_60445; ({ const Value t137949[] = {TX(11217), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t137948, NM(116), SITE(83631), t137949, uint32_t(2)); }); });
Value W9_60454 = TX(11218);
(void)({ const Value t137950 = P15_60445; ({ const Value t137951[] = {W9_60454, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t137950, NM(116), SITE(83632), t137951, uint32_t(2)); }); });
(void)({ const Value t137952 = P15_60445; ({ const Value t137953[] = {W9_60454, Value(84.6), Value(97.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(92), Value(0.04)}), listed({Value(0.9), TX(92), Value(0.12)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t137952, NM(127), SITE(83633), t137953, uint32_t(4)); }); });
(void)({ const Value t137954 = P15_60445; ({ const Value t137955[] = {TX(11219), Value(0.5), TX(70), Value(0.8)}; invoke(t137954, NM(117), SITE(83634), t137955, uint32_t(4)); }); });
(void)({ const Value t137956 = P15_60445; ({ const Value t137957[] = {TX(11220), TX(120)}; invoke(t137956, NM(129), SITE(83635), t137957, uint32_t(2)); }); });
}
}
return undefined;
}
// raise 35076
Value w9132(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60593 = c[0]; Value d_60594 = c[1]; Value y02_60595 = c[2]; Value y12_60596 = c[3]; Value t138634 = c[4]; if (t138634.undef()) t138634 = Value(0.1); Value a2_60597 = t138634; 
if (truthy(get(get(P15_60593, NM(171), SITE(83879)), NM(655), SITE(83880)))) {
{
if (equal(({ Value t138636; t138636 = ({ const Value t138637 = G.lane_936; if (t138637.none()) goto L138635; get(t138637, NM(550), SITE(83881)); }); L138635: t138636; }), d_60594)) {
(void)({ const Value t138638[] = {P15_60593, get(G.lane_936, NM(321), SITE(83882)), get(G.lane_936, NM(322), SITE(83883)), get(G.lane_936, NM(368), SITE(83884)), get(G.lane_936, NM(369), SITE(83885)), Value((0.4 + (num(a2_60597) * 14.0))), Value(17.0), made(SHAPE(1473), {get(G.lane_936, NM(1965), SITE(83886))})}; call(G.swell_923, undefined, t138638, uint32_t(8)); });
}
return undefined;
}
}
(void)({ const Value t138639 = P15_60593; ({ const Value t138640[] = {d_60594, y02_60595, y12_60596, (truthy(({ const Value t138641[] = {P15_60593}; call(G.pale_927, undefined, t138641, uint32_t(1)); })) ? listed({listed({Value(0.0), TX(92), Value((num(a2_60597) * 2.4))}), listed({Value(1.0), TX(92), a2_60597})}) : listed({listed({Value(0.0), TX(92), a2_60597}), listed({Value(1.0), TX(92), Value((num(a2_60597) * 0.5))})}))}; invoke(t138639, NM(127), SITE(83887), t138640, uint32_t(4)); }); });
return undefined;
}
// at19 35623
Value f9214(double i_61021, Value shut3_61015, Value a2_61014, Value n3_61016) { 
return (truthy(shut3_61015) ? element(a2_61014, Jmod(num(add(Value(i_61021), n3_61016)), num(n3_61016))) : element(a2_61014, Jmax(0.0, Jmin((num(n3_61016) - 1.0), i_61021))));
}
// f 35675
Value w9226(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61070 = c[0]; Value col_61071 = c[1]; Value t139655 = c[2]; if (t139655.undef()) t139655 = Value(1.0); Value a2_61072 = t139655; Value t139656 = c[3]; if (t139656.undef()) t139656 = Value(0.0); Value o_61073 = t139656; 
(void)({ const Value t139657 = get(self, NM(876), SITE(84075)); ({ const Value t139658[] = {({ const Value t139659 = self; ({ const Value t139660[] = {t_61070, Value(true), o_61073}; invoke(t139659, NM(550), SITE(84076), t139660, uint32_t(3)); }); }), col_61071, a2_61072}; invoke(t139657, NM(116), SITE(84077), t139658, uint32_t(3)); }); });
return undefined;
}
// before 36748
Value w9318(const Call& c) { (void)c;     Value D11_61447 = c[0]; Value P15_61448 = c[1]; Value isFar_61449 = c[2]; 
Value p_61450 = (truthy(isFar_61449) ? listed({listed({Value(78.0), Value((-6.0))}), listed({Value(104.0), Value((-7.0))})}) : listed({listed({Value(56.0), Value((-5.0))}), listed({Value(100.0), Value((-10.0))})}));
(void)({ const Value t141150 = P15_61448; ({ const Value t141151[] = {({ const Value t141152 = D11_61447; ({ const Value t141153[] = {p_61450, Value(false)}; invoke(t141152, NM(124), SITE(84825), t141153, uint32_t(2)); }); }), Value(1.7), TX(281), Value(1.0)}; invoke(t141150, NM(117), SITE(84826), t141151, uint32_t(4)); }); });
(void)({ const Value t141154 = P15_61448; ({ const Value t141155[] = {({ const Value t141156 = D11_61447; ({ const Value t141157[] = {({ const Value t141158 = p_61450; ({ const Value t141159[] = {Value(function(w9319, "", 1, {}, 2))}; invoke(t141158, NM(16), SITE(84827), t141159, uint32_t(1)); }); }), Value(false)}; invoke(t141156, NM(124), SITE(84828), t141157, uint32_t(2)); }); }), Value(0.5), TX(70), Value(0.9)}; invoke(t141154, NM(117), SITE(84829), t141155, uint32_t(4)); }); });
if (!truthy(isFar_61449)) {
{
(void)({ const Value t141160 = P15_61448; ({ const Value t141161[] = {({ const Value t141162 = D11_61447; ({ const Value t141163[] = {TX(11494)}; invoke(t141162, NM(124), SITE(84830), t141163, uint32_t(1)); }); }), TX(70)}; invoke(t141160, NM(116), SITE(84831), t141161, uint32_t(2)); }); });
}
}
return undefined;
}
// door 36907
Value w9327(const Call& c) { (void)c;     Value D11_61473 = c[0]; 
(void)({ const Value t141325 = D11_61473; ({ const Value t141326[] = {TX(11344), Value(0.4), TX(70), Value(0.7)}; invoke(t141325, NM(117), SITE(84907), t141326, uint32_t(4)); }); });
Value I2_61474 = TX(11523);
(void)({ const Value t141327 = D11_61473; ({ const Value t141328[] = {I2_61474, listed({Value(70.0), Value(73.0), Value(74.0)})}; invoke(t141327, NM(116), SITE(84908), t141328, uint32_t(2)); }); });
(void)({ const Value t141329 = D11_61473; ({ const Value t141330[] = {I2_61474, listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t141329, NM(127), SITE(84909), t141330, uint32_t(2)); }); });
(void)({ const Value t141331 = D11_61473; ({ const Value t141332[] = {I2_61474, Value(0.35), TX(70), Value(0.6)}; invoke(t141331, NM(48), SITE(84910), t141332, uint32_t(4)); }); });
(void)({ const Value t141333 = D11_61473; ({ const Value t141334[] = {({ const Value t141335 = D11_61473; ({ const Value t141336[] = {Value(13.0), Value(10.4), Value(21.6), Value(14.0), Value(0.8)}; invoke(t141335, NM(476), SITE(84911), t141336, uint32_t(5)); }); }), TX(70)}; invoke(t141333, NM(116), SITE(84912), t141334, uint32_t(2)); }); });
(void)({ const Value t141337 = D11_61473; ({ const Value t141338[] = {({ const Value t141339 = D11_61473; ({ const Value t141340[] = {Value(14.4), Value(11.4), Value(20.4), Value(13.0), Value(0.5)}; invoke(t141339, NM(476), SITE(84913), t141340, uint32_t(5)); }); }), TX(152), Value(1.0), Value(1.2)}; invoke(t141337, NM(116), SITE(84914), t141338, uint32_t(4)); }); });
(void)({ const Value t141341 = D11_61473; ({ const Value t141342[] = {TX(11524), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0), Value(5.4)}; invoke(t141341, NM(116), SITE(84915), t141342, uint32_t(4)); }); });
(void)({ const Value t141343 = D11_61473; ({ const Value t141344[] = {TX(11525), Value(0.55), listed({Value(112.0), Value(117.0), Value(120.0)}), Value(0.6), Value(5.4)}; invoke(t141343, NM(117), SITE(84916), t141344, uint32_t(5)); }); });
(void)({ const Value t141345 = D11_61473; ({ const Value t141346[] = {TX(11526), TX(70), Value(0.9), Value(5.6)}; invoke(t141345, NM(116), SITE(84917), t141346, uint32_t(4)); }); });
(void)({ const Value t141347 = D11_61473; ({ const Value t141348[] = {({ const Value t141349 = D11_61473; ({ const Value t141350[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t141349, NM(15), SITE(84918), t141350, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t141347, NM(116), SITE(84919), t141348, uint32_t(2)); }); });
(void)({ const Value t141351 = D11_61473; ({ const Value t141352[] = {({ const Value t141353 = D11_61473; ({ const Value t141354[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t141353, NM(15), SITE(84920), t141354, uint32_t(3)); }); }), Value(0.4), TX(129), Value(0.4)}; invoke(t141351, NM(48), SITE(84921), t141352, uint32_t(4)); }); });
{ double k_61475 = (-3.0);
for (; (k_61475 < 4.0); (k_61475 = (k_61475 + 1.0))) {
(void)({ const Value t141356 = D11_61473; ({ const Value t141357[] = {listed({listed({Value((6.0 - 4.4)), Value((33.0 + (k_61475 * 1.3)))}), listed({Value((6.0 + 4.4)), Value((33.0 + (k_61475 * 1.3)))})}), Value(0.3), TX(129), Value(0.35)}; invoke(t141356, NM(117), SITE(84922), t141357, uint32_t(4)); }); });
} }
return undefined;
}
// high 38656
Value w9471(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61971 = c[0]; 
return add(({ const Value t142543 = self; ({ const Value t142544[] = {get(get(self, NM(81), SITE(85644)), NM(876), SITE(85645)), X_61971}; invoke(t142543, NM(2910), SITE(85646), t142544, uint32_t(2)); }); }), Value(0.12));
}
// function 42476
Value w9812(const Call& c) { (void)c;     Value __63707 = c[0]; Value e_63708 = c[1]; 
return listed({listed({Value(({ double t146545 = ((-8.6) + (num(e_63708) * 0.76)); (t146545 + (0.14 * Jmod(num(e_63708), 3.0))); })), Value((truthy(double(i32(num(e_63708)) & i32(1.0))) ? 0.0 : 0.38))}), listed({Value(({ double t146546 = ((-8.55) + (num(e_63708) * 0.76)); (t146546 + (0.1 * Jmod(num(e_63708), 4.0))); })), Value((truthy(double(i32(num(e_63708)) & i32(1.0))) ? 0.38 : 0.75))})});
}
// sawmill 43206
Value w9886(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64077 = c[0]; Value i_64078 = c[1]; Value T6_64079 = c[2]; 
const Value t147444 = K2_64077; needObject(t147444); Value c2_64080 = get(t147444, NM(186), SITE(88948)); const Value t147445 = T6_64079; needObject(t147445); Value m3_64081 = get(t147445, NM(302), SITE(88949)); Value X_64082 = get(t147445, NM(477), SITE(88950)); Value y_64083 = get(t147445, NM(8), SITE(88951)); Value mat5_64084 = get(t147445, NM(559), SITE(88952));
(void)({ const Value t147446 = get(T6_64079, NM(49), SITE(88953)); set(c2_64080, NM(289), t147446, SITE(88954)); t147446; });
(void)({ const double t147447 = 0.8; set(c2_64080, NM(290), Value(t147447), SITE(88955)); t147447; });
(void)({ const Value t147448 = c2_64080; invoke(t147448, NM(119), SITE(88956), nullptr, uint32_t(0)); });
(void)({ const Value t147449 = c2_64080; ({ const Value t147450[] = {X_64082, Value((num(y_64083) - (5.0 * num(m3_64081)))), Value((24.0 * num(m3_64081))), Value((5.4 * num(m3_64081)))}; invoke(t147449, NM(120), SITE(88957), t147450, uint32_t(4)); }); });
(void)({ const Value t147452 = ({ const Value t147451[] = {listed({Value(124.0), Value(92.0), Value(64.0)})}; call(mat5_64084, undefined, t147451, uint32_t(1)); }); set(c2_64080, NM(27), t147452, SITE(88958)); t147452; });
(void)({ const Value t147453 = c2_64080; invoke(t147453, NM(204), SITE(88959), nullptr, uint32_t(0)); });
(void)({ const Value t147454 = c2_64080; invoke(t147454, NM(291), SITE(88960), nullptr, uint32_t(0)); });
(void)({ const Value t147455 = c2_64080; invoke(t147455, NM(119), SITE(88961), nullptr, uint32_t(0)); });
(void)({ const Value t147456 = c2_64080; ({ const Value t147457[] = {Value((num(X_64082) - num(m3_64081))), Value((num(y_64083) - (4.8 * num(m3_64081))))}; invoke(t147456, NM(326), SITE(88962), t147457, uint32_t(2)); }); });
(void)({ const Value t147458 = c2_64080; ({ const Value t147459[] = {add(X_64082, Value((2.0 * num(m3_64081)))), Value((num(y_64083) - (8.4 * num(m3_64081))))}; invoke(t147458, NM(276), SITE(88963), t147459, uint32_t(2)); }); });
(void)({ const Value t147460 = c2_64080; ({ const Value t147461[] = {add(X_64082, Value((22.0 * num(m3_64081)))), Value((num(y_64083) - (8.4 * num(m3_64081))))}; invoke(t147460, NM(276), SITE(88964), t147461, uint32_t(2)); }); });
(void)({ const Value t147462 = c2_64080; ({ const Value t147463[] = {add(X_64082, Value((25.0 * num(m3_64081)))), Value((num(y_64083) - (4.8 * num(m3_64081))))}; invoke(t147462, NM(276), SITE(88965), t147463, uint32_t(2)); }); });
(void)({ const Value t147464 = c2_64080; invoke(t147464, NM(277), SITE(88966), nullptr, uint32_t(0)); });
(void)({ const Value t147467 = (less(get(K2_64077, NM(613), SITE(88967)), Value(0.3), 1) ? ({ const Value t147465[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_64084, undefined, t147465, uint32_t(1)); }) : ({ const Value t147466[] = {listed({Value(116.0), Value(112.0), Value(108.0)})}; call(mat5_64084, undefined, t147466, uint32_t(1)); })); set(c2_64080, NM(27), t147467, SITE(88968)); t147467; });
(void)({ const Value t147468 = c2_64080; invoke(t147468, NM(204), SITE(88969), nullptr, uint32_t(0)); });
(void)({ const Value t147469 = c2_64080; invoke(t147469, NM(291), SITE(88970), nullptr, uint32_t(0)); });
(void)({ const Value t147471 = ({ const Value t147470[] = {listed({Value(44.0), Value(38.0), Value(34.0)})}; call(mat5_64084, undefined, t147470, uint32_t(1)); }); set(c2_64080, NM(27), t147471, SITE(88971)); t147471; });
(void)({ const Value t147472 = c2_64080; ({ const Value t147473[] = {add(X_64082, Value((3.0 * num(m3_64081)))), Value((num(y_64083) - (3.8 * num(m3_64081)))), Value((9.0 * num(m3_64081))), Value((4.0 * num(m3_64081)))}; invoke(t147472, NM(46), SITE(88972), t147473, uint32_t(4)); }); });
for (Walk t147474(listed({listed({Value(28.0), Value(6.0)}), listed({Value(42.0), Value(5.0)}), listed({Value((-14.0)), Value(5.0)})})); t147474.next();) { const Value t147475 = listOf(t147474.now()); Value a2_64085 = element(t147475, 0.0); Value n3_64086 = element(t147475, 1.0);
{ double b_64087 = 0.0;
for (; (b_64087 < 4.0); (b_64087 = (b_64087 + 1.0))) {
{ double e_64088 = 0.0;
for (; ({ double t147478 = e_64088; (t147478 < (num(n3_64086) - b_64087)); }); (e_64088 = (e_64088 + 1.0))) {
{
(void)({ const Value t147479 = c2_64080; invoke(t147479, NM(119), SITE(88973), nullptr, uint32_t(0)); });
(void)({ const Value t147480 = c2_64080; ({ const Value t147481[] = {add(X_64082, Value((num(add(a2_64085, Value((({ double t147482 = e_64088; (t147482 + (b_64087 / 2.0)); }) * 1.05)))) * num(m3_64081)))), Value((num(y_64083) - ((0.5 + (b_64087 * 0.9)) * num(m3_64081)))), Value((0.5 * num(m3_64081))), Value(0.0), Value(G.TAU12_1338)}; invoke(t147480, NM(275), SITE(88974), t147481, uint32_t(5)); }); });
(void)({ const Value t147485 = ({ const Value t147483[] = {(truthy(double(i32(({ double t147484 = e_64088; (t147484 + b_64087); })) & i32(1.0))) ? listed({Value(176.0), Value(132.0), Value(88.0)}) : listed({Value(156.0), Value(114.0), Value(76.0)}))}; call(mat5_64084, undefined, t147483, uint32_t(1)); }); set(c2_64080, NM(27), t147485, SITE(88975)); t147485; });
(void)({ const Value t147486 = c2_64080; invoke(t147486, NM(204), SITE(88976), nullptr, uint32_t(0)); });
(void)({ const Value t147487 = c2_64080; invoke(t147487, NM(291), SITE(88977), nullptr, uint32_t(0)); });
}
} }
} }
}
return undefined;
}
// wedding 43961
Value w9926(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64391 = c[0]; Value q2_64392 = c[1]; Value T6_64393 = c[2]; 
const Value t148466 = K2_64391; needObject(t148466); Value c2_64394 = get(t148466, NM(186), SITE(89707));
double n3_64395 = 7.0;
(void)({ const Value t148467 = K2_64391; ({ const Value t148468[] = {get(q2_64392, NM(103), SITE(89708)), get(q2_64392, NM(493), SITE(89709)), made(SHAPE(1552), {TX(11704), TX(11704), TX(518), Value(1.0)})}; invoke(t148467, NM(505), SITE(89710), t148468, uint32_t(3)); }); });
const Value t148471 = listOf(({ const Value t148469 = T6_64393; ({ const Value t148470[] = {add(get(q2_64392, NM(103), SITE(89711)), Value(0.8))}; invoke(t148469, NM(81), SITE(89712), t148470, uint32_t(1)); }); })); Value x_64396 = element(t148471, 0.0); Value y_64397 = element(t148471, 1.0); Value m3_64398 = get(T6_64393, NM(302), SITE(89713));
(void)({ const Value t148474 = ({ const Value t148472 = T6_64393; ({ const Value t148473[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t148472, NM(204), SITE(89714), t148473, uint32_t(1)); }); }); set(c2_64394, NM(27), t148474, SITE(89715)); t148474; });
(void)({ const Value t148475 = get(T6_64393, NM(190), SITE(89716)); set(c2_64394, NM(289), t148475, SITE(89717)); t148475; });
(void)({ const double t148476 = 0.8; set(c2_64394, NM(290), Value(t148476), SITE(89718)); t148476; });
(void)({ const Value t148477 = c2_64394; invoke(t148477, NM(119), SITE(89719), nullptr, uint32_t(0)); });
(void)({ const Value t148478 = c2_64394; ({ const Value t148479[] = {Value((num(x_64396) - (0.14 * num(m3_64398)))), Value((num(y_64397) - (1.4 * num(m3_64398))))}; invoke(t148478, NM(326), SITE(89720), t148479, uint32_t(2)); }); });
(void)({ const Value t148480 = c2_64394; ({ const Value t148481[] = {add(x_64396, Value((0.14 * num(m3_64398)))), Value((num(y_64397) - (1.4 * num(m3_64398))))}; invoke(t148480, NM(276), SITE(89721), t148481, uint32_t(2)); }); });
(void)({ const Value t148482 = c2_64394; ({ const Value t148483[] = {add(x_64396, Value((0.55 * num(m3_64398)))), y_64397}; invoke(t148482, NM(276), SITE(89722), t148483, uint32_t(2)); }); });
(void)({ const Value t148484 = c2_64394; ({ const Value t148485[] = {Value((num(x_64396) - (0.55 * num(m3_64398)))), y_64397}; invoke(t148484, NM(276), SITE(89723), t148485, uint32_t(2)); }); });
(void)({ const Value t148486 = c2_64394; invoke(t148486, NM(277), SITE(89724), nullptr, uint32_t(0)); });
(void)({ const Value t148487 = c2_64394; invoke(t148487, NM(204), SITE(89725), nullptr, uint32_t(0)); });
(void)({ const Value t148488 = c2_64394; invoke(t148488, NM(291), SITE(89726), nullptr, uint32_t(0)); });
(void)({ const Value t148491 = ({ const Value t148489 = T6_64393; ({ const Value t148490[] = {listed({Value(190.0), Value(150.0), Value(126.0)})}; invoke(t148489, NM(204), SITE(89727), t148490, uint32_t(1)); }); }); set(c2_64394, NM(27), t148491, SITE(89728)); t148491; });
(void)({ const Value t148492 = c2_64394; invoke(t148492, NM(119), SITE(89729), nullptr, uint32_t(0)); });
(void)({ const Value t148493 = c2_64394; ({ const Value t148494[] = {x_64396, Value((num(y_64397) - (1.58 * num(m3_64398)))), Value((0.13 * num(m3_64398))), Value(0.0), Value(G.TAU12_1338)}; invoke(t148493, NM(275), SITE(89730), t148494, uint32_t(5)); }); });
(void)({ const Value t148495 = c2_64394; invoke(t148495, NM(204), SITE(89731), nullptr, uint32_t(0)); });
{ double j_64399 = 0.0;
for (; (j_64399 < n3_64395); (j_64399 = (j_64399 + 1.0))) {
(void)({ const Value t148497 = K2_64391; ({ const Value t148498[] = {({ Value t148499 = get(q2_64392, NM(103), SITE(89732)); add(t148499, Value(((j_64399 < 3.0) ? ((-2.0) - (j_64399 * 0.9)) : (1.0 + (j_64399 * 0.8))))); }), get(q2_64392, NM(493), SITE(89733)), ({ Obj* t148500 = object(5); copyInto(t148500, ({ const Value t148501 = K2_64391; ({ const Value t148502[] = {({ Value t148503 = get(q2_64392, NM(495), SITE(89734)); add(t148503, Value(j_64399)); })}; invoke(t148501, NM(631), SITE(89735), t148502, uint32_t(1)); }); })); t148500->put(NM(361), ((Jmod(j_64399, 3.0) == 1.0) ? TX(1413) : TX(500))); t148500->put(NM(84), ((Jmod(j_64399, 3.0) == 2.0) ? TX(1075) : ({ 0.0; undefined; }))); t148500->put(NM(370), Value(((j_64399 < 3.0) ? 1.0 : (-1.0)))); t148500->put(NM(152), Value(((j_64399 == 5.0) ? 0.65 : 1.0))); Value{t148500}; })}; invoke(t148497, NM(505), SITE(89736), t148498, uint32_t(3)); }); });
} }
(void)({ const Value t148504 = K2_64391; ({ const Value t148505[] = {made(SHAPE(1553), {TX(265), Value((num(get(q2_64392, NM(103), SITE(89737))) - 9.0)), Value(1.0), Value(0.0), Value(4.2), TX(11705), Value(0.0), Value(1.0)}), get(q2_64392, NM(493), SITE(89738)), get(T6_64393, NM(1558), SITE(89739))}; invoke(t148504, NM(1596), SITE(89740), t148505, uint32_t(3)); }); });
return undefined;
}
// ruin 45593
Value w10016(const Call& c) { (void)c;     Value K2_65186 = c[0]; Value i_65187 = c[1]; Value T6_65188 = c[2]; 
double g_65189 = (num(({ const Value t150985 = K2_65186; ({ const Value t150986[] = {Value(0.5), get(T6_65188, NM(302), SITE(91352))}; invoke(t150985, NM(34), SITE(91353), t150986, uint32_t(2)); }); })) * 1.2); Value P15_65190 = f477(K2_65186, T6_65188, made(SHAPE(1565), {Value(g_65189), Value((less(({ const Value t150987 = T6_65188; ({ const Value t150988[] = {Value(1.0)}; invoke(t150987, NM(61), SITE(91354), t150988, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_65191 = listed({Value(156.0), Value(142.0), Value(124.0)});
(void)({ const Value t150989 = P15_65190; ({ const Value t150990[] = {listed({listed({Value((-44.0)), Value((-8.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value(26.0), Value(6.0)}), listed({Value(44.0), Value((-9.0))})}), get(T6_65188, NM(1405), SITE(91355))}; invoke(t150989, NM(562), SITE(91356), t150990, uint32_t(2)); }); });
(void)({ const Value t150991 = P15_65190; ({ const Value t150992[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value((-23.0)), Value(11.0)}), listed({Value((-17.0)), Value(12.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-12.0)), Value(18.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(3.0), Value(5.0)})}), s2_65191}; invoke(t150991, NM(562), SITE(91357), t150992, uint32_t(2)); }); });
(void)({ const Value t150993 = P15_65190; ({ const Value t150994[] = {listed({listed({Value(2.0), Value(5.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(4.4), Value(30.0)}), listed({Value(5.0), Value(27.0)}), listed({Value(7.0), Value(28.0)}), listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(11.4), Value(24.0)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)})}), s2_65191}; invoke(t150993, NM(562), SITE(91358), t150994, uint32_t(2)); }); });
(void)({ const Value t150995 = P15_65190; ({ const Value t150996[] = {listed({listed({Value(13.0), Value(5.0)}), listed({Value(13.0), Value(14.0)}), listed({Value(19.0), Value(13.0)}), listed({Value(20.0), Value(16.0)}), listed({Value(24.0), Value(16.0)}), listed({Value(25.0), Value(5.0)})}), s2_65191}; invoke(t150995, NM(562), SITE(91359), t150996, uint32_t(2)); }); });
(void)({ const Value t150997 = P15_65190; ({ const Value t150998[] = {Value((-15.0)), Value(13.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.6), Value(1.0), made(SHAPE(1569), {listed({Value(150.0), Value(170.0), Value(184.0)}), Value(0.0)})}; invoke(t150997, NM(569), SITE(91360), t150998, uint32_t(10)); }); });
(void)({ const Value t150999 = P15_65190; ({ const Value t151000[] = {Value((-8.0)), Value(5.4), Value(3.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), Value(2.0), made(SHAPE(1569), {listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.0)})}; invoke(t150999, NM(569), SITE(91361), t151000, uint32_t(10)); }); });
(void)({ const Value t151001 = P15_65190; ({ const Value t151002[] = {Value(6.0), Value(17.0), Value(1.0), Value(2.0), Value(0.0), Value(5.0), Value(1.0), Value(2.0), Value(3.0), made(SHAPE(1569), {listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.0)})}; invoke(t151001, NM(569), SITE(91362), t151002, uint32_t(10)); }); });
(void)({ const Value t151003 = P15_65190; ({ const Value t151004[] = {listed({listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)}), listed({Value(9.0), Value(5.0)})}), Value(0.16)}; invoke(t151003, NM(215), SITE(91363), t151004, uint32_t(2)); }); });
(void)({ const Value t151005 = P15_65190; ({ const Value t151006[] = {Value((-34.0)), Value((-1.0)), Value(9.0), TX(225), Value(2.0)}; invoke(t151005, NM(574), SITE(91364), t151006, uint32_t(5)); }); });
(void)({ const Value t151007 = P15_65190; ({ const Value t151008[] = {Value(30.0), Value(0.0), Value(8.0), TX(225), Value(4.0)}; invoke(t151007, NM(574), SITE(91365), t151008, uint32_t(5)); }); });
(void)({ const Value t151009 = P15_65190; ({ const Value t151010[] = {listed({listed({listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(38.0)})})}), get(P15_65190, NM(190), SITE(91366)), Value(0.8)}; invoke(t151009, NM(210), SITE(91367), t151010, uint32_t(3)); }); });
double t_65192 = (num(get(K2_65186, NM(502), SITE(91368))) * 3.0);
(void)({ const Value t151011 = P15_65190; ({ const Value t151012[] = {listed({listed({Value(4.0), Value(38.0)}), listed({Value(7.4), Value((37.6 + (0.3 * std::sin(t_65192))))}), listed({Value(7.4), Value((35.6 + (0.3 * std::sin(t_65192))))}), listed({Value(4.0), Value(36.0)})}), listed({Value(184.0), Value(60.0), Value(50.0)})}; invoke(t151011, NM(562), SITE(91369), t151012, uint32_t(2)); }); });
(void)({ const Value t151013 = P15_65190; ({ const Value t151014[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value(2.0), Value(10.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(13.0), Value(30.0)}), listed({Value(13.0), Value(4.0)})}), Value(0.45), Value(0.1)}; invoke(t151013, NM(567), SITE(91370), t151014, uint32_t(3)); }); });
return undefined;
}
// pickers 47438
Value w10172(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65981 = c[0]; Value q2_65982 = c[1]; Value T6_65983 = c[2]; 
Value P15_65984 = f477(K2_65981, T6_65983, undefined); Value doy_65985 = ({ const Value t152861[] = {K2_65981}; call(G.doyOf_1165, undefined, t152861, uint32_t(1)); }); bool on14_65986 = (less(doy_65985, Value(236.0), 1) && less(doy_65985, Value(300.0), 0));
{ double e_65987 = 0.0;
for (; (e_65987 < 3.0); (e_65987 = (e_65987 + 1.0))) {
{
(void)({ const Value t152863 = P15_65984; ({ const Value t152864[] = {Value((3.0 + (e_65987 * 1.35))), Value(0.0), Value(1.2), Value(0.75), listed({Value(176.0), Value(146.0), Value(100.0)})}; invoke(t152863, NM(476), SITE(92530), t152864, uint32_t(5)); }); });
if (on14_65986) {
(void)({ const Value t152865[] = {({ Obj* t152866 = object(2); copyInto(t152866, P15_65984); t152866->put(NM(349), Value(function(w10173, "disc", 5, {P15_65984}, 2))); Value{t152866}; }), Value((3.1 + (e_65987 * 1.35))), Value(1.0), Value(7.0), listed({listed({Value(196.0), Value(60.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(60.0)})}), Value(0.15)}; call(G.heap_1452, undefined, t152865, uint32_t(6)); });
}
}
} }
if (!truthy(({ const Value t152867[] = {K2_65981}; call(G.out_1443, undefined, t152867, uint32_t(1)); }))) {
return undefined;
}
if (on14_65986) {
{
for (Walk t152868(listed({Value((-3.0)), Value(0.0)})); t152868.next();) { Value a2_65993 = t152868.now();
(void)({ const Value t152869 = P15_65984; ({ const Value t152870[] = {listed({listed({listed({a2_65993, Value(0.0)}), listed({add(a2_65993, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_65993, Value(1.4)), Value(0.0)}), listed({add(a2_65993, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_65993, Value(0.2)), Value(1.0)}), listed({add(a2_65993, Value(1.2)), Value(1.0)})}), listed({listed({add(a2_65993, Value(0.45)), Value(2.0)}), listed({add(a2_65993, Value(0.95)), Value(2.0)})})}), listed({Value(170.0), Value(134.0), Value(88.0)}), Value(1.1)}; invoke(t152869, NM(210), SITE(92531), t152870, uint32_t(3)); }); });
}
(void)({ const Value t152871[] = {K2_65981, q2_65982, Value(1.4), made(SHAPE(1585), {TX(1076), TX(511), Value(1.0)})}; call(G.one5_1445, undefined, t152871, uint32_t(4)); });
(void)({ const Value t152872[] = {K2_65981, q2_65982, Value((-1.4)), made(SHAPE(1582), {TX(1413), Value((-1.0)), Value(2.0), TX(11754)}), Value(1.0)}; call(G.one5_1445, undefined, t152872, uint32_t(5)); });
(void)({ const Value t152873[] = {K2_65981, q2_65982, Value(2.6), made(SHAPE(56), {TX(1076), Value(1.0)}), Value(2.0)}; call(G.one5_1445, undefined, t152873, uint32_t(5)); });
}
} else {
{
(void)({ const Value t152874[] = {K2_65981, q2_65982, Value(0.0), made(SHAPE(1585), {TX(1076), TX(1389), Value(1.0)})}; call(G.one5_1445, undefined, t152874, uint32_t(4)); });
}
}
(void)({ const Value t152875 = K2_65981; ({ const Value t152876[] = {made(SHAPE(520), {TX(180), add(get(q2_65982, NM(103), SITE(92532)), Value(10.0)), Value(1.0), Value(0.0), Value(3.6), TX(11755), Value(0.0), Value(1.0), Value(true)}), get(q2_65982, NM(493), SITE(92533)), get(T6_65983, NM(1558), SITE(92534))}; invoke(t152875, NM(1596), SITE(92535), t152876, uint32_t(3)); }); });
return undefined;
}
// function 47816
Value w10205(const Call& c) { Globals& G = *now_; (void)c;   const double R6_66204 = num(c.fn->held_()[0]);  Value __66206 = c[0]; Value e_66207 = c[1]; 
double u_66208 = ((num(e_66207) * G.TAU8_1155) / 10.0);
return listed({listed({Value(((-std::cos(u_66208)) * R6_66204)), Value(((R6_66204 + 0.7) - (std::sin(u_66208) * R6_66204)))}), listed({Value((std::cos(u_66208) * R6_66204)), Value(((R6_66204 + 0.7) + (std::sin(u_66208) * R6_66204)))})});
}
// function 48524
Value w10250(const Call& c) { (void)c;   const Value r4_66401 = c.fn->held_()[0]; const Value a2_66397 = c.fn->held_()[1]; const Value b_66398 = c.fn->held_()[2]; const Value c2_66399 = c.fn->held_()[3]; Box* n3_66400 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_66405 = c[0]; 
return Value(less(f10247(a2_66397, b_66398, c2_66399, n3_66400), p_66405, 0));
}
// woodAt 49338
Value w10265(const Call& c) { Globals& G = *now_; (void)c;     Value w_66438 = c[0]; Value X_66439 = c[1]; Value d_66440 = c[2]; Value side8_66441 = c[3]; 
Value e_66442 = f833(w_66438, X_66439, side8_66441);
return (less(e_66442, Value(900.0), 1) ? Value(0.0) : ({ const Value t154006[] = {d_66440, Value((num(e_66442) - 1.0)), add(e_66442, Value(3.5))}; call(G.ease_267, undefined, t154006, uint32_t(3)); }));
}
// at4 49445
Value w10278(const Call& c) { (void)c;     Value C7_66516 = c[0]; Value u_66517 = c[1]; 
const Value t154097 = listOf(get(C7_66516, NM(186), SITE(93236))); Value c42_66518 = element(t154097, 0.0); Value c5_66519 = element(t154097, 1.0); Value c6_66520 = element(t154097, 2.0); Value c7_66521 = element(t154097, 3.0); Value T6_66522 = get(C7_66516, NM(790), SITE(93237));
return listed({Value((num(u_66517) * num(({ Value t154100 = get(C7_66516, NM(296), SITE(93238)); add(t154100, Value((num(u_66517) * ({ double t154099 = (num(get(C7_66516, NM(60), SITE(93239))) / 2.0); (t154099 + (num(u_66517) * ({ double t154098 = (num(get(C7_66516, NM(632), SITE(93240))) / 6.0); (t154098 + (num(u_66517) * num(add(c42_66518, Value((num(u_66517) * num(add(c5_66519, Value((num(u_66517) * num(add(c6_66520, Value((num(u_66517) * num(c7_66521))))))))))))))); }))); })))); })))), Value((num(({ Value t154106 = get(C7_66516, NM(296), SITE(93241)); add(t154106, Value((num(u_66517) * num(({ Value t154105 = get(C7_66516, NM(60), SITE(93242)); add(t154105, Value((num(u_66517) * ({ double t154104 = (num(get(C7_66516, NM(632), SITE(93243))) / 2.0); (t154104 + (num(u_66517) * ({ double t154103 = (4.0 * num(c42_66518)); (t154103 + (num(u_66517) * ({ double t154102 = (5.0 * num(c5_66519)); (t154102 + (num(u_66517) * ({ double t154101 = (6.0 * num(c6_66520)); (t154101 + ((num(u_66517) * 7.0) * num(c7_66521))); }))); }))); }))); })))); }))))); })) / num(T6_66522))), Value(((num(({ Value t154111 = get(C7_66516, NM(60), SITE(93244)); add(t154111, Value((num(u_66517) * num(({ Value t154110 = get(C7_66516, NM(632), SITE(93245)); add(t154110, Value((num(u_66517) * ({ double t154109 = (12.0 * num(c42_66518)); (t154109 + (num(u_66517) * ({ double t154108 = (20.0 * num(c5_66519)); (t154108 + (num(u_66517) * ({ double t154107 = (30.0 * num(c6_66520)); (t154107 + ((num(u_66517) * 42.0) * num(c7_66521))); }))); }))); })))); }))))); })) / num(T6_66522)) / num(T6_66522))), Value((((num(({ Value t154115 = get(C7_66516, NM(632), SITE(93246)); add(t154115, Value((num(u_66517) * ({ double t154114 = (24.0 * num(c42_66518)); (t154114 + (num(u_66517) * ({ double t154113 = (60.0 * num(c5_66519)); (t154113 + (num(u_66517) * ({ double t154112 = (120.0 * num(c6_66520)); (t154112 + ((num(u_66517) * 210.0) * num(c7_66521))); }))); }))); })))); })) / num(T6_66522)) / num(T6_66522)) / num(T6_66522)))});
}
// function 49933
Value w10322(const Call& c) { (void)c;     Value x_66615 = c[0]; 
return listed({x_66615, Value(1.3), x_66615, Value(3.66), Value(0.13), TX(6245)});
}
// drive 51024
Value w10379(const Call& c) { Globals& G = *now_; (void)c;     Value o_66794 = c[0]; 
return Value(({ double t154753 = ({ double t154751 = ({ double t154749 = (num(get(o_66794, NM(835), SITE(93748))) / 5.0); Jmax(t154749, G.CRAWL_1636); }); Jmin(t154751, ({ Value t154750 = get(o_66794, NM(835), SITE(93749)); (num(t154750) / Jmax(0.8, num(get(o_66794, NM(296), SITE(93750))))); })); }); (t154753 * (1.0 - Jpow(({ Value t154752 = get(o_66794, NM(296), SITE(93751)); (num(t154752) / num(get(o_66794, NM(13), SITE(93752)))); }), 3.0))); }));
}
// secs 51932
Value w10464(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67215 = c[0]; Value l_67216 = c[1]; 
return ({ const Value t155865 = get(get(get(self, NM(790), SITE(94925)), NM(1512), SITE(94926)), NM(846), SITE(94927)); ({ const Value t155866[] = {o_67215, Value(((num(l_67216) - num(({ const Value t155867 = self; ({ const Value t155868[] = {o_67215}; invoke(t155867, NM(776), SITE(94928), t155868, uint32_t(1)); }); }))) * 3.7))}; invoke(t155865, NM(166), SITE(94929), t155866, uint32_t(2)); }); });
}
// function 52616
Value w10527(const Call& c) { (void)c;   const Value o_67551 = c.fn->held_()[0];  Value a2_67559 = c[0]; Value b_67560 = c[1]; 
return Value(({ double t156667 = std::fabs(({ Value t156665 = get(a2_67559, NM(103), SITE(95730)); (num(t156665) - num(get(o_67551, NM(103), SITE(95731)))); })); (t156667 - std::fabs(({ Value t156666 = get(b_67560, NM(103), SITE(95732)); (num(t156666) - num(get(o_67551, NM(103), SITE(95733)))); }))); }));
}
// twin 54349
Value w10665(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68365 = c[0]; 
Value same_68366 = Value(function(w10666, "same", 1, {o_68365}, 2));
return ({ const Value t159112 = ({ const Value t159108 = get(self, NM(117), SITE(98236)); ({ const Value t159109[] = {same_68366}; invoke(t159108, NM(73), SITE(98237), t159109, uint32_t(1)); }); }); truthy(t159112) ? t159112 : ({ const Value t159110 = get(self, NM(1135), SITE(98238)); ({ const Value t159111[] = {same_68366}; invoke(t159110, NM(73), SITE(98239), t159111, uint32_t(1)); }); }); });
}
// place_ 54699
Value w10697(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_68532 = c[0]; 
return (equal(a2_68532, Value(99.0)) ? get(get(self, NM(1512), SITE(98874)), NM(776), SITE(98875)) : (less(a2_68532, Value(0.0), 0) ? Value(Jmin((-0.55), num(({ const Value t159620 = self; ({ const Value t159621[] = {get(self, NM(103), SITE(98876)), get(self, NM(296), SITE(98877))}; invoke(t159620, NM(640), SITE(98878), t159621, uint32_t(2)); }); })))) : a2_68532));
}
// function 55260
Value w10716(const Call& c) { (void)c;   const Value o_68671 = c.fn->held_()[0]; const Value q2_68674 = c.fn->held_()[1];  Value x_68739 = c[0]; 
if (truthy(({ const Value t160557 = ({ const Value t160555 = ({ const bool t160553 = (equal(x_68739, o_68671) || ({ Value t160552 = get(x_68739, NM(370), SITE(100139)); !equal(t160552, get(o_68671, NM(370), SITE(100140))); })); t160553 ? Value(t160553) : get(x_68739, NM(780), SITE(100141)); }); truthy(t160555) ? t160555 : Value(({ Value t160554 = get(x_68739, NM(296), SITE(100142)); less(t160554, add(get(o_68671, NM(296), SITE(100143)), Value(2.0)), 0); })); }); truthy(t160557) ? t160557 : Value(less((less(get(x_68739, NM(370), SITE(100147)), Value(0.0), 1) ? get(x_68739, NM(81), SITE(100144)) : ({ Value t160556 = get(x_68739, NM(81), SITE(100145)); add(t160556, get(q2_68674, NM(302), SITE(100146))); })), Value(0.5), 1)); }))) {
return Value(false);
}
double g_68740 = ({ double t160561 = ({ double t160559 = ({ Value t160558 = get(o_68671, NM(103), SITE(100148)); (num(t160558) - num(get(x_68739, NM(103), SITE(100149)))); }); (t160559 * num(get(o_68671, NM(370), SITE(100150)))); }); (t160561 - (num(({ Value t160560 = get(o_68671, NM(85), SITE(100151)); add(t160560, get(x_68739, NM(85), SITE(100152))); })) / 2.0)); });
return Value(((g_68740 > (-1.0)) && ((g_68740 / ({ Value t160562 = get(x_68739, NM(296), SITE(100153)); (num(t160562) - num(get(o_68671, NM(296), SITE(100154)))); })) < 3.2)));
}
// bake 55886
Value w10731(const Call& c) { Globals& G = *now_; (void)c;     Value key7_68859 = c[0]; Value w_68860 = c[1]; Value h4_68861 = c[2]; Value at19_68862 = c[3]; 
Value q2_68863 = ({ const Value t160870 = G.have2_1794; ({ const Value t160871[] = {key7_68859}; invoke(t160870, NM(75), SITE(100546), t160871, uint32_t(1)); }); });
if (truthy(q2_68863)) {
return q2_68863;
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value cv_68864 = ({ const Value t160872 = global(NM(5), SITE(100547)); ({ const Value t160873[] = {TX(19)}; invoke(t160872, NM(41), SITE(100548), t160873, uint32_t(1)); }); });
(void)({ const Value t160874 = w_68860; set(cv_68864, NM(29), t160874, SITE(100549)); t160874; });
(void)({ const Value t160875 = h4_68861; set(cv_68864, NM(42), t160875, SITE(100550)); t160875; });
Value x_68865 = ({ const Value t160876 = cv_68864; ({ const Value t160877[] = {TX(20)}; invoke(t160876, NM(43), SITE(100551), t160877, uint32_t(1)); }); }); Value im_68866 = ({ Value t160879; t160879 = ({ const Value t160880 = x_68865; const Value t160881 = get(t160880, NM(871), SITE(100552)); if (t160881.none()) goto L160878; ({ const Value t160882[] = {w_68860, h4_68861}; call(t160881, t160880, t160882, uint32_t(2)); }); }); L160878: t160879; });
if (!truthy(({ Value t160884; t160884 = ({ const Value t160885 = im_68866; if (t160885.none()) goto L160883; get(t160885, NM(235), SITE(100553)); }); L160883: t160884; }))) {
return null;
}
{ double j_68867 = 0.0; double o_68868 = 0.0;
for (; less(Value(j_68867), h4_68861, 0); (j_68867 = (j_68867 + 1.0))) {
{ double i_68869 = 0.0;
for (; less(Value(i_68869), w_68860, 0); (i_68869 = (i_68869 + 1.0)), (void)(o_68868 = (o_68868 + 4.0))) {
{
Value l_68870 = ({ const Value t160888[] = {Value(i_68869), Value(j_68867)}; call(at19_68862, undefined, t160888, uint32_t(2)); });
{ double n3_68871 = 0.0;
for (; (n3_68871 < 3.0); (n3_68871 = (n3_68871 + 1.0))) {
(void)({ Value t160894 = get(im_68866, NM(235), SITE(100554)); double t160895 = ({ double t160892 = o_68868; (t160892 + n3_68871); }); ({ const double t160893 = (255.0 * num(({ const Value t160890[] = {Value((num(l_68870) * num(({ Value t160891 = G.l__1796; element(t160891, n3_68871); }))))}; call(G.clamp4_264, undefined, t160890, uint32_t(1)); }))); put(t160894, Value(t160895), Value(t160893)); t160893; }); });
} }
(void)({ Value t160897 = get(im_68866, NM(235), SITE(100555)); ({ const double t160896 = 255.0; put(t160897, Value((o_68868 + 3.0)), Value(t160896)); t160896; }); });
}
} }
} }
(void)({ const Value t160898 = x_68865; ({ const Value t160899[] = {im_68866, Value(0.0), Value(0.0)}; invoke(t160898, NM(243), SITE(100556), t160899, uint32_t(3)); }); });
(void)({ const Value t160900 = G.have2_1794; ({ const Value t160901[] = {key7_68859, cv_68864}; invoke(t160900, NM(76), SITE(100557), t160901, uint32_t(2)); }); });
if (({ Value t160902 = get(G.have2_1794, NM(111), SITE(100558)); less(t160902, Value(G.KEEP3_1788), 1); })) {
(void)({ const Value t160903 = G.have2_1794; ({ const Value t160904[] = {get(({ const Value t160906 = ({ const Value t160905 = G.have2_1794; invoke(t160905, NM(112), SITE(100559), nullptr, uint32_t(0)); }); invoke(t160906, NM(113), SITE(100560), nullptr, uint32_t(0)); }), NM(114), SITE(100561))}; invoke(t160903, NM(115), SITE(100562), t160904, uint32_t(1)); }); });
}
return cv_68864;
}
// keep 56060
Value w10752(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_68910 = c[0]; Value k_68911 = c[1]; Value f3_68912 = c[2]; Value most2_68913 = c[3]; 
Value v_68914 = ({ const Value t160987 = m3_68910; ({ const Value t160988[] = {k_68911}; invoke(t160987, NM(75), SITE(100626), t160988, uint32_t(1)); }); });
if (({ Value t160989 = v_68914; equal(t160989, ({ 0.0; undefined; })); })) {
{
if (less(get(m3_68910, NM(111), SITE(100627)), most2_68913, 1)) {
(void)({ const Value t160990 = m3_68910; invoke(t160990, NM(530), SITE(100628), nullptr, uint32_t(0)); });
}
(void)({ const Value t160991 = m3_68910; ({ const Value t160992[] = {k_68911, (v_68914 = call(f3_68912, undefined, nullptr, uint32_t(0)))}; invoke(t160991, NM(76), SITE(100629), t160992, uint32_t(2)); }); });
}
}
return v_68914;
}
// function 56135
Value w10774(const Call& c) { (void)c;   const Value k_68984 = c.fn->held_()[0];  Value v_68991 = c[0]; Value i_68992 = c[1]; 
return Value((num(v_68991) / num(element(get(k_68984, NM(168), SITE(100741)), i_68992))));
}
// area6 56171
Value f10788(Value p_69052, Value f3_69053, Value o_69054, Value out10_69022) { Globals& G = *now_; if (missing(o_69054)) o_69054 = Value(object()); 
Value a2_69055 = Value(1000000000000.0); Value b_69056 = Value((-1000000000000.0));
for (Walk t161328(p_69052); t161328.next();) { Value q2_69057 = t161328.now();
{
(void)(a2_69055 = ({ const Value t161329[] = {a2_69055, element(q2_69057, 0.0)}; call(G.min2_1822, undefined, t161329, uint32_t(2)); }));
(void)(b_69056 = ({ const Value t161330[] = {b_69056, element(q2_69057, 0.0)}; call(G.max2_1823, undefined, t161330, uint32_t(2)); }));
}
}
(void)({ const Value t161331 = out10_69022; ({ const Value t161332[] = {({ Obj* t161333 = object(8); t161333->put(NM(174), TX(1956)); t161333->put(NM(124), p_69052); t161333->put(NM(116), (equal(Value(kindOf(f3_69053)), TX(1960)) ? listed({f3_69053, f3_69053, f3_69053}) : f3_69053)); t161333->put(NM(60), a2_69055); t161333->put(NM(129), b_69056); t161333->put(NM(68), Value(0.0)); t161333->put(NM(433), Value(0.0)); copyInto(t161333, o_69054); Value{t161333}; })}; invoke(t161331, NM(2), SITE(100839), t161332, uint32_t(1)); }); });
return undefined;
}
Value w10788(const Call& c) { (void)c; const Value out10_69022 = c.fn->held_()[0]; return Value(f10788(c[0], c[1], c[2], out10_69022)); }
// brow 56636
Value w10907(const Call& c) { Globals& G = *now_; (void)c;     Value t_69521 = c[0]; 
Value u_69522 = ({ const Value t162078[] = {t_69521, Value(3.0), Value(0.5), Value(0.1)}; call(G.tog_1853, undefined, t162078, uint32_t(4)); });
return made(SHAPE(1709), {({ const Value t162079[] = {G.D4_1855, listed({Value(0.12), Value(0.24)}), u_69522}; call(G.mid2_1854, undefined, t162079, uint32_t(3)); }), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value(0.04)});
}
// hold 56686
Value w10933(const Call& c) { (void)c;      
return made(SHAPE(714), {listed({Value(0.36), Value((-0.3))}), listed({Value(0.32), Value((-0.32))}), Value((-0.04))});
}
// function 57890
Value w11012(const Call& c) { Globals& G = *now_; (void)c;     Value __69723 = c[0]; Value i_69724 = c[1]; 
double x_69725 = ({ double t162425 = ((-0.56) + ((0.94 * ({ double t162423 = Jmod(num(i_69724), 10.0); (t162423 + (0.5 * double(i32(num(({ const Value t162422[] = {Value((num(i_69724) / 10.0))}; call(G.floor2_1872, undefined, t162422, uint32_t(1)); }))) & i32(1.0)))); })) / 10.0)); (t162425 + (0.02 * num(({ const Value t162424[] = {Value(3.0), i_69724}; call(G.hash_268, undefined, t162424, uint32_t(2)); })))); }); double y_69726 = ({ double t162428 = (0.92 - (0.085 * num(({ const Value t162426[] = {Value((num(i_69724) / 10.0))}; call(G.floor2_1872, undefined, t162426, uint32_t(1)); })))); (t162428 + (0.02 * num(({ const Value t162427[] = {Value(4.0), i_69724}; call(G.hash_268, undefined, t162427, uint32_t(2)); })))); }); double r4_69727 = (0.013 + (0.006 * num(({ const Value t162429[] = {Value(8.0), i_69724}; call(G.hash_268, undefined, t162429, uint32_t(2)); }))));
return glue({TX(89), Value((x_69725 - r4_69727)), TX(67), Value(y_69726), TX(72), Value(r4_69727), TX(67), Value(r4_69727), TX(2757), Value((2.0 * r4_69727)), TX(11857), Value(r4_69727), TX(67), Value(r4_69727), TX(2757), Value(((-2.0) * r4_69727)), TX(11858)});
}
// trace3 59582
Value w11018(const Call& c) { (void)c;     Value c2_69761 = c[0]; Value l_69762 = c[1]; Value t162474 = c[2]; if (t162474.undef()) t162474 = Value(0.55); Value k_69763 = t162474; 
Value n3_69764 = lengthOf(l_69762, SITE(101136)); double t_69765 = (num(k_69763) / 3.0);
(void)({ const Value t162475 = c2_69761; ({ const Value t162476[] = {element(element(l_69762, 0.0), 0.0), element(element(l_69762, 0.0), 1.0)}; invoke(t162475, NM(326), SITE(101137), t162476, uint32_t(2)); }); });
{ double i_69766 = 0.0;
for (; less(Value(i_69766), n3_69764, 0); (i_69766 = (i_69766 + 1.0))) {
{
Value p_69767 = element(l_69762, Jmod((num(add(Value(i_69766), n3_69764)) - 1.0), num(n3_69764))); Value a2_69768 = element(l_69762, i_69766); Value b_69769 = element(l_69762, Jmod((i_69766 + 1.0), num(n3_69764))); Value q2_69770 = element(l_69762, Jmod((i_69766 + 2.0), num(n3_69764)));
(void)({ const Value t162478 = c2_69761; ({ const Value t162479[] = {({ Value t162481 = element(a2_69768, 0.0); add(t162481, Value((({ Value t162480 = element(b_69769, 0.0); (num(t162480) - num(element(p_69767, 0.0))); }) * t_69765))); }), ({ Value t162483 = element(a2_69768, 1.0); add(t162483, Value((({ Value t162482 = element(b_69769, 1.0); (num(t162482) - num(element(p_69767, 1.0))); }) * t_69765))); }), Value(({ Value t162485 = element(b_69769, 0.0); (num(t162485) - (({ Value t162484 = element(q2_69770, 0.0); (num(t162484) - num(element(a2_69768, 0.0))); }) * t_69765)); })), Value(({ Value t162487 = element(b_69769, 1.0); (num(t162487) - (({ Value t162486 = element(q2_69770, 1.0); (num(t162486) - num(element(a2_69768, 1.0))); }) * t_69765)); })), element(b_69769, 0.0), element(b_69769, 1.0)}; invoke(t162478, NM(338), SITE(101138), t162479, uint32_t(6)); }); });
}
} }
(void)({ const Value t162488 = c2_69761; invoke(t162488, NM(277), SITE(101139), nullptr, uint32_t(0)); });
return undefined;
}
// much 60810
Value w11059(const Call& c) { Globals& G = *now_; (void)c;     Value q2_69915 = c[0]; 
return Value(({ Value t162736 = element(q2_69915, 1.0); (num(t162736) * (truthy(({ const Value t162734 = G.LAW_1988; ({ const Value t162735[] = {element(q2_69915, 0.0)}; invoke(t162734, NM(84), SITE(101277), t162735, uint32_t(1)); }); })) ? 0.8 : 1.0)); }));
}
// function 60873
Value w11067(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value X_69949 = c.fn->held_()[0]; const Value side8_69950 = c.fn->held_()[1];  Value z_69965 = c[0]; 
return ({ const Value t162843 = self; ({ const Value t162844[] = {X_69949, side8_69950, z_69965}; invoke(t162843, NM(754), SITE(101374), t162844, uint32_t(3)); }); });
}
// function 62436
Value w11225(const Call& c) { (void)c;   const Value s2_70630 = c.fn->held_()[0];  Value i_70631 = c[0]; 
return ({ const Value t164740[] = {({ const Value t164741 = s2_70630; ({ const Value t164742[] = {i_70631, add(i_70631, Value(2.0))}; invoke(t164741, NM(74), SITE(102582), t164742, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(102581)), undefined, t164740, uint32_t(2)); });
}
// function 62889
Value w11253(const Call& c) { (void)c;     Value g_70737 = c[0]; 
return get(g_70737, NM(476), SITE(102853));
}
// function 63788
Value w11338(const Call& c) { (void)c;   const Value S44_71054 = c.fn->held_()[0]; const Value who3_71055 = c.fn->held_()[1]; const Value from4_71057 = c.fn->held_()[2]; const Value gap3_71058 = c.fn->held_()[3];  Value __71059 = c[0]; Value i_71060 = c[1]; 
Value a2_71061 = ({ const Value t166400 = S44_71054; ({ const Value t166401[] = {(truthy(({ const Value t166405 = global(NM(122), SITE(104025)); ({ const Value t166406[] = {who3_71055}; invoke(t166405, NM(785), SITE(104026), t166406, uint32_t(1)); }); })) ? ({ const Value t166402 = S44_71054; ({ const Value t166403[] = {who3_71055}; invoke(t166402, NM(1128), SITE(104024), t166403, uint32_t(1)); }); }) : (equal(Value(kindOf(who3_71055)), TX(543)) ? ({ const Value t166404[] = {S44_71054, i_71060}; call(who3_71055, undefined, t166404, uint32_t(2)); }) : who3_71055)), from4_71057}; invoke(t166400, NM(1129), SITE(104027), t166401, uint32_t(2)); }); });
(void)({ const Value t166407 = a2_71061; const Value t166409 = get(t166407, NM(7), SITE(104028)); const double t166410 = (num(t166409) - ((num(get(a2_71061, NM(370), SITE(104029))) * num(i_71060)) * num(gap3_71058))); set(t166407, NM(7), Value(t166410), SITE(104030)); t166410; });
return a2_71061;
}
// function 67995
static Sleeper g11388(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value x02_71204 = c.fn->held_()[0]; const Value X_71203 = c.fn->held_()[1]; const Value b_71201 = c.fn->held_()[2];  
double t_71205 = 0.0;
while ((t_71205 < 1.0)) {
{
(void)(t_71205 = ({ double t167153 = t_71205; (t167153 + (num((co_await Rest{undefined})) / 0.8)); }));
(void)({ const Value t167155 = add(x02_71204, Value(({ double t167154 = (num(X_71203) - num(x02_71204)); (t167154 * Jmin(1.0, t_71205)); }))); set(b_71201, NM(7), t167155, SITE(104588)); t167155; });
(void)({ const double t167158 = (((({ double t167157 = (4.0 * t_71205); (t167157 * (1.0 - t_71205)); }) * 1.5) > 0.0) ? (({ double t167156 = (4.0 * t_71205); (t167156 * (1.0 - t_71205)); }) * 1.5) : 0.0); set(b_71201, NM(145), Value(t167158), SITE(104589)); t167158; });
}
}
(void)({ const double t167159 = 0.0; set(b_71201, NM(145), Value(t167159), SITE(104590)); t167159; });
co_return undefined;
}
Value w11388(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11388(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68218
Value w11402(const Call& c) { (void)c;   const Value S44_71242 = c.fn->held_()[0];  Value a2_71244 = c[0]; Value i_71245 = c[1]; 
return ({ const Value t167580 = a2_71244; ({ const Value t167581[] = {Value(({ double t167582 = (num(get(S44_71242, NM(7), SITE(104886))) - 0.8); (t167582 + (num(i_71245) * 1.6)); })), get(S44_71242, NM(493), SITE(104887))}; invoke(t167580, NM(1127), SITE(104888), t167581, uint32_t(2)); }); });
}
// function 68429
static Sleeper g11424(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71303 = c[0]; 
Value L5_71304 = get(get(S44_71303, NM(219), SITE(105180)), NM(104), SITE(105181)); Value k_71305 = (equal(L5_71304, TX(47)) ? TX(1451) : (equal(L5_71304, TX(493)) ? TX(1327) : (equal(L5_71304, TX(509)) ? TX(1482) : (truthy(({ const Value t168005 = S44_71303; ({ const Value t168006[] = {Value(0.5)}; invoke(t168005, NM(124), SITE(105182), t168006, uint32_t(1)); }); })) ? TX(11929) : TX(11930))))); bool walks2_71306 = equal(k_71305, TX(1482)); Value n3_71307 = ({ const Value t168007 = S44_71303; ({ const Value t168008[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t168007, NM(1128), SITE(105183), t168008, uint32_t(3)); }); }); Value l_71308 = Value(array()); Value c2_71309 = ({ const Value t168009 = S44_71303; ({ const Value t168010[] = {TX(1140), get(S44_71303, NM(7), SITE(105184)), get(S44_71303, NM(493), SITE(105185)), Value(30.0)}; invoke(t168009, NM(1140), SITE(105186), t168010, uint32_t(4)); }); }); Value side8_71310 = ({ const Value t168011 = S44_71303; ({ const Value t168012[] = {Value((-1.0)), Value(1.0)}; invoke(t168011, NM(1128), SITE(105187), t168012, uint32_t(2)); }); });
(void)({ c2_71309; undefined; });
{ double i_71314 = 0.0;
for (; less(Value(i_71314), n3_71307, 0); (i_71314 = (i_71314 + 1.0))) {
(void)({ const Value t168014 = l_71308; ({ const Value t168015[] = {({ const Value t168016 = S44_71303; ({ const Value t168017[] = {k_71305, null, made(SHAPE(1768), {(walks2_71306 ? (less(side8_71310, Value(0.0), 1) ? Value(({ double t168018 = (num(element(get(S44_71303, NM(603), SITE(105188)), 0.0)) - 1.0); (t168018 - (i_71314 * 0.6)); })) : ({ Value t168019 = add(element(get(S44_71303, NM(603), SITE(105189)), 1.0), Value(1.0)); add(t168019, Value((i_71314 * 0.6))); })) : Value(({ Value t168020 = get(S44_71303, NM(7), SITE(105190)); (num(t168020) - (num(side8_71310) * (9.0 + (i_71314 * 1.3)))); }))), ({ Value t168023 = get(S44_71303, NM(493), SITE(105191)); add(t168023, ({ const Value t168021 = S44_71303; ({ const Value t168022[] = {Value((-0.3)), Value(0.3)}; invoke(t168021, NM(126), SITE(105192), t168022, uint32_t(2)); }); })); }), (walks2_71306 ? Value(0.0) : ({ const Value t168024 = S44_71303; ({ const Value t168025[] = {Value(4.0), Value(6.0)}; invoke(t168024, NM(126), SITE(105193), t168025, uint32_t(2)); }); })), (equal(k_71305, TX(11930)) ? ({ const Value t168026 = S44_71303; ({ const Value t168027[] = {Value(1.15), Value(1.3)}; invoke(t168026, NM(126), SITE(105194), t168027, uint32_t(2)); }); }) : Value(1.0)), side8_71310})}; invoke(t168016, NM(1130), SITE(105195), t168017, uint32_t(3)); }); })}; invoke(t168014, NM(2), SITE(105196), t168015, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t168028 = S44_71303; ({ Arr* t168029 = array(1); spread(t168029, ({ const Value t168030 = l_71308; ({ const Value t168031[] = {Value(function(w11425, "", 2, {S44_71303, n3_71307, Value(walks2_71306)}, 2))}; invoke(t168030, NM(16), SITE(105197), t168031, uint32_t(1)); }); })); const Value t168029r = invoke(t168028, NM(292), SITE(105198), t168029->a, uint32_t(t168029->n)); keep(t168029); t168029r; }); })});
Value jobs_71311 = ({ const Value t168032 = l_71308; ({ const Value t168033[] = {Value(function(w11427, "", 1, {S44_71303}, 2))}; invoke(t168032, NM(16), SITE(105199), t168033, uint32_t(1)); }); });
Value q2_71312 = ({ const Value t168034 = jobs_71311; ({ const Value t168035[] = {Value(function(w11429, "", 1, {S44_71303}, 2))}; invoke(t168034, NM(16), SITE(105200), t168035, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168036 = S44_71303; ({ const Value t168037[] = {Value(function(w11430, "", 0, {q2_71312, S44_71303}, 2)), Value(40.0)}; invoke(t168036, NM(1142), SITE(105201), t168037, uint32_t(2)); }); })});
for (Walk t168038(q2_71312); t168038.next();) { Value j_71322 = t168038.now();
(void)({ const bool t168039 = true; set(j_71322, NM(1072), Value(t168039), SITE(105202)); t168039; });
}
Value to2_71313 = ({ const Value t168040 = S44_71303; ({ const Value t168041[] = {Value((-1.0)), Value(1.0)}; invoke(t168040, NM(1128), SITE(105203), t168041, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168042 = S44_71303; ({ Arr* t168043 = array(1); spread(t168043, ({ const Value t168044 = l_71308; ({ const Value t168045[] = {Value(function(w11432, "", 2, {S44_71303, Value(walks2_71306), to2_71313}, 2))}; invoke(t168044, NM(16), SITE(105204), t168045, uint32_t(1)); }); })); const Value t168043r = invoke(t168042, NM(292), SITE(105205), t168043->a, uint32_t(t168043->n)); keep(t168043); t168043r; }); })});
co_return undefined;
}
Value w11424(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11424(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68581
Value w11444(const Call& c) { (void)c;     Value q2_71360 = c[0]; 
return Value(({ const bool t168349 = true; set(q2_71360, NM(1135), Value(t168349), SITE(105419)); t168349; }));
}
// function 68584
static Sleeper g11445(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71361 = c[0]; 
Value v_71362 = (co_await Each{({ const Value t168350 = S44_71361; ({ const Value t168351[] = {made(SHAPE(278), {TX(1387), (equal(get(get(S44_71361, NM(219), SITE(105422)), NM(104), SITE(105423)), TX(493)) ? TX(1735) : (equal(get(get(S44_71361, NM(219), SITE(105420)), NM(104), SITE(105421)), TX(509)) ? TX(2190) : TX(768))), Value((num(get(get(S44_71361, NM(1136), SITE(105424)), NM(1073), SITE(105425))) - 4.0))})}; invoke(t168350, NM(1137), SITE(105426), t168351, uint32_t(1)); }); })});
if (!truthy(v_71362)) {
co_return undefined;
}
Value a2_71363 = ({ const Value t168352 = v_71362; ({ const Value t168353[] = {TX(1126)}; invoke(t168352, NM(143), SITE(105427), t168353, uint32_t(1)); }); });
(void)({ const Value t168354 = S44_71361; ({ const Value t168355[] = {TX(1505), Value((-16.0)), a2_71363}; invoke(t168354, NM(1113), SITE(105428), t168355, uint32_t(3)); }); });
{ double i_71364 = 0.0;
for (; ({ double t168359 = i_71364; less(Value(t168359), ({ const Value t168357 = S44_71361; ({ const Value t168358[] = {Value(2.0), Value(3.0)}; invoke(t168357, NM(1128), SITE(105429), t168358, uint32_t(2)); }); }), 0); }); (i_71364 = (i_71364 + 1.0))) {
{
(void)(co_await Each{({ const Value t168360 = a2_71363; ({ const Value t168361[] = {Value((num(get(v_71362, NM(158), SITE(105430))) - 0.4)), get(v_71362, NM(271), SITE(105431))}; invoke(t168360, NM(1127), SITE(105432), t168361, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168362 = a2_71363; ({ const Value t168363[] = {TX(117), Value(1.6), made(SHAPE(272), {Value(1.0)})}; invoke(t168362, NM(1131), SITE(105433), t168363, uint32_t(3)); }); })});
(void)({ const Value t168366 = ({ const Value t168364 = S44_71361; ({ const Value t168365[] = {TX(178), TX(1384), TX(11936)}; invoke(t168364, NM(1128), SITE(105434), t168365, uint32_t(3)); }); }); set(a2_71363, NM(84), t168366, SITE(105435)); t168366; });
(void)({ const Value t168368 = ({ const Value t168367 = (equal(get(a2_71363, NM(84), SITE(105436)), TX(11936)) ? TX(2329) : TX(1385)); set(a2_71363, NM(361), t168367, SITE(105437)); t168367; }); set(a2_71363, NM(723), t168368, SITE(105438)); t168368; });
(void)(co_await Each{({ const Value t168369 = a2_71363; ({ const Value t168370[] = {get(get(S44_71361, NM(1136), SITE(105439)), NM(1073), SITE(105440)), get(G.Z_2151, NM(621), SITE(105441)), made(SHAPE(275), {Value(true), Value(1.0)})}; invoke(t168369, NM(1127), SITE(105442), t168370, uint32_t(3)); }); })});
(void)({ const Value t168371 = ({ 0.0; undefined; }); set(a2_71363, NM(84), t168371, SITE(105443)); t168371; });
(void)({ const double t168372 = 0.0; set(a2_71363, NM(723), Value(t168372), SITE(105444)); t168372; });
(void)(co_await Each{({ const Value t168373 = a2_71363; ({ const Value t168374[] = {({ const Value t168375 = S44_71361; ({ const Value t168376[] = {Value(5.0), Value(9.0)}; invoke(t168375, NM(126), SITE(105445), t168376, uint32_t(2)); }); })}; invoke(t168373, NM(636), SITE(105446), t168374, uint32_t(1)); }); })});
if (truthy(({ const Value t168377 = S44_71361; ({ const Value t168378[] = {Value(0.3)}; invoke(t168377, NM(124), SITE(105447), t168378, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t168379 = a2_71363; ({ const Value t168380[] = {TX(1129), Value(2.4)}; invoke(t168379, NM(1131), SITE(105448), t168380, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t168381 = a2_71363; ({ const Value t168382[] = {TX(1376), Value(3.0), made(SHAPE(181), {TX(1139)})}; invoke(t168381, NM(1131), SITE(105449), t168382, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168383 = v_71362; ({ const Value t168384[] = {a2_71363}; invoke(t168383, NM(1138), SITE(105450), t168384, uint32_t(1)); }); })});
(void)({ const Value t168385 = v_71362; invoke(t168385, NM(1139), SITE(105451), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t168386 = S44_71361; ({ const Value t168387[] = {Value(1.5)}; invoke(t168386, NM(1069), SITE(105452), t168387, uint32_t(1)); }); })});
(void)({ const Value t168388 = v_71362; invoke(t168388, NM(1140), SITE(105453), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w11445(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11445(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pace 70189
Value w11564(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value N8_71740 = get(self, NM(219), SITE(106703)); Value H7_71741 = listed({listed({Value(0.0), Value(0.16)}), listed({Value(4.0), Value(0.1)}), listed({Value(6.0), Value(0.36)}), listed({Value(8.0), Value(0.72)}), listed({Value(10.0), Value(0.78)}), listed({Value(12.5), Value(1.0)}), listed({Value(14.5), Value(0.82)}), listed({Value(17.5), Value(0.86)}), listed({Value(20.0), Value(0.55)}), listed({Value(22.0), Value(0.3)}), listed({Value(24.0), Value(0.16)})}); double h4_71742 = Jmod(num(({ const Value t169809 = get(N8_71740, NM(488), SITE(106704)); !t169809.none() ? t169809 : Value(13.0); })), 24.0); Value i_71743 = ({ const Value t169810 = H7_71741; ({ const Value t169811[] = {Value(function(w11565, "", 1, {Value(h4_71742)}, 2))}; invoke(t169810, NM(711), SITE(106705), t169811, uint32_t(1)); }); }); const Value t169812 = listOf(element(H7_71741, (num(i_71743) - 1.0))); Value a2_71744 = element(t169812, 0.0); Value p_71745 = element(t169812, 1.0); const Value t169813 = listOf(element(H7_71741, i_71743)); Value b_71746 = element(t169813, 0.0); Value q2_71747 = element(t169813, 1.0); double c2_71748 = (Jmod((num(({ const Value t169817 = ({ Value t169815; t169815 = ({ const Value t169816 = get(self, NM(1136), SITE(106706)); if (t169816.none()) goto L169814; get(t169816, NM(492), SITE(106707)); }); L169814: t169815; }); truthy(t169817) ? t169817 : Value(1.0); })) * 7919.0), 101.0) / 100.0);
return ({ const Value t169818[] = {Value(({ double t169825 = (({ Value t169823 = add(p_71745, Value(({ double t169820 = ({ double t169819 = (num(q2_71747) - num(p_71745)); (t169819 * (h4_71742 - num(a2_71744))); }); (t169820 / (num(b_71746) - num(a2_71744))); }))); (num(t169823) * num(({ const Value t169822 = ({ Value t169821 = made(SHAPE(1798), {Value(0.8), Value(0.85), Value(0.85), Value(1.05), Value(1.05)}); element(t169821, get(N8_71740, NM(104), SITE(106708))); }); truthy(t169822) ? t169822 : Value(1.0); }))); }) * (0.78 + (0.44 * c2_71748))); (t169825 * (truthy(({ const bool t169824 = less(get(N8_71740, NM(489), SITE(106709)), Value(0.3), 1); t169824 ? Value(t169824) : get(N8_71740, NM(561), SITE(106710)); })) ? 0.75 : 1.0)); })), Value(0.08), Value(1.15)}; call(G.clamp7_2194, undefined, t169818, uint32_t(3)); });
}
// start 70195
Value w11566(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value R6_71750 = get(self, NM(1383), SITE(106711));
(void)({ const Value t169827 = self; Value t169826 = get(t169827, NM(113), SITE(106712)); if (!truthy(t169826)) { t169826 = listed({Value(0.0), Value((40.0 + (80.0 * num(call(R6_71750, undefined, nullptr, uint32_t(0)))))), Value((150.0 + (200.0 * num(call(R6_71750, undefined, nullptr, uint32_t(0)))))), Value((420.0 + (480.0 * num(call(R6_71750, undefined, nullptr, uint32_t(0))))))}); set(t169827, NM(113), t169826, SITE(106713)); } t169826; });
(void)({ const double t169828 = (5.0 + (12.0 * num(call(R6_71750, undefined, nullptr, uint32_t(0))))); set(self, NM(359), Value(t169828), SITE(106714)); t169828; });
(void)({ const Value t169829 = null; set(self, NM(2282), t169829, SITE(106715)); t169829; });
Value P15_71751 = get(self, NM(1136), SITE(106716));
(void)({ const Value t169832 = (equal(get(P15_71751, NM(83), SITE(106718)), TX(55)) ? ({ const Value t169830 = G.TABLES_2104; ({ const Value t169831[] = {Value(function(w11567, "", 1, {}, 2))}; invoke(t169830, NM(16), SITE(106717), t169831, uint32_t(1)); }); }) : Value(array())); set(self, NM(1663), t169832, SITE(106719)); t169832; });
if (truthy(get(P15_71751, NM(673), SITE(106720)))) {
{
(void)({ const Value t169835 = ({ const Value t169833[] = {self, get(P15_71751, NM(673), SITE(106721)), ({ const Value t169834 = get(P15_71751, NM(492), SITE(106722)); truthy(t169834) ? t169834 : Value(1.0); })}; construct(G.Room_2058, t169833, uint32_t(3)); }); set(self, NM(673), t169835, SITE(106723)); t169835; });
Value S44_71754 = ({ const Value t169837 = ({ const Value t169836[] = {self, made(SHAPE(1799), {TX(1589), Value((-1.0)), Value(true)}), made(SHAPE(287), {get(P15_71751, NM(1073), SITE(106724)), Value(24.0)})}; construct(G.Scene_2204, t169836, uint32_t(3)); }); set(self, NM(3148), t169837, SITE(106725)); t169837; });
(void)({ const Value t169838 = S44_71754; ({ const Value t169839[] = {({ const Value t169840 = get(self, NM(673), SITE(106726)); ({ const Value t169841[] = {S44_71754}; invoke(t169840, NM(1285), SITE(106727), t169841, uint32_t(1)); }); })}; invoke(t169838, NM(453), SITE(106728), t169839, uint32_t(1)); }); });
}
}
Value E2_71752 = get(self, NM(746), SITE(106729));
if (({ Value t169842 = call(R6_71750, undefined, nullptr, uint32_t(0)); less(t169842, Value((0.5 + (0.45 * num(E2_71752)))), 0); })) {
(void)({ const Value t169843 = self; invoke(t169843, NM(1291), SITE(106730), nullptr, uint32_t(0)); });
}
if (({ Value t169844 = call(R6_71750, undefined, nullptr, uint32_t(0)); less(t169844, Value(((0.4 * num(E2_71752)) - 0.1)), 0); })) {
(void)({ const Value t169845 = self; invoke(t169845, NM(1291), SITE(106731), nullptr, uint32_t(0)); });
}
return undefined;
}
// fits 70266
Value w11576(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_71779 = c[0]; 
Value N8_71780 = get(self, NM(219), SITE(106790)); Value P15_71781 = get(self, NM(1136), SITE(106791));
return ({ const Value t169941 = ({ const Value t169938 = ({ const Value t169934 = ({ const Value t169933 = ({ const Value t169932 = ({ const Value t169930 = ({ const Value t169927 = ({ const Value t169924 = ({ const Value t169921 = ({ const Value t169919 = ({ const Value t169916 = ({ const bool t169912 = !truthy(get(p_71779, NM(1111), SITE(106792))); t169912 ? Value(t169912) : ({ const Value t169910 = get(p_71779, NM(1111), SITE(106793)); ({ const Value t169911[] = {get(N8_71780, NM(104), SITE(106794))}; invoke(t169910, NM(443), SITE(106795), t169911, uint32_t(1)); }); }); }); !truthy(t169916) ? t169916 : ({ const bool t169915 = ((!truthy(get(p_71779, NM(267), SITE(106796))) || !truthy(get(self, NM(200), SITE(106797)))) || equal(get(N8_71780, NM(104), SITE(106798)), TX(191))); t169915 ? Value(t169915) : ({ const Value t169913 = get(p_71779, NM(267), SITE(106799)); ({ const Value t169914[] = {get(self, NM(200), SITE(106800))}; invoke(t169913, NM(443), SITE(106801), t169914, uint32_t(1)); }); }); }); }); !truthy(t169919) ? t169919 : Value(((!truthy(get(p_71779, NM(1156), SITE(106802))) || !truthy(({ const Value t169917 = get(p_71779, NM(1156), SITE(106803)); ({ const Value t169918[] = {get(N8_71780, NM(104), SITE(106804))}; invoke(t169917, NM(443), SITE(106805), t169918, uint32_t(1)); }); }))) || equal(get(N8_71780, NM(104), SITE(106806)), TX(191)))); }); !truthy(t169921) ? t169921 : Value((!truthy(get(p_71779, NM(81), SITE(106807))) || ({ Value t169920 = get(p_71779, NM(81), SITE(106808)); equal(t169920, get(P15_71781, NM(83), SITE(106809))); }))); }); !truthy(t169924) ? t169924 : Value((({ Value t169922 = get(p_71779, NM(490), SITE(106810)); equal(t169922, ({ 0.0; undefined; })); }) || ({ Value t169923 = get(N8_71780, NM(490), SITE(106811)); less(t169923, get(p_71779, NM(490), SITE(106812)), 3); }))); }); !truthy(t169927) ? t169927 : Value((({ Value t169925 = get(p_71779, NM(458), SITE(106813)); equal(t169925, ({ 0.0; undefined; })); }) || ({ Value t169926 = get(N8_71780, NM(490), SITE(106814)); less(t169926, get(p_71779, NM(458), SITE(106815)), 2); }))); }); !truthy(t169930) ? t169930 : Value((({ Value t169928 = get(p_71779, NM(65), SITE(106816)); equal(t169928, ({ 0.0; undefined; })); }) || ({ bool t169929 = less(get(N8_71780, NM(65), SITE(106817)), Value(0.5), 1); equal(Value(t169929), get(p_71779, NM(65), SITE(106818))); }))); }); !truthy(t169932) ? t169932 : ({ const bool t169931 = (less(get(N8_71780, NM(489), SITE(106819)), Value(0.12), 0) && !truthy(get(N8_71780, NM(561), SITE(106820)))); t169931 ? Value(t169931) : get(p_71779, NM(754), SITE(106821)); }); }); !truthy(t169933) ? t169933 : Value((!equal(get(p_71779, NM(754), SITE(106822)), TX(1271)) || less(get(N8_71780, NM(489), SITE(106823)), Value(0.12), 3))); }); !truthy(t169934) ? t169934 : Value(!(less(get(N8_71780, NM(1278), SITE(106824)), Value(0.3), 1) && !equal(get(p_71779, NM(61), SITE(106825)), Value(0.0)))); }); !truthy(t169938) ? t169938 : ({ const bool t169937 = !truthy(get(p_71779, NM(1117), SITE(106826))); t169937 ? Value(t169937) : ({ const Value t169935 = p_71779; ({ const Value t169936[] = {N8_71780, P15_71781}; invoke(t169935, NM(1117), SITE(106827), t169936, uint32_t(2)); }); }); }); }); !truthy(t169941) ? t169941 : ({ const bool t169940 = !equal(get(N8_71780, NM(104), SITE(106828)), TX(191)); t169940 ? Value(t169940) : ({ const Value t169939[] = {p_71779, N8_71780}; call(G.moonFits_2162, undefined, t169939, uint32_t(2)); }); }); });
}
// behind 70338
Value w11598(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_71849 = c[0]; Value z_71850 = c[1]; Value half6_71851 = c[2]; Value X_71852 = c[3]; Value Z03_71853 = c[4]; Value h4_71854 = c[5]; 
const Value t170109 = get(self, NM(287), SITE(107009)); needObject(t170109); Value s2_71855 = get(t170109, NM(103), SITE(107010)); Value dz_71856 = get(t170109, NM(587), SITE(107011)); double k_71857 = (1.0 / num(add(z_71850, dz_71856))); double K2_71858 = (1.0 / num(add(Z03_71853, dz_71856))); double a2_71859 = (((num(x_71849) - num(half6_71851)) - num(s2_71855)) * k_71857); double b_71860 = ((num(add(x_71849, half6_71851)) - num(s2_71855)) * k_71857); double A3_71861 = (((num(X_71852) - num(h4_71854)) - num(s2_71855)) * K2_71858); double B14_71862 = ((num(add(X_71852, h4_71854)) - num(s2_71855)) * K2_71858);
return ({ const Value t170110[] = {Value((({ Value t170113 = ({ const Value t170111[] = {Value(b_71860), Value(B14_71862)}; call(G.min9_2188, undefined, t170111, uint32_t(2)); }); (num(t170113) - num(({ const Value t170112[] = {Value(a2_71859), Value(A3_71861)}; call(G.max9_2189, undefined, t170112, uint32_t(2)); }))); }) / (b_71860 - a2_71859))), Value(0.0), Value(1.0)}; call(G.clamp7_2194, undefined, t170110, uint32_t(3)); });
}
// on14 70359
Value f11603(Value a2_71881, Value b_71882, Value l_71879, Value P15_71873) { 
return ({ const Value t170159 = l_71879; ({ const Value t170160[] = {Value(function(w11604, "", 1, {a2_71881, P15_71873, b_71882}, 2))}; invoke(t170159, NM(73), SITE(107051), t170160, uint32_t(1)); }); });
}
// function 70450
Value w11622(const Call& c) { (void)c;   const Value P15_71951 = c.fn->held_()[0]; const Value a2_71950 = c.fn->held_()[1];  Value K2_71952 = c[0]; 
Value X_71953 = ({ Value t170318 = get(P15_71951, NM(103), SITE(107160)); add(t170318, get(a2_71950, NM(7), SITE(107161))); }); double m3_71954 = ({ Value t170320 = get(K2_71952, NM(116), SITE(107162)); (num(t170320) / num(({ Value t170319 = get(a2_71950, NM(493), SITE(107163)); add(t170319, get(K2_71952, NM(587), SITE(107164))); }))); });
return listed({get(a2_71950, NM(493), SITE(107165)), Value(function(w11623, "", 0, {K2_71952, a2_71950, X_71953, Value(m3_71954)}, 2))});
}
// stool 70695
Value w11662(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72163 = c[0]; Value a2_72164 = c[1]; Value x_72165 = c[2]; Value y_72166 = c[3]; Value m3_72167 = c[4]; Value t_72168 = c[5]; Value line10_72169 = c[6]; 
Value P15_72170 = ({ const Value t170664[] = {K2_72163, a2_72164, x_72165, y_72166, m3_72167, line10_72169}; call(G.pen2_2212, undefined, t170664, uint32_t(6)); });
(void)({ const Value t170665 = P15_72170; ({ const Value t170666[] = {listed({listed({Value((-0.17)), Value(0.4)}), listed({Value(0.17), Value(0.4)}), listed({Value(0.21), Value(0.0)}), listed({Value((-0.21)), Value(0.0)})}), ({ const Value t170667[] = {({ const Value t170668 = get(a2_72164, NM(512), SITE(107367)); truthy(t170668) ? t170668 : TX(1277); })}; call(t_72168, undefined, t170667, uint32_t(1)); })}; invoke(t170665, NM(581), SITE(107368), t170666, uint32_t(2)); }); });
return undefined;
}
// blanket 70711
Value w11665(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72189 = c[0]; Value a2_72190 = c[1]; Value x_72191 = c[2]; Value y_72192 = c[3]; Value m3_72193 = c[4]; Value t_72194 = c[5]; 
Value P15_72195 = ({ const Value t170686[] = {K2_72189, a2_72190, x_72191, y_72192, m3_72193}; call(G.pen2_2212, undefined, t170686, uint32_t(5)); });
(void)({ const Value t170687 = P15_72195; ({ const Value t170688[] = {Value(0.0), Value(0.01), ({ const Value t170689 = get(a2_72190, NM(111), SITE(107376)); truthy(t170689) ? t170689 : Value(1.1); }), Value(0.055), ({ const Value t170690[] = {({ const Value t170691 = get(a2_72190, NM(512), SITE(107377)); truthy(t170691) ? t170691 : TX(1665); })}; call(t_72194, undefined, t170690, uint32_t(1)); })}; invoke(t170687, NM(564), SITE(107378), t170688, uint32_t(5)); }); });
return undefined;
}
// function 71443
Value w11732(const Call& c) { (void)c;     const Value t171819 = listOf(c[0]); Value x_72671 = element(t171819, 0.0); Value y_72672 = element(t171819, 1.0); Value a2_72673 = element(t171819, 2.0); Value b_72674 = element(t171819, 3.0); Value t171820 = element(t171819, 4.0); if (t171820.undef()) t171820 = Value(0.0); Value k_72675 = t171820; 
return glue({TX(89), x_72671, TX(67), y_72672, TX(393), add(Value((num(add(x_72671, a2_72673)) / 2.0)), k_72675), TX(67), Value((num(add(y_72672, b_72674)) / 2.0)), TX(67), a2_72673, TX(67), b_72674});
}
// function 72178
Value w11744(const Call& c) { (void)c;   const double s2_72712 = num(c.fn->held_()[0]);  Value q3_72718 = c[0]; 
return Value(less(get(q3_72718, NM(101), SITE(108204)), Value((s2_72712 - 420.0)), 1));
}
// Pen 72570
Value w11783(const Call& c) { Globals& G = *now_; (void)c;      
return G.Pen2_2405;
}
// hoistHook 72598
Value w11811(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoistHook_2430;
}
// heavenOf 74383
Value w11950(const Call& c) { Globals& G = *now_; (void)c;     Value w_73719 = c[0]; 
Value h4_73720 = ({ const Value t173747 = G.heavens2_2334; ({ const Value t173748[] = {w_73719}; invoke(t173747, NM(75), SITE(109330), t173748, uint32_t(1)); }); });
if (!truthy(h4_73720)) {
(void)({ const Value t173749 = G.heavens2_2334; ({ const Value t173750[] = {w_73719, (h4_73720 = ({ const Value t173751[] = {w_73719}; construct(G.Heaven_2333, t173751, uint32_t(1)); }))}; invoke(t173749, NM(76), SITE(109331), t173750, uint32_t(2)); }); });
}
return h4_73720;
}
// air 75111
Value w11982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_73826 = c[0]; Value s2_73827 = c[1]; Value t_73828 = c[2]; 
(void)({ const Value t174201 = (truthy(get(o_73826, NM(720), SITE(109728))) ? ({ const Value t174200 = get(o_73826, NM(757), SITE(109726)); !t174200.none() ? t174200 : Value(0.0); }) : get(o_73826, NM(489), SITE(109727))); set(o_73826, NM(481), t174201, SITE(109729)); t174201; });
{
Value q2_73839 = ({ const Value t174202 = get(self, NM(500), SITE(109730)); ({ const Value t174203[] = {s2_73827, t_73828}; invoke(t174202, NM(692), SITE(109731), t174203, uint32_t(2)); }); });
(void)({ const Value t174204 = element(q2_73839, 1.0); set(o_73826, NM(370), t174204, SITE(109732)); t174204; });
(void)({ const Value t174205 = element(q2_73839, 2.0); set(o_73826, NM(989), t174205, SITE(109733)); t174205; });
}
Value F6_73829 = ({ const Value t174206 = self; ({ const Value t174207[] = {get(self, NM(219), SITE(109734)), s2_73827, t_73828, o_73826, get(self, NM(1502), SITE(109735))}; invoke(t174206, NM(1558), SITE(109736), t174207, uint32_t(5)); }); });
Value mixS_73830 = null;
if (less(get(self, NM(125), SITE(109737)), Value(1.0), 0)) {
{
Value G22_73840 = ({ const Value t174208 = self; ({ const Value t174209[] = {get(self, NM(1305), SITE(109738)), s2_73827, t_73828, o_73826, get(self, NM(365), SITE(109739))}; invoke(t174208, NM(1558), SITE(109740), t174209, uint32_t(5)); }); }); Value u_73841 = get(self, NM(125), SITE(109741));
for (Walk t174210(G.KEYS_2346); t174210.next();) { Value k_73844 = t174210.now();
{
bool more8_73845 = ({ Value t174211 = element(F6_73829, k_73844); less(t174211, element(G22_73840, k_73844), 1); }); bool late3_73846 = ((equal(k_73844, TX(12054)) || equal(k_73844, TX(12055))) || equal(k_73844, TX(1965)));
(void)({ const Value t174218 = ({ const Value t174212[] = {element(G22_73840, k_73844), element(F6_73829, k_73844), (late3_73846 ? (more8_73845 ? ({ const Value t174213[] = {u_73841, Value(0.35), Value(1.0)}; call(G.ease_267, undefined, t174213, uint32_t(3)); }) : ({ const Value t174214[] = {u_73841, Value(0.0), Value(0.6)}; call(G.ease_267, undefined, t174214, uint32_t(3)); })) : (((equal(k_73844, TX(12056)) || equal(k_73844, TX(12057))) || equal(k_73844, TX(12058))) ? (more8_73845 ? ({ const Value t174215[] = {u_73841, Value(0.0), Value(0.75)}; call(G.ease_267, undefined, t174215, uint32_t(3)); }) : ({ const Value t174216[] = {u_73841, Value(0.25), Value(1.0)}; call(G.ease_267, undefined, t174216, uint32_t(3)); })) : ({ const Value t174217[] = {u_73841, Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t174217, uint32_t(3)); })))}; call(G.mix3_265, undefined, t174212, uint32_t(3)); }); put(F6_73829, k_73844, t174218); t174218; });
}
}
(void)({ const Value t174220 = ({ const Value t174219[] = {get(G22_73840, NM(641), SITE(109742)), get(F6_73829, NM(641), SITE(109743)), u_73841}; call(G.mix3_265, undefined, t174219, uint32_t(3)); }); set(F6_73829, NM(641), t174220, SITE(109744)); t174220; });
Value own9_73842 = get(F6_73829, NM(490), SITE(109745));
(void)({ const Value t174223 = ({ const Value t174221[] = {get(G22_73840, NM(490), SITE(109746)), get(F6_73829, NM(490), SITE(109747)), ({ const Value t174222[] = {u_73841, Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t174222, uint32_t(3)); })}; call(G.mix3_265, undefined, t174221, uint32_t(3)); }); set(F6_73829, NM(490), t174223, SITE(109748)); t174223; });
(void)(mixS_73830 = ({ const Value t174224[] = {Value((1.0 - num(({ const Value t174225[] = {get(G22_73840, NM(490), SITE(109749)), Value(0.2), Value(2.8)}; call(G.ease_267, undefined, t174225, uint32_t(3)); })))), Value((1.0 - num(({ const Value t174226[] = {own9_73842, Value(0.2), Value(2.8)}; call(G.ease_267, undefined, t174226, uint32_t(3)); })))), ({ const Value t174227[] = {u_73841, Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t174227, uint32_t(3)); })}; call(G.mix3_265, undefined, t174224, uint32_t(3)); }));
double d_73843 = ({ Value t174228 = get(F6_73829, NM(370), SITE(109750)); (num(t174228) - num(get(G22_73840, NM(370), SITE(109751)))); });
(void)(d_73843 = ({ double t174229 = d_73843; (t174229 - ((2.0 * M_PI) * Jround(((d_73843 / 2.0) / M_PI)))); }));
(void)({ const Value t174231 = ({ Value t174230 = get(G22_73840, NM(370), SITE(109752)); add(t174230, Value((d_73843 * num(u_73841)))); }); set(F6_73829, NM(370), t174231, SITE(109753)); t174231; });
}
}
if ((less(element(get(self, NM(3176), SITE(109754)), 1.0), Value(0.001), 1) && !equal(get(self, NM(219), SITE(109755)), TX(12030)))) {
{
double u_73847 = ({ double t174235 = ({ Value t174233 = element(get(self, NM(3176), SITE(109756)), 1.0); (num(t174233) * (1.0 - num(({ const Value t174232[] = {get(F6_73829, NM(489), SITE(109757)), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t174232, uint32_t(3)); })))); }); (t174235 * (1.0 - num(({ const Value t174234[] = {get(F6_73829, NM(534), SITE(109758)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t174234, uint32_t(3)); })))); }); Value c2_73848 = element(get(self, NM(3176), SITE(109759)), 0.0);
(void)({ const Value t174237 = ({ const Value t174236[] = {get(F6_73829, NM(533), SITE(109760)), c2_73848, Value(u_73847)}; call(G.mix3_265, undefined, t174236, uint32_t(3)); }); set(F6_73829, NM(533), t174237, SITE(109761)); t174237; });
(void)({ const Value t174240 = ({ const Value t174238[] = {get(F6_73829, NM(1366), SITE(109762)), ({ const Value t174239[] = {Value(((num(c2_73848) * 1.25) - 0.3))}; call(G.clamp4_264, undefined, t174239, uint32_t(1)); }), Value(u_73847)}; call(G.mix3_265, undefined, t174238, uint32_t(3)); }); set(F6_73829, NM(1366), t174240, SITE(109763)); t174240; });
(void)({ const Value t174243 = ({ const Value t174241[] = {get(F6_73829, NM(1367), SITE(109764)), ({ const Value t174242[] = {Value((num(c2_73848) * 0.8))}; call(G.clamp4_264, undefined, t174242, uint32_t(1)); }), Value(u_73847)}; call(G.mix3_265, undefined, t174241, uint32_t(3)); }); set(F6_73829, NM(1367), t174243, SITE(109765)); t174243; });
(void)({ const Value t174246 = ({ const Value t174244[] = {get(F6_73829, NM(730), SITE(109766)), ({ const Value t174245[] = {Value((1.12 - (0.95 * num(c2_73848))))}; call(G.clamp4_264, undefined, t174245, uint32_t(1)); }), Value(u_73847)}; call(G.mix3_265, undefined, t174244, uint32_t(3)); }); set(F6_73829, NM(730), t174246, SITE(109767)); t174246; });
(void)({ const Value t174249 = ({ const Value t174247[] = {get(F6_73829, NM(359), SITE(109768)), ({ const Value t174248[] = {Value((1.05 - (0.8 * num(c2_73848))))}; call(G.clamp4_264, undefined, t174248, uint32_t(1)); }), Value(u_73847)}; call(G.mix3_265, undefined, t174247, uint32_t(3)); }); set(F6_73829, NM(359), t174249, SITE(109769)); t174249; });
}
}
Value g_73831 = get(self, NM(640), SITE(109770)); bool in__73832 = !!truthy(get(o_73826, NM(720), SITE(109771))); Value T6_73833 = (less(get(F6_73829, NM(490), SITE(109776)), Value(3.0), 1) ? Value(({ Value t174252 = get(F6_73829, NM(490), SITE(109772)); (num(t174252) - ({ double t174251 = (0.7 * (num(get(F6_73829, NM(490), SITE(109773))) - 3.0)); (t174251 * num(({ const Value t174250[] = {get(g_73831, NM(2910), SITE(109774)), Value(0.0), Value(3.0)}; call(G.ease_267, undefined, t174250, uint32_t(3)); }))); })); })) : get(F6_73829, NM(490), SITE(109775))); Value snowy7_73834 = ({ const Value t174254 = mixS_73830; !t174254.none() ? t174254 : Value((1.0 - num(({ const Value t174253[] = {T6_73833, Value(0.2), Value(2.8)}; call(G.ease_267, undefined, t174253, uint32_t(3)); })))); }); double w10_73835 = ({ Value t174256 = get(F6_73829, NM(578), SITE(109777)); (num(t174256) * (1.0 + ({ Value t174255 = get(self, NM(127), SITE(109778)); (num(t174255) * (0.22 + (0.4 * num(get(F6_73829, NM(1369), SITE(109779)))))); }))); }); double along4_73836 = std::cos(({ Value t174257 = get(F6_73829, NM(370), SITE(109780)); (num(t174257) - num(get(o_73826, NM(694), SITE(109781)))); }));
(void)({ const Value t174258 = get(o_73826, NM(490), SITE(109782)); set(o_73826, NM(1750), t174258, SITE(109783)); t174258; });
(void)({ const Value t174259 = T6_73833; set(o_73826, NM(490), t174259, SITE(109784)); t174259; });
(void)({ const double t174261 = ({ Value t174260 = get(o_73826, NM(752), SITE(109785)); (num(t174260) / (287.05 * num(add(T6_73833, Value(273.15))))); }); set(o_73826, NM(753), Value(t174261), SITE(109786)); t174261; });
(void)({ const Value t174262 = get(F6_73829, NM(533), SITE(109787)); set(o_73826, NM(533), t174262, SITE(109788)); t174262; });
(void)({ const Value t174263 = get(F6_73829, NM(641), SITE(109789)); set(o_73826, NM(641), t174263, SITE(109790)); t174263; });
for (Walk t174264(G.LAY_2345); t174264.next();) { Value k_73849 = t174264.now();
(void)({ const Value t174265 = element(F6_73829, k_73849); put(o_73826, k_73849, t174265); t174265; });
}
(void)({ const Value t174266 = get(F6_73829, NM(1246), SITE(109791)); set(o_73826, NM(1277), t174266, SITE(109792)); t174266; });
(void)({ const Value t174269 = ({ const Value t174267 = self; ({ const Value t174268[] = {s2_73827}; invoke(t174267, NM(175), SITE(109793), t174268, uint32_t(1)); }); }); set(o_73826, NM(175), t174269, SITE(109794)); t174269; });
(void)({ const double t174273 = ({ double t174272 = (60.0 + (60.0 * num(get(F6_73829, NM(1246), SITE(109795))))); (t174272 + (45.0 * num(({ const Value t174270[] = {get(self, NM(492), SITE(109796)), Value(114.0), Value(({ double t174271 = (num(s2_73827) / 5200.0); (t174271 + (num(t_73828) * 0.5)); }))}; call(G.noise_269, undefined, t174270, uint32_t(3)); })))); }); set(o_73826, NM(3196), Value(t174273), SITE(109797)); t174273; });
if (less(get(self, NM(1308), SITE(109798)), Value(0.0), 1)) {
(void)({ const Value t174277 = ({ const Value t174274[] = {get(o_73826, NM(3196), SITE(109799)), Value(({ Value t174276 = get(o_73826, NM(3196), SITE(109800)); Jmax(num(t174276), (({ Value t174275 = get(o_73826, NM(42), SITE(109801)); (num(t174275) - num(get(o_73826, NM(175), SITE(109802)))); }) / 0.7)); })), get(self, NM(1308), SITE(109803))}; call(G.mix3_265, undefined, t174274, uint32_t(3)); }); set(o_73826, NM(3196), t174277, SITE(109804)); t174277; });
}
Value above2_73837 = ({ const Value t174278[] = {Value(({ Value t174279 = get(o_73826, NM(42), SITE(109805)); (num(t174279) - num(get(o_73826, NM(175), SITE(109806)))); })), Value((num(get(o_73826, NM(3196), SITE(109807))) * 0.75)), Value((num(get(o_73826, NM(3196), SITE(109808))) * 1.15))}; call(G.ease_267, undefined, t174278, uint32_t(3)); });
(void)({ const double t174281 = (in__73832 ? 0.0 : ({ Value t174280 = get(F6_73829, NM(1246), SITE(109809)); (num(t174280) * (1.0 - (0.97 * num(above2_73837)))); })); set(o_73826, NM(1246), Value(t174281), SITE(109810)); t174281; });
(void)({ const Value t174282 = (in__73832 ? Value(0.0) : get(F6_73829, NM(534), SITE(109811))); set(o_73826, NM(534), t174282, SITE(109812)); t174282; });
(void)({ const Value t174283 = (in__73832 ? Value(0.0) : get(F6_73829, NM(1368), SITE(109813))); set(o_73826, NM(1368), t174283, SITE(109814)); t174283; });
(void)({ const Value t174284 = get(F6_73829, NM(1262), SITE(109815)); set(o_73826, NM(1262), t174284, SITE(109816)); t174284; });
(void)({ const Value t174285 = get(F6_73829, NM(1458), SITE(109817)); set(o_73826, NM(1458), t174285, SITE(109818)); t174285; });
(void)({ const Value t174287 = ({ const Value t174286[] = {Value(((num(get(F6_73829, NM(578), SITE(109819))) - 8.0) / 24.0))}; call(G.clamp4_264, undefined, t174286, uint32_t(1)); }); set(o_73826, NM(1278), t174287, SITE(109820)); t174287; });
(void)({ const Value t174288 = get(F6_73829, NM(1369), SITE(109821)); set(o_73826, NM(1369), t174288, SITE(109822)); t174288; });
(void)({ const Value t174289 = get(F6_73829, NM(433), SITE(109823)); set(o_73826, NM(433), t174289, SITE(109824)); t174289; });
(void)({ const Value t174290 = snowy7_73834; set(o_73826, NM(1102), t174290, SITE(109825)); t174290; });
(void)({ const Value t174291 = (in__73832 ? Value(0.0) : get(F6_73829, NM(489), SITE(109826))); set(o_73826, NM(489), t174291, SITE(109827)); t174291; });
(void)({ const bool t174292 = (less(get(F6_73829, NM(489), SITE(109828)), Value(0.0), 1) && less(T6_73833, Value(1.5), 0)); set(o_73826, NM(561), Value(t174292), SITE(109829)); t174292; });
(void)({ const double t174293 = Jmax(0.2, w10_73835); set(o_73826, NM(600), Value(t174293), SITE(109830)); t174293; });
(void)({ const double t174294 = (in__73832 ? 0.0 : ((w10_73835 * 0.72) * along4_73836)); set(o_73826, NM(578), Value(t174294), SITE(109831)); t174294; });
(void)({ const double t174296 = (in__73832 ? 0.0 : ((w10_73835 * 0.72) * std::sin(({ Value t174295 = get(F6_73829, NM(370), SITE(109832)); (num(t174295) - num(get(o_73826, NM(694), SITE(109833)))); })))); set(o_73826, NM(271), Value(t174296), SITE(109834)); t174296; });
(void)({ const Value t174300 = ({ const Value t174297[] = {Value((42000.0 * std::exp(({ double t174299 = ((-2.6) * num(get(F6_73829, NM(641), SITE(109835)))); (t174299 * num(({ const Value t174298 = get(get(self, NM(104), SITE(109836)), NM(755), SITE(109837)); !t174298.none() ? t174298 : Value(1.0); }))); })))), get(o_73826, NM(489), SITE(109838)), snowy7_73834, get(o_73826, NM(1246), SITE(109839)), get(o_73826, NM(534), SITE(109840))}; call(G.seeing_2361, undefined, t174297, uint32_t(5)); }); set(o_73826, NM(531), t174300, SITE(109841)); t174300; });
double wet7_73838 = (in__73832 ? 0.0 : (1.0 - std::exp(((-num(get(g_73831, NM(767), SITE(109842)))) / 0.16))));
(void)({ const double t174301 = wet7_73838; set(o_73826, NM(754), Value(t174301), SITE(109843)); t174301; });
(void)({ const double t174302 = Jmin(0.45, wet7_73838); set(o_73826, NM(767), Value(t174302), SITE(109844)); t174302; });
(void)({ const Value t174304 = (in__73832 ? Value(0.0) : ({ Value t174303 = get(g_73831, NM(767), SITE(109845)); add(t174303, Value((0.025 * num(get(g_73831, NM(1817), SITE(109846)))))); })); set(o_73826, NM(2017), t174304, SITE(109847)); t174304; });
(void)({ const Value t174305 = get(g_73831, NM(1817), SITE(109848)); set(o_73826, NM(1817), t174305, SITE(109849)); t174305; });
(void)({ const Value t174306 = get(g_73831, NM(567), SITE(109850)); set(o_73826, NM(567), t174306, SITE(109851)); t174306; });
(void)({ const Value t174307 = get(g_73831, NM(2910), SITE(109852)); set(o_73826, NM(2910), t174307, SITE(109853)); t174307; });
(void)({ const double t174311 = ({ Value t174309 = ({ const Value t174308[] = {get(g_73831, NM(2910), SITE(109854)), Value(0.0), Value(3.0)}; call(G.ease_267, undefined, t174308, uint32_t(3)); }); double t174310 = (1.0 - Jpow((1.0 - num(get(g_73831, NM(561), SITE(109855)))), 2.0)); Jmax(Jmax(num(t174309), t174310), (0.62 * num(get(g_73831, NM(3173), SITE(109856))))); }); set(o_73826, NM(1063), Value(t174311), SITE(109857)); t174311; });
(void)({ const Value t174312 = get(g_73831, NM(3173), SITE(109858)); set(o_73826, NM(3173), t174312, SITE(109859)); t174312; });
(void)({ const Value t174313 = (in__73832 ? Value(0.0) : get(g_73831, NM(561), SITE(109860))); set(o_73826, NM(1385), t174313, SITE(109861)); t174313; });
(void)({ const Value t174314 = (in__73832 ? Value(0.0) : get(g_73831, NM(3171), SITE(109862))); set(o_73826, NM(3171), t174314, SITE(109863)); t174314; });
(void)({ const Value t174315 = get(g_73831, NM(534), SITE(109864)); set(o_73826, NM(899), t174315, SITE(109865)); t174315; });
(void)({ const Value t174316 = get(g_73831, NM(1266), SITE(109866)); set(o_73826, NM(1266), t174316, SITE(109867)); t174316; });
return o_73826;
}
// put7 75981
Value f12051(Value X_74209, Value f3_74210, Value a2_74211, Value c2_74187, Value x_74185, Value m3_74186, Value at19_74193) { if (missing(a2_74211)) a2_74211 = Value(1.0); 
if (less(a2_74211, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t175459 = c2_74187; invoke(t175459, NM(35), SITE(110794), nullptr, uint32_t(0)); });
(void)({ const Value t175460 = a2_74211; set(c2_74187, NM(30), t175460, SITE(110795)); t175460; });
(void)({ const Value t175461 = c2_74187; ({ const Value t175462[] = {add(x_74185, Value((num(X_74209) * num(m3_74186)))), ({ const Value t175463[] = {X_74209}; call(at19_74193, undefined, t175463, uint32_t(1)); })}; invoke(t175461, NM(187), SITE(110796), t175462, uint32_t(2)); }); });
(void)({ const Value t175464 = c2_74187; ({ const Value t175465[] = {m3_74186, Value((-num(m3_74186)))}; invoke(t175464, NM(188), SITE(110797), t175465, uint32_t(2)); }); });
(void)({ const double t175466 = (0.9 / num(m3_74186)); set(c2_74187, NM(290), Value(t175466), SITE(110798)); t175466; });
(void)call(f3_74210, undefined, nullptr, uint32_t(0));
(void)({ const Value t175467 = c2_74187; invoke(t175467, NM(40), SITE(110799), nullptr, uint32_t(0)); });
return undefined;
}
// high4 77238
double f12147(Value z_75031, Value box11_75015, double E2_75021, Value f3_75016) { 
return ((({ Value t177381 = get(box11_75015, NM(140), SITE(112446)); (num(t177381) * num(add(z_75031, Value(E2_75021)))); }) / num(f3_75016)) + 4.0);
}
// step_ 79477
Value w12370(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76110 = c[0]; Value T6_76111 = c[1]; const Value t179553 = c[2]; needObject(t179553); Value own9_76112 = get(t179553, NM(484), SITE(113712)); Value vel_76113 = get(t179553, NM(1519), SITE(113713)); Value zMe_76114 = get(t179553, NM(1518), SITE(113714)); Value len3_76115 = get(t179553, NM(85), SITE(113715)); Value off3_76116 = get(t179553, NM(442), SITE(113716)); Value white2_76117 = get(t179553, NM(613), SITE(113717)); Value t179554 = get(t179553, NM(203), SITE(113718)); if (t179554.undef()) t179554 = Value(0.0); Value hard_76118 = t179554; Value t179555 = get(t179553, NM(732), SITE(113719)); if (t179555.undef()) t179555 = Value(0.0); Value cross6_76119 = t179555; 
Value t_76120 = get(K2_76110, NM(502), SITE(113720)); double dt_76121 = (equal(get(self, NM(174), SITE(113722)), null) ? 0.0 : (num(t_76120) - num(get(self, NM(174), SITE(113721)))));
(void)({ const Value t179556 = t_76120; set(self, NM(174), t179556, SITE(113723)); t179556; });
if (((dt_76121 < 0.0) || (dt_76121 > 0.4))) {
{
(void)({ const double t179557 = 0.0; set(get(self, NM(117), SITE(113724)), NM(82), Value(t179557), SITE(113725)); t179557; });
(void)({ const Value t179558 = get(self, NM(3003), SITE(113726)); invoke(t179558, NM(530), SITE(113727), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(dt_76121)) {
return undefined;
}
const Value t179559 = K2_76110; needObject(t179559); Value world_76122 = get(t179559, NM(500), SITE(113728)); Value here3_76123 = get(t179559, NM(501), SITE(113729)); Value land2_76124 = get(world_76122, NM(104), SITE(113730)); Value wet7_76125 = ({ const Value t179560 = get(here3_76123, NM(754), SITE(113731)); truthy(t179560) ? t179560 : Value(0.0); }); Value wind_76126 = ({ const Value t179565 = ({ const Value t179564 = ({ Value t179562; t179562 = ({ const Value t179563 = get(here3_76123, NM(578), SITE(113732)); if (t179563.none()) goto L179561; get(t179563, NM(1110), SITE(113733)); }); L179561: t179562; }); !t179564.none() ? t179564 : get(here3_76123, NM(578), SITE(113734)); }); !t179565.none() ? t179565 : Value(0.0); });
if (truthy(({ const Value t179569 = ({ Value t179567; t179567 = ({ const Value t179568 = get(T6_76111, NM(1512), SITE(113735)); if (t179568.none()) goto L179566; get(t179568, NM(3028), SITE(113736)); }); L179566: t179567; }); !truthy(t179569) ? t179569 : Value((std::fabs(num(vel_76113)) > 3.0)); }))) {
{
Value q2_76130 = ({ const Value t179572 = ({ const Value t179570 = get(self, NM(3003), SITE(113737)); ({ const Value t179571[] = {TX(4824)}; invoke(t179570, NM(75), SITE(113738), t179571, uint32_t(1)); }); }); truthy(t179572) ? t179572 : listed({Value(0.0), Value(0.0)}); });
(void)({ const Value t179573 = q2_76130; const Value t179574 = Value(0.0); const Value t179575 = element(t179573, t179574); const Value t179576 = add(t179575, Value((dt_76121 * Jmin(70.0, (22.0 + (1.6 * std::fabs(num(vel_76113)))))))); put(t179573, t179574, t179576); t179576; });
{ for (; less(element(q2_76130, 0.0), Value(0.0), 1); (void)({ const Value t179577 = q2_76130; const Value t179578 = Value(0.0); const Value t179579 = element(t179577, t179578); const double t179580 = (num(t179579) - num(add(Value(0.5), ({ const Value t179581 = self; invoke(t179581, NM(1383), SITE(113739), nullptr, uint32_t(0)); })))); put(t179577, t179578, Value(t179580)); t179580; })) {
if (({ Value t179583 = lengthOf(get(self, NM(117), SITE(113740)), SITE(113741)); less(t179583, Value(G.MOST8_2527), 0); })) {
(void)({ const Value t179584 = get(self, NM(117), SITE(113742)); ({ const Value t179585[] = {made(SHAPE(1876), {add(own9_76112, Value((((num(({ const Value t179586 = self; invoke(t179586, NM(1383), SITE(113743), nullptr, uint32_t(0)); })) - 0.6) * num(len3_76115)) * 0.8))), add(zMe_76114, Value(0.92)), Value((0.35 + (0.4 * num(({ const Value t179587 = self; invoke(t179587, NM(1383), SITE(113744), nullptr, uint32_t(0)); }))))), Value((num(vel_76113) * (0.25 + (0.6 * num(({ const Value t179588 = self; invoke(t179588, NM(1383), SITE(113745), nullptr, uint32_t(0)); })))))), Value(((-0.5) + (2.6 * num(({ const Value t179589 = self; invoke(t179589, NM(1383), SITE(113746), nullptr, uint32_t(0)); }))))), Value(0.0), Value((0.2 + (0.35 * num(({ const Value t179590 = self; invoke(t179590, NM(1383), SITE(113747), nullptr, uint32_t(0)); }))))), Value(true), TX(12327), listed({Value(255.0), Value(190.0), Value(96.0)}), Value((0.018 + (0.02 * num(({ const Value t179591 = self; invoke(t179591, NM(1383), SITE(113748), nullptr, uint32_t(0)); }))))), Value(0.0), Value(0.0), Value(1.0), Value(1.0)})}; invoke(t179584, NM(2), SITE(113749), t179585, uint32_t(1)); }); });
}
} }
(void)({ const Value t179592 = get(self, NM(3003), SITE(113750)); ({ const Value t179593[] = {TX(4824), q2_76130}; invoke(t179592, NM(76), SITE(113751), t179593, uint32_t(2)); }); });
}
}
bool air_76127 = !truthy(({ const Value t179596 = get(land2_76124, NM(634), SITE(113752)); !truthy(t179596) ? t179596 : Value(!truthy(({ const Value t179594 = land2_76124; ({ const Value t179595[] = {world_76122, own9_76112}; invoke(t179594, NM(634), SITE(113753), t179595, uint32_t(2)); }); }))); })); double G22_76128 = (air_76127 ? 9.81 : 1.62);
(void)({ const double t179597 = 0.0; set(self, NM(203), Value(t179597), SITE(113754)); t179597; });
{ Value i_76131 = lengthOf(get(self, NM(117), SITE(113755)), SITE(113756));
for (; truthy(({ const double t179599 = num(i_76131); i_76131 = Value((t179599 - 1.0)); t179599; })); ) {
{
Value p_76132 = ({ Value t179600 = get(self, NM(117), SITE(113757)); element(t179600, i_76131); });
(void)({ const Value t179601 = p_76132; const Value t179603 = get(t179601, NM(174), SITE(113758)); const Value t179604 = add(t179603, Value(dt_76121)); set(t179601, NM(174), t179604, SITE(113759)); t179604; });
if (truthy(get(p_76132, NM(203), SITE(113760)))) {
({ const Value t179605 = self; const Value t179607 = get(t179605, NM(203), SITE(113761)); const double t179608 = (num(t179607) + 1.0); set(t179605, NM(203), Value(t179608), SITE(113762)); t179608; });
} else {
if (equal(get(p_76132, NM(83), SITE(113763)), TX(2766))) {
(void)({ const Value t179609 = p_76132; const Value t179611 = get(t179609, NM(493), SITE(113764)); const double t179612 = (num(t179611) - (({ double t179613 = (num(cross6_76119) * 0.6); (t179613 * Jmin(1.0, num(get(p_76132, NM(174), SITE(113765))))); }) * dt_76121)); set(t179609, NM(493), Value(t179612), SITE(113766)); t179612; });
}
}
if (({ Value t179614 = get(p_76132, NM(174), SITE(113767)); less(t179614, get(p_76132, NM(101), SITE(113768)), 1); })) {
{
(void)({ Value t179618 = get(self, NM(117), SITE(113771)); Value t179619 = i_76131; ({ const Value t179617 = ({ const Value t179615 = get(self, NM(117), SITE(113769)); ({ const Value t179616[] = {Value((-1.0))}; invoke(t179615, NM(81), SITE(113770), t179616, uint32_t(1)); }); }); put(t179618, t179619, t179617); t179617; }); });
(void)({ const Value t179620 = get(self, NM(117), SITE(113772)); invoke(t179620, NM(79), SITE(113773), nullptr, uint32_t(0)); });
continue;
}
}
if (truthy(get(p_76132, NM(203), SITE(113774)))) {
{
(void)({ const Value t179621 = p_76132; const Value t179623 = get(t179621, NM(8), SITE(113775)); const double t179624 = (num(t179623) - (G22_76128 * dt_76121)); set(t179621, NM(8), Value(t179624), SITE(113776)); t179624; });
if (air_76127) {
(void)({ const Value t179625 = p_76132; const Value t179627 = get(t179625, NM(7), SITE(113777)); const double t179628 = (num(t179627) * std::exp(((-dt_76121) * 0.7))); set(t179625, NM(7), Value(t179628), SITE(113778)); t179628; });
}
(void)({ const Value t179629 = p_76132; const Value t179631 = get(t179629, NM(477), SITE(113779)); const Value t179632 = add(t179631, Value((num(get(p_76132, NM(7), SITE(113780))) * dt_76121))); set(t179629, NM(477), t179632, SITE(113781)); t179632; });
(void)({ const Value t179633 = p_76132; const Value t179635 = get(t179633, NM(140), SITE(113782)); const Value t179636 = add(t179635, Value((num(get(p_76132, NM(8), SITE(113783))) * dt_76121))); set(t179633, NM(140), t179636, SITE(113784)); t179636; });
if (less(get(p_76132, NM(140), SITE(113785)), Value(0.0), 2)) {
{
(void)({ Value t179640 = get(self, NM(117), SITE(113788)); Value t179641 = i_76131; ({ const Value t179639 = ({ const Value t179637 = get(self, NM(117), SITE(113786)); ({ const Value t179638[] = {Value((-1.0))}; invoke(t179637, NM(81), SITE(113787), t179638, uint32_t(1)); }); }); put(t179640, t179641, t179639); t179639; }); });
(void)({ const Value t179642 = get(self, NM(117), SITE(113789)); invoke(t179642, NM(79), SITE(113790), nullptr, uint32_t(0)); });
}
}
}
} else {
{
double e_76133 = std::exp(((-dt_76121) * 2.6)); double w_76134 = ({ double t179644 = (num(wind_76126) * 0.8); (t179644 * num(({ const Value t179643[] = {Value((num(get(p_76132, NM(140), SITE(113791))) / 1.2)), Value(0.25), Value(1.0)}; call(G.clamp10_2523, undefined, t179643, uint32_t(3)); }))); });
(void)({ const double t179645 = (w_76134 + ((num(get(p_76132, NM(7), SITE(113792))) - w_76134) * e_76133)); set(p_76132, NM(7), Value(t179645), SITE(113793)); t179645; });
(void)({ const Value t179646 = p_76132; const Value t179648 = get(t179646, NM(8), SITE(113794)); const double t179649 = (num(t179648) * std::exp(((-dt_76121) * 2.2))); set(t179646, NM(8), Value(t179649), SITE(113795)); t179649; });
(void)({ const Value t179650 = p_76132; const Value t179652 = get(t179650, NM(477), SITE(113796)); const Value t179653 = add(t179652, Value((num(get(p_76132, NM(7), SITE(113797))) * dt_76121))); set(t179650, NM(477), t179653, SITE(113798)); t179653; });
(void)({ const Value t179654 = p_76132; const Value t179656 = get(t179654, NM(140), SITE(113799)); const Value t179657 = add(t179656, Value((num(get(p_76132, NM(8), SITE(113800))) * dt_76121))); set(t179654, NM(140), t179657, SITE(113801)); t179657; });
(void)({ const Value t179658 = p_76132; const Value t179660 = get(t179658, NM(61), SITE(113802)); const Value t179661 = add(t179660, Value((truthy(get(p_76132, NM(1544), SITE(113808))) ? ((({ Value t179663 = get(p_76132, NM(1544), SITE(113803)); (num(t179663) * Jmax(0.0, (1.0 - ({ Value t179662 = get(p_76132, NM(61), SITE(113804)); (num(t179662) / num(get(p_76132, NM(34), SITE(113805)))); })))); }) + 0.12) * dt_76121) : ({ double t179664 = (dt_76121 * (0.95 + (0.8 * num(get(p_76132, NM(127), SITE(113806)))))); (t179664 * std::exp(((-num(get(p_76132, NM(174), SITE(113807)))) * 0.9))); })))); set(t179658, NM(61), t179661, SITE(113809)); t179661; });
}
}
}
} }
if (truthy(({ const Value t179665 = get(here3_76123, NM(720), SITE(113810)); !truthy(t179665) ? t179665 : Value(!truthy(white2_76117)); }))) {
return undefined;
}
Value cars6_76129 = ({ Arr* t179666 = array(2); spread(t179666, get(T6_76111, NM(117), SITE(113811))); t179666->push(null); Value{t179666}; });
for (Walk t179667(cars6_76129); t179667.next();) { Value o_76135 = t179667.now();
{
if (truthy(({ const Value t179670 = o_76135; !truthy(t179670) ? t179670 : ({ const Value t179669 = ({ const Value t179668 = get(o_76135, NM(780), SITE(113812)); truthy(t179668) ? t179668 : Value((std::fabs((num(get(o_76135, NM(103), SITE(113813))) - num(own9_76112))) > 70.0)); }); truthy(t179669) ? t179669 : Value(equal(get(o_76135, NM(152), SITE(113814)), TX(2164))); }); }))) {
continue;
}
Value from4_76136 = lengthOf(get(self, NM(117), SITE(113815)), SITE(113816)); Value v_76137 = (truthy(o_76135) ? Value(({ Value t179671 = get(o_76135, NM(296), SITE(113817)); (num(t179671) * num(get(o_76135, NM(370), SITE(113818)))); })) : vel_76113); double a2_76138 = std::fabs(num(v_76137));
if (!(a2_76138 >= 3.0)) {
continue;
}
Value s2_76139 = (truthy(o_76135) ? get(o_76135, NM(103), SITE(113819)) : own9_76112); double dir_76140 = Jsign(num(v_76137)); Value L5_76141 = (truthy(o_76135) ? ({ const Value t179672 = get(o_76135, NM(85), SITE(113820)); truthy(t179672) ? t179672 : Value(4.5); }) : len3_76115); Value out10_76142 = (truthy(o_76135) ? ({ const Value t179673 = get(o_76135, NM(1407), SITE(113821)); truthy(t179673) ? t179673 : Value(0.0); }) : get(get(T6_76111, NM(1049), SITE(113822)), NM(1407), SITE(113823))); Value z_76143 = (truthy(o_76135) ? ({ const Value t179674 = world_76122; ({ const Value t179675[] = {get(o_76135, NM(103), SITE(113824)), get(o_76135, NM(81), SITE(113825)), get(o_76135, NM(370), SITE(113826))}; invoke(t179674, NM(493), SITE(113827), t179675, uint32_t(3)); }); }) : zMe_76114); Value id_76144 = ({ const Value t179676 = o_76135; truthy(t179676) ? t179676 : self; }); Value on14_76145 = (truthy(({ Value t179680; t179680 = ({ const Value t179681 = get(world_76122, NM(1902), SITE(113829)); if (t179681.none()) goto L179679; get(t179681, NM(93), SITE(113830)); }); L179679: t179680; })) ? TX(42) : ({ const Value t179677 = world_76122; ({ const Value t179678[] = {s2_76139}; invoke(t179677, NM(93), SITE(113828), t179678, uint32_t(1)); }); })); bool red_76146 = (equal(on14_76145, TX(641)) && equal(get(land2_76124, NM(80), SITE(113831)), TX(493))); Value made5_76147 = (red_76146 ? TX(42) : on14_76145); bool two11_76148 = less(L5_76141, Value(2.6), 0); double side8_76149 = (truthy(o_76135) ? (less(get(o_76135, NM(370), SITE(113832)), Value(0.0), 0) ? 1.0 : (-1.0)) : (less(get(T6_76111, NM(143), SITE(113833)), Value(0.5), 1) ? 1.0 : (-1.0))); double ds_76150 = (a2_76138 * dt_76121); double rear2_76151 = (num(s2_76139) - ((dir_76140 * num(L5_76141)) * 0.32)); Value front7_76152 = add(s2_76139, Value(((dir_76140 * num(L5_76141)) * 0.28)));
if ((less(out10_76142, Value(0.08), 1) && (!truthy(off3_76116) || !truthy(o_76135)))) {
{
Value kind3_76153 = ({ const Value t179682[] = {world_76122, s2_76139, made(SHAPE(1879), {white2_76117, wet7_76125})}; call(G.verge2_7578, undefined, t179682, uint32_t(3)); }); Value col_76154 = ({ const Value t179683 = self; ({ const Value t179684[] = {K2_76110, kind3_76153, s2_76139}; invoke(t179683, NM(193), SITE(113834), t179684, uint32_t(3)); }); }); bool four4_76155 = (!two11_76148 && less(out10_76142, Value(1.4), 1)); Value red2_76156 = ({ const bool t179689 = equal(kind3_76153, TX(1953)); t179689 ? Value(t179689) : ({ const bool t179688 = equal(kind3_76153, TX(1116)); !t179688 ? Value(t179688) : ({ const bool t179687 = equal(get(land2_76124, NM(80), SITE(113835)), TX(493)); t179687 ? Value(t179687) : get(({ const Value t179685 = world_76122; ({ const Value t179686[] = {s2_76139}; invoke(t179685, NM(690), SITE(113836), t179686, uint32_t(1)); }); }), NM(744), SITE(113837)); }); }); }); double dry6_76157 = (equal(kind3_76153, TX(1950)) ? 1.0 : (1.0 - num(({ const Value t179690[] = {Value(((num(wet7_76125) - 0.08) / 0.3))}; call(G.clamp10_2523, undefined, t179690, uint32_t(1)); })))); double force2_76158 = ({ double t179695 = (({ double t179693 = (num((truthy(red2_76156) ? get(G.LOOSE_2530, NM(1391), SITE(113838)) : ({ const Value t179691 = element(G.LOOSE_2530, kind3_76153); truthy(t179691) ? t179691 : Value(0.0); }))) * dry6_76157); (t179693 * num(({ const Value t179692[] = {Value(a2_76138), Value(4.5), Value(26.0)}; call(G.ease6_2524, undefined, t179692, uint32_t(3)); }))); }) * (two11_76148 ? 0.4 : (four4_76155 ? 1.0 : 0.6))); (t179695 * num(({ const Value t179694[] = {Value((num(out10_76142) * 6.0))}; call(G.clamp10_2523, undefined, t179694, uint32_t(1)); }))); }); Value thrown_76159 = ({ const Value t179703 = ({ const bool t179699 = !truthy(o_76135); !t179699 ? Value(t179699) : ({ Value t179697; t179697 = ({ const Value t179698 = get(T6_76111, NM(1512), SITE(113839)); if (t179698.none()) goto L179696; get(t179698, NM(2062), SITE(113840)); }); L179696: t179697; }); }); !truthy(t179703) ? t179703 : ({ Value t179701; t179701 = ({ const Value t179702 = get(T6_76111, NM(92), SITE(113841)); if (t179702.none()) goto L179700; get(t179702, NM(203), SITE(113842)); }); L179700: t179701; }); }); double much2_76160 = ({ Value t179706 = ({ const Value t179704[] = {Value((num(out10_76142) * 1.6))}; call(G.clamp10_2523, undefined, t179704, uint32_t(1)); }); (num(t179706) * num(({ const Value t179705[] = {Value((17.0 / a2_76138)), Value(0.4), Value(1.0)}; call(G.clamp10_2523, undefined, t179705, uint32_t(3)); }))); });
if (truthy(force2_76158)) {
(void)({ const Value t179707 = self; ({ const Value t179708[] = {id_76144, Value(rear2_76151), (four4_76155 ? z_76143 : add(z_76143, Value((side8_76149 * 0.8)))), v_76137, Value(ds_76150), Value(force2_76158), (truthy(red2_76156) ? ({ const Value t179709 = self; ({ const Value t179710[] = {K2_76110, s2_76139}; invoke(t179709, NM(641), SITE(113843), t179710, uint32_t(2)); }); }) : ({ const Value t179711 = self; ({ const Value t179712[] = {K2_76110, kind3_76153, col_76154}; invoke(t179711, NM(285), SITE(113844), t179712, uint32_t(3)); }); })), Value(dir_76140), Value((four4_76155 ? 0.78 : 0.08))}; invoke(t179707, NM(2055), SITE(113845), t179708, uint32_t(9)); }); });
}
if (equal(kind3_76153, TX(1951))) {
(void)({ const Value t179713 = self; ({ const Value t179714[] = {id_76144, Value(rear2_76151), (four4_76155 ? z_76143 : add(z_76143, Value((side8_76149 * 0.8)))), v_76137, Value(ds_76150), Value(({ double t179717 = (num(({ const Value t179715[] = {Value(a2_76138), Value(7.0), Value(30.0)}; call(G.ease6_2524, undefined, t179715, uint32_t(3)); })) * (two11_76148 ? 0.4 : (four4_76155 ? 1.0 : 0.6))); (t179717 * num(({ const Value t179716[] = {Value((num(out10_76142) * 6.0))}; call(G.clamp10_2523, undefined, t179716, uint32_t(1)); }))); })), ({ const Value t179718 = K2_76110; ({ const Value t179719[] = {col_76154, get(get(K2_76110, NM(207), SITE(113846)), NM(579), SITE(113847)), Value(0.5)}; invoke(t179718, NM(556), SITE(113848), t179719, uint32_t(3)); }); }), Value(dir_76140), Value((four4_76155 ? 0.78 : 0.08)), Value(true)}; invoke(t179713, NM(2055), SITE(113849), t179714, uint32_t(10)); }); });
}
if (truthy(thrown_76159)) {
{
Value c2_76162 = (truthy(({ const Value t179726 = get(T6_76111, NM(756), SITE(113855)); !truthy(t179726) ? t179726 : Value((dry6_76157 < 0.5)); })) ? ({ const Value t179720 = K2_76110; ({ const Value t179721[] = {col_76154, get(get(K2_76110, NM(207), SITE(113850)), NM(579), SITE(113851)), Value(0.5)}; invoke(t179720, NM(556), SITE(113852), t179721, uint32_t(3)); }); }) : (truthy(red2_76156) ? ({ const Value t179722 = self; ({ const Value t179723[] = {K2_76110, s2_76139}; invoke(t179722, NM(641), SITE(113853), t179723, uint32_t(2)); }); }) : ({ const Value t179724 = self; ({ const Value t179725[] = {K2_76110, kind3_76153, col_76154}; invoke(t179724, NM(285), SITE(113854), t179725, uint32_t(3)); }); })));
(void)({ const Value t179727 = self; ({ const Value t179728[] = {Value(rear2_76151), z_76143, v_76137, c2_76162, Value(dir_76140), Value((equal(kind3_76153, TX(1951)) ? 0.5 : (0.55 + (0.45 * dry6_76157))))}; invoke(t179727, NM(2245), SITE(113856), t179728, uint32_t(6)); }); });
(void)({ const Value t179729 = self; ({ const Value t179730[] = {front7_76152, z_76143, v_76137, c2_76162, Value(dir_76140), Value(0.5)}; invoke(t179729, NM(2245), SITE(113857), t179730, uint32_t(6)); }); });
}
}
double less2_76161 = ((force2_76158 > 0.05) ? 0.25 : 1.0);
(void)({ const Value t179731 = self; ({ const Value t179732[] = {id_76144, kind3_76153, Value(rear2_76151), add(z_76143, Value((side8_76149 * 0.8))), v_76137, Value(ds_76150), Value(much2_76160), col_76154, Value(dir_76140), Value(less2_76161)}; invoke(t179731, NM(374), SITE(113858), t179732, uint32_t(10)); }); });
if (!two11_76148) {
(void)({ const Value t179733 = self; ({ const Value t179734[] = {(truthy(o_76135) ? get(o_76135, NM(80), SITE(113859)) : TX(250)), kind3_76153, front7_76152, add(z_76143, Value((side8_76149 * 0.8))), v_76137, Value((ds_76150 * 0.5)), Value(much2_76160), col_76154, Value(dir_76140), Value(less2_76161)}; invoke(t179733, NM(374), SITE(113860), t179734, uint32_t(10)); }); });
}
if (((!truthy(o_76135) && !two11_76148) && less(({ Value t179736; t179736 = ({ const Value t179737 = get(T6_76111, NM(92), SITE(113861)); if (t179737.none()) goto L179735; get(t179737, NM(143), SITE(113862)); }); L179735: t179736; }), Value(1.2), 1))) {
(void)({ const Value t179738 = self; ({ const Value t179739[] = {TX(3004), kind3_76153, Value(rear2_76151), Value((num(z_76143) - (side8_76149 * 0.8))), v_76137, Value(ds_76150), Value(({ double t179741 = (num(get(get(T6_76111, NM(92), SITE(113863)), NM(143), SITE(113864))) - 1.0); (t179741 * num(({ const Value t179740[] = {Value((17.0 / a2_76138)), Value(0.4), Value(1.0)}; call(G.clamp10_2523, undefined, t179740, uint32_t(3)); }))); })), col_76154, Value(dir_76140), Value(less2_76161)}; invoke(t179738, NM(374), SITE(113865), t179739, uint32_t(10)); }); });
}
}
} else {
if ((((((equal(made5_76147, TX(42)) && !truthy(off3_76116)) && equal(({ Value t179743; t179743 = ({ const Value t179744 = get(world_76122, NM(1902), SITE(113866)); if (t179744.none()) goto L179742; get(t179744, NM(93), SITE(113867)); }); L179742: t179743; }), Value(1.0))) && air_76127) && less(white2_76117, Value(0.3), 0)) && !less(wet7_76125, Value(0.3), 1))) {
{
double wide4_76163 = (two11_76148 ? 0.05 : (less(L5_76141, Value(7.0), 1) ? 1.05 : 0.78)); Value col_76164 = ({ const Value t179745 = self; ({ const Value t179746[] = {K2_76110}; invoke(t179745, NM(533), SITE(113868), t179746, uint32_t(1)); }); }); double m3_76165 = ({ double t179749 = (1.0 - (0.6 * num(({ const Value t179747[] = {Value((num(wet7_76125) / 0.3))}; call(G.clamp10_2523, undefined, t179747, uint32_t(1)); })))); (t179749 * (truthy(o_76135) ? 1.0 : (1.0 + (0.5 * num(({ const Value t179748[] = {Value(((std::fabs(num(hard_76118)) - 3.0) / 6.0))}; call(G.clamp10_2523, undefined, t179748, uint32_t(1)); })))))); });
(void)({ const Value t179750 = self; ({ const Value t179751[] = {(truthy(o_76135) ? get(o_76135, NM(80), SITE(113869)) : TX(1083)), Value(rear2_76151), z_76143, v_76137, Value(ds_76150), Value(m3_76165), col_76164, Value(dir_76140), Value(wide4_76163)}; invoke(t179750, NM(3243), SITE(113870), t179751, uint32_t(9)); }); });
if (!two11_76148) {
(void)({ const Value t179752 = self; ({ const Value t179753[] = {add((truthy(o_76135) ? get(o_76135, NM(80), SITE(113871)) : TX(1083)), TX(250)), front7_76152, z_76143, v_76137, Value(ds_76150), Value((m3_76165 * 0.35)), col_76164, Value(dir_76140), Value(wide4_76163), Value(1.0)}; invoke(t179752, NM(3243), SITE(113872), t179753, uint32_t(10)); }); });
}
(void)({ const Value t179754 = self; ({ const Value t179755[] = {id_76144, TX(1953), Value(rear2_76151), z_76143, v_76137, Value(ds_76150), Value(0.35), ({ const Value t179756 = self; ({ const Value t179757[] = {K2_76110, s2_76139}; invoke(t179756, NM(1405), SITE(113873), t179757, uint32_t(2)); }); }), Value(dir_76140)}; invoke(t179754, NM(374), SITE(113874), t179755, uint32_t(9)); }); });
}
} else {
if ((((red_76146 && !truthy(off3_76116)) && less(white2_76117, Value(0.3), 0)) && !less(wet7_76125, Value(0.3), 1))) {
{
double wide4_76166 = (two11_76148 ? 0.05 : (less(L5_76141, Value(7.0), 1) ? 1.05 : 0.78)); Value col_76167 = ({ const Value t179758 = self; ({ const Value t179759[] = {K2_76110, s2_76139}; invoke(t179758, NM(641), SITE(113875), t179759, uint32_t(2)); }); }); double m3_76168 = ({ double t179760 = (less(L5_76141, Value(7.0), 1) ? 0.62 : 0.42); (t179760 * (1.0 - (2.6 * num(wet7_76125)))); });
(void)({ const Value t179761 = self; ({ const Value t179762[] = {(truthy(o_76135) ? get(o_76135, NM(80), SITE(113876)) : TX(1083)), Value(rear2_76151), z_76143, v_76137, Value(ds_76150), Value(m3_76168), col_76167, Value(dir_76140), Value(wide4_76166)}; invoke(t179761, NM(3243), SITE(113877), t179762, uint32_t(9)); }); });
(void)({ const Value t179763 = self; ({ const Value t179764[] = {id_76144, TX(1953), Value(rear2_76151), z_76143, v_76137, Value(ds_76150), Value(0.3), col_76167, Value(dir_76140)}; invoke(t179763, NM(374), SITE(113878), t179764, uint32_t(9)); }); });
}
} else {
if ((equal(made5_76147, TX(42)) && !truthy(off3_76116))) {
{
Value Q6_76169 = ({ const Value t179766 = ({ Value t179765 = G.DIRT_311; element(t179765, get(land2_76124, NM(80), SITE(113879))); }); truthy(t179766) ? t179766 : made(SHAPE(1880), {Value(1.0)}); }); bool moon3_76170 = !air_76127; Value kind3_76171 = (moon3_76170 ? TX(452) : (less(white2_76117, Value(0.3), 1) ? TX(1950) : (less(wet7_76125, Value(0.3), 1) ? TX(1951) : TX(1953)))); Value col_76172 = ((moon3_76170 || equal(kind3_76171, TX(1950))) ? ({ const Value t179767 = self; ({ const Value t179768[] = {K2_76110, kind3_76171, s2_76139}; invoke(t179767, NM(193), SITE(113880), t179768, uint32_t(3)); }); }) : ({ const Value t179769 = self; ({ const Value t179770[] = {K2_76110, s2_76139}; invoke(t179769, NM(1405), SITE(113881), t179770, uint32_t(2)); }); }));
(void)({ const Value t179771 = self; ({ const Value t179772[] = {id_76144, kind3_76171, Value(rear2_76151), z_76143, v_76137, Value(ds_76150), Value(({ double t179777 = (equal(kind3_76171, TX(1953)) ? (truthy(({ Value t179774; t179774 = ({ const Value t179775 = get(world_76122, NM(1902), SITE(113883)); if (t179775.none()) goto L179773; get(t179775, NM(93), SITE(113884)); }); L179773: t179774; })) ? 1.0 : (0.3 * num(get(Q6_76169, NM(899), SITE(113882))))) : 0.24); (t179777 * (1.0 - (0.6 * num(({ const Value t179776[] = {wet7_76125}; call(G.clamp10_2523, undefined, t179776, uint32_t(1)); }))))); })), col_76172, Value(dir_76140)}; invoke(t179771, NM(374), SITE(113885), t179772, uint32_t(9)); }); });
}
} else {
if ((((equal(made5_76147, TX(641)) && !truthy(off3_76116)) && less(white2_76117, Value(0.3), 0)) && less(wet7_76125, Value(0.3), 0))) {
(void)({ const Value t179778 = self; ({ const Value t179779[] = {id_76144, TX(641), Value(rear2_76151), z_76143, v_76137, Value(ds_76150), Value((0.16 * (1.0 - (3.0 * num(wet7_76125))))), ({ const Value t179780 = self; ({ const Value t179781[] = {K2_76110}; invoke(t179780, NM(1104), SITE(113886), t179781, uint32_t(1)); }); }), Value(dir_76140)}; invoke(t179778, NM(374), SITE(113887), t179779, uint32_t(9)); }); });
}
}
}
}
}
if ((((((!truthy(o_76135) && less(wet7_76125, Value(0.3), 1)) && less(out10_76142, Value(0.08), 0)) && air_76127) && less(get(here3_76123, NM(490), SITE(113888)), Value((-1.0)), 1)) && less(white2_76117, Value(0.3), 0))) {
(void)({ const Value t179782 = self; ({ const Value t179783[] = {TX(2288), TX(1213), Value(rear2_76151), z_76143, v_76137, Value(ds_76150), Value((0.75 * num(wet7_76125))), ({ const Value t179784 = K2_76110; ({ const Value t179785[] = {get(get(K2_76110, NM(207), SITE(113889)), NM(579), SITE(113890)), get(K2_76110, NM(1225), SITE(113891)), Value(0.3)}; invoke(t179784, NM(556), SITE(113892), t179785, uint32_t(3)); }); }), Value(dir_76140)}; invoke(t179782, NM(374), SITE(113893), t179783, uint32_t(9)); }); });
}
if ((truthy(o_76135) ? ((less(get(o_76135, NM(2138), SITE(113894)), Value(0.0), 1) && less(get(o_76135, NM(296), SITE(113895)), Value(9.0), 1)) && less(get(o_76135, NM(392), SITE(113896)), Value(0.5), 1)) : ((std::fabs(num(get(T6_76111, NM(3012), SITE(113897)))) > 7.5) || (std::fabs(num(hard_76118)) > 8.2)))) {
{
if (((((less(out10_76142, Value(0.08), 0) && !equal(made5_76147, TX(42))) && !equal(made5_76147, TX(641))) && less(wet7_76125, Value(0.3), 0)) && air_76127)) {
(void)({ const Value t179786 = self; ({ const Value t179787[] = {(truthy(o_76135) ? get(o_76135, NM(80), SITE(113898)) : TX(2580)), TX(1210), Value(rear2_76151), z_76143, v_76137, Value(ds_76150), Value(0.28), ({ const Value t179788 = K2_76110; ({ const Value t179789[] = {({ const Value t179790 = get(K2_76110, NM(207), SITE(113899)); ({ const Value t179791[] = {listed({Value(206.0), Value(208.0), Value(210.0)})}; invoke(t179790, NM(193), SITE(113900), t179791, uint32_t(1)); }); }), get(get(K2_76110, NM(207), SITE(113901)), NM(579), SITE(113902)), Value(0.3)}; invoke(t179788, NM(556), SITE(113903), t179789, uint32_t(3)); }); }), Value(dir_76140)}; invoke(t179786, NM(374), SITE(113904), t179787, uint32_t(9)); }); });
}
}
}
if (less(lengthOf(get(self, NM(117), SITE(113905)), SITE(113906)), from4_76136, 1)) {
{
Value red2_76173 = ({ const Value t179795 = ({ const Value t179792[] = {land2_76124, ({ const Value t179793 = world_76122; ({ const Value t179794[] = {s2_76139}; invoke(t179793, NM(690), SITE(113907), t179794, uint32_t(1)); }); })}; call(G.soilOf_312, undefined, t179792, uint32_t(2)); }); ({ const Value t179796[] = {Value(function(w12371, "", 2, {}, 2))}; invoke(t179795, NM(16), SITE(113908), t179796, uint32_t(1)); }); }); Value at19_76174 = (less(out10_76142, Value(0.08), 1) ? ({ const Value t179797[] = {world_76122, s2_76139, made(SHAPE(1879), {white2_76117, wet7_76125})}; call(G.verge2_7578, undefined, t179797, uint32_t(3)); }) : (equal(made5_76147, TX(641)) ? TX(641) : TX(2)));
{ Value i_76177 = from4_76136;
for (; ({ Value t179799 = i_76177; less(t179799, lengthOf(get(self, NM(117), SITE(113909)), SITE(113910)), 0); }); (i_76177 = Value((num(i_76177) + 1.0)))) {
{
Value p_76178 = ({ Value t179800 = get(self, NM(117), SITE(113911)); element(t179800, i_76177); });
(void)({ const Value t179802 = p_76178; Value t179801 = get(t179802, NM(1750), SITE(113912)); if (!truthy(t179801)) { t179801 = (truthy(({ const Value t179811 = ({ Value t179810 = G.RAW2_2529; element(t179810, get(p_76178, NM(83), SITE(113918))); }); !truthy(t179811) ? t179811 : Value(!equal(get(p_76178, NM(83), SITE(113919)), TX(1116))); })) ? ({ Value t179803 = G.RAW2_2529; element(t179803, get(p_76178, NM(83), SITE(113914))); }) : (truthy(({ const Value t179809 = ({ const Value t179804 = at19_76174; !truthy(t179804) ? t179804 : Value(!equal(at19_76174, TX(1953))); }); !truthy(t179809) ? t179809 : Value(!truthy(({ const bool t179808 = equal(at19_76174, TX(1116)); !t179808 ? Value(t179808) : ({ const bool t179807 = equal(get(land2_76124, NM(80), SITE(113915)), TX(493)); t179807 ? Value(t179807) : get(({ const Value t179805 = world_76122; ({ const Value t179806[] = {s2_76139}; invoke(t179805, NM(690), SITE(113916), t179806, uint32_t(1)); }); }), NM(744), SITE(113917)); }); }))); })) ? element(G.RAW2_2529, at19_76174) : red2_76173)); set(t179802, NM(1750), t179801, SITE(113913)); } t179801; });
}
} }
}
}
}
}
return undefined;
}
// function 81766
Value w12506(const Call& c) { (void)c;   const Value f3_76944 = c.fn->held_()[0];  Value __76945 = c[0]; Value i_76946 = c[1]; 
return ({ const Value t181229[] = {add(i_76946, Value(1.0))}; call(f3_76944, undefined, t181229, uint32_t(1)); });
}
// grandhotel 87024
Value w12547(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77206 = c[0]; Value i_77207 = c[1]; Value T6_77208 = c[2]; 
Value wetHere_77209 = ({ const Value t181868[] = {K2_77206}; call(G.river3_2693, undefined, t181868, uint32_t(1)); }); Value A3_77210 = (truthy(wetHere_77209) ? ({ const Value t181869[] = {K2_77206, i_77207, T6_77208, Value(16.0)}; call(G.across_2699, undefined, t181869, uint32_t(4)); }) : null);
if (truthy(({ const Value t181870 = wetHere_77209; !truthy(t181870) ? t181870 : Value(!truthy(A3_77210)); }))) {
return undefined;
}
Value P15_77211 = ({ const Value t181871[] = {K2_77206, (truthy(A3_77210) ? get(A3_77210, NM(790), SITE(115175)) : T6_77208), made(SHAPE(1529), {Value((truthy(A3_77210) ? 0.0 : 1.0))})}; call(G.kit2_2704, undefined, t181871, uint32_t(3)); }); Value q2_77212 = ({ Value t181874 = listed({listed({Value(232.0), Value(214.0), Value(172.0)}), listed({Value(234.0), Value(230.0), Value(218.0)}), listed({Value(226.0), Value(190.0), Value(160.0)})}); element(t181874, double(i32((num(({ const Value t181872 = T6_77208; ({ const Value t181873[] = {Value(1.0)}; invoke(t181872, NM(61), SITE(115176), t181873, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value w_77213 = listed({Value(240.0), Value(238.0), Value(228.0)});
(void)({ const Value t181875 = P15_77211; ({ const Value t181876[] = {Value((-44.0)), Value((-1.0)), Value(88.0), Value(22.0), q2_77212}; invoke(t181875, NM(476), SITE(115177), t181876, uint32_t(5)); }); });
for (Walk t181877(listed({Value((-44.0)), Value((-7.0)), Value(30.0)})); t181877.next();) { Value a2_77214 = t181877.now();
{
(void)({ const Value t181878 = P15_77211; ({ const Value t181879[] = {a2_77214, Value((-1.0)), Value(14.0), Value(26.0), q2_77212}; invoke(t181878, NM(476), SITE(115178), t181879, uint32_t(5)); }); });
(void)({ const Value t181880 = P15_77211; ({ const Value t181881[] = {listed({listed({Value((num(a2_77214) - 0.6)), Value(25.0)}), listed({add(a2_77214, Value(2.0)), Value(30.0)}), listed({add(a2_77214, Value(12.0)), Value(30.0)}), listed({add(a2_77214, Value(14.6)), Value(25.0)})}), ({ const Value t181882 = P15_77211; ({ const Value t181883[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t181882, NM(565), SITE(115179), t181883, uint32_t(1)); }); })}; invoke(t181880, NM(562), SITE(115180), t181881, uint32_t(2)); }); });
}
}
(void)({ const Value t181884 = P15_77211; ({ const Value t181885[] = {listed({listed({Value((-30.0)), Value(21.0)}), listed({Value((-28.0)), Value(24.6)}), listed({Value((-9.0)), Value(24.6)}), listed({Value((-7.0)), Value(21.0)})}), ({ const Value t181886 = P15_77211; ({ const Value t181887[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t181886, NM(565), SITE(115181), t181887, uint32_t(1)); }); })}; invoke(t181884, NM(562), SITE(115182), t181885, uint32_t(2)); }); });
(void)({ const Value t181888 = P15_77211; ({ const Value t181889[] = {listed({listed({Value(7.0), Value(21.0)}), listed({Value(9.0), Value(24.6)}), listed({Value(28.0), Value(24.6)}), listed({Value(30.0), Value(21.0)})}), ({ const Value t181890 = P15_77211; ({ const Value t181891[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t181890, NM(565), SITE(115183), t181891, uint32_t(1)); }); })}; invoke(t181888, NM(562), SITE(115184), t181889, uint32_t(2)); }); });
(void)({ const Value t181892 = P15_77211; ({ const Value t181893[] = {Value((-42.0)), Value(5.0), Value(20.0), Value(4.0), Value(4.3), Value(4.2), Value(1.6), Value(2.4), get(i_77207, NM(492), SITE(115185))}; invoke(t181892, NM(569), SITE(115186), t181893, uint32_t(9)); }); });
{ double e_77215 = 0.0;
for (; (e_77215 < 20.0); (void)(e_77215 = (e_77215 + 1.0))) {
if (((less(get(get(K2_77206, NM(207), SITE(115187)), NM(576), SITE(115188)), Value(0.1), 1) && less(get(K2_77206, NM(613), SITE(115189)), Value(0.3), 0)) && less(get(P15_77211, NM(302), SITE(115190)), Value(1.0), 1))) {
(void)({ const Value t181895 = P15_77211; ({ const Value t181896[] = {listed({listed({Value(((-42.4) + (e_77215 * 4.3))), Value(7.6)}), listed({Value(((-42.0) + (e_77215 * 4.3))), Value(8.3)}), listed({Value(((-40.4) + (e_77215 * 4.3))), Value(8.3)}), listed({Value(((-40.0) + (e_77215 * 4.3))), Value(7.6)})}), listed({Value(212.0), Value(150.0), Value(62.0)}), Value(false)}; invoke(t181895, NM(562), SITE(115191), t181896, uint32_t(3)); }); });
}
} }
(void)({ const Value t181897 = P15_77211; ({ const Value t181898[] = {Value((-46.0)), Value((-1.0)), Value(92.0), Value(4.6), w_77213}; invoke(t181897, NM(476), SITE(115192), t181898, uint32_t(5)); }); });
(void)({ const Value t181899 = P15_77211; ({ const Value t181900[] = {Value((-44.0)), Value(0.0), Value(15.0), Value(1.0), Value(6.0), Value(0.0), Value(4.0), Value(3.0), add(get(i_77207, NM(492), SITE(115193)), Value(1.0)), made(SHAPE(513), {Value(1.0)})}; invoke(t181899, NM(569), SITE(115194), t181900, uint32_t(10)); }); });
for (Walk t181901(listed({Value((-37.0)), Value(0.0), Value(37.0)})); t181901.next();) { Value a2_77216 = t181901.now();
{
(void)({ const Value t181902 = P15_77211; ({ const Value t181903[] = {listed({listed({listed({a2_77216, Value(30.0)}), listed({a2_77216, Value(36.0)})})}), get(P15_77211, NM(190), SITE(115195)), Value(0.9)}; invoke(t181902, NM(210), SITE(115196), t181903, uint32_t(3)); }); });
(void)({ const Value t181904 = P15_77211; ({ const Value t181905[] = {listed({listed({a2_77216, Value(36.0)}), listed({add(a2_77216, Value(3.0)), Value(35.6)}), listed({add(a2_77216, Value(3.0)), Value(33.8)}), listed({a2_77216, Value(34.0)})}), listed({Value(190.0), Value(58.0), Value(50.0)}), Value(false)}; invoke(t181904, NM(562), SITE(115197), t181905, uint32_t(3)); }); });
}
}
(void)({ const Value t181906 = P15_77211; ({ const Value t181907[] = {listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(22.0)}), listed({Value(44.0), Value(22.0)}), listed({Value(44.0), Value(0.0)})}), Value(0.3), Value(0.1)}; invoke(t181906, NM(567), SITE(115198), t181907, uint32_t(3)); }); });
if (truthy(A3_77210)) {
(void)({ const Value t181908[] = {K2_77206, P15_77211, Value((-44.0)), Value(44.0), Value(8.0), Value((-1.0))}; call(G.mirror3_1168, undefined, t181908, uint32_t(6)); });
}
return undefined;
}
// function 87098
Value w12552(const Call& c) { (void)c;   const double l_77243 = num(c.fn->held_()[0]);  Value __77248 = c[0]; Value e_77249 = c[1]; 
return listed({listed({Value(((-l_77243) + (num(e_77249) * 4.0))), Value(3.6)}), listed({Value(((-l_77243) + (num(e_77249) * 4.0))), Value(5.4)})});
}
// out3 87643
Value w12598(const Call& c) { (void)c;     Value K2_77606 = c[0]; 
return Value((less(get(get(K2_77606, NM(501), SITE(115905)), NM(489), SITE(115906)), Value(0.3), 0) && less(get(get(K2_77606, NM(207), SITE(115907)), NM(630), SITE(115908)), Value((-14.0)), 1)));
}
// function 87668
Value w12608(const Call& c) { Globals& G = *now_; (void)c;   const Value K3_77642 = c.fn->held_()[0];  Value p_77646 = c[0]; 
return Value(!truthy(({ const Value t183065[] = {K3_77642, get(p_77646, NM(477), SITE(115945)), Value(9.0)}; call(G.room2_2723, undefined, t183065, uint32_t(3)); })));
}
// r4 88936
Value f12755(double a2_78281, double b_78282, double t_78277, double up6_78276) { 
return listed({Value(((0.5 + (a2_78281 * std::cos(t_78277))) - (b_78282 * std::sin(t_78277)))), Value(((up6_78276 + ((a2_78281 * std::sin(t_78277)) * 0.8)) + ((b_78282 * std::cos(t_78277)) * 0.8)))});
}
// species 92672
Value w13078(const Call& c) { (void)c;     Value r4_79787 = c[0]; 
return (less(r4_79787, Value(0.8), 0) ? listed({TX(12632), Value(0.8), Value(1.8)}) : listed({TX(12809), Value(3.0), Value(6.0)}));
}
// wintry 93368
Value w13109(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79890 = c[0]; 
Value d_79891 = ({ const Value t188259[] = {K2_79890}; call(G.doyOf_1165, undefined, t188259, uint32_t(1)); });
return ((less(d_79891, Value(312.0), 1) || less(d_79891, Value(105.0), 0)) ? ({ const Value t188260 = global(NM(50), SITE(119101)); ({ const Value t188261[] = {({ const Value t188262 = global(NM(50), SITE(119102)); ({ const Value t188263[] = {K2_79890}; invoke(t188262, NM(1608), SITE(119103), t188263, uint32_t(1)); }); }), made(SHAPE(1016), {Value(1.0)})}; invoke(t188260, NM(55), SITE(119104), t188261, uint32_t(2)); }); }) : K2_79890);
}
// cars2 93385
Value w13114(const Call& c) { (void)c;     Value K2_79903 = c[0]; Value i_79904 = c[1]; Value z_79905 = c[2]; Value l_79906 = c[3]; 
for (Walk t188279(l_79906); t188279.next();) { const Value t188280 = listOf(t188279.now()); Value d_79907 = element(t188280, 0.0); Value k_79908 = element(t188280, 1.0); Value paint4_79909 = element(t188280, 2.0); Value t188281 = element(t188280, 3.0); if (t188281.undef()) t188281 = Value(1.0); Value dir_79910 = t188281; Value t188282 = element(t188280, 4.0); if (t188282.undef()) t188282 = Value(4.7); Value len3_79911 = t188282;
(void)({ const Value t188283 = K2_79903; ({ const Value t188284[] = {made(SHAPE(520), {k_79908, add(get(i_79904, NM(103), SITE(119120)), d_79907), dir_79910, Value(0.0), len3_79911, paint4_79909, Value(0.0), Value(1.0), Value(true)}), z_79905, Value(function(w13115, "", 1, {K2_79903, z_79905}, 2))}; invoke(t188283, NM(1596), SITE(119121), t188284, uint32_t(3)); }); });
}
return undefined;
}
// hidden 93388
Value w13116(const Call& c) { (void)c;     Value K2_79913 = c[0]; Value X_79914 = c[1]; Value z_79915 = c[2]; Value H7_79916 = c[3]; 
Value eye5_79917 = (truthy(({ Value t188305 = ({ const Value t188301 = K2_79913; ({ const Value t188302[] = {Value(0.0), Value(100.0)}; invoke(t188301, NM(593), SITE(119133), t188302, uint32_t(2)); }); }); (num(t188305) - num(({ const Value t188303 = K2_79913; ({ const Value t188304[] = {Value(1.0), Value(100.0)}; invoke(t188303, NM(593), SITE(119134), t188304, uint32_t(2)); }); }))); })) ? ({ Value t188300 = ({ const Value t188287 = get(K2_79913, NM(500), SITE(119124)); ({ const Value t188288[] = {X_79914}; invoke(t188287, NM(42), SITE(119125), t188288, uint32_t(1)); }); }); add(t188300, Value(({ double t188299 = ({ Value t188293 = get(K2_79913, NM(856), SITE(119126)); (num(t188293) - num(({ const Value t188289 = K2_79913; ({ const Value t188290[] = {({ const Value t188291 = get(K2_79913, NM(500), SITE(119127)); ({ const Value t188292[] = {get(K2_79913, NM(103), SITE(119128))}; invoke(t188291, NM(42), SITE(119129), t188292, uint32_t(1)); }); }), Value(100.0)}; invoke(t188289, NM(593), SITE(119130), t188290, uint32_t(2)); }); }))); }); (t188299 / ({ Value t188298 = ({ const Value t188294 = K2_79913; ({ const Value t188295[] = {Value(1.0), Value(100.0)}; invoke(t188294, NM(593), SITE(119131), t188295, uint32_t(2)); }); }); (num(t188298) - num(({ const Value t188296 = K2_79913; ({ const Value t188297[] = {Value(0.0), Value(100.0)}; invoke(t188296, NM(593), SITE(119132), t188297, uint32_t(2)); }); }))); })); }))); }) : Value(0.0));
double up6_79918 = 0.0;
{ double e_79919 = 56.0;
for (; ({ double t188307 = e_79919; (t188307 < (num(z_79915) - 20.0)); }); (void)(e_79919 = (e_79919 * 1.12))) {
{
double r4_79920 = ({ Value t188309 = ({ double t188308 = e_79919; add(Value(t188308), get(K2_79913, NM(587), SITE(119135))); }); (num(t188309) / num(add(z_79915, get(K2_79913, NM(587), SITE(119136))))); });
(void)(up6_79918 = ({ double t188312 = up6_79918; Jmax(t188312, (num(add(Value(((num(({ const Value t188310 = get(K2_79913, NM(104), SITE(119137)); ({ const Value t188311[] = {X_79914, Value(e_79919)}; invoke(t188310, NM(81), SITE(119138), t188311, uint32_t(2)); }); })) - num(eye5_79917)) / r4_79920)), eye5_79917)) - num(H7_79916))); }));
}
} }
return Value(up6_79918);
}
// rooted 93397
Value w13117(const Call& c) { (void)c;     Value K2_79921 = c[0]; Value i_79922 = c[1]; Value draw5_79923 = c[2]; 
const Value t188313 = K2_79921; needObject(t188313); Value c2_79924 = get(t188313, NM(186), SITE(119139)); double z_79925 = Jmax(53.0, (num(get(i_79922, NM(493), SITE(119140))) - 3.0));
(void)({ const Value t188314 = c2_79924; invoke(t188314, NM(35), SITE(119141), nullptr, uint32_t(0)); });
(void)({ const Value t188315 = c2_79924; invoke(t188315, NM(119), SITE(119142), nullptr, uint32_t(0)); });
(void)({ const Value t188316 = c2_79924; ({ const Value t188317[] = {Value((num(get(get(K2_79921, NM(476), SITE(119143)), NM(7), SITE(119144))) - 60.0)), Value((num(get(get(K2_79921, NM(476), SITE(119145)), NM(8), SITE(119146))) - 10.0))}; invoke(t188316, NM(326), SITE(119147), t188317, uint32_t(2)); }); });
{ double x_79926 = (num(get(get(K2_79921, NM(476), SITE(119148)), NM(7), SITE(119149))) - 60.0);
for (; ({ double t188319 = x_79926; less(Value(t188319), add(get(K2_79921, NM(595), SITE(119150)), Value(60.0)), 2); }); (void)(x_79926 = (x_79926 + 12.0))) {
{
Value X_79927 = ({ Value t188325 = get(K2_79921, NM(103), SITE(119151)); add(t188325, Value(({ double t188324 = ({ double t188322 = x_79926; (t188322 - num(({ const Value t188320 = K2_79921; ({ const Value t188321[] = {get(K2_79921, NM(103), SITE(119152)), Value(z_79925)}; invoke(t188320, NM(592), SITE(119153), t188321, uint32_t(2)); }); }))); }); (t188324 / ({ Value t188323 = get(K2_79921, NM(116), SITE(119154)); (num(t188323) / num(add(Value(z_79925), get(K2_79921, NM(587), SITE(119155))))); })); }))); });
(void)({ const Value t188326 = c2_79924; ({ const Value t188327[] = {Value(x_79926), add(({ const Value t188328 = K2_79921; ({ const Value t188329[] = {({ const Value t188330 = get(K2_79921, NM(104), SITE(119156)); ({ const Value t188331[] = {X_79927, Value(z_79925)}; invoke(t188330, NM(81), SITE(119157), t188331, uint32_t(2)); }); }), Value(z_79925)}; invoke(t188328, NM(593), SITE(119158), t188329, uint32_t(2)); }); }), Value(1.0))}; invoke(t188326, NM(276), SITE(119159), t188327, uint32_t(2)); }); });
}
} }
(void)({ const Value t188332 = c2_79924; ({ const Value t188333[] = {add(get(K2_79921, NM(595), SITE(119160)), Value(60.0)), Value((num(get(get(K2_79921, NM(476), SITE(119161)), NM(8), SITE(119162))) - 10.0))}; invoke(t188332, NM(276), SITE(119163), t188333, uint32_t(2)); }); });
(void)({ const Value t188334 = c2_79924; invoke(t188334, NM(277), SITE(119164), nullptr, uint32_t(0)); });
(void)({ const Value t188335 = c2_79924; invoke(t188335, NM(121), SITE(119165), nullptr, uint32_t(0)); });
(void)call(draw5_79923, undefined, nullptr, uint32_t(0));
(void)({ const Value t188336 = c2_79924; invoke(t188336, NM(40), SITE(119166), nullptr, uint32_t(0)); });
return undefined;
}
// function 93425
Value w13121(const Call& c) { (void)c;     Value p_79959 = c[0]; 
return element(p_79959, 0.0);
}
// function 93622
Value w13144(const Call& c) { (void)c;     Value b_80107 = c[0]; 
return listed({listed({Value((-6.2)), b_80107}), listed({Value((-5.4)), b_80107})});
}
// localcasino 93998
Value w13177(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80333 = c[0]; Value i_80334 = c[1]; Value T6_80335 = c[2]; 
(void)({ const Value t189403[] = {K2_80333, i_80334, Value(function(w13178, "", 0, {K2_80333, T6_80335, i_80334}, 2))}; call(G.rooted_2987, undefined, t189403, uint32_t(3)); });
(void)({ const Value t189404[] = {K2_80333, i_80334, Value(Jmax(53.0, (num(get(i_80334, NM(493), SITE(119771))) - 5.0))), ({ const Value t189405 = global(NM(122), SITE(119772)); ({ const Value t189406[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w13179, "", 2, {i_80334}, 2))}; invoke(t189405, NM(123), SITE(119773), t189406, uint32_t(2)); }); })}; call(G.cars2_2985, undefined, t189404, uint32_t(4)); });
return undefined;
}
// giraffes 98012
Value w13592(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82584 = c[0]; Value q2_82585 = c[1]; Value T6_82586 = c[2]; 
Value n3_82587 = ({ const Value t194691[] = {T6_82586, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_3098, undefined, t194691, uint32_t(4)); });
if (less(({ const Value t194692 = T6_82586; ({ const Value t194693[] = {Value(3.0)}; invoke(t194692, NM(61), SITE(122904), t194693, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)f2983(K2_82584, q2_82585, T6_82586, TX(1791), n3_82587, 6.5, 1.3, 120.0, made(SHAPE(2018), {Value(function(w13593, "each", 1, {}, 2))}));
} else {
(void)({ double t194694 = (7.0 * num(n3_82587)); f2981(K2_82584, q2_82585, T6_82586, TX(1791), n3_82587, t194694, made(SHAPE(2023), {Value(2.0), Value(true), Value(0.2)})); });
}
return undefined;
}
// crocs 98136
Value w13625(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82707 = c[0]; Value q2_82708 = c[1]; Value T6_82709 = c[2]; 
Value lv_82710 = ({ const Value t194908 = ({ Value t194901; t194901 = ({ const Value t194903 = get(({ Value t194902 = get(K2_82707, NM(646), SITE(123034)); element(t194902, get(K2_82707, NM(647), SITE(123035))); }), NM(701), SITE(123036)); if (t194903.none()) goto L194900; get(t194903, NM(702), SITE(123037)); }); L194900: t194901; }); !t194908.none() ? t194908 : ({ Value t194905; t194905 = ({ const Value t194907 = get(({ Value t194906 = get(K2_82707, NM(646), SITE(123038)); element(t194906, get(K2_82707, NM(649), SITE(123039))); }), NM(701), SITE(123040)); if (t194907.none()) goto L194904; get(t194907, NM(702), SITE(123041)); }); L194904: t194905; }); });
if (equal(lv_82710, ({ 0.0; undefined; }))) {
return undefined;
}
Value n3_82711 = ({ const Value t194909[] = {T6_82709, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3098, undefined, t194909, uint32_t(4)); }); Value y_82712 = ({ const Value t194910 = K2_82707; ({ const Value t194911[] = {lv_82710, get(q2_82708, NM(493), SITE(123042))}; invoke(t194910, NM(593), SITE(123043), t194911, uint32_t(2)); }); }); double m3_82713 = ({ Value t194913 = get(K2_82707, NM(116), SITE(123044)); (num(t194913) / num(({ Value t194912 = get(q2_82708, NM(493), SITE(123045)); add(t194912, get(K2_82707, NM(587), SITE(123046))); }))); }); Value P15_82714 = ({ const Value t194914[] = {K2_82707, ({ const Value t194915 = K2_82707; ({ const Value t194916[] = {get(q2_82708, NM(103), SITE(123047)), get(q2_82708, NM(493), SITE(123048))}; invoke(t194915, NM(592), SITE(123049), t194916, uint32_t(2)); }); }), y_82712, Value(m3_82713), get(T6_82709, NM(190), SITE(123050))}; call(G.pen4_2825, undefined, t194914, uint32_t(5)); }); double L5_82715 = (5.0 + (5.5 * num(n3_82711)));
(void)({ const Value t194917 = P15_82714; ({ const Value t194918[] = {listed({listed({Value((-4.4)), Value((-0.1))}), listed({Value((-3.0)), Value(0.12)}), listed({Value(0.0), Value(0.3)}), listed({Value((L5_82715 * 0.4)), Value(0.34)}), listed({Value((L5_82715 * 0.8)), Value(0.16)}), listed({Value(L5_82715), Value((-0.1))})}), ({ const Value t194919 = T6_82709; ({ const Value t194920[] = {listed({Value(196.0), Value(172.0), Value(124.0)})}; invoke(t194919, NM(204), SITE(123051), t194920, uint32_t(1)); }); })}; invoke(t194917, NM(562), SITE(123052), t194918, uint32_t(2)); }); });
{ double j_82716 = 0.0;
for (; less(Value(j_82716), n3_82711, 0); (j_82716 = (j_82716 + 1.0))) {
(void)({ const Value t194922 = K2_82707; ({ const Value t194923[] = {TX(13044), ({ Value t194924 = add(get(q2_82708, NM(103), SITE(123053)), Value(0.4)); add(t194924, Value((j_82716 * 5.5))); }), get(q2_82708, NM(493), SITE(123054)), made(SHAPE(2041), {Value((less(({ const Value t194925 = T6_82709; ({ const Value t194926[] = {Value((8.0 + j_82716))}; invoke(t194925, NM(61), SITE(123055), t194926, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.1), Value((num(y_82712) - (0.28 * m3_82713)))})}; invoke(t194922, NM(1152), SITE(123056), t194923, uint32_t(4)); }); });
} }
return undefined;
}
// tyreman 98269
Value w13648(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82821 = c[0]; Value q2_82822 = c[1]; Value T6_82823 = c[2]; 
Value P15_82824 = ({ const Value t195245[] = {K2_82821, q2_82822, T6_82823}; call(G.straight3_3097, undefined, t195245, uint32_t(3)); }); Value tyre3_82825 = ({ const Value t195246 = T6_82823; ({ const Value t195247[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t195246, NM(204), SITE(123250), t195247, uint32_t(1)); }); });
(void)({ const Value t195248[] = {K2_82821, P15_82824, Value(0.0), Value(3.0), Value(2.2), ({ const Value t195249 = T6_82823; ({ const Value t195250[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t195249, NM(204), SITE(123251), t195250, uint32_t(1)); }); })}; call(G.shade6_3107, undefined, t195248, uint32_t(6)); });
{ double e_82826 = 0.0;
for (; (e_82826 < 4.0); (e_82826 = (e_82826 + 1.0))) {
{
(void)({ const Value t195252 = P15_82824; ({ const Value t195253[] = {Value(((-2.6) + (e_82826 * 0.1))), Value(({ double t195254 = (0.34 + (e_82826 * 0.0)); (t195254 + (truthy(e_82826) ? (0.3 * e_82826) : 0.0)); })), Value(0.34), tyre3_82825, Value(true)}; invoke(t195252, NM(349), SITE(123252), t195253, uint32_t(5)); }); });
}
} }
(void)({ const Value t195255 = P15_82824; ({ const Value t195256[] = {Value(2.4), Value(0.62), Value(0.62), tyre3_82825, Value(true)}; invoke(t195255, NM(349), SITE(123253), t195256, uint32_t(5)); }); });
(void)({ const Value t195257 = P15_82824; ({ const Value t195258[] = {Value(2.4), Value(0.62), Value(0.36), ({ const Value t195259 = T6_82823; ({ const Value t195260[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t195259, NM(204), SITE(123254), t195260, uint32_t(1)); }); })}; invoke(t195257, NM(349), SITE(123255), t195258, uint32_t(4)); }); });
(void)({ const Value t195261 = P15_82824; ({ const Value t195262[] = {Value(2.4), Value(0.62), Value(0.2), tyre3_82825}; invoke(t195261, NM(349), SITE(123256), t195262, uint32_t(4)); }); });
{ double e_82827 = 0.0;
for (; (e_82827 < 3.0); (e_82827 = (e_82827 + 1.0))) {
(void)({ const Value t195264 = P15_82824; ({ const Value t195265[] = {Value((-1.1)), Value((e_82827 * 0.24)), Value(0.8), Value(0.22), tyre3_82825}; invoke(t195264, NM(476), SITE(123257), t195265, uint32_t(5)); }); });
} }
(void)({ const Value t195266 = P15_82824; ({ const Value t195267[] = {Value((-0.45)), Value(0.95), Value(1.3), Value(0.48), ({ const Value t195268 = T6_82823; ({ const Value t195269[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t195268, NM(204), SITE(123258), t195269, uint32_t(1)); }); })}; invoke(t195266, NM(476), SITE(123259), t195267, uint32_t(5)); }); });
(void)({ const Value t195270 = P15_82824; ({ const Value t195271[] = {TX(13059), Value(0.2), Value(1.06), Value(0.34), ({ const Value t195272 = K2_82821; ({ const Value t195273[] = {G.BLACK10_3087, Value(0.9)}; invoke(t195272, NM(555), SITE(123260), t195273, uint32_t(2)); }); })}; invoke(t195270, NM(39), SITE(123261), t195271, uint32_t(5)); }); });
(void)({ const Value t195274 = K2_82821; ({ const Value t195275[] = {add(get(q2_82822, NM(103), SITE(123262)), Value(1.45)), Value((num(get(q2_82822, NM(493), SITE(123263))) - 0.3)), ({ Obj* t195276 = object(3); copyInto(t195276, ({ const Value t195277 = K2_82821; ({ const Value t195278[] = {get(q2_82822, NM(495), SITE(123264))}; invoke(t195277, NM(631), SITE(123265), t195278, uint32_t(1)); }); })); t195276->put(NM(361), TX(1076)); t195276->put(NM(460), TX(11752)); Value{t195276}; })}; invoke(t195274, NM(505), SITE(123266), t195275, uint32_t(3)); }); });
if (less(({ const Value t195279 = T6_82823; ({ const Value t195280[] = {Value(4.0)}; invoke(t195279, NM(61), SITE(123267), t195280, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t195281[] = {K2_82821, q2_82822, made(SHAPE(2043), {({ Value t195284 = listed({TX(1737), TX(139), TX(1504)}); element(t195284, double(i32((num(({ const Value t195282 = T6_82823; ({ const Value t195283[] = {Value(5.0)}; invoke(t195282, NM(61), SITE(123268), t195283, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_82822, NM(103), SITE(123269)), Value(6.6)), Value(5.0), TX(11727)})}; call(G.van_3111, undefined, t195281, uint32_t(3)); });
}
return undefined;
}
// brassband 98355
Value w13658(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82881 = c[0]; Value q2_82882 = c[1]; Value T6_82883 = c[2]; 
{ double j_82886 = 0.0;
for (; (j_82886 < 5.0); (j_82886 = (j_82886 + 1.0))) {
(void)({ const Value t195471 = K2_82881; ({ const Value t195472[] = {({ Value t195473 = get(q2_82882, NM(103), SITE(123385)); add(t195473, Value((j_82886 * 1.3))); }), get(q2_82882, NM(493), SITE(123386)), ({ Obj* t195474 = object(8); copyInto(t195474, ({ const Value t195475 = K2_82881; ({ const Value t195476[] = {({ Value t195477 = get(q2_82882, NM(495), SITE(123387)); add(t195477, Value(j_82886)); })}; invoke(t195475, NM(631), SITE(123388), t195476, uint32_t(1)); }); })); t195474->put(NM(460), TX(13067)); t195474->put(NM(258), TX(12930)); t195474->put(NM(297), Value(1.0)); t195474->put(NM(469), TX(13067)); t195474->put(NM(84), TX(774)); t195474->put(NM(496), Value(({ double t195478 = (num(get(K2_82881, NM(502), SITE(123389))) * 3.0); (t195478 + j_82886); }))); t195474->put(NM(370), Value(1.0)); Value{t195474}; })}; invoke(t195471, NM(505), SITE(123390), t195472, uint32_t(3)); }); });
} }
Value P15_82884 = ({ const Value t195479[] = {K2_82881, add(get(q2_82882, NM(103), SITE(123391)), Value(6.6)), get(q2_82882, NM(493), SITE(123392)), get(T6_82883, NM(190), SITE(123393))}; call(G.spot_3091, undefined, t195479, uint32_t(4)); }); Value g_82885 = ({ const Value t195480 = K2_82881; ({ const Value t195481[] = {({ const Value t195482 = K2_82881; ({ const Value t195483[] = {({ const Value t195484 = get(K2_82881, NM(207), SITE(123394)); ({ const Value t195485[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t195484, NM(193), SITE(123395), t195485, uint32_t(1)); }); }), get(get(K2_82881, NM(207), SITE(123396)), NM(104), SITE(123397)), Value(0.1)}; invoke(t195482, NM(556), SITE(123398), t195483, uint32_t(3)); }); })}; invoke(t195480, NM(555), SITE(123399), t195481, uint32_t(1)); }); });
{ double j_82887 = 0.0;
for (; (j_82887 < 4.0); (j_82887 = (j_82887 + 1.0))) {
{
Value Q6_82888 = ({ const Value t195487[] = {K2_82881, ({ Value t195488 = get(q2_82882, NM(103), SITE(123400)); add(t195488, Value((j_82887 * 1.3))); }), get(q2_82882, NM(493), SITE(123401)), get(T6_82883, NM(190), SITE(123402))}; call(G.spot_3091, undefined, t195487, uint32_t(4)); });
(void)({ const Value t195489 = Q6_82888; ({ const Value t195490[] = {listed({listed({listed({Value(0.12), Value(1.36)}), listed({Value(0.55), Value(1.42)})})}), g_82885, Value(Jmax(1.6, (0.06 * num(get(Q6_82888, NM(302), SITE(123403))))))}; invoke(t195489, NM(210), SITE(123404), t195490, uint32_t(3)); }); });
(void)({ const Value t195491 = Q6_82888; ({ const Value t195492[] = {Value(0.62), Value(1.43), Value(0.12), g_82885, Value(true)}; invoke(t195491, NM(349), SITE(123405), t195492, uint32_t(5)); }); });
}
} }
(void)({ const Value t195493 = P15_82884; ({ const Value t195494[] = {Value((-0.3)), Value(0.95), Value(0.36), ({ const Value t195495 = T6_82883; ({ const Value t195496[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t195495, NM(204), SITE(123406), t195496, uint32_t(1)); }); }), Value(true)}; invoke(t195493, NM(349), SITE(123407), t195494, uint32_t(5)); }); });
(void)({ const Value t195497 = K2_82881; ({ const Value t195498[] = {add(get(q2_82882, NM(103), SITE(123408)), Value(6.1)), add(get(q2_82882, NM(493), SITE(123409)), Value(0.1)), ({ Obj* t195499 = object(4); copyInto(t195499, ({ const Value t195500 = K2_82881; ({ const Value t195501[] = {add(get(q2_82882, NM(495), SITE(123410)), Value(9.0))}; invoke(t195500, NM(631), SITE(123411), t195501, uint32_t(1)); }); })); t195499->put(NM(460), TX(13067)); t195499->put(NM(258), TX(12930)); t195499->put(NM(496), Value((num(get(K2_82881, NM(502), SITE(123412))) * 3.0))); Value{t195499}; })}; invoke(t195497, NM(505), SITE(123413), t195498, uint32_t(3)); }); });
return undefined;
}
// q2 99319
Value f13761(double a2_83516, double h4_83517, double x_83510, double d_83512, double k_83514, double b_83511) { 
return listed({Value((x_83510 + ((a2_83516 * d_83512) * k_83514))), Value((b_83511 + (h4_83517 * k_83514)))});
}
// function 99871
Value w13804(const Call& c) { (void)c;   const Value heap5_83675 = c.fn->held_()[0]; const Value land2_83669 = c.fn->held_()[1]; const Value k_83671 = c.fn->held_()[2];   
return ({ const Value t197946 = ({ const Value t197942 = ({ const Value t197937 = heap5_83675; !truthy(t197937) ? t197937 : Value(!truthy(({ Value t197934; t197934 = ({ const Value t197935 = get(land2_83669, NM(1552), SITE(125047)); if (t197935.none()) goto L197933; ({ const Value t197936[] = {k_83671}; invoke(t197935, NM(84), SITE(125048), t197936, uint32_t(1)); }); }); L197933: t197934; }))); }); !truthy(t197942) ? t197942 : Value(!truthy(({ Value t197939; t197939 = ({ const Value t197940 = get(land2_83669, NM(1548), SITE(125049)); if (t197940.none()) goto L197938; ({ const Value t197941[] = {k_83671}; invoke(t197940, NM(84), SITE(125050), t197941, uint32_t(1)); }); }); L197938: t197939; }))); }); !truthy(t197946) ? t197946 : Value(!truthy(({ Value t197944; t197944 = ({ const Value t197945 = get(land2_83669, NM(1614), SITE(125051)); if (t197945.none()) goto L197943; element(t197945, k_83671); }); L197943: t197944; }))); });
}
// hand7 100034
Value f13817(double x_83707, double y_83708, double k_83709, Value q2_83710, Value P15_83704, Value S44_83703, Value mat5_83705) { 
(void)({ const Value t198029 = P15_83704; ({ const Value t198030[] = {listed({listed({listed({Value(x_83707), Value((y_83708 + (0.55 * k_83709)))}), listed({Value(x_83707), Value((y_83708 + (0.8 * k_83709)))})})}), get(S44_83703, NM(190), SITE(125095)), Value(1.4)}; invoke(t198029, NM(210), SITE(125096), t198030, uint32_t(3)); }); });
{ double e_83711 = 0.0;
for (; (e_83711 < 3.0); (e_83711 = (e_83711 + 1.0))) {
(void)({ const Value t198032 = P15_83704; ({ const Value t198033[] = {listed({listed({Value(((x_83707 - (0.3 * k_83709)) + (e_83711 * 0.02))), Value(((y_83708 + (0.42 * k_83709)) - ((e_83711 * 0.22) * k_83709)))}), listed({Value((x_83707 - (0.24 * k_83709))), Value(((y_83708 + (0.2 * k_83709)) - ((e_83711 * 0.22) * k_83709)))}), listed({Value(x_83707), Value(((y_83708 + (0.1 * k_83709)) - ((e_83711 * 0.22) * k_83709)))}), listed({Value((x_83707 + (0.24 * k_83709))), Value(((y_83708 + (0.2 * k_83709)) - ((e_83711 * 0.22) * k_83709)))}), listed({Value((x_83707 + (0.3 * k_83709))), Value(((y_83708 + (0.42 * k_83709)) - ((e_83711 * 0.22) * k_83709)))}), listed({Value(x_83707), Value(((y_83708 + (0.56 * k_83709)) - ((e_83711 * 0.22) * k_83709)))})}), ({ const Value t198034[] = {q2_83710}; call(mat5_83705, undefined, t198034, uint32_t(1)); }), Value((e_83711 < 2.0))}; invoke(t198032, NM(562), SITE(125097), t198033, uint32_t(3)); }); });
} }
return undefined;
}
// lanterns 100312
Value w13857(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83836 = c[0]; 
const Value t198463 = S44_83836; needObject(t198463); Value P15_83837 = get(t198463, NM(876), SITE(125348)); Value mat5_83838 = get(t198463, NM(559), SITE(125349)); Value K2_83839 = get(t198463, NM(1195), SITE(125350));
(void)({ const Value t198464 = P15_83837; ({ const Value t198465[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.4)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.4)})}), listed({listed({Value((-2.0)), Value(2.35)}), listed({Value(2.0), Value(2.35)})})}), get(S44_83836, NM(53), SITE(125351)), get(S44_83836, NM(407), SITE(125352))}; invoke(t198464, NM(210), SITE(125353), t198465, uint32_t(3)); }); });
{ double e_83840 = 0.0;
for (; (e_83840 < 5.0); (e_83840 = (e_83840 + 1.0))) {
{
double x_83841 = ((-1.5) + (e_83840 * 0.76)); double h4_83842 = (1.9 - (0.28 * double(i32(e_83840) & i32(1.0)))); Value q2_83843 = ({ Value t198467 = listed({listed({Value(206.0), Value(164.0), Value(84.0)}), listed({Value(186.0), Value(120.0), Value(74.0)}), listed({Value(120.0), Value(150.0), Value(150.0)})}); element(t198467, Jmod(e_83840, 3.0)); });
(void)({ const Value t198468 = P15_83837; ({ const Value t198469[] = {listed({listed({listed({Value(x_83841), Value(2.35)}), listed({Value(x_83841), Value((h4_83842 + 0.26))})})}), get(S44_83836, NM(190), SITE(125354)), Value(0.8)}; invoke(t198468, NM(210), SITE(125355), t198469, uint32_t(3)); }); });
(void)({ const Value t198470 = P15_83837; ({ const Value t198471[] = {listed({listed({Value((x_83841 - 0.09)), Value((h4_83842 - 0.3))}), listed({Value((x_83841 - 0.2)), Value(h4_83842)}), listed({Value((x_83841 - 0.1)), Value((h4_83842 + 0.26))}), listed({Value((x_83841 + 0.1)), Value((h4_83842 + 0.26))}), listed({Value((x_83841 + 0.2)), Value(h4_83842)}), listed({Value((x_83841 + 0.09)), Value((h4_83842 - 0.3))})}), ({ const Value t198472 = K2_83839; ({ const Value t198473[] = {({ const Value t198474 = K2_83839; ({ const Value t198475[] = {({ const Value t198476 = get(K2_83839, NM(207), SITE(125356)); ({ const Value t198477[] = {q2_83843}; invoke(t198476, NM(193), SITE(125357), t198477, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(({ double t198478 = (0.8 * num(get(S44_83836, NM(66), SITE(125358)))); (t198478 * num(get(S44_83836, NM(143), SITE(125359)))); }))}; invoke(t198474, NM(556), SITE(125360), t198475, uint32_t(3)); }); })}; invoke(t198472, NM(555), SITE(125361), t198473, uint32_t(1)); }); })}; invoke(t198470, NM(562), SITE(125362), t198471, uint32_t(2)); }); });
if (less(get(S44_83836, NM(66), SITE(125363)), Value(0.03), 1)) {
(void)({ const Value t198479[] = {K2_83839, ({ const Value t198480 = P15_83837; ({ const Value t198481[] = {Value(x_83841)}; invoke(t198480, NM(477), SITE(125364), t198481, uint32_t(1)); }); }), ({ const Value t198482 = P15_83837; ({ const Value t198483[] = {Value(h4_83842)}; invoke(t198482, NM(560), SITE(125365), t198483, uint32_t(1)); }); }), Value((1.3 * num(get(S44_83836, NM(302), SITE(125366))))), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t198484 = (0.34 * num(get(S44_83836, NM(66), SITE(125367)))); (t198484 * num(get(S44_83836, NM(143), SITE(125368)))); }))}; call(G.glow2_2826, undefined, t198479, uint32_t(6)); });
}
}
} }
(void)({ const Value t198485 = S44_83836; ({ const Value t198486[] = {Value(function(w13858, "", 0, {P15_83837, mat5_83838, S44_83836}, 2))}; invoke(t198485, NM(233), SITE(125369), t198486, uint32_t(1)); }); });
(void)({ const Value t198487[] = {S44_83836, Value(0.0), Value(3.8), Value(0.5)}; call(G.board5_3143, undefined, t198487, uint32_t(4)); });
(void)({ const Value t198488[] = {S44_83836, Value(2.5)}; call(G.seller_3152, undefined, t198488, uint32_t(2)); });
(void)({ const Value t198489[] = {S44_83836, listed({Value((-0.6))})}; call(G.buyers_3153, undefined, t198489, uint32_t(2)); });
return undefined;
}
// banj 100890
Value w13945(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199225[] = {Value(6.0), ({ const Value t199226[] = {G.banj_3203}; call(G.mid3_3204, undefined, t199226, uint32_t(1)); })}; call(G.set7_3181, undefined, t199225, uint32_t(2)); });
}
// function 101732
Value w13978(const Call& c) { (void)c;   Box* w_84427 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_84426 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double h4_84430 = num(c.fn->held_()[2]);  Value a2_84431 = c[0]; 
return listed({listed({Value((num(a2_84431) * num(w_84427->v))), y_84426->v}), listed({Value((num(a2_84431) * num(w_84427->v))), add(y_84426->v, Value(h4_84430))})});
}
// shop 103153
Value w14070(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85302 = c[0]; Value i_85303 = c[1]; Value B14_85304 = c[2]; Value T6_85305 = c[3]; 
Value P15_85306 = ({ const Value t202324[] = {K2_85302, ({ const Value t202325 = B14_85304; ({ const Value t202326[] = {Value(0.0)}; invoke(t202325, NM(477), SITE(127807), t202326, uint32_t(1)); }); }), ({ const Value t202327 = B14_85304; ({ const Value t202328[] = {Value(0.0)}; invoke(t202327, NM(560), SITE(127808), t202328, uint32_t(1)); }); }), get(B14_85304, NM(302), SITE(127809)), get(T6_85305, NM(190), SITE(127810))}; call(G.pen5_3174, undefined, t202324, uint32_t(5)); }); Value r4_85307 = Value(function(w14071, "r4", 1, {i_85303}, 2)); Value mat5_85308 = Value(function(w14072, "mat5", 1, {K2_85302, T6_85305}, 2)); Value acc_85309 = ({ const Value t202329 = K2_85302; ({ const Value t202330[] = {({ const Value t202331 = T6_85305; ({ const Value t202332[] = {get(T6_85305, NM(1079), SITE(127811))}; invoke(t202331, NM(876), SITE(127812), t202332, uint32_t(1)); }); })}; invoke(t202329, NM(555), SITE(127813), t202330, uint32_t(1)); }); }); const Value t202333 = K2_85302; needObject(t202333); Value c2_85310 = get(t202333, NM(186), SITE(127814)); Value L5_85311 = get(t202333, NM(207), SITE(127815));
(void)({ const double t202334 = 1.0; set(c2_85310, NM(290), Value(t202334), SITE(127816)); t202334; });
(void)({ const Value t202335 = P15_85306; ({ const Value t202336[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.5), f14072(listed({Value(222.0), Value(214.0), Value(190.0)}), K2_85302, T6_85305)}; invoke(t202335, NM(476), SITE(127817), t202336, uint32_t(5)); }); });
(void)({ const Value t202337 = P15_85306; ({ const Value t202338[] = {listed({listed({Value((-7.6)), Value(3.4)}), listed({Value((-7.2)), Value(4.0)}), listed({Value(8.2), Value(4.0)}), listed({Value(8.6), Value(3.4)})}), f14072(listed({Value(170.0), Value(172.0), Value(168.0)}), K2_85302, T6_85305)}; invoke(t202337, NM(562), SITE(127818), t202338, uint32_t(2)); }); });
(void)({ const Value t202339 = P15_85306; ({ const Value t202340[] = {Value((-6.4)), Value(3.05), Value(13.8), Value(0.8), acc_85309}; invoke(t202339, NM(476), SITE(127819), t202340, uint32_t(5)); }); });
(void)({ const Value t202341 = P15_85306; ({ const Value t202342[] = {({ const Value t202343 = get(i_85303, NM(91), SITE(127820)); truthy(t202343) ? t202343 : TX(13168); }), Value(0.4), Value(3.24), Value(Jmin(0.56, (9.0 / num(lengthOf(({ const Value t202344 = get(i_85303, NM(91), SITE(127821)); truthy(t202344) ? t202344 : TX(13168); }), SITE(127822)))))), ({ const Value t202345 = K2_85302; ({ const Value t202346[] = {G.WHITE14_3164, Value(0.95)}; invoke(t202345, NM(555), SITE(127823), t202346, uint32_t(2)); }); })}; invoke(t202341, NM(39), SITE(127824), t202342, uint32_t(5)); }); });
(void)({ const Value t202347 = T6_85305; ({ const Value t202348[] = {B14_85304}; invoke(t202347, NM(673), SITE(127825), t202348, uint32_t(1)); }); });
{ double e_85315 = 0.0;
for (; (e_85315 < 3.0); (e_85315 = (e_85315 + 1.0))) {
{ double q2_85316 = 0.0;
for (; ({ double t202351 = q2_85316; (t202351 < (4.0 - e_85315)); }); (q2_85316 = (q2_85316 + 1.0))) {
(void)({ const Value t202352 = P15_85306; ({ const Value t202353[] = {Value(({ double t202354 = ((-6.3) + (q2_85316 * 0.42)); (t202354 + (e_85315 * 0.21)); })), Value((e_85315 * 0.32)), Value(0.38), Value(0.3), f14072(({ Value t202356 = G.FRUIT3_3236; element(t202356, Jmod(({ double t202355 = q2_85316; (t202355 + e_85315); }), 5.0)); }), K2_85302, T6_85305), Value(true)}; invoke(t202352, NM(476), SITE(127826), t202353, uint32_t(6)); }); });
} }
} }
Value pot2_85312 = get(({ const Value t202357[] = {Value(3.0)}; call(G.areca_3190, undefined, t202357, uint32_t(1)); }), NM(51), SITE(127827));
for (Walk t202358(listed({Value((-8.6)), Value(9.2)})); t202358.next();) { Value a2_85317 = t202358.now();
{
(void)({ const Value t202359 = P15_85306; ({ const Value t202360[] = {Value((num(a2_85317) - 0.3)), Value(0.0), Value(0.8), Value(0.5), f14072(listed({Value(176.0), Value(108.0), Value(76.0)}), K2_85302, T6_85305)}; invoke(t202359, NM(476), SITE(127828), t202360, uint32_t(5)); }); });
for (Walk t202361(pot2_85312); t202361.next();) { Value g_85318 = t202361.now();
(void)({ const Value t202362 = P15_85306; ({ const Value t202363[] = {({ const Value t202364 = g_85318; ({ const Value t202365[] = {Value(function(w14073, "", 1, {a2_85317}, 2))}; invoke(t202364, NM(16), SITE(127829), t202365, uint32_t(1)); }); }), f14072(listed({Value(99.0), Value(119.0), Value(74.0)}), K2_85302, T6_85305), Value(false)}; invoke(t202362, NM(562), SITE(127830), t202363, uint32_t(3)); }); });
}
}
}
if (!equal(({ const Value t202366[] = {get(K2_85302, NM(500), SITE(127831)), get(i_85303, NM(103), SITE(127832))}; call(G.peopleAt_991, undefined, t202366, uint32_t(2)); }), TX(1293))) {
(void)({ const Value t202367 = G.littles6_3242; ({ const Value t202368[] = {K2_85302, made(SHAPE(2089), {get(i_85303, NM(492), SITE(127833)), add(get(i_85303, NM(103), SITE(127834)), Value(11.4)), Value(45.0)}), made(SHAPE(2090), {({ const Value t202369 = P15_85306; ({ const Value t202370[] = {Value(11.4)}; invoke(t202369, NM(477), SITE(127835), t202370, uint32_t(1)); }); }), ({ const Value t202371 = P15_85306; ({ const Value t202372[] = {Value(0.0)}; invoke(t202371, NM(560), SITE(127836), t202372, uint32_t(1)); }); }), get(B14_85304, NM(302), SITE(127837)), get(T6_85305, NM(190), SITE(127838)), mat5_85308, Value(function(w14074, "shade", 0, {}, 0)), r4_85307})}; invoke(t202367, NM(3317), SITE(127839), t202368, uint32_t(3)); }); });
}
if (less(f14071(Value(4.0), i_85303), Value(0.8), 0)) {
{ double e_85321 = 0.0;
for (; (e_85321 < 3.0); (e_85321 = (e_85321 + 1.0))) {
(void)({ const Value t202374[] = {P15_85306, Value(((-3.0) + (e_85321 * 0.6))), f14072(listed({Value(190.0), Value(58.0), Value(48.0)}), K2_85302, T6_85305)}; call(G.stool_3239, undefined, t202374, uint32_t(3)); });
} }
}
if (less(get(L5_85311, NM(65), SITE(127840)), Value(0.01), 1)) {
(void)({ const Value t202375[] = {K2_85302, P15_85306, listed({listed({listed({Value((-7.2)), Value(4.05)}), listed({Value(8.2), Value(4.05)})})}), ({ Value t202377 = G.NEON3_3169; element(t202377, ({ Value t202376 = listed({TX(57), TX(59), TX(2254)}); element(t202376, Jmod(num(get(i_85303, NM(492), SITE(127841))), 3.0)); })); }), Value(1.2)}; call(G.tube6_3176, undefined, t202375, uint32_t(5)); });
}
return undefined;
}
// mat5 103154
Value f14072(Value q2_85314, Value K2_85302, Value T6_85305) { 
return ({ const Value t202379 = K2_85302; ({ const Value t202380[] = {({ const Value t202381 = T6_85305; ({ const Value t202382[] = {q2_85314}; invoke(t202381, NM(876), SITE(127843), t202382, uint32_t(1)); }); })}; invoke(t202379, NM(555), SITE(127844), t202380, uint32_t(1)); }); });
}
Value w14072(const Call& c) { (void)c; const Value K2_85302 = c.fn->held_()[0]; const Value T6_85305 = c.fn->held_()[1]; return Value(f14072(c[0], K2_85302, T6_85305)); }
// function 104295
Value w14132(const Call& c) { (void)c;   const Value K2_85701 = c.fn->held_()[0]; const Value i_85702 = c.fn->held_()[1];  Value X_85715 = c[0]; 
return ({ const Value t203568 = get(K2_85701, NM(104), SITE(128495)); ({ const Value t203569[] = {X_85715, get(i_85702, NM(493), SITE(128496))}; invoke(t203568, NM(81), SITE(128497), t203569, uint32_t(2)); }); });
}
// scooterpark 104883
Value w14181(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86151 = c[0]; Value q2_86152 = c[1]; Value T6_86153 = c[2]; 
{ Box* j_86155 = box(Value(1.0));
for (bool t204822 = false;; t204822 = true) { if (t204822) { j_86155 = box(j_86155->v); (j_86155->v = Value((num(j_86155->v) - 1.0)));
 } if (!less(j_86155->v, Value(0.0), 3)) break;
{
const Value t204825 = listOf(({ const Value t204823[] = {K2_86151, get(q2_86152, NM(103), SITE(129291)), ({ Value t204824 = get(q2_86152, NM(493), SITE(129292)); add(t204824, Value((num(j_86155->v) * 1.9))); })}; call(G.foot4_3225, undefined, t204823, uint32_t(3)); })); Value x02_86156 = element(t204825, 0.0); Value y02_86157 = element(t204825, 1.0); Value m0_86158 = element(t204825, 2.0);
(void)({ const Value t204826[] = {K2_86151, glue({TX(12373), Value(Jround(num(get(q2_86152, NM(103), SITE(129293))))), TX(115), j_86155->v}), x02_86156, y02_86157, m0_86158, listed({Value(6.0), Value(2.6), Value(7.0), Value(1.2)}), Value(function(w14182, "", 1, {T6_86153, Value(reinterpret_cast<uint64_t>(j_86155), 0), q2_86152}, 2)), Value(function(w14183, "", 0, {}, 2))}; call(G.kept8_2610, undefined, t204826, uint32_t(8)); });
}
} }
(void)({ const Value t204827 = K2_86151; ({ const Value t204828[] = {Value((num(get(q2_86152, NM(103), SITE(129294))) - 6.8)), get(q2_86152, NM(493), SITE(129295)), ({ Obj* t204829 = object(5); copyInto(t204829, ({ const Value t204830 = K2_86151; ({ const Value t204831[] = {get(q2_86152, NM(495), SITE(129296))}; invoke(t204830, NM(631), SITE(129297), t204831, uint32_t(1)); }); })); t204829->put(NM(460), TX(1666)); t204829->put(NM(370), Value(1.0)); t204829->put(NM(297), Value(1.0)); t204829->put(NM(469), TX(13186)); Value{t204829}; })}; invoke(t204827, NM(505), SITE(129298), t204828, uint32_t(3)); }); });
Value P15_86154 = ({ const Value t204832[] = {K2_86151, Value(({ Value t204833 = get(T6_86153, NM(7), SITE(129299)); (num(t204833) - (7.6 * num(get(T6_86153, NM(302), SITE(129300))))); })), get(T6_86153, NM(8), SITE(129301)), get(T6_86153, NM(302), SITE(129302)), get(T6_86153, NM(190), SITE(129303))}; call(G.pen5_3174, undefined, t204832, uint32_t(5)); });
(void)({ const Value t204834 = P15_86154; ({ const Value t204835[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(T6_86153, NM(190), SITE(129304)), Value(1.2)}; invoke(t204834, NM(210), SITE(129305), t204835, uint32_t(3)); }); });
(void)({ const Value t204836 = P15_86154; ({ const Value t204837[] = {listed({listed({Value((-1.3)), Value(2.2)}), listed({Value(0.0), Value(2.9)}), listed({Value(1.3), Value(2.2)})}), ({ const Value t204838 = T6_86153; ({ const Value t204839[] = {listed({Value(206.0), Value(74.0), Value(62.0)})}; invoke(t204838, NM(204), SITE(129306), t204839, uint32_t(1)); }); })}; invoke(t204836, NM(562), SITE(129307), t204837, uint32_t(2)); }); });
return undefined;
}
// kasbah 105834
Value w14249(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86587 = c[0]; Value i_86588 = c[1]; Value T6_86589 = c[2]; 
const Value t205914 = T6_86589; needObject(t205914); Value r4_86590 = get(t205914, NM(61), SITE(129906)); Value P15_86591 = ({ const Value t205915[] = {K2_86587, T6_86589, ({ const Value t205916[] = {T6_86589}; call(G.flip2_3293, undefined, t205916, uint32_t(1)); }), Value(2.0)}; call(G.P02_3290, undefined, t205915, uint32_t(4)); }); Value q2_86592 = ({ Value t205918 = G.MUD_3307; element(t205918, double(i32((num(({ const Value t205917[] = {Value(2.0)}; call(r4_86590, undefined, t205917, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value col_86593 = ({ const Value t205919 = T6_86589; ({ const Value t205920[] = {q2_86592}; invoke(t205919, NM(559), SITE(129907), t205920, uint32_t(1)); }); }); Value dk_86594 = ({ const Value t205921 = T6_86589; ({ const Value t205922[] = {({ const Value t205923 = K2_86587; ({ const Value t205924[] = {q2_86592, listed({Value(90.0), Value(60.0), Value(46.0)}), Value(0.3)}; invoke(t205923, NM(556), SITE(129908), t205924, uint32_t(3)); }); })}; invoke(t205921, NM(559), SITE(129909), t205922, uint32_t(1)); }); });
(void)({ const Value t205925 = P15_86591; ({ const Value t205926[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(8.6), dk_86594}; invoke(t205925, NM(476), SITE(129910), t205926, uint32_t(5)); }); });
{ double y_86595 = 0.0;
for (; (y_86595 < 2.0); (y_86595 = (y_86595 + 1.0))) {
{ double e_86596 = 0.0;
for (; (e_86596 < 5.0); (e_86596 = (e_86596 + 1.0))) {
(void)({ const Value t205929 = P15_86591; ({ const Value t205930[] = {listed({listed({Value((((-6.6) + (e_86596 * 3.0)) - 0.4)), Value((2.0 + (y_86595 * 3.0)))}), listed({Value((((-6.6) + (e_86596 * 3.0)) - 0.4)), Value((3.0 + (y_86595 * 3.0)))}), listed({Value((((-6.6) + (e_86596 * 3.0)) - 0.4)), Value((3.6 + (y_86595 * 3.0))), Value(((-6.6) + (e_86596 * 3.0))), Value((3.7 + (y_86595 * 3.0)))}), listed({Value((((-6.6) + (e_86596 * 3.0)) + 0.4)), Value((3.6 + (y_86595 * 3.0))), Value((((-6.6) + (e_86596 * 3.0)) + 0.4)), Value((3.0 + (y_86595 * 3.0)))}), listed({Value((((-6.6) + (e_86596 * 3.0)) + 0.4)), Value((2.0 + (y_86595 * 3.0)))})}), ({ const Value t205931[] = {K2_86587, ({ const Value t205932[] = {Value(({ double t205933 = (10.0 + e_86596); (t205933 + (y_86595 * 5.0)); }))}; call(r4_86590, undefined, t205932, uint32_t(1)); }), G.OIL_3289}; call(G.pane7_3173, undefined, t205931, uint32_t(3)); })}; invoke(t205929, NM(747), SITE(129911), t205930, uint32_t(2)); }); });
} }
} }
for (Walk t205934(listed({listed({Value((-10.6)), Value(13.0)}), listed({Value(10.6), Value(13.0)}), listed({Value((-6.2)), Value(11.6)}), listed({Value(6.2), Value(11.6)})})); t205934.next();) { const Value t205935 = listOf(t205934.now()); Value a2_86597 = element(t205935, 0.0); Value h4_86598 = element(t205935, 1.0);
{
(void)({ const Value t205936 = P15_86591; ({ const Value t205937[] = {listed({listed({Value((num(a2_86597) - 2.6)), Value(0.0)}), listed({Value((num(a2_86597) - 1.9)), h4_86598}), listed({add(a2_86597, Value(1.9)), h4_86598}), listed({add(a2_86597, Value(2.6)), Value(0.0)})}), col_86593}; invoke(t205936, NM(562), SITE(129912), t205937, uint32_t(2)); }); });
for (Walk t205938(listed({Value((-1.9)), Value((-0.6)), Value(0.8)})); t205938.next();) { Value d_86599 = t205938.now();
(void)({ const Value t205939 = P15_86591; ({ const Value t205940[] = {listed({listed({add(a2_86597, d_86599), h4_86598}), listed({add(add(a2_86597, d_86599), Value(0.1)), add(h4_86598, Value(0.9))}), listed({add(add(a2_86597, d_86599), Value(0.55)), add(h4_86598, Value(1.3))}), listed({add(add(a2_86597, d_86599), Value(1.0)), add(h4_86598, Value(0.9))}), listed({add(add(a2_86597, d_86599), Value(1.1)), h4_86598})}), col_86593}; invoke(t205939, NM(562), SITE(129913), t205940, uint32_t(2)); }); });
}
if (less(get(T6_86589, NM(302), SITE(129914)), Value(2.4), 1)) {
{
(void)({ const Value t205941 = P15_86591; ({ const Value t205942[] = {listed({listed({listed({Value((num(a2_86597) - 1.8)), Value((num(h4_86598) - 0.7))}), listed({add(a2_86597, Value(1.8)), Value((num(h4_86598) - 0.7))})}), listed({listed({Value((num(a2_86597) - 1.9)), Value((num(h4_86598) - 3.0))}), listed({add(a2_86597, Value(1.9)), Value((num(h4_86598) - 3.0))})})}), ({ const Value t205943[] = {K2_86587, Value(0.26)}; call(G.shade8_3292, undefined, t205943, uint32_t(2)); }), Value(0.9)}; invoke(t205941, NM(210), SITE(129915), t205942, uint32_t(3)); }); });
{ double e_86600 = 0.0;
for (; (e_86600 < 3.0); (e_86600 = (e_86600 + 1.0))) {
(void)({ const Value t205945 = P15_86591; ({ const Value t205946[] = {listed({listed({Value(({ double t205947 = (num(a2_86597) - 1.4); (t205947 + (e_86600 * 1.1)); })), Value((num(h4_86598) - 2.6))}), listed({Value(({ double t205948 = (num(a2_86597) - 0.9); (t205948 + (e_86600 * 1.1)); })), Value((num(h4_86598) - 1.1))}), listed({Value(({ double t205949 = (num(a2_86597) - 0.4); (t205949 + (e_86600 * 1.1)); })), Value((num(h4_86598) - 2.6))})}), ({ const Value t205950[] = {K2_86587, Value(0.24)}; call(G.shade8_3292, undefined, t205950, uint32_t(2)); }), Value(false)}; invoke(t205945, NM(562), SITE(129916), t205946, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t205951 = P15_86591; ({ const Value t205952[] = {Value((num(a2_86597) - 0.3)), Value((num(h4_86598) * 0.55)), Value(0.6), Value(0.9), ({ const Value t205953[] = {K2_86587, ({ const Value t205954[] = {add(a2_86597, Value(40.0))}; call(r4_86590, undefined, t205954, uint32_t(1)); }), G.OIL_3289}; call(G.pane7_3173, undefined, t205953, uint32_t(3)); })}; invoke(t205951, NM(476), SITE(129917), t205952, uint32_t(5)); }); });
}
}
(void)({ const Value t205955 = P15_86591; ({ const Value t205956[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.0)}), listed({Value((-2.0)), Value(3.6), Value(0.0), Value(4.0)}), listed({Value(2.0), Value(3.6), Value(1.5), Value(2.0)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t205957 = T6_86589; ({ const Value t205958[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t205957, NM(559), SITE(129918), t205958, uint32_t(1)); }); })}; invoke(t205955, NM(747), SITE(129919), t205956, uint32_t(2)); }); });
for (Walk t205959(listed({Value((-19.0)), Value((-16.0)), Value(17.0), Value(21.0)})); t205959.next();) { Value a2_86601 = t205959.now();
(void)({ Value t205962 = ({ Value t205960 = get(i_86588, NM(103), SITE(129920)); add(t205960, Value((num(get(P15_86591, NM(370), SITE(129921))) * num(a2_86601)))); }); Value t205963 = add(get(i_86588, NM(493), SITE(129922)), Value(1.0)); double t205964 = (8.0 + (4.0 * num(({ const Value t205961[] = {add(a2_86601, Value(50.0))}; call(r4_86590, undefined, t205961, uint32_t(1)); })))); double t205965 = double(i32(num(a2_86601)) & i32(7.0)); f2980(K2_86587, TX(13190), t205962, t205963, Value(t205964), Value(t205965), get(T6_86589, NM(559), SITE(129923)), undefined, undefined); });
}
return undefined;
}
// goattree 106324
Value w14300(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86941 = c[0]; Value q2_86942 = c[1]; Value T6_86943 = c[2]; 
Value f3_86944 = get(T6_86943, NM(204), SITE(130593)); double h4_86945 = 5.4; Value P15_86946 = ({ const Value t207070[] = {K2_86941, get(T6_86943, NM(7), SITE(130594)), get(T6_86943, NM(8), SITE(130595)), get(T6_86943, NM(302), SITE(130596)), get(T6_86943, NM(190), SITE(130597))}; call(G.pen5_3174, undefined, t207070, uint32_t(5)); });
(void)({ const Value t207071 = T6_86943; ({ const Value t207072[] = {get(T6_86943, NM(7), SITE(130598)), get(T6_86943, NM(8), SITE(130599)), Value(3.0)}; invoke(t207071, NM(239), SITE(130600), t207072, uint32_t(3)); }); });
(void)({ Value t207073 = get(q2_86942, NM(103), SITE(130601)); Value t207074 = get(q2_86942, NM(493), SITE(130602)); Value t207075 = get(q2_86942, NM(495), SITE(130603)); Value t207076 = listed({Value(122.0), Value(104.0), Value(86.0)}); f2980(K2_86941, TX(13076), t207073, t207074, Value((h4_86945 * 1.15)), t207075, f3_86944, t207076, get(T6_86943, NM(8), SITE(130604))); });
(void)({ const Value t207077 = P15_86946; ({ const Value t207078[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(0.1), Value(1.8)}), listed({Value((-1.6)), Value(3.2)})}), listed({listed({Value(0.1), Value(1.8)}), listed({Value(1.7), Value(3.4)})}), listed({listed({Value((-1.6)), Value(3.2)}), listed({Value((-2.6)), Value(3.4)})}), listed({listed({Value(1.7), Value(3.4)}), listed({Value(2.8), Value(3.6)})})}), ({ const Value t207079[] = {listed({Value(122.0), Value(104.0), Value(86.0)})}; call(f3_86944, undefined, t207079, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(T6_86943, NM(302), SITE(130605))))))}; invoke(t207077, NM(210), SITE(130606), t207078, uint32_t(3)); }); });

const Value t207080 = K2_86941; needObject(t207080); Value c2_86948 = get(t207080, NM(186), SITE(130607));
(void)({ const Value t207081 = listed({listed({Value((-2.2)), Value(3.4), Value(0.74)}), listed({Value((-0.7)), Value(2.9), Value(0.74)}), listed({Value(0.8), Value(3.0), Value(0.7)}), listed({Value(2.3), Value(3.7), Value(0.72)}), listed({Value(0.2), Value(4.7), Value(0.66)})}); ({ const Value t207082[] = {Value(function(w14302, "", 2, {c2_86948, T6_86943, K2_86941, q2_86942}, 2))}; invoke(t207081, NM(21), SITE(130608), t207082, uint32_t(1)); }); });
(void)f14301(Value((-3.4)), Value(0.0), Value(0.8), Value(5.0), K2_86941, q2_86942);
(void)({ const Value t207083 = K2_86941; ({ const Value t207084[] = {add(get(q2_86942, NM(103), SITE(130609)), Value(4.0)), get(q2_86942, NM(493), SITE(130610)), ({ Obj* t207085 = object(4); copyInto(t207085, ({ const Value t207086 = K2_86941; ({ const Value t207087[] = {get(q2_86942, NM(495), SITE(130611))}; invoke(t207086, NM(631), SITE(130612), t207087, uint32_t(1)); }); })); t207085->put(NM(361), TX(1320)); t207085->put(NM(801), TX(2171)); t207085->put(NM(370), Value((-1.0))); Value{t207085}; })}; invoke(t207083, NM(505), SITE(130613), t207084, uint32_t(3)); }); });
return undefined;
}
// function 106496
Value w14319(const Call& c) { Globals& G = *now_; (void)c;   const Value b_87074 = c.fn->held_()[0]; const Value t_87075 = c.fn->held_()[1];  Value q2_87076 = c[0]; Value i_87077 = c[1]; 
return ({ const Value t207419[] = {q2_87076, element(b_87074, i_87077), t_87075}; call(G.mix3_265, undefined, t207419, uint32_t(3)); });
}
// snowline 107437
Value w14373(const Call& c) { Globals& G = *now_; (void)c;     Value d_87223 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t207553[] = {Value(std::fabs((Jmod(num(add(d_87223, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_267, undefined, t207553, uint32_t(3)); })))));
}
// function 108008
Value w14417(const Call& c) { (void)c;   const double x_87336 = num(c.fn->held_()[0]);  Value __87337 = c[0]; Value k_87338 = c[1]; 
return listed({listed({Value(((x_87336 - 0.5) + (num(k_87338) * 0.2))), Value(0.0)}), listed({Value(((x_87336 - 0.28) + (num(k_87338) * 0.11))), Value(0.7)})});
}
// bikes 108028
Value w14420(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87343 = c[0]; 
const Value t207947 = S44_87343; needObject(t207947); Value K2_87344 = get(t207947, NM(1195), SITE(131103)); Value r4_87345 = get(t207947, NM(61), SITE(131104)); double n3_87346 = (3.0 + double(i32((num(({ const Value t207948[] = {Value(1.0)}; call(r4_87345, undefined, t207948, uint32_t(1)); })) * 2.4)) | i32(0.0)));
{ double e_87347 = 0.0;
for (; (e_87347 < (n3_87346 + 1.0)); (e_87347 = (e_87347 + 1.0))) {
(void)({ const Value t207950[] = {({ const Value t207951[] = {K2_87344, ({ const Value t207952 = K2_87344; ({ const Value t207953[] = {({ Value t207954 = get(S44_87343, NM(477), SITE(131105)); add(t207954, Value(((e_87347 - (n3_87346 / 2.0)) * 0.86))); }), get(S44_87343, NM(493), SITE(131106))}; invoke(t207952, NM(592), SITE(131107), t207953, uint32_t(2)); }); }), ({ const Value t207955 = K2_87344; ({ const Value t207956[] = {({ const Value t207957 = get(K2_87344, NM(500), SITE(131108)); ({ const Value t207958[] = {get(S44_87343, NM(477), SITE(131109))}; invoke(t207957, NM(42), SITE(131110), t207958, uint32_t(1)); }); }), get(S44_87343, NM(493), SITE(131111))}; invoke(t207955, NM(593), SITE(131112), t207956, uint32_t(2)); }); }), Value(({ Value t207960 = get(K2_87344, NM(116), SITE(131113)); (num(t207960) / num(({ Value t207959 = get(S44_87343, NM(493), SITE(131114)); add(t207959, get(K2_87344, NM(587), SITE(131115))); }))); })), get(S44_87343, NM(190), SITE(131116))}; call(G.pen5_3174, undefined, t207951, uint32_t(5)); }), Value(double(i32(({ double t207961 = (num(get(S44_87343, NM(495), SITE(131117))) * 3.0); (t207961 + e_87347); })) & i32(1023.0))), get(S44_87343, NM(559), SITE(131118))}; call(G.rear_3240, undefined, t207950, uint32_t(3)); });
} }
(void)({ const Value t207962 = S44_87343; ({ const Value t207963[] = {Value(function(w14421, "", 0, {S44_87343}, 2))}; invoke(t207962, NM(233), SITE(131119), t207963, uint32_t(1)); }); });
return undefined;
}
// ground 108557
Value w14490(const Call& c) { Globals& G = *now_; (void)c;     Value d_87591 = c[0]; 
return ({ const Value t208442[] = {d_87591, Value(26.0), Value(1.0)}; call(G.rice_3180, undefined, t208442, uint32_t(3)); });
}
// baldcypress 109253
Value w14525(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87701 = c[0]; 
Value bark2_87702 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.03)), Value(0.1)}), listed({Value((-0.014)), Value(0.3)}), listed({Value((-0.006)), Value(0.92)}), listed({Value(0.006), Value(0.92)}), listed({Value(0.014), Value(0.3)}), listed({Value(0.03), Value(0.1)}), listed({Value(0.075), Value(0.0)}), listed({Value(0.03), Value(0.03)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(0.03)})}); Value m3_87703 = listed({bark2_87702});
{ double i_87705 = 0.0;
for (; (i_87705 < 9.0); (i_87705 = (i_87705 + 1.0))) {
{
double y_87706 = (0.42 + ((0.5 * i_87705) / 8.0)); double d_87707 = (truthy(double(i32(i_87705) & i32(1.0))) ? 1.0 : (-1.0)); double w_87708 = ({ double t208608 = (0.17 - ((0.1 * i_87705) / 8.0)); (t208608 * (0.6 + (0.6 * num(({ const Value t208607[] = {s2_87701, Value(i_87705)}; call(G.hash_268, undefined, t208607, uint32_t(2)); }))))); });
(void)({ const Value t208609 = m3_87703; ({ const Value t208610[] = {({ const Value t208611[] = {Value(0.0), Value((y_87706 - 0.02)), Value((d_87707 * w_87708)), Value((y_87706 + 0.03)), Value(0.006), Value(0.003)}; call(G.stick3_3184, undefined, t208611, uint32_t(6)); })}; invoke(t208609, NM(2), SITE(131479), t208610, uint32_t(1)); }); });
(void)({ const Value t208612 = m3_87703; ({ const Value t208613[] = {({ const Value t208614[] = {Value(({ double t208615 = (num(s2_87701) * 9.0); (t208615 + i_87705); })), Value(((d_87707 * w_87708) * 0.8)), Value((y_87706 + 0.03)), Value(0.08), Value(0.03), Value(8.0), Value(0.5)}; call(G.blob2_3187, undefined, t208614, uint32_t(7)); })}; invoke(t208612, NM(2), SITE(131480), t208613, uint32_t(1)); }); });
if (less(({ const Value t208616[] = {s2_87701, Value(i_87705), Value(4.0)}; call(G.hash_268, undefined, t208616, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t208617 = m3_87703; ({ const Value t208618[] = {listed({listed({Value((((d_87707 * w_87708) * 0.7) - 0.01)), Value((y_87706 + 0.01))}), listed({Value(((d_87707 * w_87708) * 0.7)), Value((y_87706 - 0.1))}), listed({Value((((d_87707 * w_87708) * 0.7) + 0.01)), Value((y_87706 + 0.01))})})}; invoke(t208617, NM(2), SITE(131481), t208618, uint32_t(1)); }); });
}
}
} }
for (Walk t208619(listed({Value((-0.13)), Value(0.1), Value(0.15)})); t208619.next();) { Value x_87709 = t208619.now();
(void)({ const Value t208620 = m3_87703; ({ const Value t208621[] = {listed({listed({Value((num(x_87709) - 0.012)), Value(0.0)}), listed({Value((num(x_87709) - 0.004)), Value(0.05)}), listed({add(x_87709, Value(0.005)), Value(0.05)}), listed({add(x_87709, Value(0.012)), Value(0.0)})})}; invoke(t208620, NM(2), SITE(131482), t208621, uint32_t(1)); }); });
}
Value g_87704 = ({ const Value t208622[] = {m3_87703}; call(G.many3_3183, undefined, t208622, uint32_t(1)); });
(void)({ const Value t208623 = bark2_87702; set(g_87704, NM(52), t208623, SITE(131483)); t208623; });
(void)({ const double t208624 = 14.0; set(g_87704, NM(56), Value(t208624), SITE(131484)); t208624; });
(void)({ const Value t208625 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.015)), Value(0.3)}), listed({Value((-0.18)), Value(0.42)}), listed({Value((-0.15)), Value(0.66)}), listed({Value((-0.06)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.16), Value(0.64)}), listed({Value(0.17), Value(0.42)}), listed({Value(0.015), Value(0.3)}), listed({Value(0.06), Value(0.0)})}); set(g_87704, NM(57), t208625, SITE(131485)); t208625; });
return g_87704;
}
// seaoats 109316
Value w14530(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87741 = c[0]; 
Value m3_87742 = Value(array());
{ double i_87743 = 0.0;
for (; (i_87743 < 9.0); (i_87743 = (i_87743 + 1.0))) {
{
double a2_87744 = ({ double t208676 = ((-0.6) + ((1.2 * i_87743) / 8.0)); (t208676 + (0.1 * (num(({ const Value t208675[] = {s2_87741, Value(i_87743)}; call(G.hash_268, undefined, t208675, uint32_t(2)); })) - 0.5))); }); double L5_87745 = (0.5 + (0.2 * num(({ const Value t208677[] = {s2_87741, Value(i_87743), Value(2.0)}; call(G.hash_268, undefined, t208677, uint32_t(3)); })))); double x_87746 = (std::sin(a2_87744) * L5_87745); double y_87747 = (std::cos(a2_87744) * L5_87745);
(void)({ const Value t208678 = m3_87742; ({ const Value t208679[] = {listed({listed({Value(((a2_87744 * 0.08) - 0.008)), Value(0.0)}), listed({Value(((x_87746 * 0.55) - 0.006)), Value((y_87747 * 0.7))}), listed({Value((x_87746 * 1.3)), Value((y_87747 * 0.86))}), listed({Value(((x_87746 * 0.55) + 0.01)), Value((y_87747 * 0.68))}), listed({Value(((a2_87744 * 0.08) + 0.009)), Value(0.0)})})}; invoke(t208678, NM(2), SITE(131498), t208679, uint32_t(1)); }); });
if (truthy(Jmod(i_87743, 2.0))) {
{
double h4_87748 = (0.78 + (0.2 * num(({ const Value t208680[] = {s2_87741, Value(i_87743), Value(4.0)}; call(G.hash_268, undefined, t208680, uint32_t(3)); })))); double q2_87749 = (a2_87744 * 0.5);
(void)({ const Value t208681 = m3_87742; ({ const Value t208682[] = {({ const Value t208683[] = {Value((a2_87744 * 0.05)), Value(0.0), Value((q2_87749 * 0.9)), Value(h4_87748), Value(0.004)}; call(G.stick3_3184, undefined, t208683, uint32_t(5)); }), ({ const Value t208684[] = {Value(({ double t208685 = (num(s2_87741) * 3.0); (t208685 + i_87743); })), Value(((q2_87749 * 0.9) + 0.05)), Value((h4_87748 - 0.03)), Value(0.028), Value(0.075), Value(8.0), Value(0.4)}; call(G.blob2_3187, undefined, t208684, uint32_t(7)); })}; invoke(t208681, NM(2), SITE(131499), t208682, uint32_t(2)); }); });
}
}
}
} }
return ({ const Value t208686[] = {m3_87742}; call(G.many3_3183, undefined, t208686, uint32_t(1)); });
}
// cranes 111083
Value w14681(const Call& c) { (void)c;     Value K2_88801 = c[0]; Value q2_88802 = c[1]; Value T6_88803 = c[2]; 
double n3_88804 = (2.0 + double(i32((num(({ const Value t211974 = T6_88803; ({ const Value t211975[] = {Value(1.0)}; invoke(t211974, NM(61), SITE(133516), t211975, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_88805 = 0.0;
for (; (j_88805 < n3_88804); (j_88805 = (j_88805 + 1.0))) {
(void)({ const Value t211977 = K2_88801; ({ const Value t211978[] = {TX(13443), ({ Value t211981 = ({ Value t211979 = get(q2_88802, NM(103), SITE(133517)); add(t211979, Value((j_88805 * 1.7))); }); add(t211981, Value((0.4 * std::sin(({ double t211980 = (num(get(K2_88801, NM(502), SITE(133518))) * 0.25); (t211980 + j_88805); }))))); }), ({ Value t211982 = get(q2_88802, NM(493), SITE(133519)); add(t211982, Value((0.6 * j_88805))); }), made(SHAPE(1931), {Value((less(({ const Value t211983 = T6_88803; ({ const Value t211984[] = {Value(2.0)}; invoke(t211983, NM(61), SITE(133520), t211984, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13444)})}; invoke(t211977, NM(1152), SITE(133521), t211978, uint32_t(4)); }); });
} }
if (less(({ const Value t211985 = T6_88803; ({ const Value t211986[] = {Value(5.0)}; invoke(t211985, NM(61), SITE(133522), t211986, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t211987 = K2_88801; ({ const Value t211988[] = {TX(1015), add(get(q2_88802, NM(103), SITE(133523)), Value(0.8)), Value((num(get(q2_88802, NM(493), SITE(133524))) - 0.3)), made(SHAPE(2124), {Value(1.0), TX(1620), Value(0.5)})}; invoke(t211987, NM(1152), SITE(133525), t211988, uint32_t(4)); }); });
}
return undefined;
}
// function 112366
Value w14750(const Call& c) { (void)c;   const double y_89213 = num(c.fn->held_()[0]);  Value x_89214 = c[0]; 
return listed({listed({x_89214, Value(y_89213)}), listed({x_89214, Value((y_89213 + 3.0))})});
}
// S02 113353
Value w14846(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89890 = c[0]; Value T6_89891 = c[1]; Value t215365 = c[2]; if (t215365.undef()) t215365 = Value(1.0); Value dir_89892 = t215365; 
(void)({ const double t215366 = 0.9; set(get(K2_89890, NM(186), SITE(135375)), NM(290), Value(t215366), SITE(135376)); t215366; });
return ({ const Value t215367[] = {K2_89890, get(T6_89891, NM(7), SITE(135377)), get(T6_89891, NM(8), SITE(135378)), get(T6_89891, NM(302), SITE(135379)), get(T6_89891, NM(190), SITE(135380)), dir_89892}; call(G.pen5_3174, undefined, t215367, uint32_t(6)); });
}
// fair2 113857
Value w14905(const Call& c) { (void)c;     Value K2_90213 = c[0]; 
return Value((less(get(get(K2_90213, NM(501), SITE(135850)), NM(489), SITE(135851)), Value(0.2), 0) && less(get(get(K2_90213, NM(207), SITE(135852)), NM(630), SITE(135853)), Value((-6.0)), 1)));
}
// up2 116776
Value w15202(const Call& c) { (void)c;     Value K2_91358 = c[0]; Value z_91359 = c[1]; 
return Value((std::ceil(((({ double t218445 = ({ double t218444 = ({ Value t218443 = get(K2_91358, NM(856), SITE(137158)); (num(t218443) - num(get(get(K2_91358, NM(476), SITE(137159)), NM(8), SITE(137160)))); }); (t218444 * num(add(z_91359, get(K2_91358, NM(587), SITE(137161))))); }); (t218445 / num(get(K2_91358, NM(116), SITE(137162)))); }) + 12.0) / 24.0)) * 24.0));
}
// lampPost 117187
Value w15213(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91390 = c[0]; Value X_91391 = c[1]; Value z_91392 = c[2]; Value o_91393 = c[3]; 
const Value t218525 = K2_91390; needObject(t218525); Value c2_91394 = get(t218525, NM(186), SITE(137210)); Value f3_91395 = get(t218525, NM(116), SITE(137211)); Value dz_91396 = get(t218525, NM(587), SITE(137212)); Value L5_91397 = get(t218525, NM(207), SITE(137213)); double m3_91398 = (num(f3_91395) / num(add(z_91392, dz_91396))); Value x_91399 = ({ const Value t218526 = K2_91390; ({ const Value t218527[] = {X_91391, z_91392}; invoke(t218526, NM(592), SITE(137214), t218527, uint32_t(2)); }); }); Value y_91400 = ({ const Value t218528 = K2_91390; ({ const Value t218529[] = {({ const Value t218530 = get(K2_91390, NM(500), SITE(137215)); ({ const Value t218531[] = {X_91391}; invoke(t218530, NM(42), SITE(137216), t218531, uint32_t(1)); }); }), z_91392}; invoke(t218528, NM(593), SITE(137217), t218529, uint32_t(2)); }); }); Value n3_91401 = ({ const Value t218532[] = {Value((num(get(L5_91397, NM(65), SITE(137218))) * 1.1))}; call(G.clamp4_264, undefined, t218532, uint32_t(1)); }); Value st6_91402 = ({ const Value t218533 = K2_91390; ({ const Value t218534[] = {({ const Value t218535 = K2_91390; ({ const Value t218536[] = {({ const Value t218537 = L5_91397; ({ const Value t218538[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t218537, NM(193), SITE(137219), t218538, uint32_t(1)); }); }), get(L5_91397, NM(104), SITE(137220)), Value(0.2)}; invoke(t218535, NM(556), SITE(137221), t218536, uint32_t(3)); }); })}; invoke(t218533, NM(555), SITE(137222), t218534, uint32_t(1)); }); });
if ((less(x_91399, Value((num(get(get(K2_91390, NM(476), SITE(137223)), NM(7), SITE(137224))) - 90.0)), 0) || less(x_91399, add(get(K2_91390, NM(595), SITE(137225)), Value(90.0)), 1))) {
return undefined;
}
(void)({ const Value t218539 = st6_91402; set(c2_91394, NM(289), t218539, SITE(137226)); t218539; });
(void)({ const double t218540 = Jmax(1.2, (0.14 * m3_91398)); set(c2_91394, NM(290), Value(t218540), SITE(137227)); t218540; });
(void)({ const Value t218541 = c2_91394; invoke(t218541, NM(119), SITE(137228), nullptr, uint32_t(0)); });
(void)({ const Value t218542 = c2_91394; ({ const Value t218543[] = {x_91399, y_91400}; invoke(t218542, NM(326), SITE(137229), t218543, uint32_t(2)); }); });
(void)({ const Value t218544 = c2_91394; ({ const Value t218545[] = {x_91399, Value((num(y_91400) - (5.4 * m3_91398)))}; invoke(t218544, NM(276), SITE(137230), t218545, uint32_t(2)); }); });
(void)({ const Value t218546 = c2_91394; ({ const Value t218547[] = {x_91399, Value((num(y_91400) - (6.6 * m3_91398))), add(x_91399, Value((1.7 * m3_91398))), Value((num(y_91400) - (6.6 * m3_91398)))}; invoke(t218546, NM(327), SITE(137231), t218547, uint32_t(4)); }); });
(void)({ const Value t218548 = c2_91394; invoke(t218548, NM(291), SITE(137232), nullptr, uint32_t(0)); });
(void)({ const Value t218555 = ({ const Value t218549 = K2_91390; ({ const Value t218550[] = {({ const Value t218551 = K2_91390; ({ const Value t218552[] = {({ const Value t218553 = L5_91397; ({ const Value t218554[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t218553, NM(193), SITE(137233), t218554, uint32_t(1)); }); }), get(o_91393, NM(178), SITE(137234)), Value((0.3 + (0.7 * num(n3_91401))))}; invoke(t218551, NM(556), SITE(137235), t218552, uint32_t(3)); }); })}; invoke(t218549, NM(555), SITE(137236), t218550, uint32_t(1)); }); }); set(c2_91394, NM(27), t218555, SITE(137237)); t218555; });
(void)({ const Value t218556 = c2_91394; ({ const Value t218557[] = {add(x_91399, Value((0.5 * m3_91398))), Value((num(y_91400) - (6.7 * m3_91398))), Value((1.5 * m3_91398)), Value(Jmax(1.6, (0.18 * m3_91398)))}; invoke(t218556, NM(46), SITE(137238), t218557, uint32_t(4)); }); });
if (less(n3_91401, Value(0.02), 1)) {
{
(void)({ const Value t218558[] = {K2_91390, add(x_91399, Value((1.2 * m3_91398))), Value((num(y_91400) - (6.5 * m3_91398))), Value((4.2 * m3_91398)), get(o_91393, NM(178), SITE(137239)), Value((0.6 * num(n3_91401)))}; call(G.glow3_3175, undefined, t218558, uint32_t(6)); });
(void)({ const Value t218559 = c2_91394; invoke(t218559, NM(35), SITE(137240), nullptr, uint32_t(0)); });
(void)({ const Value t218560 = c2_91394; ({ const Value t218561[] = {Value(0.0), y_91400}; invoke(t218560, NM(187), SITE(137241), t218561, uint32_t(2)); }); });
(void)({ const Value t218562 = c2_91394; ({ const Value t218563[] = {Value(1.0), Value(0.2)}; invoke(t218562, NM(188), SITE(137242), t218563, uint32_t(2)); }); });
(void)({ const Value t218564 = c2_91394; ({ const Value t218565[] = {Value(0.0), Value((-num(y_91400)))}; invoke(t218564, NM(187), SITE(137243), t218565, uint32_t(2)); }); });
(void)({ const Value t218566[] = {K2_91390, add(x_91399, Value((1.2 * m3_91398))), y_91400, Value((8.0 * m3_91398)), get(o_91393, NM(178), SITE(137244)), Value((0.34 * num(n3_91401)))}; call(G.glow3_3175, undefined, t218566, uint32_t(6)); });
(void)({ const Value t218567 = c2_91394; invoke(t218567, NM(40), SITE(137245), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// roof 118379
Value w15241(const Call& c) { (void)c;   const Value h4_91468 = c.fn->held_()[0]; const Value w_91457 = c.fn->held_()[1];  Value X_91470 = c[0]; Value z_91471 = c[1]; 
return Value(f3395(h4_91468, X_91470, z_91471, get(w_91457, NM(492), SITE(137323))));
}
// function 119200
Value w15287(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_91632 = c.fn->held_()[0]; const Value K2_91631 = c.fn->held_()[1];   
Value s2_91633 = add(get(q2_91632, NM(129), SITE(137508)), Value(40.0));
{ double i_91634 = 0.0;
for (; (i_91634 < 1500.0); (i_91634 = (i_91634 + 1.0)), (void)(s2_91633 = add(s2_91633, Value(100.0)))) {
if (truthy(({ const Value t219047[] = {get(K2_91631, NM(500), SITE(137509)), s2_91633}; call(G.roofOver_3609, undefined, t219047, uint32_t(2)); }))) {
return add(add(TX(13639), Value(Jmax(1.0, Jround((({ Value t219048 = s2_91633; (num(t219048) - num(get(q2_91632, NM(129), SITE(137510)))); }) / 1000.0))))), TX(13640));
}
} }
return TX(2);
}
// lockFolk 119538
Value w15302(const Call& c) { (void)c;     Value q2_91684 = c[0]; 
Value l_91685 = Value(array());
{ Box* i_91686 = box(Value(0.0));
for (bool t219125 = false;; t219125 = true) { if (t219125) { i_91686 = box(i_91686->v); (i_91686->v = Value((num(i_91686->v) + 1.0)));
 } if (!({ Value t219126 = i_91686->v; less(t219126, get(q2_91684, NM(1711), SITE(137544)), 0); })) break;
(void)({ const Value t219127 = f3664(q2_91684, num(i_91686->v)); ({ const Value t219128[] = {Value(function(w15303, "", 2, {l_91685, Value(reinterpret_cast<uint64_t>(i_91686), 0)}, 2))}; invoke(t219127, NM(21), SITE(137545), t219128, uint32_t(1)); }); });
} }
return l_91685;
}
// behind5 120690
Value w15387(const Call& c) { (void)c;     Value K2_92191 = c[0]; 
(void)f3583(K2_92191);
(void)f3637(K2_92191);
return undefined;
}
// shuttlepad 120948
Value w15405(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92280 = c[0]; Value i_92281 = c[1]; Value T6_92282 = c[2]; 
Value P15_92283 = ({ const Value t220849[] = {K2_92280, i_92281, T6_92282}; call(G.begin2_3838, undefined, t220849, uint32_t(3)); }); Value mat5_92284 = ({ const Value t220850[] = {K2_92280, T6_92282}; call(G.matOf_3855, undefined, t220850, uint32_t(2)); }); const Value t220851 = K2_92280; needObject(t220851); Value L5_92285 = get(t220851, NM(207), SITE(138577)); Value c2_92286 = get(t220851, NM(186), SITE(138578)); Value time_92287 = get(t220851, NM(502), SITE(138579)); double C7_92288 = 74.0; double u_92289 = Jmod(num(add(time_92287, Value(Jmod(num(get(i_92281, NM(492), SITE(138580))), C7_92288)))), C7_92288); double y_92290 = (truthy(get(K2_92280, NM(780), SITE(138581))) ? 0.0 : ((u_92289 < 14.0) ? (300.0 * Jpow((1.0 - (u_92289 / 14.0)), 2.0)) : ((u_92289 < 52.0) ? 0.0 : ((1.6 * Jpow((u_92289 - 52.0), 2.0)) * 0.6)))); double burn2_92291 = (truthy(get(K2_92280, NM(780), SITE(138582))) ? 0.0 : ((u_92289 < 14.0) ? 1.0 : ((u_92289 > 51.0) ? 1.0 : 0.0))); double a2_92292 = ((y_92290 > 0.0) ? (1.0 - num(({ const Value t220852[] = {Value(y_92290), Value(200.0), Value(330.0)}; call(G.ease_267, undefined, t220852, uint32_t(3)); }))) : 1.0);
(void)({ const Value t220853 = P15_92283; ({ const Value t220854[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.0), ({ const Value t220855[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(mat5_92284, undefined, t220855, uint32_t(1)); })}; invoke(t220853, NM(476), SITE(138583), t220854, uint32_t(5)); }); });
{ double e_92293 = (-22.0);
for (; (e_92293 <= 22.0); (void)(e_92293 = (e_92293 + 11.0))) {
(void)({ const Value t220857[] = {K2_92280, P15_92283, Value(e_92293), Value(2.6), G.AMBER3_3832, Value(((Jmod(({ double t220858 = (num(time_92287) * 1.4); (t220858 + (e_92293 / 11.0)); }), 5.0) < 1.4) ? 0.95 : 0.3))}; call(G.c4_3857, undefined, t220857, uint32_t(6)); });
} }
(void)({ const Value t220859 = P15_92283; ({ const Value t220860[] = {f3724(P15_92283, Value(34.0), 2.6, 1.4, Value(34.0), 6.0), null, Value(0.8)}; invoke(t220859, NM(210), SITE(138584), t220860, uint32_t(3)); }); });
(void)({ const Value t220861[] = {K2_92280, P15_92283, Value(34.0), Value(35.0)}; call(G.blinker_3856, undefined, t220861, uint32_t(4)); });
(void)({ const Value t220862 = P15_92283; ({ const Value t220863[] = {Value((-52.0)), Value(0.0), Value(20.0), Value(7.0), ({ const Value t220864[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_92284, undefined, t220864, uint32_t(1)); })}; invoke(t220862, NM(476), SITE(138585), t220863, uint32_t(5)); }); });
{ double e_92294 = 0.0;
for (; (e_92294 < 4.0); (e_92294 = (e_92294 + 1.0))) {
{
(void)({ const Value t220868 = ({ const Value t220866[] = {K2_92280, ({ const Value t220867[] = {get(i_92281, NM(492), SITE(138586)), Value(e_92294)}; call(G.hash_268, undefined, t220867, uint32_t(2)); })}; call(G.pane7_3173, undefined, t220866, uint32_t(2)); }); set(c2_92286, NM(27), t220868, SITE(138587)); t220868; });
(void)({ const Value t220869 = c2_92286; ({ const Value t220870[] = {({ const Value t220871 = P15_92283; ({ const Value t220872[] = {Value(((-49.0) + (e_92294 * 4.4)))}; invoke(t220871, NM(477), SITE(138588), t220872, uint32_t(1)); }); }), ({ const Value t220873 = P15_92283; ({ const Value t220874[] = {Value(5.0)}; invoke(t220873, NM(560), SITE(138589), t220874, uint32_t(1)); }); }), Value((2.4 * num(get(P15_92283, NM(302), SITE(138590))))), Value((2.0 * num(get(P15_92283, NM(302), SITE(138591)))))}; invoke(t220869, NM(46), SITE(138592), t220870, uint32_t(4)); }); });
}
} }
if ((a2_92292 > 0.01)) {
{
Value o_92295 = get(c2_92286, NM(30), SITE(138593));
(void)({ const double t220875 = (num(o_92295) * a2_92292); set(c2_92286, NM(30), Value(t220875), SITE(138594)); t220875; });
(void)({ const Value t220876 = c2_92286; invoke(t220876, NM(35), SITE(138595), nullptr, uint32_t(0)); });
(void)({ const Value t220877 = c2_92286; ({ const Value t220878[] = {Value(0.0), Value(((-y_92290) * num(get(P15_92283, NM(302), SITE(138596)))))}; invoke(t220877, NM(187), SITE(138597), t220878, uint32_t(2)); }); });
if (truthy(burn2_92291)) {
{
double f3_92296 = (10.0 + (3.0 * std::sin((num(time_92287) * 37.0))));
Value g_92297 = ({ const Value t220879 = c2_92286; ({ const Value t220880[] = {Value(0.0), ({ const Value t220881 = P15_92283; ({ const Value t220882[] = {Value(3.0)}; invoke(t220881, NM(560), SITE(138598), t220882, uint32_t(1)); }); }), Value(0.0), ({ const Value t220883 = P15_92283; ({ const Value t220884[] = {Value((3.0 - f3_92296))}; invoke(t220883, NM(560), SITE(138599), t220884, uint32_t(1)); }); })}; invoke(t220879, NM(301), SITE(138600), t220880, uint32_t(4)); }); });
(void)({ const Value t220885 = g_92297; ({ const Value t220886[] = {Value(0.0), ({ const Value t220887 = K2_92280; ({ const Value t220888[] = {listed({Value(200.0), Value(224.0), Value(255.0)}), Value(0.9)}; invoke(t220887, NM(555), SITE(138601), t220888, uint32_t(2)); }); })}; invoke(t220885, NM(45), SITE(138602), t220886, uint32_t(2)); }); });
(void)({ const Value t220889 = g_92297; ({ const Value t220890[] = {Value(1.0), ({ const Value t220891 = K2_92280; ({ const Value t220892[] = {listed({Value(130.0), Value(170.0), Value(255.0)}), Value(0.0)}; invoke(t220891, NM(555), SITE(138603), t220892, uint32_t(2)); }); })}; invoke(t220889, NM(45), SITE(138604), t220890, uint32_t(2)); }); });
(void)({ const Value t220893 = g_92297; set(c2_92286, NM(27), t220893, SITE(138605)); t220893; });
(void)({ const Value t220894 = c2_92286; invoke(t220894, NM(119), SITE(138606), nullptr, uint32_t(0)); });
(void)({ const Value t220895 = c2_92286; ({ const Value t220896[] = {({ const Value t220897 = P15_92283; ({ const Value t220898[] = {Value((-2.0))}; invoke(t220897, NM(477), SITE(138607), t220898, uint32_t(1)); }); }), ({ const Value t220899 = P15_92283; ({ const Value t220900[] = {Value(4.0)}; invoke(t220899, NM(560), SITE(138608), t220900, uint32_t(1)); }); })}; invoke(t220895, NM(326), SITE(138609), t220896, uint32_t(2)); }); });
(void)({ const Value t220901 = c2_92286; ({ const Value t220902[] = {({ const Value t220903 = P15_92283; ({ const Value t220904[] = {Value(2.0)}; invoke(t220903, NM(477), SITE(138610), t220904, uint32_t(1)); }); }), ({ const Value t220905 = P15_92283; ({ const Value t220906[] = {Value(4.0)}; invoke(t220905, NM(560), SITE(138611), t220906, uint32_t(1)); }); })}; invoke(t220901, NM(276), SITE(138612), t220902, uint32_t(2)); }); });
(void)({ const Value t220907 = c2_92286; ({ const Value t220908[] = {({ const Value t220909 = P15_92283; ({ const Value t220910[] = {Value(0.5)}; invoke(t220909, NM(477), SITE(138613), t220910, uint32_t(1)); }); }), ({ const Value t220911 = P15_92283; ({ const Value t220912[] = {Value((3.0 - f3_92296))}; invoke(t220911, NM(560), SITE(138614), t220912, uint32_t(1)); }); })}; invoke(t220907, NM(276), SITE(138615), t220908, uint32_t(2)); }); });
(void)({ const Value t220913 = c2_92286; ({ const Value t220914[] = {({ const Value t220915 = P15_92283; ({ const Value t220916[] = {Value((-0.5))}; invoke(t220915, NM(477), SITE(138616), t220916, uint32_t(1)); }); }), ({ const Value t220917 = P15_92283; ({ const Value t220918[] = {Value((3.0 - f3_92296))}; invoke(t220917, NM(560), SITE(138617), t220918, uint32_t(1)); }); })}; invoke(t220913, NM(276), SITE(138618), t220914, uint32_t(2)); }); });
(void)({ const Value t220919 = c2_92286; invoke(t220919, NM(204), SITE(138619), nullptr, uint32_t(0)); });
(void)({ const Value t220920[] = {K2_92280, ({ const Value t220921 = P15_92283; ({ const Value t220922[] = {Value(0.0)}; invoke(t220921, NM(477), SITE(138620), t220922, uint32_t(1)); }); }), ({ const Value t220923 = P15_92283; ({ const Value t220924[] = {Value(2.0)}; invoke(t220923, NM(560), SITE(138621), t220924, uint32_t(1)); }); }), Value((15.0 * num(get(P15_92283, NM(302), SITE(138622))))), listed({Value(170.0), Value(200.0), Value(255.0)}), Value(0.5)}; call(G.glow3_3175, undefined, t220920, uint32_t(6)); });
}
}
(void)({ const Value t220925 = P15_92283; ({ const Value t220926[] = {listed({listed({listed({Value((-4.0)), Value(6.0)}), listed({Value((-7.0)), Value(2.0)})}), listed({listed({Value(4.0), Value(6.0)}), listed({Value(7.0), Value(2.0)})})}), null, Value(1.2)}; invoke(t220925, NM(210), SITE(138623), t220926, uint32_t(3)); }); });
(void)({ const Value t220927 = P15_92283; ({ const Value t220928[] = {listed({listed({Value((-6.0)), Value(5.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-5.0)), Value(19.0), Value(0.0), Value(20.0)}), listed({Value(5.0), Value(19.0), Value(6.0), Value(14.0)}), listed({Value(6.0), Value(5.0)})}), ({ const Value t220929[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_92284, undefined, t220929, uint32_t(1)); })}; invoke(t220927, NM(747), SITE(138624), t220928, uint32_t(2)); }); });
(void)({ const Value t220930 = P15_92283; ({ const Value t220931[] = {Value((-6.0)), Value(8.0), Value(12.0), Value(1.6), ({ const Value t220932[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_92284, undefined, t220932, uint32_t(1)); }), Value(false)}; invoke(t220930, NM(476), SITE(138625), t220931, uint32_t(6)); }); });
for (Walk t220933(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t220933.next();) { Value x_92298 = t220933.now();
(void)({ const Value t220934 = P15_92283; ({ const Value t220935[] = {x_92298, Value(13.4), Value(0.8), ({ const Value t220936 = K2_92280; ({ const Value t220937[] = {({ const Value t220938 = K2_92280; ({ const Value t220939[] = {({ const Value t220940 = mat5_92284; ({ const Value t220941[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; invoke(t220940, NM(1750), SITE(138626), t220941, uint32_t(1)); }); }), G.WARM24_3827, Value((0.8 * num(get(L5_92285, NM(65), SITE(138627)))))}; invoke(t220938, NM(556), SITE(138628), t220939, uint32_t(3)); }); })}; invoke(t220936, NM(555), SITE(138629), t220937, uint32_t(1)); }); }), Value(true)}; invoke(t220934, NM(349), SITE(138630), t220935, uint32_t(5)); }); });
}
(void)({ const Value t220942 = c2_92286; invoke(t220942, NM(40), SITE(138631), nullptr, uint32_t(0)); });
(void)({ const Value t220943 = o_92295; set(c2_92286, NM(30), t220943, SITE(138632)); t220943; });
}
}
return undefined;
}
// sasa 122078
Value w15529(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92981 = c[0]; 
Value m3_92982 = Value(array());
{ double i_92983 = 0.0;
for (; (i_92983 < 11.0); (i_92983 = (i_92983 + 1.0))) {
{
double u_92984 = (((i_92983 / 10.0) * 2.0) - 1.0); Value H7_92985 = ({ Value t222300 = ({ Value t222298 = listed({Value(0.7), Value(0.22), Value(0.48)}); element(t222298, Jmod(i_92983, 3.0)); }); add(t222300, Value((0.18 * num(({ const Value t222299[] = {s2_92981, Value(i_92983)}; call(G.hash_268, undefined, t222299, uint32_t(2)); }))))); }); double x_92986 = ((u_92984 * 0.62) + (0.05 * (num(({ const Value t222301[] = {s2_92981, Value(i_92983), Value(1.0)}; call(G.hash_268, undefined, t222301, uint32_t(3)); })) - 0.5)));
(void)({ const Value t222302 = m3_92982; ({ const Value t222303[] = {({ const Value t222304[] = {Value((u_92984 * 0.5)), Value(0.0), Value(x_92986), H7_92985, Value(0.009), Value(0.007)}; call(G.stick3_3184, undefined, t222304, uint32_t(6)); })}; invoke(t222302, NM(2), SITE(139354), t222303, uint32_t(1)); }); });
{ double e_92987 = 0.0;
for (; (e_92987 < 4.0); (e_92987 = (e_92987 + 1.0))) {
{
double a2_92988 = ((-0.5) + (((M_PI + 1.0) * ({ double t222307 = e_92987; (t222307 + (0.7 * (num(({ const Value t222306[] = {s2_92981, Value(i_92983), Value((5.0 + e_92987))}; call(G.hash_268, undefined, t222306, uint32_t(3)); })) - 0.5))); })) / 3.0)); double L5_92989 = (0.24 + (0.16 * num(({ const Value t222308[] = {s2_92981, Value(i_92983), Value((12.0 + e_92987))}; call(G.hash_268, undefined, t222308, uint32_t(3)); })))); double C7_92990 = std::cos(a2_92988); double S44_92991 = (std::sin(a2_92988) * 0.8); double w_92992 = 0.052; double X_92993 = (x_92986 + (C7_92990 * L5_92989)); double Y_92994 = (num(add(H7_92985, Value((S44_92991 * L5_92989)))) - (0.05 * std::fabs(C7_92990)));
(void)({ const Value t222309 = m3_92982; ({ const Value t222310[] = {listed({listed({Value(x_92986), H7_92985}), listed({Value(((x_92986 + ((C7_92990 * L5_92989) * 0.45)) - (S44_92991 * w_92992))), add(add(H7_92985, Value(((S44_92991 * L5_92989) * 0.5))), Value((C7_92990 * w_92992)))}), listed({Value(X_92993), Value(Jmax(0.01, Y_92994))}), listed({Value(((x_92986 + ((C7_92990 * L5_92989) * 0.45)) + (S44_92991 * w_92992))), Value((num(add(H7_92985, Value(((S44_92991 * L5_92989) * 0.5)))) - (C7_92990 * w_92992)))})})}; invoke(t222309, NM(2), SITE(139355), t222310, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t222311[] = {m3_92982}; call(G.many3_3183, undefined, t222311, uint32_t(1)); });
}
// function 122197
Value w15547(const Call& c) { (void)c;   const Value k_93078 = c.fn->held_()[0]; const Value RG_93069 = c.fn->held_()[1];  Value e_93079 = c[0]; 
return ({ const bool t222495 = equal(element(e_93079, 0.0), k_93078); !t222495 ? Value(t222495) : ({ Value t222493; t222493 = ({ const Value t222494 = element(RG_93069, k_93078); if (t222494.none()) goto L222492; get(t222494, NM(3358), SITE(139433)); }); L222492: t222493; }); });
}
// pickOf3 122643
Value w15555(const Call& c) { (void)c;     Value l_93121 = c[0]; Value h4_93122 = c[1]; 
return element(l_93121, ({ double t222580 = (num(lengthOf(l_93121, SITE(139473))) - 1.0); Jmin(t222580, double(i32((num(h4_93122) * num(lengthOf(l_93121, SITE(139474))))) | i32(0.0))); }));
}
// laketorii 125287
Value w15673(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93849 = c[0]; Value i_93850 = c[1]; Value T6_93851 = c[2]; 
Value P15_93852 = ({ const Value t224137[] = {K2_93849, get(T6_93851, NM(477), SITE(140250)), ({ const Value t224138 = K2_93849; ({ const Value t224139[] = {Value(0.0), get(i_93850, NM(493), SITE(140251))}; invoke(t224138, NM(593), SITE(140252), t224139, uint32_t(2)); }); }), get(T6_93851, NM(302), SITE(140253)), get(T6_93851, NM(49), SITE(140254))}; call(G.pen6_3895, undefined, t224137, uint32_t(5)); });
(void)({ const Value t224140[] = {K2_93849, P15_93852, Value(0.0), Value(9.0), G.VERM_3889, made(SHAPE(2216), {Value(1.0)})}; call(G.torii_3915, undefined, t224140, uint32_t(6)); });
(void)({ const Value t224141[] = {K2_93849, P15_93852, listed({listed({Value((-3.6)), Value(0.7), Value(8.0)}), listed({Value(3.6), Value(0.7), Value(8.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_4034, undefined, t224141, uint32_t(4)); });
(void)({ const Value t224142 = P15_93852; ({ const Value t224143[] = {({ const Value t224144[] = {get(i_93850, NM(492), SITE(140255)), Value(13.0), Value(0.2), Value(4.0), Value(1.1), Value(11.0), Value(0.3)}; call(G.blob2_3187, undefined, t224144, uint32_t(7)); }), ({ const Value t224145 = T6_93851; ({ const Value t224146[] = {listed({Value(104.0), Value(100.0), Value(92.0)})}; invoke(t224145, NM(559), SITE(140256), t224146, uint32_t(1)); }); })}; invoke(t224142, NM(562), SITE(140257), t224143, uint32_t(2)); }); });
return undefined;
}
// one11 126533
Value f15793(Value X_94662, Value j_94663, Value dir_94664, Value u_94665, Value K2_94654, Value q2_94655, Value summer3_94658, bool par_94660, Value T6_94656) { Globals& G = *now_; 
(void)({ Value t226463 = get(q2_94655, NM(493), SITE(141525)); Value t226464 = add(Value((num(get(q2_94655, NM(495), SITE(141526))) * 3.0)), j_94663); f4010(K2_94654, X_94662, t226463, t226464, made(SHAPE(2225), {summer3_94658, dir_94664, (equal(u_94665, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : add(Value((num(({ const Value t226462[] = {u_94665}; call(G.step3_4056, undefined, t226462, uint32_t(1)); })) * 1.25)), j_94663)), Value((equal(j_94663, Value(1.0)) ? 1.0 : 0.0))})); });
if ((par_94660 && !truthy(j_94663))) {
{
Value P15_94666 = ({ const Value t226465[] = {K2_94654, ({ const Value t226466 = K2_94654; ({ const Value t226467[] = {X_94662, get(q2_94655, NM(493), SITE(141527))}; invoke(t226466, NM(592), SITE(141528), t226467, uint32_t(2)); }); }), ({ const Value t226468 = K2_94654; ({ const Value t226469[] = {({ const Value t226470 = get(K2_94654, NM(500), SITE(141529)); ({ const Value t226471[] = {X_94662}; invoke(t226470, NM(42), SITE(141530), t226471, uint32_t(1)); }); }), get(q2_94655, NM(493), SITE(141531))}; invoke(t226468, NM(593), SITE(141532), t226469, uint32_t(2)); }); }), get(T6_94656, NM(302), SITE(141533)), get(T6_94656, NM(190), SITE(141534)), dir_94664}; call(G.pen6_3895, undefined, t226465, uint32_t(6)); }); Value f3_94667 = ({ const Value t226472[] = {K2_94654}; call(G.near6_3171, undefined, t226472, uint32_t(1)); }); Value c2_94668 = ({ Value t226474 = listed({listed({Value(196.0), Value(50.0), Value(56.0)}), listed({Value(110.0), Value(80.0), Value(140.0)}), listed({Value(230.0), Value(214.0), Value(190.0)})}); element(t226474, ({ const Value t226473[] = {get(q2_94655, NM(495), SITE(141535)), Value(3.0)}; call(G.mod2_3958, undefined, t226473, uint32_t(2)); })); });
(void)({ const Value t226475 = P15_94666; ({ const Value t226476[] = {listed({listed({listed({Value(0.14), Value(1.1)}), listed({Value((-0.06)), Value(2.1)})})}), ({ const Value t226477[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_94667, undefined, t226477, uint32_t(1)); }), Value(1.0)}; invoke(t226475, NM(210), SITE(141536), t226476, uint32_t(3)); }); });
(void)({ const Value t226478 = P15_94666; ({ const Value t226479[] = {listed({listed({Value((-0.66)), Value(1.78)}), listed({Value((-0.44)), Value(2.16), Value((-0.02)), Value(2.24)}), listed({Value(0.42), Value(2.1), Value(0.56), Value(1.72)})}), ({ const Value t226480[] = {c2_94668}; call(f3_94667, undefined, t226480, uint32_t(1)); })}; invoke(t226478, NM(747), SITE(141537), t226479, uint32_t(2)); }); });
(void)({ const Value t226481 = P15_94666; ({ const Value t226482[] = {listed({listed({listed({Value((-0.3)), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})}), listed({listed({Value(0.2), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})})}), ({ const Value t226483[] = {({ const Value t226484[] = {c2_94668, G.WHITE25_3884, Value(0.4)}; call(G.rgb9_3899, undefined, t226484, uint32_t(3)); })}; call(f3_94667, undefined, t226483, uint32_t(1)); }), Value(0.8)}; invoke(t226481, NM(210), SITE(141538), t226482, uint32_t(3)); }); });
}
}
return undefined;
}
Value w15793(const Call& c) { (void)c; const Value K2_94654 = c.fn->held_()[0]; const Value q2_94655 = c.fn->held_()[1]; const Value summer3_94658 = c.fn->held_()[2]; const bool par_94660 = truthy(c.fn->held_()[3]); const Value T6_94656 = c.fn->held_()[4]; return Value(f15793(c[0], c[1], c[2], c[3], K2_94654, q2_94655, summer3_94658, par_94660, T6_94656)); }
// streetsign 126597
Value w15800(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94700 = c[0]; Value q2_94701 = c[1]; Value T6_94702 = c[2]; 
Value P15_94703 = ({ const Value t226637[] = {K2_94700, T6_94702}; call(G.at11_4051, undefined, t226637, uint32_t(2)); }); Value f3_94704 = ({ const Value t226638[] = {K2_94700}; call(G.near6_3171, undefined, t226638, uint32_t(1)); });
(void)({ const Value t226639[] = {K2_94700, P15_94703, Value(0.0), Value(3.1)}; call(G.mast3_4060, undefined, t226639, uint32_t(4)); });
(void)({ const Value t226640[] = {K2_94700, P15_94703, Value(0.0), Value(2.8), ({ const Value t226641[] = {K2_94700, get(q2_94701, NM(103), SITE(141624))}; call(G.limitOf_4063, undefined, t226641, uint32_t(2)); })}; call(G.ring3_4059, undefined, t226640, uint32_t(5)); });
Value u_94705 = ({ const Value t226642 = T6_94702; ({ const Value t226643[] = {Value(1.0)}; invoke(t226642, NM(61), SITE(141625), t226643, uint32_t(1)); }); });
if (less(u_94705, Value(0.5), 0)) {
{
(void)({ const Value t226644 = P15_94703; ({ const Value t226645[] = {Value(0.0), Value(2.12), Value(0.3), ({ const Value t226646[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_94704, undefined, t226646, uint32_t(1)); })}; invoke(t226644, NM(349), SITE(141626), t226645, uint32_t(4)); }); });
(void)({ const Value t226647 = P15_94703; ({ const Value t226648[] = {Value(0.0), Value(2.12), Value(0.22), ({ const Value t226649[] = {listed({Value(34.0), Value(82.0), Value(166.0)})}; call(f3_94704, undefined, t226649, uint32_t(1)); }), Value(false)}; invoke(t226647, NM(349), SITE(141627), t226648, uint32_t(5)); }); });
(void)({ const Value t226650 = P15_94703; ({ const Value t226651[] = {listed({listed({listed({Value((-0.17)), Value(2.29)}), listed({Value(0.17), Value(1.95)})})}), ({ const Value t226652[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_94704, undefined, t226652, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(P15_94703, NM(302), SITE(141628))))))}; invoke(t226650, NM(210), SITE(141629), t226651, uint32_t(3)); }); });
}
} else {
if (less(u_94705, Value(0.75), 0)) {
{
(void)({ const Value t226653 = P15_94703; ({ const Value t226654[] = {Value((-0.42)), Value(1.86), Value(0.84), Value(0.4), ({ const Value t226655[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_94704, undefined, t226655, uint32_t(1)); })}; invoke(t226653, NM(476), SITE(141630), t226654, uint32_t(5)); }); });
(void)({ const Value t226656 = P15_94703; ({ const Value t226657[] = {listed({listed({Value((-0.32)), Value(2.02)}), listed({Value(0.1), Value(2.02)}), listed({Value(0.1), Value(1.94)}), listed({Value(0.34), Value(2.06)}), listed({Value(0.1), Value(2.18)}), listed({Value(0.1), Value(2.1)}), listed({Value((-0.32)), Value(2.1)})}), ({ const Value t226658[] = {listed({Value(242.0), Value(242.0), Value(240.0)})}; call(f3_94704, undefined, t226658, uint32_t(1)); }), Value(false)}; invoke(t226656, NM(562), SITE(141631), t226657, uint32_t(3)); }); });
}
}
}
return undefined;
}
// f3 127515
Value w15893(const Call& c) { (void)c;      
return Value(true);
}
// inside 128402
Value w15947(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95409 = c[0]; Value o_95410 = c[1]; 
if (truthy(get(self, NM(1746), SITE(142579)))) {
{
(void)({ const double t228387 = ({ const double t228386 = 0.0; set(o_95410, NM(1495), Value(t228386), SITE(142580)); t228386; }); set(o_95410, NM(1858), Value(t228387), SITE(142581)); t228387; });
(void)({ const Value t228388 = s2_95409; set(o_95410, NM(1856), t228388, SITE(142582)); t228388; });
(void)({ const Value t228389 = self; set(o_95410, NM(1855), t228389, SITE(142583)); t228389; });
return o_95410;
}
}
double u_95411 = ((num(s2_95409) - num(get(self, NM(486), SITE(142584)))) / 50.0); double i_95412 = std::floor(u_95411); double t_95413 = (u_95411 - i_95412); Value get_95414 = Value(function(w15948, "get", 1, {self}, 2)); Value a2_95415 = ({ const Value t228390[] = {Value(i_95412)}; call(get_95414, undefined, t228390, uint32_t(1)); }); Value b_95416 = ({ const Value t228391[] = {Value((i_95412 + 1.0))}; call(get_95414, undefined, t228391, uint32_t(1)); });
(void)({ const Value t228394 = ({ Value t228393 = element(a2_95415, 0.0); add(t228393, Value((({ Value t228392 = element(b_95416, 0.0); (num(t228392) - num(element(a2_95415, 0.0))); }) * t_95413))); }); set(o_95410, NM(1858), t228394, SITE(142585)); t228394; });
(void)({ const Value t228397 = ({ Value t228396 = element(a2_95415, 1.0); add(t228396, Value((({ Value t228395 = element(b_95416, 1.0); (num(t228395) - num(element(a2_95415, 1.0))); }) * t_95413))); }); set(o_95410, NM(1495), t228397, SITE(142586)); t228397; });
return o_95410;
}
// paint 128635
Value w15979(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_95562 = c[0]; Value draw5_95563 = c[1]; 
(void)({ const Value t228632 = ({ const Value t228631 = get(at19_95562, NM(613), SITE(142766)); truthy(t228631) ? t228631 : Value(0.0); }); set(self, NM(1063), t228632, SITE(142767)); t228632; });
{ Finally fin_228633([&] {
(void)({ const double t228634 = 0.0; set(self, NM(1063), Value(t228634), SITE(142768)); t228634; });
});
{
return ({ const Value t228635 = self; ({ const Value t228636[] = {at19_95562, draw5_95563}; invoke(t228635, NM(3379), SITE(142769), t228636, uint32_t(2)); }); });
}
}
}
// function 128717
Value w15996(const Call& c) { (void)c;   Box* text2_95597 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool left_95653 = truthy(c.fn->held_()[1]); const Value own9_95652 = c.fn->held_()[2]; const Value n3_95655 = c.fn->held_()[3]; const Value out10_95593 = c.fn->held_()[4];  Value t3_95656 = c[0]; Value x_95657 = c[1]; Value y_95658 = c[2]; Value a2_95659 = restArgs(c, 3); 
(void)(text2_95597->v = Value(true));
if (!left_95653) {
{
(void)({ const Value t228761 = element(own9_95652, n3_95655); ({ Arr* t228762 = array(5); t228762->push(out10_95593); t228762->push(t3_95656); t228762->push(x_95657); t228762->push(y_95658); spread(t228762, a2_95659); const Value t228762r = invoke(t228761, NM(516), SITE(142881), t228762->a, uint32_t(t228762->n)); keep(t228762); t228762r; }); });
return undefined;
}
}
Value M7_95660 = ({ const Value t228763 = out10_95593; invoke(t228763, NM(548), SITE(142882), nullptr, uint32_t(0)); }); double wide4_95661 = ({ Value t228767 = get(({ const Value t228764 = out10_95593; ({ const Value t228765[] = {t3_95656}; invoke(t228764, NM(28), SITE(142883), t228765, uint32_t(1)); }); }), NM(29), SITE(142884)); Jmin(num(t228767), num(({ const Value t228766 = element(a2_95659, 0.0); !t228766.none() ? t228766 : Value(1000000000.0); }))); }); Value al_95662 = get(out10_95593, NM(31), SITE(142885)); Value cx_95663 = add(x_95657, Value((equal(al_95662, TX(11)) ? 0.0 : ((equal(al_95662, TX(9)) || equal(al_95662, TX(83))) ? ((-wide4_95661) / 2.0) : (wide4_95661 / 2.0))))); Value X_95664 = ({ double t228769 = ({ double t228768 = (num(get(M7_95660, NM(60), SITE(142886))) * num(cx_95663)); (t228768 + (num(get(M7_95660, NM(186), SITE(142887))) * num(y_95658))); }); add(Value(t228769), get(M7_95660, NM(549), SITE(142888))); });
(void)({ const Value t228770 = out10_95593; ({ const Value t228771[] = {Value((-num(get(M7_95660, NM(60), SITE(142889))))), get(M7_95660, NM(129), SITE(142890)), Value((-num(get(M7_95660, NM(186), SITE(142891))))), get(M7_95660, NM(550), SITE(142892)), Value(({ double t228772 = (2.0 * num(X_95664)); (t228772 - num(get(M7_95660, NM(549), SITE(142893)))); })), get(M7_95660, NM(116), SITE(142894))}; invoke(t228770, NM(118), SITE(142895), t228771, uint32_t(6)); }); });
(void)({ const Value t228773 = element(own9_95652, n3_95655); ({ Arr* t228774 = array(5); t228774->push(out10_95593); t228774->push(t3_95656); t228774->push(x_95657); t228774->push(y_95658); spread(t228774, a2_95659); const Value t228774r = invoke(t228773, NM(516), SITE(142896), t228774->a, uint32_t(t228774->n)); keep(t228774); t228774r; }); });
(void)({ const Value t228775 = out10_95593; ({ const Value t228776[] = {M7_95660}; invoke(t228775, NM(118), SITE(142897), t228776, uint32_t(1)); }); });
return undefined;
}
// warm12 129542
Value w16046(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95824 = c[0]; 
double k_95825 = (1.0 - num(({ const Value t229042[] = {Value(({ Value t229047 = ({ const Value t229043 = global(NM(14), SITE(143140)); ({ Arr* t229044 = array(1); spread(t229044, c2_95824); const Value t229044r = invoke(t229043, NM(130), SITE(143141), t229044->a, uint32_t(t229044->n)); keep(t229044); t229044r; }); }); (num(t229047) - num(({ const Value t229045 = global(NM(14), SITE(143142)); ({ Arr* t229046 = array(1); spread(t229046, c2_95824); const Value t229046r = invoke(t229045, NM(134), SITE(143143), t229046->a, uint32_t(t229046->n)); keep(t229046); t229046r; }); }))); })), Value(6.0), Value(30.0)}; call(G.ease_267, undefined, t229042, uint32_t(3)); }))); double l_95826 = (num(({ Value t229049 = ({ Value t229048 = element(c2_95824, 0.0); add(t229048, element(c2_95824, 1.0)); }); add(t229049, element(c2_95824, 2.0)); })) / 3.0);
return ((k_95825 > 0.0) ? listed({({ const Value t229050[] = {element(c2_95824, 0.0), Value((l_95826 * 1.035)), Value(k_95825)}; call(G.mix3_265, undefined, t229050, uint32_t(3)); }), ({ const Value t229051[] = {element(c2_95824, 1.0), Value((l_95826 * 1.005)), Value(k_95825)}; call(G.mix3_265, undefined, t229051, uint32_t(3)); }), ({ const Value t229052[] = {element(c2_95824, 2.0), Value((l_95826 * 0.915)), Value(k_95825)}; call(G.mix3_265, undefined, t229052, uint32_t(3)); })}) : c2_95824);
}
// function 130765
Value w16095(const Call& c) { (void)c;   const double f3_96042 = num(c.fn->held_()[0]);   
return Value(f3_96042);
}
// tube 131073
Value w16141(const Call& c) { Globals& G = *now_; (void)c;     Value l_96387 = c[0]; 
double s2_96388 = (-2.6);
(void)({ const Value t229834[] = {l_96387, Value(s2_96388), Value(27.6), Value(3.6), Value(7.8), Value(9.2), listed({Value(186.0), Value(174.0), Value(152.0)})}; call(G.onEnd_4286, undefined, t229834, uint32_t(7)); });
for (Walk t229835(listed({Value(6.5), Value(9.5)})); t229835.next();) { Value y_96389 = t229835.now();
(void)({ const Value t229836[] = {l_96387, Value(s2_96388), Value(27.6), y_96389, Value(7.8), Value(0.22), listed({Value(164.0), Value(154.0), Value(136.0)}), Value(0.08)}; call(G.onEnd_4286, undefined, t229836, uint32_t(8)); });
}
(void)({ const Value t229837[] = {l_96387, Value(s2_96388), Value(31.6), Value(9.72), Value(0.9), Value(3.08), listed({Value(160.0), Value(150.0), Value(132.0)}), Value(0.08)}; call(G.onEnd_4286, undefined, t229837, uint32_t(8)); });
return undefined;
}
// place9 131645
Value f16191(Value X_96655, Value h4_96646, Value o_96647, Value l_96645, Value T6_96648, Value k_96652, Value E2_96649) { Globals& G = *now_; 
double n3_96656 = std::floor((num(X_96655) / 100.0)); Value H7_96657 = ({ const Value t230245 = h4_96646; ({ const Value t230246[] = {Value(n3_96656)}; invoke(t230245, NM(75), SITE(143869), t230246, uint32_t(1)); }); }); Value O2_96658 = ({ const Value t230247 = o_96647; ({ const Value t230248[] = {Value(n3_96656)}; invoke(t230247, NM(75), SITE(143870), t230248, uint32_t(1)); }); });
if ((((!truthy(H7_96657) || !truthy(O2_96658)) || less(X_96655, get(l_96645, NM(123), SITE(143871)), 0)) || less(X_96655, get(l_96645, NM(428), SITE(143872)), 1))) {
return null;
}
double u_96659 = ({ double t230249 = (num(X_96655) - (n3_96656 * 100.0)); (t230249 / G.PACE3_4326); }); double i_96660 = Jmin((num(lengthOf(H7_96657, SITE(143873))) - 2.0), std::floor(u_96659)); Value p_96661 = ({ const Value t230250 = T6_96648; ({ const Value t230251[] = {X_96655, Value(object())}; invoke(t230250, NM(81), SITE(143874), t230251, uint32_t(2)); }); }); Value b_96662 = ({ const Value t230252 = T6_96648; ({ const Value t230253[] = {p_96661, X_96655, Value(({ Value t230255 = ({ const Value t230254[] = {element(O2_96658, i_96660), element(O2_96658, (i_96660 + 1.0)), Value((u_96659 - i_96660))}; call(G.mix3_265, undefined, t230254, uint32_t(3)); }); (num(t230255) - num(element(get(l_96645, NM(1556), SITE(143875)), k_96652))); }))}; invoke(t230252, NM(2454), SITE(143876), t230253, uint32_t(3)); }); });
return listed({Value(({ Value t230257 = ({ Value t230256 = get(p_96661, NM(7), SITE(143877)); add(t230256, element(b_96662, 0.0)); }); (num(t230257) - num(element(E2_96649, 0.0))); })), Value(({ Value t230259 = ({ const Value t230258[] = {element(H7_96657, i_96660), element(H7_96657, (i_96660 + 1.0)), Value((u_96659 - i_96660))}; call(G.mix3_265, undefined, t230258, uint32_t(3)); }); (num(t230259) - num(element(E2_96649, 1.0))); })), Value(({ Value t230261 = ({ Value t230260 = get(p_96661, NM(493), SITE(143878)); add(t230260, element(b_96662, 1.0)); }); (num(t230261) - num(element(E2_96649, 2.0))); }))});
}
// h4 132360
Value f16217(Value v_96823) { Globals& G = *now_; 
return ({ const Value t230392 = element(G.HUE3_4368, v_96823); truthy(t230392) ? t230392 : get(G.HUE3_4368, NM(1834), SITE(143936)); });
}
// function 134147
Value w16372(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97754 = c.fn->held_()[0];  Value a2_97818 = c[0]; 
(void)({ const Value t232867 = K2_97754; ({ const Value t232868[] = {add(a2_97818, Value(1.6)), Value(5.0)}; invoke(t232867, NM(81), SITE(145123), t232868, uint32_t(2)); }); });
(void)({ const Value t232869 = K2_97754; ({ const Value t232870[] = {add(a2_97818, Value(1.6)), Value(0.9), Value(5.6), Value(1.7), get(G.C2_4379, NM(3397), SITE(145124)), Value(0.75)}; invoke(t232869, NM(261), SITE(145125), t232870, uint32_t(6)); }); });
(void)({ const Value t232871 = K2_97754; ({ const Value t232872[] = {add(a2_97818, Value(1.6)), Value(2.2), Value(5.6), Value(0.95), ({ const Value t232873[] = {get(G.C2_4379, NM(3397), SITE(145126)), Value(1.05)}; call(G.dim10_4378, undefined, t232873, uint32_t(2)); }), Value(0.9)}; invoke(t232871, NM(261), SITE(145127), t232872, uint32_t(6)); }); });
return undefined;
}
// function 134277
Value w16379(const Call& c) { Globals& G = *now_; (void)c;   const Value end2_97851 = c.fn->held_()[0]; const Value K2_97843 = c.fn->held_()[1]; const Value wallc_97847 = c.fn->held_()[2];  Value x_97860 = c[0]; Value i_97861 = c[1]; Value h4_97862 = c[2]; 
if (less(x_97860, end2_97851, 1)) {
return undefined;
}
for (Walk t233039(listed({listed({Value(0.0), Value(6.4)}), listed({Value(6.4), Value(12.4)}), listed({Value(12.4), Value(17.0)})})); t233039.next();) { const Value t233040 = listOf(t233039.now()); Value d0_97863 = element(t233040, 0.0); Value d1_97864 = element(t233040, 1.0);
{
Value y_97865 = get(get(K2_97843, NM(1902), SITE(145218)), NM(565), SITE(145219));
(void)({ const Value t233041 = K2_97843; ({ const Value t233042[] = {x_97860, add(x_97860, Value(8.0)), d0_97863, d1_97864, y_97865, y_97865, ({ const Value t233043[] = {listed({Value(112.0), Value(115.0), Value(113.0)}), Value(0.62)}; call(G.dim10_4378, undefined, t233043, uint32_t(2)); })}; invoke(t233041, NM(700), SITE(145220), t233042, uint32_t(7)); }); });
(void)({ const Value t233044 = K2_97843; ({ const Value t233045[] = {Value((num(x_97860) - 0.2)), add(x_97860, Value(0.2)), d0_97863, d1_97864, Value((num(y_97865) - 0.3)), Value((num(y_97865) - 0.3)), ({ const Value t233046[] = {wallc_97847, Value(0.5)}; call(G.dim10_4378, undefined, t233046, uint32_t(2)); })}; invoke(t233044, NM(700), SITE(145221), t233045, uint32_t(7)); }); });
}
}
(void)({ const Value t233047 = K2_97843; ({ const Value t233048[] = {Value((num(x_97860) - 0.2)), add(x_97860, Value(0.2)), Value((num(get(get(K2_97843, NM(1902), SITE(145222)), NM(565), SITE(145223))) - 0.3)), get(get(K2_97843, NM(1902), SITE(145224)), NM(565), SITE(145225)), Value(0.0), ({ const Value t233049[] = {wallc_97847, Value(0.8)}; call(G.dim10_4378, undefined, t233049, uint32_t(2)); })}; invoke(t233047, NM(621), SITE(145226), t233048, uint32_t(6)); }); });
for (Walk t233050(listed({listed({Value(3.6), Value(1.5)}), listed({Value(9.6), Value(1.5)})})); t233050.next();) { const Value t233051 = listOf(t233050.now()); Value d_97866 = element(t233051, 0.0); Value long4_97867 = element(t233051, 1.0);
{
bool on14_97868 = less(({ const Value t233052[] = {d_97866}; call(h4_97862, undefined, t233052, uint32_t(1)); }), Value(0.93), 0);
(void)({ const Value t233053 = K2_97843; ({ const Value t233054[] = {Value((num(add(x_97860, Value(4.0))) - num(long4_97867))), add(add(x_97860, Value(4.0)), long4_97867), d_97866, add(d_97866, Value(0.16)), Value((num(get(get(K2_97843, NM(1902), SITE(145227)), NM(565), SITE(145228))) - 0.2)), Value((num(get(get(K2_97843, NM(1902), SITE(145229)), NM(565), SITE(145230))) - 0.1)), listed({Value(150.0), Value(154.0), Value(152.0)})}; invoke(t233053, NM(476), SITE(145231), t233054, uint32_t(7)); }); });
(void)({ const Value t233055 = K2_97843; ({ const Value t233056[] = {Value((num(add(x_97860, Value(4.0))) - num(long4_97867))), add(add(x_97860, Value(4.0)), long4_97867), d_97866, add(d_97866, Value(0.16)), Value((num(get(get(K2_97843, NM(1902), SITE(145232)), NM(565), SITE(145233))) - 0.21)), Value((num(get(get(K2_97843, NM(1902), SITE(145234)), NM(565), SITE(145235))) - 0.21)), (on14_97868 ? listed({Value(238.0), Value(246.0), Value(240.0)}) : listed({Value(96.0), Value(100.0), Value(98.0)})), Value((on14_97868 ? 2.0 : 3.0))}; invoke(t233055, NM(700), SITE(145236), t233056, uint32_t(8)); }); });
(void)({ const Value t233057 = K2_97843; ({ const Value t233058[] = {Value((num(add(x_97860, Value(4.0))) - num(long4_97867))), add(add(x_97860, Value(4.0)), long4_97867), Value((num(get(get(K2_97843, NM(1902), SITE(145237)), NM(565), SITE(145238))) - 0.2)), Value((num(get(get(K2_97843, NM(1902), SITE(145239)), NM(565), SITE(145240))) - 0.12)), Value((num(d_97866) - 0.01)), (on14_97868 ? listed({Value(232.0), Value(242.0), Value(236.0)}) : listed({Value(96.0), Value(100.0), Value(98.0)})), Value((on14_97868 ? 2.0 : 3.0))}; invoke(t233057, NM(621), SITE(145241), t233058, uint32_t(7)); }); });
if ((on14_97868 && (Jmod(num(i_97861), 2.0) == 0.0))) {
(void)({ const Value t233059 = get(K2_97843, NM(197), SITE(145242)); ({ const Value t233060[] = {made(SHAPE(2269), {add(x_97860, Value(4.0)), d_97866, Value((num(get(get(K2_97843, NM(1902), SITE(145243)), NM(565), SITE(145244))) - 0.3)), Value(1.5), listed({Value(0.9), Value(1.0), Value(0.93)}), Value(0.22), Value(1.0), made(SHAPE(697), {Value(1.0)})})}; invoke(t233059, NM(2), SITE(145245), t233060, uint32_t(1)); }); });
}
}
}
if (less(({ const Value t233061[] = {Value(3.0)}; call(h4_97862, undefined, t233061, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t233062 = get(K2_97843, NM(197), SITE(145246)); ({ const Value t233063[] = {made(SHAPE(2270), {add(x_97860, Value(2.0)), Value((-3.45)), Value((num(get(get(K2_97843, NM(1902), SITE(145247)), NM(565), SITE(145248))) - 0.28)), Value(1.05), listed({Value(0.92), Value(1.0), Value(0.95)}), Value(0.5), Value(0.001), made(SHAPE(2271), {Value(1.0), Value(0.17), Value(0.13), Value(1.0)})})}; invoke(t233062, NM(2), SITE(145249), t233063, uint32_t(1)); }); });
}
return undefined;
}
// function 135826
Value w16461(const Call& c) { (void)c;   Box* k_98247 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K2_98248 = c[0]; 
(void)(k_98247->v = made(SHAPE(2277), {get(K2_98248, NM(580), SITE(145728)), get(K2_98248, NM(581), SITE(145729)), get(K2_98248, NM(1489), SITE(145730)), get(K2_98248, NM(294), SITE(145731)), get(K2_98248, NM(583), SITE(145732))}));
return Value(1.0);
}
// green4 137107
Value w16747(const Call& c) { (void)c;     Value c2_99693 = c[0]; 
return ({ const Value t235837 = ({ const Value t235835 = c2_99693; !truthy(t235835) ? t235835 : Value(({ Value t235834 = element(c2_99693, 1.0); less(t235834, Value((num(element(c2_99693, 0.0)) * 1.06)), 1); })); }); !truthy(t235837) ? t235837 : Value(({ Value t235836 = element(c2_99693, 1.0); less(t235836, Value((num(element(c2_99693, 2.0)) * 1.12)), 1); })); });
}
// recolour 138161
Value w16780(const Call& c) { Globals& G = *now_; (void)c;     Value f3_99815 = c[0]; Value c2_99816 = c[1]; 
if (!truthy(get(c2_99816, NM(1883), SITE(147371)))) {
return undefined;
}
Value m3_99817 = construct(global(NM(679), SITE(147372)), nullptr, uint32_t(0));
for (Walk t236066(get(c2_99816, NM(1883), SITE(147373))); t236066.next();) { Value q2_99818 = t236066.now();
if (truthy(get(q2_99818, NM(186), SITE(147374)))) {
(void)({ const Value t236067 = m3_99817; ({ const Value t236068[] = {({ const Value t236069[] = {q2_99818}; call(G.key2_4535, undefined, t236069, uint32_t(1)); }), get(q2_99818, NM(186), SITE(147375))}; invoke(t236067, NM(76), SITE(147376), t236068, uint32_t(2)); }); });
}
}
for (Walk t236070(get(f3_99815, NM(117), SITE(147377))); t236070.next();) { Value s2_99819 = t236070.now();
for (Walk t236071(listed({s2_99819, get(s2_99819, NM(565), SITE(147378)), get(s2_99819, NM(1266), SITE(147379))})); t236071.next();) { Value q2_99820 = t236071.now();
if (truthy(q2_99820)) {
(void)({ const Value t236079 = ({ const Value t236078 = ({ const Value t236072 = m3_99817; ({ const Value t236073[] = {({ const Value t236074[] = {q2_99820}; call(G.key2_4535, undefined, t236074, uint32_t(1)); })}; invoke(t236072, NM(75), SITE(147380), t236073, uint32_t(1)); }); }); truthy(t236078) ? t236078 : (truthy(({ const Value t236077 = get(q2_99820, NM(1885), SITE(147384)); !truthy(t236077) ? t236077 : get(c2_99816, NM(1197), SITE(147385)); })) ? ({ const Value t236075 = c2_99816; ({ const Value t236076[] = {get(q2_99820, NM(1885), SITE(147381))}; invoke(t236075, NM(1197), SITE(147382), t236076, uint32_t(1)); }); }) : get(q2_99820, NM(186), SITE(147383))); }); set(q2_99820, NM(186), t236079, SITE(147386)); t236079; });
}
}
}
return undefined;
}
// flies 138176
bool f16785(Value s2_99829) { 
while (truthy(s2_99829)) {
{
if (truthy(get(s2_99829, NM(1882), SITE(147418)))) {
return true;
}
(void)(s2_99829 = get(s2_99829, NM(176), SITE(147419)));
}
}
return false;
}
// function 139291
Value w16847(const Call& c) { (void)c;   const Value which_100004 = c.fn->held_()[0];  Value q2_100008 = c[0]; 
return Value(equal(get(q2_100008, NM(91), SITE(147640)), which_100004));
}
// sh2 140400
Value w16868(const Call& c) { (void)c;     Value c2_100087 = c[0]; Value k_100088 = c[1]; 
return ({ const Value t236758 = c2_100087; ({ const Value t236759[] = {Value(function(w16869, "", 1, {k_100088}, 2))}; invoke(t236758, NM(16), SITE(147846), t236759, uint32_t(1)); }); });
}
// levelAt 140740
Value w16889(const Call& c) { Globals& G = *now_; (void)c;     Value d_100128 = c[0]; 
return Value((less(d_100128, element(element(G.LEVELS2_4691, 1.0), 0.0), 1) ? 0.0 : (less(d_100128, element(element(G.LEVELS2_4691, 2.0), 0.0), 1) ? 1.0 : (less(d_100128, element(element(G.LEVELS2_4691, 3.0), 0.0), 1) ? 2.0 : 3.0))));
}
// function 140759
Value w16894(const Call& c) { (void)c;   const Value k_100136 = c.fn->held_()[0];  Value n3_100138 = c[0]; 
return listed({n3_100138, k_100136});
}
// cut3 141703
Value f17024(Value q2_100915, Value r4_100916, Value p_100917, double u_100906, double w0_100905, Value at19_100742, Value side8_100781, Value oy_100720) { Globals& G = *now_; 
Value h4_100918 = ({ const Value t238664[] = {get(q2_100915, NM(140), SITE(149444)), get(r4_100916, NM(140), SITE(149445)), Value(u_100906)}; call(G.mix3_265, undefined, t238664, uint32_t(3)); });
return ({ Obj* t238665 = object(4); copyInto(t238665, q2_100915); t238665->put(NM(550), Value(w0_100905)); t238665->put(NM(140), h4_100918); t238665->put(NM(124), f17000(p_100917, Value((num(side8_100781) * num(add((less(side8_100781, Value(0.0), 0) ? get(p_100917, NM(1784), SITE(149446)) : get(p_100917, NM(1785), SITE(149447))), Value(w0_100905))))), h4_100918, oy_100720)); Value{t238665}; });
}
// function 142595
Value w17186(const Call& c) { (void)c;   const Value i_101712 = c.fn->held_()[0];  Value K2_101762 = c[0]; 
return f4566(K2_101762, i_101712, get(i_101712, NM(1937), SITE(151253)));
}
// constructor 143305
Value w17260(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ask2_102323 = c[0]; 
(void)({ const Value t241424 = ask2_102323; set(self, NM(774), t241424, SITE(152288)); t241424; });
(void)({ const Value t241425 = listed({null, null}); set(self, NM(152), t241425, SITE(152289)); t241425; });
(void)({ const double t241426 = 1.0; set(self, NM(174), Value(t241426), SITE(152290)); t241426; });
(void)({ const double t241427 = 0.0; set(self, NM(1236), Value(t241427), SITE(152291)); t241427; });
(void)({ const double t241428 = 0.0; set(self, NM(126), Value(t241428), SITE(152292)); t241428; });
(void)({ const double t241429 = 14.0; set(self, NM(159), Value(t241429), SITE(152293)); t241429; });
(void)({ const bool t241430 = true; set(self, NM(1390), Value(t241430), SITE(152294)); t241430; });
return self;
}
// f 143651
Value w17293(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102477 = c[0]; Value t241967 = c[1]; if (t241967.undef()) t241967 = TX(120); Value col_102478 = t241967; Value t241968 = c[2]; if (t241968.undef()) t241968 = Value(1.0); Value a2_102479 = t241968; 
if (truthy(({ const Value t241969 = get(self, NM(1264), SITE(152841)); !truthy(t241969) ? t241969 : Value(equal(col_102478, TX(120))); }))) {
(void)({ const Value t241971 = element(({ const Value t241970[] = {d_102477}; call(G.path3_4737, undefined, t241970, uint32_t(1)); }), 0.0); set(self, NM(284), t241971, SITE(152842)); t241971; });
}
(void)({ const Value t241972 = self; ({ const Value t241973[] = {element(({ const Value t241974[] = {d_102477}; call(G.path3_4737, undefined, t241974, uint32_t(1)); }), 0.0), col_102478, a2_102479}; invoke(t241972, NM(3548), SITE(152843), t241973, uint32_t(3)); }); });
return undefined;
}
// function 145041
Value w17330(const Call& c) { (void)c;   const double g_102616 = num(c.fn->held_()[0]);  Value t_102617 = c[0]; 
return Value((num(t_102617) / g_102616));
}
// need3 145044
double f17332(double q2_102625, Value b2_102626, Value h4_102618, Value y02_102620) { 
double a3_102627 = (-9.0);
{ double i_102628 = 3.0;
for (; ({ double t242244 = i_102628; less(Value(t242244), lengthOf(get(h4_102618, NM(688), SITE(153028)), SITE(153029)), 0); }); (i_102628 = (i_102628 + 1.0))) {
(void)(a3_102627 = ({ double t242247 = a3_102627; Jmax(t242247, (num(({ double t242246 = (q2_102625 * num(add(Value((i_102628 * 0.05)), b2_102626))); add(Value(t242246), ({ Value t242245 = get(h4_102618, NM(688), SITE(153030)); element(t242245, i_102628); })); })) - num(y02_102620))); }));
} }
return a3_102627;
}
// sheet 145951
Value w17471(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value size2_103088 = c[0]; 
Value i_103089 = ({ const Value t243305 = get(self, NM(735), SITE(153961)); ({ const Value t243306[] = {Value(function(w17472, "", 1, {size2_103088}, 2))}; invoke(t243305, NM(711), SITE(153962), t243306, uint32_t(1)); }); });
return (less(i_103089, Value(0.0), 0) ? ({ const Value t243307 = get(self, NM(522), SITE(153963)); ({ const Value t243308[] = {size2_103088, size2_103088}; invoke(t243307, NM(1434), SITE(153964), t243308, uint32_t(2)); }); }) : element(({ const Value t243309 = get(self, NM(735), SITE(153965)); ({ const Value t243310[] = {i_103089, Value(1.0)}; invoke(t243309, NM(526), SITE(153966), t243310, uint32_t(2)); }); }), 0.0));
}
// draw 145971
Value w17476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103096 = c[0]; Value K2_103097 = c[1]; Value s2_103098 = c[2]; Value t243323 = c[3]; if (t243323.undef()) t243323 = Value(array()); Value more8_103099 = t243323; 
Value live3_103100 = ({ Value t243325; t243325 = ({ const Value t243326 = get(get(A3_103096, NM(4), SITE(153986)), NM(1507), SITE(153987)); if (t243326.none()) goto L243324; get(t243326, NM(1015), SITE(153988)); }); L243324: t243325; });
(void)({ const Value t243327 = null; set(self, NM(143), t243327, SITE(153989)); t243327; });
if (((!truthy(({ Value t243329; t243329 = ({ const Value t243330 = live3_103100; if (t243330.none()) goto L243328; get(t243330, NM(111), SITE(153990)); }); L243328: t243329; })) && !truthy(get(get(self, NM(806), SITE(153991)), NM(111), SITE(153992)))) && !truthy(lengthOf(more8_103099, SITE(153993))))) {
return Value(0.0);
}
({ const Value t243331 = self; const Value t243333 = get(t243331, NM(126), SITE(153994)); const double t243334 = (num(t243333) + 1.0); set(t243331, NM(126), Value(t243334), SITE(153995)); t243334; });
(void)({ const bool t243336 = (std::fabs((num(s2_103098) - num(({ const Value t243335 = get(self, NM(81), SITE(153996)); !t243335.none() ? t243335 : s2_103098; })))) > 0.28); set(self, NM(845), Value(t243336), SITE(153997)); t243336; });
(void)({ const Value t243337 = s2_103098; set(self, NM(81), t243337, SITE(153998)); t243337; });
const Value t243338 = A3_103096; needObject(t243338); Value T6_103101 = get(t243338, NM(1556), SITE(153999)); Value eye5_103102 = get(t243338, NM(287), SITE(154000)); Value w_103103 = get(t243338, NM(4), SITE(154001)); Value l_103104 = Value(array());
Value add11_103105 = Value(function(w17477, "add11", 8, {s2_103098, T6_103101, w_103103, eye5_103102, A3_103096, l_103104, self}, 2));
for (Walk t243339(more8_103099); t243339.next();) { Value m3_103122 = t243339.now();
{
Value q2_103123 = ({ const Value t243340[] = {get(m3_103122, NM(80), SITE(154002)), get(m3_103122, NM(477), SITE(154003)), Value((30.0 - num(get(m3_103122, NM(171), SITE(154004))))), get(m3_103122, NM(62), SITE(154005)), get(m3_103122, NM(145), SITE(154006)), get(m3_103122, NM(993), SITE(154007)), get(m3_103122, NM(193), SITE(154008))}; call(add11_103105, undefined, t243340, uint32_t(7)); });
if (truthy(q2_103123)) {
{
(void)({ const Value t243341 = get(m3_103122, NM(1154), SITE(154009)); set(q2_103123, NM(1154), t243341, SITE(154010)); t243341; });
(void)({ const Value t243342 = get(m3_103122, NM(280), SITE(154011)); set(q2_103123, NM(280), t243342, SITE(154012)); t243342; });
if (({ Value t243343 = get(m3_103122, NM(191), SITE(154013)); !equal(t243343, ({ 0.0; undefined; })); })) {
(void)({ const Value t243344 = get(m3_103122, NM(191), SITE(154014)); set(q2_103123, NM(8), t243344, SITE(154015)); t243344; });
}
(void)({ const Value t243345 = get(m3_103122, NM(1915), SITE(154016)); set(q2_103123, NM(1915), t243345, SITE(154017)); t243345; });
(void)({ const Value t243346 = get(m3_103122, NM(1916), SITE(154018)); set(q2_103123, NM(1916), t243346, SITE(154019)); t243346; });
}
}
}
}
for (Walk t243347(({ const Value t243351 = ({ Value t243349; t243349 = ({ const Value t243350 = live3_103100; if (t243350.none()) goto L243348; invoke(t243350, NM(1411), SITE(154020), nullptr, uint32_t(0)); }); L243348: t243349; }); truthy(t243351) ? t243351 : Value(array()); })); t243347.next();) { Value g_103124 = t243347.now();
{
for (Walk t243352(get(g_103124, NM(117), SITE(154021))); t243352.next();) { Value b_103126 = t243352.now();
{
Value p_103127 = f1945(g_103124, b_103126, K2_103097);
if (!truthy(p_103127)) {
continue;
}
Value k_103128 = get(b_103126, NM(111), SITE(154022)); Value B14_103129 = get(p_103127, NM(365), SITE(154023)); double half6_103130 = ((({ Value t243354 = ({ const Value t243353 = get(B14_103129, NM(62), SITE(154024)); truthy(t243353) ? t243353 : Value(0.0); }); Jmax(Jmax(num(t243354), (num(get(B14_103129, NM(227), SITE(154025))) * 0.85)), 0.6); }) * 1.3) * num(k_103128)); Value up6_103131 = add(({ double t243358 = ((({ Value t243356 = ({ const Value t243355 = get(B14_103129, NM(226), SITE(154026)); truthy(t243355) ? t243355 : Value(0.0); }); Jmax(num(t243356), (num(get(B14_103129, NM(227), SITE(154027))) * 1.25)); }) * 1.12) * num(k_103128)); add(Value(t243358), ({ const Value t243357 = get(get(p_103127, NM(171), SITE(154028)), NM(1202), SITE(154029)); !t243357.none() ? t243357 : Value(0.0); })); }), Value(0.15));
Value id_103132 = ({ Value t243359 = add(get(g_103124, NM(126), SITE(154030)), TX(115)); add(t243359, get(b_103126, NM(632), SITE(154031))); });
Value e2_103133 = ({ const Value t243360[] = {id_103132, get(b_103126, NM(477), SITE(154032)), get(b_103126, NM(493), SITE(154033)), Value((half6_103130 * 2.0)), up6_103131, Value(0.3), Value(function(w17478, "", 0, {K2_103097, p_103127, b_103126, id_103132, g_103124, self}, 2))}; call(add11_103105, undefined, t243360, uint32_t(7)); });
if (truthy(e2_103133)) {
(void)({ const Value t243362 = ({ const Value t243361[] = {get(p_103127, NM(152), SITE(154034)), k_103128}; call(G.fullAt_1959, undefined, t243361, uint32_t(2)); }); set(e2_103133, NM(280), t243362, SITE(154035)); t243362; });
}
}
}
if (truthy(get(g_103124, NM(1778), SITE(154036)))) {
{
Value m3_103134 = get(g_103124, NM(1778), SITE(154037)); Value id_103135 = add(get(g_103124, NM(126), SITE(154038)), TX(13954)); Value e2_103136 = ({ const Value t243363[] = {id_103135, get(m3_103134, NM(477), SITE(154039)), get(m3_103134, NM(493), SITE(154040)), Value(2.2), Value(2.3), Value(0.2), Value(function(w17479, "", 0, {K2_103097, m3_103134, id_103135, self}, 2))}; call(add11_103105, undefined, t243363, uint32_t(7)); });
if (truthy(e2_103136)) {
(void)({ const Value t243365 = ({ const Value t243364[] = {TX(1119)}; call(G.fullAt_1959, undefined, t243364, uint32_t(1)); }); set(e2_103136, NM(280), t243365, SITE(154041)); t243365; });
}
}
}
Value e_103125 = ({ const Value t243366 = w_103103; ({ const Value t243367[] = {Value(({ Value t243368 = get(g_103124, NM(103), SITE(154042)); (num(t243368) - G.SIGN2_2240); }))}; invoke(t243366, NM(497), SITE(154043), t243367, uint32_t(1)); }); });
(void)({ const Value t243369[] = {add(get(g_103124, NM(126), SITE(154044)), TX(13955)), Value(({ Value t243370 = get(g_103124, NM(103), SITE(154045)); (num(t243370) - G.SIGN2_2240); })), Value(((30.0 - num(({ const Value t243371 = get(e_103125, NM(295), SITE(154046)); !t243371.none() ? t243371 : Value(3.7); }))) - 1.6)), Value(3.4), Value(4.2), Value(0.2), Value(function(w17480, "", 0, {K2_103097, g_103124}, 2)), Value(true)}; call(add11_103105, undefined, t243369, uint32_t(8)); });
}
}
for (Walk t243372(get(self, NM(806), SITE(154047))); t243372.next();) { const Value t243373 = listOf(t243372.now()); Value k_103137 = element(t243373, 0.0); Value q2_103138 = element(t243373, 1.0);
if (({ Value t243374 = get(q2_103138, NM(219), SITE(154048)); !equal(t243374, get(self, NM(126), SITE(154049))); })) {
(void)({ const Value t243375 = self; ({ const Value t243376[] = {k_103137}; invoke(t243375, NM(1122), SITE(154050), t243376, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(l_103104, SITE(154051)))) {
return Value(0.0);
}
Value due2_103106 = ({ const Value t243379 = ({ const Value t243377 = l_103104; ({ const Value t243378[] = {Value(function(w17481, "", 1, {}, 2))}; invoke(t243377, NM(70), SITE(154052), t243378, uint32_t(1)); }); }); ({ const Value t243380[] = {Value(function(w17482, "", 2, {}, 2))}; invoke(t243379, NM(78), SITE(154053), t243380, uint32_t(1)); }); });
double n3_103107 = 0.0; double sum5_103108 = 0.0;
for (Walk t243381(due2_103106); t243381.next();) { Value q2_103142 = t243381.now();
{
double S44_103143 = ({ Value t243388 = ({ const Value t243382 = self; ({ const Value t243383[] = {q2_103142}; invoke(t243382, NM(111), SITE(154054), t243383, uint32_t(1)); }); }); Jmax(num(t243388), num((truthy(({ const Value t243387 = get(q2_103142, NM(174), SITE(154057)); !truthy(t243387) ? t243387 : Value(({ Value t243386 = get(get(q2_103142, NM(174), SITE(154058)), NM(4), SITE(154059)); less(t243386, Value((2.0 * num(({ const Value t243384 = self; ({ const Value t243385[] = {q2_103142}; invoke(t243384, NM(111), SITE(154060), t243385, uint32_t(1)); }); })))), 2); })); })) ? get(get(q2_103142, NM(174), SITE(154055)), NM(4), SITE(154056)) : Value(0.0)))); });
if (truthy(({ const bool t243392 = ({ double t243389 = n3_103107; (t243389 >= G.BUDGET_4804); }); t243392 ? Value(t243392) : ({ const double t243391 = n3_103107; !truthy(t243391) ? Value(t243391) : Value(({ double t243390 = (sum5_103108 + (S44_103143 * S44_103143)); (t243390 > G.POINTS_4805); })); }); }))) {
break;
}
(n3_103107 = (n3_103107 + 1.0));
(void)(sum5_103108 = (sum5_103108 + (S44_103143 * S44_103143)));
(void)({ const Value t243393 = self; ({ const Value t243394[] = {K2_103097, q2_103142}; invoke(t243393, NM(193), SITE(154061), t243394, uint32_t(2)); }); });
}
}
const Value t243395 = self; needObject(t243395); Value gl_103109 = get(t243395, NM(522), SITE(154062)); Value d_103110 = get(t243395, NM(550), SITE(154063));
(void)({ const Value t243396 = l_103104; set(self, NM(143), t243396, SITE(154064)); t243396; });
(void)({ const Value t243397 = gl_103109; ({ const Value t243398[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t243397, NM(76), SITE(154065), t243398, uint32_t(2)); }); });
(void)({ const Value t243399 = gl_103109; ({ const Value t243400[] = {TX(13956), listed({Value(0.0), Value(1.0), Value((G.FAR10_4807 * 1.25)), Value(0.0)})}; invoke(t243399, NM(76), SITE(154066), t243400, uint32_t(2)); }); });
(void)({ const Value t243401 = l_103104; ({ const Value t243402[] = {Value(function(w17483, "", 2, {}, 2))}; invoke(t243401, NM(78), SITE(154067), t243402, uint32_t(1)); }); });
for (Walk t243403(l_103104); t243403.next();) { Value q2_103146 = t243403.now();
{
if (!truthy(get(q2_103146, NM(174), SITE(154068)))) {
continue;
}
double S44_103147 = ({ Value t243404 = get(get(q2_103146, NM(174), SITE(154069)), NM(4), SITE(154070)); (num(t243404) / num(get(q2_103146, NM(1416), SITE(154071)))); }); double x02_103148 = ((-S44_103147) / 2.0); double x12_103149 = (S44_103147 / 2.0); double y02_103150 = (-num(get(q2_103146, NM(3570), SITE(154072)))); double y12_103151 = (S44_103147 - num(get(q2_103146, NM(3570), SITE(154073)))); double x_103152 = ({ Value t243405 = get(q2_103146, NM(7), SITE(154074)); (num(t243405) - num(element(eye5_103102, 0.0))); }); double y_103153 = ({ Value t243406 = get(q2_103146, NM(8), SITE(154075)); (num(t243406) - num(element(eye5_103102, 1.0))); }); double z_103154 = ({ Value t243407 = get(q2_103146, NM(4), SITE(154076)); (num(t243407) - num(element(eye5_103102, 2.0))); }); double a2_103155 = ({ const double t243408 = Jhypot(x_103152, z_103154); truthy(t243408) ? t243408 : 1.0; }); double cx_103156 = ((-z_103154) / a2_103155); double cz_103157 = (x_103152 / a2_103155);
double j_103158 = 0.0;
for (Walk t243409(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t243409.next();) { const Value t243410 = listOf(t243409.now()); Value u_103159 = element(t243410, 0.0); Value v_103160 = element(t243410, 1.0);
{
double X_103161 = (truthy(u_103159) ? x12_103149 : x02_103148);
(void)({ const double t243412 = (x_103152 + (cx_103156 * X_103161)); put(d_103110, Value(({ const double t243411 = j_103158; j_103158 = (t243411 + 1.0); t243411; })), Value(t243412)); t243412; });
(void)({ double t243415 = ({ const double t243413 = j_103158; j_103158 = (t243413 + 1.0); t243413; }); ({ const double t243414 = (y_103153 + (truthy(v_103160) ? y02_103150 : y12_103151)); put(d_103110, Value(t243415), Value(t243414)); t243414; }); });
(void)({ const double t243417 = (z_103154 + (cz_103157 * X_103161)); put(d_103110, Value(({ const double t243416 = j_103158; j_103158 = (t243416 + 1.0); t243416; })), Value(t243417)); t243417; });
(void)({ const Value t243419 = u_103159; put(d_103110, Value(({ const double t243418 = j_103158; j_103158 = (t243418 + 1.0); t243418; })), t243419); t243419; });
(void)({ const Value t243421 = v_103160; put(d_103110, Value(({ const double t243420 = j_103158; j_103158 = (t243420 + 1.0); t243420; })), t243421); t243421; });
}
}
(void)({ const Value t243422 = gl_103109; ({ const Value t243423[] = {get(q2_103146, NM(174), SITE(154077))}; invoke(t243422, NM(1128), SITE(154078), t243423, uint32_t(1)); }); });
(void)({ const Value t243424 = gl_103109; ({ const Value t243425[] = {TX(2617), d_103110, Value(30.0)}; invoke(t243424, NM(1015), SITE(154079), t243425, uint32_t(3)); }); });
}
}
(void)({ const Value t243426 = gl_103109; ({ const Value t243427[] = {TX(13956), listed({Value(0.0), Value(0.0), Value(2352.0), Value(0.0)})}; invoke(t243426, NM(76), SITE(154080), t243427, uint32_t(2)); }); });
return lengthOf(l_103104, SITE(154081));
}
// function 146103
Value w17487(const Call& c) { (void)c;   const Value y_103186 = c.fn->held_()[0]; const Value PY_103190 = c.fn->held_()[1]; const double r4_103187 = num(c.fn->held_()[2]);  Value h4_103193 = c[0]; Value z__103194 = c[1]; 
return add(y_103186, Value(((num(({ const Value t243591[] = {h4_103193, z__103194}; call(PY_103190, undefined, t243591, uint32_t(2)); })) - num(y_103186)) * r4_103187)));
}
// function 146645
Value w17545(const Call& c) { (void)c;   const Value eye5_103587 = c.fn->held_()[0];  Value v_103589 = c[0]; Value i_103590 = c[1]; 
return Value((num(v_103589) - num(element(eye5_103587, i_103590))));
}
// ask 147762
Value w17596(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103937 = c[0]; Value s2_103938 = c[1]; 
bool all6_103939 = true;
for (Walk t245431(({ const Value t245435 = ({ Value t245433; t245433 = ({ const Value t245434 = get(self, NM(790), SITE(155728)); if (t245434.none()) goto L245432; get(t245434, NM(117), SITE(155729)); }); L245432: t245433; }); truthy(t245435) ? t245435 : Value(array()); })); t245431.next();) { Value o_103940 = t245431.now();
{
double d_103941 = (num(get(o_103940, NM(103), SITE(155730))) - num(s2_103938));
if (((d_103941 < (-14.0)) || (d_103941 > 350.0))) {
continue;
}
const Value t245437 = listOf(({ const Value t245436[] = {o_103940, get(get(get(A3_103937, NM(4), SITE(155731)), NM(104), SITE(155732)), NM(80), SITE(155733))}; call(G.keyOf_4904, undefined, t245436, uint32_t(2)); })); Value key7_103942 = element(t245437, 0.0); Value spec2_103943 = element(t245437, 1.0);
if (!truthy(({ const Value t245438 = get(A3_103937, NM(173), SITE(155734)); ({ const Value t245439[] = {key7_103942, spec2_103943}; invoke(t245438, NM(1137), SITE(155735), t245439, uint32_t(2)); }); }))) {
(void)(all6_103939 = false);
}
}
}
return Value(all6_103939);
}
// glow 147893
Value w17615(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104044 = c[0]; Value K2_104045 = c[1]; Value L5_104046 = c[2]; Value time_104047 = c[3]; 
Value e_104048 = get(A3_104044, NM(287), SITE(156103)); double far8_104049 = Jmax(30.0, num(get(get(K2_104045, NM(501), SITE(156104)), NM(531), SITE(156105)))); Value dark5_104050 = get(L5_104046, NM(65), SITE(156106)); double seen4_104051 = Jmax(num(dark5_104050), (0.8 * num(({ const Value t245780[] = {({ const Value t245781 = get(K2_104045, NM(1320), SITE(156107)); truthy(t245781) ? t245781 : Value(0.0); })}; call(G.clamp4_264, undefined, t245780, uint32_t(1)); }))));
for (Walk t245782((truthy(({ const Value t245784 = get(self, NM(1062), SITE(156111)); !truthy(t245784) ? t245784 : get(A3_104044, NM(3615), SITE(156112)); })) ? ({ Arr* t245783 = array(2); spread(t245783, get(self, NM(117), SITE(156108))); t245783->push(get(self, NM(1062), SITE(156109))); Value{t245783}; }) : get(self, NM(117), SITE(156110)))); t245782.next();) { Value q2_104052 = t245782.now();
{
const Value t245785 = q2_104052; needObject(t245785); Value p_104053 = get(t245785, NM(124), SITE(156113)); Value o_104054 = get(t245785, NM(171), SITE(156114)); Value M7_104055 = ({ const Value t245786[] = {get(q2_104052, NM(60), SITE(156115)), get(q2_104052, NM(380), SITE(156116)), get(q2_104052, NM(374), SITE(156117))}; call(G.turnOf3_4755, undefined, t245786, uint32_t(3)); }); Value P15_104056 = Value(function(w17616, "P15", 3, {q2_104052, M7_104055}, 2)); double dist_104057 = ({ double t245789 = ({ Value t245787 = get(q2_104052, NM(7), SITE(156118)); (num(t245787) - num(element(e_104048, 0.0))); }); Jhypot(t245789, ({ Value t245788 = get(q2_104052, NM(493), SITE(156119)); (num(t245788) - num(element(e_104048, 2.0))); })); }); double air_104058 = std::exp((((-1.2) * dist_104057) / far8_104049)); double away3_104059 = ({ double t245794 = ({ double t245791 = ({ Value t245790 = element(e_104048, 0.0); (num(t245790) - num(get(q2_104052, NM(7), SITE(156120)))); }); (t245791 * num(element(M7_104055, 8.0))); }); (t245794 + ({ double t245793 = ({ Value t245792 = element(e_104048, 2.0); (num(t245792) - num(get(q2_104052, NM(493), SITE(156121)))); }); (t245793 * num(element(M7_104055, 10.0))); })); }); double see3_104060 = (away3_104059 / Jmax(1.0, dist_104057)); Value lit8_104061 = ({ const Value t245795 = get(q2_104052, NM(563), SITE(156122)); truthy(t245795) ? t245795 : Value(0.0); }); double grow3_104062 = (1.0 + (dist_104057 * 0.006)); double vo_104063 = (truthy(o_104054) ? ({ Value t245797 = ({ const Value t245796 = get(o_104054, NM(296), SITE(156123)); truthy(t245796) ? t245796 : Value(0.0); }); (num(t245797) * num(get(A3_104044, NM(656), SITE(156124)))); }) : 0.0); Value run9_104064 = (truthy(({ const Value t245801 = get(A3_104044, NM(1042), SITE(156128)); !truthy(t245801) ? t245801 : o_104054; })) ? listed({({ Value t245798 = element(get(A3_104044, NM(1042), SITE(156125)), 0.0); add(t245798, Value((num(element(M7_104055, 8.0)) * vo_104063))); }), ({ Value t245799 = element(get(A3_104044, NM(1042), SITE(156126)), 1.0); add(t245799, Value((num(element(M7_104055, 9.0)) * vo_104063))); }), ({ Value t245800 = element(get(A3_104044, NM(1042), SITE(156127)), 2.0); add(t245800, Value((num(element(M7_104055, 10.0)) * vo_104063))); })}) : null); bool last4_104065 = (!truthy(o_104054) || ({ Value t245809 = get(q2_104052, NM(126), SITE(156129)); equal(t245809, Value((num(({ const Value t245808 = ({ Value t245803; t245803 = ({ const Value t245807 = ({ const Value t245806 = ({ const Value t245804 = get(get(A3_104044, NM(173), SITE(156130)), NM(1508), SITE(156131)); ({ const Value t245805[] = {element(get(o_104054, NM(3605), SITE(156132)), 0.0)}; invoke(t245804, NM(75), SITE(156133), t245805, uint32_t(1)); }); }); if (t245806.none()) goto L245802; get(t245806, NM(798), SITE(156134)); }); if (t245807.none()) goto L245802; lengthOf(t245807, SITE(156135)); }); L245802: t245803; }); truthy(t245808) ? t245808 : Value(1.0); })) - 1.0))); }));
if (((see3_104060 > 0.05) && last4_104065)) {
{
bool br_104069 = (!truthy(({ const Value t245810[] = {p_104053, lit8_104061}; call(G.dumb_4897, undefined, t245810, uint32_t(2)); })) && (truthy(o_104054) ? less(get(o_104054, NM(392), SITE(156136)), Value(0.3), 1) : less(get(q2_104052, NM(392), SITE(156137)), Value(0.05), 1)));
for (Walk t245811(get(p_104053, NM(148), SITE(156138))); t245811.next();) { Value l_104070 = t245811.now();
{
Value two11_104071 = get(l_104070, NM(83), SITE(156139));
if ((((equal(two11_104071, TX(143)) || equal(two11_104071, TX(144))) || equal(two11_104071, TX(117))) || equal(two11_104071, TX(364)))) {
continue;
}
double a2_104072 = ((((br_104069 && !equal(two11_104071, TX(279))) ? 0.85 : (((less(lit8_104061, Value(0.1), 1) && !equal(two11_104071, TX(5217))) && !equal(two11_104071, TX(287))) ? 0.3 : 0.0)) * (0.25 + (0.75 * seen4_104051))) * air_104058);
if ((a2_104072 > 0.02)) {
{
bool mid6_104073 = equal(two11_104071, TX(287)); Value r4_104074 = (mid6_104073 ? Value(0.06) : ({ const Value t245812[] = {get(l_104070, NM(61), SITE(156140)), Value(0.05), Value(0.22)}; call(G.clamp4_264, undefined, t245812, uint32_t(3)); }));
(void)({ const Value t245813 = self; ({ const Value t245814[] = {A3_104044, P15_104056, l_104070, add(get(l_104070, NM(493), SITE(156141)), Value(0.04)), Value(((num(r4_104074) * (br_104069 ? 3.4 : 2.4)) * grow3_104062)), G.RED19_4892, Value((mid6_104073 ? (a2_104072 * 0.7) : a2_104072)), run9_104064}; invoke(t245813, NM(667), SITE(156142), t245814, uint32_t(8)); }); });
if ((br_104069 && !mid6_104073)) {
(void)({ const Value t245815 = self; ({ const Value t245816[] = {A3_104044, P15_104056, l_104070, add(get(l_104070, NM(493), SITE(156143)), Value(0.05)), Value(((num(r4_104074) * 1.7) * grow3_104062)), G.HOT2_4891, Value(a2_104072)}; invoke(t245815, NM(667), SITE(156144), t245816, uint32_t(7)); }); });
}
}
}
}
}
}
}
if (truthy(({ const bool t245817 = (((see3_104060 > 0.05) && last4_104065) && (dist_104057 < 160.0)); !t245817 ? Value(t245817) : (truthy(o_104054) ? Value(less(get(o_104054, NM(1177), SITE(156145)), Value((-0.05)), 0)) : get(q2_104052, NM(158), SITE(156146))); }))) {
{
for (Walk t245818(get(p_104053, NM(148), SITE(156147))); t245818.next();) { Value l_104075 = t245818.now();
if (equal(get(l_104075, NM(83), SITE(156148)), TX(144))) {
{
(void)({ const Value t245819 = self; ({ const Value t245820[] = {A3_104044, P15_104056, l_104075, add(get(l_104075, NM(493), SITE(156149)), Value(0.05)), Value(((Jmax(0.05, num(get(l_104075, NM(61), SITE(156150)))) * 2.6) * grow3_104062)), G.WHITE33_4895, Value(((0.55 + (0.35 * num(dark5_104050))) * air_104058))}; invoke(t245819, NM(667), SITE(156151), t245820, uint32_t(7)); }); });
(void)({ const Value t245821 = self; ({ const Value t245822[] = {A3_104044, P15_104056, l_104075, add(get(l_104075, NM(493), SITE(156152)), Value(0.06)), Value(((Jmax(0.04, num(get(l_104075, NM(61), SITE(156153)))) * 1.2) * grow3_104062)), G.WHITE33_4895, Value((0.95 * air_104058))}; invoke(t245821, NM(667), SITE(156154), t245822, uint32_t(7)); }); });
}
}
}
if ((less(dark5_104050, Value(0.1), 1) && (dist_104057 < 60.0))) {
(void)({ const Value t245823 = A3_104044; ({ const Value t245824[] = {f17616(Value(0.0), Value(0.04), Value(((num(get(p_104053, NM(85), SITE(156155))) / 2.0) + 1.0)), q2_104052, M7_104055), Value(1.8), G.WHITE33_4895, Value((0.16 * num(dark5_104050))), Value(true)}; invoke(t245823, NM(1044), SITE(156156), t245824, uint32_t(5)); }); });
}
}
}
if ((((last4_104065 && (see3_104060 > 0.0)) && less(dark5_104050, Value(0.1), 1)) && (dist_104057 < 60.0))) {
{
bool br_104076 = (!truthy(({ const Value t245825[] = {p_104053, lit8_104061}; call(G.dumb_4897, undefined, t245825, uint32_t(2)); })) && (truthy(o_104054) ? less(get(o_104054, NM(392), SITE(156157)), Value(0.3), 1) : less(get(q2_104052, NM(392), SITE(156158)), Value(0.05), 1))); double a2_104077 = ((br_104076 ? 0.13 : (less(lit8_104061, Value(0.1), 1) ? 0.035 : 0.0)) * num(dark5_104050));
if ((a2_104077 > 0.02)) {
(void)({ const Value t245826 = A3_104044; ({ const Value t245827[] = {f17616(Value(0.0), Value(0.04), Value(((num(get(p_104053, NM(85), SITE(156159))) / 2.0) + 0.5)), q2_104052, M7_104055), Value(1.5), G.RED19_4892, Value(a2_104077), Value(true)}; invoke(t245826, NM(1044), SITE(156160), t245827, uint32_t(5)); }); });
}
}
}
if (((see3_104060 < (-0.05)) && (!truthy(o_104054) || equal(get(q2_104052, NM(126), SITE(156161)), Value(0.0))))) {
{
Value fl_104078 = ({ const Value t245831 = ({ Value t245829; t245829 = ({ const Value t245830 = o_104054; if (t245830.none()) goto L245828; get(t245830, NM(399), SITE(156162)); }); L245828: t245829; }); !truthy(t245831) ? t245831 : Value((Jmod((num(time_104047) * 5.0), 1.0) < 0.5)); }); double a2_104079 = (({ double t245832 = (num(lit8_104061) * (0.18 + (0.82 * num(dark5_104050)))); Jmax(t245832, (truthy(fl_104078) ? 1.0 : 0.0)); }) * air_104058);
if ((a2_104079 > 0.02)) {
{
for (Walk t245833(get(p_104053, NM(149), SITE(156163))); t245833.next();) { Value l_104080 = t245833.now();
if ((equal(get(l_104080, NM(83), SITE(156164)), TX(117)) || equal(get(l_104080, NM(83), SITE(156165)), TX(364)))) {
(void)({ const Value t245834 = self; ({ const Value t245835[] = {A3_104044, P15_104056, l_104080, Value((num(get(l_104080, NM(493), SITE(156166))) - 0.04)), Value((({ Value t245837 = ({ const Value t245836[] = {get(l_104080, NM(61), SITE(156167)), Value(0.06), Value(0.2)}; call(G.clamp4_264, undefined, t245836, uint32_t(3)); }); (num(t245837) * (truthy(fl_104078) ? 7.0 : 4.2)); }) * grow3_104062)), G.WARM26_4890, Value((0.9 * a2_104079)), run9_104064}; invoke(t245834, NM(667), SITE(156168), t245835, uint32_t(8)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t245842 = ({ const Value t245839 = o_104054; !truthy(t245839) ? t245839 : ({ const Value t245838 = get(o_104054, NM(820), SITE(156169)); truthy(t245838) ? t245838 : get(o_104054, NM(653), SITE(156170)); }); }); !truthy(t245842) ? t245842 : ({ const Value t245841 = get(o_104054, NM(820), SITE(156171)); truthy(t245841) ? t245841 : Value((Jmod(num(add(time_104047, Value((num(({ const Value t245840 = get(o_104054, NM(80), SITE(156172)); truthy(t245840) ? t245840 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }))) {
{
double right2_104081 = (truthy(get(o_104054, NM(820), SITE(156174))) ? 0.0 : (less(get(o_104054, NM(653), SITE(156173)), Value(0.0), 1) ? (-1.0) : 1.0)); bool back6_104082 = (see3_104060 > 0.0);
if ((back6_104082 ? last4_104065 : equal(get(q2_104052, NM(126), SITE(156175)), Value(0.0)))) {
for (Walk t245843((truthy(right2_104081) ? listed({Value(right2_104081)}) : listed({Value((-1.0)), Value(1.0)}))); t245843.next();) { Value x_104083 = t245843.now();
{
Value l_104084 = (truthy(({ const Value t245849 = get(p_104053, NM(212), SITE(156179)); !truthy(t245849) ? t245849 : Value(!equal(({ Value t245847; t245847 = ({ const Value t245848 = get(o_104054, NM(3616), SITE(156180)); if (t245848.none()) goto L245846; get(t245848, NM(428), SITE(156181)); }); L245846: t245847; }), Value(0.0))); })) ? ({ const Value t245844 = (back6_104082 ? get(p_104053, NM(148), SITE(156176)) : get(p_104053, NM(149), SITE(156177))); ({ const Value t245845[] = {Value(function(w17617, "", 1, {}, 2))}; invoke(t245844, NM(208), SITE(156178), t245845, uint32_t(1)); }); }) : null); Value z_104085 = (truthy(l_104084) ? add(get(l_104084, NM(493), SITE(156182)), Value((back6_104082 ? 0.04 : (-0.04)))) : Value((back6_104082 ? ((num(get(p_104053, NM(85), SITE(156183))) / 2.0) + 0.03) : (((-num(get(p_104053, NM(85), SITE(156184)))) / 2.0) - 0.03))));
(void)({ const Value t245850 = A3_104044; ({ const Value t245851[] = {({ double t245853 = (num(x_104083) * (truthy(l_104084) ? std::fabs(num(get(l_104084, NM(7), SITE(156185)))) : (truthy(get(p_104053, NM(212), SITE(156187))) ? 0.17 : (num(get(p_104053, NM(4), SITE(156186))) * 0.4)))); f17616(Value(t245853), (truthy(l_104084) ? get(l_104084, NM(8), SITE(156188)) : ({ const Value t245852[] = {Value((num(get(p_104053, NM(140), SITE(156189))) * 0.46)), Value(0.55), Value(1.0)}; call(G.clamp4_264, undefined, t245852, uint32_t(3)); })), z_104085, q2_104052, M7_104055); }), Value((0.17 * grow3_104062)), G.AMBER4_4893, Value((0.9 * air_104058))}; invoke(t245850, NM(1044), SITE(156190), t245851, uint32_t(4)); }); });
}
}
}
}
}
if (truthy(({ const Value t245857 = ({ Value t245855; t245855 = ({ const Value t245856 = o_104054; if (t245856.none()) goto L245854; get(t245856, NM(822), SITE(156191)); }); L245854: t245855; }); !truthy(t245857) ? t245857 : Value(equal(get(q2_104052, NM(126), SITE(156192)), Value(0.0))); }))) {
{
Value b_104087 = ({ const Value t245858 = get(p_104053, NM(146), SITE(156193)); truthy(t245858) ? t245858 : listed({Value(20.0), Value(55.0), Value(((num(get(p_104053, NM(140), SITE(156194))) * 100.0) + 4.0)), Value(((num(get(p_104053, NM(140), SITE(156195))) * 100.0) + 14.0))}); }); double n3_104088 = ((Jmod((num(time_104047) * 7.0), 2.0) < 1.0) ? 1.0 : (-1.0)); bool red_104089 = (equal(get(o_104054, NM(98), SITE(156196)), TX(59)) || ((equal(get(o_104054, NM(98), SITE(156197)), TX(741)) || equal(get(o_104054, NM(98), SITE(156198)), TX(60))) && (n3_104088 > 0.0)));
(void)({ const Value t245859 = A3_104044; ({ const Value t245860[] = {({ double t245863 = ((n3_104088 * num(({ Value t245861 = element(b_104087, 0.0); add(t245861, element(b_104087, 1.0)); }))) / 200.0); f17616(Value(t245863), Value((num(({ Value t245862 = element(b_104087, 2.0); add(t245862, element(b_104087, 3.0)); })) / 200.0)), Value(0.0), q2_104052, M7_104055); }), Value(((0.4 + (0.5 * num(dark5_104050))) * grow3_104062)), (red_104089 ? G.RED19_4892 : G.BLUE4_4894), Value((0.95 * air_104058))}; invoke(t245859, NM(1044), SITE(156199), t245860, uint32_t(4)); }); });
}
}
}
}
(void)({ G.mix3_265; undefined; });
(void)({ G.ease_267; undefined; });
return undefined;
}
// function 147952
Value w17619(const Call& c) { (void)c;     Box* s2_104100 = box(c[0]); 
return Value(function(w17620, "", 0, {Value(reinterpret_cast<uint64_t>(s2_104100), 0)}, 2));
}
// loft_ 149460
Value w17753(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_104850 = c[0]; Value L5_104851 = c[1]; Value s2_104852 = c[2]; 
Value G22_104853 = ({ const Value t248066 = self; ({ const Value t248067[] = {K2_104850, s2_104852}; invoke(t248066, NM(3625), SITE(158116), t248067, uint32_t(2)); }); }); Value m3_104854 = get(self, NM(66), SITE(158117)); Value F6_104855 = get(get(get(self, NM(522), SITE(158118)), NM(3576), SITE(158119)), NM(3624), SITE(158120)); Value o_104856 = ({ const Value t248069 = self; Value t248068 = get(t248069, NM(319), SITE(158121)); if (!truthy(t248068)) { t248068 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(t248069, NM(319), t248068, SITE(158122)); } t248068; }); double k_104857 = (0.85 * num(element(F6_104855, 3.0)));
{ double i_104858 = 0.0;
for (; (i_104858 < 3.0); (i_104858 = (i_104858 + 1.0))) {
{
Value q2_104859 = element(m3_104854, (12.0 + i_104858));
{ double n3_104860 = 0.0;
for (; (n3_104860 < 3.0); (n3_104860 = (n3_104860 + 1.0))) {
(void)(q2_104859 = ({ Value t248076 = q2_104859; add(t248076, Value(({ double t248075 = ((108.0 + (0.6 * num(({ const Value t248072[] = {({ Value t248073 = listed({Value(98.0), Value(95.0), Value(90.0)}); element(t248073, n3_104860); }), element(G22_104853, n3_104860), Value(0.3)}; call(G.mix3_265, undefined, t248072, uint32_t(3)); })))) / 255.0); (t248075 * num(element(m3_104854, ({ double t248074 = (n3_104860 * 4.0); (t248074 + i_104858); })))); }))); }));
} }
(void)({ double t248080 = i_104858; ({ const Value t248079 = ({ const Value t248077[] = {({ const Value t248078[] = {q2_104859, Value((num(element(F6_104855, i_104858)) * 0.92)), Value(k_104857)}; call(G.mix3_265, undefined, t248078, uint32_t(3)); })}; call(G.clamp4_264, undefined, t248077, uint32_t(1)); }); put(o_104856, Value(t248080), t248079); t248079; }); });
}
} }
(void)({ const Value t248082 = (equal(get(get(get(self, NM(4), SITE(158124)), NM(104), SITE(158125)), NM(80), SITE(158126)), TX(191)) ? Value(1.0) : ({ const Value t248081[] = {get(L5_104851, NM(65), SITE(158123)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t248081, uint32_t(3)); })); put(o_104856, Value(3.0), t248082); t248082; });
return o_104856;
}
// lamps_ 149550
Value w17760(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_104920 = c[0]; Value s2_104921 = c[1]; Value st6_104922 = c[2]; Value dt_104923 = c[3]; const Value t248237 = c[4]; needObject(t248237); Value me_104924 = get(t248237, NM(1062), SITE(158247)); Value side8_104925 = get(t248237, NM(271), SITE(158248)); Value gr_104926 = get(t248237, NM(1791), SITE(158249)); 
Value e_104927 = get(self, NM(287), SITE(158250)); Value own9_104928 = get(get(self, NM(1186), SITE(158251)), NM(1062), SITE(158252)); Value all6_104929 = get(get(self, NM(1186), SITE(158253)), NM(117), SITE(158254));
const Value t248245 = listOf((truthy(own9_104928) ? f17764(own9_104928, e_104927) : listed({listed({Value(({ Value t248240 = ({ Value t248239 = ({ Value t248238 = get(me_104924, NM(7), SITE(158255)); add(t248238, Value((std::sin(num(get(me_104924, NM(60), SITE(158256)))) * 2.1))); }); add(t248239, Value((std::cos(num(get(me_104924, NM(60), SITE(158257)))) * num(side8_104925)))); }); (num(t248240) - num(element(e_104927, 0.0))); })), Value(({ Value t248241 = add(get(me_104924, NM(8), SITE(158258)), Value(0.66)); (num(t248241) - num(element(e_104927, 1.0))); })), Value(({ double t248244 = ({ double t248243 = ({ Value t248242 = get(me_104924, NM(493), SITE(158259)); (num(t248242) - (std::cos(num(get(me_104924, NM(60), SITE(158260)))) * 2.1)); }); (t248243 + (std::sin(num(get(me_104924, NM(60), SITE(158261)))) * num(side8_104925))); }); (t248244 - num(element(e_104927, 2.0))); })), Value(0.55)}), listed({Value(std::sin(num(get(me_104924, NM(60), SITE(158262))))), gr_104926, Value((-std::cos(num(get(me_104924, NM(60), SITE(158263))))))})}))); Value at19_104932 = element(t248245, 0.0); Value to2_104933 = element(t248245, 1.0); Value out10_104934 = made(SHAPE(2434), {({ const Value t248246 = at19_104932; ({ const Value t248247[] = {Value(0.0), Value(3.0)}; invoke(t248246, NM(74), SITE(158264), t248247, uint32_t(2)); }); }), to2_104933, listed({get(K2_104920, NM(1428), SITE(158265)), Value(({ Value t248250 = get(K2_104920, NM(1488), SITE(158266)); Jmax(num(t248250), num(({ const Value t248248 = self; ({ const Value t248249[] = {K2_104920, st6_104922, dt_104923, all6_104929}; invoke(t248248, NM(1940), SITE(158267), t248249, uint32_t(4)); }); }))); })), Value(({ double t248257 = (0.9 * num(get(K2_104920, NM(1444), SITE(158268)))); (t248257 * ({ double t248256 = (truthy(({ Value t248252; t248252 = ({ const Value t248253 = get(get(self, NM(4), SITE(158269)), NM(1902), SITE(158270)); if (t248253.none()) goto L248251; get(t248253, NM(93), SITE(158271)); }); L248251: t248252; })) ? 0.5 : 1.0); Jmin(t248256, (1.0 - (0.5 * num(({ const Value t248254[] = {({ const Value t248255 = get(get(K2_104920, NM(501), SITE(158272)), NM(1063), SITE(158273)); truthy(t248255) ? t248255 : Value(0.0); }), Value(0.1), Value(0.7)}; call(G.ease_267, undefined, t248254, uint32_t(3)); }))))); })); })), element(at19_104932, 3.0)}), Value(0.0), ({ const Value t248259 = self; Value t248258 = get(t248259, NM(3685), SITE(158274)); if (!truthy(t248258)) { t248258 = ({ const Value t248260[] = {Value(16.0)}; construct(global(NM(205), SITE(158276)), t248260, uint32_t(1)); }); set(t248259, NM(3685), t248258, SITE(158275)); } t248258; }), ({ const Value t248262 = self; Value t248261 = get(t248262, NM(2583), SITE(158277)); if (!truthy(t248261)) { t248261 = ({ const Value t248263[] = {Value(16.0)}; construct(global(NM(205), SITE(158279)), t248263, uint32_t(1)); }); set(t248262, NM(2583), t248261, SITE(158278)); } t248261; })});
(void)({ const Value t248265 = listed({get(out10_104934, NM(3680), SITE(158280)), to2_104933, ({ const Value t248264[] = {get(K2_104920, NM(1428), SITE(158281))}; call(G.clamp4_264, undefined, t248264, uint32_t(1)); })}); set(self, NM(3686), t248265, SITE(158282)); t248265; });
Value near15_104935 = Value(array());
for (Walk t248266((truthy(({ Value t248269; t248269 = ({ const Value t248270 = get(get(self, NM(1186), SITE(158285)), NM(394), SITE(158286)); if (t248270.none()) goto L248268; lengthOf(t248270, SITE(158287)); }); L248268: t248269; })) ? ({ Arr* t248267 = array(2); spread(t248267, all6_104929); spread(t248267, get(get(self, NM(1186), SITE(158283)), NM(394), SITE(158284))); Value{t248267}; }) : all6_104929)); t248266.next();) { Value q2_104946 = t248266.now();
if (truthy(({ const Value t248273 = ({ const Value t248272 = ({ const bool t248271 = equal(get(q2_104946, NM(126), SITE(158288)), Value(0.0)); !t248271 ? Value(t248271) : get(q2_104946, NM(171), SITE(158289)); }); !truthy(t248272) ? t248272 : Value(less(get(q2_104946, NM(550), SITE(158290)), Value(260.0), 0)); }); !truthy(t248273) ? t248273 : get(get(self, NM(1186), SITE(158291)), NM(563), SITE(158292)); }))) {
{
Value lit8_104947 = ({ const Value t248274 = get(self, NM(1186), SITE(158293)); ({ const Value t248275[] = {get(q2_104946, NM(171), SITE(158294)), self, K2_104920, get(K2_104920, NM(207), SITE(158295))}; invoke(t248274, NM(563), SITE(158296), t248275, uint32_t(4)); }); });
if ((less(lit8_104947, Value(0.05), 1) || less(get(get(q2_104946, NM(171), SITE(158297)), NM(3610), SITE(158298)), Value(0.02), 1))) {
(void)({ const Value t248276 = near15_104935; ({ const Value t248277[] = {listed({Value(({ double t248278 = std::fabs((num(get(q2_104946, NM(550), SITE(158299))) - 12.0)); (t248278 + (less(get(get(q2_104946, NM(171), SITE(158300)), NM(370), SITE(158301)), Value(0.0), 0) ? 0.0 : 12.0)); })), q2_104946, lit8_104947})}; invoke(t248276, NM(2), SITE(158302), t248277, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t248279 = near15_104935; ({ const Value t248280[] = {Value(function(w17765, "", 2, {}, 2))}; invoke(t248279, NM(78), SITE(158303), t248280, uint32_t(1)); }); });
double n3_104936 = 0.0;
double go4_104937 = Jmin(1.0, (num(dt_104923) * 4.0));
(void)({ const Value t248281 = near15_104935; ({ const Value t248282[] = {Value(function(w17766, "", 2, {st6_104922, Value(go4_104937)}, 2))}; invoke(t248281, NM(21), SITE(158304), t248282, uint32_t(1)); }); });
(void)({ const Value t248283 = near15_104935; ({ const Value t248284[] = {Value(function(w17767, "", 2, {}, 2))}; invoke(t248283, NM(78), SITE(158305), t248284, uint32_t(1)); }); });
for (Walk t248285(({ const Value t248287 = near15_104935; ({ const Value t248288[] = {Value(0.0), Value(4.0)}; invoke(t248287, NM(74), SITE(158306), t248288, uint32_t(2)); }); })); t248285.next();) { const Value t248286 = listOf(t248285.now()); Value q2_104955 = element(t248286, 1.0);
{
if (less(get(get(q2_104955, NM(171), SITE(158307)), NM(3610), SITE(158308)), Value(0.02), 0)) {
continue;
}
const Value t248289 = listOf(f17764(q2_104955, e_104927)); Value a2_104956 = element(t248289, 0.0); Value t_104957 = element(t248289, 1.0);
(void)({ const Value t248290 = element(out10_104934, TX(14016)); ({ const Value t248291[] = {a2_104956, Value((n3_104936 * 4.0))}; invoke(t248290, NM(76), SITE(158309), t248291, uint32_t(2)); }); });
(void)({ const Value t248292 = element(out10_104934, TX(14017)); ({ const Value t248293[] = {({ Arr* t248294 = array(2); spread(t248294, t_104957); t248294->push(get(get(q2_104955, NM(171), SITE(158310)), NM(3610), SITE(158311))); Value{t248294}; }), Value((n3_104936 * 4.0))}; invoke(t248292, NM(76), SITE(158312), t248293, uint32_t(2)); }); });
(n3_104936 = (n3_104936 + 1.0));
}
}
(void)({ const double t248295 = n3_104936; set(out10_104934, NM(3682), Value(t248295), SITE(158313)); t248295; });
return out10_104934;
}
// health 149816
Value w17797(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// keep 149957
Value w17814(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value to2_105218 = c[0]; Value a2_105219 = c[1]; Value b_105220 = c[2]; Value under13_105221 = c[3]; 
(void)({ const Value t248791 = get(a2_105219, NM(29), SITE(158700)); set(to2_105218, NM(29), t248791, SITE(158701)); t248791; });
(void)({ const Value t248792 = get(a2_105219, NM(42), SITE(158702)); set(to2_105218, NM(42), t248792, SITE(158703)); t248792; });
Value c2_105222 = ({ const Value t248793[] = {to2_105218}; call(G.blank2_4964, undefined, t248793, uint32_t(1)); });
(void)({ const Value t248794 = c2_105222; ({ const Value t248795[] = {a2_105219, Value(0.0), Value(0.0)}; invoke(t248794, NM(47), SITE(158704), t248795, uint32_t(3)); }); });
if ((less(under13_105221, Value(0.004), 1) && ({ Value t248796 = get(b_105220, NM(29), SITE(158705)); equal(t248796, get(a2_105219, NM(29), SITE(158706))); }))) {
{
(void)({ const Value t248797 = under13_105221; set(c2_105222, NM(30), t248797, SITE(158707)); t248797; });
(void)({ const Value t248798 = c2_105222; ({ const Value t248799[] = {b_105220, Value(0.0), Value(0.0)}; invoke(t248798, NM(47), SITE(158708), t248799, uint32_t(3)); }); });
(void)({ const double t248800 = 1.0; set(c2_105222, NM(30), Value(t248800), SITE(158709)); t248800; });
}
}
(void)({ const Value t248801 = c2_105222; invoke(t248801, NM(40), SITE(158710), nullptr, uint32_t(0)); });
return undefined;
}
// function 151209
Value w17896(const Call& c) { (void)c;     Value p_105858 = c[0]; 
return ({ const Value t250239 = ({ const Value t250237 = p_105858; ({ const Value t250238[] = {TX(1)}; invoke(t250237, NM(20), SITE(160010), t250238, uint32_t(1)); }); }); ({ const Value t250240[] = {Value(function(w17897, "", 1, {}, 2))}; invoke(t250239, NM(16), SITE(160011), t250240, uint32_t(1)); }); });
}
// wipe 152058
Value w17961(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t250803 = 0.0; set(self, NM(1), Value(t250803), SITE(160327)); t250803; });
(void)({ const Value t250804 = get(self, NM(1416), SITE(160328)); ({ const Value t250805[] = {Value(0.0)}; invoke(t250804, NM(204), SITE(160329), t250805, uint32_t(1)); }); });
(void)({ const Value t250806 = get(self, NM(1971), SITE(160330)); invoke(t250806, NM(530), SITE(160331), nullptr, uint32_t(0)); });
return undefined;
}
// function 155640
Value w18221(const Call& c) { (void)c;   const Value c2_107906 = c.fn->held_()[0];  Value h4_107907 = c[0]; 
return ({ const Value t256530 = h4_107907; const Value t256531 = element(t256530, Value(1.0)); ({ const Value t256532[] = {c2_107906}; call(t256531, t256530, t256532, uint32_t(1)); }); });
}
// function 156014
Value w18287(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_108014 = c.fn->held_()[0];  Value inp_108044 = c[0]; 
Value k_108045 = get(get(inp_108044, NM(105), SITE(166074)), NM(152), SITE(166075)); double g_108046 = ((equal(element(k_108045, 0.0), TX(199)) && less(lengthOf(k_108045, SITE(166077)), Value(4.0), 0)) ? num(({ const Value t257000 = k_108045; ({ const Value t257001[] = {Value(1.0)}; invoke(t257000, NM(74), SITE(166076), t257001, uint32_t(1)); }); })) : (-1.0));
(void)({ const Value t257003 = ((g_108046 >= 0.0) ? ({ const Value t257002 = element(get(t_108014, NM(2052), SITE(166078)), g_108046); !t257002.none() ? t257002 : Value(1.0); }) : element(t_108014, k_108045)); set(inp_108044, NM(114), t257003, SITE(166079)); t257003; });
(void)({ const Value t257004 = Value(function(w18288, "", 0, {Value(g_108046), inp_108044, t_108014, k_108045, self}, 2)); set(inp_108044, NM(3885), t257004, SITE(166080)); t257004; });
return undefined;
}
// function 156082
Value w18294(const Call& c) { (void)c;   const Value done2_108060 = c.fn->held_()[0];  Value e_108062 = c[0]; 
if ((equal(get(e_108062, NM(221), SITE(166167)), TX(3328)) && !truthy(get(e_108062, NM(3891), SITE(166168))))) {
{
(void)({ const Value t257090 = e_108062; invoke(t257090, NM(2563), SITE(166169), nullptr, uint32_t(0)); });
(void)({ const Value t257091[] = {Value(true)}; call(done2_108060, undefined, t257091, uint32_t(1)); });
}
} else {
if (equal(get(e_108062, NM(221), SITE(166170)), TX(14252))) {
{
(void)({ const Value t257092 = e_108062; invoke(t257092, NM(3892), SITE(166171), nullptr, uint32_t(0)); });
(void)({ const Value t257093[] = {Value(false)}; call(done2_108060, undefined, t257093, uint32_t(1)); });
}
}
}
return undefined;
}
// useCars 157230
Value w18381(const Call& c) { Globals& G = *now_; (void)c;     Value l_108392 = c[0]; 
(void)(G.CARS5_5242 = l_108392);
(void)({ const Value t258107 = G.KNOWN3_5246; invoke(t258107, NM(530), SITE(167096), nullptr, uint32_t(0)); });
return undefined;
}
// react 159119
Value w18545(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_109062 = c[0]; Value g_109063 = c[1]; Value o_109064 = c[2]; 
if (((less(get(self, NM(3979), SITE(169464)), Value(0.15), 0) && less(pri_109062, Value(3.0), 0)) && ({ Value t260339 = ({ const Value t260338 = self; invoke(t260338, NM(1383), SITE(169465), nullptr, uint32_t(0)); }); less(t260339, Value((num(get(self, NM(3979), SITE(169466))) / 0.15)), 1); }))) {
return undefined;
}
return ({ const Value t260340 = self; ({ const Value t260341[] = {pri_109062, g_109063, o_109064}; invoke(t260340, NM(1103), SITE(169467), t260341, uint32_t(3)); }); });
}
// function 159563
Value w18623(const Call& c) { (void)c;     Value e_109292 = c[0]; 
return Value((({ double t261201 = ({ Value t261198 = ({ Value t261196 = ({ Value t261192 = ({ const Value t261188 = e_109292; ({ const Value t261189[] = {TX(492)}; invoke(t261188, NM(81), SITE(170254), t261189, uint32_t(1)); }); }); add(t261192, Value((0.6 * num(({ const Value t261190 = e_109292; ({ const Value t261191[] = {Value(700.0)}; invoke(t261190, NM(450), SITE(170255), t261191, uint32_t(1)); }); }))))); }); add(t261196, Value(({ double t261195 = (0.4 * num(({ const Value t261193 = e_109292; ({ const Value t261194[] = {TX(1966)}; invoke(t261193, NM(81), SITE(170256), t261194, uint32_t(1)); }); }))); (t261195 * double(equal(get(e_109292, NM(104), SITE(170257)), TX(56)))); }))); }); (num(t261198) * ({ double t261197 = (num(get(e_109292, NM(4063), SITE(170258))) * 1.6); (t261197 + (0.5 * num(get(e_109292, NM(576), SITE(170259))))); })); }); (t261201 * num(({ const Value t261199 = e_109292; ({ const Value t261200[] = {Value(85.0), Value(285.0), Value(8.0)}; invoke(t261199, NM(678), SITE(170260), t261200, uint32_t(3)); }); }))); }) * 0.8));
}
// function 159630
Value w18686(const Call& c) { Globals& G = *now_; (void)c;     Value e_109355 = c[0]; 
return Value(({ Value t261673 = ({ const Value t261671[] = {e_109355, TX(622), TX(2100), TX(14453), TX(13074)}; call(G.at16_5326, undefined, t261671, uint32_t(5)); }); (num(t261673) * num(({ Value t261672 = get(e_109355, NM(607), SITE(170492)); add(t261672, Value((0.3 * num(get(e_109355, NM(426), SITE(170493)))))); }))); }));
}
// function 159673
Value w18726(const Call& c) { Globals& G = *now_; (void)c;     Value e_109395 = c[0]; 
return Value((({ double t261923 = ({ Value t261920 = ({ const Value t261917[] = {e_109395, TX(14462), TX(622), TX(14463), TX(2213), TX(14464)}; call(G.at16_5326, undefined, t261917, uint32_t(6)); }); (num(t261920) * num(({ Value t261919 = ({ Value t261918 = get(e_109395, NM(426), SITE(170618)); add(t261918, get(e_109395, NM(607), SITE(170619))); }); add(t261919, Value((0.2 * num(get(e_109395, NM(576), SITE(170620)))))); }))); }); (t261923 * num(({ const Value t261921 = e_109395; ({ const Value t261922[] = {Value(122.0), Value(215.0), Value(8.0)}; invoke(t261921, NM(678), SITE(170621), t261922, uint32_t(3)); }); }))); }) * 1.1));
}
// function 159680
Value w18732(const Call& c) { (void)c;     Value e_109401 = c[0]; 
return Value((({ double t261972 = ({ Value t261969 = ({ const Value t261965 = e_109401; ({ const Value t261966[] = {TX(2054), TX(492), TX(628)}; invoke(t261965, NM(81), SITE(170638), t261966, uint32_t(3)); }); }); (num(t261969) * num(({ const Value t261967 = e_109401; ({ const Value t261968[] = {Value((-1.0)), Value(3.0)}; invoke(t261967, NM(651), SITE(170639), t261968, uint32_t(2)); }); }))); }); (t261972 * num(add(Value(0.35), ({ const Value t261970 = e_109401; ({ const Value t261971[] = {Value(25.0), Value(195.0)}; invoke(t261970, NM(678), SITE(170640), t261971, uint32_t(2)); }); })))); }) * 0.8));
}
// function 159769
Value w18813(const Call& c) { Globals& G = *now_; (void)c;     Value e_109485 = c[0]; 
return Value(({ Value t262527 = ({ const Value t262525[] = {e_109485}; call(G.eve5_5342, undefined, t262525, uint32_t(1)); }); (num(t262527) * num(({ const Value t262526[] = {e_109485}; call(G.dry5_5340, undefined, t262526, uint32_t(1)); }))); }));
}
// function 159902
Value w18889(const Call& c) { (void)c;     Value e_109566 = c[0]; 
return Value((({ Value t262974 = ({ const Value t262970 = e_109566; ({ const Value t262971[] = {TX(2100)}; invoke(t262970, NM(81), SITE(171117), t262971, uint32_t(1)); }); }); (num(t262974) * num(({ const Value t262972 = e_109566; ({ const Value t262973[] = {Value((-1.0)), Value(5.0)}; invoke(t262972, NM(651), SITE(171118), t262973, uint32_t(2)); }); }))); }) * 1.6));
}
// function 160384
Value w19034(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_109860 = c[0]; 
return ({ const Value t264386 = ({ Value t264383 = G.CHURCH2_5355; element(t264383, get(i_109860, NM(478), SITE(172194))); }); !truthy(t264386) ? t264386 : Value((({ double t264385 = ({ Value t264384 = get(i_109860, NM(103), SITE(172195)); (num(t264384) - num(get(self, NM(1911), SITE(172196)))); }); Jhypot(t264385, num(get(i_109860, NM(493), SITE(172197)))); }) < 2400.0)); });
}
// pump 160924
Value w19092(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_110099 = c[0]; Value filling_110100 = c[1]; Value litres2_110101 = c[2]; 
Value f3_110102 = get(self, NM(266), SITE(173035)); bool still13_110103 = less(get(self, NM(1991), SITE(173036)), Value(3.0), 0); bool moon3_110104 = equal(get(self, NM(104), SITE(173037)), TX(452)); bool old3_110105 = (equal(get(self, NM(104), SITE(173038)), TX(48)) || equal(get(self, NM(104), SITE(173039)), TX(47))); Value on14_110106 = ({ const Value t265268 = filling_110100; truthy(t265268) ? t265268 : Value(equal(state4_110099, TX(530))); }); Value C7_110107 = Value(function(w19093, "C7", 2, {self}, 2));
bool lane3_110108 = (equal(state4_110099, TX(40)) || equal(state4_110099, TX(3024)));
if ((((((old3_110105 && lane3_110108) && !equal(get(self, NM(1305), SITE(173040)), TX(40))) && less(get(self, NM(1991), SITE(173041)), Value(1.0), 1)) && less(get(self, NM(450), SITE(173042)), Value(0.55), 1)) && ({ Value t265270 = get(self, NM(174), SITE(173043)); less(t265270, ({ const Value t265269 = get(get(self, NM(723), SITE(173044)), NM(929), SITE(173045)); !t265269.none() ? t265269 : Value((-1.0)); }), 1); }))) {
{
(void)({ Value t265272 = get(self, NM(723), SITE(173047)); ({ const Value t265271 = add(get(self, NM(174), SITE(173046)), Value(20.0)); set(t265272, NM(929), t265271, SITE(173048)); t265271; }); });
(void)({ const Value t265273 = self; ({ const Value t265274[] = {TX(1127), Value(0.1), Value((-13.0)), made(SHAPE(2574), {Value(0.2), Value(0.2)})}; invoke(t265273, NM(4022), SITE(173049), t265274, uint32_t(4)); }); });
(void)({ const Value t265275 = TX(40); set(self, NM(1305), t265275, SITE(173050)); t265275; });
}
} else {
if (!lane3_110108) {
(void)({ const Value t265276 = state4_110099; set(self, NM(1305), t265276, SITE(173051)); t265276; });
}
}
if (truthy(({ const bool t265277 = !truthy(f3_110102); !t265277 ? Value(t265277) : on14_110106; }))) {
{
(void)({ const Value t265278 = made(SHAPE(2624), {Value(still13_110103), Value(false), Value(0.0), Value(0.0), get(self, NM(174), SITE(173052))}); set(self, NM(266), t265278, SITE(173053)); t265278; });
if (moon3_110104) {
(void)({ const Value t265279[] = {TX(1583), Value(0.2), Value((-14.0))}; call(C7_110107, undefined, t265279, uint32_t(3)); });
}
if (still13_110103) {
{
(void)({ const Value t265280[] = {TX(923), Value(0.05), Value((-11.0))}; call(C7_110107, undefined, t265280, uint32_t(3)); });
(void)({ const Value t265281[] = {TX(566), Value(0.6), Value((-9.0))}; call(C7_110107, undefined, t265281, uint32_t(3)); });
(void)({ const Value t265282[] = {TX(14531), Value(1.65), Value((-8.0))}; call(C7_110107, undefined, t265282, uint32_t(3)); });
}
}
return undefined;
}
}
if (!truthy(f3_110102)) {
return undefined;
}
if (truthy(({ const Value t265283 = filling_110100; !truthy(t265283) ? t265283 : Value(!truthy(get(f3_110102, NM(220), SITE(173054)))); }))) {
{
(void)({ const bool t265284 = true; set(f3_110102, NM(220), Value(t265284), SITE(173055)); t265284; });
if (!truthy(get(f3_110102, NM(2364), SITE(173056)))) {
(void)({ const Value t265285[] = {TX(14532), Value(0.0), Value((-10.0))}; call(C7_110107, undefined, t265285, uint32_t(3)); });
}
(void)({ const bool t265286 = true; set(f3_110102, NM(2364), Value(t265286), SITE(173057)); t265286; });
(void)({ const Value t265287 = get(self, NM(174), SITE(173058)); set(f3_110102, NM(669), t265287, SITE(173059)); t265287; });
}
}
if (truthy(({ const Value t265289 = ({ const Value t265288 = filling_110100; !truthy(t265288) ? t265288 : Value(less(litres2_110101, Value(0.0), 1)); }); !truthy(t265289) ? t265289 : Value(less(litres2_110101, Value(5.0), 0)); }))) {
{
(void)({ const Value t265290 = f3_110102; const Value t265292 = get(t265290, NM(2254), SITE(173060)); const Value t265293 = add(t265292, litres2_110101); set(t265290, NM(2254), t265293, SITE(173061)); t265293; });
(void)({ const Value t265294 = f3_110102; const Value t265296 = get(t265294, NM(1010), SITE(173062)); const Value t265297 = add(t265296, litres2_110101); set(t265294, NM(1010), t265297, SITE(173063)); t265297; });
if (truthy(({ const Value t265300 = ({ const bool t265298 = old3_110105; !t265298 ? Value(t265298) : get(f3_110102, NM(780), SITE(173064)); }); !truthy(t265300) ? t265300 : Value(({ Value t265299 = get(f3_110102, NM(1010), SITE(173065)); less(t265299, Value(G.GALLON_5360), 3); })); }))) {
{
(void)({ const Value t265301 = f3_110102; const Value t265303 = get(t265301, NM(1010), SITE(173066)); const double t265304 = (num(t265303) - G.GALLON_5360); set(t265301, NM(1010), Value(t265304), SITE(173067)); t265304; });
(void)({ const Value t265305[] = {TX(14533), Value(0.0), Value((-17.0)), made(SHAPE(2625), {Value(0.1)})}; call(C7_110107, undefined, t265305, uint32_t(4)); });
}
}
}
}
if (truthy(({ const Value t265306 = get(f3_110102, NM(220), SITE(173068)); !truthy(t265306) ? t265306 : Value(!truthy(filling_110100)); }))) {
{
(void)({ const bool t265307 = false; set(f3_110102, NM(220), Value(t265307), SITE(173069)); t265307; });
(void)({ const Value t265310 = ({ const Value t265308 = get(self, NM(142), SITE(173070)); ({ const Value t265309[] = {Value(function(w19094, "", 1, {}, 2))}; invoke(t265308, NM(70), SITE(173071), t265309, uint32_t(1)); }); }); set(self, NM(142), t265310, SITE(173072)); t265310; });
(void)({ const Value t265311[] = {TX(14534), Value(0.0), Value((-10.0))}; call(C7_110107, undefined, t265311, uint32_t(3)); });
(void)({ const Value t265312 = get(self, NM(174), SITE(173073)); set(f3_110102, NM(159), t265312, SITE(173074)); t265312; });
}
}
if (truthy(({ const bool t265313 = !still13_110103; !t265313 ? Value(t265313) : get(f3_110102, NM(780), SITE(173075)); }))) {
{
(void)({ const Value t265316 = ({ const Value t265314 = get(self, NM(142), SITE(173076)); ({ const Value t265315[] = {Value(function(w19095, "", 1, {}, 2))}; invoke(t265314, NM(70), SITE(173077), t265315, uint32_t(1)); }); }); set(self, NM(142), t265316, SITE(173078)); t265316; });
(void)({ const Value t265317 = null; set(self, NM(266), t265317, SITE(173079)); t265317; });
return undefined;
}
}
if ((!truthy(on14_110106) && !truthy(get(f3_110102, NM(656), SITE(173080))))) {
{
(void)({ const bool t265318 = true; set(f3_110102, NM(656), Value(t265318), SITE(173081)); t265318; });
(void)({ const Value t265321 = ({ const Value t265319 = get(self, NM(142), SITE(173082)); ({ const Value t265320[] = {Value(function(w19096, "", 1, {}, 2))}; invoke(t265319, NM(70), SITE(173083), t265320, uint32_t(1)); }); }); set(self, NM(142), t265321, SITE(173084)); t265321; });
if (truthy(get(f3_110102, NM(780), SITE(173085)))) {
{
if (truthy(({ const Value t265323 = ({ const Value t265322 = get(f3_110102, NM(2364), SITE(173086)); !truthy(t265322) ? t265322 : Value(less(get(f3_110102, NM(2254), SITE(173087)), Value(1.0), 1)); }); !truthy(t265323) ? t265323 : Value(!moon3_110104); }))) {
(void)({ const Value t265324[] = {TX(14535), Value(1.0), Value((-20.0))}; call(C7_110107, undefined, t265324, uint32_t(3)); });
}
if (truthy(({ const Value t265326 = get(f3_110102, NM(2364), SITE(173088)); truthy(t265326) ? t265326 : Value((({ Value t265325 = get(self, NM(174), SITE(173089)); (num(t265325) - num(get(f3_110102, NM(123), SITE(173090)))); }) > 1.6)); }))) {
{
(void)({ const Value t265327[] = {TX(3020), Value(1.5), Value((-9.0))}; call(C7_110107, undefined, t265327, uint32_t(3)); });
(void)({ const Value t265328[] = {TX(2299), Value(2.7), Value((-9.0))}; call(C7_110107, undefined, t265328, uint32_t(3)); });
(void)({ const Value t265329[] = {TX(267), Value(4.1), Value((-10.0))}; call(C7_110107, undefined, t265329, uint32_t(3)); });
}
}
if (moon3_110104) {
(void)({ const Value t265330[] = {TX(1583), Value(5.0), Value((-14.0))}; call(C7_110107, undefined, t265330, uint32_t(3)); });
}
}
}
(void)({ const Value t265332 = ({ Value t265331 = get(self, NM(174), SITE(173091)); add(t265331, Value((truthy(get(f3_110102, NM(780), SITE(173092))) ? 5.5 : 1.0))); }); set(f3_110102, NM(101), t265332, SITE(173093)); t265332; });
}
}
if (truthy(on14_110106)) {
(void)({ const bool t265333 = false; set(f3_110102, NM(656), Value(t265333), SITE(173094)); t265333; });
} else {
if (({ Value t265335 = get(self, NM(174), SITE(173095)); less(t265335, ({ const Value t265334 = get(f3_110102, NM(101), SITE(173096)); !t265334.none() ? t265334 : Value(0.0); }), 1); })) {
(void)({ const Value t265336 = null; set(self, NM(266), t265336, SITE(173097)); t265336; });
}
}
return undefined;
}
// air 161858
Value w19188(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t266628; t266628 = ({ const Value t266629 = get(self, NM(100), SITE(174361)); if (t266629.none()) goto L266627; lengthOf(t266629, SITE(174362)); }); L266627: t266628; }))) {
return null;
}
double t_110497 = ({ Value t266632 = ({ Value t266631 = ({ const Value t266630 = self; invoke(t266630, NM(2212), SITE(174363), nullptr, uint32_t(0)); }); add(t266631, get(self, NM(492), SITE(174364))); }); Jmod(num(t266632), num(get(self, NM(292), SITE(174365)))); }); Value q2_110498 = ({ const Value t266633 = get(self, NM(100), SITE(174366)); ({ const Value t266634[] = {Value(function(w19189, "", 1, {Value(t_110497)}, 2))}; invoke(t266633, NM(1868), SITE(174367), t266634, uint32_t(1)); }); });
return made(SHAPE(2645), {q2_110498, Value(({ double t266635 = (t_110497 - num(get(q2_110498, NM(81), SITE(174368)))); (t266635 - G.GAP4_5375); }))});
}
// function 162277
Value w19271(const Call& c) { (void)c;     Value w_110748 = c[0]; 
return ({ const Value t267397 = regex(TX(14553), ""); ({ const Value t267398[] = {w_110748}; invoke(t267397, NM(72), SITE(174971), t267398, uint32_t(1)); }); });
}
// function 163423
Value w19374(const Call& c) { (void)c;   const Value b_111222 = c.fn->held_()[0]; const Value x_111213 = c.fn->held_()[1]; const Value k_111214 = c.fn->held_()[2];  Value h4_111247 = c[0]; Value n3_111248 = c[1]; 
for (Walk t268894(listed({listed({Value(1.0), Value(0.1)}), listed({Value(0.5), Value(0.13)})})); t268894.next();) { const Value t268895 = listOf(t268894.now()); Value part3_111249 = element(t268895, 0.0); Value al_111250 = element(t268895, 1.0);
{
(void)({ const Value t268897 = glue({TX(14610), Value(({ double t268896 = (num(al_111250) * num(add(n3_111248, Value(1.0)))); (t268896 * (0.85 - (0.3 * num(b_111222)))); })), TX(22)}); set(x_111213, NM(289), t268897, SITE(176220)); t268897; });
(void)({ const double t268898 = Jmax(0.7, (0.013 * num(k_111214))); set(x_111213, NM(290), Value(t268898), SITE(176221)); t268898; });
(void)({ const Value t268899 = x_111213; invoke(t268899, NM(119), SITE(176222), nullptr, uint32_t(0)); });
{ double i_111251 = 0.0;
for (; ({ double t268901 = i_111251; less(Value(t268901), lengthOf(h4_111247, SITE(176223)), 0); }); (void)(i_111251 = (i_111251 + 4.0))) {
{
const Value t268902 = listOf(listed({element(h4_111247, i_111251), element(h4_111247, (i_111251 + 1.0)), element(h4_111247, (i_111251 + 2.0)), element(h4_111247, (i_111251 + 3.0))})); Value a2_111252 = element(t268902, 0.0); Value c2_111253 = element(t268902, 1.0); Value w_111254 = element(t268902, 2.0); Value d_111255 = element(t268902, 3.0); double o_111256 = ((1.0 - num(part3_111249)) / 2.0);
(void)({ const Value t268903 = x_111213; ({ const Value t268904[] = {add(a2_111252, Value((num(w_111254) * o_111256))), Value((num(c2_111253) - (num(d_111255) * o_111256)))}; invoke(t268903, NM(326), SITE(176224), t268904, uint32_t(2)); }); });
(void)({ const Value t268905 = x_111213; ({ const Value t268906[] = {add(a2_111252, Value((num(w_111254) * num(add(Value(o_111256), part3_111249))))), Value((num(c2_111253) - (num(d_111255) * num(add(Value(o_111256), part3_111249)))))}; invoke(t268905, NM(276), SITE(176225), t268906, uint32_t(2)); }); });
}
} }
(void)({ const Value t268907 = x_111213; invoke(t268907, NM(291), SITE(176226), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tell 163779
Value w19414(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_111392 = c[0]; Value t269441 = c[1]; if (t269441.undef()) t269441 = Value(true); Value strip6_111393 = t269441; 
if ((Jmod(num(get(self, NM(126), SITE(176690))), 60.0) == 1.0)) {
{
(void)f2010();
(void)({ const Value t269442 = Value(object()); set(self, NM(2238), t269442, SITE(176691)); t269442; });
}
}
Value h4_111394 = get(self, NM(501), SITE(176692)); Value own9_111395 = ({ const Value t269444 = ({ const Value t269443 = strip6_111393; !truthy(t269443) ? t269443 : Value(!truthy(get(self, NM(1259), SITE(176693)))); }); !truthy(t269444) ? t269444 : Value(!truthy(get(self, NM(2356), SITE(176694)))); });
if (truthy(strip6_111393)) {
(void)({ const Value t269445 = self; ({ const Value t269446[] = {send2_111392}; invoke(t269445, NM(1301), SITE(176695), t269446, uint32_t(1)); }); });
}
(void)({ const Value t269447 = get(get(self, NM(3845), SITE(176696)), NM(2462), SITE(176697)); ({ const Value t269448[] = {send2_111392, made(SHAPE(992), {({ Obj* t269449 = object(5); copyInto(t269449, h4_111394); t269449->put(NM(271), Value(0.0)); t269449->put(NM(2017), (truthy(strip6_111393) ? get(h4_111394, NM(2017), SITE(176698)) : Value(0.0))); t269449->put(NM(255), (truthy(own9_111395) ? get(h4_111394, NM(578), SITE(176699)) : Value(0.0))); t269449->put(NM(756), (truthy(own9_111395) ? get(h4_111394, NM(490), SITE(176700)) : Value(20.0))); Value{t269449}; })})}; invoke(t269447, NM(2343), SITE(176701), t269448, uint32_t(2)); }); });
return undefined;
}
// back 163828
Value w19422(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_111411 = c[0]; Value b_111412 = c[1]; const Value t269500 = c[2]; needObject(t269500); Value ground8_111413 = get(t269500, NM(640), SITE(176753)); Box* yh_111414 = box(get(t269500, NM(856), SITE(176754))); Value k_111415 = get(t269500, NM(152), SITE(176755)); Value eye5_111416 = get(t269500, NM(287), SITE(176756)); Value t269501 = get(t269500, NM(81), SITE(176757)); if (t269501.undef()) t269501 = Value(0.36); Value at19_111417 = t269501; Value t269502 = get(t269500, NM(481), SITE(176758)); if (t269502.undef()) t269502 = k_111415; Value base11_111418 = t269502; 
Value h4_111419 = get(self, NM(501), SITE(176759)); Value w_111420 = get(self, NM(446), SITE(176760));
if (!truthy(h4_111419)) {
return Value(false);
}
Value S44_111421 = ({ const Value t269503[] = {w_111420}; call(G.siteOf_4402, undefined, t269503, uint32_t(1)); }); bool strip6_111422 = !equal(get(self, NM(1266), SITE(176761)), Value(false)); Value foot8_111423 = ({ Value t269504 = yh_111414->v; add(t269504, Value((0.25 * num(k_111415)))); });
if (strip6_111422) {
(void)(yh_111414->v = Value(({ Value t269506 = ({ Value t269505 = get(b_111412, NM(8), SITE(176762)); add(t269505, Value(((num(foot8_111423) - num(get(b_111412, NM(8), SITE(176763)))) * 0.55))); }); Jmax(num(t269506), (num(foot8_111423) - ((equal(S44_111421, get(G.SITES_4393, NM(715), SITE(176764))) ? 0.9 : 1.2) * num(k_111415)))); })));
}
Value t_111424 = get(get(self, NM(3845), SITE(176765)), NM(488), SITE(176766)); Value sky3_111425 = ({ const Value t269507 = w_111420; ({ const Value t269508[] = {t_111424}; invoke(t269507, NM(602), SITE(176767), t269508, uint32_t(1)); }); }); double f3_111426 = (num(base11_111418) * G.D9_5419); double dz_111427 = Jmax((-8.0), ({ double t269509 = (f3_111426 / num(k_111415)); (t269509 - G.D9_5419); })); Value right2_111428 = ({ Value t269510 = get(b_111412, NM(7), SITE(176768)); add(t269510, get(b_111412, NM(4), SITE(176769))); }); Value own9_111429 = add(eye5_111416, Value(((num(get(b_111412, NM(4), SITE(176770))) * num(at19_111417)) / num(k_111415)))); double up6_111430 = ((num(ground8_111413) - num(yh_111414->v)) / num(k_111415)); double wide4_111431 = ((num(get(b_111412, NM(4), SITE(176771))) / 2.0) / f3_111426); double lift6_111432 = (({ Value t269511 = yh_111414->v; (num(t269511) - num(get(b_111412, NM(8), SITE(176772)))); }) / f3_111426); double az_111433 = ({ Value t269514 = get(get(sky3_111425, NM(575), SITE(176773)), NM(608), SITE(176774)); (num(t269514) - (num(({ const Value t269512 = w_111420; ({ const Value t269513[] = {get(self, NM(103), SITE(176775))}; invoke(t269512, NM(694), SITE(176776), t269513, uint32_t(1)); }); })) - (M_PI / 2.0))); });
Value L5_111434 = ({ const Value t269515 = get(self, NM(133), SITE(176777)); ({ const Value t269516[] = {made(SHAPE(2681), {Value(({ Value t269517 = get(get(sky3_111425, NM(575), SITE(176778)), NM(605), SITE(176779)); (num(t269517) / G.RAD10_5414); })), Value((az_111433 - ({ double t269518 = G.TAU67_5415; (t269518 * Jround((az_111433 / G.TAU67_5415))); }))), Value((-std::sin(num(get(get(sky3_111425, NM(575), SITE(176780)), NM(608), SITE(176781)))))), Value((less(get(get(sky3_111425, NM(606), SITE(176786)), NM(605), SITE(176787)), Value(0.0), 1) ? ({ Value t269520 = get(get(sky3_111425, NM(606), SITE(176782)), NM(66), SITE(176783)); (num(t269520) * num(({ const Value t269519[] = {get(get(sky3_111425, NM(606), SITE(176784)), NM(605), SITE(176785)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t269519, uint32_t(3)); }))); }) : 0.0)), t_111424, get(w_111420, NM(492), SITE(176788)), get(h4_111419, NM(533), SITE(176789)), get(h4_111419, NM(641), SITE(176790)), get(h4_111419, NM(489), SITE(176791)), get(h4_111419, NM(534), SITE(176792)), get(h4_111419, NM(754), SITE(176793)), get(h4_111419, NM(531), SITE(176794)), get(h4_111419, NM(532), SITE(176795)), get(h4_111419, NM(359), SITE(176796)), ({ const Value t269521[] = {h4_111419}; call(G.heavyOf_2395, undefined, t269521, uint32_t(1)); }), get(h4_111419, NM(1102), SITE(176797)), ({ const Value t269522 = get(h4_111419, NM(1063), SITE(176798)); truthy(t269522) ? t269522 : Value(0.0); }), Value(wide4_111431), Value(lift6_111432), get(get(w_111420, NM(104), SITE(176799)), NM(189), SITE(176800))})}; invoke(t269515, NM(75), SITE(176801), t269516, uint32_t(1)); }); });
(void)({ const Value t269525 = ({ const Value t269524 = self; Value t269523 = get(t269524, NM(1135), SITE(176802)); if (!truthy(t269523)) { t269523 = construct(G.Gone_1102, nullptr, uint32_t(0)); set(t269524, NM(1135), t269523, SITE(176803)); } t269523; }); ({ const Value t269526[] = {get(self, NM(502), SITE(176804))}; invoke(t269525, NM(428), SITE(176805), t269526, uint32_t(1)); }); });
Value V5_111435 = get(self, NM(603), SITE(176806));
(void)({ const Value t269527 = V5_111435; ({ const Value t269528[] = {h4_111419, L5_111434, get(self, NM(502), SITE(176807)), own9_111429}; invoke(t269527, NM(1285), SITE(176808), t269528, uint32_t(4)); }); });
Value PX_111436 = Value(function(w19423, "PX", 2, {b_111412, at19_111417, own9_111429, Value(f3_111426), Value(dz_111427)}, 2)); Value PY_111437 = Value(function(w19424, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_111414), 0), Value(up6_111430), Value(f3_111426), Value(dz_111427)}, 2)); Value cover3_111438 = ({ const Value t269529[] = {({ const Value t269530 = get(h4_111419, NM(1063), SITE(176809)); truthy(t269530) ? t269530 : Value(0.0); })}; call(G.clamp4_264, undefined, t269529, uint32_t(1)); }); Value snow2_111439 = ({ const Value t269531[] = {get(L5_111434, NM(104), SITE(176810)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value(({ double t269532 = (0.22 + (0.16 * num(get(L5_111434, NM(606), SITE(176811))))); (t269532 + (0.62 * num(get(L5_111434, NM(576), SITE(176812))))); }))}; call(G.mixc3_2555, undefined, t269531, uint32_t(3)); }); Value day17_111441 = get(L5_111434, NM(576), SITE(176813)); double lit8_111442 = ({ Value t269537 = ({ const Value t269533[] = {get(L5_111434, NM(630), SITE(176814)), Value(0.3), Value(3.6), Value((-2.6)), Value(0.3)}; call(G.lampAt_2590, undefined, t269533, uint32_t(5)); }); Jmax(num(t269537), (truthy(({ const bool t269536 = strip6_111422; !t269536 ? Value(t269536) : get(S44_111421, NM(607), SITE(176817)); })) ? ({ Value t269535 = ({ const Value t269534[] = {Value((9.0 - num(get(L5_111434, NM(630), SITE(176815))))), Value(0.0), Value(8.0)}; call(G.ease_267, undefined, t269534, uint32_t(3)); }); (num(t269535) * (1.0 - (0.5 * num(get(L5_111434, NM(576), SITE(176816)))))); }) : 0.0)); }); double need3_111443 = ({ double t269540 = (num(({ const Value t269538[] = {get(h4_111419, NM(489), SITE(176818)), Value(0.3), Value(0.6)}; call(G.ease_267, undefined, t269538, uint32_t(3)); })) * 0.5); Jmax(Jmax(lit8_111442, t269540), (num(({ const Value t269539[] = {get(h4_111419, NM(1246), SITE(176819)), Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t269539, uint32_t(3)); })) * 0.6)); });
Value R6_111444 = ({ const Value t269544 = ({ Value t269542; t269542 = ({ const Value t269543 = get(get(w_111420, NM(104), SITE(176820)), NM(675), SITE(176821)); if (t269543.none()) goto L269541; element(t269543, get(h4_111419, NM(650), SITE(176822))); }); L269541: t269542; }); truthy(t269544) ? t269544 : Value(object()); }); Value g0_111445 = (equal(Value(kindOf(get(R6_111444, NM(640), SITE(176826)))), TX(543)) ? ({ const Value t269545 = R6_111444; ({ const Value t269546[] = {Value(Jmod(num(({ Value t269547 = get(w_111420, NM(629), SITE(176823)); add(t269547, Value((num(t_111424) / 24.0))); })), 365.0))}; invoke(t269545, NM(640), SITE(176824), t269546, uint32_t(1)); }); }) : get(R6_111444, NM(640), SITE(176825))); Value soil_111446 = f19425(({ const Value t269548 = L5_111434; ({ const Value t269549[] = {(truthy(({ const Value t269550 = global(NM(122), SITE(176827)); ({ const Value t269551[] = {g0_111445}; invoke(t269550, NM(785), SITE(176828), t269551, uint32_t(1)); }); })) ? g0_111445 : listed({Value(78.0), Value(88.0), Value(58.0)}))}; invoke(t269548, NM(193), SITE(176829), t269549, uint32_t(1)); }); }), cover3_111438, snow2_111439); Value pale2_111447 = ({ const Value t269552[] = {get(L5_111434, NM(49), SITE(176830)), G.WHITE34_5416, Value((0.12 * num(day17_111441)))}; call(G.mixc3_2555, undefined, t269552, uint32_t(3)); }); Value line10_111448 = ({ const Value t269553[] = {({ const Value t269554[] = {soil_111446, ({ const Value t269555 = L5_111434; ({ const Value t269556[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t269555, NM(193), SITE(176831), t269556, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc3_2555, undefined, t269554, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(16.0)}), Value(0.5)}; call(G.mixc3_2555, undefined, t269553, uint32_t(3)); }); Value K2_111449 = ({ const Value t269563 = made(SHAPE(2682), {c2_111411, b_111412, right2_111428, ({ Value t269557 = get(b_111412, NM(8), SITE(176832)); add(t269557, get(b_111412, NM(140), SITE(176833))); }), get(self, NM(212), SITE(176834)), get(w_111420, NM(104), SITE(176835)), made(SHAPE(2683), {({ const Value t269558 = get(self, NM(296), SITE(176836)); truthy(t269558) ? t269558 : Value(0.0); }), t_111424, own9_111429}), own9_111429, Value(std::fabs(num(({ const Value t269559 = get(self, NM(296), SITE(176837)); truthy(t269559) ? t269559 : Value(0.0); })))), ({ const Value t269560 = get(self, NM(296), SITE(176838)); truthy(t269560) ? t269560 : Value(0.0); }), Value(f3_111426), k_111415, Value(dz_111427), PX_111436, PY_111437, Value(up6_111430), yh_111414->v, Value((num(own9_111429) - ((num(get(b_111412, NM(4), SITE(176839))) * num(at19_111417)) / num(k_111415)))), add(own9_111429, Value((({ Value t269561 = get(b_111412, NM(4), SITE(176840)); (num(t269561) * (1.0 - num(at19_111417))); }) / num(k_111415)))), L5_111434, line10_111448, pale2_111447, cover3_111438, h4_111419, get(self, NM(502), SITE(176841)), G.css2_2554, G.mixc3_2555, G.WHITE34_5416, G.LAMP9_5417, listed({Value(214.0), Value(60.0), Value(44.0)}), listed({Value(12.0), Value(14.0), Value(16.0)}), Value((std::fabs(num(({ const Value t269562 = get(self, NM(296), SITE(176842)); truthy(t269562) ? t269562 : Value(0.0); }))) * 0.03)), own9_111429, get(get(w_111420, NM(104), SITE(176843)), NM(675), SITE(176844)), Value(0.0), Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(h4_111419, NM(531), SITE(176845))))) * 55.0)))), Value(need3_111443), Value(need3_111443)}); set(self, NM(1195), t269563, SITE(176846)); t269563; });
(void)({ const Value t269564 = global(NM(50), SITE(176847)); ({ const Value t269565[] = {K2_111449, made(SHAPE(2684), {at19_111417, foot8_111423, S44_111421, snow2_111439, k_111415})}; invoke(t269564, NM(55), SITE(176848), t269565, uint32_t(2)); }); });
if (truthy(({ const bool t269566 = strip6_111422; !t269566 ? Value(t269566) : get(S44_111421, NM(565), SITE(176849)); }))) {
{
(void)({ const Value t269568 = ({ const Value t269567[] = {get(L5_111434, NM(13), SITE(176850))}; call(G.css2_2554, undefined, t269567, uint32_t(1)); }); set(c2_111411, NM(27), t269568, SITE(176851)); t269568; });
(void)({ const Value t269569 = c2_111411; ({ const Value t269570[] = {get(b_111412, NM(7), SITE(176852)), get(b_111412, NM(8), SITE(176853)), get(b_111412, NM(4), SITE(176854)), get(b_111412, NM(140), SITE(176855))}; invoke(t269569, NM(46), SITE(176856), t269570, uint32_t(4)); }); });
(void)({ const Value t269571 = self; ({ const Value t269572[] = {K2_111449, ({ const Value t269573 = L5_111434; ({ const Value t269574[] = {get(S44_111421, NM(1556), SITE(176857))}; invoke(t269573, NM(193), SITE(176858), t269574, uint32_t(1)); }); }), Value(need3_111443), snow2_111439, soil_111446}; invoke(t269571, NM(1504), SITE(176859), t269572, uint32_t(5)); }); });
return K2_111449;
}
}
if (strip6_111422) {
{
Value e_111457 = ({ const Value t269578 = ({ Value t269576; t269576 = ({ const Value t269577 = get(get(w_111420, NM(104), SITE(176860)), NM(1456), SITE(176861)); if (t269577.none()) goto L269575; get(t269577, NM(287), SITE(176862)); }); L269575: t269576; }); truthy(t269578) ? t269578 : Value(1.9); });
(void)({ Value t269580 = get(self, NM(212), SITE(176864)); ({ const Value t269579 = get(self, NM(502), SITE(176863)); set(t269580, NM(502), t269579, SITE(176865)); t269579; }); });
Value B14_111458 = ({ Obj* t269581 = object(2); copyInto(t269581, b_111412); t269581->put(NM(140), Value(((num(foot8_111423) - num(get(b_111412, NM(8), SITE(176866)))) + 3.0))); Value{t269581}; });
(void)({ Value t269586 = get(self, NM(212), SITE(176867)); f2261(c2_111411, B14_111458, t269586, made(SHAPE(2685), {add(get(self, NM(103), SITE(176868)), own9_111429), ({ const Value t269582 = get(self, NM(296), SITE(176869)); truthy(t269582) ? t269582 : Value(0.0); }), t_111424, get(self, NM(502), SITE(176870)), at19_111417, base11_111418, Value((-dz_111427)), Value(({ double t269585 = ({ Value t269584 = ({ Value t269583 = yh_111414->v; add(t269583, Value((num(base11_111418) * num(e_111457)))); }); (num(t269584) - num(get(b_111412, NM(8), SITE(176871)))); }); (t269585 / num(get(B14_111458, NM(140), SITE(176872)))); })), TX(1968), Value(0.0), Value((truthy(get(S44_111421, NM(1512), SITE(176873))) ? 200.0 : 0.0))})); });
(void)({ const Value t269587 = V5_111435; ({ const Value t269588[] = {K2_111449}; invoke(t269587, NM(602), SITE(176874), t269588, uint32_t(1)); }); });
Value as_111459 = ({ const Value t269589 = L5_111434; ({ const Value t269590[] = {({ const Value t269591 = get(S44_111421, NM(1556), SITE(176875)); truthy(t269591) ? t269591 : listed({Value(58.0), Value(61.0), Value(65.0)}); })}; invoke(t269589, NM(193), SITE(176876), t269590, uint32_t(1)); }); });
(void)({ const Value t269592 = self; ({ const Value t269593[] = {K2_111449, as_111459, Value(need3_111443), snow2_111439, soil_111446}; invoke(t269592, NM(1504), SITE(176877), t269593, uint32_t(5)); }); });
return K2_111449;
}
}
(void)({ const Value t269595 = ({ const Value t269594[] = {get(L5_111434, NM(579), SITE(176878))}; call(G.css2_2554, undefined, t269594, uint32_t(1)); }); set(c2_111411, NM(27), t269595, SITE(176879)); t269595; });
(void)({ const Value t269596 = c2_111411; ({ const Value t269597[] = {get(b_111412, NM(7), SITE(176880)), Value((num(yh_111414->v) - 1.0)), get(b_111412, NM(4), SITE(176881)), Value((({ Value t269599 = ({ Value t269598 = get(b_111412, NM(8), SITE(176882)); add(t269598, get(b_111412, NM(140), SITE(176883))); }); (num(t269599) - num(yh_111414->v)); }) + 1.0))}; invoke(t269596, NM(46), SITE(176884), t269597, uint32_t(4)); }); });
(void)({ Value t269601 = get(b_111412, NM(7), SITE(176885)); Value t269602 = get(b_111412, NM(8), SITE(176886)); Value t269603 = get(b_111412, NM(4), SITE(176887)); f2246(c2_111411, L5_111434, t269601, t269602, t269603, (({ Value t269600 = yh_111414->v; (num(t269600) - num(get(b_111412, NM(8), SITE(176888)))); }) + 1.0), undefined); });
(void)({ const Value t269604 = self; ({ const Value t269605[] = {K2_111449}; invoke(t269604, NM(3162), SITE(176889), t269605, uint32_t(1)); }); });
(void)({ const Value t269606 = V5_111435; ({ const Value t269607[] = {K2_111449}; invoke(t269606, NM(602), SITE(176890), t269607, uint32_t(1)); }); });
Value tall2_111450 = ({ const Value t269609 = ({ Value t269608 = made(SHAPE(2686), {Value(3.4), Value(1.6)}); element(t269608, get(get(w_111420, NM(104), SITE(176891)), NM(80), SITE(176892))); }); truthy(t269609) ? t269609 : Value(1.0); }); double H7_111451 = ({ Value t269610 = yh_111414->v; (num(t269610) - num(get(b_111412, NM(8), SITE(176893)))); });
for (Walk t269611(listed({listed({Value(0.0), Value(0.16), Value(0.01), Value(0.82)}), listed({Value(1.0), Value(0.09), Value(0.03), Value(0.6)})})); t269611.next();) { const Value t269612 = listOf(t269611.now()); Value e_111460 = element(t269612, 0.0); Value a2_111461 = element(t269612, 1.0); Value sp_111462 = element(t269612, 2.0); Value far8_111463 = element(t269612, 3.0);
{
double veil4_111464 = (1.0 - std::exp(({ double t269613 = ((-3.912) * (truthy(e_111460) ? 1500.0 : 9000.0)); (t269613 / num(get(h4_111419, NM(531), SITE(176894)))); }))); Value col_111465 = ({ const Value t269614[] = {soil_111446, get(L5_111434, NM(579), SITE(176895)), Value(Jmax(num(far8_111463), veil4_111464))}; call(G.mixc3_2555, undefined, t269614, uint32_t(3)); }); double seen4_111466 = (1.0 - num(({ const Value t269615[] = {Value(veil4_111464), Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t269615, uint32_t(3)); })));
if ((seen4_111466 < 0.02)) {
continue;
}
(void)({ const Value t269617 = ({ const Value t269616[] = {col_111465, Value(seen4_111466)}; call(G.css2_2554, undefined, t269616, uint32_t(2)); }); set(c2_111411, NM(27), t269617, SITE(176896)); t269617; });
(void)({ const Value t269618 = c2_111411; invoke(t269618, NM(119), SITE(176897), nullptr, uint32_t(0)); });
(void)({ const Value t269619 = c2_111411; ({ const Value t269620[] = {get(b_111412, NM(7), SITE(176898)), add(yh_111414->v, Value(1.0))}; invoke(t269619, NM(326), SITE(176899), t269620, uint32_t(2)); }); });
double sc_111467 = (60.0 * (truthy(e_111460) ? 0.8 : 1.0)); double off3_111468 = ((num(own9_111429) * num(sp_111462)) * sc_111467);
{ double x_111469 = ({ double t269622 = (num(get(b_111412, NM(7), SITE(176900))) - 8.0); (t269622 - Jmod((Jmod(num(add(get(b_111412, NM(7), SITE(176901)), Value(off3_111468))), 8.0) + 8.0), 8.0)); });
for (; ({ double t269623 = x_111469; less(Value(t269623), add(right2_111428, Value(8.0)), 2); }); (void)(x_111469 = (x_111469 + 8.0))) {
{
double u_111470 = ((x_111469 + off3_111468) / sc_111467);
(void)({ const Value t269624 = c2_111411; ({ const Value t269625[] = {Value(x_111469), Value(({ Value t269631 = yh_111414->v; (num(t269631) - Jmin((H7_111451 * 0.7), ({ double t269630 = ({ double t269626 = (H7_111451 * num(a2_111461)); (t269626 * num((truthy(e_111460) ? Value(1.0) : tall2_111450))); }); (t269630 * ({ double t269629 = (0.75 + (0.5 * num(({ const Value t269627[] = {get(w_111420, NM(492), SITE(176902)), add(Value(1501.0), e_111460), Value((u_111470 * 0.5))}; call(G.noise_269, undefined, t269627, uint32_t(3)); })))); (t269629 + (0.25 * num(({ const Value t269628[] = {get(w_111420, NM(492), SITE(176903)), add(Value(1503.0), e_111460), Value((u_111470 * 1.7))}; call(G.noise_269, undefined, t269628, uint32_t(3)); })))); })); }))); }))}; invoke(t269624, NM(276), SITE(176904), t269625, uint32_t(2)); }); });
}
} }
(void)({ const Value t269632 = c2_111411; ({ const Value t269633[] = {right2_111428, add(yh_111414->v, Value(1.0))}; invoke(t269632, NM(276), SITE(176905), t269633, uint32_t(2)); }); });
(void)({ const Value t269634 = c2_111411; invoke(t269634, NM(204), SITE(176906), nullptr, uint32_t(0)); });
}
}
{
Value q2_111471 = ({ const Value t269635 = c2_111411; ({ const Value t269636[] = {Value(0.0), yh_111414->v, Value(0.0), ground8_111413}; invoke(t269635, NM(301), SITE(176907), t269636, uint32_t(4)); }); });
(void)({ const Value t269637 = q2_111471; ({ const Value t269638[] = {Value(0.0), ({ const Value t269639[] = {({ const Value t269640[] = {soil_111446, get(L5_111434, NM(579), SITE(176908)), Value((0.5 + (0.4 * (1.0 - std::exp(((-600.0) / num(get(h4_111419, NM(531), SITE(176909)))))))))}; call(G.mixc3_2555, undefined, t269640, uint32_t(3)); })}; call(G.css2_2554, undefined, t269639, uint32_t(1)); })}; invoke(t269637, NM(45), SITE(176910), t269638, uint32_t(2)); }); });
(void)({ const Value t269641 = q2_111471; ({ const Value t269642[] = {Value(1.0), ({ const Value t269643[] = {soil_111446}; call(G.css2_2554, undefined, t269643, uint32_t(1)); })}; invoke(t269641, NM(45), SITE(176911), t269642, uint32_t(2)); }); });
(void)({ const Value t269644 = q2_111471; set(c2_111411, NM(27), t269644, SITE(176912)); t269644; });
(void)({ const Value t269645 = c2_111411; ({ const Value t269646[] = {get(b_111412, NM(7), SITE(176913)), yh_111414->v, get(b_111412, NM(4), SITE(176914)), Value(({ Value t269648 = ({ Value t269647 = get(b_111412, NM(8), SITE(176915)); add(t269647, get(b_111412, NM(140), SITE(176916))); }); (num(t269648) - num(yh_111414->v)); }))}; invoke(t269645, NM(46), SITE(176917), t269646, uint32_t(4)); }); });
}
(void)({ const Value t269649 = self; ({ const Value t269650[] = {K2_111449, ({ const Value t269651 = L5_111434; ({ const Value t269652[] = {listed({Value(58.0), Value(61.0), Value(65.0)})}; invoke(t269651, NM(193), SITE(176918), t269652, uint32_t(1)); }); }), Value(need3_111443), snow2_111439, soil_111446}; invoke(t269649, NM(1504), SITE(176919), t269650, uint32_t(5)); }); });
return K2_111449;
}
// function 164020
Value w19445(const Call& c) { Globals& G = *now_; (void)c;   const Value X_111534 = c.fn->held_()[0]; const Value y_111522 = c.fn->held_()[1]; const double m3_111533 = num(c.fn->held_()[2]); const Value c2_111525 = c.fn->held_()[3]; const Value box11_111526 = c.fn->held_()[4]; const Value s2_111530 = c.fn->held_()[5];  const Value t269973 = listOf(c[0]); Value u_111615 = element(t269973, 0.0); Value v_111616 = element(t269973, 1.0); Value i_111617 = c[1]; 
Value a2_111618 = f19434(({ Value t269975 = ({ Value t269974 = get(G.TOWER3_4398, NM(477), SITE(177159)); add(t269974, get(G.TOWER3_4398, NM(220), SITE(177160))); }); add(t269975, Value((num(u_111615) * num(get(G.TOWER3_4398, NM(61), SITE(177161)))))); }), box11_111526, s2_111530, m3_111533); double b_111619 = (num(y_111522) - (num(({ Value t269976 = get(G.TOWER3_4398, NM(8), SITE(177162)); add(t269976, Value((num(v_111616) * num(get(G.TOWER3_4398, NM(61), SITE(177163)))))); })) * m3_111533));
if (truthy(i_111617)) { (void)({ const Value t269977 = c2_111525; ({ const Value t269978[] = {a2_111618, Value(b_111619)}; invoke(t269977, NM(276), SITE(177164), t269978, uint32_t(2)); }); });
 } else { (void)({ const Value t269979 = c2_111525; ({ const Value t269980[] = {a2_111618, Value(b_111619)}; invoke(t269979, NM(326), SITE(177165), t269980, uint32_t(2)); }); });
 }
return undefined;
}
// step 164885
Value w19538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_112113 = c[0]; Value t_112114 = c[1]; 
Value n3_112115 = get(h4_112113, NM(219), SITE(177864)); Value w_112116 = get(self, NM(1305), SITE(177865)); Value say6_112117 = Value(function(w19539, "say6", 5, {t_112114, self}, 2));
(void)({ const Value t270853 = made(SHAPE(2693), {get(n3_112115, NM(1912), SITE(177866)), get(n3_112115, NM(143), SITE(177867)), get(n3_112115, NM(1136), SITE(177868)), ({ Value t270848; t270848 = ({ const Value t270849 = get(n3_112115, NM(682), SITE(177869)); if (t270849.none()) goto L270847; get(t270849, NM(91), SITE(177870)); }); L270847: t270848; }), ({ Value t270851; t270851 = ({ const Value t270852 = get(n3_112115, NM(1499), SITE(177871)); if (t270852.none()) goto L270850; get(t270852, NM(91), SITE(177872)); }); L270850: t270851; }), get(n3_112115, NM(2033), SITE(177873)), Value(!!truthy(get(n3_112115, NM(2253), SITE(177874))))}); set(self, NM(1305), t270853, SITE(177875)); t270853; });
if (truthy(get(n3_112115, NM(143), SITE(177876)))) {
{
if (truthy(({ const Value t270854 = w_112116; !truthy(t270854) ? t270854 : Value(!truthy(get(w_112116, NM(143), SITE(177877)))); }))) {
{
(void)({ const double t270855 = 0.0; set(get(self, NM(806), SITE(177878)), NM(82), Value(t270855), SITE(177879)); t270855; });
(void)({ const Value t270856 = add(t_112114, Value(9.0)); set(self, NM(1142), t270856, SITE(177880)); t270856; });
return listed({(equal(get(n3_112115, NM(143), SITE(177881)), TX(2935)) ? TX(14638) : TX(14639)), TX(3030), Value(5000.0)});
}
}
return null;
}
}
if (!truthy(w_112116)) {
return null;
}
if ((equal(get(n3_112115, NM(1912), SITE(177882)), TX(2896)) && !equal(get(w_112116, NM(1912), SITE(177883)), TX(2896)))) {
{
(void)({ const double t270857 = 0.0; set(get(self, NM(806), SITE(177884)), NM(82), Value(t270857), SITE(177885)); t270857; });
(void)({ const double t270858 = 0.0; set(self, NM(1142), Value(t270858), SITE(177886)); t270858; });
(void)({ const Value t270859 = get(n3_112115, NM(1136), SITE(177887)); set(self, NM(1136), t270859, SITE(177888)); t270859; });
(void)({ const Value t270860 = t_112114; set(self, NM(2517), t270860, SITE(177889)); t270860; });
(void)({ const Value t270861[] = {TX(14640), TX(3061), Value(900.0)}; call(say6_112117, undefined, t270861, uint32_t(3)); });
}
}
if (truthy(({ const Value t270862 = get(n3_112115, NM(2253), SITE(177890)); !truthy(t270862) ? t270862 : Value(!truthy(get(w_112116, NM(2253), SITE(177891)))); }))) {
(void)({ const Value t270863[] = {TX(14641), TX(3030), Value(2600.0), Value(1.0)}; call(say6_112117, undefined, t270863, uint32_t(4)); });
}
if (equal(get(n3_112115, NM(1912), SITE(177892)), TX(2896))) {
{
if (({ Value t270864 = get(n3_112115, NM(2033), SITE(177893)); less(t270864, get(w_112116, NM(2033), SITE(177894)), 0); })) {
{
double d_112126 = ({ const double t270868 = ({ Value t270867 = ({ Value t270866 = ({ const Value t270865 = get(self, NM(3788), SITE(177895)); truthy(t270865) ? t270865 : Value(0.0); }); add(t270866, get(w_112116, NM(2033), SITE(177896))); }); (num(t270867) - num(get(n3_112115, NM(2033), SITE(177897)))); }); set(self, NM(3788), Value(t270868), SITE(177898)); t270868; }); double H7_112127 = std::ceil(num(get(n3_112115, NM(2033), SITE(177899))));
(void)({ const Value t270870 = self; Value t270869 = get(t270870, NM(4177), SITE(177900)); if (t270869.none()) { t270869 = t_112114; set(t270870, NM(4177), t270869, SITE(177901)); } t270869; });
if ((less(get(n3_112115, NM(2033), SITE(177902)), Value(60.0), 2) && less(get(w_112116, NM(2033), SITE(177903)), Value(60.0), 1))) {
(void)({ const Value t270871[] = {TX(14642), TX(5301), Value(3000.0), Value(1.0)}; call(say6_112117, undefined, t270871, uint32_t(4)); });
} else {
if ((less(get(n3_112115, NM(2033), SITE(177904)), Value(30.0), 2) && less(get(w_112116, NM(2033), SITE(177905)), Value(30.0), 1))) {
(void)({ const Value t270872[] = {TX(14643), TX(3030), Value(3200.0), Value(1.0)}; call(say6_112117, undefined, t270872, uint32_t(4)); });
} else {
if (((d_112126 >= 4.0) && !((num(t_112114) - num(get(self, NM(4178), SITE(177906)))) < 1.5))) {
{
(void)({ const Value t270873 = t_112114; set(self, NM(4178), t270873, SITE(177907)); t270873; });
(void)({ const double t270874 = 0.0; set(self, NM(3788), Value(t270874), SITE(177908)); t270874; });
(void)({ const Value t270875[] = {glue({((({ Value t270877 = get(n3_112115, NM(174), SITE(177909)); (num(t270877) - num(({ const Value t270876 = get(h4_112113, NM(4179), SITE(177910)); !t270876.none() ? t270876 : Value((-9.0)); }))); }) < 1.5) ? TX(14644) : TX(14645)), TX(14646), Value(H7_112127)}), TX(5301), Value(1500.0), Value(1.0)}; call(say6_112117, undefined, t270875, uint32_t(4)); });
}
}
}
}
}
} else {
if (truthy(({ const Value t270878 = get(self, NM(4177), SITE(177911)); !truthy(t270878) ? t270878 : Value(((num(t_112114) - num(get(self, NM(4177), SITE(177912)))) > 1.0)); }))) {
{
(void)({ const Value t270879 = null; set(self, NM(4177), t270879, SITE(177913)); t270879; });
(void)({ const double t270880 = 0.0; set(self, NM(3788), Value(t270880), SITE(177914)); t270880; });
}
}
}
if (less(get(n3_112115, NM(174), SITE(177915)), Value(3.0), 0)) {
{
(void)({ const Value t270881 = get(self, NM(1136), SITE(177916)); set(self, NM(2486), t270881, SITE(177917)); t270881; });
(void)({ const Value t270882 = get(n3_112115, NM(1136), SITE(177918)); set(self, NM(428), t270882, SITE(177919)); t270882; });
(void)({ const Value t270883 = t_112114; set(self, NM(2517), t270883, SITE(177920)); t270883; });
}
} else {
if (truthy(get(self, NM(2486), SITE(177921)))) {
{
if (({ Value t270884 = get(n3_112115, NM(1136), SITE(177922)); !equal(t270884, get(self, NM(2486), SITE(177923))); })) {
(void)({ const Value t270885[] = {glue({({ const Value t270886[] = {get(n3_112115, NM(1136), SITE(177924))}; call(G.NTH_5432, undefined, t270886, uint32_t(1)); }), TX(14647)}), TX(2), Value(2000.0), Value(0.0), Value(1.0)}; call(say6_112117, undefined, t270885, uint32_t(5)); });
}
(void)({ const double t270887 = 0.0; set(self, NM(2486), Value(t270887), SITE(177925)); t270887; });
(void)({ const Value t270889 = ({ const Value t270888 = get(n3_112115, NM(1136), SITE(177926)); set(self, NM(428), t270888, SITE(177927)); t270888; }); set(self, NM(1136), t270889, SITE(177928)); t270889; });
}
} else {
if (({ Value t270890 = get(n3_112115, NM(1136), SITE(177929)); !equal(t270890, get(self, NM(1136), SITE(177930))); })) {
{
if (({ Value t270891 = get(self, NM(428), SITE(177931)); !equal(t270891, get(n3_112115, NM(1136), SITE(177932))); })) {
{
(void)({ const Value t270892 = get(n3_112115, NM(1136), SITE(177933)); set(self, NM(428), t270892, SITE(177934)); t270892; });
(void)({ const Value t270893 = t_112114; set(self, NM(2517), t270893, SITE(177935)); t270893; });
}
} else {
if (((num(t_112114) - num(get(self, NM(2517), SITE(177936)))) > 1.0)) {
{
bool up6_112128 = ({ Value t270894 = get(n3_112115, NM(1136), SITE(177937)); less(t270894, get(self, NM(1136), SITE(177938)), 0); }); Value who3_112129 = ({ const Value t270895[] = {(up6_112128 ? ({ Value t270897; t270897 = ({ const Value t270898 = get(n3_112115, NM(1499), SITE(177939)); if (t270898.none()) goto L270896; get(t270898, NM(91), SITE(177940)); }); L270896: t270897; }) : ({ Value t270900; t270900 = ({ const Value t270901 = get(n3_112115, NM(682), SITE(177941)); if (t270901.none()) goto L270899; get(t270901, NM(91), SITE(177942)); }); L270899: t270900; }))}; call(G.first2_5438, undefined, t270895, uint32_t(1)); });
(void)({ const Value t270902[] = {(up6_112128 ? (equal(get(n3_112115, NM(1136), SITE(177944)), Value(1.0)) ? TX(14648) : glue({({ const Value t270903[] = {get(n3_112115, NM(1136), SITE(177943))}; call(G.NTH_5432, undefined, t270903, uint32_t(1)); }), (truthy(who3_112129) ? glue({TX(14649), who3_112129}) : TX(2))})) : glue({(truthy(who3_112129) ? glue({who3_112129, TX(14650)}) : TX(2)), TX(14651), ({ const Value t270904[] = {get(n3_112115, NM(1136), SITE(177945))}; call(G.NTH_5432, undefined, t270904, uint32_t(1)); })})), (up6_112128 ? TX(3061) : TX(2)), Value(2000.0), Value(0.0), Value(1.0)}; call(say6_112117, undefined, t270902, uint32_t(5)); });
(void)({ const Value t270905 = get(n3_112115, NM(1136), SITE(177946)); set(self, NM(1136), t270905, SITE(177947)); t270905; });
}
}
}
}
} else {
(void)({ const Value t270906 = get(n3_112115, NM(1136), SITE(177948)); set(self, NM(428), t270906, SITE(177949)); t270906; });
}
}
}
double end2_112125 = (truthy(call(G.mile_5434, undefined, nullptr, uint32_t(0))) ? 1609.0 : 1000.0);
if ((((!truthy(get(self, NM(1286), SITE(177950))) && less(get(n3_112115, NM(12), SITE(177951)), Value(end2_112125), 0)) && less(get(n3_112115, NM(12), SITE(177952)), Value(50.0), 1)) && less(get(get(h4_112113, NM(1830), SITE(177953)), NM(85), SITE(177954)), Value((end2_112125 * 1.5)), 1))) {
{
(void)({ const bool t270907 = true; set(self, NM(1286), Value(t270907), SITE(177955)); t270907; });
(void)({ const Value t270908[] = {(truthy(call(G.mile_5434, undefined, nullptr, uint32_t(0))) ? TX(14652) : TX(14653)), TX(2), Value(2000.0), Value(0.0), Value(1.0)}; call(say6_112117, undefined, t270908, uint32_t(5)); });
}
}
}
}
if (truthy(({ const Value t270909 = get(h4_112113, NM(172), SITE(177956)); !truthy(t270909) ? t270909 : Value(!truthy(get(self, NM(628), SITE(177957)))); }))) {
{
(void)({ const bool t270910 = true; set(self, NM(628), Value(t270910), SITE(177958)); t270910; });
if (equal(get(n3_112115, NM(1912), SITE(177959)), TX(2896))) {
(void)({ const Value t270911[] = {TX(14654), TX(5301), Value(1800.0)}; call(say6_112117, undefined, t270911, uint32_t(3)); });
}
}
}
if ((equal(get(n3_112115, NM(1912), SITE(177960)), TX(2895)) && !equal(get(w_112116, NM(1912), SITE(177961)), TX(2895)))) {
{
(void)({ const double t270912 = 0.0; set(get(self, NM(806), SITE(177962)), NM(82), Value(t270912), SITE(177963)); t270912; });
(void)({ const double t270913 = 0.0; set(self, NM(1142), Value(t270913), SITE(177964)); t270913; });
(void)({ const Value t270914[] = {(equal(get(n3_112115, NM(1136), SITE(177966)), Value(1.0)) ? TX(2946) : glue({TX(14655), ({ const Value t270915[] = {get(n3_112115, NM(1136), SITE(177965))}; call(G.NTH_5432, undefined, t270915, uint32_t(1)); })})), TX(3061), Value(2600.0)}; call(say6_112117, undefined, t270914, uint32_t(3)); });
}
}
(void)({ const Value t270918 = ({ const Value t270916 = get(self, NM(806), SITE(177967)); ({ const Value t270917[] = {Value(function(w19540, "", 1, {t_112114}, 2))}; invoke(t270916, NM(70), SITE(177968), t270917, uint32_t(1)); }); }); set(self, NM(806), t270918, SITE(177969)); t270918; });
if (truthy(({ const Value t270931 = ({ const bool t270924 = (less(t_112114, get(self, NM(1142), SITE(177970)), 0) || !truthy(lengthOf(get(self, NM(806), SITE(177971)), SITE(177972)))); t270924 ? Value(t270924) : ({ const Value t270923 = ({ Value t270920; t270920 = ({ const Value t270921 = h4_112113; const Value t270922 = get(t270921, NM(4180), SITE(177973)); if (t270922.none()) goto L270919; call(t270922, t270921, nullptr, uint32_t(0)); }); L270919: t270920; }); !truthy(t270923) ? t270923 : Value(!equal(element(element(get(self, NM(806), SITE(177974)), 0.0), 1.0), TX(3030))); }); }); truthy(t270931) ? t270931 : ({ const Value t270930 = ({ const Value t270929 = ({ Value t270926; t270926 = ({ const Value t270928 = ({ const Value t270927 = get(h4_112113, NM(653), SITE(177975)); if (t270927.none()) goto L270925; get(t270927, NM(806), SITE(177976)); }); if (t270928.none()) goto L270925; get(t270928, NM(845), SITE(177977)); }); L270925: t270926; }); !truthy(t270929) ? t270929 : Value(equal(get(n3_112115, NM(1912), SITE(177978)), TX(2896))); }); !truthy(t270930) ? t270930 : element(element(get(self, NM(806), SITE(177979)), 0.0), 4.0); }); }))) {
return null;
}
Value m3_112118 = ({ const Value t270932 = get(self, NM(806), SITE(177980)); invoke(t270932, NM(224), SITE(177981), nullptr, uint32_t(0)); });
(void)({ const Value t270933 = add(t_112114, Value((num(element(m3_112118, 2.0)) / 1000.0))); set(self, NM(1142), t270933, SITE(177982)); t270933; });
return ({ const Value t270934 = m3_112118; ({ const Value t270935[] = {Value(0.0), Value(3.0)}; invoke(t270934, NM(74), SITE(177983), t270935, uint32_t(2)); }); });
}
// need3 167974
Value f19813(Value L5_113372, double air_113376, Value x_113137) { 
return ({ const Value t275590 = L5_113372; ({ const Value t275591[] = {Value(function(w19814, "", 2, {Value(air_113376), x_113137}, 2)), Value((-air_113376))}; invoke(t275590, NM(132), SITE(183107), t275591, uint32_t(2)); }); });
}
// function 168275
Value w19836(const Call& c) { (void)c;     Value q2_113467 = c[0]; 
return get(q2_113467, NM(296), SITE(183260));
}
// blank3 169864
Value w19980(const Call& c) { (void)c;     Value o_114129 = c[0]; Value t277652 = c[1]; if (t277652.undef()) t277652 = Value(0.0); Value s2_114130 = t277652; Value t277653 = c[2]; if (t277653.undef()) t277653 = Value(0.0); Value y_114131 = t277653; Value t277654 = c[3]; if (t277654.undef()) t277654 = Value(0.0); Value v_114132 = t277654; 
(void)({ const Value t277655 = made(SHAPE(2778), {s2_114130, y_114131, v_114132, Value(0.0), Value(0.0), Value(99.0)}); set(o_114129, NM(127), t277655, SITE(184952)); t277655; });
(void)({ const double t277658 = ({ const double t277657 = ({ const double t277656 = 0.0; set(o_114129, NM(2084), Value(t277656), SITE(184953)); t277656; }); set(o_114129, NM(2086), Value(t277657), SITE(184954)); t277657; }); set(o_114129, NM(2085), Value(t277658), SITE(184955)); t277658; });
(void)({ const Value t277659 = v_114132; set(o_114129, NM(2083), t277659, SITE(184956)); t277659; });
(void)({ const bool t277660 = false; set(o_114129, NM(817), Value(t277660), SITE(184957)); t277660; });
return undefined;
}
// told2 171117
Value w20045(const Call& c) { (void)c;     Value x_114373 = c[0]; 
return Value(equal(get(get(x_114373, NM(550), SITE(186017)), NM(2208), SITE(186018)), TX(3231)));
}
// tease 171279
Value w20093(const Call& c) { (void)c;      
return TX(15093);
}
// then 171340
Value w20112(const Call& c) { (void)c;     Value x_114432 = c[0]; Value k_114433 = c[1]; 
return ({ Arr* t278534 = array(4); spread(t278534, (equal(k_114433, TX(15165)) ? listed({listed({TX(3051), TX(15171), TX(15172)}), listed({TX(2), TX(15173)}), listed({TX(3051), TX(15174), TX(15160)})}) : listed({listed({TX(2), TX(15175)}), listed({TX(3051), TX(15176), TX(15160)}), listed({TX(3051), TX(15177), TX(15160)})}))); t278534->push(listed({TX(248), TX(637)})); t278534->push(listed({TX(2), TX(15178)})); t278534->push(listed({TX(15179), TX(15180), TX(15181)})); Value{t278534}; });
}
// act 171504
Value w20163(const Call& c) { (void)c;     Value x_114480 = c[0]; 
(void)({ const double t278565 = 1.0; set(get(x_114480, NM(116), SITE(186124)), NM(2216), Value(t278565), SITE(186125)); t278565; });
return undefined;
}
// only 171537
Value w20174(const Call& c) { Globals& G = *now_; (void)c;     Value x_114488 = c[0]; 
return ({ const Value t278574 = ({ const Value t278571[] = {x_114488}; call(G.know_5669, undefined, t278571, uint32_t(1)); }); !truthy(t278574) ? t278574 : Value(!truthy(({ const Value t278572 = listed({TX(2651), TX(2649), TX(3492)}); ({ const Value t278573[] = {get(get(x_114488, NM(550), SITE(186132)), NM(4304), SITE(186133))}; invoke(t278572, NM(443), SITE(186134), t278573, uint32_t(1)); }); }))); });
}
// pick4 172510
Value w20350(const Call& c) { (void)c;     Value s2_114671 = c[0]; Value a2_114672 = c[1]; 
return element(a2_114672, std::floor(({ double t278735 = f5755(s2_114671); (t278735 * num(lengthOf(a2_114672, SITE(186422)))); })));
}
// useNames 172608
Value w20358(const Call& c) { Globals& G = *now_; (void)c;     Value f3_114702 = c[0]; 
(void)(G.given_5727 = f3_114702);
return undefined;
}
// SATURDAY 172696
Value w20380(const Call& c) { (void)c;     Value w_114737 = c[0]; 
return ((Jmod(num(w_114737), 2.0) == 0.0) ? ((equal(w_114737, Value(8.0)) || equal(w_114737, Value(16.0))) ? listed({TX(981), TX(3580)}) : listed({TX(981)})) : ({ const Value t278826 = element(made(SHAPE(2809), {listed({TX(3491)}), listed({TX(3356)}), listed({TX(3491), TX(2646)}), listed({TX(3491), TX(3356)}), listed({TX(3491)}), listed({TX(767), TX(3356)}), listed({TX(3491)}), listed({TX(3491), TX(3356), TX(2646)}), listed({TX(3491), TX(3604)}), listed({TX(3551), TX(767)})}), w_114737); truthy(t278826) ? t278826 : listed({TX(3491)}); }));
}
// roadable 172814
Value w20401(const Call& c) { Globals& G = *now_; (void)c;     Value i_114773 = c[0]; 
return Value((!!truthy(element(G.CARS6_5720, i_114773)) && !truthy(({ const Value t278876 = listed({TX(3355), TX(1613)}); ({ const Value t278877[] = {get(element(G.CARS6_5720, i_114773), NM(83), SITE(186503))}; invoke(t278876, NM(443), SITE(186504), t278877, uint32_t(1)); }); }))));
}
// groundOf 172864
Value w20414(const Call& c) { (void)c;     Value e_114803 = c[0]; 
return (truthy(({ Value t278938; t278938 = ({ const Value t278939 = e_114803; if (t278939.none()) goto L278937; get(t278939, NM(754), SITE(186549)); }); L278937: t278938; })) ? TX(14618) : ({ const Value t278936 = ({ Value t278931; t278931 = ({ const Value t278932 = e_114803; if (t278932.none()) goto L278930; get(t278932, NM(640), SITE(186547)); }); L278930: t278931; }); truthy(t278936) ? t278936 : (truthy(({ Value t278934; t278934 = ({ const Value t278935 = e_114803; if (t278935.none()) goto L278933; get(t278935, NM(57), SITE(186548)); }); L278933: t278934; })) ? TX(3991) : TX(2)); }));
}
// function 172986
Value w20448(const Call& c) { (void)c;     const Value t279062 = listOf(c[0]); Value n3_114876 = element(t279062, 0.0); Value name_114877 = element(t279062, 1.0); Value note2_114878 = element(t279062, 2.0); Value price2_114879 = element(t279062, 3.0); Value joke_114880 = element(t279062, 4.0); Value too_114881 = element(t279062, 5.0); 
return made(SHAPE(2816), {n3_114876, name_114877, note2_114878, price2_114879, Value(!!truthy(joke_114880)), listed({TX(2743), too_114881}), Value(true)});
}
// function 173265
Value w20489(const Call& c) { (void)c;     Value q2_114938 = c[0]; 
return Value(equal(get(q2_114938, NM(152), SITE(186729)), TX(3355)));
}
// title 173450
Value w20557(const Call& c) { (void)c;     Value r4_115009 = c[0]; 
return glue({get(r4_115009, NM(126), SITE(186832)), TX(15982)});
}
// weekSum 174393
Value w20711(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115351 = c[0]; 
Value n3_115352 = get(f5848(s2_115351), NM(2268), SITE(187817));
return ({ const Value t280618 = listed({listed({TX(3915), Value((num(n3_115352) * num(({ const Value t280615[] = {s2_115351}; call(G.shiftPay_5822, undefined, t280615, uint32_t(1)); }))))}), listed({TX(3353), Value((truthy(get(s2_115351, NM(2175), SITE(187821))) ? (-Jround(({ Value t280617 = get(get(s2_115351, NM(2175), SITE(187818)), NM(12), SITE(187819)); Jmin(num(t280617), num(({ const Value t280616[] = {get(s2_115351, NM(2175), SITE(187820))}; call(G.weekly_5911, undefined, t280616, uint32_t(1)); }))); }))) : 0.0))}), listed({TX(3880), Value(((-20.0) * Jmax(0.0, (num(lengthOf(get(s2_115351, NM(1508), SITE(187822)), SITE(187823))) - 1.0))))})}); ({ const Value t280619[] = {Value(function(w20712, "", 1, {}, 2))}; invoke(t280618, NM(70), SITE(187824), t280619, uint32_t(1)); }); });
}
// noRoof 174541
Value w20733(const Call& c) { Globals& G = *now_; (void)c;     Value i_115389 = c[0]; 
return ({ const Value t280698 = ({ const Value t280696 = ({ const Value t280690 = listed({TX(3355), TX(766)}); ({ const Value t280691[] = {({ Value t280693; t280693 = ({ const Value t280694 = element(G.CARS6_5720, i_115389); if (t280694.none()) goto L280692; get(t280694, NM(83), SITE(187880)); }); L280692: t280693; })}; invoke(t280690, NM(443), SITE(187881), t280691, uint32_t(1)); }); }); truthy(t280696) ? t280696 : Value(equal(({ const Value t280695[] = {i_115389}; call(G.bodyOf_127, undefined, t280695, uint32_t(1)); }), Value(15.0))); }); truthy(t280698) ? t280698 : Value(equal(({ const Value t280697[] = {i_115389}; call(G.bodyOf_127, undefined, t280697, uint32_t(1)); }), Value(22.0))); });
}
// function 175716
Value w20896(const Call& c) { Globals& G = *now_; (void)c;   Box* i_115716 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_115717 = c.fn->held_()[1]; const Value s2_115715 = c.fn->held_()[2];  Value q2_115722 = c[0]; Value n3_115723 = c[1]; 
return ({ const Value t282059[] = {get(q2_115722, NM(126), SITE(189257)), listed({TX(16605), i_115716->v, n3_115723}), made(SHAPE(2891), {p_115717, n3_115723, (less(p_115717, get(s2_115715, NM(2106), SITE(189260)), 1) ? TX(3526) : (less(lengthOf(get(s2_115715, NM(1508), SITE(189258)), SITE(189259)), Value(3.0), 1) ? TX(16612) : TX(2)))})}; call(G.ch_5966, undefined, t282059, uint32_t(3)); });
}
// thing 175786
Value w20934(const Call& c) { (void)c;     Value s2_115786 = c[0]; Value n3_115787 = c[1]; Value t_115788 = c[2]; 
(void)({ const Value t282287 = ({ const Value t282286 = get(s2_115786, NM(2197), SITE(189523)); Value t282285 = get(t282286, NM(1477), SITE(189521)); if (!truthy(t282285)) { t282285 = Value(array()); set(t282286, NM(1477), t282285, SITE(189522)); } t282285; }); ({ const Value t282288[] = {made(SHAPE(1396), {n3_115787, t_115788})}; invoke(t282287, NM(2), SITE(189524), t282288, uint32_t(1)); }); });
return undefined;
}
// id 175861
Value f20962(Value n3_115846, Value ids2_115841) { 
return ({ const Value t282411 = element(({ const Value t282410 = ({ const Value t282408 = ids2_115841; ({ const Value t282409[] = {Value(function(w20963, "", 1, {n3_115846}, 2))}; invoke(t282408, NM(208), SITE(189695), t282409, uint32_t(1)); }); }); truthy(t282410) ? t282410 : Value(array()); }), 1.0); truthy(t282411) ? t282411 : TX(2); });
}
// dying 176722
Value w21028(const Call& c) { (void)c;     Value t_116011 = c[0]; 
double q2_116012 = Jmod(num(t_116011), 11.0);
return Value(((q2_116012 < 1.6) ? (((std::sin((q2_116012 * 41.0)) * std::sin((q2_116012 * 23.7))) > 0.05) ? 1.0 : 0.12) : ((q2_116012 < 7.5) ? 1.0 : ((q2_116012 < 8.1) ? (0.3 + (0.7 * std::fabs(std::sin((q2_116012 * 60.0))))) : 1.0))));
}
// function 176810
Value w21060(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116072 = c[0]; 
double a2_116073 = ({ double t283099 = (std::sin((num(get(c2_116072, NM(174), SITE(190565))) * 1.1)) * 0.05); (t283099 + (({ Value t283098 = ({ const Value t283097 = get(get(c2_116072, NM(103), SITE(190566)), NM(1851), SITE(190567)); truthy(t283097) ? t283097 : Value(0.0); }); (num(t283098) * std::sin((num(get(c2_116072, NM(174), SITE(190568))) * 5.0))); }) * 0.4)); }); double L5_116074 = 1.05; double top3_116075 = Jmax(0.0, ({ Value t283101 = get(get(c2_116072, NM(789), SITE(190569)), NM(481), SITE(190570)); (num(t283101) - ({ double t283100 = G.HIGH7_6002; (t283100 * num(get(get(c2_116072, NM(789), SITE(190571)), NM(152), SITE(190572)))); })); })); Value X0_116076 = ({ const Value t283102 = c2_116072; ({ const Value t283103[] = {get(get(c2_116072, NM(876), SITE(190573)), NM(1664), SITE(190574))}; invoke(t283102, NM(477), SITE(190575), t283103, uint32_t(1)); }); });
(void)({ const Value t283104 = get(c2_116072, NM(124), SITE(190576)); ({ const Value t283105[] = {X0_116076, Value(top3_116075), Value(function(w21061, "", 1, {Value(L5_116074), c2_116072, Value(a2_116073)}, 2))}; invoke(t283104, NM(81), SITE(190577), t283105, uint32_t(3)); }); });
(void)({ Value t283108 = get(c2_116072, NM(103), SITE(190584)); ({ const Value t283107 = listed({add(get(get(c2_116072, NM(876), SITE(190578)), NM(1664), SITE(190579)), Value((std::sin(a2_116073) * 1.2))), Value(((({ double t283106 = (num(get(get(c2_116072, NM(789), SITE(190580)), NM(481), SITE(190581))) - top3_116075); (t283106 / num(get(get(c2_116072, NM(789), SITE(190582)), NM(152), SITE(190583)))); }) - L5_116074) - 0.2))}); set(t283108, NM(4355), t283107, SITE(190585)); t283107; }); });
return undefined;
}
// drawing 176847
Value w21071(const Call& c) { Globals& G = *now_; (void)c;      
return G.drawing_6024;
}
// posts2 178063
Value w21222(const Call& c) { Globals& G = *now_; (void)c;     Value p_116457 = c[0]; Value R6_116458 = c[1]; Value deck4_116459 = c[2]; Value near15_116460 = c[3]; Value t284097 = c[4]; if (t284097.undef()) t284097 = Value(0.0); Value t_116461 = t284097; 
for (Walk t284098(listed({Value((-1.0)), Value(1.0)})); t284098.next();) { Value d_116462 = t284098.now();
{
double a2_116463 = (num(d_116462) * num(add(R6_116458, Value(0.13))));
(void)({ const Value t284099 = p_116457; ({ const Value t284100[] = {Value(a2_116463), Value(0.16), Value(0.4)}; invoke(t284099, NM(239), SITE(191380), t284100, uint32_t(3)); }); });
(void)({ const Value t284101 = p_116457; ({ const Value t284102[] = {Value((a2_116463 - 0.15)), Value(0.0), Value(0.3), Value(0.025), (truthy(near15_116460) ? TX(16886) : TX(16887))}; invoke(t284101, NM(61), SITE(191381), t284102, uint32_t(5)); }); });
(void)({ const Value t284103 = p_116457; ({ const Value t284104[] = {Value((a2_116463 - 0.08)), Value(0.0), Value(0.16), Value(2.28), (truthy(near15_116460) ? ({ const Value t284105 = p_116457; ({ const Value t284106[] = {Value((a2_116463 - 0.08)), Value(0.0), Value((a2_116463 + 0.08)), Value(0.0), listed({Value(0.0), TX(16888)}), listed({Value(0.4), TX(16889)}), listed({Value(1.0), TX(16890)})}; invoke(t284105, NM(127), SITE(191382), t284106, uint32_t(7)); }); }) : TX(16891))}; invoke(t284103, NM(61), SITE(191383), t284104, uint32_t(5)); }); });
if (truthy(near15_116460)) {
{
(void)({ const Value t284107 = p_116457; ({ const Value t284108[] = {Value((a2_116463 - 0.022)), Value(0.1), Value(0.044), Value(2.08), TX(16892), Value(0.0)}; invoke(t284107, NM(61), SITE(191384), t284108, uint32_t(6)); }); });
{ double n3_116464 = 0.0;
for (; (n3_116464 < 26.0); (n3_116464 = (n3_116464 + 1.0))) {
{
double y_116465 = (0.12 + Jmod(({ double t284110 = (n3_116464 * 0.08); (t284110 + (num(deck4_116459) * 1.7)); }), 2.04));
(void)({ const Value t284111 = p_116457; ({ const Value t284112[] = {listed({listed({Value((a2_116463 - 0.02)), Value(y_116465)}), listed({Value((a2_116463 + 0.02)), Value((y_116465 + 0.03))})}), TX(16817), Value(0.01)}; invoke(t284111, NM(117), SITE(191385), t284112, uint32_t(3)); }); });
}
} }
(void)({ const Value t284113 = p_116457; ({ const Value t284114[] = {Value((a2_116463 - 0.1)), Value((num(deck4_116459) - 0.15)), Value(0.2), Value(0.17), TX(16877), Value(1.0), Value(0.015)}; invoke(t284113, NM(61), SITE(191386), t284114, uint32_t(7)); }); });
(void)({ const Value t284115 = p_116457; ({ const Value t284116[] = {Value(a2_116463), Value(2.24), Value(0.02), G.BRASS_6069}; invoke(t284115, NM(171), SITE(191387), t284116, uint32_t(4)); }); });
}
}
}
}
if (truthy(near15_116460)) {
{
(void)({ const Value t284117 = p_116457; ({ const Value t284118[] = {Value((num(add(R6_116458, Value(0.13))) - 0.065)), Value(1.5), Value(0.13), Value(0.1), TX(12178)}; invoke(t284117, NM(61), SITE(191388), t284118, uint32_t(5)); }); });
(void)({ const Value t284119 = p_116457; ({ const Value t284120[] = {TX(16893), add(R6_116458, Value(0.13)), Value(1.555), Value(0.034), TX(4134)}; invoke(t284119, NM(174), SITE(191389), t284120, uint32_t(5)); }); });
(void)({ const Value t284121 = p_116457; ({ const Value t284122[] = {TX(13865), add(R6_116458, Value(0.13)), Value(1.515), Value(0.034), TX(4377)}; invoke(t284121, NM(174), SITE(191390), t284122, uint32_t(5)); }); });
(void)({ const Value t284123 = p_116457; ({ const Value t284124[] = {Value((((-num(R6_116458)) - 0.13) - 0.035)), Value(1.28), Value(0.07), Value(0.12), TX(5789)}; invoke(t284123, NM(61), SITE(191391), t284124, uint32_t(5)); }); });
(void)({ const Value t284125 = p_116457; ({ const Value t284126[] = {Value(((-num(R6_116458)) - 0.13)), Value(1.365), Value(0.014), TX(4565), Value(0.0)}; invoke(t284125, NM(171), SITE(191392), t284126, uint32_t(5)); }); });
(void)({ const Value t284127 = p_116457; ({ const Value t284128[] = {Value(((-num(R6_116458)) - 0.13)), Value(1.315), Value(0.014), TX(4205), Value(0.0)}; invoke(t284127, NM(171), SITE(191393), t284128, uint32_t(5)); }); });
}
}
return undefined;
}
// function 178220
Value w21246(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116529 = c.fn->held_()[0];  Value p_116530 = c[0]; 
return ({ const Value t284292[] = {p_116530, get(c2_116529, NM(174), SITE(191511)), get(c2_116529, NM(103), SITE(191512))}; call(G.stove_6078, undefined, t284292, uint32_t(3)); });
}
// function 178237
Value w21254(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116541 = c[0]; 
double a2_116542 = (truthy(get(get(c2_116541, NM(103), SITE(191541)), NM(3755), SITE(191542))) ? 0.5 : (num(get(c2_116541, NM(174), SITE(191540))) * 1.9)); double R6_116543 = 1.08; double Y_116544 = ({ Value t284314 = get(get(c2_116541, NM(789), SITE(191543)), NM(481), SITE(191544)); (num(t284314) - ({ double t284313 = (G.HIGH8_6061 - 0.45); (t284313 * num(get(get(c2_116541, NM(789), SITE(191545)), NM(152), SITE(191546)))); })); });
(void)({ const Value t284315 = get(c2_116541, NM(124), SITE(191547)); ({ const Value t284316[] = {({ const Value t284317 = c2_116541; ({ const Value t284318[] = {get(get(c2_116541, NM(876), SITE(191548)), NM(1795), SITE(191549))}; invoke(t284317, NM(477), SITE(191550), t284318, uint32_t(1)); }); }), Value(Y_116544), Value(function(w21255, "", 1, {Value(a2_116542), Value(R6_116543)}, 2))}; invoke(t284315, NM(81), SITE(191551), t284316, uint32_t(3)); }); });
return undefined;
}
// function 178333
Value w21276(const Call& c) { Globals& G = *now_; (void)c;   const Value l_116627 = c.fn->held_()[0]; const Value V5_116624 = c.fn->held_()[1];  Value m3_116628 = c[0]; Value n3_116629 = c[1]; 
return ({ const Value t284484 = l_116627; ({ const Value t284485[] = {made(SHAPE(2931), {add(TX(1781), n3_116629), ({ const Value t284486 = V5_116624; ({ const Value t284487[] = {Value((num(m3_116628) - 0.25))}; invoke(t284486, NM(477), SITE(191710), t284487, uint32_t(1)); }); }), Value(({ Value t284489 = get(V5_116624, NM(481), SITE(191711)); (num(t284489) - ({ double t284488 = (G.HIGH8_6061 - 0.7); (t284488 * num(get(V5_116624, NM(152), SITE(191712)))); })); })), Value((0.5 * num(get(V5_116624, NM(152), SITE(191713))))), Value((0.3 * num(get(V5_116624, NM(152), SITE(191714)))))})}; invoke(t284484, NM(2), SITE(191715), t284485, uint32_t(1)); }); });
}
// function 178403
Value w21280(const Call& c) { (void)c;     const Value t284509 = listOf(c[0]); Value t_116637 = element(t284509, 0.0); Value w_116638 = element(t284509, 1.0); Value q2_116639 = element(t284509, 2.0); 
return listed({t_116637, (equal(w_116638, TX(3160)) ? TX(3159) : (equal(w_116638, TX(1399)) ? TX(3636) : w_116638)), q2_116639});
}
// homeOf 178657
Value w21360(const Call& c) { Globals& G = *now_; (void)c;      
return G.homeOf_6156;
}
// plan 178683
Value w21381(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan7_8347;
}
// function 178737
Value w21397(const Call& c) { (void)c;   const Value d_116784 = c.fn->held_()[0];  Value q2_116792 = c[0]; 
return Value((num(q2_116792) * (0.2 + (0.8 * num(d_116784)))));
}
// function 179051
Value w21398(const Call& c) { (void)c;     Value c2_116793 = c[0]; 
double u_116794 = (Jmod(num(get(c2_116793, NM(174), SITE(191997))), 27.0) / 5.0); const Value t284915 = c2_116793; needObject(t284915); Value P15_116795 = get(t284915, NM(876), SITE(191998)); Value V5_116796 = get(t284915, NM(789), SITE(191999)); Value X_116797 = get(t284915, NM(477), SITE(192000));
if (((u_116794 < 1.0) && !truthy(({ const Value t284916 = listed({TX(2161), TX(3637)}); ({ const Value t284917[] = {get(P15_116795, NM(1136), SITE(192001))}; invoke(t284916, NM(443), SITE(192002), t284917, uint32_t(1)); }); })))) {
{
double L5_116798 = ({ Value t284918 = get(P15_116795, NM(595), SITE(192003)); (num(t284918) - num(get(P15_116795, NM(12), SITE(192004)))); });
(void)({ const Value t284919 = get(c2_116793, NM(7), SITE(192005)); invoke(t284919, NM(35), SITE(192006), nullptr, uint32_t(0)); });
(void)({ const Value t284920 = get(c2_116793, NM(7), SITE(192007)); invoke(t284920, NM(119), SITE(192008), nullptr, uint32_t(0)); });
Value z0_116799 = ({ const Value t284921[] = {Value(({ Value t284922 = element(get(P15_116795, NM(713), SITE(192009)), 0.0); (num(t284922) - (equal(get(P15_116795, NM(1136), SITE(192010)), TX(179)) ? 0.6 : 0.4)); }))}; call(X_116797, undefined, t284921, uint32_t(1)); }); Value bin_116800 = ({ const Value t284924 = get(get(P15_116795, NM(81), SITE(192011)), NM(3554), SITE(192012)); !truthy(t284924) ? t284924 : Value(Jmin(num(z0_116799), num(({ const Value t284923[] = {Value((num(get(get(get(P15_116795, NM(81), SITE(192013)), NM(3554), SITE(192014)), NM(7), SITE(192015))) - 0.04))}; call(X_116797, undefined, t284923, uint32_t(1)); })))); });
(void)({ const Value t284925 = get(c2_116793, NM(7), SITE(192016)); ({ const Value t284926[] = {Value(0.0), Value(0.0), ({ const Value t284927 = bin_116800; !t284927.none() ? t284927 : z0_116799; }), get(V5_116796, NM(481), SITE(192017))}; invoke(t284925, NM(120), SITE(192018), t284926, uint32_t(4)); }); });
if (truthy(({ const Value t284928 = bin_116800; !truthy(t284928) ? t284928 : Value(less(z0_116799, bin_116800, 1)); }))) {
(void)({ const Value t284929 = get(c2_116793, NM(7), SITE(192019)); ({ const Value t284930[] = {bin_116800, Value(0.0), Value((num(z0_116799) - num(bin_116800))), Value(({ Value t284931 = get(V5_116796, NM(481), SITE(192020)); (num(t284931) - (1.1 * num(get(V5_116796, NM(152), SITE(192021))))); }))}; invoke(t284929, NM(120), SITE(192022), t284930, uint32_t(4)); }); });
}
if (truthy(({ const Value t284932 = get(P15_116795, NM(2329), SITE(192023)); !truthy(t284932) ? t284932 : Value(!equal(get(P15_116795, NM(1136), SITE(192024)), TX(179))); }))) {
(void)({ const Value t284933 = get(c2_116793, NM(7), SITE(192025)); ({ const Value t284934[] = {({ const Value t284935[] = {add(element(get(P15_116795, NM(713), SITE(192026)), 1.0), Value(0.4))}; call(X_116797, undefined, t284935, uint32_t(1)); }), Value(0.0), Value(Jmax(0.0, ({ Value t284938 = ({ const Value t284936[] = {Value((num(get(P15_116795, NM(2329), SITE(192027))) - 0.12))}; call(X_116797, undefined, t284936, uint32_t(1)); }); (num(t284938) - num(({ const Value t284937[] = {add(element(get(P15_116795, NM(713), SITE(192028)), 1.0), Value(0.4))}; call(X_116797, undefined, t284937, uint32_t(1)); }))); }))), get(V5_116796, NM(481), SITE(192029))}; invoke(t284933, NM(120), SITE(192030), t284934, uint32_t(4)); }); });
}
(void)({ const Value t284939 = get(c2_116793, NM(7), SITE(192031)); invoke(t284939, NM(121), SITE(192032), nullptr, uint32_t(0)); });
(void)({ const Value t284940 = get(c2_116793, NM(124), SITE(192033)); ({ const Value t284941[] = {({ const Value t284942[] = {Value(0.0)}; call(X_116797, undefined, t284942, uint32_t(1)); }), Value(({ Value t284943 = get(V5_116796, NM(481), SITE(192034)); (num(t284943) - (0.55 * num(get(V5_116796, NM(152), SITE(192035))))); })), Value(function(w21399, "", 1, {c2_116793, P15_116795, Value(L5_116798), Value(u_116794)}, 2))}; invoke(t284940, NM(81), SITE(192036), t284941, uint32_t(3)); }); });
(void)({ const Value t284944 = TX(308); set(get(c2_116793, NM(7), SITE(192037)), NM(27), t284944, SITE(192038)); t284944; });
(void)({ const Value t284945 = get(c2_116793, NM(7), SITE(192039)); invoke(t284945, NM(40), SITE(192040), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 179808
Value w21475(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117011 = c.fn->held_()[0];  Value p_117012 = c[0]; 
return ({ const Value t285596[] = {p_117012, Value(0.92), Value(0.72), get(c2_117011, NM(103), SITE(192486)), get(c2_117011, NM(174), SITE(192487))}; call(G.outside4_6175, undefined, t285596, uint32_t(5)); });
}
// function 180675
Value w21630(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_117421 = c.fn->held_()[0]; const Value t_117410 = c.fn->held_()[1];  Value p2_117422 = c[0]; 
(void)({ const Value t286807 = p2_117422; ({ const Value t286808[] = {Value(0.0), Value(0.0), r4_117421, TX(1913)}; invoke(t286807, NM(171), SITE(193308), t286808, uint32_t(4)); }); });
(void)({ const Value t286809 = p2_117422; ({ const Value t286810[] = {Value(0.0), Value(0.0), Value((num(r4_117421) * 0.55)), TX(4161)}; invoke(t286809, NM(171), SITE(193309), t286810, uint32_t(4)); }); });
(void)({ const Value t286811 = p2_117422; ({ const Value t286812[] = {Value(0.0), Value(0.0), Value((num(r4_117421) * 0.16)), TX(1913), Value(0.0)}; invoke(t286811, NM(171), SITE(193310), t286812, uint32_t(5)); }); });
{ double n3_117423 = 0.0;
for (; (n3_117423 < 12.0); (n3_117423 = (n3_117423 + 1.0))) {
(void)({ const Value t286814 = p2_117422; ({ const Value t286815[] = {listed({listed({Value(((std::cos(({ double t286817 = (({ double t286816 = n3_117423; (t286816 * num(G.TAU76_6193)); }) / 12.0); (t286817 + (num(t_117410) * 0.5)); })) * num(r4_117421)) * 0.78)), Value(((std::sin(({ double t286819 = (({ double t286818 = n3_117423; (t286818 * num(G.TAU76_6193)); }) / 12.0); (t286819 + (num(t_117410) * 0.5)); })) * num(r4_117421)) * 0.78))}), listed({Value((std::cos((({ double t286821 = (({ double t286820 = n3_117423; (t286820 * num(G.TAU76_6193)); }) / 12.0); (t286821 + (num(t_117410) * 0.5)); }) + 0.12)) * num(r4_117421))), Value((std::sin((({ double t286823 = (({ double t286822 = n3_117423; (t286822 * num(G.TAU76_6193)); }) / 12.0); (t286823 + (num(t_117410) * 0.5)); }) + 0.12)) * num(r4_117421)))})}), TX(5720), Value(0.05)}; invoke(t286814, NM(117), SITE(193311), t286815, uint32_t(3)); }); });
} }
return undefined;
}
// function 180813
Value w21671(const Call& c) { (void)c;     Value p3_117505 = c[0]; 
return f6346(p3_117505, made(SHAPE(2967), {Value(0.0)}));
}
// function 181012
Value w21689(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117564 = c.fn->held_()[0];  Value p2_117565 = c[0]; 
(void)({ const Value t287082 = p2_117565; ({ const Value t287083[] = {Value((-0.035)), Value(0.0), Value(0.05), Value(0.036), TX(12236), G.INK14_6194, Value(0.004)}; invoke(t287082, NM(549), SITE(193456), t287083, uint32_t(7)); }); });
(void)({ const Value t287084 = p2_117565; ({ const Value t287085[] = {Value((-0.028)), Value(0.004), Value(0.036), Value(0.025), TX(17227), Value(0.0)}; invoke(t287084, NM(549), SITE(193457), t287085, uint32_t(6)); }); });
{ double n3_117566 = 0.0;
for (; (n3_117566 < 2.0); (n3_117566 = (n3_117566 + 1.0))) {
(void)({ const Value t287087 = p2_117565; ({ const Value t287088[] = {glue({TX(89), Value(((-0.04) + (n3_117566 * 0.03))), TX(17228)}), Value(0.0), glue({TX(17229), Value((0.45 + (0.2 * std::sin(({ double t287089 = (num(t_117564) * 5.0); (t287089 + n3_117566); }))))), TX(22)}), Value(0.006)}; invoke(t287087, NM(550), SITE(193458), t287088, uint32_t(4)); }); });
} }
return undefined;
}
// S40 182188
Value w21732(const Call& c) { Globals& G = *now_; (void)c;     Value t_117682 = c[0]; Value a2_117683 = c[1]; Value b_117684 = c[2]; 
return ({ const Value t287228[] = {Value(({ double t287229 = (num(t_117682) - num(a2_117683)); (t287229 / (num(b_117684) - num(a2_117683))); }))}; call(G.ease23_6278, undefined, t287228, uint32_t(1)); });
}
// function 182304
Value w21766(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117766 = c[0]; 
Value w_117767 = ({ const Value t287418[] = {TX(3158), get(get(c2_117766, NM(876), SITE(193707)), NM(715), SITE(193708))}; construct(G.Way2_6036, t287418, uint32_t(2)); });
(void)({ const Value t287427 = ({ const Value t287425 = ({ const Value t287423 = ({ const Value t287421 = ({ const Value t287419 = w_117767; ({ const Value t287420[] = {Value(1.0)}; invoke(t287419, NM(169), SITE(193709), t287420, uint32_t(1)); }); }); ({ const Value t287422[] = {TX(499), Value(7.0), made(SHAPE(1039), {made(SHAPE(2983), {Value(0.1), Value(0.75)})})}; invoke(t287421, NM(1131), SITE(193710), t287422, uint32_t(3)); }); }); ({ const Value t287424[] = {TX(1382), Value(0.8)}; invoke(t287423, NM(1131), SITE(193711), t287424, uint32_t(2)); }); }); ({ const Value t287426[] = {TX(1133), Value(2.0)}; invoke(t287425, NM(1131), SITE(193712), t287426, uint32_t(2)); }); }); invoke(t287427, NM(101), SITE(193713), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117767, NM(174), SITE(193714)), listed({listed({Value(8.0), TX(3158), TX(17242)})}), listed({listed({Value(0.98), TX(1461), Value(0.0), Value(0.2)}), listed({Value(4.91), TX(1461), Value(0.0), Value(0.2)})}), Value(function(w21767, "at", 1, {w_117767, c2_117766}, 2))});
}
// at 182336
Value w21776(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117793 = c.fn->held_()[0]; const double x_117792 = num(c.fn->held_()[1]); const Value P15_117791 = c.fn->held_()[2];  Value t_117795 = c[0]; 
return made(SHAPE(2945), {({ const Value t287476 = w_117793; ({ const Value t287477[] = {t_117795}; invoke(t287476, NM(81), SITE(193769), t287477, uint32_t(1)); }); }), made(SHAPE(2986), {({ const Value t287478[] = {Value((-0.07)), Value(0.1), ({ const Value t287479[] = {t_117795, Value((((x_117792 - num(get(P15_117791, NM(715), SITE(193770)))) / 1.15) + 1.6)), Value((((x_117792 - num(get(P15_117791, NM(715), SITE(193771)))) / 1.15) + 2.8))}; call(G.S40_6280, undefined, t287479, uint32_t(3)); })}; call(G.mix27_6277, undefined, t287478, uint32_t(3)); })})});
}
// at 182460
Value w21813(const Call& c) { (void)c;   const Value h4_117904 = c.fn->held_()[0]; const Value k_117903 = c.fn->held_()[1];  Value t_117907 = c[0]; 
return made(SHAPE(2943), {({ const Value t287787 = h4_117904; ({ const Value t287788[] = {t_117907}; invoke(t287787, NM(81), SITE(194009), t287788, uint32_t(1)); }); }), listed({({ const Value t287789 = k_117903; ({ const Value t287790[] = {t_117907}; invoke(t287789, NM(81), SITE(194010), t287790, uint32_t(1)); }); })})});
}
// function 184005
Value w22063(const Call& c) { (void)c;   const Value c2_118590 = c.fn->held_()[0];  Value q2_118596 = c[0]; 
return Value(({ Value t290155 = get(q2_118596, NM(495), SITE(196291)); equal(t290155, get(c2_118590, NM(495), SITE(196292))); }));
}
// away 184347
Value w22131(const Call& c) { Globals& G = *now_; (void)c;     Value G22_118772 = c[0]; Value t_118773 = c[1]; 
return Value((truthy(({ const Value t290542[] = {G22_118772}; call(G.pushed2_6354, undefined, t290542, uint32_t(1)); })) ? ({ double t290541 = ((-0.95) * num(({ const Value t290540[] = {Value(Jmin(1.0, (num(t_118773) / 1.2)))}; call(G.ease25_6337, undefined, t290540, uint32_t(1)); }))); (t290541 * Jmax(0.0, (num(t_118773) - 0.3))); }) : ((-0.8) * Jpow(Jmax(0.0, num(t_118773)), 2.0))));
}
// show 184689
Value w22177(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_118883 = c[0]; Value t290727 = c[1]; if (t290727.undef()) t290727 = Value(object()); Value o_118884 = t290727; 
(void)({ const Value t290728 = global(NM(50), SITE(196777)); ({ const Value t290729[] = {self, made(SHAPE(3046), {q2_118883, get(q2_118883, NM(673), SITE(196778)), q2_118883, Value(0.0), Value(object()), null, null, Value(object()), null, null, null, Value(array()), null, Value(2.0), Value(0.0), Value(1.0)})}; invoke(t290728, NM(55), SITE(196779), t290729, uint32_t(2)); }); });
(void)({ const Value t290730 = get(self, NM(1137), SITE(196780)); ({ const Value t290731[] = {get(q2_118883, NM(495), SITE(196781)), ({ const Value t290732 = get(q2_118883, NM(1223), SITE(196782)); truthy(t290732) ? t290732 : Value(0.0); }), get(q2_118883, NM(3740), SITE(196783))}; invoke(t290730, NM(76), SITE(196784), t290731, uint32_t(3)); }); });
(void)({ Value t290734 = get(self, NM(1709), SITE(196785)); ({ const Value t290733 = ({ 0.0; undefined; }); set(t290734, NM(495), t290733, SITE(196786)); t290733; }); });
(void)({ const Value t290735 = get(get(self, NM(1137), SITE(196787)), NM(127), SITE(196788)); set(self, NM(703), t290735, SITE(196789)); t290735; });
(void)({ const double t290736 = 1.0; set(get(self, NM(1456), SITE(196790)), NM(493), Value(t290736), SITE(196791)); t290736; });
Value s2_118885 = ({ const Value t290738 = ({ const Value t290737 = get(q2_118883, NM(1455), SITE(196792)); truthy(t290737) ? t290737 : get(q2_118883, NM(2121), SITE(196793)); }); truthy(t290738) ? t290738 : Value(1.0); }); Value set8_118886 = ({ Value t290739 = G.SETS4_6235; element(t290739, get(q2_118883, NM(673), SITE(196794))); });
(void)({ const Value t290740 = (truthy(set8_118886) ? Value(object()) : f6651(get(q2_118883, NM(673), SITE(196795)), q2_118883)); set(self, NM(337), t290740, SITE(196796)); t290740; });
(void)({ const Value t290742 = made(SHAPE(3047), {s2_118885, Value(array()), ({ Value t290741 = listed({TX(3636), TX(4734), TX(4729)}); element(t290741, Jmod(num(s2_118885), 3.0)); })}); set(self, NM(296), t290742, SITE(196797)); t290742; });
const Value t290743 = listOf(listed({get(self, NM(4), SITE(196798)), get(self, NM(140), SITE(196799))})); Value w_118887 = element(t290743, 0.0); Value h4_118888 = element(t290743, 1.0);
if (truthy(w_118887)) {
(void)({ const Value t290744 = self; ({ const Value t290745[] = {w_118887, h4_118888}; invoke(t290744, NM(4274), SITE(196800), t290745, uint32_t(2)); }); });
}
(void)({ const Value t290746 = o_118884; set(self, NM(4022), t290746, SITE(196801)); t290746; });
return self;
}
// glass 186204
Value w22363(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V5_119663 = c[0]; 
const Value t292976 = self; needObject(t292976); Value x_119664 = get(t292976, NM(7), SITE(198499)); Value T6_119665 = get(t292976, NM(790), SITE(198500)); double s2_119666 = ({ Value t292977 = get(get(self, NM(1456), SITE(198501)), NM(103), SITE(198502)); (num(t292977) * (truthy(get(self, NM(34), SITE(198503))) ? 1.5 : 1.0)); }); Value R6_119667 = ({ const Value t292979 = self; Value t292978 = get(t292979, NM(1982), SITE(198504)); if (!truthy(t292978)) { t292978 = ({ const Value t292980 = global(NM(122), SITE(198506)); ({ const Value t292981[] = {made(SHAPE(6), {Value(150.0)}), Value(function(w22364, "", 2, {}, 2))}; invoke(t292980, NM(123), SITE(198507), t292981, uint32_t(2)); }); }); set(t292979, NM(1982), t292978, SITE(198505)); } t292978; }); double n3_119668 = Jmin(150.0, Jround((({ Value t292982 = get(get(get(self, NM(207), SITE(198508)), NM(2939), SITE(198509)), NM(4), SITE(198510)); (num(t292982) * num(get(get(get(self, NM(207), SITE(198511)), NM(2939), SITE(198512)), NM(140), SITE(198513)))); }) / 850.0))); double rest5_119669 = (1.0 - num(get(get(self, NM(1456), SITE(198514)), NM(125), SITE(198515))));
if ((rest5_119669 > 0.02)) {
{
Value X_119672 = ({ Value t292983 = get(V5_119663, NM(7), SITE(198516)); add(t292983, Value((num(get(V5_119663, NM(4), SITE(198517))) * 0.62))); }); Value Y_119673 = ({ Value t292984 = get(V5_119663, NM(8), SITE(198518)); add(t292984, Value((num(get(V5_119663, NM(140), SITE(198519))) * 0.2))); });
(void)({ double t292985 = (num(get(V5_119663, NM(4), SITE(198520))) * 0.2); double t292986 = (num(get(V5_119663, NM(4), SITE(198521))) * 0.15); f2028(x_119664, X_119672, Y_119673, Value(t292985), Value(t292986), G.WARM28_6454, Value((0.17 * rest5_119669))); });
(void)({ Value t292987 = add(Y_119673, Value(5.0)); f2028(x_119664, X_119672, t292987, Value(15.0), Value(5.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.3 * rest5_119669))); });
}
}
(void)({ const Value t292988 = TX(17634); set(x_119664, NM(27), t292988, SITE(198522)); t292988; });
(void)({ const Value t292989 = x_119664; invoke(t292989, NM(119), SITE(198523), nullptr, uint32_t(0)); });
{ double i_119674 = 0.0;
for (; (i_119674 < n3_119668); (i_119674 = (i_119674 + 1.0))) {
{
const Value t292991 = listOf(element(R6_119667, i_119674)); Value a2_119675 = element(t292991, 0.0); Value b_119676 = element(t292991, 1.0); Value r4_119677 = element(t292991, 2.0); Value X_119678 = ({ Value t292992 = get(V5_119663, NM(7), SITE(198524)); add(t292992, Value((num(a2_119675) * num(get(V5_119663, NM(4), SITE(198525)))))); }); Value Y_119679 = ({ Value t292993 = get(V5_119663, NM(8), SITE(198526)); add(t292993, Value((num(b_119676) * num(get(V5_119663, NM(140), SITE(198527)))))); });
(void)({ const Value t292994 = x_119664; ({ const Value t292995[] = {add(X_119678, Value((num(r4_119677) * s2_119666))), Y_119679}; invoke(t292994, NM(326), SITE(198528), t292995, uint32_t(2)); }); });
(void)({ const Value t292996 = x_119664; ({ const Value t292997[] = {X_119678, Y_119679, Value((num(r4_119677) * s2_119666)), Value(((num(r4_119677) * s2_119666) * 1.2)), Value(0.0), Value(0.0), G.TAU84_6446}; invoke(t292996, NM(324), SITE(198529), t292997, uint32_t(7)); }); });
}
} }
(void)({ const Value t292998 = x_119664; invoke(t292998, NM(204), SITE(198530), nullptr, uint32_t(0)); });
(void)({ const Value t292999 = TX(17635); set(x_119664, NM(27), t292999, SITE(198531)); t292999; });
(void)({ const Value t293000 = x_119664; invoke(t293000, NM(119), SITE(198532), nullptr, uint32_t(0)); });
{ double i_119680 = 0.0;
for (; (i_119680 < n3_119668); (i_119680 = (i_119680 + 1.0))) {
{
const Value t293002 = listOf(element(R6_119667, i_119680)); Value a2_119681 = element(t293002, 0.0); Value b_119682 = element(t293002, 1.0); Value r4_119683 = element(t293002, 2.0); Value X_119684 = ({ Value t293003 = get(V5_119663, NM(7), SITE(198533)); add(t293003, Value((num(a2_119681) * num(get(V5_119663, NM(4), SITE(198534)))))); }); Value Y_119685 = ({ Value t293005 = ({ Value t293004 = get(V5_119663, NM(8), SITE(198535)); add(t293004, Value((num(b_119682) * num(get(V5_119663, NM(140), SITE(198536)))))); }); add(t293005, Value(((num(r4_119683) * s2_119666) * 0.5))); });
(void)({ const Value t293006 = x_119664; ({ const Value t293007[] = {add(X_119684, Value(((num(r4_119683) * s2_119666) * 0.62))), Y_119685}; invoke(t293006, NM(326), SITE(198537), t293007, uint32_t(2)); }); });
(void)({ const Value t293008 = x_119664; ({ const Value t293009[] = {X_119684, Y_119685, Value(((num(r4_119683) * s2_119666) * 0.62)), Value(((num(r4_119683) * s2_119666) * 0.45)), Value(0.0), Value(0.0), G.TAU84_6446}; invoke(t293008, NM(324), SITE(198538), t293009, uint32_t(7)); }); });
}
} }
(void)({ const Value t293010 = x_119664; invoke(t293010, NM(204), SITE(198539), nullptr, uint32_t(0)); });
{ Box* j_119686 = box(Value(0.0));
for (bool t293011 = false;; t293011 = true) { if (t293011) { j_119686 = box(j_119686->v); (j_119686->v = Value((num(j_119686->v) + 1.0)));
 } if (!({ Value t293012 = j_119686->v; less(t293012, Value((truthy(get(self, NM(433), SITE(198540))) ? 11.0 : 7.0)), 0); })) break;
{
const Value t293013 = listOf(f418(T6_119665, Value(0.075), j_119686->v, Value(5.0))); Value u_119687 = element(t293013, 0.0); Value r4_119688 = element(t293013, 1.0); double y_119689 = ((num(u_119687) * 1.15) - 0.06); double go4_119690 = ({ double t293015 = (y_119689 + (0.022 * std::sin(num(({ double t293014 = (num(u_119687) * 41.0); add(Value(t293014), j_119686->v); }))))); (t293015 + (0.012 * std::sin((num(u_119687) * 97.0)))); }); double q2_119692 = ((1.7 + (1.1 * num(({ const Value t293016[] = {Value(2.0)}; call(r4_119688, undefined, t293016, uint32_t(1)); })))) * s2_119666);
{ double e_119694 = 0.0;
for (; (e_119694 < 7.0); (e_119694 = (e_119694 + 1.0))) {
{
double v0_119695 = (go4_119690 - (e_119694 * 0.032)); double v1_119696 = (v0_119695 - 0.032);
(void)({ const Value t293018 = glue({TX(17632), Value((0.24 * (1.0 - (e_119694 / 7.0)))), TX(22)}); set(x_119664, NM(289), t293018, SITE(198541)); t293018; });
(void)({ const double t293019 = ((q2_119692 * 0.7) * (1.0 - (e_119694 * 0.08))); set(x_119664, NM(290), Value(t293019), SITE(198542)); t293019; });
(void)({ const Value t293020 = x_119664; invoke(t293020, NM(119), SITE(198543), nullptr, uint32_t(0)); });
(void)({ const Value t293021 = x_119664; ({ const Value t293022[] = {f22365(v0_119695, V5_119663, r4_119688, j_119686, s2_119666), ({ Value t293023 = get(V5_119663, NM(8), SITE(198544)); add(t293023, Value((v0_119695 * num(get(V5_119663, NM(140), SITE(198545)))))); })}; invoke(t293021, NM(326), SITE(198546), t293022, uint32_t(2)); }); });
(void)({ const Value t293024 = x_119664; ({ const Value t293025[] = {f22365(v1_119696, V5_119663, r4_119688, j_119686, s2_119666), ({ Value t293026 = get(V5_119663, NM(8), SITE(198547)); add(t293026, Value((v1_119696 * num(get(V5_119663, NM(140), SITE(198548)))))); })}; invoke(t293024, NM(276), SITE(198549), t293025, uint32_t(2)); }); });
(void)({ const Value t293027 = x_119664; invoke(t293027, NM(291), SITE(198550), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t293028 = TX(17636); set(x_119664, NM(27), t293028, SITE(198551)); t293028; });
(void)({ const Value t293029 = x_119664; invoke(t293029, NM(119), SITE(198552), nullptr, uint32_t(0)); });
(void)({ const Value t293030 = x_119664; ({ const Value t293031[] = {f22365(go4_119690, V5_119663, r4_119688, j_119686, s2_119666), ({ Value t293032 = get(V5_119663, NM(8), SITE(198553)); add(t293032, Value((go4_119690 * num(get(V5_119663, NM(140), SITE(198554)))))); }), Value(q2_119692), Value((q2_119692 * 1.5)), Value(0.0), Value(0.0), G.TAU84_6446}; invoke(t293030, NM(324), SITE(198555), t293031, uint32_t(7)); }); });
(void)({ const Value t293033 = x_119664; invoke(t293033, NM(204), SITE(198556), nullptr, uint32_t(0)); });
(void)({ const Value t293034 = TX(17637); set(x_119664, NM(27), t293034, SITE(198557)); t293034; });
(void)({ const Value t293035 = x_119664; invoke(t293035, NM(119), SITE(198558), nullptr, uint32_t(0)); });
(void)({ const Value t293036 = x_119664; ({ const Value t293037[] = {f22365(go4_119690, V5_119663, r4_119688, j_119686, s2_119666), add(({ Value t293038 = get(V5_119663, NM(8), SITE(198559)); add(t293038, Value((go4_119690 * num(get(V5_119663, NM(140), SITE(198560)))))); }), Value((q2_119692 * 0.7))), Value((q2_119692 * 0.6)), Value((q2_119692 * 0.5)), Value(0.0), Value(0.0), G.TAU84_6446}; invoke(t293036, NM(324), SITE(198561), t293037, uint32_t(7)); }); });
(void)({ const Value t293039 = x_119664; invoke(t293039, NM(204), SITE(198562), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// block 186924
Value w22475(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120101 = c[0]; Value a2_120102 = c[1]; Value b_120103 = c[2]; 
(void)({ const Value t294000 = p_120101; ({ const Value t294001[] = {Value((num(a2_120102) - 0.08)), b_120103, Value(0.16), Value(0.07), ({ const Value t294002 = p_120101; ({ const Value t294003[] = {Value(0.0), b_120103, Value(0.0), add(b_120103, Value(0.07)), listed({Value(0.0), TX(4543)}), listed({Value(1.0), TX(17773)})}; invoke(t294002, NM(127), SITE(199236), t294003, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0018)}; invoke(t294000, NM(61), SITE(199237), t294001, uint32_t(8)); }); });
(void)({ const Value t294004 = p_120101; ({ const Value t294005[] = {listed({listed({Value((num(a2_120102) - 0.08)), add(b_120103, Value(0.055))}), listed({Value((num(a2_120102) - 0.03)), add(b_120103, Value(0.07))})}), TX(17694), Value(0.0014)}; invoke(t294004, NM(117), SITE(199238), t294005, uint32_t(3)); }); });
(void)({ const Value t294006 = p_120101; ({ const Value t294007[] = {listed({listed({add(a2_120102, Value(0.08)), add(b_120103, Value(0.055))}), listed({add(a2_120102, Value(0.03)), add(b_120103, Value(0.07))})}), TX(17694), Value(0.0014)}; invoke(t294006, NM(117), SITE(199239), t294007, uint32_t(3)); }); });
for (Walk t294008(listed({Value((-0.042)), Value(0.042)})); t294008.next();) { Value d_120104 = t294008.now();
(void)({ const Value t294009 = p_120101; ({ const Value t294010[] = {Value((num(add(a2_120102, d_120104)) - 0.003)), b_120103, Value(0.006), Value(0.07), TX(4132), Value(0.0)}; invoke(t294009, NM(61), SITE(199240), t294010, uint32_t(6)); }); });
}
(void)({ const Value t294011 = self; ({ const Value t294012[] = {p_120101, TX(17774), a2_120102, add(b_120103, Value(0.024)), Value(0.024), Value(0.07), TX(4919), Value(700.0)}; invoke(t294011, NM(39), SITE(199241), t294012, uint32_t(8)); }); });
return undefined;
}
// function 187440
Value w22546(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_120439 = c.fn->held_()[0];  Value p2_120440 = c[0]; 
return ({ const Value t294717[] = {p2_120440, made(SHAPE(1033), {c2_120439})}; call(G.mug_2441, undefined, t294717, uint32_t(2)); });
}
// prace 187928
Value w22618(const Call& c) { Globals& G = *now_; (void)c;     Value q2_120676 = c[0]; 
Value la_120677 = ({ const Value t295358[] = {get(q2_120676, NM(1062), SITE(199942))}; call(G.long3_6532, undefined, t295358, uint32_t(1)); }); Value lb_120678 = ({ const Value t295359[] = {get(q2_120676, NM(2960), SITE(199943))}; call(G.long3_6532, undefined, t295359, uint32_t(1)); }); double w_120679 = Jmax(11.5, num(add(add(la_120677, Value(Jmin(num(lb_120678), 5.0))), Value(3.4)))); double a2_120680 = (0.3 + (num(la_120677) / 2.0)); Value b_120681 = ({ Value t295360 = add(la_120677, Value(2.9)); add(t295360, Value((num(lb_120678) / 2.0))); });
return made(SHAPE(3092), {Value(w_120679), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), ({ const Value t295361 = G.UNDER6_6547; ({ const Value t295362[] = {Value(function(w22619, "", 1, {Value(w_120679)}, 2))}; invoke(t295361, NM(16), SITE(199944), t295362, uint32_t(1)); }); }), listed({listed({Value(0.2), TX(4721), Value((-10.0)), Value(0.6)}), listed({Value(0.5), TX(14532), Value((-6.0)), Value(0.3)}), listed({Value(2.2), TX(14533), Value((-8.0)), Value(0.3)}), listed({Value(6.0), TX(4713), Value((-4.0)), Value(0.6)})}), Value(function(w22620, "back", 3, {la_120677, lb_120678}, 2)), Value(function(w22621, "live", 2, {q2_120676, Value(a2_120680), b_120681, la_120677}, 2))});
}
// back 188204
Value w22662(const Call& c) { Globals& G = *now_; (void)c;     Value p_120795 = c[0]; Value w_120796 = c[1]; Value h4_120797 = c[2]; 
(void)({ const Value t295661[] = {p_120795, Value((-0.1)), add(w_120796, Value(0.2)), h4_120797, TX(17952), TX(4061)}; call(G.block7_6542, undefined, t295661, uint32_t(6)); });
(void)({ const Value t295662[] = {p_120795, Value(0.7), Value(2.6), Value(1.6), TX(17953)}; call(G.planks3_6551, undefined, t295662, uint32_t(5)); });
for (Walk t295663(listed({Value(0.12), Value(1.02)})); t295663.next();) { Value y_120798 = t295663.now();
(void)({ const Value t295664 = p_120795; ({ const Value t295665[] = {Value(0.72), y_120798, Value(2.56), Value(0.1), TX(17954), G.INK21_6520}; invoke(t295664, NM(61), SITE(200072), t295665, uint32_t(6)); }); });
}
for (Walk t295666(listed({Value(0.13), Value(1.03)})); t295666.next();) { Value y_120799 = t295666.now();
{
(void)({ const Value t295667 = p_120795; ({ const Value t295668[] = {Value(0.6), y_120799, Value(0.5), Value(0.07), TX(5932), G.INK21_6520, Value(0.02)}; invoke(t295667, NM(61), SITE(200073), t295668, uint32_t(7)); }); });
(void)({ const Value t295669 = p_120795; ({ const Value t295670[] = {Value(1.02), add(y_120799, Value(0.035)), Value(0.014), TX(1900), Value(0.0)}; invoke(t295669, NM(171), SITE(200074), t295670, uint32_t(5)); }); });
}
}
(void)({ const Value t295671 = p_120795; ({ const Value t295672[] = {Value(1.86), Value(0.74), Value(0.2), Value(0.26), TX(4470), G.INK21_6520, Value(0.015)}; invoke(t295671, NM(61), SITE(200075), t295672, uint32_t(7)); }); });
(void)({ const Value t295673 = p_120795; ({ const Value t295674[] = {Value(1.96), Value(0.9), Value(0.035), TX(4161), G.INK21_6520, Value(0.006)}; invoke(t295673, NM(171), SITE(200076), t295674, uint32_t(6)); }); });
(void)({ const Value t295675 = p_120795; ({ const Value t295676[] = {Value(1.953), Value(0.83), Value(0.014), Value(0.05), TX(1913), Value(0.0)}; invoke(t295675, NM(61), SITE(200077), t295676, uint32_t(6)); }); });
(void)({ const Value t295677 = p_120795; ({ const Value t295678[] = {Value(1.9), Value(0.64), Value(0.24), Value(0.045), TX(1840), G.INK21_6520, Value(0.02)}; invoke(t295677, NM(61), SITE(200078), t295678, uint32_t(7)); }); });
{ double i_120800 = 0.0;
for (; (i_120800 < 17.0); (i_120800 = (i_120800 + 1.0))) {
{
double a2_120801 = (1.82 + (0.28 * num(({ const Value t295680[] = {Value(1.0), Value(i_120800)}; call(G.hash_268, undefined, t295680, uint32_t(2)); })))); double y_120802 = (0.72 + (0.28 * num(({ const Value t295681[] = {Value(2.0), Value(i_120800)}; call(G.hash_268, undefined, t295681, uint32_t(2)); })))); double r4_120803 = (0.06 + (0.13 * num(({ const Value t295682[] = {Value(3.0), Value(i_120800)}; call(G.hash_268, undefined, t295682, uint32_t(2)); }))));
(void)({ const Value t295683 = p_120795; ({ const Value t295684[] = {listed({listed({Value(a2_120801), Value(y_120802)}), listed({Value((a2_120801 + (r4_120803 * (num(({ const Value t295685[] = {Value(4.0), Value(i_120800)}; call(G.hash_268, undefined, t295685, uint32_t(2)); })) - 0.35)))), Value((y_120802 - (r4_120803 * 0.6)))})}), (truthy(Jmod(i_120800, 3.0)) ? TX(1899) : TX(17955)), Value(0.007)}; invoke(t295683, NM(117), SITE(200079), t295684, uint32_t(3)); }); });
}
} }
(void)({ const Value t295686 = p_120795; ({ const Value t295687[] = {listed({listed({Value(2.07), Value(0.76)}), listed({Value(2.12), Value(0.78)}), listed({Value(2.09), Value(0.86)}), listed({Value(2.13), Value(0.9)}), listed({Value(2.07), Value(0.93)})}), TX(17956), G.INK21_6520, Value(0.004)}; invoke(t295686, NM(124), SITE(200080), t295687, uint32_t(4)); }); });
(void)({ const Value t295688[] = {p_120795, w_120796, TX(17957), Value(0.06)}; call(G.tarmac2_6541, undefined, t295688, uint32_t(4)); });
{ double i_120804 = 0.0;
for (; (i_120804 < 12.0); (i_120804 = (i_120804 + 1.0))) {
(void)({ const Value t295690 = p_120795; ({ const Value t295691[] = {listed({listed({Value((num(({ const Value t295692[] = {Value(5.0), Value(i_120804)}; call(G.hash_268, undefined, t295692, uint32_t(2)); })) * num(w_120796))), Value(0.06)}), listed({Value(((num(({ const Value t295693[] = {Value(5.0), Value(i_120804)}; call(G.hash_268, undefined, t295693, uint32_t(2)); })) * num(w_120796)) + 0.02)), Value((0.12 + (0.06 * num(({ const Value t295694[] = {Value(6.0), Value(i_120804)}; call(G.hash_268, undefined, t295694, uint32_t(2)); })))))})}), TX(17940), Value(0.008)}; invoke(t295690, NM(117), SITE(200081), t295691, uint32_t(3)); }); });
} }
(void)({ const Value t295695 = p_120795; ({ const Value t295696[] = {Value(2.65), Value((-0.07)), Value(function(w22663, "", 1, {}, 2))}; invoke(t295695, NM(664), SITE(200082), t295696, uint32_t(3)); }); });
(void)({ const Value t295697 = p_120795; ({ const Value t295698[] = {Value(3.72), Value((-0.06)), Value(function(w22664, "", 1, {}, 2))}; invoke(t295697, NM(664), SITE(200083), t295698, uint32_t(3)); }); });
return undefined;
}
// function 188581
Value w22724(const Call& c) { (void)c;   const Value draw5_120940 = c.fn->held_()[0];  Value p3_120963 = c[0]; 
return ({ const Value t296232[] = {p3_120963}; call(draw5_120940, undefined, t296232, uint32_t(1)); });
}
// at19 188687
Value f22744(double sx_121001, Value f3_121002, Value p_120978, double X_120980, double Y_120981) { 
return ({ const Value t296365 = p_120978; ({ const Value t296366[] = {Value(X_120980), Value(Y_120981), f3_121002, Value(0.0), Value(sx_121001), Value(1.0)}; invoke(t296365, NM(664), SITE(200318), t296366, uint32_t(6)); }); });
}
// moth 189053
Value w22770(const Call& c) { Globals& G = *now_; (void)c;     Value p_121090 = c[0]; Value t_121091 = c[1]; Value a2_121092 = c[2]; Value b_121093 = c[3]; Value t296514 = c[4]; if (t296514.undef()) t296514 = Value(0.16); Value r4_121094 = t296514; Value t296515 = c[5]; if (t296515.undef()) t296515 = Value(1.0); Value k_121095 = t296515; 
double q2_121096 = (num(t_121091) * 2.1); Value x_121097 = add(a2_121092, Value((num(r4_121094) * num(({ Value t296518 = ({ const Value t296516[] = {Value(q2_121096)}; call(G.sin11_6560, undefined, t296516, uint32_t(1)); }); add(t296518, Value((0.35 * num(({ const Value t296517[] = {Value(((q2_121096 * 2.7) + 1.0))}; call(G.sin11_6560, undefined, t296517, uint32_t(1)); }))))); }))))); Value y_121098 = add(b_121093, Value(({ double t296522 = (num(r4_121094) * 0.7); (t296522 * num(({ Value t296521 = ({ const Value t296519[] = {Value((q2_121096 * 1.3))}; call(G.cos10_6561, undefined, t296519, uint32_t(1)); }); add(t296521, Value((0.3 * num(({ const Value t296520[] = {Value((q2_121096 * 3.1))}; call(G.sin11_6560, undefined, t296520, uint32_t(1)); }))))); }))); }))); double f3_121099 = (0.35 + (0.65 * num(({ const Value t296523[] = {({ const Value t296524[] = {Value((num(t_121091) * 31.0))}; call(G.sin11_6560, undefined, t296524, uint32_t(1)); })}; call(G.abs12_6562, undefined, t296523, uint32_t(1)); }))));
(void)({ const Value t296525 = p_121090; ({ const Value t296526[] = {x_121097, y_121098, Value(function(w22771, "", 1, {Value(f3_121099)}, 2)), Value((0.4 * num(({ const Value t296527[] = {Value((q2_121096 * 1.7))}; call(G.sin11_6560, undefined, t296527, uint32_t(1)); })))), k_121095}; invoke(t296525, NM(664), SITE(200486), t296526, uint32_t(5)); }); });
return undefined;
}
// live 189997
Value w22940(const Call& c) { Globals& G = *now_; (void)c;     Value p_121590 = c[0]; Value t_121591 = c[1]; Value q2_121592 = c[2]; 
(void)({ const Value t297895 = p_121590; ({ const Value t297896[] = {Value(2.3), Value(1.0), Value(0.5), Value(0.05)}; invoke(t297895, NM(239), SITE(201093), t297896, uint32_t(4)); }); });
(void)({ const Value t297897 = p_121590; ({ const Value t297898[] = {TX(18344), TX(18345), G.INK22_6575}; invoke(t297897, NM(550), SITE(201094), t297898, uint32_t(3)); }); });
(void)({ const Value t297899 = q2_121592; ({ const Value t297900[] = {p_121590, t_121591, TX(3247), Value(2.3), made(SHAPE(3159), {TX(1668), TX(1668), Value(1.0), Value(0.0)})}; invoke(t297899, NM(2190), SITE(201095), t297900, uint32_t(5)); }); });
double b_121593 = (0.008 * num(({ const Value t297901[] = {Value((num(t_121591) * 1.3))}; call(G.sin12_6578, undefined, t297901, uint32_t(1)); })));
(void)({ const Value t297902 = p_121590; ({ const Value t297903[] = {glue({TX(18346), Value((0.3 + b_121593)), TX(18347), Value((0.33 + b_121593)), TX(18348), Value((0.3 + b_121593)), TX(18349)}), TX(4922)}; invoke(t297902, NM(550), SITE(201096), t297903, uint32_t(2)); }); });
for (Walk t297904(listed({Value(2.05), Value(2.35), Value(2.65), Value(2.95)})); t297904.next();) { Value a2_121594 = t297904.now();
(void)({ const Value t297905 = p_121590; ({ const Value t297906[] = {listed({listed({a2_121594, Value((0.3 - ((num(a2_121594) - 2.05) * 0.08)))}), listed({add(a2_121594, Value(0.07)), Value(0.02)})}), TX(18350), Value(0.012)}; invoke(t297905, NM(117), SITE(201097), t297906, uint32_t(3)); }); });
}
(void)({ const Value t297907 = p_121590; ({ const Value t297908[] = {listed({listed({Value(1.93), Value(0.1)}), listed({Value(3.18), Value(0.08)})}), TX(1864), Value(0.02)}; invoke(t297907, NM(117), SITE(201098), t297908, uint32_t(3)); }); });
if (truthy(({ const Value t297909 = q2_121592; ({ const Value t297910[] = {TX(3335), TX(3247)}; invoke(t297909, NM(4445), SITE(201099), t297910, uint32_t(2)); }); }))) {
{
(void)({ const Value t297911 = p_121590; ({ const Value t297912[] = {Value(1.32), Value(0.0), Value(function(w22941, "", 1, {}, 2))}; invoke(t297911, NM(664), SITE(201100), t297912, uint32_t(3)); }); });
}
}
return undefined;
}
// tapehands 190481
Value w23019(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121823 = c[0]; 
return ({ const Value t298496[] = {Value(0.86), Value(0.0), Value(function(w23020, "", 3, {}, 2)), made(SHAPE(3176), {listed({Value(168.0), Value(150.0), Value(160.0)}), listed({listed({Value(0.44), Value(0.3), Value(0.5), Value(0.4), listed({Value(255.0), Value(206.0), Value(160.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(4246), Value((-14.0)), Value(0.5)}), listed({Value(2.0), TX(18362), Value((-20.0)), Value(0.1), Value(0.8)})}), Value(function(w23021, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t298496, uint32_t(4)); });
}
// from4 191443
Value f23204(Value lines7_122408, Value at19_122409, Value name_122403, Value l_122406) { 
for (Walk t300017(lines7_122408); t300017.next();) { Value q2_122410 = t300017.now();
if (equal(element(q2_122410, 0.0), TX(248))) {
(void)(at19_122409 = element(q2_122410, 1.0));
} else {
if (truthy(({ const Value t300018 = element(q2_122410, 0.0); !truthy(t300018) ? t300018 : Value(equal(at19_122409, name_122403)); }))) {
(void)({ const Value t300019 = l_122406; ({ const Value t300020[] = {element(q2_122410, 0.0)}; invoke(t300019, NM(307), SITE(202249), t300020, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 191472
Value w23209(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_122419 = c.fn->held_()[0];  const Value t300051 = listOf(c[0]); Value w_122420 = element(t300051, 0.0); Value t_122421 = element(t300051, 1.0); 
return glue({TX(2861), (truthy(w_122420) ? glue({TX(14161), ({ const Value t300052[] = {({ const Value t300053[] = {w_122420}; call(G.NAME3_6643, undefined, t300053, uint32_t(1)); })}; call(h4_122419, undefined, t300052, uint32_t(1)); }), TX(18632)}) : TX(2)), ({ const Value t300054[] = {t_122421}; call(h4_122419, undefined, t300054, uint32_t(1)); }), TX(2803)});
}
// count 192538
Value w23417(const Call& c) { Globals& G = *now_; (void)c;   const Value el2_123034 = c.fn->held_()[0];  Value v_123040 = c[0]; 
Value b_123041 = ({ const Value t301637 = el2_123034; ({ const Value t301638[] = {TX(18884)}; invoke(t301637, NM(2575), SITE(203403), t301638, uint32_t(1)); }); });
if (truthy(b_123041)) {
{
(void)({ const Value t301640 = ({ const Value t301639[] = {v_123040}; call(G.__2_6723, undefined, t301639, uint32_t(1)); }); set(b_123041, NM(109), t301640, SITE(203404)); t301640; });
(void)({ const Value t301641 = get(b_123041, NM(18), SITE(203405)); ({ const Value t301642[] = {TX(18885), Value(less(v_123040, Value(0.0), 0))}; invoke(t301641, NM(19), SITE(203406), t301642, uint32_t(2)); }); });
}
}
return undefined;
}
// function 192669
Value w23437(const Call& c) { (void)c;   const double id_123067 = num(c.fn->held_()[0]);  Value l_123069 = c[0]; 
return Value(equal(get(l_123069, NM(80), SITE(203620)), Value(id_123067)));
}
// done 192861
Value w23464(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r4_123112 = c[0]; 
if (truthy(get(get(self, NM(103), SITE(203888)), NM(2240), SITE(203889)))) {
(void)eraseName(get(get(self, NM(103), SITE(203890)), NM(2240), SITE(203891)), NM(176));
}
Value was_123113 = get(self, NM(103), SITE(203892));
(void)({ const Value t302065 = f5910(get(self, NM(103), SITE(203893)), r4_123112); set(self, NM(103), t302065, SITE(203894)); t302065; });
(void)({ const Value t302066 = self; ({ const Value t302067[] = {was_123113}; invoke(t302066, NM(2343), SITE(203895), t302067, uint32_t(1)); }); });
if (truthy(({ const Value t302073 = ({ const Value t302068 = listed({TX(3305), TX(2895)}); ({ const Value t302069[] = {({ Value t302071; t302071 = ({ const Value t302072 = get(get(self, NM(103), SITE(203896)), NM(2240), SITE(203897)); if (t302072.none()) goto L302070; get(t302072, NM(1912), SITE(203898)); }); L302070: t302071; })}; invoke(t302068, NM(443), SITE(203899), t302069, uint32_t(1)); }); }); !truthy(t302073) ? t302073 : Value(!truthy(get(get(get(self, NM(103), SITE(203900)), NM(2240), SITE(203901)), NM(2362), SITE(203902)))); }))) {
(void)({ const Value t302075 = ({ const Value t302074[] = {get(self, NM(103), SITE(203903)), TX(3335)}; call(G.act2_8276, undefined, t302074, uint32_t(2)); }); set(self, NM(103), t302075, SITE(203904)); t302075; });
}
(void)({ const Value t302076 = self; ({ const Value t302077[] = {TX(3355), was_123113, get(self, NM(103), SITE(203905))}; invoke(t302076, NM(446), SITE(203906), t302077, uint32_t(3)); }); });
(void)({ const Value t302078 = self; invoke(t302078, NM(35), SITE(203907), nullptr, uint32_t(0)); });
return ({ Value t302080; t302080 = ({ const Value t302083 = ({ const Value t302082 = ({ const Value t302081 = get(get(self, NM(103), SITE(203908)), NM(2240), SITE(203909)); truthy(t302081) ? t302081 : get(get(self, NM(103), SITE(203910)), NM(2207), SITE(203911)); }); if (t302082.none()) goto L302079; get(t302082, NM(2195), SITE(203912)); }); if (t302083.none()) goto L302079; get(t302083, NM(39), SITE(203913)); }); L302079: t302080; });
}
// feel 193138
Value w23566(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_123356 = c[0]; 
Value n3_123357 = ({ const Value t302904[] = {made(SHAPE(932), {get(f3_123356, NM(296), SITE(204763))})}; call(G.feelAt_5841, undefined, t302904, uint32_t(1)); }); Value l_123358 = element(G.FEEL2_5840, n3_123357); Value x_123359 = ({ Value t302905 = G.FEEL2_5840; element(t302905, add(n3_123357, Value(1.0))); }); double up6_123360 = (looseEqual(get(f3_123356, NM(1305), SITE(204766)), null) ? 0.0 : ({ double t302906 = std::floor(num(get(f3_123356, NM(296), SITE(204764)))); (t302906 - std::floor(num(get(f3_123356, NM(1305), SITE(204765))))); }));
return glue({TX(19069), ((up6_123360 > 0.0) ? glue({TX(19070), Value(up6_123360), TX(2964)}) : TX(2)), TX(19071), Value(std::floor(num(get(f3_123356, NM(296), SITE(204767))))), TX(19072), ({ const Value t302907[] = {get(l_123358, NM(681), SITE(204768))}; call(G.h3_6722, undefined, t302907, uint32_t(1)); }), TX(19073), (looseEqual(get(f3_123356, NM(1305), SITE(204769)), null) ? TX(2) : TX(3121)), TX(19074), get(f3_123356, NM(296), SITE(204770)), TX(19075), (looseEqual(get(f3_123356, NM(1305), SITE(204772)), null) ? TX(2) : glue({TX(19076), get(f3_123356, NM(1305), SITE(204771)), TX(19075)})), ({ const Value t302912 = ({ const Value t302910 = ({ const Value t302908 = G.FEEL2_5840; ({ const Value t302909[] = {Value(1.0)}; invoke(t302908, NM(74), SITE(204773), t302909, uint32_t(1)); }); }); ({ const Value t302911[] = {Value(function(w23567, "", 1, {}, 2))}; invoke(t302910, NM(16), SITE(204774), t302911, uint32_t(1)); }); }); ({ const Value t302913[] = {TX(2)}; invoke(t302912, NM(17), SITE(204775), t302913, uint32_t(1)); }); }), TX(19077), ({ const Value t302914[] = {get(l_123358, NM(2194), SITE(204776))}; call(G.h3_6722, undefined, t302914, uint32_t(1)); }), TX(2803), (truthy(x_123359) ? glue({TX(19078), get(x_123359, NM(81), SITE(204777)), TX(19079), ({ const Value t302915[] = {({ Value t302919 = ({ const Value t302916 = element(get(x_123359, NM(2194), SITE(204778)), 0.0); invoke(t302916, NM(2193), SITE(204779), nullptr, uint32_t(0)); }); add(t302919, ({ const Value t302917 = get(x_123359, NM(2194), SITE(204780)); ({ const Value t302918[] = {Value(1.0)}; invoke(t302917, NM(74), SITE(204781), t302918, uint32_t(1)); }); })); })}; call(G.h3_6722, undefined, t302915, uint32_t(1)); }), TX(2803)}) : TX(2)), TX(2848)});
}
// function 193318
Value w23641(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123494 = c[0]; 
return ({ Value t303397 = G.cars5_6741; element(t303397, get(c2_123494, NM(495), SITE(205253))); });
}
// function 193431
Value w23647(const Call& c) { Globals& G = *now_; (void)c;     Value o_123511 = c[0]; 
return get(({ Value t303434 = get(element(G.cars5_6741, o_123511), NM(1450), SITE(205298)); element(t303434, get(G.S43_6763, NM(1450), SITE(205299))); }), NM(2023), SITE(205300));
}
// function 193630
Value w23674(const Call& c) { Globals& G = *now_; (void)c;     Value h4_123538 = c[0]; 
return ({ const Value t303547 = G.store4_5146; ({ const Value t303548[] = {TX(19166), h4_123538}; invoke(t303547, NM(76), SITE(205442), t303548, uint32_t(2)); }); });
}
// function 194572
Value w23751(const Call& c) { (void)c;      
return Value(0.0);
}
// cycBox 195098
Value w23838(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S43_6763, NM(1221), SITE(206530)), TX(52)) ? f6857(TX(178), Value((equal(call(G.boxNow_6846, undefined, nullptr, uint32_t(0)), Value(1.0)) ? 2.0 : 1.0))) : ((equal(get(get(G.S43_6763, NM(2537), SITE(206526)), NM(476), SITE(206527)), Value(0.0)) && less(get(get(G.S43_6763, NM(2537), SITE(206528)), NM(1487), SITE(206529)), Value(2.0), 0)) ? f6857(TX(307), add(get(get(G.S43_6763, NM(2537), SITE(206522)), NM(1487), SITE(206523)), Value(1.0))) : ({ ({ const bool t304698 = equal(get(get(G.S43_6763, NM(2537), SITE(206524)), NM(476), SITE(206525)), Value(2.0)); !t304698 ? Value(t304698) : f6857(TX(307), Value(0.0)); }); (({ const Value t304699[] = {TX(178), Value(3.0)}; call(G.flip3_6967, undefined, t304699, uint32_t(2)); })); })));
}
// function 195348
Value w23897(const Call& c) { (void)c;     Value d_123833 = c[0]; 
return get(d_123833, NM(91), SITE(206707));
}
// function 195412
Value w23945(const Call& c) { (void)c;     Value a2_123896 = c[0]; 
return element(a2_123896, 1.0);
}
// function 195508
Value w23980(const Call& c) { (void)c;     Value k_123956 = c[0]; 
return Value((!equal(k_123956, TX(14309)) && !equal(k_123956, TX(14675))));
}
// function 195563
Value w24006(const Call& c) { Globals& G = *now_; (void)c;     Value k_123972 = c[0]; 
return Value(({ Value t305574 = element(get(G.S43_6763, NM(233), SITE(207262)), k_123972); equal(t305574, element(G.SPEED2_323, k_123972)); }));
}
// race 196198
Value w24082(const Call& c) { Globals& G = *now_; (void)c;     Value run9_124041 = c[0]; Value o_124042 = c[1]; 
return ({ const Value t306060 = G.runs4_7089; ({ const Value t306061[] = {run9_124041, o_124042}; invoke(t306060, NM(680), SITE(207673), t306061, uint32_t(2)); }); });
}
// function 196634
Value w24155(const Call& c) { (void)c;     Value e_124139 = c[0]; 
return ({ const Value t306465 = e_124139; ({ const Value t306466[] = {TX(19782)}; invoke(t306465, NM(2568), SITE(207999), t306466, uint32_t(1)); }); });
}
void endOf48() {}
extern const Place PLACES48[] = {{(const void*)w216, "bones.js:90 function"},
{(const void*)w370, "sides.js:10 function"},
{(const void*)w372, "sides.js:10 function"},
{(const void*)f377, "peoples.js:72 wear3"},
{(const void*)w470, "mould.js:39 fill"},
{(const void*)w500, "germanykit.js:29 lamp"},
{(const void*)w541, "germanyview.js:106 function"},
{(const void*)f557, "germanchurches.js:46 churchAt"},
{(const void*)f560, "germanchurches.js:49 by3"},
{(const void*)w568, "germanydom.js:26 function"},
{(const void*)f585, "alpsview.js:14 X"},
{(const void*)f636, "germanyland.js:117 chimney3"},
{(const void*)w666, "road.js:10 function"},
{(const void*)w699, "road.js:134 function"},
{(const void*)f784, "road.js:176 seek"},
{(const void*)w897, "roadsolid.js:22 function"},
{(const void*)w982, "figure.js:207 corn"},
{(const void*)w1014, "figure.js:212 flowers"},
{(const void*)f1107, "fauna.js:283 leg3"},
{(const void*)f1165, "roadyard.js:52 look"},
{(const void*)f1166, "roadyard.js:53 set8"},
{(const void*)f1213, "stationkinds.js:142 g"},
{(const void*)f1272, "restplace.js:25 slab4"}, {(const void*)w1272, "restplace.js:25 slab4"},
{(const void*)w1300, "restplace.js:52 function"},
{(const void*)w1451, "stationlocal.js:126 function"},
{(const void*)g1483, "stationlocal.js:144 function"}, {(const void*)w1483, "stationlocal.js:144 function"},
{(const void*)g1519, "stationlocal.js:173 function"}, {(const void*)w1519, "stationlocal.js:173 function"},
{(const void*)w1540, "stationwild.js:19 function"},
{(const void*)w1579, "stationwild.js:33 function"},
{(const void*)w1598, "stationwild.js:43 function"},
{(const void*)g1770, "stationmoonrest.js:32 function"}, {(const void*)w1770, "stationmoonrest.js:32 function"},
{(const void*)w1861, "stationmoon.js:30 function"},
{(const void*)f1899, "stationway.js:28 via"},
{(const void*)f2027, "drift.js:13 here3"},
{(const void*)w2044, "shopwrecks.js:31 function"},
{(const void*)f2141, "roadpaint.js:48 ends4"},
{(const void*)f2252, "lightview.js:28 cone"},
{(const void*)f2267, "roadview.js:258 at19"},
{(const void*)w2283, "roadview.js:303 function"},
{(const void*)f2341, "roadview.js:469 foam"},
{(const void*)w2354, "roadview.js:488 function"},
{(const void*)f2416, "roadview.js:589 r4"}, {(const void*)w2416, "roadview.js:589 r4"},
{(const void*)f2595, "roadview.js:218 still_2"}, {(const void*)w2595, "roadview.js:218 still_2"},
{(const void*)f2661, "roadview.js:689 edge7"}, {(const void*)w2661, "roadview.js:689 edge7"},
{(const void*)f2833, "nevadaland.js:51 at19"},
{(const void*)w2837, "nevadaland.js:54 function"},
{(const void*)f2843, "nevadaland.js:66 groves"},
{(const void*)f2913, "nevadacanyon.js:41 r4"},
{(const void*)f2921, "nevadacanyon.js:34 wall6"},
{(const void*)f2943, "nevadacity.js:148 halo3"},
{(const void*)w3059, "africamarket.js:63 function"},
{(const void*)f3100, "asiaview.js:147 flush2"},
{(const void*)w3163, "asiaplaces.js:50 function"},
{(const void*)w3247, "africaplaces.js:108 function"},
{(const void*)f3371, "moonlock.js:32 airLevel"},
{(const void*)w3377, "moonlock.js:42 has"},
{(const void*)f3457, "mooncity.js:95 seen4"}, {(const void*)w3457, "mooncity.js:95 seen4"},
{(const void*)w3655, "moonlockview.js:90 function"},
{(const void*)w3695, "dreamview.js:21 function"},
{(const void*)f3757, "japankit.js:143 h4"},
{(const void*)f3811, "japantokyo.js:73 leg3"},
{(const void*)f3878, "japantokyo.js:185 greenboard"},
{(const void*)w3894, "japantokyo.js:216 function"},
{(const void*)f3901, "japantokyo.js:225 wetlight"},
{(const void*)f4016, "japancars.js:23 f3"},
{(const void*)f4172, "earth.js:92 under7"},
{(const void*)w4263, "sown.js:11 function"},
{(const void*)w4397, "borewall.js:16 function"},
{(const void*)w4494, "mend.js:12 look"},
{(const void*)f4547, "stop.js:34 place4"},
{(const void*)f4649, "form3.js:159 P32"},
{(const void*)f4668, "form3.js:134 wall22"},
{(const void*)w4736, "houses.js:23 sheet"},
{(const void*)w4825, "meet.js:10 made"},
{(const void*)f4831, "meet.js:47 indoors"},
{(const void*)f4908, "gate.js:29 p"},
{(const void*)w4922, "lines.js:9 line10"},
{(const void*)w5044, "skin.js:37 function"},
{(const void*)w5053, "solid.js:8 tone"},
{(const void*)w5079, "solid.js:24 function"},
{(const void*)f5123, "solid.js:66 slim4"},
{(const void*)w5164, "solid.js:81 function"},
{(const void*)f5278, "rows.js:7 out10"},
{(const void*)w5298, "moonview.js:38 function"},
{(const void*)w5408, "garage.js:12 function"},
{(const void*)f5470, "board.js:18 can5"},
{(const void*)w5597, "builder.js:14 function"},
{(const void*)f5599, "builder.js:14 open11"},
{(const void*)f5621, "builder.js:41 mine7"}, {(const void*)w5621, "builder.js:41 mine7"},
{(const void*)w5641, "builder.js:57 idle"},
{(const void*)w5649, "builder.js:69 ok"},
{(const void*)f5709, "careerroad.js:19 speedOf"}, {(const void*)w5709, "careerroad.js:19 speedOf"},
{(const void*)w5752, "careerroad.js:70 grid"},
{(const void*)w6000, "career.js:959 view9"},
{(const void*)w6250, "shopdrive.js:42 function"},
{(const void*)f6339, "shophome.js:124 act4"}, {(const void*)w6339, "shophome.js:124 act4"},
{(const void*)w6543, "shoppaint.js:58 function"},
{(const void*)w6572, "shopacts.js:47 function"},
{(const void*)w6827, "main.js:100 function"},
{(const void*)f6866, "main.js:529 buttons"},
{(const void*)w6921, "main.js:820 done"},
{(const void*)w6994, "draw.js:114 function"},
{(const void*)f7011, "draw.js:146 pos"},
{(const void*)w7057, "draw.js:238 eights"},
{(const void*)w7065, "draw.js:252 constructor"},
{(const void*)w7083, "draw.js:263 function"},
{(const void*)f7097, "draw.js:290 at19"},
{(const void*)w7103, "draw.js:293 function"},
{(const void*)w7332, "dials2.js:438 function"},
{(const void*)w7504, "dials.js:316 back"},
{(const void*)w7576, "dials.js:422 function"},
{(const void*)w7608, "dials.js:458 pos"},
{(const void*)w7652, "dials.js:592 alarms"},
{(const void*)w7667, "clocks.js:8 blend"},
{(const void*)w7696, "clocks.js:70 on"},
{(const void*)w7954, "paint.js:76 cloudy"},
{(const void*)w7960, "paint.js:81 draw"},
{(const void*)w7966, "paint.js:85 draw"},
{(const void*)w8044, "threewheel.js:32 function"},
{(const void*)w8061, "threewheel.js:61 front"},
{(const void*)w8147, "traffic.js:177 back"},
{(const void*)w8287, "traffic.js:430 back"},
{(const void*)w8309, "traffic.js:469 face"},
{(const void*)w8321, "traffic.js:487 vannose"},
{(const void*)w8347, "traffic.js:532 tyre"},
{(const void*)w8370, "traffic.js:577 back"},
{(const void*)w8399, "traffic.js:627 beacon"},
{(const void*)w8454, "eight.js:13 m"},
{(const void*)w8455, "eight.js:13 function"},
{(const void*)f8609, "dusk.js:37 f3"},
{(const void*)w8628, "carart.js:1324 function"},
{(const void*)w8647, "carart.js:1455 function"},
{(const void*)w8655, "carart.js:1482 panes"},
{(const void*)w8692, "carart.js:1507 racer"},
{(const void*)w8763, "young.js:465 function"},
{(const void*)w8774, "young.js:562 front"},
{(const void*)w9032, "cars3.js:275 draw"},
{(const void*)w9052, "cars3.js:456 draw"},
{(const void*)w9067, "cars2.js:149 function"},
{(const void*)w9102, "groupc.js:5 function"},
{(const void*)w9115, "groupc.js:83 rear"},
{(const void*)w9132, "hoods.js:13 raise"},
{(const void*)f9214, "room.js:12 at19"},
{(const void*)w9226, "room.js:28 f"},
{(const void*)w9318, "icons.js:40 before"},
{(const void*)w9327, "cars3.js:14 door"},
{(const void*)w9471, "townside.js:54 high"},
{(const void*)w9812, "germanystation.js:71 function"},
{(const void*)w9886, "alpsview.js:83 sawmill"},
{(const void*)w9926, "alpsview.js:149 wedding"},
{(const void*)w10016, "germanysights.js:128 ruin"},
{(const void*)w10172, "germanylittles.js:41 pickers"},
{(const void*)w10205, "germanylittles.js:96 function"},
{(const void*)w10250, "road.js:7 function"},
{(const void*)w10265, "groves.js:46 woodAt"},
{(const void*)w10278, "roadlean.js:13 at4"},
{(const void*)w10322, "roadcars.js:19 function"},
{(const void*)w10379, "roaddrivers.js:77 drive"},
{(const void*)w10464, "roadclose.js:75 secs"},
{(const void*)w10527, "roadroom.js:62 function"},
{(const void*)w10665, "traffic.js:49 twin"},
{(const void*)w10697, "traffic.js:129 place_"},
{(const void*)w10716, "traffic.js:221 function"},
{(const void*)w10731, "townlight.js:14 bake"},
{(const void*)w10752, "roadage.js:50 keep"},
{(const void*)w10774, "roadage.js:74 function"},
{(const void*)f10788, "roadage.js:88 area6"}, {(const void*)w10788, "roadage.js:88 area6"},
{(const void*)w10907, "figure.js:55 brow"},
{(const void*)w10933, "figure.js:81 hold"},
{(const void*)w11012, "fauna.js:118 function"},
{(const void*)w11018, "wildkin.js:8 trace3"},
{(const void*)w11059, "roadside.js:27 much"},
{(const void*)w11067, "roadside.js:42 function"},
{(const void*)w11225, "roadstop.js:11 function"},
{(const void*)w11253, "roadstop.js:123 function"},
{(const void*)w11338, "stationlocal.js:40 function"},
{(const void*)g11388, "stationplays.js:89 function"}, {(const void*)w11388, "stationplays.js:89 function"},
{(const void*)w11402, "stationplays.js:98 function"},
{(const void*)g11424, "stationplays.js:111 function"}, {(const void*)w11424, "stationplays.js:111 function"},
{(const void*)w11444, "stationplays.js:121 function"},
{(const void*)g11445, "stationplays.js:122 function"}, {(const void*)w11445, "stationplays.js:122 function"},
{(const void*)w11564, "stationlife.js:156 pace"},
{(const void*)w11566, "stationlife.js:159 start"},
{(const void*)w11576, "stationlife.js:175 fits"},
{(const void*)w11598, "stationlife.js:195 behind"},
{(const void*)f11603, "stationlife.js:201 on14"},
{(const void*)w11622, "stationlife.js:220 function"},
{(const void*)w11662, "stationlife.js:262 stool"},
{(const void*)w11665, "stationlife.js:262 blanket"},
{(const void*)w11732, "africabeasts.js:10 function"},
{(const void*)w11744, "roadherd.js:17 function"},
{(const void*)w11783, "shopthings.js:1 Pen"},
{(const void*)w11811, "shopthings.js:1 hoistHook"},
{(const void*)w11950, "clouds.js:209 heavenOf"},
{(const void*)w11982, "weather.js:134 air"},
{(const void*)f12051, "wild.js:83 put7"},
{(const void*)f12147, "weatherview.js:152 high4"},
{(const void*)w12370, "roaddust.js:56 step_"},
{(const void*)w12506, "roadview.js:158 function"},
{(const void*)w12547, "alpssights.js:39 grandhotel"},
{(const void*)w12552, "alpssights.js:44 function"},
{(const void*)w12598, "alpsvillage.js:7 out3"},
{(const void*)w12608, "alpsvillage.js:16 function"},
{(const void*)f12755, "alpslittles.js:47 r4"},
{(const void*)w13078, "nevadaregions.js:50 species"},
{(const void*)w13109, "nevadasights.js:5 wintry"},
{(const void*)w13114, "nevadasights.js:8 cars2"},
{(const void*)w13116, "nevadasights.js:10 hidden"},
{(const void*)w13117, "nevadasights.js:12 rooted"},
{(const void*)w13121, "nevadasights.js:17 function"},
{(const void*)w13144, "nevadasights.js:40 function"},
{(const void*)w13177, "nevadasights.js:79 localcasino"},
{(const void*)w13592, "africalittles.js:34 giraffes"},
{(const void*)w13625, "africalittles.js:54 crocs"},
{(const void*)w13648, "africalittles.js:71 tyreman"},
{(const void*)w13658, "africalittles.js:80 brassband"},
{(const void*)f13761, "africaview.js:81 q2"},
{(const void*)w13804, "stalls.js:24 function"},
{(const void*)f13817, "africamarket.js:12 hand7"},
{(const void*)w13857, "africamarket.js:43 lanterns"},
{(const void*)w13945, "asiaview.js:65 banj"},
{(const void*)w13978, "asiaview.js:255 function"},
{(const void*)w14070, "asiaview.js:461 shop"},
{(const void*)f14072, "asiaview.js:461 mat5"}, {(const void*)w14072, "asiaview.js:461 mat5"},
{(const void*)w14132, "asiaplaces.js:185 function"},
{(const void*)w14181, "asiaplaces.js:243 scooterpark"},
{(const void*)w14249, "africaplaces.js:152 kasbah"},
{(const void*)w14300, "africaplaces.js:215 goattree"},
{(const void*)w14319, "africa.js:8 function"},
{(const void*)w14373, "africa.js:139 snowline"},
{(const void*)w14417, "asiabazaar.js:32 function"},
{(const void*)w14420, "asiabazaar.js:35 bikes"},
{(const void*)w14490, "asia.js:58 ground"},
{(const void*)w14525, "floridaview.js:23 baldcypress"},
{(const void*)w14530, "floridaview.js:28 seaoats"},
{(const void*)w14681, "floridaview.js:283 cranes"},
{(const void*)w14750, "floridaplaces.js:158 function"},
{(const void*)w14846, "floridaplaces.js:251 S02"},
{(const void*)w14905, "floridacity.js:26 fair2"},
{(const void*)w15202, "mooncity.js:27 up2"},
{(const void*)w15213, "mooncity.js:91 lampPost"},
{(const void*)w15241, "mooncity.js:241 roof"},
{(const void*)w15287, "moonlockview.js:62 function"},
{(const void*)w15302, "moonlockview.js:123 lockFolk"},
{(const void*)w15387, "dreamview.js:54 behind5"},
{(const void*)w15405, "dreamview.js:113 shuttlepad"},
{(const void*)w15529, "japankit.js:100 sasa"},
{(const void*)w15547, "japankit.js:121 function"},
{(const void*)w15555, "japantokyo.js:7 pickOf3"},
{(const void*)w15673, "japanplaces.js:51 laketorii"},
{(const void*)f15793, "japanlittles.js:89 one11"}, {(const void*)w15793, "japanlittles.js:89 one11"},
{(const void*)w15800, "japanlittles.js:95 streetsign"},
{(const void*)w15893, "japan.js:5 f3"},
{(const void*)w15947, "track.js:38 inside"},
{(const void*)w15979, "stamps.js:19 paint"},
{(const void*)w15996, "stamps.js:30 function"},
{(const void*)w16046, "earth.js:13 warm12"},
{(const void*)w16095, "roofs.js:26 function"},
{(const void*)w16141, "roofs.js:120 tube"},
{(const void*)f16191, "rails.js:69 place9"},
{(const void*)f16217, "fans.js:25 h4"},
{(const void*)w16372, "sites.js:232 function"},
{(const void*)w16379, "sites.js:256 function"},
{(const void*)w16461, "close.js:45 function"},
{(const void*)w16747, "form3.js:11 green4"},
{(const void*)w16780, "houses.js:6 recolour"},
{(const void*)f16785, "houses.js:8 flies"},
{(const void*)w16847, "cast.js:17 function"},
{(const void*)w16868, "tokyo.js:4 sh2"},
{(const void*)w16889, "scene.js:12 levelAt"},
{(const void*)w16894, "scene.js:20 function"},
{(const void*)f17024, "scene.js:210 cut3"},
{(const void*)w17186, "scene.js:379 function"},
{(const void*)w17260, "sky.js:28 constructor"},
{(const void*)w17293, "pen.js:25 f"},
{(const void*)w17330, "solid.js:165 function"},
{(const void*)f17332, "solid.js:167 need3"},
{(const void*)w17471, "herd.js:10 sheet"},
{(const void*)w17476, "herd.js:17 draw"},
{(const void*)w17487, "herd.js:42 function"},
{(const void*)w17545, "folk.js:26 function"},
{(const void*)w17596, "others.js:38 ask"},
{(const void*)w17615, "others.js:63 glow"},
{(const void*)w17619, "fall.js:5 function"},
{(const void*)w17753, "view.js:142 loft_"},
{(const void*)w17760, "view.js:166 lamps_"},
{(const void*)w17797, "cab.js:26 health"},
{(const void*)w17814, "cab.js:58 keep"},
{(const void*)w17896, "scene.js:87 function"},
{(const void*)w17961, "scene.js:278 wipe"},
{(const void*)w18221, "order.js:7 function"},
{(const void*)w18287, "garage.js:64 function"},
{(const void*)w18294, "garage.js:72 function"},
{(const void*)w18381, "pace.js:9 useCars"},
{(const void*)w18545, "crowd.js:211 react"},
{(const void*)w18623, "surroundlife.js:21 function"},
{(const void*)w18686, "surroundlife.js:87 function"},
{(const void*)w18726, "surroundlife.js:129 function"},
{(const void*)w18732, "surroundlife.js:135 function"},
{(const void*)w18813, "surroundlife.js:209 function"},
{(const void*)w18889, "surround.js:90 function"},
{(const void*)w19034, "surround.js:252 function"},
{(const void*)w19092, "station.js:92 pump"},
{(const void*)w19188, "radio.js:38 air"},
{(const void*)w19271, "announcer.js:95 function"},
{(const void*)w19374, "stage.js:157 function"},
{(const void*)w19414, "venue.js:57 tell"},
{(const void*)w19422, "venue.js:73 back"},
{(const void*)w19445, "venue.js:109 function"},
{(const void*)w19538, "board.js:98 step"},
{(const void*)f19813, "tour.js:304 need3"},
{(const void*)w19836, "jpg.js:24 function"},
{(const void*)w19980, "fed.js:9 blank3"},
{(const void*)w20045, "story.js:24 told2"},
{(const void*)w20093, "story.js:115 tease"},
{(const void*)w20112, "story.js:148 then"},
{(const void*)w20163, "story.js:247 act"},
{(const void*)w20174, "story.js:264 only"},
{(const void*)w20350, "career.js:21 pick4"},
{(const void*)w20358, "career.js:81 useNames"},
{(const void*)w20380, "career.js:148 SATURDAY"},
{(const void*)w20401, "career.js:209 roadable"},
{(const void*)w20414, "career.js:236 groundOf"},
{(const void*)w20448, "career.js:299 function"},
{(const void*)w20489, "career.js:408 function"},
{(const void*)w20557, "career.js:497 title"},
{(const void*)w20711, "career.js:652 weekSum"},
{(const void*)w20733, "career.js:706 noRoof"},
{(const void*)w20896, "career.js:1048 function"},
{(const void*)w20934, "career.js:1074 thing"},
{(const void*)f20962, "careerrun.js:36 id"},
{(const void*)w21028, "shoprudy.js:58 dying"},
{(const void*)w21060, "shoprudy.js:72 function"},
{(const void*)w21071, "shopmarta.js:1 drawing"},
{(const void*)w21222, "shopollie.js:82 posts2"},
{(const void*)w21246, "shopollie.js:104 function"},
{(const void*)w21254, "shopollie.js:108 function"},
{(const void*)w21276, "shopollie.js:125 function"},
{(const void*)w21280, "shopollie.js:137 function"},
{(const void*)w21360, "shophome.js:1 homeOf"},
{(const void*)w21381, "shopdrive.js:1 plan"},
{(const void*)w21397, "shopdrive.js:27 function"},
{(const void*)w21398, "shopdrive.js:59 function"},
{(const void*)w21475, "shophome.js:88 function"},
{(const void*)w21630, "shopshed.js:94 function"},
{(const void*)w21671, "shopshed.js:156 function"},
{(const void*)w21689, "shopshed.js:213 function"},
{(const void*)w21732, "shoplife.js:4 S40"},
{(const void*)w21766, "shoplife.js:27 function"},
{(const void*)w21776, "shoplife.js:29 at"},
{(const void*)w21813, "shoplife.js:40 at"},
{(const void*)w22063, "shopview.js:26 function"},
{(const void*)w22131, "shopdeal.js:81 away"},
{(const void*)w22177, "shopfilm.js:21 show"},
{(const void*)w22363, "firstevening.js:137 glass"},
{(const void*)w22475, "tin.js:103 block"},
{(const void*)w22546, "weekcard.js:33 function"},
{(const void*)w22618, "weekcard.js:113 prace"},
{(const void*)w22662, "weekcard.js:142 back"},
{(const void*)w22724, "weekcard.js:182 function"},
{(const void*)f22744, "weekcard.js:193 at19"},
{(const void*)w22770, "storynear.js:102 moth"},
{(const void*)w22940, "storyart.js:132 live"},
{(const void*)w23019, "storyart.js:180 tapehands"},
{(const void*)f23204, "storyview.js:32 from4"},
{(const void*)w23209, "storyview.js:40 function"},
{(const void*)w23417, "careerview.js:72 count"},
{(const void*)w23437, "careerview.js:94 function"},
{(const void*)w23464, "careerview.js:130 done"},
{(const void*)w23566, "careerview.js:245 feel"},
{(const void*)w23641, "main.js:21 function"},
{(const void*)w23647, "main.js:40 function"},
{(const void*)w23674, "main.js:95 function"},
{(const void*)w23751, "main.js:280 function"},
{(const void*)w23838, "main.js:348 cycBox"},
{(const void*)w23897, "main.js:408 function"},
{(const void*)w23945, "main.js:438 function"},
{(const void*)w23980, "main.js:468 function"},
{(const void*)w24006, "main.js:477 function"},
{(const void*)w24082, "main.js:557 race"},
{(const void*)w24155, "main.js:625 function"},
{(const void*)endOf48, nullptr}};
extern const size_t PLACED48 = sizeof PLACES48 / sizeof(Place);
