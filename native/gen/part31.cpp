#include "game.hpp"
// function 9149
Value w17(const Call& c) { Globals& G = *now_; (void)c;   const Value sh4_8638 = c.fn->held_()[0]; const Value all6_8642 = c.fn->held_()[1]; const Value name_8637 = c.fn->held_()[2]; const Value kind3_8640 = c.fn->held_()[3];  Value l_8658 = c[0]; 
return Value((f15(l_8658, sh4_8638, all6_8642, name_8637, kind3_8640) || less(({ const Value t374[] = {l_8658}; call(G.round_276, undefined, t374, uint32_t(1)); }), Value(0.034), 0)));
}
// function 11388
Value w91(const Call& c) { (void)c;     Value q2_9275 = c[0]; Value e_9276 = c[1]; 
return add(q2_9275, Value(num(element(e_9276, 1.0))));
}
// rl 11400
Value f96(Value P15_9290, Value kind3_9291, Value x_9292, double y_9293, double r4_9294, Value rim4_9295, Value col_9296) { Globals& G = *now_; if (missing(rim4_9295)) rim4_9295 = TX(116); 
(void)({ const Value t994 = P15_9290; ({ const Value t995[] = {({ const Value t996[] = {x_9292, Value(y_9293), Value((r4_9294 + 1.4))}; call(G.ov3_446, undefined, t996, uint32_t(3)); }), rim4_9295}; invoke(t994, NM(129), SITE(464), t995, uint32_t(2)); }); });
(void)({ const Value t997 = P15_9290; ({ const Value t998[] = {({ const Value t999[] = {x_9292, Value(y_9293), Value((r4_9294 + 1.4))}; call(G.ov3_446, undefined, t999, uint32_t(3)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t997, NM(128), SITE(465), t998, uint32_t(4)); }); });
Value e_9297 = ({ const Value t1000[] = {x_9292, Value(y_9293), Value(r4_9294)}; call(G.ov3_446, undefined, t1000, uint32_t(3)); });
(void)({ const Value t1001 = P15_9290; ({ const Value t1002[] = {kind3_9291, e_9297, col_9296}; invoke(t1001, NM(133), SITE(466), t1002, uint32_t(3)); }); });
if (truthy(({ const Value t1003[] = {P15_9290}; call(G.dim_454, undefined, t1003, uint32_t(1)); }))) {
(void)({ const Value t1004 = P15_9290; ({ const Value t1005[] = {e_9297, Value((y_9293 - r4_9294)), Value((y_9293 + r4_9294)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1004, NM(135), SITE(467), t1005, uint32_t(4)); }); });
}
return undefined;
}
// P15 19921
Value f212(double e_10140, double g_10141, Value E2_10135, Value A4_10136, Value o_10123, Value M7_10127, Value m3_10134, Value R6_10133, Value J4_10121, double ca_10125, double sa_10126) { Globals& G = *now_; 
double v_10142 = ({ Value t2919 = element(E2_10135, e_10140); (num(t2919) * G.rad2_625); }); double h4_10143 = ({ Value t2920 = element(A4_10136, Jmod(g_10141, num(lengthOf(A4_10136, SITE(1375))))); (num(t2920) * G.rad2_625); }); Value n3_10144 = listed({Value((std::cos(v_10142) * std::cos(h4_10143))), Value(std::sin(v_10142)), Value((std::cos(v_10142) * std::sin(h4_10143)))}); Value w_10145 = ((((e_10140 / (num(lengthOf(E2_10135, SITE(1377))) - 1.0)) < 0.4) && less(element(n3_10144, 0.0), Value(0.0), 1)) ? ({ const Value t2921 = get(o_10123, NM(299), SITE(1376)); truthy(t2921) ? t2921 : Value(1.0); }) : Value(1.0));
return listed({f209(listed({({ Value t2923 = element(m3_10134, 0.0); add(t2923, Value((({ Value t2922 = element(n3_10144, 0.0); (num(t2922) * num(element(R6_10133, 0.0))); }) * num(w_10145)))); }), ({ Value t2925 = element(m3_10134, 1.0); add(t2925, Value(({ Value t2924 = element(n3_10144, 1.0); (num(t2924) * num(element(R6_10133, 1.0))); }))); }), ({ Value t2927 = element(m3_10134, 2.0); add(t2927, Value((({ Value t2926 = element(n3_10144, 2.0); (num(t2926) * num(element(R6_10133, 2.0))); }) * num(w_10145)))); })}), J4_10121, ca_10125, sa_10126), f210(({ const Value t2928[] = {listed({Value(({ Value t2929 = element(n3_10144, 0.0); (num(t2929) / num(element(R6_10133, 0.0))); })), Value(({ Value t2930 = element(n3_10144, 1.0); (num(t2930) / num(element(R6_10133, 1.0))); })), Value(({ Value t2931 = element(n3_10144, 2.0); (num(t2931) / num(element(R6_10133, 2.0))); }))})}; call(G.unit2_630, undefined, t2928, uint32_t(1)); }), ca_10125, sa_10126)});
}
// function 23896
Value w284(const Call& c) { (void)c;   const Value ax2_10666 = c.fn->held_()[0];  Value q2_10676 = c[0]; 
return ({ Obj* t3946 = object(2); copyInto(t3946, q2_10676); t3946->put(NM(124), f283(get(q2_10676, NM(314), SITE(2039)), ax2_10666)); Value{t3946}; });
}
// function 23916
Value w291(const Call& c) { (void)c;     Value t_10696 = c[0]; 
return ({ const Value t3976 = t_10696; ({ const Value t3977[] = {TX(243)}; invoke(t3976, NM(20), SITE(2064), t3977, uint32_t(1)); }); });
}
// wear3 37706
Value f377(Value o_11245, Value name_11246, Value r4_11247, Value who3_11248, Value bright3_11249) { Globals& G = *now_; 
Value W9_11250 = element(G.WEAR_1010, name_11246);
if (!truthy(W9_11250)) {
return o_11245;
}
const Value t5816 = who3_11248; needObject(t5816); Value she_11251 = get(t5816, NM(454), SITE(3497)); Value kid3_11252 = get(t5816, NM(455), SITE(3498)); Value old3_11253 = get(t5816, NM(456), SITE(3499)); Value hot3_11254 = get(t5816, NM(457), SITE(3500)); Value cold3_11255 = get(t5816, NM(458), SITE(3501)); bool man4_11257 = (!truthy(she_11251) && !truthy(kid3_11252));
if (truthy(get(W9_11250, NM(284), SITE(3502)))) {
(void)({ const Value t5817 = f378(get(W9_11250, NM(284), SITE(3503)), 41.0, r4_11247); set(o_11245, NM(284), t5817, SITE(3504)); t5817; });
}
if (truthy(({ const Value t5818 = get(W9_11250, NM(459), SITE(3505)); !truthy(t5818) ? t5818 : Value(!truthy(kid3_11252)); }))) {
(void)({ const Value t5819 = f378(get(W9_11250, NM(459), SITE(3506)), 42.0, r4_11247); set(o_11245, NM(460), t5819, SITE(3507)); t5819; });
}
if (truthy(hot3_11254)) {
(void)({ const double t5824 = ((!truthy(old3_11253) && ({ Value t5823 = ({ const Value t5820[] = {Value(43.0)}; call(r4_11247, undefined, t5820, uint32_t(1)); }); less(t5823, (truthy(kid3_11252) ? ({ const Value t5821 = get(W9_11250, NM(461), SITE(3508)); !t5821.none() ? t5821 : Value(0.45); }) : ({ const Value t5822 = get(W9_11250, NM(462), SITE(3509)); !t5822.none() ? t5822 : Value(0.45); })), 0); })) ? 1.0 : 0.0); set(o_11245, NM(462), Value(t5824), SITE(3510)); t5824; });
}
if (truthy(({ const Value t5827 = ({ const Value t5825 = she_11251; !truthy(t5825) ? t5825 : Value(!truthy(kid3_11252)); }); !truthy(t5827) ? t5827 : Value(({ Value t5826 = get(W9_11250, NM(151), SITE(3511)); !equal(t5826, ({ 0.0; undefined; })); })); }))) {
{
Value was_11261 = get(o_11245, NM(151), SITE(3512));
(void)({ const Value t5835 = (({ Value t5834 = ({ const Value t5833[] = {Value(44.0)}; call(r4_11247, undefined, t5833, uint32_t(1)); }); less(t5834, get(W9_11250, NM(151), SITE(3516)), 0); }) ? (truthy(get(W9_11250, NM(282), SITE(3515))) ? ({ Value t5830 = element(get(W9_11250, NM(282), SITE(3513)), 0.0); add(t5830, Value(({ Value t5829 = element(get(W9_11250, NM(282), SITE(3514)), 1.0); (num(t5829) * num(({ const Value t5828[] = {Value(45.0)}; call(r4_11247, undefined, t5828, uint32_t(1)); }))); }))); }) : ({ const Value t5832 = was_11261; truthy(t5832) ? t5832 : Value((0.6 + (0.35 * num(({ const Value t5831[] = {Value(45.0)}; call(r4_11247, undefined, t5831, uint32_t(1)); }))))); })) : Value(0.0)); set(o_11245, NM(151), t5835, SITE(3517)); t5835; });
if (truthy(get(o_11245, NM(151), SITE(3518)))) {
{
(void)({ const double t5836 = 0.0; set(o_11245, NM(462), Value(t5836), SITE(3519)); t5836; });
if (truthy(({ const bool t5837 = !truthy(was_11261); t5837 ? Value(t5837) : get(W9_11250, NM(282), SITE(3520)); }))) {
(void)({ const Value t5839 = f378(({ const Value t5838 = get(W9_11250, NM(463), SITE(3521)); truthy(t5838) ? t5838 : bright3_11249; }), 46.0, r4_11247); set(o_11245, NM(258), t5839, SITE(3522)); t5839; });
}
}
}
}
}
if (truthy(({ const Value t5843 = ({ const bool t5840 = man4_11257; !t5840 ? Value(t5840) : get(W9_11250, NM(464), SITE(3523)); }); !truthy(t5843) ? t5843 : Value(({ Value t5842 = ({ const Value t5841[] = {Value(47.0)}; call(r4_11247, undefined, t5841, uint32_t(1)); }); less(t5842, get(W9_11250, NM(464), SITE(3524)), 0); })); }))) {
{
(void)({ const Value t5845 = ({ const Value t5844 = f378(get(W9_11250, NM(465), SITE(3525)), 48.0, r4_11247); set(o_11245, NM(258), t5844, SITE(3526)); t5844; }); set(o_11245, NM(460), t5845, SITE(3527)); t5845; });
(void)({ const double t5846 = 0.97; set(o_11245, NM(151), Value(t5846), SITE(3528)); t5846; });
(void)({ const double t5847 = 0.0; set(o_11245, NM(462), Value(t5847), SITE(3529)); t5847; });
(void)({ const double t5848 = 0.0; set(o_11245, NM(466), Value(t5848), SITE(3530)); t5848; });
}
} else {
if (truthy(({ const Value t5852 = ({ const bool t5849 = man4_11257; !t5849 ? Value(t5849) : get(W9_11250, NM(467), SITE(3531)); }); !truthy(t5852) ? t5852 : Value(({ Value t5851 = ({ const Value t5850[] = {Value(47.0)}; call(r4_11247, undefined, t5850, uint32_t(1)); }); less(t5851, get(W9_11250, NM(467), SITE(3532)), 0); })); }))) {
{
(void)({ const Value t5853 = f378(get(W9_11250, NM(463), SITE(3533)), 48.0, r4_11247); set(o_11245, NM(258), t5853, SITE(3534)); t5853; });
(void)({ const double t5854 = 0.94; set(o_11245, NM(151), Value(t5854), SITE(3535)); t5854; });
(void)({ const double t5855 = 0.0; set(o_11245, NM(462), Value(t5855), SITE(3536)); t5855; });
}
}
}
if (truthy(cold3_11255)) {
return o_11245;
}
Value field5_11258 = ({ const bool t5857 = !truthy(kid3_11252); !t5857 ? Value(t5857) : ({ const Value t5856 = she_11251; truthy(t5856) ? t5856 : old3_11253; }); });
if (({ Value t5858 = get(W9_11250, NM(468), SITE(3537)); !equal(t5858, ({ 0.0; undefined; })); })) {
{
if (equal(get(o_11245, NM(297), SITE(3538)), Value(5.0))) {
(void)({ const double t5859 = 0.0; set(o_11245, NM(297), Value(t5859), SITE(3539)); t5859; });
}
if ((man4_11257 && ({ Value t5861 = ({ const Value t5860[] = {Value(49.0)}; call(r4_11247, undefined, t5860, uint32_t(1)); }); less(t5861, get(W9_11250, NM(468), SITE(3540)), 0); }))) {
{
(void)({ const double t5862 = 5.0; set(o_11245, NM(297), Value(t5862), SITE(3541)); t5862; });
(void)({ const Value t5863 = f378(listed({TX(486), TX(487), TX(488), TX(489)}), 50.0, r4_11247); set(o_11245, NM(469), t5863, SITE(3542)); t5863; });
}
}
return o_11245;
}
}
if (truthy(({ const Value t5868 = ({ const Value t5865 = ({ const Value t5864 = she_11251; !truthy(t5864) ? t5864 : Value(!truthy(kid3_11252)); }); !truthy(t5865) ? t5865 : get(W9_11250, NM(470), SITE(3543)); }); !truthy(t5868) ? t5868 : Value(({ Value t5867 = ({ const Value t5866[] = {Value(51.0)}; call(r4_11247, undefined, t5866, uint32_t(1)); }); less(t5867, get(W9_11250, NM(470), SITE(3544)), 0); })); }))) {
{
(void)({ const double t5869 = 8.0; set(o_11245, NM(297), Value(t5869), SITE(3545)); t5869; });
(void)({ const Value t5870 = f378(bright3_11249, 52.0, r4_11247); set(o_11245, NM(469), t5870, SITE(3546)); t5870; });
return o_11245;
}
}
if (truthy(({ const Value t5874 = ({ const Value t5871 = field5_11258; !truthy(t5871) ? t5871 : get(W9_11250, NM(471), SITE(3547)); }); !truthy(t5874) ? t5874 : Value(({ Value t5873 = ({ const Value t5872[] = {Value(53.0)}; call(r4_11247, undefined, t5872, uint32_t(1)); }); less(t5873, get(W9_11250, NM(471), SITE(3548)), 0); })); }))) {
{
(void)({ const double t5875 = 6.0; set(o_11245, NM(297), Value(t5875), SITE(3549)); t5875; });
(void)({ const Value t5876 = G.PALM_1008; set(o_11245, NM(469), t5876, SITE(3550)); t5876; });
return o_11245;
}
}
if (({ Value t5877 = get(W9_11250, NM(472), SITE(3551)); !equal(t5877, ({ 0.0; undefined; })); })) {
{
(void)({ const double t5883 = (({ Value t5882 = ({ const Value t5881[] = {Value(54.0)}; call(r4_11247, undefined, t5881, uint32_t(1)); }); less(t5882, get(W9_11250, NM(472), SITE(3553)), 0); }) ? (({ Value t5880 = ({ const Value t5878[] = {Value(55.0)}; call(r4_11247, undefined, t5878, uint32_t(1)); }); less(t5880, ({ const Value t5879 = get(W9_11250, NM(440), SITE(3552)); !t5879.none() ? t5879 : Value(0.7); }), 0); }) ? 1.0 : 2.0) : 0.0); set(o_11245, NM(297), Value(t5883), SITE(3554)); t5883; });
if (truthy(get(o_11245, NM(297), SITE(3555)))) {
(void)({ const Value t5884 = f378(bright3_11249, 56.0, r4_11247); set(o_11245, NM(469), t5884, SITE(3556)); t5884; });
}
}
} else {
if ((equal(get(o_11245, NM(297), SITE(3557)), Value(6.0)) || equal(get(o_11245, NM(297), SITE(3558)), Value(8.0)))) {
{
(void)({ const double t5885 = 1.0; set(o_11245, NM(297), Value(t5885), SITE(3559)); t5885; });
(void)({ const Value t5886 = f378(bright3_11249, 56.0, r4_11247); set(o_11245, NM(469), t5886, SITE(3560)); t5886; });
}
}
}
return o_11245;
}
// function 37954
Value w393(const Call& c) { (void)c;   const Value K2_11377 = c.fn->held_()[0]; const Value w_11380 = c.fn->held_()[1]; const Value q2_11382 = c.fn->held_()[2];  Value p_11383 = c[0]; 
return listed({get(p_11383, NM(493), SITE(3701)), Value(function(w394, "", 0, {K2_11377, p_11383, w_11380, q2_11382}, 2))});
}
// disc2 38024
Value f405(Value x_11447, Value y_11448, double rx_11449, double ry_11450, Value col_11451, Value L5_11430) { 
return ({ const Value t6162 = L5_11430; ({ const Value t6163[] = {listed({Value(1.0), listed({x_11447, y_11448, Value(rx_11449), Value(ry_11450)}), Value(0.0), col_11451})}; invoke(t6162, NM(2), SITE(3824), t6163, uint32_t(1)); }); });
}
// panes 39722
Value w495(const Call& c) { Globals& G = *now_; (void)c;   const double m3_11889 = num(c.fn->held_()[0]); const Value X_11895 = c.fn->held_()[1]; const Value dir_11890 = c.fn->held_()[2]; const Value Y_11896 = c.fn->held_()[3]; const Value c2_11884 = c.fn->held_()[4]; const Value css12_11885 = c.fn->held_()[5]; const Value mixc18_11886 = c.fn->held_()[6]; const Value L5_11887 = c.fn->held_()[7]; const Value col_11900 = c.fn->held_()[8]; const Value x_11891 = c.fn->held_()[9]; Box* ox_11901 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const double y_11892 = num(c.fn->held_()[11]); const Value mat5_11894 = c.fn->held_()[12];  Value a2_11979 = c[0]; Value b_11980 = c[1]; Value nx_11981 = c[2]; Value ny_11982 = c[3]; Value dx_11983 = c[4]; Value dy_11984 = c[5]; Value w_11985 = c[6]; Value h4_11986 = c[7]; Value t6836 = c[8]; if (t6836.undef()) t6836 = Value(1.0); Value seed2_11987 = t6836; Value t6837 = c[9]; if (t6837.undef()) t6837 = Value(object()); Value q2_11988 = t6837; 
if (((m3_11889 * num(w_11985)) < 0.34)) {
return undefined;
}
bool big4_11989 = ((num(nx_11981) * num(ny_11982)) > 14.0); double G22_11990 = (big4_11989 ? 7.0 : (num(nx_11981) * num(ny_11982))); double W9_11991 = Jmax(0.9, (num(w_11985) * m3_11889)); double H7_11992 = Jmax(0.9, (num(h4_11986) * m3_11889)); Value at19_11993 = Value(array());
{ double e_11994 = 0.0;
for (; ({ double t6839 = e_11994; (t6839 < (num(nx_11981) * num(ny_11982))); }); (e_11994 = (e_11994 + 1.0))) {
if ((!truthy(get(q2_11988, NM(87), SITE(4264))) || ({ Value t6841 = ({ const Value t6840[] = {seed2_11987, Value(500.0), Value(e_11994)}; call(G.hash_268, undefined, t6840, uint32_t(3)); }); less(t6841, get(q2_11988, NM(87), SITE(4265)), 0); }))) {
(void)({ const Value t6842 = at19_11993; ({ const Value t6843[] = {listed({f478(({ Value t6844 = add(a2_11979, Value((Jmod(e_11994, num(nx_11981)) * num(dx_11983)))); add(t6844, (less(dir_11890, Value(0.0), 0) ? w_11985 : Value(0.0))); }), x_11891, ox_11901, m3_11889, dir_11890), Value(f479(add(add(b_11980, Value((double(i32((e_11994 / num(nx_11981))) | i32(0.0)) * num(dy_11984)))), h4_11986), y_11892, m3_11889)), Value((big4_11989 ? double(i32((num(({ const Value t6845[] = {seed2_11987, Value(501.0), Value(e_11994)}; call(G.hash_268, undefined, t6845, uint32_t(3)); })) * G22_11990)) | i32(0.0)) : e_11994))})}; invoke(t6842, NM(2), SITE(4266), t6843, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(at19_11993, SITE(4267)))) {
return undefined;
}
(void)({ const Value t6846 = c2_11884; invoke(t6846, NM(119), SITE(4268), nullptr, uint32_t(0)); });
for (Walk t6847(at19_11993); t6847.next();) { const Value t6848 = listOf(t6847.now()); Value u_11995 = element(t6848, 0.0); Value v_11996 = element(t6848, 1.0);
(void)({ const Value t6849 = c2_11884; ({ const Value t6850[] = {u_11995, v_11996, Value(W9_11991), Value(H7_11992)}; invoke(t6849, NM(120), SITE(4269), t6850, uint32_t(4)); }); });
}
(void)({ const Value t6856 = ({ const Value t6851[] = {({ const Value t6852[] = {({ const Value t6853 = L5_11887; ({ const Value t6854[] = {({ const Value t6855 = get(q2_11988, NM(228), SITE(4270)); truthy(t6855) ? t6855 : listed({Value(66.0), Value(80.0), Value(90.0)}); })}; invoke(t6853, NM(193), SITE(4271), t6854, uint32_t(1)); }); }), get(L5_11887, NM(104), SITE(4272)), Value(0.3)}; call(mixc18_11886, undefined, t6852, uint32_t(3)); })}; call(css12_11885, undefined, t6851, uint32_t(1)); }); set(c2_11884, NM(27), t6856, SITE(4273)); t6856; });
(void)({ const Value t6857 = c2_11884; invoke(t6857, NM(204), SITE(4274), nullptr, uint32_t(0)); });
if (truthy(({ const Value t6858 = get(q2_11988, NM(386), SITE(4275)); !truthy(t6858) ? t6858 : Value(((m3_11889 * num(w_11985)) > 5.0)); }))) {
{
(void)({ const Value t6859 = f480(get(q2_11988, NM(386), SITE(4276)), mat5_11894); set(c2_11884, NM(289), t6859, SITE(4277)); t6859; });
(void)({ const double t6860 = Jmax(0.7, (0.09 * m3_11889)); set(c2_11884, NM(290), Value(t6860), SITE(4278)); t6860; });
(void)({ const Value t6861 = c2_11884; invoke(t6861, NM(291), SITE(4279), nullptr, uint32_t(0)); });
}
}
if (less(get(L5_11887, NM(65), SITE(4280)), Value(0.01), 0)) {
return undefined;
}
{ double g_11997 = 0.0;
for (; (g_11997 < G22_11990); (g_11997 = (g_11997 + 1.0))) {
{
Value on14_11998 = (truthy(get(q2_11988, NM(292), SITE(4283))) ? ({ const Value t6863 = L5_11887; ({ const Value t6864[] = {({ const Value t6865[] = {seed2_11987, Value(502.0)}; call(G.hash_268, undefined, t6865, uint32_t(2)); }), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t6863, NM(220), SITE(4281), t6864, uint32_t(4)); }); }) : ({ const Value t6866 = L5_11887; ({ const Value t6867[] = {({ const Value t6868[] = {seed2_11987, Value(503.0), Value(g_11997)}; call(G.hash_268, undefined, t6868, uint32_t(3)); }), ({ const Value t6869[] = {seed2_11987, Value(504.0), Value(g_11997)}; call(G.hash_268, undefined, t6869, uint32_t(3)); })}; invoke(t6866, NM(154), SITE(4282), t6867, uint32_t(2)); }); }));
if (less(on14_11998, Value(0.02), 0)) {
continue;
}
(void)({ const Value t6870 = c2_11884; invoke(t6870, NM(119), SITE(4284), nullptr, uint32_t(0)); });
for (Walk t6871(at19_11993); t6871.next();) { const Value t6872 = listOf(t6871.now()); Value u_11999 = element(t6872, 0.0); Value v_12000 = element(t6872, 1.0); Value e_12001 = element(t6872, 2.0);
if (equal(e_12001, Value(g_11997))) {
(void)({ const Value t6873 = c2_11884; ({ const Value t6874[] = {u_11999, v_12000, Value(W9_11991), Value(H7_11992)}; invoke(t6873, NM(120), SITE(4285), t6874, uint32_t(4)); }); });
}
}
(void)({ const Value t6878 = ({ const Value t6875[] = {({ const Value t6876 = get(q2_11988, NM(189), SITE(4286)); truthy(t6876) ? t6876 : G.WARM4_1157; }), Value((num(({ const Value t6877 = get(q2_11988, NM(265), SITE(4287)); truthy(t6877) ? t6877 : Value(0.9); })) * num(on14_11998)))}; call(css12_11885, undefined, t6875, uint32_t(2)); }); set(c2_11884, NM(27), t6878, SITE(4288)); t6878; });
(void)({ const Value t6879 = c2_11884; invoke(t6879, NM(204), SITE(4289), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// X 42683
Value f585(Value a2_12836, Value x_12801, Value m3_12803) { 
return add(x_12801, Value((num(a2_12836) * num(m3_12803))));
}
// function 46318
Value w623(const Call& c) { (void)c;     Value R6_13177 = c[0]; 
return Value((truthy(get(R6_13177, NM(648), SITE(5858))) ? 1.0 : 0.0));
}
// skyline 55584
Value f905(Value K2_14855, double n3_14856, Value z_14857, double dx_14858, double i0_14859, double N8_14860, Value Y_14861) { Globals& G = *now_; 
Value M7_14862 = get(get(get(K2_14855, NM(500), SITE(8247)), NM(104), SITE(8248)), NM(854), SITE(8249)); Value R6_14863 = element(get(M7_14862, NM(855), SITE(8250)), z_14857); Value key7_14864 = get(K2_14855, NM(104), SITE(8251));
Value m3_14865 = ({ const Value t12678 = G.store2_1774; ({ const Value t12679[] = {key7_14864}; invoke(t12678, NM(75), SITE(8252), t12679, uint32_t(1)); }); });
if (!truthy(m3_14865)) {
(void)({ const Value t12680 = G.store2_1774; ({ const Value t12681[] = {key7_14864, (m3_14865 = Value(object()))}; invoke(t12680, NM(76), SITE(8253), t12681, uint32_t(2)); }); });
}
Value r4_14866 = element(m3_14865, z_14857);
if ((!truthy(r4_14866) || !equal(get(r4_14866, NM(557), SITE(8254)), Value(dx_14858)))) {
(void)(r4_14866 = ({ Value t12687 = m3_14865; ({ const Value t12686 = ({ const Value t12682[] = {get(get(K2_14855, NM(500), SITE(8255)), NM(492), SITE(8256)), Value(n3_14856), ({ Obj* t12683 = object(2); t12683->put(NM(191), Value((({ Value t12685 = get(R6_14863, NM(433), SITE(8257)); (num(t12685) - (({ Value t12684 = get(R6_14863, NM(227), SITE(8258)); (num(t12684) - num(get(R6_14863, NM(433), SITE(8259)))); }) * 1.1)); }) - 500.0))); copyInto(t12683, R6_14863); Value{t12683}; }), Value(dx_14858)}; construct(G.Row_1775, t12682, uint32_t(4)); }); put(t12687, z_14857, t12686); t12686; }); }));
}
double g_14867 = ({ double t12689 = ({ Value t12688 = get(R6_14863, NM(127), SITE(8260)); (num(t12688) * num(get(K2_14855, NM(116), SITE(8261)))); }); (t12689 / num(add(z_14857, get(K2_14855, NM(587), SITE(8262))))); }); Value yh_14868 = get(K2_14855, NM(856), SITE(8263));
{ double i_14869 = 0.0;
for (; (i_14869 < N8_14860); (i_14869 = (i_14869 + 1.0))) {
(void)({ double t12695 = i_14869; ({ const double t12694 = (num(yh_14868) - (({ Value t12693 = ({ const Value t12691 = r4_14866; ({ const Value t12692[] = {Value((i0_14859 + i_14869))}; invoke(t12691, NM(81), SITE(8264), t12692, uint32_t(1)); }); }); (num(t12693) - num(get(K2_14855, NM(857), SITE(8265)))); }) * g_14867)); put(Y_14861, Value(t12695), Value(t12694)); t12694; }); });
} }
return r4_14866;
}
// tray 57553
Value w1029(const Call& c) { (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value area6_15332 = c.fn->held_()[3];   
(void)({ double t14138 = (num(x_15337) - 0.1); Value t14139 = add(y_15338, Value(0.03)); f963(Value(t14138), t14139, 0.4, 0.03, ({ const Value t14137[] = {TX(520)}; call(tint4_15329, undefined, t14137, uint32_t(1)); }), undefined, area6_15332); });
for (Walk t14140(listed({Value((-0.04)), Value(0.08), Value(0.2)})); t14140.next();) { Value a2_15386 = t14140.now();
(void)({ Value t14142 = add(x_15337, a2_15386); Value t14143 = add(y_15338, Value(0.06)); f963(t14142, t14143, 0.06, 0.1, ({ const Value t14141[] = {TX(861)}; call(tint4_15329, undefined, t14141, uint32_t(1)); }), Value(false), area6_15332); });
}
return undefined;
}
// function 59611
Value w1114(const Call& c) { Globals& G = *now_; (void)c;   const Value base11_15965 = c.fn->held_()[0];  Value h4_15974 = c[0]; 
return ({ const Value t16651[] = {base11_15965, h4_15974, Value(0.75)}; call(G.blend3_1878, undefined, t16651, uint32_t(3)); });
}
// go4 59722
Value f1122(double off3_16041, double S44_16042, double up6_16043, Value going2_16012, Value f3_16029, double ph_16011) { Globals& G = *now_; 
if (!truthy(going2_16012)) {
return listed({Value((truthy(f3_16029) ? 0.05 : (-0.02))), Value(0.0)});
}
double p_16044 = Jmod((ph_16011 + off3_16041), 1.0); double d_16045 = 0.62;
if ((p_16044 < d_16045)) {
return listed({Value((S44_16042 * (1.0 - ((2.0 * p_16044) / d_16045)))), Value(0.0)});
}
double u_16046 = ((p_16044 - d_16045) / (1.0 - d_16045)); double v_16047 = ((u_16046 * u_16046) * (3.0 - (2.0 * u_16046)));
return listed({Value((S44_16042 * ((-1.0) + (2.0 * v_16047)))), Value((up6_16043 * Jpow(num(({ const Value t16917[] = {Value((u_16046 * num(G.PI5_1921)))}; call(G.sin5_1916, undefined, t16917, uint32_t(1)); })), 1.2)))});
}
// function 61680
Value w1186(const Call& c) { (void)c;   const Value a2_16549 = c.fn->held_()[0]; const Value H7_16548 = c.fn->held_()[1];  Value __16575 = c[0]; Value e_16576 = c[1]; 
return listed({listed({add(a2_16549, Value((num(add(e_16576, Value(1.0))) * 1.4))), Value(0.0)}), listed({add(a2_16549, Value((num(add(e_16576, Value(1.0))) * 1.4))), H7_16548})});
}
// oldPump 62416
Value w1219(const Call& c) { (void)c;     Value K2_16774 = c[0]; Value B14_16775 = c[1]; Value T6_16776 = c[2]; Value x_16777 = c[3]; const Value t18965 = listOf(c[4]); Value body3_16778 = element(t18965, 0.0); Value stripe_16779 = element(t18965, 1.0); Value n3_16780 = c[5]; 
Value P15_16781 = get(T6_16776, NM(876), SITE(12025));
(void)({ const Value t18966 = B14_16775; ({ const Value t18967[] = {listed({listed({Value((num(x_16777) - 0.36)), Value(0.14)}), listed({Value((num(x_16777) - 0.36)), Value(1.45)}), listed({Value((num(x_16777) - 0.22)), Value(1.66)}), listed({add(x_16777, Value(0.22)), Value(1.66)}), listed({add(x_16777, Value(0.36)), Value(1.45)}), listed({add(x_16777, Value(0.36)), Value(0.14)})}), ({ const Value t18968[] = {body3_16778}; call(P15_16781, undefined, t18968, uint32_t(1)); })}; invoke(t18966, NM(581), SITE(12026), t18967, uint32_t(2)); }); });
(void)({ const Value t18969 = B14_16775; ({ const Value t18970[] = {Value((num(x_16777) - 0.36)), Value(0.5), Value(0.72), Value(0.3), ({ const Value t18971[] = {stripe_16779}; call(P15_16781, undefined, t18971, uint32_t(1)); }), Value(false)}; invoke(t18969, NM(120), SITE(12027), t18970, uint32_t(6)); }); });
(void)({ const Value t18972 = B14_16775; ({ const Value t18973[] = {x_16777, Value(1.28), Value(0.2), ({ const Value t18974[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; call(P15_16781, undefined, t18974, uint32_t(1)); })}; invoke(t18972, NM(349), SITE(12028), t18973, uint32_t(4)); }); });
(void)({ const Value t18975 = B14_16775; ({ const Value t18976[] = {listed({listed({listed({x_16777, Value(1.28)}), listed({add(x_16777, Value((0.1 * std::cos(((num(n3_16780) * 2.0) + 1.0))))), Value((1.28 + 0.13))})})}), Value(1.0), Value(1.0), listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t18975, NM(210), SITE(12029), t18976, uint32_t(4)); }); });
(void)({ const Value t18977 = B14_16775; ({ const Value t18978[] = {x_16777, Value(1.86), Value(0.22), ({ const Value t18979 = K2_16774; ({ const Value t18980[] = {({ const Value t18981 = K2_16774; ({ const Value t18982[] = {({ const Value t18983[] = {listed({Value(244.0), Value(236.0), Value(212.0)})}; call(P15_16781, undefined, t18983, uint32_t(1)); }), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.9 * num(get(get(K2_16774, NM(207), SITE(12030)), NM(65), SITE(12031)))))}; invoke(t18981, NM(556), SITE(12032), t18982, uint32_t(3)); }); })}; invoke(t18979, NM(555), SITE(12033), t18980, uint32_t(1)); }); })}; invoke(t18977, NM(349), SITE(12034), t18978, uint32_t(4)); }); });
return undefined;
}
// function 64645
static Sleeper g1470(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17631 = c[0]; 
Value a2_17632 = ({ const Value t22100 = S44_17631; ({ const Value t22101[] = {TX(1118), ({ const Value t22102 = S44_17631; ({ const Value t22103[] = {TX(13), TX(9)}; invoke(t22102, NM(1128), SITE(14043), t22103, uint32_t(2)); }); })}; invoke(t22100, NM(1129), SITE(14044), t22101, uint32_t(2)); }); });
(void)({ const Value t22104 = TX(1495); set(a2_17632, NM(84), t22104, SITE(14045)); t22104; });
(void)({ const Value t22106 = ({ const Value t22105 = TX(1375); set(a2_17632, NM(361), t22105, SITE(14046)); t22105; }); set(a2_17632, NM(723), t22106, SITE(14047)); t22106; });
(void)(co_await Each{({ const Value t22107 = a2_17632; ({ const Value t22108[] = {get(S44_17631, NM(7), SITE(14048)), get(S44_17631, NM(493), SITE(14049)), made(SHAPE(275), {Value(true), Value(0.8)})}; invoke(t22107, NM(1127), SITE(14050), t22108, uint32_t(3)); }); })});
Value b_17633 = ({ const Value t22109 = S44_17631; ({ const Value t22110[] = {TX(1131)}; invoke(t22109, NM(1129), SITE(14051), t22110, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22111 = b_17633; ({ const Value t22112[] = {add(get(S44_17631, NM(7), SITE(14052)), Value(1.0)), get(S44_17631, NM(493), SITE(14053))}; invoke(t22111, NM(1127), SITE(14054), t22112, uint32_t(2)); }); })});
(void)({ const double t22113 = 1.0; set(a2_17632, NM(370), Value(t22113), SITE(14055)); t22113; });
(void)({ const double t22114 = (-1.0); set(b_17633, NM(370), Value(t22114), SITE(14056)); t22114; });
(void)(co_await Each{({ const Value t22115 = b_17633; ({ const Value t22116[] = {TX(925), Value(2.0)}; invoke(t22115, NM(1131), SITE(14057), t22116, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22117 = b_17633; ({ const Value t22118[] = {TX(1442), Value(3.0)}; invoke(t22117, NM(1131), SITE(14058), t22118, uint32_t(2)); }); })});
(void)({ const Value t22119 = S44_17631; ({ const Value t22120[] = {TX(1405), Value((-24.0)), b_17633}; invoke(t22119, NM(1113), SITE(14059), t22120, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22121 = b_17633; ({ const Value t22122[] = {TX(1375), Value(1.5), made(SHAPE(181), {TX(1496)})}; invoke(t22121, NM(1131), SITE(14060), t22122, uint32_t(3)); }); })});
Value hi_17634 = (equal(get(get(S44_17631, NM(1083), SITE(14061)), NM(200), SITE(14062)), TX(1273)) ? TX(1261) : TX(1480));
(void)(co_await Each{({ const Value t22123 = S44_17631; ({ const Value t22124[] = {({ const Value t22125 = a2_17632; ({ const Value t22126[] = {hi_17634, Value(2.0), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t22125, NM(1131), SITE(14063), t22126, uint32_t(3)); }); }), ({ const Value t22127 = b_17633; ({ const Value t22128[] = {hi_17634, Value(2.0)}; invoke(t22127, NM(1131), SITE(14064), t22128, uint32_t(2)); }); })}; invoke(t22123, NM(292), SITE(14065), t22124, uint32_t(2)); }); })});
(void)({ const Value t22129 = S44_17631; ({ const Value t22130[] = {({ const Value t22131 = b_17633; invoke(t22131, NM(143), SITE(14066), nullptr, uint32_t(0)); })}; invoke(t22129, NM(453), SITE(14067), t22130, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22132 = a2_17632; ({ const Value t22133[] = {Value(0.0), made(SHAPE(275), {Value(true), Value(0.8)})}; invoke(t22132, NM(143), SITE(14068), t22133, uint32_t(2)); }); })});
co_return undefined;
}
Value w1470(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1470(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65043
Value w1531(const Call& c) { (void)c;     Value a2_17768 = c[0]; 
return Value(({ const Value t23040 = a2_17768; const Value t23042 = get(t23040, NM(7), SITE(14633)); const double t23043 = (num(t23042) - 1.6); set(t23040, NM(7), Value(t23043), SITE(14634)); t23043; }));
}
// function 65474
Value w1593(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_17885 = c.fn->held_()[0]; const Value n3_17889 = c.fn->held_()[1];  Value a2_17909 = c[0]; Value i_17910 = c[1]; 
(void)({ const bool t24089 = false; set(a2_17909, NM(1158), Value(t24089), SITE(15360)); t24089; });
(void)({ const double t24090 = (num(D11_17885) - (num(i_17910) * 0.6)); set(a2_17909, NM(7), Value(t24090), SITE(15361)); t24090; });
(void)({ const Value t24091 = get(G.Z_2151, NM(496), SITE(15362)); set(a2_17909, NM(493), t24091, SITE(15363)); t24091; });
(void)({ const Value t24093 = (truthy(({ const Value t24092 = i_17910; truthy(t24092) ? t24092 : Value(equal(n3_17889, Value(1.0))); })) ? TX(1595) : TX(1591)); set(a2_17909, NM(84), t24093, SITE(15364)); t24093; });
(void)({ const double t24094 = (-1.0); set(a2_17909, NM(370), Value(t24094), SITE(15365)); t24094; });
return undefined;
}
// function 68828
Value w1826(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18599 = c.fn->held_()[0];  Value a2_18602 = c[0]; Value i_18603 = c[1]; 
return ({ const Value t28764 = a2_18602; ({ const Value t28765[] = {Value(({ Value t28766 = get(S44_18599, NM(7), SITE(18436)); (num(t28766) - (truthy(i_18603) ? ((-0.4) - (num(i_18603) * 0.8)) : 1.6)); })), get(S44_18599, NM(493), SITE(18437)), G.slow3_2163}; invoke(t28764, NM(1127), SITE(18438), t28765, uint32_t(3)); }); });
}
// function 68830
Value w1827(const Call& c) { (void)c;     Value a2_18604 = c[0]; 
return Value(({ const double t28767 = (-1.0); set(a2_18604, NM(370), Value(t28767), SITE(18439)); t28767; }));
}
// function 69074
Value w1873(const Call& c) { (void)c;     Value a2_18703 = c[0]; 
return ({ const Value t29363 = a2_18703; ({ const Value t29364[] = {Value(1.0)}; invoke(t29363, NM(143), SITE(18840), t29364, uint32_t(1)); }); });
}
// function 78461
Value w2050(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20447 = c[0]; 
return ({ const Value t32992[] = {p2_20447, Value(0.3)}; call(G.leaf_2480, undefined, t32992, uint32_t(2)); });
}
// function 79062
Value w2085(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20562 = c.fn->held_()[0]; const Value m3_20552 = c.fn->held_()[1]; const Value lit8_20679 = c.fn->held_()[2]; const Value dip2_20564 = c.fn->held_()[3]; const Value c2_20541 = c.fn->held_()[4]; const Value PX_20545 = c.fn->held_()[5]; const Value z_20551 = c.fn->held_()[6]; const Value PY_20546 = c.fn->held_()[7]; const Value world_20547 = c.fn->held_()[8];  Value X_20680 = c[0]; Value t_20681 = c[1]; Value i_20682 = c[2]; 
Value u_20683 = ({ const Value t33561[] = {sd_20562, Value(1022.0), i_20682}; call(G.hash_268, undefined, t33561, uint32_t(3)); }); Value g_20684 = ({ const Value t33562[] = {sd_20562, Value(1023.0), i_20682}; call(G.hash_268, undefined, t33562, uint32_t(3)); }); double l_20685 = (0.7 + (1.9 * num(g_20684))); const Value t33563 = listOf(f2083(X_20680, Value((num(t_20681) * (0.25 + (0.65 * num(u_20683))))), PX_20545, z_20551, m3_20552, PY_20546, world_20547)); Value x_20686 = element(t33563, 0.0); Value y_20687 = element(t33563, 1.0); double wd_20688 = ({ double t33564 = ((0.05 + (0.16 * num(u_20683))) * num(m3_20552)); (t33564 * (truthy(lit8_20679) ? (-0.8) : 1.0)); }); double lean6_20689 = ((({ double t33565 = (-num(dip2_20564)); (t33565 + ((num(g_20684) - 0.5) * 0.35)); }) * l_20685) * num(m3_20552));
(void)({ const Value t33566 = c2_20541; ({ const Value t33567[] = {x_20686, y_20687}; invoke(t33566, NM(326), SITE(21559), t33567, uint32_t(2)); }); });
(void)({ const Value t33568 = c2_20541; ({ const Value t33569[] = {add(add(x_20686, Value(wd_20688)), Value((lean6_20689 * 0.4))), add(y_20687, Value(((l_20685 * 0.42) * num(m3_20552))))}; invoke(t33568, NM(276), SITE(21560), t33569, uint32_t(2)); }); });
(void)({ const Value t33570 = c2_20541; ({ const Value t33571[] = {add(x_20686, Value(lean6_20689)), add(y_20687, Value((l_20685 * num(m3_20552))))}; invoke(t33570, NM(276), SITE(21561), t33571, uint32_t(2)); }); });
(void)({ const Value t33572 = c2_20541; ({ const Value t33573[] = {add(x_20686, Value((lean6_20689 * 0.4))), add(y_20687, Value(((l_20685 * 0.45) * num(m3_20552))))}; invoke(t33572, NM(276), SITE(21562), t33573, uint32_t(2)); }); });
(void)({ const Value t33574 = c2_20541; invoke(t33574, NM(277), SITE(21563), nullptr, uint32_t(0)); });
return undefined;
}
// marks 79914
Value f2148(Value K2_21146, Value R6_21147) { Globals& G = *now_; 
Box* mid6_21188 = box();
const Value t34265 = K2_21146; needObject(t34265); Value c2_21148 = get(t34265, NM(186), SITE(22073)); Value PX_21149 = get(t34265, NM(592), SITE(22074)); Value PY_21150 = get(t34265, NM(593), SITE(22075)); Value world_21151 = get(t34265, NM(500), SITE(22076)); Value css12_21152 = get(t34265, NM(555), SITE(22077)); Value mixc18_21153 = get(t34265, NM(556), SITE(22078)); Value L5_21154 = get(t34265, NM(207), SITE(22079)); Value WHITE36_21155 = get(t34265, NM(1225), SITE(22080)); Value BLACK23_21156 = get(t34265, NM(1226), SITE(22081)); Value smear_21157 = get(t34265, NM(645), SITE(22082)); Value ground8_21158 = get(t34265, NM(640), SITE(22083)); Value v_21159 = get(t34265, NM(296), SITE(22084)); const Value t34266 = R6_21147; needObject(t34266); Value Q6_21160 = get(t34266, NM(1253), SITE(22085)); Value M7_21161 = get(t34266, NM(1416), SITE(22086)); Value X0_21162 = get(t34266, NM(498), SITE(22087)); Value X1_21163 = get(t34266, NM(499), SITE(22088)); Value dX_21164 = get(t34266, NM(1414), SITE(22089)); Value P15_21165 = get(t34266, NM(876), SITE(22090)); Value H7_21166 = get(world_21151, NM(42), SITE(22091)); Value S44_21167 = f883(world_21151, Value((num(add(X0_21162, X1_21163)) / 2.0))); Value land2_21168 = get(world_21151, NM(104), SITE(22092)); bool uniform_21169 = (({ Value t34267 = element(Q6_21160, 0.0); equal(t34267, element(Q6_21160, M7_21161)); }) && ({ Value t34268 = element(Q6_21160, 0.0); equal(t34268, element(Q6_21160, double(i32(num(M7_21161)) >> (u32(1.0) & 31)))); })); Value white2_21171 = ({ const Value t34269[] = {get(L5_21154, NM(49), SITE(22093)), WHITE36_21155, Value(({ double t34270 = (0.45 + (0.3 * num(get(L5_21154, NM(576), SITE(22094))))); (t34270 - (0.27 * num(get(L5_21154, NM(65), SITE(22095))))); }))}; call(mixc18_21153, undefined, t34269, uint32_t(3)); }); Value at19_21173 = Value(function(w2151, "at19", 1, {Q6_21160, X0_21162, dX_21164, M7_21161}, 2));
Value bare6_21174 = get(R6_21147, NM(86), SITE(22096));
Value A_3_21175 = ({ const Value t34271[] = {world_21151}; call(G.ageOf_1840, undefined, t34271, uint32_t(1)); }); Value parts5_21176 = ({ const Value t34272 = A_3_21175; ({ const Value t34273[] = {X0_21162, X1_21163}; invoke(t34272, NM(631), SITE(22097), t34273, uint32_t(2)); }); });

Value kinds4_21180 = Value(array());
{ double k_21223 = std::floor((num(X0_21162) / G.PATCH_1649));
for (; less(Value(({ double t34275 = k_21223; (t34275 * G.PATCH_1649); })), X1_21163, 0); (k_21223 = (k_21223 + 1.0))) {
{
Value q2_21224 = f883(world_21151, Value(({ double t34276 = k_21223; (t34276 * G.PATCH_1649); })));
if (!truthy(({ const Value t34277 = kinds4_21180; ({ const Value t34278[] = {q2_21224}; invoke(t34277, NM(443), SITE(22098), t34278, uint32_t(1)); }); }))) {
(void)({ const Value t34279 = kinds4_21180; ({ const Value t34280[] = {q2_21224}; invoke(t34279, NM(2), SITE(22099), t34280, uint32_t(1)); }); });
}
}
} }


Value loose3_21184 = Value(function(w2160, "loose3", 1, {S44_21167}, 2)); Value rim0_21185 = Value(function(w2161, "rim0", 1, {}, 2)); Value rim1_21186 = Value(function(w2162, "rim1", 1, {}, 2));
(void)({ Value t34281 = Value(function(w2163, "", 1, {rim0_21185, Q6_21160}, 2)); Value t34282 = get(S44_21167, NM(452), SITE(22100)); double t34283 = (0.6 * num(get(element(Q6_21160, double(i32(num(M7_21161)) >> (u32(1.0) & 31))), NM(452), SITE(22101)))); f2154(t34281, t34282, t34283, 1.0, Value(function(w2164, "", 1, {loose3_21184, S44_21167}, 2)), 2.0, parts5_21176, c2_21148, M7_21161, bare6_21174, Q6_21160, PX_21149, PY_21150, H7_21166, X0_21162, dX_21164, css12_21152, smear_21157, A_3_21175, mixc18_21153, WHITE36_21155, L5_21154, BLACK23_21156, white2_21171); });
(void)({ Value t34284 = Value(function(w2165, "", 1, {rim1_21186, Q6_21160}, 2)); Value t34285 = get(S44_21167, NM(452), SITE(22102)); double t34286 = (0.95 * num(get(element(Q6_21160, double(i32(num(M7_21161)) >> (u32(1.0) & 31))), NM(452), SITE(22103)))); f2154(t34284, t34285, t34286, 1.6, Value(function(w2166, "", 1, {loose3_21184, S44_21167}, 2)), 0.0, parts5_21176, c2_21148, M7_21161, bare6_21174, Q6_21160, PX_21149, PY_21150, H7_21166, X0_21162, dX_21164, css12_21152, smear_21157, A_3_21175, mixc18_21153, WHITE36_21155, L5_21154, BLACK23_21156, white2_21171); });
if (truthy(f2157(loose3_21184, uniform_21169, Q6_21160, M7_21161))) {
{
(void)f2156(rim0_21185, get(S44_21167, NM(452), SITE(22104)), 0.6, loose3_21184, 1.0, MISSING, kinds4_21180, parts5_21176, smear_21157, v_21159, c2_21148, at19_21173, X0_21162, dX_21164, M7_21161, bare6_21174, world_21151, PX_21149, PY_21150, H7_21166, css12_21152, A_3_21175, Q6_21160, mixc18_21153, WHITE36_21155, L5_21154, BLACK23_21156, white2_21171);
(void)f2156(rim1_21186, get(S44_21167, NM(452), SITE(22105)), 0.95, loose3_21184, 1.0, MISSING, kinds4_21180, parts5_21176, smear_21157, v_21159, c2_21148, at19_21173, X0_21162, dX_21164, M7_21161, bare6_21174, world_21151, PX_21149, PY_21150, H7_21166, css12_21152, A_3_21175, Q6_21160, mixc18_21153, WHITE36_21155, L5_21154, BLACK23_21156, white2_21171);
}
}
if (truthy(({ const bool t34287 = !truthy(f2157(Value(function(w2167, "", 1, {}, 2)), uniform_21169, Q6_21160, M7_21161)); t34287 ? Value(t34287) : f2157(Value(function(w2168, "", 1, {}, 2)), uniform_21169, Q6_21160, M7_21161); }))) {
(void)f2206(K2_21146, R6_21147);
}
if (truthy(get(S44_21167, NM(387), SITE(22106)))) {
{ Box* l_21264 = box(Value(1.0));
for (bool t34288 = false;; t34288 = true) { if (t34288) { l_21264 = box(l_21264->v); (l_21264->v = Value((num(l_21264->v) + 1.0)));
 } if (!({ Value t34289 = l_21264->v; less(t34289, Value(f2159(TX(1958), M7_21161, Q6_21160)), 0); })) break;
(void)({ Value t34290 = Value(function(w2169, "", 0, {Value(reinterpret_cast<uint64_t>(l_21264), 0)}, 2)); Value t34291 = Value(function(w2170, "", 1, {Value(reinterpret_cast<uint64_t>(l_21264), 0)}, 2)); f2156(t34290, TX(70), 0.75, t34291, num(add(Value(2.0), l_21264->v)), 1.0, kinds4_21180, parts5_21176, smear_21157, v_21159, c2_21148, at19_21173, X0_21162, dX_21164, M7_21161, bare6_21174, world_21151, PX_21149, PY_21150, H7_21166, css12_21152, A_3_21175, Q6_21160, mixc18_21153, WHITE36_21155, L5_21154, BLACK23_21156, white2_21171); });
} }
}
{ Box* l_21266 = box(Value(1.0));
for (bool t34292 = false;; t34292 = true) { if (t34292) { l_21266 = box(l_21266->v); (l_21266->v = Value((num(l_21266->v) + 1.0)));
 } if (!({ Value t34293 = l_21266->v; less(t34293, Value(f2159(TX(1958), M7_21161, Q6_21160)), 0); })) break;
(void)({ Value t34294 = Value(function(w2171, "", 0, {Value(reinterpret_cast<uint64_t>(l_21266), 0)}, 2)); Value t34295 = Value(function(w2172, "", 1, {Value(reinterpret_cast<uint64_t>(l_21266), 0)}, 2)); f2156(t34294, TX(92), 0.9, t34295, num(add(Value(2.0), l_21266->v)), MISSING, kinds4_21180, parts5_21176, smear_21157, v_21159, c2_21148, at19_21173, X0_21162, dX_21164, M7_21161, bare6_21174, world_21151, PX_21149, PY_21150, H7_21166, css12_21152, A_3_21175, Q6_21160, mixc18_21153, WHITE36_21155, L5_21154, BLACK23_21156, white2_21171); });
} }
{ Box* l_21268 = box(Value(1.0));
for (bool t34296 = false;; t34296 = true) { if (t34296) { l_21268 = box(l_21268->v); (l_21268->v = Value((num(l_21268->v) + 1.0)));
 } if (!({ Value t34297 = l_21268->v; less(t34297, Value(f2159(TX(249), M7_21161, Q6_21160)), 0); })) break;
(void)({ Value t34298 = Value(function(w2173, "", 1, {Value(reinterpret_cast<uint64_t>(l_21268), 0)}, 2)); Value t34299 = Value(function(w2174, "", 1, {Value(reinterpret_cast<uint64_t>(l_21268), 0)}, 2)); f2156(t34298, TX(92), 0.8, t34299, num(add(Value(4.0), l_21268->v)), MISSING, kinds4_21180, parts5_21176, smear_21157, v_21159, c2_21148, at19_21173, X0_21162, dX_21164, M7_21161, bare6_21174, world_21151, PX_21149, PY_21150, H7_21166, css12_21152, A_3_21175, Q6_21160, mixc18_21153, WHITE36_21155, L5_21154, BLACK23_21156, white2_21171); });
} }

mid6_21188->v = Value(function(w2179, "mid6", 1, {}, 2)); Value blind_21189 = get(R6_21147, NM(687), SITE(22107));
if (truthy(f2157(Value(function(w2181, "", 1, {}, 2)), uniform_21169, Q6_21160, M7_21161))) {
{
Value two11_21285 = get(S44_21167, NM(1417), SITE(22108));
{
Value K0_21286 = get(S44_21167, NM(1418), SITE(22109)); Value k_21287 = get(S44_21167, NM(1185), SITE(22110));
if (truthy(({ const Value t34300 = get(S44_21167, NM(97), SITE(22111)); !truthy(t34300) ? t34300 : f2157(Value(function(w2183, "", 1, {}, 2)), uniform_21169, Q6_21160, M7_21161); }))) {
(void)f2175(Value(function(w2184, "", 1, {}, 2)), Q6_21160, c2_21148, PX_21149, X0_21162, dX_21164, mid6_21188, PY_21150, H7_21166, css12_21152, M7_21161, bare6_21174, mixc18_21153, L5_21154);
}
(void)f2156(mid6_21188->v, K0_21286, 0.92, Value(function(w2185, "", 2, {blind_21189}, 2)), MISSING, MISSING, kinds4_21180, parts5_21176, smear_21157, v_21159, c2_21148, at19_21173, X0_21162, dX_21164, M7_21161, bare6_21174, world_21151, PX_21149, PY_21150, H7_21166, css12_21152, A_3_21175, Q6_21160, mixc18_21153, WHITE36_21155, L5_21154, BLACK23_21156, white2_21171);
for (Walk t34301((truthy(two11_21285) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value(0.0)}))); t34301.next();) { Value e_21294 = t34301.now();
(void)({ Value t34302 = Value(function(w2186, "", 1, {Value(reinterpret_cast<uint64_t>(mid6_21188), 0), Q6_21160, e_21294}, 2)); double t34303 = (truthy(two11_21285) ? 0.95 : 1.5); f2154(t34302, k_21287, 0.9, t34303, Value(function(w2187, "", 2, {blind_21189}, 2)), MISSING, parts5_21176, c2_21148, M7_21161, bare6_21174, Q6_21160, PX_21149, PY_21150, H7_21166, X0_21162, dX_21164, css12_21152, smear_21157, A_3_21175, mixc18_21153, WHITE36_21155, L5_21154, BLACK23_21156, white2_21171); });
}
for (Walk t34304(listed({Value((-1.0)), Value(1.0)})); t34304.next();) { Value e_21298 = t34304.now();
(void)({ Value t34305 = Value(function(w2188, "", 1, {Value(reinterpret_cast<uint64_t>(mid6_21188), 0), Q6_21160, e_21298}, 2)); Value t34306 = (equal(K0_21286, TX(58)) ? TX(58) : k_21287); f2154(t34305, t34306, 0.85, 1.1, Value(function(w2189, "", 1, {}, 2)), MISSING, parts5_21176, c2_21148, M7_21161, bare6_21174, Q6_21160, PX_21149, PY_21150, H7_21166, X0_21162, dX_21164, css12_21152, smear_21157, A_3_21175, mixc18_21153, WHITE36_21155, L5_21154, BLACK23_21156, white2_21171); });
}
}
if (!uniform_21169) {
{
(void)({ const Value t34307 = c2_21148; invoke(t34307, NM(119), SITE(22112), nullptr, uint32_t(0)); });
{ double j_21301 = std::floor((num(X0_21162) / 5.0));
for (; less(Value((j_21301 * 5.0)), X1_21163, 0); (j_21301 = (j_21301 + 1.0))) {
{
double X_21302 = (j_21301 * 5.0); Value i_21303 = ({ const Value t34309[] = {Value(Jround(((X_21302 - num(X0_21162)) / num(dX_21164)))), Value(0.0), M7_21161}; call(G.clamp11_2535, undefined, t34309, uint32_t(3)); }); Value q2_21304 = element(Q6_21160, i_21303);
if (truthy(({ const bool t34310 = ((!less(get(q2_21304, NM(4), SITE(22113)), Value(0.02), 1) || less(get(q2_21304, NM(763), SITE(22114)), Value(0.1), 1)) || !f2180(q2_21304)); t34310 ? Value(t34310) : element(bare6_21174, i_21303); }))) {
continue;
}
double z_21305 = f2179(q2_21304);
(void)({ const Value t34311 = c2_21148; ({ const Value t34312[] = {({ const Value t34313[] = {Value(X_21302), Value((z_21305 - 0.3))}; call(PX_21149, undefined, t34313, uint32_t(2)); }), ({ const Value t34314[] = {({ const Value t34315[] = {Value(X_21302)}; call(H7_21166, undefined, t34315, uint32_t(1)); }), Value((z_21305 - 0.3))}; call(PY_21150, undefined, t34314, uint32_t(2)); })}; invoke(t34311, NM(326), SITE(22115), t34312, uint32_t(2)); }); });
(void)({ const Value t34316 = c2_21148; ({ const Value t34317[] = {({ const Value t34318[] = {Value((X_21302 + 2.4)), Value((z_21305 + 0.5))}; call(PX_21149, undefined, t34318, uint32_t(2)); }), ({ const Value t34319[] = {({ const Value t34320[] = {Value(X_21302)}; call(H7_21166, undefined, t34320, uint32_t(1)); }), Value((z_21305 + 0.5))}; call(PY_21150, undefined, t34319, uint32_t(2)); })}; invoke(t34316, NM(276), SITE(22116), t34317, uint32_t(2)); }); });
}
} }
(void)({ const Value t34322 = ({ const Value t34321[] = {f2150(get(S44_21167, NM(1418), SITE(22117)), mixc18_21153, WHITE36_21155, L5_21154, BLACK23_21156, white2_21171), Value((0.6 / (1.0 + (num(smear_21157) * 0.8))))}; call(css12_21152, undefined, t34321, uint32_t(2)); }); set(c2_21148, NM(289), t34322, SITE(22118)); t34322; });
(void)({ const double t34323 = 1.2; set(c2_21148, NM(290), Value(t34323), SITE(22119)); t34323; });
(void)({ const Value t34324 = c2_21148; invoke(t34324, NM(291), SITE(22120), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f2157(Value(function(w2190, "", 1, {}, 2)), uniform_21169, Q6_21160, M7_21161))) {
{
Value k_21309 = get(S44_21167, NM(1419), SITE(22121));
(void)({ Value t34325 = Value(function(w2193, "", 1, {Q6_21160}, 2)); f2154(t34325, k_21309, 0.75, 1.2, Value(function(w2194, "", 1, {}, 2)), MISSING, parts5_21176, c2_21148, M7_21161, bare6_21174, Q6_21160, PX_21149, PY_21150, H7_21166, X0_21162, dX_21164, css12_21152, smear_21157, A_3_21175, mixc18_21153, WHITE36_21155, L5_21154, BLACK23_21156, white2_21171); });
(void)({ Value t34326 = Value(function(w2195, "", 1, {Q6_21160}, 2)); f2154(t34326, k_21309, 0.4, 0.9, Value(function(w2196, "", 1, {}, 2)), MISSING, parts5_21176, c2_21148, M7_21161, bare6_21174, Q6_21160, PX_21149, PY_21150, H7_21166, X0_21162, dX_21164, css12_21152, smear_21157, A_3_21175, mixc18_21153, WHITE36_21155, L5_21154, BLACK23_21156, white2_21171); });

Value grass4_21311 = Value(function(w2200, "grass4", 1, {}, 2)); Value wall6_21312 = Value(function(w2201, "wall6", 1, {}, 2));
(void)({ Value t34327 = Value(function(w2202, "", 1, {}, 2)); f2197(grass4_21311, t34327, Value(function(w2203, "", 1, {}, 2)), 0.0, 0.0, c2_21148, Q6_21160, PX_21149, X0_21162, dX_21164, PY_21150, P15_21165, M7_21161); });
(void)({ const Value t34330 = ({ const Value t34328[] = {(truthy(get(R6_21147, NM(503), SITE(22123))) ? ({ const Value t34329[] = {get(R6_21147, NM(1420), SITE(22122)), BLACK23_21156, Value(0.35)}; call(mixc18_21153, undefined, t34329, uint32_t(3)); }) : ground8_21158)}; call(css12_21152, undefined, t34328, uint32_t(1)); }); set(c2_21148, NM(27), t34330, SITE(22124)); t34330; });
(void)({ const Value t34331 = c2_21148; invoke(t34331, NM(204), SITE(22125), nullptr, uint32_t(0)); });
Value zw_21313 = Value(function(w2204, "zw", 1, {}, 2));
if (truthy(f2157(wall6_21312, uniform_21169, Q6_21160, M7_21161))) {
{
(void)f2197(wall6_21312, zw_21313, zw_21313, 0.0, 0.85, c2_21148, Q6_21160, PX_21149, X0_21162, dX_21164, PY_21150, P15_21165, M7_21161);
(void)({ const Value t34336 = ({ const Value t34332[] = {({ const Value t34333[] = {({ const Value t34334 = L5_21154; ({ const Value t34335[] = {listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t34334, NM(193), SITE(22126), t34335, uint32_t(1)); }); }), get(L5_21154, NM(104), SITE(22127)), Value(0.22)}; call(mixc18_21153, undefined, t34333, uint32_t(3)); })}; call(css12_21152, undefined, t34332, uint32_t(1)); }); set(c2_21148, NM(27), t34336, SITE(22128)); t34336; });
(void)({ const Value t34337 = c2_21148; invoke(t34337, NM(204), SITE(22129), nullptr, uint32_t(0)); });
(void)f2197(wall6_21312, zw_21313, zw_21313, 0.78, 0.87, c2_21148, Q6_21160, PX_21149, X0_21162, dX_21164, PY_21150, P15_21165, M7_21161);
(void)({ const Value t34342 = ({ const Value t34338[] = {({ const Value t34339[] = {({ const Value t34340 = L5_21154; ({ const Value t34341[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t34340, NM(193), SITE(22130), t34341, uint32_t(1)); }); }), get(L5_21154, NM(104), SITE(22131)), Value(0.15)}; call(mixc18_21153, undefined, t34339, uint32_t(3)); })}; call(css12_21152, undefined, t34338, uint32_t(1)); }); set(c2_21148, NM(27), t34342, SITE(22132)); t34342; });
(void)({ const Value t34343 = c2_21148; invoke(t34343, NM(204), SITE(22133), nullptr, uint32_t(0)); });
Value fade_21338 = ({ const Value t34344[] = {Value((1.0 - (num(smear_21157) / 2.4)))}; call(G.clamp11_2535, undefined, t34344, uint32_t(1)); });
if (less(fade_21338, Value(0.05), 1)) {
{
(void)({ const Value t34345 = c2_21148; invoke(t34345, NM(119), SITE(22134), nullptr, uint32_t(0)); });
{ double X_21339 = (std::ceil((num(X0_21162) / 6.0)) * 6.0);
for (; less(Value(X_21339), X1_21163, 0); (void)(X_21339 = (X_21339 + 6.0))) {
{
Value q2_21340 = f2151(Value(X_21339), Q6_21160, X0_21162, dX_21164, M7_21161);
if (!f2201(q2_21340)) {
continue;
}
double z_21341 = f2204(q2_21340);
(void)({ const Value t34347 = c2_21148; ({ const Value t34348[] = {({ const Value t34349[] = {Value(X_21339), Value(z_21341)}; call(PX_21149, undefined, t34349, uint32_t(2)); }), ({ const Value t34350[] = {({ const Value t34351[] = {Value(X_21339)}; call(H7_21166, undefined, t34351, uint32_t(1)); }), Value(z_21341)}; call(PY_21150, undefined, t34350, uint32_t(2)); })}; invoke(t34347, NM(326), SITE(22135), t34348, uint32_t(2)); }); });
(void)({ const Value t34352 = c2_21148; ({ const Value t34353[] = {({ const Value t34354[] = {Value(X_21339), Value(z_21341)}; call(PX_21149, undefined, t34354, uint32_t(2)); }), ({ const Value t34355[] = {add(({ const Value t34356[] = {Value(X_21339)}; call(H7_21166, undefined, t34356, uint32_t(1)); }), Value(0.8)), Value(z_21341)}; call(PY_21150, undefined, t34355, uint32_t(2)); })}; invoke(t34352, NM(276), SITE(22136), t34353, uint32_t(2)); }); });
}
} }
(void)({ const Value t34358 = ({ const Value t34357[] = {BLACK23_21156, Value((0.3 * num(fade_21338)))}; call(css12_21152, undefined, t34357, uint32_t(2)); }); set(c2_21148, NM(289), t34358, SITE(22137)); t34358; });
(void)({ const double t34359 = 0.9; set(c2_21148, NM(290), Value(t34359), SITE(22138)); t34359; });
(void)({ const Value t34360 = c2_21148; invoke(t34360, NM(291), SITE(22139), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f2157(grass4_21311, uniform_21169, Q6_21160, M7_21161))) {
{
if (uniform_21169) {
(void)({ const Value t34361 = R6_21147; ({ const Value t34362[] = {X0_21162, X1_21163, Value(f2204(element(Q6_21160, 0.0))), Value(0.78), Value(1.0)}; invoke(t34361, NM(763), SITE(22140), t34362, uint32_t(5)); }); });
} else {
{
Box* a2_21342 = box(null);

{ double i_21346 = 0.0;
for (; less(Value(i_21346), M7_21161, 2); (i_21346 = (i_21346 + 1.0))) {
{
Value X_21347 = add(X0_21162, Value((i_21346 * num(dX_21164))));
if (f2200(element(Q6_21160, i_21346))) {
(void)({ Value t34364 = a2_21342->v; if (t34364.none()) { t34364 = X_21347; a2_21342->v = t34364; } t34364; });
} else {
(void)f2205(X_21347, a2_21342, R6_21147, zw_21313, at19_21173, Q6_21160, X0_21162, dX_21164, M7_21161);
}
}
} }
(void)f2205(X1_21163, a2_21342, R6_21147, zw_21313, at19_21173, Q6_21160, X0_21162, dX_21164, M7_21161);
}
}
}
}
}
}
(void)f2210(K2_21146, R6_21147, f2150(TX(92), mixc18_21153, WHITE36_21155, L5_21154, BLACK23_21156, white2_21171), at19_21173);
(void)f2212(K2_21146, R6_21147, white2_21171);
(void)({ land2_21168; undefined; });
return undefined;
}
// function 80003
Value w2174(const Call& c) { (void)c;   Box* l_21268 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21270 = c[0]; 
return Value(({ Value t34461 = get(q2_21270, NM(302), SITE(22196)); less(t34461, add(l_21268->v, Value(0.55)), 1); }));
}
// function 80073
Value w2202(const Call& c) { (void)c;     Value q2_21335 = c[0]; 
return Value((f2191(q2_21335) + 0.6));
}
// grey_ 80666
Value f2233(Value v_21725) { Globals& G = *now_; 
(void)(v_21725 = ({ const Value t35343[] = {v_21725, Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t35343, uint32_t(3)); }));
return element(({ const Value t35344[] = {listed({v_21725, v_21725, v_21725})}; call(G.lab_2565, undefined, t35344, uint32_t(1)); }), 0.0);
}
// function 82463
Value w2283(const Call& c) { Globals& G = *now_; (void)c;   Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool close3_22495 = truthy(c.fn->held_()[1]); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_22052 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value l_22497 = c[0]; Value on14_22498 = c[1]; 
const Value t37645 = l_22497; needObject(t37645); Value X_22499 = get(t37645, NM(477), SITE(24130)); Value a2_22500 = get(t37645, NM(60), SITE(24131)); Value b_22501 = get(t37645, NM(129), SITE(24132)); Value shops_22502 = get(t37645, NM(1526), SITE(24133));
if (!equal(get(l_22497, NM(587), SITE(24134)), dz_22034->v)) {
{
(void)({ const Value t37646 = dz_22034->v; set(l_22497, NM(587), t37646, SITE(24135)); t37646; });
(void)({ const Value t37648 = ({ const Value t37647 = null; set(l_22497, NM(1049), t37647, SITE(24136)); t37647; }); set(l_22497, NM(57), t37648, SITE(24137)); t37648; });
}
}
double zr_22503 = (close3_22495 ? (num(a2_22500) - 0.6) : (num(add(a2_22500, b_22501)) / 2.0)); double m3_22504 = (num(f3_22042->v) / num(add(Value(zr_22503), dz_22034->v))); Value x_22505 = f2571(X_22499, Value(zr_22503), carX_22052, s2_22044, f3_22042, dz_22034); double y_22506 = f2572(add(get(l_22497, NM(8), SITE(24138)), Value((close3_22495 ? 0.12 : 0.0))), Value(zr_22503), yh_22054, H0_22051, f3_22042, dz_22034); double tall2_22507 = Jmax(0.8, ((y_22506 - num(yh_22054->v)) / m3_22504)); Value T7_22508 = (close3_22495 ? ({ const Value t37650 = l_22497; Value t37649 = get(t37650, NM(1049), SITE(24139)); if (!truthy(t37649)) { t37649 = ({ double t37651 = (num(a2_22500) - 0.6); f922(a2_22500, b_22501, null, Value(t37651), num(dz_22034->v), get(l_22497, NM(1525), SITE(24141))); }); set(t37650, NM(1049), t37649, SITE(24140)); } t37649; }) : ({ const Value t37653 = l_22497; Value t37652 = get(t37653, NM(57), SITE(24142)); if (!truthy(t37652)) { t37652 = ({ double t37654 = (num(a2_22500) - 0.8); f922(a2_22500, b_22501, Value(t37654), shops_22502, num(dz_22034->v), get(l_22497, NM(1504), SITE(24144))); }); set(t37653, NM(57), t37652, SITE(24143)); } t37652; }));
if (!truthy(element(T7_22508, 0.0))) {
return undefined;
}
double e_22509 = (tall2_22507 * num(f3_22042->v)); double u0_22510 = (1.0 / num(add(Value(zr_22503), dz_22034->v))); double al_22511 = (num(get(c2_22021->v, NM(30), SITE(24145))) * num(on14_22498));
(void)({ const Value t37655 = c2_22021->v; invoke(t37655, NM(35), SITE(24146), nullptr, uint32_t(0)); });
(void)({ const Value t37656 = TX(396); set(c2_22021->v, NM(517), t37656, SITE(24147)); t37656; });
(void)({ const bool t37657 = true; set(c2_22021->v, NM(1254), Value(t37657), SITE(24148)); t37657; });
(void)({ const Value t37658 = c2_22021->v; ({ const Value t37659[] = {Value(1.0), get(l_22497, NM(145), SITE(24149)), Value(((num(x_22505) - num(carX_22052->v)) / (tall2_22507 * m3_22504))), Value(1.0), x_22505, Value(y_22506)}; invoke(t37658, NM(1528), SITE(24150), t37659, uint32_t(6)); }); });
for (Walk t37660(T7_22508); t37660.next();) { Value q2_22513 = t37660.now();
{
(void)({ Value t37662 = c2_22021->v; ({ const double t37661 = (al_22511 * num(get(q2_22513, NM(220), SITE(24151)))); set(t37662, NM(30), Value(t37661), SITE(24152)); t37661; }); });
(void)({ const Value t37663 = c2_22021->v; ({ const Value t37664[] = {get(q2_22513, NM(872), SITE(24153)), Value(((-num(get(q2_22513, NM(7), SITE(24154)))) * num(f3_22042->v))), Value((e_22509 * (num(get(q2_22513, NM(874), SITE(24155))) - u0_22510))), Value(((2.0 * num(get(q2_22513, NM(7), SITE(24156)))) * num(f3_22042->v))), Value((e_22509 * ({ Value t37665 = get(q2_22513, NM(873), SITE(24157)); (num(t37665) - num(get(q2_22513, NM(874), SITE(24158)))); })))}; invoke(t37663, NM(47), SITE(24159), t37664, uint32_t(5)); }); });
}
}
(void)({ const Value t37666 = c2_22021->v; invoke(t37666, NM(40), SITE(24160), nullptr, uint32_t(0)); });
if ((close3_22495 || !truthy(get(l_22497, NM(621), SITE(24161))))) {
return undefined;
}
double mf_22512 = (num(f3_22042->v) / num(add(shops_22502, dz_22034->v)));
(void)({ const Value t37667 = c2_22021->v; invoke(t37667, NM(35), SITE(24162), nullptr, uint32_t(0)); });
(void)({ const Value t37668 = TX(396); set(c2_22021->v, NM(517), t37668, SITE(24163)); t37668; });
(void)({ Value t37670 = c2_22021->v; ({ const double t37669 = (al_22511 * num(get(l_22497, NM(1494), SITE(24164)))); set(t37670, NM(30), Value(t37669), SITE(24165)); t37669; }); });
(void)({ const Value t37671 = c2_22021->v; ({ const Value t37672[] = {Value(1.0), get(l_22497, NM(145), SITE(24166)), Value(0.0), Value(1.0), f2571(X_22499, shops_22502, carX_22052, s2_22044, f3_22042, dz_22034), Value(f2572(get(l_22497, NM(8), SITE(24167)), shops_22502, yh_22054, H0_22051, f3_22042, dz_22034))}; invoke(t37671, NM(1528), SITE(24168), t37672, uint32_t(6)); }); });
(void)({ const Value t37673 = c2_22021->v; ({ const Value t37674[] = {get(l_22497, NM(621), SITE(24169)), Value(((-G.APART3_1782) * mf_22512)), Value(((-G.TALL4_1784) * mf_22512)), Value(((2.0 * G.APART3_1782) * mf_22512)), Value((G.TALL4_1784 * mf_22512))}; invoke(t37673, NM(47), SITE(24170), t37674, uint32_t(5)); }); });
(void)({ const Value t37675 = c2_22021->v; invoke(t37675, NM(40), SITE(24171), nullptr, uint32_t(0)); });
return undefined;
}
// wallOf 82872
Value f2285(Value id_22515, Box* rock3_22116, Box* ground8_22115) { Globals& G = *now_; 
return ((equal(id_22515, TX(509)) || equal(id_22515, TX(560))) ? ({ const Value t37677[] = {({ const Value t37678[] = {rock3_22116->v, listed({Value(94.0), Value(98.0), Value(88.0)}), Value(0.8)}; call(G.mixc3_2555, undefined, t37678, uint32_t(3)); }), ground8_22115->v, Value(0.3)}; call(G.mixc3_2555, undefined, t37677, uint32_t(3)); }) : (equal(id_22515, TX(493)) ? ({ const Value t37679[] = {rock3_22116->v, ground8_22115->v, Value(0.7)}; call(G.mixc3_2555, undefined, t37679, uint32_t(3)); }) : listed({Value((num(element(rock3_22116->v, 0.0)) * 1.05)), element(rock3_22116->v, 1.0), Value((num(element(rock3_22116->v, 2.0)) * 0.9))})));
}
// to2 83403
Value f2336(double u_22947, double v2_22948, Value X_22941, double l_22943, Value x02_22935, Box* SP_22124, double N8_22934, Box* c2_22021, Box* Y_22189, Box* i_22938) { Globals& G = *now_; 
Value x_22949 = add(X_22941, Value((l_22943 * u_22947))); Value j2_22950 = ({ const Value t38536[] = {Value(({ double t38537 = (num(x_22949) - num(x02_22935)); (t38537 / num(SP_22124->v)); })), Value(0.0), Value((N8_22934 - 1.001))}; call(G.clamp4_264, undefined, t38536, uint32_t(3)); }); double a2_22951 = std::floor(num(j2_22950));
(void)({ const Value t38538 = c2_22021->v; ({ const Value t38539[] = {x_22949, Value(({ Value t38541 = add(element(Y_22189->v, i_22938->v), Value((l_22943 * v2_22948))); Jmax(num(t38541), num(add(({ const Value t38540[] = {element(Y_22189->v, a2_22951), element(Y_22189->v, (a2_22951 + 1.0)), Value((num(j2_22950) - a2_22951))}; call(G.mix3_265, undefined, t38540, uint32_t(3)); }), Value(0.5)))); }))}; invoke(t38538, NM(276), SITE(24559), t38539, uint32_t(2)); }); });
return undefined;
}
// at_ 83537
Value f2350(Value u_23052, Value n3_22998, Value E2_23007, Box* land2_22039, Value b_23003, double turn9_23011, Box* f3_22042, Box* dz_22034, Box* WX_22080, Value FRONT4_22171) { 
return (less(u_23052, Value(0.0), 0) ? ({ double t38779 = (num(n3_22998) - 1.0); f2348(Value(t38779), add(Value(1.0), u_23052), E2_23007, n3_22998, land2_22039, b_23003, turn9_23011, f3_22042, dz_22034, WX_22080, FRONT4_22171); }) : (less(u_23052, Value(1.0), 1) ? ({ Value t38780 = add(n3_22998, Value(1.0)); f2348(t38780, Value((num(u_23052) - 1.0)), E2_23007, n3_22998, land2_22039, b_23003, turn9_23011, f3_22042, dz_22034, WX_22080, FRONT4_22171); }) : f2348(n3_22998, u_23052, E2_23007, n3_22998, land2_22039, b_23003, turn9_23011, f3_22042, dz_22034, WX_22080, FRONT4_22171)));
}
Value w2350(const Call& c) { (void)c; const Value n3_22998 = c.fn->held_()[0]; const Value E2_23007 = c.fn->held_()[1]; Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value b_23003 = c.fn->held_()[3]; const double turn9_23011 = num(c.fn->held_()[4]); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* WX_22080 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value FRONT4_22171 = c.fn->held_()[8]; return Value(f2350(c[0], n3_22998, E2_23007, land2_22039, b_23003, turn9_23011, f3_22042, dz_22034, WX_22080, FRONT4_22171)); }
// eachTree 84033
Value f2392(Value l_23353, Value draw5_23354, Value line11_23355, Box* c2_22021) { Globals& G = *now_; 

{ double i_23359 = 0.0;
for (; ({ double t39564 = i_23359; less(Value(t39564), lengthOf(l_23353, SITE(25152)), 0); }); (void)(i_23359 = (i_23359 + 5.0))) {
if (less(element(l_23353, (i_23359 + 3.0)), Value(34.0), 1)) {
{
(void)({ const Value t39565 = c2_22021->v; invoke(t39565, NM(119), SITE(25153), nullptr, uint32_t(0)); });
(void)({ const Value t39566[] = {Value(i_23359)}; call(draw5_23354, undefined, t39566, uint32_t(1)); });
(void)({ const Value t39567 = c2_22021->v; invoke(t39567, NM(204), SITE(25154), nullptr, uint32_t(0)); });
}
}
} }
(void)f2393(34.0, c2_22021, l_23353, draw5_23354);
(void)({ const Value t39568[] = {Value(function(w2394, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22021), 0)}, 2))}; call(G.plain2_1087, undefined, t39568, uint32_t(1)); });
if (truthy(line11_23355)) {
(void)f2393(1000000000.0, c2_22021, l_23353, draw5_23354);
}
return undefined;
}
// zOf2 86217
double f2556(double e_24483, double z0_24461) { 
return ((e_24483 < 5.0) ? (z0_24461 - (e_24483 * 1.45)) : ((z0_24461 - 5.8) * Jpow(0.88, (e_24483 - 4.0))));
}
// thing 82593
Value w2643(const Call& c) { (void)c;   Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22023 = c.fn->held_()[4]; Box* airy2_22120 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_22122 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value MATS_22109 = c.fn->held_()[8]; const Value line__22119 = c.fn->held_()[9]; Box* win3_22101 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* time_22036 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* bot_22055 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* big4_22126 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* turn8_22038 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value box11_22022 = c.fn->held_()[18]; Box* right2_22056 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* hour_22097 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* k_22041 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_22052 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[23].b); const Value st6_22024 = c.fn->held_()[24]; Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* ground8_22115 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* gone__22037 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* keep4_22133 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* sunX_22063 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* view10_22059 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* along4_22253 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* inTunnel_22139 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_22031 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* vel_22030 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X0_22157 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X1_22158 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* line10_22118 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* pale2_22117 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_22073 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__22077 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sky3_22060 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lamps4_22092 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lampK_22089 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare2_22096 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_22098 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* dew_22125 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* doy_22068 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sunEl_22061 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* bare6_22070 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* autumn2_22069 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* snow2_22071 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* ra_22074 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rb_22075 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rt_22076 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* RG_22035 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now4_22104 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own9_22029 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len3_22040 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_22138 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_22147 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_22152 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_22153 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* across4_22205 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* frost_22112 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* dry6_22113 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_22116 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_22123 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride6_22290 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_22292 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk4_22246 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_22242 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_22250 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* animal_22248 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* stroll2_22247 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* looks_22245 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dust2_22251 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* blinkOn_22252 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_22294 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near15_22173 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_22180 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__22129 = reinterpret_cast<Box*>(c.fn->held_()[82].b);  Value q2_24880 = c[0]; 
return f2415(q2_24880, f3_22042, dz_22034, PX_22057, PY_22058, world_22023, airy2_22120, tone3_22122, L5_22079, MATS_22109, line__22119, win3_22101, c2_22021, time_22036, bot_22055, big4_22126, here3_22049, land2_22039, turn8_22038, box11_22022, right2_22056, hour_22097, k_22041, carX_22052, s2_22044, st6_22024, yh_22054, H0_22051, ground8_22115, gone__22037, keep4_22133, sunX_22063, view10_22059, along4_22253, inTunnel_22139, v_22031, vel_22030, X0_22157, X1_22158, line10_22118, pale2_22117, white2_22073, here__22077, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, across4_22205, frost_22112, dry6_22113, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129);
}
// low9 85141
Value f2665(Value i_25008, Value V5_22161, Value N__22163, Value A3_22162, Box* PX_22057, Box* X0_22157, double dX_22156, Box* PY_22058, Value P15_22160, Box* carX_22052, Box* s2_22044, Box* f3_22042, Box* dz_22034, Box* yh_22054, Box* H0_22051) { 
Value z_25009 = (less(element(V5_22161, i_25008), Value(1.0), 1) ? element(N__22163, i_25008) : Value((num(element(A3_22162, i_25008)) - 1.0)));
return listed({f2571(add(X0_22157->v, Value((num(i_25008) * dX_22156))), z_25009, carX_22052, s2_22044, f3_22042, dz_22034), Value(f2572(Value(({ Value t43490 = element(P15_22160, i_25008); (num(t43490) - num((less(element(V5_22161, i_25008), Value(1.0), 1) ? element(V5_22161, i_25008) : Value(0.0)))); })), z_25009, yh_22054, H0_22051, f3_22042, dz_22034))});
}
// function 87776
Value w2729(const Call& c) { (void)c;   const Value c2_25328 = c.fn->held_()[0];  Value p_25350 = c[0]; 
return ({ const Value t44175 = c2_25328; ({ Arr* t44176 = array(1); spread(t44176, p_25350); const Value t44176r = invoke(t44175, NM(276), SITE(28007), t44176->a, uint32_t(t44176->n)); keep(t44176); t44176r; }); });
}
// Yb 88210
double f2737(Value b_25415, Value y_25390, Value m3_25391) { 
return (num(y_25390) - (num(b_25415) * num(m3_25391)));
}
Value w2737(const Call& c) { (void)c; const Value y_25390 = c.fn->held_()[0]; const Value m3_25391 = c.fn->held_()[1]; return Value(f2737(c[0], y_25390, m3_25391)); }
// function 90159
Value w2793(const Call& c) { (void)c;   const Value c2_25730 = c.fn->held_()[0];  Value p_25759 = c[0]; Value e_25760 = c[1]; 
return ({ const Value t44913 = c2_25730; const Value t44914 = element(t44913, (truthy(e_25760) ? TX(257) : TX(258))); ({ const Value t44915[] = {element(p_25759, 0.0), element(p_25759, 1.0)}; call(t44914, t44913, t44915, uint32_t(2)); }); });
}
// at19 91639
Value f2833(double e_26022, double j_26023, Value z_26024, Value sd_26015, Value zs_26016) { Globals& G = *now_; 
double G22_26025 = (5.6 + (num(z_26024) * 0.034));
return listed({Value((((j_26023 + (0.5 * double(i32(e_26022) & i32(1.0)))) + (0.5 * (num(({ const Value t45562[] = {sd_26015, Value(1790.0), Value(e_26022), Value(j_26023)}; call(G.hash_268, undefined, t45562, uint32_t(4)); })) - 0.5))) * G22_26025)), add(z_26024, Value(({ double t45564 = ((num(element(zs_26016, Jmin(13.0, (e_26022 + 1.0)))) - num(z_26024)) * 0.4); (t45564 * (num(({ const Value t45563[] = {sd_26015, Value(1791.0), Value(e_26022), Value(j_26023)}; call(G.hash_268, undefined, t45563, uint32_t(4)); })) - 0.5)); })))});
}
// Q6 98544
Value f2993(Value a2_27165, Value K2_27155, Value X_27156, Value z_27157) { Globals& G = *now_; 
return ({ const Value t47945[] = {K2_27155, add(X_27156, a2_27165), z_27157}; call(G.spot_3091, undefined, t47945, uint32_t(3)); });
}
Value w2993(const Call& c) { (void)c; const Value K2_27155 = c.fn->held_()[0]; const Value X_27156 = c.fn->held_()[1]; const Value z_27157 = c.fn->held_()[2]; return Value(f2993(c[0], K2_27155, X_27156, z_27157)); }
// function 99889
Value w3040(const Call& c) { (void)c;   const double out10_27495 = num(c.fn->held_()[0]); const Value K2_27482 = c.fn->held_()[1];  Value f3_27509 = c[0]; 
if ((out10_27495 < 0.02)) {
return undefined;
}
const Value t48701 = K2_27482; needObject(t48701); Value c2_27510 = get(t48701, NM(186), SITE(30753)); Value a2_27511 = get(c2_27510, NM(30), SITE(30754));
(void)({ const double t48702 = (num(a2_27511) * out10_27495); set(c2_27510, NM(30), Value(t48702), SITE(30755)); t48702; });
(void)call(f3_27509, undefined, nullptr, uint32_t(0));
(void)({ const Value t48703 = a2_27511; set(c2_27510, NM(30), t48703, SITE(30756)); t48703; });
return undefined;
}
// water3 101268
Value f3103(Value K2_27991) { Globals& G = *now_; 
const Value t49640 = K2_27991; needObject(t49640); Value c2_27992 = get(t49640, NM(186), SITE(31297)); Value L5_27993 = get(t49640, NM(207), SITE(31298)); Value world_27994 = get(t49640, NM(500), SITE(31299)); Value PX_27995 = get(t49640, NM(592), SITE(31300)); Value PY_27996 = get(t49640, NM(593), SITE(31301)); Value css12_27997 = get(t49640, NM(555), SITE(31302)); Value mixc18_27998 = get(t49640, NM(556), SITE(31303)); Value tone3_27999 = get(t49640, NM(372), SITE(31304)); Value box11_28000 = get(t49640, NM(476), SITE(31305)); Value right2_28001 = get(t49640, NM(595), SITE(31306)); Value f3_28002 = get(t49640, NM(116), SITE(31307)); Value dz_28003 = get(t49640, NM(587), SITE(31308)); Value R6_28004 = get((less(({ Value t49644; t49644 = ({ const Value t49646 = get(({ Value t49645 = get(K2_27991, NM(646), SITE(31313)); element(t49645, get(K2_27991, NM(647), SITE(31314))); }), NM(701), SITE(31315)); if (t49646.none()) goto L49643; get(t49646, NM(702), SITE(31316)); }); L49643: t49644; }), Value(1.0), 1) ? ({ Value t49641 = get(K2_27991, NM(646), SITE(31309)); element(t49641, get(K2_27991, NM(647), SITE(31310))); }) : ({ Value t49642 = get(K2_27991, NM(646), SITE(31311)); element(t49642, get(K2_27991, NM(649), SITE(31312))); })), NM(701), SITE(31317)); Value top3_28005 = Value(array()); double step5_28006 = 8.0;
bool any2_28007 = false;
{ double i_28016 = std::floor((num(({ Value t49651 = get(K2_27991, NM(103), SITE(31318)); add(t49651, Value((({ double t49650 = ({ double t49649 = (num(get(box11_28000, NM(7), SITE(31319))) - 20.0); (t49649 - num(({ const Value t49648[] = {get(K2_27991, NM(103), SITE(31320)), Value(300.0)}; call(PX_27995, undefined, t49648, uint32_t(2)); }))); }); (t49650 * num(add(Value(300.0), dz_28003))); }) / num(f3_28002)))); })) / step5_28006)); Value x_28017 = Value((-9000000000.0));
for (; ({ Value t49652 = x_28017; less(t49652, add(right2_28001, Value(20.0)), 2); }); (i_28016 = (i_28016 + 1.0))) {
{
(void)(x_28017 = ({ const Value t49653[] = {Value((i_28016 * step5_28006)), Value(300.0)}; call(PX_27995, undefined, t49653, uint32_t(2)); }));
Value zf_28018 = Value(300.0);
{ double e_28019 = 0.0;
for (; (e_28019 < 2.0); (e_28019 = (e_28019 + 1.0))) {
(void)(zf_28018 = ({ const Value t49655[] = {world_27994, ({ Value t49659 = get(K2_27991, NM(103), SITE(31321)); add(t49659, Value((({ double t49658 = ({ Value t49657 = x_28017; (num(t49657) - num(({ const Value t49656[] = {get(K2_27991, NM(103), SITE(31322)), Value(30.0)}; call(PX_27995, undefined, t49656, uint32_t(2)); }))); }); (t49658 * num(add(zf_28018, dz_28003))); }) / num(f3_28002)))); })}; call(G.far3_1205, undefined, t49655, uint32_t(2)); }));
} }
if (less(({ const Value t49660 = world_27994; ({ const Value t49661[] = {({ Value t49665 = get(K2_27991, NM(103), SITE(31323)); add(t49665, Value((({ double t49664 = ({ Value t49663 = x_28017; (num(t49663) - num(({ const Value t49662[] = {get(K2_27991, NM(103), SITE(31324)), Value(30.0)}; call(PX_27995, undefined, t49662, uint32_t(2)); }))); }); (t49664 * num(add(Value(120.0), dz_28003))); }) / num(f3_28002)))); })}; invoke(t49660, NM(42), SITE(31325), t49661, uint32_t(1)); }); }), Value(9.5), 1)) {
(void)(zf_28018 = Value(78.0));
}
if (less(zf_28018, Value(84.0), 1)) {
(void)(any2_28007 = true);
}
(void)({ const Value t49666 = top3_28005; ({ const Value t49667[] = {listed({x_28017, ({ const Value t49668[] = {get(R6_28004, NM(702), SITE(31326)), zf_28018}; call(PY_27996, undefined, t49668, uint32_t(2)); })})}; invoke(t49666, NM(2), SITE(31327), t49667, uint32_t(1)); }); });
}
} }
if (!any2_28007) {
return undefined;
}
Value y12_28008 = ({ const Value t49669[] = {get(R6_28004, NM(702), SITE(31328)), Value(78.0)}; call(PY_27996, undefined, t49669, uint32_t(2)); }); double y02_28009 = num(({ const Value t49670 = global(NM(14), SITE(31329)); ({ Arr* t49671 = array(1); spread(t49671, ({ const Value t49672 = top3_28005; ({ const Value t49673[] = {Value(function(w3104, "", 1, {}, 2))}; invoke(t49672, NM(16), SITE(31330), t49673, uint32_t(1)); }); })); const Value t49671r = invoke(t49670, NM(134), SITE(31331), t49671->a, uint32_t(t49671->n)); keep(t49671); t49671r; }); })); Value g_28010 = ({ const Value t49674 = c2_27992; ({ const Value t49675[] = {Value(0.0), Value(y02_28009), Value(0.0), Value(Jmax(num(y12_28008), (y02_28009 + 4.0)))}; invoke(t49674, NM(301), SITE(31332), t49675, uint32_t(4)); }); }); Value wood5_28011 = ({ const Value t49676[] = {({ const Value t49677[] = {Value(500.0), ({ const Value t49678 = L5_27993; ({ const Value t49679[] = {listed({Value(75.0), Value(89.0), Value(57.0)})}; invoke(t49678, NM(193), SITE(31333), t49679, uint32_t(1)); }); })}; call(tone3_27999, undefined, t49677, uint32_t(2)); }), get(L5_27993, NM(104), SITE(31334)), Value(0.3)}; call(mixc18_27998, undefined, t49676, uint32_t(3)); }); Value sky3_28012 = ({ const Value t49680[] = {get(L5_27993, NM(13), SITE(31335)), get(L5_27993, NM(579), SITE(31336)), Value(0.7)}; call(mixc18_27998, undefined, t49680, uint32_t(3)); }); Value deep4_28013 = ({ const Value t49681[] = {sky3_28012, ({ const Value t49682 = L5_27993; ({ const Value t49683[] = {listed({Value(150.0), Value(128.0), Value(92.0)})}; invoke(t49682, NM(193), SITE(31337), t49683, uint32_t(1)); }); }), Value(0.42)}; call(mixc18_27998, undefined, t49681, uint32_t(3)); });
(void)({ const Value t49684 = g_28010; ({ const Value t49685[] = {Value(0.0), ({ const Value t49686[] = {({ const Value t49687[] = {wood5_28011, deep4_28013, Value(0.3)}; call(mixc18_27998, undefined, t49687, uint32_t(3)); })}; call(css12_27997, undefined, t49686, uint32_t(1)); })}; invoke(t49684, NM(45), SITE(31338), t49685, uint32_t(2)); }); });
(void)({ const Value t49688 = g_28010; ({ const Value t49689[] = {Value(0.28), ({ const Value t49690[] = {({ const Value t49691[] = {wood5_28011, deep4_28013, Value(0.75)}; call(mixc18_27998, undefined, t49691, uint32_t(3)); })}; call(css12_27997, undefined, t49690, uint32_t(1)); })}; invoke(t49688, NM(45), SITE(31339), t49689, uint32_t(2)); }); });
(void)({ const Value t49692 = g_28010; ({ const Value t49693[] = {Value(0.7), ({ const Value t49694[] = {deep4_28013}; call(css12_27997, undefined, t49694, uint32_t(1)); })}; invoke(t49692, NM(45), SITE(31340), t49693, uint32_t(2)); }); });
(void)({ const Value t49695 = g_28010; ({ const Value t49696[] = {Value(1.0), ({ const Value t49697[] = {({ const Value t49698[] = {deep4_28013, get(L5_27993, NM(104), SITE(31341)), Value(0.3)}; call(mixc18_27998, undefined, t49698, uint32_t(3)); })}; call(css12_27997, undefined, t49697, uint32_t(1)); })}; invoke(t49695, NM(45), SITE(31342), t49696, uint32_t(2)); }); });
(void)f3105(c2_27992, top3_28005, y12_28008);
(void)({ const Value t49699 = g_28010; set(c2_27992, NM(27), t49699, SITE(31343)); t49699; });
(void)({ const Value t49700 = c2_27992; invoke(t49700, NM(204), SITE(31344), nullptr, uint32_t(0)); });
(void)f524(K2_27991, 0.7);
(void)({ const Value t49701 = c2_27992; invoke(t49701, NM(119), SITE(31345), nullptr, uint32_t(0)); });
(void)({ const Value t49702 = top3_28005; ({ const Value t49703[] = {Value(function(w3106, "", 2, {c2_27992}, 2))}; invoke(t49702, NM(21), SITE(31346), t49703, uint32_t(1)); }); });
(void)({ const Value t49706 = ({ const Value t49704[] = {({ const Value t49705[] = {get(K2_27991, NM(49), SITE(31347)), wood5_28011, Value(0.3)}; call(mixc18_27998, undefined, t49705, uint32_t(3)); }), Value(0.6)}; call(css12_27997, undefined, t49704, uint32_t(2)); }); set(c2_27992, NM(289), t49706, SITE(31348)); t49706; });
(void)({ const double t49707 = 0.9; set(c2_27992, NM(290), Value(t49707), SITE(31349)); t49707; });
(void)({ const Value t49708 = c2_27992; invoke(t49708, NM(291), SITE(31350), nullptr, uint32_t(0)); });
(void)({ const Value t49709 = c2_27992; invoke(t49709, NM(35), SITE(31351), nullptr, uint32_t(0)); });
(void)f3105(c2_27992, top3_28005, y12_28008);
(void)({ const Value t49710 = c2_27992; invoke(t49710, NM(121), SITE(31352), nullptr, uint32_t(0)); });
(void)({ const Value t49711[] = {K2_27991, made(SHAPE(524), {get(R6_28004, NM(702), SITE(31353)), Value(80.0), Value(290.0), Value(92.0), listed({Value(150.0), Value(128.0), Value(92.0)})})}; call(G.waves_7344, undefined, t49711, uint32_t(2)); });
(void)({ const Value t49712 = c2_27992; invoke(t49712, NM(119), SITE(31354), nullptr, uint32_t(0)); });
double T6_28015 = (num(get(K2_27991, NM(502), SITE(31355))) * 0.5);
for (Walk t49713(listed({Value(96.0), Value(118.0), Value(150.0), Value(190.0)})); t49713.next();) { Value zz_28026 = t49713.now();
{
double G22_28027 = (46.0 + (num(zz_28026) * 0.2)); double m3_28028 = (num(f3_28002) / num(add(zz_28026, dz_28003))); Value y_28029 = ({ const Value t49714[] = {get(R6_28004, NM(702), SITE(31356)), zz_28026}; call(PY_27996, undefined, t49714, uint32_t(2)); });
{ double i_28030 = (std::floor(((({ Value t49716 = get(K2_27991, NM(103), SITE(31357)); (num(t49716) - ((40.0 * num(zz_28026)) / 30.0)); }) - T6_28015) / G22_28027)) - 1.0);
for (; ({ double t49718 = i_28030; (t49718 <= (std::ceil(((num(({ Value t49717 = get(K2_27991, NM(103), SITE(31358)); add(t49717, Value(((60.0 * num(zz_28026)) / 30.0))); })) - T6_28015) / G22_28027)) + 1.0)); }); (i_28030 = (i_28030 + 1.0))) {
{
if (less(({ const Value t49719[] = {get(world_27994, NM(492), SITE(31359)), Value(1460.0), Value(i_28030), zz_28026}; call(G.hash_268, undefined, t49719, uint32_t(4)); }), Value(0.5), 1)) {
continue;
}
double X_28031 = ((num(({ double t49721 = i_28030; add(Value(t49721), ({ const Value t49720[] = {get(world_27994, NM(492), SITE(31360)), Value(1461.0), Value(i_28030), zz_28026}; call(G.hash_268, undefined, t49720, uint32_t(4)); })); })) * G22_28027) + T6_28015); Value x_28032 = ({ const Value t49722[] = {Value(X_28031), zz_28026}; call(PX_27995, undefined, t49722, uint32_t(2)); }); double w_28033 = ((1.6 + (5.0 * num(({ const Value t49723[] = {get(world_27994, NM(492), SITE(31361)), Value(1462.0), Value(i_28030), zz_28026}; call(G.hash_268, undefined, t49723, uint32_t(4)); })))) * m3_28028);
if ((less(x_28032, Value((num(get(box11_28000, NM(7), SITE(31362))) - 60.0)), 0) || less(x_28032, add(right2_28001, Value(60.0)), 1))) {
continue;
}
(void)({ const Value t49724 = c2_27992; ({ const Value t49725[] = {add(x_28032, Value(w_28033)), y_28029}; invoke(t49724, NM(326), SITE(31363), t49725, uint32_t(2)); }); });
(void)({ const Value t49726 = c2_27992; ({ const Value t49727[] = {x_28032, y_28029, Value(w_28033), Value(Jmax(0.9, (0.2 * m3_28028))), Value(0.0), Value(0.0), Value(G.TAU41_3163)}; invoke(t49726, NM(324), SITE(31364), t49727, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t49732 = ({ const Value t49728[] = {({ const Value t49729[] = {({ const Value t49730 = L5_27993; ({ const Value t49731[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t49730, NM(193), SITE(31365), t49731, uint32_t(1)); }); }), get(L5_27993, NM(104), SITE(31366)), Value(0.25)}; call(mixc18_27998, undefined, t49729, uint32_t(3)); }), Value(0.9)}; call(css12_27997, undefined, t49728, uint32_t(2)); }); set(c2_27992, NM(27), t49732, SITE(31367)); t49732; });
(void)({ const Value t49733 = c2_27992; invoke(t49733, NM(204), SITE(31368), nullptr, uint32_t(0)); });
(void)({ const Value t49734 = c2_27992; invoke(t49734, NM(40), SITE(31369), nullptr, uint32_t(0)); });
return undefined;
}
// function 101409
Value w3120(const Call& c) { (void)c;     Value q2_28141 = c[0]; 
return ({ const Value t49962 = get(q2_28141, NM(1682), SITE(31514)); truthy(t49962) ? t49962 : Value(0.0); });
}
// snowcaps 105154
Value f3213(Value K2_28990, Value n3_28991, Value z_28992, Value i0_28993, Value N8_28994, Value x02_28995, Value dx_28996, Value SP_28997, Value Y_28998) { Globals& G = *now_; 
const Value t51863 = K2_28990; needObject(t51863); Value c2_28999 = get(t51863, NM(186), SITE(32555)); Value css12_29000 = get(t51863, NM(555), SITE(32556)); Value mixc18_29001 = get(t51863, NM(556), SITE(32557)); Value L5_29002 = get(t51863, NM(207), SITE(32558)); Value world_29003 = get(t51863, NM(500), SITE(32559)); Value sd_29004 = get(world_29003, NM(492), SITE(32560)); double low9_29006 = ({ Value t51866 = f3214(({ Value t51864 = get(K2_28990, NM(646), SITE(32561)); element(t51864, get(K2_28990, NM(647), SITE(32562))); }), world_29003, K2_28990); Jmin(num(t51866), num(f3214(({ Value t51865 = get(K2_28990, NM(646), SITE(32563)); element(t51865, get(K2_28990, NM(649), SITE(32564))); }), world_29003, K2_28990))); });
if ((low9_29006 > 6000.0)) {
return undefined;
}
double m3_29007 = ({ Value t51867 = get(K2_28990, NM(116), SITE(32565)); (num(t51867) / num(add(z_28992, get(K2_28990, NM(587), SITE(32566))))); }); Value air_29008 = ({ const Value t51868 = K2_28990; ({ const Value t51869[] = {z_28992}; invoke(t51868, NM(589), SITE(32567), t51869, uint32_t(1)); }); }); Value D11_29009 = Value(array()); Value S44_29010 = Value(array());
bool any2_29011 = false;
{ double i_29015 = 0.0;
for (; less(Value(i_29015), N8_28994, 0); (i_29015 = (i_29015 + 1.0))) {
{
double X_29016 = (num(add(i0_28993, Value(i_29015))) * num(dx_28996)); Value on14_29017 = ({ const Value t51871 = world_29003; ({ const Value t51872[] = {Value(X_29016), Value(function(w3215, "", 1, {world_29003, K2_28990}, 2))}; invoke(t51871, NM(267), SITE(32568), t51872, uint32_t(2)); }); }); double h4_29018 = (less(on14_29017, Value(0.3), 0) ? 0.0 : Jmax(0.0, (num(({ const Value t51873 = get(K2_28990, NM(104), SITE(32569)); ({ const Value t51874[] = {Value(X_29016), z_28992}; invoke(t51873, NM(81), SITE(32570), t51874, uint32_t(2)); }); })) - low9_29006)));
(void)({ const Value t51875 = D11_29009; ({ const Value t51876[] = {Value(h4_29018)}; invoke(t51875, NM(2), SITE(32571), t51876, uint32_t(1)); }); });
(void)({ const Value t51877 = S44_29010; ({ const Value t51878[] = {Value(Jmax(0.0, ({ double t51881 = (0.62 + (0.8 * num(({ const Value t51879[] = {sd_29004, add(Value(2520.0), n3_28991), Value((X_29016 / (num(z_28992) * 0.055)))}; call(G.noise_269, undefined, t51879, uint32_t(3)); })))); (t51881 + (0.45 * num(({ const Value t51880[] = {sd_29004, add(Value(2540.0), n3_28991), Value((X_29016 / (num(z_28992) * 0.014)))}; call(G.noise_269, undefined, t51880, uint32_t(3)); })))); })))}; invoke(t51877, NM(2), SITE(32572), t51878, uint32_t(1)); }); });
if ((h4_29018 > 0.0)) {
(void)(any2_29011 = true);
}
}
} }
if (!any2_29011) {
return undefined;
}
Value col_29012 = ({ const Value t51882[] = {({ const Value t51883[] = {({ const Value t51884 = L5_29002; ({ const Value t51885[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t51884, NM(193), SITE(32573), t51885, uint32_t(1)); }); }), get(L5_29002, NM(579), SITE(32574)), Value((0.22 + (num(air_29008) * 0.4)))}; call(mixc18_29001, undefined, t51883, uint32_t(3)); }), ({ const Value t51886[] = {({ const Value t51887 = K2_28990; ({ const Value t51888[] = {z_28992}; invoke(t51887, NM(372), SITE(32575), t51888, uint32_t(1)); }); }), G.WHITE16_3285, Value(0.05)}; call(mixc18_29001, undefined, t51886, uint32_t(3)); }), Value((1.0 - num(get(L5_29002, NM(576), SITE(32576)))))}; call(mixc18_29001, undefined, t51882, uint32_t(3)); });
Value rock3_29013 = ({ const Value t51889[] = {({ const Value t51890[] = {({ const Value t51891 = K2_28990; ({ const Value t51892[] = {z_28992}; invoke(t51891, NM(372), SITE(32577), t51892, uint32_t(1)); }); }), ({ const Value t51893 = L5_29002; ({ const Value t51894[] = {listed({Value(92.0), Value(78.0), Value(74.0)})}; invoke(t51893, NM(193), SITE(32578), t51894, uint32_t(1)); }); }), Value(0.5)}; call(mixc18_29001, undefined, t51890, uint32_t(3)); }), get(L5_29002, NM(579), SITE(32579)), Value((0.3 * num(air_29008)))}; call(mixc18_29001, undefined, t51889, uint32_t(3)); });
{ Box* e_29020 = box(Value(0.0));
for (bool t51895 = false;; t51895 = true) { if (t51895) { e_29020 = box(e_29020->v); (e_29020->v = Value((num(e_29020->v) + 1.0)));
 } if (!less(e_29020->v, Value(8.0), 0)) break;
{
double H7_29021 = ((low9_29006 + 700.0) - (125.0 * num(e_29020->v))); double thick_29022 = (26.0 + (34.0 * num(({ const Value t51896[] = {sd_29004, Value(2571.0), e_29020->v}; call(G.hash_268, undefined, t51896, uint32_t(3)); }))));
(void)({ const Value t51897 = c2_28999; invoke(t51897, NM(119), SITE(32580), nullptr, uint32_t(0)); });
Value u_29024 = f3216(0.0, i0_28993, dx_28996, sd_29004, e_29020, z_28992, K2_28990, H7_29021, Y_28998, thick_29022, m3_29007); bool any3_29025 = false;
{ double i_29031 = 1.0;
for (; less(Value(i_29031), N8_28994, 0); (i_29031 = (i_29031 + 1.0))) {
{
Value v_29032 = f3216(i_29031, i0_28993, dx_28996, sd_29004, e_29020, z_28992, K2_28990, H7_29021, Y_28998, thick_29022, m3_29007);
if (((less(element(D11_29009, i_29031), Value(0.0), 1) && less(element(D11_29009, (i_29031 - 1.0)), Value(0.0), 1)) && ((({ Value t51899 = element(u_29024, 1.0); (num(t51899) - num(element(u_29024, 0.0))); }) > 0.3) || (({ Value t51900 = element(v_29032, 1.0); (num(t51900) - num(element(v_29032, 0.0))); }) > 0.3)))) {
{
(void)({ const Value t51901 = c2_28999; ({ const Value t51902[] = {add(x02_28995, Value(((i_29031 - 1.0) * num(SP_28997)))), element(u_29024, 0.0)}; invoke(t51901, NM(326), SITE(32581), t51902, uint32_t(2)); }); });
(void)({ const Value t51903 = c2_28999; ({ const Value t51904[] = {add(add(x02_28995, Value((i_29031 * num(SP_28997)))), Value(0.3)), element(v_29032, 0.0)}; invoke(t51903, NM(276), SITE(32582), t51904, uint32_t(2)); }); });
(void)({ const Value t51905 = c2_28999; ({ const Value t51906[] = {add(add(x02_28995, Value((i_29031 * num(SP_28997)))), Value(0.3)), element(v_29032, 1.0)}; invoke(t51905, NM(276), SITE(32583), t51906, uint32_t(2)); }); });
(void)({ const Value t51907 = c2_28999; ({ const Value t51908[] = {add(x02_28995, Value(((i_29031 - 1.0) * num(SP_28997)))), element(u_29024, 1.0)}; invoke(t51907, NM(276), SITE(32584), t51908, uint32_t(2)); }); });
(void)({ const Value t51909 = c2_28999; invoke(t51909, NM(277), SITE(32585), nullptr, uint32_t(0)); });
(void)(any3_29025 = true);
}
}
(void)(u_29024 = v_29032);
}
} }
if (any3_29025) {
{
(void)({ const Value t51911 = ({ const Value t51910[] = {rock3_29013, Value(0.3)}; call(css12_29000, undefined, t51910, uint32_t(2)); }); set(c2_28999, NM(27), t51911, SITE(32586)); t51911; });
(void)({ const Value t51912[] = {Value(function(w3217, "", 0, {c2_28999}, 2))}; call(G.plain2_1087, undefined, t51912, uint32_t(1)); });
}
}
}
} }
(void)({ const Value t51913 = c2_28999; invoke(t51913, NM(119), SITE(32587), nullptr, uint32_t(0)); });
{ double i_29033 = 1.0;
for (; less(Value(i_29033), N8_28994, 0); (i_29033 = (i_29033 + 1.0))) {
{
double a2_29035 = f3218((i_29033 - 1.0), D11_29009, sd_29004, n3_28991, i0_28993, dx_28996, z_28992, S44_29010); double b_29036 = f3218(i_29033, D11_29009, sd_29004, n3_28991, i0_28993, dx_28996, z_28992, S44_29010);
if (((a2_29035 + b_29036) < 3.0)) {
continue;
}
(void)({ const Value t51915 = c2_28999; ({ const Value t51916[] = {add(x02_28995, Value(((i_29033 - 1.0) * num(SP_28997)))), element(Y_28998, (i_29033 - 1.0))}; invoke(t51915, NM(326), SITE(32588), t51916, uint32_t(2)); }); });
(void)({ const Value t51917 = c2_28999; ({ const Value t51918[] = {add(add(x02_28995, Value((i_29033 * num(SP_28997)))), Value(0.3)), element(Y_28998, i_29033)}; invoke(t51917, NM(276), SITE(32589), t51918, uint32_t(2)); }); });
(void)({ const Value t51919 = c2_28999; ({ const Value t51920[] = {add(add(x02_28995, Value((i_29033 * num(SP_28997)))), Value(0.3)), add(element(Y_28998, i_29033), Value((b_29036 * m3_29007)))}; invoke(t51919, NM(276), SITE(32590), t51920, uint32_t(2)); }); });
(void)({ const Value t51921 = c2_28999; ({ const Value t51922[] = {add(x02_28995, Value(((i_29033 - 1.0) * num(SP_28997)))), add(element(Y_28998, (i_29033 - 1.0)), Value((a2_29035 * m3_29007)))}; invoke(t51921, NM(276), SITE(32591), t51922, uint32_t(2)); }); });
(void)({ const Value t51923 = c2_28999; invoke(t51923, NM(277), SITE(32592), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t51925 = ({ const Value t51924[] = {col_29012, Value(0.7)}; call(css12_29000, undefined, t51924, uint32_t(2)); }); set(c2_28999, NM(27), t51925, SITE(32593)); t51925; });
(void)({ const Value t51926[] = {Value(function(w3219, "", 0, {c2_28999}, 2))}; call(G.plain2_1087, undefined, t51926, uint32_t(1)); });
(void)({ const Value t51927 = c2_28999; invoke(t51927, NM(119), SITE(32594), nullptr, uint32_t(0)); });
{ double e_29038 = 0.0;
for (; (e_29038 < 6.0); (e_29038 = (e_29038 + 1.0))) {
{
double H7_29039 = ((low9_29006 + 640.0) - (130.0 * e_29038));
bool on14_29040 = false;
{ double i_29041 = 0.0;
for (; less(Value(i_29041), N8_28994, 0); (i_29041 = (i_29041 + 1.0))) {
{
double X_29042 = (num(add(i0_28993, Value(i_29041))) * num(dx_28996)); Value y_29043 = ({ const Value t51930 = K2_28990; ({ const Value t51931[] = {Value((H7_29039 + (34.0 * num(({ const Value t51932[] = {sd_29004, Value((2550.0 + e_29038)), Value((X_29042 / (num(z_28992) * 0.05)))}; call(G.noise_269, undefined, t51932, uint32_t(3)); }))))), z_28992}; invoke(t51930, NM(593), SITE(32595), t51931, uint32_t(2)); }); }); bool yes_29044 = ((less(element(D11_29009, i_29041), Value(0.0), 1) && less(y_29043, add(element(Y_28998, i_29041), Value(2.0)), 1)) && less(({ const Value t51933[] = {sd_29004, Value((2560.0 + e_29038)), Value((X_29042 / (num(z_28992) * 0.017)))}; call(G.noise_269, undefined, t51933, uint32_t(3)); }), Value(0.26), 1));
if (yes_29044) {
(void)({ const Value t51934 = c2_28999; const Value t51935 = element(t51934, (on14_29040 ? TX(257) : TX(258))); ({ const Value t51936[] = {add(x02_28995, Value((i_29041 * num(SP_28997)))), y_29043}; call(t51935, t51934, t51936, uint32_t(2)); }); });
}
(void)(on14_29040 = yes_29044);
}
} }
}
} }
(void)({ const Value t51938 = ({ const Value t51937[] = {col_29012, Value(0.5)}; call(css12_29000, undefined, t51937, uint32_t(2)); }); set(c2_28999, NM(289), t51938, SITE(32596)); t51938; });
(void)({ const double t51939 = Jmax(0.7, (11.0 * m3_29007)); set(c2_28999, NM(290), Value(t51939), SITE(32597)); t51939; });
(void)({ const Value t51940 = c2_28999; invoke(t51940, NM(291), SITE(32598), nullptr, uint32_t(0)); });
return undefined;
}
// f3 105194
double f3218(double j_29037, Value D11_29009, Value sd_29004, Value n3_28991, Value i0_28993, Value dx_28996, Value z_28992, Value S44_29010) { Globals& G = *now_; 
return (less(element(D11_29009, j_29037), Value(40.0), 1) ? ({ double t51955 = (Jmax(0.0, (num(({ const Value t51953[] = {sd_29004, add(Value(2520.0), n3_28991), Value(({ double t51954 = (num(add(i0_28993, Value(j_29037))) * num(dx_28996)); (t51954 / (num(z_28992) * 0.021)); }))}; call(G.noise_269, undefined, t51953, uint32_t(3)); })) - 0.22)) * 46.0); (t51955 * num(element(S44_29010, j_29037))); }) : 0.0);
}
// barerows 105257
Value f3223(Value c2_29092, Value rows6_29093, double m3_29094, double mb_29095, Value col_29096) { 
(void)({ const Value t52025 = col_29096; set(c2_29092, NM(289), t52025, SITE(32651)); t52025; });
(void)({ const Value t52026 = c2_29092; invoke(t52026, NM(119), SITE(32652), nullptr, uint32_t(0)); });
for (Walk t52027(rows6_29093); t52027.next();) { const Value t52028 = listOf(t52027.now()); Value x_29097 = element(t52028, 0.0); Value y_29098 = element(t52028, 1.0); Value xb_29099 = element(t52028, 2.0); Value yb_29100 = element(t52028, 3.0);
{
(void)({ const Value t52029 = c2_29092; ({ const Value t52030[] = {x_29097, y_29098}; invoke(t52029, NM(326), SITE(32653), t52030, uint32_t(2)); }); });
(void)({ const Value t52031 = c2_29092; ({ const Value t52032[] = {x_29097, Value((num(y_29098) - (1.5 * m3_29094)))}; invoke(t52031, NM(276), SITE(32654), t52032, uint32_t(2)); }); });
(void)({ const Value t52033 = c2_29092; ({ const Value t52034[] = {xb_29099, yb_29100}; invoke(t52033, NM(326), SITE(32655), t52034, uint32_t(2)); }); });
(void)({ const Value t52035 = c2_29092; ({ const Value t52036[] = {xb_29099, Value((num(yb_29100) - (1.5 * mb_29095)))}; invoke(t52035, NM(276), SITE(32656), t52036, uint32_t(2)); }); });
}
}
(void)({ const double t52037 = Jmax(0.7, (0.11 * m3_29094)); set(c2_29092, NM(290), Value(t52037), SITE(32657)); t52037; });
(void)({ const Value t52038 = c2_29092; invoke(t52038, NM(291), SITE(32658), nullptr, uint32_t(0)); });
(void)({ const Value t52039 = c2_29092; invoke(t52039, NM(119), SITE(32659), nullptr, uint32_t(0)); });
for (Walk t52040(rows6_29093); t52040.next();) { const Value t52041 = listOf(t52040.now()); Value x_29101 = element(t52041, 0.0); Value y_29102 = element(t52041, 1.0); Value xb_29103 = element(t52041, 2.0); Value yb_29104 = element(t52041, 3.0);
for (Walk t52042(((m3_29094 > 5.0) ? listed({Value(1.35), Value(0.8)}) : listed({Value(1.2)}))); t52042.next();) { Value h4_29105 = t52042.now();
{
(void)({ const Value t52043 = c2_29092; ({ const Value t52044[] = {x_29101, Value((num(y_29102) - (num(h4_29105) * m3_29094)))}; invoke(t52043, NM(326), SITE(32660), t52044, uint32_t(2)); }); });
(void)({ const Value t52045 = c2_29092; ({ const Value t52046[] = {xb_29103, Value((num(yb_29104) - (num(h4_29105) * mb_29095)))}; invoke(t52045, NM(276), SITE(32661), t52046, uint32_t(2)); }); });
}
}
}
(void)({ const double t52047 = Jmax(0.4, (0.025 * m3_29094)); set(c2_29092, NM(290), Value(t52047), SITE(32662)); t52047; });
(void)({ const Value t52048 = c2_29092; invoke(t52048, NM(291), SITE(32663), nullptr, uint32_t(0)); });
(void)({ const Value t52049 = c2_29092; invoke(t52049, NM(119), SITE(32664), nullptr, uint32_t(0)); });
for (Walk t52050(rows6_29093); t52050.next();) { const Value t52051 = listOf(t52050.now()); Value x_29106 = element(t52051, 0.0); Value y_29107 = element(t52051, 1.0); Value xb_29108 = element(t52051, 2.0); Value yb_29109 = element(t52051, 3.0);
{ double e_29110 = 1.0;
for (; (e_29110 < 9.0); (e_29110 = (e_29110 + 1.0))) {
{
double u_29111 = (e_29110 / 9.0); double w_29112 = ((u_29111 * mb_29095) / ((m3_29094 * (1.0 - u_29111)) + (u_29111 * mb_29095))); double s2_29113 = ((m3_29094 * (1.0 - w_29112)) + (mb_29095 * w_29112)); Value X_29114 = add(x_29106, Value(((num(xb_29108) - num(x_29106)) * w_29112))); Value Y_29115 = add(y_29107, Value(((num(yb_29109) - num(y_29107)) * w_29112))); double d_29116 = ((truthy(double(i32(e_29110) & i32(1.0))) ? 0.16 : (-0.16)) * s2_29113);
(void)({ const Value t52053 = c2_29092; ({ const Value t52054[] = {X_29114, Y_29115}; invoke(t52053, NM(326), SITE(32665), t52054, uint32_t(2)); }); });
(void)({ const Value t52055 = c2_29092; ({ const Value t52056[] = {Value((num(X_29114) - (d_29116 * 0.4))), Value((num(Y_29115) - (0.45 * s2_29113)))}; invoke(t52055, NM(276), SITE(32666), t52056, uint32_t(2)); }); });
(void)({ const Value t52057 = c2_29092; ({ const Value t52058[] = {add(X_29114, Value(d_29116)), Value((num(Y_29115) - (0.8 * s2_29113)))}; invoke(t52057, NM(276), SITE(32667), t52058, uint32_t(2)); }); });
}
} }
}
(void)({ const double t52059 = Jmax(0.5, (0.08 * m3_29094)); set(c2_29092, NM(290), Value(t52059), SITE(32668)); t52059; });
(void)({ const Value t52060 = c2_29092; invoke(t52060, NM(291), SITE(32669), nullptr, uint32_t(0)); });
return undefined;
}
// hut6 105328
Value f3228(Value K2_29157, Value x_29158, Value y_29159, Value m3_29160, Value o_29161) { Globals& G = *now_; 
Value R6_29162 = get(get(({ const Value t52126 = get(K2_29157, NM(500), SITE(32692)); ({ const Value t52127[] = {get(o_29161, NM(477), SITE(32693))}; invoke(t52126, NM(480), SITE(32694), t52127, uint32_t(1)); }); }), NM(329), SITE(32695)), NM(1537), SITE(32696));
if (!truthy(R6_29162)) {
return ({ const Value t52128 = G.view4_3132; ({ const Value t52129[] = {K2_29157, x_29158, y_29159, m3_29160, o_29161}; invoke(t52128, NM(1537), SITE(32697), t52129, uint32_t(5)); }); });
}
const Value t52130 = o_29161; needObject(t52130); Value i_29163 = get(t52130, NM(495), SITE(32698)); Value n3_29164 = get(t52130, NM(126), SITE(32699)); Value z_29165 = get(t52130, NM(493), SITE(32700)); Value lit8_29166 = get(t52130, NM(66), SITE(32701)); Value P15_29167 = ({ const Value t52131[] = {K2_29157, x_29158, y_29159, m3_29160, ({ const Value t52132 = K2_29157; ({ const Value t52133[] = {({ const Value t52134 = K2_29157; ({ const Value t52135[] = {({ const Value t52136 = K2_29157; ({ const Value t52137[] = {get(get(K2_29157, NM(207), SITE(32702)), NM(104), SITE(32703)), listed({Value(8.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t52136, NM(556), SITE(32704), t52137, uint32_t(3)); }); }), get(get(K2_29157, NM(207), SITE(32705)), NM(579), SITE(32706)), ({ const Value t52138 = K2_29157; ({ const Value t52139[] = {z_29165}; invoke(t52138, NM(589), SITE(32707), t52139, uint32_t(1)); }); })}; invoke(t52134, NM(556), SITE(32708), t52135, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t52140 = K2_29157; ({ const Value t52141[] = {z_29165}; invoke(t52140, NM(589), SITE(32709), t52141, uint32_t(1)); }); })))))}; invoke(t52132, NM(555), SITE(32710), t52133, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t52131, uint32_t(5)); }); Value mat5_29168 = Value(function(w3229, "mat5", 1, {K2_29157, z_29165}, 2)); Value r4_29169 = Value(function(w3230, "r4", 1, {i_29163, n3_29164}, 2));
(void)({ const double t52142 = 0.7; set(get(K2_29157, NM(186), SITE(32711)), NM(290), Value(t52142), SITE(32712)); t52142; });
(void)({ lit8_29166; undefined; });
if (equal(R6_29162, TX(2216))) {
(void)({ double t52143 = (13.0 + (5.0 * num(f3230(Value(1.0), i_29163, n3_29164)))); f3226(K2_29157, P15_29167, mat5_29168, r4_29169, t52143, double(i32((num(f3230(Value(2.0), i_29163, n3_29164)) * 3.0)) | i32(0.0))); });
} else {
if (equal(R6_29162, TX(1951))) {
{ Box* e_29172 = box(Value(0.0));
for (bool t52144 = false;; t52144 = true) { if (t52144) { e_29172 = box(e_29172->v); (e_29172->v = Value((num(e_29172->v) + 1.0)));
 } if (!({ Value t52145 = e_29172->v; less(t52145, Value((1.0 + double(i32((num(f3230(Value(3.0), i_29163, n3_29164)) * 3.0)) | i32(0.0)))), 0); })) break;
{
Value Q6_29173 = ({ const Value t52146[] = {K2_29157, add(x_29158, Value(((num(e_29172->v) * 8.0) * num(m3_29160)))), y_29159, m3_29160, get(P15_29167, NM(190), SITE(32713))}; call(G.pen5_3174, undefined, t52146, uint32_t(5)); });
(void)({ Value t52148 = Value(function(w3231, "", 1, {r4_29169, Value(reinterpret_cast<uint64_t>(e_29172), 0), i_29163, n3_29164}, 2)); double t52149 = (5.0 + (3.0 * num(f3230(add(Value(4.0), e_29172->v), i_29163, n3_29164)))); double t52150 = (3.0 + (2.6 * num(f3230(add(Value(9.0), e_29172->v), i_29163, n3_29164)))); Value t52151 = ({ Value t52147 = G.MUD_3307; element(t52147, double(i32((num(f3230(Value(20.0), i_29163, n3_29164)) * 4.0)) | i32(0.0))); }); f3227(K2_29157, Q6_29173, mat5_29168, t52148, Value(t52149), Value(t52150), t52151, less(m3_29160, Value(3.0), 1)); });
}
} }
} else {
(void)({ const Value t52152[] = {K2_29157, P15_29167, mat5_29168, Value((num(i_29163) * 5.0)), made(SHAPE(535), {Value((-4.0)), Value((8.0 + (4.0 * num(f3230(Value(5.0), i_29163, n3_29164))))), ({ Value t52153 = G.LIME_3308; element(t52153, double(i32((num(f3230(Value(6.0), i_29163, n3_29164)) * 3.0)) | i32(0.0))); }), ({ Value t52154 = listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(122.0), Value(132.0), Value(136.0)}), listed({Value(146.0), Value(84.0), Value(68.0)})}); element(t52154, double(i32((num(f3230(Value(7.0), i_29163, n3_29164)) * 3.0)) | i32(0.0))); }), lit8_29166, Value(less(f3230(Value(8.0), i_29163, n3_29164), Value(0.5), 0))})}; call(G.tinhouse_7655, undefined, t52152, uint32_t(5)); });
}
}
return undefined;
}
Value w3228(const Call& c) { (void)c;  return Value(f3228(c[0], c[1], c[2], c[3], c[4])); }
// function 111365
Value w3313(const Call& c) { (void)c;   const double a2_29920 = num(c.fn->held_()[0]); const double w_29921 = num(c.fn->held_()[1]);  Value __29937 = c[0]; Value e_29938 = c[1]; 
return Value(((a2_29920 - 0.5) + ((num(e_29938) * (w_29921 + 1.0)) / 4.0)));
}
// mover 112122
Value f3352(Value K2_30324, Value t_30325) { Globals& G = *now_; 
const Value t54699 = K2_30324; needObject(t54699); Value PX_30326 = get(t54699, NM(592), SITE(34043)); Value PY_30327 = get(t54699, NM(593), SITE(34044)); Value f3_30328 = get(t54699, NM(116), SITE(34045)); Value dz_30329 = get(t54699, NM(587), SITE(34046)); Value s2_30330 = get(t54699, NM(103), SITE(34047)); Value box11_30331 = get(t54699, NM(476), SITE(34048)); Value right2_30332 = get(t54699, NM(595), SITE(34049)); Value world_30333 = get(t54699, NM(500), SITE(34050)); double z_30334 = 58.0; double m3_30335 = (num(f3_30328) / num(add(Value(z_30334), dz_30329))); Value a2_30336 = add(get(t_30325, NM(103), SITE(34051)), Value(160.0)); double b_30337 = (num(get(t_30325, NM(101), SITE(34052))) - 180.0);
if (((b_30337 - num(a2_30336)) < 200.0)) {
return undefined;
}
Value mat5_30338 = ({ const Value t54700[] = {K2_30324}; call(G.near6_3171, undefined, t54700, uint32_t(1)); }); Value con_30340 = ({ const Value t54701[] = {listed({Value(198.0), Value(196.0), Value(188.0)})}; call(mat5_30338, undefined, t54701, uint32_t(1)); }); double x02_30341 = Jmax(num(a2_30336), (num(add(s2_30330, Value((({ Value t54703 = get(box11_30331, NM(7), SITE(34053)); (num(t54703) - num(({ const Value t54702[] = {s2_30330, Value(z_30334)}; call(PX_30326, undefined, t54702, uint32_t(2)); }))); }) / m3_30335)))) - 10.0)); double x12_30342 = Jmin(b_30337, num(add(add(s2_30330, Value(((num(right2_30332) - num(({ const Value t54704[] = {s2_30330, Value(z_30334)}; call(PX_30326, undefined, t54704, uint32_t(2)); }))) / m3_30335))), Value(10.0))));
if ((x12_30342 <= x02_30341)) {
return undefined;
}
(void)({ const double t54705 = 0.9; set(get(K2_30324, NM(186), SITE(34054)), NM(290), Value(t54705), SITE(34055)); t54705; });
{ double i_30347 = std::ceil(((x02_30341 - 4.0) / 27.0));
for (; ((i_30347 * 27.0) < (x12_30342 + 4.0)); (i_30347 = (i_30347 + 1.0))) {
{
double X_30348 = (i_30347 * 27.0);
if (((less(Value(X_30348), a2_30336, 0) || (X_30348 > b_30337)) || !truthy(({ const Value t54707 = K2_30324; ({ const Value t54708[] = {Value(X_30348), Value(6.0)}; invoke(t54707, NM(598), SITE(34056), t54708, uint32_t(2)); }); })))) {
continue;
}
Value P15_30349 = ({ const Value t54709[] = {K2_30324, ({ const Value t54710[] = {Value(X_30348), Value(z_30334)}; call(PX_30326, undefined, t54710, uint32_t(2)); }), f3353(Value(X_30348), PY_30327, world_30333, z_30334), Value(m3_30335), ({ const Value t54711 = K2_30324; ({ const Value t54712[] = {get(K2_30324, NM(49), SITE(34057)), Value(0.7)}; invoke(t54711, NM(555), SITE(34058), t54712, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t54709, uint32_t(5)); });
(void)({ const Value t54713 = P15_30349; ({ const Value t54714[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.45)), Value((G.LINE_3520 - 1.3))}), listed({Value((-1.3)), Value((G.LINE_3520 - 0.2))}), listed({Value(1.3), Value((G.LINE_3520 - 0.2))}), listed({Value(0.45), Value((G.LINE_3520 - 1.3))}), listed({Value(0.55), Value(0.0)})}), con_30340}; invoke(t54713, NM(562), SITE(34059), t54714, uint32_t(2)); }); });
(void)({ const Value t54715 = P15_30349; ({ const Value t54716[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value((G.LINE_3520 - 1.2))}), listed({Value(0.45), Value((G.LINE_3520 - 1.3))}), listed({Value(0.55), Value(0.0)})}), ({ const Value t54717[] = {K2_30324, Value(0.13)}; call(G.dark3_3486, undefined, t54717, uint32_t(2)); }), Value(false)}; invoke(t54715, NM(562), SITE(34060), t54716, uint32_t(3)); }); });
}
} }
Value go4_30343 = ({ const Value t54718 = K2_30324; ({ const Value t54719[] = {Value(x02_30341), Value(x12_30342), Value(12.0)}; invoke(t54718, NM(642), SITE(34061), t54719, uint32_t(3)); }); }); const Value t54720 = K2_30324; needObject(t54720); Value c2_30344 = get(t54720, NM(186), SITE(34062));
for (Walk t54721(listed({Value(0.0), Value(1.0)})); t54721.next();) { Value k_30357 = t54721.now();
{
double L__30358 = ((b_30337 - num(a2_30336)) - 60.0); double u_30359 = Jmod(({ double t54723 = ({ double t54722 = (num(get(K2_30324, NM(502), SITE(34063))) * 9.0); (t54722 + (Jmod(num(get(t_30325, NM(103), SITE(34064))), 97.0) * 7.0)); }); (t54723 + (num(k_30357) * L__30358)); }), (2.0 * L__30358)); Value on14_30360 = ({ const Value t54724[] = {Value(((Jmin(u_30359, ((2.0 * L__30358) - u_30359)) > L__30358) ? 0.0 : 1.0)), Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t54724, uint32_t(3)); }); Value X_30361 = add(add(a2_30336, Value(30.0)), Value(((u_30359 < L__30358) ? u_30359 : (-1000000.0)))); Value ends4_30362 = ({ const Value t54725[] = {Value(({ double t54726 = ((num(X_30361) - num(a2_30336)) - 30.0); Jmin(t54726, ((b_30337 - 30.0) - num(X_30361))); })), Value(0.0), Value(60.0)}; call(G.ease_267, undefined, t54725, uint32_t(3)); });
if (((u_30359 > L__30358) || less(ends4_30362, Value(0.0), 2))) {
continue;
}
Value g_30363 = get(c2_30344, NM(30), SITE(34065));
(void)({ const double t54727 = ((num(g_30363) * num(ends4_30362)) * num(on14_30360)); set(c2_30344, NM(30), Value(t54727), SITE(34066)); t54727; });
for (Walk t54728(listed({Value((-6.1)), Value(6.1)})); t54728.next();) { Value d_30364 = t54728.now();
{
Value P15_30365 = ({ const Value t54729[] = {K2_30324, ({ const Value t54730[] = {add(X_30361, d_30364), Value(z_30334)}; call(PX_30326, undefined, t54730, uint32_t(2)); }), f3353(add(X_30361, d_30364), PY_30327, world_30333, z_30334), Value(m3_30335), ({ const Value t54731 = K2_30324; ({ const Value t54732[] = {get(K2_30324, NM(49), SITE(34067)), Value(0.7)}; invoke(t54731, NM(555), SITE(34068), t54732, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t54729, uint32_t(5)); });
(void)({ const Value t54733 = P15_30365; ({ const Value t54734[] = {listed({listed({Value((-5.8)), Value((G.LINE_3520 + 0.3))}), listed({Value((-5.8)), Value((G.LINE_3520 + 2.9))}), listed({Value((-5.6)), Value((G.LINE_3520 + 3.5)), Value((-5.0)), Value((G.LINE_3520 + 3.5))}), listed({Value(5.0), Value((G.LINE_3520 + 3.5))}), listed({Value(5.6), Value((G.LINE_3520 + 3.5)), Value(5.8), Value((G.LINE_3520 + 2.9))}), listed({Value(5.8), Value((G.LINE_3520 + 0.3))})}), ({ const Value t54735[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(mat5_30338, undefined, t54735, uint32_t(1)); })}; invoke(t54733, NM(747), SITE(34069), t54734, uint32_t(2)); }); });
(void)({ const Value t54736 = P15_30365; ({ const Value t54737[] = {Value((-5.4)), Value((G.LINE_3520 + 1.4)), Value(10.8), Value(1.4), ({ const Value t54738 = K2_30324; ({ const Value t54739[] = {({ const Value t54740 = K2_30324; ({ const Value t54741[] = {({ const Value t54742 = get(K2_30324, NM(207), SITE(34070)); ({ const Value t54743[] = {listed({Value(62.0), Value(80.0), Value(92.0)})}; invoke(t54742, NM(193), SITE(34071), t54743, uint32_t(1)); }); }), listed({Value(232.0), Value(238.0), Value(226.0)}), Value((0.85 * num(get(get(K2_30324, NM(207), SITE(34072)), NM(65), SITE(34073)))))}; invoke(t54740, NM(556), SITE(34074), t54741, uint32_t(3)); }); })}; invoke(t54738, NM(555), SITE(34075), t54739, uint32_t(1)); }); })}; invoke(t54736, NM(476), SITE(34076), t54737, uint32_t(5)); }); });
(void)({ const Value t54744 = P15_30365; ({ const Value t54745[] = {Value((-5.8)), Value((G.LINE_3520 + 0.6)), Value(11.6), Value(0.35), ({ const Value t54746[] = {element(listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(226.0), Value(150.0), Value(74.0)})}), k_30357)}; call(mat5_30338, undefined, t54746, uint32_t(1)); }), Value(false)}; invoke(t54744, NM(476), SITE(34077), t54745, uint32_t(6)); }); });
{ double e_30366 = 0.0;
for (; (e_30366 < 4.0); (e_30366 = (e_30366 + 1.0))) {
if (less(({ const Value t54748[] = {Value(double(i32(num(get(t_30325, NM(103), SITE(34078)))) | i32(0.0))), k_30357, add(Value(e_30366), d_30364)}; call(G.hash_268, undefined, t54748, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t54749[] = {K2_30324, P15_30365, Value(((-4.0) + (e_30366 * 2.5))), Value((G.LINE_3520 + 1.3)), ({ const Value t54750[] = {({ Value t54752 = G.SHADE_3417; element(t54752, Jmod(({ double t54751 = e_30366; (t54751 + (num(k_30357) * 2.0)); }), 6.0)); })}; call(mat5_30338, undefined, t54750, uint32_t(1)); }), ({ const Value t54753[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_30338, undefined, t54753, uint32_t(1)); }), Value(true)}; call(G.body_3494, undefined, t54749, uint32_t(7)); });
}
} }
(void)({ const Value t54754 = P15_30365; ({ const Value t54755[] = {listed({listed({listed({Value((-1.8)), Value((G.LINE_3520 + 0.5))}), listed({Value((-1.8)), Value((G.LINE_3520 + 3.3))})}), listed({listed({Value(1.8), Value((G.LINE_3520 + 0.5))}), listed({Value(1.8), Value((G.LINE_3520 + 3.3))})})}), ({ const Value t54756[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_30338, undefined, t54756, uint32_t(1)); }), Value(1.4)}; invoke(t54754, NM(210), SITE(34079), t54755, uint32_t(3)); }); });
}
}
(void)({ const Value t54757 = g_30363; set(c2_30344, NM(30), t54757, SITE(34080)); t54757; });
}
}
(void)({ double t54758 = (G.LINE_3520 - 0.3); f3354(t54758, (G.LINE_3520 + 0.5), con_30340, Value(1.0), c2_30344, go4_30343, PX_30326, z_30334, m3_30335, K2_30324, PY_30327, world_30333); });
(void)({ double t54760 = (G.LINE_3520 - 0.3); double t54761 = (G.LINE_3520 - 0.05); f3354(t54760, t54761, ({ const Value t54759[] = {K2_30324, Value(0.16)}; call(G.dark3_3486, undefined, t54759, uint32_t(2)); }), undefined, c2_30344, go4_30343, PX_30326, z_30334, m3_30335, K2_30324, PY_30327, world_30333); });
return undefined;
}
// airLevel 115046
Value f3371(Value w_30508, Value s2_30509, Value still13_30510) { Globals& G = *now_; 
Value q2_30511 = ({ const Value t55198[] = {w_30508, s2_30509}; call(G.lockAt_3589, undefined, t55198, uint32_t(2)); });
if (!truthy(q2_30511)) {
return Value((truthy(still13_30510) ? (truthy(({ const Value t55199[] = {w_30508, s2_30509}; call(still13_30510, undefined, t55199, uint32_t(2)); })) ? 1.0 : 0.0) : 1.0));
}
Value S44_30512 = ({ const Value t55200[] = {w_30508, q2_30511}; call(G.lockState_3597, undefined, t55200, uint32_t(2)); }); const Value t55202 = listOf(({ const Value t55201[] = {q2_30511}; call(G.ends3_3592, undefined, t55201, uint32_t(1)); })); Value lo_30513 = element(t55202, 0.0); Value hi_30514 = element(t55202, 1.0); Value i_30516 = ({ const Value t55203[] = {q2_30511, s2_30509}; call(G.roomAt_3593, undefined, t55203, uint32_t(2)); });
Value p_30517 = f3372(i_30516, lo_30513, q2_30511, hi_30514, S44_30512);
{ double k_30519 = 0.0;
for (; ({ double t55205 = k_30519; less(Value(t55205), lengthOf(get(q2_30511, NM(1710), SITE(34337)), SITE(34338)), 0); }); (k_30519 = (k_30519 + 1.0))) {
{
double d_30520 = (num(s2_30509) - num(({ Value t55206 = get(q2_30511, NM(1710), SITE(34339)); element(t55206, k_30519); })));
if (((std::fabs(d_30520) < 5.0) && less(({ Value t55207 = get(S44_30512, NM(171), SITE(34340)); element(t55207, k_30519); }), Value(0.0), 1))) {
(void)(p_30517 = ({ const Value t55208[] = {p_30517, ({ const Value t55209[] = {f3372(Value((k_30519 - 1.0)), lo_30513, q2_30511, hi_30514, S44_30512), f3372(Value(k_30519), lo_30513, q2_30511, hi_30514, S44_30512), ({ const Value t55210[] = {Value((0.5 + (d_30520 / 10.0)))}; call(G.clamp4_264, undefined, t55210, uint32_t(1)); })}; call(G.mix3_265, undefined, t55209, uint32_t(3)); }), ({ Value t55211 = get(S44_30512, NM(171), SITE(34341)); element(t55211, k_30519); })}; call(G.mix3_265, undefined, t55208, uint32_t(3)); }));
}
}
} }
return p_30517;
}
// has 115079
Value w3377(const Call& c) { (void)c;   const Value free4_30566 = c.fn->held_()[0]; Box* S44_30532 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_30564 = c.fn->held_()[2]; const Value under13_30539 = c.fn->held_()[3];  Value o_30567 = c[0]; 
return ({ const bool t55551 = !!truthy(({ Value t55545; t55545 = ({ const Value t55546 = free4_30566; if (t55546.none()) goto L55544; ({ const Value t55547[] = {o_30567}; invoke(t55546, NM(84), SITE(34613), t55547, uint32_t(1)); }); }); L55544: t55545; })); t55551 ? Value(t55551) : ({ const bool t55550 = less(element(get(S44_30532->v, NM(171), SITE(34614)), k_30564), Value(0.97), 3); !t55550 ? Value(t55550) : ({ const Value t55548 = element(under13_30539, k_30564); ({ const Value t55549[] = {o_30567}; invoke(t55548, NM(84), SITE(34615), t55549, uint32_t(1)); }); }); }); });
}
// hanging 116811
Value f3422(Value K2_30865, Value Q6_30866, double z_30867, Value o_30868) { Globals& G = *now_; 
const Value t55977 = listOf(({ const Value t55976[] = {K2_30865, Value(z_30867), Value(40.0)}; call(G.span3_3681, undefined, t55976, uint32_t(3)); })); Value x02_30869 = element(t55977, 0.0); Value x12_30870 = element(t55977, 1.0); double m3_30871 = ({ Value t55978 = get(K2_30865, NM(116), SITE(34926)); (num(t55978) / num(add(Value(z_30867), get(K2_30865, NM(587), SITE(34927))))); }); Value see3_30872 = add(({ const Value t55979[] = {K2_30865, Value(z_30867)}; call(G.up2_3694, undefined, t55979, uint32_t(2)); }), Value(5.0));
{ Box* i_30873 = box(Value(std::floor((num(x02_30869) / num(get(o_30868, NM(1726), SITE(34928)))))));
for (bool t55980 = false;; t55980 = true) { if (t55980) { i_30873 = box(i_30873->v); (i_30873->v = Value((num(i_30873->v) + 1.0)));
 } if (!({ Value t55981 = i_30873->v; less(t55981, Value(std::ceil((num(x12_30870) / num(get(o_30868, NM(1726), SITE(34929)))))), 2); })) break;
{

if (({ Value t55983 = f3423(0.0, Q6_30866, z_30867, i_30873); less(t55983, ({ const Value t55982 = get(o_30868, NM(87), SITE(34930)); !t55982.none() ? t55982 : Value(0.4); }), 1); })) {
continue;
}
double X_30875 = ({ Value t55985 = ({ Value t55984 = add(i_30873->v, Value(0.5)); add(t55984, Value((0.3 * (num(f3423(1.0, Q6_30866, z_30867, i_30873)) - 0.5)))); }); (num(t55985) * num(get(o_30868, NM(1726), SITE(34931)))); }); Value R6_30876 = ({ const Value t55986 = Q6_30866; ({ const Value t55987[] = {Value(X_30875), Value(z_30867)}; invoke(t55986, NM(565), SITE(34932), t55987, uint32_t(2)); }); }); Value D11_30877 = ({ double t55990 = double(i32((num(f3423(2.0, Q6_30866, z_30867, i_30873)) * 5.0)) | i32(0.0)); f3413(Q6_30866, Value((z_30867 + 1.0)), t55990, ({ Obj* t55988 = object(2); copyInto(t55988, o_30868); t55988->put(NM(83), ({ const Value t55989 = get(o_30868, NM(83), SITE(34933)); truthy(t55989) ? t55989 : TX(2299); })); Value{t55988}; })); });
if ((((less(R6_30876, ({ Value t55992 = get(D11_30877, NM(140), SITE(34934)); add(t55992, ({ const Value t55991 = get(o_30868, NM(735), SITE(34935)); !t55991.none() ? t55991 : Value(34.0); })); }), 0) || less(Value(((num(R6_30876) - num(get(D11_30877, NM(140), SITE(34936)))) - 8.0)), see3_30872, 1)) || less(Value(X_30875), add(({ const Value t55993 = Q6_30866; ({ const Value t55994[] = {Value(z_30867)}; invoke(t55993, NM(60), SITE(34937), t55994, uint32_t(1)); }); }), Value(20.0)), 0)) || (X_30875 > (num(({ const Value t55995 = Q6_30866; ({ const Value t55996[] = {Value(z_30867)}; invoke(t55995, NM(129), SITE(34938), t55996, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
(void)({ const Value t55997[] = {K2_30865, glue({get(D11_30877, NM(83), SITE(34939)), TX(254), get(D11_30877, NM(4), SITE(34940)), TX(254), get(D11_30877, NM(140), SITE(34941)), TX(254), get(D11_30877, NM(1723), SITE(34942))}), Value((num(get(D11_30877, NM(4), SITE(34943))) * 1.5)), Value(((-num(get(D11_30877, NM(140), SITE(34944)))) - 24.0)), Value(9.0), ({ const Value t55998 = K2_30865; ({ const Value t55999[] = {Value(X_30875), Value(z_30867)}; invoke(t55998, NM(592), SITE(34945), t55999, uint32_t(2)); }); }), ({ const Value t56000 = K2_30865; ({ const Value t56001[] = {add(add(add(({ const Value t56002 = Q6_30866; ({ const Value t56003[] = {Value(X_30875)}; invoke(t56002, NM(640), SITE(34946), t56003, uint32_t(1)); }); }), R6_30876), Value(5.0)), Value((z_30867 * 0.015))), Value(z_30867)}; invoke(t56000, NM(593), SITE(34947), t56001, uint32_t(2)); }); }), Value(m3_30871), Value(function(w3424, "", 1, {D11_30877}, 2))}; call(G.lay2_7773, undefined, t55997, uint32_t(9)); });
}
} }
return undefined;
}
// function 117472
Value w3502(const Call& c) { (void)c;   const Value U2_31321 = c.fn->held_()[0]; const Value out10_31323 = c.fn->held_()[1]; const Value K2_31319 = c.fn->held_()[2]; const Value Q6_31320 = c.fn->held_()[3];  Value i_31324 = c[0]; Value r4_31325 = c[1]; 
double X_31326 = (num(add(i_31324, Value(0.5))) * 26.0);
if (!truthy(({ const Value t57073 = U2_31321; ({ const Value t57074[] = {Value(X_31326), Value(56.0), Value(16.0)}; invoke(t57073, NM(446), SITE(35614), t57074, uint32_t(3)); }); }))) {
return undefined;
}
if (less(({ const Value t57075[] = {Value(0.0)}; call(r4_31325, undefined, t57075, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t57076 = out10_31323; ({ const Value t57077[] = {listed({Value(56.0), Value(function(w3503, "", 0, {U2_31321, Value(X_31326), r4_31325}, 2))})}; invoke(t57076, NM(2), SITE(35615), t57077, uint32_t(1)); }); });
} else {
if (less(({ const Value t57078[] = {Value(0.0)}; call(r4_31325, undefined, t57078, uint32_t(1)); }), Value(0.55), 1)) {
(void)({ const Value t57079 = out10_31323; ({ const Value t57080[] = {listed({Value(55.0), Value(function(w3504, "", 0, {r4_31325, K2_31319, Q6_31320, U2_31321, Value(X_31326), i_31324}, 2))})}; invoke(t57079, NM(2), SITE(35616), t57080, uint32_t(1)); }); });
} else {
(void)({ const Value t57081 = out10_31323; ({ const Value t57082[] = {listed({Value(55.0), Value(function(w3505, "", 0, {K2_31319, Q6_31320, U2_31321, Value(X_31326), i_31324}, 2))})}; invoke(t57081, NM(2), SITE(35617), t57082, uint32_t(1)); }); });
}
}
return undefined;
}
// function 117481
Value w3507(const Call& c) { (void)c;   const Value K2_31319 = c.fn->held_()[0]; const Value Q6_31320 = c.fn->held_()[1]; const Value U2_31321 = c.fn->held_()[2]; const double X_31329 = num(c.fn->held_()[3]); const Value r4_31328 = c.fn->held_()[4];   
return f3516(K2_31319, Q6_31320, U2_31321, Value(X_31329), ({ const Value t57093[] = {Value(3.0)}; call(r4_31328, undefined, t57093, uint32_t(1)); }));
}
// function 117483
Value w3510(const Call& c) { (void)c;   const Value K2_31319 = c.fn->held_()[0]; const Value Q6_31320 = c.fn->held_()[1];   
return f3520(K2_31319, Q6_31320, 51.4, (-1.0), 3.6, 96.0);
}
// crane 117978
Value f3549(Value K2_31662, Value Q6_31663, double z_31664, double H7_31665) { Globals& G = *now_; 
if (truthy(get(K2_31662, NM(1720), SITE(36121)))) {
{
(void)({ const Value t58004 = K2_31662; ({ const Value t58005[] = {TX(2343), made(SHAPE(564), {Value(z_31664), Value(H7_31665)})}; invoke(t58004, NM(1720), SITE(36122), t58005, uint32_t(2)); }); });
return undefined;
}
}
const Value t58006 = K2_31662; needObject(t58006); Value c2_31666 = get(t58006, NM(186), SITE(36123)); Value f3_31667 = get(t58006, NM(116), SITE(36124)); Value dz_31668 = get(t58006, NM(587), SITE(36125)); Value time_31669 = get(t58006, NM(502), SITE(36126)); double m3_31670 = (num(f3_31667) / num(add(Value(z_31664), dz_31668))); const Value t58008 = listOf(({ const Value t58007[] = {K2_31662, Value(z_31664), Value(40.0)}; call(G.span3_3681, undefined, t58007, uint32_t(3)); })); Value x02_31671 = element(t58008, 0.0); Value x12_31672 = element(t58008, 1.0); double a2_31673 = Jmax(num(x02_31671), num(add(({ const Value t58009 = Q6_31663; ({ const Value t58010[] = {Value(z_31664)}; invoke(t58009, NM(60), SITE(36127), t58010, uint32_t(1)); }); }), Value(4.0)))); double b_31674 = Jmin(num(x12_31672), (num(({ const Value t58011 = Q6_31663; ({ const Value t58012[] = {Value(z_31664)}; invoke(t58011, NM(129), SITE(36128), t58012, uint32_t(1)); }); })) - 4.0));
if ((b_31674 <= a2_31673)) {
return undefined;
}

(void)({ const Value t58013 = f3551(listed({Value(146.0), Value(148.0), Value(148.0)}), K2_31662); set(c2_31666, NM(289), t58013, SITE(36129)); t58013; });
(void)({ const double t58014 = Jmax(1.4, (1.5 * m3_31670)); set(c2_31666, NM(290), Value(t58014), SITE(36130)); t58014; });
(void)({ const Value t58015 = c2_31666; invoke(t58015, NM(119), SITE(36131), nullptr, uint32_t(0)); });
(void)({ const Value t58016 = c2_31666; ({ const Value t58017[] = {({ const Value t58018 = K2_31662; ({ const Value t58019[] = {Value(a2_31673), Value(z_31664)}; invoke(t58018, NM(592), SITE(36132), t58019, uint32_t(2)); }); }), f3550(a2_31673, H7_31665, K2_31662, Q6_31663, z_31664)}; invoke(t58016, NM(326), SITE(36133), t58017, uint32_t(2)); }); });
(void)({ const Value t58020 = c2_31666; ({ const Value t58021[] = {({ const Value t58022 = K2_31662; ({ const Value t58023[] = {Value(b_31674), Value(z_31664)}; invoke(t58022, NM(592), SITE(36134), t58023, uint32_t(2)); }); }), f3550(b_31674, H7_31665, K2_31662, Q6_31663, z_31664)}; invoke(t58020, NM(276), SITE(36135), t58021, uint32_t(2)); }); });
{ double X_31681 = (std::ceil((a2_31673 / 64.0)) * 64.0);
for (; (X_31681 < b_31674); (void)(X_31681 = (X_31681 + 64.0))) {
{
(void)({ const Value t58025 = c2_31666; ({ const Value t58026[] = {({ const Value t58027 = K2_31662; ({ const Value t58028[] = {Value(X_31681), Value(z_31664)}; invoke(t58027, NM(592), SITE(36136), t58028, uint32_t(2)); }); }), f3550(X_31681, H7_31665, K2_31662, Q6_31663, z_31664)}; invoke(t58025, NM(326), SITE(36137), t58026, uint32_t(2)); }); });
(void)({ const Value t58029 = c2_31666; ({ const Value t58030[] = {({ const Value t58031 = K2_31662; ({ const Value t58032[] = {Value(X_31681), Value(z_31664)}; invoke(t58031, NM(592), SITE(36138), t58032, uint32_t(2)); }); }), f3550(X_31681, 0.0, K2_31662, Q6_31663, z_31664)}; invoke(t58029, NM(276), SITE(36139), t58030, uint32_t(2)); }); });
}
} }
(void)({ const Value t58033 = c2_31666; invoke(t58033, NM(291), SITE(36140), nullptr, uint32_t(0)); });
double G22_31677 = 230.0;
{ double i_31682 = std::floor((num(x02_31671) / G22_31677));
for (; ({ double t58035 = i_31682; (t58035 <= std::ceil((num(x12_31672) / G22_31677))); }); (i_31682 = (i_31682 + 1.0))) {
{
Value r4_31683 = ({ const Value t58036[] = {get(Q6_31663, NM(492), SITE(36141)), Value(7670.0), Value(double(i32(z_31664) | i32(0.0))), Value(i_31682)}; call(G.hash_268, undefined, t58036, uint32_t(4)); }); double u_31684 = std::sin(({ double t58037 = (num(time_31669) * 0.07); (t58037 + (num(r4_31683) * 20.0)); })); double X_31685 = (((i_31682 + 0.5) * G22_31677) + (74.0 * u_31684)); double drop4_31686 = (H7_31665 * (0.3 + (0.4 * (0.5 + (0.5 * std::sin(({ double t58038 = (num(time_31669) * 0.11); (t58038 + (num(r4_31683) * 9.0)); })))))));
if ((less(Value(X_31685), add(({ const Value t58039 = Q6_31663; ({ const Value t58040[] = {Value(z_31664)}; invoke(t58039, NM(60), SITE(36142), t58040, uint32_t(1)); }); }), Value(12.0)), 0) || (X_31685 > (num(({ const Value t58041 = Q6_31663; ({ const Value t58042[] = {Value(z_31664)}; invoke(t58041, NM(129), SITE(36143), t58042, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
Value P15_31687 = ({ const Value t58043[] = {K2_31662, ({ const Value t58044 = K2_31662; ({ const Value t58045[] = {Value(X_31685), Value(z_31664)}; invoke(t58044, NM(592), SITE(36144), t58045, uint32_t(2)); }); }), f3550(X_31685, H7_31665, K2_31662, Q6_31663, z_31664), Value(m3_31670), ({ const Value t58046 = K2_31662; ({ const Value t58047[] = {get(K2_31662, NM(49), SITE(36145)), Value(0.7)}; invoke(t58046, NM(555), SITE(36146), t58047, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t58043, uint32_t(5)); });
(void)({ const double t58048 = 0.8; set(c2_31666, NM(290), Value(t58048), SITE(36147)); t58048; });
(void)({ const Value t58049 = P15_31687; ({ const Value t58050[] = {Value((-5.0)), Value((-1.4)), Value(10.0), Value(2.8), f3551(listed({Value(222.0), Value(160.0), Value(62.0)}), K2_31662)}; invoke(t58049, NM(476), SITE(36148), t58050, uint32_t(5)); }); });
(void)({ const Value t58051 = P15_31687; ({ const Value t58052[] = {listed({listed({listed({Value((-2.4)), Value((-1.4))}), listed({Value((-2.0)), Value((-drop4_31686))})}), listed({listed({Value(2.4), Value((-1.4))}), listed({Value(2.0), Value((-drop4_31686))})})}), null, Value(1.0)}; invoke(t58051, NM(210), SITE(36149), t58052, uint32_t(3)); }); });
(void)({ const Value t58053 = P15_31687; ({ const Value t58054[] = {Value((-3.4)), Value(((-drop4_31686) - 2.8)), Value(6.8), Value(2.8), f3551(({ Value t58055 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t58055, Jmod(std::fabs(i_31682), 3.0)); }), K2_31662)}; invoke(t58053, NM(476), SITE(36150), t58054, uint32_t(5)); }); });
bool on__31688 = (Jmod(num(add(Value((num(time_31669) * 0.8)), r4_31683)), 1.0) < 0.3);
(void)({ const Value t58058 = ({ const Value t58056 = K2_31662; ({ const Value t58057[] = {G.AMBER_3628, Value((on__31688 ? 1.0 : 0.3))}; invoke(t58056, NM(555), SITE(36151), t58057, uint32_t(2)); }); }); set(c2_31666, NM(27), t58058, SITE(36152)); t58058; });
(void)({ const Value t58059 = c2_31666; ({ const Value t58060[] = {Value((num(({ const Value t58061 = P15_31687; ({ const Value t58062[] = {Value(0.0)}; invoke(t58061, NM(477), SITE(36153), t58062, uint32_t(1)); }); })) - 1.2)), ({ const Value t58063 = P15_31687; ({ const Value t58064[] = {Value(1.8)}; invoke(t58063, NM(560), SITE(36154), t58064, uint32_t(1)); }); }), Value(2.4), Value(2.4)}; invoke(t58059, NM(46), SITE(36155), t58060, uint32_t(4)); }); });
if (on__31688) {
(void)({ const Value t58065[] = {K2_31662, ({ const Value t58066 = P15_31687; ({ const Value t58067[] = {Value(0.0)}; invoke(t58066, NM(477), SITE(36156), t58067, uint32_t(1)); }); }), ({ const Value t58068 = P15_31687; ({ const Value t58069[] = {Value(1.8)}; invoke(t58068, NM(560), SITE(36157), t58069, uint32_t(1)); }); }), Value(9.0), G.AMBER_3628, Value(0.6)}; call(G.glow3_3175, undefined, t58065, uint32_t(6)); });
}
}
} }
return undefined;
}
// G22 118063
Value f3558(Value X_31742, Value world_31728) { 
return ({ const Value t58204 = world_31728; ({ const Value t58205[] = {X_31742}; invoke(t58204, NM(42), SITE(36253), t58205, uint32_t(1)); }); });
}
// r4 118343
Value f3586(double n3_31945, Value Q6_31934, Box* i_31939) { Globals& G = *now_; 
return ({ const Value t58665[] = {get(Q6_31934, NM(492), SITE(36578)), Value((7800.0 + n3_31945)), i_31939->v}; call(G.hash_268, undefined, t58665, uint32_t(3)); });
}
// over17 120535
Value f3696(Value K2_32753, Value n3_32754, Value z_32755, Value i0_32756, Value N8_32757, Value x02_32758, Value dx_32759, Value SP_32760, Value Y_32761) { Globals& G = *now_; 
const Value t60398 = K2_32753; needObject(t60398); Value c2_32762 = get(t60398, NM(186), SITE(37608)); Value L5_32763 = get(t60398, NM(207), SITE(37609)); Value world_32764 = get(t60398, NM(500), SITE(37610)); Value f3_32765 = get(t60398, NM(116), SITE(37611)); Value dz_32766 = get(t60398, NM(587), SITE(37612)); Value PX_32767 = get(t60398, NM(592), SITE(37613)); Value PY_32768 = get(t60398, NM(593), SITE(37614)); Value css12_32769 = get(t60398, NM(555), SITE(37615)); Value mixc18_32770 = get(t60398, NM(556), SITE(37616)); Value right2_32771 = get(t60398, NM(595), SITE(37617)); Value box11_32772 = get(t60398, NM(476), SITE(37618)); Value RG_32773 = get(t60398, NM(646), SITE(37619)); Value ra_32774 = get(t60398, NM(647), SITE(37620)); Value rb_32775 = get(t60398, NM(649), SITE(37621)); Value rt_32776 = get(t60398, NM(1591), SITE(37622)); double moon3_32777 = 1.0; Value cold3_32778 = (truthy(get(element(get(K2_32753, NM(646), SITE(37627)), ra_32774), NM(584), SITE(37628))) ? Value((truthy(get(element(get(K2_32753, NM(646), SITE(37623)), rb_32775), NM(584), SITE(37624))) ? 1.0 : (1.0 - num(rt_32776)))) : (truthy(get(element(get(K2_32753, NM(646), SITE(37625)), rb_32775), NM(584), SITE(37626))) ? rt_32776 : Value(0.0))); Value sd_32781 = get(world_32764, NM(492), SITE(37629)); Value z2_32782 = ({ const Value t60400 = ({ Value t60399 = G.Zs_3850; element(t60399, add(n3_32754, Value(1.0))); }); truthy(t60400) ? t60400 : Value(40.0); }); Value ground8_32783 = ({ const Value t60401 = L5_32763; ({ const Value t60402[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t60401, NM(193), SITE(37630), t60402, uint32_t(1)); }); });
if ((less(z_32755, Value(100.0), 3) && less(get(L5_32763, NM(576), SITE(37631)), Value(0.02), 1))) {
{
Value side8_32790 = ({ const Value t60403[] = {Value((num(get(L5_32763, NM(271), SITE(37632))) * 1.6)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t60403, uint32_t(3)); }); double S_3_32791 = ({ const double t60404 = Jsign(num(side8_32790)); truthy(t60404) ? t60404 : 1.0; }); double A3_32792 = std::fabs(num(side8_32790));
if ((A3_32792 > 0.05)) {
{
(void)({ const Value t60405 = c2_32762; invoke(t60405, NM(119), SITE(37633), nullptr, uint32_t(0)); });
Value D11_32793 = ({ const Value t60407 = G.over17_7875; Value t60406 = get(t60407, NM(550), SITE(37634)); if (!truthy(t60406)) { t60406 = ({ const Value t60408[] = {Value(600.0)}; construct(global(NM(205), SITE(37636)), t60408, uint32_t(1)); }); set(t60407, NM(550), t60406, SITE(37635)); } t60406; });
{ double i_32795 = 0.0;
for (; less(Value(i_32795), N8_32757, 0); (i_32795 = (i_32795 + 1.0))) {
{
double v_32796 = 0.0;
{ double e_32797 = (-3.0);
for (; (e_32797 <= 3.0); (e_32797 = (e_32797 + 1.0))) {
{
Value a2_32798 = ({ const Value t60411[] = {Value(({ double t60412 = i_32795; (t60412 + e_32797); })), Value(0.0), Value((num(N8_32757) - 2.0))}; call(G.clamp4_264, undefined, t60411, uint32_t(3)); });
(void)(v_32796 = ({ double t60414 = v_32796; (t60414 + (({ Value t60413 = element(Y_32761, add(a2_32798, Value(1.0))); (num(t60413) - num(element(Y_32761, a2_32798))); }) * (-S_3_32791))); }));
}
} }
(void)({ double t60417 = i_32795; ({ const Value t60416 = ({ const Value t60415[] = {Value(((v_32796 / 7.0) - 0.12)), Value(0.0), Value(3.0)}; call(G.clamp4_264, undefined, t60415, uint32_t(3)); }); put(D11_32793, Value(t60417), t60416); t60416; }); });
}
} }
double dark5_32794 = ({ double t60423 = ({ double t60420 = (({ double t60419 = (0.46 - (0.1 * num(cold3_32778))); (t60419 + (0.34 * num(({ const Value t60418 = get(L5_32763, NM(433), SITE(37637)); truthy(t60418) ? t60418 : Value(0.0); })))); }) * A3_32792); (t60420 * num(get(L5_32763, NM(576), SITE(37638)))); }); (t60423 * (1.0 - (0.85 * num(({ const Value t60421 = K2_32753; ({ const Value t60422[] = {z_32755}; invoke(t60421, NM(589), SITE(37639), t60422, uint32_t(1)); }); }))))); });
if (less(z_32755, Value(1000.0), 1)) {
{
double G22_32799 = (num(z_32755) * 0.11); double m3_32800 = (num(f3_32765) / num(add(z_32755, dz_32766))); double a2_32801 = (std::floor((({ Value t60426 = get(K2_32753, NM(103), SITE(37640)); (num(t60426) - (({ Value t60425 = ({ const Value t60424[] = {get(K2_32753, NM(103), SITE(37641)), z_32755}; call(PX_32767, undefined, t60424, uint32_t(2)); }); (num(t60425) - num(get(box11_32772, NM(7), SITE(37642)))); }) / m3_32800)); }) / G22_32799)) - 1.0); double b_32802 = (std::ceil((num(({ Value t60428 = get(K2_32753, NM(103), SITE(37643)); add(t60428, Value(((num(right2_32771) - num(({ const Value t60427[] = {get(K2_32753, NM(103), SITE(37644)), z_32755}; call(PX_32767, undefined, t60427, uint32_t(2)); }))) / m3_32800))); })) / G22_32799)) + 1.0);
{ Box* i_32803 = box(Value(a2_32801));
for (bool t60429 = false;; t60429 = true) { if (t60429) { i_32803 = box(i_32803->v); (i_32803->v = Value((num(i_32803->v) + 1.0)));
 } if (!less(i_32803->v, Value(b_32802), 2)) break;
{
double X_32805 = (num(({ Value t60430 = add(i_32803->v, Value(0.15)); add(t60430, Value((0.7 * num(f3699(1.0, sd_32781, n3_32754, i_32803))))); })) * G22_32799); Value x_32806 = ({ const Value t60431[] = {Value(X_32805), z_32755}; call(PX_32767, undefined, t60431, uint32_t(2)); }); Value y_32807 = add(f3698(X_32805, Y_32761, N8_32757, dx_32759, i0_32756), Value(0.5)); double d_32808 = (((0.1 + (0.1 * num(f3699(2.0, sd_32781, n3_32754, i_32803)))) * num(z_32755)) * m3_32800); double w_32809 = (((0.035 + (0.05 * num(f3699(3.0, sd_32781, n3_32754, i_32803)))) * num(z_32755)) * m3_32800); double o_32810 = (((0.35 + (0.6 * num(f3699(4.0, sd_32781, n3_32754, i_32803)))) * d_32808) * (-S_3_32791));
if (less(f3699(0.0, sd_32781, n3_32754, i_32803), Value(0.5), 1)) {
continue;
}
(void)({ const Value t60432 = c2_32762; ({ const Value t60433[] = {x_32806, f3700(0.0, X_32805, m3_32800, Y_32761, N8_32757, dx_32759, i0_32756)}; invoke(t60432, NM(326), SITE(37645), t60433, uint32_t(2)); }); });
(void)({ const Value t60434 = c2_32762; ({ const Value t60435[] = {Value((num(x_32806) - ((S_3_32791 * w_32809) * 0.5))), f3700((((-S_3_32791) * w_32809) * 0.5), X_32805, m3_32800, Y_32761, N8_32757, dx_32759, i0_32756), Value((num(x_32806) - (S_3_32791 * w_32809))), f3700(((-S_3_32791) * w_32809), X_32805, m3_32800, Y_32761, N8_32757, dx_32759, i0_32756)}; invoke(t60434, NM(327), SITE(37646), t60435, uint32_t(4)); }); });
(void)({ const Value t60436 = c2_32762; ({ const Value t60437[] = {Value(((num(x_32806) - (S_3_32791 * w_32809)) + (o_32810 * 0.2))), add(y_32807, Value((d_32808 * 0.5))), Value((num(add(x_32806, Value(o_32810))) - ((S_3_32791 * w_32809) * 0.5))), add(y_32807, Value(d_32808))}; invoke(t60436, NM(327), SITE(37647), t60437, uint32_t(4)); }); });
(void)({ const Value t60438 = c2_32762; ({ const Value t60439[] = {add(x_32806, Value((o_32810 * 0.1))), add(y_32807, Value((d_32808 * 0.55))), x_32806, y_32807}; invoke(t60438, NM(327), SITE(37648), t60439, uint32_t(4)); }); });
(void)({ const Value t60440 = c2_32762; invoke(t60440, NM(277), SITE(37649), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t60443 = ({ const Value t60441[] = {({ const Value t60442[] = {get(L5_32763, NM(104), SITE(37650)), G.BLACK20_3829, Value(0.55)}; call(mixc18_32770, undefined, t60442, uint32_t(3)); }), Value((0.22 * dark5_32794))}; call(css12_32769, undefined, t60441, uint32_t(2)); }); set(c2_32762, NM(27), t60443, SITE(37651)); t60443; });
(void)({ const Value t60444 = c2_32762; invoke(t60444, NM(204), SITE(37652), nullptr, uint32_t(0)); });
(void)({ const Value t60445 = c2_32762; invoke(t60445, NM(119), SITE(37653), nullptr, uint32_t(0)); });
}
}
{ double i_32814 = 0.0;
for (; less(Value(i_32814), N8_32757, 0); (i_32814 = (i_32814 + 1.0))) {
(void)({ const Value t60447 = c2_32762; const Value t60448 = element(t60447, (truthy(i_32814) ? TX(257) : TX(258))); ({ const Value t60449[] = {add(x02_32758, Value((i_32814 * num(SP_32760)))), add(element(Y_32761, i_32814), Value(0.4))}; call(t60448, t60447, t60449, uint32_t(2)); }); });
} }
{ double i_32815 = (num(N8_32757) - 1.0);
for (; (i_32815 >= 0.0); (i_32815 = (i_32815 - 1.0))) {
(void)({ const Value t60451 = c2_32762; ({ const Value t60452[] = {add(x02_32758, Value((i_32815 * num(SP_32760)))), ({ Value t60455 = add(element(Y_32761, i_32815), Value(0.4)); add(t60455, Value(({ Value t60454 = element(D11_32793, i_32815); (num(t60454) * (17.0 + (5.0 * num(({ const Value t60453[] = {sd_32781, add(Value(3010.0), n3_32754), Value((num(add(i0_32756, Value(i_32815))) / 7.0))}; call(G.noise_269, undefined, t60453, uint32_t(3)); }))))); }))); })}; invoke(t60451, NM(276), SITE(37654), t60452, uint32_t(2)); }); });
} }
(void)({ const Value t60456 = c2_32762; invoke(t60456, NM(277), SITE(37655), nullptr, uint32_t(0)); });
(void)({ const Value t60459 = ({ const Value t60457[] = {({ const Value t60458[] = {get(L5_32763, NM(104), SITE(37656)), G.BLACK20_3829, Value(0.55)}; call(mixc18_32770, undefined, t60458, uint32_t(3)); }), Value(dark5_32794)}; call(css12_32769, undefined, t60457, uint32_t(2)); }); set(c2_32762, NM(27), t60459, SITE(37657)); t60459; });
(void)({ const Value t60460 = c2_32762; invoke(t60460, NM(204), SITE(37658), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3581(K2_32753, n3_32754, z_32755, z2_32782);
if (equal(n3_32754, Value(3.0))) {
(void)f3635(K2_32753);
}
if ((less(z_32755, Value(1000.0), 1) || less(z_32755, Value(60.0), 0))) {
return undefined;
}
Value sun_32785 = listed({get(L5_32763, NM(271), SITE(37659)), Value((-std::cos(std::asin(num(({ const Value t60461[] = {get(L5_32763, NM(271), SITE(37660)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t60461, uint32_t(3)); }))))))});
{
double G22_32817 = (num(z_32755) * 0.44); const Value t60462 = listOf(f3701(G22_32817, K2_32753, PX_32767, z_32755, box11_32772, dz_32766, f3_32765, right2_32771)); Value a2_32818 = element(t60462, 0.0); Value b_32819 = element(t60462, 1.0); Value l_32820 = Value(array());
{ Box* i_32821 = box(a2_32818);
for (bool t60463 = false;; t60463 = true) { if (t60463) { i_32821 = box(i_32821->v); (i_32821->v = Value((num(i_32821->v) + 1.0)));
 } if (!less(i_32821->v, b_32819, 2)) break;
{ Box* e_32822 = box(Value(0.0));
for (bool t60464 = false;; t60464 = true) { if (t60464) { e_32822 = box(e_32822->v); (e_32822->v = Value((num(e_32822->v) + 1.0)));
 } if (!less(e_32822->v, Value(3.0), 0)) break;
{
double X_32824 = (num(({ Value t60465 = i_32821->v; add(t60465, f3702(1.0, sd_32781, n3_32754, e_32822, i_32821)); })) * G22_32817);
if ((({ Value t60467 = f3702(0.0, sd_32781, n3_32754, e_32822, i_32821); less(t60467, ({ Value t60466 = listed({Value(0.62), Value(0.8), Value(0.8)}); element(t60466, e_32822->v); }), 1); }) || less(({ const Value t60468 = world_32764; ({ const Value t60469[] = {Value(X_32824), Value(function(w3703, "", 1, {}, 2))}; invoke(t60468, NM(267), SITE(37661), t60469, uint32_t(2)); }); }), Value(0.3), 1))) {
continue;
}
double half6_32825 = ((num(z_32755) - num(z2_32782)) / 2.0); double R6_32826 = (half6_32825 * (truthy(e_32822->v) ? (0.1 + (0.16 * num(f3702(2.0, sd_32781, n3_32754, e_32822, i_32821)))) : (0.3 + (0.55 * Jpow(num(f3702(2.0, sd_32781, n3_32754, e_32822, i_32821)), 1.5))))); Value zc_32827 = ({ const Value t60470[] = {add(z2_32782, Value((R6_32826 * 1.12))), Value((num(z_32755) - (R6_32826 * 1.12))), f3702(3.0, sd_32781, n3_32754, e_32822, i_32821)}; call(G.mix3_265, undefined, t60470, uint32_t(3)); });
if (((((less(({ const Value t60471 = get(K2_32753, NM(104), SITE(37662)); ({ const Value t60472[] = {Value(X_32824), zc_32827}; invoke(t60471, NM(599), SITE(37663), t60472, uint32_t(2)); }); }), Value(0.5), 1) || less(({ const Value t60473 = get(K2_32753, NM(104), SITE(37664)); ({ const Value t60474[] = {Value((X_32824 + (R6_32826 * 1.3))), zc_32827}; invoke(t60473, NM(599), SITE(37665), t60474, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t60475 = get(K2_32753, NM(104), SITE(37666)); ({ const Value t60476[] = {Value((X_32824 - (R6_32826 * 1.3))), zc_32827}; invoke(t60475, NM(599), SITE(37667), t60476, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t60477[] = {world_32764, Value(X_32824), zc_32827}; call(G.levelled_3618, undefined, t60477, uint32_t(3)); }), Value(0.0), 1)) || less(({ Value t60480 = ({ const Value t60478[] = {world_32764, Value((X_32824 + R6_32826)), zc_32827}; call(G.levelled_3618, undefined, t60478, uint32_t(3)); }); add(t60480, ({ const Value t60479[] = {world_32764, Value((X_32824 - R6_32826)), zc_32827}; call(G.levelled_3618, undefined, t60479, uint32_t(3)); })); }), Value(0.0), 1))) {
continue;
}
Value lo_32828 = ({ const Value t60481 = K2_32753; ({ const Value t60482[] = {({ const Value t60483 = get(K2_32753, NM(104), SITE(37668)); ({ const Value t60484[] = {Value(X_32824), z2_32782}; invoke(t60483, NM(81), SITE(37669), t60484, uint32_t(2)); }); }), z2_32782}; invoke(t60481, NM(593), SITE(37670), t60482, uint32_t(2)); }); }); Value H7_32829 = ({ const Value t60485 = get(K2_32753, NM(104), SITE(37671)); ({ const Value t60486[] = {Value(X_32824), zc_32827}; invoke(t60485, NM(81), SITE(37672), t60486, uint32_t(2)); }); }); Value y12_32830 = ({ const Value t60487[] = {H7_32829, Value((num(zc_32827) - R6_32826))}; call(PY_32768, undefined, t60487, uint32_t(2)); }); Value y2_32831 = ({ const Value t60488[] = {H7_32829, add(zc_32827, Value(R6_32826))}; call(PY_32768, undefined, t60488, uint32_t(2)); }); Value x_32832 = ({ const Value t60489[] = {Value(X_32824), zc_32827}; call(PX_32767, undefined, t60489, uint32_t(2)); }); double rx_32833 = ({ double t60490 = (R6_32826 * num(f3_32765)); (t60490 / num(add(zc_32827, dz_32766))); });
(void)({ lo_32828; undefined; });
if (((((((num(y12_32830) - num(y2_32831)) < 0.7) || (rx_32833 < 1.6)) || less(x_32832, Value((num(get(box11_32772, NM(7), SITE(37673))) - (rx_32833 * 1.3))), 0)) || less(x_32832, add(right2_32771, Value((rx_32833 * 1.3))), 1)) || less(y2_32831, Value((num(f3698(X_32824, Y_32761, N8_32757, dx_32759, i0_32756)) - 1.0)), 0))) {
continue;
}
(void)({ const Value t60491 = l_32820; ({ const Value t60492[] = {listed({x_32832, Value((num(add(y12_32830, y2_32831)) / 2.0)), Value(rx_32833), Value(((num(y12_32830) - num(y2_32831)) / 2.0)), Value(((less(f3702(6.0, sd_32781, n3_32754, e_32822, i_32821), Value(0.62), 0) && (R6_32826 > (num(z_32755) * 0.03))) ? 1.0 : 0.0))})}; invoke(t60491, NM(2), SITE(37674), t60492, uint32_t(1)); }); });
}
} }
} }
if (truthy(lengthOf(l_32820, SITE(37675)))) {
{
Value d_32837 = get(L5_32763, NM(576), SITE(37676));
(void)f3704(1.16, MISSING, MISSING, c2_32762, l_32820);
(void)({ const Value t60497 = ({ const Value t60493[] = {({ const Value t60494 = K2_32753; ({ const Value t60495[] = {z_32755, ({ const Value t60496[] = {ground8_32783, G.WHITE24_3828, Value(0.16)}; call(mixc18_32770, undefined, t60496, uint32_t(3)); })}; invoke(t60494, NM(372), SITE(37677), t60495, uint32_t(2)); }); }), Value((0.55 * moon3_32777))}; call(css12_32769, undefined, t60493, uint32_t(2)); }); set(c2_32762, NM(27), t60497, SITE(37678)); t60497; });
(void)({ const Value t60498 = c2_32762; invoke(t60498, NM(204), SITE(37679), nullptr, uint32_t(0)); });
(void)f3704(1.0, MISSING, MISSING, c2_32762, l_32820);
(void)({ const Value t60504 = ({ const Value t60499[] = {({ const Value t60500[] = {({ const Value t60501 = K2_32753; ({ const Value t60502[] = {z_32755, ground8_32783}; invoke(t60501, NM(372), SITE(37680), t60502, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + ((0.42 + (0.28 * num(({ const Value t60503 = get(L5_32763, NM(433), SITE(37681)); truthy(t60503) ? t60503 : Value(0.0); })))) * num(d_32837))))}; call(mixc18_32770, undefined, t60500, uint32_t(3)); }), Value(moon3_32777)}; call(css12_32769, undefined, t60499, uint32_t(2)); }); set(c2_32762, NM(27), t60504, SITE(37682)); t60504; });
(void)({ const Value t60505 = c2_32762; invoke(t60505, NM(204), SITE(37683), nullptr, uint32_t(0)); });
(void)f3704(0.74, ((-num(element(sun_32785, 0.0))) * 0.22), 0.16, c2_32762, l_32820);
(void)({ const Value t60510 = ({ const Value t60506[] = {({ const Value t60507 = K2_32753; ({ const Value t60508[] = {z_32755, ({ const Value t60509[] = {ground8_32783, G.BLACK20_3829, Value(0.16)}; call(mixc18_32770, undefined, t60509, uint32_t(3)); })}; invoke(t60507, NM(372), SITE(37684), t60508, uint32_t(2)); }); }), Value(moon3_32777)}; call(css12_32769, undefined, t60506, uint32_t(2)); }); set(c2_32762, NM(27), t60510, SITE(37685)); t60510; });
(void)({ const Value t60511 = c2_32762; invoke(t60511, NM(204), SITE(37686), nullptr, uint32_t(0)); });
if (less(cold3_32778, Value(0.02), 1)) {
{
(void)({ const Value t60512 = c2_32762; invoke(t60512, NM(119), SITE(37687), nullptr, uint32_t(0)); });
for (Walk t60513(l_32820); t60513.next();) { const Value t60514 = listOf(t60513.now()); Value x_32845 = element(t60514, 0.0); Value y_32846 = element(t60514, 1.0); Value rx_32847 = element(t60514, 2.0); Value ry_32848 = element(t60514, 3.0); Value ice_32849 = element(t60514, 4.0);
if (truthy(ice_32849)) {
{
(void)({ const Value t60515 = c2_32762; ({ const Value t60516[] = {Value(({ double t60517 = (num(x_32845) - ((num(element(sun_32785, 0.0)) * 0.3) * num(rx_32847))); (t60517 + (num(rx_32847) * 0.6)); })), add(y_32846, Value((0.24 * num(ry_32848))))}; invoke(t60515, NM(326), SITE(37688), t60516, uint32_t(2)); }); });
(void)({ const Value t60518 = c2_32762; ({ const Value t60519[] = {Value((num(x_32845) - ((num(element(sun_32785, 0.0)) * 0.3) * num(rx_32847)))), add(y_32846, Value((0.24 * num(ry_32848)))), Value((num(rx_32847) * 0.6)), Value((num(ry_32848) * 0.54)), Value(0.0), Value(0.0), Value(G.TAU53_3826)}; invoke(t60518, NM(324), SITE(37689), t60519, uint32_t(7)); }); });
}
}
}
(void)({ const Value t60525 = ({ const Value t60520[] = {({ const Value t60521 = K2_32753; ({ const Value t60522[] = {z_32755, ({ const Value t60523 = L5_32763; ({ const Value t60524[] = {listed({Value(176.0), Value(196.0), Value(212.0)})}; invoke(t60523, NM(193), SITE(37690), t60524, uint32_t(1)); }); })}; invoke(t60521, NM(372), SITE(37691), t60522, uint32_t(2)); }); }), Value((0.62 * num(cold3_32778)))}; call(css12_32769, undefined, t60520, uint32_t(2)); }); set(c2_32762, NM(27), t60525, SITE(37692)); t60525; });
(void)({ const Value t60526 = c2_32762; invoke(t60526, NM(204), SITE(37693), nullptr, uint32_t(0)); });
}
}
(void)f3704(1.04, MISSING, MISSING, c2_32762, l_32820);
(void)({ const Value t60528 = ({ const Value t60527[] = {get(K2_32753, NM(36), SITE(37694)), Value((0.34 * moon3_32777))}; call(css12_32769, undefined, t60527, uint32_t(2)); }); set(c2_32762, NM(289), t60528, SITE(37695)); t60528; });
(void)({ const double t60529 = 0.8; set(c2_32762, NM(290), Value(t60529), SITE(37696)); t60529; });
(void)({ const Value t60530 = c2_32762; invoke(t60530, NM(291), SITE(37697), nullptr, uint32_t(0)); });
}
}
if (less(get(L5_32763, NM(576), SITE(37698)), Value(0.05), 1)) {
{
double g_32850 = (num(z_32755) * 0.085); const Value t60531 = listOf(f3701(g_32850, K2_32753, PX_32767, z_32755, box11_32772, dz_32766, f3_32765, right2_32771)); Value p0_32851 = element(t60531, 0.0); Value p1_32852 = element(t60531, 1.0); double S44_32853 = (less(element(sun_32785, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); Value dark5_32854 = Value(array()); Value pale2_32855 = Value(array());
{ Box* i_32857 = box(p0_32851);
for (bool t60532 = false;; t60532 = true) { if (t60532) { i_32857 = box(i_32857->v); (i_32857->v = Value((num(i_32857->v) + 1.0)));
 } if (!less(i_32857->v, p1_32852, 2)) break;
{ Box* e_32858 = box(Value(0.0));
for (bool t60533 = false;; t60533 = true) { if (t60533) { e_32858 = box(e_32858->v); (e_32858->v = Value((num(e_32858->v) + 1.0)));
 } if (!less(e_32858->v, Value(2.0), 0)) break;
{

if (less(f3705(0.0, sd_32781, n3_32754, e_32858, i_32857), Value(0.5), 1)) {
continue;
}
double X_32860 = (num(({ Value t60534 = i_32857->v; add(t60534, f3705(1.0, sd_32781, n3_32754, e_32858, i_32857)); })) * g_32850); Value zc_32861 = ({ const Value t60535[] = {add(z2_32782, Value(1.0)), Value((num(z_32755) - 1.0)), f3705(2.0, sd_32781, n3_32754, e_32858, i_32857)}; call(G.mix3_265, undefined, t60535, uint32_t(3)); }); double R6_32862 = (num(z_32755) * (0.003 + (0.009 * Jpow(num(f3705(3.0, sd_32781, n3_32754, e_32858, i_32857)), 2.0))));
if ((less(({ const Value t60536 = get(K2_32753, NM(104), SITE(37699)); ({ const Value t60537[] = {Value(X_32860), zc_32861}; invoke(t60536, NM(599), SITE(37700), t60537, uint32_t(2)); }); }), Value(0.4), 1) || less(({ const Value t60538[] = {world_32764, Value(X_32860), zc_32861}; call(G.levelled_3618, undefined, t60538, uint32_t(3)); }), Value(0.0), 1))) {
continue;
}
Value x_32863 = ({ const Value t60539[] = {Value(X_32860), zc_32861}; call(PX_32767, undefined, t60539, uint32_t(2)); }); Value y_32864 = ({ const Value t60540[] = {({ const Value t60541 = get(K2_32753, NM(104), SITE(37701)); ({ const Value t60542[] = {Value(X_32860), zc_32861}; invoke(t60541, NM(81), SITE(37702), t60542, uint32_t(2)); }); }), zc_32861}; call(PY_32768, undefined, t60540, uint32_t(2)); }); double rx_32865 = ({ double t60543 = (R6_32862 * num(f3_32765)); (t60543 / num(add(zc_32861, dz_32766))); });
if ((less(y_32864, add(f3698(X_32860, Y_32761, N8_32757, dx_32759, i0_32756), Value(1.5)), 0) || (rx_32865 < 0.8))) {
continue;
}
(void)({ const Value t60544 = dark5_32854; ({ const Value t60545[] = {x_32863, y_32864, Value(rx_32865)}; invoke(t60544, NM(2), SITE(37703), t60545, uint32_t(3)); }); });
(void)({ const Value t60546 = pale2_32855; ({ const Value t60547[] = {Value((num(x_32863) - ((S44_32853 * rx_32865) * 0.5))), add(y_32864, Value((rx_32865 * 0.16))), Value((rx_32865 * 0.8))}; invoke(t60546, NM(2), SITE(37704), t60547, uint32_t(3)); }); });
}
} }
} }

(void)({ const Value t60552 = ({ const Value t60548[] = {({ const Value t60549 = K2_32753; ({ const Value t60550[] = {z_32755, ({ const Value t60551[] = {ground8_32783, G.WHITE24_3828, Value(0.13)}; call(mixc18_32770, undefined, t60551, uint32_t(3)); })}; invoke(t60549, NM(372), SITE(37705), t60550, uint32_t(2)); }); }), Value((0.8 * num(get(L5_32763, NM(576), SITE(37706)))))}; call(css12_32769, undefined, t60548, uint32_t(2)); }); set(c2_32762, NM(27), t60552, SITE(37707)); t60552; });
(void)f3706(pale2_32855, 0.2, c2_32762);
(void)({ const Value t60558 = ({ const Value t60553[] = {({ const Value t60554[] = {({ const Value t60555 = K2_32753; ({ const Value t60556[] = {z_32755, ground8_32783}; invoke(t60555, NM(372), SITE(37708), t60556, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.45 + (0.3 * num(({ const Value t60557 = get(L5_32763, NM(433), SITE(37709)); truthy(t60557) ? t60557 : Value(0.0); })))))}; call(mixc18_32770, undefined, t60554, uint32_t(3)); }), Value((0.75 * num(get(L5_32763, NM(576), SITE(37710)))))}; call(css12_32769, undefined, t60553, uint32_t(2)); }); set(c2_32762, NM(27), t60558, SITE(37711)); t60558; });
(void)f3706(dark5_32854, 0.15, c2_32762);
}
}
}
return undefined;
}
Value w3696(const Call& c) { (void)c;  return Value(f3696(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// Hs 120777
double f3719(double u_32964, Value R6_32952, Value h4_32958) { 
return (((num(R6_32952) * num(h4_32958)) * 1.0) * std::sqrt(Jmax(0.0, (1.0 - (u_32964 * u_32964)))));
}
// function 122316
Value w3758(const Call& c) { (void)c;     Value q2_33234 = c[0]; 
return Value((truthy(get(q2_33234, NM(1668), SITE(38232))) ? 1.0 : 0.0));
}
// seen4 122796
Value f3796(double a2_33534, double b_33535, Value K2_33517, double L0_33524, double nb_33525, Value hide_33526) { Globals& G = *now_; 
if (truthy(get(K2_33517, NM(660), SITE(38592)))) {
return Value(100000.0);
}
Value t_33536 = Value((-100000.0));
{ Value q2_33537 = ({ const Value t61952[] = {Value(std::floor(((a2_33534 - L0_33524) / G.BIN2_3977))), Value(0.0), Value((nb_33525 - 1.0))}; call(G.clamp4_264, undefined, t61952, uint32_t(3)); });
for (; ({ Value t61954 = q2_33537; less(t61954, ({ const Value t61953[] = {Value(std::floor(((b_33535 - L0_33524) / G.BIN2_3977))), Value(0.0), Value((nb_33525 - 1.0))}; call(G.clamp4_264, undefined, t61953, uint32_t(3)); }), 2); }); (q2_33537 = Value((num(q2_33537) + 1.0)))) {
if (({ Value t61955 = element(hide_33526, q2_33537); less(t61955, t_33536, 1); })) {
(void)(t_33536 = element(hide_33526, q2_33537));
}
} }
return t_33536;
}
// pagoda 123939
Value f3919(Value K2_34381, Value P15_34382, double x_34383, double H7_34384, double n3_34385, Value o_34386) { Globals& G = *now_; if (missing(H7_34384)) H7_34384 = 32.0; if (missing(n3_34385)) n3_34385 = 5.0; if (missing(o_34386)) o_34386 = Value(object()); 
Value f3_34387 = ({ const Value t64052[] = {K2_34381}; call(G.near6_3171, undefined, t64052, uint32_t(1)); }); Value red_34388 = get(o_34386, NM(24), SITE(39634)); Value s2_34389 = ({ const Value t64053 = get(o_34386, NM(103), SITE(39635)); truthy(t64053) ? t64053 : Value(1.0); }); Value tile2_34390 = ({ const Value t64054[] = {({ const Value t64057 = get(o_34386, NM(1771), SITE(39636)); truthy(t64057) ? t64057 : ({ Value t64056 = G.TILE5_4000; element(t64056, ({ const Value t64055[] = {s2_34389, Value(3.0)}; call(G.mod2_3958, undefined, t64055, uint32_t(2)); })); }); })}; call(f3_34387, undefined, t64054, uint32_t(1)); }); double body3_34391 = (H7_34384 * 0.7); double sh4_34392 = (body3_34391 / (n3_34385 + 0.2));
Box* y_34393 = box(Value(1.0));
(void)({ const Value t64058 = P15_34382; ({ const Value t64059[] = {Value((x_34383 - (H7_34384 * 0.15))), Value(0.0), Value((H7_34384 * 0.3)), Value(1.0), ({ const Value t64060[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_34387, undefined, t64060, uint32_t(1)); })}; invoke(t64058, NM(476), SITE(39637), t64059, uint32_t(5)); }); });
{ double e_34397 = 0.0;
for (; (e_34397 < n3_34385); (e_34397 = (e_34397 + 1.0))) {
{
double k_34398 = (1.0 - (e_34397 * 0.085)); double w_34399 = ((H7_34384 * 0.19) * k_34398); double h4_34400 = (sh4_34392 * (truthy(e_34397) ? 0.5 : 0.62));
(void)({ const Value t64062 = P15_34382; ({ const Value t64063[] = {Value((x_34383 - (w_34399 / 2.0))), y_34393->v, Value(w_34399), Value(h4_34400), ({ const Value t64064[] = {G.PLASTER4_4002}; call(f3_34387, undefined, t64064, uint32_t(1)); })}; invoke(t64062, NM(476), SITE(39638), t64063, uint32_t(5)); }); });
Value wood5_34401 = ({ const Value t64065[] = {(truthy(red_34388) ? G.VERM_3889 : element(G.WOOD5_4001, 1.0))}; call(f3_34387, undefined, t64065, uint32_t(1)); });
(void)({ const Value t64066 = P15_34382; ({ const Value t64067[] = {({ const Value t64068 = listed({Value((-0.5)), Value((-0.17)), Value(0.17), Value(0.5)}); ({ const Value t64069[] = {Value(function(w3920, "", 1, {Value(x_34383), Value(w_34399), Value(reinterpret_cast<uint64_t>(y_34393), 0), Value(h4_34400)}, 2))}; invoke(t64068, NM(16), SITE(39639), t64069, uint32_t(1)); }); }), wood5_34401, Value(Jmax(1.0, (0.3 * num(get(P15_34382, NM(302), SITE(39640))))))}; invoke(t64066, NM(210), SITE(39641), t64067, uint32_t(3)); }); });
(void)({ const Value t64070 = P15_34382; ({ const Value t64071[] = {Value((x_34383 - (w_34399 * 0.16))), y_34393->v, Value((w_34399 * 0.32)), Value((h4_34400 * 0.74)), ({ const Value t64072 = K2_34381; ({ const Value t64073[] = {({ const Value t64074 = K2_34381; ({ const Value t64075[] = {({ const Value t64076 = get(K2_34381, NM(207), SITE(39642)); ({ const Value t64077[] = {listed({Value(92.0), Value(60.0), Value(46.0)})}; invoke(t64076, NM(193), SITE(39643), t64077, uint32_t(1)); }); }), G.WARM25_3885, Value(({ double t64079 = (0.6 * num(({ const Value t64078[] = {K2_34381}; call(G.eve3_3904, undefined, t64078, uint32_t(1)); }))); (t64079 * (truthy(e_34397) ? 0.3 : 1.0)); }))}; invoke(t64074, NM(556), SITE(39644), t64075, uint32_t(3)); }); })}; invoke(t64072, NM(555), SITE(39645), t64073, uint32_t(1)); }); }), Value(false)}; invoke(t64070, NM(476), SITE(39646), t64071, uint32_t(6)); }); });
if (truthy(e_34397)) {
{
(void)({ const Value t64080 = P15_34382; ({ const Value t64081[] = {Value((x_34383 - (w_34399 * 0.66))), Value((num(y_34393->v) - 0.1)), Value((w_34399 * 1.32)), Value(0.24), wood5_34401, Value(false)}; invoke(t64080, NM(476), SITE(39647), t64081, uint32_t(6)); }); });
(void)({ const Value t64082 = P15_34382; ({ const Value t64083[] = {listed({listed({listed({Value((x_34383 - (w_34399 * 0.66))), add(y_34393->v, Value(0.8))}), listed({Value((x_34383 + (w_34399 * 0.66))), add(y_34393->v, Value(0.8))})})}), wood5_34401, Value(1.0)}; invoke(t64082, NM(210), SITE(39648), t64083, uint32_t(3)); }); });
}
}
(void)({ const Value t64084[] = {K2_34381, P15_34382, Value(x_34383), Value((w_34399 * 1.06)), Value((num(add(y_34393->v, Value(h4_34400))) - 0.1)), Value((sh4_34392 * 0.16)), red_34388}; call(G.brackets_4009, undefined, t64084, uint32_t(7)); });
(void)(y_34393->v = add(y_34393->v, Value((h4_34400 + (sh4_34392 * 0.08)))));
(void)({ const Value t64085[] = {K2_34381, P15_34382, Value(x_34383), Value(w_34399), y_34393->v, Value((sh4_34392 * ((e_34397 == (n3_34385 - 1.0)) ? 0.5 : 0.34))), tile2_34390, made(SHAPE(628), {TX(607), Value(((H7_34384 * 0.1) * k_34398)), Value((H7_34384 * 0.013)), Value(0.7), (truthy(red_34388) ? listed({Value(150.0), Value(64.0), Value(46.0)}) : null)})}; call(G.roof4_3913, undefined, t64085, uint32_t(8)); });
(void)(y_34393->v = ({ Value t64086 = y_34393->v; add(t64086, Value((sh4_34392 * ((e_34397 == (n3_34385 - 1.0)) ? 0.5 : 0.3)))); }));
}
} }
Value q2_34394 = ({ const Value t64087[] = {listed({Value(138.0), Value(132.0), Value(104.0)})}; call(f3_34387, undefined, t64087, uint32_t(1)); }); double top3_34395 = H7_34384; Value l_34396 = Value(array());
(void)({ const Value t64088 = P15_34382; ({ const Value t64089[] = {listed({listed({listed({Value(x_34383), y_34393->v}), listed({Value(x_34383), Value(top3_34395)})})}), q2_34394, Value(Jmax(1.2, (0.22 * num(get(P15_34382, NM(302), SITE(39649))))))}; invoke(t64088, NM(210), SITE(39650), t64089, uint32_t(3)); }); });
{ double e_34403 = 0.0;
for (; (e_34403 < 9.0); (e_34403 = (e_34403 + 1.0))) {
(void)({ const Value t64091 = l_34396; ({ const Value t64092[] = {listed({listed({Value((x_34383 - ((H7_34384 * 0.017) * (1.0 - (e_34403 * 0.05))))), ({ Value t64094 = add(y_34393->v, Value(1.0)); add(t64094, Value((({ double t64093 = ((top3_34395 - num(y_34393->v)) - 3.0); (t64093 * e_34403); }) / 9.0))); })}), listed({Value((x_34383 + ((H7_34384 * 0.017) * (1.0 - (e_34403 * 0.05))))), ({ Value t64096 = add(y_34393->v, Value(1.0)); add(t64096, Value((({ double t64095 = ((top3_34395 - num(y_34393->v)) - 3.0); (t64095 * e_34403); }) / 9.0))); })})})}; invoke(t64091, NM(2), SITE(39651), t64092, uint32_t(1)); }); });
} }
(void)({ const Value t64097 = P15_34382; ({ const Value t64098[] = {l_34396, q2_34394, Value(Jmax(1.0, (0.24 * num(get(P15_34382, NM(302), SITE(39652))))))}; invoke(t64097, NM(210), SITE(39653), t64098, uint32_t(3)); }); });
(void)({ const Value t64099 = P15_34382; ({ const Value t64100[] = {Value(x_34383), Value(top3_34395), Value((H7_34384 * 0.008)), q2_34394, Value(false)}; invoke(t64099, NM(349), SITE(39654), t64100, uint32_t(5)); }); });
return undefined;
}
// q2 129414
Value f4083(Value a2_35793, Value b__35794, Value c2_35795, Value d_35796, Value col_35797, Value L5_35767) { Globals& G = *now_; 
return ({ const Value t67273 = L5_35767; ({ const Value t67274[] = {a2_35793, b__35794, c2_35795, d_35796, col_35797, Value(3.0), G.DECK2_4183, G.DECK2_4183, G.DECK2_4183, G.DECK2_4183}; invoke(t67273, NM(1749), SITE(41228), t67274, uint32_t(10)); }); });
}
// function 129744
Value w4132(const Call& c) { (void)c;     Value e_36128 = c[0]; 
return Value((truthy(get(get(e_36128, NM(1195), SITE(41813)), NM(1796), SITE(41814))) ? 0.0 : (less(get(e_36128, NM(550), SITE(41812)), Value(0.1), 0) ? 0.82 : (less(get(e_36128, NM(550), SITE(41811)), Value(1.0), 0) ? 0.5 : 0.0))));
}
// function 130188
Value w4225(const Call& c) { (void)c;     Value q2_36667 = c[0]; 
return Value(less(element(q2_36667, 1.0), Value(190.0), 0));
}
// r4 130452
Value f4274(Value e_37084, Value sc_37057, Box* X_37073) { Globals& G = *now_; 
return ({ const Value t69473[] = {get(get(sc_37057, NM(4), SITE(42878)), NM(492), SITE(42879)), add(Value(1860.0), e_37084), Value(Jround((num(X_37073->v) * 4.0)))}; call(G.hash_268, undefined, t69473, uint32_t(3)); });
}
// F6 131393
Value f4350(Value s2_37668, Value C7_37659, Value sc_37647, Value out10_37649) { 
Value p_37669 = ({ const Value t70452 = C7_37659; ({ const Value t70453[] = {s2_37668}; invoke(t70452, NM(75), SITE(43526), t70453, uint32_t(1)); }); });
if (!truthy(p_37669)) {
(void)({ const Value t70454 = C7_37659; ({ const Value t70455[] = {s2_37668, (p_37669 = ({ const Value t70456 = sc_37647; ({ const Value t70457[] = {s2_37668, out10_37649}; invoke(t70456, NM(178), SITE(43527), t70457, uint32_t(2)); }); }))}; invoke(t70454, NM(76), SITE(43528), t70455, uint32_t(2)); }); });
}
return p_37669;
}
// function 131405
Value w4359(const Call& c) { (void)c;   const Value ro_37663 = c.fn->held_()[0];  Value p2_37689 = c[0]; 
return add(f4353(p2_37689), Value(0.4));
}
// oo 134698
double f4475(Value X_38643) { 
return ({ double t71939 = ({ double t71938 = ((-1.85) + (0.17 * std::sin(((num(X_38643) / 4.1) + 1.0)))); (t71938 + (0.08 * std::sin((num(X_38643) / 1.7)))); }); (t71939 + (less(X_38643, Value(78.0), 1) ? ((-0.016) * Jpow((num(X_38643) - 78.0), 2.0)) : 0.0)); });
}
// flat12 134885
Value f4507(Value p_38806, Value f3_38807, double S03_38742, Value S110_38743, double step5_38747, Value P15_38740, Value at19_38741, Value V5_38746) { Globals& G = *now_; 
Value a2_38808 = Value(1000000000000.0); Value b_38809 = Value((-1000000000000.0));
for (Walk t72201(p_38806); t72201.next();) { Value q2_38813 = t72201.now();
{
(void)(a2_38808 = ({ const Value t72202[] = {a2_38808, element(q2_38813, 0.0)}; call(G.min10_4405, undefined, t72202, uint32_t(2)); }));
(void)(b_38809 = ({ const Value t72203[] = {b_38809, element(q2_38813, 0.0)}; call(G.max10_4406, undefined, t72203, uint32_t(2)); }));
}
}
(void)(a2_38808 = ({ const Value t72204[] = {a2_38808, Value(S03_38742)}; call(G.max10_4406, undefined, t72204, uint32_t(2)); }));
(void)(b_38809 = ({ const Value t72205[] = {b_38809, S110_38743}; call(G.min10_4405, undefined, t72205, uint32_t(2)); }));
if ((({ Value t72206 = b_38809; (num(t72206) - num(a2_38808)); }) < 0.02)) {
return undefined;
}
Value S44_38810 = listed({a2_38808, b_38809});
for (Walk t72207(p_38806); t72207.next();) { Value q2_38814 = t72207.now();
if ((({ Value t72208 = element(q2_38814, 0.0); less(t72208, a2_38808, 1); }) && ({ Value t72209 = element(q2_38814, 0.0); less(t72209, b_38809, 0); }))) {
(void)({ const Value t72210 = S44_38810; ({ const Value t72211[] = {element(q2_38814, 0.0)}; invoke(t72210, NM(2), SITE(44285), t72211, uint32_t(1)); }); });
}
}
{ double s2_38815 = (num(({ const Value t72213[] = {Value((num(a2_38808) / step5_38747))}; call(G.ceil_4408, undefined, t72213, uint32_t(1)); })) * step5_38747);
for (; ({ double t72214 = s2_38815; less(Value(t72214), b_38809, 0); }); (void)(s2_38815 = (s2_38815 + step5_38747))) {
if (({ double t72215 = s2_38815; less(Value(t72215), a2_38808, 1); })) {
(void)({ const Value t72216 = S44_38810; ({ const Value t72217[] = {Value(s2_38815)}; invoke(t72216, NM(2), SITE(44286), t72217, uint32_t(1)); }); });
}
} }
(void)({ const Value t72218 = S44_38810; ({ const Value t72219[] = {Value(function(w4508, "", 2, {}, 2))}; invoke(t72218, NM(78), SITE(44287), t72219, uint32_t(1)); }); });
Value c2_38812 = f4497(f3_38807, undefined);
{ double i_38827 = 1.0;
for (; ({ double t72221 = i_38827; less(Value(t72221), lengthOf(S44_38810, SITE(44288)), 0); }); (i_38827 = (i_38827 + 1.0))) {
{
Value s2_38828 = element(S44_38810, (i_38827 - 1.0)); Value e_38829 = element(S44_38810, i_38827);
if (((num(e_38829) - num(s2_38828)) < 0.001)) {
continue;
}
Value g_38830 = ({ const Value t72222[] = {Value(0.0005), Value(((num(e_38829) - num(s2_38828)) / 4.0))}; call(G.min10_4405, undefined, t72222, uint32_t(2)); }); Value q2_38831 = f4509(add(s2_38828, g_38830), p_38806); Value r4_38832 = f4509(Value((num(e_38829) - num(g_38830))), p_38806);
if ((!truthy(q2_38831) || !truthy(r4_38832))) {
continue;
}
Value l0_38833 = f4495(s2_38828, element(q2_38831, 0.0), P15_38740, S03_38742, step5_38747, at19_38741); Value l1_38834 = f4495(s2_38828, element(q2_38831, 1.0), P15_38740, S03_38742, step5_38747, at19_38741); Value r0_38835 = f4495(e_38829, element(r4_38832, 0.0), P15_38740, S03_38742, step5_38747, at19_38741); Value r12_38836 = f4495(e_38829, element(r4_38832, 1.0), P15_38740, S03_38742, step5_38747, at19_38741);
for (Walk t72223(listed({l1_38834, l0_38833, r0_38835, l1_38834, r0_38835, r12_38836})); t72223.next();) { Value v_38837 = t72223.now();
(void)f4496(v_38837, 0.0, 0.0, 0.0, c2_38812, V5_38746);
}
}
} }
return undefined;
}
// function 137213
Value w4577(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39487 = c.fn->held_()[0];  Value s2_39499 = c[0]; 
return Value((((({ Value t73443 = ({ const Value t73442[] = {get(q2_39487, NM(321), SITE(45143)), get(q2_39487, NM(322), SITE(45144)), Value((num(get(s2_39499, NM(321), SITE(45145))) - 0.3)), add(get(s2_39499, NM(322), SITE(45146)), Value(0.3))}; call(G.cross4_4505, undefined, t73442, uint32_t(4)); }); less(t73443, Value((0.55 * num(get(q2_39487, NM(4), SITE(45147))))), 1); }) && ({ Value t73444 = get(q2_39487, NM(368), SITE(45148)); less(t73444, add((truthy(get(s2_39499, NM(565), SITE(45152))) ? get(get(s2_39499, NM(565), SITE(45149)), NM(369), SITE(45150)) : get(s2_39499, NM(369), SITE(45151))), Value(0.45)), 0); })) && ({ Value t73445 = get(q2_39487, NM(368), SITE(45153)); less(t73445, Value((num(get(s2_39499, NM(368), SITE(45154))) - 0.3)), 1); })) && !truthy(get(s2_39499, NM(136), SITE(45155)))));
}
// lit8 137744
Value f4653(Value q2_39852, Value card5_39656, Value tone3_39658) { Globals& G = *now_; 
return ({ const Value t74164[] = {q2_39852, card5_39656, tone3_39658}; call(G.lamplit_4521, undefined, t74164, uint32_t(3)); });
}
// e 138477
Value f4773(Value x_40573, Value g_40558, Value P15_40532, Value mid6_40555) { 
return listed({({ Value t75104 = element(g_40558, 0.0); add(t75104, Value(({ Value t75103 = element(get(P15_40532, NM(271), SITE(46687)), 0.0); (num(t75103) * (num(x_40573) - num(mid6_40555))); }))); }), ({ Value t75106 = element(g_40558, 2.0); add(t75106, Value(({ Value t75105 = element(get(P15_40532, NM(271), SITE(46688)), 1.0); (num(t75105) * (num(x_40573) - num(mid6_40555))); }))); })});
}
// function 138881
Value w4788(const Call& c) { (void)c;     Value a2_40685 = c[0]; Value b_40686 = c[1]; 
return Value(({ Value t75440 = element(b_40686, 0.0); (num(t75440) - num(element(a2_40685, 0.0))); }));
}
// roam2 139911
Value f4869(Value A3_41199, Value st6_41200, Value K2_41201, Value L5_41202) { 
Value c2_41203 = ({ Value t76444; t76444 = ({ const Value t76445 = get(st6_41200, NM(482), SITE(47473)); if (t76445.none()) goto L76443; get(t76445, NM(234), SITE(47474)); }); L76443: t76444; }); Value m3_41204 = get(get(A3_41199, NM(4), SITE(47475)), NM(482), SITE(47476));
if (!truthy(({ Value t76447; t76447 = ({ const Value t76448 = c2_41203; if (t76448.none()) goto L76446; get(t76448, NM(1914), SITE(47477)); }); L76446: t76447; }))) {
return undefined;
}
Value line10_41205 = ({ const Value t76449 = K2_41201; ({ const Value t76450[] = {get(K2_41201, NM(49), SITE(47478)), Value(0.7)}; invoke(t76449, NM(555), SITE(47479), t76450, uint32_t(2)); }); }); Value tone3_41206 = Value(function(w4870, "tone3", 1, {K2_41201, L5_41202}, 2));
(void)({ const Value t76451 = get(A3_41199, NM(1570), SITE(47480)); ({ const Value t76452[] = {A3_41199, K2_41201, get(st6_41200, NM(103), SITE(47481)), ({ const Value t76454 = ({ const Value t76453 = c2_41203; invoke(t76453, NM(100), SITE(47482), nullptr, uint32_t(0)); }); ({ const Value t76455[] = {Value(function(w4871, "", 1, {m3_41204, A3_41199, K2_41201, tone3_41206, line10_41205, st6_41200}, 2))}; invoke(t76454, NM(16), SITE(47483), t76455, uint32_t(1)); }); })}; invoke(t76451, NM(451), SITE(47484), t76452, uint32_t(4)); }); });
return undefined;
}
Value w4869(const Call& c) { (void)c;  return Value(f4869(c[0], c[1], c[2], c[3])); }
// low9 140499
double f4945(Value X_41735, Value hh_41727, double H7_41711, Value a0_41723, Value b0_41724) { 
return ((f4942(X_41735, H7_41711, a0_41723, b0_41724) < 5.2) ? (-5.0) : (f4942(X_41735, H7_41711, a0_41723, b0_41724) - 1.6));
}
Value w4945(const Call& c) { (void)c; const Value hh_41727 = c.fn->held_()[0]; const double H7_41711 = num(c.fn->held_()[1]); const Value a0_41723 = c.fn->held_()[2]; const Value b0_41724 = c.fn->held_()[3]; return Value(f4945(c[0], hh_41727, H7_41711, a0_41723, b0_41724)); }
// has10 140646
Value f4980(Value X_41943, Value k_41944, Value w_41904) { 
return ({ const Value t77606 = w_41904; ({ const Value t77607[] = {X_41943, Value(function(w4981, "", 1, {k_41944}, 2))}; invoke(t77606, NM(267), SITE(48237), t77607, uint32_t(2)); }); });
}
// f3 144531
Value w5142(const Call& c) { (void)c;   const double tw_42478 = num(c.fn->held_()[0]); const double kE_42480 = num(c.fn->held_()[1]); const double S44_42468 = num(c.fn->held_()[2]); const double sideY_42477 = num(c.fn->held_()[3]); const double th2_42479 = num(c.fn->held_()[4]); const double TT_42470 = num(c.fn->held_()[5]);  Value p_42844 = c[0]; 
return ({ Value t79463 = element(p_42844, 0.0); f5111(t79463, element(p_42844, 1.0), Value(0.0), tw_42478, kE_42480, S44_42468, sideY_42477, th2_42479, TT_42470); });
}
// function 144720
Value w5189(const Call& c) { (void)c;   const Value a2_43035 = c.fn->held_()[0];  Value q2_43043 = c[0]; 
return Value(std::fabs(({ Value t79666 = element(q2_43043, 1.0); (num(t79666) - num(get(a2_43035, NM(61), SITE(49404)))); })));
}
// at19 164772
Value f5499(Value s2_45231, Value c2_45213, double n3_45215, Value L5_45214) { Globals& G = *now_; 
double q2_45232 = (num(({ const Value t83234[] = {Value(({ double t83235 = (num(s2_45231) - num(get(c2_45213, NM(103), SITE(51905)))); (t83235 / num(get(c2_45213, NM(85), SITE(51906)))); }))}; call(G.clamp27_5428, undefined, t83234, uint32_t(1)); })) * n3_45215); double i_45233 = Jmin((n3_45215 - 1.0), double(i32(q2_45232) | i32(0.0)));
return ({ Value t83237 = element(L5_45214, i_45233); add(t83237, Value((({ Value t83236 = element(L5_45214, (i_45233 + 1.0)); (num(t83236) - num(element(L5_45214, i_45233))); }) * (q2_45232 - i_45233)))); });
}
// function 171042
Value w5575(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45661 = c.fn->held_()[0];  Value k_45667 = c[0]; 
return Value(({ Value t84098 = get(element(G.KITS_130, k_45667), NM(6), SITE(52775)); equal(t84098, get(c2_45661, NM(495), SITE(52776))); }));
}
// atThePump 173082
Value f5796(Value s2_46382, Value car3_46383) { Globals& G = *now_; 
Value now4_46384 = ({ const Value t85892[] = {s2_46382}; call(G.stamp2_5823, undefined, t85892, uint32_t(1)); }); Value about2_46385 = ({ const Value t85895 = ({ const Value t85893 = global(NM(50), SITE(54453)); ({ const Value t85894[] = {G.RIVALS_5773}; invoke(t85893, NM(112), SITE(54454), t85894, uint32_t(1)); }); }); ({ const Value t85896[] = {Value(function(w5797, "", 1, {s2_46382, now4_46384}, 2))}; invoke(t85895, NM(70), SITE(54455), t85896, uint32_t(1)); }); }); Value l_46386 = Value(array());
if ((((!truthy(get(car3_46383, NM(2167), SITE(54456))) && !truthy(get(s2_46382, NM(2269), SITE(54457)))) && !truthy(get(s2_46382, NM(2270), SITE(54458)))) && less(get(s2_46382, NM(2173), SITE(54459)), Value(0.0), 1))) {
{
Value id_46390 = ({ const Value t85897[] = {s2_46382, ({ const Value t85898 = about2_46385; ({ const Value t85899[] = {Value(function(w5798, "", 1, {s2_46382, now4_46384, car3_46383}, 2))}; invoke(t85898, NM(70), SITE(54460), t85899, uint32_t(1)); }); })}; call(G.pick4_5714, undefined, t85897, uint32_t(2)); });
if (truthy(id_46390)) {
(void)({ const Value t85900 = l_46386; ({ const Value t85901[] = {made(SHAPE(922), {TX(3369), id_46390, f5837(s2_46382, id_46390, car3_46383)})}; invoke(t85900, NM(2), SITE(54461), t85901, uint32_t(1)); }); });
}
}
}
{
Value id_46393 = ({ const Value t85902[] = {s2_46382, ({ const Value t85903 = about2_46385; ({ const Value t85904[] = {Value(function(w5800, "", 1, {s2_46382}, 2))}; invoke(t85903, NM(70), SITE(54462), t85904, uint32_t(1)); }); })}; call(G.pick4_5714, undefined, t85902, uint32_t(2)); });
if (truthy(id_46393)) {
(void)({ const Value t85905 = l_46386; ({ const Value t85906[] = {made(SHAPE(923), {TX(3370), id_46393})}; invoke(t85905, NM(2), SITE(54463), t85906, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(s2_46382, NM(695), SITE(54464)), SITE(54465)), Value(2.0), 0)) {
{
Value j_46395 = f5790(s2_46382, undefined);
if (truthy(j_46395)) {
(void)({ const Value t85907 = l_46386; ({ const Value t85908[] = {made(SHAPE(924), {TX(3371), j_46395})}; invoke(t85907, NM(2), SITE(54466), t85908, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(get(s2_46382, NM(1310), SITE(54467)), SITE(54468)), Value(7.0), 0)) {
{
Value i_46396 = ({ const Value t85909[] = {s2_46382, ({ const Value t85914 = ({ const Value t85912 = ({ const Value t85910 = global(NM(50), SITE(54469)); ({ const Value t85911[] = {G.CARS6_5720}; invoke(t85910, NM(112), SITE(54470), t85911, uint32_t(1)); }); }); ({ const Value t85913[] = {global(NM(305), SITE(54471))}; invoke(t85912, NM(16), SITE(54472), t85913, uint32_t(1)); }); }); ({ const Value t85915[] = {Value(function(w5801, "", 1, {s2_46382}, 2))}; invoke(t85914, NM(70), SITE(54473), t85915, uint32_t(1)); }); })}; call(G.pick4_5714, undefined, t85909, uint32_t(2)); }); Value c2_46397 = f5817(s2_46382, i_46396, undefined);
(void)({ const Value t85918 = ({ const Value t85916[] = {Value(({ double t85917 = (f5771(get(c2_46397, NM(1137), SITE(54474))) * 0.97); Jmax(t85917, (num(get(c2_46397, NM(774), SITE(54475))) * 0.9)); }))}; call(G.round52_5710, undefined, t85916, uint32_t(1)); }); set(c2_46397, NM(774), t85918, SITE(54476)); t85918; });
(void)({ const Value t85919 = TX(3372); set(c2_46397, NM(2282), t85919, SITE(54477)); t85919; });
(void)({ const Value t85920 = TX(3373); set(c2_46397, NM(123), t85920, SITE(54478)); t85920; });
(void)({ const Value t85921 = add(now4_46384, Value(1.0)); set(c2_46397, NM(1081), t85921, SITE(54479)); t85921; });
(void)({ const Value t85922 = l_46386; ({ const Value t85923[] = {made(SHAPE(887), {TX(3374), c2_46397})}; invoke(t85922, NM(2), SITE(54480), t85923, uint32_t(1)); }); });
}
}
if (less(({ const Value t85924 = get(car3_46383, NM(2186), SITE(54481)); truthy(t85924) ? t85924 : Value(0.0); }), Value(45.0), 3)) {
(void)({ const Value t85925 = l_46386; ({ const Value t85926[] = {made(SHAPE(229), {TX(3375)})}; invoke(t85925, NM(2), SITE(54482), t85926, uint32_t(1)); }); });
}
if (truthy(({ const Value t85931 = ({ const Value t85929 = ({ const Value t85927[] = {car3_46383}; call(G.hornOf_5837, undefined, t85927, uint32_t(1)); }); !truthy(t85929) ? t85929 : Value(less(get(({ const Value t85928[] = {get(car3_46383, NM(1012), SITE(54483))}; call(G.hornAt_5836, undefined, t85928, uint32_t(1)); }), NM(743), SITE(54484)), Value(60.0), 3)); }); !truthy(t85931) ? t85931 : Value(!truthy(({ Value t85930 = get(s2_46382, NM(2143), SITE(54485)); element(t85930, add(TX(774), get(s2_46382, NM(678), SITE(54486)))); }))); }))) {
(void)({ const Value t85932 = l_46386; ({ const Value t85933[] = {made(SHAPE(229), {TX(3376)}), made(SHAPE(229), {TX(3376)})}; invoke(t85932, NM(2), SITE(54487), t85933, uint32_t(2)); }); });
}
Value q2_46387 = ({ const Value t85934[] = {s2_46382, l_46386}; call(G.pick4_5714, undefined, t85934, uint32_t(2)); });
if (!truthy(q2_46387)) {
return undefined;
}
Value r4_46388 = ({ Value t85935 = G.RIVALS_5773; element(t85935, get(q2_46387, NM(80), SITE(54488))); });
(void)({ const Value t85950 = ({ Obj* t85936 = object(6); copyInto(t85936, q2_46387); t85936->put(NM(80), ({ const Value t85937 = get(q2_46387, NM(80), SITE(54489)); truthy(t85937) ? t85937 : null; })); t85936->put(NM(107), ({ Value t85941 = made(SHAPE(925), {glue({({ Value t85939; t85939 = ({ const Value t85940 = r4_46388; if (t85940.none()) goto L85938; get(t85940, NM(126), SITE(54490)); }); L85938: t85939; }), TX(3377)}), TX(3378), TX(3379), TX(3380), TX(3381), TX(3382)}); element(t85941, get(q2_46387, NM(152), SITE(54491))); })); t85936->put(NM(39), ({ const Value t85942 = made(SHAPE(925), {Value(function(w5802, "prace", 0, {r4_46388, car3_46383, q2_46387}, 2)), Value(function(w5803, "ptip", 0, {r4_46388}, 2)), Value(function(w5804, "pjob", 0, {q2_46387}, 2)), Value(function(w5805, "pcar", 0, {q2_46387}, 2)), Value(function(w5806, "phood", 0, {}, 2)), Value(function(w5807, "phorn", 0, {car3_46383}, 2))}); const Value t85943 = element(t85942, get(q2_46387, NM(152), SITE(54492))); call(t85943, t85942, nullptr, uint32_t(0)); })); t85936->put(NM(60), ({ Value t85948 = made(SHAPE(925), {listed({TX(3383), TX(3384)}), listed({TX(3385), glue({TX(3386), ({ const Value t85944[] = {({ Value t85946; t85946 = ({ const Value t85947 = r4_46388; if (t85947.none()) goto L85945; get(t85947, NM(126), SITE(54493)); }); L85945: t85946; })}; call(G.short_5869, undefined, t85944, uint32_t(1)); }), TX(3387)})}), listed({TX(3388), TX(3389)}), listed({TX(3390), TX(3391)}), listed({TX(3392), TX(3393)}), listed({TX(3394), TX(3395)})}); element(t85948, get(q2_46387, NM(152), SITE(54494))); })); t85936->put(NM(129), ({ Value t85949 = made(SHAPE(925), {listed({TX(3396), TX(3397)}), listed({TX(3398), TX(3397)}), listed({TX(3399), TX(3397)}), listed({TX(3400), TX(3397)}), listed({TX(3400), TX(3401)}), listed({TX(3402), TX(3397)})}); element(t85949, get(q2_46387, NM(152), SITE(54495))); })); Value{t85936}; }); set(s2_46382, NM(244), t85950, SITE(54496)); t85950; });
return undefined;
}
// within4 173254
Value f5819(Value l_46465, double most2_46466) { 
Value c2_46467 = get(l_46465, NM(1137), SITE(54769));
while ((((f5771(c2_46467) * 1.06) > most2_46466) && less(get(c2_46467, NM(6), SITE(54770)), Value(40.0), 1))) {
(void)({ const Value t86239 = c2_46467; const Value t86241 = get(t86239, NM(6), SITE(54771)); const double t86242 = (num(t86241) - 4.0); set(t86239, NM(6), Value(t86242), SITE(54772)); t86242; });
}
while ((((f5771(c2_46467) * 1.06) > most2_46466) && less(get(c2_46467, NM(2007), SITE(54773)), Value(30.0), 1))) {
(void)({ const Value t86243 = c2_46467; const Value t86245 = get(t86243, NM(2007), SITE(54774)); const double t86246 = (num(t86245) - 4.0); set(t86243, NM(2007), Value(t86246), SITE(54775)); t86246; });
}
while ((((f5771(c2_46467) * 1.06) > most2_46466) && less(get(c2_46467, NM(2000), SITE(54776)), Value(30.0), 1))) {
(void)({ const Value t86247 = c2_46467; const Value t86249 = get(t86247, NM(2000), SITE(54777)); const double t86250 = (num(t86249) - 4.0); set(t86247, NM(2000), Value(t86250), SITE(54778)); t86250; });
}
(void)({ const double t86251 = Jmin(num(get(l_46465, NM(774), SITE(54779))), most2_46466); set(l_46465, NM(774), Value(t86251), SITE(54780)); t86251; });
return l_46465;
}
// build 175325
Value w5948(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46945 = c.fn->held_()[0];   
Value c2_46948 = element(({ const Value t88281 = ({ const Value t88279 = get(s2_46945, NM(1508), SITE(56875)); ({ const Value t88280[] = {Value(function(w5949, "", 1, {}, 2))}; invoke(t88279, NM(70), SITE(56876), t88280, uint32_t(1)); }); }); ({ const Value t88282[] = {Value(function(w5950, "", 2, {}, 2))}; invoke(t88281, NM(78), SITE(56877), t88282, uint32_t(1)); }); }), 0.0);
(void)({ const Value t88283[] = {c2_46948, TX(3922)}; call(G.need2_5896, undefined, t88283, uint32_t(2)); });
Value p_46949 = ({ const Value t88284[] = {c2_46948}; call(G.buildPrice_5946, undefined, t88284, uint32_t(1)); });
(void)({ const Value t88285[] = {s2_46945, p_46949}; call(G.cash_5899, undefined, t88285, uint32_t(2)); });
(void)f5767(s2_46945, Value((-num(p_46949))), TX(3193));
(void)({ const double t88286 = Jmax(num(get(c2_46948, NM(2000), SITE(56878))), 95.0); set(c2_46948, NM(2000), Value(t88286), SITE(56879)); t88286; });
(void)({ const double t88287 = Jmax(num(get(c2_46948, NM(2007), SITE(56880))), 90.0); set(c2_46948, NM(2007), Value(t88287), SITE(56881)); t88287; });
(void)({ const double t88288 = Jmax(num(get(c2_46948, NM(2137), SITE(56882))), 90.0); set(c2_46948, NM(2137), Value(t88288), SITE(56883)); t88288; });
(void)({ const double t88290 = ({ Value t88289 = get(c2_46948, NM(6), SITE(56884)); Jmax(num(t88289), Jmin(92.0, num(add(get(c2_46948, NM(6), SITE(56885)), Value(20.0))))); }); set(c2_46948, NM(6), Value(t88290), SITE(56886)); t88290; });
(void)({ const Value t88291 = Value(array()); set(c2_46948, NM(2132), t88291, SITE(56887)); t88291; });
(void)eraseName(c2_46948, NM(687));
(void)({ const double t88292 = 0.8; set(c2_46948, NM(2138), Value(t88292), SITE(56888)); t88292; });
(void)({ const double t88293 = 0.0; set(c2_46948, NM(328), Value(t88293), SITE(56889)); t88293; });
(void)({ const Value t88294 = null; set(c2_46948, NM(829), t88294, SITE(56890)); t88294; });
(void)({ const double t88295 = 9999.0; set(c2_46948, NM(1620), Value(t88295), SITE(56891)); t88295; });
(void)({ const Value t88296 = null; set(c2_46948, NM(2133), t88296, SITE(56892)); t88296; });
(void)({ const Value t88297[] = {c2_46948, Value(0.35)}; call(G.learn_5842, undefined, t88297, uint32_t(2)); });
(void)({ const Value t88300 = ({ const Value t88298[] = {({ Value t88299 = get(s2_46945, NM(260), SITE(56893)); add(t88299, Value(((100.0 - num(get(s2_46945, NM(260), SITE(56894)))) * 0.25))); }), Value(0.0), Value(95.0)}; call(G.clamp40_5705, undefined, t88298, uint32_t(3)); }); set(s2_46945, NM(260), t88300, SITE(56895)); t88300; });
(void)({ const Value t88301[] = {s2_46945, glue({TX(3923), ({ const Value t88302[] = {get(c2_46948, NM(495), SITE(56896))}; call(G.the_5730, undefined, t88302, uint32_t(1)); }), TX(3924)})}; call(G.note_5786, undefined, t88301, uint32_t(2)); });
return undefined;
}
// function 175488
Value w5992(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46980 = c.fn->held_()[0];  Value c2_47036 = c[0]; 
return ({ const Value t88621[] = {s2_46980, ({ Obj* t88622 = object(1); copyInto(t88622, c2_47036); Value{t88622}; })}; call(G.guard_5968, undefined, t88621, uint32_t(2)); });
}
// function 175755
Value w6004(const Call& c) { (void)c;     Value l_47064 = c[0]; 
return get(l_47064, NM(1137), SITE(57278));
}
// function 176451
Value w6024(const Call& c) { (void)c;     Value p2_47194 = c[0]; 
return f2035(p2_47194, Value(22.0), made(SHAPE(990), {Value(0.0)}));
}
// function 176716
Value w6082(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47353 = c[0]; 
return ({ const Value t89395[] = {p3_47353, listed({listed({Value(0.0), Value(0.09), Value(0.12), TX(1832), TX(2)}), listed({Value(0.13), Value(0.11), Value(0.09), TX(4164), TX(2)})})}; call(G.tins_2452, undefined, t89395, uint32_t(2)); });
}
// function 177557
Value w6131(const Call& c) { Globals& G = *now_; (void)c;   const double X_47556 = num(c.fn->held_()[0]); const double fl_47560 = num(c.fn->held_()[1]); const Value t_47562 = c.fn->held_()[2]; const Value y_47566 = c.fn->held_()[3]; const Value f3_47563 = c.fn->held_()[4]; const Value HITS_47561 = c.fn->held_()[5];  Value p_47567 = c[0]; 
Value old3_47568 = ({ const Value t89795[] = {Value((X_47556 + 0.1)), Value(fl_47560), ({ const Value t89796[] = {t_47562, Value(1.15), Value(1.75)}; call(G.S24_6042, undefined, t89796, uint32_t(3)); })}; call(G.mix20_6039, undefined, t89795, uint32_t(3)); });
if (less(t_47562, Value(1.15), 0)) {
(void)({ const Value t89797 = p_47567; ({ const Value t89798[] = {old3_47568, y_47566, Value(function(w6132, "", 1, {}, 2)), Value((less(t_47562, Value(0.75), 1) ? ((-0.08) * num(f3_47563)) : ({ double t89803 = (0.03 * std::sin(((num(t_47562) - 0.16) * 60.0))); (t89803 * num(({ const Value t89799 = global(NM(14), SITE(57952)); ({ Arr* t89800 = array(1); spread(t89800, ({ const Value t89801 = HITS_47561; ({ const Value t89802[] = {Value(function(w6133, "", 1, {t_47562}, 2))}; invoke(t89801, NM(16), SITE(57953), t89802, uint32_t(1)); }); })); const Value t89800r = invoke(t89799, NM(130), SITE(57954), t89800->a, uint32_t(t89800->n)); keep(t89800); t89800r; }); }))); })))}; invoke(t89797, NM(664), SITE(57955), t89798, uint32_t(4)); }); });
} else {
(void)({ const Value t89804 = p_47567; ({ const Value t89805[] = {old3_47568, Value(0.02), Value(function(w6134, "", 1, {}, 2)), Value((-0.08))}; invoke(t89804, NM(664), SITE(57956), t89805, uint32_t(4)); }); });
}
if (less(t_47562, Value(1.7), 1)) {
(void)({ const Value t89806 = p_47567; ({ const Value t89807[] = {Value((X_47556 + 0.1)), y_47566, Value(function(w6135, "", 1, {}, 2))}; invoke(t89806, NM(664), SITE(57957), t89807, uint32_t(3)); }); });
}
return undefined;
}
// function 177920
Value w6163(const Call& c) { Globals& G = *now_; (void)c;     Value __47691 = c[0]; Value n3_47692 = c[1]; 
return listed({Value((0.21 + (std::cos((({ Value t90069 = add(n3_47692, Value(0.5)); (num(t90069) * num(G.TAU73_6052)); }) / 8.0)) * 0.225))), Value((0.51 + (std::sin((({ Value t90070 = add(n3_47692, Value(0.5)); (num(t90070) * num(G.TAU73_6052)); }) / 8.0)) * 0.225)))});
}
// function 178004
Value w6174(const Call& c) { (void)c;   const Value p2_47722 = c.fn->held_()[0];  const Value t90199 = listOf(c[0]); Value n3_47723 = element(t90199, 0.0); Value z_47724 = element(t90199, 1.0); Value i_47725 = c[1]; 
double a2_47726 = (0.1 + (num(i_47725) * 0.2));
(void)({ const Value t90200 = p2_47722; ({ const Value t90201[] = {Value(a2_47726), Value(0.4), Value(function(w6175, "", 1, {}, 2)), Value(0.0), Value((num(z_47724) * 0.8))}; invoke(t90200, NM(664), SITE(58157), t90201, uint32_t(5)); }); });
(void)({ const Value t90202 = p2_47722; ({ const Value t90203[] = {Value((a2_47726 - 0.075)), Value(0.018), Value(0.15), Value(0.046), TX(4307), TX(4308), Value(0.005)}; invoke(t90202, NM(61), SITE(58158), t90203, uint32_t(7)); }); });
(void)({ const Value t90204 = p2_47722; ({ const Value t90205[] = {n3_47723, Value(a2_47726), Value(0.03), Value(0.034), TX(4309)}; invoke(t90204, NM(174), SITE(58159), t90205, uint32_t(5)); }); });
return undefined;
}
// function 178130
Value w6186(const Call& c) { (void)c;   const Value d_47742 = c.fn->held_()[0];  Value q2_47751 = c[0]; 
return Value((num(q2_47751) * (0.2 + (0.8 * num(d_47742)))));
}
// function 179734
Value w6320(const Call& c) { (void)c;     Value p2_48178 = c[0]; 
return ({ const Value t91652 = p2_48178; ({ const Value t91653[] = {Value(0.0), Value(0.0), Value(function(w6321, "", 1, {}, 2)), Value((-0.02))}; invoke(t91652, NM(664), SITE(58911), t91653, uint32_t(4)); }); });
}
// function 179973
Value w6333(const Call& c) { (void)c;   const Value t_48202 = c.fn->held_()[0];  Value p3_48212 = c[0]; 
(void)({ const Value t91735 = p3_48212; ({ const Value t91736[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.03))})}), TX(4632), Value(0.008)}; invoke(t91735, NM(117), SITE(58976), t91736, uint32_t(3)); }); });
(void)({ const Value t91737 = p3_48212; ({ const Value t91738[] = {TX(4633), TX(4632)}; invoke(t91737, NM(550), SITE(58977), t91738, uint32_t(2)); }); });
(void)({ const Value t91739 = p3_48212; ({ const Value t91740[] = {Value(0.0), Value((-0.17)), Value(0.024), TX(4634), Value(0.0)}; invoke(t91739, NM(171), SITE(58978), t91740, uint32_t(5)); }); });
(void)({ const Value t91741 = p3_48212; ({ const Value t91742[] = {listed({listed({Value((-0.022)), Value((-0.185))}), listed({Value((-0.014)), Value((-0.215))}), listed({Value((-0.004)), Value((-0.19))})}), TX(4634), Value(0.0)}; invoke(t91741, NM(124), SITE(58979), t91742, uint32_t(3)); }); });
(void)({ const Value t91743 = p3_48212; ({ const Value t91744[] = {listed({listed({Value(0.022), Value((-0.185))}), listed({Value(0.014), Value((-0.215))}), listed({Value(0.004), Value((-0.19))})}), TX(4634), Value(0.0)}; invoke(t91743, NM(124), SITE(58980), t91744, uint32_t(3)); }); });
if ((Jmod(num(t_48202), 6.0) < 0.2)) {
for (Walk t91745(listed({Value((-0.008)), Value(0.008)})); t91745.next();) { Value d_48213 = t91745.now();
(void)({ const Value t91746 = p3_48212; ({ const Value t91747[] = {d_48213, Value((-0.168)), Value(0.004), TX(4484), Value(0.0)}; invoke(t91746, NM(171), SITE(58981), t91747, uint32_t(5)); }); });
}
}
return undefined;
}
// view 180976
Value w6414(const Call& c) { (void)c;   const bool v_48456 = truthy(c.fn->held_()[0]); const Value G22_48455 = c.fn->held_()[1]; const Value P15_48454 = c.fn->held_()[2];  Value t_48464 = c[0]; 
return ((v_48456 && less(t_48464, Value(7.0), 1)) ? listed({Value((num(get(G22_48455, NM(2134), SITE(59301))) - 0.42)), Value(0.2), Value(6.0)}) : listed({get(P15_48454, NM(186), SITE(59302)), Value(1.15), Value(1.35)}));
}
// view 181022
Value w6425(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_48493 = c.fn->held_()[0]; const double mid6_48497 = num(c.fn->held_()[1]);  Value t_48501 = c[0]; 
return (truthy(({ const Value t92399[] = {t_48501, Value(8.6), Value(10.6)}; call(G.on7_6196, undefined, t92399, uint32_t(3)); })) ? listed({add(get(G22_48493, NM(166), SITE(59349)), Value(0.15)), Value(0.5), Value(4.0)}) : listed({Value(mid6_48497), Value(1.1), ({ const Value t92397[] = {Value(1.2), Value(1.32), ({ const Value t92398[] = {t_48501, Value(4.0), Value(5.4)}; call(G.S37_6195, undefined, t92398, uint32_t(3)); })}; call(G.mix24_6190, undefined, t92397, uint32_t(3)); })}));
}
// function 181687
Value w6592(const Call& c) { (void)c;   const Value X_49096 = c.fn->held_()[0]; const double F6_49094 = num(c.fn->held_()[1]); const Value y_49104 = c.fn->held_()[2]; const bool engine3_49095 = truthy(c.fn->held_()[3]); const Value G22_49091 = c.fn->held_()[4]; const double down5_49103 = num(c.fn->held_()[5]); const Value show4_49105 = c.fn->held_()[6]; const Value mx_49099 = c.fn->held_()[7]; const double dir_49100 = num(c.fn->held_()[8]); const bool fresh5_49106 = truthy(c.fn->held_()[9]);  Value p_49109 = c[0]; 
(void)({ const Value t93489 = p_49109; ({ const Value t93490[] = {X_49096, Value(F6_49094), Value(function(w6593, "", 1, {y_49104, Value(F6_49094)}, 2))}; invoke(t93489, NM(664), SITE(60051), t93490, uint32_t(3)); }); });
(void)({ const Value t93491 = p_49109; ({ const Value t93492[] = {X_49096, y_49104, Value(function(w6594, "", 1, {Value(engine3_49095), G22_49091, Value(down5_49103)}, 2))}; invoke(t93491, NM(664), SITE(60052), t93492, uint32_t(3)); }); });
if (truthy(show4_49105)) {
(void)({ const Value t93493 = p_49109; ({ const Value t93494[] = {add(mx_49099, Value((dir_49100 * 0.36))), Value((F6_49094 + 1.46)), Value(function(w6596, "", 1, {Value(fresh5_49106)}, 2)), Value(0.0), Value(1.15)}; invoke(t93493, NM(664), SITE(60053), t93494, uint32_t(5)); }); });
}
return undefined;
}
// choose2 182179
Value f6648(Value mem_49299, Value who3_49300, Value when2_49301, Value visit3_49302, Value rnd5_49303) { Globals& G = *now_; if (missing(rnd5_49303)) rnd5_49303 = get(global(NM(14), SITE(60243)), NM(1384), SITE(60244)); 
Value l_49304 = ({ const Value t93828[] = {who3_49300, when2_49301}; call(G.about_6275, undefined, t93828, uint32_t(2)); });
if (!truthy(lengthOf(l_49304, SITE(60245)))) {
return null;
}
Value fresh5_49305 = ({ const Value t93829 = l_49304; ({ const Value t93830[] = {Value(function(w6649, "", 1, {visit3_49302, mem_49299}, 2))}; invoke(t93829, NM(70), SITE(60246), t93830, uint32_t(1)); }); }); Value old3_49306 = ({ const Value t93832 = ({ Arr* t93831 = array(1); spread(t93831, l_49304); Value{t93831}; }); ({ const Value t93833[] = {Value(function(w6650, "", 2, {mem_49299}, 2))}; invoke(t93832, NM(78), SITE(60247), t93833, uint32_t(1)); }); });
Value id_49307 = (truthy(lengthOf(fresh5_49305, SITE(60249))) ? element(fresh5_49305, double(i32(({ Value t93834 = call(rnd5_49303, undefined, nullptr, uint32_t(0)); (num(t93834) * num(lengthOf(fresh5_49305, SITE(60248)))); })) | i32(0.0))) : null);
if (equal(id_49307, null)) {
return null;
}
(void)({ const Value t93835 = visit3_49302; put(mem_49299, id_49307, t93835); t93835; });
return ({ const Value t93836 = id_49307; truthy(t93836) ? t93836 : element(old3_49306, 0.0); });
}
// function 184442
Value w6711(const Call& c) { (void)c;     Value q2_49605 = c[0]; 
return get(q2_49605, NM(174), SITE(60700));
}
// at 184480
Value w6718(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49619 = c.fn->held_()[0]; const Value b_49620 = c.fn->held_()[1]; const double cut3_49621 = num(c.fn->held_()[2]); const Value e_49618 = c.fn->held_()[3];  Value t_49624 = c[0]; 
double j_49625 = (0.006 * std::sin((num(t_49624) * 88.0))); Value men_49626 = listed({made(SHAPE(1077), {TX(3154), a2_49619, Value((-1.0)), (less(t_49624, Value(4.0), 0) ? TX(1396) : TX(1261)), t_49624}), made(SHAPE(1077), {TX(4644), add(a2_49619, Value(1.2)), Value((-1.0)), (less(t_49624, Value(3.2), 0) ? TX(1209) : TX(4669)), t_49624})});
if (!equal(b_49620, TX(3154))) {
(void)({ const Value t94437 = men_49626; ({ const Value t94438[] = {made(SHAPE(1167), {b_49620, add(a2_49619, Value(0.56)), Value((-1.0)), (less(t_49624, Value(3.4), 0) ? TX(1396) : TX(1261)), Value(Jmax(0.0, (num(t_49624) - 3.4))), Value(1.0)})}; invoke(t94437, NM(2), SITE(60724), t94438, uint32_t(1)); }); });
}
return made(SHAPE(1170), {made(SHAPE(1171), {Value(1.0), Value(true), Value(j_49625)}), men_49626, made(SHAPE(1053), {({ const Value t94439[] = {t_49624, Value((cut3_49621 - 0.4)), Value((cut3_49621 + 1.0))}; call(G.S42_6365, undefined, t94439, uint32_t(3)); })}), Value(function(w6719, "fx", 2, {t_49624, e_49618}, 2))});
}
// far8 188936
Value f6773(Value q2_49896, Value p2_49892, Value f3_49882) { Globals& G = *now_; 
(void)({ const Value t94989[] = {p2_49892, q2_49896, get(f3_49882, NM(65), SITE(61170)), Value(0.1)}; call(G.sleeve_6564, undefined, t94989, uint32_t(4)); });
return undefined;
}
// function 188957
Value w6777(const Call& c) { (void)c;   const Value f3_49882 = c.fn->held_()[0]; const Value o_49881 = c.fn->held_()[1]; const Value old3_49886 = c.fn->held_()[2]; const double sway2_49891 = num(c.fn->held_()[3]);  Value p3_49903 = c[0]; 
return ({ const Value t95006 = p3_49903; ({ const Value t95007[] = {Value(0.0), Value(0.0), Value(function(w6778, "", 1, {f3_49882, o_49881}, 2)), Value((({ double t95009 = (-num(({ const Value t95008 = get(o_49881, NM(849), SITE(61186)); truthy(t95008) ? t95008 : Value(0.0); }))); (t95009 - (0.05 * num(old3_49886))); }) + sway2_49891)), Value(0.245), Value(0.245)}; invoke(t95006, NM(664), SITE(61187), t95007, uint32_t(6)); }); });
}
// function 195972
Value w6868(const Call& c) { Globals& G = *now_; (void)c;     Value b_50195 = c[0]; 
return ({ const bool t96159 = !equal(b_50195, G.body2_6737); !t96159 ? Value(t96159) : ({ const Value t96156 = get(b_50195, NM(18), SITE(62341)); ({ const Value t96157[] = {TX(2612), Value(({ Value t96158 = get(get(b_50195, NM(105), SITE(62342)), NM(2578), SITE(62343)); equal(t96158, get(G.S43_6763, NM(2578), SITE(62344))); }))}; invoke(t96156, NM(19), SITE(62345), t96157, uint32_t(2)); }); }); });
}
// sitIn 196135
Value f6876() { Globals& G = *now_; 
if (!G.shut2_6778) {
return undefined;
}
(void)({ const Value t96249 = G.tour_7080; invoke(t96249, NM(485), SITE(62436), nullptr, uint32_t(0)); });
(void)(G.shut2_6778 = truthy((G.inD_7084 = Value(false))));
(void)({ const Value t96250 = get(G.body2_6737, NM(18), SITE(62437)); ({ const Value t96251[] = {TX(501)}; invoke(t96250, NM(2582), SITE(62438), t96251, uint32_t(1)); }); });
return undefined;
}
// function 196290
Value w6883(const Call& c) { (void)c;   const Value h4_50221 = c.fn->held_()[0];  Value c3_50226 = c[0]; Value k_50227 = c[1]; 
if (truthy(c3_50226)) {
{
(void)({ const Value t96341 = c3_50226; put(get(h4_50221, NM(984), SITE(62537)), k_50227, t96341); t96341; });
(void)({ const Value t96342 = global(NM(50), SITE(62538)); ({ const Value t96343[] = {({ Value t96344 = get(get(h4_50221, NM(219), SITE(62539)), NM(1558), SITE(62540)); element(t96344, add(k_50227, Value(1.0))); }), made(SHAPE(1235), {c3_50226, get(c3_50226, NM(186), SITE(62541))})}; invoke(t96342, NM(55), SITE(62542), t96343, uint32_t(2)); }); });
}
}
return undefined;
}
// function 196949
Value w6899(const Call& c) { (void)c;   const Value used_50282 = c.fn->held_()[0];  Value n3_50291 = c[0]; 
return Value(!truthy(({ const Value t96653 = used_50282; ({ const Value t96654[] = {n3_50291}; invoke(t96653, NM(443), SITE(62889), t96654, uint32_t(1)); }); })));
}
// createElement 11
Value w6929(const Call& c) { (void)c;   const Value el2_50404 = c.fn->held_()[0]; const Value no_50403 = c.fn->held_()[1];  Value k_50405 = c[0]; 
return (equal(k_50405, TX(19)) ? ({ const Value t97641[] = {Value(1.0), Value(1.0)}; construct(global(NM(2080), SITE(64003)), t97641, uint32_t(2)); }) : f6926(no_50403));
}
// set 59
Value w6947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value mode_50408 = c[0]; Value car3_50409 = c[1]; 
if (!looseEqual(mode_50408, null)) {
(void)({ const double t97649 = num(mode_50408); set(self, NM(1221), Value(t97649), SITE(64028)); t97649; });
}
(void)({ const Value t97652 = (equal(get(self, NM(1221), SITE(64032)), Value(1.0)) ? G.US_19 : (truthy(({ const bool t97651 = equal(get(self, NM(1221), SITE(64031)), Value(2.0)); !t97651 ? Value(t97651) : car3_50409; })) ? ({ const Value t97650[] = {get(car3_50409, NM(736), SITE(64029)), get(car3_50409, NM(678), SITE(64030))}; call(G.own_20, undefined, t97650, uint32_t(2)); }) : G.METRIC_18)); set(self, NM(806), t97652, SITE(64033)); t97652; });
(void)({ const Value t97653 = get(get(self, NM(806), SITE(64036)), NM(1110), SITE(64037)); const Value t97654 = listOf(t97653); ({ const Value t97655 = element(t97654, 0.0); set(self, NM(152), t97655, SITE(64034)); t97655; }); ({ const Value t97656 = element(t97654, 1.0); set(self, NM(126), t97656, SITE(64035)); t97656; }); t97653; });
return undefined;
}
// step 188
Value w6966(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_50459 = c[0]; Value t97739 = c[1]; if (t97739.undef()) t97739 = Value(30.0); Value v_50460 = t97739; 
double dt_50461 = (num(now4_50459) - num(get(self, NM(1286), SITE(64100)))); Value was_50462 = get(self, NM(3), SITE(64101));
(void)({ const Value t97740 = now4_50459; set(self, NM(1286), t97740, SITE(64102)); t97740; });
if (!((dt_50461 > 0.0) && (dt_50461 < 250.0))) {
return Value(false);
}
double s2_50463 = (dt_50461 / 1000.0); double late3_50464 = ((dt_50461 > G.LATE_35) ? 1.0 : 0.0);
({ const Value t97741 = self; const Value t97743 = get(t97741, NM(126), SITE(64103)); const double t97744 = (num(t97743) + 1.0); set(t97741, NM(126), Value(t97744), SITE(64104)); t97744; });
(void)({ const Value t97745 = self; const Value t97747 = get(t97745, NM(1764), SITE(64105)); const Value t97748 = add(t97747, Value(late3_50464)); set(t97745, NM(1764), t97748, SITE(64106)); t97748; });
if ((std::fabs(num(v_50460)) > 0.6)) {
{
(void)({ const double t97749 = 0.0; set(self, NM(723), Value(t97749), SITE(64107)); t97749; });
(void)({ const bool t97750 = true; set(self, NM(2670), Value(t97750), SITE(64108)); t97750; });
}
} else {
if (less(({ const Value t97751 = self; const Value t97753 = get(t97751, NM(723), SITE(64109)); const Value t97754 = add(t97753, Value(s2_50463)); set(t97751, NM(723), t97754, SITE(64110)); t97754; }), Value(1.5), 1)) {
(void)({ const bool t97755 = false; set(self, NM(2670), Value(t97755), SITE(64111)); t97755; });
}
}
if ((dt_50461 < 100.0)) {
{
double k_50465 = Jmin(0.05, (dt_50461 / 900.0));
(void)({ const Value t97756 = self; const Value t97758 = get(t97756, NM(2668), SITE(64112)); const Value t97759 = add(t97758, Value(((dt_50461 - num(get(self, NM(2668), SITE(64113)))) * k_50465))); set(t97756, NM(2668), t97759, SITE(64114)); t97759; });
(void)({ const Value t97760 = self; const Value t97762 = get(t97760, NM(1154), SITE(64115)); const Value t97763 = add(t97762, Value(((late3_50464 - num(get(self, NM(1154), SITE(64116)))) * k_50465))); set(t97760, NM(1154), t97763, SITE(64117)); t97763; });
}
}
(void)({ const Value t97764 = self; const Value t97766 = get(t97764, NM(802), SITE(64118)); const Value t97767 = add(t97766, Value(((late3_50464 - num(get(self, NM(802), SITE(64119)))) * Jmin(0.05, (dt_50461 / 4000.0))))); set(t97764, NM(802), t97767, SITE(64120)); t97767; });
(void)({ const Value t97768 = self; const Value t97770 = get(t97768, NM(145), SITE(64121)); const Value t97771 = add(t97770, Value(s2_50463)); set(t97768, NM(145), t97771, SITE(64122)); t97771; });
(void)({ const Value t97772 = self; const Value t97774 = get(t97772, NM(1236), SITE(64123)); const Value t97775 = add(t97774, Value(s2_50463)); set(t97772, NM(1236), t97775, SITE(64124)); t97775; });
(void)({ const Value t97776 = self; const Value t97778 = get(t97776, NM(2671), SITE(64125)); const double t97779 = (num(t97778) - s2_50463); set(t97776, NM(2671), Value(t97779), SITE(64126)); t97779; });
if (truthy(get(self, NM(2669), SITE(64127)))) {
{
if (less(get(self, NM(1154), SITE(64128)), Value(0.5), 0)) {
(void)({ const bool t97780 = false; set(self, NM(2669), Value(t97780), SITE(64129)); t97780; });
}
}
} else {
if (less(get(self, NM(1154), SITE(64130)), Value(0.5), 1)) {
{
(void)({ const double t97781 = 0.0; set(self, NM(989), Value(t97781), SITE(64131)); t97781; });
if (less(get(self, NM(145), SITE(64132)), Value(6.0), 0)) {
{
(void)({ const double t97782 = Jmin(240.0, (num(get(self, NM(1069), SITE(64133))) * 2.5)); set(self, NM(1069), Value(t97782), SITE(64134)); t97782; });
(void)({ const double t97783 = 1000000000.0; set(self, NM(145), Value(t97783), SITE(64135)); t97783; });
}
}
if (({ Value t97785 = ({ const Value t97784 = self; invoke(t97784, NM(2672), SITE(64136), nullptr, uint32_t(0)); }); less(t97785, get(self, NM(1666), SITE(64137)), 1); })) {
{
(void)({ const Value t97786 = self; const Value t97788 = get(t97786, NM(152), SITE(64138)); const double t97789 = (num(t97788) * 0.84); set(t97786, NM(152), Value(t97789), SITE(64139)); t97789; });
(void)({ const double t97790 = 0.1; set(self, NM(1154), Value(t97790), SITE(64140)); t97790; });
(void)({ const double t97791 = 0.0; set(self, NM(433), Value(t97791), SITE(64141)); t97791; });
(void)({ const double t97792 = 0.0; set(self, NM(1236), Value(t97792), SITE(64142)); t97792; });
(void)({ const Value t97793 = null; set(self, NM(1305), t97793, SITE(64143)); t97793; });
}
} else {
if (less(({ const Value t97794 = self; const Value t97796 = get(t97794, NM(433), SITE(64144)); const Value t97797 = add(t97796, Value(s2_50463)); set(t97794, NM(433), t97797, SITE(64145)); t97797; }), Value(5.0), 1)) {
{
(void)({ const double t97798 = 0.0; set(self, NM(433), Value(t97798), SITE(64146)); t97798; });
if ((less(get(self, NM(2668), SITE(64147)), Value(31.5), 1) && less(get(self, NM(2668), SITE(64148)), Value(35.2), 0))) {
{
(void)({ const bool t97799 = true; set(self, NM(2669), Value(t97799), SITE(64149)); t97799; });
(void)({ const double t97800 = 1.0; set(self, NM(152), Value(t97800), SITE(64150)); t97800; });
}
}
}
}
}
}
} else {
if (truthy(({ const Value t97803 = ({ const Value t97802 = get(self, NM(2670), SITE(64151)); !truthy(t97802) ? t97802 : Value(({ Value t97801 = get(self, NM(802), SITE(64152)); less(t97801, Value(G.FEW_36), 1); })); }); !truthy(t97803) ? t97803 : Value(less(get(self, NM(2671), SITE(64153)), Value(0.0), 2)); }))) {
{
(void)({ const double t97804 = 0.0; set(self, NM(989), Value(t97804), SITE(64154)); t97804; });
if (less(get(self, NM(1236), SITE(64155)), Value(5.0), 1)) {
{
if (truthy(({ const Value t97807 = ({ const Value t97806 = get(self, NM(1305), SITE(64156)); !truthy(t97806) ? t97806 : Value(({ Value t97805 = get(self, NM(802), SITE(64157)); less(t97805, Value((num(get(get(self, NM(1305), SITE(64158)), NM(802), SITE(64159))) * 0.75)), 1); })); }); !truthy(t97807) ? t97807 : Value(less(get(get(self, NM(1305), SITE(64160)), NM(126), SITE(64161)), Value(1.0), 3)); }))) {
{
(void)({ const Value t97808 = get(get(self, NM(1305), SITE(64162)), NM(152), SITE(64163)); set(self, NM(152), t97808, SITE(64164)); t97808; });
(void)({ const Value t97809 = null; set(self, NM(1305), t97809, SITE(64165)); t97809; });
(void)({ const double t97810 = 60.0; set(self, NM(2671), Value(t97810), SITE(64166)); t97810; });
}
} else {
if (({ Value t97812 = ({ const Value t97811 = self; invoke(t97811, NM(2672), SITE(64167), nullptr, uint32_t(0)); }); less(t97812, get(self, NM(1666), SITE(64168)), 1); })) {
{
(void)({ const Value t97817 = made(SHAPE(1257), {(truthy(get(self, NM(1305), SITE(64172))) ? get(get(self, NM(1305), SITE(64169)), NM(802), SITE(64170)) : get(self, NM(802), SITE(64171))), (truthy(get(self, NM(1305), SITE(64176))) ? get(get(self, NM(1305), SITE(64173)), NM(152), SITE(64174)) : get(self, NM(152), SITE(64175))), add(({ const Value t97816 = ({ Value t97814; t97814 = ({ const Value t97815 = get(self, NM(1305), SITE(64177)); if (t97815.none()) goto L97813; get(t97815, NM(126), SITE(64178)); }); L97813: t97814; }); !t97816.none() ? t97816 : Value((-1.0)); }), Value(1.0))}); set(self, NM(1305), t97817, SITE(64179)); t97817; });
(void)({ const Value t97818 = self; const Value t97820 = get(t97818, NM(152), SITE(64180)); const double t97821 = (num(t97820) * 0.88); set(t97818, NM(152), Value(t97821), SITE(64181)); t97821; });
}
}
}
(void)({ const double t97822 = 0.0; set(self, NM(1236), Value(t97822), SITE(64182)); t97822; });
if (less(get(self, NM(145), SITE(64183)), Value(12.0), 0)) {
{
(void)({ const double t97823 = Jmin(240.0, (num(get(self, NM(1069), SITE(64184))) * 2.0)); set(self, NM(1069), Value(t97823), SITE(64185)); t97823; });
(void)({ const double t97824 = 1000000000.0; set(self, NM(145), Value(t97824), SITE(64186)); t97824; });
}
}
}
}
}
} else {
if (({ Value t97825 = get(self, NM(802), SITE(64187)); less(t97825, Value((G.FEW_36 * 0.4)), 0); })) {
{
(void)({ const Value t97826 = null; set(self, NM(1305), t97826, SITE(64188)); t97826; });
if ((less(get(self, NM(152), SITE(64189)), Value(1.0), 0) && ({ Value t97831 = ({ const Value t97827 = self; const Value t97829 = get(t97827, NM(989), SITE(64190)); const Value t97830 = add(t97829, Value(s2_50463)); set(t97827, NM(989), t97830, SITE(64191)); t97830; }); less(t97831, get(self, NM(1069), SITE(64192)), 1); }))) {
{
(void)({ const double t97832 = 0.0; set(self, NM(989), Value(t97832), SITE(64193)); t97832; });
(void)({ const double t97833 = 0.0; set(self, NM(145), Value(t97833), SITE(64194)); t97833; });
(void)({ const double t97834 = Jmin(1.0, (num(get(self, NM(152), SITE(64195))) / 0.88)); set(self, NM(152), Value(t97834), SITE(64196)); t97834; });
}
}
}
} else {
(void)({ const double t97835 = Jmax(0.0, (num(get(self, NM(989), SITE(64197))) - s2_50463)); set(self, NM(989), Value(t97835), SITE(64198)); t97835; });
}
}
}
}
(void)({ const Value t97837 = ({ const Value t97836 = self; invoke(t97836, NM(2672), SITE(64199), nullptr, uint32_t(0)); }); set(self, NM(3), t97837, SITE(64200)); t97837; });
return Value(!equal(get(self, NM(3), SITE(64201)), was_50462));
}
// peaks 464
Value w6983(const Call& c) { (void)c;     Value d_50515 = c[0]; 
return ({ const Value t98045 = listed({Value(0.0), Value(1.0)}); ({ const Value t98046[] = {Value(function(w6984, "", 1, {d_50515}, 2))}; invoke(t98045, NM(16), SITE(64444), t98046, uint32_t(1)); }); });
}
// function 599
Value w7010(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_50603 = c.fn->held_()[0]; const Value cw_50601 = c.fn->held_()[1]; const double pad3_50604 = num(c.fn->held_()[2]); const Value row9_50602 = c.fn->held_()[3]; const double base11_50609 = num(c.fn->held_()[4]); const Value small11_50607 = c.fn->held_()[5]; const double foot8_50608 = num(c.fn->held_()[6]);  Value b_50610 = c[0]; 
for (Walk t98242(out10_50603); t98242.next();) { Value i_50611 = t98242.now();
{
double px3_50612 = ((num(get(i_50611, NM(178), SITE(64605))) * num(cw_50601)) + pad3_50604); double W9_50613 = (num(cw_50601) - (pad3_50604 * 2.0)); Value y_50614 = get(i_50611, NM(8), SITE(64606));
if (truthy(get(i_50611, NM(126), SITE(64607)))) {
{
(void)({ const Value t98243[] = {b_50610, get(i_50611, NM(126), SITE(64608)), Value(px3_50612), Value((num(add(y_50614, Value((num(row9_50602) * 0.72)))) - 6.0)), Value(12.0), get(G.C_30, NM(39), SITE(64609)), TX(13), Value(600.0)}; call(G.label_60, undefined, t98243, uint32_t(8)); });
continue;
}
}
(void)({ const Value t98244[] = {b_50610, element(get(i_50611, NM(186), SITE(64610)), 1.0), Value(px3_50612), Value((num(add(y_50614, row9_50602)) - base11_50609)), small11_50607, get(G.C_30, NM(215), SITE(64611))}; call(G.label_60, undefined, t98244, uint32_t(6)); });
(void)({ const Value t98246 = ({ const Value t98245[] = {Value(Jmin(11.0, num(small11_50607))), Value(500.0)}; call(G.F_31, undefined, t98245, uint32_t(2)); }); set(b_50610, NM(26), t98246, SITE(64612)); t98246; });
(void)({ const Value t98247 = get(G.C_30, NM(215), SITE(64613)); set(b_50610, NM(27), t98247, SITE(64614)); t98247; });
(void)({ const Value t98248 = TX(9); set(b_50610, NM(31), t98248, SITE(64615)); t98248; });
(void)({ const Value t98249 = b_50610; ({ const Value t98250[] = {element(get(i_50611, NM(186), SITE(64616)), 2.0), Value((px3_50612 + W9_50613)), Value((num(add(y_50614, row9_50602)) - base11_50609))}; invoke(t98249, NM(33), SITE(64617), t98250, uint32_t(3)); }); });
(void)({ const Value t98251 = TX(13); set(b_50610, NM(31), t98251, SITE(64618)); t98251; });
(void)({ const Value t98252 = get(G.C_30, NM(49), SITE(64619)); set(b_50610, NM(27), t98252, SITE(64620)); t98252; });
(void)({ const Value t98253 = b_50610; ({ const Value t98254[] = {Value(px3_50612), Value((num(add(y_50614, row9_50602)) - foot8_50608)), Value(W9_50613), Value(2.0)}; invoke(t98253, NM(46), SITE(64621), t98254, uint32_t(4)); }); });
{ double k_50615 = 0.0;
for (; (k_50615 <= 10.0); (k_50615 = (k_50615 + 1.0))) {
{
(void)({ const Value t98256 = (truthy(Jmod(k_50615, 5.0)) ? TX(5440) : TX(2925)); set(b_50610, NM(27), t98256, SITE(64622)); t98256; });
(void)({ const Value t98257 = b_50610; ({ const Value t98258[] = {Value((px3_50612 + (((W9_50613 - 1.0) * k_50615) / 10.0))), Value(((num(add(y_50614, row9_50602)) - foot8_50608) + 2.0)), Value(1.0), Value((truthy(Jmod(k_50615, 5.0)) ? 1.0 : 2.0))}; invoke(t98257, NM(46), SITE(64623), t98258, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// slab 715
Value w7019(const Call& c) { (void)c;      
return Value((less(global(NM(9), SITE(64681)), Value(700.0), 0) ? 240.0 : 262.0));
}
// eights 910
Value w7057(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t98624 = ({ const Value t98621 = ({ const Value t98620 = ({ const bool t98619 = (!truthy(get(G.EYE_113, NM(680), SITE(64910))) && !truthy(get(G.HUD_71, NM(551), SITE(64911)))); !t98619 ? Value(t98619) : get(G.low_68, NM(2568), SITE(64912)); }); !truthy(t98620) ? t98620 : call(G.there_69, undefined, nullptr, uint32_t(0)); }); !truthy(t98621) ? t98621 : Value(!truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0)))); }); !truthy(t98624) ? t98624 : Value(!truthy(({ const Value t98622 = get(get(global(NM(5), SITE(64913)), NM(6), SITE(64914)), NM(18), SITE(64915)); ({ const Value t98623[] = {TX(5117)}; invoke(t98622, NM(2082), SITE(64916), t98623, uint32_t(1)); }); }))); })) ? get(G.HUD_71, NM(667), SITE(64909)) : Value(0.0));
}
// function 952
Value w7069(const Call& c) { (void)c;   const Value car3_50813 = c.fn->held_()[0];  Value k_50818 = c[0]; 
return ((equal(k_50818, TX(5413)) && less(({ Value t98725; t98725 = ({ const Value t98726 = get(car3_50813, NM(2346), SITE(65003)); if (t98726.none()) goto L98724; get(t98726, NM(2289), SITE(65004)); }); L98724: t98725; }), Value(0.0), 1)) ? TX(1259) : (truthy(({ const bool t98723 = equal(k_50818, TX(199)); !t98723 ? Value(t98723) : get(car3_50813, NM(1565), SITE(65002)); })) ? TX(5387) : k_50818));
}
// told 989
Value w7080(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50841 = c[0]; Value n3_50842 = c[1]; Value l_50843 = c[2]; Value y_50844 = c[3]; Value v_50845 = c[4]; Value grey2_50846 = c[5]; Value close3_50847 = c[6]; 
(void)({ const Value t98748[] = {x_50841, n3_50842, l_50843, y_50844, Value(11.5), grey2_50846}; call(G.label_60, undefined, t98748, uint32_t(6)); });
(void)({ Value t98750 = add(l_50843, Value((truthy(close3_50847) ? 19.0 : 25.0))); Value t98751 = ({ const Value t98749[] = {Value(14.5), Value(600.0)}; call(G.F_31, undefined, t98749, uint32_t(2)); }); f4(x_50841, Value(std::ceil(num(v_50845))), t98750, y_50844, t98751, (less(v_50845, Value(60.0), 1) ? get(G.C_30, NM(39), SITE(65020)) : (less(v_50845, Value(25.0), 1) ? get(G.C_30, NM(32), SITE(65021)) : get(G.C_30, NM(24), SITE(65022)))), TX(13)); });
return undefined;
}
// k 1374
Value f7131(Value d_51135) { 
return ({ const Value t99400 = get(d_51135, NM(1), SITE(65652)); ({ const Value t99401[] = {Value(function(w7132, "", 2, {d_51135}, 2))}; invoke(t99400, NM(16), SITE(65653), t99401, uint32_t(1)); }); });
}
Value w7131(const Call& c) { (void)c;  return Value(f7131(c[0])); }
// X 1458
double f7148(double v_51207, double vmax_51200, Value w_51194) { 
return ((v_51207 / vmax_51200) * num(w_51194));
}
// back 1841
Value w7190(const Call& c) { (void)c;   const Value SOFT11_51234 = c.fn->held_()[0]; const Value clk2_51216 = c.fn->held_()[1];  Value p_51447 = c[0]; Value S44_51448 = c[1]; 
(void)({ const Value t100049 = p_51447; ({ const Value t100050[] = {Value((-142.0)), Value(40.0), Value(284.0), Value(46.0), Value(12.0), ({ const Value t100051 = p_51447; ({ const Value t100052[] = {Value(0.0), Value(40.0), Value(0.0), Value(86.0), TX(5657), TX(5658), TX(5659)}; invoke(t100051, NM(335), SITE(66086), t100052, uint32_t(7)); }); }), TX(5660), Value(1.2)}; invoke(t100049, NM(476), SITE(66087), t100050, uint32_t(8)); }); });
(void)({ const Value t100053 = p_51447; ({ const Value t100054[] = {Value((-136.0)), Value(46.0), Value(272.0), Value(8.0), Value(4.0), TX(4366)}; invoke(t100053, NM(476), SITE(66088), t100054, uint32_t(6)); }); });
{ double i_51449 = 0.0;
for (; (i_51449 < 16.0); (i_51449 = (i_51449 + 1.0))) {
(void)({ const Value t100056 = p_51447; ({ const Value t100057[] = {Value((66.0 + (i_51449 * 4.4))), Value(62.0), Value(1.8), Value(15.0), Value(0.9), TX(5660)}; invoke(t100056, NM(476), SITE(66089), t100057, uint32_t(6)); }); });
} }
(void)({ const Value t100058 = p_51447; ({ const Value t100059[] = {row({-124.0, -78.0, -106.0, -96.0, 38.0, -96.0, 56.0, -78.0, 56.0, 60.0, -124.0, 60.0}), listed({Value(16.0), Value(16.0), Value(16.0), Value(16.0), Value(7.0), Value(7.0)}), ({ const Value t100060 = p_51447; ({ const Value t100061[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(60.0), TX(5661), TX(5662), TX(5663)}; invoke(t100060, NM(335), SITE(66090), t100061, uint32_t(7)); }); }), TX(5664), Value(1.4)}; invoke(t100058, NM(581), SITE(66091), t100059, uint32_t(5)); }); });
(void)({ const Value t100062 = p_51447; ({ const Value t100063[] = {Value((-34.0)), Value((-14.0)), Value(74.0), TX(5665)}; invoke(t100062, NM(349), SITE(66092), t100063, uint32_t(4)); }); });
(void)({ const Value t100064 = p_51447; ({ const Value t100065[] = {Value((-34.0)), Value((-14.0)), Value(72.0), TX(5666), TX(5667)}; invoke(t100064, NM(914), SITE(66093), t100065, uint32_t(5)); }); });
(void)({ const Value t100066 = p_51447; ({ const Value t100067[] = {S44_51448, Value(68.0), made(SHAPE(1295), {listed({Value(11.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({TX(5668), TX(5668), TX(5669)}), TX(5670)})}; invoke(t100066, NM(2733), SITE(66094), t100067, uint32_t(3)); }); });
(void)({ const Value t100068 = p_51447; ({ const Value t100069[] = {S44_51448, get(S44_51448, NM(24), SITE(66095)), get(S44_51448, NM(130), SITE(66096)), Value(69.0), Value(2.6), TX(5670)}; invoke(t100068, NM(1112), SITE(66097), t100069, uint32_t(6)); }); });
(void)({ const Value t100070 = p_51447; ({ const Value t100071[] = {S44_51448, Value(49.0), Value(14.0), TX(5668), made(SHAPE(1296), {SOFT11_51234, TX(5670)})}; invoke(t100070, NM(2734), SITE(66098), t100071, uint32_t(5)); }); });
(void)({ const Value t100072 = p_51447; ({ const Value t100073[] = {add(TX(5628), get(S44_51448, NM(2735), SITE(66099))), Value((-34.0)), Value((-36.0)), Value(7.6), TX(5671)}; invoke(t100072, NM(440), SITE(66100), t100073, uint32_t(5)); }); });
(void)({ const Value t100074 = p_51447; ({ const Value t100075[] = {Value(70.0), Value((-76.0)), Value(62.0), Value(104.0), Value(8.0), ({ const Value t100076 = p_51447; ({ const Value t100077[] = {Value(0.0), Value((-76.0)), Value(0.0), Value(28.0), TX(5661), TX(5672)}; invoke(t100076, NM(335), SITE(66101), t100077, uint32_t(6)); }); }), TX(5664), Value(1.2)}; invoke(t100074, NM(476), SITE(66102), t100075, uint32_t(8)); }); });
(void)({ const Value t100078 = p_51447; ({ const Value t100079[] = {Value(80.0), Value((-68.0)), Value(14.0), Value(84.0), Value(2.0), TX(5666), TX(5664)}; invoke(t100078, NM(476), SITE(66103), t100079, uint32_t(7)); }); });
{ double i_51450 = 0.0;
for (; (i_51450 <= 4.0); (i_51450 = (i_51450 + 1.0))) {
(void)({ const Value t100081 = p_51447; ({ const Value t100082[] = {((i_51450 == 4.0) ? TX(5670) : TX(5668)), Value(1.4), Value(80.0), Value(((-64.0) + (i_51450 * 19.0))), Value(87.0), Value(((-64.0) + (i_51450 * 19.0)))}; invoke(t100081, NM(49), SITE(66104), t100082, uint32_t(6)); }); });
} }
(void)({ const Value t100083 = p_51447; ({ const Value t100084[] = {TX(5633), Value(87.0), Value(22.0), Value(7.0), TX(5673), made(SHAPE(1309), {Value(5.6), Value(28.0)})}; invoke(t100083, NM(440), SITE(66105), t100084, uint32_t(6)); }); });
(void)({ const Value t100085 = p_51447; ({ const Value t100086[] = {Value(103.0), Value((-68.0)), Value(22.0), Value(40.0), Value(2.0), TX(5666), TX(5664)}; invoke(t100085, NM(476), SITE(66106), t100086, uint32_t(7)); }); });
(void)({ const Value t100087 = p_51447; ({ const Value t100088[] = {TX(5610), Value(114.0), Value((-21.0)), Value(7.0), TX(5673), made(SHAPE(1309), {Value(5.6), Value(24.0)})}; invoke(t100087, NM(440), SITE(66107), t100088, uint32_t(6)); }); });
{ double i_51451 = 0.0;
for (; (i_51451 < 3.0); (i_51451 = (i_51451 + 1.0))) {
{
Value a2_51452 = ({ const Value t100090[] = {Value(((-38.0) + (i_51451 * 38.0)))}; call(clk2_51216, undefined, t100090, uint32_t(1)); });
(void)({ const Value t100091 = p_51447; ({ const Value t100092[] = {TX(5668), Value(1.4), Value((114.0 + (std::cos(num(a2_51452)) * 15.0))), Value(((-38.0) + (std::sin(num(a2_51452)) * 26.0))), Value((114.0 + (std::cos(num(a2_51452)) * 11.0))), Value(((-38.0) + (std::sin(num(a2_51452)) * 20.0)))}; invoke(t100091, NM(49), SITE(66108), t100092, uint32_t(6)); }); });
}
} }
return undefined;
}
// max 2661
Value w7248(const Call& c) { (void)c;      
return Value(10000.0);
}
// W9 4467
double f7366(Value c2_52694, Value t_52677, Value r4_52678, Value w_52676, Box* h4_52671) { 
return ({ Value t103107 = (equal(c2_52694, TX(2883)) ? t_52677 : ((equal(c2_52694, TX(4904)) && less(r4_52678, Value(0.5), 1)) ? Value((num(w_52676) * 0.62)) : w_52676)); (num(t103107) * num(h4_52671->v)); });
}
// back 5352
Value w7470(const Call& c) { Globals& G = *now_; (void)c;     Value p_53247 = c[0]; Value S44_53248 = c[1]; Value D11_53249 = c[2]; 
(void)({ const Value t104304 = p_53247; ({ const Value t104305[] = {row({-143.0, 0.0, -128.0, -86.0, -44.0, -102.0, 56.0, -91.0, 142.0, -78.0, 142.0, 78.0, 56.0, 91.0, -44.0, 102.0, -128.0, 86.0}), row({60.0, 60.0, 60.0, 40.0, 22.0, 22.0, 40.0, 60.0, 60.0}), TX(5568), TX(422), Value(1.4)}; invoke(t104304, NM(581), SITE(68683), t104305, uint32_t(5)); }); });
for (Walk t104306(listed({listed({Value((-44.0)), Value(0.0), Value(97.0)}), listed({Value(94.0), Value((-55.0)), Value(27.5)}), listed({Value(94.0), Value(55.0), Value(27.5)}), listed({Value(109.0), Value(0.0), Value(27.5)})})); t104306.next();) { const Value t104307 = listOf(t104306.now()); Value px3_53250 = element(t104307, 0.0); Value py2_53251 = element(t104307, 1.0); Value r4_53252 = element(t104307, 2.0);
(void)({ const Value t104308 = p_53247; ({ const Value t104309[] = {px3_53250, py2_53251, r4_53252, TX(4852)}; invoke(t104308, NM(349), SITE(68684), t104309, uint32_t(4)); }); });
}
(void)({ const Value t104310 = p_53247; ({ const Value t104311[] = {Value((-44.0)), Value(0.0), Value(96.0), Value(1.4), TX(6274)}; invoke(t104310, NM(48), SITE(68685), t104311, uint32_t(5)); }); });
(void)({ const Value t104312 = p_53247; ({ const Value t104313[] = {Value((-44.0)), Value(0.0), Value(94.0), TX(676), TX(5699)}; invoke(t104312, NM(914), SITE(68686), t104313, uint32_t(5)); }); });
(void)({ const Value t104314 = p_53247; ({ const Value t104315[] = {S44_53248, get(S44_53248, NM(24), SITE(68687)), get(S44_53248, NM(130), SITE(68688)), Value(88.0), Value(7.0), TX(6275)}; invoke(t104314, NM(1112), SITE(68689), t104315, uint32_t(6)); }); });
(void)({ const Value t104316 = p_53247; ({ const Value t104317[] = {S44_53248, Value(92.0), made(SHAPE(1298), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(6276), TX(6276), TX(6277)})})}; invoke(t104316, NM(2733), SITE(68690), t104317, uint32_t(3)); }); });
(void)({ const Value t104318 = p_53247; ({ const Value t104319[] = {S44_53248, Value(65.0), Value(15.0), TX(6276), made(SHAPE(1296), {({ Obj* t104320 = object(2); copyInto(t104320, G.SANS_166); t104320->put(NM(2710), Value(0.14)); Value{t104320}; }), TX(6195)})}; invoke(t104318, NM(2734), SITE(68691), t104319, uint32_t(5)); }); });
(void)({ const Value t104321 = p_53247; ({ const Value t104322[] = {add(add(TX(6278), get(S44_53248, NM(2735), SITE(68692))), TX(5429)), Value((-44.0)), Value(28.0), Value(8.5), TX(6279), made(SHAPE(1220), {Value(1.0)})}; invoke(t104321, NM(440), SITE(68693), t104322, uint32_t(6)); }); });
(void)({ const Value t104323 = p_53247; ({ const Value t104324[] = {Value((-76.0)), Value(50.0), Value(64.0), Value(28.0), Value(3.0), TX(5551), TX(5552)}; invoke(t104323, NM(154), SITE(68694), t104324, uint32_t(7)); }); });
for (Walk t104325(listed({listed({Value(94.0), Value((-55.0)), ({ const Value t104327[] = {D11_53249}; call(G.two_160, undefined, t104327, uint32_t(1)); })}), listed({Value(109.0), Value(0.0), TX(5495)}), listed({Value(94.0), Value(55.0), TX(4146)})})); t104325.next();) { const Value t104326 = listOf(t104325.now()); Value x_53253 = element(t104326, 0.0); Value y_53254 = element(t104326, 1.0); Value n3_53255 = element(t104326, 2.0);
(void)({ const Value t104328 = p_53247; ({ const Value t104329[] = {x_53253, y_53254, Value(26.0), Value((-120.0)), Value(120.0), made(SHAPE(1349), {Value(4.0), n3_53255, (equal(n3_53255, TX(4146)) ? null : TX(6280)), TX(422), Value(8.0), Value(0.56)})}; invoke(t104328, NM(461), SITE(68695), t104329, uint32_t(6)); }); });
}
return undefined;
}
// function 5865
Value w7507(const Call& c) { (void)c;     Value q2_53456 = c[0]; Value i_53457 = c[1]; 
return add(q2_53456, Value((truthy(double(i32(num(i_53457)) & i32(1.0))) ? 3.0 : 2.0)));
}
// function 6496
Value w7567(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_53751 = c.fn->held_()[0]; const Value S44_53749 = c.fn->held_()[1]; const Value p_53748 = c.fn->held_()[2];  Value i_53759 = c[0]; Value f3_53760 = c[1]; 
if (truthy(({ const Value t106037 = v_53751; ({ const Value t106038[] = {Value((num(f3_53760) * num(get(S44_53749, NM(130), SITE(69775)))))}; invoke(t106037, NM(66), SITE(69776), t106038, uint32_t(1)); }); }))) {
(void)({ const Value t106039 = self; ({ const Value t106040[] = {p_53748, Value((-1.0)), f3_53760, (({ double t106041 = (num(f3_53760) * num(get(S44_53749, NM(130), SITE(69777)))); less(Value(t106041), get(S44_53749, NM(24), SITE(69778)), 3); }) ? TX(5567) : TX(6587))}; invoke(t106039, NM(1726), SITE(69779), t106040, uint32_t(4)); }); });
}
return undefined;
}
// back 6520
Value w7569(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53763 = c[0]; Value S44_53764 = c[1]; 
(void)({ const Value t106044 = p_53763; ({ const Value t106045[] = {row({-150.0, 70.0, -138.0, -84.0, -118.0, -99.0, 118.0, -99.0, 138.0, -84.0, 150.0, 70.0, 124.0, 99.0, -124.0, 99.0}), Value(14.0), TX(5756), TX(6304), Value(1.4)}; invoke(t106044, NM(581), SITE(69781), t106045, uint32_t(5)); }); });
(void)({ const Value t106046 = p_53763; ({ const Value t106047[] = {row({-140.0, 66.0, -128.0, -80.0, 128.0, -80.0, 140.0, 66.0, 118.0, 90.0, -118.0, 90.0}), Value(10.0), ({ const Value t106048 = p_53763; ({ const Value t106049[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(6591), TX(6592)}; invoke(t106048, NM(335), SITE(69782), t106049, uint32_t(6)); }); }), TX(6593)}; invoke(t106046, NM(581), SITE(69783), t106047, uint32_t(4)); }); });
for (Walk t106050(listed({Value((-1.0)), Value(1.0)})); t106050.next();) { Value m3_53767 = t106050.now();
(void)({ const Value t106051 = p_53763; ({ const Value t106052[] = {listed({Value((num(m3_53767) * 128.0)), Value((-80.0)), Value((num(m3_53767) * 104.0)), Value((-62.0)), Value((num(m3_53767) * 112.0)), Value(72.0), Value((num(m3_53767) * 118.0)), Value(90.0), Value((num(m3_53767) * 140.0)), Value(66.0)}), Value(0.0), TX(6594), TX(6595), Value(1.2)}; invoke(t106051, NM(581), SITE(69784), t106052, uint32_t(5)); }); });
}
(void)({ const Value t106053 = p_53763; ({ const Value t106054[] = {listed({Value((-128.0)), Value((-80.0)), Value(128.0), Value((-80.0)), Value(104.0), Value((-62.0)), Value((-104.0)), Value((-62.0))}), Value(0.0), TX(6596), TX(6595), Value(1.2)}; invoke(t106053, NM(581), SITE(69785), t106054, uint32_t(5)); }); });
(void)({ const Value t106055 = p_53763; ({ const Value t106056[] = {listed({Value((-112.0)), Value(72.0), Value(112.0), Value(72.0), Value(118.0), Value(90.0), Value((-118.0)), Value(90.0)}), Value(0.0), TX(6597), TX(6595), Value(1.2)}; invoke(t106055, NM(581), SITE(69786), t106056, uint32_t(5)); }); });
(void)({ const Value t106057[] = {Value(40.0), Value(function(w7570, "", 2, {p_53763, S44_53764, self}, 2))}; call(G.rowOf_175, undefined, t106057, uint32_t(2)); });
double n3_53765 = ({ Value t106058 = get(S44_53764, NM(130), SITE(69787)); (num(t106058) / num(get(S44_53764, NM(2755), SITE(69788)))); }); Value e_53766 = ({ const Value t106059 = p_53763; ({ const Value t106060[] = {S44_53764, Value((192.0 / n3_53765)), Value(8.0)}; invoke(t106059, NM(597), SITE(69789), t106060, uint32_t(3)); }); });
{ Value i_53770 = Value(0.0);
for (; less(i_53770, Value(n3_53765), 2); (void)(i_53770 = add(i_53770, e_53766))) {
{
double f3_53771 = (num(i_53770) / n3_53765);
(void)({ const Value t106062 = p_53763; ({ const Value t106063[] = {Value(({ double t106065 = ({ Value t106064 = i_53770; (num(t106064) * num(get(S44_53764, NM(2755), SITE(69790)))); }); (t106065 / num(get(S44_53764, NM(2735), SITE(69791)))); })), ({ const Value t106066 = self; ({ const Value t106067[] = {Value(f3_53771)}; invoke(t106066, NM(477), SITE(69792), t106067, uint32_t(1)); }); }), Value(((-48.0) + 5.0)), Value(8.0), (({ double t106069 = ({ Value t106068 = i_53770; (num(t106068) * num(get(S44_53764, NM(2755), SITE(69793)))); }); less(Value(t106069), get(S44_53764, NM(24), SITE(69794)), 3); }) ? TX(6598) : TX(6599)), ({ Obj* t106070 = object(2); copyInto(t106070, G.SQUARE_169); t106070->put(NM(174), Value(0.12)); Value{t106070}; })}; invoke(t106062, NM(2732), SITE(69795), t106063, uint32_t(6)); }); });
}
} }
(void)({ const Value t106071 = p_53763; ({ const Value t106072[] = {add(TX(5534), get(S44_53764, NM(2735), SITE(69796))), Value(84.0), Value(21.0), Value(8.0), TX(6600)}; invoke(t106071, NM(440), SITE(69797), t106072, uint32_t(5)); }); });
return undefined;
}
// function 6742
Value w7600(const Call& c) { (void)c;   const Value p_53866 = c.fn->held_()[0]; const Value f3_53870 = c.fn->held_()[1];  Value i_53873 = c[0]; Value q2_53874 = c[1]; 
return ({ const Value t106382 = p_53866; ({ const Value t106383[] = {Value((78.0 + (num(i_53873) * 7.8))), Value(6.0), Value(6.0), Value(13.0), (less(q2_53874, f3_53870, 0) ? TX(6652) : TX(6646))}; invoke(t106382, NM(120), SITE(70010), t106383, uint32_t(5)); }); });
}
// write 8293
Value w7773(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54672 = c[0]; Value s2_54673 = c[1]; Value x_54674 = c[2]; Value y_54675 = c[3]; Value h4_54676 = c[4]; Value col_54677 = c[5]; Value st6_54678 = c[6]; 
if (({ double t108215 = (num(h4_54676) * num(get(p_54672, NM(2775), SITE(71793)))); (t108215 < (G.LEAST2_197 * 0.98)); })) {
return Value(false);
}
if (truthy(({ const Value t108216 = regex(TX(6775), ""); ({ const Value t108217[] = {s2_54673}; invoke(t108216, NM(72), SITE(71794), t108217, uint32_t(1)); }); }))) {
(void)({ const Value t108218 = p_54672; ({ const Value t108219[] = {s2_54673, x_54674, y_54675, h4_54676, col_54677, st6_54678}; invoke(t108218, NM(2732), SITE(71795), t108219, uint32_t(6)); }); });
} else {
(void)({ const Value t108220 = p_54672; ({ const Value t108221[] = {s2_54673, x_54674, y_54675, h4_54676, col_54677}; invoke(t108220, NM(2777), SITE(71796), t108221, uint32_t(5)); }); });
}
(void)({ const Value t108222 = get(self, NM(1303), SITE(71797)); ({ const Value t108223[] = {listed({get(self, NM(81), SITE(71798)), s2_54673, x_54674, y_54675, Value((num(h4_54676) * num(get(p_54672, NM(2775), SITE(71799)))))})}; invoke(t108222, NM(2), SITE(71800), t108223, uint32_t(1)); }); });
return Value(true);
}
// soft 9989
Value w7926(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_55395 = c[0]; 
double v_55396 = std::fabs(num(get(self, NM(296), SITE(73309))));
return Value((truthy(get(self, NM(1579), SITE(73310))) ? ({ double t109973 = ((v_55396 * 0.017) * num(m3_55395)); (t109973 * num(({ const Value t109972[] = {Value(v_55396), Value(24.0), Value(60.0)}; call(G.ease_267, undefined, t109972, uint32_t(3)); }))); }) : 0.0));
}
// back 12186
Value w8145(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56331 = c[0]; 
for (Walk t111953(listed({Value(30.0)})); t111953.next();) { Value x_56332 = t111953.now();
(void)({ const Value t111954 = P15_56331; ({ const Value t111955[] = {glue({TX(89), x_56332, TX(6986), x_56332, TX(6987)}), Value(1.4), TX(70), Value(0.95)}; invoke(t111954, NM(128), SITE(74171), t111955, uint32_t(4)); }); });
}
(void)({ const Value t111956[] = {P15_56331, listed({listed({Value(82.0), Value(70.0)}), listed({Value(95.0), Value(70.0)}), listed({Value(94.0), Value(106.0)}), listed({Value(82.0), Value(106.0)})}), TX(6988), Value(true), Value(1.6), TX(119)}; call(G.lam_7231, undefined, t111956, uint32_t(6)); });
(void)({ const Value t111957 = P15_56331; ({ const Value t111958[] = {({ const Value t111959[] = {Value((-79.5)), Value(66.0), Value(79.5), Value(108.0), Value(2.0)}; call(G.bx3_445, undefined, t111959, uint32_t(5)); }), Value(0.7), TX(123), Value(0.9)}; invoke(t111957, NM(117), SITE(74172), t111958, uint32_t(4)); }); });
(void)({ const Value t111960 = P15_56331; ({ const Value t111961[] = {({ const Value t111962[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx3_445, undefined, t111962, uint32_t(5)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t111960, NM(117), SITE(74173), t111961, uint32_t(4)); }); });
(void)({ const Value t111963 = P15_56331; ({ const Value t111964[] = {({ const Value t111965[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx3_445, undefined, t111965, uint32_t(5)); }), Value(72.0), Value(100.0), listed({listed({Value(0.0), TX(92), Value(0.05)}), listed({Value(0.9), TX(70), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t111963, NM(127), SITE(74174), t111964, uint32_t(4)); }); });
(void)({ const Value t111966 = P15_56331; ({ const Value t111967[] = {({ const Value t111968[] = {Value((-12.0)), Value(100.6), Value(12.0), Value(105.4), Value(1.4)}; call(G.bx3_445, undefined, t111968, uint32_t(5)); }), TX(70), Value(0.9)}; invoke(t111966, NM(116), SITE(74175), t111967, uint32_t(3)); }); });
(void)({ const Value t111969 = P15_56331; ({ const Value t111970[] = {TX(287), ({ const Value t111971[] = {Value((-11.0)), Value(175.0), Value(11.0), Value(177.6), Value(1.0)}; call(G.bx3_445, undefined, t111971, uint32_t(5)); })}; invoke(t111969, NM(133), SITE(74176), t111970, uint32_t(2)); }); });
(void)({ const Value t111972 = P15_56331; ({ const Value t111973[] = {({ const Value t111974[] = {Value(56.0), Value(34.0), Value(62.4), Value(36.0), Value(1.5)}; call(G.pan_447, undefined, t111974, uint32_t(5)); }), TX(119), Value(0.9)}; invoke(t111972, NM(116), SITE(74177), t111973, uint32_t(3)); }); });
return undefined;
}
// nose 13288
Value w8226(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56511 = c[0]; 
(void)f97(P15_56511, TX(7064), Value(65.0), Value(87.0), Value(60.0), Value(76.0), 6.4, listed({Value(130.0), Value(142.0), Value(148.0)}));
(void)({ const Value t113324 = P15_56511; ({ const Value t113325[] = {TX(143), TX(7065)}; invoke(t113324, NM(133), SITE(74553), t113325, uint32_t(2)); }); });
(void)({ const Value t113326[] = {P15_56511, ({ const Value t113327[] = {Value(66.0), Value(32.0), Value(74.0), Value(35.0), Value(2.5)}; call(G.pan_447, undefined, t113327, uint32_t(5)); }), Value(66.0), Value(74.0)}; call(G.hole_470, undefined, t113326, uint32_t(4)); });
(void)({ const Value t113328[] = {P15_56511, ({ const Value t113329[] = {Value(29.0), Value(36.0), Value(37.0), Value(39.0), Value(3.0)}; call(G.pan_447, undefined, t113329, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole_470, undefined, t113328, uint32_t(4)); });
(void)({ const Value t113330[] = {P15_56511, Value(51.0)}; call(G.keip_516, undefined, t113330, uint32_t(2)); });
(void)({ const Value t113331 = P15_56511; ({ const Value t113332[] = {({ const Value t113333[] = {Value(57.0), Value(37.0), Value(4.6), Value(3.8)}; call(G.ov3_446, undefined, t113333, uint32_t(4)); }), TX(70)}; invoke(t113331, NM(129), SITE(74554), t113332, uint32_t(2)); }); });
(void)f107(P15_56511, 57.0, 37.0, 2.8);
return undefined;
}
// first 13996
Value w8274(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56618 = c[0]; Value back6_56619 = c[1]; 
if (truthy(back6_56619)) {
{
Value c2_56620 = ({ const Value t113864[] = {Value((-119.0)), Value(120.0), Value(119.0), Value(296.0), Value(10.0)}; call(G.bx3_445, undefined, t113864, uint32_t(5)); });
(void)({ const Value t113865 = P15_56618; ({ const Value t113866[] = {c2_56620, TX(165)}; invoke(t113865, NM(116), SITE(74706), t113866, uint32_t(2)); }); });
(void)({ const Value t113867 = P15_56618; ({ const Value t113868[] = {c2_56620, Value(240.0), Value(296.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t113867, NM(127), SITE(74707), t113868, uint32_t(4)); }); });
(void)({ const Value t113869[] = {P15_56618, ({ const Value t113870[] = {Value((-60.0)), Value(254.0), Value(60.0), Value(282.0), Value(4.0)}; call(G.bx3_445, undefined, t113870, uint32_t(5)); }), Value(254.0), Value(282.0), Value(2.0)}; call(G.one_488, undefined, t113869, uint32_t(5)); });
Value b_56621 = ({ const Value t113871[] = {Value((-146.0)), Value(14.0), Value(146.0), Value(100.0), Value(6.0)}; call(G.bx3_445, undefined, t113871, uint32_t(5)); });
(void)({ const Value t113872 = P15_56618; ({ const Value t113873[] = {b_56621, listed({Value(190.0), Value(110.0), Value(30.0)})}; invoke(t113872, NM(116), SITE(74708), t113873, uint32_t(2)); }); });
(void)({ const Value t113874 = P15_56618; ({ const Value t113875[] = {b_56621, Value(14.0), Value(100.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t113874, NM(127), SITE(74709), t113875, uint32_t(4)); }); });
}
}
for (Walk t113876(listed({Value(60.0)})); t113876.next();) { Value x_56622 = t113876.now();
{
(void)({ const Value t113877 = P15_56618; ({ const Value t113878[] = {({ const Value t113879[] = {Value((num(x_56622) - 7.0)), Value(296.0), add(x_56622, Value(7.0)), Value(302.0), Value(1.0)}; call(G.bx3_445, undefined, t113879, uint32_t(5)); }), TX(119)}; invoke(t113877, NM(129), SITE(74710), t113878, uint32_t(2)); }); });
(void)({ const Value t113880 = P15_56618; ({ const Value t113881[] = {({ const Value t113882[] = {Value((num(x_56622) - 6.0)), Value(301.0), add(x_56622, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx3_445, undefined, t113882, uint32_t(5)); }), TX(149)}; invoke(t113880, NM(129), SITE(74711), t113881, uint32_t(2)); }); });
(void)({ const Value t113883 = P15_56618; ({ const Value t113884[] = {({ const Value t113885[] = {Value((num(x_56622) - 6.0)), Value(301.0), add(x_56622, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx3_445, undefined, t113885, uint32_t(5)); }), Value(301.0), Value(318.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t113883, NM(135), SITE(74712), t113884, uint32_t(4)); }); });
}
}
if (!truthy(back6_56619)) {
(void)({ const Value t113886 = P15_56618; ({ const Value t113887[] = {({ const Value t113888[] = {Value((-122.0)), Value(106.0), Value(122.0), Value(250.0)}; call(G.bx3_445, undefined, t113888, uint32_t(4)); }), TX(120)}; invoke(t113886, NM(116), SITE(74713), t113887, uint32_t(2)); }); });
}
return undefined;
}
// bonnet 18297
Value w8521(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57597 = c[0]; 
Value d_57598 = ({ const Value t120648[] = {TX(8112)}; call(G.s_576, undefined, t120648, uint32_t(1)); });
(void)({ const Value t120649 = P15_57597; ({ const Value t120650[] = {d_57598}; invoke(t120649, NM(116), SITE(77046), t120650, uint32_t(1)); }); });
(void)({ const Value t120651 = P15_57597; ({ const Value t120652[] = {d_57598, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.04)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t120651, NM(127), SITE(77047), t120652, uint32_t(4)); }); });
(void)({ const Value t120653 = P15_57597; ({ const Value t120654[] = {({ const Value t120655[] = {TX(8113)}; call(G.s_576, undefined, t120655, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120653, NM(117), SITE(77048), t120654, uint32_t(4)); }); });
(void)({ const Value t120656 = P15_57597; ({ const Value t120657[] = {({ const Value t120658[] = {TX(8114)}; call(G.s_576, undefined, t120658, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120656, NM(117), SITE(77049), t120657, uint32_t(4)); }); });
return undefined;
}
// formsOf 19238
Value w8538(const Call& c) { Globals& G = *now_; (void)c;     Value i_57673 = c[0]; 
return ({ const Value t120947 = G.kept2_606; const Value t120948 = i_57673; Value t120946 = element(t120947, t120948); if (t120946.none()) { t120946 = ({ const Value t120950 = ({ const Value t120949 = element(G.FORMS_605, i_57673); truthy(t120949) ? t120949 : Value(array()); }); ({ const Value t120951[] = {Value(function(w8539, "", 1, {i_57673}, 2))}; invoke(t120950, NM(16), SITE(77165), t120951, uint32_t(1)); }); }); put(t120947, t120948, t120946); } t120946; });
}
// function 19997
Value w8590(const Call& c) { (void)c;   const Value g_57831 = c.fn->held_()[0];  Value v_57833 = c[0]; 
return listed({element(v_57833, 0.0), element(v_57833, 1.0), Value(0.0), add(element(v_57833, 3.0), g_57831), Value(0.0)});
}
// function 20020
Value w8606(const Call& c) { Globals& G = *now_; (void)c;   const Value x_57874 = c.fn->held_()[0]; const Value C7_57867 = c.fn->held_()[1]; const Value H7_57868 = c.fn->held_()[2];  Value d_57875 = c[0]; 
return listed({({ const Value t121332[] = {add(x_57874, d_57875), Value((num(C7_57867) - 4.0)), Value(0.9)}; call(G.st2_657, undefined, t121332, uint32_t(3)); }), ({ const Value t121333[] = {add(x_57874, d_57875), Value((num(element(H7_57868, 1.0)) - 8.0)), Value(0.9)}; call(G.st2_657, undefined, t121333, uint32_t(3)); })});
}
// tailAt 24010
Value w8670(const Call& c) { Globals& G = *now_; (void)c;     Value i_58064 = c[0]; 
if (truthy(element(G.TAILS_715, i_58064))) {
return element(G.TAILS_715, i_58064);
}
Value best2_58065 = null;
for (Walk t121746(({ const Value t121747 = get(element(G.D_685, i_58064), NM(394), SITE(77635)); ({ const Value t121748[] = {TX(243)}; invoke(t121747, NM(20), SITE(77636), t121748, uint32_t(1)); }); })); t121746.next();) { Value part3_58066 = t121746.now();
{
Value b_58067 = ({ const Value t121755 = ({ const Value t121749 = regex(TX(8174), ""); ({ const Value t121750[] = {part3_58066}; invoke(t121749, NM(72), SITE(77637), t121750, uint32_t(1)); }); }); !truthy(t121755) ? t121755 : ({ const Value t121753 = ({ const Value t121751 = part3_58066; ({ const Value t121752[] = {regex(TX(8175), "g")}; invoke(t121751, NM(309), SITE(77638), t121752, uint32_t(1)); }); }); ({ const Value t121754[] = {global(NM(305), SITE(77639))}; invoke(t121753, NM(16), SITE(77640), t121754, uint32_t(1)); }); }); });
if (truthy(b_58067)) {
{
Value q2_58071 = listed({({ Value t121756 = element(b_58067, 0.0); add(t121756, Value((num(element(b_58067, 2.0)) / 2.0))); }), ({ Value t121757 = element(b_58067, 1.0); add(t121757, Value((num(element(b_58067, 3.0)) / 2.0))); })});
if ((!truthy(best2_58065) || ({ Value t121758 = element(q2_58071, 0.0); less(t121758, element(best2_58065, 0.0), 0); }))) {
(void)(best2_58065 = q2_58071);
}
continue;
}
}
Value n3_58068 = ({ const Value t121762 = ({ const Value t121761 = ({ const Value t121759 = part3_58066; ({ const Value t121760[] = {regex(TX(256), "g")}; invoke(t121759, NM(309), SITE(77641), t121760, uint32_t(1)); }); }); truthy(t121761) ? t121761 : Value(array()); }); ({ const Value t121763[] = {Value(function(w8671, "", 1, {}, 2))}; invoke(t121762, NM(16), SITE(77642), t121763, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_58068, SITE(77643)))) {
continue;
}
double x_58069 = ({ Value t121766 = ({ const Value t121764 = n3_58068; ({ const Value t121765[] = {Value(function(w8672, "", 2, {}, 2)), Value(0.0)}; invoke(t121764, NM(132), SITE(77644), t121765, uint32_t(2)); }); }); (num(t121766) / num(lengthOf(n3_58068, SITE(77645)))); }); double y_58070 = ({ Value t121769 = ({ const Value t121767 = n3_58068; ({ const Value t121768[] = {Value(function(w8673, "", 2, {}, 2)), Value(0.0)}; invoke(t121767, NM(132), SITE(77646), t121768, uint32_t(2)); }); }); (num(t121769) / num(lengthOf(n3_58068, SITE(77647)))); });
if ((!truthy(best2_58065) || less(Value(x_58069), element(best2_58065, 0.0), 0))) {
(void)(best2_58065 = listed({Value(x_58069), Value(y_58070)}));
}
}
}
return ({ Value t121771 = G.TAILS_715; ({ const Value t121770 = best2_58065; put(t121771, i_58064, t121770); t121770; }); });
}
// function 25423
Value w8704(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58155 = c[0]; 
Value a2_58156 = ({ const Value t121936[] = {s2_58155}; call(G.list_734, undefined, t121936, uint32_t(1)); }); Value m3_58157 = ({ const Value t121937[] = {a2_58156}; call(G.flip_736, undefined, t121937, uint32_t(1)); });
if (equal(element(element(m3_58157, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t121938 = m3_58157; invoke(t121938, NM(224), SITE(77712), nullptr, uint32_t(0)); });
}
if (equal(element(element(m3_58157, (num(lengthOf(m3_58157, SITE(77713))) - 1.0)), 0.0), Value(0.0))) {
(void)({ const Value t121939 = m3_58157; invoke(t121939, NM(79), SITE(77714), nullptr, uint32_t(0)); });
}
return ({ const Value t121940[] = {({ Arr* t121941 = array(2); spread(t121941, a2_58156); spread(t121941, m3_58157); Value{t121941}; }), Value(true)}; call(G.curve_735, undefined, t121940, uint32_t(2)); });
}
// function 25434
Value w8706(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58161 = c[0]; 
return ({ const Value t121947[] = {({ const Value t121948[] = {s2_58161}; call(G.list_734, undefined, t121948, uint32_t(1)); }), Value(true)}; call(G.curve_735, undefined, t121947, uint32_t(2)); });
}
// R2 27350
Value w8792(const Call& c) { (void)c;     Value n3_58576 = c[0]; 
return Value((Jround((num(n3_58576) * 100.0)) / 100.0));
}
// t 29759
Value f8912(Value q2_59179, Value r4_59180, Value s3_59181, double z_59182) { 
if ((!truthy(q2_59179) || !truthy(s3_59181))) {
return listed({Value(0.0), Value(0.0)});
}
double l1_59183 = ({ const double t129116 = ({ double t129115 = ({ Value t129113 = element(r4_59180, 0.0); (num(t129113) - num(element(q2_59179, 0.0))); }); Jhypot(t129115, ({ Value t129114 = element(r4_59180, 1.0); (num(t129114) - num(element(q2_59179, 1.0))); })); }); truthy(t129116) ? t129116 : 1.0; }); double l2_59184 = ({ const double t129120 = ({ double t129119 = ({ Value t129117 = element(s3_59181, 0.0); (num(t129117) - num(element(r4_59180, 0.0))); }); Jhypot(t129119, ({ Value t129118 = element(s3_59181, 1.0); (num(t129118) - num(element(r4_59180, 1.0))); })); }); truthy(t129120) ? t129120 : 1.0; }); double k_59185 = ((z_59182 / 3.0) / (l1_59183 + l2_59184));
return listed({Value((({ Value t129121 = element(s3_59181, 0.0); (num(t129121) - num(element(q2_59179, 0.0))); }) * k_59185)), Value((({ Value t129122 = element(s3_59181, 1.0); (num(t129122) - num(element(q2_59179, 1.0))); }) * k_59185))});
}
// shell2 29777
Value w8920(const Call& c) { (void)c;     Value P15_59206 = c[0]; Value d_59207 = c[1]; Value hw_59208 = c[2]; Value h4_59209 = c[3]; Value t129140 = c[4]; if (t129140.undef()) t129140 = Value(object()); const Value t129141 = t129140; needObject(t129141); Value t129142 = get(t129141, NM(549), SITE(80314)); if (t129142.undef()) t129142 = Value(0.16); Value e_59210 = t129142; Value t129143 = get(t129141, NM(271), SITE(80315)); if (t129143.undef()) t129143 = Value(0.5); Value side8_59211 = t129143; Value t129144 = get(t129141, NM(319), SITE(80316)); if (t129144.undef()) t129144 = Value(0.42); Value lo_59212 = t129144; Value t129145 = get(t129141, NM(13), SITE(80317)); if (t129145.undef()) t129145 = Value(0.28); Value top3_59213 = t129145; 
(void)({ const Value t129146 = P15_59206; ({ const Value t129147[] = {d_59207}; invoke(t129146, NM(116), SITE(80318), t129147, uint32_t(1)); }); });
(void)({ const Value t129148 = P15_59206; ({ const Value t129149[] = {d_59207, Value((-num(hw_59208))), hw_59208, listed({listed({Value(0.0), TX(1971), side8_59211}), listed({e_59210, TX(1971), Value(0.0)}), listed({Value((1.0 - num(e_59210))), TX(1971), Value(0.0)}), listed({Value(1.0), TX(1971), side8_59211})})}; invoke(t129148, NM(131), SITE(80319), t129149, uint32_t(4)); }); });
(void)({ const Value t129150 = P15_59206; ({ const Value t129151[] = {d_59207, Value(0.0), Value((num(h4_59209) * num(lo_59212))), listed({listed({Value(0.0), TX(1971), Value(0.85)}), listed({Value(0.45), TX(1971), Value(0.4)}), listed({Value(1.0), TX(1971), Value(0.0)})})}; invoke(t129150, NM(127), SITE(80320), t129151, uint32_t(4)); }); });
(void)({ const Value t129152 = P15_59206; ({ const Value t129153[] = {d_59207, Value((num(h4_59209) * 0.5)), h4_59209, listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), top3_59213})})}; invoke(t129152, NM(127), SITE(80321), t129153, uint32_t(4)); }); });
(void)({ const Value t129154 = P15_59206; ({ const Value t129155[] = {d_59207, Value(0.5), TX(123), Value(0.5)}; invoke(t129154, NM(117), SITE(80322), t129155, uint32_t(4)); }); });
return undefined;
}
// front 31671
Value w9008(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59707 = c[0]; 
Value D11_59708 = ({ const Value t132330[] = {G.F36_870}; call(G.sym_803, undefined, t132330, uint32_t(1)); });
(void)({ const Value t132331 = P15_59707; ({ const Value t132332[] = {Value(75.6), Value(33.7), Value(19.4)}; invoke(t132331, NM(150), SITE(81554), t132332, uint32_t(3)); }); });
(void)({ const Value t132333[] = {P15_59707, Value(130.0), Value(14.0), Value(37.0)}; call(G.under2_809, undefined, t132333, uint32_t(4)); });
(void)({ const Value t132334 = P15_59707; ({ const Value t132335[] = {D11_59708}; invoke(t132334, NM(116), SITE(81555), t132335, uint32_t(1)); }); });
(void)({ const Value t132336[] = {P15_59707, D11_59708, Value(97.3), Value(39.0), Value(135.1)}; call(G.round6_807, undefined, t132336, uint32_t(5)); });
Value W9_59709 = TX(10150);
(void)({ const Value t132337[] = {P15_59707, W9_59709, TX(10151), Value(95.0), Value(129.0)}; call(G.pane3_810, undefined, t132337, uint32_t(5)); });
(void)({ const Value t132338 = P15_59707; ({ const Value t132339[] = {W9_59709, Value(0.9), TX(116), Value(0.95)}; invoke(t132338, NM(117), SITE(81556), t132339, uint32_t(4)); }); });
(void)({ const Value t132340 = P15_59707; ({ const Value t132341[] = {W9_59709, Value(0.3), TX(123), Value(0.4)}; invoke(t132340, NM(117), SITE(81557), t132341, uint32_t(4)); }); });
(void)({ const Value t132342 = P15_59707; ({ const Value t132343[] = {TX(10152), Value(0.8), TX(152), Value(0.9)}; invoke(t132342, NM(117), SITE(81558), t132343, uint32_t(4)); }); });
Value N8_59710 = TX(10153);
(void)({ const Value t132344 = P15_59707; ({ const Value t132345[] = {N8_59710, Value(81.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.4), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t132344, NM(127), SITE(81559), t132345, uint32_t(4)); }); });
(void)({ const Value t132346 = P15_59707; ({ const Value t132347[] = {TX(10154), Value(0.5), TX(123), Value(0.85)}; invoke(t132346, NM(128), SITE(81560), t132347, uint32_t(4)); }); });
(void)({ const Value t132348 = P15_59707; ({ const Value t132349[] = {TX(10155), Value(0.7), TX(281), Value(0.3)}; invoke(t132348, NM(117), SITE(81561), t132349, uint32_t(4)); }); });
(void)({ const Value t132350 = P15_59707; ({ const Value t132351[] = {TX(10156), Value(1.4), TX(281), Value(0.2)}; invoke(t132350, NM(128), SITE(81562), t132351, uint32_t(4)); }); });

(void)({ const Value t132352 = P15_59707; ({ const Value t132353[] = {f9009(1.0), TX(116)}; invoke(t132352, NM(116), SITE(81563), t132353, uint32_t(2)); }); });
(void)({ const Value t132354 = P15_59707; ({ const Value t132355[] = {f9009(1.1), Value(0.4), TX(123), Value(0.8)}; invoke(t132354, NM(117), SITE(81564), t132355, uint32_t(4)); }); });
(void)({ const Value t132356 = P15_59707; ({ const Value t132357[] = {f9009(0.0), listed({Value(150.0), Value(155.0), Value(159.0)})}; invoke(t132356, NM(116), SITE(81565), t132357, uint32_t(2)); }); });
(void)({ const Value t132358 = P15_59707; ({ const Value t132359[] = {f9009(0.0), Value(61.0), Value(81.0), listed({listed({Value(0.0), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(120.0), Value(125.0), Value(129.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)})})}; invoke(t132358, NM(127), SITE(81566), t132359, uint32_t(4)); }); });
(void)({ const Value t132360 = P15_59707; ({ const Value t132361[] = {TX(10157), Value(61.0), Value(80.0), listed({listed({Value(0.0), listed({Value(206.0), Value(210.0), Value(213.0)})}), listed({Value(0.5), listed({Value(150.0), Value(155.0), Value(159.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t132360, NM(135), SITE(81567), t132361, uint32_t(4)); }); });

(void)({ const Value t132362 = P15_59707; ({ const Value t132363[] = {f9010(1.0), TX(116)}; invoke(t132362, NM(129), SITE(81568), t132363, uint32_t(2)); }); });
(void)({ const Value t132364 = P15_59707; ({ const Value t132365[] = {f9010(1.1), Value(0.35), TX(123), Value(0.8)}; invoke(t132364, NM(128), SITE(81569), t132365, uint32_t(4)); }); });
(void)({ const Value t132366 = P15_59707; ({ const Value t132367[] = {f9010(0.0), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t132366, NM(129), SITE(81570), t132367, uint32_t(2)); }); });
for (Walk t132368(listed({Value(54.4), Value(68.6)})); t132368.next();) { Value x_59718 = t132368.now();
(void)({ const Value t132369 = P15_59707; ({ const Value t132370[] = {TX(117), ({ const Value t132371[] = {x_59718, Value(71.0), Value(6.4)}; call(G.ell_805, undefined, t132371, uint32_t(3)); }), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t132369, NM(133), SITE(81571), t132370, uint32_t(3)); }); });
}
{ double x_59719 = 12.2;
for (; (x_59719 < 77.0); (void)(x_59719 = (x_59719 + 1.7))) {
(void)({ const Value t132373 = P15_59707; ({ const Value t132374[] = {glue({TX(89), Value(x_59719), TX(10158), Value(x_59719), TX(10159)}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t132373, NM(128), SITE(81572), t132374, uint32_t(4)); }); });
} }
{ double y_59720 = 66.4;
for (; (y_59720 < 77.0); (void)(y_59720 = (y_59720 + 2.6))) {
(void)({ const Value t132376 = P15_59707; ({ const Value t132377[] = {glue({TX(10160), Value(y_59720), TX(10161), Value(y_59720)}), Value(0.22), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.45)}; invoke(t132376, NM(128), SITE(81573), t132377, uint32_t(4)); }); });
} }
(void)({ const Value t132378 = P15_59707; ({ const Value t132379[] = {TX(10162), Value(0.6), TX(70), Value(1.0)}; invoke(t132378, NM(128), SITE(81574), t132379, uint32_t(4)); }); });
(void)({ const Value t132380 = P15_59707; ({ const Value t132381[] = {TX(10163), Value(0.25), TX(152), Value(0.6)}; invoke(t132380, NM(128), SITE(81575), t132381, uint32_t(4)); }); });
Value s2_59713 = ({ const Value t132382[] = {Value(0.0), Value(71.0), Value(16.4), Value(16.0), Value(1.6)}; call(G.box5_806, undefined, t132382, uint32_t(5)); });
(void)({ const Value t132383 = P15_59707; ({ const Value t132384[] = {s2_59713, Value(63.0), Value(79.0), listed({listed({Value(0.0), listed({Value(214.0), Value(218.0), Value(220.0)})}), listed({Value(0.5), listed({Value(170.0), Value(175.0), Value(178.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t132383, NM(127), SITE(81576), t132384, uint32_t(4)); }); });
(void)({ const Value t132385 = P15_59707; ({ const Value t132386[] = {s2_59713, Value(0.3), TX(123), Value(0.5)}; invoke(t132385, NM(117), SITE(81577), t132386, uint32_t(4)); }); });
for (Walk t132387(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t132387.next();) { Value x_59721 = t132387.now();
{
(void)({ const Value t132388 = P15_59707; ({ const Value t132389[] = {({ const Value t132390[] = {x_59721, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box5_806, undefined, t132390, uint32_t(5)); }), TX(70)}; invoke(t132388, NM(116), SITE(81578), t132389, uint32_t(2)); }); });
(void)({ const Value t132391 = P15_59707; ({ const Value t132392[] = {({ const Value t132393[] = {x_59721, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box5_806, undefined, t132393, uint32_t(5)); }), Value(0.25), TX(152), Value(0.8)}; invoke(t132391, NM(117), SITE(81579), t132392, uint32_t(4)); }); });
}
}
Value V5_59714 = ({ const Value t132394[] = {TX(10164)}; call(G.sym_803, undefined, t132394, uint32_t(1)); });
(void)({ const Value t132395 = P15_59707; ({ const Value t132396[] = {V5_59714, TX(120)}; invoke(t132395, NM(116), SITE(81580), t132396, uint32_t(2)); }); });
(void)({ const Value t132397 = P15_59707; ({ const Value t132398[] = {V5_59714, Value(35.6), Value(48.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.08)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t132397, NM(127), SITE(81581), t132398, uint32_t(4)); }); });
(void)({ const Value t132399 = P15_59707; ({ const Value t132400[] = {TX(10165), TX(70), Value(0.92)}; invoke(t132399, NM(129), SITE(81582), t132400, uint32_t(3)); }); });
(void)({ const Value t132401 = P15_59707; ({ const Value t132402[] = {TX(10166), Value(0.3), TX(129), Value(0.5)}; invoke(t132401, NM(128), SITE(81583), t132402, uint32_t(4)); }); });
(void)({ const Value t132403 = P15_59707; ({ const Value t132404[] = {({ const Value t132405[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_805, undefined, t132405, uint32_t(3)); }), TX(120)}; invoke(t132403, NM(129), SITE(81584), t132404, uint32_t(2)); }); });
(void)({ const Value t132406 = P15_59707; ({ const Value t132407[] = {({ const Value t132408[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_805, undefined, t132408, uint32_t(3)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t132406, NM(128), SITE(81585), t132407, uint32_t(4)); }); });
(void)({ const Value t132409 = P15_59707; ({ const Value t132410[] = {({ const Value t132411[] = {Value(64.6), Value(41.6), Value(4.9)}; call(G.ell_805, undefined, t132411, uint32_t(3)); }), TX(116)}; invoke(t132409, NM(129), SITE(81586), t132410, uint32_t(2)); }); });
(void)({ const Value t132412 = P15_59707; ({ const Value t132413[] = {TX(143), ({ const Value t132414[] = {Value(64.6), Value(41.6), Value(4.2)}; call(G.ell_805, undefined, t132414, uint32_t(3)); }), listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t132412, NM(133), SITE(81587), t132413, uint32_t(3)); }); });
(void)({ const Value t132415 = P15_59707; ({ const Value t132416[] = {({ const Value t132417[] = {Value(64.6), Value(41.6), Value(1.6)}; call(G.ell_805, undefined, t132417, uint32_t(3)); }), Value(0.4), TX(129), Value(0.8)}; invoke(t132415, NM(128), SITE(81588), t132416, uint32_t(4)); }); });
(void)({ const Value t132418 = P15_59707; ({ const Value t132419[] = {({ const Value t132420[] = {Value(0.0), Value(43.0), Value(32.0), Value(16.2), Value(0.8)}; call(G.box5_806, undefined, t132420, uint32_t(5)); }), TX(70)}; invoke(t132418, NM(116), SITE(81589), t132419, uint32_t(2)); }); });
(void)({ const Value t132421 = P15_59707; ({ const Value t132422[] = {Value(0.0), Value(43.0), Value(30.0), Value(14.6)}; invoke(t132421, NM(136), SITE(81590), t132422, uint32_t(4)); }); });
Value M7_59715 = ({ const Value t132423[] = {TX(10167)}; call(G.sym_803, undefined, t132423, uint32_t(1)); });
(void)({ const Value t132424 = P15_59707; ({ const Value t132425[] = {M7_59715, TX(116)}; invoke(t132424, NM(116), SITE(81591), t132425, uint32_t(2)); }); });
(void)({ const Value t132426 = P15_59707; ({ const Value t132427[] = {M7_59715, Value(46.0), Value(61.0), listed({listed({Value(0.0), TX(123), Value(0.8)}), listed({Value(0.2), TX(129), Value(0.6)}), listed({Value(0.4), TX(123), Value(0.4)}), listed({Value(0.54), TX(129), Value(0.3)}), listed({Value(0.66), TX(92), Value(0.75)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t132426, NM(127), SITE(81592), t132427, uint32_t(4)); }); });
(void)({ const Value t132428 = P15_59707; ({ const Value t132429[] = {M7_59715, Value(0.4), TX(123), Value(0.8)}; invoke(t132428, NM(117), SITE(81593), t132429, uint32_t(4)); }); });
(void)({ const Value t132430 = P15_59707; ({ const Value t132431[] = {TX(10168), Value(0.4), TX(123), Value(0.4)}; invoke(t132430, NM(128), SITE(81594), t132431, uint32_t(4)); }); });
(void)({ const Value t132432 = P15_59707; ({ const Value t132433[] = {TX(10169), TX(116)}; invoke(t132432, NM(129), SITE(81595), t132433, uint32_t(2)); }); });
(void)({ const Value t132434 = P15_59707; ({ const Value t132435[] = {TX(10170), Value(0.4), TX(123), Value(0.7)}; invoke(t132434, NM(128), SITE(81596), t132435, uint32_t(4)); }); });
(void)({ const Value t132436 = P15_59707; ({ const Value t132437[] = {TX(10171), Value(0.5), TX(129), Value(0.7)}; invoke(t132436, NM(128), SITE(81597), t132437, uint32_t(4)); }); });
return undefined;
}
// function 33565
Value w9068(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60188 = c.fn->held_()[0];   
Value b_60192 = ({ const Value t135743[] = {TX(10824)}; call(G.half_737, undefined, t135743, uint32_t(1)); });
(void)({ const Value t135744 = P15_60188; ({ const Value t135745[] = {b_60192}; invoke(t135744, NM(116), SITE(82857), t135745, uint32_t(1)); }); });
(void)({ const Value t135746 = P15_60188; ({ const Value t135747[] = {b_60192, Value((-78.0)), Value(78.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.12), TX(1971), Value(0.08)}), listed({Value(0.88), TX(1971), Value(0.08)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t135746, NM(131), SITE(82858), t135747, uint32_t(4)); }); });
(void)({ const Value t135748 = P15_60188; ({ const Value t135749[] = {b_60192, Value(43.0), Value(56.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.45), TX(281), Value(0.05)}), listed({Value(0.7), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t135748, NM(127), SITE(82859), t135749, uint32_t(4)); }); });
return undefined;
}
// flick 34436
Value w9103(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60384 = c[0]; Value x_60385 = c[1]; Value y_60386 = c[2]; 
(void)({ const Value t137476 = P15_60384; ({ const Value t137477[] = {({ const Value t137478[] = {x_60385, y_60386, Value(1.3)}; call(G.ov4_741, undefined, t137478, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t137476, NM(116), SITE(83441), t137477, uint32_t(2)); }); });
(void)({ const Value t137479 = P15_60384; ({ const Value t137480[] = {({ const Value t137481[] = {x_60385, y_60386, Value(0.8)}; call(G.ov4_741, undefined, t137481, uint32_t(3)); }), TX(70)}; invoke(t137479, NM(116), SITE(83442), t137480, uint32_t(2)); }); });
(void)({ const Value t137482 = P15_60384; ({ const Value t137483[] = {glue({TX(89), x_60385, TX(1), y_60386, TX(11121)}), Value(0.8), listed({Value(196.0), Value(202.0), Value(206.0)}), Value(1.0)}; invoke(t137482, NM(117), SITE(83443), t137483, uint32_t(4)); }); });
return undefined;
}
// swell 35058
Value w9126(const Call& c) { (void)c;     Value P15_60551 = c[0]; Value x02_60552 = c[1]; Value x12_60553 = c[2]; Value y02_60554 = c[3]; Value y12_60555 = c[4]; Value h4_60556 = c[5]; Value t138556 = c[6]; if (t138556.undef()) t138556 = Value(8.0); Value s2_60557 = t138556; Value t138557 = c[7]; if (t138557.undef()) t138557 = Value(object()); Value o_60558 = t138557; 
(void)({ Value t138559; t138559 = ({ const Value t138560 = get(get(P15_60551, NM(171), SITE(83842)), NM(655), SITE(83843)); if (t138560.none()) goto L138558; ({ const Value t138561[] = {({ Obj* t138562 = object(7); t138562->put(NM(321), x02_60552); t138562->put(NM(322), x12_60553); t138562->put(NM(368), y02_60554); t138562->put(NM(369), y12_60555); t138562->put(NM(140), h4_60556); t138562->put(NM(103), s2_60557); copyInto(t138562, o_60558); Value{t138562}; })}; invoke(t138560, NM(2), SITE(83844), t138561, uint32_t(1)); }); }); L138558: t138559; });
return undefined;
}
// door 36508
Value w9298(const Call& c) { (void)c;     Value D11_61375 = c[0]; Value P15_61376 = c[1]; Value far8_61377 = c[2]; 
if (truthy(far8_61377)) {
return undefined;
}
(void)({ const Value t140788 = D11_61375; ({ const Value t140789[] = {TX(11374), Value(0.5), TX(70), Value(0.75)}; invoke(t140788, NM(117), SITE(84648), t140789, uint32_t(4)); }); });
(void)({ const Value t140790 = D11_61375; ({ const Value t140791[] = {({ const Value t140792 = D11_61375; ({ const Value t140793[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t140792, NM(15), SITE(84649), t140793, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t140790, NM(116), SITE(84650), t140791, uint32_t(2)); }); });
(void)({ const Value t140794 = D11_61375; ({ const Value t140795[] = {({ const Value t140796 = D11_61375; ({ const Value t140797[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t140796, NM(15), SITE(84651), t140797, uint32_t(3)); }); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t140794, NM(48), SITE(84652), t140795, uint32_t(4)); }); });
(void)({ const Value t140798 = D11_61375; ({ const Value t140799[] = {({ const Value t140800 = D11_61375; ({ const Value t140801[] = {Value(9.0), Value(15.0), Value(4.6)}; invoke(t140800, NM(15), SITE(84653), t140801, uint32_t(3)); }); }), Value(0.3), TX(70), Value(0.8)}; invoke(t140798, NM(48), SITE(84654), t140799, uint32_t(4)); }); });
(void)({ const Value t140802 = D11_61375; ({ const Value t140803[] = {({ const Value t140804 = D11_61375; ({ const Value t140805[] = {Value(4.0), Value(24.0), Value(14.0), Value(29.0), Value(2.0)}; invoke(t140804, NM(476), SITE(84655), t140805, uint32_t(5)); }); }), TX(70)}; invoke(t140802, NM(116), SITE(84656), t140803, uint32_t(2)); }); });
(void)({ const Value t140806 = D11_61375; ({ const Value t140807[] = {({ const Value t140808 = D11_61375; ({ const Value t140809[] = {Value(6.0), Value(25.0), Value(13.0), Value(27.0), Value(1.0)}; invoke(t140808, NM(476), SITE(84657), t140809, uint32_t(5)); }); }), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9), Value(1.0)}; invoke(t140806, NM(116), SITE(84658), t140807, uint32_t(4)); }); });
(void)({ const Value t140810 = D11_61375; ({ const Value t140811[] = {TX(11461), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(4.0)}; invoke(t140810, NM(116), SITE(84659), t140811, uint32_t(4)); }); });
(void)({ const Value t140812 = D11_61375; ({ const Value t140813[] = {TX(11462), Value(0.5), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.5), Value(4.0)}; invoke(t140812, NM(117), SITE(84660), t140813, uint32_t(5)); }); });
return undefined;
}
// mark 37654
Value w9389(const Call& c) { (void)c;     Value c2_61687 = c[0]; 
return Value(((((((((less(c2_61687, Value(3633.0), 3) && less(c2_61687, Value(3642.0), 2)) && !equal(c2_61687, Value(3634.0))) && !equal(c2_61687, Value(3635.0))) || (less(c2_61687, Value(3655.0), 3) && less(c2_61687, Value(3662.0), 2))) || (less(c2_61687, Value(6068.0), 3) && less(c2_61687, Value(6099.0), 2))) || (less(c2_61687, Value(4141.0), 3) && less(c2_61687, Value(4144.0), 2))) || ((less(c2_61687, Value(4146.0), 3) && less(c2_61687, Value(4158.0), 2)) && !equal(c2_61687, Value(4152.0)))) || (((less(c2_61687, Value(2364.0), 3) && less(c2_61687, Value(2381.0), 2)) && !equal(c2_61687, Value(2366.0))) && !equal(c2_61687, Value(2368.0)))));
}
// function 38743
Value w9487(const Call& c) { (void)c;   const Value band7_62005 = c.fn->held_()[0]; const Value X0_61998 = c.fn->held_()[1]; const Value Xe_61999 = c.fn->held_()[2]; const Value c2_61987 = c.fn->held_()[3]; const Value zb_61980 = c.fn->held_()[4]; const Value edge7_61994 = c.fn->held_()[5]; const Value PX_61992 = c.fn->held_()[6]; const Value PY_61993 = c.fn->held_()[7]; const Value high4_61995 = c.fn->held_()[8]; const Value dX_61996 = c.fn->held_()[9]; const Value O2_61997 = c.fn->held_()[10];  Value a2_62068 = c[0]; Value b_62069 = c[1]; Value d0_62070 = c[2]; Value d1_62071 = c[3]; 
return ({ double t142692 = (num(a2_62068) - 0.12); f9481(Value(t142692), add(b_62069, Value(0.12)), d0_62070, d1_62071, undefined, undefined, X0_61998, Xe_61999, c2_61987, zb_61980, edge7_61994, PX_61992, PY_61993, high4_61995, dX_61996, O2_61997); });
}
// high4 38833
Value w9496(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_62172 = c[0]; 
return ({ const Value t142852 = self; ({ const Value t142853[] = {X_62172}; invoke(t142852, NM(227), SITE(85922), t142853, uint32_t(1)); }); });
}
// function 38840
Value w9502(const Call& c) { (void)c;   const Value c2_62141 = c.fn->held_()[0];   
return ({ const Value t142871 = c2_62141; invoke(t142871, NM(204), SITE(85929), nullptr, uint32_t(0)); });
}
// function 40137
Value w9568(const Call& c) { (void)c;   const Value l_62433 = c.fn->held_()[0];  Value q2_62441 = c[0]; Value n3_62442 = c[1]; 
return Value(!truthy(({ const Value t143253 = l_62433; ({ const Value t143254[] = {Value(function(w9569, "", 2, {n3_62442, q2_62441}, 2))}; invoke(t143253, NM(73), SITE(86224), t143254, uint32_t(1)); }); })));
}
// pane5 40484
Value w9592(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62535 = c[0]; Value h4_62536 = c[1]; 
return ({ const Value t143414 = K2_62535; ({ const Value t143415[] = {({ const Value t143416 = K2_62535; ({ const Value t143417[] = {({ const Value t143418 = K2_62535; ({ const Value t143419[] = {({ const Value t143420 = get(K2_62535, NM(207), SITE(86366)); ({ const Value t143421[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t143420, NM(193), SITE(86367), t143421, uint32_t(1)); }); }), get(get(K2_62535, NM(207), SITE(86368)), NM(104), SITE(86369)), Value(0.3)}; invoke(t143418, NM(556), SITE(86370), t143419, uint32_t(3)); }); }), G.WARM5_1190, Value((0.92 * num(({ const Value t143422 = get(K2_62535, NM(207), SITE(86371)); ({ const Value t143423[] = {h4_62536, Value(Jmod((num(h4_62536) * 7.31), 1.0))}; invoke(t143422, NM(154), SITE(86372), t143423, uint32_t(2)); }); }))))}; invoke(t143416, NM(556), SITE(86373), t143417, uint32_t(3)); }); })}; invoke(t143414, NM(555), SITE(86374), t143415, uint32_t(1)); }); });
}
// mirror4 40783
Value w9609(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62729 = c[0]; Value a2_62730 = c[1]; Value b_62731 = c[2]; Value y_62732 = c[3]; Value h4_62733 = c[4]; 
return ({ const Value t144046[] = {K2_62729, Value(Jmin(num(a2_62730), num(b_62731))), Value(Jmax(num(a2_62730), num(b_62731))), y_62732, Value(Jmax(1.0, num(h4_62733))), Value(Jmax(1.0, (num(h4_62733) / 5.0)))}; call(G.mirrorPx_1167, undefined, t144046, uint32_t(6)); });
}
// dykesheep 41079
Value w9637(const Call& c) { (void)c;     Value K2_62892 = c[0]; Value q2_62893 = c[1]; Value T6_62894 = c[2]; 
(void)({ const Value t144343 = K2_62892; ({ const Value t144344[] = {q2_62893, TX(1685), made(SHAPE(1522), {Value((9.0 + double(i32((num(({ const Value t144345 = T6_62894; ({ const Value t144346[] = {Value(1.0)}; invoke(t144345, NM(61), SITE(87006), t144346, uint32_t(1)); }); })) * 10.0)) | i32(0.0)))), Value(26.0), listed({listed({TX(11612), TX(11612)}), listed({TX(11613), TX(11613)}), listed({TX(11613), TX(11614)})})})}; invoke(t144343, NM(1570), SITE(87007), t144344, uint32_t(3)); }); });
return undefined;
}
// function 41689
Value w9703(const Call& c) { Globals& G = *now_; (void)c;   const Value i_63187 = c.fn->held_()[0]; const Value K2_63186 = c.fn->held_()[1];  Value z_63192 = c[0]; 
{ double e_63193 = 0.0;
for (; (e_63193 < 6.0); (e_63193 = (e_63193 + 1.0))) {
if (less(({ const Value t145127[] = {get(i_63187, NM(492), SITE(87446)), Value(e_63193), Value(3.0)}; call(G.hash_268, undefined, t145127, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t145128[] = {K2_63186, Value(({ double t145129 = (num(get(i_63187, NM(103), SITE(87447))) - 30.0); (t145129 + (e_63193 * 6.2)); })), z_63192, (truthy(double(i32(e_63193) & i32(1.0))) ? TX(139) : TX(187))}; call(G.cab_1257, undefined, t145128, uint32_t(4)); });
}
} }
return undefined;
}
// dep 41831
double f9714(Value e_63314) { 
return (1.0 - (1.0 / (1.0 + (num(e_63314) * 0.34))));
}
// under3 42292
Value w9788(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63569 = c[0]; Value B14_63570 = c[1]; Value F6_63571 = c[2]; Value T6_63572 = c[3]; Value w_63573 = c[4]; Value y02_63574 = c[5]; Value y12_63575 = c[6]; Value col_63576 = c[7]; 
const Value t146062 = K2_63569; needObject(t146062); Value c2_63577 = get(t146062, NM(186), SITE(88079));
(void)({ const Value t146063 = c2_63577; invoke(t146063, NM(119), SITE(88080), nullptr, uint32_t(0)); });
(void)({ const Value t146064 = c2_63577; ({ const Value t146065[] = {({ const Value t146066 = B14_63570; ({ const Value t146067[] = {Value((-num(w_63573)))}; invoke(t146066, NM(477), SITE(88081), t146067, uint32_t(1)); }); }), ({ const Value t146068 = B14_63570; ({ const Value t146069[] = {y02_63574}; invoke(t146068, NM(560), SITE(88082), t146069, uint32_t(1)); }); })}; invoke(t146064, NM(326), SITE(88083), t146065, uint32_t(2)); }); });
(void)({ const Value t146070 = c2_63577; ({ const Value t146071[] = {({ const Value t146072 = B14_63570; ({ const Value t146073[] = {w_63573}; invoke(t146072, NM(477), SITE(88084), t146073, uint32_t(1)); }); }), ({ const Value t146074 = B14_63570; ({ const Value t146075[] = {y02_63574}; invoke(t146074, NM(560), SITE(88085), t146075, uint32_t(1)); }); })}; invoke(t146070, NM(276), SITE(88086), t146071, uint32_t(2)); }); });
(void)({ const Value t146076 = c2_63577; ({ const Value t146077[] = {({ const Value t146078 = F6_63571; ({ const Value t146079[] = {w_63573}; invoke(t146078, NM(477), SITE(88087), t146079, uint32_t(1)); }); }), ({ const Value t146080 = F6_63571; ({ const Value t146081[] = {y12_63575}; invoke(t146080, NM(560), SITE(88088), t146081, uint32_t(1)); }); })}; invoke(t146076, NM(276), SITE(88089), t146077, uint32_t(2)); }); });
(void)({ const Value t146082 = c2_63577; ({ const Value t146083[] = {({ const Value t146084 = F6_63571; ({ const Value t146085[] = {Value((-num(w_63573)))}; invoke(t146084, NM(477), SITE(88090), t146085, uint32_t(1)); }); }), ({ const Value t146086 = F6_63571; ({ const Value t146087[] = {y12_63575}; invoke(t146086, NM(560), SITE(88091), t146087, uint32_t(1)); }); })}; invoke(t146082, NM(276), SITE(88092), t146083, uint32_t(2)); }); });
(void)({ const Value t146088 = c2_63577; invoke(t146088, NM(277), SITE(88093), nullptr, uint32_t(0)); });
(void)({ const Value t146090 = ({ const Value t146089[] = {K2_63569, get(T6_63572, NM(876), SITE(88094)), col_63576}; call(G.below2_1332, undefined, t146089, uint32_t(3)); }); set(c2_63577, NM(27), t146090, SITE(88095)); t146090; });
(void)({ const Value t146091 = c2_63577; invoke(t146091, NM(204), SITE(88096), nullptr, uint32_t(0)); });
return undefined;
}
// face7 42452
Value f9809(Value a2_63687, Value b_63688, Value fill_63689, Value c2_63685, Value N8_63681, Value W9_63679, Value F6_63682) { 
(void)({ const Value t146457 = c2_63685; invoke(t146457, NM(119), SITE(88285), nullptr, uint32_t(0)); });
(void)({ const Value t146458 = c2_63685; ({ const Value t146459[] = {({ const Value t146460 = N8_63681; ({ const Value t146461[] = {get(W9_63679, NM(60), SITE(88286))}; invoke(t146460, NM(477), SITE(88287), t146461, uint32_t(1)); }); }), ({ const Value t146462 = N8_63681; ({ const Value t146463[] = {a2_63687}; invoke(t146462, NM(560), SITE(88288), t146463, uint32_t(1)); }); })}; invoke(t146458, NM(326), SITE(88289), t146459, uint32_t(2)); }); });
(void)({ const Value t146464 = c2_63685; ({ const Value t146465[] = {({ const Value t146466 = N8_63681; ({ const Value t146467[] = {get(W9_63679, NM(129), SITE(88290))}; invoke(t146466, NM(477), SITE(88291), t146467, uint32_t(1)); }); }), ({ const Value t146468 = N8_63681; ({ const Value t146469[] = {a2_63687}; invoke(t146468, NM(560), SITE(88292), t146469, uint32_t(1)); }); })}; invoke(t146464, NM(276), SITE(88293), t146465, uint32_t(2)); }); });
(void)({ const Value t146470 = c2_63685; ({ const Value t146471[] = {({ const Value t146472 = F6_63682; ({ const Value t146473[] = {get(W9_63679, NM(129), SITE(88294))}; invoke(t146472, NM(477), SITE(88295), t146473, uint32_t(1)); }); }), ({ const Value t146474 = F6_63682; ({ const Value t146475[] = {b_63688}; invoke(t146474, NM(560), SITE(88296), t146475, uint32_t(1)); }); })}; invoke(t146470, NM(276), SITE(88297), t146471, uint32_t(2)); }); });
(void)({ const Value t146476 = c2_63685; ({ const Value t146477[] = {({ const Value t146478 = F6_63682; ({ const Value t146479[] = {get(W9_63679, NM(60), SITE(88298))}; invoke(t146478, NM(477), SITE(88299), t146479, uint32_t(1)); }); }), ({ const Value t146480 = F6_63682; ({ const Value t146481[] = {b_63688}; invoke(t146480, NM(560), SITE(88300), t146481, uint32_t(1)); }); })}; invoke(t146476, NM(276), SITE(88301), t146477, uint32_t(2)); }); });
(void)({ const Value t146482 = c2_63685; invoke(t146482, NM(277), SITE(88302), nullptr, uint32_t(0)); });
(void)({ const Value t146483 = fill_63689; set(c2_63685, NM(27), t146483, SITE(88303)); t146483; });
(void)({ const Value t146484 = c2_63685; invoke(t146484, NM(204), SITE(88304), nullptr, uint32_t(0)); });
return undefined;
}
// alpchurch 42928
Value w9847(const Call& c) { (void)c;     Value K2_63856 = c[0]; Value i_63857 = c[1]; Value T6_63858 = c[2]; 
(void)({ Value t146865 = get(T6_63858, NM(477), SITE(88531)); Value t146866 = add(get(T6_63858, NM(8), SITE(88532)), Value(1.0)); Value t146867 = get(T6_63858, NM(302), SITE(88533)); f589(K2_63856, t146865, t146866, t146867, made(SHAPE(1539), {get(i_63857, NM(492), SITE(88534)), get(T6_63858, NM(559), SITE(88535)), get(T6_63858, NM(49), SITE(88536))})); });
if (truthy(get(i_63857, NM(294), SITE(88537)))) {
return undefined;
}
Value P15_63859 = f477(K2_63856, T6_63858, undefined); Value kind3_63860 = (less(({ const Value t146868 = T6_63858; ({ const Value t146869[] = {Value(3.0)}; invoke(t146868, NM(61), SITE(88538), t146869, uint32_t(1)); }); }), Value(0.5), 0) ? TX(225) : TX(537));
(void)({ const Value t146870 = P15_63859; ({ const Value t146871[] = {Value((-5.4)), Value(0.0), Value(13.0), kind3_63860, Value(Jmod(num(get(i_63857, NM(492), SITE(88539))), 5.0))}; invoke(t146870, NM(574), SITE(88540), t146871, uint32_t(5)); }); });
if (less(({ const Value t146872 = T6_63858; ({ const Value t146873[] = {Value(4.0)}; invoke(t146872, NM(61), SITE(88541), t146873, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t146874 = P15_63859; ({ const Value t146875[] = {Value(23.0), Value(0.0), Value(11.0), kind3_63860, Value((Jmod(num(get(i_63857, NM(492), SITE(88542))), 5.0) + 1.0))}; invoke(t146874, NM(574), SITE(88543), t146875, uint32_t(5)); }); });
}
return undefined;
}
// fairycastle 45140
Value w9988(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64909 = c[0]; Value i_64910 = c[1]; Value T6_64911 = c[2]; 
Value B14_64912 = f477(K2_64909, T6_64911, made(SHAPE(963), {Value(1.25)}));
(void)({ const Value t150126[] = {K2_64909, B14_64912, Value(190.0), Value(44.0), get(i_64910, NM(492), SITE(90853))}; call(G.skirt_1377, undefined, t150126, uint32_t(5)); });
Value P15_64913 = f477(K2_64909, T6_64911, made(SHAPE(1564), {Value(1.25), Value(44.0), Value((less(({ const Value t150127 = T6_64911; ({ const Value t150128[] = {Value(1.0)}; invoke(t150127, NM(61), SITE(90854), t150128, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_64914 = listed({Value(222.0), Value(220.0), Value(212.0)}); Value s2_64915 = listed({Value(92.0), Value(108.0), Value(132.0)});
(void)({ const Value t150129 = P15_64913; ({ const Value t150130[] = {listed({listed({Value((-88.0)), Value((-30.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-52.0)), Value(19.0)}), listed({Value((-40.0)), Value(24.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(70.0), Value((-2.0))}), listed({Value(96.0), Value((-32.0))})}), listed({Value(126.0), Value(122.0), Value(112.0)})}; invoke(t150129, NM(562), SITE(90855), t150130, uint32_t(2)); }); });
(void)({ const Value t150131 = P15_64913; ({ const Value t150132[] = {listed({listed({Value(20.0), Value(25.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(96.0), Value((-32.0))}), listed({Value(30.0), Value((-20.0))})}), Value(0.16)}; invoke(t150131, NM(215), SITE(90856), t150132, uint32_t(2)); }); });
for (Walk t150133(listed({listed({Value((-66.0)), Value(14.0)}), listed({Value((-56.0)), Value(18.0)}), listed({Value(62.0), Value(15.0)}), listed({Value(74.0), Value(13.0)})})); t150133.next();) { const Value t150134 = listOf(t150133.now()); Value a2_64922 = element(t150134, 0.0); Value h4_64923 = element(t150134, 1.0);
(void)({ const Value t150135 = P15_64913; ({ const Value t150136[] = {a2_64922, Value((less(a2_64922, Value(0.0), 0) ? (-2.0) : (-8.0))), h4_64923, TX(537), Value(double(i32(num(a2_64922)) & i32(3.0)))}; invoke(t150135, NM(574), SITE(90857), t150136, uint32_t(5)); }); });
}
(void)({ const Value t150137 = P15_64913; ({ const Value t150138[] = {Value((-18.0)), Value(24.0), Value(44.0), Value(27.0), w_64914}; invoke(t150137, NM(476), SITE(90858), t150138, uint32_t(5)); }); });
(void)({ const Value t150139 = P15_64913; ({ const Value t150140[] = {listed({listed({Value((-19.0)), Value(51.0)}), listed({Value((-14.0)), Value(62.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(27.0), Value(51.0)})}), ({ const Value t150141 = P15_64913; ({ const Value t150142[] = {s2_64915}; invoke(t150141, NM(565), SITE(90859), t150142, uint32_t(1)); }); })}; invoke(t150139, NM(562), SITE(90860), t150140, uint32_t(2)); }); });
(void)({ const Value t150143 = P15_64913; ({ const Value t150144[] = {Value((-15.0)), Value(28.0), Value(9.0), Value(4.0), Value(4.4), Value(5.4), Value(1.8), Value(3.0), get(i_64910, NM(492), SITE(90861)), made(SHAPE(510), {Value(1.0), Value(0.7)})}; invoke(t150143, NM(569), SITE(90862), t150144, uint32_t(10)); }); });
(void)({ const Value t150145 = P15_64913; ({ const Value t150146[] = {Value((-44.0)), Value(22.0), Value(17.0), Value(13.0), listed({Value(176.0), Value(92.0), Value(72.0)})}; invoke(t150145, NM(476), SITE(90863), t150146, uint32_t(5)); }); });
(void)({ const Value t150147 = P15_64913; ({ const Value t150148[] = {listed({listed({Value((-45.0)), Value(35.0)}), listed({Value((-35.5)), Value(42.0)}), listed({Value((-26.0)), Value(35.0)})}), ({ const Value t150149 = P15_64913; ({ const Value t150150[] = {s2_64915}; invoke(t150149, NM(565), SITE(90864), t150150, uint32_t(1)); }); })}; invoke(t150147, NM(562), SITE(90865), t150148, uint32_t(2)); }); });
(void)f9989((-28.0), 24.0, 8.6, 50.0, 17.0, P15_64913, w_64914, s2_64915);
(void)f9989(24.0, 24.0, 7.0, 31.0, 13.0, P15_64913, w_64914, s2_64915);
(void)f9989((-46.6), 22.0, 4.4, 17.0, 7.0, P15_64913, w_64914, s2_64915);
(void)f9989((-29.0), 22.0, 4.0, 16.0, 7.0, P15_64913, w_64914, s2_64915);
(void)f9989((-3.0), 48.0, 4.0, 17.0, 9.0, P15_64913, w_64914, s2_64915);
(void)({ const Value t150151 = P15_64913; ({ const Value t150152[] = {Value((-28.0)), Value(22.0), Value(11.0), Value(10.0), w_64914}; invoke(t150151, NM(476), SITE(90866), t150152, uint32_t(5)); }); });
(void)({ const Value t150153 = P15_64913; ({ const Value t150154[] = {listed({listed({Value((-46.0)), Value(22.0)}), listed({Value((-46.0)), Value(36.0)}), listed({Value((-28.0)), Value(40.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-19.0)), Value(74.0)}), listed({Value((-19.0)), Value(56.0)}), listed({Value(31.0), Value(56.0)}), listed({Value(31.0), Value(24.0)})}), Value(0.4), Value(0.1)}; invoke(t150153, NM(567), SITE(90867), t150154, uint32_t(3)); }); });
return undefined;
}
// top3 45295
double f9996(Value a2_65011) { 
return (52.0 + (10.0 * std::cos((num(a2_65011) / 120.0))));
}
// function 45371
Value w10004(const Call& c) { (void)c;   const double a2_65062 = num(c.fn->held_()[0]); const double w_65064 = num(c.fn->held_()[1]); const double h4_65063 = num(c.fn->held_()[2]);  Value q2_65068 = c[0]; 
return listed({listed({Value((a2_65062 - (w_65064 * 0.42))), Value(((h4_65063 * num(q2_65068)) / 6.0))}), listed({Value((a2_65062 + (w_65064 * 0.36))), Value((((h4_65063 * num(q2_65068)) / 6.0) + 1.0))})});
}
// house7 45751
Value w10028(const Call& c) { (void)c;   const Value K2_65255 = c.fn->held_()[0]; const Value T6_65257 = c.fn->held_()[1]; const double m3_65259 = num(c.fn->held_()[2]); const Value i_65256 = c.fn->held_()[3];  const Value t151270 = listOf(c[0]); Value a2_65271 = element(t151270, 0.0); Value up6_65272 = element(t151270, 1.0); Value e_65273 = element(t151270, 2.0); 
return ({ const Value t151271 = get(get(K2_65255, NM(500), SITE(91532)), NM(104), SITE(91533)); ({ const Value t151272[] = {K2_65255, ({ Value t151273 = get(T6_65257, NM(477), SITE(91534)); add(t151273, Value((num(a2_65271) * m3_65259))); }), Value((({ Value t151274 = get(T6_65257, NM(8), SITE(91535)); (num(t151274) - (num(up6_65272) * m3_65259)); }) + 1.0)), Value((m3_65259 * (0.94 + (0.12 * num(({ const Value t151275 = T6_65257; ({ const Value t151276[] = {Value(3.0), e_65273}; invoke(t151275, NM(61), SITE(91536), t151276, uint32_t(2)); }); })))))), made(SHAPE(466), {({ Value t151277 = get(i_65256, NM(492), SITE(91537)); add(t151277, Value((num(e_65273) * 7.0))); }), Value((21.0 + Jmod(num(e_65273), 3.0))), get(i_65256, NM(493), SITE(91538)), get(i_65256, NM(103), SITE(91539)), ({ const Value t151278 = get(K2_65255, NM(207), SITE(91540)); ({ const Value t151279[] = {({ const Value t151280 = T6_65257; ({ const Value t151281[] = {Value(4.0), e_65273}; invoke(t151280, NM(61), SITE(91541), t151281, uint32_t(2)); }); }), ({ const Value t151282 = T6_65257; ({ const Value t151283[] = {Value(5.0), e_65273}; invoke(t151282, NM(61), SITE(91542), t151283, uint32_t(2)); }); })}; invoke(t151278, NM(154), SITE(91543), t151279, uint32_t(2)); }); }), Value((less(({ const Value t151284 = T6_65257; ({ const Value t151285[] = {Value(6.0), e_65273}; invoke(t151284, NM(61), SITE(91544), t151285, uint32_t(2)); }); }), Value(0.3), 0) && !truthy(up6_65272)))})}; invoke(t151271, NM(1537), SITE(91545), t151272, uint32_t(5)); }); });
}
// rhine 45934
Value w10051(const Call& c) { Globals& G = *now_; (void)c;     Value X_65403 = c[0]; Value z_65404 = c[1]; Value base11_65405 = c[2]; Value k_65406 = c[3]; Value sd_65407 = c[4]; Value w_65408 = c[5]; 
Value V5_65409 = get(G.LEVEL2_1385, NM(2922), SITE(91725)); Value B14_65410 = ({ const Value t151662[] = {w_65408, X_65403}; call(G.far3_1205, undefined, t151662, uint32_t(2)); }); Value R6_65411 = ({ const Value t151663[] = {sd_65407, add(Value(1430.0), k_65406), Value((num(X_65403) / ((num(z_65404) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t151663, uint32_t(3)); }); Value q2_65412 = ({ const Value t151664[] = {sd_65407, add(Value(1440.0), k_65406), Value((num(X_65403) / ((num(z_65404) * 0.2) + 80.0)))}; call(G.noise_269, undefined, t151664, uint32_t(3)); });
if (less(z_65404, Value(62.0), 0)) {
return Value(({ double t151666 = ({ Value t151665 = add(V5_65409, Value(2.0)); Jmax(num(t151665), (num(base11_65405) - 6.5)); }); (t151666 + (0.5 * num(q2_65412))); }));
}
if (less(z_65404, Value(80.0), 0)) {
return ({ Value t151667 = add(V5_65409, Value(2.0)); add(t151667, Value((0.5 * num(q2_65412)))); });
}
if ((less(z_65404, Value(262.0), 0) && less(z_65404, B14_65410, 0))) {
return Value((num(V5_65409) - 4.0));
}
if (less(z_65404, Value(400.0), 0)) {
return ({ Value t151668 = add(V5_65409, Value(4.0)); add(t151668, Value((1.5 * num(q2_65412)))); });
}
if (less(z_65404, Value(700.0), 0)) {
return ({ Value t151669 = add(V5_65409, Value(9.0)); add(t151669, Value((2.0 * num(q2_65412)))); });
}
Value hill2_65413 = ({ const Value t151670[] = {sd_65407, Value(1462.0), Value((num(X_65403) / 1500.0))}; call(G.noise_269, undefined, t151670, uint32_t(3)); });
if (less(z_65404, Value(1200.0), 0)) {
return ({ Value t151672 = ({ Value t151671 = add(V5_65409, Value(118.0)); add(t151671, Value((46.0 * num(add(R6_65411, Value((num(hill2_65413) * 0.6))))))); }); add(t151672, Value((14.0 * num(q2_65412)))); });
}
if (less(z_65404, Value(2400.0), 0)) {
return ({ Value t151674 = ({ Value t151673 = add(V5_65409, Value(206.0)); add(t151673, Value((34.0 * num(R6_65411)))); }); add(t151674, Value((9.0 * num(q2_65412)))); });
}
return ({ Value t151676 = ({ Value t151675 = add(V5_65409, Value(300.0)); add(t151675, Value((40.0 * num(R6_65411)))); }); add(t151676, Value((9.0 * num(q2_65412)))); });
}
// on14 46270
double f10092(Value X_65673, Value sd_65656, Value K2_65647) { Globals& G = *now_; 
return ({ Value t152261 = ({ const Value t152258[] = {sd_65656, X_65673}; call(G.pit_1387, undefined, t152258, uint32_t(2)); }); (num(t152261) * num(({ const Value t152259 = get(K2_65647, NM(500), SITE(92115)); ({ const Value t152260[] = {X_65673, Value(function(w10093, "", 1, {}, 2))}; invoke(t152259, NM(267), SITE(92116), t152260, uint32_t(2)); }); }))); });
}
Value w10092(const Call& c) { (void)c; const Value sd_65656 = c.fn->held_()[0]; const Value K2_65647 = c.fn->held_()[1]; return Value(f10092(c[0], sd_65656, K2_65647)); }
// lookOf2 46406
Value w10099(const Call& c) { Globals& G = *now_; (void)c;     Value w_65721 = c[0]; Value X_65722 = c[1]; Value i_65723 = c[2]; 
Value c2_65724 = ({ const Value t152302 = w_65721; ({ const Value t152303[] = {X_65722}; invoke(t152302, NM(480), SITE(92132), t152303, uint32_t(1)); }); }); Value own9_65725 = ({ Value t152304 = G.LOOK2_1407; element(t152304, get(c2_65724, NM(199), SITE(92133))); });
if (truthy(own9_65725)) {
return own9_65725;
}
Value q2_65726 = get(({ const Value t152308 = ({ const Value t152305 = w_65721; ({ const Value t152306[] = {(less(X_65722, Value((num(({ Value t152307 = get(c2_65724, NM(486), SITE(92136)); add(t152307, get(c2_65724, NM(101), SITE(92137))); })) / 2.0)), 0) ? Value((num(get(c2_65724, NM(486), SITE(92134))) - 1.0)) : add(get(c2_65724, NM(101), SITE(92135)), Value(1.0)))}; invoke(t152305, NM(480), SITE(92138), t152306, uint32_t(1)); }); }); truthy(t152308) ? t152308 : Value(object()); }), NM(199), SITE(92139));
return (less(({ const Value t152310[] = {get(w_65721, NM(492), SITE(92140)), Value(1730.0), i_65723}; call(G.hash_268, undefined, t152310, uint32_t(3)); }), Value(0.3), 0) ? TX(614) : ({ const Value t152309 = element(G.LOOK2_1407, q2_65726); truthy(t152309) ? t152309 : TX(614); }));
}
// fishvan 47380
Value w10167(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65950 = c[0]; Value q2_65951 = c[1]; Value T6_65952 = c[2]; 
Value P15_65953 = f477(K2_65950, T6_65952, undefined);
(void)({ const Value t152753 = T6_65952; ({ const Value t152754[] = {get(T6_65952, NM(7), SITE(92452)), get(T6_65952, NM(8), SITE(92453)), Value(3.0)}; invoke(t152753, NM(239), SITE(92454), t152754, uint32_t(3)); }); });
(void)({ const Value t152755 = P15_65953; ({ const Value t152756[] = {listed({listed({Value((-3.1)), Value(0.5)}), listed({Value((-3.1)), Value(3.0)}), listed({Value(1.9), Value(3.0)}), listed({Value(1.9), Value(2.2)}), listed({Value(2.8), Value(1.5)}), listed({Value(3.0), Value(0.5)})}), listed({Value(216.0), Value(218.0), Value(214.0)})}; invoke(t152755, NM(562), SITE(92455), t152756, uint32_t(2)); }); });
for (Walk t152757(listed({Value((-2.0)), Value(1.9)})); t152757.next();) { Value a2_65954 = t152757.now();
(void)({ const Value t152758 = P15_65953; ({ const Value t152759[] = {a2_65954, Value(0.42), Value(0.4), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t152758, NM(349), SITE(92456), t152759, uint32_t(4)); }); });
}
(void)({ const Value t152760 = P15_65953; ({ const Value t152761[] = {Value((-2.6)), Value(1.4), Value(3.6), Value(1.2), ({ const Value t152762 = K2_65950; ({ const Value t152763[] = {({ const Value t152764 = K2_65950; ({ const Value t152765[] = {({ const Value t152766 = get(K2_65950, NM(207), SITE(92457)); ({ const Value t152767[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t152766, NM(193), SITE(92458), t152767, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t152768 = get(K2_65950, NM(207), SITE(92459)); ({ const Value t152769[] = {({ const Value t152770 = T6_65952; ({ const Value t152771[] = {Value(2.0)}; invoke(t152770, NM(61), SITE(92460), t152771, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t152768, NM(220), SITE(92461), t152769, uint32_t(4)); }); }))))}; invoke(t152764, NM(556), SITE(92462), t152765, uint32_t(3)); }); })}; invoke(t152762, NM(555), SITE(92463), t152763, uint32_t(1)); }); })}; invoke(t152760, NM(476), SITE(92464), t152761, uint32_t(5)); }); });
(void)({ const Value t152772[] = {P15_65953, K2_65950, Value((-2.6)), Value(1.4), Value(3.6), Value(1.1), get(q2_65951, NM(495), SITE(92465))}; call(G.inside4_1451, undefined, t152772, uint32_t(7)); });
(void)({ const Value t152773[] = {P15_65953, Value((-2.6)), Value(2.5), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(60.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(232.0), Value(226.0)})}; call(G.stripes3_1447, undefined, t152773, uint32_t(9)); });
(void)({ const Value t152774 = P15_65953; ({ const Value t152775[] = {Value((-2.7)), Value(1.2), Value(3.8), Value(0.14), listed({Value(170.0), Value(170.0), Value(164.0)})}; invoke(t152774, NM(476), SITE(92466), t152775, uint32_t(5)); }); });
(void)({ const Value t152776 = P15_65953; ({ const Value t152777[] = {Value((-2.7)), Value(3.1), Value(4.0), Value(0.75), listed({Value(40.0), Value(84.0), Value(130.0)})}; invoke(t152776, NM(476), SITE(92467), t152777, uint32_t(5)); }); });
(void)({ const Value t152778 = P15_65953; ({ const Value t152779[] = {TX(11751), Value((-0.7)), Value(3.28), Value(0.5), listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t152778, NM(39), SITE(92468), t152779, uint32_t(5)); }); });
if ((less(get(get(K2_65950, NM(207), SITE(92469)), NM(630), SITE(92470)), Value((-8.0)), 1) && less(get(get(K2_65950, NM(501), SITE(92471)), NM(489), SITE(92472)), Value(0.4), 0))) {
{ double e_65955 = 0.0;
for (; (e_65955 < 4.0); (e_65955 = (e_65955 + 1.0))) {
(void)({ const Value t152781[] = {K2_65950, q2_65951, Value(((-2.0) + (e_65955 * 1.2))), made(SHAPE(276), {Value((truthy(double(i32(e_65955) & i32(1.0))) ? 1.0 : (-1.0))), ((e_65955 > 1.0) ? TX(1074) : ({ 0.0; undefined; }))}), Value(e_65955)}; call(G.one5_1445, undefined, t152781, uint32_t(5)); });
} }
}
return undefined;
}
// species 48272
Value w10237(const Call& c) { (void)c;     Value r4_66382 = c[0]; 
return (less(r4_66382, Value(0.4), 0) ? listed({TX(225), Value(6.0), Value(11.0)}) : listed({TX(24), Value(1.0), Value(3.0)}));
}
// walk 49533
Value w10280(const Call& c) { (void)c;     Value o_66523 = c[0]; 
return Value((equal(get(o_66523, NM(152), SITE(93239)), TX(2164)) ? 2.0 : 4.0));
}
// function 49984
Value w10326(const Call& c) { Globals& G = *now_; (void)c;     const Value t154293 = listOf(c[0]); Value p_66621 = element(t154293, 0.0); Value col_66622 = element(t154293, 1.0); Value back6_66623 = element(t154293, 2.0); 
return listed({({ const Value t154294[] = {p_66621}; call(G.P3_1581, undefined, t154294, uint32_t(1)); }), col_66622, back6_66623});
}
// tree 50057
Value w10336(const Call& c) { (void)c;     Value c2_66647 = c[0]; Value a2_66648 = c[1]; Value b_66649 = c[2]; Value y_66650 = c[3]; 
double A3_66651 = (num(a2_66648) - 0.5); Value B14_66652 = add(b_66649, Value(0.45)); double n3_66653 = 7.0; double w_66654 = (num(B14_66652) - A3_66651);
(void)({ const Value t154357 = c2_66647; ({ const Value t154358[] = {B14_66652, add(y_66650, Value(0.1))}; invoke(t154357, NM(326), SITE(93365), t154358, uint32_t(2)); }); });
(void)({ const Value t154359 = c2_66647; ({ const Value t154360[] = {B14_66652, add(y_66650, Value(0.24))}; invoke(t154359, NM(276), SITE(93366), t154360, uint32_t(2)); }); });
{ double i_66655 = 0.0;
for (; (i_66655 < n3_66653); (i_66655 = (i_66655 + 1.0))) {
{
double x_66656 = ({ double t154362 = (num(B14_66652) - 0.12); (t154362 - ((i_66655 * w_66654) / n3_66653)); }); double t_66657 = (0.3 * (1.0 - (i_66655 / n3_66653)));
(void)({ const Value t154363 = c2_66647; ({ const Value t154364[] = {Value(x_66656), add(add(y_66650, Value(0.22)), Value(t_66657))}; invoke(t154363, NM(276), SITE(93367), t154364, uint32_t(2)); }); });
(void)({ const Value t154365 = c2_66647; ({ const Value t154366[] = {Value((x_66656 - ((w_66654 / n3_66653) * 0.5))), add(add(y_66650, Value(0.2)), Value((t_66657 * 0.62)))}; invoke(t154365, NM(276), SITE(93368), t154366, uint32_t(2)); }); });
}
} }
(void)({ const Value t154367 = c2_66647; ({ const Value t154368[] = {Value((A3_66651 - 0.1)), add(y_66650, Value(0.16))}; invoke(t154367, NM(276), SITE(93369), t154368, uint32_t(2)); }); });
(void)({ const Value t154369 = c2_66647; ({ const Value t154370[] = {Value((num(B14_66652) - 0.1)), add(y_66650, Value(0.04))}; invoke(t154369, NM(276), SITE(93370), t154370, uint32_t(2)); }); });
(void)({ const Value t154371 = c2_66647; invoke(t154371, NM(277), SITE(93371), nullptr, uint32_t(0)); });
return Value(true);
}
// pickWay 50631
Value w10352(const Call& c) { Globals& G = *now_; (void)c;     Value w_66692 = c[0]; Value r4_66693 = c[1]; 
{ double i_66694 = 0.0;
for (; (i_66694 < 4.0); (i_66694 = (i_66694 + 1.0))) {
if (less((r4_66693 = Value(({ Value t154433 = r4_66693; (num(t154433) - num(element(w_66692, i_66694))); }))), Value(0.0), 0)) {
return Value(i_66694);
}
} }
return Value(G.SHORT4_1619);
}
// function 51520
Value w10417(const Call& c) { (void)c;   const Value s2_66950 = c.fn->held_()[0];  Value o_66973 = c[0]; 
return Value(({ Value t155248 = get(o_66973, NM(103), SITE(94274)); less(t155248, add(s2_66950, Value(620.0)), 1); }));
}
// ahead 51760
Value w10448(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67102 = c[0]; Value s2_67103 = c[1]; Value v_67104 = c[2]; Value st6_67105 = c[3]; Value open11_67106 = c[4]; Value time_67107 = c[5]; 
Value T6_67108 = get(self, NM(790), SITE(94655)); Value l_67109 = get(T6_67108, NM(117), SITE(94656));
Value hit3_67110 = null; double gap3_67111 = 0.0; double half6_67112 = 0.0;
for (Walk t155599(l_67109); t155599.next();) { Value o_67116 = t155599.now();
if ((((less(get(o_67116, NM(370), SITE(94657)), Value(0.0), 1) && !truthy(get(o_67116, NM(780), SITE(94658)))) && less(get(o_67116, NM(81), SITE(94659)), Value(0.7), 0)) && less(v_67104, add(get(o_67116, NM(296), SITE(94660)), Value(0.6)), 1))) {
{
double h4_67117 = (num(({ Value t155600 = get(o_67116, NM(85), SITE(94661)); add(t155600, get(T6_67108, NM(85), SITE(94662))); })) / 2.0); double g_67118 = ((num(get(o_67116, NM(103), SITE(94663))) - num(s2_67103)) - h4_67117);
if ((((g_67118 > ((-2.0) * h4_67117)) && (g_67118 < Jmax(16.0, ((num(v_67104) - num(get(o_67116, NM(296), SITE(94664)))) * 4.0)))) && (!truthy(hit3_67110) || (g_67118 < gap3_67111)))) {
{
(void)(hit3_67110 = o_67116);
(void)(gap3_67111 = g_67118);
(void)(half6_67112 = h4_67117);
}
}
}
}
}
if (truthy(get(self, NM(1245), SITE(94665)))) {
{
Value c2_67119 = get(self, NM(1245), SITE(94666)); Value o_67120 = get(c2_67119, NM(171), SITE(94667));
if (truthy(({ const bool t155607 = ((!truthy(({ const Value t155601 = l_67109; ({ const Value t155602[] = {o_67120}; invoke(t155601, NM(443), SITE(94668), t155602, uint32_t(1)); }); })) || ({ Value t155603 = get(o_67120, NM(103), SITE(94669)); less(t155603, Value((num(s2_67103) - 25.0)), 0); })) || less(time_67107, add(get(c2_67119, NM(1237), SITE(94670)), Value(3.0)), 1)); t155607 ? Value(t155607) : ({ const Value t155606 = get(c2_67119, NM(1070), SITE(94671)); !truthy(t155606) ? t155606 : Value(!truthy(({ const Value t155604 = l_67109; ({ const Value t155605[] = {get(c2_67119, NM(1070), SITE(94672))}; invoke(t155604, NM(443), SITE(94673), t155605, uint32_t(1)); }); }))); }); }))) {
{
(void)({ const Value t155608 = null; set(self, NM(1245), t155608, SITE(94674)); t155608; });
(void)({ const Value t155609 = ({ 0.0; undefined; }); set(o_67120, NM(2993), t155609, SITE(94675)); t155609; });
if (truthy(get(c2_67119, NM(667), SITE(94676)))) {
(void)({ const double t155610 = 0.0; set(get(c2_67119, NM(667), SITE(94677)), NM(2994), Value(t155610), SITE(94678)); t155610; });
}
}
} else {
{
double r4_67121 = (num(get(c2_67119, NM(1237), SITE(94679))) - num(time_67107)); double d_67122 = ({ double t155612 = (num(get(o_67120, NM(103), SITE(94680))) - num(s2_67103)); (t155612 - (num(({ Value t155611 = get(o_67120, NM(85), SITE(94681)); add(t155611, get(T6_67108, NM(85), SITE(94682))); })) / 2.0)); });
if ((r4_67121 > 0.8)) {
{
(void)({ const Value t155615 = ({ const Value t155613[] = {Value(((d_67122 / r4_67121) - num(v_67104))), Value((num(get(c2_67119, NM(296), SITE(94683))) * 0.72)), Value(({ Value t155614 = get(c2_67119, NM(13), SITE(94684)); Jmin(num(t155614), (num(get(c2_67119, NM(296), SITE(94685))) * 1.25)); }))}; call(G.clamp4_264, undefined, t155613, uint32_t(3)); }); set(o_67120, NM(2993), t155615, SITE(94686)); t155615; });
if (truthy(get(c2_67119, NM(667), SITE(94687)))) {
(void)({ Value t155618 = get(c2_67119, NM(667), SITE(94690)); ({ const Value t155617 = ({ Value t155616 = get(o_67120, NM(2993), SITE(94688)); add(t155616, get(c2_67119, NM(2995), SITE(94689))); }); set(t155618, NM(2993), t155617, SITE(94691)); t155617; }); });
}
}
}
}
}
if (truthy(get(self, NM(1245), SITE(94692)))) {
return undefined;
}
}
}
double rel_67113 = (truthy(hit3_67110) ? (num(v_67104) - num(get(hit3_67110, NM(296), SITE(94693)))) : 0.0); Value tail4_67114 = (truthy(hit3_67110) ? ({ const Value t155619 = self; ({ const Value t155620[] = {Value(gap3_67111), Value(half6_67112), Value(rel_67113)}; invoke(t155619, NM(394), SITE(94694), t155620, uint32_t(3)); }); }) : Value(0.0)); Value busy3_67115 = ({ const Value t155621 = hit3_67110; !truthy(t155621) ? t155621 : Value(((gap3_67111 < (rel_67113 * 3.6)) || less(get(T6_67108, NM(143), SITE(94695)), Value(0.1), 1))); });
if (truthy(busy3_67115)) {
{
Value due2_67123 = ({ const Value t155627 = ({ const Value t155626 = ({ const Value t155625 = ({ const Value t155624 = ({ const Value t155623 = ({ const Value t155622 = open11_67106; !truthy(t155622) ? t155622 : Value(less(get(self, NM(113), SITE(94696)), Value(0.0), 0)); }); !truthy(t155623) ? t155623 : Value(equal(get(T6_67108, NM(792), SITE(94697)), Value(1.0))); }); !truthy(t155624) ? t155624 : Value(less(get(T6_67108, NM(143), SITE(94698)), Value(0.6), 0)); }); !truthy(t155625) ? t155625 : Value((rel_67113 > 2.5)); }); !truthy(t155626) ? t155626 : Value(less(tail4_67114, Value(9.0), 0)); }); !truthy(t155627) ? t155627 : Value(less(tail4_67114, Value(1.0), 1)); });
if (truthy(due2_67123)) {
{
Value p_67124 = ({ const Value t155628 = get(T6_67108, NM(474), SITE(94699)); ({ const Value t155629[] = {add(s2_67103, Value(60.0))}; invoke(t155628, NM(81), SITE(94700), t155629, uint32_t(1)); }); }); bool three3_67125 = less(({ const Value t155630 = self; invoke(t155630, NM(1383), SITE(94701), nullptr, uint32_t(0)); }), Value(0.4), 0);
if (truthy(({ const Value t155631 = self; ({ const Value t155632[] = {s2_67103, v_67104, st6_67105, hit3_67110, tail4_67114, Value(three3_67125)}; invoke(t155631, NM(1613), SITE(94702), t155632, uint32_t(6)); }); }))) {
return undefined;
}
(void)({ p_67124; undefined; });
}
}
{ double i_67126 = (num(lengthOf(l_67109, SITE(94703))) - 1.0);
for (; (i_67126 >= 0.0); (i_67126 = (i_67126 - 1.0))) {
{
Value o_67127 = element(l_67109, i_67126); double d_67128 = (num(get(o_67127, NM(103), SITE(94704))) - num(s2_67103));
if ((((((less(get(o_67127, NM(370), SITE(94705)), Value(0.0), 0) && !truthy(get(o_67127, NM(780), SITE(94706)))) && !truthy(get(o_67127, NM(510), SITE(94707)))) && !truthy(get(o_67127, NM(822), SITE(94708)))) && (d_67128 > ({ double t155634 = G.FAR_1677; (t155634 + (num(v_67104) * 0.3)); }))) && ({ double t155635 = (d_67128 / num(add(v_67104, get(o_67127, NM(296), SITE(94709))))); less(Value(t155635), add(tail4_67114, Value(1.6)), 0); }))) {
(void)({ const Value t155636 = l_67109; ({ const Value t155637[] = {Value(i_67126), Value(1.0)}; invoke(t155636, NM(526), SITE(94710), t155637, uint32_t(2)); }); });
}
}
} }
}
} else {
if (truthy(({ const Value t155643 = ({ const Value t155640 = ({ const Value t155639 = ({ const Value t155638 = open11_67106; !truthy(t155638) ? t155638 : Value(less(get(self, NM(1554), SITE(94711)), Value(0.0), 0)); }); !truthy(t155639) ? t155639 : Value(less(get(T6_67108, NM(143), SITE(94712)), Value(0.1), 0)); }); !truthy(t155640) ? t155640 : Value(less(get(T6_67108, NM(143), SITE(94713)), Value((-0.1)), 1)); }); !truthy(t155643) ? t155643 : Value(!truthy(({ const Value t155641 = l_67109; ({ const Value t155642[] = {Value(function(w10449, "", 1, {s2_67103, v_67104}, 2))}; invoke(t155641, NM(73), SITE(94714), t155642, uint32_t(1)); }); }))); }))) {
(void)({ const Value t155644 = self; ({ const Value t155645[] = {s2_67103, v_67104, st6_67105}; invoke(t155644, NM(2996), SITE(94715), t155645, uint32_t(3)); }); });
}
}
return undefined;
}
// function 53310
Value w10586(const Call& c) { (void)c;     Value p_67926 = c[0]; Value q3_67927 = c[1]; 
return Value(({ Value t157626 = get(p_67926, NM(1237), SITE(96699)); (num(t157626) - num(get(q3_67927, NM(1237), SITE(96700)))); }));
}
// hits 53370
Value w10591(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67954 = c[0]; Value me_67955 = c[1]; Value t157684 = c[2]; if (t157684.undef()) t157684 = ({ const Value t157685 = get(get(self, NM(790), SITE(96755)), NM(4), SITE(96756)); ({ const Value t157686[] = {get(o_67954, NM(103), SITE(96757)), get(o_67954, NM(81), SITE(96758)), get(o_67954, NM(370), SITE(96759))}; invoke(t157685, NM(493), SITE(96760), t157686, uint32_t(3)); }); }); Value z_67956 = t157684; Value t157687 = c[3]; if (t157687.undef()) t157687 = Value(0.1); Value air_67957 = t157687; 
Value h4_67958 = add(({ const Value t157688[] = {o_67954}; call(G.halfOf_1700, undefined, t157688, uint32_t(1)); }), air_67957);
return Value((({ Value t157689 = add(z_67956, h4_67958); less(t157689, get(me_67955, NM(60), SITE(96761)), 1); }) && ({ double t157690 = (num(z_67956) - num(h4_67958)); less(Value(t157690), get(me_67955, NM(129), SITE(96762)), 0); })));
}
// backs 53411
Value w10593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67973 = c[0]; Value t_67974 = c[1]; Value me_67975 = c[2]; Value g_67976 = c[3]; Value rel_67977 = c[4]; 
Value T6_67978 = get(self, NM(790), SITE(96841));
if (({ Value t157760 = get(o_67973, NM(3040), SITE(96842)); less(t157760, get(T6_67978, NM(502), SITE(96843)), 1); })) {
return undefined;
}
Value r4_67979 = ({ const Value t157761 = self; ({ const Value t157762[] = {o_67973, t_67974, me_67975, Value(Jmin(9.0, num(add(add(t_67974, Value((num(add(({ Value t157763 = get(o_67973, NM(85), SITE(96844)); add(t157763, get(T6_67978, NM(85), SITE(96845))); }), Value(6.0))) / Jmax(2.0, num(rel_67977))))), Value(1.0)))))}; invoke(t157761, NM(474), SITE(96846), t157762, uint32_t(4)); }); });
if (((!truthy(r4_67979) || less(get(r4_67979, NM(1069), SITE(96847)), Value(0.0), 1)) || (({ Value t157766 = get(r4_67979, NM(3017), SITE(96848)); less(t157766, add(({ const Value t157764 = self; ({ const Value t157765[] = {o_67973}; invoke(t157764, NM(3038), SITE(96849), t157765, uint32_t(1)); }); }), Value(0.5)), 1); }) && less(g_67976, Value(4.0), 1)))) {
return undefined;
}
(void)({ const Value t157767 = add(get(T6_67978, NM(502), SITE(96850)), Value(1.6)); set(o_67973, NM(3040), t157767, SITE(96851)); t157767; });
Value why_67980 = (truthy(get(r4_67979, NM(442), SITE(96857))) ? TX(11844) : (truthy(get(r4_67979, NM(3018), SITE(96856))) ? TX(3050) : (truthy(({ const Value t157768[] = {get(r4_67979, NM(493), SITE(96852)), ({ const Value t157769 = get(T6_67978, NM(4), SITE(96853)); ({ const Value t157770[] = {get(o_67973, NM(103), SITE(96854))}; invoke(t157769, NM(497), SITE(96855), t157770, uint32_t(1)); }); })}; call(G.S__1717, undefined, t157768, uint32_t(2)); })) ? TX(2329) : TX(1404))));
(void)({ const Value t157771 = self; ({ const Value t157772[] = {o_67973, r4_67979, t_67974, why_67980, Value(G.LONG2_1620)}; invoke(t157771, NM(3041), SITE(96858), t157772, uint32_t(5)); }); });
return undefined;
}
// S_ 53635
Value w10599(const Call& c) { Globals& G = *now_; (void)c;     Value z_68060 = c[0]; Value q2_68061 = c[1]; 
return Value((less(z_68060, Value(({ double t158112 = G.OURS_289; (t158112 - (G.LANE_288 * 0.3)); })), 0) || less(z_68060, ({ Value t158115 = ({ const Value t158113[] = {q2_68061}; call(G.base_295, undefined, t158113, uint32_t(1)); }); add(t158115, Value(({ double t158114 = G.LANE_288; (t158114 * ((num(get(q2_68061, NM(302), SITE(97231))) - 1.0) + 0.3)); }))); }), 1)));
}
// yields 54495
Value w10682(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68434 = c[0]; Value a2_68435 = c[1]; Value dt_68436 = c[2]; 
bool w_68437 = false;
for (Walk t159287(get(self, NM(3065), SITE(98439))); t159287.next();) { Value x_68438 = t159287.now();
{
if (truthy(({ const bool t159293 = ({ Value t159288 = get(o_68434, NM(103), SITE(98440)); less(t159288, add(get(x_68438, NM(103), SITE(98441)), Value(2.0)), 0); }); t159293 ? Value(t159293) : ({ const Value t159289 = get(self, NM(3015), SITE(98442)); ({ const Value t159290[] = {x_68438, Value(({ Value t159292 = get(x_68438, NM(81), SITE(98443)); Jmax(num(t159292), num(({ const Value t159291 = get(x_68438, NM(1136), SITE(98444)); truthy(t159291) ? t159291 : Value(0.0); }))); })), o_68434}; invoke(t159289, NM(1849), SITE(98445), t159290, uint32_t(3)); }); }); }))) {
continue;
}
Value E2_68439 = (truthy(({ const Value t159303 = get(x_68438, NM(3066), SITE(98459)); !truthy(t159303) ? t159303 : Value(!less(get(x_68438, NM(2986), SITE(98460)), Value(1.0), 1)); })) ? ({ Value t159296 = ({ Value t159295 = add(({ Value t159294 = get(x_68438, NM(103), SITE(98446)); add(t159294, Value((num(get(x_68438, NM(85), SITE(98447))) / 2.0))); }), Value(5.0)); add(t159295, get(x_68438, NM(296), SITE(98448))); }); add(t159296, Value((13.0 * Jmax(0.0, num(get(x_68438, NM(81), SITE(98449))))))); }) : (truthy(({ const Value t159302 = get(x_68438, NM(1257), SITE(98457)); truthy(t159302) ? t159302 : Value(!truthy(get(x_68438, NM(3061), SITE(98458)))); })) ? ({ Value t159298 = add(({ Value t159297 = get(x_68438, NM(103), SITE(98450)); add(t159297, Value((num(get(x_68438, NM(85), SITE(98451))) / 2.0))); }), Value(8.0)); add(t159298, Value((2.0 * num(get(x_68438, NM(296), SITE(98452)))))); }) : Value((({ Value t159301 = get(x_68438, NM(3061), SITE(98453)); Jmax(num(t159301), num(({ Value t159300 = ({ Value t159299 = get(x_68438, NM(103), SITE(98454)); add(t159299, Value((num(get(x_68438, NM(85), SITE(98455))) / 2.0))); }); add(t159300, get(x_68438, NM(296), SITE(98456))); }))); }) + 3.0)))); double g_68440 = (({ Value t159304 = get(o_68434, NM(103), SITE(98461)); (num(t159304) - (num(get(o_68434, NM(85), SITE(98462))) / 2.0)); }) - num(E2_68439)); double T6_68441 = (truthy(get(x_68438, NM(1257), SITE(98466))) ? 6.0 : (!truthy(get(x_68438, NM(3061), SITE(98465))) ? 3.0 : Jmax(1.0, ({ Value t159305 = get(x_68438, NM(3060), SITE(98463)); (num(t159305) - num(get(self, NM(502), SITE(98464)))); }))));
if ((less(get(o_68434, NM(296), SITE(98467)), Value(0.5), 1) && ((g_68440 / num(get(o_68434, NM(296), SITE(98468)))) > (T6_68441 + 1.0)))) {
continue;
}
double b_68442 = 2.2; double va_68443 = std::sqrt(((2.0 * b_68442) * Jmax(0.0, g_68440)));
if (less(Value(va_68443), add(get(o_68434, NM(296), SITE(98469)), Value(3.0)), 1)) {
continue;
}
(void)(w_68437 = true);
if (({ Value t159307 = ({ const Value t159306 = get(o_68434, NM(3076), SITE(98470)); truthy(t159306) ? t159306 : Value(0.0); }); less(t159307, Value((truthy(get(x_68438, NM(3066), SITE(98471))) ? 45.0 : 20.0)), 0); })) {
{
(void)(a2_68435 = Value(({ Value t159310 = a2_68435; Jmin(num(t159310), num(({ const Value t159308[] = {Value(({ double t159309 = (((g_68440 > 0.0) && less(get(o_68434, NM(296), SITE(98472)), Value(0.5), 1)) ? (-b_68442) : ((g_68440 > 0.0) ? 0.0 : (-7.0))); (t159309 + ((va_68443 - num(get(o_68434, NM(296), SITE(98473)))) * 1.3)); })), Value((-7.0)), Value(2.0)}; call(G.clamp4_264, undefined, t159308, uint32_t(3)); }))); })));
(void)({ const double t159311 = 0.0; set(o_68434, NM(3077), Value(t159311), SITE(98474)); t159311; });
}
}
}
}
{
Value E2_68444 = ({ const Value t159312 = get(self, NM(3015), SITE(98475)); ({ const Value t159313[] = {o_68434}; invoke(t159312, NM(3047), SITE(98476), t159313, uint32_t(1)); }); });
if (!equal(E2_68444, null)) {
{
double g_68445 = (({ Value t159314 = get(o_68434, NM(103), SITE(98477)); (num(t159314) - (num(get(o_68434, NM(85), SITE(98478))) / 2.0)); }) - num(E2_68444)); double va_68446 = std::sqrt((3.4 * Jmax(0.0, g_68445)));
if (((g_68445 > (-2.0)) && less(Value(va_68446), add(get(o_68434, NM(296), SITE(98479)), Value(3.0)), 0))) {
{
(void)(a2_68435 = Value(({ Value t159317 = a2_68435; Jmin(num(t159317), num(({ const Value t159315[] = {Value(({ double t159316 = (((g_68445 > 0.0) && less(get(o_68434, NM(296), SITE(98480)), Value(0.5), 1)) ? (-1.7) : ((g_68445 > 0.0) ? 0.0 : (-5.0))); (t159316 + ((va_68446 - num(get(o_68434, NM(296), SITE(98481)))) * 1.3)); })), Value((-6.0)), Value(2.0)}; call(G.clamp4_264, undefined, t159315, uint32_t(3)); }))); })));
(void)({ const double t159318 = 0.0; set(o_68434, NM(3077), Value(t159318), SITE(98482)); t159318; });
}
}
}
}
}
if (!w_68437) {
(void)({ const double t159319 = 0.0; set(o_68434, NM(3076), Value(t159319), SITE(98483)); t159319; });
} else {
if (less(get(o_68434, NM(296), SITE(98484)), Value(0.5), 0)) {
(void)({ const Value t159321 = add(({ const Value t159320 = get(o_68434, NM(3076), SITE(98485)); truthy(t159320) ? t159320 : Value(0.0); }), dt_68436); set(o_68434, NM(3076), t159321, SITE(98486)); t159321; });
}
}
return a2_68435;
}
// forget 54703
Value w10698(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H7_68531 = get(self, NM(1512), SITE(98872)); double x_68532 = Jmax(0.0, Jround(num(get(self, NM(143), SITE(98873))))); Value n3_68533 = ({ const Value t159618 = ({ Value t159616; t159616 = ({ const Value t159617 = get(H7_68531, NM(806), SITE(98874)); if (t159617.none()) goto L159615; get(t159617, NM(126), SITE(98875)); }); L159615: t159616; }); !t159618.none() ? t159618 : get(H7_68531, NM(126), SITE(98876)); });
(void)({ const Value t159619 = null; set(self, NM(1634), t159619, SITE(98877)); t159619; });
(void)({ const Value t159621 = (less(get(self, NM(143), SITE(98879)), Value((-0.35)), 0) ? ({ const Value t159620 = get(self, NM(1930), SITE(98878)); truthy(t159620) ? t159620 : Value(1.0); }) : Value(0.0)); set(self, NM(1930), t159621, SITE(98880)); t159621; });
if (!truthy(get(H7_68531, NM(220), SITE(98881)))) {
{
(void)({ const bool t159622 = ((x_68532 > 0.0) && less(get(self, NM(1509), SITE(98882)), Value(1.0), 1)); set(self, NM(12), Value(t159622), SITE(98883)); t159622; });
(void)({ const double t159623 = 0.0; set(self, NM(1127), Value(t159623), SITE(98884)); t159623; });
}
} else {
if ((!(!equal(get(H7_68531, NM(146), SITE(98885)), null) && equal(get(H7_68531, NM(152), SITE(98886)), null)) && !truthy(get(H7_68531, NM(656), SITE(98887))))) {
{
if (truthy(({ const Value t159628 = ({ const Value t159626 = get(H7_68531, NM(3009), SITE(98888)); !truthy(t159626) ? t159626 : Value(({ Value t159625 = get(self, NM(143), SITE(98889)); less(t159625, Value(({ Value t159624 = get(H7_68531, NM(776), SITE(98890)); (num(t159624) - (num(get(H7_68531, NM(62), SITE(98891))) * 0.6)); })), 1); })); }); truthy(t159628) ? t159628 : ({ const Value t159627 = H7_68531; invoke(t159627, NM(3085), SITE(98892), nullptr, uint32_t(0)); }); }))) {
return undefined;
}
(void)({ const bool t159629 = false; set(H7_68531, NM(3009), Value(t159629), SITE(98893)); t159629; });
if ((x_68532 > (num(n3_68533) - 0.5))) {
(void)({ const double t159630 = Jround((x_68532 - num(n3_68533))); set(H7_68531, NM(152), Value(t159630), SITE(98894)); t159630; });
} else {
{
(void)({ const Value t159631 = null; set(H7_68531, NM(152), t159631, SITE(98895)); t159631; });
(void)({ const double t159632 = Jmax(0.0, Jmin(x_68532, (std::floor(num(add(n3_68533, Value(0.02)))) - 1.0))); set(H7_68531, NM(117), Value(t159632), SITE(98896)); t159632; });
}
}
}
}
}
return undefined;
}
// pits 56496
Value w10851(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_69416 = c[0]; Value b_69417 = c[1]; 
Value out10_69418 = Value(array());
{ Value j_69419 = ({ const Value t161906[] = {Value(({ double t161907 = (num(a2_69416) - 14.0); (t161907 / G.CELL6_1813); }))}; call(G.floor_1820, undefined, t161906, uint32_t(1)); });
for (; ({ double t161909 = ({ Value t161908 = j_69419; (num(t161908) * G.CELL6_1813); }); less(Value(t161909), add(b_69417, Value(14.0)), 0); }); (j_69419 = Value((num(j_69419) + 1.0)))) {
for (Walk t161910(({ const Value t161911 = self; ({ const Value t161912[] = {j_69419}; invoke(t161911, NM(1215), SITE(100987), t161912, uint32_t(1)); }); })); t161910.next();) { Value m3_69420 = t161910.now();
if (truthy(({ const Value t161916 = ({ const Value t161914 = get(m3_69420, NM(648), SITE(100988)); !truthy(t161914) ? t161914 : Value(less(({ Value t161913 = get(get(m3_69420, NM(648), SITE(100989)), NM(103), SITE(100990)); add(t161913, get(get(m3_69420, NM(648), SITE(100991)), NM(85), SITE(100992))); }), a2_69416, 1)); }); !truthy(t161916) ? t161916 : Value(less(Value(({ Value t161915 = get(get(m3_69420, NM(648), SITE(100993)), NM(103), SITE(100994)); (num(t161915) - num(get(get(m3_69420, NM(648), SITE(100995)), NM(85), SITE(100996)))); })), b_69417, 0)); }))) {
(void)({ const Value t161917 = out10_69418; ({ const Value t161918[] = {get(m3_69420, NM(648), SITE(100997))}; invoke(t161917, NM(2), SITE(100998), t161918, uint32_t(1)); }); });
}
}
} }
return out10_69418;
}
// argue 56560
Value w10872(const Call& c) { Globals& G = *now_; (void)c;     Value t_69471 = c[0]; 
return made(SHAPE(1694), {Value((0.1 + (0.05 * num(({ const Value t162004[] = {Value((num(t_69471) * 5.0))}; call(G.sin3_1842, undefined, t162004, uint32_t(1)); }))))), listed({Value((0.42 + (0.06 * num(({ const Value t162005[] = {Value((num(t_69471) * 8.0))}; call(G.sin3_1842, undefined, t162005, uint32_t(1)); }))))), Value((0.02 + (0.12 * num(({ const Value t162006[] = {Value((num(t_69471) * 6.0))}; call(G.sin3_1842, undefined, t162006, uint32_t(1)); })))))}), listed({Value(0.25), Value(((-0.3) + (0.15 * num(({ const Value t162007[] = {Value((num(t_69471) * 4.0))}; call(G.sin3_1842, undefined, t162007, uint32_t(1)); })))))}), Value((0.05 * num(({ const Value t162008[] = {Value((num(t_69471) * 7.0))}; call(G.sin3_1842, undefined, t162008, uint32_t(1)); }))))});
}
// dance 56642
Value w10908(const Call& c) { Globals& G = *now_; (void)c;     Value t_69523 = c[0]; 
double b_69524 = (num(t_69523) * 5.2);
return made(SHAPE(1710), {Value((0.87 + (0.03 * num(({ const Value t162081[] = {Value((b_69524 * 2.0))}; call(G.cos2_1843, undefined, t162081, uint32_t(1)); }))))), Value((0.06 * num(({ const Value t162082[] = {Value(b_69524)}; call(G.sin3_1842, undefined, t162082, uint32_t(1)); })))), Value((0.08 * num(({ const Value t162083[] = {Value(b_69524)}; call(G.sin3_1842, undefined, t162083, uint32_t(1)); })))), listed({Value(0.26), Value(((-0.14) + (0.2 * num(({ const Value t162084[] = {Value(b_69524)}; call(G.sin3_1842, undefined, t162084, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.14) - (0.2 * num(({ const Value t162085[] = {Value(b_69524)}; call(G.sin3_1842, undefined, t162085, uint32_t(1)); })))))}), listed({listed({Value(0.12), Value((0.1 * num(({ const Value t162086[] = {Value(0.0), ({ const Value t162087[] = {Value(b_69524)}; call(G.sin3_1842, undefined, t162087, uint32_t(1)); })}; call(G.max3_1845, undefined, t162086, uint32_t(2)); }))))}), listed({Value((-0.1)), Value((0.1 * num(({ const Value t162088[] = {Value(0.0), Value((-num(({ const Value t162089[] = {Value(b_69524)}; call(G.sin3_1842, undefined, t162089, uint32_t(1)); }))))}; call(G.max3_1845, undefined, t162088, uint32_t(2)); }))))})})});
}
// jump 56743
Value w10973(const Call& c) { Globals& G = *now_; (void)c;     Value t_69595 = c[0]; 
Value u_69596 = ({ const Value t162221[] = {({ const Value t162222[] = {Value((num(t_69595) * 5.0))}; call(G.sin3_1842, undefined, t162222, uint32_t(1)); })}; call(G.abs2_1844, undefined, t162221, uint32_t(1)); });
return made(SHAPE(1732), {Value((0.22 * num(u_69596))), Value((0.9 - (0.08 * (1.0 - num(u_69596))))), listed({Value(0.2), Value(((-0.1) + (0.3 * num(u_69596))))}), listed({Value((-0.1)), Value(((-0.1) + (0.3 * num(u_69596))))})});
}
// far8 60874
Value w11066(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value H7_69957 = c.fn->held_()[0]; const Value X_69949 = c.fn->held_()[1]; const Value side8_69950 = c.fn->held_()[2];  Value z_69964 = c[0]; 
return Value((num(H7_69957) - num(({ const Value t162842 = self; ({ const Value t162843[] = {X_69949, z_69964, side8_69950}; invoke(t162842, NM(640), SITE(101371), t162843, uint32_t(3)); }); }))));
}
// function 60894
Value w11074(const Call& c) { (void)c;   const double r4_69982 = num(c.fn->held_()[0]); const Value v2_69981 = c.fn->held_()[1]; const bool on14_69983 = truthy(c.fn->held_()[2]);  Value __69984 = c[0]; Value i_69985 = c[1]; 
{ double e_69986 = (-r4_69982);
for (; (e_69986 <= r4_69982); (e_69986 = (e_69986 + 1.0))) {
if (equal(({ const Value t162868 = element(v2_69981, add(i_69985, Value(e_69986))); !t162868.none() ? t162868 : element(v2_69981, i_69985); }), Value(on14_69983))) {
return Value(on14_69983);
}
} }
return Value(!on14_69983);
}
// function 60900
Value w11075(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side8_69971 = c.fn->held_()[0]; const Value n3_69970 = c.fn->held_()[1]; const double m3_69972 = num(c.fn->held_()[2]);  Value q2_69987 = c[0]; Value i_69988 = c[1]; 
return ({ const Value t162871 = q2_69987; !truthy(t162871) ? t162871 : Value(!truthy(({ const Value t162869 = self; ({ const Value t162870[] = {Value(f11071(i_69988, n3_69970, m3_69972)), side8_69971}; invoke(t162869, NM(656), SITE(101383), t162870, uint32_t(2)); }); }))); });
}
// function 60976
Value w11088(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_70060 = c[0]; 
return ({ const Value t163036 = element(q2_70060, 2.0); !truthy(t163036) ? t163036 : ({ const Value t163034 = self; ({ const Value t163035[] = {element(q2_70060, 0.0)}; invoke(t163034, NM(1506), SITE(101505), t163035, uint32_t(1)); }); }); });
}
// function 61000
Value w11094(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_70087 = c[0]; 
return ({ const Value t163111 = ({ const Value t163109 = get(self, NM(1555), SITE(101545)); ({ const Value t163110[] = {element(q2_70087, 0.0)}; invoke(t163109, NM(84), SITE(101546), t163110, uint32_t(1)); }); }); !truthy(t163111) ? t163111 : Value(!truthy(element(q2_70087, 2.0))); });
}
// inLane 61141
Value w11120(const Call& c) { Globals& G = *now_; (void)c;     Value du_70158 = c[0]; Value yaw_70159 = c[1]; 
return Value((less(({ const Value t163252[] = {du_70158}; call(G.abs5_1992, undefined, t163252, uint32_t(1)); }), Value(0.2), 0) && less(({ const Value t163253[] = {yaw_70159}; call(G.abs5_1992, undefined, t163253, uint32_t(1)); }), Value(0.06), 0)));
}
// shop 62816
Value w11245(const Call& c) { Globals& G = *now_; (void)c;   const Value shop2_70717 = c.fn->held_()[0];  Value K2_70718 = c[0]; Value i_70719 = c[1]; Value B14_70720 = c[2]; Value T6_70721 = c[3]; 
(void)({ const Value t165028[] = {K2_70718, i_70719, B14_70720, T6_70721}; call(shop2_70717, undefined, t165028, uint32_t(4)); });
(void)({ const Value t165029[] = {B14_70720, T6_70721, listed({listed({TX(5115), Value((-8.8))}), listed({TX(1090), Value(5.1)}), listed({TX(1734), Value(7.95)}), listed({TX(11909), Value(12.9)})})}; call(G.front2_2085, undefined, t165029, uint32_t(3)); });
return undefined;
}
// function 63715
Value w11322(const Call& c) { (void)c;     Value q2_71021 = c[0]; 
return Value(!truthy(get(q2_71021, NM(1072), SITE(103906))));
}
// function 67859
static Sleeper g11379(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71163 = c[0]; 
(void)({ const Value t166834 = S44_71163; ({ const Value t166835[] = {TX(2018), get(S44_71163, NM(7), SITE(104349)), add(get(S44_71163, NM(493), SITE(104350)), Value(0.1))}; invoke(t166834, NM(411), SITE(104351), t166835, uint32_t(3)); }); });
Value side8_71164 = ({ const Value t166836 = S44_71163; ({ const Value t166837[] = {TX(13), TX(9)}; invoke(t166836, NM(1128), SITE(104352), t166837, uint32_t(2)); }); }); Value a2_71165 = ({ const Value t166838 = S44_71163; ({ const Value t166839[] = {({ const Value t166840 = S44_71163; ({ const Value t166841[] = {TX(53), TX(1119)}; invoke(t166840, NM(1128), SITE(104353), t166841, uint32_t(2)); }); }), side8_71164}; invoke(t166838, NM(1129), SITE(104354), t166839, uint32_t(2)); }); }); Value b_71166 = ({ const Value t166842 = S44_71163; ({ const Value t166843[] = {({ const Value t166844 = S44_71163; ({ const Value t166845[] = {TX(1118), TX(1342)}; invoke(t166844, NM(1128), SITE(104355), t166845, uint32_t(2)); }); }), side8_71164}; invoke(t166842, NM(1129), SITE(104356), t166843, uint32_t(2)); }); });
(void)({ const Value t166846 = b_71166; const Value t166848 = get(t166846, NM(7), SITE(104357)); const double t166849 = (num(t166848) - (num(get(b_71166, NM(370), SITE(104358))) * 0.9)); set(t166846, NM(7), Value(t166849), SITE(104359)); t166849; });
(void)(co_await Each{({ const Value t166850 = S44_71163; ({ const Value t166851[] = {({ const Value t166852 = a2_71165; ({ const Value t166853[] = {Value((num(get(S44_71163, NM(7), SITE(104360))) - 0.45)), get(S44_71163, NM(493), SITE(104361))}; invoke(t166852, NM(1127), SITE(104362), t166853, uint32_t(2)); }); }), ({ const Value t166854 = b_71166; ({ const Value t166855[] = {add(get(S44_71163, NM(7), SITE(104363)), Value(0.35)), get(S44_71163, NM(493), SITE(104364))}; invoke(t166854, NM(1127), SITE(104365), t166855, uint32_t(2)); }); })}; invoke(t166850, NM(292), SITE(104366), t166851, uint32_t(2)); }); })});
(void)({ const double t166857 = ({ const double t166856 = 1.0; set(b_71166, NM(370), Value(t166856), SITE(104367)); t166856; }); set(a2_71165, NM(370), Value(t166857), SITE(104368)); t166857; });
(void)({ const Value t166859 = ({ const Value t166858 = TX(1320); set(b_71166, NM(723), t166858, SITE(104369)); t166858; }); set(a2_71165, NM(723), t166859, SITE(104370)); t166859; });
{ double i_71167 = 0.0;
for (; (i_71167 < 4.0); (i_71167 = (i_71167 + 1.0))) {
{
(void)(co_await Each{({ const Value t166861 = S44_71163; ({ const Value t166862[] = {({ const Value t166863 = a2_71165; ({ const Value t166864[] = {({ const Value t166865 = S44_71163; ({ const Value t166866[] = {TX(1464), TX(1320), TX(1619), TX(1463)}; invoke(t166865, NM(1128), SITE(104371), t166866, uint32_t(4)); }); }), ({ const Value t166867 = S44_71163; ({ const Value t166868[] = {Value(5.0), Value(9.0)}; invoke(t166867, NM(126), SITE(104372), t166868, uint32_t(2)); }); }), made(SHAPE(181), {({ const Value t166869 = S44_71163; ({ const Value t166870[] = {TX(1123), TX(1074)}; invoke(t166869, NM(1128), SITE(104373), t166870, uint32_t(2)); }); })})}; invoke(t166863, NM(1131), SITE(104374), t166864, uint32_t(3)); }); }), ({ const Value t166871 = b_71166; ({ const Value t166872[] = {({ const Value t166873 = S44_71163; ({ const Value t166874[] = {TX(1464), TX(1320), TX(1619)}; invoke(t166873, NM(1128), SITE(104375), t166874, uint32_t(3)); }); }), ({ const Value t166875 = S44_71163; ({ const Value t166876[] = {Value(5.0), Value(9.0)}; invoke(t166875, NM(126), SITE(104376), t166876, uint32_t(2)); }); })}; invoke(t166871, NM(1131), SITE(104377), t166872, uint32_t(2)); }); })}; invoke(t166861, NM(292), SITE(104378), t166862, uint32_t(2)); }); })});
if (truthy(({ const Value t166877 = S44_71163; ({ const Value t166878[] = {Value(0.3)}; invoke(t166877, NM(124), SITE(104379), t166878, uint32_t(1)); }); }))) {
(void)({ const Value t166879 = S44_71163; ({ const Value t166880[] = {TX(1488), Value((-24.0)), b_71166}; invoke(t166879, NM(1113), SITE(104380), t166880, uint32_t(3)); }); });
}
}
} }
(void)({ const double t166882 = ({ const double t166881 = 0.0; set(b_71166, NM(723), Value(t166881), SITE(104381)); t166881; }); set(a2_71165, NM(723), Value(t166882), SITE(104382)); t166882; });
(void)(co_await Each{({ const Value t166883 = S44_71163; ({ const Value t166884[] = {({ const Value t166885 = a2_71165; invoke(t166885, NM(143), SITE(104383), nullptr, uint32_t(0)); }), ({ const Value t166886 = b_71166; invoke(t166886, NM(143), SITE(104384), nullptr, uint32_t(0)); })}; invoke(t166883, NM(292), SITE(104385), t166884, uint32_t(2)); }); })});
co_return undefined;
}
Value w11379(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11379(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68222
Value w11404(const Call& c) { (void)c;     Value a2_71248 = c[0]; 
return ({ const Value t167586 = a2_71248; ({ const Value t167587[] = {Value(1.0)}; invoke(t167586, NM(143), SITE(104888), t167587, uint32_t(1)); }); });
}
// enter 69794
Value w11504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_71574 = c[0]; Value t169205 = c[1]; if (t169205.undef()) t169205 = ({ const Value t169206 = self; ({ const Value t169207[] = {TX(13), TX(9), TX(78)}; invoke(t169206, NM(1128), SITE(106095), t169207, uint32_t(3)); }); }); Value from4_71575 = t169205; Value t169208 = c[2]; if (t169208.undef()) t169208 = get(self, NM(493), SITE(106096)); Value z_71576 = t169208; 
const Value t169209 = listOf(get(self, NM(603), SITE(106097))); Value a2_71577 = element(t169209, 0.0); Value b_71578 = element(t169209, 1.0); Value P15_71579 = get(self, NM(1136), SITE(106098));
if ((equal(from4_71575, TX(78)) && ({ Value t169210 = get(P15_71579, NM(1073), SITE(106099)); equal(t169210, ({ 0.0; undefined; })); }))) {
(void)(from4_71575 = ({ const Value t169211 = self; ({ const Value t169212[] = {TX(13), TX(9)}; invoke(t169211, NM(1128), SITE(106100), t169212, uint32_t(2)); }); }));
}
if (equal(from4_71575, TX(78))) {
{
(void)({ const Value t169213 = self; ({ const Value t169214[] = {TX(1589), Value((-20.0)), made(SHAPE(287), {get(P15_71579, NM(1073), SITE(106101)), get(G.Z2_2196, NM(621), SITE(106102))}), Value(0.6)}; invoke(t169213, NM(1113), SITE(106103), t169214, uint32_t(4)); }); });
Value R6_71582 = get(get(self, NM(1083), SITE(106104)), NM(673), SITE(106105));
if (truthy(R6_71582)) {
{
Value m4_71583 = ({ const Value t169215 = self; ({ const Value t169216[] = {o_71574, ({ Value t169219 = get(P15_71579, NM(1073), SITE(106106)); add(t169219, ({ const Value t169217 = self; ({ const Value t169218[] = {Value((-0.5)), Value(0.5)}; invoke(t169217, NM(126), SITE(106107), t169218, uint32_t(2)); }); })); }), get(G.IN_2056, NM(149), SITE(106108))}; invoke(t169215, NM(716), SITE(106109), t169216, uint32_t(3)); }); });
(void)({ const bool t169220 = true; set(m4_71583, NM(664), Value(t169220), SITE(106110)); t169220; });
return m4_71583;
}
}
return ({ const Value t169221 = self; ({ const Value t169222[] = {o_71574, get(P15_71579, NM(1073), SITE(106111)), get(G.Z2_2196, NM(621), SITE(106112))}; invoke(t169221, NM(716), SITE(106113), t169222, uint32_t(3)); }); });
}
}
Box* X_71580 = box((equal(from4_71575, TX(13)) ? ({ const Value t169223[] = {Value((-75.0)), Value((num(a2_71577) - 2.0))}; call(G.max9_2189, undefined, t169223, uint32_t(2)); }) : ({ const Value t169224[] = {Value(75.0), add(b_71578, Value(2.0))}; call(G.min9_2188, undefined, t169224, uint32_t(2)); })));
{ double n3_71584 = 0.0;
for (; truthy(({ const bool t169228 = (n3_71584 < 9.0); !t169228 ? Value(t169228) : ({ const Value t169226 = get(get(get(self, NM(1083), SITE(106114)), NM(1516), SITE(106115)), NM(117), SITE(106116)); ({ const Value t169227[] = {Value(function(w11505, "", 1, {Value(reinterpret_cast<uint64_t>(X_71580), 0), P15_71579, z_71576}, 2))}; invoke(t169226, NM(73), SITE(106117), t169227, uint32_t(1)); }); }); })); (n3_71584 = (n3_71584 + 1.0))) {
(void)(X_71580->v = ({ Value t169229 = X_71580->v; add(t169229, Value((equal(from4_71575, TX(13)) ? (-1.0) : 1.0))); }));
} }
Value m3_71581 = ({ const Value t169230 = self; ({ const Value t169231[] = {o_71574, X_71580->v, z_71576}; invoke(t169230, NM(716), SITE(106118), t169231, uint32_t(3)); }); });
(void)({ const double t169232 = (equal(from4_71575, TX(13)) ? 1.0 : (-1.0)); set(m3_71581, NM(370), Value(t169232), SITE(106119)); t169232; });
(void)({ const Value t169233 = from4_71575; set(m3_71581, NM(123), t169233, SITE(106120)); t169233; });
return m3_71581;
}
// shut3 69975
Value f11538(Value x_71659, Value z_71660, Value L5_71648, Value a2_71645, Value w_71649, Value h4_71650) { Globals& G = *now_; 
return ({ const Value t169532 = ({ const Value t169530[] = {L5_71648, a2_71645, x_71659, z_71660, made(SHAPE(1771), {Value(false)})}; call(G.touch_7519, undefined, t169530, uint32_t(5)); }); truthy(t169532) ? t169532 : ({ const Value t169531[] = {L5_71648, x_71659, z_71660, Value((num(w_71649) * 0.8)), h4_71650}; call(G.deepIn_2184, undefined, t169531, uint32_t(5)); }); });
}
// n3 70234
double f11571(double a2_71772, double b_71773, Value R6_71763) { 
return (a2_71772 + ((b_71773 - a2_71772) * num(call(R6_71763, undefined, nullptr, uint32_t(0)))));
}
// function 70275
Value w11586(const Call& c) { (void)c;     Value a2_71803 = c[0]; Value b_71804 = c[1]; 
return Value(({ Value t170007 = element(get(b_71804, NM(140), SITE(106881)), 1.0); (num(t170007) - num(element(get(a2_71803, NM(140), SITE(106882)), 1.0))); }));
}
// before_ 70346
Value w11599(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_71863 = c[0]; Value z_71864 = c[1]; 
Value M7_71865 = get(self, NM(2666), SITE(107010)); double e_71866 = ({ double t170115 = (num(x_71863) - num(get(M7_71865, NM(7), SITE(107011)))); (t170115 * (less(get(self, NM(374), SITE(107012)), Value(0.0), 0) ? (-1.0) : 1.0)); });
return Value((((e_71866 > (((-num(get(M7_71865, NM(85), SITE(107013)))) / 2.0) - 0.4)) && (e_71866 < ({ double t170117 = ((num(get(M7_71865, NM(85), SITE(107014))) / 2.0) + 1.2); (t170117 + (num(({ const Value t170116[] = {get(self, NM(374), SITE(107015))}; call(G.abs8_2190, undefined, t170116, uint32_t(1)); })) * 2.5)); }))) && less(({ const Value t170118[] = {Value((num(z_71864) - num(({ const Value t170119 = self; ({ const Value t170120[] = {x_71863}; invoke(t170119, NM(776), SITE(107016), t170120, uint32_t(1)); }); }))))}; call(G.abs8_2190, undefined, t170118, uint32_t(1)); }), Value(1.4), 0)));
}
// chair 70691
Value w11661(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72154 = c[0]; Value a2_72155 = c[1]; Value x_72156 = c[2]; Value y_72157 = c[3]; Value m3_72158 = c[4]; Value t_72159 = c[5]; Value line10_72160 = c[6]; 
Value P15_72161 = ({ const Value t170654[] = {K2_72154, a2_72155, x_72156, y_72157, m3_72158, line10_72160}; call(G.pen2_2212, undefined, t170654, uint32_t(6)); }); Value q2_72162 = ({ const Value t170655[] = {({ const Value t170656 = get(a2_72155, NM(512), SITE(107361)); truthy(t170656) ? t170656 : TX(11993); })}; call(t_72159, undefined, t170655, uint32_t(1)); });
(void)({ const Value t170657 = P15_72161; ({ const Value t170658[] = {listed({listed({Value((-0.22)), Value(0.95)}), listed({Value((-0.18)), Value(0.44)}), listed({Value(0.24), Value(0.44)})}), q2_72162, Value(0.06)}; invoke(t170657, NM(49), SITE(107362), t170658, uint32_t(3)); }); });
(void)({ const Value t170659 = P15_72161; ({ const Value t170660[] = {listed({listed({Value((-0.2)), Value(0.44)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t170661[] = {TX(851)}; call(t_72159, undefined, t170661, uint32_t(1)); }), Value(0.025)}; invoke(t170659, NM(49), SITE(107363), t170660, uint32_t(3)); }); });
(void)({ const Value t170662 = P15_72161; ({ const Value t170663[] = {listed({listed({Value(0.2), Value(0.44)}), listed({Value((-0.22)), Value(0.0)})}), ({ const Value t170664[] = {TX(851)}; call(t_72159, undefined, t170664, uint32_t(1)); }), Value(0.025)}; invoke(t170662, NM(49), SITE(107364), t170663, uint32_t(3)); }); });
return undefined;
}
// siren 70912
Value w11697(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72446 = c[0]; Value a2_72447 = c[1]; Value x_72448 = c[2]; Value y_72449 = c[3]; Value m3_72450 = c[4]; 
Value P15_72451 = ({ const Value t171050[] = {K2_72446, a2_72447, x_72448, y_72449, m3_72450}; call(G.pen2_2212, undefined, t171050, uint32_t(5)); }); bool b_72452 = (Jmod((num(get(K2_72446, NM(502), SITE(107561))) * 3.0), 1.0) < 0.5);
for (Walk t171051(listed({listed({Value((-0.25)), listed({Value(76.0), Value(141.0), Value(255.0)})}), listed({Value(0.25), (b_72452 ? listed({Value(255.0), Value(60.0), Value(50.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)}))})})); t171051.next();) { const Value t171052 = listOf(t171051.now()); Value d_72453 = element(t171052, 0.0); Value q2_72454 = element(t171052, 1.0);
{
(void)({ const Value t171053 = P15_72451; ({ const Value t171054[] = {d_72453, ({ const Value t171055 = get(a2_72447, NM(140), SITE(107562)); truthy(t171055) ? t171055 : Value(1.55); }), Value(0.5), ({ const Value t171056 = K2_72446; ({ const Value t171057[] = {q2_72454, Value(((less(d_72453, Value(0.0), 1) == b_72452) ? 0.3 : 0.08))}; invoke(t171056, NM(555), SITE(107563), t171057, uint32_t(2)); }); }), Value(false)}; invoke(t171053, NM(349), SITE(107564), t171054, uint32_t(5)); }); });
(void)({ const Value t171058 = P15_72451; ({ const Value t171059[] = {d_72453, ({ const Value t171060 = get(a2_72447, NM(140), SITE(107565)); truthy(t171060) ? t171060 : Value(1.55); }), Value(0.09), ({ const Value t171061 = K2_72446; ({ const Value t171062[] = {q2_72454, Value(((less(d_72453, Value(0.0), 1) == b_72452) ? 1.0 : 0.4))}; invoke(t171061, NM(555), SITE(107566), t171062, uint32_t(2)); }); }), Value(false)}; invoke(t171058, NM(349), SITE(107567), t171059, uint32_t(5)); }); });
}
}
return undefined;
}
// packed 72556
Value w11772(const Call& c) { Globals& G = *now_; (void)c;      
return G.packed_2491;
}
// robot 72617
Value w11828(const Call& c) { Globals& G = *now_; (void)c;      
return G.robot_2459;
}
// wallfan 72626
Value w11837(const Call& c) { Globals& G = *now_; (void)c;      
return G.wallfan_2447;
}
// wo 72703
Value w11848(const Call& c) { Globals& G = *now_; (void)c;     Value x_72891 = c[0]; Value y_72892 = c[1]; 
return ({ const Value t172190[] = {G.G8_2257, x_72891, y_72892}; call(G.read3_2263, undefined, t172190, uint32_t(3)); });
}
// function 76763
Value w12114(const Call& c) { (void)c;     Value v_74578 = c[0]; 
return Value((num(v_74578) / 100.0));
}
// function 78582
Value w12301(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_75817 = c.fn->held_()[0]; const Value t_75818 = c.fn->held_()[1]; const bool late3_75809 = truthy(c.fn->held_()[2]);  Value p3_75819 = c[0]; 
(void)({ const Value t179068 = p3_75819; ({ const Value t179069[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value((-0.36)), Value(0.34)})}), f12299(c2_75817, TX(12293), late3_75809), G.INK5_2470, Value(0.008)}; invoke(t179068, NM(124), SITE(113484), t179069, uint32_t(4)); }); });
(void)({ const Value t179070 = p3_75819; ({ const Value t179071[] = {listed({listed({Value((-0.44)), Value(0.34)}), listed({Value(0.44), Value(0.34)}), listed({Value(0.0), Value(0.62)})}), f12299(TX(12294), TX(12295), late3_75809), G.INK5_2470, Value(0.008)}; invoke(t179070, NM(124), SITE(113485), t179071, uint32_t(4)); }); });
if (truthy(t_75818)) {
(void)({ const Value t179072 = p3_75819; ({ const Value t179073[] = {t_75818, Value(0.0), Value(0.1), Value(0.15), TX(12296)}; invoke(t179072, NM(174), SITE(113486), t179073, uint32_t(5)); }); });
}
return undefined;
}
// cloud 79572
Value w12372(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76179 = c[0]; 
const Value t179813 = K2_76179; needObject(t179813); Value L5_76180 = get(t179813, NM(207), SITE(113918)); Value mixc18_76181 = get(t179813, NM(556), SITE(113919)); Value world_76182 = get(t179813, NM(500), SITE(113920)); Value S44_76183 = get(world_76182, NM(1902), SITE(113921)); Value t_76184 = get(S44_76183, NM(168), SITE(113922)); bool salt_76185 = equal(get(S44_76183, NM(749), SITE(113923)), TX(2605)); Value c2_76186 = ({ const Value t179814[] = {({ const Value t179815 = L5_76180; ({ const Value t179816[] = {(salt_76185 ? listed({Value(255.0), Value(253.0), Value(246.0)}) : ({ const Value t179817 = t_76184; ({ const Value t179818[] = {Value(function(w12373, "", 2, {}, 2))}; invoke(t179817, NM(16), SITE(113924), t179818, uint32_t(1)); }); }))}; invoke(t179815, NM(193), SITE(113925), t179816, uint32_t(1)); }); }), get(L5_76180, NM(579), SITE(113926)), Value((salt_76185 ? 0.06 : 0.08))}; call(mixc18_76181, undefined, t179814, uint32_t(3)); });
return ({ const Value t179819[] = {c2_76186, ({ const Value t179820 = t_76184; ({ const Value t179821[] = {Value(function(w12374, "", 1, {}, 2))}; invoke(t179820, NM(16), SITE(113927), t179821, uint32_t(1)); }); }), Value((0.8 * num(get(L5_76180, NM(65), SITE(113928)))))}; call(mixc18_76181, undefined, t179819, uint32_t(3)); });
}
// sunFor 80373
Value w12411(const Call& c) { Globals& G = *now_; (void)c;     Value l_76405 = c[0]; 
if (less(l_76405, element(G.LX_2574, 0.0), 2)) {
return Value((-18.0));
}
double a2_76406 = 0.0; double b_76407 = (num(lengthOf(G.LX_2574, SITE(114122))) - 1.0);
if (less(l_76405, ({ Value t180123 = G.LX_2574; element(t180123, b_76407); }), 3)) {
return Value(66.0);
}
while ((({ double t180124 = b_76407; (t180124 - a2_76406); }) > 1.0)) {
{
double m3_76408 = double(i32(({ double t180125 = a2_76406; (t180125 + b_76407); })) >> (u32(1.0) & 31));
if (less(element(G.LX_2574, m3_76408), l_76405, 2)) { (void)(a2_76406 = m3_76408);
 } else { (void)(b_76407 = m3_76408);
 }
}
}
return Value(((-18.0) + (0.5 * ({ double t180131 = a2_76406; (t180131 + ({ double t180130 = (num(l_76405) - num(({ Value t180126 = G.LX_2574; element(t180126, a2_76406); }))); (t180130 / ({ Value t180129 = ({ Value t180127 = G.LX_2574; element(t180127, b_76407); }); (num(t180129) - num(({ Value t180128 = G.LX_2574; element(t180128, a2_76406); }))); })); })); }))));
}
// marble 87577
Value w12586(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77559 = c[0]; Value i_77560 = c[1]; Value T6_77561 = c[2]; 
Value g_77562 = ({ const Value t182917 = K2_77559; ({ const Value t182918[] = {Value(0.5), get(T6_77561, NM(302), SITE(115829))}; invoke(t182917, NM(34), SITE(115830), t182918, uint32_t(2)); }); }); Value P15_77563 = f477(K2_77559, T6_77561, made(SHAPE(1565), {g_77562, Value((less(({ const Value t182919 = T6_77561; ({ const Value t182920[] = {Value(1.0)}; invoke(t182919, NM(61), SITE(115831), t182920, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_77564 = listed({Value(214.0), Value(214.0), Value(210.0)}); Value hill__77565 = listed({listed({Value((-120.0)), Value((-10.0))})});
{ double e_77566 = 0.0;
for (; (e_77566 <= 26.0); (e_77566 = (e_77566 + 1.0))) {
{
double u_77567 = (e_77566 / 26.0);
(void)({ const Value t182922 = hill__77565; ({ const Value t182923[] = {listed({Value(((-116.0) + (236.0 * u_77567))), Value((((100.0 * Jpow(std::sin((M_PI * (0.04 + (0.92 * u_77567)))), 0.8)) + (14.0 * num(({ const Value t182924[] = {get(i_77560, NM(492), SITE(115832)), Value(6.0), Value((u_77567 * 7.0))}; call(G.noise_269, undefined, t182924, uint32_t(3)); })))) - 4.0))})}; invoke(t182922, NM(2), SITE(115833), t182923, uint32_t(1)); }); });
}
} }
(void)({ const Value t182925 = hill__77565; ({ const Value t182926[] = {listed({Value(126.0), Value((-10.0))})}; invoke(t182925, NM(2), SITE(115834), t182926, uint32_t(1)); }); });
(void)({ const Value t182927 = P15_77563; ({ const Value t182928[] = {hill__77565, ({ const Value t182929[] = {K2_77559, get(i_77560, NM(493), SITE(115835)), listed({Value(112.0), Value(118.0), Value(104.0)}), Value(0.9)}; call(G.land__1352, undefined, t182929, uint32_t(4)); })}; invoke(t182927, NM(562), SITE(115836), t182928, uint32_t(2)); }); });
{ double e_77568 = 0.0;
for (; (e_77568 < 16.0); (e_77568 = (e_77568 + 1.0))) {
{
double a2_77569 = (less(({ const Value t182935 = T6_77561; ({ const Value t182936[] = {Value(20.0), Value(e_77568)}; invoke(t182935, NM(61), SITE(115839), t182936, uint32_t(2)); }); }), Value(0.5), 0) ? ((-112.0) + (44.0 * num(({ const Value t182931 = T6_77561; ({ const Value t182932[] = {Value(21.0), Value(e_77568)}; invoke(t182931, NM(61), SITE(115837), t182932, uint32_t(2)); }); })))) : (74.0 + (40.0 * num(({ const Value t182933 = T6_77561; ({ const Value t182934[] = {Value(21.0), Value(e_77568)}; invoke(t182933, NM(61), SITE(115838), t182934, uint32_t(2)); }); })))));
(void)({ const Value t182937 = P15_77563; ({ const Value t182938[] = {Value(a2_77569), Value(((-4.0) + ((26.0 * num(({ const Value t182939 = T6_77561; ({ const Value t182940[] = {Value(22.0), Value(e_77568)}; invoke(t182939, NM(61), SITE(115840), t182940, uint32_t(2)); }); }))) * (1.0 - (std::fabs(a2_77569) / 130.0))))), Value((11.0 + (7.0 * num(({ const Value t182941 = T6_77561; ({ const Value t182942[] = {Value(23.0), Value(e_77568)}; invoke(t182941, NM(61), SITE(115841), t182942, uint32_t(2)); }); }))))), TX(537), Value(e_77568)}; invoke(t182937, NM(574), SITE(115842), t182938, uint32_t(5)); }); });
}
} }
{ Box* e_77570 = box(Value(0.0));
for (bool t182943 = false;; t182943 = true) { if (t182943) { e_77570 = box(e_77570->v); (e_77570->v = Value((num(e_77570->v) + 1.0)));
 } if (!less(e_77570->v, Value(6.0), 0)) break;
{
double a2_77571 = ({ double t182946 = ((-62.0) + (num(e_77570->v) * 9.0)); (t182946 + (6.0 * num(({ const Value t182944 = T6_77561; ({ const Value t182945[] = {Value(1.0), e_77570->v}; invoke(t182944, NM(61), SITE(115843), t182945, uint32_t(2)); }); })))); }); double W9_77572 = (128.0 - (num(e_77570->v) * 15.0));
(void)({ const Value t182947 = P15_77563; ({ const Value t182948[] = {Value(a2_77571), Value(((num(e_77570->v) * 13.0) - 4.0)), Value(W9_77572), Value(13.4), (truthy(double(i32(num(e_77570->v)) & i32(1.0))) ? listed({Value(204.0), Value(204.0), Value(200.0)}) : w_77564)}; invoke(t182947, NM(476), SITE(115844), t182948, uint32_t(5)); }); });
(void)({ const Value t182949 = P15_77563; ({ const Value t182950[] = {({ const Value t182951 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t182952[] = {Value(function(w12587, "", 1, {Value(a2_77571), Value(W9_77572), Value(reinterpret_cast<uint64_t>(e_77570), 0)}, 2))}; invoke(t182951, NM(16), SITE(115845), t182952, uint32_t(1)); }); }), ({ const Value t182953 = K2_77559; ({ const Value t182954[] = {G.BLACK3_1158, Value(0.18)}; invoke(t182953, NM(555), SITE(115846), t182954, uint32_t(2)); }); }), Value(0.7)}; invoke(t182949, NM(210), SITE(115847), t182950, uint32_t(3)); }); });
}
} }
(void)({ const Value t182955 = P15_77563; ({ const Value t182956[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(34.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(40.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(60.0), Value(40.0)})}), listed({listed({Value(30.0), Value(37.0)}), listed({Value(30.0), Value(14.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.2, (1.0 * num(get(P15_77563, NM(302), SITE(115848))))))}; invoke(t182955, NM(210), SITE(115849), t182956, uint32_t(3)); }); });
(void)({ const Value t182957 = P15_77563; ({ const Value t182958[] = {Value(27.0), Value(8.0), Value(7.0), Value(6.0), w_77564}; invoke(t182957, NM(476), SITE(115850), t182958, uint32_t(5)); }); });
{ double e_77574 = 0.0;
for (; (e_77574 < 5.0); (e_77574 = (e_77574 + 1.0))) {
(void)({ const Value t182960 = P15_77563; ({ const Value t182961[] = {Value(((-104.0) + (e_77574 * 9.0))), Value((-6.0)), Value(7.0), Value((4.0 + (3.0 * num(({ const Value t182962 = T6_77561; ({ const Value t182963[] = {Value(3.0), Value(e_77574)}; invoke(t182962, NM(61), SITE(115851), t182963, uint32_t(2)); }); }))))), w_77564}; invoke(t182960, NM(476), SITE(115852), t182961, uint32_t(5)); }); });
} }
return undefined;
}
// matAt2 87638
Value w12592(const Call& c) { (void)c;     Value K2_77590 = c[0]; Value z_77591 = c[1]; 
const Value t183000 = K2_77590; needObject(t183000); Value css12_77592 = get(t183000, NM(555), SITE(115878)); Value mixc18_77593 = get(t183000, NM(556), SITE(115879)); Value L5_77594 = get(t183000, NM(207), SITE(115880)); double dark5_77595 = (0.5 * (1.0 - num(get(L5_77594, NM(576), SITE(115881))))); Value mat5_77596 = Value(function(w12593, "mat5", 1, {css12_77592, mixc18_77593, K2_77590, z_77591, L5_77594, Value(dark5_77595)}, 2));
(void)({ const Value t183001 = Value(function(w12594, "", 1, {K2_77590, mat5_77596, css12_77592, mixc18_77593, z_77591, L5_77594, Value(dark5_77595)}, 2)); set(mat5_77596, NM(575), t183001, SITE(115882)); t183001; });
return mat5_77596;
}
// draw 87669
Value w12607(const Call& c) { Globals& G = *now_; (void)c;     Value K3_77642 = c[0]; Value l_77643 = c[1]; Value T6_77644 = c[2]; 
Value q2_77645 = ({ const Value t183063 = l_77643; ({ const Value t183064[] = {Value(function(w12608, "", 1, {K3_77642}, 2))}; invoke(t183063, NM(70), SITE(115941), t183064, uint32_t(1)); }); });
if (truthy(lengthOf(q2_77645, SITE(115942)))) {
(void)({ const Value t183065[] = {K3_77642, q2_77645, T6_77644}; call(G.terrace2_2722, undefined, t183065, uint32_t(3)); });
}
return undefined;
}
// function 88898
Value w12751(const Call& c) { (void)c;   const Value K2_78249 = c.fn->held_()[0]; const Value q2_78250 = c.fn->held_()[1];  Value X_78255 = c[0]; 
return ({ const Value t184393 = get(K2_78249, NM(104), SITE(116759)); ({ const Value t184394[] = {X_78255, get(q2_78250, NM(493), SITE(116760))}; invoke(t184393, NM(81), SITE(116761), t184394, uint32_t(2)); }); });
}
// cottonwood 89829
Value w12859(const Call& c) { (void)c;     Value q2_78724 = c[0]; Value h4_78725 = c[1]; Value S44_78726 = c[2]; 
return get(S44_78726, NM(15), SITE(117256));
}
// has5 91496
Value w12999(const Call& c) { (void)c;     Value K2_79550 = c[0]; Value k_79551 = c[1]; 
return ({ const Value t187793 = element(({ Value t187791 = get(K2_79550, NM(646), SITE(118834)); element(t187791, get(K2_79550, NM(647), SITE(118835))); }), k_79551); truthy(t187793) ? t187793 : element(({ Value t187792 = get(K2_79550, NM(646), SITE(118836)); element(t187792, get(K2_79550, NM(649), SITE(118837))); }), k_79551); });
}
// warm8 92325
Value w13060(const Call& c) { Globals& G = *now_; (void)c;     Value e_79758 = c[0]; 
return ({ const Value t188119 = ({ const Value t188118[] = {e_79758}; call(G.dry_2939, undefined, t188118, uint32_t(1)); }); !truthy(t188119) ? t188119 : Value(less(get(get(e_79758, NM(501), SITE(119033)), NM(490), SITE(119034)), Value(14.0), 1)); });
}
// species 92674
Value w13078(const Call& c) { (void)c;     Value r4_79787 = c[0]; 
return (less(r4_79787, Value(0.8), 0) ? listed({TX(12632), Value(0.8), Value(1.8)}) : listed({TX(12809), Value(3.0), Value(6.0)}));
}
// fighter 93464
Value w13125(const Call& c) { (void)c;     Value P15_79985 = c[0]; Value a2_79986 = c[1]; Value b_79987 = c[2]; Value t188437 = c[3]; if (t188437.undef()) t188437 = Value(1.0); Value k_79988 = t188437; Value t188438 = c[4]; if (t188438.undef()) t188438 = Value(0.0); Value up6_79989 = t188438; 
Value R6_79990 = Value(function(w13126, "R6", 2, {a2_79986, up6_79989, k_79988, b_79987}, 2)); Value q2_79991 = listed({Value(132.0), Value(140.0), Value(146.0)});
(void)({ const Value t188439 = P15_79985; ({ const Value t188440[] = {({ const Value t188441 = listed({listed({Value((-8.0)), Value(1.5)}), listed({Value((-6.6)), Value(2.2)}), listed({Value((-3.0)), Value(2.5)}), listed({Value((-1.0)), Value(3.3)}), listed({Value(1.6), Value(3.2)}), listed({Value(3.0), Value(2.6)}), listed({Value(8.6), Value(1.9)}), listed({Value(3.0), Value(1.3)}), listed({Value((-6.0)), Value(1.1)})}); ({ const Value t188442[] = {Value(function(w13127, "", 1, {R6_79990}, 2))}; invoke(t188441, NM(16), SITE(119219), t188442, uint32_t(1)); }); }), q2_79991}; invoke(t188439, NM(562), SITE(119220), t188440, uint32_t(2)); }); });
(void)({ const Value t188443 = P15_79985; ({ const Value t188444[] = {({ const Value t188445 = listed({listed({Value((-7.6)), Value(2.0)}), listed({Value((-8.4)), Value(5.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-4.2)), Value(2.3)})}); ({ const Value t188446[] = {Value(function(w13128, "", 1, {R6_79990}, 2))}; invoke(t188445, NM(16), SITE(119221), t188446, uint32_t(1)); }); }), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t188443, NM(562), SITE(119222), t188444, uint32_t(2)); }); });
(void)({ const Value t188447 = P15_79985; ({ const Value t188448[] = {({ const Value t188449 = listed({listed({Value(0.2), Value(3.2)}), listed({Value(1.4), Value(3.7)}), listed({Value(2.8), Value(3.0)}), listed({Value(2.6), Value(2.6)})}); ({ const Value t188450[] = {Value(function(w13129, "", 1, {R6_79990}, 2))}; invoke(t188449, NM(16), SITE(119223), t188450, uint32_t(1)); }); }), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t188447, NM(562), SITE(119224), t188448, uint32_t(2)); }); });
(void)({ const Value t188451 = P15_79985; ({ const Value t188452[] = {({ const Value t188453 = listed({listed({Value((-5.0)), Value(1.7)}), listed({Value((-6.0)), Value(1.4)}), listed({Value(1.6), Value(1.6)}), listed({Value(2.4), Value(1.8)})}); ({ const Value t188454[] = {Value(function(w13130, "", 1, {R6_79990}, 2))}; invoke(t188453, NM(16), SITE(119225), t188454, uint32_t(1)); }); }), listed({Value(106.0), Value(114.0), Value(120.0)}), Value(false)}; invoke(t188451, NM(562), SITE(119226), t188452, uint32_t(3)); }); });
if (!truthy(up6_79989)) {
for (Walk t188455(listed({listed({Value((-1.6)), Value(0.42)}), listed({Value(4.4), Value(0.32)})})); t188455.next();) { const Value t188456 = listOf(t188455.now()); Value x_79998 = element(t188456, 0.0); Value r4_79999 = element(t188456, 1.0);
{
(void)({ const Value t188457 = P15_79985; ({ const Value t188458[] = {listed({listed({({ const Value t188459[] = {x_79998, Value(1.4)}; call(R6_79990, undefined, t188459, uint32_t(2)); }), ({ const Value t188460[] = {x_79998, r4_79999}; call(R6_79990, undefined, t188460, uint32_t(2)); })})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(Jmax(1.2, ((0.18 * num(get(P15_79985, NM(302), SITE(119227)))) * num(k_79988))))}; invoke(t188457, NM(210), SITE(119228), t188458, uint32_t(3)); }); });
(void)({ const Value t188461 = P15_79985; ({ Arr* t188462 = array(4); spread(t188462, ({ const Value t188463[] = {x_79998, r4_79999}; call(R6_79990, undefined, t188463, uint32_t(2)); })); t188462->push(Value((num(r4_79999) * num(k_79988)))); t188462->push(listed({Value(44.0), Value(44.0), Value(46.0)})); t188462->push(Value(false)); const Value t188462r = invoke(t188461, NM(349), SITE(119229), t188462->a, uint32_t(t188462->n)); keep(t188462); t188462r; }); });
}
}
}
return undefined;
}
// newlyweds 95289
Value w13318(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81153 = c[0]; Value q2_81154 = c[1]; Value T6_81155 = c[2]; 
if (less(get(get(K2_81153, NM(501), SITE(121153)), NM(489), SITE(121154)), Value(0.4), 1)) {
return undefined;
}
Value P15_81156 = f477(K2_81153, T6_81155, undefined);
(void)({ const Value t191586[] = {K2_81153, q2_81154, Value((-0.5)), made(SHAPE(1974), {Value(1.0), TX(12599), TX(12599)})}; call(G.one7_3004, undefined, t191586, uint32_t(4)); });
(void)({ const Value t191587[] = {K2_81153, q2_81154, Value(0.5), made(SHAPE(1975), {Value((-1.0)), TX(12899), TX(12899), TX(840)}), Value(1.0)}; call(G.one7_3004, undefined, t191587, uint32_t(5)); });
(void)({ const Value t191588 = P15_81156; ({ const Value t191589[] = {listed({listed({Value(0.24), Value(0.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.66), Value(1.0)}), listed({Value(1.05), Value(0.0)})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t191588, NM(562), SITE(121155), t191589, uint32_t(2)); }); });
(void)({ const Value t191590 = P15_81156; ({ const Value t191591[] = {listed({listed({Value(0.42), Value(1.76)}), listed({Value(0.62), Value(1.74)}), listed({Value(1.0), Value(0.7)}), listed({Value(0.7), Value(0.8)})}), ({ const Value t191592 = K2_81153; ({ const Value t191593[] = {({ const Value t191594 = get(K2_81153, NM(207), SITE(121156)); ({ const Value t191595[] = {listed({Value(246.0), Value(244.0), Value(240.0)})}; invoke(t191594, NM(193), SITE(121157), t191595, uint32_t(1)); }); }), Value(0.6)}; invoke(t191592, NM(555), SITE(121158), t191593, uint32_t(2)); }); }), Value(false)}; invoke(t191590, NM(562), SITE(121159), t191591, uint32_t(3)); }); });
(void)({ const Value t191596[] = {K2_81153, q2_81154, Value(2.0), made(SHAPE(1976), {Value((-1.0)), TX(816), TX(816), TX(12900), TX(1076)}), Value(2.0)}; call(G.one7_3004, undefined, t191596, uint32_t(5)); });
{ double e_81157 = 0.0;
for (; (e_81157 < 3.0); (e_81157 = (e_81157 + 1.0))) {
(void)({ const Value t191598[] = {K2_81153, q2_81154, Value(((-2.4) - (e_81157 * 0.9))), made(SHAPE(1912), {Value(1.0), (truthy(e_81157) ? TX(1413) : TX(500)), (truthy(e_81157) ? ({ 0.0; undefined; }) : TX(1075))}), Value((3.0 + e_81157))}; call(G.one7_3004, undefined, t191598, uint32_t(5)); });
} }
if (truthy(({ const Value t191599[] = {K2_81153}; call(G.day7_3003, undefined, t191599, uint32_t(1)); }))) {
{ double e_81158 = 0.0;
for (; (e_81158 < 12.0); (e_81158 = (e_81158 + 1.0))) {
{
Value u_81159 = ({ Value t191601 = get(K2_81153, NM(502), SITE(121160)); f417(t191601, 0.4, e_81158, Value(12.0), undefined); });
(void)({ const Value t191602 = P15_81156; ({ const Value t191603[] = {Value(((-1.4) + (2.8 * num(({ const Value t191604[] = {Value(e_81158), Value(5.0)}; call(G.hash_268, undefined, t191604, uint32_t(2)); }))))), Value((2.4 - (2.2 * num(u_81159)))), Value(0.04), ({ Value t191605 = listed({listed({Value(230.0), Value(120.0), Value(140.0)}), listed({Value(240.0), Value(236.0), Value(226.0)})}); element(t191605, double(i32(e_81158) & i32(1.0))); }), Value(false)}; invoke(t191602, NM(349), SITE(121161), t191603, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// lemonade 95411
Value w13330(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81224 = c[0]; Value q2_81225 = c[1]; Value T6_81226 = c[2]; 
Value P15_81227 = f477(K2_81224, T6_81226, undefined);
if (truthy(({ const Value t191762[] = {K2_81224}; call(G.out5_3001, undefined, t191762, uint32_t(1)); }))) {
(void)({ const Value t191763 = K2_81224; ({ const Value t191764[] = {add(get(q2_81225, NM(103), SITE(121258)), Value(0.3)), add(get(q2_81225, NM(493), SITE(121259)), Value(0.5)), ({ const Value t191765[] = {K2_81224, get(q2_81225, NM(495), SITE(121260)), made(SHAPE(1949), {Value(1.0), Value(0.78)})}; call(G.kids_1166, undefined, t191765, uint32_t(3)); })}; invoke(t191763, NM(505), SITE(121261), t191764, uint32_t(3)); }); });
}
(void)({ const Value t191766 = P15_81227; ({ const Value t191767[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(0.95), listed({Value(236.0), Value(206.0), Value(84.0)})}; invoke(t191766, NM(476), SITE(121262), t191767, uint32_t(5)); }); });
(void)({ const Value t191768[] = {P15_81227, TX(12908), Value(0.0), Value(1.9), Value(0.34), listed({Value(90.0), Value(140.0), Value(90.0)}), Value(0.95)}; call(G.board4_3010, undefined, t191768, uint32_t(7)); });
(void)({ const Value t191769 = P15_81227; ({ const Value t191770[] = {Value((-0.6)), Value(0.95), Value(0.34), Value(0.45), listed({Value(240.0), Value(226.0), Value(130.0)})}; invoke(t191769, NM(570), SITE(121263), t191770, uint32_t(5)); }); });
if (!truthy(({ const Value t191771[] = {K2_81224}; call(G.out5_3001, undefined, t191771, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t191772 = K2_81224; ({ const Value t191773[] = {Value((num(get(q2_81225, NM(103), SITE(121264))) - 1.5)), get(q2_81225, NM(493), SITE(121265)), ({ const Value t191774[] = {K2_81224, add(get(q2_81225, NM(495), SITE(121266)), Value(1.0)), made(SHAPE(1579), {Value(1.0), TX(1413)})}; call(G.kids_1166, undefined, t191774, uint32_t(3)); })}; invoke(t191772, NM(505), SITE(121267), t191773, uint32_t(3)); }); });
(void)({ const Value t191775[] = {K2_81224, q2_81225, Value(1.9), made(SHAPE(276), {Value((-1.0)), TX(1074)})}; call(G.one7_3004, undefined, t191775, uint32_t(4)); });
return undefined;
}
// golfcart 95431
Value w13332(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81235 = c[0]; Value q2_81236 = c[1]; Value T6_81237 = c[2]; 
Value g_81238 = ({ const Value t191795[] = {K2_81235, Value(60.0), Value(4.2), Value((num(({ const Value t191796 = T6_81237; ({ const Value t191797[] = {Value(1.0)}; invoke(t191796, NM(61), SITE(121273), t191797, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t191795, uint32_t(4)); }); const Value t191801 = listOf(({ const Value t191798 = T6_81237; ({ const Value t191799[] = {({ Value t191800 = get(q2_81236, NM(103), SITE(121274)); add(t191800, get(g_81238, NM(7), SITE(121275))); })}; invoke(t191798, NM(81), SITE(121276), t191799, uint32_t(1)); }); })); Value x_81239 = element(t191801, 0.0); Value y_81240 = element(t191801, 1.0); Value P15_81241 = ({ Value t191803 = ({ Obj* t191802 = object(3); copyInto(t191802, T6_81237); t191802->put(NM(7), x_81239); t191802->put(NM(8), y_81240); Value{t191802}; }); f477(K2_81235, t191803, made(SHAPE(272), {get(g_81238, NM(370), SITE(121277))})); });
(void)({ const Value t191804 = T6_81237; ({ const Value t191805[] = {x_81239, y_81240, Value(1.4)}; invoke(t191804, NM(239), SITE(121278), t191805, uint32_t(3)); }); });
(void)({ const Value t191806 = P15_81241; ({ const Value t191807[] = {Value((-0.5)), Value(0.4), Value(0.5), Value(0.4), listed({Value(150.0), Value(146.0), Value(136.0)})}; invoke(t191806, NM(476), SITE(121279), t191807, uint32_t(5)); }); });
(void)({ const Value t191808[] = {K2_81235, get(q2_81236, NM(493), SITE(121280)), ({ const Value t191809 = P15_81241; ({ const Value t191810[] = {Value((-0.3))}; invoke(t191809, NM(477), SITE(121281), t191810, uint32_t(1)); }); }), ({ const Value t191811 = P15_81241; ({ const Value t191812[] = {Value(0.36)}; invoke(t191811, NM(560), SITE(121282), t191812, uint32_t(1)); }); }), get(q2_81236, NM(495), SITE(121283)), made(SHAPE(1582), {TX(2385), ({ const Value t191813 = get(g_81238, NM(370), SITE(121284)); truthy(t191813) ? t191813 : Value(1.0); }), Value(1.0), TX(2285)})}; call(G.manAt_3005, undefined, t191808, uint32_t(6)); });
(void)({ const Value t191814 = P15_81241; ({ const Value t191815[] = {listed({listed({listed({Value(0.62), Value(0.8)}), listed({Value(0.3), Value(1.12)})})}), get(P15_81241, NM(190), SITE(121285)), Value(1.0)}; invoke(t191814, NM(210), SITE(121286), t191815, uint32_t(3)); }); });
(void)({ const Value t191816 = P15_81241; ({ const Value t191817[] = {listed({listed({Value((-1.2)), Value(0.3)}), listed({Value((-1.2)), Value(0.75)}), listed({Value((-0.4)), Value(0.75)}), listed({Value((-0.3)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.7), Value(0.85)}), listed({Value(1.15), Value(0.8)}), listed({Value(1.25), Value(0.3)})}), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t191816, NM(562), SITE(121287), t191817, uint32_t(2)); }); });
(void)({ const Value t191818 = P15_81241; ({ const Value t191819[] = {listed({listed({listed({Value((-0.9)), Value(0.75)}), listed({Value((-0.8)), Value(1.9)})}), listed({listed({Value(0.72), Value(0.85)}), listed({Value(0.5), Value(1.9)})})}), get(P15_81241, NM(190), SITE(121288)), Value(1.0)}; invoke(t191818, NM(210), SITE(121289), t191819, uint32_t(3)); }); });
(void)({ const Value t191820 = P15_81241; ({ const Value t191821[] = {Value((-1.1)), Value(1.88), Value(1.9), Value(0.1), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t191820, NM(476), SITE(121290), t191821, uint32_t(5)); }); });
for (Walk t191822(listed({Value((-0.8)), Value(0.85)})); t191822.next();) { Value a2_81242 = t191822.now();
(void)({ const Value t191823 = P15_81241; ({ const Value t191824[] = {a2_81242, Value(0.24), Value(0.24), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t191823, NM(349), SITE(121291), t191824, uint32_t(4)); }); });
}
return undefined;
}
// elk 95544
Value w13343(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81289 = c[0]; Value q2_81290 = c[1]; Value T6_81291 = c[2]; 
(void)({ const Value t191970[] = {K2_81289, q2_81290, TX(2032), Value((4.0 + double(i32((num(({ const Value t191971 = T6_81291; ({ const Value t191972[] = {Value(1.0)}; invoke(t191971, NM(61), SITE(121370), t191972, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))), Value(20.0), made(SHAPE(1991), {TX(2031), listed({TX(12913), TX(12914)}), TX(12915), Value(1.22)})}; call(G.flock_3014, undefined, t191970, uint32_t(6)); });
return undefined;
}
// oldadit 95816
Value w13377(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81461 = c[0]; Value q2_81462 = c[1]; Value T6_81463 = c[2]; 
Value P15_81464 = f477(K2_81461, T6_81463, undefined);
(void)({ const Value t192385 = P15_81464; ({ const Value t192386[] = {listed({listed({Value((-5.0)), Value((-0.3))}), listed({Value((-3.6)), Value(2.4)}), listed({Value((-1.4)), Value(4.0)}), listed({Value(1.6), Value(3.9)}), listed({Value(3.8), Value(2.2)}), listed({Value(5.2), Value((-0.3))})}), ({ const Value t192387 = K2_81461; ({ const Value t192388[] = {({ const Value t192389 = get(K2_81461, NM(207), SITE(121620)); ({ const Value t192390[] = {({ const Value t192395 = ({ Value t192392; t192392 = ({ const Value t192394 = ({ Value t192393 = get(K2_81461, NM(646), SITE(121621)); element(t192393, get(get(K2_81461, NM(501), SITE(121622)), NM(650), SITE(121623))); }); if (t192394.none()) goto L192391; get(t192394, NM(619), SITE(121624)); }); L192391: t192392; }); truthy(t192395) ? t192395 : listed({Value(176.0), Value(132.0), Value(104.0)}); })}; invoke(t192389, NM(193), SITE(121625), t192390, uint32_t(1)); }); }), Value(0.3)}; invoke(t192387, NM(584), SITE(121626), t192388, uint32_t(2)); }); })}; invoke(t192385, NM(562), SITE(121627), t192386, uint32_t(2)); }); });
(void)({ const Value t192396 = P15_81464; ({ const Value t192397[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(1.1), Value(2.3)}), listed({Value(1.4), Value(0.0)})}), listed({Value(34.0), Value(30.0), Value(30.0)})}; invoke(t192396, NM(562), SITE(121628), t192397, uint32_t(2)); }); });
(void)({ const Value t192398 = P15_81464; ({ const Value t192399[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.4)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.1), Value(2.4)})}), listed({listed({Value((-1.6)), Value(2.4)}), listed({Value(1.6), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(Jmax(2.0, (0.24 * num(get(T6_81463, NM(302), SITE(121629))))))}; invoke(t192398, NM(210), SITE(121630), t192399, uint32_t(3)); }); });
(void)({ const Value t192400 = P15_81464; ({ const Value t192401[] = {listed({listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(1.5)})}), listed({listed({Value((-1.2)), Value(1.5)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(118.0), Value(88.0)}), Value(Jmax(1.6, (0.18 * num(get(T6_81463, NM(302), SITE(121631))))))}; invoke(t192400, NM(210), SITE(121632), t192401, uint32_t(3)); }); });
(void)({ const Value t192402[] = {P15_81464, TX(12952), Value(0.0), Value(2.55), Value(0.32), listed({Value(150.0), Value(46.0), Value(40.0)})}; call(G.board4_3010, undefined, t192402, uint32_t(6)); });
(void)({ const Value t192403 = P15_81464; ({ const Value t192404[] = {listed({listed({Value(2.0), Value((-0.1))}), listed({Value(3.4), Value(0.9)}), listed({Value(4.8), Value((-0.1))})}), listed({Value(170.0), Value(146.0), Value(120.0)})}; invoke(t192403, NM(562), SITE(121633), t192404, uint32_t(2)); }); });
if (((less(({ const Value t192405 = T6_81463; ({ const Value t192406[] = {Value(3.0)}; invoke(t192405, NM(61), SITE(121634), t192406, uint32_t(1)); }); }), Value(0.4), 0) && less(get(get(K2_81461, NM(207), SITE(121635)), NM(630), SITE(121636)), Value(2.0), 0)) && less(get(get(K2_81461, NM(207), SITE(121637)), NM(630), SITE(121638)), Value((-7.0)), 1))) {
{ double e_81465 = 0.0;
for (; (e_81465 < 5.0); (e_81465 = (e_81465 + 1.0))) {
{
double t_81466 = ({ double t192408 = (num(get(K2_81461, NM(502), SITE(121639))) * 1.4); (t192408 + (e_81465 * 1.3)); }); double a2_81467 = (2.6 * std::sin(((t_81466 * 0.7) + e_81465))); double b_81468 = ((3.0 + (1.6 * std::sin(t_81466))) + (e_81465 * 0.5)); double f3_81469 = (0.2 * std::sin(({ double t192409 = (num(get(K2_81461, NM(502), SITE(121640))) * 16.0); (t192409 + e_81465); })));
(void)({ const Value t192410 = P15_81464; ({ const Value t192411[] = {listed({listed({Value((a2_81467 - 0.32)), Value((b_81468 + f3_81469))}), listed({Value(a2_81467), Value(b_81468)}), listed({Value((a2_81467 + 0.32)), Value((b_81468 + f3_81469))}), listed({Value(a2_81467), Value((b_81468 - 0.14))})}), listed({Value(44.0), Value(40.0), Value(44.0)}), Value(false)}; invoke(t192410, NM(562), SITE(121641), t192411, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 97656
Value w13541(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82416 = c[0]; 
return ({ const Value t194452[] = {add(s2_82416, Value(40.0)), made(SHAPE(2016), {Value(0.16), Value(0.62), Value(0.06), Value(8.0), Value(0.85)})}; call(G.round9_3062, undefined, t194452, uint32_t(2)); });
}
// roofbags 97898
Value w13571(const Call& c) { Globals& G = *now_; (void)c;     Value c2_82490 = c[0]; Value a2_82491 = c[1]; Value b_82492 = c[2]; Value y_82493 = c[3]; 
Value x_82494 = a2_82491;
{ double i_82495 = 0.0;
for (; ({ Value t194589 = x_82494; less(t194589, Value((num(b_82492) - 0.3)), 0); }); (i_82495 = (i_82495 + 1.0))) {
{
double w_82496 = (0.42 + (0.4 * num(({ const Value t194590[] = {Value(i_82495), Value(5.0)}; call(G.hash_268, undefined, t194590, uint32_t(2)); })))); double h4_82497 = (0.26 + (0.34 * num(({ const Value t194591[] = {Value(i_82495), Value(6.0)}; call(G.hash_268, undefined, t194591, uint32_t(2)); }))));
(void)({ const Value t194592 = c2_82490; ({ const Value t194593[] = {x_82494, add(y_82493, Value(0.05)), Value(Jmin(w_82496, (num(b_82492) - num(x_82494)))), Value(h4_82497)}; invoke(t194592, NM(120), SITE(122840), t194593, uint32_t(4)); }); });
if (less(({ const Value t194594[] = {Value(i_82495), Value(7.0)}; call(G.hash_268, undefined, t194594, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t194595 = c2_82490; ({ const Value t194596[] = {add(x_82494, Value(0.06)), add(add(y_82493, Value(0.05)), Value(h4_82497)), Value((w_82496 * 0.6)), Value(0.2)}; invoke(t194595, NM(120), SITE(122841), t194596, uint32_t(4)); }); });
}
(void)(x_82494 = add(x_82494, Value((w_82496 + 0.03))));
}
} }
(void)({ const Value t194597 = c2_82490; ({ const Value t194598[] = {a2_82491, add(y_82493, Value(0.05))}; invoke(t194597, NM(326), SITE(122842), t194598, uint32_t(2)); }); });
(void)({ const Value t194599 = c2_82490; ({ const Value t194600[] = {b_82492, add(y_82493, Value(0.05))}; invoke(t194599, NM(276), SITE(122843), t194600, uint32_t(2)); }); });
return Value(true);
}
// each 98010
Value w13590(const Call& c) { (void)c;   const Value K2_82574 = c.fn->held_()[0]; const Value l_82578 = c.fn->held_()[1]; const Value T6_82576 = c.fn->held_()[2];  Value j_82581 = c[0]; 
return made(SHAPE(2021), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K2_82574, NM(502), SITE(122898))) * 0.7)), j_82581)))))), Value((equal(element(l_82578, j_82581), TX(1604)) ? (0.86 + (0.22 * num(({ const Value t194688 = T6_82576; ({ const Value t194689[] = {add(Value(20.0), j_82581)}; invoke(t194688, NM(61), SITE(122899), t194689, uint32_t(1)); }); })))) : (0.8 + (0.3 * num(({ const Value t194690 = T6_82576; ({ const Value t194691[] = {add(Value(20.0), j_82581)}; invoke(t194690, NM(61), SITE(122900), t194691, uint32_t(1)); }); }))))))});
}
// leopard 98109
Value w13619(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82679 = c[0]; Value q2_82680 = c[1]; Value T6_82681 = c[2]; 
Value P15_82682 = ({ const Value t194852[] = {K2_82679, q2_82680, T6_82681}; call(G.straight3_3097, undefined, t194852, uint32_t(3)); }); Value wood5_82683 = ({ const Value t194853 = T6_82681; ({ const Value t194854[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; invoke(t194853, NM(204), SITE(122998), t194854, uint32_t(1)); }); });
(void)({ const Value t194855 = P15_82682; ({ const Value t194856[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(2.2)}), listed({Value(1.2), Value(3.0)})}), listed({listed({Value(0.15), Value(2.0)}), listed({Value((-2.6)), Value(2.9)})})}), wood5_82683, Value(Jmax(2.4, (0.3 * num(get(P15_82682, NM(302), SITE(122999))))))}; invoke(t194855, NM(210), SITE(123000), t194856, uint32_t(3)); }); });
(void)({ Value t194857 = get(q2_82680, NM(103), SITE(123001)); Value t194858 = add(get(q2_82680, NM(493), SITE(123002)), Value(0.5)); Value t194859 = get(q2_82680, NM(495), SITE(123003)); f2980(K2_82679, TX(512), t194857, t194858, Value(6.6), t194859, Value(function(w13620, "", 1, {T6_82681}, 2)), undefined, undefined); });
(void)({ const Value t194860 = K2_82679; ({ const Value t194861[] = {TX(13041), Value((num(get(q2_82680, NM(103), SITE(123004))) - 1.2)), get(q2_82680, NM(493), SITE(123005)), made(SHAPE(2037), {Value((-1.0)), ({ const Value t194862 = P15_82682; ({ const Value t194863[] = {Value(2.45)}; invoke(t194862, NM(560), SITE(123006), t194863, uint32_t(1)); }); }), Value((num(get(K2_82679, NM(502), SITE(123007))) * 0.7))})}; invoke(t194860, NM(1152), SITE(123008), t194861, uint32_t(4)); }); });
return undefined;
}
// function 98728
Value w13702(const Call& c) { (void)c;   const Value T6_83127 = c.fn->held_()[0]; const Value K2_83125 = c.fn->held_()[1]; const Value i_83126 = c.fn->held_()[2];  const Value t196187 = listOf(c[0]); Value k_83133 = element(t196187, 0.0); Value x_83134 = element(t196187, 1.0); Value d_83135 = element(t196187, 2.0); Value j_83136 = c[1]; 
if (less(({ const Value t196188 = T6_83127; ({ const Value t196189[] = {add(Value(20.0), j_83136)}; invoke(t196188, NM(61), SITE(123857), t196189, uint32_t(1)); }); }), Value(0.82), 0)) {
(void)({ const Value t196190 = K2_83125; ({ const Value t196191[] = {k_83133, add(get(i_83126, NM(103), SITE(123858)), x_83134), ({ Value t196192 = get(i_83126, NM(493), SITE(123859)); add(t196192, Value((equal(k_83133, TX(1791)) ? 5.0 : (Jmod(num(j_83136), 3.0) * 1.4)))); }), made(SHAPE(2053), {d_83135, Value(((std::sin(({ double t196193 = (num(get(K2_83125, NM(502), SITE(123860))) * 0.16); (t196193 + (num(j_83136) * 1.7)); })) > (-0.35)) ? 1.0 : 0.0)), add(get(K2_83125, NM(502), SITE(123861)), j_83136), Value((equal(k_83133, TX(1791)) ? 1.0 : 0.4))})}; invoke(t196190, NM(1152), SITE(123862), t196191, uint32_t(4)); }); });
}
return undefined;
}
// r 100458
Value w13872(const Call& c) { Globals& G = *now_; (void)c;   const Value i_83873 = c.fn->held_()[0]; Box* e_83884 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_83885 = c[0]; 
return ({ const Value t198635[] = {get(i_83873, NM(492), SITE(125448)), n3_83885, e_83884->v}; call(G.hash_268, undefined, t198635, uint32_t(3)); });
}
// draw5 101581
Value f13964(Value l_84304, Value c2_84301, Value P15_84296, Value a2_84297, Value h4_84298) { 
(void)({ const Value t199360 = c2_84301; invoke(t199360, NM(119), SITE(125797), nullptr, uint32_t(0)); });
for (Walk t199361(l_84304); t199361.next();) { Value g_84305 = t199361.now();
{ double i_84306 = 0.0;
for (; ({ double t199363 = i_84306; less(Value(t199363), lengthOf(g_84305, SITE(125798)), 0); }); (i_84306 = (i_84306 + 1.0))) {
(void)({ const Value t199364 = c2_84301; const Value t199365 = element(t199364, (truthy(i_84306) ? TX(257) : TX(258))); ({ const Value t199366[] = {({ const Value t199367 = P15_84296; ({ const Value t199368[] = {add(a2_84297, Value((num(element(element(g_84305, i_84306), 0.0)) * num(h4_84298))))}; invoke(t199367, NM(477), SITE(125799), t199368, uint32_t(1)); }); }), ({ const Value t199369 = P15_84296; ({ const Value t199370[] = {Value((num(element(element(g_84305, i_84306), 1.0)) * num(h4_84298)))}; invoke(t199369, NM(560), SITE(125800), t199370, uint32_t(1)); }); })}; call(t199365, t199364, t199366, uint32_t(2)); }); });
} }
}
(void)({ const Value t199371 = c2_84301; invoke(t199371, NM(204), SITE(125801), nullptr, uint32_t(0)); });
return undefined;
}
// petrol 102435
Value w14027(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84923 = c[0]; Value q2_84924 = c[1]; Value T6_84925 = c[2]; 
const Value t201286 = T6_84925; needObject(t201286); Value m3_84926 = get(t201286, NM(302), SITE(127023)); Value r4_84927 = get(t201286, NM(61), SITE(127024)); Value P15_84928 = ({ const Value t201287[] = {K2_84923, get(T6_84925, NM(7), SITE(127025)), get(T6_84925, NM(8), SITE(127026)), m3_84926, get(T6_84925, NM(190), SITE(127027))}; call(G.pen5_3174, undefined, t201287, uint32_t(5)); }); Value f3_84929 = get(T6_84925, NM(204), SITE(127028));
(void)({ const Value t201288 = T6_84925; ({ const Value t201289[] = {get(T6_84925, NM(7), SITE(127029)), get(T6_84925, NM(8), SITE(127030)), Value(1.0)}; invoke(t201288, NM(239), SITE(127031), t201289, uint32_t(3)); }); });
(void)({ const double t201290 = 0.9; set(get(K2_84923, NM(186), SITE(127032)), NM(290), Value(t201290), SITE(127033)); t201290; });
(void)({ const Value t201291 = P15_84928; ({ const Value t201292[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.4)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(1.4)})}), listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-1.0)), Value(0.85)}), listed({Value(0.6), Value(0.85)})})}), ({ const Value t201293[] = {listed({Value(128.0), Value(98.0), Value(74.0)})}; call(f3_84929, undefined, t201293, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_84926))))}; invoke(t201291, NM(210), SITE(127034), t201292, uint32_t(3)); }); });
{ double e_84931 = 0.0;
for (; (e_84931 < 8.0); (e_84931 = (e_84931 + 1.0))) {
{
double a2_84932 = ((-0.86) + (Jmod(e_84931, 4.0) * 0.4)); double b_84933 = ((e_84931 < 4.0) ? 0.32 : 0.87);
(void)({ const Value t201295 = P15_84928; ({ const Value t201296[] = {Value(a2_84932), Value(b_84933), Value(0.22), Value(0.3), ({ const Value t201297[] = {(truthy(Jmod(e_84931, 3.0)) ? listed({Value(206.0), Value(158.0), Value(62.0)}) : listed({Value(176.0), Value(84.0), Value(66.0)}))}; call(f3_84929, undefined, t201297, uint32_t(1)); })}; invoke(t201295, NM(476), SITE(127035), t201296, uint32_t(5)); }); });
(void)({ const Value t201298 = P15_84928; ({ const Value t201299[] = {Value((a2_84932 + 0.07)), Value((b_84933 + 0.3)), Value(0.08), Value(0.12), ({ const Value t201300[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(f3_84929, undefined, t201300, uint32_t(1)); }), Value(false)}; invoke(t201298, NM(476), SITE(127036), t201299, uint32_t(6)); }); });
}
} }
(void)({ const Value t201301 = P15_84928; ({ const Value t201302[] = {Value(1.1), Value(0.5), Value(1.3), Value(0.8), ({ const Value t201303[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_84929, undefined, t201303, uint32_t(1)); })}; invoke(t201301, NM(476), SITE(127037), t201302, uint32_t(5)); }); });
(void)({ const Value t201304 = P15_84928; ({ const Value t201305[] = {listed({listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(0.5)})})})}; invoke(t201304, NM(210), SITE(127038), t201305, uint32_t(1)); }); });
Value oil3_84930 = ({ const Value t201307 = ({ const Value t201306[] = {get(K2_84923, NM(500), SITE(127039)), get(q2_84924, NM(103), SITE(127040)), TX(4112)}; call(G.wordAt_998, undefined, t201306, uint32_t(3)); }); truthy(t201307) ? t201307 : TX(13128); });
(void)({ const Value t201308 = P15_84928; ({ const Value t201309[] = {oil3_84930, Value(1.75), Value(0.74), ({ const Value t201310[] = {oil3_84930, Value(1.2), Value(0.38)}; call(G.fitOf_1007, undefined, t201310, uint32_t(3)); }), ({ const Value t201311 = K2_84923; ({ const Value t201312[] = {({ const Value t201313 = get(K2_84923, NM(207), SITE(127041)); ({ const Value t201314[] = {listed({Value(160.0), Value(44.0), Value(36.0)})}; invoke(t201313, NM(193), SITE(127042), t201314, uint32_t(1)); }); })}; invoke(t201311, NM(555), SITE(127043), t201312, uint32_t(1)); }); })}; invoke(t201308, NM(39), SITE(127044), t201309, uint32_t(5)); }); });
if (less(({ const Value t201315[] = {Value(1.0)}; call(r4_84927, undefined, t201315, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t201316[] = {P15_84928, Value((-2.0)), ({ const Value t201317[] = {listed({Value(66.0), Value(116.0), Value(168.0)})}; call(f3_84929, undefined, t201317, uint32_t(1)); })}; call(G.stool_3239, undefined, t201316, uint32_t(3)); });
(void)({ const Value t201318 = K2_84923; ({ const Value t201319[] = {Value((num(get(q2_84924, NM(103), SITE(127045))) - 2.0)), get(q2_84924, NM(493), SITE(127046)), ({ Obj* t201320 = object(2); copyInto(t201320, ({ const Value t201321 = K2_84923; ({ const Value t201322[] = {get(q2_84924, NM(495), SITE(127047))}; invoke(t201321, NM(631), SITE(127048), t201322, uint32_t(1)); }); })); t201320->put(NM(361), TX(1320)); Value{t201320}; })}; invoke(t201318, NM(505), SITE(127049), t201319, uint32_t(3)); }); });
}
}
if (less(({ const Value t201323[] = {Value(2.0)}; call(r4_84927, undefined, t201323, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t201324[] = {K2_84923, add(get(q2_84924, NM(103), SITE(127050)), Value(4.0)), get(q2_84924, NM(493), SITE(127051)), add(get(q2_84924, NM(495), SITE(127052)), Value(2.0))}; call(G.scoot_3241, undefined, t201324, uint32_t(4)); });
}
return undefined;
}
// pupils 102522
Value w14034(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84988 = c[0]; Value q2_84989 = c[1]; Value T6_84990 = c[2]; 
double dir_84991 = (less(({ const Value t201470 = T6_84990; ({ const Value t201471[] = {Value(3.0)}; invoke(t201470, NM(61), SITE(127166), t201471, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_84992 = (Jmod(({ double t201474 = (num(get(K2_84988, NM(502), SITE(127167))) * 2.6); (t201474 + (num(({ const Value t201472 = T6_84990; ({ const Value t201473[] = {Value(1.0)}; invoke(t201472, NM(61), SITE(127168), t201473, uint32_t(1)); }); })) * 400.0)); }), 120.0) - 60.0); double n3_84993 = (3.0 + double(i32((num(({ const Value t201475 = T6_84990; ({ const Value t201476[] = {Value(2.0)}; invoke(t201475, NM(61), SITE(127169), t201476, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_84994 = double(i32((num(({ const Value t201477 = T6_84990; ({ const Value t201478[] = {Value(5.0)}; invoke(t201477, NM(61), SITE(127170), t201478, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double j_84995 = 0.0;
for (; (j_84995 < n3_84993); (j_84995 = (j_84995 + 1.0))) {
{
Value X_84996 = ({ Value t201482 = ({ Value t201480 = add(get(q2_84989, NM(103), SITE(127171)), Value((dir_84991 * u_84992))); add(t201480, Value((j_84995 * 2.3))); }); add(t201482, Value((0.4 * std::sin(({ double t201481 = (num(get(K2_84988, NM(502), SITE(127172))) * 0.4); (t201481 + j_84995); }))))); }); Value z_84997 = ({ Value t201483 = get(q2_84989, NM(493), SITE(127173)); add(t201483, Value((double(i32(j_84995) & i32(1.0)) * 0.5))); });
(void)({ const Value t201484 = K2_84988; ({ const Value t201485[] = {made(SHAPE(2079), {TX(2164), X_84996, Value(dir_84991), Value(2.6), Value(1.8), ({ Value t201486 = G.BIKES_3237; element(t201486, Jmod((k_84994 + j_84995), 7.0)); }), TX(12860), Value(u_84992), Value(1.0), Value(1.0)}), z_84997, get(get(K2_84988, NM(500), SITE(127174)), NM(42), SITE(127175))}; invoke(t201484, NM(1596), SITE(127176), t201485, uint32_t(3)); }); });
const Value t201488 = listOf(({ const Value t201487[] = {K2_84988, X_84996, z_84997}; call(G.foot4_3225, undefined, t201487, uint32_t(3)); })); Value x_84998 = element(t201488, 0.0); Value y_84999 = element(t201488, 1.0); Value m3_85000 = element(t201488, 2.0); Value P15_85001 = ({ const Value t201489[] = {K2_84988, x_84998, y_84999, m3_85000, get(T6_84990, NM(190), SITE(127177)), Value(dir_84991)}; call(G.pen5_3174, undefined, t201489, uint32_t(6)); }); double fl_85002 = (0.1 * std::sin(({ double t201490 = (num(get(K2_84988, NM(502), SITE(127178))) * 7.0); (t201490 + j_84995); })));
if (less(m3_85000, Value(4.0), 1)) {
{
(void)({ const Value t201491 = P15_85001; ({ const Value t201492[] = {listed({listed({Value((-0.46)), Value(1.0)}), listed({Value((-0.9)), Value((0.72 + fl_85002))}), listed({Value((-0.86)), Value((0.5 + fl_85002))}), listed({Value((-0.34)), Value(0.78)})}), ({ const Value t201493 = T6_84990; ({ const Value t201494[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t201493, NM(204), SITE(127179), t201494, uint32_t(1)); }); })}; invoke(t201491, NM(562), SITE(127180), t201492, uint32_t(2)); }); });
if ((Jmod(j_84995, 2.0) == 0.0)) {
(void)({ const Value t201495[] = {K2_84988, add(x_84998, Value(((0.1 * num(m3_85000)) * dir_84991))), y_84999, m3_85000, Value(1.72), Value(0.24)}; call(G.cone4_3223, undefined, t201495, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// monks 102535
Value w14035(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85003 = c[0]; Value q2_85004 = c[1]; Value T6_85005 = c[2]; 
Value of4_85006 = ({ const Value t201496[] = {get(K2_85003, NM(500), SITE(127181)), get(q2_85004, NM(103), SITE(127182))}; call(G.peopleAt_991, undefined, t201496, uint32_t(2)); }); bool viet_85007 = (equal(of4_85006, TX(1273)) && !equal(get(({ const Value t201497 = get(K2_85003, NM(500), SITE(127183)); ({ const Value t201498[] = {get(q2_85004, NM(103), SITE(127184))}; invoke(t201497, NM(480), SITE(127185), t201498, uint32_t(1)); }); }), NM(199), SITE(127186)), TX(2100))); Value robe_85008 = (equal(of4_85006, TX(1276)) ? listed({Value(112.0), Value(40.0), Value(42.0)}) : (viet_85007 ? listed({Value(122.0), Value(92.0), Value(66.0)}) : listed({Value(206.0), Value(122.0), Value(44.0)}))); double n3_85009 = (4.0 + double(i32((num(({ const Value t201499 = T6_85005; ({ const Value t201500[] = {Value(1.0)}; invoke(t201499, NM(61), SITE(127187), t201500, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double dir_85010 = (less(({ const Value t201501 = T6_85005; ({ const Value t201502[] = {Value(2.0)}; invoke(t201501, NM(61), SITE(127188), t201502, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85011 = (Jmod(({ double t201505 = (num(get(K2_85003, NM(502), SITE(127189))) * 0.8); (t201505 + (num(({ const Value t201503 = T6_85005; ({ const Value t201504[] = {Value(3.0)}; invoke(t201503, NM(61), SITE(127190), t201504, uint32_t(1)); }); })) * 60.0)); }), 60.0) - 24.0);
if (!viet_85007) {
(void)({ const Value t201506 = K2_85003; ({ const Value t201507[] = {get(q2_85004, NM(103), SITE(127191)), add(get(q2_85004, NM(493), SITE(127192)), Value(0.8)), ({ Obj* t201508 = object(3); copyInto(t201508, ({ const Value t201509 = K2_85003; ({ const Value t201510[] = {get(q2_85004, NM(495), SITE(127193))}; invoke(t201509, NM(631), SITE(127194), t201510, uint32_t(1)); }); })); t201508->put(NM(361), TX(530)); t201508->put(NM(370), Value((-dir_85010))); Value{t201508}; })}; invoke(t201506, NM(505), SITE(127195), t201507, uint32_t(3)); }); });
}
{ double j_85012 = 0.0;
for (; (j_85012 < n3_85009); (j_85012 = (j_85012 + 1.0))) {
{
Value X_85013 = ({ Value t201512 = get(q2_85004, NM(103), SITE(127196)); add(t201512, Value((dir_85010 * (u_85011 - (j_85012 * 1.5))))); }); double k_85014 = ((j_85012 > (n3_85009 - 3.0)) ? 0.82 : 1.0);
(void)({ const Value t201513 = K2_85003; ({ const Value t201514[] = {X_85013, get(q2_85004, NM(493), SITE(127197)), made(SHAPE(2080), {(equal(of4_85006, TX(1276)) ? TX(13136) : (viet_85007 ? TX(12537) : TX(13137))), (equal(of4_85006, TX(1276)) ? TX(13138) : (viet_85007 ? TX(13139) : TX(13140))), TX(13141), TX(13141), Value(((u_85011 * 4.0) + j_85012)), Value(dir_85010), Value(k_85014)})}; invoke(t201513, NM(505), SITE(127198), t201514, uint32_t(3)); }); });
const Value t201516 = listOf(({ const Value t201515[] = {K2_85003, X_85013, get(q2_85004, NM(493), SITE(127199))}; call(G.foot4_3225, undefined, t201515, uint32_t(3)); })); Value x_85015 = element(t201516, 0.0); Value y_85016 = element(t201516, 1.0); Value m3_85017 = element(t201516, 2.0); Value P15_85018 = ({ const Value t201517[] = {K2_85003, x_85015, y_85016, Value((num(m3_85017) * k_85014)), get(T6_85005, NM(190), SITE(127200)), Value(dir_85010)}; call(G.pen5_3174, undefined, t201517, uint32_t(6)); });
if (less(m3_85017, Value(3.0), 0)) {
continue;
}
(void)({ const Value t201518 = P15_85018; ({ const Value t201519[] = {listed({listed({Value((-0.2)), Value(0.2)}), listed({Value((-0.18)), Value(1.36)}), listed({Value(0.02), Value(1.44)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.24), Value((0.2 + (0.04 * std::sin(((u_85011 * 4.0) + j_85012)))))})}), ({ const Value t201520 = T6_85005; ({ const Value t201521[] = {robe_85008}; invoke(t201520, NM(204), SITE(127201), t201521, uint32_t(1)); }); })}; invoke(t201518, NM(562), SITE(127202), t201519, uint32_t(2)); }); });
(void)({ const Value t201522 = P15_85018; ({ const Value t201523[] = {listed({listed({listed({Value((-0.14)), Value(1.36)}), listed({Value(0.18), Value(0.8)})})}), ({ const Value t201524 = K2_85003; ({ const Value t201525[] = {G.BLACK12_3166, Value(0.25)}; invoke(t201524, NM(555), SITE(127203), t201525, uint32_t(2)); }); }), Value(0.8)}; invoke(t201522, NM(210), SITE(127204), t201523, uint32_t(3)); }); });
if (!viet_85007) {
(void)({ const Value t201526 = P15_85018; ({ const Value t201527[] = {Value(0.27), Value(0.98), Value(0.13), ({ const Value t201528 = T6_85005; ({ const Value t201529[] = {listed({Value(60.0), Value(54.0), Value(50.0)})}; invoke(t201528, NM(204), SITE(127205), t201529, uint32_t(1)); }); }), Value(true)}; invoke(t201526, NM(349), SITE(127206), t201527, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// toddy 103310
Value w14085(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t202505[] = {Value(5.0), Value(function(w14086, "", 1, {}, 2))}; call(G.set7_3181, undefined, t202505, uint32_t(2)); });
}
// function 104104
Value w14113(const Call& c) { (void)c;   const double a2_85571 = num(c.fn->held_()[0]);  Value q2_85572 = c[0]; 
return listed({listed({add(Value(a2_85571), q2_85572), Value(3.9)}), listed({add(Value(a2_85571), q2_85572), Value(5.6)})});
}
// brickshrines 104365
Value w14138(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85769 = c[0]; Value i_85770 = c[1]; Value T6_85771 = c[2]; 
const Value t203712 = T6_85771; needObject(t203712); Value r4_85772 = get(t203712, NM(61), SITE(128589)); Value P15_85773 = ({ const Value t203713[] = {K2_85769, T6_85771, Value((less(({ const Value t203714[] = {Value(1.0)}; call(r4_85772, undefined, t203714, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_3254, undefined, t203713, uint32_t(4)); }); double n3_85774 = (3.0 + double(i32((num(({ const Value t203715[] = {Value(2.0)}; call(r4_85772, undefined, t203715, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_85775 = (n3_85774 - 1.0);
for (; (e_85775 >= 0.0); (e_85775 = (e_85775 - 1.0))) {
(void)({ double t203724 = ({ double t203718 = ((e_85775 - ((n3_85774 - 1.0) / 2.0)) * 10.5); (t203718 + (2.0 * num(({ const Value t203717[] = {Value((3.0 + e_85775))}; call(r4_85772, undefined, t203717, uint32_t(1)); })))); }); double t203725 = ((e_85775 == 1.0) ? (13.0 + (4.0 * num(({ const Value t203719[] = {Value(10.0)}; call(r4_85772, undefined, t203719, uint32_t(1)); })))) : (5.5 + (4.5 * num(({ const Value t203720[] = {Value((11.0 + e_85775))}; call(r4_85772, undefined, t203720, uint32_t(1)); }))))); Value t203726 = ((e_85775 == 1.0) ? Value((less(({ const Value t203721[] = {Value(12.0)}; call(r4_85772, undefined, t203721, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 0.0)) : ({ Value t203723 = listed({Value(2.0), Value(0.0), Value(4.0), Value(2.0), Value(1.0)}); element(t203723, Jmod(num(({ double t203722 = e_85775; add(Value(t203722), get(i_85770, NM(492), SITE(128590))); })), 5.0)); })); Value t203727 = get(T6_85771, NM(559), SITE(128591)); f3155(K2_85769, P15_85773, t203724, Value(t203725), t203726, t203727, r4_85772, (20.0 + (e_85775 * 3.0)), true); });
} }
if (((less(get(T6_85771, NM(302), SITE(128592)), Value(3.0), 1) && less(get(get(K2_85769, NM(207), SITE(128593)), NM(65), SITE(128594)), Value(0.7), 0)) && less(({ const Value t203728[] = {Value(5.0)}; call(r4_85772, undefined, t203728, uint32_t(1)); }), Value(0.7), 0))) {
{
Value X_85776 = ({ Value t203729 = get(i_85770, NM(103), SITE(128595)); add(t203729, Value((num(get(P15_85773, NM(370), SITE(128596))) * 16.0))); });
(void)({ const Value t203730 = K2_85769; ({ const Value t203731[] = {X_85776, Value((num(get(i_85770, NM(493), SITE(128597))) - 1.5)), ({ Obj* t203732 = object(3); copyInto(t203732, ({ const Value t203733 = K2_85769; ({ const Value t203734[] = {get(i_85770, NM(492), SITE(128598))}; invoke(t203733, NM(631), SITE(128599), t203734, uint32_t(1)); }); })); t203732->put(NM(370), Value((-num(get(P15_85773, NM(370), SITE(128600)))))); t203732->put(NM(84), TX(1075)); Value{t203732}; })}; invoke(t203730, NM(505), SITE(128601), t203731, uint32_t(3)); }); });
(void)({ const Value t203735[] = {K2_85769, add(X_85776, Value(3.0)), Value((num(get(i_85770, NM(493), SITE(128602))) - 1.5)), Value(double(i32(num(get(i_85770, NM(492), SITE(128603)))) & i32(7.0)))}; call(G.scoot_3241, undefined, t203735, uint32_t(4)); });
}
}
return undefined;
}
// plain6 106507
Value w14329(const Call& c) { (void)c;     Value t207433 = c[0]; if (t207433.undef()) t207433 = Value(object()); const Value t207434 = t207433; needObject(t207434); Value t207435 = get(t207434, NM(433), SITE(130860)); if (t207435.undef()) t207435 = Value(260.0); Value low9_87092 = t207435; Value t207436 = get(t207434, NM(3321), SITE(130861)); if (t207436.undef()) t207436 = Value(1.4); Value bumps_87093 = t207436; Value t207437 = get(t207434, NM(882), SITE(130862)); if (t207437.undef()) t207437 = Value(0.002); Value lift6_87094 = t207437; 
return Value(function(w14330, "", 5, {bumps_87093, lift6_87094, low9_87092}, 2));
}
// th 108357
Value w14477(const Call& c) { (void)c;     Value k_87581 = c[0]; 
return listed({(equal(k_87581, TX(600)) ? listed({TX(13266), TX(13267), TX(13268), TX(13269)}) : (equal(k_87581, TX(2178)) ? listed({TX(13270), TX(13271), TX(13272)}) : listed({TX(13273), TX(13272), TX(13269), TX(13274)}))), listed({TX(13275), TX(13276), TX(13277), TX(13278), TX(13279), TX(13280)})});
}
// slashpine 109224
Value w14523(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87682 = c[0]; 
Value bark2_87683 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.008)), Value(0.9)}), listed({Value(0.004), Value(0.9)}), listed({Value(0.012), Value(0.0)})}); Value m3_87684 = listed({bark2_87683}); double n3_87685 = 8.0;
{ double i_87687 = 0.0;
for (; (i_87687 < n3_87685); (i_87687 = (i_87687 + 1.0))) {
{
double u_87688 = (i_87687 / (n3_87685 - 1.0)); double y_87689 = (0.58 + (0.38 * u_87688)); double d_87690 = (truthy(double(i32(i_87687) & i32(1.0))) ? 1.0 : (-1.0)); double w_87691 = ((0.17 - (0.11 * u_87688)) * (0.6 + (0.6 * num(({ const Value t208572[] = {s2_87682, Value(i_87687)}; call(G.hash_268, undefined, t208572, uint32_t(2)); })))));
(void)({ const Value t208573 = m3_87684; ({ const Value t208574[] = {({ const Value t208575[] = {Value(0.0), Value((y_87689 - 0.03)), Value(((d_87690 * w_87691) * 0.8)), Value((y_87689 + 0.02)), Value(0.005), Value(0.003)}; call(G.stick3_3184, undefined, t208575, uint32_t(6)); })}; invoke(t208573, NM(2), SITE(131465), t208574, uint32_t(1)); }); });
(void)({ const Value t208576 = m3_87684; ({ const Value t208577[] = {({ const Value t208578[] = {Value(({ double t208579 = (num(s2_87682) * 17.0); (t208579 + i_87687); })), Value((d_87690 * w_87691)), Value((y_87689 + 0.03)), Value((0.085 - (0.03 * u_87688))), Value(0.036), Value(9.0), Value(0.5)}; call(G.blob2_3187, undefined, t208578, uint32_t(7)); })}; invoke(t208576, NM(2), SITE(131466), t208577, uint32_t(1)); }); });
}
} }
(void)({ const Value t208580 = m3_87684; ({ const Value t208581[] = {({ const Value t208582[] = {Value((num(s2_87682) * 5.0)), Value(0.0), Value(0.965), Value(0.055), Value(0.04), Value(9.0), Value(0.5)}; call(G.blob2_3187, undefined, t208582, uint32_t(7)); })}; invoke(t208580, NM(2), SITE(131467), t208581, uint32_t(1)); }); });
Value g_87686 = ({ const Value t208583[] = {m3_87684}; call(G.many3_3183, undefined, t208583, uint32_t(1)); });
(void)({ const Value t208584 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.009)), Value(0.82)}), listed({Value(0.005), Value(0.82)}), listed({Value(0.012), Value(0.0)})}); set(g_87686, NM(52), t208584, SITE(131468)); t208584; });
(void)({ const double t208585 = 16.0; set(g_87686, NM(56), Value(t208585), SITE(131469)); t208585; });
(void)({ const Value t208586 = listed({listed({Value((-0.01)), Value(0.0)}), listed({Value((-0.008)), Value(0.56)}), listed({Value((-0.18)), Value(0.6)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.05)), Value(0.96)}), listed({Value(0.03), Value(1.0)}), listed({Value(0.13), Value(0.82)}), listed({Value(0.19), Value(0.64)}), listed({Value(0.008), Value(0.56)}), listed({Value(0.01), Value(0.0)})}); set(g_87686, NM(57), t208586, SITE(131470)); t208586; });
return g_87686;
}
// villa 110038
Value w14579(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88045 = c[0]; Value i_88046 = c[1]; Value T6_88047 = c[2]; 
Value P15_88048 = ({ const Value t209484[] = {K2_88045, i_88046, T6_88047}; call(G.begin_3421, undefined, t209484, uint32_t(3)); }); Value mat5_88049 = ({ const Value t209485[] = {K2_88045}; call(G.near6_3171, undefined, t209485, uint32_t(1)); }); Value q2_88050 = ({ const Value t209486[] = {listed({Value(232.0), Value(210.0), Value(176.0)})}; call(mat5_88049, undefined, t209486, uint32_t(1)); }); Value tile2_88051 = ({ const Value t209487[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_88049, undefined, t209487, uint32_t(1)); }); Value dark5_88052 = ({ const Value t209488 = K2_88045; ({ const Value t209489[] = {({ const Value t209490 = K2_88045; ({ const Value t209491[] = {({ const Value t209492 = get(K2_88045, NM(207), SITE(131964)); ({ const Value t209493[] = {listed({Value(74.0), Value(62.0), Value(54.0)})}; invoke(t209492, NM(193), SITE(131965), t209493, uint32_t(1)); }); }), G.WARM18_3411, Value((0.8 * num(({ const Value t209494 = get(K2_88045, NM(207), SITE(131966)); ({ const Value t209495[] = {Value(0.4), Value(0.5)}; invoke(t209494, NM(154), SITE(131967), t209495, uint32_t(2)); }); }))))}; invoke(t209490, NM(556), SITE(131968), t209491, uint32_t(3)); }); })}; invoke(t209488, NM(555), SITE(131969), t209489, uint32_t(1)); }); });
(void)({ const Value t209496 = P15_88048; ({ const Value t209497[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(8.0), q2_88050}; invoke(t209496, NM(476), SITE(131970), t209497, uint32_t(5)); }); });
(void)({ const Value t209498 = P15_88048; ({ const Value t209499[] = {listed({listed({Value((-14.0)), Value(7.8)}), listed({Value((-12.4)), Value(9.8)}), listed({Value(12.4), Value(9.8)}), listed({Value(14.0), Value(7.8)})}), tile2_88051}; invoke(t209498, NM(562), SITE(131971), t209499, uint32_t(2)); }); });
(void)({ const Value t209500 = P15_88048; ({ const Value t209501[] = {Value(6.0), Value(0.0), Value(6.4), Value(13.0), q2_88050}; invoke(t209500, NM(476), SITE(131972), t209501, uint32_t(5)); }); });
(void)({ const Value t209502 = P15_88048; ({ const Value t209503[] = {listed({listed({Value(5.2), Value(12.8)}), listed({Value(9.2), Value(15.6)}), listed({Value(13.2), Value(12.8)})}), tile2_88051}; invoke(t209502, NM(562), SITE(131973), t209503, uint32_t(2)); }); });
{ double e_88053 = 0.0;
for (; (e_88053 < 5.0); (e_88053 = (e_88053 + 1.0))) {
{
double x_88054 = ((-11.6) + (e_88053 * 3.4));
(void)({ const Value t209505 = P15_88048; ({ const Value t209506[] = {listed({listed({Value(x_88054), Value(0.0)}), listed({Value(x_88054), Value(2.6)}), listed({Value(x_88054), Value(4.0), Value((x_88054 + 1.2)), Value(4.0)}), listed({Value((x_88054 + 2.4)), Value(4.0), Value((x_88054 + 2.4)), Value(2.6)}), listed({Value((x_88054 + 2.4)), Value(0.0)})}), dark5_88052}; invoke(t209505, NM(747), SITE(131974), t209506, uint32_t(2)); }); });
(void)({ const Value t209507 = P15_88048; ({ const Value t209508[] = {Value((x_88054 + 0.5)), Value(5.0), Value(1.4), Value(2.0), ({ const Value t209509[] = {K2_88045, ({ const Value t209510[] = {get(i_88046, NM(492), SITE(131975)), Value(e_88053)}; call(G.hash_268, undefined, t209510, uint32_t(2)); })}; call(G.pane7_3173, undefined, t209509, uint32_t(2)); })}; invoke(t209507, NM(476), SITE(131976), t209508, uint32_t(5)); }); });
}
} }
(void)({ const Value t209511 = P15_88048; ({ const Value t209512[] = {listed({listed({Value(8.0), Value(9.4)}), listed({Value(8.0), Value(11.0)}), listed({Value(8.0), Value(12.0), Value(9.2), Value(12.0)}), listed({Value(10.4), Value(12.0), Value(10.4), Value(11.0)}), listed({Value(10.4), Value(9.4)})}), ({ const Value t209513[] = {K2_88045, Value(0.3)}; call(G.pane7_3173, undefined, t209513, uint32_t(2)); })}; invoke(t209511, NM(747), SITE(131977), t209512, uint32_t(2)); }); });
(void)({ const Value t209514 = P15_88048; ({ const Value t209515[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.9), ({ const Value t209516[] = {listed({Value(214.0), Value(196.0), Value(164.0)})}; call(mat5_88049, undefined, t209516, uint32_t(1)); })}; invoke(t209514, NM(476), SITE(131978), t209515, uint32_t(5)); }); });
for (Walk t209517(listed({listed({Value((-16.0)), Value(11.0)}), listed({Value((-1.4)), Value(9.0)}), listed({Value(15.0), Value(12.0)})})); t209517.next();) { const Value t209518 = listOf(t209517.now()); Value x_88055 = element(t209518, 0.0); Value h4_88056 = element(t209518, 1.0);
(void)({ double t209520 = double(i32(num(add(get(i_88046, NM(492), SITE(131979)), x_88055))) | i32(0.0)); f3284(K2_88045, P15_88048, x_88055, h4_88056, Value(t209520), ({ const Value t209519[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(mat5_88049, undefined, t209519, uint32_t(1)); }), TX(2240)); });
}
(void)({ const Value t209521[] = {K2_88045, P15_88048, listed({listed({Value((-12.4)), Value(4.4)}), listed({Value(4.6), Value(4.4)})}), G.WARM18_3411}; call(G.lampRow_3234, undefined, t209521, uint32_t(4)); });
return undefined;
}
// function 110116
Value w14587(const Call& c) { (void)c;   const double w_88099 = num(c.fn->held_()[0]);  Value __88102 = c[0]; Value e_88103 = c[1]; 
return listed({listed({Value(((((-w_88099) / 2.0) - 2.0) + ((num(e_88103) * (w_88099 + 4.0)) / 6.0))), Value((-0.6))}), listed({Value(((((-w_88099) / 2.0) - 2.0) + ((num(e_88103) * (w_88099 + 4.0)) / 6.0))), Value(3.4)})});
}
// function 110187
Value w14592(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_88144 = c.fn->held_()[0]; const Value w_88145 = c.fn->held_()[1]; const Value h4_88146 = c.fn->held_()[2];  Value u_88147 = c[0]; 
return listed({listed({Value((num(a2_88144) - (num(w_88145) * num(({ const Value t209943[] = {Value(0.6), Value(0.16), u_88147}; call(G.mix3_265, undefined, t209943, uint32_t(3)); }))))), Value((num(({ const Value t209944[] = {Value(2.6), Value(5.6), u_88147}; call(G.mix3_265, undefined, t209944, uint32_t(3)); })) * num(h4_88146)))}), listed({add(a2_88144, Value((num(w_88145) * num(({ const Value t209945[] = {Value(0.6), Value(0.16), u_88147}; call(G.mix3_265, undefined, t209945, uint32_t(3)); }))))), Value((num(({ const Value t209946[] = {Value(2.6), Value(5.6), u_88147}; call(G.mix3_265, undefined, t209946, uint32_t(3)); })) * num(h4_88146)))})});
}
// whitechapel 110305
Value w14601(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88206 = c[0]; Value i_88207 = c[1]; Value T6_88208 = c[2]; 
const Value t210226 = T6_88208; needObject(t210226); Value r4_88209 = get(t210226, NM(61), SITE(132393)); Value P15_88210 = ({ const Value t210227[] = {K2_88206, i_88207, T6_88208}; call(G.begin_3421, undefined, t210227, uint32_t(3)); }); Value q2_88211 = ({ const Value t210228 = T6_88208; ({ const Value t210229[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t210228, NM(559), SITE(132394), t210229, uint32_t(1)); }); }); Value roof6_88212 = ({ const Value t210230 = T6_88208; ({ const Value t210231[] = {listed({Value(112.0), Value(116.0), Value(120.0)})}; invoke(t210230, NM(559), SITE(132395), t210231, uint32_t(1)); }); });
(void)({ const Value t210232 = P15_88210; ({ const Value t210233[] = {Value((-4.0)), Value(0.0), Value(15.0), Value(4.4), q2_88211}; invoke(t210232, NM(476), SITE(132396), t210233, uint32_t(5)); }); });
(void)({ const Value t210234 = P15_88210; ({ const Value t210235[] = {listed({listed({Value((-5.0)), Value(4.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value(8.6), Value(8.0)}), listed({Value(12.0), Value(4.2)})}), roof6_88212}; invoke(t210234, NM(562), SITE(132397), t210235, uint32_t(2)); }); });
(void)({ const Value t210236 = P15_88210; ({ const Value t210237[] = {Value((-7.6)), Value(0.0), Value(4.4), Value(7.2), q2_88211}; invoke(t210236, NM(476), SITE(132398), t210237, uint32_t(5)); }); });
(void)({ const Value t210238 = P15_88210; ({ const Value t210239[] = {listed({listed({Value((-8.0)), Value(7.0)}), listed({Value((-5.4)), Value(9.0)}), listed({Value((-2.8)), Value(7.0)})}), roof6_88212}; invoke(t210238, NM(562), SITE(132399), t210239, uint32_t(2)); }); });
(void)({ const Value t210240 = P15_88210; ({ const Value t210241[] = {Value((-6.6)), Value(8.0), Value(2.4), Value(2.6), q2_88211}; invoke(t210240, NM(476), SITE(132400), t210241, uint32_t(5)); }); });
(void)({ const Value t210242 = P15_88210; ({ const Value t210243[] = {listed({listed({Value((-6.9)), Value(10.5)}), listed({Value((-5.4)), Value(16.0)}), listed({Value((-3.9)), Value(10.5)})}), roof6_88212}; invoke(t210242, NM(562), SITE(132401), t210243, uint32_t(2)); }); });
(void)({ const Value t210244 = P15_88210; ({ const Value t210245[] = {listed({listed({listed({Value((-5.4)), Value(16.0)}), listed({Value((-5.4)), Value(17.6)})}), listed({listed({Value((-5.9)), Value(17.0)}), listed({Value((-4.9)), Value(17.0)})})})}; invoke(t210244, NM(210), SITE(132402), t210245, uint32_t(1)); }); });
{ double e_88213 = 0.0;
for (; (e_88213 < 4.0); (e_88213 = (e_88213 + 1.0))) {
(void)({ const Value t210247 = P15_88210; ({ const Value t210248[] = {listed({listed({Value(((-1.6) + (e_88213 * 3.2))), Value(1.2)}), listed({Value(((-1.6) + (e_88213 * 3.2))), Value(2.8)}), listed({Value(((-1.0) + (e_88213 * 3.2))), Value(3.5), Value(((-0.4) + (e_88213 * 3.2))), Value(2.8)}), listed({Value(((-0.4) + (e_88213 * 3.2))), Value(1.2)})}), ({ const Value t210249[] = {K2_88206, ({ const Value t210250[] = {Value(e_88213)}; call(r4_88209, undefined, t210250, uint32_t(1)); }), listed({Value(255.0), Value(206.0), Value(140.0)})}; call(G.pane7_3173, undefined, t210249, uint32_t(3)); })}; invoke(t210247, NM(747), SITE(132403), t210248, uint32_t(2)); }); });
} }
(void)({ const Value t210251 = P15_88210; ({ const Value t210252[] = {Value((-6.2)), Value(0.0), Value(1.6), Value(2.6), ({ const Value t210253 = T6_88208; ({ const Value t210254[] = {listed({Value(150.0), Value(62.0), Value(56.0)})}; invoke(t210253, NM(559), SITE(132404), t210254, uint32_t(1)); }); })}; invoke(t210251, NM(476), SITE(132405), t210252, uint32_t(5)); }); });
(void)({ Value t210257 = get(i_88207, NM(492), SITE(132406)); f3284(K2_88206, P15_88210, Value(17.0), Value(11.0), t210257, ({ const Value t210255 = T6_88208; ({ const Value t210256[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t210255, NM(559), SITE(132407), t210256, uint32_t(1)); }); }), TX(2241)); });
return undefined;
}
// body 111593
Value w14716(const Call& c) { (void)c;     Value K2_88976 = c[0]; Value P15_88977 = c[1]; Value a2_88978 = c[2]; Value b_88979 = c[3]; Value c1_88980 = c[4]; Value c2_88981 = c[5]; Value t212478 = c[6]; if (t212478.undef()) t212478 = Value(1.0); Value seated3_88982 = t212478; 
(void)({ const Value t212479 = P15_88977; ({ const Value t212480[] = {Value((num(a2_88978) - 0.2)), b_88979, Value(0.4), Value((truthy(seated3_88982) ? 0.58 : 0.8)), c1_88980, Value(false)}; invoke(t212479, NM(476), SITE(133877), t212480, uint32_t(6)); }); });
(void)({ const Value t212481 = P15_88977; ({ const Value t212482[] = {a2_88978, add(b_88979, Value((truthy(seated3_88982) ? 0.74 : 0.98))), Value(0.15), c2_88981, Value(false)}; invoke(t212481, NM(349), SITE(133878), t212482, uint32_t(5)); }); });
return undefined;
}
// grandhotel 112536
Value w14766(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89310 = c[0]; Value i_89311 = c[1]; Value T6_89312 = c[2]; 
Value P15_89313 = ({ const Value t213385[] = {K2_89310, i_89311, T6_89312}; call(G.PT3_3485, undefined, t213385, uint32_t(3)); }); const Value t213386 = T6_89312; needObject(t213386); Value mat5_89314 = get(t213386, NM(559), SITE(134331)); Value wall6_89315 = ({ const Value t213387[] = {listed({Value(206.0), Value(198.0), Value(186.0)})}; call(mat5_89314, undefined, t213387, uint32_t(1)); }); Value tile2_89316 = ({ const Value t213388[] = {listed({Value(176.0), Value(84.0), Value(62.0)})}; call(mat5_89314, undefined, t213388, uint32_t(1)); }); Value terra_89317 = ({ const Value t213389[] = {listed({Value(196.0), Value(112.0), Value(82.0)})}; call(mat5_89314, undefined, t213389, uint32_t(1)); }); Value dk_89318 = listed({Value(84.0), Value(80.0), Value(78.0)});
(void)({ const Value t213390 = P15_89313; ({ const Value t213391[] = {Value((-42.0)), Value(0.0), Value(84.0), Value(15.0), wall6_89315}; invoke(t213390, NM(476), SITE(134332), t213391, uint32_t(5)); }); });
(void)({ const Value t213392 = P15_89313; ({ const Value t213393[] = {listed({listed({Value((-43.0)), Value(14.8)}), listed({Value((-40.0)), Value(18.6)}), listed({Value(40.0), Value(18.6)}), listed({Value(43.0), Value(14.8)})}), tile2_89316}; invoke(t213392, NM(562), SITE(134333), t213393, uint32_t(2)); }); });
(void)({ const Value t213394[] = {K2_89310, P15_89313, Value((-41.0)), Value(5.4), Value(82.0), Value(9.0), Value(24.0), Value(2.0), dk_89318, Value(double(i32(num(get(i_89311, NM(492), SITE(134334)))) & i32(1023.0))), Value(0.44), Value(0.6)}; call(G.grid_3493, undefined, t213394, uint32_t(12)); });
{ double e_89319 = 0.0;
for (; (e_89319 < 17.0); (e_89319 = (e_89319 + 1.0))) {
{
double x_89320 = ((-40.0) + (e_89319 * 5.0));
if ((std::fabs(x_89320) < 7.0)) {
continue;
}
(void)({ const Value t213396 = P15_89313; ({ const Value t213397[] = {listed({listed({Value((x_89320 - 1.6)), Value(0.2)}), listed({Value((x_89320 - 1.6)), Value(2.6)}), listed({Value((x_89320 - 1.5)), Value(4.2), Value(x_89320), Value(4.3)}), listed({Value((x_89320 + 1.5)), Value(4.2), Value((x_89320 + 1.6)), Value(2.6)}), listed({Value((x_89320 + 1.6)), Value(0.2)})}), ({ const Value t213398 = K2_89310; ({ const Value t213399[] = {({ const Value t213400 = K2_89310; ({ const Value t213401[] = {({ const Value t213402 = get(K2_89310, NM(207), SITE(134335)); ({ const Value t213403[] = {listed({Value(104.0), Value(90.0), Value(78.0)})}; invoke(t213402, NM(193), SITE(134336), t213403, uint32_t(1)); }); }), G.WARM19_3477, Value((0.6 * num(get(get(K2_89310, NM(207), SITE(134337)), NM(65), SITE(134338)))))}; invoke(t213400, NM(556), SITE(134339), t213401, uint32_t(3)); }); })}; invoke(t213398, NM(555), SITE(134340), t213399, uint32_t(1)); }); })}; invoke(t213396, NM(747), SITE(134341), t213397, uint32_t(2)); }); });
}
} }
(void)({ const Value t213404 = P15_89313; ({ const Value t213405[] = {Value((-42.4)), Value(4.9), Value(84.8), Value(0.5), terra_89317, Value(false)}; invoke(t213404, NM(476), SITE(134342), t213405, uint32_t(6)); }); });
(void)({ const Value t213406 = P15_89313; ({ const Value t213407[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(21.0), wall6_89315}; invoke(t213406, NM(476), SITE(134343), t213407, uint32_t(5)); }); });
(void)({ const Value t213408 = P15_89313; ({ const Value t213409[] = {listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-4.6)), Value(9.4), Value(0.0), Value(9.6)}), listed({Value(4.6), Value(9.4), Value(5.0), Value(5.0)}), listed({Value(5.0), Value(0.0)})}), terra_89317}; invoke(t213408, NM(747), SITE(134344), t213409, uint32_t(2)); }); });
(void)({ const Value t213410 = P15_89313; ({ const Value t213411[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(5.0)}), listed({Value((-3.4)), Value(8.2), Value(0.0), Value(8.3)}), listed({Value(3.4), Value(8.2), Value(3.8), Value(5.0)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t213412 = K2_89310; ({ const Value t213413[] = {({ const Value t213414 = K2_89310; ({ const Value t213415[] = {({ const Value t213416 = get(K2_89310, NM(207), SITE(134345)); ({ const Value t213417[] = {listed({Value(92.0), Value(78.0), Value(68.0)})}; invoke(t213416, NM(193), SITE(134346), t213417, uint32_t(1)); }); }), G.WARM19_3477, Value((0.75 * num(get(get(K2_89310, NM(207), SITE(134347)), NM(65), SITE(134348)))))}; invoke(t213414, NM(556), SITE(134349), t213415, uint32_t(3)); }); })}; invoke(t213412, NM(555), SITE(134350), t213413, uint32_t(1)); }); })}; invoke(t213410, NM(747), SITE(134351), t213411, uint32_t(2)); }); });
(void)({ const Value t213418 = P15_89313; ({ const Value t213419[] = {listed({listed({Value((-8.6)), Value(21.0)}), listed({Value((-8.4)), Value(28.0), Value(0.0), Value(28.6)}), listed({Value(8.4), Value(28.0), Value(8.6), Value(21.0)})}), tile2_89316}; invoke(t213418, NM(747), SITE(134352), t213419, uint32_t(2)); }); });
(void)({ const Value t213420 = P15_89313; ({ const Value t213421[] = {Value((-1.6)), Value(28.2), Value(3.2), Value(3.4), wall6_89315}; invoke(t213420, NM(476), SITE(134353), t213421, uint32_t(5)); }); });
(void)({ const Value t213422 = P15_89313; ({ const Value t213423[] = {listed({listed({Value((-2.0)), Value(31.6)}), listed({Value(0.0), Value(34.6)}), listed({Value(2.0), Value(31.6)})}), tile2_89316}; invoke(t213422, NM(562), SITE(134354), t213423, uint32_t(2)); }); });
for (Walk t213424(listed({Value((-1.0)), Value(1.0)})); t213424.next();) { Value d_89321 = t213424.now();
{
double x_89322 = (num(d_89321) * 17.0);
(void)({ const Value t213425 = P15_89313; ({ const Value t213426[] = {Value((x_89322 - 3.4)), Value(0.0), Value(6.8), Value(38.0), wall6_89315}; invoke(t213425, NM(476), SITE(134355), t213426, uint32_t(5)); }); });
(void)({ const Value t213427 = P15_89313; ({ const Value t213428[] = {Value((x_89322 + 1.4)), Value(0.0), Value(2.0), Value(38.0), ({ const Value t213429[] = {K2_89310, Value(0.1)}; call(G.dark3_3486, undefined, t213429, uint32_t(2)); }), Value(false)}; invoke(t213427, NM(476), SITE(134356), t213428, uint32_t(6)); }); });
{ double e_89323 = 0.0;
for (; (e_89323 < 5.0); (e_89323 = (e_89323 + 1.0))) {
(void)({ const Value t213431 = P15_89313; ({ const Value t213432[] = {Value((x_89322 - 0.8)), Value((6.0 + (e_89323 * 5.6))), Value(1.6), Value(2.6), ({ const Value t213433[] = {K2_89310, ({ const Value t213434[] = {get(i_89311, NM(492), SITE(134357)), Value(e_89323), d_89321}; call(G.hash_268, undefined, t213434, uint32_t(3)); })}; call(G.pane7_3173, undefined, t213433, uint32_t(2)); }), Value(false)}; invoke(t213431, NM(476), SITE(134358), t213432, uint32_t(6)); }); });
} }
(void)({ const Value t213435 = P15_89313; ({ const Value t213436[] = {Value((x_89322 - 4.2)), Value(33.4), Value(8.4), Value(0.8), terra_89317}; invoke(t213435, NM(476), SITE(134359), t213436, uint32_t(5)); }); });
(void)({ const Value t213437 = P15_89313; ({ const Value t213438[] = {listed({listed({Value((x_89322 - 1.8)), Value(34.4)}), listed({Value((x_89322 - 1.8)), Value(36.0)}), listed({Value(x_89322), Value(38.0), Value((x_89322 + 1.8)), Value(36.0)}), listed({Value((x_89322 + 1.8)), Value(34.4)})}), ({ const Value t213439[] = {K2_89310, Value(0.3)}; call(G.pane7_3173, undefined, t213439, uint32_t(2)); })}; invoke(t213437, NM(747), SITE(134360), t213438, uint32_t(2)); }); });
(void)({ const Value t213440 = P15_89313; ({ const Value t213441[] = {listed({listed({Value((x_89322 - 3.8)), Value(38.0)}), listed({Value((x_89322 - 1.6)), Value(43.0)}), listed({Value(x_89322), Value(48.6)}), listed({Value((x_89322 + 1.6)), Value(43.0)}), listed({Value((x_89322 + 3.8)), Value(38.0)})}), tile2_89316}; invoke(t213440, NM(562), SITE(134361), t213441, uint32_t(2)); }); });
(void)({ const Value t213442 = P15_89313; ({ const Value t213443[] = {listed({listed({listed({Value(x_89322), Value(48.6)}), listed({Value(x_89322), Value(50.6)})})}), ({ const Value t213444[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; call(mat5_89314, undefined, t213444, uint32_t(1)); }), Value(1.1)}; invoke(t213442, NM(210), SITE(134362), t213443, uint32_t(3)); }); });
}
}
if (less(get(get(K2_89310, NM(207), SITE(134363)), NM(65), SITE(134364)), Value(0.01), 1)) {
for (Walk t213445(listed({Value((-17.0)), Value(0.0), Value(17.0)})); t213445.next();) { Value x_89324 = t213445.now();
(void)({ const Value t213446[] = {K2_89310, ({ const Value t213447 = P15_89313; ({ const Value t213448[] = {x_89324}; invoke(t213447, NM(477), SITE(134365), t213448, uint32_t(1)); }); }), ({ const Value t213449 = P15_89313; ({ const Value t213450[] = {Value(34.0)}; invoke(t213449, NM(560), SITE(134366), t213450, uint32_t(1)); }); }), Value((13.0 * num(get(P15_89313, NM(302), SITE(134367))))), listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.3 * num(get(get(K2_89310, NM(207), SITE(134368)), NM(65), SITE(134369)))))}; call(G.glow3_3175, undefined, t213446, uint32_t(6)); });
}
}
for (Walk t213451(listed({Value((-48.0)), Value((-28.0)), Value(28.0), Value(48.0)})); t213451.next();) { Value x_89325 = t213451.now();
(void)({ double t213454 = double(i32(num(add(get(i_89311, NM(492), SITE(134370)), x_89325))) & i32(1023.0)); Value t213455 = ({ const Value t213452 = T6_89312; ({ const Value t213453[] = {G.LEAF2_3480}; invoke(t213452, NM(559), SITE(134371), t213453, uint32_t(1)); }); }); f3284(K2_89310, P15_89313, x_89325, Value(12.0), Value(t213454), t213455, (truthy(double(i32(num(x_89325)) & i32(4.0))) ? TX(2240) : TX(2247))); });
}
(void)({ const Value t213456[] = {K2_89310, P15_89313, ({ const Value t213457 = global(NM(122), SITE(134372)); ({ const Value t213458[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14767, "", 2, {}, 2))}; invoke(t213457, NM(123), SITE(134373), t213458, uint32_t(2)); }); }), G.WARM19_3477, Value(1.0), Value(2.0)}; call(G.lampRow_3234, undefined, t213456, uint32_t(6)); });
return undefined;
}
// springpool 112776
Value w14785(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89463 = c[0]; Value i_89464 = c[1]; Value T6_89465 = c[2]; 
const Value t213918 = K2_89463; needObject(t213918); Value c2_89466 = get(t213918, NM(186), SITE(134611)); Value L5_89467 = get(t213918, NM(207), SITE(134612)); Value css12_89468 = get(t213918, NM(555), SITE(134613)); Value mixc18_89469 = get(t213918, NM(556), SITE(134614)); const Value t213919 = T6_89465; needObject(t213919); Value r4_89470 = get(t213919, NM(61), SITE(134615)); Value X_89471 = get(i_89464, NM(103), SITE(134616)); double zf_89472 = 122.0; double zn_89473 = 58.0; Value sd_89474 = get(get(K2_89463, NM(500), SITE(134617)), NM(492), SITE(134618)); Value H7_89475 = ({ const Value t213920[] = {K2_89463, X_89471}; call(G.levOf_3513, undefined, t213920, uint32_t(2)); }); Value at19_89476 = Value(function(w14786, "at19", 2, {K2_89463, X_89471, H7_89475}, 2));
Value y02_89479 = element(({ const Value t213921[] = {Value(0.0), Value(zf_89472)}; call(at19_89476, undefined, t213921, uint32_t(2)); }), 1.0); Value y12_89480 = element(({ const Value t213922[] = {Value(0.0), Value(zn_89473)}; call(at19_89476, undefined, t213922, uint32_t(2)); }), 1.0); Value sky3_89481 = (truthy(get(L5_89467, NM(602), SITE(134622))) ? ({ const Value t213923[] = {get(L5_89467, NM(579), SITE(134619)), get(L5_89467, NM(13), SITE(134620)), Value(0.3)}; call(mixc18_89469, undefined, t213923, uint32_t(3)); }) : get(L5_89467, NM(579), SITE(134621)));
(void)f14788(1.06, c2_89466, at19_89476, sd_89474, i_89464, zn_89473, zf_89472);
(void)({ const Value t213926 = ({ const Value t213924 = T6_89465; ({ const Value t213925[] = {listed({Value(222.0), Value(212.0), Value(184.0)})}; invoke(t213924, NM(559), SITE(134623), t213925, uint32_t(1)); }); }); set(c2_89466, NM(27), t213926, SITE(134624)); t213926; });
(void)({ const Value t213927 = c2_89466; invoke(t213927, NM(204), SITE(134625), nullptr, uint32_t(0)); });
(void)f14788(1.0, c2_89466, at19_89476, sd_89474, i_89464, zn_89473, zf_89472);
Value g_89482 = ({ const Value t213928 = c2_89466; ({ const Value t213929[] = {Value(0.0), y02_89479, Value(0.0), y12_89480}; invoke(t213928, NM(301), SITE(134626), t213929, uint32_t(4)); }); });
(void)({ const Value t213930 = g_89482; ({ const Value t213931[] = {Value(0.0), ({ const Value t213932[] = {({ const Value t213933[] = {({ const Value t213934[] = {({ const Value t213935 = L5_89467; ({ const Value t213936[] = {listed({Value(72.0), Value(158.0), Value(164.0)})}; invoke(t213935, NM(193), SITE(134627), t213936, uint32_t(1)); }); }), sky3_89481, Value(0.22)}; call(mixc18_89469, undefined, t213934, uint32_t(3)); }), get(L5_89467, NM(104), SITE(134628)), Value(0.12)}; call(mixc18_89469, undefined, t213933, uint32_t(3)); })}; call(css12_89468, undefined, t213932, uint32_t(1)); })}; invoke(t213930, NM(45), SITE(134629), t213931, uint32_t(2)); }); });
(void)({ const Value t213937 = g_89482; ({ const Value t213938[] = {Value(1.0), ({ const Value t213939[] = {({ const Value t213940[] = {({ const Value t213941 = L5_89467; ({ const Value t213942[] = {listed({Value(158.0), Value(216.0), Value(200.0)})}; invoke(t213941, NM(193), SITE(134630), t213942, uint32_t(1)); }); }), sky3_89481, Value(0.14)}; call(mixc18_89469, undefined, t213940, uint32_t(3)); })}; call(css12_89468, undefined, t213939, uint32_t(1)); })}; invoke(t213937, NM(45), SITE(134631), t213938, uint32_t(2)); }); });
(void)({ const Value t213943 = g_89482; set(c2_89466, NM(27), t213943, SITE(134632)); t213943; });
(void)({ const Value t213944 = c2_89466; invoke(t213944, NM(204), SITE(134633), nullptr, uint32_t(0)); });
const Value t213946 = listOf(({ const Value t213945[] = {Value(4.0), Value(88.0)}; call(at19_89476, undefined, t213945, uint32_t(2)); })); Value cx_89483 = element(t213946, 0.0); Value cy_89484 = element(t213946, 1.0); double m3_89485 = ({ Value t213947 = get(K2_89463, NM(116), SITE(134634)); (num(t213947) / num(add(Value(88.0), get(K2_89463, NM(587), SITE(134635))))); });
for (Walk t213948(listed({listed({Value(1.0), listed({Value(48.0), Value(150.0), Value(176.0)}), Value(0.55)}), listed({Value(0.66), listed({Value(28.0), Value(112.0), Value(160.0)}), Value(0.6)}), listed({Value(0.34), listed({Value(20.0), Value(74.0), Value(130.0)}), Value(0.65)})})); t213948.next();) { const Value t213949 = listOf(t213948.now()); Value k_89495 = element(t213949, 0.0); Value q2_89496 = element(t213949, 1.0); Value a2_89497 = element(t213949, 2.0);
{
(void)({ const Value t213950 = c2_89466; invoke(t213950, NM(119), SITE(134636), nullptr, uint32_t(0)); });
(void)({ const Value t213951 = c2_89466; ({ const Value t213952[] = {cx_89483, cy_89484, Value(((25.0 * num(k_89495)) * m3_89485)), Value(((({ double t213953 = ((4.6 * num(k_89495)) * m3_89485); (t213953 * (num(y12_89480) - num(y02_89479))); }) / (30.0 * m3_89485)) + 1.0)), Value(0.0), Value(0.0), Value(G.TAU45_3475)}; invoke(t213951, NM(324), SITE(134637), t213952, uint32_t(7)); }); });
(void)({ const Value t213958 = ({ const Value t213954[] = {({ const Value t213955[] = {({ const Value t213956 = L5_89467; ({ const Value t213957[] = {q2_89496}; invoke(t213956, NM(193), SITE(134638), t213957, uint32_t(1)); }); }), get(L5_89467, NM(104), SITE(134639)), Value(0.1)}; call(mixc18_89469, undefined, t213955, uint32_t(3)); }), a2_89497}; call(css12_89468, undefined, t213954, uint32_t(2)); }); set(c2_89466, NM(27), t213958, SITE(134640)); t213958; });
(void)({ const Value t213959 = c2_89466; invoke(t213959, NM(204), SITE(134641), nullptr, uint32_t(0)); });
}
}
{ double e_89498 = 0.0;
for (; (e_89498 < 7.0); (e_89498 = (e_89498 + 1.0))) {
{
const Value t213965 = listOf(({ const Value t213961[] = {Value(((num(({ const Value t213962[] = {Value(e_89498)}; call(r4_89470, undefined, t213962, uint32_t(1)); })) - 0.5) * 60.0)), ({ const Value t213963[] = {Value((zn_89473 + 12.0)), Value((zf_89472 - 16.0)), ({ const Value t213964[] = {Value((e_89498 + 10.0))}; call(r4_89470, undefined, t213964, uint32_t(1)); })}; call(G.mix3_265, undefined, t213963, uint32_t(3)); })}; call(at19_89476, undefined, t213961, uint32_t(2)); })); Value px3_89499 = element(t213965, 0.0); Value py2_89500 = element(t213965, 1.0);
(void)({ const Value t213968 = ({ const Value t213966[] = {({ const Value t213967[] = {get(L5_89467, NM(49), SITE(134642)), G.WHITE18_3476, Value((0.5 * num(get(L5_89467, NM(576), SITE(134643)))))}; call(mixc18_89469, undefined, t213967, uint32_t(3)); }), Value(((0.3 * num(get(L5_89467, NM(576), SITE(134644)))) + 0.05))}; call(css12_89468, undefined, t213966, uint32_t(2)); }); set(c2_89466, NM(27), t213968, SITE(134645)); t213968; });
(void)({ const Value t213969 = c2_89466; ({ const Value t213970[] = {add(px3_89499, Value((2.0 * std::sin(({ double t213971 = (num(get(K2_89463, NM(502), SITE(134646))) * 0.7); (t213971 + e_89498); }))))), py2_89500, Value((9.0 + (9.0 * num(({ const Value t213972[] = {Value((e_89498 + 20.0))}; call(r4_89470, undefined, t213972, uint32_t(1)); }))))), Value(0.9)}; invoke(t213969, NM(46), SITE(134647), t213970, uint32_t(4)); }); });
}
} }
if (truthy(({ const bool t213975 = (less(({ const Value t213973[] = {K2_89463}; call(G.doyOf2_3487, undefined, t213973, uint32_t(1)); }), Value(80.0), 0) || less(({ const Value t213974[] = {K2_89463}; call(G.doyOf2_3487, undefined, t213974, uint32_t(1)); }), Value(320.0), 1)); t213975 ? Value(t213975) : Value(double(i32(num(get(i_89464, NM(492), SITE(134648)))) & i32(1.0))); }))) {
{ double e_89501 = 0.0;
for (; (e_89501 < 3.0); (e_89501 = (e_89501 + 1.0))) {
{
double z_89502 = (74.0 + (e_89501 * 13.0)); const Value t213980 = listOf(({ const Value t213977[] = {({ Value t213979 = get(K2_89463, NM(502), SITE(134649)); add(t213979, Value((num(({ const Value t213978[] = {Value((30.0 + e_89501))}; call(r4_89470, undefined, t213978, uint32_t(1)); })) * 90.0))); }), Value(0.35), Value(13.0)}; call(G.turn_3453, undefined, t213977, uint32_t(3)); })); Value u_89503 = element(t213980, 0.0); Value dir_89504 = element(t213980, 1.0); const Value t213982 = listOf(({ const Value t213981[] = {add(Value(((-8.0) + (e_89501 * 11.0))), u_89503), Value(z_89502)}; call(at19_89476, undefined, t213981, uint32_t(2)); })); Value x_89505 = element(t213982, 0.0); Value y_89506 = element(t213982, 1.0);
(void)({ double t213984 = ({ Value t213983 = get(K2_89463, NM(116), SITE(134650)); (num(t213983) / num(add(Value(z_89502), get(K2_89463, NM(587), SITE(134651))))); }); f3359(K2_89463, x_89505, y_89506, t213984, dir_89504, (1.0 - (0.28 * double((e_89501 == 2.0)))), T6_89465); });
}
} }
}
Value P15_89486 = ({ Arr* t213985 = array(4); t213985->push(K2_89463); spread(t213985, ({ const Value t213986[] = {Value(26.0), Value(70.0)}; call(at19_89476, undefined, t213986, uint32_t(2)); })); t213985->push(Value(({ Value t213987 = get(K2_89463, NM(116), SITE(134652)); (num(t213987) / num(add(Value(70.0), get(K2_89463, NM(587), SITE(134653))))); }))); t213985->push(get(T6_89465, NM(49), SITE(134654))); const Value t213985r = call(G.pen5_3174, undefined, t213985->a, uint32_t(t213985->n)); keep(t213985); t213985r; });
(void)({ const Value t213988 = P15_89486; ({ const Value t213989[] = {Value((-6.0)), Value((-0.4)), Value(14.0), Value(1.1), ({ const Value t213990 = T6_89465; ({ const Value t213991[] = {listed({Value(176.0), Value(158.0), Value(130.0)})}; invoke(t213990, NM(559), SITE(134655), t213991, uint32_t(1)); }); })}; invoke(t213988, NM(476), SITE(134656), t213989, uint32_t(5)); }); });
(void)({ const Value t213992 = P15_89486; ({ const Value t213993[] = {({ Arr* t213994 = array(5); t213994->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-9.0)), Value((-0.5))})})); t213994->push(listed({listed({Value((-6.0)), Value(1.7)}), listed({Value((-9.0)), Value(0.4)})})); t213994->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.0)), Value(1.7)})})); spread(t213994, ({ const Value t213995[] = {P15_89486, Value((-5.0)), Value(8.0), Value(7.0), Value(0.7), Value(1.7)}; call(G.rows__3524, undefined, t213995, uint32_t(6)); })); t213994->push(listed({listed({Value((-5.0)), Value(1.7)}), listed({Value(8.0), Value(1.7)})})); Value{t213994}; }), ({ const Value t213996 = T6_89465; ({ const Value t213997[] = {listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t213996, NM(559), SITE(134657), t213997, uint32_t(1)); }); }), Value(1.2)}; invoke(t213992, NM(210), SITE(134658), t213993, uint32_t(3)); }); });
if (truthy(({ const Value t213998[] = {K2_89463}; call(G.day13_3489, undefined, t213998, uint32_t(1)); }))) {
{
{ double e_89507 = 0.0;
for (; (e_89507 < 4.0); (e_89507 = (e_89507 + 1.0))) {
(void)({ const Value t214000[] = {K2_89463, P15_89486, Value(((-4.0) + (e_89507 * 2.7))), Value(0.7), ({ const Value t214001 = T6_89465; ({ const Value t214002[] = {({ Value t214004 = G.SHADE_3417; element(t214004, Jmod(num(({ double t214003 = e_89507; add(Value(t214003), get(i_89464, NM(492), SITE(134659))); })), 6.0)); })}; invoke(t214001, NM(559), SITE(134660), t214002, uint32_t(1)); }); }), ({ const Value t214005 = T6_89465; ({ const Value t214006[] = {({ Value t214007 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t214007, double(i32(e_89507) & i32(1.0))); })}; invoke(t214005, NM(559), SITE(134661), t214006, uint32_t(1)); }); }), Value(double(i32(e_89507) & i32(1.0)))}; call(G.body_3494, undefined, t214000, uint32_t(7)); });
} }
{ double e_89508 = 0.0;
for (; (e_89508 < 5.0); (e_89508 = (e_89508 + 1.0))) {
{
double z_89509 = (68.0 + (e_89508 * 8.0)); const Value t214012 = listOf(({ const Value t214009[] = {Value(({ double t214011 = ((-28.0) + (e_89508 * 9.0)); (t214011 + (2.0 * std::sin(({ double t214010 = (num(get(K2_89463, NM(502), SITE(134662))) * 0.3); (t214010 + e_89508); })))); })), Value(z_89509)}; call(at19_89476, undefined, t214009, uint32_t(2)); })); Value x_89510 = element(t214012, 0.0); Value y_89511 = element(t214012, 1.0); double q2_89512 = ({ Value t214013 = get(K2_89463, NM(116), SITE(134663)); (num(t214013) / num(add(Value(z_89509), get(K2_89463, NM(587), SITE(134664))))); });
(void)({ const Value t214016 = ({ const Value t214014 = T6_89465; ({ const Value t214015[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; invoke(t214014, NM(559), SITE(134665), t214015, uint32_t(1)); }); }); set(c2_89466, NM(27), t214016, SITE(134666)); t214016; });
(void)({ const Value t214017 = c2_89466; invoke(t214017, NM(119), SITE(134667), nullptr, uint32_t(0)); });
(void)({ const Value t214018 = c2_89466; ({ const Value t214019[] = {x_89510, Value((num(y_89511) - (0.2 * q2_89512))), Value((0.17 * q2_89512)), Value(0.0), Value(G.TAU45_3475)}; invoke(t214018, NM(275), SITE(134668), t214019, uint32_t(5)); }); });
(void)({ const Value t214020 = c2_89466; invoke(t214020, NM(204), SITE(134669), nullptr, uint32_t(0)); });
if (truthy(double(i32(e_89508) & i32(1.0)))) {
{
(void)({ const Value t214024 = ({ const Value t214021 = T6_89465; ({ const Value t214022[] = {({ Value t214023 = G.SHADE_3417; element(t214023, Jmod(e_89508, 6.0)); })}; invoke(t214021, NM(559), SITE(134670), t214022, uint32_t(1)); }); }); set(c2_89466, NM(27), t214024, SITE(134671)); t214024; });
(void)({ const Value t214025 = c2_89466; invoke(t214025, NM(119), SITE(134672), nullptr, uint32_t(0)); });
(void)({ const Value t214026 = c2_89466; ({ const Value t214027[] = {add(x_89510, Value((0.8 * q2_89512))), y_89511, Value((0.62 * q2_89512)), Value((0.16 * q2_89512)), Value(0.0), Value(0.0), Value(G.TAU45_3475)}; invoke(t214026, NM(324), SITE(134673), t214027, uint32_t(7)); }); });
(void)({ const Value t214028 = c2_89466; invoke(t214028, NM(204), SITE(134674), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
return undefined;
}
// function 112844
Value w14790(const Call& c) { (void)c;     Value __89528 = c[0]; Value k_89529 = c[1]; 
return listed({Value(((-7.6) + (num(k_89529) * 0.66))), Value((truthy(double(i32(num(k_89529)) & i32(1.0))) ? 2.66 : 2.9))});
}
// S02 113355
Value w14846(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89890 = c[0]; Value T6_89891 = c[1]; Value t215366 = c[2]; if (t215366.undef()) t215366 = Value(1.0); Value dir_89892 = t215366; 
(void)({ const double t215367 = 0.9; set(get(K2_89890, NM(186), SITE(135373)), NM(290), Value(t215367), SITE(135374)); t215367; });
return ({ const Value t215368[] = {K2_89890, get(T6_89891, NM(7), SITE(135375)), get(T6_89891, NM(8), SITE(135376)), get(T6_89891, NM(302), SITE(135377)), get(T6_89891, NM(190), SITE(135378)), dir_89892}; call(G.pen5_3174, undefined, t215368, uint32_t(6)); });
}
// function 113945
Value w14911(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_90227 = c.fn->held_()[0]; const Value i_90231 = c.fn->held_()[1];  Value n3_90236 = c[0]; 
return (equal(n3_90236, Value(2.0)) ? Value(((1.0 - ((1.1 * num(({ const Value t216254[] = {sd_90227, Value(2302.0), i_90231}; call(G.hash_268, undefined, t216254, uint32_t(3)); }))) * 0.5)) - 0.5)) : ({ const Value t216255[] = {sd_90227, add(Value(2300.0), n3_90236), i_90231}; call(G.hash_268, undefined, t216255, uint32_t(3)); }));
}
// palms 114089
Value w14933(const Call& c) { (void)c;     Value r4_90326 = c[0]; 
return (less(r4_90326, Value(0.5), 0) ? listed({TX(2239), Value(7.0), Value(13.0)}) : (less(r4_90326, Value(0.72), 0) ? listed({TX(2247), Value(5.0), Value(10.0)}) : (less(r4_90326, Value(0.84), 0) ? listed({TX(2240), Value(11.0), Value(17.0)}) : (less(r4_90326, Value(0.94), 0) ? listed({TX(2283), Value(1.6), Value(3.4)}) : listed({TX(13512), Value(0.9), Value(1.8)})))));
}
// function 114760
Value w14974(const Call& c) { (void)c;     Value e_90366 = c[0]; 
return Value(less(get(get(e_90366, NM(501), SITE(136024)), NM(489), SITE(136025)), Value(0.3), 0));
}
// basalt 115846
Value w15077(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90840 = c[0]; Value w_90841 = c[1]; Value h4_90842 = c[2]; Value sd_90843 = c[3]; 
double x_90844 = ((-num(w_90841)) / 2.0); double i_90845 = 0.0;
while (({ double t217278 = x_90844; (t217278 < (num(w_90841) / 2.0)); })) {
{
double W9_90846 = (2.0 + (1.6 * num(({ const Value t217279[] = {sd_90843, Value(1.0), Value(i_90845)}; call(G.hash_268, undefined, t217279, uint32_t(3)); })))); double H7_90847 = ({ double t217282 = (num(h4_90842) * (0.55 + (0.45 * (0.5 + (0.5 * num(({ const Value t217280[] = {sd_90843, Value(2.0), Value((x_90844 / 11.0))}; call(G.noise_269, undefined, t217280, uint32_t(3)); }))))))); (t217282 + (1.4 * num(({ const Value t217281[] = {sd_90843, Value(3.0), Value(i_90845)}; call(G.hash_268, undefined, t217281, uint32_t(3)); })))); }); Value q2_90848 = ({ const Value t217283[] = {listed({Value(74.0), Value(74.0), Value(80.0)}), listed({Value(104.0), Value(100.0), Value(100.0)}), ({ const Value t217284[] = {sd_90843, Value(4.0), Value(i_90845)}; call(G.hash_268, undefined, t217284, uint32_t(3)); })}; call(G.mixc4_3623, undefined, t217283, uint32_t(3)); });
(void)({ const Value t217285 = B14_90840; ({ const Value t217286[] = {Value(x_90844), Value((-1.0)), Value((W9_90846 * 0.62)), Value((H7_90847 + 1.0)), q2_90848, Value(0.0)}; invoke(t217285, NM(476), SITE(136505), t217286, uint32_t(6)); }); });
(void)({ const Value t217287 = B14_90840; ({ const Value t217288[] = {Value((x_90844 + (W9_90846 * 0.62))), Value((-1.0)), Value((W9_90846 * 0.38)), Value((H7_90847 + 0.6)), ({ const Value t217289[] = {q2_90848, listed({Value(30.0), Value(32.0), Value(40.0)}), Value(0.4)}; call(G.mixc4_3623, undefined, t217289, uint32_t(3)); }), Value(0.0)}; invoke(t217287, NM(476), SITE(136506), t217288, uint32_t(6)); }); });
(void)({ const Value t217290 = B14_90840; ({ const Value t217291[] = {listed({listed({Value(x_90844), Value(H7_90847)}), listed({Value((x_90844 + (W9_90846 * 0.3))), Value((H7_90847 + 0.7))}), listed({Value((x_90844 + (W9_90846 * 0.8))), Value((H7_90847 + 0.6))}), listed({Value((x_90844 + W9_90846)), Value((H7_90847 - 0.3))}), listed({Value((x_90844 + (W9_90846 * 0.62))), Value((H7_90847 - 0.1))})}), ({ const Value t217292[] = {q2_90848, listed({Value(210.0), Value(210.0), Value(206.0)}), Value(0.3)}; call(G.mixc4_3623, undefined, t217292, uint32_t(3)); }), Value(0.0)}; invoke(t217290, NM(562), SITE(136507), t217291, uint32_t(3)); }); });
(void)(x_90844 = (x_90844 + W9_90846));
(i_90845 = (i_90845 + 1.0));
}
}
return undefined;
}
// function 115910
Value w15090(const Call& c) { (void)c;     Value p_90905 = c[0]; 
return element(p_90905, 0.0);
}
// flow 116724
Value w15181(const Call& c) { (void)c;     Value t_91301 = c[0]; Value v_91302 = c[1]; Value len3_91303 = c[2]; 
return Value(Jmod(num(add(Value(Jmod((num(t_91301) * num(v_91302)), num(len3_91303))), len3_91303)), num(len3_91303)));
}
// quad 119270
Value w15291(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_91647 = c.fn->held_()[0]; const Value p_91650 = c.fn->held_()[1]; const Value X_91648 = c.fn->held_()[2]; const Value G22_91649 = c.fn->held_()[3];  Value a2_91654 = c[0]; Value b_91655 = c[1]; Value h0_91656 = c[2]; Value h1_91657 = c[3]; Value col_91658 = c[4]; Value t219087 = c[5]; if (t219087.undef()) t219087 = Value(0.0); Value d0_91659 = t219087; Value t219088 = c[6]; if (t219088.undef()) t219088 = d0_91659; Value d1_91660 = t219088; Value t219089 = c[7]; if (t219089.undef()) t219089 = Value(0.5); Value ink2_91661 = t219089; 
const Value t219090 = K2_91647; needObject(t219090); Value c2_91662 = get(t219090, NM(186), SITE(137525));
(void)({ const Value t219091 = c2_91662; invoke(t219091, NM(119), SITE(137526), nullptr, uint32_t(0)); });
(void)({ const Value t219092 = c2_91662; ({ Arr* t219093 = array(1); spread(t219093, f15290(a2_91654, h0_91656, d0_91659, K2_91647, X_91648, G22_91649)); const Value t219093r = invoke(t219092, NM(326), SITE(137527), t219093->a, uint32_t(t219093->n)); keep(t219093); t219093r; }); });
(void)({ const Value t219094 = c2_91662; ({ Arr* t219095 = array(1); spread(t219095, f15290(b_91655, h0_91656, d1_91660, K2_91647, X_91648, G22_91649)); const Value t219095r = invoke(t219094, NM(276), SITE(137528), t219095->a, uint32_t(t219095->n)); keep(t219095); t219095r; }); });
(void)({ const Value t219096 = c2_91662; ({ Arr* t219097 = array(1); spread(t219097, f15290(b_91655, h1_91657, d1_91660, K2_91647, X_91648, G22_91649)); const Value t219097r = invoke(t219096, NM(276), SITE(137529), t219097->a, uint32_t(t219097->n)); keep(t219097); t219097r; }); });
(void)({ const Value t219098 = c2_91662; ({ Arr* t219099 = array(1); spread(t219099, f15290(a2_91654, h1_91657, d0_91659, K2_91647, X_91648, G22_91649)); const Value t219099r = invoke(t219098, NM(276), SITE(137530), t219099->a, uint32_t(t219099->n)); keep(t219099); t219099r; }); });
(void)({ const Value t219100 = c2_91662; invoke(t219100, NM(277), SITE(137531), nullptr, uint32_t(0)); });
(void)({ const Value t219101 = col_91658; set(c2_91662, NM(27), t219101, SITE(137532)); t219101; });
(void)({ const Value t219102 = c2_91662; invoke(t219102, NM(204), SITE(137533), nullptr, uint32_t(0)); });
if (truthy(ink2_91661)) {
{
(void)({ const Value t219105 = ({ const Value t219103 = K2_91647; ({ const Value t219104[] = {G.BLACK18_3752, ink2_91661}; invoke(t219103, NM(555), SITE(137534), t219104, uint32_t(2)); }); }); set(c2_91662, NM(289), t219105, SITE(137535)); t219105; });
(void)({ const double t219106 = 0.8; set(c2_91662, NM(290), Value(t219106), SITE(137536)); t219106; });
(void)({ const Value t219107 = c2_91662; invoke(t219107, NM(291), SITE(137537), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// luggage 121306
Value w15435(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92533 = c[0]; Value q2_92534 = c[1]; Value T6_92535 = c[2]; 
const Value t221543 = listOf(({ const Value t221539[] = {({ Value t221542 = get(K2_92533, NM(502), SITE(139014)); add(t221542, Value((90.0 * num(({ const Value t221540 = q2_92534; ({ const Value t221541[] = {Value(1.0)}; invoke(t221540, NM(61), SITE(139015), t221541, uint32_t(1)); }); }))))); }), Value(1.0), Value(11.0)}; call(G.turn2_3841, undefined, t221539, uint32_t(3)); })); Value u_92536 = element(t221543, 0.0); Value dir_92537 = element(t221543, 1.0); Value X_92538 = add(get(q2_92534, NM(103), SITE(139016)), u_92536); Value x_92539 = ({ const Value t221544 = K2_92533; ({ const Value t221545[] = {X_92538, get(q2_92534, NM(493), SITE(139017))}; invoke(t221544, NM(592), SITE(139018), t221545, uint32_t(2)); }); }); Value y_92540 = add(({ const Value t221546 = K2_92533; ({ const Value t221547[] = {({ const Value t221548 = get(K2_92533, NM(500), SITE(139019)); ({ const Value t221549[] = {X_92538}; invoke(t221548, NM(42), SITE(139020), t221549, uint32_t(1)); }); }), get(q2_92534, NM(493), SITE(139021))}; invoke(t221546, NM(593), SITE(139022), t221547, uint32_t(2)); }); }), Value(1.0)); Value P15_92541 = ({ const Value t221550[] = {K2_92533, x_92539, y_92540, get(T6_92535, NM(302), SITE(139023)), get(T6_92535, NM(190), SITE(139024)), dir_92537}; call(G.pen5_3174, undefined, t221550, uint32_t(6)); }); Value f3_92542 = get(T6_92535, NM(204), SITE(139025));
(void)({ const double t221551 = 0.9; set(get(K2_92533, NM(186), SITE(139026)), NM(290), Value(t221551), SITE(139027)); t221551; });
(void)({ const Value t221552 = T6_92535; ({ const Value t221553[] = {x_92539, y_92540, Value(1.6)}; invoke(t221552, NM(239), SITE(139028), t221553, uint32_t(3)); }); });
{ double e_92543 = 0.0;
for (; (e_92543 < 3.0); (e_92543 = (e_92543 + 1.0))) {
{
double a2_92544 = ((-e_92543) * 1.7);
(void)({ const Value t221555 = P15_92541; ({ const Value t221556[] = {Value((a2_92544 - 0.7)), Value(0.3), Value(1.4), Value(0.16), ({ const Value t221557[] = {listed({Value(110.0), Value(114.0), Value(120.0)})}; call(f3_92542, undefined, t221557, uint32_t(1)); })}; invoke(t221555, NM(476), SITE(139029), t221556, uint32_t(5)); }); });
(void)({ const Value t221558 = P15_92541; ({ const Value t221559[] = {Value((a2_92544 - 0.4)), Value(0.18), Value(0.16), ({ const Value t221560[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_92542, undefined, t221560, uint32_t(1)); }), Value(true)}; invoke(t221558, NM(349), SITE(139030), t221559, uint32_t(5)); }); });
(void)({ const Value t221561 = P15_92541; ({ const Value t221562[] = {Value((a2_92544 + 0.4)), Value(0.18), Value(0.16), ({ const Value t221563[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_92542, undefined, t221563, uint32_t(1)); }), Value(true)}; invoke(t221561, NM(349), SITE(139031), t221562, uint32_t(5)); }); });
(void)({ const Value t221564 = P15_92541; ({ const Value t221565[] = {Value((a2_92544 - 0.6)), Value(0.46), Value(0.7), Value(0.56), ({ const Value t221566[] = {({ Value t221568 = G.HUE2_3847; element(t221568, double(i32(num(({ Value t221567 = get(q2_92534, NM(495), SITE(139032)); add(t221567, Value(e_92543)); }))) & i32(3.0))); })}; call(f3_92542, undefined, t221566, uint32_t(1)); })}; invoke(t221564, NM(476), SITE(139033), t221565, uint32_t(5)); }); });
(void)({ const Value t221569 = P15_92541; ({ const Value t221570[] = {Value((a2_92544 + 0.14)), Value(0.46), Value(0.46), Value(0.8), ({ const Value t221571[] = {({ Value t221573 = G.HUE2_3847; element(t221573, double(i32(num(add(({ Value t221572 = get(q2_92534, NM(495), SITE(139034)); add(t221572, Value(e_92543)); }), Value(1.0)))) & i32(3.0))); })}; call(f3_92542, undefined, t221571, uint32_t(1)); })}; invoke(t221569, NM(476), SITE(139035), t221570, uint32_t(5)); }); });
}
} }
(void)({ const Value t221574[] = {K2_92533, add(X_92538, Value((num(dir_92537) * 1.7))), get(q2_92534, NM(493), SITE(139036)), made(SHAPE(2202), {dir_92537, Value((num(u_92536) * 4.6)), Value(((num(get(q2_92534, NM(495), SITE(139037))) * 7.0) + 3.0))})}; call(G.who_3848, undefined, t221574, uint32_t(4)); });
return undefined;
}
// oldcar 121328
Value w15437(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92551 = c[0]; Value q2_92552 = c[1]; 
const Value t221595 = K2_92551; needObject(t221595); Value c2_92553 = get(t221595, NM(186), SITE(139047)); Value y_92554 = ({ const Value t221596 = K2_92551; ({ const Value t221597[] = {({ const Value t221598 = get(K2_92551, NM(500), SITE(139048)); ({ const Value t221599[] = {get(q2_92552, NM(103), SITE(139049))}; invoke(t221598, NM(42), SITE(139050), t221599, uint32_t(1)); }); }), get(q2_92552, NM(493), SITE(139051))}; invoke(t221596, NM(593), SITE(139052), t221597, uint32_t(2)); }); }); double m3_92555 = ({ Value t221601 = get(K2_92551, NM(116), SITE(139053)); (num(t221601) / num(({ Value t221600 = get(q2_92552, NM(493), SITE(139054)); add(t221600, get(K2_92551, NM(587), SITE(139055))); }))); });
(void)({ const Value t221602 = c2_92553; invoke(t221602, NM(35), SITE(139056), nullptr, uint32_t(0)); });
(void)({ const Value t221603 = c2_92553; invoke(t221603, NM(119), SITE(139057), nullptr, uint32_t(0)); });
(void)({ const Value t221604 = c2_92553; ({ const Value t221605[] = {Value((num(({ const Value t221606 = K2_92551; ({ const Value t221607[] = {get(q2_92552, NM(103), SITE(139058)), get(q2_92552, NM(493), SITE(139059))}; invoke(t221606, NM(592), SITE(139060), t221607, uint32_t(2)); }); })) - (2.0 * m3_92555))), Value((num(y_92554) - (3.0 * m3_92555))), Value((4.0 * m3_92555)), Value((2.45 * m3_92555))}; invoke(t221604, NM(120), SITE(139061), t221605, uint32_t(4)); }); });
(void)({ const Value t221608 = c2_92553; invoke(t221608, NM(121), SITE(139062), nullptr, uint32_t(0)); });
(void)({ const Value t221609[] = {K2_92551, Value((num(get(q2_92552, NM(103), SITE(139063))) - 0.3)), Value((num(get(q2_92552, NM(493), SITE(139064))) - 0.3)), made(SHAPE(2204), {Value(1.0), TX(1320), Value((-0.08))})}; call(G.who_3848, undefined, t221609, uint32_t(4)); });
(void)({ const Value t221610 = c2_92553; invoke(t221610, NM(40), SITE(139065), nullptr, uint32_t(0)); });
(void)({ const Value t221611 = K2_92551; ({ const Value t221612[] = {made(SHAPE(562), {TX(265), get(q2_92552, NM(495), SITE(139066)), get(q2_92552, NM(103), SITE(139067)), Value(1.0), Value(0.0), Value(4.4), TX(12589), Value(0.0), Value(1.0), Value(true)}), get(q2_92552, NM(493), SITE(139068)), Value(function(w15438, "", 1, {K2_92551}, 2))}; invoke(t221611, NM(1596), SITE(139069), t221612, uint32_t(3)); }); });
return undefined;
}
// function 122661
Value w15559(const Call& c) { (void)c;   const Value f3_93128 = c.fn->held_()[0]; const Value a2_93131 = c.fn->held_()[1]; const Value w_93132 = c.fn->held_()[2]; const Value s2_93133 = c.fn->held_()[3]; const Value X_93134 = c.fn->held_()[4]; const Value o_93135 = c.fn->held_()[5];  Value K3_93136 = c[0]; Value P16_93137 = c[1]; 
(void)({ const double t222589 = 0.8; set(get(K3_93136, NM(186), SITE(139477)), NM(290), Value(t222589), SITE(139478)); t222589; });
(void)({ Arr* t222590 = array(7); t222590->push(K3_93136); t222590->push(P16_93137); t222590->push(a2_93131); t222590->push(w_93132); t222590->push(s2_93133); t222590->push(X_93134); spread(t222590, o_93135); const Value t222590r = call(f3_93128, undefined, t222590->a, uint32_t(t222590->n)); keep(t222590); t222590r; });
return undefined;
}
// crowd3 124169
Value w15622(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93435 = c[0]; Value X_93436 = c[1]; Value z_93437 = c[2]; Value n3_93438 = c[3]; Value seed2_93439 = c[4]; Value w_93440 = c[5]; Value t223024 = c[6]; if (t223024.undef()) t223024 = Value(object()); Value o_93441 = t223024; 
{ double j_93442 = 0.0;
for (; less(Value(j_93442), n3_93438, 0); (j_93442 = (j_93442 + 1.0))) {
(void)({ const Value t223026 = K2_93435; ({ const Value t223027[] = {add(X_93436, Value(((num(({ const Value t223028[] = {seed2_93439, Value(j_93442)}; call(G.hash_268, undefined, t223028, uint32_t(2)); })) - 0.5) * num(w_93440)))), add(z_93437, Value((0.6 * (num(({ const Value t223029[] = {seed2_93439, Value(j_93442), Value(2.0)}; call(G.hash_268, undefined, t223029, uint32_t(3)); })) - 0.5)))), ({ Obj* t223030 = object(4); copyInto(t223030, ({ const Value t223031 = K2_93435; ({ const Value t223032[] = {Value(({ double t223033 = (num(seed2_93439) * 7.0); (t223033 + j_93442); }))}; invoke(t223031, NM(631), SITE(139686), t223032, uint32_t(1)); }); })); t223030->put(NM(370), Value((less(({ const Value t223034[] = {seed2_93439, Value(j_93442), Value(3.0)}; call(G.hash_268, undefined, t223034, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t223030->put(NM(361), ({ Value t223037 = listed({TX(500), TX(498), TX(500), TX(1320)}); element(t223037, double(i32(({ Value t223036 = ({ const Value t223035[] = {seed2_93439, Value(j_93442), Value(4.0)}; call(G.hash_268, undefined, t223035, uint32_t(3)); }); (num(t223036) * (truthy(get(o_93441, NM(244), SITE(139687))) ? 4.0 : 3.0)); })) | i32(0.0))); })); copyInto(t223030, o_93441); Value{t223030}; })}; invoke(t223026, NM(505), SITE(139688), t223027, uint32_t(3)); }); });
} }
return undefined;
}
// function 125318
Value w15677(const Call& c) { (void)c;   const Value d_93878 = c.fn->held_()[0];  Value q2_93882 = c[0]; 
return Value((less(d_93878, element(q2_93882, 0.0), 3) && less(d_93878, element(q2_93882, 1.0), 0)));
}
// walkers3 126048
Value w15736(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94283 = c[0]; Value q2_94284 = c[1]; Value T6_94285 = c[2]; Value n3_94286 = c[3]; Value reach9_94287 = c[4]; Value v_94288 = c[5]; Value f3_94289 = c[6]; 
double dir_94290 = (less(({ const Value t225386 = T6_94285; ({ const Value t225387[] = {Value(1.0)}; invoke(t225386, NM(61), SITE(140917), t225387, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t225391 = listOf(({ const Value t225388[] = {get(K2_94283, NM(502), SITE(140918)), v_94288, reach9_94287, Value((num(({ const Value t225389 = T6_94285; ({ const Value t225390[] = {Value(2.0)}; invoke(t225389, NM(61), SITE(140919), t225390, uint32_t(1)); }); })) * num(reach9_94287))), Value(4.0)}; call(G.way_3955, undefined, t225388, uint32_t(5)); })); Value u_94291 = element(t225391, 0.0); Value a2_94292 = element(t225391, 1.0); Value c2_94293 = get(K2_94283, NM(186), SITE(140920)); Value g_94294 = get(c2_94293, NM(30), SITE(140921));
if (less(a2_94292, Value(0.02), 0)) {
return undefined;
}
(void)({ const double t225392 = (num(g_94294) * num(a2_94292)); set(c2_94293, NM(30), Value(t225392), SITE(140922)); t225392; });
{ double j_94295 = (num(n3_94286) - 1.0);
for (; (j_94295 >= 0.0); (j_94295 = (j_94295 - 1.0))) {
(void)({ const Value t225394[] = {({ Value t225395 = get(q2_94284, NM(103), SITE(140923)); add(t225395, Value((dir_94290 * (num(u_94291) - (j_94295 * 1.15))))); }), Value(j_94295), Value(dir_94290), Value((num(u_94291) - (j_94295 * 1.15)))}; call(f3_94289, undefined, t225394, uint32_t(4)); });
} }
(void)({ const Value t225396 = g_94294; set(c2_94293, NM(30), t225396, SITE(140924)); t225396; });
return undefined;
}
// greensign 126867
Value w15829(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94896 = c[0]; Value q2_94897 = c[1]; Value T6_94898 = c[2]; 
Value P15_94899 = ({ const Value t227213[] = {K2_94896, T6_94898}; call(G.at11_4051, undefined, t227213, uint32_t(2)); }); Value f3_94900 = ({ const Value t227214[] = {K2_94896}; call(G.near6_3171, undefined, t227214, uint32_t(1)); }); Value W9_94901 = ({ const Value t227215[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_94900, undefined, t227215, uint32_t(1)); }); Value k_94902 = ({ const Value t227216[] = {get(q2_94897, NM(495), SITE(141974)), Value(3.0)}; call(G.mod2_3958, undefined, t227216, uint32_t(2)); }); const Value t227219 = listOf(({ Value t227218 = G.ROUTES_4065; element(t227218, ({ const Value t227217[] = {get(q2_94897, NM(495), SITE(141975)), Value(8.0)}; call(G.mod2_3958, undefined, t227217, uint32_t(2)); })); })); Value near1_94903 = element(t227219, 0.0); Value far1_94904 = element(t227219, 1.0); Value gap3_94905 = element(t227219, 2.0); double w_94906 = 4.6;
(void)({ const Value t227220 = P15_94899; ({ const Value t227221[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(5.4)})}), listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(5.4)})})}), ({ const Value t227222[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(f3_94900, undefined, t227222, uint32_t(1)); }), Value(Jmax(1.6, (0.14 * num(get(P15_94899, NM(302), SITE(141976))))))}; invoke(t227220, NM(210), SITE(141977), t227221, uint32_t(3)); }); });
(void)({ const Value t227223 = P15_94899; ({ const Value t227224[] = {Value(((-w_94906) / 2.0)), Value(2.7), Value(w_94906), Value(2.7), W9_94901}; invoke(t227223, NM(476), SITE(141978), t227224, uint32_t(5)); }); });
(void)({ const Value t227225 = P15_94899; ({ const Value t227226[] = {Value((((-w_94906) / 2.0) + 0.07)), Value(2.77), Value((w_94906 - 0.14)), Value(2.56), ({ const Value t227227 = K2_94896; ({ const Value t227228[] = {({ const Value t227229 = K2_94896; ({ const Value t227230[] = {({ const Value t227231 = get(K2_94896, NM(207), SITE(141979)); ({ const Value t227232[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; invoke(t227231, NM(193), SITE(141980), t227232, uint32_t(1)); }); }), listed({Value(30.0), Value(150.0), Value(96.0)}), Value((0.5 * num(({ const Value t227233[] = {K2_94896}; call(G.eve3_3904, undefined, t227233, uint32_t(1)); }))))}; invoke(t227229, NM(556), SITE(141981), t227230, uint32_t(3)); }); })}; invoke(t227227, NM(555), SITE(141982), t227228, uint32_t(1)); }); }), Value(false)}; invoke(t227225, NM(476), SITE(141983), t227226, uint32_t(6)); }); });
if (equal(k_94902, Value(2.0))) {
{
(void)({ const Value t227234 = P15_94899; ({ const Value t227235[] = {TX(13795), Value(0.0), Value(4.6), Value(0.46), W9_94901}; invoke(t227234, NM(39), SITE(141984), t227235, uint32_t(5)); }); });
(void)({ const Value t227236 = P15_94899; ({ const Value t227237[] = {TX(13796), Value(0.0), Value(3.9), Value(0.5), W9_94901}; invoke(t227236, NM(39), SITE(141985), t227237, uint32_t(5)); }); });
(void)({ const Value t227238 = listed({listed({TX(304), Value(0.0)}), listed({TX(13797), Value(1.0)}), listed({TX(13798), Value(2.0)})}); ({ const Value t227239[] = {Value(function(w15830, "", 1, {P15_94899, W9_94901, f3_94900}, 2))}; invoke(t227238, NM(21), SITE(141986), t227239, uint32_t(1)); }); });
}
} else {
{ double e_94909 = 0.0;
for (; (e_94909 < 2.0); (e_94909 = (e_94909 + 1.0))) {
{
const Value t227242 = listOf(({ Value t227241 = G.PLACES4_4064; element(t227241, (truthy(e_94909) ? far1_94904 : near1_94903)); })); Value jp_94910 = element(t227242, 0.0); Value en_94911 = element(t227242, 1.0); double y_94912 = (4.36 - (e_94909 * 1.24));
(void)({ const Value t227243 = P15_94899; ({ const Value t227244[] = {jp_94910, Value((-2.0)), Value(y_94912), Value(0.66), W9_94901, TX(13)}; invoke(t227243, NM(39), SITE(141987), t227244, uint32_t(6)); }); });
(void)({ const Value t227245 = P15_94899; ({ const Value t227246[] = {en_94911, Value((-2.0)), Value((y_94912 - 0.34)), Value(0.26), W9_94901, TX(13)}; invoke(t227245, NM(39), SITE(141988), t227246, uint32_t(6)); }); });
(void)({ const Value t227247 = P15_94899; ({ const Value t227248[] = {add(Value(({ double t227250 = (8.0 + double(i32((num(({ const Value t227249[] = {get(q2_94897, NM(495), SITE(141989)), Value(8.0)}; call(G.hash_268, undefined, t227249, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t227250 + (e_94909 * num(gap3_94905))); })), TX(762)), Value(2.05), Value(y_94912), Value(0.54), W9_94901, TX(9)}; invoke(t227247, NM(39), SITE(141990), t227248, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// ease_ 128554
double f15967(double v_95528, Value ramp_95523) { 
return (num(ramp_95523) * (((v_95528 * v_95528) * v_95528) - ((((v_95528 * v_95528) * v_95528) * v_95528) / 2.0)));
}
// closeTo 129071
Value w16033(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95793 = c[0]; Value X_95794 = c[1]; Value z_95795 = c[2]; Value side8_95796 = c[3]; 
return Value(((less(z_95795, Value(57.0), 2) && less(z_95795, add(({ const Value t229011[] = {get(sc_95793, NM(4), SITE(143104)), X_95794, side8_95796}; call(G.tarAt_1498, undefined, t229011, uint32_t(3)); }), Value(4.2)), 1)) && (truthy(f2057(get(sc_95793, NM(4), SITE(143114)), X_95794, side8_95796)) ? less(z_95795, add(({ const Value t229012[] = {get(sc_95793, NM(4), SITE(143105)), X_95794, side8_95796}; call(G.tarAt_1498, undefined, t229012, uint32_t(3)); }), Value(5.5)), 1) : ((equal(get(get(get(sc_95793, NM(4), SITE(143106)), NM(104), SITE(143107)), NM(80), SITE(143108)), TX(560)) || equal(get(get(get(sc_95793, NM(4), SITE(143109)), NM(104), SITE(143110)), NM(80), SITE(143111)), TX(509))) && less(({ const Value t229013 = get(sc_95793, NM(4), SITE(143112)); ({ const Value t229014[] = {X_95794, Value(function(w16034, "", 1, {}, 2))}; invoke(t229013, NM(267), SITE(143113), t229014, uint32_t(2)); }); }), Value(0.75), 1)))));
}
// build 131519
Value w16172(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_96510 = c[0]; Value P15_96511 = c[1]; Value at19_96512 = c[2]; Value step5_96513 = c[3]; Value fine2_96514 = c[4]; Value out10_96515 = c[5]; 
Value lines7_96516 = ({ const Value t230040 = self; ({ const Value t230041[] = {get(element(P15_96511, 0.0), NM(103), SITE(143693)), get(element(P15_96511, (num(lengthOf(P15_96511, SITE(143694))) - 1.0)), NM(103), SITE(143695))}; invoke(t230040, NM(450), SITE(143696), t230041, uint32_t(2)); }); });
if (!truthy(lengthOf(lines7_96516, SITE(143697)))) {
return undefined;
}
Value c2_96517 = get(self, NM(186), SITE(143698));
for (Walk t230042(lines7_96516); t230042.next();) { Value l_96518 = t230042.now();
{
Value w_96519 = get(l_96518, NM(62), SITE(143699)); Value o_96520 = get(l_96518, NM(677), SITE(143700));
{ double i_96529 = 0.0;
for (; ({ double t230044 = i_96529; (t230044 < (num(lengthOf(P15_96511, SITE(143701))) - 1.0)); }); (i_96529 = (i_96529 + 1.0))) {
{
Value a2_96530 = element(P15_96511, i_96529); Value b_96531 = element(P15_96511, (i_96529 + 1.0)); double ea_96532 = f16174(get(a2_96530, NM(103), SITE(143702)), l_96518); double eb_96533 = f16174(get(b_96531, NM(103), SITE(143703)), l_96518);
if ((Jmax(ea_96532, eb_96533) < (-78.0))) {
continue;
}
Value A3_96534 = ({ const Value t230045 = self; ({ const Value t230046[] = {l_96518, get(a2_96530, NM(103), SITE(143704))}; invoke(t230045, NM(81), SITE(143705), t230046, uint32_t(2)); }); }); Value B14_96535 = ({ const Value t230047 = self; ({ const Value t230048[] = {l_96518, get(b_96531, NM(103), SITE(143706))}; invoke(t230047, NM(81), SITE(143707), t230048, uint32_t(2)); }); }); Value ga_96536 = ({ const Value t230049 = self; ({ const Value t230050[] = {l_96518, get(a2_96530, NM(103), SITE(143708)), TX(2287)}; invoke(t230049, NM(81), SITE(143709), t230050, uint32_t(3)); }); }); Value gb_96537 = ({ const Value t230051 = self; ({ const Value t230052[] = {l_96518, get(b_96531, NM(103), SITE(143710)), TX(2287)}; invoke(t230051, NM(81), SITE(143711), t230052, uint32_t(3)); }); }); double da_96538 = (num(A3_96534) - num(ga_96536)); double db5_96539 = (num(B14_96535) - num(gb_96537));
if ((Jmin(ea_96532, eb_96533) > (-8.0))) {
{
if (truthy(({ const Value t230053 = get(l_96518, NM(258), SITE(143712)); truthy(t230053) ? t230053 : Value((Jmax(da_96538, db5_96539) > 6.5)); }))) {
{
double t_96551 = 1.7;
(void)({ Value t230054 = add(o_96520, w_96519); double t230055 = (num(A3_96534) - t_96551); Value t230056 = listed({add(o_96520, w_96519), A3_96534}); Value t230057 = add(o_96520, w_96519); double t230058 = (num(B14_96535) - t_96551); Value t230059 = listed({add(o_96520, w_96519), B14_96535}); f16178(t230054, Value(t230055), t230056, t230057, Value(t230058), t230059, get(l_96518, NM(621), SITE(143713)), MISSING, L5_96510, at19_96512, a2_96530, b_96531, o_96520); });
(void)({ Value t230060 = add(o_96520, w_96519); Value t230061 = listed({add(o_96520, w_96519), add(A3_96534, Value((truthy(get(l_96518, NM(258), SITE(143714))) ? 1.0 : 0.5)))}); Value t230062 = add(o_96520, w_96519); Value t230063 = listed({add(o_96520, w_96519), add(B14_96535, Value((truthy(get(l_96518, NM(258), SITE(143715))) ? 1.0 : 0.5)))}); f16178(t230060, A3_96534, t230061, t230062, B14_96535, t230063, f16175(get(l_96518, NM(621), SITE(143716)), 1.08), MISSING, L5_96510, at19_96512, a2_96530, b_96531, o_96520); });
(void)({ double t230064 = (num(o_96520) - num(w_96519)); double t230065 = (num(A3_96534) - t_96551); Value t230066 = listed({add(o_96520, w_96519), Value((num(A3_96534) - t_96551))}); double t230067 = (num(o_96520) - num(w_96519)); double t230068 = (num(B14_96535) - t_96551); Value t230069 = listed({add(o_96520, w_96519), Value((num(B14_96535) - t_96551))}); f16178(Value(t230064), Value(t230065), t230066, Value(t230067), Value(t230068), t230069, f16175(get(l_96518, NM(621), SITE(143717)), 0.48), MISSING, L5_96510, at19_96512, a2_96530, b_96531, o_96520); });
(void)({ Value t230070 = add(o_96520, w_96519); Value t230071 = listed({Value((num(o_96520) - num(w_96519))), A3_96534}); Value t230072 = add(o_96520, w_96519); Value t230073 = listed({Value((num(o_96520) - num(w_96519))), B14_96535}); f16178(t230070, A3_96534, t230071, t230072, B14_96535, t230073, f16173(G.STONE7_4317, c2_96517), 0.0, L5_96510, at19_96512, a2_96530, b_96531, o_96520); });
(void)({ double t230074 = (num(o_96520) - num(w_96519)); Value t230075 = listed({Value((num(o_96520) - num(w_96519))), add(A3_96534, Value((truthy(get(l_96518, NM(258), SITE(143718))) ? 1.0 : 0.5)))}); double t230076 = (num(o_96520) - num(w_96519)); Value t230077 = listed({Value((num(o_96520) - num(w_96519))), add(B14_96535, Value((truthy(get(l_96518, NM(258), SITE(143719))) ? 1.0 : 0.5)))}); f16178(Value(t230074), A3_96534, t230075, Value(t230076), B14_96535, t230077, f16175(get(l_96518, NM(621), SITE(143720)), 0.8), MISSING, L5_96510, at19_96512, a2_96530, b_96531, o_96520); });
if (((Jmod(Jround(num(get(a2_96530, NM(103), SITE(143721)))), 40.0) == 0.0) && ({ Value t230079 = get(a2_96530, NM(103), SITE(143722)); less(t230079, Value(({ Value t230078 = get(l_96518, NM(103), SITE(143723)); (num(t230078) - num(get(l_96518, NM(295), SITE(143724)))); })), 1); }))) {
{
double h4_96552 = (1.5 + (truthy(get(l_96518, NM(258), SITE(143725))) ? 0.0 : 0.5)); double f3_96553 = (Jmin(num(ga_96536), num(A3_96534)) - 2.0); Value g_96554 = ({ const Value t230080[] = {a2_96530, Value(0.0), Value(0.0)}; call(at19_96512, undefined, t230080, uint32_t(3)); }); Value dx_96555 = ({ double t230083 = (-num(element(({ const Value t230081[] = {a2_96530, Value(0.0), Value(0.0)}; call(at19_96512, undefined, t230081, uint32_t(3)); }), 0.0))); add(Value(t230083), element(({ const Value t230082[] = {b_96531, Value(0.0), Value(0.0)}; call(at19_96512, undefined, t230082, uint32_t(3)); }), 0.0)); }); Value dz_96556 = ({ double t230085 = (-num(element(g_96554, 2.0))); add(Value(t230085), element(({ const Value t230084[] = {b_96531, Value(0.0), Value(0.0)}; call(at19_96512, undefined, t230084, uint32_t(3)); }), 2.0)); }); double n3_96557 = ({ const double t230086 = Jhypot(num(dx_96555), num(dz_96556)); truthy(t230086) ? t230086 : 1.0; });
for (Walk t230087((truthy(get(l_96518, NM(258), SITE(143726))) ? listed({Value(((-num(w_96519)) + 1.6)), Value((num(w_96519) - 1.6))}) : listed({Value(0.0)}))); t230087.next();) { Value m3_96560 = t230087.now();
{
double r4_96561 = (truthy(get(l_96518, NM(258), SITE(143727))) ? (h4_96552 * 0.62) : (num(w_96519) * 0.86)); double x02_96562 = (num(add(o_96520, m3_96560)) - r4_96561); Value x12_96563 = add(add(o_96520, m3_96560), Value(r4_96561));
(void)({ const Value t230088 = L5_96510; ({ const Value t230089[] = {({ const Value t230090[] = {a2_96530, Value(x02_96562), Value(f3_96553)}; call(at19_96512, undefined, t230090, uint32_t(3)); }), ({ const Value t230091[] = {a2_96530, x12_96563, Value(f3_96553)}; call(at19_96512, undefined, t230091, uint32_t(3)); }), ({ const Value t230092[] = {a2_96530, x12_96563, Value((num(A3_96534) - t_96551))}; call(at19_96512, undefined, t230092, uint32_t(3)); }), ({ const Value t230093[] = {a2_96530, Value(x02_96562), Value((num(A3_96534) - t_96551))}; call(at19_96512, undefined, t230093, uint32_t(3)); }), f16175(get(l_96518, NM(621), SITE(143728)), 0.72), Value(3.0)}; invoke(t230088, NM(1749), SITE(143729), t230089, uint32_t(6)); }); });
(void)({ const Value t230094 = L5_96510; ({ const Value t230095[] = {({ const Value t230096[] = {a2_96530, x12_96563, Value(f3_96553)}; call(at19_96512, undefined, t230096, uint32_t(3)); }), f16179(({ const Value t230097[] = {a2_96530, x12_96563, Value(f3_96553)}; call(at19_96512, undefined, t230097, uint32_t(3)); }), dx_96555, n3_96557, dz_96556), f16179(({ const Value t230098[] = {a2_96530, x12_96563, Value((num(A3_96534) - t_96551))}; call(at19_96512, undefined, t230098, uint32_t(3)); }), dx_96555, n3_96557, dz_96556), ({ const Value t230099[] = {a2_96530, x12_96563, Value((num(A3_96534) - t_96551))}; call(at19_96512, undefined, t230099, uint32_t(3)); }), f16175(get(l_96518, NM(621), SITE(143730)), 0.92), Value(3.0)}; invoke(t230094, NM(1749), SITE(143731), t230095, uint32_t(6)); }); });
}
}
}
}
}
} else {
if ((Jmax(da_96538, db5_96539) > (-0.6))) {
{
Value wa_96564 = add(w_96519, Value((Jmax(0.3, (da_96538 + 0.8)) * 1.5))); Value wb_96565 = add(w_96519, Value((Jmax(0.3, (db5_96539 + 0.8)) * 1.5))); Value C7_96566 = f16173(({ const Value t230100[] = {get(({ const Value t230101 = c2_96517; ({ const Value t230102[] = {get(a2_96530, NM(103), SITE(143732)), get(l_96518, NM(493), SITE(143733)), ga_96536, Value((-1.0))}; invoke(t230101, NM(1787), SITE(143734), t230102, uint32_t(4)); }); }), NM(186), SITE(143735)), listed({Value(104.0), Value(100.0), Value(78.0)}), Value(0.3)}; call(G.mix33_4328, undefined, t230100, uint32_t(3)); }), c2_96517);
(void)({ Value t230103 = add(o_96520, wa_96564); double t230104 = (num(ga_96536) - 0.8); Value t230105 = listed({add(o_96520, w_96519), A3_96534}); Value t230106 = add(o_96520, wb_96565); double t230107 = (num(gb_96537) - 0.8); Value t230108 = listed({add(o_96520, w_96519), B14_96535}); f16178(t230103, Value(t230104), t230105, t230106, Value(t230107), t230108, f16175(C7_96566, 0.94), 0.0, L5_96510, at19_96512, a2_96530, b_96531, o_96520); });
(void)({ Value t230109 = add(o_96520, w_96519); Value t230110 = listed({Value((num(o_96520) - num(w_96519))), A3_96534}); Value t230111 = add(o_96520, w_96519); Value t230112 = listed({Value((num(o_96520) - num(w_96519))), B14_96535}); f16178(t230109, A3_96534, t230110, t230111, B14_96535, t230112, f16173(G.STONE7_4317, c2_96517), 0.0, L5_96510, at19_96512, a2_96530, b_96531, o_96520); });
(void)({ double t230113 = (num(o_96520) - num(w_96519)); Value t230114 = listed({Value((num(o_96520) - num(wa_96564))), Value((num(ga_96536) - 0.8))}); double t230115 = (num(o_96520) - num(w_96519)); Value t230116 = listed({Value((num(o_96520) - num(wb_96565))), Value((num(gb_96537) - 0.8))}); f16178(Value(t230113), A3_96534, t230114, Value(t230115), B14_96535, t230116, f16175(C7_96566, 0.84), 0.0, L5_96510, at19_96512, a2_96530, b_96531, o_96520); });
}
}
}
if (truthy(({ const Value t230117 = fine2_96514; !truthy(t230117) ? t230117 : Value((Jmax(da_96538, db5_96539) > (-0.6))); }))) {
for (Walk t230118((less(w_96519, Value(4.0), 1) ? listed({Value(((-num(w_96519)) * 0.46)), Value((num(w_96519) * 0.46))}) : listed({Value(0.0)}))); t230118.next();) { Value m3_96567 = t230118.now();
for (Walk t230119(listed({Value((-0.72)), Value(0.72)})); t230119.next();) { Value e_96568 = t230119.now();
{
Value x_96569 = add(add(o_96520, m3_96567), e_96568);
(void)({ Value t230120 = add(x_96569, Value(0.07)); Value t230121 = add(A3_96534, Value(0.16)); Value t230122 = listed({Value((num(x_96569) - 0.07)), add(A3_96534, Value(0.16))}); Value t230123 = add(x_96569, Value(0.07)); Value t230124 = add(B14_96535, Value(0.16)); Value t230125 = listed({Value((num(x_96569) - 0.07)), add(B14_96535, Value(0.16))}); f16178(t230120, t230121, t230122, t230123, t230124, t230125, G.STEEL7_4316, MISSING, L5_96510, at19_96512, a2_96530, b_96531, o_96520); });
(void)({ Value t230126 = add(x_96569, Value(0.07)); Value t230127 = listed({add(x_96569, Value(0.07)), add(A3_96534, Value(0.16))}); Value t230128 = add(x_96569, Value(0.07)); Value t230129 = listed({add(x_96569, Value(0.07)), add(B14_96535, Value(0.16))}); f16178(t230126, A3_96534, t230127, t230128, B14_96535, t230129, f16175(G.STEEL7_4316, 0.7), MISSING, L5_96510, at19_96512, a2_96530, b_96531, o_96520); });
}
}
}
}
if (truthy(({ const Value t230131 = ({ const Value t230130 = get(l_96518, NM(345), SITE(143736)); !truthy(t230130) ? t230130 : fine2_96514; }); !truthy(t230131) ? t230131 : Value((Jmax(da_96538, db5_96539) > (-0.6))); }))) {
{
double x_96570 = ((num(o_96520) - num(w_96519)) + 0.5); double y_96571 = (truthy(get(l_96518, NM(258), SITE(143737))) ? 7.6 : 6.6);
if ((Jmod(Jround(num(get(a2_96530, NM(103), SITE(143738)))), 50.0) == 0.0)) {
{
(void)({ const Value t230132 = c2_96517; ({ const Value t230133[] = {L5_96510, ({ Obj* t230134 = object(2); copyInto(t230134, a2_96530); t230134->put(NM(542), A3_96534); Value{t230134}; }), at19_96512, Value(x_96570), Value(0.24), Value(y_96571), Value(0.2), G.POLE2_4320, Value(0.01)}; invoke(t230132, NM(1097), SITE(143739), t230133, uint32_t(9)); }); });
(void)({ const Value t230135 = c2_96517; ({ const Value t230136[] = {L5_96510, ({ Obj* t230137 = object(2); copyInto(t230137, a2_96530); t230137->put(NM(542), A3_96534); Value{t230137}; }), at19_96512, Value((x_96570 + (num(w_96519) * 0.62))), Value((num(w_96519) * 1.24)), Value(0.12), Value(0.1), G.POLE2_4320, Value((y_96571 - 0.5))}; invoke(t230135, NM(1097), SITE(143740), t230136, uint32_t(9)); }); });
}
}
}
}
}
}
if ((Jmin(std::fabs(ea_96532), std::fabs(eb_96533)) < 76.0)) {
{
double ra_96573 = f16180(ea_96532); double rb_96574 = f16180(eb_96533);
if (((ra_96573 + rb_96574) > 0.0)) {
{
double low9_96576 = (truthy(get(l_96518, NM(258), SITE(143741))) ? 24.0 : 13.0); double ha_96577 = Jmax(low9_96576, (da_96538 + 6.0)); double hb_96578 = Jmax(low9_96576, (db5_96539 + 6.0)); Value R6_96579 = add(w_96519, Value(24.0)); Value C7_96580 = ({ const Value t230138 = c2_96517; ({ const Value t230139[] = {get(a2_96530, NM(103), SITE(143742))}; invoke(t230138, NM(1534), SITE(143743), t230139, uint32_t(1)); }); });
{ double j_96587 = 0.0;
for (; (j_96587 < 6.0); (j_96587 = (j_96587 + 1.0))) {
{
const Value t230141 = listOf(f16181(ra_96573, ga_96536, j_96587, ha_96577, o_96520, R6_96579)); Value x02_96588 = element(t230141, 0.0); Value y02_96589 = element(t230141, 1.0); const Value t230142 = listOf(f16181(ra_96573, ga_96536, (j_96587 + 1.0), ha_96577, o_96520, R6_96579)); Value x12_96590 = element(t230142, 0.0); Value y12_96591 = element(t230142, 1.0); const Value t230143 = listOf(f16181(rb_96574, gb_96537, j_96587, hb_96578, o_96520, R6_96579)); Value u0_96592 = element(t230143, 0.0); Value v0_96593 = element(t230143, 1.0); const Value t230144 = listOf(f16181(rb_96574, gb_96537, (j_96587 + 1.0), hb_96578, o_96520, R6_96579)); Value u1_96594 = element(t230144, 0.0); Value v1_96595 = element(t230144, 1.0);
(void)({ const Value t230145 = L5_96510; ({ const Value t230146[] = {({ const Value t230147[] = {a2_96530, x02_96588, y02_96589}; call(at19_96512, undefined, t230147, uint32_t(3)); }), ({ const Value t230148[] = {b_96531, u0_96592, v0_96593}; call(at19_96512, undefined, t230148, uint32_t(3)); }), ({ const Value t230149[] = {b_96531, u1_96594, v1_96595}; call(at19_96512, undefined, t230149, uint32_t(3)); }), ({ const Value t230150[] = {a2_96530, x12_96590, y12_96591}; call(at19_96512, undefined, t230150, uint32_t(3)); }), f16173(f16175(C7_96580, (0.8 + (0.1 * j_96587))), c2_96517), Value(4.0), listed({Value(Jmod(num(get(a2_96530, NM(103), SITE(143744))), 4000.0)), Value((num(y02_96589) * 3.0))}), listed({Value(Jmod(num(get(b_96531, NM(103), SITE(143745))), 4000.0)), Value((num(v0_96593) * 3.0))}), listed({Value(Jmod(num(get(b_96531, NM(103), SITE(143746))), 4000.0)), Value((num(v1_96595) * 3.0))}), listed({Value(Jmod(num(get(a2_96530, NM(103), SITE(143747))), 4000.0)), Value((num(y12_96591) * 3.0))})}; invoke(t230145, NM(1749), SITE(143748), t230146, uint32_t(10)); }); });
}
} }
}
}
}
}
}
} }
if (truthy(fine2_96514)) {
{
Value h4_96596 = Value(array());
{ Value X_96597 = get(element(P15_96511, 0.0), NM(103), SITE(143749));
for (; ({ Value t230153 = X_96597; less(t230153, add(get(element(P15_96511, (num(lengthOf(P15_96511, SITE(143750))) - 1.0)), NM(103), SITE(143751)), Value(0.1)), 2); }); (void)(X_96597 = ({ Value t230151 = X_96597; add(t230151, Value(G.PACE3_4326)); }))) {
(void)({ const Value t230154 = h4_96596; ({ const Value t230155[] = {({ const Value t230156 = self; ({ const Value t230157[] = {l_96518, X_96597}; invoke(t230156, NM(81), SITE(143752), t230157, uint32_t(2)); }); })}; invoke(t230154, NM(2), SITE(143753), t230155, uint32_t(1)); }); });
} }
(void)({ const Value t230158 = get(out10_96515, NM(663), SITE(143754)); ({ const Value t230159[] = {made(SHAPE(732), {TX(2392), get(element(P15_96511, 0.0), NM(103), SITE(143755)), Value(true), Value(true), made(SHAPE(2247), {Value(true), get(l_96518, NM(103), SITE(143756)), get(l_96518, NM(493), SITE(143757)), get(l_96518, NM(492), SITE(143758)), get(l_96518, NM(478), SITE(143759)), get(l_96518, NM(677), SITE(143760)), get(l_96518, NM(295), SITE(143761)), get(l_96518, NM(62), SITE(143762)), h4_96596})})}; invoke(t230158, NM(2), SITE(143763), t230159, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// wall 132671
Value w16229(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_96844 = c[0]; Value X1_96845 = c[1]; Value y02_96846 = c[2]; Value y12_96847 = c[3]; Value d_96848 = c[4]; Value c2_96849 = c[5]; Value k_96850 = c[6]; 
(void)({ const Value t230434 = self; ({ const Value t230435[] = {listed({listed({X0_96844, y02_96846, d_96848}), listed({X1_96845, y02_96846, d_96848}), listed({X1_96845, y12_96847, d_96848}), listed({X0_96844, y12_96847, d_96848})}), c2_96849, k_96850}; invoke(t230434, NM(169), SITE(143962), t230435, uint32_t(3)); }); });
return undefined;
}
// odds 133443
Value w16308(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97463 = c[0]; Value a2_97464 = c[1]; Value b_97465 = c[2]; 
Box* MAKE_97474 = box();
Value g_97466 = get(get(K2_97463, NM(1902), SITE(144539)), NM(359), SITE(144540)); Value lime_97467 = listed({Value(212.0), Value(208.0), Value(196.0)}); Value bam_97468 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value S44_97469 = add(get(K2_97463, NM(103), SITE(144541)), Value(2.0));

MAKE_97474->v = made(SHAPE(2255), {Value(function(w16314, "straw", 2, {K2_97463, a2_97464, b_97465, g_97466, S44_97469}, 2)), Value(function(w16316, "tyres", 2, {lime_97467, K2_97463, a2_97464, b_97465, g_97466, S44_97469}, 2)), Value(function(w16318, "drums", 2, {lime_97467, K2_97463, g_97466, a2_97464, b_97465, S44_97469}, 2)), Value(function(w16320, "bags", 2, {K2_97463, a2_97464, b_97465, g_97466, S44_97469}, 2)), Value(function(w16322, "bamboo", 2, {K2_97463, bam_97468, a2_97464, b_97465, g_97466, S44_97469}, 2)), Value(function(w16324, "rope", 2, {K2_97463, lime_97467, a2_97464, b_97465, g_97466, S44_97469, bam_97468}, 2)), Value(function(w16326, "bricks", 2, {K2_97463, a2_97464, b_97465, g_97466, S44_97469}, 2)), Value(function(w16328, "cloth", 2, {K2_97463, a2_97464, b_97465, g_97466, S44_97469, bam_97468}, 2)), Value(function(w16330, "cart", 2, {Value(reinterpret_cast<uint64_t>(MAKE_97474), 0), K2_97463, a2_97464, b_97465, g_97466, S44_97469}, 2))});
for (Walk t231656(({ const Value t231658[] = {get(K2_97463, NM(103), SITE(144542))}; call(G.runs3_4389, undefined, t231658, uint32_t(1)); })); t231656.next();) { const Value t231657 = listOf(t231656.now()); Value A3_97588 = element(t231657, 0.0); Value B14_97589 = element(t231657, 1.0); Value kind3_97590 = element(t231657, 2.0);
if ((less(B14_97589, a2_97464, 1) && less(A3_97588, b_97465, 0))) {
(void)({ const Value t231659 = MAKE_97474->v; const Value t231660 = element(t231659, kind3_97590); ({ const Value t231661[] = {A3_97588, B14_97589}; call(t231660, t231659, t231661, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t231663 = ({ const Value t231662 = g_97466; !truthy(t231662) ? t231662 : Value(less(element(g_97466, 0.0), a2_97464, 3)); }); !truthy(t231663) ? t231663 : Value(less(element(g_97466, 0.0), b_97465, 0)); }))) {
for (Walk t231664(listed({Value((num(element(g_97466, 0.0)) - 0.1)), add(element(g_97466, 1.0), Value(0.1))})); t231664.next();) { Value X_97591 = t231664.now();
{
(void)f16312(X_97591, 0.3, 2.3, MISSING, K2_97463, bam_97468);
(void)({ const Value t231665 = K2_97463; ({ const Value t231666[] = {listed({listed({X_97591, Value(1.9), Value(0.28)}), listed({add(X_97591, Value(0.5)), Value(2.05), Value(0.28)}), listed({add(X_97591, Value(0.5)), Value(2.05), Value(0.28)}), listed({X_97591, Value(2.25), Value(0.28)})}), listed({Value(192.0), Value(112.0), Value(56.0)})}; invoke(t231665, NM(169), SITE(144543), t231666, uint32_t(2)); }); });
}
}
}
return undefined;
}
// build 133685
Value w16343(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97672 = c[0]; Value X_97673 = c[1]; Value near15_97674 = c[2]; Value s2_97675 = c[3]; 
Value n3_97676 = get(K2_97672, NM(126), SITE(144686));
if (equal(n3_97676, Value((less(s2_97675, Value(0.0), 0) ? 1.0 : (-1.0))))) {
{
(void)({ const Value t232017 = K2_97672; ({ const Value t232018[] = {add(X_97673, Value(8.0)), Value(7.0)}; invoke(t232017, NM(81), SITE(144687), t232018, uint32_t(2)); }); });
(void)({ const Value t232019 = K2_97672; ({ const Value t232020[] = {add(X_97673, Value(2.0)), add(X_97673, Value(15.0)), Value(7.0), Value(14.0), Value(0.0), Value(3.0), Value(2.9), get(G.C2_4379, NM(53), SITE(144688)), listed({Value(92.0), Value(84.0), Value(78.0)}), Value(1.0)}; invoke(t232019, NM(568), SITE(144689), t232020, uint32_t(10)); }); });
(void)({ const Value t232021 = K2_97672; ({ const Value t232022[] = {add(X_97673, Value(2.0)), add(X_97673, Value(15.0)), Value(0.0), Value(0.8), Value(6.96), ({ const Value t232023[] = {get(G.C2_4379, NM(3396), SITE(144690)), Value(0.84)}; call(G.dim10_4378, undefined, t232023, uint32_t(2)); })}; invoke(t232021, NM(621), SITE(144691), t232022, uint32_t(6)); }); });
{ double i_97677 = 0.0;
for (; (i_97677 < 3.0); (i_97677 = (i_97677 + 1.0))) {
{
(void)({ const Value t232025 = K2_97672; ({ const Value t232026[] = {({ Value t232027 = add(X_97673, Value(3.0)); add(t232027, Value((i_97677 * 4.0))); }), ({ Value t232028 = add(X_97673, Value(4.3)); add(t232028, Value((i_97677 * 4.0))); }), Value(1.3), Value(2.4), Value(6.95), get(G.C2_4379, NM(228), SITE(144692))}; invoke(t232025, NM(621), SITE(144693), t232026, uint32_t(6)); }); });
(void)({ const Value t232029 = K2_97672; ({ const Value t232030[] = {({ Value t232031 = add(X_97673, Value(2.9)); add(t232031, Value((i_97677 * 4.0))); }), ({ Value t232032 = add(X_97673, Value(4.4)); add(t232032, Value((i_97677 * 4.0))); }), Value(1.1), Value(1.3), Value(6.8), listed({Value(142.0), Value(62.0), Value(50.0)})}; invoke(t232029, NM(621), SITE(144694), t232030, uint32_t(6)); }); });
for (Walk t232033(listed({Value((-0.5)), Value(1.35)})); t232033.next();) { Value e_97678 = t232033.now();
(void)({ const Value t232034 = K2_97672; ({ const Value t232035[] = {add(({ Value t232036 = add(X_97673, Value(3.0)); add(t232036, Value((i_97677 * 4.0))); }), e_97678), add(({ Value t232037 = add(X_97673, Value(3.45)); add(t232037, Value((i_97677 * 4.0))); }), e_97678), Value(1.25), Value(2.45), Value(6.93), listed({Value(84.0), Value(98.0), Value(74.0)})}; invoke(t232034, NM(621), SITE(144695), t232035, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t232038 = K2_97672; ({ const Value t232039[] = {add(X_97673, Value(5.2)), add(X_97673, Value(6.3)), Value(0.0), Value(2.2), Value(6.94), ({ const Value t232040[] = {get(G.C2_4379, NM(53), SITE(144696)), Value(0.6)}; call(G.dim10_4378, undefined, t232040, uint32_t(2)); })}; invoke(t232038, NM(621), SITE(144697), t232039, uint32_t(6)); }); });
(void)({ const Value t232041 = K2_97672; ({ const Value t232042[] = {add(X_97673, Value(2.2)), add(X_97673, Value(14.8)), Value(2.72), Value(2.78), Value(6.2), get(G.C2_4379, NM(133), SITE(144698)), Value(2.0)}; invoke(t232041, NM(621), SITE(144699), t232042, uint32_t(7)); }); });
(void)({ const Value t232043 = get(K2_97672, NM(197), SITE(144700)); ({ const Value t232044[] = {made(SHAPE(2251), {add(X_97673, Value(8.0)), Value(6.4), Value(2.7), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.4), Value(1.0)})}; invoke(t232043, NM(2), SITE(144701), t232044, uint32_t(1)); }); });
{ double i_97679 = 0.0;
for (; (i_97679 < 3.0); (i_97679 = (i_97679 + 1.0))) {
{
(void)({ const Value t232046 = K2_97672; ({ const Value t232047[] = {({ Value t232048 = add(X_97673, Value(4.0)); add(t232048, Value((i_97679 * 4.0))); }), Value(4.4)}; invoke(t232046, NM(81), SITE(144702), t232047, uint32_t(2)); }); });
(void)({ const Value t232049 = K2_97672; ({ const Value t232050[] = {({ Value t232051 = add(X_97673, Value(3.0)); add(t232051, Value((i_97679 * 4.0))); }), ({ Value t232052 = add(X_97673, Value(5.2)); add(t232052, Value((i_97679 * 4.0))); }), Value(4.2), Value(5.0), Value(0.68), Value(0.76), get(G.C2_4379, NM(53), SITE(144703))}; invoke(t232049, NM(476), SITE(144704), t232050, uint32_t(7)); }); });
(void)({ const Value t232053 = K2_97672; ({ const Value t232054[] = {({ Value t232055 = add(X_97673, Value(3.3)); add(t232055, Value((i_97679 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_4379, NM(53), SITE(144705))}; invoke(t232053, NM(725), SITE(144706), t232054, uint32_t(6)); }); });
(void)({ const Value t232056 = K2_97672; ({ const Value t232057[] = {({ Value t232058 = add(X_97673, Value(4.9)); add(t232058, Value((i_97679 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_4379, NM(53), SITE(144707))}; invoke(t232056, NM(725), SITE(144708), t232057, uint32_t(6)); }); });
(void)({ const Value t232059 = K2_97672; ({ const Value t232060[] = {({ Value t232061 = add(X_97673, Value(3.5)); add(t232061, Value((i_97679 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t232059, NM(1778), SITE(144709), t232060, uint32_t(4)); }); });
(void)({ const Value t232062 = K2_97672; ({ const Value t232063[] = {({ Value t232064 = add(X_97673, Value(4.5)); add(t232064, Value((i_97679 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t232062, NM(1778), SITE(144710), t232063, uint32_t(4)); }); });
}
} }
(void)({ const Value t232065 = K2_97672; ({ const Value t232066[] = {X_97673, add(X_97673, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t232065, NM(1837), SITE(144711), t232066, uint32_t(4)); }); });
}
} else {
if (equal(n3_97676, Value((less(s2_97675, Value(0.0), 0) ? 3.0 : 5.0)))) {
{
(void)({ const Value t232067 = K2_97672; ({ const Value t232068[] = {add(X_97673, Value(10.0)), Value(16.0)}; invoke(t232067, NM(81), SITE(144712), t232068, uint32_t(2)); }); });
(void)({ const Value t232069 = K2_97672; ({ const Value t232070[] = {X_97673, add(X_97673, Value(20.0)), Value(16.0), Value(30.0), Value(0.0), Value(4.6), Value(2.6), listed({Value(150.0), Value(146.0), Value(134.0)}), listed({Value(120.0), Value(78.0), Value(62.0)}), Value(0.6)}; invoke(t232069, NM(568), SITE(144713), t232070, uint32_t(10)); }); });
(void)({ const Value t232071 = K2_97672; ({ const Value t232072[] = {add(X_97673, Value(2.0)), add(X_97673, Value(18.0)), Value(0.0), Value(4.0), Value(15.95), listed({Value(66.0), Value(68.0), Value(68.0)})}; invoke(t232071, NM(621), SITE(144714), t232072, uint32_t(6)); }); });
{ double i_97680 = 0.0;
for (; (i_97680 < 4.0); (i_97680 = (i_97680 + 1.0))) {
(void)({ const Value t232074 = K2_97672; ({ const Value t232075[] = {({ Value t232076 = add(X_97673, Value(2.0)); add(t232076, Value((i_97680 * 1.4))); }), ({ Value t232077 = add(X_97673, Value(3.3)); add(t232077, Value((i_97680 * 1.4))); }), Value(0.0), Value(4.0), Value(15.92), listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t232074, NM(621), SITE(144715), t232075, uint32_t(6)); }); });
} }
(void)f4442(K2_97672, add(X_97673, Value(1.0)), 9.0);
(void)({ const Value t232078 = K2_97672; ({ const Value t232079[] = {X_97673, add(X_97673, Value(25.0)), Value(0.8), Value(0.9)}; invoke(t232078, NM(1837), SITE(144716), t232079, uint32_t(4)); }); });
}
} else {
(void)({ const Value t232080[] = {K2_97672, X_97673, near15_97674, s2_97675, made(SHAPE(2257), {Value(1.0), Value(1.0)})}; call(G.fields_8052, undefined, t232080, uint32_t(5)); });
}
}
if (((Jmod(num(n3_97676), 4.0) == 2.0) && less(near15_97674, Value(0.6), 0))) {
(void)f4442(K2_97672, add(X_97673, Value(6.0)), 9.0);
}
if ((Jmod(num(n3_97676), 2.0) == 0.0)) {
(void)({ const Value t232081 = K2_97672; ({ const Value t232082[] = {Value((num(X_97673) - 2.6)), Value(3.0)}; invoke(t232081, NM(3401), SITE(144717), t232082, uint32_t(2)); }); });
}
if ((Jmod(num(n3_97676), 3.0) == 0.0)) {
(void)({ const Value t232083 = K2_97672; ({ const Value t232084[] = {add(X_97673, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t232085 = K2_97672; ({ const Value t232086[] = {listed({get(G.C2_4379, NM(24), SITE(144718)), get(G.C2_4379, NM(613), SITE(144719)), get(G.C2_4379, NM(1656), SITE(144720))})}; invoke(t232085, NM(1128), SITE(144721), t232086, uint32_t(1)); }); }), get(G.C2_4379, NM(613), SITE(144722))}; invoke(t232083, NM(3402), SITE(144723), t232084, uint32_t(5)); }); });
}
return undefined;
}
// stone 135641
Value w16437(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_98082 = c[0]; 
return ({ const Value t233423 = self; ({ const Value t233424[] = {TX(25), pick7_98082, Value(function(w16438, "", 2, {}, 2)), Value(2.7)}; invoke(t233423, NM(1726), SITE(145482), t233424, uint32_t(4)); }); });
}
// build 135983
Value w16488(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_98348 = c[0]; Value L5_98349 = c[1]; Value out10_98350 = c[2]; Value M7_98351 = c[3]; Value len3_98352 = c[4]; Value step5_98353 = c[5]; Value fine2_98354 = c[6]; 
Box* kit5_98366 = box();
Value S03_98355 = get(out10_98350, NM(103), SITE(145895)); Value S110_98356 = add(S03_98355, len3_98352); Value cache2_98357 = construct(global(NM(679), SITE(145896)), nullptr, uint32_t(0)); Value F6_98358 = Value(function(w16489, "F6", 1, {cache2_98357, sc_98348, out10_98350}, 2)); Value sheets2_98359 = construct(global(NM(306), SITE(145897)), nullptr, uint32_t(0));
(void)({ const Value t233955 = out10_98350; set(self, NM(143), t233955, SITE(145898)); t233955; });
Value pt_98360 = Value(function(w16490, "pt", 3, {out10_98350}, 2)); Value W9_98361 = Value(function(w16491, "W9", 2, {S03_98355}, 2));
Value band7_98362 = Value(function(w16492, "band7", 7, {F6_98358, L5_98349, pt_98360, W9_98361, cache2_98357, sc_98348, out10_98350, S03_98355}, 2));
Value across4_98363 = Value(function(w16494, "across4", 7, {F6_98358, L5_98349, pt_98360, cache2_98357, sc_98348, out10_98350}, 2));
Value line10_98364 = Value(function(w16495, "line10", 3, {}, 2));
Value bore2_98365 = Value(function(w16498, "bore2", 2, {M7_98351, Value(reinterpret_cast<uint64_t>(kit5_98366), 0), self}, 2)); kit5_98366->v = made(SHAPE(2281), {sc_98348, L5_98349, out10_98350, M7_98351, F6_98358, pt_98360, band7_98362, across4_98363, line10_98364, fine2_98354, step5_98353, S03_98355, S110_98356, W9_98361});
(void)({ const Value t233956 = Value(array()); set(self, NM(211), t233956, SITE(145899)); t233956; });
if (truthy(get(M7_98351, NM(174), SITE(145900)))) {
{
Value t_98420 = get(M7_98351, NM(174), SITE(145901));
double x_98421 = Jmax(num(get(t_98420, NM(103), SITE(145902))), num(S03_98355));
for (Walk t233957(({ const Value t233959 = ({ Arr* t233958 = array(1); spread(t233958, get(M7_98351, NM(102), SITE(145903))); Value{t233958}; }); ({ const Value t233960[] = {Value(function(w16500, "", 2, {}, 2))}; invoke(t233959, NM(78), SITE(145904), t233960, uint32_t(1)); }); })); t233957.next();) { Value h4_98424 = t233957.now();
{
double a2_98425 = Jmax(num(get(h4_98424, NM(60), SITE(145905))), num(S03_98355)); double b_98426 = Jmin(num(get(h4_98424, NM(129), SITE(145906))), num(S110_98356));
if (({ Value t233961 = get(h4_98424, NM(60), SITE(145907)); less(t233961, Value(x_98421), 1); })) {
(void)({ const Value t233962[] = {Value(x_98421), Value(Jmin(num(get(h4_98424, NM(60), SITE(145908))), num(S110_98356)))}; call(bore2_98365, undefined, t233962, uint32_t(2)); });
}
if ((b_98426 > a2_98425)) {
(void)({ const Value t233963 = self; ({ const Value t233964[] = {kit5_98366->v, t_98420, h4_98424, Value(a2_98425), Value(b_98426)}; invoke(t233963, NM(1709), SITE(145909), t233964, uint32_t(5)); }); });
}
(void)(x_98421 = ({ double t233965 = x_98421; Jmax(t233965, num(get(h4_98424, NM(129), SITE(145910)))); }));
}
}
if (({ double t233966 = x_98421; (t233966 < Jmin(num(get(t_98420, NM(101), SITE(145911))), num(S110_98356))); })) {
(void)({ const Value t233967[] = {Value(x_98421), Value(Jmin(num(get(t_98420, NM(101), SITE(145912))), num(S110_98356)))}; call(bore2_98365, undefined, t233967, uint32_t(2)); });
}
}
}
for (Walk t233968(get(M7_98351, NM(3333), SITE(145913))); t233968.next();) { Value q2_98427 = t233968.now();
if ((less(get(q2_98427, NM(129), SITE(145914)), S03_98355, 1) && less(get(q2_98427, NM(60), SITE(145915)), S110_98356, 0))) {
(void)({ const Value t233969 = self; ({ const Value t233970[] = {kit5_98366->v, q2_98427}; invoke(t233969, NM(1184), SITE(145916), t233970, uint32_t(2)); }); });
}
}
for (Walk t233971(get(M7_98351, NM(3424), SITE(145917))); t233971.next();) { Value d_98428 = t233971.now();
(void)({ const Value t233972 = self; ({ const Value t233973[] = {kit5_98366->v, d_98428}; invoke(t233972, NM(1060), SITE(145918), t233973, uint32_t(2)); }); });
}
Value add11_98367 = Value(function(w16501, "add11", 3, {sheets2_98359, S03_98355, S110_98356, out10_98350, self}, 2));
for (Walk t233974(get(M7_98351, NM(102), SITE(145919))); t233974.next();) { Value h4_98435 = t233974.now();
if ((less(get(h4_98435, NM(129), SITE(145920)), S03_98355, 1) && less(get(h4_98435, NM(60), SITE(145921)), S110_98356, 0))) {
(void)({ const Value t233975[] = {h4_98435, get(h4_98435, NM(60), SITE(145922)), get(h4_98435, NM(129), SITE(145923))}; call(add11_98367, undefined, t233975, uint32_t(3)); });
}
}
for (Walk t233976(get(M7_98351, NM(3424), SITE(145924))); t233976.next();) { Value d_98436 = t233976.now();
if ((less(({ Value t233977 = get(d_98436, NM(331), SITE(145925)); add(t233977, get(d_98436, NM(329), SITE(145926))); }), S03_98355, 1) && less(Value(({ Value t233978 = get(d_98436, NM(331), SITE(145927)); (num(t233978) - num(get(d_98436, NM(329), SITE(145928)))); })), S110_98356, 0))) {
(void)({ const Value t233979[] = {d_98436, Value(({ Value t233980 = get(d_98436, NM(331), SITE(145929)); (num(t233980) - num(get(d_98436, NM(329), SITE(145930)))); })), ({ Value t233981 = get(d_98436, NM(331), SITE(145931)); add(t233981, get(d_98436, NM(329), SITE(145932))); })}; call(add11_98367, undefined, t233979, uint32_t(3)); });
}
}
for (Walk t233982(get(M7_98351, NM(3333), SITE(145933))); t233982.next();) { Value q2_98437 = t233982.now();
if ((less(get(q2_98437, NM(129), SITE(145934)), S03_98355, 1) && less(get(q2_98437, NM(60), SITE(145935)), S110_98356, 0))) {
(void)({ const Value t233983[] = {q2_98437, get(q2_98437, NM(60), SITE(145936)), get(q2_98437, NM(129), SITE(145937))}; call(add11_98367, undefined, t233983, uint32_t(3)); });
}
}
(void)({ const Value t233985 = ({ Arr* t233984 = array(1); spread(t233984, sheets2_98359); Value{t233984}; }); set(out10_98350, NM(2796), t233985, SITE(145938)); t233985; });
if (truthy(lengthOf(get(self, NM(211), SITE(145939)), SITE(145940)))) {
(void)({ const Value t233986 = get(out10_98350, NM(663), SITE(145941)); ({ const Value t233987[] = {made(SHAPE(2282), {TX(13883), Value(true), Value(true), add(S03_98355, Value((num(len3_98352) / 2.0))), ({ const Value t233988 = get(self, NM(522), SITE(145942)); ({ const Value t233989[] = {TX(2575), ({ const Value t233990[] = {get(self, NM(211), SITE(145943))}; construct(global(NM(205), SITE(145944)), t233990, uint32_t(1)); })}; invoke(t233988, NM(1889), SITE(145945), t233989, uint32_t(2)); }); })})}; invoke(t233986, NM(2), SITE(145946), t233987, uint32_t(1)); }); });
}
(void)({ const Value t233991 = null; set(self, NM(211), t233991, SITE(145947)); t233991; });
return undefined;
}
// bridge 136646
Value w16673(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99305 = c[0]; Value h4_99306 = c[1]; Value Q6_99307 = c[2]; Value l_99308 = c[3]; const Value t235241 = c[4]; needObject(t235241); Value z_99309 = get(t235241, NM(493), SITE(146611)); Value a2_99310 = c[5]; Value b_99311 = c[6]; 
const Value t235242 = k_99305; needObject(t235242); Value L5_99312 = get(t235242, NM(207), SITE(146612)); Value F6_99313 = get(t235242, NM(586), SITE(146613)); Value pt_99314 = get(t235242, NM(3429), SITE(146614)); Value band7_99315 = get(t235242, NM(417), SITE(146615)); Value sc_99316 = get(t235242, NM(1245), SITE(146616)); Value fine2_99317 = get(t235242, NM(285), SITE(146617)); double H7_99318 = 13.0; double S44_99319 = 150.0; Value o_99320 = Value(function(w16674, "o", 1, {Q6_99307, z_99309, self}, 2)); Value st6_99321 = listed({Value(190.0), Value(188.0), Value(180.0)}); Value at19_99322 = Value(function(w16675, "at19", 3, {pt_99314}, 2)); Value m3_99323 = ({ const Value t235243 = l_99308; ({ const Value t235244[] = {Value(function(w16676, "", 1, {h4_99306}, 2))}; invoke(t235243, NM(70), SITE(146618), t235244, uint32_t(1)); }); });
if (less(lengthOf(m3_99323, SITE(146619)), Value(2.0), 0)) {
return undefined;
}
for (Walk t235245(listed({Value((-3.4)), Value(3.4)})); t235245.next();) { Value e_99329 = t235245.now();
(void)({ const Value t235246[] = {m3_99323, Value(function(w16677, "", 1, {o_99320, e_99329}, 2)), Value((H7_99318 - 2.0)), Value(function(w16678, "", 1, {o_99320, e_99329}, 2)), Value(H7_99318), st6_99321, get(self, NM(3434), SITE(146620))}; call(band7_99315, undefined, t235246, uint32_t(7)); });
}
(void)({ const Value t235247[] = {m3_99323, Value(function(w16679, "", 1, {o_99320}, 2)), Value((H7_99318 - 2.0)), Value(function(w16680, "", 1, {o_99320}, 2)), Value((H7_99318 - 2.0)), ({ const Value t235248[] = {st6_99321, Value(0.5)}; call(G.dim12_4476, undefined, t235248, uint32_t(2)); }), get(self, NM(3434), SITE(146621))}; call(band7_99315, undefined, t235247, uint32_t(7)); });
{ double s2_99334 = (std::ceil((num(a2_99310) / S44_99319)) * S44_99319);
for (; less(Value(s2_99334), b_99311, 0); (void)(s2_99334 = (s2_99334 + S44_99319))) {
if ((({ double t235250 = s2_99334; less(Value(t235250), add(get(h4_99306, NM(60), SITE(146622)), Value(20.0)), 1); }) && ({ double t235251 = s2_99334; (t235251 < (num(get(h4_99306, NM(129), SITE(146623))) - 20.0)); }))) {
{
Value p_99335 = ({ const Value t235252[] = {Value(s2_99334)}; call(F6_99313, undefined, t235252, uint32_t(1)); });
for (Walk t235253(listed({Value((-3.8)), Value(3.8)})); t235253.next();) { Value e_99336 = t235253.now();
(void)({ const Value t235254 = sc_99316; ({ const Value t235255[] = {L5_99312, p_99335, at19_99322, add(({ const Value t235256[] = {p_99335}; call(o_99320, undefined, t235256, uint32_t(1)); }), e_99336), Value(1.3), Value(48.6), Value(2.0), st6_99321, Value((-2.6)), get(self, NM(3434), SITE(146624))}; invoke(t235254, NM(1097), SITE(146625), t235255, uint32_t(10)); }); });
}
(void)({ const Value t235257 = sc_99316; ({ const Value t235258[] = {L5_99312, p_99335, at19_99322, ({ const Value t235259[] = {p_99335}; call(o_99320, undefined, t235259, uint32_t(1)); }), Value(7.0), Value(1.4), Value(1.6), st6_99321, Value(38.0), get(self, NM(3434), SITE(146626))}; invoke(t235257, NM(1097), SITE(146627), t235258, uint32_t(10)); }); });
{ double e_99337 = 1.0;
for (; (e_99337 < 8.0); (e_99337 = (e_99337 + 1.0))) {
for (Walk t235261(listed({Value((-1.0)), Value(1.0)})); t235261.next();) { Value d_99338 = t235261.now();
for (Walk t235262(listed({Value((-3.6)), Value(3.6)})); t235262.next();) { Value x_99339 = t235262.now();
{
Value s1_99340 = ({ const Value t235263[] = {Value(({ double t235264 = s2_99334; (t235264 + (((num(d_99338) * e_99337) * S44_99319) * 0.062)); })), add(get(h4_99306, NM(60), SITE(146628)), Value(10.0)), Value((num(get(h4_99306, NM(129), SITE(146629))) - 10.0))}; call(G.clamp4_264, undefined, t235263, uint32_t(3)); }); Value g_99341 = ({ const Value t235265[] = {s1_99340}; call(F6_99313, undefined, t235265, uint32_t(1)); }); double q2_99342 = (truthy(fine2_99317) ? 0.09 : 0.2);
(void)({ const Value t235266 = L5_99312; ({ const Value t235267[] = {({ const Value t235268[] = {p_99335, add(({ const Value t235269[] = {p_99335}; call(o_99320, undefined, t235269, uint32_t(1)); }), x_99339), Value((45.0 - (e_99337 * 3.0)))}; call(pt_99314, undefined, t235268, uint32_t(3)); }), ({ const Value t235270[] = {g_99341, add(({ const Value t235271[] = {g_99341}; call(o_99320, undefined, t235271, uint32_t(1)); }), x_99339), Value(H7_99318)}; call(pt_99314, undefined, t235270, uint32_t(3)); }), ({ const Value t235272[] = {g_99341, add(({ const Value t235273[] = {g_99341}; call(o_99320, undefined, t235273, uint32_t(1)); }), x_99339), Value((H7_99318 + (q2_99342 * 2.4)))}; call(pt_99314, undefined, t235272, uint32_t(3)); }), ({ const Value t235274[] = {p_99335, add(({ const Value t235275[] = {p_99335}; call(o_99320, undefined, t235275, uint32_t(1)); }), x_99339), Value(((45.0 - (e_99337 * 3.0)) + (q2_99342 * 2.4)))}; call(pt_99314, undefined, t235274, uint32_t(3)); }), listed({Value(110.0), Value(110.0), Value(108.0)}), get(self, NM(3434), SITE(146630))}; invoke(t235266, NM(1749), SITE(146631), t235267, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
if (truthy(fine2_99317)) {
{
{ double s2_99343 = (std::ceil((num(a2_99310) / 18.0)) * 18.0);
for (; less(Value(s2_99343), b_99311, 0); (void)(s2_99343 = (s2_99343 + 18.0))) {
if ((({ double t235277 = s2_99343; less(Value(t235277), add(get(h4_99306, NM(60), SITE(146632)), Value(18.0)), 1); }) && ({ double t235278 = s2_99343; (t235278 < (num(get(h4_99306, NM(129), SITE(146633))) - 18.0)); }))) {
{
Value p_99344 = ({ const Value t235279[] = {Value(s2_99343)}; call(F6_99313, undefined, t235279, uint32_t(1)); });
(void)({ const Value t235280 = sc_99316; ({ const Value t235281[] = {L5_99312, p_99344, at19_99322, Value(({ Value t235283 = ({ const Value t235282[] = {p_99344}; call(o_99320, undefined, t235282, uint32_t(1)); }); (num(t235283) - (num(get(Q6_99307, NM(271), SITE(146634))) * 3.2)); })), Value(0.4), Value(0.4), Value(0.4), G.WARM21_3624, Value((H7_99318 + 2.6)), Value(2.0)}; invoke(t235280, NM(1097), SITE(146635), t235281, uint32_t(10)); }); });
}
}
} }
}
}
return undefined;
}
// function 138185
Value w16786(const Call& c) { (void)c;     Value s2_99830 = c[0]; 
return Value(!f16785(s2_99830));
}
// dry 140925
Value w16911(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100189 = c[0]; 
return (truthy(get(self, NM(606), SITE(148104))) ? q2_100189 : ({ const Value t237042[] = {q2_100189, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(({ const Value t237043[] = {get(self, NM(4), SITE(148102)), get(self, NM(614), SITE(148103))}; call(G.dryOf_4166, undefined, t237043, uint32_t(2)); })) * 0.3))}; call(G.mixc12_4698, undefined, t237042, uint32_t(3)); }));
}
// rowAt 141222
Value w16953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100428 = c[0]; Value side8_100429 = c[1]; Value j_100430 = c[2]; 
double n3_100431 = (less(side8_100429, Value(0.0), 0) ? 0.0 : 1.0);
Value h4_100432 = element(element(get(q2_100428, NM(140), SITE(148439)), n3_100431), j_100430);
if (!equal(h4_100432, ({ 0.0; undefined; }))) {
return h4_100432;
}
if (truthy(({ const Value t237515 = get(q2_100428, NM(319), SITE(148440)); !truthy(t237515) ? t237515 : Value(less(j_100430, get(q2_100428, NM(57), SITE(148441)), 3)); }))) {
{
Value y02_100440 = ({ const Value t237516 = self; ({ const Value t237517[] = {get(q2_100428, NM(319), SITE(148442)), side8_100429, j_100430}; invoke(t237516, NM(3478), SITE(148443), t237517, uint32_t(3)); }); }); Value y12_100441 = ({ const Value t237518 = self; ({ const Value t237519[] = {get(q2_100428, NM(320), SITE(148444)), side8_100429, j_100430}; invoke(t237518, NM(3478), SITE(148445), t237519, uint32_t(3)); }); });
(void)({ const Value t237521 = q2_100428; Value t237520 = get(t237521, NM(124), SITE(148446)); if (!truthy(t237520)) { t237520 = ({ const Value t237522 = self; ({ const Value t237523[] = {get(q2_100428, NM(103), SITE(148448)), get(q2_100428, NM(143), SITE(148449))}; invoke(t237522, NM(178), SITE(148450), t237523, uint32_t(2)); }); }); set(t237521, NM(124), t237520, SITE(148447)); } t237520; });
(void)({ Value t237526 = element(get(q2_100428, NM(61), SITE(148456)), n3_100431); ({ const Value t237525 = ({ const Value t237524[] = {element(element(get(get(q2_100428, NM(319), SITE(148451)), NM(61), SITE(148452)), n3_100431), j_100430), element(element(get(get(q2_100428, NM(320), SITE(148453)), NM(61), SITE(148454)), n3_100431), j_100430), get(q2_100428, NM(125), SITE(148455))}; call(G.mix3_265, undefined, t237524, uint32_t(3)); }); put(t237526, j_100430, t237525); t237525; }); });
return ({ Value t237529 = element(get(q2_100428, NM(140), SITE(148458)), n3_100431); ({ const Value t237528 = ({ const Value t237527[] = {y02_100440, y12_100441, get(q2_100428, NM(125), SITE(148457))}; call(G.mix3_265, undefined, t237527, uint32_t(3)); }); put(t237529, j_100430, t237528); t237528; }); });
}
}
if (truthy(({ const Value t237530 = get(q2_100428, NM(750), SITE(148459)); !truthy(t237530) ? t237530 : element(G.MORE_4697, j_100430); }))) {
{
const Value t237531 = listOf(element(G.MORE_4697, j_100430)); Value a2_100442 = element(t237531, 0.0); Value b_100443 = element(t237531, 1.0); Value u_100444 = element(t237531, 2.0); Value y02_100445 = ({ const Value t237532 = self; ({ const Value t237533[] = {q2_100428, side8_100429, a2_100442}; invoke(t237532, NM(3478), SITE(148460), t237533, uint32_t(3)); }); }); Value y12_100446 = ({ const Value t237534 = self; ({ const Value t237535[] = {q2_100428, side8_100429, b_100443}; invoke(t237534, NM(3478), SITE(148461), t237535, uint32_t(3)); }); });
(void)({ Value t237538 = element(get(q2_100428, NM(61), SITE(148464)), n3_100431); ({ const Value t237537 = ({ const Value t237536[] = {element(element(get(q2_100428, NM(61), SITE(148462)), n3_100431), a2_100442), element(element(get(q2_100428, NM(61), SITE(148463)), n3_100431), b_100443), u_100444}; call(G.mix3_265, undefined, t237536, uint32_t(3)); }); put(t237538, j_100430, t237537); t237537; }); });
return ({ Value t237541 = element(get(q2_100428, NM(140), SITE(148465)), n3_100431); ({ const Value t237540 = ({ const Value t237539[] = {y02_100445, y12_100446, u_100444}; call(G.mix3_265, undefined, t237539, uint32_t(3)); }); put(t237541, j_100430, t237540); t237540; }); });
}
}
Value p_100433 = ({ const Value t237543 = q2_100428; Value t237542 = get(t237543, NM(124), SITE(148466)); if (!truthy(t237542)) { t237542 = ({ const Value t237544 = self; ({ const Value t237545[] = {get(q2_100428, NM(103), SITE(148468)), get(q2_100428, NM(143), SITE(148469))}; invoke(t237544, NM(178), SITE(148470), t237545, uint32_t(2)); }); }); set(t237543, NM(124), t237542, SITE(148467)); } t237542; }); Value cut3_100434 = ((equal(j_100430, Value(2.0)) && !truthy(get(self, NM(606), SITE(148473)))) ? ({ const Value t237546[] = {get(self, NM(4), SITE(148471)), get(p_100433, NM(103), SITE(148472))}; call(G.front5_4344, undefined, t237546, uint32_t(2)); }) : null); Value d_100435 = (!equal(cut3_100434, null) ? ({ const Value t237547[] = {cut3_100434}; call(G.wing3_4343, undefined, t237547, uint32_t(1)); }) : element(get(q2_100428, NM(1074), SITE(148474)), j_100430)); Value e_100436 = (less(side8_100429, Value(0.0), 0) ? get(p_100433, NM(1784), SITE(148475)) : get(p_100433, NM(1785), SITE(148476)));
(void)({ Value t237550 = element(get(q2_100428, NM(61), SITE(148477)), n3_100431); ({ const double t237549 = std::fabs(num(({ const Value t237548[] = {p_100433, Value((num(side8_100429) * num(add(e_100436, d_100435))))}; call(G.bow2_4151, undefined, t237548, uint32_t(2)); }))); put(t237550, j_100430, Value(t237549)); t237549; }); });
Value M7_100437 = ({ const Value t237555 = get(self, NM(606), SITE(148478)); !truthy(t237555) ? t237555 : (({ Value t237554 = get(q2_100428, NM(1416), SITE(148485)); equal(t237554, ({ 0.0; undefined; })); }) ? ({ const Value t237553 = ({ const Value t237551 = get(self, NM(606), SITE(148479)); ({ const Value t237552[] = {get(p_100433, NM(103), SITE(148480)), get(p_100433, NM(103), SITE(148481))}; invoke(t237551, NM(450), SITE(148482), t237552, uint32_t(2)); }); }); set(q2_100428, NM(1416), t237553, SITE(148483)); t237553; }) : get(q2_100428, NM(1416), SITE(148484))); }); Value z_100438 = ({ const Value t237556 = self; ({ const Value t237557[] = {p_100433, Value((num(side8_100429) * num(add(e_100436, d_100435))))}; invoke(t237556, NM(1807), SITE(148486), t237557, uint32_t(2)); }); });
Value y_100439 = (truthy(({ const bool t237562 = (less(j_100430, Value(2.0), 0) && !truthy(({ const Value t237560[] = {get(self, NM(4), SITE(148489)), get(p_100433, NM(103), SITE(148490))}; call(G.at12_4188, undefined, t237560, uint32_t(2)); }))); !t237562 ? Value(t237562) : ({ const Value t237561 = M7_100437; truthy(t237561) ? t237561 : Value(!truthy(get(p_100433, NM(1793), SITE(148491)))); }); })) ? Value((num(get(p_100433, NM(542), SITE(148487))) - 0.02)) : ({ const Value t237558 = self; ({ const Value t237559[] = {q2_100428, side8_100429, j_100430, p_100433, add(e_100436, d_100435), z_100438}; invoke(t237558, NM(423), SITE(148488), t237559, uint32_t(6)); }); }));
if (truthy(M7_100437)) {
(void)(y_100439 = (truthy(get(p_100433, NM(1793), SITE(148496))) ? ({ const Value t237563 = get(self, NM(606), SITE(148492)); ({ const Value t237564[] = {M7_100437, p_100433, z_100438, d_100435, y_100439}; invoke(t237563, NM(1461), SITE(148493), t237564, uint32_t(5)); }); }) : ({ const Value t237565 = get(self, NM(606), SITE(148494)); ({ const Value t237566[] = {M7_100437, p_100433, d_100435, y_100439}; invoke(t237565, NM(654), SITE(148495), t237566, uint32_t(4)); }); })));
}
if (truthy(({ const bool t237567 = less(get(q2_100428, NM(302), SITE(148497)), Value(0.0), 1); !t237567 ? Value(t237567) : element(G.MORE_4697, j_100430); }))) {
{
const Value t237568 = listOf(element(G.MORE_4697, j_100430)); Value a2_100447 = element(t237568, 0.0); Value b_100448 = element(t237568, 1.0); Value u_100449 = element(t237568, 2.0);
(void)(y_100439 = ({ const Value t237569[] = {y_100439, ({ const Value t237570[] = {({ const Value t237571 = self; ({ const Value t237572[] = {q2_100428, side8_100429, a2_100447}; invoke(t237571, NM(3478), SITE(148498), t237572, uint32_t(3)); }); }), ({ const Value t237573 = self; ({ const Value t237574[] = {q2_100428, side8_100429, b_100448}; invoke(t237573, NM(3478), SITE(148499), t237574, uint32_t(3)); }); }), u_100449}; call(G.mix3_265, undefined, t237570, uint32_t(3)); }), get(q2_100428, NM(302), SITE(148500))}; call(G.mix3_265, undefined, t237569, uint32_t(3)); }));
(void)({ Value t237578 = element(get(q2_100428, NM(61), SITE(148505)), n3_100431); ({ const Value t237577 = ({ const Value t237575[] = {element(element(get(q2_100428, NM(61), SITE(148501)), n3_100431), j_100430), ({ const Value t237576[] = {element(element(get(q2_100428, NM(61), SITE(148502)), n3_100431), a2_100447), element(element(get(q2_100428, NM(61), SITE(148503)), n3_100431), b_100448), u_100449}; call(G.mix3_265, undefined, t237576, uint32_t(3)); }), get(q2_100428, NM(302), SITE(148504))}; call(G.mix3_265, undefined, t237575, uint32_t(3)); }); put(t237578, j_100430, t237577); t237577; }); });
}
}
return ({ Value t237580 = element(get(q2_100428, NM(140), SITE(148506)), n3_100431); ({ const Value t237579 = y_100439; put(t237580, j_100430, t237579); t237579; }); });
}
// closing 141438
Value w16975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100629 = c[0]; Value z_100630 = c[1]; Value h4_100631 = c[2]; Value side8_100632 = c[3]; Value top3_100633 = c[4]; 
if (truthy(({ const Value t237898 = ({ const Value t237897 = ({ const Value t237896 = ({ const Value t237895 = ({ const bool t237894 = !truthy(get(get(get(self, NM(4), SITE(148743)), NM(104), SITE(148744)), NM(854), SITE(148745))); t237894 ? Value(t237894) : get(self, NM(606), SITE(148746)); }); truthy(t237895) ? t237895 : get(get(self, NM(4), SITE(148747)), NM(482), SITE(148748)); }); truthy(t237896) ? t237896 : Value(less(z_100630, Value(260.0), 0)); }); truthy(t237897) ? t237897 : Value(less(top3_100633, Value(1.0), 0)); }); truthy(t237898) ? t237898 : Value(less(h4_100631, add(top3_100633, Value(10.0)), 1)); }))) {
return Value(0.0);
}
Value p_100634 = ({ const Value t237899 = self; ({ const Value t237900[] = {X_100629, G.EMPTY_4688}; invoke(t237899, NM(178), SITE(148749), t237900, uint32_t(2)); }); }); double o_100635 = std::fabs(num(({ const Value t237901[] = {p_100634, Value((less(side8_100632, Value(0.0), 0) ? (30.0 - num(z_100630)) : (num(z_100630) - 35.6)))}; call(G.unbow_4153, undefined, t237901, uint32_t(2)); })));
if (((o_100635 < 215.0) || (o_100635 > 3000.0))) {
return Value(0.0);
}
Value e_100636 = (less(side8_100632, Value(0.0), 0) ? get(p_100634, NM(1784), SITE(148750)) : get(p_100634, NM(1785), SITE(148751))); Value d_100637 = ({ const Value t237902[] = {Value((o_100635 - num(e_100636))), Value(620.0), Value(2500.0)}; call(G.clamp4_264, undefined, t237902, uint32_t(3)); }); double n3_100638 = (less(d_100637, Value(860.0), 0) ? 0.0 : (less(d_100637, Value(1250.0), 0) ? 1.0 : (less(d_100637, Value(1770.0), 0) ? 2.0 : 3.0))); Value a2_100639 = element(G.FARD_4693, (4.0 + n3_100638)); Value b_100640 = element(G.FARD_4693, (5.0 + n3_100638)); double v_100641 = ({ double t237903 = (num(d_100637) - num(a2_100639)); (t237903 / (num(b_100640) - num(a2_100639))); }); double x_100642 = (num(X_100629) / 40.0); double i_100643 = std::floor(x_100642); Value f3_100644 = Value(function(w16976, "f3", 1, {Value(v_100641), side8_100632, e_100636, a2_100639, b_100640, self}, 2));
return Value(({ double t237914 = ({ double t237911 = ({ Value t237909 = ({ const Value t237904[] = {({ const Value t237905[] = {({ const Value t237906[] = {Value(i_100643)}; call(f3_100644, undefined, t237906, uint32_t(1)); }), ({ const Value t237907[] = {Value((i_100643 + 1.0))}; call(f3_100644, undefined, t237907, uint32_t(1)); }), Value((x_100642 - i_100643))}; call(G.mix3_265, undefined, t237905, uint32_t(3)); }), Value(0.26), Value(0.4)}; call(G.ease_267, undefined, t237904, uint32_t(3)); }); (num(t237909) * num(({ const Value t237908[] = {Value(o_100635), Value(215.0), Value(265.0)}; call(G.ease_267, undefined, t237908, uint32_t(3)); }))); }); (t237911 * (1.0 - num(({ const Value t237910[] = {h4_100631, Value((num(top3_100633) - 60.0)), add(top3_100633, Value(10.0))}; call(G.ease_267, undefined, t237910, uint32_t(3)); })))); }); (t237914 * num(({ const Value t237912 = self; ({ const Value t237913[] = {X_100629}; invoke(t237912, NM(3469), SITE(148752), t237913, uint32_t(1)); }); }))); }));
}
// terrace 142880
Value w17210(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_101968 = c[0]; Value out10_101969 = c[1]; 
Value c2_101970 = get(i_101968, NM(1820), SITE(151575)); Value L5_101971 = ({ const Value t240718[] = {Value(60.0)}; construct(G.Heap_4714, t240718, uint32_t(1)); }); Value sg_101972 = get(i_101968, NM(271), SITE(151576)); Value F6_101973 = get(i_101968, NM(191), SITE(151577)); double x02_101974 = (num(({ Value t240719 = get(i_101968, NM(677), SITE(151578)); add(t240719, get(c2_101970, NM(321), SITE(151579))); })) - 0.5); Value x12_101975 = add(({ Value t240720 = get(i_101968, NM(677), SITE(151580)); add(t240720, get(c2_101970, NM(322), SITE(151581))); }), Value(0.5)); Value p0_101976 = ({ const Value t240721 = self; ({ const Value t240722[] = {get(i_101968, NM(477), SITE(151582)), out10_101969}; invoke(t240721, NM(178), SITE(151583), t240722, uint32_t(2)); }); }); Value C7_101977 = ({ const Value t240723 = self; ({ const Value t240724[] = {get(({ const Value t240725 = self; ({ const Value t240726[] = {get(i_101968, NM(477), SITE(151584)), ({ const Value t240727 = self; ({ const Value t240728[] = {p0_101976, get(i_101968, NM(677), SITE(151585))}; invoke(t240727, NM(1807), SITE(151586), t240728, uint32_t(2)); }); }), F6_101973, sg_101972}; invoke(t240725, NM(1787), SITE(151587), t240726, uint32_t(4)); }); }), NM(186), SITE(151588))}; invoke(t240723, NM(584), SITE(151589), t240724, uint32_t(1)); }); });
Value land2_101979 = Value(function(w17212, "land2", 2, {out10_101969, sg_101972, self}, 2)); Value pt_101980 = Value(function(w17213, "pt", 3, {out10_101969, self}, 2)); Value W9_101981 = Value(function(w17214, "W9", 2, {}, 2));
double n3_101983 = 6.0; double near15_101984 = (num(get(i_101968, NM(477), SITE(151590))) - 1.6); Value far8_101985 = add(get(i_101968, NM(477), SITE(151591)), Value(7.0));
{ double e_102011 = 0.0;
for (; (e_102011 < n3_101983); (e_102011 = (e_102011 + 1.0))) {
{
Value a2_102012 = ({ const Value t240730[] = {Value(x02_101974), x12_101975, Value((e_102011 / n3_101983))}; call(G.mix3_265, undefined, t240730, uint32_t(3)); }); Value b_102013 = ({ const Value t240731[] = {Value(x02_101974), x12_101975, Value(((e_102011 + 1.0) / n3_101983))}; call(G.mix3_265, undefined, t240731, uint32_t(3)); });
(void)({ Value t240732 = listed({Value(near15_101984), a2_102012, F6_101973}); Value t240733 = listed({Value(near15_101984), b_102013, F6_101973}); Value t240734 = listed({far8_101985, b_102013, F6_101973}); f17215(t240732, t240733, t240734, listed({far8_101985, a2_102012, F6_101973}), 1.03, L5_101971, pt_101980, C7_101977, W9_101981); });
(void)({ Value t240735 = f17217(Value(near15_101984), a2_102012, (-1.0), Value(0.0), F6_101973, land2_101979); Value t240736 = f17217(Value(near15_101984), b_102013, (-1.0), Value(0.0), F6_101973, land2_101979); Value t240737 = listed({Value(near15_101984), b_102013, F6_101973}); f17215(t240735, t240736, t240737, listed({Value(near15_101984), a2_102012, F6_101973}), 0.9, L5_101971, pt_101980, C7_101977, W9_101981); });
}
} }
for (Walk t240738(listed({listed({Value(x02_101974), Value((-1.0))}), listed({x12_101975, Value(1.0)})})); t240738.next();) { const Value t240739 = listOf(t240738.now()); Value x_102014 = element(t240739, 0.0); Value d_102015 = element(t240739, 1.0);
{
Value a2_102016 = f17217(Value(near15_101984), x_102014, 0.0, d_102015, F6_101973, land2_101979); Value b_102017 = f17217(far8_101985, x_102014, 0.0, d_102015, F6_101973, land2_101979);
(void)({ Value t240740 = listed({far8_101985, x_102014, F6_101973}); Value t240741 = listed({Value(near15_101984), x_102014, F6_101973}); f17215(a2_102016, b_102017, t240740, t240741, (less(d_102015, Value(0.0), 0) ? 0.84 : 0.98), L5_101971, pt_101980, C7_101977, W9_101981); });
Value q2_102018 = f17217(Value(near15_101984), x_102014, (-1.0), Value(0.0), F6_101973, land2_101979);
(void)({ Value t240742 = listed({Value(near15_101984), x_102014, F6_101973}); f17215(q2_102018, a2_102016, t240742, listed({Value(near15_101984), x_102014, F6_101973}), 0.88, L5_101971, pt_101980, C7_101977, W9_101981); });
}
}
(void)({ const Value t240746 = ({ const Value t240743 = get(self, NM(522), SITE(151592)); ({ const Value t240744[] = {TX(1968), ({ const Value t240745 = L5_101971; invoke(t240745, NM(235), SITE(151593), nullptr, uint32_t(0)); })}; invoke(t240743, NM(1889), SITE(151594), t240744, uint32_t(2)); }); }); set(i_101968, NM(568), t240746, SITE(151595)); t240746; });
return undefined;
}
// css5 144051
Value w17324(const Call& c) { (void)c;     Value c2_102608 = c[0]; 
return glue({TX(470), ({ const Value t242216 = ({ const Value t242214 = c2_102608; ({ const Value t242215[] = {Value(function(w17325, "", 1, {}, 2))}; invoke(t242214, NM(16), SITE(153006), t242215, uint32_t(1)); }); }); ({ const Value t242217[] = {TX(1)}; invoke(t242216, NM(17), SITE(153007), t242217, uint32_t(1)); }); }), TX(22)});
}
// sheet 145953
Value w17471(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value size2_103088 = c[0]; 
Value i_103089 = ({ const Value t243306 = get(self, NM(735), SITE(153959)); ({ const Value t243307[] = {Value(function(w17472, "", 1, {size2_103088}, 2))}; invoke(t243306, NM(711), SITE(153960), t243307, uint32_t(1)); }); });
return (less(i_103089, Value(0.0), 0) ? ({ const Value t243308 = get(self, NM(522), SITE(153961)); ({ const Value t243309[] = {size2_103088, size2_103088}; invoke(t243308, NM(1434), SITE(153962), t243309, uint32_t(2)); }); }) : element(({ const Value t243310 = get(self, NM(735), SITE(153963)); ({ const Value t243311[] = {i_103089, Value(1.0)}; invoke(t243310, NM(526), SITE(153964), t243311, uint32_t(2)); }); }), 0.0));
}
// function 146177
Value w17500(const Call& c) { (void)c;   const Value f3_103259 = c.fn->held_()[0]; const Value r4_103260 = c.fn->held_()[1];  Value i_103289 = c[0]; 
return Value((num(({ Value t243721 = element(f3_103259, i_103289); add(t243721, element(r4_103260, i_103289)); })) / 2.0));
}
// function 146270
Value w17511(const Call& c) { (void)c;   const Value s2_103327 = c.fn->held_()[0];  Value h4_103330 = c[0]; 
return Value((less(s2_103327, get(h4_103330, NM(60), SITE(154370)), 1) && less(s2_103327, Value((num(get(h4_103330, NM(129), SITE(154371))) - 100.0)), 0)));
}
// gates 146350
Value w17522(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_103378 = get(self, NM(1502), SITE(154469)); Value gl_103379 = get(self, NM(522), SITE(154470)); Value s2_103380 = get(A3_103378, NM(1305), SITE(154471)); Value w_103381 = get(self, NM(4), SITE(154472)); Value l_103382 = ({ const Value t243893 = ({ const Value t243891 = ({ const Value t243890[] = {w_103381, Value((num(s2_103380) - 40.0)), add(s2_103380, Value(1500.0))}; call(G.locksNear_3590, undefined, t243890, uint32_t(3)); }); ({ const Value t243892[] = {Value(function(w17523, "", 2, {}, 2))}; invoke(t243891, NM(78), SITE(154473), t243892, uint32_t(1)); }); }); set(self, NM(100), t243893, SITE(154474)); t243893; });
if (!truthy(lengthOf(l_103382, SITE(154475)))) {
return undefined;
}
Value t_103383 = ({ const Value t243894 = self; invoke(t243894, NM(1264), SITE(154476), nullptr, uint32_t(0)); }); Value v_103384 = get(self, NM(1190), SITE(154477));
Box* n3_103385 = box(Value(0.0));

double paints_103387 = 0.0;
for (Walk t243895(l_103382); t243895.next();) { Value q2_103402 = t243895.now();
{
Value S44_103403 = ({ const Value t243896[] = {w_103381, q2_103402}; call(G.lockState_3597, undefined, t243896, uint32_t(2)); }); double jr_103404 = ((30.0 - num(({ const Value t243897[] = {({ const Value t243898 = w_103381; ({ const Value t243899[] = {get(q2_103402, NM(60), SITE(154478))}; invoke(t243898, NM(497), SITE(154479), t243899, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t243897, uint32_t(1)); }))) + 0.7); double jl_103405 = (-7.7); double T6_103406 = 0.27; bool first4_103407 = equal(q2_103402, ({ const Value t243900 = l_103382; ({ const Value t243901[] = {Value((-1.0))}; invoke(t243900, NM(81), SITE(154480), t243901, uint32_t(1)); }); }));
if ((first4_103407 && ((num(get(q2_103402, NM(60), SITE(154481))) - num(s2_103380)) < 500.0))) {
{
if (({ Value t243902 = get(self, NM(267), SITE(154482)); !equal(t243902, get(q2_103402, NM(80), SITE(154483))); })) {
{
(void)({ const Value t243903 = get(q2_103402, NM(80), SITE(154484)); set(self, NM(267), t243903, SITE(154485)); t243903; });
(void)({ const Value t243904 = get(self, NM(554), SITE(154486)); invoke(t243904, NM(530), SITE(154487), nullptr, uint32_t(0)); });
}
}
Value all6_103408 = ({ const Value t243906 = self; Value t243905 = get(t243906, NM(1559), SITE(154488)); if (!truthy(t243905)) { t243905 = construct(global(NM(679), SITE(154490)), nullptr, uint32_t(0)); set(t243906, NM(1559), t243905, SITE(154489)); } t243905; });
Value list5_103409 = ({ const Value t243907 = all6_103408; ({ const Value t243908[] = {get(q2_103402, NM(80), SITE(154491))}; invoke(t243907, NM(75), SITE(154492), t243908, uint32_t(1)); }); });
if (!truthy(list5_103409)) {
{
(void)({ const Value t243909 = all6_103408; invoke(t243909, NM(530), SITE(154493), nullptr, uint32_t(0)); });
(void)({ const Value t243910 = all6_103408; ({ const Value t243911[] = {get(q2_103402, NM(80), SITE(154494)), (list5_103409 = ({ const Value t243912 = f3671(q2_103402); ({ const Value t243913[] = {Value(function(w17525, "", 1, {}, 2))}; invoke(t243912, NM(70), SITE(154495), t243913, uint32_t(1)); }); }))}; invoke(t243910, NM(76), SITE(154496), t243911, uint32_t(2)); }); });
}
}
for (Walk t243914(list5_103409); t243914.next();) { Value e_103411 = t243914.now();
{
if (({ Value t243915 = get(e_103411, NM(477), SITE(154497)); less(t243915, Value((num(s2_103380) - 30.0)), 0); })) {
continue;
}
double col_103412 = (equal(get(e_103411, NM(152), SITE(154498)), TX(2355)) ? 0.0 : 1.0); Value box11_103413 = ({ Value t243916 = G.BOARD3_3782; element(t243916, get(e_103411, NM(152), SITE(154499))); }); double W9_103414 = 512.0; double H7_103415 = 176.0; Value word5_103416 = ({ const Value t243917[] = {q2_103402, S44_103403, get(e_103411, NM(495), SITE(154500)), get(e_103411, NM(152), SITE(154501)), get(A3_103378, NM(1286), SITE(154502))}; call(G.boardWord_3783, undefined, t243917, uint32_t(5)); }); Value id_103417 = ({ Value t243918 = get(e_103411, NM(152), SITE(154503)); add(t243918, get(e_103411, NM(495), SITE(154504))); }); double d_103418 = std::fabs((num(get(e_103411, NM(477), SITE(154505))) - num(s2_103380)));
if ((!equal(({ const Value t243919 = get(self, NM(554), SITE(154506)); ({ const Value t243920[] = {id_103417}; invoke(t243919, NM(75), SITE(154507), t243920, uint32_t(1)); }); }), word5_103416) && (!truthy(({ const Value t243921 = get(self, NM(554), SITE(154508)); ({ const Value t243922[] = {id_103417}; invoke(t243921, NM(84), SITE(154509), t243922, uint32_t(1)); }); })) || (((paints_103387 < 2.0) && (d_103418 < 160.0)) && ({ double t243923 = Jmod(num(get(A3_103378, NM(126), SITE(154510))), 4.0); (t243923 == double(i32(num(get(e_103411, NM(495), SITE(154511)))) & i32(3.0))); }))))) {
{
(void)({ const Value t243924 = get(self, NM(554), SITE(154512)); ({ const Value t243925[] = {id_103417, word5_103416}; invoke(t243924, NM(76), SITE(154513), t243925, uint32_t(2)); }); });
(paints_103387 = (paints_103387 + 1.0));
Value c2_103428 = get(self, NM(186), SITE(154514));
(void)({ const double t243926 = W9_103414; set(get(c2_103428, NM(1618), SITE(154515)), NM(29), Value(t243926), SITE(154516)); t243926; });
(void)({ const double t243927 = H7_103415; set(get(c2_103428, NM(1618), SITE(154517)), NM(42), Value(t243927), SITE(154518)); t243927; });
(void)({ const Value t243928 = c2_103428; ({ const Value t243929[] = {Value((W9_103414 / ({ Value t243930 = element(box11_103413, 2.0); (num(t243930) - num(element(box11_103413, 0.0))); }))), Value(0.0), Value(0.0), Value(((-H7_103415) / ({ Value t243931 = element(box11_103413, 3.0); (num(t243931) - num(element(box11_103413, 1.0))); }))), Value(({ double t243933 = ((-num(element(box11_103413, 0.0))) * W9_103414); (t243933 / ({ Value t243932 = element(box11_103413, 2.0); (num(t243932) - num(element(box11_103413, 0.0))); })); })), Value(({ double t243935 = (num(element(box11_103413, 3.0)) * H7_103415); (t243935 / ({ Value t243934 = element(box11_103413, 3.0); (num(t243934) - num(element(box11_103413, 1.0))); })); }))}; invoke(t243928, NM(118), SITE(154519), t243929, uint32_t(6)); }); });
(void)({ Value t243937 = ({ const Value t243936[] = {c2_103428, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_3634, t243936, uint32_t(3)); }); Value t243938 = get(e_103411, NM(495), SITE(154520)); Value t243939 = get(e_103411, NM(152), SITE(154521)); f3678(t243937, w_103381, q2_103402, S44_103403, t243938, t243939, get(A3_103378, NM(1286), SITE(154522))); });
(void)({ const Value t243940 = gl_103379; ({ const Value t243941[] = {t_103383, get(c2_103428, NM(1618), SITE(154523)), Value((col_103412 * 512.0)), Value((num(get(e_103411, NM(495), SITE(154524))) * 184.0)), Value(false)}; invoke(t243940, NM(204), SITE(154525), t243941, uint32_t(5)); }); });
(void)({ const bool t243942 = true; set(self, NM(2569), Value(t243942), SITE(154526)); t243942; });
}
}
double u0_103419 = (((col_103412 * 512.0) + 1.0) / 1024.0); double u1_103420 = (((col_103412 * 512.0) + 511.0) / 1024.0); double v0_103421 = (((num(get(e_103411, NM(495), SITE(154527))) * 184.0) + 175.0) / 1024.0); double v1_103422 = (((num(get(e_103411, NM(495), SITE(154528))) * 184.0) + 1.0) / 1024.0); double k_103423 = (num(get(e_103411, NM(997), SITE(154529))) / 12.0); Value a2_103424 = ({ Value t243943 = get(e_103411, NM(477), SITE(154530)); add(t243943, Value((num(element(box11_103413, 0.0)) * k_103423))); }); Value b_103425 = ({ Value t243944 = get(e_103411, NM(477), SITE(154531)); add(t243944, Value((num(element(box11_103413, 2.0)) * k_103423))); });
(void)({ Value t243953 = ({ const Value t243945 = self; ({ const Value t243946[] = {a2_103424, Value((jl_103405 - 0.46)), element(box11_103413, 1.0)}; invoke(t243945, NM(81), SITE(154532), t243946, uint32_t(3)); }); }); Value t243954 = ({ const Value t243947 = self; ({ const Value t243948[] = {b_103425, Value((jl_103405 - 0.46)), element(box11_103413, 1.0)}; invoke(t243947, NM(81), SITE(154533), t243948, uint32_t(3)); }); }); Value t243955 = ({ const Value t243949 = self; ({ const Value t243950[] = {b_103425, Value((jl_103405 - 0.46)), element(box11_103413, 3.0)}; invoke(t243949, NM(81), SITE(154534), t243950, uint32_t(3)); }); }); f17524(t243953, t243954, t243955, ({ const Value t243951 = self; ({ const Value t243952[] = {a2_103424, Value((jl_103405 - 0.46)), element(box11_103413, 3.0)}; invoke(t243951, NM(81), SITE(154535), t243952, uint32_t(3)); }); }), u0_103419, v0_103421, u1_103420, v1_103422, 0.96, n3_103385, v_103384); });
double a22_103426 = ({ Value t243956 = get(e_103411, NM(477), SITE(154536)); (num(t243956) - (num(element(box11_103413, 2.0)) * k_103423)); }); double b2_103427 = ({ Value t243957 = get(e_103411, NM(477), SITE(154537)); (num(t243957) - (num(element(box11_103413, 0.0)) * k_103423)); });
(void)({ Value t243966 = ({ const Value t243958 = self; ({ const Value t243959[] = {Value(b2_103427), Value((jr_103404 + 0.46)), element(box11_103413, 1.0)}; invoke(t243958, NM(81), SITE(154538), t243959, uint32_t(3)); }); }); Value t243967 = ({ const Value t243960 = self; ({ const Value t243961[] = {Value(a22_103426), Value((jr_103404 + 0.46)), element(box11_103413, 1.0)}; invoke(t243960, NM(81), SITE(154539), t243961, uint32_t(3)); }); }); Value t243968 = ({ const Value t243962 = self; ({ const Value t243963[] = {Value(a22_103426), Value((jr_103404 + 0.46)), element(box11_103413, 3.0)}; invoke(t243962, NM(81), SITE(154540), t243963, uint32_t(3)); }); }); f17524(t243966, t243967, t243968, ({ const Value t243964 = self; ({ const Value t243965[] = {Value(b2_103427), Value((jr_103404 + 0.46)), element(box11_103413, 3.0)}; invoke(t243964, NM(81), SITE(154541), t243965, uint32_t(3)); }); }), u0_103419, v0_103421, u1_103420, v1_103422, 0.96, n3_103385, v_103384); });
}
}
}
}
{ Value k_103429 = lengthOf(get(q2_103402, NM(1710), SITE(154542)), SITE(154543));
for (; truthy(({ const double t243970 = num(k_103429); k_103429 = Value((t243970 - 1.0)); t243970; })); ) {
{
Value g_103430 = ({ Value t243971 = get(q2_103402, NM(1710), SITE(154544)); element(t243971, k_103429); }); Value o_103431 = ({ Value t243972 = get(S44_103403, NM(171), SITE(154545)); element(t243972, k_103429); }); double up6_103432 = (2.8 * num(o_103431));
if ((less(o_103431, Value(0.999), 1) || less(g_103430, Value((num(s2_103380) - 30.0)), 0))) {
continue;
}
double inner_103433 = (truthy(({ const Value t243975 = get(q2_103402, NM(271), SITE(154546)); !truthy(t243975) ? t243975 : Value(equal(({ const Value t243973[] = {q2_103402, Value(({ double t243974 = (num(get(q2_103402, NM(1711), SITE(154547))) - 1.0); Jmin(t243974, num(k_103429)); }))}; call(G.role_3759, undefined, t243973, uint32_t(2)); }), Value(3.0))); })) ? 1.0 : 0.0); double U0_103434 = (((inner_103433 * 512.0) + 1.0) / 1024.0); double U1_103435 = (((inner_103433 * 512.0) + 511.0) / 1024.0);
for (Walk t243976((less(g_103430, s2_103380, 1) ? listed({Value(T6_103406), Value((-T6_103406))}) : listed({Value((-T6_103406)), Value(T6_103406)}))); t243976.next();) { Value d_103438 = t243976.now();
for (Walk t243977(listed({listed({Value(up6_103432), Value(2.8), Value((-up6_103432))}), listed({Value(2.8), Value((5.6 - up6_103432)), Value(up6_103432)})})); t243977.next();) { const Value t243978 = listOf(t243977.now()); Value y02_103439 = element(t243978, 0.0); Value y12_103440 = element(t243978, 1.0); Value dy_103441 = element(t243978, 2.0);
if (((num(y12_103440) - num(y02_103439)) > 0.01)) {
(void)({ Value t243987 = ({ const Value t243979 = self; ({ const Value t243980[] = {add(g_103430, d_103438), Value(jl_103405), add(y02_103439, dy_103441)}; invoke(t243979, NM(81), SITE(154548), t243980, uint32_t(3)); }); }); Value t243988 = ({ const Value t243981 = self; ({ const Value t243982[] = {add(g_103430, d_103438), Value(jr_103404), add(y02_103439, dy_103441)}; invoke(t243981, NM(81), SITE(154549), t243982, uint32_t(3)); }); }); Value t243989 = ({ const Value t243983 = self; ({ const Value t243984[] = {add(g_103430, d_103438), Value(jr_103404), add(y12_103440, dy_103441)}; invoke(t243983, NM(81), SITE(154550), t243984, uint32_t(3)); }); }); Value t243990 = ({ const Value t243985 = self; ({ const Value t243986[] = {add(g_103430, d_103438), Value(jl_103405), add(y12_103440, dy_103441)}; invoke(t243985, NM(81), SITE(154551), t243986, uint32_t(3)); }); }); double t243991 = f17526(y02_103439); double t243992 = f17526(y12_103440); f17524(t243987, t243988, t243989, t243990, U0_103434, t243991, U1_103435, t243992, (less(d_103438, Value(0.0), 0) ? 0.95 : 0.82), n3_103385, v_103384); });
}
}
}
for (Walk t243993(listed({Value((2.8 - up6_103432)), Value((2.8 + up6_103432))})); t243993.next();) { Value y_103442 = t243993.now();
if (less(o_103431, Value(0.004), 1)) {
(void)({ Value t244002 = ({ const Value t243994 = self; ({ const Value t243995[] = {Value((num(g_103430) - T6_103406)), Value(jl_103405), y_103442}; invoke(t243994, NM(81), SITE(154552), t243995, uint32_t(3)); }); }); Value t244003 = ({ const Value t243996 = self; ({ const Value t243997[] = {Value((num(g_103430) - T6_103406)), Value(jr_103404), y_103442}; invoke(t243996, NM(81), SITE(154553), t243997, uint32_t(3)); }); }); Value t244004 = ({ const Value t243998 = self; ({ const Value t243999[] = {add(g_103430, Value(T6_103406)), Value(jr_103404), y_103442}; invoke(t243998, NM(81), SITE(154554), t243999, uint32_t(3)); }); }); Value t244005 = ({ const Value t244000 = self; ({ const Value t244001[] = {add(g_103430, Value(T6_103406)), Value(jl_103405), y_103442}; invoke(t244000, NM(81), SITE(154555), t244001, uint32_t(3)); }); }); double t244006 = f17526(Value(2.72)); f17524(t244002, t244003, t244004, t244005, (U0_103434 + 0.01), t244006, (U0_103434 + 0.012), f17526(Value(2.7)), 0.9, n3_103385, v_103384); });
}
}
}
} }
}
}
if (truthy(({ const Value t244007 = get(self, NM(2569), SITE(154556)); !truthy(t244007) ? t244007 : Value((Jmod(num(get(A3_103378, NM(126), SITE(154557))), 4.0) == 0.0)); }))) {
{
(void)({ const Value t244008 = gl_103379; ({ const Value t244009[] = {t_103383}; invoke(t244008, NM(3387), SITE(154558), t244009, uint32_t(1)); }); });
(void)({ const bool t244010 = false; set(self, NM(2569), Value(t244010), SITE(154559)); t244010; });
}
}
if (truthy(n3_103385->v)) {
{
(void)({ const Value t244011 = gl_103379; ({ const Value t244012[] = {t_103383}; invoke(t244011, NM(1128), SITE(154560), t244012, uint32_t(1)); }); });
(void)({ const Value t244013 = gl_103379; ({ const Value t244014[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t244013, NM(76), SITE(154561), t244014, uint32_t(2)); }); });
(void)({ const Value t244015 = gl_103379; ({ const Value t244016[] = {TX(13615), v_103384, n3_103385->v}; invoke(t244015, NM(1015), SITE(154562), t244016, uint32_t(3)); }); });
}
}
return undefined;
}
// spotOf 146751
Value w17550(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_103648 = c[0]; 
bool far8_103649 = less(get(a2_103648, NM(493), SITE(154970)), Value(22.7), 1);
if (equal(get(get(self, NM(81), SITE(154971)), NM(83), SITE(154972)), TX(55))) {
return (far8_103649 ? listed({get(a2_103648, NM(7), SITE(154973)), ((({ Value t244587 = get(a2_103648, NM(7), SITE(154977)); less(t244587, Value((num(get(G.WC_2107, NM(60), SITE(154978))) - 0.1)), 1); }) && ({ Value t244588 = get(a2_103648, NM(7), SITE(154979)); less(t244588, add(get(G.WC_2107, NM(129), SITE(154980)), Value(0.1)), 0); })) ? ({ const Value t244586[] = {get(a2_103648, NM(493), SITE(154974)), Value((num(get(G.WC_2107, NM(493), SITE(154975))) - 0.35))}; call(G.min11_4828, undefined, t244586, uint32_t(2)); }) : get(a2_103648, NM(493), SITE(154976)))}) : listed({get(a2_103648, NM(7), SITE(154981)), Value((30.0 - num(get(a2_103648, NM(493), SITE(154982)))))}));
}
return (far8_103649 ? listed({Value((-num(get(a2_103648, NM(7), SITE(154983))))), ({ const Value t244589[] = {Value((G.SHOP3_4448 - 0.35)), add(get(a2_103648, NM(493), SITE(154984)), Value(2.9))}; call(G.min11_4828, undefined, t244589, uint32_t(2)); })}) : listed({get(a2_103648, NM(7), SITE(154985)), ({ const Value t244590[] = {Value((G.SHOP3_4448 - 0.35)), Value(({ double t244598 = (30.0 - num(get(a2_103648, NM(493), SITE(154986)))); (t244598 + ({ Value t244597 = ({ const Value t244591 = self; ({ const Value t244592[] = {get(a2_103648, NM(7), SITE(154987))}; invoke(t244591, NM(1553), SITE(154988), t244592, uint32_t(1)); }); }); (num(t244597) * num(({ const Value t244593[] = {Value(1.0), ({ const Value t244594[] = {Value(0.0), Value((({ Value t244596 = add(({ const Value t244595[] = {get(a2_103648, NM(7), SITE(154989))}; call(G.verge_2011, undefined, t244595, uint32_t(1)); }), Value(1.6)); (num(t244596) - num(get(a2_103648, NM(493), SITE(154990)))); }) / 1.6))}; call(G.max11_4829, undefined, t244594, uint32_t(2)); })}; call(G.min11_4828, undefined, t244593, uint32_t(2)); }))); })); }))}; call(G.min11_4828, undefined, t244590, uint32_t(2)); })}));
}
// function 149341
Value w17744(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value C7_104712 = c.fn->held_()[0]; const Value K2_104705 = c.fn->held_()[1]; const Value L5_104706 = c.fn->held_()[2]; const Value s2_104708 = c.fn->held_()[3]; const Value time_104711 = c.fn->held_()[4];   
return f5313(self, C7_104712, K2_104705, L5_104706, s2_104708, time_104711);
}
// lump2 150475
Value w17851(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value A3_105479 = c.fn->held_()[0]; const double cb_105485 = num(c.fn->held_()[1]); const double sb_105486 = num(c.fn->held_()[2]);  Value r4_105510 = c[0]; Value off3_105511 = c[1]; 
double u_105512 = ({ Value t249675 = ({ Value t249674 = get(A3_105479, NM(125), SITE(159529)); add(t249674, Value((cb_105485 * num(r4_105510)))); }); (num(t249675) - (sb_105486 * num(off3_105511))); }); Value w_105513 = ({ Value t249677 = ({ Value t249676 = get(A3_105479, NM(4), SITE(159530)); add(t249676, Value((sb_105486 * num(r4_105510)))); }); add(t249677, Value((cb_105485 * num(off3_105511)))); });
if ((less(({ const Value t249678 = get(self, NM(124), SITE(159531)); ({ const Value t249679[] = {Value(u_105512), w_105513}; invoke(t249678, NM(673), SITE(159532), t249679, uint32_t(2)); }); }), Value(0.0), 1) && less(w_105513, get(get(self, NM(124), SITE(159533)), NM(703), SITE(159534)), 0))) {
(void)({ const Value t249680 = self; ({ const Value t249681[] = {Value(u_105512), w_105513, Value((0.2 + (0.25 * num(({ const Value t249682 = self; invoke(t249682, NM(1125), SITE(159535), nullptr, uint32_t(0)); }))))), Value(0.0)}; invoke(t249680, NM(3721), SITE(159536), t249681, uint32_t(4)); }); });
}
return undefined;
}
// c2 150593
double f17854(Box* seed2_105594) { 
return (num((seed2_105594->v = Value(Jmod((num(seed2_105594->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// look 151310
Value w17906(const Call& c) { Globals& G = *now_; (void)c;     Value o_105885 = c[0]; Value u_105886 = c[1]; 
return ({ const Value t250263[] = {o_105885, Value(G.STAND2_5034), Value((4.0 + std::sin((num(u_105886) * 1.1)))), Value((20.0 + (8.0 * num(({ const Value t250264[] = {Value((num(u_105886) - 0.5))}; call(G.ease10_5017, undefined, t250264, uint32_t(1)); }))))), TX(1209), TX(1209)}; call(G.pose3_5050, undefined, t250263, uint32_t(6)); });
}
// options 152027
Value w17959(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_106071 = c[0]; 
if (({ Value t250755 = get(o_106071, NM(702), SITE(160251)); !equal(t250755, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t250756 = get(o_106071, NM(702), SITE(160252)); set(self, NM(702), t250756, SITE(160253)); t250756; });
if (!truthy(get(self, NM(702), SITE(160254)))) {
(void)({ const Value t250757 = self; invoke(t250757, NM(1757), SITE(160255), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// blaze 154363
Value w18107(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107356 = c[0]; Value q2_107357 = c[1]; Value time_107358 = c[2]; Value in__107359 = c[3]; 
Value f3_107360 = get(self, NM(1318), SITE(163664));
if (less(f3_107360, Value(0.02), 0)) {
return undefined;
}
double m3_107361 = 70.0; double W9_107362 = 256.0; double H7_107363 = 256.0;
(void)({ const Value t254654 = self; ({ const Value t254655[] = {A3_107356, TX(2935), Value(W9_107362), Value(H7_107363), Value(m3_107361), Value(function(w18108, "", 1, {Value(W9_107362), Value(H7_107363), Value(m3_107361), f3_107360, time_107358, self}, 2)), ({ const Value t254656 = self; ({ const Value t254657[] = {A3_107356, q2_107357, ({ const Value t254658 = self; invoke(t254658, NM(2000), SITE(163665), nullptr, uint32_t(0)); }), get(get(self, NM(124), SITE(163666)), NM(271), SITE(163667)), Value((({ Value t254663 = get(get(self, NM(186), SITE(163668)), NM(140), SITE(163669)); (num(t254663) * (0.52 - (0.2 * num(({ const Value t254662 = ({ Value t254660; t254660 = ({ const Value t254661 = get(get(self, NM(767), SITE(163670)), NM(2195), SITE(163671)); if (t254661.none()) goto L254659; get(t254661, NM(2910), SITE(163672)); }); L254659: t254660; }); truthy(t254662) ? t254662 : Value(0.0); }))))); }) - (4.0 / m3_107361)))}; invoke(t254656, NM(81), SITE(163673), t254657, uint32_t(5)); }); }), null, ({ const Value t254664 = in__107359; truthy(t254664) ? t254664 : Value(true); })}; invoke(t254654, NM(1820), SITE(163674), t254655, uint32_t(9)); }); });
return undefined;
}
// able 154515
Value w18114(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.canAhead_4953, undefined, nullptr, uint32_t(0));
}
// free 154677
Value w18143(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107457 = c[0]; Value t_107458 = c[1]; Value r4_107459 = c[2]; Value b_107460 = c[3]; Value words2_107461 = c[4]; 
return (truthy(get(self, NM(2630), SITE(163901))) ? ({ const Value t254872 = ({ Arr* t254869 = array(2); spread(t254869, ({ const Value t254870 = get(get(self, NM(1573), SITE(163896)), NM(1022), SITE(163897)); truthy(t254870) ? t254870 : Value(array()); })); spread(t254869, (truthy(words2_107461) ? Value(array()) : ({ const Value t254871 = get(get(self, NM(1573), SITE(163898)), NM(3713), SITE(163899)); truthy(t254871) ? t254871 : Value(array()); }))); Value{t254869}; }); ({ const Value t254873[] = {Value(function(w18144, "", 2, {t_107458, b_107460, r4_107459}, 2)), l_107457}; invoke(t254872, NM(132), SITE(163900), t254873, uint32_t(2)); }); }) : l_107457);
}
// function 155637
Value w18214(const Call& c) { (void)c;     Value c2_107900 = c[0]; 
return Value(equal(get(get(c2_107900, NM(1266), SITE(165603)), NM(3861), SITE(165604)), Value(5.0)));
}
// rename 155709
Value w18243(const Call& c) { (void)c; Value self = c.self;    Value name_107937 = c[0]; 
Value n3_107938 = ({ const Value t256617 = ({ const Value t256616 = ({ const Value t256615 = name_107937; truthy(t256615) ? t256615 : TX(2); }); invoke(t256616, NM(328), SITE(165673), nullptr, uint32_t(0)); }); ({ const Value t256618[] = {Value(0.0), Value(18.0)}; invoke(t256617, NM(74), SITE(165674), t256618, uint32_t(2)); }); });
if (truthy(n3_107938)) {
{
(void)({ const Value t256619 = n3_107938; set(get(self, NM(219), SITE(165675)), NM(91), t256619, SITE(165676)); t256619; });
(void)({ const Value t256620 = self; invoke(t256620, NM(35), SITE(165677), nullptr, uint32_t(0)); });
}
}
return get(get(self, NM(219), SITE(165678)), NM(91), SITE(165679));
}
// o 156144
Value w18303(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_108097 = c[0]; Value v_108098 = c[1]; 
Value e_108099 = ({ const Value t257210 = get(self, NM(476), SITE(166308)); ({ const Value t257211[] = {glue({TX(14271), k_108097, TX(14272)})}; invoke(t257210, NM(2575), SITE(166309), t257211, uint32_t(1)); }); });
if (truthy(e_108099)) {
(void)({ const Value t257212 = v_108098; set(e_108099, NM(109), t257212, SITE(166310)); t257212; });
}
return undefined;
}
// t 156707
Value w18340(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t257382 = c[0]; if (t257382.undef()) t257382 = get(get(self, NM(153), SITE(166439)), NM(2212), SITE(166440)); Value c2_108193 = t257382; 
return (equal(get(self, NM(3897), SITE(166442)), null) ? null : Value(((num(c2_108193) - num(get(self, NM(3897), SITE(166441)))) / 1000.0)));
}
// at 156778
Value w18348(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cm_108209 = c[0]; 
Value X_108210 = get(get(self, NM(542), SITE(166518)), NM(1556), SITE(166519));
return ({ Value t257458 = get(X_108210, NM(486), SITE(166520)); add(t257458, ({ const Value t257456[] = {Value((num(({ const Value t257457 = cm_108209; truthy(t257457) ? t257457 : Value(0.0); })) / 100.0)), Value((-600.0)), add(get(X_108210, NM(85), SITE(166521)), Value(9000.0))}; call(G.clamp4_264, undefined, t257456, uint32_t(3)); })); });
}
// states 156786
Value w18350(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108212 = c[0]; Value a2_108213 = c[1]; 
if (({ Value t257460 = element(a2_108213, 0.0); !equal(t257460, get(self, NM(80), SITE(166523))); })) {
return undefined;
}
Value age2_108214 = ({ const Value t257461 = self; ({ const Value t257462[] = {element(a2_108213, 1.0)}; invoke(t257461, NM(1236), SITE(166524), t257462, uint32_t(1)); }); }); Value go4_108215 = ({ const Value t257463 = self; invoke(t257463, NM(174), SITE(166525), nullptr, uint32_t(0)); });
if (((equal(go4_108215, null) || less(go4_108215, Value(1.5), 0)) || !equal(element(a2_108213, 2.0), Value(0.0)))) {
for (Walk t257464(get(H7_108212, NM(200), SITE(166526))); t257464.next();) { Value b_108216 = t257464.now();
(void)({ const Value t257465 = get(get(self, NM(153), SITE(166527)), NM(2212), SITE(166528)); set(b_108216, NM(3910), t257465, SITE(166529)); t257465; });
}
}
if ((!less(age2_108214, Value(5.0), 0) || less(age2_108214, Value((-0.5)), 0))) {
return undefined;
}
{ double i_108217 = 4.0; double n3_108218 = 0.0;
for (; ((({ double t257467 = n3_108218; less(Value(t257467), element(a2_108213, 3.0), 0); }) && (n3_108218 < 6.0)) && ({ double t257468 = (i_108217 + 13.0); less(Value(t257468), lengthOf(a2_108213, SITE(166530)), 2); })); (n3_108218 = (n3_108218 + 1.0)), (void)(i_108217 = (i_108217 + 13.0))) {
{
Value b_108219 = ({ const Value t257469 = self; ({ const Value t257470[] = {element(a2_108213, i_108217)}; invoke(t257469, NM(425), SITE(166531), t257470, uint32_t(1)); }); });
if (!truthy(({ Value t257472; t257472 = ({ const Value t257473 = b_108219; if (t257473.none()) goto L257471; get(t257473, NM(2038), SITE(166532)); }); L257471: t257472; }))) {
continue;
}
if (truthy(({ const Value t257475 = ({ const Value t257474 = get(b_108219, NM(1606), SITE(166533)); !truthy(t257474) ? t257474 : Value(equal(element(a2_108213, 2.0), Value(0.0))); }); !truthy(t257475) ? t257475 : Value(less(go4_108215, Value(1.5), 1)); }))) {
continue;
}
if (truthy(({ const Value t257476 = get(b_108219, NM(143), SITE(166534)); truthy(t257476) ? t257476 : Value(!equal(get(b_108219, NM(502), SITE(166535)), null)); }))) {
{
Value h4_108220 = get(b_108219, NM(2033), SITE(166536));
(void)({ const Value t257477 = b_108219; ({ const Value t257478[] = {age2_108214, ({ const Value t257479 = self; ({ const Value t257480[] = {a2_108213, Value(i_108217)}; invoke(t257479, NM(1137), SITE(166537), t257480, uint32_t(2)); }); })}; invoke(t257477, NM(304), SITE(166538), t257478, uint32_t(2)); }); });
(void)({ const Value t257481 = h4_108220; set(b_108219, NM(2033), t257481, SITE(166539)); t257481; });
}
} else {
(void)({ const Value t257482 = b_108219; ({ const Value t257483[] = {age2_108214, ({ const Value t257484 = self; ({ const Value t257485[] = {a2_108213, Value(i_108217)}; invoke(t257484, NM(1137), SITE(166540), t257485, uint32_t(2)); }); })}; invoke(t257482, NM(304), SITE(166541), t257483, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// smile 158592
Value w18510(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t259661 = G.SMILE_5309; ({ const Value t259662[] = {({ const Value t259663[] = {get(self, NM(1137), SITE(168828))}; call(G.bodyOf_127, undefined, t259663, uint32_t(1)); })}; invoke(t259661, NM(84), SITE(168829), t259662, uint32_t(1)); }); });
}
// fetch 159274
Value w18578(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109174 = c[0]; 
if (!truthy(({ const Value t260700 = self; invoke(t260700, NM(4030), SITE(169793), nullptr, uint32_t(0)); }))) {
return ({ const Value t260701 = global(NM(3240), SITE(169794)); ({ const Value t260702[] = {null}; invoke(t260701, NM(3241), SITE(169795), t260702, uint32_t(1)); }); });
}
Value b_109175 = ({ const Value t260703 = get(self, NM(3247), SITE(169796)); ({ const Value t260704[] = {id_109174}; invoke(t260703, NM(75), SITE(169797), t260704, uint32_t(1)); }); });
if (truthy(b_109175)) {
{
(void)({ const Value t260705 = get(self, NM(3247), SITE(169798)); ({ const Value t260706[] = {id_109174}; invoke(t260705, NM(115), SITE(169799), t260706, uint32_t(1)); }); });
(void)({ const Value t260707 = get(self, NM(3247), SITE(169800)); ({ const Value t260708[] = {id_109174, b_109175}; invoke(t260707, NM(76), SITE(169801), t260708, uint32_t(2)); }); });
return b_109175;
}
}
(void)(b_109175 = ({ const Value t260715 = ({ const Value t260713 = ({ const Value t260711 = ({ const Value t260709[] = {({ const Value t260710[] = {glue({TX(14428), id_109174, TX(14429)}), TX(13947)}; construct(global(NM(3561), SITE(169803)), t260710, uint32_t(2)); })}; call(global(NM(1321), SITE(169802)), undefined, t260709, uint32_t(1)); }); ({ const Value t260712[] = {Value(function(w18579, "", 1, {}, 2))}; invoke(t260711, NM(1332), SITE(169804), t260712, uint32_t(1)); }); }); ({ const Value t260714[] = {Value(function(w18580, "", 0, {}, 2))}; invoke(t260713, NM(2816), SITE(169805), t260714, uint32_t(1)); }); }); ({ const Value t260716[] = {Value(function(w18581, "", 1, {id_109174, self}, 2))}; invoke(t260715, NM(1332), SITE(169806), t260716, uint32_t(1)); }); }));
(void)({ const Value t260717 = get(self, NM(3247), SITE(169807)); ({ const Value t260718[] = {id_109174, b_109175}; invoke(t260717, NM(76), SITE(169808), t260718, uint32_t(2)); }); });
if (less(get(get(self, NM(3247), SITE(169809)), NM(111), SITE(169810)), Value(64.0), 1)) {
(void)({ const Value t260719 = get(self, NM(3247), SITE(169811)); ({ const Value t260720[] = {get(({ const Value t260722 = ({ const Value t260721 = get(self, NM(3247), SITE(169812)); invoke(t260721, NM(112), SITE(169813), nullptr, uint32_t(0)); }); invoke(t260722, NM(113), SITE(169814), nullptr, uint32_t(0)); }), NM(114), SITE(169815))}; invoke(t260719, NM(115), SITE(169816), t260720, uint32_t(1)); }); });
}
return b_109175;
}
// function 159578
Value w18637(const Call& c) { (void)c;     Value e_109305 = c[0]; 
return Value((({ double t261329 = ({ Value t261326 = ({ const Value t261322 = e_109305; ({ const Value t261323[] = {TX(265), TX(179), TX(14434)}; invoke(t261322, NM(81), SITE(170312), t261323, uint32_t(3)); }); }); (num(t261326) * num(({ Value t261325 = ({ Value t261324 = get(e_109305, NM(4064), SITE(170313)); add(t261324, get(e_109305, NM(426), SITE(170314))); }); add(t261325, Value((0.2 * num(get(e_109305, NM(576), SITE(170315)))))); }))); }); (t261329 * num(({ const Value t261327 = e_109305; ({ const Value t261328[] = {Value(60.0), Value(185.0)}; invoke(t261327, NM(678), SITE(170316), t261328, uint32_t(2)); }); }))); }) * 0.6));
}
// function 159630
Value w18685(const Call& c) { Globals& G = *now_; (void)c;     Value e_109353 = c[0]; 
return Value((({ Value t261676 = ({ const Value t261673[] = {e_109353, TX(2100), TX(13074), TX(622), TX(14453)}; call(G.at16_5326, undefined, t261673, uint32_t(5)); }); (num(t261676) * num(({ const Value t261674 = e_109353; ({ const Value t261675[] = {Value((-2.0)), Value(3.0)}; invoke(t261674, NM(651), SITE(170482), t261675, uint32_t(2)); }); }))); }) * 0.9));
}
// function 159732
Value w18780(const Call& c) { Globals& G = *now_; (void)c;     Value e_109448 = c[0]; 
return Value((({ double t262394 = (truthy(({ const Value t262385 = ({ const Value t262381 = e_109448; ({ const Value t262382[] = {Value(2500.0)}; invoke(t262381, NM(450), SITE(170800), t262382, uint32_t(1)); }); }); truthy(t262385) ? t262385 : ({ const Value t262383 = e_109448; ({ const Value t262384[] = {TX(492)}; invoke(t262383, NM(81), SITE(170801), t262384, uint32_t(1)); }); }); })) ? 1.0 : 0.0); (t262394 * num(((equal(get(e_109448, NM(104), SITE(170810)), TX(49)) || equal(get(e_109448, NM(104), SITE(170811)), TX(56))) ? (equal(get(e_109448, NM(614), SITE(170805)), Value(365.0)) ? ({ const Value t262386[] = {get(e_109448, NM(488), SITE(170802)), Value(23.7), Value(23.95)}; call(G.up3_5324, undefined, t262386, uint32_t(3)); }) : Value((equal(get(e_109448, NM(614), SITE(170804)), Value(1.0)) ? (1.0 - num(({ const Value t262387[] = {get(e_109448, NM(488), SITE(170803)), Value(0.8), Value(1.3)}; call(G.up3_5324, undefined, t262387, uint32_t(3)); }))) : 0.0))) : (equal(get(e_109448, NM(104), SITE(170809)), TX(560)) ? Value(({ double t262392 = ({ double t262390 = (equal(get(e_109448, NM(2121), SITE(170806)), Value(6.0)) ? 1.0 : 0.0); (t262390 * num(({ const Value t262388 = e_109448; ({ const Value t262389[] = {Value(203.0), Value(242.0), Value(1.0)}; invoke(t262388, NM(678), SITE(170807), t262389, uint32_t(3)); }); }))); }); (t262392 * num(({ const Value t262391[] = {e_109448, Value(19.5), Value(20.6), Value(0.1)}; call(G.hours_5327, undefined, t262391, uint32_t(4)); }))); })) : (equal(get(e_109448, NM(614), SITE(170808)), Value(185.0)) ? ({ const Value t262393[] = {e_109448, Value(20.8), Value(22.3), Value(0.1)}; call(G.hours_5327, undefined, t262393, uint32_t(4)); }) : Value(0.0)))))); }) * 3.0));
}
// function 159906
Value w18892(const Call& c) { (void)c;     Value e_109568 = c[0]; 
return Value(({ Value t263005 = ({ Value t263002 = ({ const Value t262998 = e_109568; ({ const Value t262999[] = {TX(628), TX(492), TX(13078), TX(179)}; invoke(t262998, NM(81), SITE(171119), t262999, uint32_t(4)); }); }); add(t263002, Value((0.5 * num(({ const Value t263000 = e_109568; ({ const Value t263001[] = {TX(24), TX(1952), TX(646)}; invoke(t263000, NM(81), SITE(171120), t263001, uint32_t(3)); }); }))))); }); (num(t263005) * num(({ const Value t263003 = e_109568; ({ const Value t263004[] = {Value((-1.0)), Value(4.0)}; invoke(t263003, NM(651), SITE(171121), t263004, uint32_t(2)); }); }))); }));
}
// function 159977
Value w18967(const Call& c) { (void)c;     Value e_109643 = c[0]; 
return Value((({ Value t263513 = ({ Value t263510 = ({ double t263509 = (0.35 * num(get(e_109643, NM(576), SITE(171403)))); add(Value(t263509), get(e_109643, NM(426), SITE(171404))); }); add(t263510, get(e_109643, NM(607), SITE(171405))); }); (num(t263513) * num(({ const Value t263511 = e_109643; ({ const Value t263512[] = {TX(3653), TX(628), TX(34), TX(496), TX(492)}; invoke(t263511, NM(81), SITE(171406), t263512, uint32_t(5)); }); }))); }) * 0.9));
}
// function 161079
Value w19105(const Call& c) { (void)c;   const Value H7_110138 = c.fn->held_()[0];  Value k2_110153 = c[0]; 
return element(element(H7_110138, k2_110153), 0.0);
}
// function 162013
Value w19200(const Call& c) { (void)c;   const Value w_110551 = c.fn->held_()[0];  Value n3_110552 = c[0]; 
return glue({element(w_110551, 1.0), TX(115), element(w_110551, 2.0), TX(2883), n3_110552});
}
// write 162321
Value w19288(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_110778 = c[0]; Value w_110779 = c[1]; Value cut3_110780 = c[2]; 
if (truthy(cut3_110780)) {
(void)({ const Value t267462 = self; invoke(t267462, NM(180), SITE(175015), nullptr, uint32_t(0)); });
}
if (less(ms_110778, Value(20.0), 0)) {
(void)({ Value t267464; t267464 = ({ const Value t267465 = self; const Value t267466 = get(t267465, NM(4157), SITE(175016)); if (t267466.none()) goto L267463; ({ Arr* t267467 = array(1); spread(t267467, w_110779); const Value t267467r = call(t267466, t267465, t267467->a, uint32_t(t267467->n)); keep(t267467); t267467r; }); }); L267463: t267464; });
} else {
(void)({ const Value t267470 = ({ const Value t267469 = self; Value t267468 = get(t267469, NM(2412), SITE(175017)); if (!truthy(t267468)) { t267468 = Value(array()); set(t267469, NM(2412), t267468, SITE(175018)); } t267468; }); ({ const Value t267471[] = {({ const Value t267472[] = {Value(function(w19289, "", 0, {w_110779, self}, 2)), ms_110778}; call(global(NM(223), SITE(175019)), undefined, t267472, uint32_t(2)); })}; invoke(t267470, NM(2), SITE(175020), t267471, uint32_t(1)); }); });
}
return undefined;
}
// rolls 162505
Value w19319(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_110857 = ({ Value t267680 = G.ART2_708; element(t267680, get(self, NM(495), SITE(175186))); }); Value ax2_110858 = get(A3_110857, NM(236), SITE(175187)); Value d_110859 = get(get(self, NM(2202), SITE(175188)), NM(2008), SITE(175189));
if (equal(get(get(self, NM(2202), SITE(175190)), NM(83), SITE(175191)), TX(558))) {
return Value(array());
}
return ({ const Value t267681 = ax2_110858; ({ const Value t267682[] = {Value(function(w19320, "", 2, {d_110859, ax2_110858}, 2))}; invoke(t267681, NM(70), SITE(175192), t267682, uint32_t(1)); }); });
}
// room 162743
Value w19342(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_110969 = c[0]; Value w_110970 = c[1]; Value h4_110971 = c[2]; 
const Value t268020 = get(self, NM(296), SITE(175606)); needObject(t268020); Value k_110972 = get(t268020, NM(152), SITE(175607)); Value X_110973 = get(t268020, NM(477), SITE(175608)); Value g_110974 = get(get(self, NM(296), SITE(175609)), NM(8), SITE(175610)); Value A3_110975 = ({ Value t268021 = G.ART2_708; element(t268021, get(self, NM(495), SITE(175611))); }); bool plane2_110976 = equal(get(get(self, NM(2202), SITE(175612)), NM(83), SITE(175613)), TX(558)); Value W9_110977 = get(self, NM(158), SITE(175614)); Value B14_110978 = get(self, NM(481), SITE(175615)); double top3_110979 = Jmax(8.0, (num(h4_110971) * 0.055)); Value box11_110980 = Value(function(w19343, "box11", 5, {x_110969}, 2)); Value foot8_110981 = Value(function(w19344, "foot8", 3, {x_110969, k_110972}, 2));
Value G22_110982 = ({ const Value t268022 = x_110969; ({ const Value t268023[] = {Value(0.0), Value(top3_110979), Value(0.0), W9_110977}; invoke(t268022, NM(301), SITE(175616), t268023, uint32_t(4)); }); });
(void)({ const Value t268024 = G22_110982; ({ const Value t268025[] = {Value(0.0), TX(333)}; invoke(t268024, NM(45), SITE(175617), t268025, uint32_t(2)); }); });
(void)({ const Value t268026 = G22_110982; ({ const Value t268027[] = {Value(0.22), TX(14561)}; invoke(t268026, NM(45), SITE(175618), t268027, uint32_t(2)); }); });
(void)({ const Value t268028 = G22_110982; ({ const Value t268029[] = {Value(1.0), TX(14562)}; invoke(t268028, NM(45), SITE(175619), t268029, uint32_t(2)); }); });
(void)({ const Value t268030 = G22_110982; set(x_110969, NM(27), t268030, SITE(175620)); t268030; });
(void)({ const Value t268031 = x_110969; ({ const Value t268032[] = {Value(0.0), Value(0.0), w_110970, W9_110977}; invoke(t268031, NM(46), SITE(175621), t268032, uint32_t(4)); }); });
(void)({ const Value t268033 = TX(14563); set(x_110969, NM(27), t268033, SITE(175622)); t268033; });
double P15_110983 = (2.1 * num(k_110972));
{ double q3_111003 = Jmod(({ Value t268036 = ({ const Value t268035[] = {get(A3_110975, NM(394), SITE(175623))}; call(X_110973, undefined, t268035, uint32_t(1)); }); (num(t268036) - (0.9 * num(k_110972))); }), P15_110983);
for (; less(Value(q3_111003), w_110970, 0); (void)(q3_111003 = (q3_111003 + P15_110983))) {
(void)({ const Value t268037 = x_110969; ({ const Value t268038[] = {Value(q3_111003), Value(top3_110979), Value(1.0), Value((num(W9_110977) - top3_110979))}; invoke(t268037, NM(46), SITE(175624), t268038, uint32_t(4)); }); });
} }
(void)({ const Value t268039 = TX(14564); set(x_110969, NM(27), t268039, SITE(175625)); t268039; });
(void)({ const Value t268040 = x_110969; ({ const Value t268041[] = {Value(0.0), Value((num(W9_110977) - (2.1 * num(k_110972)))), w_110970, Value(1.0)}; invoke(t268040, NM(46), SITE(175626), t268041, uint32_t(4)); }); });
(void)({ const Value t268042 = TX(4223); set(x_110969, NM(27), t268042, SITE(175627)); t268042; });
(void)({ const Value t268043 = x_110969; ({ const Value t268044[] = {Value(0.0), Value((num(W9_110977) - (0.32 * num(k_110972)))), w_110970, Value((0.32 * num(k_110972)))}; invoke(t268043, NM(46), SITE(175628), t268044, uint32_t(4)); }); });
(void)({ const Value t268045 = G.RED21_5409; set(x_110969, NM(27), t268045, SITE(175629)); t268045; });
(void)({ const Value t268046 = x_110969; ({ const Value t268047[] = {Value(0.0), Value((num(W9_110977) - (0.34 * num(k_110972)))), w_110970, Value(Jmax(1.0, (0.025 * num(k_110972))))}; invoke(t268046, NM(46), SITE(175630), t268047, uint32_t(4)); }); });
(void)({ const Value t268048 = TX(14565); set(x_110969, NM(27), t268048, SITE(175631)); t268048; });
(void)({ const Value t268049 = x_110969; ({ const Value t268050[] = {Value(0.0), Value(0.0), w_110970, Value(top3_110979)}; invoke(t268049, NM(46), SITE(175632), t268050, uint32_t(4)); }); });
(void)({ const Value t268051 = TX(14566); set(x_110969, NM(27), t268051, SITE(175633)); t268051; });
(void)({ const Value t268052 = x_110969; ({ const Value t268053[] = {Value(0.0), Value((top3_110979 - 1.0)), w_110970, Value(1.0)}; invoke(t268052, NM(46), SITE(175634), t268053, uint32_t(4)); }); });
(void)(G22_110982 = ({ const Value t268054 = x_110969; ({ const Value t268055[] = {Value(0.0), W9_110977, Value(0.0), g_110974}; invoke(t268054, NM(301), SITE(175635), t268055, uint32_t(4)); }); }));
(void)({ const Value t268056 = G22_110982; ({ const Value t268057[] = {Value(0.0), TX(4203)}; invoke(t268056, NM(45), SITE(175636), t268057, uint32_t(2)); }); });
(void)({ const Value t268058 = G22_110982; ({ const Value t268059[] = {Value(1.0), TX(435)}; invoke(t268058, NM(45), SITE(175637), t268059, uint32_t(2)); }); });
(void)({ const Value t268060 = G22_110982; set(x_110969, NM(27), t268060, SITE(175638)); t268060; });
(void)({ const Value t268061 = x_110969; ({ const Value t268062[] = {Value(0.0), W9_110977, w_110970, Value((num(g_110974) - num(W9_110977)))}; invoke(t268061, NM(46), SITE(175639), t268062, uint32_t(4)); }); });
for (Walk t268063(listed({Value(0.17), Value(0.5), Value(0.83)})); t268063.next();) { Value f3_111004 = t268063.now();
{
double L5_111005 = (num(w_110970) * num(f3_111004)); double l_111006 = Jmin(130.0, (num(w_110970) * 0.2));
(void)({ double t268064 = (num(h4_110971) * 0.3); f2028(x_110969, Value(L5_111005), Value((top3_110979 + 4.0)), Value((l_111006 * 0.95)), Value(t268064), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.5)); });
(void)({ double t268065 = (num(h4_110971) * 0.28); f2028(x_110969, Value(L5_111005), W9_110977, Value((l_111006 * 0.8)), Value(t268065), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.12)); });
(void)({ const Value t268066 = TX(14567); set(x_110969, NM(27), t268066, SITE(175640)); t268066; });
(void)({ const Value t268067 = x_110969; ({ const Value t268068[] = {Value((L5_111005 - (l_111006 / 2.0))), Value((top3_110979 - 3.0)), Value(l_111006), Value(3.0)}; invoke(t268067, NM(46), SITE(175641), t268068, uint32_t(4)); }); });
(void)({ const Value t268069 = TX(4853); set(x_110969, NM(27), t268069, SITE(175642)); t268069; });
(void)({ const Value t268070 = x_110969; ({ const Value t268071[] = {Value((L5_111005 - (l_111006 * 0.45))), add(W9_110977, Value(((num(g_110974) - num(W9_110977)) * 0.45))), Value((l_111006 * 0.9)), Value(Jmax(1.0, (0.05 * num(k_110972))))}; invoke(t268070, NM(46), SITE(175643), t268071, uint32_t(4)); }); });
}
}
Box* q2_110984 = box(Value((0.16 * num(k_110972))));
bool door5_110985 = ((num(get(self, NM(2242), SITE(175644))) * 0.47) > 1.5);
if (door5_110985) {
{
(void)({ Value t268072 = q2_110984->v; double t268073 = (num(W9_110977) - (2.15 * num(k_110972))); double t268074 = (1.05 * num(k_110972)); f19343(t268072, Value(t268073), Value(t268074), Value((2.15 * num(k_110972))), TX(14568), TX(14569), Value(1.4), undefined, x_110969); });
(void)({ const Value t268075 = TX(14048); set(x_110969, NM(289), t268075, SITE(175645)); t268075; });
(void)({ const double t268076 = (0.1 * num(k_110972)); set(x_110969, NM(290), Value(t268076), SITE(175646)); t268076; });
(void)({ const Value t268077 = x_110969; invoke(t268077, NM(119), SITE(175647), nullptr, uint32_t(0)); });
(void)({ const Value t268078 = x_110969; ({ const Value t268079[] = {({ Value t268080 = q2_110984->v; add(t268080, Value((0.22 * num(k_110972)))); }), Value((num(W9_110977) - (1.95 * num(k_110972))))}; invoke(t268078, NM(326), SITE(175648), t268079, uint32_t(2)); }); });
(void)({ const Value t268081 = x_110969; ({ const Value t268082[] = {({ Value t268083 = q2_110984->v; add(t268083, Value((0.62 * num(k_110972)))); }), Value((num(W9_110977) - (0.3 * num(k_110972))))}; invoke(t268081, NM(276), SITE(175649), t268082, uint32_t(2)); }); });
(void)({ const Value t268084 = x_110969; invoke(t268084, NM(291), SITE(175650), nullptr, uint32_t(0)); });
(void)({ Value t268086 = ({ Value t268085 = q2_110984->v; add(t268085, Value((0.9 * num(k_110972)))); }); double t268087 = (num(W9_110977) - (1.15 * num(k_110972))); double t268088 = (0.05 * num(k_110972)); double t268089 = (0.34 * num(k_110972)); f19343(t268086, Value(t268087), Value(t268088), Value(t268089), G.DARK16_5408, null, undefined, undefined, x_110969); });
(void)(q2_110984->v = ({ Value t268090 = q2_110984->v; add(t268090, Value((1.35 * num(k_110972)))); }));
}
}
{
double cw_111007 = (0.98 * num(k_110972)); double ch2_111008 = (1.5 * num(k_110972)); double y_111009 = ({ double t268091 = (num(B14_110978) - ch2_111008); (t268091 - (0.1 * num(k_110972))); });
(void)f19344(add(q2_110984->v, Value((cw_111007 / 2.0))), B14_110978, Value((cw_111007 * 0.62)), undefined, x_110969, k_110972);
(void)(G22_110982 = ({ const Value t268092 = x_110969; ({ const Value t268093[] = {q2_110984->v, Value(0.0), add(q2_110984->v, Value(cw_111007)), Value(0.0)}; invoke(t268092, NM(301), SITE(175651), t268093, uint32_t(4)); }); }));
(void)({ const Value t268094 = G22_110982; ({ const Value t268095[] = {Value(0.0), TX(12230)}; invoke(t268094, NM(45), SITE(175652), t268095, uint32_t(2)); }); });
(void)({ const Value t268096 = G22_110982; ({ const Value t268097[] = {Value(0.35), TX(4205)}; invoke(t268096, NM(45), SITE(175653), t268097, uint32_t(2)); }); });
(void)({ const Value t268098 = G22_110982; ({ const Value t268099[] = {Value(1.0), TX(12230)}; invoke(t268098, NM(45), SITE(175654), t268099, uint32_t(2)); }); });
(void)({ Value t268100 = q2_110984->v; Value t268101 = G22_110982; f19343(t268100, Value(y_111009), Value(cw_111007), Value(ch2_111008), t268101, G.INK8_5404, Value(1.1), Value(2.0), x_110969); });
double Y_111010 = (y_111009 + (0.07 * num(k_110972)));
for (Walk t268102(listed({Value(0.13), Value(0.13), Value(0.13), Value(0.17), Value(0.17), Value(0.24), Value(0.3)})); t268102.next();) { Value d_111012 = t268102.now();
{
(void)({ Value t268104 = ({ Value t268103 = q2_110984->v; add(t268103, Value((0.06 * num(k_110972)))); }); double t268105 = Y_111010; double t268106 = (cw_111007 - (0.12 * num(k_110972))); f19343(t268104, Value(t268105), Value(t268106), Value(((num(d_111012) * num(k_110972)) - 1.0)), TX(14570), TX(14571), Value(0.7), Value(0.8), x_110969); });
(void)({ const Value t268107 = TX(4068); set(x_110969, NM(27), t268107, SITE(175655)); t268107; });
(void)({ const Value t268108 = x_110969; ({ const Value t268109[] = {({ Value t268110 = q2_110984->v; add(t268110, Value((0.27 * num(k_110972)))); }), Value(({ double t268111 = Y_111010; (t268111 + Jmax(1.0, (0.025 * num(k_110972)))); })), Value((cw_111007 - (0.54 * num(k_110972)))), Value(Jmax(1.0, (0.03 * num(k_110972))))}; invoke(t268108, NM(46), SITE(175656), t268109, uint32_t(4)); }); });
(void)(Y_111010 = ({ double t268113 = Y_111010; (t268113 + ({ double t268112 = (num(d_111012) * num(k_110972)); (t268112 + (0.02 * num(k_110972))); })); }));
}
}
(void)({ const Value t268114 = G.INK8_5404; set(x_110969, NM(27), t268114, SITE(175657)); t268114; });
for (Walk t268115(listed({Value(0.14), Value(0.84)})); t268115.next();) { Value e_111013 = t268115.now();
{
(void)({ const Value t268116 = x_110969; invoke(t268116, NM(119), SITE(175658), nullptr, uint32_t(0)); });
(void)({ const Value t268117 = x_110969; ({ const Value t268118[] = {({ Value t268119 = q2_110984->v; add(t268119, Value((num(e_111013) * num(k_110972)))); }), Value((num(B14_110978) - (0.05 * num(k_110972)))), Value((0.055 * num(k_110972))), Value(0.0), Value(G.TAU66_5402)}; invoke(t268117, NM(275), SITE(175659), t268118, uint32_t(5)); }); });
(void)({ const Value t268120 = x_110969; invoke(t268120, NM(204), SITE(175660), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t268121 = listed({q2_110984->v, Value(y_111009), Value(cw_111007)}); set(self, NM(254), t268121, SITE(175661)); t268121; });
(void)({ Value t268125 = get(self, NM(2202), SITE(175663)); ({ const double t268124 = (({ Value t268123 = ({ Value t268122 = add(q2_110984->v, Value(cw_111007)); add(t268122, Value((0.12 * num(k_110972)))); }); (num(t268123) - num(get(self, NM(331), SITE(175662)))); }) / num(k_110972)); set(t268125, NM(3448), Value(t268124), SITE(175664)); t268124; }); });
(void)({ const Value t268128 = listed({add(q2_110984->v, Value((cw_111007 / 2.0))), Value(({ double t268126 = (top3_110979 + (0.3 * num(k_110972))); Jmax(t268126, (y_111009 - (0.62 * num(k_110972)))); })), Value((({ double t268127 = (y_111009 - (0.62 * num(k_110972))); (t268127 > (top3_110979 + (0.27 * num(k_110972)))); }) ? (0.2 * num(k_110972)) : 0.0))}); set(self, NM(2291), t268128, SITE(175665)); t268128; });

(void)({ Value t268130 = ({ Value t268129 = q2_110984->v; add(t268129, Value((0.05 * num(k_110972)))); }); double t268131 = (y_111009 - (0.34 * num(k_110972))); double t268132 = (0.29 * num(k_110972)); double t268133 = (0.34 * num(k_110972)); f19343(t268130, Value(t268131), Value(t268132), Value(t268133), TX(4217), G.INK8_5404, Value(0.8), Value(1.5), x_110969); });
(void)({ const Value t268134 = G.DARK16_5408; set(x_110969, NM(27), t268134, SITE(175666)); t268134; });
(void)({ const Value t268135 = x_110969; ({ const Value t268136[] = {({ Value t268137 = q2_110984->v; add(t268137, Value((0.09 * num(k_110972)))); }), Value((y_111009 - (0.3 * num(k_110972)))), Value((0.21 * num(k_110972))), Value((0.07 * num(k_110972)))}; invoke(t268135, NM(46), SITE(175667), t268136, uint32_t(4)); }); });
(void)({ const Value t268138 = x_110969; ({ const Value t268139[] = {({ Value t268140 = q2_110984->v; add(t268140, Value((0.1 * num(k_110972)))); }), Value((y_111009 - (0.17 * num(k_110972)))), Value((0.19 * num(k_110972))), Value((0.13 * num(k_110972)))}; invoke(t268138, NM(46), SITE(175668), t268139, uint32_t(4)); }); });
(void)f19345(0.155, TX(2780), box11_110980, q2_110984, k_110972, y_111009, x_110969);
(void)f19345(0.385, TX(2780), box11_110980, q2_110984, k_110972, y_111009, x_110969);
(void)f19345(0.48, TX(2780), box11_110980, q2_110984, k_110972, y_111009, x_110969);
(void)f19345(0.585, G.RED21_5409, box11_110980, q2_110984, k_110972, y_111009, x_110969);
{
double a2_111016 = num(({ Value t268141 = q2_110984->v; add(t268141, Value((0.69 * num(k_110972)))); })); double b_111017 = (y_111009 - (0.17 * num(k_110972))); double c2_111018 = (0.27 * num(k_110972)); double d_111019 = (0.17 * num(k_110972));
(void)({ const Value t268142 = G.INK8_5404; set(x_110969, NM(289), t268142, SITE(175669)); t268142; });
(void)({ const double t268143 = Jmax(0.9, (0.02 * num(k_110972))); set(x_110969, NM(290), Value(t268143), SITE(175670)); t268143; });
(void)({ const Value t268144 = x_110969; invoke(t268144, NM(119), SITE(175671), nullptr, uint32_t(0)); });
(void)({ const Value t268145 = x_110969; ({ const Value t268146[] = {Value((a2_111016 + (0.04 * num(k_110972)))), Value(b_111017)}; invoke(t268145, NM(326), SITE(175672), t268146, uint32_t(2)); }); });
(void)({ const Value t268147 = x_110969; ({ const Value t268148[] = {Value((a2_111016 + (0.04 * num(k_110972)))), Value((b_111017 - (0.045 * num(k_110972))))}; invoke(t268147, NM(276), SITE(175673), t268148, uint32_t(2)); }); });
(void)({ const Value t268149 = x_110969; ({ const Value t268150[] = {Value(((a2_111016 + c2_111018) - (0.04 * num(k_110972)))), Value((b_111017 - (0.045 * num(k_110972))))}; invoke(t268149, NM(276), SITE(175674), t268150, uint32_t(2)); }); });
(void)({ const Value t268151 = x_110969; ({ const Value t268152[] = {Value(((a2_111016 + c2_111018) - (0.04 * num(k_110972)))), Value(b_111017)}; invoke(t268151, NM(276), SITE(175675), t268152, uint32_t(2)); }); });
(void)({ const Value t268153 = x_110969; invoke(t268153, NM(291), SITE(175676), nullptr, uint32_t(0)); });
(void)({ const double t268154 = Jmax(0.6, (0.008 * num(k_110972))); set(x_110969, NM(290), Value(t268154), SITE(175677)); t268154; });
(void)({ const Value t268155 = TX(12156); set(x_110969, NM(289), t268155, SITE(175678)); t268155; });
(void)({ const Value t268156 = x_110969; invoke(t268156, NM(119), SITE(175679), nullptr, uint32_t(0)); });
(void)({ const Value t268157 = x_110969; ({ const Value t268158[] = {Value(((a2_111016 + c2_111018) - (0.02 * num(k_110972)))), Value(b_111017)}; invoke(t268157, NM(326), SITE(175680), t268158, uint32_t(2)); }); });
(void)({ const Value t268159 = x_110969; ({ const Value t268160[] = {Value(((a2_111016 + c2_111018) + (0.1 * num(k_110972)))), Value((b_111017 - (0.34 * num(k_110972))))}; invoke(t268159, NM(276), SITE(175681), t268160, uint32_t(2)); }); });
(void)({ const Value t268161 = x_110969; invoke(t268161, NM(291), SITE(175682), nullptr, uint32_t(0)); });
(void)f19343(Value(a2_111016), Value(b_111017), Value(c2_111018), Value(d_111019), TX(14572), G.INK8_5404, Value(0.8), Value(1.5), x_110969);
(void)({ const Value t268162 = TX(14573); set(x_110969, NM(27), t268162, SITE(175683)); t268162; });
(void)({ const Value t268163 = x_110969; invoke(t268163, NM(119), SITE(175684), nullptr, uint32_t(0)); });
(void)({ const Value t268164 = x_110969; ({ const Value t268165[] = {Value((a2_111016 + (d_111019 * 0.5))), Value((b_111017 + (d_111019 * 0.52))), Value((d_111019 * 0.37)), Value(0.0), Value(G.TAU66_5402)}; invoke(t268164, NM(275), SITE(175685), t268165, uint32_t(5)); }); });
(void)({ const Value t268166 = x_110969; invoke(t268166, NM(204), SITE(175686), nullptr, uint32_t(0)); });
if (less(k_110972, Value(34.0), 1)) {
{
(void)({ const Value t268167 = TX(421); set(x_110969, NM(289), t268167, SITE(175687)); t268167; });
(void)({ const double t268168 = 0.5; set(x_110969, NM(290), Value(t268168), SITE(175688)); t268168; });
for (Walk t268169(listed({Value(0.14), Value(0.26)})); t268169.next();) { Value r4_111020 = t268169.now();
{
(void)({ const Value t268170 = x_110969; invoke(t268170, NM(119), SITE(175689), nullptr, uint32_t(0)); });
(void)({ const Value t268171 = x_110969; ({ const Value t268172[] = {Value((a2_111016 + (d_111019 * 0.5))), Value((b_111017 + (d_111019 * 0.52))), Value((d_111019 * num(r4_111020))), Value(0.0), Value(G.TAU66_5402)}; invoke(t268171, NM(275), SITE(175690), t268172, uint32_t(5)); }); });
(void)({ const Value t268173 = x_110969; invoke(t268173, NM(291), SITE(175691), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t268174 = TX(4980); set(x_110969, NM(27), t268174, SITE(175692)); t268174; });
(void)({ const Value t268175 = x_110969; ({ const Value t268176[] = {Value((a2_111016 + (d_111019 * 0.98))), Value((b_111017 + (d_111019 * 0.2))), Value((c2_111018 - (d_111019 * 1.1))), Value((d_111019 * 0.24))}; invoke(t268175, NM(46), SITE(175693), t268176, uint32_t(4)); }); });
(void)({ const Value t268177 = G.RED21_5409; set(x_110969, NM(27), t268177, SITE(175694)); t268177; });
(void)({ const Value t268178 = x_110969; ({ const Value t268179[] = {Value((a2_111016 + (d_111019 * 1.2))), Value((b_111017 + (d_111019 * 0.2))), Value(Jmax(0.6, (0.008 * num(k_110972)))), Value((d_111019 * 0.24))}; invoke(t268178, NM(46), SITE(175695), t268179, uint32_t(4)); }); });
(void)({ const Value t268180 = TX(12156); set(x_110969, NM(27), t268180, SITE(175696)); t268180; });
for (Walk t268181(listed({Value(1.1), Value(1.42)})); t268181.next();) { Value e_111021 = t268181.now();
{
(void)({ const Value t268182 = x_110969; invoke(t268182, NM(119), SITE(175697), nullptr, uint32_t(0)); });
(void)({ const Value t268183 = x_110969; ({ const Value t268184[] = {Value((a2_111016 + (d_111019 * num(e_111021)))), Value((b_111017 + (d_111019 * 0.7))), Value((d_111019 * 0.1)), Value(0.0), Value(G.TAU66_5402)}; invoke(t268183, NM(275), SITE(175698), t268184, uint32_t(5)); }); });
(void)({ const Value t268185 = x_110969; invoke(t268185, NM(204), SITE(175699), nullptr, uint32_t(0)); });
}
}
}
}
{
double e_111022 = (num(w_110970) - (0.1 * num(k_110972))); double s3_111023 = (0.34 * num(k_110972)); double y_111024 = (num(W9_110977) - (1.98 * num(k_110972))); const Value t268186 = listOf(get(self, NM(621), SITE(175700))); Value wx_111025 = element(t268186, 0.0); Value wy_111026 = element(t268186, 1.0); Value ww_111027 = element(t268186, 2.0); Value wh_111028 = element(t268186, 3.0); double r4_111029 = ({ Value t268189 = ({ Value t268188 = ({ const Value t268187[] = {get(A3_110975, NM(166), SITE(175701))}; call(X_110973, undefined, t268187, uint32_t(1)); }); add(t268188, Value((1.52 * num(k_110972)))); }); Jmax(num(t268189), num((less(Value(y_111024), add(add(wy_111026, wh_111028), Value(4.0)), 0) ? add(add(wx_111025, ww_111027), Value(8.0)) : Value(0.0)))); });
if (((r4_111029 + s3_111023) < e_111022)) {
{
(void)f19343(Value(r4_111029), Value(y_111024), Value(s3_111023), Value(s3_111023), TX(14574), G.INK8_5404, Value(0.7), Value((s3_111023 / 2.0)), x_110969);
(void)({ const Value t268190 = TX(200); set(x_110969, NM(289), t268190, SITE(175702)); t268190; });
(void)({ const double t268191 = Jmax(1.0, (0.035 * num(k_110972))); set(x_110969, NM(290), Value(t268191), SITE(175703)); t268191; });
(void)({ const Value t268192 = x_110969; invoke(t268192, NM(119), SITE(175704), nullptr, uint32_t(0)); });
(void)({ const Value t268193 = x_110969; ({ const Value t268194[] = {Value((r4_111029 + (s3_111023 / 2.0))), Value((y_111024 + (s3_111023 * 0.5))), Value((s3_111023 * 0.22)), Value(M_PI), Value(G.TAU66_5402)}; invoke(t268193, NM(275), SITE(175705), t268194, uint32_t(5)); }); });
(void)({ const Value t268195 = x_110969; invoke(t268195, NM(291), SITE(175706), nullptr, uint32_t(0)); });
(void)({ const Value t268196 = TX(200); set(x_110969, NM(27), t268196, SITE(175707)); t268196; });
for (Walk t268197(listed({Value((-1.0)), Value(1.0)})); t268197.next();) { Value d_111032 = t268197.now();
{
(void)({ const Value t268198 = x_110969; invoke(t268198, NM(119), SITE(175708), nullptr, uint32_t(0)); });
(void)({ const Value t268199 = x_110969; ({ const Value t268200[] = {Value(((r4_111029 + (s3_111023 / 2.0)) + ((num(d_111032) * s3_111023) * 0.22))), Value((y_111024 + (s3_111023 * 0.56))), Value((s3_111023 * 0.08)), Value((s3_111023 * 0.13)), Value(0.0), Value(0.0), Value(G.TAU66_5402)}; invoke(t268199, NM(324), SITE(175709), t268200, uint32_t(7)); }); });
(void)({ const Value t268201 = x_110969; invoke(t268201, NM(204), SITE(175710), nullptr, uint32_t(0)); });
}
}
}
}
{
Value a2_111033 = ({ Value t268203 = ({ const Value t268202[] = {get(A3_110975, NM(166), SITE(175711))}; call(X_110973, undefined, t268202, uint32_t(1)); }); add(t268203, Value((2.86 * num(k_110972)))); });
if ((less(add(a2_111033, Value((0.15 * num(k_110972)))), w_110970, 0) && !truthy(get(self, NM(2037), SITE(175712))))) {
{
(void)({ double t268204 = (num(W9_110977) - (1.2 * num(k_110972))); double t268205 = (0.155 * num(k_110972)); double t268206 = (0.5 * num(k_110972)); f19343(a2_111033, Value(t268204), Value(t268205), Value(t268206), TX(824), G.INK8_5404, Value(0.8), Value(2.5), x_110969); });
(void)({ Value t268207 = add(a2_111033, Value((0.048 * num(k_110972)))); double t268208 = (num(W9_110977) - (1.28 * num(k_110972))); double t268209 = (0.06 * num(k_110972)); double t268210 = (0.09 * num(k_110972)); f19343(t268207, Value(t268208), Value(t268209), Value(t268210), G.DARK16_5408, null, undefined, undefined, x_110969); });
(void)({ const Value t268211 = TX(2780); set(x_110969, NM(27), t268211, SITE(175713)); t268211; });
(void)({ const Value t268212 = x_110969; ({ const Value t268213[] = {add(a2_111033, Value((0.032 * num(k_110972)))), Value((num(W9_110977) - (1.0 * num(k_110972)))), Value((0.09 * num(k_110972))), Value((0.1 * num(k_110972)))}; invoke(t268212, NM(46), SITE(175714), t268213, uint32_t(4)); }); });
}
}
}
bool stand9_111030 = ((num(get(self, NM(2242), SITE(175715))) * 0.53) > 1.9);
double pw_111031 = ({ double t268216 = (1.5 * num(k_110972)); Jmin(t268216, ({ double t268215 = (e_111022 - num(({ const Value t268214[] = {get(A3_110975, NM(166), SITE(175716))}; call(X_110973, undefined, t268214, uint32_t(1)); }))); (t268215 - (3.2 * num(k_110972))); })); });
if (({ double t268217 = pw_111031; (t268217 > (1.05 * num(k_110972))); })) {
{
if (stand9_111030) {
(void)(pw_111031 = ({ double t268218 = pw_111031; Jmin(t268218, ((((num(B14_110978) - (1.28 * num(k_110972))) - top3_110979) - 5.0) / 0.56)); }));
}
double px3_111034 = ({ double t268219 = (e_111022 - pw_111031); (t268219 - (0.02 * num(k_110972))); }); double ph_111035 = (pw_111031 * 0.56); double py2_111036 = Jmax((top3_110979 + 5.0), ((num(W9_110977) - (2.62 * num(k_110972))) - (ph_111035 * 0.3)));
(void)({ double t268220 = pw_111031; f19343(Value(px3_111034), Value(py2_111036), Value(t268220), Value(ph_111035), TX(441), G.INK8_5404, Value(1.3), Value(0.5), x_110969); });
(void)({ double t268222 = ({ double t268221 = (px3_111034 + (pw_111031 * 0.5)); (t268221 - ((1.14 * pw_111031) * 0.185)); }); double t268223 = (pw_111031 * 0.185); f301(x_110969, Value(27.0), Value(t268222), Value((py2_111036 + (ph_111035 * 0.7))), Value(t268223), made(SHAPE(996), {TX(403), TX(1888)})); });
if ((pw_111031 > 58.0)) {
{
(void)({ const Value t268224 = TX(14575); set(x_110969, NM(27), t268224, SITE(175717)); t268224; });
(void)({ const Value t268226 = ({ const Value t268225[] = {Value(Jmax(7.0, (pw_111031 * 0.07))), Value(500.0)}; call(G.F_31, undefined, t268225, uint32_t(2)); }); set(x_110969, NM(26), t268226, SITE(175718)); t268226; });
(void)({ const Value t268227 = TX(11); set(x_110969, NM(31), t268227, SITE(175719)); t268227; });
(void)({ const Value t268228 = x_110969; ({ const Value t268229[] = {TX(14576), Value((px3_111034 + (pw_111031 / 2.0))), Value((py2_111036 + (ph_111035 * 0.92)))}; invoke(t268228, NM(33), SITE(175720), t268229, uint32_t(3)); }); });
}
}
}
}
if (stand9_111030) {
(void)({ const Value t268230 = self; ({ const Value t268231[] = {x_110969, Value((num(w_110970) - (0.95 * num(k_110972)))), B14_110978, k_110972, box11_110980, foot8_110981}; invoke(t268230, NM(875), SITE(175721), t268231, uint32_t(6)); }); });
}
}
(void)(G22_110982 = ({ const Value t268232 = x_110969; ({ const Value t268233[] = {Value(0.0), g_110974, Value(0.0), h4_110971}; invoke(t268232, NM(301), SITE(175722), t268233, uint32_t(4)); }); }));
(void)({ const Value t268234 = G22_110982; ({ const Value t268235[] = {Value(0.0), TX(6185)}; invoke(t268234, NM(45), SITE(175723), t268235, uint32_t(2)); }); });
(void)({ const Value t268236 = G22_110982; ({ const Value t268237[] = {Value(1.0), TX(2682)}; invoke(t268236, NM(45), SITE(175724), t268237, uint32_t(2)); }); });
(void)({ const Value t268238 = G22_110982; set(x_110969, NM(27), t268238, SITE(175725)); t268238; });
(void)({ const Value t268239 = x_110969; ({ const Value t268240[] = {Value(0.0), g_110974, w_110970, Value((num(h4_110971) - num(g_110974)))}; invoke(t268239, NM(46), SITE(175726), t268240, uint32_t(4)); }); });
Box* s2_110986 = box(Value(7.0));

{ double n3_111037 = double(i32(((num(w_110970) * (num(h4_110971) - num(g_110974))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t268242 = n3_111037; n3_111037 = (t268242 - 1.0); t268242; })); ) {
{
(void)({ const Value t268243 = ((f19346(s2_110986) < 0.5) ? TX(14577) : TX(945)); set(x_110969, NM(27), t268243, SITE(175727)); t268243; });
double r4_111038 = (0.5 + (f19346(s2_110986) * 1.1));
(void)({ const Value t268244 = x_110969; ({ const Value t268245[] = {Value((f19346(s2_110986) * num(w_110970))), ({ Value t268247 = add(g_110974, Value(3.0)); add(t268247, Value(({ double t268246 = f19346(s2_110986); (t268246 * (num(h4_110971) - num(g_110974))); }))); }), Value((r4_111038 * 1.6)), Value(r4_111038)}; invoke(t268244, NM(46), SITE(175728), t268245, uint32_t(4)); }); });
}
} }
(void)({ const Value t268248 = TX(4612); set(x_110969, NM(27), t268248, SITE(175729)); t268248; });
(void)({ const Value t268249 = x_110969; ({ const Value t268250[] = {Value(0.0), g_110974, w_110970, Value(1.2)}; invoke(t268249, NM(46), SITE(175730), t268250, uint32_t(4)); }); });
(void)({ const Value t268251 = TX(14058); set(x_110969, NM(27), t268251, SITE(175731)); t268251; });
(void)({ const Value t268252 = x_110969; ({ const Value t268253[] = {Value(0.0), add(g_110974, Value(1.2)), w_110970, Value(Jmax(1.0, (0.035 * num(k_110972))))}; invoke(t268252, NM(46), SITE(175732), t268253, uint32_t(4)); }); });
if (plane2_110976) {
return undefined;
}
double D11_110988 = (num(h4_110971) - num(g_110974)); Value rolls_110989 = get(self, NM(1177), SITE(175733)); Value ends4_110990 = Value(array());
for (Walk t268254(rolls_110989); t268254.next();) { Value a2_111039 = t268254.now();
{
Value c2_111040 = ({ const Value t268255[] = {get(a2_111039, NM(7), SITE(175734))}; call(X_110973, undefined, t268255, uint32_t(1)); }); double l_111041 = (num(c2_111040) - (0.92 * num(k_110972))); Value r4_111042 = add(c2_111040, Value((0.92 * num(k_110972))));
if (truthy(({ const Value t268259 = lengthOf(ends4_110990, SITE(175735)); !truthy(t268259) ? t268259 : Value(less(Value(l_111041), ({ Value t268258 = element(({ const Value t268256 = ends4_110990; ({ const Value t268257[] = {Value((-1.0))}; invoke(t268256, NM(81), SITE(175736), t268257, uint32_t(1)); }); }), 1.0); add(t268258, Value((0.2 * num(k_110972)))); }), 0)); }))) {
(void)({ const Value t268262 = r4_111042; put(({ const Value t268260 = ends4_110990; ({ const Value t268261[] = {Value((-1.0))}; invoke(t268260, NM(81), SITE(175737), t268261, uint32_t(1)); }); }), Value(1.0), t268262); t268262; });
} else {
(void)({ const Value t268263 = ends4_110990; ({ const Value t268264[] = {listed({Value(l_111041), r4_111042})}; invoke(t268263, NM(2), SITE(175738), t268264, uint32_t(1)); }); });
}
}
}
for (Walk t268265(ends4_110990); t268265.next();) { const Value t268266 = listOf(t268265.now()); Value l_111043 = element(t268266, 0.0); Value r4_111044 = element(t268266, 1.0);
{
(void)(G22_110982 = ({ const Value t268267 = x_110969; ({ const Value t268268[] = {Value(0.0), g_110974, Value(0.0), h4_110971}; invoke(t268267, NM(301), SITE(175739), t268268, uint32_t(4)); }); }));
(void)({ const Value t268269 = G22_110982; ({ const Value t268270[] = {Value(0.0), TX(14578)}; invoke(t268269, NM(45), SITE(175740), t268270, uint32_t(2)); }); });
(void)({ const Value t268271 = G22_110982; ({ const Value t268272[] = {Value(1.0), TX(14579)}; invoke(t268271, NM(45), SITE(175741), t268272, uint32_t(2)); }); });
(void)({ const Value t268273 = G22_110982; set(x_110969, NM(27), t268273, SITE(175742)); t268273; });
(void)({ const Value t268274 = x_110969; ({ const Value t268275[] = {l_111043, g_110974, Value((num(r4_111044) - num(l_111043))), Value((D11_110988 - (0.05 * num(k_110972))))}; invoke(t268274, NM(46), SITE(175743), t268275, uint32_t(4)); }); });
(void)({ const Value t268276 = TX(4199); set(x_110969, NM(289), t268276, SITE(175744)); t268276; });
(void)({ const double t268277 = 1.0; set(x_110969, NM(290), Value(t268277), SITE(175745)); t268277; });
(void)({ const Value t268278 = x_110969; ({ const Value t268279[] = {add(l_111043, Value(0.5)), add(g_110974, Value(0.5)), Value(((num(r4_111044) - num(l_111043)) - 1.0)), Value(((D11_110988 - (0.05 * num(k_110972))) - 1.0))}; invoke(t268278, NM(637), SITE(175746), t268279, uint32_t(4)); }); });
}
}
if ((equal(get(get(self, NM(2202), SITE(175747)), NM(2008), SITE(175748)), Value(2.0)) && less(lengthOf(rolls_110989, SITE(175749)), Value(1.0), 1))) {
{
Value a2_111045 = ({ const Value t268280[] = {get(element(rolls_110989, 0.0), NM(7), SITE(175750))}; call(X_110973, undefined, t268280, uint32_t(1)); }); Value b_111046 = ({ const Value t268281[] = {get(({ const Value t268282 = rolls_110989; ({ const Value t268283[] = {Value((-1.0))}; invoke(t268282, NM(81), SITE(175751), t268283, uint32_t(1)); }); }), NM(7), SITE(175752))}; call(X_110973, undefined, t268281, uint32_t(1)); }); Value y_111047 = add(g_110974, Value((G.DRUM_5403 * num(k_110972))));
(void)({ const Value t268284 = TX(14580); set(x_110969, NM(27), t268284, SITE(175753)); t268284; });
(void)({ const Value t268285 = x_110969; ({ const Value t268286[] = {a2_111045, Value((num(y_111047) - (0.09 * num(k_110972)))), Value((num(b_111046) - num(a2_111045))), Value((0.18 * num(k_110972)))}; invoke(t268285, NM(46), SITE(175754), t268286, uint32_t(4)); }); });
(void)({ double t268287 = (num(y_111047) - (0.035 * num(k_110972))); double t268288 = (num(b_111046) - num(a2_111045)); double t268289 = (0.07 * num(k_110972)); Value t268290 = G.STEEL12_5407; f19343(a2_111045, Value(t268287), Value(t268288), Value(t268289), t268290, G.INK8_5404, Value(0.7), Value(0.0), x_110969); });
}
}
for (Walk t268291(rolls_110989); t268291.next();) { Value a2_111048 = t268291.now();
{
Value c2_111049 = ({ const Value t268292[] = {get(a2_111048, NM(7), SITE(175755))}; call(X_110973, undefined, t268292, uint32_t(1)); }); Value y_111050 = add(g_110974, Value((G.DRUM_5403 * num(k_110972))));
(void)({ const Value t268293 = TX(14581); set(x_110969, NM(27), t268293, SITE(175756)); t268293; });
(void)({ const Value t268294 = G.INK8_5404; set(x_110969, NM(289), t268294, SITE(175757)); t268294; });
(void)({ const double t268295 = 0.8; set(x_110969, NM(290), Value(t268295), SITE(175758)); t268295; });
(void)({ const Value t268296 = x_110969; invoke(t268296, NM(119), SITE(175759), nullptr, uint32_t(0)); });
(void)({ const Value t268297 = x_110969; ({ const Value t268298[] = {Value((num(c2_111049) - (0.1 * num(k_110972)))), y_111050}; invoke(t268297, NM(326), SITE(175760), t268298, uint32_t(2)); }); });
(void)({ const Value t268299 = x_110969; ({ const Value t268300[] = {add(c2_111049, Value((0.1 * num(k_110972)))), y_111050}; invoke(t268299, NM(276), SITE(175761), t268300, uint32_t(2)); }); });
(void)({ const Value t268301 = x_110969; ({ const Value t268302[] = {add(c2_111049, Value((0.3 * num(k_110972)))), Value((num(h4_110971) - (0.05 * num(k_110972))))}; invoke(t268301, NM(276), SITE(175762), t268302, uint32_t(2)); }); });
(void)({ const Value t268303 = x_110969; ({ const Value t268304[] = {Value((num(c2_111049) - (0.3 * num(k_110972)))), Value((num(h4_110971) - (0.05 * num(k_110972))))}; invoke(t268303, NM(276), SITE(175763), t268304, uint32_t(2)); }); });
(void)({ const Value t268305 = x_110969; invoke(t268305, NM(277), SITE(175764), nullptr, uint32_t(0)); });
(void)({ const Value t268306 = x_110969; invoke(t268306, NM(204), SITE(175765), nullptr, uint32_t(0)); });
(void)({ const Value t268307 = x_110969; invoke(t268307, NM(291), SITE(175766), nullptr, uint32_t(0)); });
}
}
for (Walk t268308(ends4_110990); t268308.next();) { const Value t268309 = listOf(t268308.now()); Value l_111051 = element(t268309, 0.0); Value r4_111052 = element(t268309, 1.0);
{
Value cut3_111053 = ({ const Value t268312 = ({ const Value t268310 = rolls_110989; ({ const Value t268311[] = {Value(function(w19347, "", 1, {X_110973}, 2))}; invoke(t268310, NM(16), SITE(175767), t268311, uint32_t(1)); }); }); ({ const Value t268313[] = {Value(function(w19348, "", 1, {l_111051, r4_111052}, 2))}; invoke(t268312, NM(70), SITE(175768), t268313, uint32_t(1)); }); });
Value p_111054 = l_111051;
for (Walk t268314(({ Arr* t268315 = array(2); spread(t268315, cut3_111053); t268315->push(null); Value{t268315}; })); t268314.next();) { Value c2_111057 = t268314.now();
{
Value e_111058 = (equal(c2_111057, null) ? r4_111052 : Value((num(c2_111057) - (0.33 * num(k_110972)))));
if (less(e_111058, p_111054, 1)) {
{
(void)({ Value t268316 = p_111054; double t268317 = (num(g_110974) - 0.5); double t268318 = (num(e_111058) - num(p_111054)); double t268319 = Jmax(2.0, (0.05 * num(k_110972))); f19343(t268316, Value(t268317), Value(t268318), Value(t268319), TX(4198), G.INK8_5404, Value(0.6), Value(0.0), x_110969); });
{ Value u_111059 = add(p_111054, Value(1.0));
for (; ({ Value t268321 = u_111059; less(t268321, Value((num(e_111058) - 3.0)), 0); }); (void)(u_111059 = add(u_111059, Value(7.0)))) {
{
(void)({ const Value t268322 = TX(14582); set(x_110969, NM(27), t268322, SITE(175769)); t268322; });
(void)({ const Value t268323 = x_110969; ({ const Value t268324[] = {u_111059, add(g_110974, Value(0.1)), Value(3.4), Value(Jmax(1.0, (0.03 * num(k_110972))))}; invoke(t268323, NM(46), SITE(175770), t268324, uint32_t(4)); }); });
}
} }
}
}
(void)(p_111054 = (equal(c2_111057, null) ? r4_111052 : add(c2_111057, Value((0.33 * num(k_110972))))));
}
}
}
}
{
const Value t268325 = listOf(element(ends4_110990, 0.0)); Value l_111060 = element(t268325, 0.0); double y_111061 = ((num(h4_110971) - (0.05 * num(k_110972))) - 1.0);
(void)({ const Value t268326 = TX(1864); set(x_110969, NM(27), t268326, SITE(175771)); t268326; });
(void)({ const Value t268327 = x_110969; ({ const Value t268328[] = {add(l_111060, Value((0.13 * num(k_110972)))), Value((y_111061 - (0.055 * num(k_110972)))), Value((0.075 * num(k_110972))), Value((0.055 * num(k_110972)))}; invoke(t268327, NM(46), SITE(175772), t268328, uint32_t(4)); }); });
(void)({ const Value t268329 = TX(14578); set(x_110969, NM(27), t268329, SITE(175773)); t268329; });
(void)({ const Value t268330 = x_110969; ({ const Value t268331[] = {add(l_111060, Value((0.15 * num(k_110972)))), Value((y_111061 - (0.055 * num(k_110972)))), Value((0.035 * num(k_110972))), Value((0.02 * num(k_110972)))}; invoke(t268330, NM(46), SITE(175774), t268331, uint32_t(4)); }); });
}
return undefined;
}
// step 163640
Value w19389(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_111341 = c[0]; Value t269203 = c[1]; if (t269203.undef()) t269203 = Value(object()); const Value t269204 = t269203; needObject(t269204); Value t269205 = get(t269204, NM(1266), SITE(176466)); if (t269205.undef()) t269205 = Value(true); Value strip6_111342 = t269205; Value t269206 = get(t269204, NM(680), SITE(176467)); if (t269206.undef()) t269206 = Value(false); Value race2_111343 = t269206; Value t269207 = get(t269204, NM(2528), SITE(176468)); if (t269207.undef()) t269207 = null; Value send2_111344 = t269207; Value t269208 = get(t269204, NM(1911), SITE(176469)); if (t269208.undef()) t269208 = Value(0.0); Value pos_111345 = t269208; Value t269209 = get(t269204, NM(296), SITE(176470)); if (t269209.undef()) t269209 = Value(0.0); Value v_111346 = t269209; 
(void)({ const Value t269210 = strip6_111342; set(self, NM(1266), t269210, SITE(176471)); t269210; });
(void)({ const Value t269211 = pos_111345; set(self, NM(81), t269211, SITE(176472)); t269211; });
(void)({ const Value t269212 = v_111346; set(self, NM(1110), t269212, SITE(176473)); t269212; });
Value T6_111347 = get(self, NM(3845), SITE(176474));
(void)({ const Value t269213 = T6_111347; invoke(t269213, NM(137), SITE(176475), nullptr, uint32_t(0)); });
Value w_111348 = get(T6_111347, NM(500), SITE(176476));
(void)({ const Value t269214 = self; const Value t269216 = get(t269214, NM(502), SITE(176477)); const Value t269217 = add(t269216, dt_111341); set(t269214, NM(502), t269217, SITE(176478)); t269217; });
(void)({ const Value t269218 = dt_111341; set(self, NM(1307), t269218, SITE(176479)); t269218; });
Value rate_111349 = ({ Value t269219 = get(get(T6_111347, NM(76), SITE(176480)), NM(746), SITE(176481)); f2023(w_111348, t269219, get(T6_111347, NM(488), SITE(176482))); });
(void)({ const Value t269221 = ({ const Value t269220[] = {get(T6_111347, NM(488), SITE(176483)), rate_111349, dt_111341}; call(G.clock2_1479, undefined, t269220, uint32_t(3)); }); set(T6_111347, NM(488), t269221, SITE(176484)); t269221; });
if ((!equal(get(self, NM(500), SITE(176485)), w_111348) || (std::fabs(({ Value t269222 = get(self, NM(123), SITE(176486)); (num(t269222) - num(get(T6_111347, NM(1911), SITE(176487)))); })) > 500.0))) {
{
(void)({ const Value t269223 = w_111348; set(self, NM(500), t269223, SITE(176488)); t269223; });
(void)({ const Value t269224 = get(T6_111347, NM(1911), SITE(176489)); set(self, NM(123), t269224, SITE(176490)); t269224; });
(void)({ const Value t269227 = ({ const Value t269225 = self; ({ const Value t269226[] = {w_111348, get(T6_111347, NM(1911), SITE(176491))}; invoke(t269225, NM(2910), SITE(176492), t269226, uint32_t(2)); }); }); set(self, NM(103), t269227, SITE(176493)); t269227; });
(void)({ const Value t269230 = ({ const Value t269228 = self; ({ const Value t269229[] = {w_111348}; invoke(t269228, NM(137), SITE(176494), t269229, uint32_t(1)); }); }); set(self, NM(212), t269230, SITE(176495)); t269230; });
(void)({ const Value t269232 = ({ const Value t269231[] = {get(self, NM(212), SITE(176496))}; construct(G.View_2396, t269231, uint32_t(1)); }); set(self, NM(603), t269232, SITE(176497)); t269232; });
(void)({ const Value t269235 = ({ const Value t269233[] = {({ const Value t269234[] = {w_111348}; call(G.siteOf_4402, undefined, t269234, uint32_t(1)); }), Value(Jround(num(get(self, NM(103), SITE(176498)))))}; construct(G.Cast_4594, t269233, uint32_t(2)); }); set(self, NM(234), t269235, SITE(176499)); t269235; });
}
}
Value o_111350 = ({ const Value t269236 = get(T6_111347, NM(2462), SITE(176500)); ({ const Value t269237[] = {dt_111341, made(SHAPE(2674), {get(self, NM(103), SITE(176501)), Value(0.0), get(T6_111347, NM(488), SITE(176502)), rate_111349})}; invoke(t269236, NM(681), SITE(176503), t269237, uint32_t(2)); }); });
(void)({ const Value t269242 = ({ const bool t269241 = !truthy(get(self, NM(2356), SITE(176504))); !t269241 ? Value(t269241) : ({ const bool t269240 = !!truthy(race2_111343); t269240 ? Value(t269240) : ({ const Value t269238 = G.FAIR_5418; ({ const Value t269239[] = {get(get(T6_111347, NM(2462), SITE(176505)), NM(3175), SITE(176506))}; invoke(t269238, NM(443), SITE(176507), t269239, uint32_t(1)); }); }); }); }); set(self, NM(1259), t269242, SITE(176508)); t269242; });
Value h4_111351 = ({ const Value t269244 = ({ Obj* t269243 = object(4); copyInto(t269243, o_111350); t269243->put(NM(42), Value(0.0)); t269243->put(NM(674), Value(0.0)); t269243->put(NM(720), null); Value{t269243}; }); set(self, NM(501), t269244, SITE(176509)); t269244; });
if (truthy(get(self, NM(1259), SITE(176510)))) {
{
(void)({ const double t269259 = ({ const double t269258 = ({ const double t269257 = ({ const double t269256 = ({ const double t269255 = ({ const double t269254 = ({ const double t269253 = ({ const double t269252 = ({ const double t269251 = ({ const double t269250 = ({ const double t269249 = ({ const double t269248 = ({ const double t269247 = ({ const double t269246 = ({ const double t269245 = 0.0; set(h4_111351, NM(433), Value(t269245), SITE(176511)); t269245; }); set(h4_111351, NM(899), Value(t269246), SITE(176512)); t269246; }); set(h4_111351, NM(3172), Value(t269247), SITE(176513)); t269247; }); set(h4_111351, NM(1385), Value(t269248), SITE(176514)); t269248; }); set(h4_111351, NM(567), Value(t269249), SITE(176515)); t269249; }); set(h4_111351, NM(1817), Value(t269250), SITE(176516)); t269250; }); set(h4_111351, NM(767), Value(t269251), SITE(176517)); t269251; }); set(h4_111351, NM(754), Value(t269252), SITE(176518)); t269252; }); set(h4_111351, NM(2017), Value(t269253), SITE(176519)); t269253; }); set(h4_111351, NM(1278), Value(t269254), SITE(176520)); t269254; }); set(h4_111351, NM(1458), Value(t269255), SITE(176521)); t269255; }); set(h4_111351, NM(1262), Value(t269256), SITE(176522)); t269256; }); set(h4_111351, NM(534), Value(t269257), SITE(176523)); t269257; }); set(h4_111351, NM(1368), Value(t269258), SITE(176524)); t269258; }); set(h4_111351, NM(489), Value(t269259), SITE(176525)); t269259; });
(void)({ const double t269260 = Jmin(num(get(h4_111351, NM(1246), SITE(176526))), 0.25); set(h4_111351, NM(1246), Value(t269260), SITE(176527)); t269260; });
(void)({ const double t269262 = Jmin(num(({ const Value t269261 = get(h4_111351, NM(1277), SITE(176528)); truthy(t269261) ? t269261 : Value(0.0); })), 0.25); set(h4_111351, NM(1277), Value(t269262), SITE(176529)); t269262; });
(void)({ const Value t269264 = ({ const Value t269263[] = {get(h4_111351, NM(578), SITE(176530)), Value((-4.0)), Value(4.0)}; call(G.clamp4_264, undefined, t269263, uint32_t(3)); }); set(h4_111351, NM(578), t269264, SITE(176531)); t269264; });
(void)({ const double t269265 = 0.0; set(h4_111351, NM(271), Value(t269265), SITE(176532)); t269265; });
(void)({ const double t269266 = Jmin(num(get(h4_111351, NM(600), SITE(176533))), 4.0); set(h4_111351, NM(600), Value(t269266), SITE(176534)); t269266; });
(void)({ const double t269267 = 0.0; set(h4_111351, NM(1369), Value(t269267), SITE(176535)); t269267; });
(void)({ const double t269268 = Jmax(num(get(h4_111351, NM(531), SITE(176536))), 2500.0); set(h4_111351, NM(531), Value(t269268), SITE(176537)); t269268; });
}
}
if (truthy(get(self, NM(2356), SITE(176538)))) {
{
(void)({ const double t269269 = Jmin(Jmax(num(get(h4_111351, NM(489), SITE(176539))), 0.16), 0.3); set(h4_111351, NM(489), Value(t269269), SITE(176540)); t269269; });
(void)({ const double t269282 = ({ const double t269281 = ({ const double t269280 = ({ const double t269279 = ({ const double t269278 = ({ const double t269277 = ({ const double t269276 = ({ const double t269275 = ({ const double t269274 = ({ const double t269273 = ({ const double t269272 = ({ const double t269271 = ({ const double t269270 = 0.0; set(h4_111351, NM(1817), Value(t269270), SITE(176541)); t269270; }); set(h4_111351, NM(1369), Value(t269271), SITE(176542)); t269271; }); set(h4_111351, NM(271), Value(t269272), SITE(176543)); t269272; }); set(h4_111351, NM(433), Value(t269273), SITE(176544)); t269273; }); set(h4_111351, NM(3172), Value(t269274), SITE(176545)); t269274; }); set(h4_111351, NM(1385), Value(t269275), SITE(176546)); t269275; }); set(h4_111351, NM(567), Value(t269276), SITE(176547)); t269276; }); set(h4_111351, NM(1278), Value(t269277), SITE(176548)); t269277; }); set(h4_111351, NM(1458), Value(t269278), SITE(176549)); t269278; }); set(h4_111351, NM(1262), Value(t269279), SITE(176550)); t269279; }); set(h4_111351, NM(534), Value(t269280), SITE(176551)); t269280; }); set(h4_111351, NM(1368), Value(t269281), SITE(176552)); t269281; }); set(h4_111351, NM(1102), Value(t269282), SITE(176553)); t269282; });
(void)({ const double t269284 = ({ const double t269283 = G.FILM_5160; set(h4_111351, NM(767), Value(t269283), SITE(176554)); t269283; }); set(h4_111351, NM(2017), Value(t269284), SITE(176555)); t269284; });
(void)({ const double t269285 = 0.85; set(h4_111351, NM(754), Value(t269285), SITE(176556)); t269285; });
(void)({ const Value t269287 = ({ const Value t269286[] = {get(h4_111351, NM(578), SITE(176557)), Value((-4.0)), Value(4.0)}; call(G.clamp4_264, undefined, t269286, uint32_t(3)); }); set(h4_111351, NM(578), t269287, SITE(176558)); t269287; });
(void)({ const double t269288 = Jmin(num(get(h4_111351, NM(600), SITE(176559))), 4.0); set(h4_111351, NM(600), Value(t269288), SITE(176560)); t269288; });
(void)({ const double t269289 = Jmax(num(get(h4_111351, NM(531), SITE(176561))), 2500.0); set(h4_111351, NM(531), Value(t269289), SITE(176562)); t269289; });
}
}
if (truthy(({ const Value t269290 = strip6_111342; !truthy(t269290) ? t269290 : get(self, NM(4168), SITE(176563)); }))) {
{
(void)({ const bool t269291 = true; set(self, NM(1259), Value(t269291), SITE(176564)); t269291; });
for (Walk t269292(listed({TX(12054), TX(14615), TX(12055), TX(1952), TX(1965), TX(14616), TX(14617), TX(1276), TX(14618), TX(4924), TX(2765), TX(2330), TX(14619), TX(1810), TX(1821), TX(117), TX(1798), TX(14620), TX(3245), TX(79), TX(14621), TX(14622), TX(14623), TX(14624), TX(1668), TX(1950), TX(52)})); t269292.next();) { Value k_111353 = t269292.now();
if (truthy(element(h4_111351, k_111353))) {
(void)({ const double t269293 = 0.0; put(h4_111351, k_111353, Value(t269293)); t269293; });
}
}
(void)({ const double t269294 = 17.0; set(h4_111351, NM(490), Value(t269294), SITE(176565)); t269294; });
(void)({ const double t269295 = 900.0; set(h4_111351, NM(531), Value(t269295), SITE(176566)); t269295; });
(void)({ const double t269296 = 0.1; set(h4_111351, NM(641), Value(t269296), SITE(176567)); t269296; });
(void)({ const double t269297 = 1.0; set(h4_111351, NM(533), Value(t269297), SITE(176568)); t269297; });
(void)({ const double t269298 = 1.0; set(h4_111351, NM(565), Value(t269298), SITE(176569)); t269298; });
}
}
double aim3_111352 = ({ Value t269309 = ({ const Value t269299[] = {Value(({ double t269306 = ({ double t269304 = ({ double t269303 = ({ double t269302 = (1.0 - (0.75 * num(({ const Value t269300[] = {get(h4_111351, NM(489), SITE(176570)), Value(0.05), Value(0.8)}; call(G.ease_267, undefined, t269300, uint32_t(3)); })))); (t269302 - (0.5 * num(({ const Value t269301[] = {get(h4_111351, NM(1278), SITE(176571)), Value(0.1), Value(0.8)}; call(G.ease_267, undefined, t269301, uint32_t(3)); })))); }); (t269303 - (0.4 * num(get(h4_111351, NM(1368), SITE(176572))))); }); (t269304 - (0.5 * num(get(h4_111351, NM(534), SITE(176573))))); }); (t269306 - (0.35 * num(({ const Value t269305[] = {Value((-num(get(h4_111351, NM(490), SITE(176574))))), Value(0.0), Value(10.0)}; call(G.ease_267, undefined, t269305, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t269299, uint32_t(1)); }); (num(t269309) * num(({ const Value t269307[] = {Value(1.0), Value(0.8), ({ const Value t269308[] = {get(h4_111351, NM(1246), SITE(176575)), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t269308, uint32_t(3)); })}; call(G.mix3_265, undefined, t269307, uint32_t(3)); }))); });
(void)({ const Value t269310 = self; const Value t269312 = get(t269310, NM(3122), SITE(176576)); const Value t269313 = add(t269312, Value(({ double t269314 = (Jmax(0.05, aim3_111352) - num(get(self, NM(3122), SITE(176577)))); (t269314 * (1.0 - std::exp(((-num(dt_111341)) / 20.0)))); }))); set(t269310, NM(3122), t269313, SITE(176578)); t269313; });
if (truthy(({ const Value t269319 = send2_111344; !truthy(t269319) ? t269319 : Value((Jmod(({ const Value t269315 = self; const double t269317 = num(get(t269315, NM(126), SITE(176579))); const double t269318 = (t269317 + 1.0); set(t269315, NM(126), Value(t269318), SITE(176580)); t269317; }), 10.0) == 0.0)); }))) {
(void)({ const Value t269320 = self; ({ const Value t269321[] = {send2_111344, strip6_111342}; invoke(t269320, NM(2343), SITE(176581), t269321, uint32_t(2)); }); });
}
return h4_111351;
}
// tone3 164245
Value f19475(Value q2_111819, Value I2_111816, Value L5_111813) { Globals& G = *now_; 
Value v_111820 = ({ const Value t270359 = I2_111816; ({ const Value t270360[] = {q2_111819}; invoke(t270359, NM(75), SITE(177455), t270360, uint32_t(1)); }); });
if (!truthy(v_111820)) {
(void)({ const Value t270361 = I2_111816; ({ const Value t270362[] = {q2_111819, (v_111820 = ({ const Value t270363[] = {({ const Value t270364[] = {({ const Value t270365 = L5_111813; ({ const Value t270366[] = {({ const Value t270367[] = {q2_111819}; call(G.hex5_2553, undefined, t270367, uint32_t(1)); })}; invoke(t270365, NM(193), SITE(177456), t270366, uint32_t(1)); }); }), get(L5_111813, NM(104), SITE(177457)), Value((0.3 * num(get(L5_111813, NM(65), SITE(177458)))))}; call(G.mixc3_2555, undefined, t270364, uint32_t(3)); })}; call(G.css2_2554, undefined, t270363, uint32_t(1)); }))}; invoke(t270361, NM(76), SITE(177459), t270362, uint32_t(2)); }); });
}
return v_111820;
}
Value w19475(const Call& c) { (void)c; const Value I2_111816 = c.fn->held_()[0]; const Value L5_111813 = c.fn->held_()[1]; return Value(f19475(c[0], I2_111816, L5_111813)); }
// block 166200
Value w19641(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_112585 = c[0]; Value side8_112586 = c[1]; Value T6_112587 = c[2]; 
if (!truthy(({ Value t272395; t272395 = ({ const Value t272396 = get(T6_112587, NM(588), SITE(179449)); if (t272396.none()) goto L272394; get(t272396, NM(1147), SITE(179450)); }); L272394: t272395; }))) {
return null;
}
Value M7_112588 = get(self, NM(2909), SITE(179451)); double k_112589 = ({ double t272397 = (std::floor((num(s2_112585) / 4.0)) * 2.0); (t272397 + (less(side8_112586, Value(0.0), 1) ? 1.0 : 0.0)); });
if ((!equal(get(self, NM(4192), SITE(179452)), T6_112587) || less(get(M7_112588, NM(111), SITE(179453)), Value(800.0), 1))) {
{
(void)({ const Value t272398 = M7_112588; invoke(t272398, NM(530), SITE(179454), nullptr, uint32_t(0)); });
(void)({ const Value t272399 = T6_112587; set(self, NM(4192), t272399, SITE(179455)); t272399; });
}
}
Value b_112590 = ({ const Value t272400 = M7_112588; ({ const Value t272401[] = {Value(k_112589)}; invoke(t272400, NM(75), SITE(179456), t272401, uint32_t(1)); }); });
if (({ Value t272402 = b_112590; equal(t272402, ({ 0.0; undefined; })); })) {
(void)({ const Value t272403 = M7_112588; ({ const Value t272404[] = {Value(k_112589), (b_112590 = ({ const Value t272405 = get(T6_112587, NM(588), SITE(179457)); ({ const Value t272406[] = {Value(((std::floor((num(s2_112585) / 4.0)) * 4.0) + 2.0)), side8_112586}; invoke(t272405, NM(1147), SITE(179458), t272406, uint32_t(2)); }); }))}; invoke(t272403, NM(76), SITE(179459), t272404, uint32_t(2)); }); });
}
return b_112590;
}
// clamp34 166537
Value w19668(const Call& c) { (void)c;     Value x_112736 = c[0]; Value t273070 = c[1]; if (t273070.undef()) t273070 = Value(0.0); Value a2_112737 = t273070; Value t273071 = c[2]; if (t273071.undef()) t273071 = Value(1.0); Value b_112738 = t273071; 
return (less(x_112736, a2_112737, 0) ? a2_112737 : (less(x_112736, b_112738, 1) ? b_112738 : x_112736));
}
// event 167101
Value w19729(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_112892 = c[0]; Value a2_112893 = c[1]; Value b_112894 = c[2]; 
(void)({ const Value t273728 = get(self, NM(2202), SITE(180837)); ({ const Value t273729[] = {e_112892, a2_112893, b_112894}; invoke(t273728, NM(2240), SITE(180838), t273729, uint32_t(3)); }); });
(void)({ const Value t273730 = get(self, NM(1452), SITE(180839)); ({ const Value t273731[] = {e_112892, a2_112893, b_112894}; invoke(t273730, NM(2240), SITE(180840), t273731, uint32_t(3)); }); });
return undefined;
}
// function 168473
Value w19856(const Call& c) { Globals& G = *now_; (void)c;     const Value t276021 = listOf(c[0]); Value n3_113591 = element(t276021, 0.0); Value w_113592 = element(t276021, 1.0); Value s2_113593 = element(t276021, 2.0); 
return glue({TX(14813), ({ const Value t276022[] = {n3_113591, TX(2)}; call(G.pic2_5580, undefined, t276022, uint32_t(2)); }), TX(14814), w_113592, TX(14815), s2_113593, TX(14816)});
}
// step 169388
Value w19960(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113958 = c[0]; Value dt_113959 = c[1]; Value t277082 = c[2]; if (t277082.undef()) t277082 = Value(object()); const Value t277083 = t277082; needObject(t277083); Value t277084 = get(t277083, NM(220), SITE(184406)); if (t277084.undef()) t277084 = Value(true); Value on14_113960 = t277084; Value t277085 = get(t277083, NM(695), SITE(184407)); if (t277085.undef()) t277085 = null; Value road7_113961 = t277085; 
(void)({ const Value t277086 = self; const Value t277088 = get(t277086, NM(790), SITE(184408)); const Value t277089 = add(t277088, dt_113959); set(t277086, NM(790), t277089, SITE(184409)); t277089; });
if ((!truthy(get(get(self, NM(969), SITE(184410)), NM(220), SITE(184411))) || !truthy(get(self, NM(449), SITE(184412))))) {
{
(void)({ const Value t277090 = null; set(self, NM(38), t277090, SITE(184413)); t277090; });
return ({ const Value t277091 = self; ({ const Value t277092[] = {Value(0.0), Value(0.0)}; invoke(t277091, NM(2528), SITE(184414), t277092, uint32_t(2)); }); });
}
}
Value s2_113962 = Value(0.0); Value w_113963 = Value(0.0);
if (truthy(({ const Value t277093 = on14_113960; !truthy(t277093) ? t277093 : t_113958; }))) {
{
double g_113964 = Jround(num(({ const Value t277094 = get(t_113958, NM(38), SITE(184415)); truthy(t277094) ? t277094 : Value(0.0); })));
if ((((!equal(get(self, NM(38), SITE(184416)), null) && !equal(Value(g_113964), get(self, NM(38), SITE(184417)))) && !(g_113964 == 0.0)) && less(get(t_113958, NM(2532), SITE(184418)), Value(0.0), 1))) {
{
double hard_113967 = ({ Value t277101 = ({ const Value t277095[] = {Value(({ Value t277098 = ({ const Value t277096 = get(t_113958, NM(0), SITE(184419)); truthy(t277096) ? t277096 : Value(0.0); }); (num(t277098) / num(({ const Value t277097 = get(t_113958, NM(2005), SITE(184420)); truthy(t277097) ? t277097 : Value(7000.0); }))); }))}; call(G.clamp38_5600, undefined, t277095, uint32_t(1)); }); (num(t277101) * (0.4 + (0.6 * num(({ const Value t277099[] = {({ const Value t277100 = get(t_113958, NM(803), SITE(184421)); truthy(t277100) ? t277100 : Value(0.0); })}; call(G.clamp38_5600, undefined, t277099, uint32_t(1)); }))))); });
(void)({ const Value t277102 = self; ({ const Value t277103[] = {Value((55.0 + (40.0 * hard_113967))), Value((0.22 + (0.5 * hard_113967))), Value((0.15 + (0.3 * hard_113967)))}; invoke(t277102, NM(1070), SITE(184422), t277103, uint32_t(3)); }); });
}
}
(void)({ const double t277104 = g_113964; set(self, NM(38), Value(t277104), SITE(184423)); t277104; });
bool go4_113965 = (equal(get(t_113958, NM(1912), SITE(184424)), Value(2.0)) && !equal(get(self, NM(1912), SITE(184425)), Value(2.0)));
(void)({ const Value t277105 = get(t_113958, NM(1912), SITE(184426)); set(self, NM(1912), t277105, SITE(184427)); t277105; });
if (go4_113965) {
(void)({ const Value t277106 = self; ({ const Value t277107[] = {Value(260.0), Value(0.5), Value(0.25)}; invoke(t277106, NM(1070), SITE(184428), t277107, uint32_t(3)); }); });
}
(void)({ const Value t277108 = ({ const Value t277110 = self; ({ const Value t277111[] = {t_113958, dt_113959, road7_113961}; invoke(t277110, NM(4291), SITE(184429), t277111, uint32_t(3)); }); }); const Value t277109 = listOf(t277108); s2_113962 = element(t277109, 0.0); w_113963 = element(t277109, 1.0); t277108; });
(void)({ const Value t277114 = (less(({ Value t277113 = s2_113962; add(t277113, w_113963); }), Value(0.1), 1) ? add(get(self, NM(282), SITE(184430)), dt_113959) : Value(Jmax(0.0, ({ Value t277112 = get(self, NM(282), SITE(184431)); (num(t277112) - (num(dt_113959) * 2.0)); })))); set(self, NM(282), t277114, SITE(184432)); t277114; });
double k_113966 = (1.0 - (0.45 * num(({ const Value t277115[] = {Value(((num(get(self, NM(282), SITE(184433))) - 1.5) / 3.0))}; call(G.clamp38_5600, undefined, t277115, uint32_t(1)); }))));
(void)(s2_113962 = Value((num(s2_113962) * k_113966)));
(void)(w_113963 = Value((num(w_113963) * k_113966)));
}
} else {
(void)({ const Value t277116 = null; set(self, NM(38), t277116, SITE(184434)); t277116; });
}
(void)({ const Value t277119 = ({ const Value t277117 = get(self, NM(1984), SITE(184435)); ({ const Value t277118[] = {Value(function(w19961, "", 1, {self}, 2))}; invoke(t277117, NM(70), SITE(184436), t277118, uint32_t(1)); }); }); set(self, NM(1984), t277119, SITE(184437)); t277119; });
for (Walk t277120(get(self, NM(1984), SITE(184438))); t277120.next();) { Value h4_113969 = t277120.now();
if (({ Value t277121 = get(h4_113969, NM(60), SITE(184439)); less(t277121, get(self, NM(790), SITE(184440)), 2); })) {
{
(void)(s2_113962 = Value(({ Value t277122 = s2_113962; Jmax(num(t277122), num(get(h4_113969, NM(103), SITE(184441)))); })));
(void)(w_113963 = Value(({ Value t277123 = w_113963; Jmax(num(t277123), num(get(h4_113969, NM(4), SITE(184442)))); })));
}
}
}
(void)({ const Value t277124 = self; ({ const Value t277125[] = {({ const Value t277126[] = {Value(({ Value t277127 = s2_113962; (num(t277127) * num(get(self, NM(449), SITE(184443)))); }))}; call(G.clamp38_5600, undefined, t277126, uint32_t(1)); }), ({ const Value t277128[] = {Value(({ Value t277129 = w_113963; (num(t277129) * num(get(self, NM(449), SITE(184444)))); }))}; call(G.clamp38_5600, undefined, t277128, uint32_t(1)); })}; invoke(t277124, NM(2528), SITE(184445), t277125, uint32_t(2)); }); });
return undefined;
}
// then 171269
Value w20090(const Call& c) { (void)c;     Value x_114413 = c[0]; Value k_114414 = c[1]; 
return (equal(k_114414, TX(15079)) ? listed({listed({TX(2), TX(15084)}), listed({TX(3492), TX(15085), TX(14307)}), listed({TX(2), TX(15086)})}) : listed({listed({TX(3492), TX(15087), TX(15078)}), listed({TX(2), TX(15088)})}));
}
// ask 171414
Value w20134(const Call& c) { Globals& G = *now_; (void)c;     Value x_114454 = c[0]; 
return listed({TX(15257), ({ Arr* t278546 = array(3); spread(t278546, (truthy(({ const Value t278548[] = {x_114454}; call(G.know_5669, undefined, t278548, uint32_t(1)); })) ? listed({listed({TX(3231), TX(15258), glue({({ const Value t278547[] = {G.FOOT4_5663}; call(G.cap2_5665, undefined, t278547, uint32_t(1)); }), TX(15259)})})}) : Value(array()))); t278546->push(listed({TX(3335), TX(15260), TX(15261)})); t278546->push(listed({TX(15135), TX(15262), TX(15263)})); Value{t278546}; })});
}
// then 171415
Value w20135(const Call& c) { (void)c;     Value x_114455 = c[0]; Value k_114456 = c[1]; 
return (equal(k_114456, TX(3231)) ? listed({listed({TX(2), TX(15264)}), listed({TX(248), TX(15249)}), listed({TX(3234), TX(15265), TX(15135)}), listed({TX(3234), TX(15266), TX(15135)}), listed({TX(2), TX(15267)})}) : ({ Arr* t278549 = array(5); spread(t278549, (equal(k_114456, TX(3335)) ? listed({listed({TX(3234), TX(15268), TX(15269)})}) : listed({listed({TX(2), TX(15270)})}))); t278549->push(listed({TX(248), TX(15271)})); t278549->push(listed({TX(2), TX(15272)})); t278549->push(listed({TX(2), TX(15273), TX(15274)})); spread(t278549, (truthy(get(get(x_114455, NM(116), SITE(186084)), NM(100), SITE(186085))) ? listed({listed({TX(248), TX(15275)}), listed({TX(2), TX(15276)}), listed({TX(2), TX(15277)}), listed({TX(248), TX(15278)}), listed({TX(3234), TX(15279), TX(15280)}), listed({TX(2), TX(15281)})}) : listed({listed({TX(248), TX(15275)}), listed({TX(2), TX(15282)}), listed({TX(248), TX(15283)}), listed({TX(2), TX(15284)}), listed({TX(248), TX(15285)}), listed({TX(3234), TX(15286), TX(138)}), listed({TX(2), TX(15287)})}))); Value{t278549}; }));
}
// function 172004
Value w20311(const Call& c) { (void)c;     Value x_114624 = c[0]; 
return Value((equal(get(get(get(x_114624, NM(103), SITE(186351)), NM(2197), SITE(186352)), NM(101), SITE(186353)), TX(3237)) || equal(get(get(get(x_114624, NM(103), SITE(186354)), NM(2197), SITE(186355)), NM(101), SITE(186356)), TX(2593))));
}
// wet5 173266
Value w20486(const Call& c) { Globals& G = *now_; (void)c;     Value q2_114936 = c[0]; 
return ({ const bool t279208 = equal(get(q2_114936, NM(152), SITE(186709)), TX(772)); t279208 ? Value(t279208) : ({ const Value t279206 = G.OPEN6_5871; ({ const Value t279207[] = {get(q2_114936, NM(495), SITE(186710))}; invoke(t279206, NM(443), SITE(186711), t279207, uint32_t(1)); }); }); });
}
// repay 173982
Value w20659(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115226 = c[0]; Value v_115227 = c[1]; 
(void)({ const Value t280068[] = {s2_115226}; call(G.free2_5897, undefined, t280068, uint32_t(1)); });
(void)({ const Value t280069[] = {get(s2_115226, NM(2175), SITE(187338)), TX(16103)}; call(G.need2_5896, undefined, t280069, uint32_t(2)); });
(void)(v_115227 = Value(({ double t280070 = num(v_115227); Jmin(t280070, std::ceil(num(get(get(s2_115226, NM(2175), SITE(187339)), NM(12), SITE(187340))))); })));
(void)({ const Value t280071[] = {s2_115226, v_115227}; call(G.cash_5899, undefined, t280071, uint32_t(2)); });
(void)f5767(s2_115226, Value((-num(v_115227))), TX(3353));
(void)({ const Value t280072 = get(s2_115226, NM(2175), SITE(187341)); const Value t280074 = get(t280072, NM(12), SITE(187342)); const double t280075 = (num(t280074) - num(v_115227)); set(t280072, NM(12), Value(t280075), SITE(187343)); t280075; });
if (less(get(get(s2_115226, NM(2175), SITE(187344)), NM(12), SITE(187345)), Value(0.0), 2)) {
{
(void)({ const Value t280076 = null; set(s2_115226, NM(2175), t280076, SITE(187346)); t280076; });
(void)({ const Value t280077[] = {s2_115226, TX(16104), TX(3061)}; call(G.note_5786, undefined, t280077, uint32_t(3)); });
}
}
return undefined;
}
// scenelater 174032
Value w20668(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115244 = c[0]; Value id_115245 = c[1]; 
(void)({ const Value t280138[] = {s2_115244}; call(G.free2_5897, undefined, t280138, uint32_t(1)); });
if (truthy(get(s2_115244, NM(2197), SITE(187396)))) {
(void)({ const Value t280139 = id_115245; set(get(s2_115244, NM(2197), SITE(187397)), NM(2162), t280139, SITE(187398)); t280139; });
}
return undefined;
}
// enter 174255
Value w20685(const Call& c) { (void)c;     Value s2_115288 = c[0]; Value key7_115289 = c[1]; Value ref_115290 = c[2]; Value t280437 = c[3]; if (t280437.undef()) t280437 = Value(0.0); Value cover3_115291 = t280437; 
(void)f5877(s2_115288, key7_115289, ref_115290, num(cover3_115291));
return undefined;
}
// noRoof 174544
Value w20735(const Call& c) { Globals& G = *now_; (void)c;     Value i_115392 = c[0]; 
return ({ const Value t280696 = ({ const Value t280694 = ({ const Value t280688 = listed({TX(3355), TX(766)}); ({ const Value t280689[] = {({ Value t280691; t280691 = ({ const Value t280692 = element(G.CARS6_5720, i_115392); if (t280692.none()) goto L280690; get(t280692, NM(83), SITE(187868)); }); L280690: t280691; })}; invoke(t280688, NM(443), SITE(187869), t280689, uint32_t(1)); }); }); truthy(t280694) ? t280694 : Value(equal(({ const Value t280693[] = {i_115392}; call(G.bodyOf_127, undefined, t280693, uint32_t(1)); }), Value(15.0))); }); truthy(t280696) ? t280696 : Value(equal(({ const Value t280695[] = {i_115392}; call(G.bodyOf_127, undefined, t280695, uint32_t(1)); }), Value(22.0))); });
}
// function 175556
Value w20794(const Call& c) { (void)c;   const Value day17_115519 = c.fn->held_()[0];  Value x_115523 = c[0]; 
return Value(equal(get(get(x_115523, NM(806), SITE(188249)), NM(576), SITE(188250)), day17_115519));
}
// function 175588
Value w20809(const Call& c) { (void)c;     Value x_115556 = c[0]; Value y_115557 = c[1]; 
return Value(({ Value t281190 = ({ const Value t281188 = get(y_115557, NM(4336), SITE(188448)); !t281188.none() ? t281188 : Value(1000000000.0); }); (num(t281190) - num(({ const Value t281189 = get(x_115556, NM(4336), SITE(188449)); !t281189.none() ? t281189 : Value(1000000000.0); }))); }));
}
// function 175741
Value w20919(const Call& c) { Globals& G = *now_; (void)c;     const Value t282249 = listOf(c[0]); Value k_115761 = element(t282249, 0.0); Value v_115762 = element(t282249, 1.0); 
return listed({({ const Value t282250[] = {k_115761}; call(G.cap3_5783, undefined, t282250, uint32_t(1)); }), ({ const Value t282251[] = {v_115762}; call(G.money_5709, undefined, t282251, uint32_t(1)); })});
}
// wait 176114
Value w20998(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_115942 = c[0]; 
return Value(({ Value t282788 = get(get(run9_115942, NM(1069), SITE(190149)), NM(2196), SITE(190150)); (num(t282788) - num(get(get(run9_115942, NM(1069), SITE(190151)), NM(2296), SITE(190152)))); }));
}
// function 176121
Value w21000(const Call& c) { (void)c;     Value p_115965 = c[0]; 
return Value(less(p_115965, Value(0.305), 1));
}
// function 176736
Value w21037(const Call& c) { (void)c;   const Value c2_116022 = c.fn->held_()[0];  Value p_116023 = c[0]; 
return ({ Value t282977 = get(c2_116022, NM(103), SITE(190414)); f6016(p_116023, Value(1.3), Value(0.95), t282977, get(c2_116022, NM(174), SITE(190415)), TX(3122)); });
}
// function 176739
Value w21040(const Call& c) { (void)c;   const Value on14_116025 = c.fn->held_()[0]; const Value n3_116028 = c.fn->held_()[1];  Value p_116029 = c[0]; 
Value u_116030 = element(on14_116025, n3_116028);
for (Walk t282986(listed({Value((-0.5)), Value(0.5)})); t282986.next();) { Value a2_116031 = t282986.now();
(void)({ const Value t282987 = p_116029; ({ const Value t282988[] = {listed({listed({a2_116031, Value(0.09)}), listed({a2_116031, Value(0.5)})}), TX(1840), Value(0.012)}; invoke(t282987, NM(117), SITE(190428), t282988, uint32_t(3)); }); });
}
(void)({ const Value t282989 = p_116029; ({ const Value t282990[] = {Value((-0.63)), Value(0.03), Value(1.26), Value(0.06), TX(16761), Value(1.0)}; invoke(t282989, NM(61), SITE(190429), t282990, uint32_t(6)); }); });
(void)({ const Value t282991 = p_116029; ({ const Value t282992[] = {Value((-0.6)), Value((-0.01)), Value(1.2), Value(0.038), (less(u_116030, Value(0.5), 1) ? TX(16762) : TX(16763))}; invoke(t282991, NM(61), SITE(190430), t282992, uint32_t(5)); }); });
if (less(u_116030, Value(0.06), 1)) {
{
(void)({ const Value t282993 = p_116029; ({ const Value t282994[] = {Value(0.0), Value((-0.05)), Value(1.5), listed({Value(244.0), Value(246.0), Value(224.0)}), Value((0.34 * num(u_116030))), Value(0.55)}; invoke(t282993, NM(524), SITE(190431), t282994, uint32_t(6)); }); });
(void)({ const Value t282995 = p_116029; ({ const Value t282996[] = {Value(0.0), Value((-1.1)), Value(1.7), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.13 * num(u_116030))), Value(1.5)}; invoke(t282995, NM(524), SITE(190432), t282996, uint32_t(6)); }); });
}
}
return undefined;
}
// draw 176873
Value w21079(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_116101 = c[0]; Value V5_116102 = c[1]; Value t283152 = c[2]; if (t283152.undef()) t283152 = Value(object()); Value s2_116103 = t283152; 
if (truthy(get(s2_116103, NM(1800), SITE(190626)))) {
return ({ const Value t283153 = self; ({ const Value t283154[] = {x_116101, V5_116102, s2_116103}; invoke(t283153, NM(3840), SITE(190627), t283154, uint32_t(3)); }); });
}
Value sc_116104 = get(self, NM(1245), SITE(190628)); Value v_116105 = ({ Obj* t283155 = object(2); copyInto(t283155, V5_116102); t283155->put(NM(8), Value(({ Value t283158 = get(V5_116102, NM(8), SITE(190629)); (num(t283158) - ({ Value t283157 = ({ const Value t283156 = get(s2_116103, NM(145), SITE(190630)); truthy(t283156) ? t283156 : Value(0.0); }); (num(t283157) * num(get(V5_116102, NM(152), SITE(190631)))); })); }))); Value{t283155}; }); Value k_116106 = get(V5_116102, NM(152), SITE(190632)); Value i_116107 = get(self, NM(495), SITE(190633)); Value L5_116108 = get(sc_116104, NM(1067), SITE(190634));
(void)({ const Value t283159 = get(get(sc_116104, NM(3449), SITE(190635)), NM(166), SITE(190636)); set(sc_116104, NM(166), t283159, SITE(190637)); t283159; });
(void)({ const Value t283161 = ({ const Value t283160 = get(s2_116103, NM(557), SITE(190638)); truthy(t283160) ? t283160 : Value(0.0); }); set(sc_116104, NM(557), t283161, SITE(190639)); t283161; });
(void)({ const Value t283162 = null; set(sc_116104, NM(2255), t283162, SITE(190640)); t283162; });
(void)({ const Value t283164 = (truthy(get(s2_116103, NM(294), SITE(190642))) ? Value(0.0) : ({ const Value t283163 = get(s2_116103, NM(164), SITE(190641)); truthy(t283163) ? t283163 : Value(0.0); })); set(sc_116104, NM(164), t283164, SITE(190643)); t283164; });
(void)({ const Value t283166 = ({ const Value t283165 = get(s2_116103, NM(1073), SITE(190644)); truthy(t283165) ? t283165 : Value(0.0); }); set(sc_116104, NM(3749), t283166, SITE(190645)); t283166; });
(void)({ Value t283168 = get(sc_116104, NM(2039), SITE(190647)); ({ const bool t283167 = !!truthy(get(s2_116103, NM(362), SITE(190646))); set(t283168, NM(362), Value(t283167), SITE(190648)); t283167; }); });
(void)({ const bool t283169 = equal(get(s2_116103, NM(362), SITE(190649)), Value(2.0)); set(sc_116104, NM(281), Value(t283169), SITE(190650)); t283169; });
(void)({ Value t283172 = get(sc_116104, NM(2039), SITE(190652)); ({ const Value t283171 = ({ const Value t283170 = get(s2_116103, NM(380), SITE(190651)); truthy(t283170) ? t283170 : Value(0.0); }); set(t283172, NM(380), t283171, SITE(190653)); t283171; }); });
(void)({ Value t283175 = get(sc_116104, NM(2039), SITE(190655)); ({ const Value t283174 = ({ const Value t283173 = get(s2_116103, NM(3737), SITE(190654)); truthy(t283173) ? t283173 : Value(0.0); }); set(t283175, NM(3737), t283174, SITE(190656)); t283174; }); });
(void)({ Value t283178 = get(sc_116104, NM(2039), SITE(190658)); ({ const Value t283177 = ({ const Value t283176 = get(s2_116103, NM(735), SITE(190657)); truthy(t283176) ? t283176 : Value(0.0); }); set(t283178, NM(735), t283177, SITE(190659)); t283177; }); });
(void)({ Value t283181 = get(sc_116104, NM(2039), SITE(190661)); ({ const Value t283180 = ({ const Value t283179 = get(s2_116103, NM(2437), SITE(190660)); truthy(t283179) ? t283179 : Value(0.0); }); set(t283181, NM(2437), t283180, SITE(190662)); t283180; }); });
(void)({ Value t283184 = get(sc_116104, NM(2039), SITE(190664)); ({ const Value t283183 = ({ const Value t283182 = get(s2_116103, NM(374), SITE(190663)); truthy(t283182) ? t283182 : Value(0.0); }); set(t283184, NM(374), t283183, SITE(190665)); t283183; }); });
(void)({ const double t283185 = 1.0; set(sc_116104, NM(702), Value(t283185), SITE(190666)); t283185; });
(void)({ const bool t283186 = !!truthy(get(s2_116103, NM(294), SITE(190667))); set(sc_116104, NM(3809), Value(t283186), SITE(190668)); t283186; });
(void)({ const bool t283187 = !!truthy(get(s2_116103, NM(172), SITE(190669))); set(sc_116104, NM(172), Value(t283187), SITE(190670)); t283187; });
(void)({ const Value t283188 = sc_116104; ({ const Value t283189[] = {x_116101, v_116105, made(SHAPE(2921), {({ const Value t283190[] = {i_116107, get(self, NM(1223), SITE(190671))}; call(G.paintOf_378, undefined, t283190, uint32_t(2)); }), get(s2_116103, NM(442), SITE(190672)), get(s2_116103, NM(430), SITE(190673)), Value(!!truthy(get(s2_116103, NM(98), SITE(190674)))), ({ const Value t283191 = get(s2_116103, NM(448), SITE(190675)); truthy(t283191) ? t283191 : Value(0.0); }), ({ const Value t283193 = ({ const Value t283192 = get(s2_116103, NM(723), SITE(190676)); !t283192.none() ? t283192 : get(s2_116103, NM(374), SITE(190677)); }); !t283193.none() ? t283193 : Value(0.0); })})}; invoke(t283188, NM(1137), SITE(190678), t283189, uint32_t(3)); }); });
(void)({ Value t283197 = get(sc_116104, NM(2053), SITE(190681)); ({ const Value t283196 = ({ Value t283195 = get(sc_116104, NM(2053), SITE(190679)); ({ const Value t283194 = ({ 0.0; undefined; }); set(t283195, NM(430), t283194, SITE(190680)); t283194; }); }); set(t283197, NM(442), t283196, SITE(190682)); t283196; }); });
if (truthy(({ const Value t283198 = get(s2_116103, NM(294), SITE(190683)); !truthy(t283198) ? t283198 : L5_116108; }))) {
{
Value q2_116109 = (truthy(get(get(self, NM(127), SITE(190686)), NM(148), SITE(190687))) ? get(L5_116108, NM(408), SITE(190684)) : get(L5_116108, NM(164), SITE(190685)));
if (less(({ Value t283200; t283200 = ({ const Value t283201 = q2_116109; if (t283201.none()) goto L283199; lengthOf(t283201, SITE(190688)); }); L283199: t283200; }), Value(2.0), 1)) {
{
(void)({ const Value t283202 = x_116101; invoke(t283202, NM(35), SITE(190689), nullptr, uint32_t(0)); });
(void)({ const Value t283204 = ({ const Value t283203 = TX(225); set(x_116101, NM(325), t283203, SITE(190690)); t283203; }); set(x_116101, NM(303), t283204, SITE(190691)); t283204; });
(void)({ const Value t283205 = TX(404); set(x_116101, NM(289), t283205, SITE(190692)); t283205; });
(void)({ const double t283206 = Jmax(2.0, (0.06 * num(k_116106))); set(x_116101, NM(290), Value(t283206), SITE(190693)); t283206; });
(void)({ const Value t283207 = x_116101; invoke(t283207, NM(119), SITE(190694), nullptr, uint32_t(0)); });
(void)({ const Value t283208 = q2_116109; ({ const Value t283209[] = {Value(function(w21080, "", 2, {q2_116109, x_116101, v_116105, sc_116104, k_116106}, 2))}; invoke(t283208, NM(21), SITE(190695), t283209, uint32_t(1)); }); });
(void)({ const Value t283210 = x_116101; invoke(t283210, NM(291), SITE(190696), nullptr, uint32_t(0)); });
(void)({ const Value t283211 = x_116101; invoke(t283211, NM(40), SITE(190697), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t283212 = less(get(s2_116103, NM(524), SITE(190698)), Value(0.01), 1); t283212 ? Value(t283212) : get(s2_116103, NM(146), SITE(190699)); }))) {
(void)({ const Value t283213 = self; ({ const Value t283214[] = {x_116101, v_116105, k_116106, s2_116103}; invoke(t283213, NM(1188), SITE(190700), t283214, uint32_t(4)); }); });
}
if (truthy(get(s2_116103, NM(442), SITE(190701)))) {
{
Value p_116112 = ({ const Value t283215[] = {x_116101, k_116106}; construct(G.Pen2_2405, t283215, uint32_t(2)); });
for (Walk t283216(get(s2_116103, NM(442), SITE(190702))); t283216.next();) { Value n3_116113 = t283216.now();
{
Value w_116114 = element(get(element(G.ART2_708, i_116107), NM(236), SITE(190703)), n3_116113);
(void)({ const Value t283217 = p_116112; ({ const Value t283218[] = {({ const Value t283219 = v_116105; ({ const Value t283220[] = {({ Value t283221 = get(w_116114, NM(7), SITE(190704)); add(t283221, get(sc_116104, NM(321), SITE(190705))); })}; invoke(t283219, NM(477), SITE(190706), t283220, uint32_t(1)); }); }), Value(({ Value t283222 = get(v_116105, NM(8), SITE(190707)); (num(t283222) - (num(get(w_116114, NM(8), SITE(190708))) * num(k_116106))); })), Value(function(w21081, "", 1, {w_116114, i_116107, s2_116103, n3_116113, self}, 2))}; invoke(t283217, NM(81), SITE(190709), t283218, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// sheet10 176959
Value f21085(Value a2_116149, Value b_116150, Value c2_116151, Value d_116152, Value main_116153, Value u_116154, Value paper2_116141, Value p_116147) { 
if (!truthy(paper2_116141)) {
{
(void)({ const Value t283356 = p_116147; ({ const Value t283357[] = {a2_116149, b_116150, Value((num(c2_116151) - num(a2_116149))), Value((num(d_116152) - num(b_116150))), TX(16780), Value(0.0)}; invoke(t283356, NM(61), SITE(190828), t283357, uint32_t(6)); }); });
{ Value y_116155 = add(b_116150, Value(0.09));
for (; less(y_116155, d_116152, 0); (void)(y_116155 = add(y_116155, Value(0.13)))) {
(void)({ const Value t283359 = p_116147; ({ const Value t283360[] = {listed({listed({a2_116149, y_116155}), listed({c2_116151, add(y_116155, Value(0.015))})}), TX(16784), Value(0.006)}; invoke(t283359, NM(117), SITE(190829), t283360, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ const Value t283361 = p_116147; ({ const Value t283362[] = {a2_116149, b_116150, Value((num(c2_116151) - num(a2_116149))), Value((num(d_116152) - num(b_116150))), (truthy(double(i32(num(u_116154)) & i32(1.0))) ? TX(16785) : TX(16779)), Value(0.0)}; invoke(t283361, NM(61), SITE(190830), t283362, uint32_t(6)); }); });
{ double y_116156 = (num(d_116152) - 0.05);
for (; less(Value(y_116156), b_116150, 1); (void)(y_116156 = (y_116156 - 0.034))) {
{ Value q2_116157 = add(a2_116149, Value(0.03));
for (; less(q2_116157, c2_116151, 0); (void)(q2_116157 = add(q2_116157, Value(0.15)))) {
if ((((!truthy(main_116153) || ({ double t283365 = y_116156; (t283365 < (num(element(main_116153, 1.0)) - 0.02)); })) || ({ double t283366 = y_116156; less(Value(t283366), add(element(main_116153, 1.0), Value(0.2)), 1); })) || (std::fabs(({ Value t283367 = add(q2_116157, Value(0.06)); (num(t283367) - num(element(main_116153, 0.0))); })) > 0.36))) {
(void)({ const Value t283368 = p_116147; ({ const Value t283369[] = {listed({listed({q2_116157, Value(y_116156)}), listed({add(q2_116157, Value(0.12)), Value(y_116156)})}), TX(16786), Value(0.009)}; invoke(t283368, NM(117), SITE(190831), t283369, uint32_t(3)); }); });
}
} }
} }
{ Value q2_116158 = add(a2_116149, Value(0.5));
for (; less(q2_116158, c2_116151, 0); (void)(q2_116158 = add(q2_116158, Value(0.5)))) {
(void)({ const Value t283371 = p_116147; ({ const Value t283372[] = {listed({listed({q2_116158, b_116150}), listed({add(q2_116158, Value(0.02)), d_116152})}), TX(16787), Value(0.008)}; invoke(t283371, NM(117), SITE(190832), t283372, uint32_t(3)); }); });
} }
if (truthy(main_116153)) {
{
(void)({ const Value t283373 = p_116147; ({ const Value t283374[] = {Value((num(element(main_116153, 0.0)) - 0.34)), Value((num(element(main_116153, 1.0)) - 0.015)), Value(0.68), Value(0.2), TX(16779), Value(0.0)}; invoke(t283373, NM(61), SITE(190833), t283374, uint32_t(6)); }); });
(void)({ const Value t283375 = p_116147; ({ const Value t283376[] = {TX(16788), element(main_116153, 0.0), add(element(main_116153, 1.0), Value(0.092)), Value(0.086), TX(12189)}; invoke(t283375, NM(174), SITE(190834), t283376, uint32_t(5)); }); });
(void)({ const Value t283377 = p_116147; ({ const Value t283378[] = {TX(16789), element(main_116153, 0.0), add(element(main_116153, 1.0), Value(0.012)), Value(0.086), TX(12189)}; invoke(t283377, NM(174), SITE(190835), t283378, uint32_t(5)); }); });
}
}
return undefined;
}
// function 178258
Value w21261(const Call& c) { (void)c;   const Value c2_116559 = c.fn->held_()[0];  Value p_116560 = c[0]; 
return ({ const Value t284334 = p_116560; ({ const Value t284335[] = {Value(0.36), Value(0.685), Value(function(w21262, "", 1, {c2_116559}, 2))}; invoke(t284334, NM(664), SITE(191550), t284335, uint32_t(3)); }); });
}
// function 178300
Value w21272(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_116588 = c.fn->held_()[0]; const Value t_116590 = c.fn->held_()[1]; const Value pull2_116591 = c.fn->held_()[2]; const Value side8_116592 = c.fn->held_()[3];  Value p2_116594 = c[0]; 
(void)({ const Value t284412 = p2_116594; ({ const Value t284413[] = {Value(0.0), Value((-0.17)), Value(0.1), TX(4152)}; invoke(t284412, NM(171), SITE(191623), t284413, uint32_t(4)); }); });
(void)({ const Value t284414 = p2_116594; ({ const Value t284415[] = {Value(0.0), Value((-0.17)), Value(0.045), TX(4289)}; invoke(t284414, NM(171), SITE(191624), t284415, uint32_t(4)); }); });
double L5_116595 = (G.BEAM2_6066 - num(hook_116588));
(void)({ const Value t284416[] = {p2_116594, listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value((-Jmax(0.3, (L5_116595 - 0.06))))})}; call(G.chain2_2432, undefined, t284416, uint32_t(3)); });
(void)({ const Value t284417 = p2_116594; ({ const Value t284418[] = {Value(0.0), Value((-L5_116595)), Value(0.035), Value((-2.4)), Value(1.6), TX(12081), Value(0.018)}; invoke(t284417, NM(275), SITE(191625), t284418, uint32_t(7)); }); });
double H7_116596 = (G.BEAM2_6066 - 1.02); double j_116597 = Jmod(((num(t_116590) * 1.2) * num(pull2_116591)), 0.09);
for (Walk t284419((truthy(pull2_116591) ? listed({Value(0.07)}) : listed({Value(0.07), Value(0.13)}))); t284419.next();) { Value q2_116598 = t284419.now();
{ double n3_116599 = 0.0;
for (; (n3_116599 < std::floor(((H7_116596 - 0.25) / 0.045))); (n3_116599 = (n3_116599 + 1.0))) {
(void)({ const Value t284421 = p2_116594; ({ const Value t284422[] = {Value((num(side8_116592) * num(q2_116598))), Value(({ double t284423 = ((-0.24) - (n3_116599 * 0.045)); (t284423 - Jmod((less(q2_116598, Value(0.1), 1) ? j_116597 : (0.045 - j_116597)), 0.045)); })), Value(0.011), Value(0.0), TX(12177), Value(0.005)}; invoke(t284421, NM(171), SITE(191626), t284422, uint32_t(6)); }); });
} }
}
(void)({ const Value t284424 = p2_116594; ({ const Value t284425[] = {Value((num(side8_116592) * 0.1)), Value(((-H7_116596) + 0.01)), Value(0.03), Value(M_PI), G.TAU73_6052, TX(12177), Value(0.008)}; invoke(t284424, NM(275), SITE(191627), t284425, uint32_t(7)); }); });
return undefined;
}
// HIGH 178677
Value w21374(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH9_6126);
}
// function 179108
Value w21409(const Call& c) { (void)c;   const double S03_116825 = num(c.fn->held_()[0]); const Value u_116827 = c.fn->held_()[1]; const Value c2_116820 = c.fn->held_()[2];  Value p_116828 = c[0]; 
{ double r4_116829 = 0.0;
for (; (r4_116829 < 6.0); (r4_116829 = (r4_116829 + 1.0))) {
{ double n3_116830 = 0.0;
for (; (n3_116830 < 15.0); (n3_116830 = (n3_116830 + 1.0))) {
{
double a2_116831 = ({ double t285020 = ((S03_116825 + 0.45) + (r4_116829 * 0.42)); (t285020 + (n3_116830 * 0.17)); }); double q2_116832 = (Jmod(({ double t285021 = (n3_116830 * 37.0); (t285021 + (r4_116829 * 61.0)); }), 100.0) / 100.0);
if (((a2_116831 > (S03_116825 + 3.0)) || less(Value(q2_116832), u_116827, 1))) {
continue;
}
double y_116833 = ((0.95 + (r4_116829 * 0.2)) + 0.2); double j_116834 = (0.05 * std::fabs(std::sin(((num(get(c2_116820, NM(174), SITE(192101))) * (6.0 + (q2_116832 * 4.0))) + (q2_116832 * 9.0)))));
(void)({ const Value t285022 = p_116828; ({ const Value t285023[] = {listed({listed({Value((a2_116831 - 0.03)), Value(((y_116833 - 0.06) + j_116834))}), listed({Value((a2_116831 - 0.05)), Value(((y_116833 + 0.05) + j_116834))})}), ({ Value t285024 = listed({TX(4449), TX(4450), TX(4143)}); element(t285024, Jmod(n3_116830, 3.0)); }), Value(0.02)}; invoke(t285022, NM(117), SITE(192102), t285023, uint32_t(3)); }); });
(void)({ const Value t285025 = p_116828; ({ const Value t285026[] = {listed({listed({Value((a2_116831 + 0.03)), Value(((y_116833 - 0.06) + j_116834))}), listed({Value((a2_116831 + 0.055)), Value(((y_116833 + 0.05) + j_116834))})}), ({ Value t285027 = listed({TX(4449), TX(4450), TX(4143)}); element(t285027, Jmod(n3_116830, 3.0)); }), Value(0.02)}; invoke(t285025, NM(117), SITE(192103), t285026, uint32_t(3)); }); });
(void)({ const Value t285028 = p_116828; ({ const Value t285029[] = {Value(a2_116831), Value(((y_116833 - 0.01) + j_116834)), Value(0.034), ({ Value t285030 = listed({TX(4449), TX(4450), TX(4143)}); element(t285030, Jmod(n3_116830, 3.0)); }), Value(0.0)}; invoke(t285028, NM(171), SITE(192104), t285029, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// function 179759
Value w21468(const Call& c) { (void)c;   const Value d_116984 = c.fn->held_()[0];  Value q2_116990 = c[0]; 
return Value((num(q2_116990) * (0.2 + (0.8 * num(d_116984)))));
}
// lift 180185
Value w21573(const Call& c) { (void)c;      
return undefined;
}
// at 182274
Value w21752(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_117731 = c.fn->held_()[0]; const Value w_117730 = c.fn->held_()[1]; const double a2_117728 = num(c.fn->held_()[2]); const Value t2_117734 = c.fn->held_()[3]; const Value t1_117733 = c.fn->held_()[4]; const Value t3_117735 = c.fn->held_()[5]; const Value b_117729 = c.fn->held_()[6]; const Value P15_117726 = c.fn->held_()[7];  Value t_117736 = c[0]; 
if (less(t_117736, t0_117731, 0)) {
return made(SHAPE(2942), {({ const Value t287336 = w_117730; ({ const Value t287337[] = {t_117736}; invoke(t287336, NM(81), SITE(193637), t287337, uint32_t(1)); }); }), listed({Value(function(w21753, "", 1, {Value(a2_117728)}, 2))})});
}
Value u_117737 = (less(t_117736, t2_117734, 0) ? ({ const Value t287338[] = {t_117736, t0_117731, t1_117733}; call(G.S40_6280, undefined, t287338, uint32_t(3)); }) : Value((1.0 - num(({ const Value t287339[] = {t_117736, t2_117734, t3_117735}; call(G.S40_6280, undefined, t287339, uint32_t(3)); }))))); Value x_117738 = ({ const Value t287340[] = {Value((a2_117728 - 0.2)), b_117729, u_117737}; call(G.mix27_6277, undefined, t287340, uint32_t(3)); }); bool up6_117739 = less(t_117736, add(t3_117735, Value(0.8)), 1);
if (up6_117739) {
return made(SHAPE(2942), {({ double t287341 = ((num(t_117736) - num(t3_117735)) - 0.8); f6108(Value(t287341), TX(3158), listed({listed({Value(0.0), Value((a2_117728 - 0.3)), TX(500), made(SHAPE(272), {Value((-1.0))})}), listed({Value((std::fabs(((a2_117728 - 0.3) - num(get(P15_117726, NM(715), SITE(193638))))) / 1.15)), get(P15_117726, NM(715), SITE(193639)), TX(500), made(SHAPE(272), {Value(1.0)})})}), undefined); }), listed({Value(function(w21755, "", 1, {Value(a2_117728)}, 2))})});
}
return made(SHAPE(2978), {made(SHAPE(2979), {TX(3158), Value((num(x_117738) - 0.15)), Value(0.0), TX(16807), t_117736, Value((-1.0)), Value(1.0), TX(11937)}), listed({Value(function(w21757, "", 1, {x_117738}, 2))})});
}
// function 182277
Value w21755(const Call& c) { (void)c;   const double a2_117728 = num(c.fn->held_()[0]);  Value p_117742 = c[0]; 
return ({ const Value t287345 = p_117742; ({ const Value t287346[] = {Value((a2_117728 - 0.7)), Value(0.0), Value(function(w21756, "", 1, {}, 2))}; invoke(t287345, NM(664), SITE(193641), t287346, uint32_t(3)); }); });
}
// function 182330
Value w21773(const Call& c) { (void)c;   const double x_117787 = num(c.fn->held_()[0]); const Value r4_117776 = c.fn->held_()[1]; const Value G22_117775 = c.fn->held_()[2]; const Value a2_117777 = c.fn->held_()[3]; const Value c2_117773 = c.fn->held_()[4];  Value p_117789 = c[0]; 
(void)({ const Value t287451 = p_117789; ({ const Value t287452[] = {Value(x_117787), Value(0.0), Value(function(w21774, "", 1, {}, 2))}; invoke(t287451, NM(664), SITE(193733), t287452, uint32_t(3)); }); });
(void)({ const Value t287453 = p_117789; ({ const Value t287454[] = {Value(x_117787), r4_117776, Value(function(w21775, "", 1, {G22_117775, Value(x_117787), a2_117777, r4_117776, c2_117773}, 2))}; invoke(t287453, NM(664), SITE(193734), t287454, uint32_t(3)); }); });
return undefined;
}
// function 182331
Value w21774(const Call& c) { (void)c;     Value p2_117790 = c[0]; 
return ({ const Value t287455 = p2_117790; ({ const Value t287456[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t287455, NM(239), SITE(193735), t287456, uint32_t(3)); }); });
}
// function 182332
Value w21775(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_117775 = c.fn->held_()[0]; const double x_117787 = num(c.fn->held_()[1]); const Value a2_117777 = c.fn->held_()[2]; const Value r4_117776 = c.fn->held_()[3]; const Value c2_117773 = c.fn->held_()[4];  Value p2_117791 = c[0]; 
return ({ const Value t287457[] = {p2_117791, get(G22_117775, NM(495), SITE(193736)), get(G22_117775, NM(150), SITE(193737)), Value(((-(x_117787 - num(a2_117777))) / num(r4_117776))), get(c2_117773, NM(1223), SITE(193738))}; call(G.wheel4_2413, undefined, t287457, uint32_t(5)); });
}
// function 182582
Value w21862(const Call& c) { (void)c;      
return Value(1.0);
}
// duck 183023
Value w21903(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(G.voice2_6301, NM(220), SITE(194499)), NM(111), SITE(194500))) ? ({ const Value t288353[] = {Value(G.UNDER5_6310)}; call(G.db4_6306, undefined, t288353, uint32_t(1)); }) : Value(1.0));
}
// frame 184095
Value w22091(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_118659 = c[0]; 
Value s2_118660 = get(self, NM(636), SITE(196449)); Value n3_118661 = ({ const Value t290334 = ({ Value t290331; t290331 = ({ const Value t290332 = get(self, NM(3851), SITE(196450)); const Value t290333 = get(t290332, NM(2573), SITE(196451)); if (t290333.none()) goto L290330; call(t290333, t290332, nullptr, uint32_t(0)); }); L290330: t290331; }); !t290334.none() ? t290334 : Value(2.0); });
if (truthy(({ const Value t290340 = ({ const bool t290335 = !truthy(get(get(self, NM(476), SITE(196452)), NM(2016), SITE(196453))); t290335 ? Value(t290335) : get(global(NM(5), SITE(196454)), NM(1158), SITE(196455)); }); truthy(t290340) ? t290340 : ({ Value t290337; t290337 = ({ const Value t290338 = get(self, NM(3851), SITE(196456)); const Value t290339 = get(t290338, NM(3152), SITE(196457)); if (t290339.none()) goto L290336; call(t290339, t290338, nullptr, uint32_t(0)); }); L290336: t290337; }); }))) {
return undefined;
}
(void)({ const Value t290341 = get(self, NM(1113), SITE(196458)); ({ const Value t290342[] = {get(s2_118660, NM(673), SITE(196459))}; invoke(t290341, NM(137), SITE(196460), t290342, uint32_t(1)); }); });
if (!equal(n3_118661, get(s2_118660, NM(2573), SITE(196461)))) {
{
(void)({ const Value t290343 = n3_118661; set(s2_118660, NM(2573), t290343, SITE(196462)); t290343; });
(void)({ const bool t290344 = true; set(self, NM(1390), Value(t290344), SITE(196463)); t290344; });
}
}
if (!truthy(n3_118661)) {
{
Value at19_118663 = ({ const Value t290345 = listed({get(get(self, NM(186), SITE(196464)), NM(3841), SITE(196465)), get(get(self, NM(186), SITE(196466)), NM(3882), SITE(196467))}); invoke(t290345, NM(17), SITE(196468), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(1390), SITE(196469))) && equal(at19_118663, get(self, NM(111), SITE(196470))))) {
return undefined;
}
(void)({ const Value t290346 = at19_118663; set(self, NM(111), t290346, SITE(196471)); t290346; });
(void)({ const Value t290347 = s2_118660; ({ const Value t290348[] = {Value(0.000001)}; invoke(t290347, NM(681), SITE(196472), t290348, uint32_t(1)); }); });
(void)({ const Value t290349 = s2_118660; invoke(t290349, NM(2230), SITE(196473), nullptr, uint32_t(0)); });
(void)({ const Value t290350 = s2_118660; invoke(t290350, NM(451), SITE(196474), nullptr, uint32_t(0)); });
(void)({ const bool t290351 = false; set(self, NM(1390), Value(t290351), SITE(196475)); t290351; });
return undefined;
}
}
Value wait_118662 = ({ const Value t290353 = add(({ const Value t290352 = get(self, NM(1069), SITE(196476)); truthy(t290352) ? t290352 : Value(0.0); }), dt_118659); set(self, NM(1069), t290353, SITE(196477)); t290353; });
if ((!truthy(get(self, NM(1390), SITE(196478))) && less(wait_118662, Value((truthy(({ const Value t290356 = ({ const Value t290355 = ({ const Value t290354 = get(s2_118660, NM(617), SITE(196479)); truthy(t290354) ? t290354 : get(s2_118660, NM(2343), SITE(196480)); }); truthy(t290355) ? t290355 : get(s2_118660, NM(2238), SITE(196481)); }); truthy(t290356) ? t290356 : Value(!truthy(get(get(s2_118660, NM(1456), SITE(196482)), NM(780), SITE(196483)))); })) ? 0.012 : 0.03)), 0))) {
return undefined;
}
(void)({ const double t290357 = 0.0; set(self, NM(1069), Value(t290357), SITE(196484)); t290357; });
(void)({ const bool t290358 = false; set(self, NM(1390), Value(t290358), SITE(196485)); t290358; });
(void)({ const Value t290359 = s2_118660; ({ const Value t290360[] = {wait_118662}; invoke(t290359, NM(681), SITE(196486), t290360, uint32_t(1)); }); });
(void)({ const Value t290361 = s2_118660; invoke(t290361, NM(451), SITE(196487), nullptr, uint32_t(0)); });
if (({ bool t290364 = !!truthy(get(s2_118660, NM(617), SITE(196488))); !equal(Value(t290364), ({ const Value t290362 = get(get(self, NM(476), SITE(196489)), NM(18), SITE(196490)); ({ const Value t290363[] = {TX(17334)}; invoke(t290362, NM(2082), SITE(196491), t290363, uint32_t(1)); }); })); })) {
(void)({ const Value t290365 = self; invoke(t290365, NM(2169), SITE(196492), nullptr, uint32_t(0)); });
}
return undefined;
}
// at17 184644
Value w22171(const Call& c) { (void)c;     Value d_118874 = c[0]; Value o_118875 = c[1]; 
return ({ Obj* t290707 = object(6); t290707->put(NM(495), get(d_118874, NM(495), SITE(196753))); t290707->put(NM(1223), get(d_118874, NM(1223), SITE(196754))); t290707->put(NM(2121), get(d_118874, NM(2121), SITE(196755))); t290707->put(NM(1455), get(d_118874, NM(1455), SITE(196756))); t290707->put(NM(673), TX(2385)); copyInto(t290707, o_118875); Value{t290707}; });
}
// clamp56 184690
Value w22178(const Call& c) { (void)c;     Value x_118882 = c[0]; Value a2_118883 = c[1]; Value b_118884 = c[2]; 
return (less(x_118882, a2_118883, 0) ? a2_118883 : (less(x_118882, b_118884, 1) ? b_118884 : x_118882));
}
// hem 185017
double f22236(Value a2_119057, Value u_119050) { 
return ({ double t291252 = ({ double t291249 = (0.2 + (0.035 * std::sin((num(a2_119057) * 5.1)))); (t291249 + (0.02 * std::sin(((num(a2_119057) * 11.0) + 1.0)))); }); (t291252 + ({ double t291251 = (0.05 * std::sin(({ double t291250 = (num(u_119050) * 9.0); (t291250 + (num(a2_119057) * 2.0)); }))); (t291251 * Jmin(1.0, (num(u_119050) * 6.0))); })); });
}
// all 185532
Value w22296(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119369 = c[0]; 
return Value((num(({ Value t292016 = ({ const Value t292012 = G.bank6_6441; ({ const Value t292013[] = {c2_119369, Value(0.0)}; invoke(t292012, NM(653), SITE(197533), t292013, uint32_t(2)); }); }); add(t292016, ({ const Value t292014 = G.bank6_6441; ({ const Value t292015[] = {c2_119369, Value(3.0)}; invoke(t292014, NM(653), SITE(197534), t292015, uint32_t(2)); }); })); })) / 2.0));
}
// sheets 186718
Value w22449(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value high4_119993 = c[0]; Value low9_119994 = c[1]; 
double d_119995 = Jmin(2.0, num(({ const Value t293659 = get(self, NM(2811), SITE(198962)); truthy(t293659) ? t293659 : Value(1.0); }))); Value w_119996 = get(self, NM(4), SITE(198963)); double h4_119997 = Jround((num(w_119996) * num(high4_119993)));
(void)({ Value t293661 = get(self, NM(186), SITE(198964)); ({ const double t293660 = Jround((num(w_119996) * d_119995)); set(t293661, NM(29), Value(t293660), SITE(198965)); t293660; }); });
(void)({ const double t293662 = Jround((h4_119997 * d_119995)); set(get(self, NM(186), SITE(198966)), NM(42), Value(t293662), SITE(198967)); t293662; });
(void)({ const double t293663 = (num(w_119996) * d_119995); set(self, NM(152), Value(t293663), SITE(198968)); t293663; });
(void)({ const double t293665 = ({ Value t293664 = get(get(self, NM(186), SITE(198969)), NM(42), SITE(198970)); (num(t293664) - (num(low9_119994) * num(get(self, NM(152), SITE(198971))))); }); set(self, NM(368), Value(t293665), SITE(198972)); t293665; });
(void)({ const Value t293666 = f22450(w_119996, d_119995, h4_119997); set(self, NM(481), t293666, SITE(198973)); t293666; });
(void)({ const Value t293667 = f22450(w_119996, d_119995, h4_119997); set(self, NM(189), t293667, SITE(198974)); t293667; });
return listed({get(self, NM(481), SITE(198975)), get(self, NM(189), SITE(198976)), Value(d_119995)});
}
// wall 186733
Value w22451(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_120000 = c[0]; Value b_120001 = c[1]; Value d_120002 = c[2]; 
Value k_120003 = get(self, NM(152), SITE(198981));
(void)({ const Value t293672 = TX(17606); set(x_120000, NM(27), t293672, SITE(198982)); t293672; });
(void)({ const Value t293673 = x_120000; ({ const Value t293674[] = {Value(0.0), Value(0.0), get(b_120001, NM(29), SITE(198983)), get(b_120001, NM(42), SITE(198984))}; invoke(t293673, NM(46), SITE(198985), t293674, uint32_t(4)); }); });
{ double a2_120004 = 0.0;
for (; (a2_120004 < 1.0); (void)(a2_120004 = (a2_120004 + 0.06))) {
{
(void)({ const Value t293676 = TX(17718); set(x_120000, NM(27), t293676, SITE(198986)); t293676; });
(void)({ const Value t293677 = x_120000; ({ const Value t293678[] = {Value((a2_120004 * num(k_120003))), Value(0.0), Value((0.028 * num(k_120003))), get(b_120001, NM(42), SITE(198987))}; invoke(t293677, NM(46), SITE(198988), t293678, uint32_t(4)); }); });
}
} }
{ double i_120005 = 0.0;
for (; (i_120005 < 260.0); (i_120005 = (i_120005 + 1.0))) {
{
(void)({ const Value t293680 = (truthy(Jmod(i_120005, 2.0)) ? TX(17719) : TX(17720)); set(x_120000, NM(27), t293680, SITE(198989)); t293680; });
(void)({ const Value t293681 = x_120000; ({ const Value t293682[] = {Value(({ Value t293684 = ({ const Value t293683[] = {Value(1.0), Value(i_120005)}; call(G.hash_268, undefined, t293683, uint32_t(2)); }); (num(t293684) * num(get(b_120001, NM(29), SITE(198990)))); })), Value(({ Value t293686 = ({ const Value t293685[] = {Value(2.0), Value(i_120005)}; call(G.hash_268, undefined, t293685, uint32_t(2)); }); (num(t293686) * num(get(b_120001, NM(42), SITE(198991)))); })), Value(((2.0 + (4.0 * num(({ const Value t293687[] = {Value(3.0), Value(i_120005)}; call(G.hash_268, undefined, t293687, uint32_t(2)); })))) * num(d_120002))), Value((1.1 * num(d_120002)))}; invoke(t293681, NM(46), SITE(198992), t293682, uint32_t(4)); }); });
}
} }
return undefined;
}
// put 187088
Value w22497(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_120165 = c[0]; 
(void)({ const Value t294160 = get(self, NM(476), SITE(199340)); ({ const Value t294161[] = {TX(64), get(d_120165, NM(39), SITE(199341))}; invoke(t294160, NM(106), SITE(199342), t294161, uint32_t(2)); }); });
if (({ Value t294165 = ({ Value t294163; t294163 = ({ const Value t294164 = get(self, NM(550), SITE(199343)); if (t294164.none()) goto L294162; get(t294164, NM(221), SITE(199344)); }); L294162: t294163; }); equal(t294165, get(d_120165, NM(221), SITE(199345))); })) {
{
(void)({ const Value t294166 = d_120165; set(self, NM(550), t294166, SITE(199346)); t294166; });
return undefined;
}
}
(void)({ const Value t294167 = self; ({ const Value t294168[] = {d_120165, ({ Value t294169 = lengthOf(get(d_120165, NM(2494), SITE(199347)), SITE(199348)); f6768(t294169, get(d_120165, NM(3448), SITE(199349))); }), Value(true)}; invoke(t294167, NM(1285), SITE(199350), t294168, uint32_t(3)); }); });
return undefined;
}
// live 188034
Value w22635(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value q2_120717 = c.fn->held_()[0];  Value p_120725 = c[0]; Value t_120726 = c[1]; 
double a2_120727 = 4.9; double l_120728 = ((a2_120727 - (num(({ const Value t295478[] = {get(q2_120717, NM(2960), SITE(199979))}; call(G.long3_6532, undefined, t295478, uint32_t(1)); })) / 2.0)) - 0.25); double up6_120729 = (num(({ const Value t295479[] = {t_120726, Value(4.6), Value(5.4)}; call(G.st5_6477, undefined, t295479, uint32_t(3)); })) * 0.75); Value c2_120730 = ({ const Value t295480[] = {self, get(q2_120717, NM(2960), SITE(199980)), get(p_120725, NM(152), SITE(199981))}; call(G.sheeted_6555, undefined, t295480, uint32_t(3)); });
(void)({ const Value t295481 = p_120725; ({ const Value t295482[] = {Value(a2_120727), Value((num(({ const Value t295483[] = {get(q2_120717, NM(2960), SITE(199982))}; call(G.long3_6532, undefined, t295483, uint32_t(1)); })) * 0.56)), Value(0.55), Value(0.08)}; invoke(t295481, NM(239), SITE(199983), t295482, uint32_t(4)); }); });
if (truthy(up6_120729)) {
(void)({ const Value t295484[] = {p_120725, get(q2_120717, NM(2960), SITE(199984)), Value(a2_120727), Value(1.0)}; call(G.auto_6534, undefined, t295484, uint32_t(4)); });
}
double lift6_120731 = ((l_120728 + 0.1) + (0.9 * up6_120729));
if (truthy(up6_120729)) {
{
(void)({ const Value t295485 = get(p_120725, NM(7), SITE(199985)); invoke(t295485, NM(35), SITE(199986), nullptr, uint32_t(0)); });
(void)({ const Value t295486 = get(p_120725, NM(7), SITE(199987)); invoke(t295486, NM(119), SITE(199988), nullptr, uint32_t(0)); });
(void)({ const Value t295487 = get(p_120725, NM(7), SITE(199989)); ({ const Value t295488[] = {Value((lift6_120731 + (0.3 * up6_120729))), Value((-0.3))}; invoke(t295487, NM(326), SITE(199990), t295488, uint32_t(2)); }); });
(void)({ const Value t295489 = get(p_120725, NM(7), SITE(199991)); ({ const Value t295490[] = {Value((lift6_120731 + (0.75 * up6_120729))), Value(0.55)}; invoke(t295489, NM(276), SITE(199992), t295490, uint32_t(2)); }); });
(void)({ const Value t295491 = get(p_120725, NM(7), SITE(199993)); ({ const Value t295492[] = {Value((l_120728 + 0.2)), Value(1.05)}; invoke(t295491, NM(276), SITE(199994), t295492, uint32_t(2)); }); });
(void)({ const Value t295493 = get(p_120725, NM(7), SITE(199995)); ({ const Value t295494[] = {Value((l_120728 - 0.4)), Value(2.6)}; invoke(t295493, NM(276), SITE(199996), t295494, uint32_t(2)); }); });
(void)({ const Value t295495 = get(p_120725, NM(7), SITE(199997)); ({ const Value t295496[] = {Value(11.0), Value(2.6)}; invoke(t295495, NM(276), SITE(199998), t295496, uint32_t(2)); }); });
(void)({ const Value t295497 = get(p_120725, NM(7), SITE(199999)); ({ const Value t295498[] = {Value(11.0), Value((-0.3))}; invoke(t295497, NM(276), SITE(200000), t295498, uint32_t(2)); }); });
(void)({ const Value t295499 = get(p_120725, NM(7), SITE(200001)); invoke(t295499, NM(277), SITE(200002), nullptr, uint32_t(0)); });
(void)({ const Value t295500 = get(p_120725, NM(7), SITE(200003)); invoke(t295500, NM(121), SITE(200004), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t295501[] = {p_120725, Value(a2_120727), Value(0.0), Value(function(w22636, "", 2, {c2_120730}, 2))}; call(G.px2_6402, undefined, t295501, uint32_t(4)); });
if (truthy(up6_120729)) {
{
(void)({ const Value t295502 = get(p_120725, NM(7), SITE(200005)); invoke(t295502, NM(40), SITE(200006), nullptr, uint32_t(0)); });
(void)({ const Value t295503 = p_120725; ({ const Value t295504[] = {listed({listed({Value((lift6_120731 + (0.3 * up6_120729))), Value((-0.02))}), listed({Value((lift6_120731 + (0.75 * up6_120729))), Value(0.55)}), listed({Value((l_120728 + 0.25)), Value(1.05)}), listed({Value((l_120728 + 0.12)), Value(0.92)}), listed({Value((l_120728 + 0.3)), Value(0.62)})}), TX(17941), G.INK21_6520}; invoke(t295503, NM(124), SITE(200007), t295504, uint32_t(3)); }); });
}
}
double f3_120732 = ({ double t295506 = (0.05 * num(({ const Value t295505[] = {Value((num(t_120726) * 3.1))}; call(G.sin10_6525, undefined, t295505, uint32_t(1)); }))); (t295506 * (less(t_120726, Value(7.8), 0) ? 1.0 : 0.0)); });
(void)({ const Value t295507 = p_120725; ({ const Value t295508[] = {listed({listed({Value(((a2_120727 + (num(({ const Value t295509[] = {get(q2_120717, NM(2960), SITE(200008))}; call(G.long3_6532, undefined, t295509, uint32_t(1)); })) / 2.0)) - 0.5)), Value(0.1)}), listed({Value(((a2_120727 + (num(({ const Value t295510[] = {get(q2_120717, NM(2960), SITE(200009))}; call(G.long3_6532, undefined, t295510, uint32_t(1)); })) / 2.0)) + 0.28)), Value(0.02)}), listed({Value((((a2_120727 + (num(({ const Value t295511[] = {get(q2_120717, NM(2960), SITE(200010))}; call(G.long3_6532, undefined, t295511, uint32_t(1)); })) / 2.0)) + 0.42) + f3_120732)), Value((0.14 + f3_120732))}), listed({Value(((a2_120727 + (num(({ const Value t295512[] = {get(q2_120717, NM(2960), SITE(200011))}; call(G.long3_6532, undefined, t295512, uint32_t(1)); })) / 2.0)) - 0.05)), Value(0.4)})}), TX(17942), G.INK21_6520}; invoke(t295507, NM(124), SITE(200012), t295508, uint32_t(3)); }); });
(void)({ const Value t295513[] = {p_120725, t_120726, TX(3636), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.4), Value(0.8)}), listed({Value(2.0), Value((l_120728 - 0.32))}), listed({Value(9.0), Value((l_120728 - 0.32))})}), (less(t_120726, Value(4.4), 0) ? made(SHAPE(635), {TX(499)}) : made(SHAPE(1039), {made(SHAPE(1708), {listed({({ const Value t295514[] = {Value(0.2), Value(0.5), Value((up6_120729 / 0.75))}; call(G.mix37_6522, undefined, t295514, uint32_t(3)); }), ({ const Value t295515[] = {Value((-0.5)), Value((-0.36)), Value((up6_120729 / 0.75))}; call(G.mix37_6522, undefined, t295515, uint32_t(3)); })}), listed({Value(0.02), Value((-0.44))}), Value(0.16), Value(0.1)})}))}; call(G.walk4_6531, undefined, t295513, uint32_t(5)); });
return undefined;
}
// dog 188171
Value w22657(const Call& c) { (void)c;     Value q2_120780 = c[0]; 
return made(SHAPE(3103), {Value(7.6), Value(0.3), Value(9.4), Value(3.9), listed({Value(206.0), Value(196.0), Value(186.0)}), listed({listed({Value(3.8), Value(1.2), Value(4.4), Value(2.0), listed({Value(255.0), Value(230.0), Value(190.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(1461), Value((-16.0)), Value(0.5)}), listed({Value(3.6), TX(923), Value((-3.0)), Value(0.95), Value(0.4)}), listed({Value(3.9), TX(1598), Value((-10.0)), Value(0.5)}), listed({Value(6.6), TX(4721), Value((-14.0)), Value(0.95), Value(0.6)})}), Value(function(w22658, "live", 2, {q2_120780}, 2))});
}
// function 188372
Value w22694(const Call& c) { Globals& G = *now_; (void)c;   const Value t_120857 = c.fn->held_()[0];  Value p2_120865 = c[0]; 
(void)({ const Value t295925 = p2_120865; ({ const Value t295926[] = {Value(0.1), Value(0.5), Value(0.45)}; invoke(t295925, NM(239), SITE(200150), t295926, uint32_t(3)); }); });
(void)({ const Value t295927 = p2_120865; ({ const Value t295928[] = {Value((-0.3)), Value(0.02), Value(0.75), Value(0.36), TX(1840), G.INK21_6520, Value(0.03)}; invoke(t295927, NM(61), SITE(200151), t295928, uint32_t(7)); }); });
(void)({ const Value t295929 = p2_120865; ({ const Value t295930[] = {Value((-0.44)), Value(0.16), Value(0.15), Value(0.1), TX(1839)}; invoke(t295929, NM(61), SITE(200152), t295930, uint32_t(5)); }); });
(void)({ const Value t295931 = p2_120865; ({ const Value t295932[] = {Value(0.08), Value(0.38), Value(0.12), Value(0.0), Value(M_PI), TX(1839), Value(0.03)}; invoke(t295931, NM(275), SITE(200153), t295932, uint32_t(7)); }); });
(void)({ const Value t295933 = p2_120865; ({ const Value t295934[] = {Value(0.33), Value(0.27), Value(0.025), (less(t_120857, Value(2.3), 1) ? TX(17895) : TX(4377)), Value(0.0)}; invoke(t295933, NM(171), SITE(200154), t295934, uint32_t(5)); }); });
(void)({ const Value t295935 = p2_120865; ({ const Value t295936[] = {TX(17994), Value(0.0), TX(5539), Value(0.03)}; invoke(t295935, NM(550), SITE(200155), t295936, uint32_t(4)); }); });
return undefined;
}
// function 188468
Value w22708(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_120913 = c.fn->held_()[0];  Value p2_120914 = c[0]; 
return ({ const Value t296057[] = {p2_120914, made(SHAPE(1033), {c2_120913})}; call(G.mug_2441, undefined, t296057, uint32_t(2)); });
}
// function 189542
Value w22858(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121409 = c[0]; 
(void)({ const Value t297248 = p2_121409; ({ const Value t297249[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.19), TX(17422), G.INK22_6575, Value(0.002), Value(0.0015)}; invoke(t297248, NM(61), SITE(200826), t297249, uint32_t(8)); }); });
(void)({ const Value t297250[] = {p2_121409, TX(18213), Value(0.02), Value(0.155), Value(0.016), TX(18194)}; call(G.hand5_6619, undefined, t297250, uint32_t(6)); });
{ double i_121410 = 0.0;
for (; (i_121410 < 5.0); (i_121410 = (i_121410 + 1.0))) {
(void)({ const Value t297252 = p2_121409; ({ const Value t297253[] = {Value(0.02), Value((0.125 - (i_121410 * 0.022))), Value((0.25 - (0.06 * num(({ const Value t297254[] = {Value(i_121410), Value(1.0)}; call(G.hash_268, undefined, t297254, uint32_t(2)); }))))), Value(0.003), TX(18214), Value(0.0)}; invoke(t297252, NM(61), SITE(200827), t297253, uint32_t(6)); }); });
} }
(void)({ const Value t297255[] = {p2_121409, Value(0.15), Value(0.178), TX(17830)}; call(G.magnet_6620, undefined, t297255, uint32_t(4)); });
return undefined;
}
// live 189679
Value w22883(const Call& c) { (void)c;     Value p_121464 = c[0]; Value t_121465 = c[1]; Value q2_121466 = c[2]; 
(void)({ const Value t297460 = p_121464; ({ const Value t297461[] = {Value(3.5), Value(0.0), Value(function(w22884, "", 1, {q2_121466}, 2))}; invoke(t297460, NM(664), SITE(200911), t297461, uint32_t(3)); }); });
(void)({ const Value t297462 = q2_121466; ({ const Value t297463[] = {p_121464, t_121465, TX(2651), Value(4.95), made(SHAPE(3138), {Value(1.0), TX(1320), Value(1.0), Value(0.0)}), Value(0.47)}; invoke(t297462, NM(2190), SITE(200912), t297463, uint32_t(6)); }); });
return undefined;
}
// back 189688
Value w22886(const Call& c) { Globals& G = *now_; (void)c;     Value p_121468 = c[0]; Value w_121469 = c[1]; Value h4_121470 = c[2]; 
(void)({ const Value t297465[] = {p_121468, w_121469, h4_121470, TX(18176), TX(18254)}; call(G.night10_6539, undefined, t297465, uint32_t(5)); });
(void)({ const Value t297466[] = {p_121468, Value(0.9), Value(3.0), Value(1.2)}; call(G.cloud_6586, undefined, t297466, uint32_t(4)); });
(void)({ const Value t297467[] = {p_121468, w_121469, Value(0.7)}; call(G.hills4_6584, undefined, t297467, uint32_t(3)); });
(void)({ const Value t297468[] = {p_121468, w_121469, Value(0.6)}; call(G.trees2_6585, undefined, t297468, uint32_t(3)); });
(void)({ const Value t297469 = p_121468; ({ const Value t297470[] = {Value((-0.1)), Value(0.2), add(w_121469, Value(0.2)), Value(0.46), TX(17838), Value(0.0)}; invoke(t297469, NM(61), SITE(200913), t297470, uint32_t(6)); }); });
(void)({ const Value t297471[] = {p_121468, w_121469, Value(0.22), TX(18255), TX(18256), Value(50.0)}; call(G.grass2_6583, undefined, t297471, uint32_t(6)); });
(void)({ const Value t297472[] = {p_121468, Value(1.25), Value(0.04), Value(1.02), made(SHAPE(1016), {Value(1.0)})}; call(G.tower5_6595, undefined, t297472, uint32_t(5)); });
(void)({ const Value t297473 = p_121468; ({ const Value t297474[] = {listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.1)})}), TX(1840), Value(0.07)}; invoke(t297473, NM(570), SITE(200914), t297474, uint32_t(3)); }); });
(void)({ const Value t297475 = p_121468; ({ const Value t297476[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(2.1)})}), TX(1840), Value(0.07)}; invoke(t297475, NM(570), SITE(200915), t297476, uint32_t(3)); }); });
(void)({ const Value t297477 = p_121468; ({ const Value t297478[] = {Value(3.35), Value(1.95), Value(1.8), Value(0.92), TX(5879), G.INK22_6575, Value(0.04)}; invoke(t297477, NM(61), SITE(200916), t297478, uint32_t(7)); }); });
(void)({ const Value t297479 = p_121468; ({ const Value t297480[] = {TX(18257), Value(3.5), Value(2.66), Value(0.12), TX(4470), TX(13), Value(600.0)}; invoke(t297479, NM(174), SITE(200917), t297480, uint32_t(7)); }); });
(void)({ const Value t297481 = p_121468; ({ const Value t297482[] = {TX(18258), Value(4.25), Value(2.1), Value(0.52), TX(18259), TX(11), Value(600.0)}; invoke(t297481, NM(174), SITE(200918), t297482, uint32_t(7)); }); });
return undefined;
}
// sweet 191053
Value w23140(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122207 = c[0]; 
return ({ const Value t299448[] = {Value(0.8), Value(0.0), Value(function(w23141, "", 3, {}, 2)), made(SHAPE(3176), {listed({Value(240.0), Value(230.0), Value(210.0)}), listed({listed({Value(0.4), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.2)})}), listed({listed({Value(0.5), TX(4708), Value((-4.0)), Value(0.5)})}), Value(function(w23142, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t299448, uint32_t(4)); });
}
// folk3 191769
Value w23275(const Call& c) { Globals& G = *now_; (void)c;     Value p_122590 = c[0]; Value a2_122591 = c[1]; Value n3_122592 = c[2]; Value o_122593 = c[3]; Value t300617 = c[4]; if (t300617.undef()) t300617 = Value(0.0); Value y_122594 = t300617; 
return ({ const Value t300618[] = {p_122590, a2_122591, TX(3636), ({ Obj* t300619 = object(3); copyInto(t300619, ({ Value t300620 = G.FOLK2_6683; element(t300620, Jmod(num(n3_122592), 5.0)); })); copyInto(t300619, o_122593); t300619->put(NM(174), ({ Value t300622 = ({ const Value t300621 = get(o_122593, NM(174), SITE(202897)); truthy(t300621) ? t300621 : Value(0.0); }); add(t300622, Value((num(n3_122592) * 1.9))); })); Value{t300619}; }), y_122594}; call(G.man2_6530, undefined, t300618, uint32_t(5)); });
}
// gantry 192002
Value w23308(const Call& c) { Globals& G = *now_; (void)c;     Value p_122761 = c[0]; Value a2_122762 = c[1]; Value b_122763 = c[2]; Value y_122764 = c[3]; Value text2_122765 = c[4]; 
for (Walk t300947(listed({a2_122762, b_122763})); t300947.next();) { Value x_122766 = t300947.now();
(void)({ const Value t300948 = p_122761; ({ const Value t300949[] = {Value((num(x_122766) - 0.05)), Value(G.FAR16_6664), Value(0.1), Value((num(y_122764) - G.FAR16_6664)), TX(4470), G.INK23_6658, Value(0.012)}; invoke(t300948, NM(61), SITE(203021), t300949, uint32_t(7)); }); });
}
(void)({ const Value t300950 = p_122761; ({ const Value t300951[] = {Value((num(a2_122762) - 0.1)), y_122764, Value(((num(b_122763) - num(a2_122762)) + 0.2)), Value(0.42), TX(18825), G.INK23_6658, Value(0.014)}; invoke(t300950, NM(61), SITE(203022), t300951, uint32_t(7)); }); });
{ double i_122767 = 0.0;
for (; (i_122767 < 2.0); (i_122767 = (i_122767 + 1.0))) {
{ double j_122768 = 0.0;
for (; ({ double t300954 = j_122768; (t300954 < std::ceil((((num(b_122763) - num(a2_122762)) + 0.2) / 0.14))); }); (j_122768 = (j_122768 + 1.0))) {
if (truthy(Jmod(({ double t300955 = i_122767; (t300955 + j_122768); }), 2.0))) {
(void)({ const Value t300956 = p_122761; ({ const Value t300957[] = {Value(({ double t300958 = (num(a2_122762) - 0.1); (t300958 + (j_122768 * 0.14)); })), ({ Value t300959 = add(y_122764, Value(0.28)); add(t300959, Value((i_122767 * 0.07))); }), Value(Jmin(0.14, ({ Value t300961 = add(b_122763, Value(0.1)); (num(t300961) - ({ double t300960 = (num(a2_122762) - 0.1); (t300960 + (j_122768 * 0.14)); })); }))), Value(0.07), TX(18821), Value(0.0)}; invoke(t300956, NM(61), SITE(203023), t300957, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t300962 = p_122761; ({ const Value t300963[] = {text2_122765, Value((num(add(a2_122762, b_122763)) / 2.0)), add(y_122764, Value(0.06)), Value(0.2), TX(18826)}; invoke(t300962, NM(174), SITE(203024), t300963, uint32_t(5)); }); });
return undefined;
}
// function 192133
Value w23341(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122867 = c[0]; 
return ({ const Value t301145[] = {p2_122867, Value(0.0), Value(1.0), Value(0.74)}; call(G.table10_6672, undefined, t301145, uint32_t(4)); });
}
// paid 192143
Value w23342(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122868 = c[0]; 
Value W9_122869 = ({ const Value t301146[] = {q2_122868, Value(9.2)}; call(G.fit4_6706, undefined, t301146, uint32_t(2)); }); double c2_122870 = (0.4 + (num(({ const Value t301147[] = {get(q2_122868, NM(1062), SITE(203102))}; call(G.long3_6532, undefined, t301147, uint32_t(1)); })) / 2.0)); Value e_122871 = add(Value(0.4), ({ const Value t301148[] = {get(q2_122868, NM(1062), SITE(203103))}; call(G.long3_6532, undefined, t301148, uint32_t(1)); }));
return ({ const Value t301149[] = {q2_122868, W9_122869, made(SHAPE(3233), {Value(6.5), listed({listed({Value(0.4), TX(4704), Value((-16.0)), Value(0.2), Value(0.6)}), listed({Value(1.8), TX(1139), Value((-5.0)), Value(0.6)})}), Value(function(w23343, "live", 2, {q2_122868, W9_122869, e_122871, Value(c2_122870)}, 2))})}; call(G.base10_6709, undefined, t301149, uint32_t(3)); });
}
// function 192973
Value w23492(const Call& c) { (void)c;     Value c2_123183 = c[0]; 
return Value(!truthy(get(c2_123183, NM(2146), SITE(204234))));
}
// function 193044
Value w23525(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123256 = c[0]; 
return ({ const Value t302616 = self; ({ const Value t302617[] = {c2_123256}; invoke(t302616, NM(1494), SITE(204501), t302617, uint32_t(1)); }); });
}
// function 193166
Value w23584(const Call& c) { (void)c;     Value p_123395 = c[0]; Value k_123396 = c[1]; 
return (truthy(p_123395) ? listed({Value(((2.0 * num(k_123396)) + 2.0))}) : Value(array()));
}
// helped 194162
Value w23704(const Call& c) { Globals& G = *now_; (void)c;     Value a2_123594 = c[0]; 
if ((!truthy(a2_123594) && !truthy(G.aided_6814))) {
return undefined;
}
Value was_123595 = G.aided_6814;
(void)(G.aided_6814 = (truthy(({ Value t303930; t303930 = ({ const Value t303931 = a2_123594; if (t303931.none()) goto L303929; get(t303931, NM(485), SITE(205761)); }); L303929: t303930; })) ? a2_123594 : null));
if (truthy(({ const Value t303932 = G.aided_6814; truthy(t303932) ? t303932 : was_123595; }))) {
(void)call(G.pedals_6818, undefined, nullptr, uint32_t(0));
}
for (Walk t303933(({ const Value t303937 = ({ Value t303935; t303935 = ({ const Value t303936 = a2_123594; if (t303936.none()) goto L303934; get(t303936, NM(2190), SITE(205762)); }); L303934: t303935; }); truthy(t303937) ? t303937 : Value(array()); })); t303933.next();) { Value k_123596 = t303933.now();
if (equal(k_123596, TX(13492))) { if (!truthy(G.handOn_6862)) { (void)(G.handSelf_6865 = true);
(void)({ const Value t303938[] = {Value(true)}; call(G.takes2_6875, undefined, t303938, uint32_t(1)); });
(void)({ const Value t303939[] = {Value(true)}; call(G.hand6_6866, undefined, t303939, uint32_t(1)); });
 }
 } else { if (((equal(k_123596, TX(3142)) || equal(k_123596, TX(5219))) || equal(k_123596, TX(5041)))) { (void)({ const Value t303940 = G.host4_6744; ({ const Value t303941[] = {TX(5219), made(SHAPE(119), {(equal(k_123596, TX(3142)) ? Value(Jmax(50.0, num(get(get(G.host4_6744, NM(219), SITE(205763)), NM(1991), SITE(205764))))) : ({ const Value t303942 = get(a2_123594, NM(1991), SITE(205765)); truthy(t303942) ? t303942 : Value(0.0); }))})}; invoke(t303940, NM(2528), SITE(205766), t303941, uint32_t(2)); }); });
 } else { (void)({ const Value t303943 = G.host4_6744; ({ const Value t303944[] = {TX(5200), made(SHAPE(119), {Value((equal(k_123596, TX(3002)) ? (-1.0) : (equal(k_123596, TX(286)) ? 1.0 : 0.0)))})}; invoke(t303943, NM(2528), SITE(205767), t303944, uint32_t(2)); }); });
 }
 }
}
return undefined;
}
// setHand 194479
Value w23744(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.handSelf_6865 = equal(get(G.S43_6763, NM(1221), SITE(206018)), TX(3062)));
(void)(G.heldIn_6882 = get(get(G.host4_6744, NM(219), SITE(206019)), NM(38), SITE(206020)));
(void)({ const Value t304167[] = {Value(true)}; call(G.hand6_6866, undefined, t304167, uint32_t(1)); });
(void)({ const Value t304168[] = {glue({call(G.handName_6861, undefined, nullptr, uint32_t(0)), TX(19240)}), (truthy(call(G.easy_6934, undefined, nullptr, uint32_t(0))) ? TX(19241) : (G.handSelf_6865 ? TX(19242) : TX(19243))), Value(1800.0)}; call(G.say4_8458, undefined, t304168, uint32_t(3)); });
return undefined;
}
// walks 194772
Value w23790(const Call& c) { Globals& G = *now_; (void)c;     Value v_123691 = c[0]; 
if (truthy(({ const Value t304427 = ({ const Value t304426 = v_123691; !truthy(t304426) ? t304426 : Value(G.handSelf_6865); }); !truthy(t304427) ? t304427 : G.handOn_6862; }))) {
{
(void)(G.handSelf_6865 = false);
(void)({ const Value t304428[] = {Value(false)}; call(G.hand6_6866, undefined, t304428, uint32_t(1)); });
}
}
if (!equal(G.back5_6925, v_123691)) {
(void)({ const Value t304429 = G.host4_6744; ({ const Value t304430[] = {TX(3009), made(SHAPE(1209), {Value(130.0), Value(num((G.back5_6925 = v_123691)))})}; invoke(t304429, NM(2528), SITE(206242), t304430, uint32_t(2)); }); });
}
return undefined;
}
// sky 195545
Value w23979(const Call& c) { Globals& G = *now_; (void)c;      
for (Walk t305467(G.SKYPAGE_7057); t305467.next();) { Value k_123949 = t305467.now();
(void)({ const Value t305468 = G.tour_7080; ({ const Value t305469[] = {k_123949, element(G.TOUR_5544, k_123949)}; invoke(t305468, NM(716), SITE(207149), t305469, uint32_t(2)); }); });
}
(void)({ const Value t305470 = G.tour_7080; invoke(t305470, NM(137), SITE(207150), nullptr, uint32_t(0)); });
return undefined;
}
// sound 195559
Value w23991(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305518 = ({ const bool t305513 = (equal(get(G.S43_6763, NM(2540), SITE(207186)), Value(0.9)) && !truthy(get(G.S43_6763, NM(2546), SITE(207187)))); !t305513 ? Value(t305513) : ({ const Value t305511 = ({ const Value t305509 = global(NM(50), SITE(207188)); ({ const Value t305510[] = {G.TALKS_6762}; invoke(t305509, NM(112), SITE(207189), t305510, uint32_t(1)); }); }); ({ const Value t305512[] = {Value(function(w23992, "", 1, {}, 2))}; invoke(t305511, NM(597), SITE(207190), t305512, uint32_t(1)); }); }); }); !truthy(t305518) ? t305518 : ({ const Value t305516 = ({ const Value t305514 = global(NM(50), SITE(207191)); ({ const Value t305515[] = {G.MIX3_6759}; invoke(t305514, NM(112), SITE(207192), t305515, uint32_t(1)); }); }); ({ const Value t305517[] = {Value(function(w23993, "", 1, {}, 2))}; invoke(t305516, NM(597), SITE(207193), t305517, uint32_t(1)); }); }); });
}
// named 196159
Value w24055(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t305994 = ({ const Value t305992[] = {TX(5046)}; call(G.__6736, undefined, t305992, uint32_t(1)); }); ({ const Value t305993 = ({ const Value t305990[] = {({ Value t305991 = G.cars5_6741; element(t305991, get(G.S43_6763, NM(495), SITE(207594))); })}; call(G.called_5153, undefined, t305990, uint32_t(1)); }); set(t305994, NM(109), t305993, SITE(207595)); t305993; }); });
return undefined;
}
// endHeat 196177
Value w24066(const Call& c) { (void)c;      
return f6884();
}
// talk 196192
Value w24083(const Call& c) { Globals& G = *now_; (void)c;     Value st6_124039 = c[0]; Value id_124040 = c[1]; 
return f6662(get(G.host4_6744, NM(2205), SITE(207658)), st6_124039, id_124040);
}
void endOf31() {}
extern const Place PLACES31[] = {{(const void*)w17, "leafwork.js:27 function"},
{(const void*)w91, "traffic.js:26 function"},
{(const void*)f96, "traffic.js:30 rl"},
{(const void*)f212, "bones.js:87 P15"},
{(const void*)w284, "carart.js:1458 function"},
{(const void*)w291, "carart.js:1461 function"},
{(const void*)f377, "peoples.js:72 wear3"},
{(const void*)w393, "townfolk.js:46 function"},
{(const void*)f405, "townfolk.js:66 disc2"},
{(const void*)w495, "germanykit.js:24 panes"},
{(const void*)f585, "alpsview.js:14 X"},
{(const void*)w623, "germanyland.js:82 function"},
{(const void*)f905, "massif.js:18 skyline"},
{(const void*)w1029, "figure.js:212 tray"},
{(const void*)w1114, "wildkin.js:14 function"},
{(const void*)f1122, "wildkin.js:38 go4"},
{(const void*)w1186, "stationroom.js:81 function"},
{(const void*)w1219, "stationkinds.js:157 oldPump"},
{(const void*)g1470, "stationlocal.js:135 function"}, {(const void*)w1470, "stationlocal.js:135 function"},
{(const void*)w1531, "stationwild.js:17 function"},
{(const void*)w1593, "stationwild.js:40 function"},
{(const void*)w1826, "stationmoon.js:16 function"},
{(const void*)w1827, "stationmoon.js:16 function"},
{(const void*)w1873, "stationmoon.js:31 function"},
{(const void*)w2050, "shopwrecks.js:42 function"},
{(const void*)w2085, "roadcut.js:37 function"},
{(const void*)f2148, "roadpaint.js:58 marks"},
{(const void*)w2174, "roadpaint.js:73 function"},
{(const void*)w2202, "roadpaint.js:88 function"},
{(const void*)f2233, "light.js:122 grey_"},
{(const void*)w2283, "roadview.js:303 function"},
{(const void*)f2285, "roadview.js:374 wallOf"},
{(const void*)f2336, "roadview.js:462 to2"},
{(const void*)f2350, "roadview.js:485 at_"}, {(const void*)w2350, "roadview.js:485 at_"},
{(const void*)f2392, "roadview.js:563 eachTree"},
{(const void*)f2556, "roadview.js:881 zOf2"},
{(const void*)w2643, "roadview.js:329 thing"},
{(const void*)f2665, "roadview.js:694 low9"},
{(const void*)w2729, "alpsvillage.js:35 function"},
{(const void*)f2737, "alpsland.js:50 Yb"}, {(const void*)w2737, "alpsland.js:50 Yb"},
{(const void*)w2793, "nevadaview.js:132 function"},
{(const void*)f2833, "nevadaland.js:51 at19"},
{(const void*)f2993, "africalittles.js:106 Q6"}, {(const void*)w2993, "africalittles.js:106 Q6"},
{(const void*)w3040, "stalls.js:30 function"},
{(const void*)f3103, "asiaview.js:159 water3"},
{(const void*)w3120, "asiaview.js:182 function"},
{(const void*)f3213, "africaplaces.js:40 snowcaps"},
{(const void*)f3218, "africaplaces.js:46 f3"},
{(const void*)f3223, "africaplaces.js:56 barerows"},
{(const void*)f3228, "africaplaces.js:75 hut6"}, {(const void*)w3228, "africaplaces.js:75 hut6"},
{(const void*)w3313, "floridaview.js:345 function"},
{(const void*)f3352, "floridaplaces.js:125 mover"},
{(const void*)f3371, "moonlock.js:32 airLevel"},
{(const void*)w3377, "moonlock.js:42 has"},
{(const void*)f3422, "mooncity.js:38 hanging"},
{(const void*)w3502, "mooncity.js:128 function"},
{(const void*)w3507, "mooncity.js:129 function"},
{(const void*)w3510, "mooncity.js:129 function"},
{(const void*)f3549, "mooncity.js:185 crane"},
{(const void*)f3558, "mooncity.js:192 G22"},
{(const void*)f3586, "mooncity.js:231 r4"},
{(const void*)f3696, "dreamview.js:29 over17"}, {(const void*)w3696, "dreamview.js:29 over17"},
{(const void*)f3719, "dreamview.js:89 Hs"},
{(const void*)w3758, "japankit.js:143 function"},
{(const void*)f3796, "japantokyo.js:47 seen4"},
{(const void*)f3919, "japantowns.js:19 pagoda"},
{(const void*)f4083, "bridges.js:30 q2"},
{(const void*)w4132, "earth.js:72 function"},
{(const void*)w4225, "gorge.js:62 function"},
{(const void*)f4274, "sown.js:38 r4"},
{(const void*)f4350, "gallery.js:15 F6"},
{(const void*)w4359, "gallery.js:17 function"},
{(const void*)f4475, "sites.js:335 oo"},
{(const void*)f4507, "mend.js:20 flat12"},
{(const void*)w4577, "form3.js:31 function"},
{(const void*)f4653, "form3.js:116 lit8"},
{(const void*)f4773, "houses.js:58 e"},
{(const void*)w4788, "loose.js:34 function"},
{(const void*)f4869, "meet.js:97 roam2"}, {(const void*)w4869, "meet.js:97 roam2"},
{(const void*)f4945, "tokyo.js:34 low9"}, {(const void*)w4945, "tokyo.js:34 low9"},
{(const void*)f4980, "wetland.js:10 has10"},
{(const void*)w5142, "solid.js:73 f3"},
{(const void*)w5189, "solid.js:98 function"},
{(const void*)f5499, "board.js:79 at19"},
{(const void*)w5575, "builder.js:111 function"},
{(const void*)f5796, "career.js:359 atThePump"},
{(const void*)f5819, "career.js:404 within4"},
{(const void*)w5948, "career.js:892 build"},
{(const void*)w5992, "career.js:937 function"},
{(const void*)w6004, "career.js:1066 function"},
{(const void*)w6024, "shopyard.js:26 function"},
{(const void*)w6082, "shoprudy.js:53 function"},
{(const void*)w6131, "shopunder.js:39 function"},
{(const void*)w6163, "shopollie.js:65 function"},
{(const void*)w6174, "shopollie.js:70 function"},
{(const void*)w6186, "shopollie.js:89 function"},
{(const void*)w6320, "shophome.js:69 function"},
{(const void*)w6333, "shophome.js:111 function"},
{(const void*)w6414, "shopshed.js:199 view"},
{(const void*)w6425, "shopshed.js:216 view"},
{(const void*)w6592, "shopacts.js:76 function"},
{(const void*)f6648, "shoplines.js:39 choose2"},
{(const void*)w6711, "shopdeal.js:115 function"},
{(const void*)w6718, "shopbig.js:15 at"},
{(const void*)f6773, "storynear.js:70 far8"},
{(const void*)w6777, "storynear.js:75 function"},
{(const void*)w6868, "main.js:525 function"},
{(const void*)f6876, "main.js:543 sitIn"},
{(const void*)w6883, "main.js:565 function"},
{(const void*)w6899, "main.js:658 function"},
{(const void*)w6929, "shim.js:2 createElement"},
{(const void*)w6947, "units.js:17 set"},
{(const void*)w6966, "draw.js:18 step"},
{(const void*)w6983, "draw.js:91 peaks"},
{(const void*)w7010, "draw.js:141 function"},
{(const void*)w7019, "draw.js:179 slab"},
{(const void*)w7057, "draw.js:238 eights"},
{(const void*)w7069, "draw.js:253 function"},
{(const void*)w7080, "draw.js:259 told"},
{(const void*)f7131, "draw.js:352 k"}, {(const void*)w7131, "draw.js:352 k"},
{(const void*)f7148, "draw.js:378 X"},
{(const void*)w7190, "dials2.js:75 back"},
{(const void*)w7248, "dials2.js:244 max"},
{(const void*)f7366, "dials.js:46 W9"},
{(const void*)w7470, "dials.js:224 back"},
{(const void*)w7507, "dials.js:318 function"},
{(const void*)w7567, "dials.js:416 function"},
{(const void*)w7569, "dials.js:418 back"},
{(const void*)w7600, "dials.js:446 function"},
{(const void*)w7773, "clocks.js:279 write"},
{(const void*)w7926, "motion.js:105 soft"},
{(const void*)w8145, "traffic.js:173 back"},
{(const void*)w8226, "traffic.js:309 nose"},
{(const void*)w8274, "traffic.js:414 first"},
{(const void*)w8521, "v12.js:68 bonnet"},
{(const void*)w8538, "carforms.js:378 formsOf"},
{(const void*)w8590, "dusk.js:19 function"},
{(const void*)w8606, "dusk.js:32 function"},
{(const void*)w8670, "carart.js:1495 tailAt"},
{(const void*)w8704, "young.js:12 function"},
{(const void*)w8706, "young.js:13 function"},
{(const void*)w8792, "bikes.js:8 R2"},
{(const void*)f8912, "icons.js:3 t"},
{(const void*)w8920, "icons.js:9 shell2"},
{(const void*)w9008, "cars3.js:63 front"},
{(const void*)w9068, "cars2.js:162 function"},
{(const void*)w9103, "groupc.js:6 flick"},
{(const void*)w9126, "hoods.js:7 swell"},
{(const void*)w9298, "eight.js:66 door"},
{(const void*)w9389, "peoples.js:47 mark"},
{(const void*)w9487, "townside.js:69 function"},
{(const void*)w9496, "townside.js:85 high4"},
{(const void*)w9502, "townside.js:87 function"},
{(const void*)w9568, "water.js:64 function"},
{(const void*)w9592, "germanyview.js:7 pane5"},
{(const void*)w9609, "germanyview.js:83 mirror4"},
{(const void*)w9637, "germanyview.js:131 dykesheep"},
{(const void*)w9703, "germanydom.js:58 function"},
{(const void*)f9714, "germanydom.js:81 dep"},
{(const void*)w9788, "germanystation.js:21 under3"},
{(const void*)f9809, "germanystation.js:67 face7"},
{(const void*)w9847, "alpsview.js:38 alpchurch"},
{(const void*)w9988, "germanysights.js:83 fairycastle"},
{(const void*)f9996, "germanysights.js:97 top3"},
{(const void*)w10004, "germanysights.js:104 function"},
{(const void*)w10028, "germanysights.js:151 house7"},
{(const void*)w10051, "germanyland.js:18 rhine"},
{(const void*)f10092, "germanyland.js:70 on14"}, {(const void*)w10092, "germanyland.js:70 on14"},
{(const void*)w10099, "germanyland.js:102 lookOf2"},
{(const void*)w10167, "germanylittles.js:30 fishvan"},
{(const void*)w10237, "europe.js:50 species"},
{(const void*)w10280, "roadlean.js:34 walk"},
{(const void*)w10326, "roadcars.js:67 function"},
{(const void*)w10336, "roadcars.js:83 tree"},
{(const void*)w10352, "roadhorn.js:13 pickWay"},
{(const void*)w10417, "roadfast.js:62 function"},
{(const void*)w10448, "roadclose.js:34 ahead"},
{(const void*)w10586, "roadhand.js:128 function"},
{(const void*)w10591, "roadhand.js:142 hits"},
{(const void*)w10593, "roadhand.js:152 backs"},
{(const void*)w10599, "roadhand.js:197 S_"},
{(const void*)w10682, "traffic.js:85 yields"},
{(const void*)w10698, "traffic.js:130 forget"},
{(const void*)w10851, "roadage.js:171 pits"},
{(const void*)w10872, "figure.js:19 argue"},
{(const void*)w10908, "figure.js:56 dance"},
{(const void*)w10973, "figure.js:121 jump"},
{(const void*)w11066, "roadside.js:42 far8"},
{(const void*)w11074, "roadside.js:51 function"},
{(const void*)w11075, "roadside.js:52 function"},
{(const void*)w11088, "roadside.js:81 function"},
{(const void*)w11094, "roadside.js:90 function"},
{(const void*)w11120, "roadyard.js:51 inLane"},
{(const void*)w11245, "roadstop.js:101 shop"},
{(const void*)w11322, "stationlocal.js:27 function"},
{(const void*)g11379, "stationplays.js:83 function"}, {(const void*)w11379, "stationplays.js:83 function"},
{(const void*)w11404, "stationplays.js:98 function"},
{(const void*)w11504, "stationlife.js:88 enter"},
{(const void*)f11538, "stationlife.js:115 shut3"},
{(const void*)f11571, "stationlife.js:167 n3"},
{(const void*)w11586, "stationlife.js:178 function"},
{(const void*)w11599, "stationlife.js:198 before_"},
{(const void*)w11661, "stationlife.js:262 chair"},
{(const void*)w11697, "stationlife.js:267 siren"},
{(const void*)w11772, "shopwrecks.js:1 packed"},
{(const void*)w11828, "shopthings.js:1 robot"},
{(const void*)w11837, "shopthings.js:1 wallfan"},
{(const void*)w11848, "cloudpaint.js:19 wo"},
{(const void*)w12114, "weatherview.js:69 function"},
{(const void*)w12301, "shopwrecks.js:87 function"},
{(const void*)w12372, "roaddust.js:77 cloud"},
{(const void*)w12411, "light.js:32 sunFor"},
{(const void*)w12586, "alpssights.js:102 marble"},
{(const void*)w12592, "alpsvillage.js:5 matAt2"},
{(const void*)w12607, "alpsvillage.js:16 draw"},
{(const void*)w12751, "alpslittles.js:40 function"},
{(const void*)w12859, "nevadaview.js:46 cottonwood"},
{(const void*)w12999, "nevadaland.js:23 has5"},
{(const void*)w13060, "nevadaregions.js:6 warm8"},
{(const void*)w13078, "nevadaregions.js:50 species"},
{(const void*)w13125, "nevadasights.js:22 fighter"},
{(const void*)w13318, "nevadalittles.js:82 newlyweds"},
{(const void*)w13330, "nevadalittles.js:97 lemonade"},
{(const void*)w13332, "nevadalittles.js:99 golfcart"},
{(const void*)w13343, "nevadalittles.js:111 elk"},
{(const void*)w13377, "nevadalittles.js:148 oldadit"},
{(const void*)w13541, "africaplants.js:35 function"},
{(const void*)w13571, "africahouses.js:58 roofbags"},
{(const void*)w13590, "africalittles.js:33 each"},
{(const void*)w13619, "africalittles.js:48 leopard"},
{(const void*)w13702, "africaview.js:30 function"},
{(const void*)w13872, "africamarket.js:77 r"},
{(const void*)f13964, "asiaview.js:220 draw5"},
{(const void*)w14027, "asiaview.js:354 petrol"},
{(const void*)w14034, "asiaview.js:364 pupils"},
{(const void*)w14035, "asiaview.js:366 monks"},
{(const void*)w14085, "asiaplaces.js:16 toddy"},
{(const void*)w14113, "asiaplaces.js:166 function"},
{(const void*)w14138, "asiaplaces.js:193 brickshrines"},
{(const void*)w14329, "africa.js:14 plain6"},
{(const void*)w14477, "asia.js:32 th"},
{(const void*)w14523, "floridaview.js:21 slashpine"},
{(const void*)w14579, "floridaview.js:168 villa"},
{(const void*)w14587, "floridaview.js:177 function"},
{(const void*)w14592, "floridaview.js:184 function"},
{(const void*)w14601, "floridaview.js:195 whitechapel"},
{(const void*)w14716, "floridaplaces.js:17 body"},
{(const void*)w14766, "floridaplaces.js:174 grandhotel"},
{(const void*)w14785, "floridaplaces.js:197 springpool"},
{(const void*)w14790, "floridaplaces.js:202 function"},
{(const void*)w14846, "floridaplaces.js:251 S02"},
{(const void*)w14911, "floridacity.js:44 function"},
{(const void*)w14933, "florida.js:23 palms"},
{(const void*)w14974, "florida.js:99 function"},
{(const void*)w15077, "moonstamp.js:80 basalt"},
{(const void*)w15090, "moontown.js:16 function"},
{(const void*)w15181, "mooncity.js:8 flow"},
{(const void*)w15291, "moonlockview.js:73 quad"},
{(const void*)w15435, "dreamview.js:160 luggage"},
{(const void*)w15437, "dreamview.js:163 oldcar"},
{(const void*)w15559, "japantokyo.js:18 function"},
{(const void*)w15622, "japansights.js:8 crowd3"},
{(const void*)w15677, "japanplaces.js:55 function"},
{(const void*)w15736, "japanlittles.js:25 walkers3"},
{(const void*)w15829, "japanlittles.js:126 greensign"},
{(const void*)f15967, "track.js:69 ease_"},
{(const void*)w16033, "coarse.js:19 closeTo"},
{(const void*)w16172, "rails.js:25 build"},
{(const void*)w16229, "sites.js:24 wall"},
{(const void*)w16308, "sites.js:137 odds"},
{(const void*)w16343, "sites.js:178 build"},
{(const void*)w16437, "close.js:17 stone"},
{(const void*)w16488, "moon.js:44 build"},
{(const void*)w16673, "moon.js:167 bridge"},
{(const void*)w16786, "houses.js:8 function"},
{(const void*)w16911, "scene.js:49 dry"},
{(const void*)w16953, "scene.js:123 rowAt"},
{(const void*)w16975, "scene.js:167 closing"},
{(const void*)w17210, "scene.js:422 terrace"},
{(const void*)w17324, "solid.js:4 css5"},
{(const void*)w17471, "herd.js:10 sheet"},
{(const void*)w17500, "moonview.js:18 function"},
{(const void*)w17511, "moonview.js:51 function"},
{(const void*)w17522, "moonview.js:71 gates"},
{(const void*)w17550, "yard.js:16 spotOf"},
{(const void*)w17744, "view.js:116 function"},
{(const void*)w17851, "glass.js:61 lump2"},
{(const void*)f17854, "glass.js:84 c2"},
{(const void*)w17906, "scene.js:126 look"},
{(const void*)w17959, "scene.js:272 options"},
{(const void*)w18107, "crash.js:120 blaze"},
{(const void*)w18114, "ride.js:5 able"},
{(const void*)w18143, "ride.js:55 free"},
{(const void*)w18214, "order.js:4 function"},
{(const void*)w18243, "profile.js:16 rename"},
{(const void*)w18303, "garage.js:83 o"},
{(const void*)w18340, "link.js:16 t"},
{(const void*)w18348, "link.js:32 at"},
{(const void*)w18350, "link.js:35 states"},
{(const void*)w18510, "crowd.js:56 smile"},
{(const void*)w18578, "crowd.js:258 fetch"},
{(const void*)w18637, "surroundlife.js:35 function"},
{(const void*)w18685, "surroundlife.js:86 function"},
{(const void*)w18780, "surroundlife.js:186 function"},
{(const void*)w18892, "surround.js:93 function"},
{(const void*)w18967, "surround.js:164 function"},
{(const void*)w19105, "station.js:127 function"},
{(const void*)w19200, "announcer.js:23 function"},
{(const void*)w19288, "announcer.js:107 write"},
{(const void*)w19319, "stage.js:27 rolls"},
{(const void*)w19342, "stage.js:82 room"},
{(const void*)w19389, "venue.js:16 step"},
{(const void*)f19475, "venue.js:151 tone3"}, {(const void*)w19475, "venue.js:151 tone3"},
{(const void*)w19641, "reins.js:34 block"},
{(const void*)w19668, "roadfeel.js:4 clamp34"},
{(const void*)w19729, "tour.js:103 event"},
{(const void*)w19856, "hello.js:27 function"},
{(const void*)w19960, "rumble.js:28 step"},
{(const void*)w20090, "story.js:107 then"},
{(const void*)w20134, "story.js:189 ask"},
{(const void*)w20135, "story.js:190 then"},
{(const void*)w20311, "story.js:498 function"},
{(const void*)w20486, "career.js:406 wet5"},
{(const void*)w20659, "career.js:592 repay"},
{(const void*)w20668, "career.js:598 scenelater"},
{(const void*)w20685, "career.js:624 enter"},
{(const void*)w20735, "career.js:706 noRoof"},
{(const void*)w20794, "career.js:973 function"},
{(const void*)w20809, "career.js:987 function"},
{(const void*)w20919, "career.js:1056 function"},
{(const void*)w20998, "careerrun.js:101 wait"},
{(const void*)w21000, "careerrun.js:104 function"},
{(const void*)w21037, "shoprudy.js:62 function"},
{(const void*)w21040, "shoprudy.js:63 function"},
{(const void*)w21079, "shopcar.js:8 draw"},
{(const void*)f21085, "shopcar.js:28 sheet10"},
{(const void*)w21261, "shopollie.js:109 function"},
{(const void*)w21272, "shopollie.js:116 function"},
{(const void*)w21374, "shopdrive.js:1 HIGH"},
{(const void*)w21409, "shopdrive.js:62 function"},
{(const void*)w21468, "shophome.js:77 function"},
{(const void*)w21573, "shopshed.js:5 lift"},
{(const void*)w21752, "shoplife.js:23 at"},
{(const void*)w21755, "shoplife.js:23 function"},
{(const void*)w21773, "shoplife.js:28 function"},
{(const void*)w21774, "shoplife.js:28 function"},
{(const void*)w21775, "shoplife.js:28 function"},
{(const void*)w21862, "shoplife.js:57 function"},
{(const void*)w21903, "shopsound.js:23 duck"},
{(const void*)w22091, "shopview.js:53 frame"},
{(const void*)w22171, "shopbig.js:63 at17"},
{(const void*)w22178, "shopfilm.js:19 clamp56"},
{(const void*)f22236, "firstplaces.js:48 hem"},
{(const void*)w22296, "firstplaces.js:155 all"},
{(const void*)w22449, "tin.js:54 sheets"},
{(const void*)w22451, "tin.js:55 wall"},
{(const void*)w22497, "lastweek.js:25 put"},
{(const void*)w22635, "weekcard.js:123 live"},
{(const void*)w22657, "weekcard.js:137 dog"},
{(const void*)w22694, "weekcard.js:160 function"},
{(const void*)w22708, "weekcard.js:173 function"},
{(const void*)w22858, "storyart.js:93 function"},
{(const void*)w22883, "storyart.js:102 live"},
{(const void*)w22886, "storyart.js:104 back"},
{(const void*)w23140, "storyart.js:220 sweet"},
{(const void*)w23275, "roadcards.js:19 folk3"},
{(const void*)w23308, "roadcards.js:53 gantry"},
{(const void*)w23341, "roadcards.js:77 function"},
{(const void*)w23342, "roadcards.js:78 paid"},
{(const void*)w23492, "careerview.js:157 function"},
{(const void*)w23525, "careerview.js:194 function"},
{(const void*)w23584, "careerview.js:260 function"},
{(const void*)w23704, "main.js:213 helped"},
{(const void*)w23744, "main.js:273 setHand"},
{(const void*)w23790, "main.js:303 walks"},
{(const void*)w23979, "main.js:470 sky"},
{(const void*)w23991, "main.js:473 sound"},
{(const void*)w24055, "main.js:547 named"},
{(const void*)w24066, "main.js:551 endHeat"},
{(const void*)w24083, "main.js:552 talk"},
{(const void*)endOf31, nullptr}};
extern const size_t PLACED31 = sizeof PLACES31 / sizeof(Place);
