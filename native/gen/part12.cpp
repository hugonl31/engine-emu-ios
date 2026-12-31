#include "game.hpp"
// plate 13546
Value f233(Value K_9232, Value B13_9233, Value q2_9234) { Globals& G = *now_; 
Value n3_9235 = get(get(K_9232, NM(186), SITE(1929)), NM(218), SITE(1930)); Value size2_9237 = ({ const Value t2978[] = {get(q2_9234, NM(147), SITE(1931)), Value((num(get(q2_9234, NM(4), SITE(1932))) - 0.5)), Value((num(get(q2_9234, NM(197), SITE(1933))) * 0.78))}; call(G.fitOf_316, undefined, t2978, uint32_t(3)); });
if (truthy(get(q2_9234, NM(375), SITE(1934)))) {
(void)({ const Value t2979 = B13_9233; ({ const Value t2980[] = {Value(((-num(get(q2_9234, NM(4), SITE(1935)))) / 2.0)), Value(0.0), get(q2_9234, NM(4), SITE(1936)), get(q2_9234, NM(197), SITE(1937)), (less(n3_9235, Value(0.01), 1) ? ({ const Value t2981 = K_9232; ({ const Value t2982[] = {f234(get(q2_9234, NM(375), SITE(1938)), K_9232), ({ const Value t2983 = get(q2_9234, NM(107), SITE(1939)); truthy(t2983) ? t2983 : get(q2_9234, NM(375), SITE(1940)); }), Value(((truthy(get(q2_9234, NM(107), SITE(1941))) ? 0.9 : 0.5) * num(n3_9235)))}; invoke(t2981, NM(249), SITE(1942), t2982, uint32_t(3)); }); }) : f234(get(q2_9234, NM(375), SITE(1943)), K_9232)), Value(false)}; invoke(t2979, NM(229), SITE(1944), t2980, uint32_t(6)); }); });
}
if (truthy(({ const Value t2984 = get(q2_9234, NM(202), SITE(1945)); !truthy(t2984) ? t2984 : Value(less(n3_9235, Value(0.3), 0)); }))) {
(void)({ const Value t2985[] = {B13_9233, get(q2_9234, NM(147), SITE(1946)), Value(0.0), Value((({ Value t2986 = get(q2_9234, NM(197), SITE(1947)); (num(t2986) - (num(size2_9237) * 0.72)); }) / 2.0)), size2_9237, ({ const Value t2987 = K_9232; ({ const Value t2988[] = {f234(get(q2_9234, NM(202), SITE(1948)), K_9232)}; invoke(t2987, NM(248), SITE(1949), t2988, uint32_t(1)); }); })}; call(G.edged_621, undefined, t2985, uint32_t(6)); });
}
(void)({ const Value t2989 = B13_9233; ({ const Value t2990[] = {get(q2_9234, NM(147), SITE(1950)), Value(0.0), Value((({ Value t2991 = get(q2_9234, NM(197), SITE(1951)); (num(t2991) - (num(size2_9237) * 0.72)); }) / 2.0)), size2_9237, ({ const Value t2992 = K_9232; ({ const Value t2993[] = {(less(n3_9235, Value(0.01), 1) ? ({ const Value t2994 = K_9232; ({ const Value t2995[] = {f234(get(q2_9234, NM(254), SITE(1952)), K_9232), ({ const Value t2996 = get(q2_9234, NM(219), SITE(1953)); truthy(t2996) ? t2996 : get(q2_9234, NM(254), SITE(1954)); }), Value((0.85 * num(n3_9235)))}; invoke(t2994, NM(249), SITE(1955), t2995, uint32_t(3)); }); }) : f234(get(q2_9234, NM(254), SITE(1956)), K_9232)), Value(1.0)}; invoke(t2992, NM(248), SITE(1957), t2993, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t2989, NM(37), SITE(1958), t2990, uint32_t(7)); }); });
return undefined;
}
// paintwork 21512
Value f503(Value c2_10916, Value o_10917, Value q2_10918, Value al_10919, double w_10920) { 
Value T5_10921 = ({ const Value t6507 = get(o_10917, NM(299), SITE(4364)); truthy(t6507) ? t6507 : Value(function(w504, "", 1, {}, 2)); }); Value a2_10922 = get(q2_10918, NM(562), SITE(4365)); Value b_10923 = get(q2_10918, NM(561), SITE(4366));
Value word4_10925 = TX(295); Value ink_10926 = TX(296); double y_10927 = 0.66; double x_10928 = (-0.4); double size2_10929 = 0.24;
(void)({ const Value t6508 = c2_10916; invoke(t6508, NM(31), SITE(4367), nullptr, uint32_t(0)); });
(void)({ const Value t6509 = c2_10916; ({ const Value t6510[] = {get(q2_10918, NM(121), SITE(4368))}; invoke(t6509, NM(305), SITE(4369), t6510, uint32_t(1)); }); });
if (equal(get(o_10917, NM(591), SITE(4370)), TX(297))) {
{
(void)f505(a2_10922, b_10923, 0.56, 0.94, TX(298), MISSING, al_10919, c2_10916, T5_10921);
(void)f505(a2_10922, b_10923, 0.47, 0.56, TX(299), MISSING, al_10919, c2_10916, T5_10921);
(void)f505(a2_10922, add(a2_10922, Value(0.5)), 0.56, 0.94, TX(299), MISSING, al_10919, c2_10916, T5_10921);
(void)f505(Value(1.15), b_10923, 0.9, 1.1, TX(298), MISSING, al_10919, c2_10916, T5_10921);
(void)(word4_10925 = TX(300));
}
} else {
if (equal(get(o_10917, NM(591), SITE(4371)), TX(301))) {
{
(void)f505(a2_10922, b_10923, 0.62, 0.8, TX(302), MISSING, al_10919, c2_10916, T5_10921);
(void)f505(a2_10922, b_10923, 0.53, 0.61, TX(303), MISSING, al_10919, c2_10916, T5_10921);
(void)(word4_10925 = TX(300));
(void)(ink_10926 = TX(304));
(void)(size2_10929 = 0.19);
(void)(y_10927 = 0.83);
}
} else {
if (equal(get(o_10917, NM(591), SITE(4372)), TX(305))) {
{
(void)f505(Value((-1.03)), Value(0.68), 0.2, 1.6, TX(306), MISSING, al_10919, c2_10916, T5_10921);
(void)(ink_10926 = TX(307));
(void)(y_10927 = 0.64);
(void)(x_10928 = (-0.2));
}
} else {
if (equal(get(o_10917, NM(591), SITE(4373)), TX(308))) {
{
(void)f505(a2_10922, b_10923, 0.0, 0.74, TX(309), MISSING, al_10919, c2_10916, T5_10921);
(void)(ink_10926 = TX(306));
(void)(y_10927 = 0.52);
(void)(x_10928 = (-0.3));
}
} else {
if (equal(get(o_10917, NM(591), SITE(4374)), TX(310))) {
{
(void)f505(a2_10922, b_10923, 0.66, 0.92, TX(302), MISSING, al_10919, c2_10916, T5_10921);
(void)f505(a2_10922, b_10923, 0.58, 0.66, TX(311), MISSING, al_10919, c2_10916, T5_10921);
(void)(y_10927 = 0.72);
}
} else {
if (equal(get(o_10917, NM(591), SITE(4375)), TX(312))) {
{
(void)f505(a2_10922, b_10923, 0.55, 0.79, TX(313), MISSING, al_10919, c2_10916, T5_10921);
(void)(word4_10925 = TX(314));
(void)(size2_10929 = 0.165);
(void)(y_10927 = 0.595);
(void)(x_10928 = 0.0);
}
} else {
if (equal(get(o_10917, NM(591), SITE(4376)), TX(315))) {
{
(void)f505(a2_10922, b_10923, 0.95, 2.0, TX(316), MISSING, al_10919, c2_10916, T5_10921);
(void)(y_10927 = 0.62);
(void)(x_10928 = (-0.2));
}
} else {
if (equal(get(o_10917, NM(591), SITE(4377)), TX(317))) {
{
(void)f505(a2_10922, b_10923, 0.52, 0.56, TX(318), MISSING, al_10919, c2_10916, T5_10921);
(void)(y_10927 = 0.66);
(void)(x_10928 = (-0.2));
}
} else {
if (equal(get(o_10917, NM(591), SITE(4378)), TX(319))) {
{
(void)f505(a2_10922, b_10923, 0.4, 0.6, TX(320), MISSING, al_10919, c2_10916, T5_10921);
(void)(word4_10925 = TX(321));
(void)(y_10927 = 0.7);
}
} else {
if (equal(get(o_10917, NM(591), SITE(4379)), TX(322))) {
{
(void)f505(a2_10922, b_10923, 0.56, 0.9, TX(323), MISSING, al_10919, c2_10916, T5_10921);
(void)(word4_10925 = TX(300));
(void)(ink_10926 = TX(307));
(void)(y_10927 = 0.64);
}
} else {
if (equal(get(o_10917, NM(591), SITE(4380)), TX(324))) {
{
(void)f505(a2_10922, b_10923, 0.0, 0.7, TX(325), MISSING, al_10919, c2_10916, T5_10921);
(void)(y_10927 = 0.5);
}
} else {
if (equal(get(o_10917, NM(591), SITE(4381)), TX(326))) {
{
(void)f505(a2_10922, b_10923, 0.6, 0.74, TX(302), MISSING, al_10919, c2_10916, T5_10921);
(void)f505(a2_10922, b_10923, 0.52, 0.6, TX(303), MISSING, al_10919, c2_10916, T5_10921);
(void)(ink_10926 = TX(304));
(void)(y_10927 = 0.78);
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
}
}
}
(void)({ const Value t6511 = c2_10916; invoke(t6511, NM(38), SITE(4382), nullptr, uint32_t(0)); });
(void)({ const Value t6512 = al_10919; set(c2_10916, NM(45), t6512, SITE(4383)); t6512; });
(void)({ const double t6513 = w_10920; set(c2_10916, NM(177), Value(t6513), SITE(4384)); t6513; });
(void)({ const Value t6514 = c2_10916; ({ const Value t6515[] = {get(q2_10918, NM(121), SITE(4385))}; invoke(t6514, NM(178), SITE(4386), t6515, uint32_t(1)); }); });
if (truthy(get(q2_10918, NM(603), SITE(4387)))) {
{
const Value t6516 = listOf(get(q2_10918, NM(603), SITE(4388))); Value x02_10937 = element(t6516, 0.0); Value x12_10938 = element(t6516, 1.0); Value h4_10939 = element(t6516, 2.0);
(void)({ const Value t6517 = c2_10916; invoke(t6517, NM(174), SITE(4389), nullptr, uint32_t(0)); });
(void)({ const Value t6518 = c2_10916; ({ const Value t6519[] = {x02_10937, Value((num(h4_10939) - 0.03)), Value((num(x12_10938) - num(x02_10937))), Value(0.12)}; invoke(t6518, NM(229), SITE(4390), t6519, uint32_t(4)); }); });
(void)({ const Value t6520 = TX(327); set(c2_10916, NM(25), t6520, SITE(4391)); t6520; });
(void)({ const Value t6521 = c2_10916; invoke(t6521, NM(176), SITE(4392), nullptr, uint32_t(0)); });
(void)({ const double t6522 = (w_10920 * 0.7); set(c2_10916, NM(177), Value(t6522), SITE(4393)); t6522; });
(void)({ const Value t6523 = c2_10916; invoke(t6523, NM(178), SITE(4394), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6524 = c2_10916; invoke(t6524, NM(31), SITE(4395), nullptr, uint32_t(0)); });
(void)({ const Value t6525 = c2_10916; ({ const Value t6526[] = {Value(x_10928), Value(y_10927)}; invoke(t6525, NM(195), SITE(4396), t6526, uint32_t(2)); }); });
(void)({ const Value t6527 = c2_10916; ({ const Value t6528[] = {get(o_10917, NM(139), SITE(4397)), Value((-1.0))}; invoke(t6527, NM(170), SITE(4398), t6528, uint32_t(2)); }); });
(void)({ const Value t6529 = glue({TX(328), Value(size2_10929), TX(329)}); set(c2_10916, NM(24), t6529, SITE(4399)); t6529; });
(void)({ const Value t6530 = TX(11); set(c2_10916, NM(28), t6530, SITE(4400)); t6530; });
(void)({ const Value t6532 = ({ const Value t6531[] = {ink_10926}; call(T5_10921, undefined, t6531, uint32_t(1)); }); set(c2_10916, NM(25), t6532, SITE(4401)); t6532; });
(void)({ const double t6533 = (num(al_10919) * 0.95); set(c2_10916, NM(45), Value(t6533), SITE(4402)); t6533; });
(void)({ const Value t6534 = c2_10916; ({ const Value t6535[] = {word4_10925, Value(0.0), Value(0.0)}; invoke(t6534, NM(29), SITE(4403), t6535, uint32_t(3)); }); });
if (less(get(o_10917, NM(341), SITE(4404)), Value(0.3), 1)) {
{
(void)({ const double t6537 = ({ double t6536 = (num(al_10919) * 0.55); (t6536 * num(get(o_10917, NM(341), SITE(4405)))); }); set(c2_10916, NM(45), Value(t6537), SITE(4406)); t6537; });
(void)({ const Value t6538 = TX(330); set(c2_10916, NM(25), t6538, SITE(4407)); t6538; });
(void)({ const Value t6539 = c2_10916; ({ const Value t6540[] = {word4_10925, Value(0.0), Value(0.0)}; invoke(t6539, NM(29), SITE(4408), t6540, uint32_t(3)); }); });
}
}
(void)({ const Value t6541 = c2_10916; invoke(t6541, NM(38), SITE(4409), nullptr, uint32_t(0)); });
return undefined;
}
// postsIn 22326
Value f521(Value w_11072, double k_11073) { Globals& G = *now_; 
Value m3_11074 = ({ const Value t6914 = w_11072; Value t6913 = get(t6914, NM(628), SITE(4701)); if (!truthy(t6913)) { t6913 = construct(global(NM(412), SITE(4703)), nullptr, uint32_t(0)); set(t6914, NM(628), t6913, SITE(4702)); } t6913; });
Value l_11075 = ({ const Value t6915 = m3_11074; ({ const Value t6916[] = {Value(k_11073)}; invoke(t6915, NM(191), SITE(4704), t6916, uint32_t(1)); }); });
if (truthy(l_11075)) {
return l_11075;
}
if (less(get(m3_11074, NM(192), SITE(4705)), Value(900.0), 1)) {
(void)({ const Value t6917 = m3_11074; invoke(t6917, NM(193), SITE(4706), nullptr, uint32_t(0)); });
}
(void)(l_11075 = Value(array()));
{ Value a2_11076 = Value(0.0);
for (; less(a2_11076, Value(100.0), 0); ) {
{
Value X_11077 = add(Value((k_11073 * 100.0)), a2_11076); Value kind3_11078 = ({ const Value t6919[] = {w_11072, add(X_11077, Value(5.0))}; call(G.postKind_914, undefined, t6919, uint32_t(2)); }); Value e_11079 = (equal(kind3_11078, TX(226)) ? Value(0.0) : f520(w_11072, add(X_11077, Value(5.0)), kind3_11078));
if (!truthy(e_11079)) {
{
(void)(a2_11076 = add(a2_11076, Value(10.0)));
continue;
}
}
Value at15_11080 = add(X_11077, Value((Jmin(num(e_11079), 50.0) / 2.0)));
(void)(a2_11076 = add(a2_11076, e_11079));
if ((less(at15_11080, Value(((k_11073 * 100.0) + 100.0)), 3) || ((equal(kind3_11078, TX(93)) && !truthy(get(({ Value t6922 = get(get(w_11072, NM(78), SITE(4707)), NM(408), SITE(4708)); element(t6922, element(({ const Value t6920 = w_11072; ({ const Value t6921[] = {at15_11080}; invoke(t6920, NM(416), SITE(4709), t6921, uint32_t(1)); }); }), 0.0)); }), NM(433), SITE(4710)))) && less(({ const Value t6923[] = {get(w_11072, NM(131), SITE(4711)), Value(623.0), Value((num(at15_11080) / 260.0))}; call(G.noise_229, undefined, t6923, uint32_t(3)); }), Value(0.12), 0)))) {
continue;
}
if (equal(kind3_11078, TX(355))) {
(void)({ const Value t6924 = l_11075; ({ const Value t6925[] = {made(SHAPE(89), {at15_11080, kind3_11078, Value((less(get(({ const Value t6926 = w_11072; ({ const Value t6927[] = {at15_11080, Value(12.0)}; invoke(t6926, NM(53), SITE(4712), t6927, uint32_t(2)); }); }), NM(501), SITE(4713)), Value(0.0), 1) ? (-1.0) : 1.0)), Value(true)})}; invoke(t6924, NM(2), SITE(4714), t6925, uint32_t(1)); }); });
} else {
(void)({ const Value t6928 = l_11075; ({ const Value t6929[] = {made(SHAPE(89), {at15_11080, kind3_11078, Value(0.0), Value(false)})}; invoke(t6928, NM(2), SITE(4715), t6929, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t6930 = m3_11074; ({ const Value t6931[] = {Value(k_11073), l_11075}; invoke(t6930, NM(194), SITE(4716), t6931, uint32_t(2)); }); });
return l_11075;
}
// at15 27611
Value f687(double t_11801, Value l_11794) { 
double u_11802 = (1.0 - t_11801);
if (equal(lengthOf(l_11794, SITE(6081)), Value(3.0))) {
return listed({Value(({ double t9248 = ({ double t9247 = ((u_11802 * u_11802) * num(element(element(l_11794, 0.0), 0.0))); (t9247 + (((2.0 * u_11802) * t_11801) * num(element(element(l_11794, 1.0), 0.0)))); }); (t9248 + ((t_11801 * t_11801) * num(element(element(l_11794, 2.0), 0.0)))); })), Value(({ double t9250 = ({ double t9249 = ((u_11802 * u_11802) * num(element(element(l_11794, 0.0), 1.0))); (t9249 + (((2.0 * u_11802) * t_11801) * num(element(element(l_11794, 1.0), 1.0)))); }); (t9250 + ((t_11801 * t_11801) * num(element(element(l_11794, 2.0), 1.0)))); }))});
}
return listed({Value(({ double t9253 = ({ double t9252 = ({ double t9251 = (((u_11802 * u_11802) * u_11802) * num(element(element(l_11794, 0.0), 0.0))); (t9251 + ((((3.0 * u_11802) * u_11802) * t_11801) * num(element(element(l_11794, 1.0), 0.0)))); }); (t9252 + ((((3.0 * u_11802) * t_11801) * t_11801) * num(element(element(l_11794, 2.0), 0.0)))); }); (t9253 + (((t_11801 * t_11801) * t_11801) * num(element(element(l_11794, 3.0), 0.0)))); })), Value(({ double t9256 = ({ double t9255 = ({ double t9254 = (((u_11802 * u_11802) * u_11802) * num(element(element(l_11794, 0.0), 1.0))); (t9254 + ((((3.0 * u_11802) * u_11802) * t_11801) * num(element(element(l_11794, 1.0), 1.0)))); }); (t9255 + ((((3.0 * u_11802) * t_11801) * t_11801) * num(element(element(l_11794, 2.0), 1.0)))); }); (t9256 + (((t_11801 * t_11801) * t_11801) * num(element(element(l_11794, 3.0), 1.0)))); }))});
}
// function 28149
Value w712(const Call& c) { (void)c;   Box* c2_11631 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value suit2_11651 = c.fn->held_()[1]; const bool fine_11646 = truthy(c.fn->held_()[2]);   
double Y_11941 = 0.98;
(void)({ const Value t9728 = c2_11631->v; invoke(t9728, NM(174), SITE(6420), nullptr, uint32_t(0)); });
(void)({ const Value t9729 = c2_11631->v; ({ const Value t9730[] = {Value((-0.28)), Value((Y_11941 + 0.02))}; invoke(t9729, NM(181), SITE(6421), t9730, uint32_t(2)); }); });
(void)({ const Value t9731 = c2_11631->v; ({ const Value t9732[] = {Value(0.12), Value((Y_11941 + 0.03))}; invoke(t9731, NM(180), SITE(6422), t9732, uint32_t(2)); }); });
(void)({ Value t9734 = c2_11631->v; ({ const Value t9733 = get(suit2_11651, NM(163), SITE(6423)); set(t9734, NM(173), t9733, SITE(6424)); t9733; }); });
(void)({ const double t9735 = 0.1; set(c2_11631->v, NM(177), Value(t9735), SITE(6425)); t9735; });
(void)({ const Value t9736 = c2_11631->v; invoke(t9736, NM(178), SITE(6426), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9737 = get(suit2_11651, NM(607), SITE(6427)); !truthy(t9737) ? t9737 : Value(fine_11646); }))) {
{
(void)({ const Value t9738 = c2_11631->v; invoke(t9738, NM(174), SITE(6428), nullptr, uint32_t(0)); });
(void)({ const Value t9739 = c2_11631->v; ({ const Value t9740[] = {Value((-0.55)), Value(0.74)}; invoke(t9739, NM(181), SITE(6429), t9740, uint32_t(2)); }); });
(void)({ const Value t9741 = c2_11631->v; ({ const Value t9742[] = {Value(0.4), Value(0.72)}; invoke(t9741, NM(180), SITE(6430), t9742, uint32_t(2)); }); });
(void)({ Value t9744 = c2_11631->v; ({ const Value t9743 = get(suit2_11651, NM(607), SITE(6431)); set(t9744, NM(173), t9743, SITE(6432)); t9743; }); });
(void)({ const double t9745 = 0.035; set(c2_11631->v, NM(177), Value(t9745), SITE(6433)); t9745; });
(void)({ const Value t9746 = c2_11631->v; invoke(t9746, NM(178), SITE(6434), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 28382
Value w715(const Call& c) { Globals& G = *now_; (void)c;   const Value hcol_11657 = c.fn->held_()[0]; Box* c2_11631 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_11637 = c.fn->held_()[2]; const bool fine_11646 = truthy(c.fn->held_()[3]); const Value white2_11947 = c.fn->held_()[4]; const Value o_11636 = c.fn->held_()[5]; const Value pat_11655 = c.fn->held_()[6]; const Value other2_11656 = c.fn->held_()[7]; const Value pale2_11659 = c.fn->held_()[8]; const Value base10_11654 = c.fn->held_()[9]; const bool near13_11647 = truthy(c.fn->held_()[10]); const Value suit2_11651 = c.fn->held_()[11];   
(void)({ const Value t10067 = hcol_11657; set(c2_11631->v, NM(25), t10067, SITE(6671)); t10067; });
(void)({ const Value t10068 = c2_11631->v; ({ const Value t10069[] = {get(q2_11637, NM(215), SITE(6672))}; invoke(t10068, NM(176), SITE(6673), t10069, uint32_t(1)); }); });
if (fine_11646) {
{
(void)({ const Value t10070 = c2_11631->v; invoke(t10070, NM(31), SITE(6674), nullptr, uint32_t(0)); });
(void)({ const Value t10071 = c2_11631->v; ({ const Value t10072[] = {get(q2_11637, NM(215), SITE(6675))}; invoke(t10071, NM(305), SITE(6676), t10072, uint32_t(1)); }); });
Value dk_11971 = ({ const Value t10073[] = {hcol_11657, TX(486), Value(0.72)}; call(G.blend3_1040, undefined, t10073, uint32_t(3)); });
if (truthy(white2_11947)) {
{
(void)({ Value t10077 = c2_11631->v; ({ const Value t10076 = (truthy(get(o_11636, NM(306), SITE(6678))) ? ({ const Value t10074 = o_11636; ({ const Value t10075[] = {white2_11947}; invoke(t10074, NM(306), SITE(6677), t10075, uint32_t(1)); }); }) : white2_11947); set(t10077, NM(25), t10076, SITE(6679)); t10076; }); });
(void)({ const Value t10078 = c2_11631->v; invoke(t10078, NM(174), SITE(6680), nullptr, uint32_t(0)); });
(void)({ const Value t10079 = c2_11631->v; ({ const Value t10080[] = {Value(0.06), Value(0.14)}; invoke(t10079, NM(181), SITE(6681), t10080, uint32_t(2)); }); });
(void)({ const Value t10081 = c2_11631->v; ({ const Value t10082[] = {Value(0.36), Value(0.06)}; invoke(t10081, NM(180), SITE(6682), t10082, uint32_t(2)); }); });
(void)({ const Value t10083 = c2_11631->v; ({ const Value t10084[] = {Value(0.34), Value((-0.02))}; invoke(t10083, NM(180), SITE(6683), t10084, uint32_t(2)); }); });
(void)({ const Value t10085 = c2_11631->v; ({ const Value t10086[] = {Value(0.2), Value(0.03), Value(0.1), Value(0.08)}; invoke(t10085, NM(227), SITE(6684), t10086, uint32_t(4)); }); });
(void)({ const Value t10087 = c2_11631->v; invoke(t10087, NM(179), SITE(6685), nullptr, uint32_t(0)); });
(void)({ const Value t10088 = c2_11631->v; invoke(t10088, NM(176), SITE(6686), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_11655, TX(492)) && less(element(({ const Value t10089[] = {hcol_11657}; call(G.rgb3_1038, undefined, t10089, uint32_t(1)); }), 0.0), Value(190.0), 1))) {
{
(void)({ const Value t10090 = other2_11656; set(c2_11631->v, NM(25), t10090, SITE(6687)); t10090; });
(void)({ const Value t10091 = c2_11631->v; invoke(t10091, NM(174), SITE(6688), nullptr, uint32_t(0)); });
(void)({ const Value t10092 = c2_11631->v; ({ const Value t10093[] = {Value(-0.0), Value(0.0), Value(0.13), Value(0.16), Value(0.0), Value(0.0), Value(G.TAU16_1025)}; invoke(t10092, NM(175), SITE(6689), t10093, uint32_t(7)); }); });
(void)({ const Value t10094 = c2_11631->v; invoke(t10094, NM(176), SITE(6690), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10095 = get(q2_11637, NM(816), SITE(6691)); truthy(t10095) ? t10095 : get(q2_11637, NM(32), SITE(6692)); }))) {
{
(void)({ Value t10098 = c2_11631->v; ({ const Value t10097 = (truthy(get(q2_11637, NM(32), SITE(6693))) ? pale2_11659 : ((equal(pat_11655, TX(492)) || equal(pat_11655, TX(499))) ? ({ const Value t10096[] = {pale2_11659, TX(513), Value(0.45)}; call(G.blend3_1040, undefined, t10096, uint32_t(3)); }) : dk_11971)); set(t10098, NM(25), t10097, SITE(6694)); t10097; }); });
(void)({ const Value t10099 = c2_11631->v; invoke(t10099, NM(174), SITE(6695), nullptr, uint32_t(0)); });
(void)({ const Value t10100 = c2_11631->v; ({ const Value t10101[] = {Value(0.37), Value((-0.05)), Value(0.085), Value(0.1), Value(0.0), Value(0.0), Value(G.TAU16_1025)}; invoke(t10100, NM(175), SITE(6696), t10101, uint32_t(7)); }); });
(void)({ const Value t10102 = c2_11631->v; invoke(t10102, NM(176), SITE(6697), nullptr, uint32_t(0)); });
if (truthy(get(q2_11637, NM(32), SITE(6698)))) {
{
(void)({ const Value t10103 = c2_11631->v; invoke(t10103, NM(174), SITE(6699), nullptr, uint32_t(0)); });
(void)({ const Value t10104 = c2_11631->v; ({ const Value t10105[] = {element(get(q2_11637, NM(832), SITE(6700)), 0.0), element(get(q2_11637, NM(832), SITE(6701)), 1.0), Value(0.034), Value(0.0), Value(G.TAU16_1025)}; invoke(t10104, NM(190), SITE(6702), t10105, uint32_t(5)); }); });
(void)({ const Value t10106 = c2_11631->v; invoke(t10106, NM(176), SITE(6703), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t10107 = equal(pat_11655, TX(553)); t10107 ? Value(t10107) : get(q2_11637, NM(692), SITE(6704)); }))) {
{
(void)({ const Value t10108 = dk_11971; set(c2_11631->v, NM(25), t10108, SITE(6705)); t10108; });
(void)({ const Value t10109 = c2_11631->v; invoke(t10109, NM(174), SITE(6706), nullptr, uint32_t(0)); });
(void)({ const Value t10110 = c2_11631->v; ({ const Value t10111[] = {Value((-0.04)), Value(0.02)}; invoke(t10110, NM(181), SITE(6707), t10111, uint32_t(2)); }); });
(void)({ const Value t10112 = c2_11631->v; ({ const Value t10113[] = {Value(0.09), Value(0.075)}; invoke(t10112, NM(180), SITE(6708), t10113, uint32_t(2)); }); });
(void)({ const Value t10114 = c2_11631->v; ({ const Value t10115[] = {Value(0.3), Value((-0.03))}; invoke(t10114, NM(180), SITE(6709), t10115, uint32_t(2)); }); });
(void)({ const Value t10116 = c2_11631->v; ({ const Value t10117[] = {Value(0.24), Value((-0.06))}; invoke(t10116, NM(180), SITE(6710), t10117, uint32_t(2)); }); });
(void)({ const Value t10118 = c2_11631->v; ({ const Value t10119[] = {Value(0.08), Value(0.0)}; invoke(t10118, NM(180), SITE(6711), t10119, uint32_t(2)); }); });
(void)({ const Value t10120 = c2_11631->v; invoke(t10120, NM(179), SITE(6712), nullptr, uint32_t(0)); });
(void)({ const Value t10121 = c2_11631->v; invoke(t10121, NM(176), SITE(6713), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_11637, NM(692), SITE(6714)))) {
{
(void)({ const Value t10122 = pale2_11659; set(c2_11631->v, NM(25), t10122, SITE(6715)); t10122; });
(void)({ const Value t10123 = c2_11631->v; invoke(t10123, NM(174), SITE(6716), nullptr, uint32_t(0)); });
(void)({ const Value t10124 = c2_11631->v; ({ const Value t10125[] = {Value(0.0), Value((-0.14))}; invoke(t10124, NM(181), SITE(6717), t10125, uint32_t(2)); }); });
(void)({ const Value t10126 = c2_11631->v; ({ const Value t10127[] = {Value(0.3), Value((-0.12))}; invoke(t10126, NM(180), SITE(6718), t10127, uint32_t(2)); }); });
(void)({ const Value t10128 = c2_11631->v; ({ const Value t10129[] = {Value(0.28), Value((-0.05))}; invoke(t10128, NM(180), SITE(6719), t10129, uint32_t(2)); }); });
(void)({ const Value t10130 = c2_11631->v; ({ const Value t10131[] = {Value(0.06), Value((-0.05))}; invoke(t10130, NM(180), SITE(6720), t10131, uint32_t(2)); }); });
(void)({ const Value t10132 = c2_11631->v; invoke(t10132, NM(179), SITE(6721), nullptr, uint32_t(0)); });
(void)({ const Value t10133 = c2_11631->v; invoke(t10133, NM(176), SITE(6722), nullptr, uint32_t(0)); });
}
}
if (equal(pat_11655, TX(569))) {
{
(void)({ const Value t10134 = dk_11971; set(c2_11631->v, NM(25), t10134, SITE(6723)); t10134; });
(void)({ const Value t10135 = c2_11631->v; invoke(t10135, NM(174), SITE(6724), nullptr, uint32_t(0)); });
(void)({ const Value t10136 = c2_11631->v; ({ const Value t10137[] = {Value(0.34), Value((-0.03)), Value(0.12), Value(0.13), Value(0.0), Value(0.0), Value(G.TAU16_1025)}; invoke(t10136, NM(175), SITE(6725), t10137, uint32_t(7)); }); });
(void)({ const Value t10138 = c2_11631->v; invoke(t10138, NM(176), SITE(6726), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10142 = ({ const Value t10141 = ({ const bool t10140 = (((equal(pat_11655, TX(500)) || equal(pat_11655, TX(501))) || equal(pat_11655, TX(554))) || equal(pat_11655, TX(555))); t10140 ? Value(t10140) : ({ const bool t10139 = equal(pat_11655, TX(536)); !t10139 ? Value(t10139) : get(q2_11637, NM(795), SITE(6727)); }); }); truthy(t10141) ? t10141 : Value(equal(pat_11655, TX(502))); }); truthy(t10142) ? t10142 : Value(equal(pat_11655, TX(494))); }))) {
{
(void)({ const Value t10143 = other2_11656; set(c2_11631->v, NM(25), t10143, SITE(6728)); t10143; });
(void)({ const Value t10144 = c2_11631->v; invoke(t10144, NM(174), SITE(6729), nullptr, uint32_t(0)); });
(void)({ const Value t10145 = c2_11631->v; ({ const Value t10146[] = {Value((-0.1)), Value((-0.16))}; invoke(t10145, NM(181), SITE(6730), t10146, uint32_t(2)); }); });
(void)({ const Value t10147 = c2_11631->v; ({ const Value t10148[] = {Value(0.45), Value((-0.1))}; invoke(t10147, NM(180), SITE(6731), t10148, uint32_t(2)); }); });
(void)({ const Value t10149 = c2_11631->v; ({ const Value t10150[] = {Value(0.42), Value(0.02)}; invoke(t10149, NM(180), SITE(6732), t10150, uint32_t(2)); }); });
(void)({ const Value t10151 = c2_11631->v; ({ const Value t10152[] = {Value(0.2), Value(0.035), Value(0.1), Value((-0.02))}; invoke(t10151, NM(227), SITE(6733), t10152, uint32_t(4)); }); });
(void)({ const Value t10153 = c2_11631->v; invoke(t10153, NM(179), SITE(6734), nullptr, uint32_t(0)); });
(void)({ const Value t10154 = c2_11631->v; invoke(t10154, NM(176), SITE(6735), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_11655, TX(502)) || equal(pat_11655, TX(556)))) {
{
(void)({ Value t10157 = c2_11631->v; ({ const Value t10156 = ({ const Value t10155[] = {base10_11654, TX(486), Value(0.8)}; call(G.blend3_1040, undefined, t10155, uint32_t(3)); }); set(t10157, NM(25), t10156, SITE(6736)); t10156; }); });
(void)({ const Value t10158 = c2_11631->v; invoke(t10158, NM(174), SITE(6737), nullptr, uint32_t(0)); });
(void)({ const Value t10159 = c2_11631->v; ({ const Value t10160[] = {Value(0.12), Value((equal(pat_11655, TX(556)) ? 0.02 : 0.06)), Value((equal(pat_11655, TX(556)) ? 0.12 : 0.1)), Value((equal(pat_11655, TX(556)) ? 0.1 : 0.05)), Value((-0.4)), Value(0.0), Value(G.TAU16_1025)}; invoke(t10159, NM(175), SITE(6738), t10160, uint32_t(7)); }); });
(void)({ const Value t10161 = c2_11631->v; invoke(t10161, NM(176), SITE(6739), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t10162 = equal(pat_11655, TX(567)); t10162 ? Value(t10162) : get(q2_11637, NM(834), SITE(6740)); }))) {
{
(void)({ Value t10165 = c2_11631->v; ({ const Value t10164 = ({ const Value t10163[] = {base10_11654, TX(486), Value(0.7)}; call(G.blend3_1040, undefined, t10163, uint32_t(3)); }); set(t10165, NM(25), t10164, SITE(6741)); t10164; }); });
(void)({ const Value t10166 = c2_11631->v; invoke(t10166, NM(174), SITE(6742), nullptr, uint32_t(0)); });
(void)({ const Value t10167 = c2_11631->v; ({ const Value t10168[] = {Value(0.33), Value(0.0), Value(0.15), Value(0.09), Value(0.0), Value(0.0), Value(G.TAU16_1025)}; invoke(t10167, NM(175), SITE(6743), t10168, uint32_t(7)); }); });
(void)({ const Value t10169 = c2_11631->v; invoke(t10169, NM(176), SITE(6744), nullptr, uint32_t(0)); });
}
}
if (equal(pat_11655, TX(570))) {
{
(void)({ const Value t10170 = other2_11656; set(c2_11631->v, NM(173), t10170, SITE(6745)); t10170; });
(void)({ const double t10171 = 0.018; set(c2_11631->v, NM(177), Value(t10171), SITE(6746)); t10171; });
(void)({ const Value t10172 = c2_11631->v; invoke(t10172, NM(174), SITE(6747), nullptr, uint32_t(0)); });
for (Walk t10173(listed({Value((-0.05)), Value(0.0), Value(0.05)})); t10173.next();) { Value e_11973 = t10173.now();
{
(void)({ const Value t10174 = c2_11631->v; ({ const Value t10175[] = {e_11973, Value(0.26)}; invoke(t10174, NM(181), SITE(6748), t10175, uint32_t(2)); }); });
(void)({ const Value t10176 = c2_11631->v; ({ const Value t10177[] = {add(e_11973, Value(0.02)), Value(0.16)}; invoke(t10176, NM(180), SITE(6749), t10177, uint32_t(2)); }); });
}
}
(void)({ const Value t10178 = c2_11631->v; ({ const Value t10179[] = {Value(0.02), Value(0.03)}; invoke(t10178, NM(181), SITE(6750), t10179, uint32_t(2)); }); });
(void)({ const Value t10180 = c2_11631->v; ({ const Value t10181[] = {Value((-0.12)), Value(0.0)}; invoke(t10180, NM(180), SITE(6751), t10181, uint32_t(2)); }); });
(void)({ const Value t10182 = c2_11631->v; invoke(t10182, NM(178), SITE(6752), nullptr, uint32_t(0)); });
}
}
if (equal(pat_11655, TX(551))) {
{
(void)({ const Value t10183 = other2_11656; set(c2_11631->v, NM(25), t10183, SITE(6753)); t10183; });
(void)({ const Value t10184 = c2_11631->v; invoke(t10184, NM(174), SITE(6754), nullptr, uint32_t(0)); });
(void)({ const Value t10185 = c2_11631->v; ({ const Value t10186[] = {Value(0.02), Value(0.12), Value(0.12), Value(0.14), Value(0.0), Value(0.0), Value(G.TAU16_1025)}; invoke(t10185, NM(175), SITE(6755), t10186, uint32_t(7)); }); });
(void)({ const Value t10187 = c2_11631->v; invoke(t10187, NM(176), SITE(6756), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10188 = get(q2_11637, NM(806), SITE(6757)); !truthy(t10188) ? t10188 : Value(!equal(pat_11655, TX(484))); }))) {
{
(void)({ Value t10191 = c2_11631->v; ({ const Value t10190 = ({ const Value t10189[] = {hcol_11657, TX(571), Value(0.25)}; call(G.blend3_1040, undefined, t10189, uint32_t(3)); }); set(t10191, NM(25), t10190, SITE(6758)); t10190; }); });
(void)({ const Value t10192 = c2_11631->v; ({ const Value t10193[] = {Value((-0.2)), Value((-0.2)), Value(0.7), Value(0.5)}; invoke(t10192, NM(44), SITE(6759), t10193, uint32_t(4)); }); });
}
}
Value G17_11972 = ({ const Value t10194 = c2_11631->v; ({ const Value t10195[] = {Value(0.0), Value(0.1), Value(0.0), Value((-0.12))}; invoke(t10194, NM(280), SITE(6760), t10195, uint32_t(4)); }); });
(void)({ const Value t10196 = G17_11972; ({ const Value t10197[] = {Value(0.0), TX(572)}; invoke(t10196, NM(43), SITE(6761), t10197, uint32_t(2)); }); });
(void)({ const Value t10198 = G17_11972; ({ const Value t10199[] = {Value(0.5), TX(503)}; invoke(t10198, NM(43), SITE(6762), t10199, uint32_t(2)); }); });
(void)({ const Value t10200 = G17_11972; ({ const Value t10201[] = {Value(1.0), TX(573)}; invoke(t10200, NM(43), SITE(6763), t10201, uint32_t(2)); }); });
(void)({ const Value t10202 = G17_11972; set(c2_11631->v, NM(25), t10202, SITE(6764)); t10202; });
(void)({ const Value t10203 = c2_11631->v; ({ const Value t10204[] = {Value((-0.25)), Value((-0.3)), Value(0.8), Value(0.7)}; invoke(t10203, NM(44), SITE(6765), t10204, uint32_t(4)); }); });
(void)({ const Value t10205 = c2_11631->v; invoke(t10205, NM(38), SITE(6766), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10206 = get(q2_11637, NM(787), SITE(6767)); !truthy(t10206) ? t10206 : Value(fine_11646); }))) {
{
(void)({ const Value t10207 = c2_11631->v; invoke(t10207, NM(174), SITE(6768), nullptr, uint32_t(0)); });
(void)f695(listed({listed({Value((-0.2)), Value((-0.02))}), listed({Value((-0.185)), Value(0.12)}), listed({Value((-0.12)), Value(0.2)}), listed({Value((-0.02)), Value(0.232)}), listed({Value(0.07), Value(0.212)}), listed({Value(0.13), Value(0.165)}), listed({Value(0.155), Value(0.112)}), listed({Value(0.118), Value(0.098)}), listed({Value(0.1), Value(0.066)}), listed({Value(0.066), Value(0.084)}), listed({Value(0.04), Value(0.04)}), listed({Value(0.008), Value(0.062)}), listed({Value((-0.03)), Value(0.005)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.11)), Value((-0.05))})}), c2_11631);
(void)({ Value t10210 = c2_11631->v; ({ const Value t10209 = ({ const Value t10208[] = {hcol_11657, TX(538), Value(0.13)}; call(G.blend3_1040, undefined, t10208, uint32_t(3)); }); set(t10210, NM(25), t10209, SITE(6769)); t10209; }); });
(void)({ const Value t10211 = c2_11631->v; invoke(t10211, NM(176), SITE(6770), nullptr, uint32_t(0)); });
if (near13_11647) {
{
(void)({ const Value t10212 = c2_11631->v; invoke(t10212, NM(174), SITE(6771), nullptr, uint32_t(0)); });
{ double i_11974 = 0.0;
for (; (i_11974 < 12.0); (i_11974 = (i_11974 + 1.0))) {
{
double X_11975 = ((-0.14) + (0.24 * num(({ const Value t10214[] = {Value(i_11974), Value(93.0)}; call(G.hash_228, undefined, t10214, uint32_t(2)); })))); double Y_11976 = (0.06 + (0.13 * num(({ const Value t10215[] = {Value(i_11974), Value(94.0)}; call(G.hash_228, undefined, t10215, uint32_t(2)); }))));
(void)({ const Value t10216 = c2_11631->v; ({ const Value t10217[] = {Value(X_11975), Value(Y_11976)}; invoke(t10216, NM(181), SITE(6772), t10217, uint32_t(2)); }); });
(void)({ const Value t10218 = c2_11631->v; ({ const Value t10219[] = {Value((X_11975 + 0.03)), Value((Y_11976 + 0.01)), Value((X_11975 + 0.045)), Value((Y_11976 - 0.015))}; invoke(t10218, NM(227), SITE(6773), t10219, uint32_t(4)); }); });
}
} }
(void)({ const Value t10220 = TX(574); set(c2_11631->v, NM(173), t10220, SITE(6774)); t10220; });
(void)({ const double t10221 = 0.012; set(c2_11631->v, NM(177), Value(t10221), SITE(6775)); t10221; });
(void)({ const Value t10222 = c2_11631->v; invoke(t10222, NM(178), SITE(6776), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t10223 = get(q2_11637, NM(806), SITE(6777)); !truthy(t10223) ? t10223 : Value(fine_11646); }))) {
{
(void)({ const Value t10224 = base10_11654; set(c2_11631->v, NM(25), t10224, SITE(6778)); t10224; });
(void)({ const Value t10225 = c2_11631->v; invoke(t10225, NM(174), SITE(6779), nullptr, uint32_t(0)); });
for (Walk t10226(({ Arr* t10228 = array(4); t10228->push(listed({Value((-0.06)), Value(0.08), Value(0.07)})); t10228->push(listed({Value(0.0), Value(0.115), Value(0.055)})); t10228->push(listed({Value((-0.09)), Value((-0.01)), Value(0.075)})); spread(t10228, (truthy(get(q2_11637, NM(838), SITE(6780))) ? listed({listed({Value(0.04), Value(0.14), Value(0.06)}), listed({Value((-0.02)), Value(0.16), Value(0.06)})}) : Value(array()))); Value{t10228}; })); t10226.next();) { const Value t10227 = listOf(t10226.now()); Value X_11977 = element(t10227, 0.0); Value Y_11978 = element(t10227, 1.0); Value r_11979 = element(t10227, 2.0);
{
(void)({ const Value t10229 = c2_11631->v; ({ const Value t10230[] = {add(X_11977, r_11979), Y_11978}; invoke(t10229, NM(181), SITE(6781), t10230, uint32_t(2)); }); });
(void)({ const Value t10231 = c2_11631->v; ({ const Value t10232[] = {X_11977, Y_11978, r_11979, Value(0.0), Value(G.TAU16_1025)}; invoke(t10231, NM(190), SITE(6782), t10232, uint32_t(5)); }); });
}
}
(void)({ const Value t10233 = c2_11631->v; invoke(t10233, NM(176), SITE(6783), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10234 = get(q2_11637, NM(811), SITE(6784)); !truthy(t10234) ? t10234 : Value(!truthy(suit2_11651)); }))) {
{
(void)({ const Value t10235 = base10_11654; set(c2_11631->v, NM(25), t10235, SITE(6785)); t10235; });
(void)({ const Value t10236 = c2_11631->v; invoke(t10236, NM(174), SITE(6786), nullptr, uint32_t(0)); });
for (Walk t10237(listed({listed({Value((-0.04)), Value(0.2), Value(0.13)}), listed({Value(0.05), Value(0.22), Value(0.1)}), listed({Value((-0.1)), Value(0.12), Value(0.1)})})); t10237.next();) { const Value t10238 = listOf(t10237.now()); Value X_11980 = element(t10238, 0.0); Value Y_11981 = element(t10238, 1.0); Value r_11982 = element(t10238, 2.0);
{
(void)({ const Value t10239 = c2_11631->v; ({ const Value t10240[] = {add(X_11980, r_11982), Y_11981}; invoke(t10239, NM(181), SITE(6787), t10240, uint32_t(2)); }); });
(void)({ const Value t10241 = c2_11631->v; ({ const Value t10242[] = {X_11980, Y_11981, r_11982, Value(0.0), Value(G.TAU16_1025)}; invoke(t10241, NM(190), SITE(6788), t10242, uint32_t(5)); }); });
}
}
(void)({ const Value t10243 = c2_11631->v; invoke(t10243, NM(176), SITE(6789), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 29580
Value w751(const Call& c) { (void)c;   Box* c2_12304 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_12316 = c.fn->held_()[1]; Box* A3_12328 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K_12309 = c.fn->held_()[3]; const Value f3_12353 = c.fn->held_()[4];  Value g_12354 = c[0]; 
Value k_12355 = c2_12304->v;
(void)(A3_12328->v = (equal(g_12354, c2_12304->v) ? al_12316 : Value(1.0)));
(void)(c2_12304->v = g_12354);
(void)({ const Value t11622 = K_12309; ({ const Value t11623[] = {g_12354}; invoke(t11622, NM(126), SITE(7518), t11623, uint32_t(1)); }); });
(void)call(f3_12353, undefined, nullptr, uint32_t(0));
(void)(c2_12304->v = k_12355);
(void)({ const Value t11624 = K_12309; ({ const Value t11625[] = {k_12355}; invoke(t11624, NM(126), SITE(7519), t11625, uint32_t(1)); }); });
return undefined;
}
// function 31067
Value w795(const Call& c) { (void)c;   const Value o2_12745 = c.fn->held_()[0]; const double k_12746 = num(c.fn->held_()[1]); const Value v_12744 = c.fn->held_()[2]; const Value n3_12728 = c.fn->held_()[3];  Value e_12747 = c[0]; 
return Value(({ double t13005 = ((num(element(o2_12745, e_12747)) * 0.62) * (1.0 - k_12746)); (t13005 + ({ double t13004 = (({ Value t13003 = element(v_12744, e_12747); (num(t13003) * num(element(listed({Value(0.98), Value(0.9), Value(0.76)}), e_12747))); }) * k_12746); (t13004 * (0.86 + (0.1 * num(n3_12728)))); })); }));
}
// function 31182
Value w811(const Call& c) { (void)c;   const Value x_12824 = c.fn->held_()[0]; const double y02_12834 = num(c.fn->held_()[1]); const double h4_12835 = num(c.fn->held_()[2]); const bool till2_12833 = truthy(c.fn->held_()[3]); const Value w_12825 = c.fn->held_()[4];  Value e_12837 = c[0]; 
return listed({listed({x_12824, Value((y02_12834 + ((num(e_12837) * h4_12835) / (till2_12833 ? 4.0 : 5.0))))}), listed({add(x_12824, w_12825), Value((y02_12834 + ((num(e_12837) * h4_12835) / (till2_12833 ? 4.0 : 5.0))))})});
}
// function 32679
Value w888(const Call& c) { (void)c;   const Value c2_13256 = c.fn->held_()[0];   
return ({ const Value t13960 = c2_13256; invoke(t13960, NM(176), SITE(9098), nullptr, uint32_t(0)); });
}
// function 33465
static Sleeper g980(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13632 = c[0]; 
Value l_13633 = ({ const Value t15188[] = {S37_13632, Value(function(w981, "", 1, {}, 2)), Value(2.0)}; call(G.group_1287, undefined, t15188, uint32_t(3)); });
(void)(co_await Each{({ const Value t15189 = S37_13632; ({ Arr* t15190 = array(1); spread(t15190, ({ const Value t15191 = l_13633; ({ const Value t15192[] = {Value(function(w982, "", 2, {S37_13632}, 2))}; invoke(t15191, NM(16), SITE(9770), t15192, uint32_t(1)); }); })); const Value t15190r = invoke(t15189, NM(285), SITE(9771), t15190->a, uint32_t(t15190->n)); keep(t15190); t15190r; }); })});
(void)(co_await Each{({ const Value t15193 = element(l_13633, 0.0); ({ const Value t15194[] = {TX(1016), Value(5.0), made(SHAPE(118), {TX(1016)})}; invoke(t15193, NM(949), SITE(9772), t15194, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15195 = element(l_13633, 1.0); ({ const Value t15196[] = {TX(511), Value(3.0)}; invoke(t15195, NM(949), SITE(9773), t15196, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15197 = S37_13632; ({ Arr* t15198 = array(1); spread(t15198, ({ const Value t15199 = l_13633; ({ const Value t15200[] = {Value(function(w983, "", 1, {}, 2))}; invoke(t15199, NM(16), SITE(9774), t15200, uint32_t(1)); }); })); const Value t15198r = invoke(t15197, NM(285), SITE(9775), t15198->a, uint32_t(t15198->n)); keep(t15198); t15198r; }); })});
(void)(co_await Each{({ const Value t15201 = S37_13632; ({ Arr* t15202 = array(1); spread(t15202, ({ const Value t15203 = l_13633; ({ const Value t15204[] = {Value(function(w984, "", 1, {}, 2))}; invoke(t15203, NM(16), SITE(9776), t15204, uint32_t(1)); }); })); const Value t15202r = invoke(t15201, NM(285), SITE(9777), t15202->a, uint32_t(t15202->n)); keep(t15202); t15202r; }); })});
(void)(co_await Each{({ const Value t15205 = S37_13632; ({ Arr* t15206 = array(1); spread(t15206, ({ const Value t15207 = l_13633; ({ const Value t15208[] = {Value(function(w985, "", 1, {}, 2))}; invoke(t15207, NM(16), SITE(9778), t15208, uint32_t(1)); }); })); const Value t15206r = invoke(t15205, NM(285), SITE(9779), t15206->a, uint32_t(t15206->n)); keep(t15206); t15206r; }); })});
co_return undefined;
}
Value w980(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g980(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 33578
Value w1003(const Call& c) { (void)c;     Value S37_13677 = c[0]; 
return ({ const Value t15418 = S37_13677; ({ const Value t15419[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t15418, NM(946), SITE(9926), t15419, uint32_t(3)); }); });
}
// guest 33879
Value w1046(const Call& c) { (void)c;     Value S37_13767 = c[0]; 
return TX(762);
}
// function 34271
static Sleeper g1121(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13915 = c.fn->held_()[0]; const Value i_13923 = c.fn->held_()[1]; const Value a2_13922 = c.fn->held_()[2]; const Value p_13920 = c.fn->held_()[3]; const Value d_13921 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t16963 = S37_13915; ({ const Value t16964[] = {({ double t16967 = (0.12 * num(i_13923)); add(Value(t16967), ({ const Value t16965 = S37_13915; ({ const Value t16966[] = {Value(0.0), Value(0.2)}; invoke(t16965, NM(140), SITE(10996), t16966, uint32_t(2)); }); })); })}; invoke(t16963, NM(881), SITE(10997), t16964, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16968 = a2_13922; ({ const Value t16969[] = {p_13920, d_13921}; invoke(t16968, NM(949), SITE(10998), t16969, uint32_t(2)); }); })});
co_return undefined;
}
Value w1121(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1121(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36552
Value w1382(const Call& c) { (void)c;   const Value l_14595 = c.fn->held_()[0]; const Value S37_14594 = c.fn->held_()[1];  Value a2_14596 = c[0]; Value i_14597 = c[1]; 
return ({ const Value t21729 = Value(function(w1383, "", 0, {a2_14596, i_14597, l_14595, S37_14594}, 0)); call(t21729, undefined, nullptr, uint32_t(0)); });
}
// function 38305
static Sleeper g1461(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14849 = c[0]; 
const Value t23281 = listOf(({ const Value t23280[] = {S37_14849, TX(722), Value(2.0), TX(12), Value(1.7)}; call(G.group4_1318, undefined, t23280, uint32_t(5)); })); Value a2_14850 = element(t23281, 0.0); Value b_14851 = element(t23281, 1.0); Value c2_14852 = ({ const Value t23282 = S37_14849; ({ const Value t23283[] = {TX(715), TX(12)}; invoke(t23282, NM(947), SITE(15150), t23283, uint32_t(2)); }); }); Value g_14853 = ({ const Value t23284 = S37_14849; ({ const Value t23285[] = {TX(1378), Value((num(get(a2_14850, NM(7), SITE(15151))) - 0.85)), get(S37_14849, NM(133), SITE(15152)), made(SHAPE(272), {Value(0.5)})}; invoke(t23284, NM(954), SITE(15153), t23285, uint32_t(4)); }); });
(void)({ const Value t23289 = ({ const Value t23288 = ({ const Value t23287 = ({ const Value t23286 = TX(976); set(b_14851, NM(138), t23286, SITE(15154)); t23286; }); set(a2_14850, NM(138), t23287, SITE(15155)); t23287; }); set(b_14851, NM(476), t23288, SITE(15156)); t23288; }); set(a2_14850, NM(476), t23289, SITE(15157)); t23289; });
(void)({ const Value t23290 = c2_14852; const Value t23292 = get(t23290, NM(7), SITE(15158)); const double t23293 = (num(t23292) - 5.0); set(t23290, NM(7), Value(t23293), SITE(15159)); t23293; });
Value tie_14854 = ({ const Value t23294 = S37_14849; ({ const Value t23295[] = {({ const Value t23296 = Value(function(w1462, "", 0, {g_14853, a2_14850, b_14851}, 0)); call(t23296, undefined, nullptr, uint32_t(0)); })}; invoke(t23294, NM(332), SITE(15160), t23295, uint32_t(1)); }); });
(void)({ tie_14854; undefined; });
(void)(co_await Each{({ const Value t23297 = S37_14849; ({ const Value t23298[] = {({ const Value t23299 = a2_14850; ({ const Value t23300[] = {add(get(S37_14849, NM(7), SITE(15161)), Value(0.85)), get(S37_14849, NM(133), SITE(15162)), made(SHAPE(229), {Value(0.6), Value(true)})}; invoke(t23299, NM(945), SITE(15163), t23300, uint32_t(3)); }); }), ({ const Value t23301 = b_14851; ({ const Value t23302[] = {Value((num(get(S37_14849, NM(7), SITE(15164))) - 0.85)), get(S37_14849, NM(133), SITE(15165)), made(SHAPE(229), {Value(0.6), Value(true)})}; invoke(t23301, NM(945), SITE(15166), t23302, uint32_t(3)); }); })}; invoke(t23297, NM(285), SITE(15167), t23298, uint32_t(2)); }); })});
(void)({ const double t23303 = 0.02; set(g_14853, NM(665), Value(t23303), SITE(15168)); t23303; });
(void)({ const double t23305 = ({ const double t23304 = 0.0; set(b_14851, NM(476), Value(t23304), SITE(15169)); t23304; }); set(a2_14850, NM(476), Value(t23305), SITE(15170)); t23305; });
(void)(co_await Each{({ const Value t23306 = S37_14849; ({ const Value t23307[] = {({ const Value t23308 = a2_14850; ({ const Value t23309[] = {TX(1109), Value(3.0)}; invoke(t23308, NM(949), SITE(15171), t23309, uint32_t(2)); }); }), ({ const Value t23310 = b_14851; ({ const Value t23311[] = {TX(725), Value(3.0)}; invoke(t23310, NM(949), SITE(15172), t23311, uint32_t(2)); }); })}; invoke(t23306, NM(285), SITE(15173), t23307, uint32_t(2)); }); })});
(void)({ const Value t23312 = S37_14849; ({ const Value t23313[] = {({ const Value t23314 = c2_14852; ({ const Value t23315[] = {Value((num(get(S37_14849, NM(7), SITE(15174))) - 2.4)), get(S37_14849, NM(133), SITE(15175)), G.slow3_1317}; invoke(t23314, NM(945), SITE(15176), t23315, uint32_t(3)); }); })}; invoke(t23312, NM(332), SITE(15177), t23313, uint32_t(1)); }); });
(void)({ const double t23316 = 1.0; set(g_14853, NM(219), Value(t23316), SITE(15178)); t23316; });
(void)({ const Value t23317 = S37_14849; ({ const Value t23318[] = {TX(1185), Value((-20.0)), g_14853}; invoke(t23317, NM(930), SITE(15179), t23318, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23319 = S37_14849; ({ const Value t23320[] = {({ const Value t23321 = a2_14850; ({ const Value t23322[] = {TX(835), Value(1.6)}; invoke(t23321, NM(949), SITE(15180), t23322, uint32_t(2)); }); }), ({ const Value t23323 = b_14851; ({ const Value t23324[] = {TX(835), Value(1.6)}; invoke(t23323, NM(949), SITE(15181), t23324, uint32_t(2)); }); })}; invoke(t23319, NM(285), SITE(15182), t23320, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23325 = c2_14852; ({ const Value t23326[] = {TX(511), Value(2.0), made(SHAPE(209), {Value(1.0)})}; invoke(t23325, NM(949), SITE(15183), t23326, uint32_t(3)); }); })});
(void)({ const double t23327 = 0.0; set(g_14853, NM(219), Value(t23327), SITE(15184)); t23327; });
(void)({ const double t23328 = 0.5; set(g_14853, NM(665), Value(t23328), SITE(15185)); t23328; });
(void)({ const Value t23330 = ({ const Value t23329 = TX(976); set(b_14851, NM(476), t23329, SITE(15186)); t23329; }); set(a2_14850, NM(476), t23330, SITE(15187)); t23330; });
(void)(co_await Each{({ const Value t23331 = S37_14849; ({ const Value t23332[] = {({ const Value t23333 = a2_14850; ({ const Value t23334[] = {add(element(get(S37_14849, NM(337), SITE(15188)), 1.0), Value(4.0)), get(S37_14849, NM(133), SITE(15189)), made(SHAPE(229), {Value(1.0), Value(true)})}; invoke(t23333, NM(945), SITE(15190), t23334, uint32_t(3)); }); }), ({ const Value t23335 = b_14851; ({ const Value t23336[] = {add(element(get(S37_14849, NM(337), SITE(15191)), 1.0), Value(2.3)), get(S37_14849, NM(133), SITE(15192)), made(SHAPE(229), {Value(1.0), Value(true)})}; invoke(t23335, NM(945), SITE(15193), t23336, uint32_t(3)); }); }), ({ const Value t23337 = Value(function(w1463, "", 0, {S37_14849, c2_14852}, 0)); call(t23337, undefined, nullptr, uint32_t(0)); })}; invoke(t23331, NM(285), SITE(15194), t23332, uint32_t(3)); }); })});
(void)({ const bool t23340 = ({ const bool t23339 = ({ const bool t23338 = true; set(b_14851, NM(955), Value(t23338), SITE(15195)); t23338; }); set(a2_14850, NM(955), Value(t23339), SITE(15196)); t23339; }); set(g_14853, NM(955), Value(t23340), SITE(15197)); t23340; });
(void)(co_await Each{({ const Value t23341 = c2_14852; ({ const Value t23342[] = {Value(1.0), G.slow3_1317}; invoke(t23341, NM(951), SITE(15198), t23342, uint32_t(2)); }); })});
co_return undefined;
}
Value w1461(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1461(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38628
Value w1511(const Call& c) { (void)c;   const Value P15_14956 = c.fn->held_()[0]; const Value l_14958 = c.fn->held_()[1];  Value x_14972 = c[0]; Value q2_14973 = c[1]; 
if (less(f1510(add(Value(50.0), q2_14973), P15_14956), Value(0.16), 3)) {
(void)({ Value t23924 = add(x_14972, Value((1.6 * (num(f1510(add(Value(80.0), q2_14973), P15_14956)) - 0.5)))); f1509(TX(279), t23924, Value((27.2 - (1.2 * num(f1510(add(Value(90.0), q2_14973), P15_14956))))), 0.22, 0.2, undefined, l_14958); });
}
return undefined;
}
// go4 46280
Value f1641(Value P15_16115, Value Q4_16116, double d2_16117) { 
double l_16118 = ({ const double t26374 = ({ double t26373 = ({ Value t26371 = element(Q4_16116, 0.0); (num(t26371) - num(element(P15_16115, 0.0))); }); Jhypot(t26373, ({ Value t26372 = element(Q4_16116, 1.0); (num(t26372) - num(element(P15_16115, 1.0))); })); }); truthy(t26374) ? t26374 : 1.0; }); double m3_16119 = (Jmin(d2_16117, (l_16118 * 0.4)) / l_16118);
return listed({({ Value t26376 = element(P15_16115, 0.0); add(t26376, Value((({ Value t26375 = element(Q4_16116, 0.0); (num(t26375) - num(element(P15_16115, 0.0))); }) * m3_16119))); }), ({ Value t26378 = element(P15_16115, 1.0); add(t26378, Value((({ Value t26377 = element(Q4_16116, 1.0); (num(t26377) - num(element(P15_16115, 1.0))); }) * m3_16119))); })});
}
// function 46565
Value w1664(const Call& c) { (void)c;   const Value p_16256 = c.fn->held_()[0]; const double H6_16259 = num(c.fn->held_()[1]); const Value q2_16254 = c.fn->held_()[2];  const Value t26653 = listOf(c[0]); Value x_16272 = element(t26653, 0.0); Value y_16273 = element(t26653, 1.0); Value r_16274 = element(t26653, 2.0); Value i_16275 = c[1]; 
return ({ const Value t26654 = p_16256; ({ const Value t26655[] = {add(x_16272, Value((num(r_16274) * std::cos((f1663(i_16275, q2_16254) + H6_16259))))), add(y_16273, Value((num(r_16274) * std::sin((f1663(i_16275, q2_16254) + H6_16259)))))}; invoke(t26654, NM(180), SITE(17556), t26655, uint32_t(2)); }); });
}
// through 47465
Value f1724(Value sp_16619, double r_16620, Value blur3_16621, double turn5_16622, Value ctx_16340, Value tone3_16358, double u_16366, Value base10_16368, Value lv_16353, double fin2_16355, Value P15_16357) { Globals& G = *now_; 
Value m3_16623 = get(sp_16619, NM(1100), SITE(18620)); Value line8_16627 = TX(1581); bool fine_16628 = ((r_16620 * u_16366) > G.NEAR3_1467);

if (truthy(blur3_16621)) {
{
(void)({ const Value t27935 = ctx_16340; invoke(t27935, NM(174), SITE(18621), nullptr, uint32_t(0)); });
(void)({ const Value t27936 = ctx_16340; ({ const Value t27937[] = {Value(0.0), Value(0.0), Value((r_16620 - num(get(m3_16623, NM(221), SITE(18622))))), Value(0.0), Value(G.TAU23_1468)}; invoke(t27936, NM(190), SITE(18623), t27937, uint32_t(5)); }); });
(void)({ const Value t27939 = ({ const Value t27938[] = {(truthy(get(m3_16623, NM(1101), SITE(18624))) ? TX(1600) : f1736(P15_16357))}; call(tone3_16358, undefined, t27938, uint32_t(1)); }); set(ctx_16340, NM(25), t27939, SITE(18625)); t27939; });
(void)({ const double t27940 = ((num(base10_16368) * (truthy(get(m3_16623, NM(1101), SITE(18626))) ? 0.16 : 0.42)) * num(blur3_16621)); set(ctx_16340, NM(45), Value(t27940), SITE(18627)); t27940; });
(void)({ const Value t27941 = ctx_16340; invoke(t27941, NM(176), SITE(18628), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t27942 = get(m3_16623, NM(246), SITE(18629)); !truthy(t27942) ? t27942 : Value(!truthy(element(get(m3_16623, NM(246), SITE(18630)), 2.0))); }))) {
(void)f1729(m3_16623, fine_16628, base10_16368, ctx_16340, line8_16627, lv_16353, tone3_16358, fin2_16355, blur3_16621, turn5_16622, u_16366);
}
if (truthy(get(m3_16623, NM(1101), SITE(18631)))) {
{
(void)({ const Value t27943 = ctx_16340; invoke(t27943, NM(31), SITE(18632), nullptr, uint32_t(0)); });
(void)({ const Value t27944 = ctx_16340; ({ const Value t27945[] = {Value(r_16620), Value(r_16620)}; invoke(t27944, NM(170), SITE(18633), t27945, uint32_t(2)); }); });
(void)({ const Value t27947 = ({ const Value t27946[] = {TX(1601)}; call(tone3_16358, undefined, t27946, uint32_t(1)); }); set(ctx_16340, NM(173), t27947, SITE(18634)); t27947; });
(void)({ const double t27949 = ({ double t27948 = (num(base10_16368) * (fine_16628 ? 0.95 : 0.7)); (t27948 * (1.0 - (num(blur3_16621) * 0.9))); }); set(ctx_16340, NM(45), Value(t27949), SITE(18635)); t27949; });
if (equal(lv_16353, Value(2.0))) {
{
(void)({ const Value t27951 = ({ const Value t27950[] = {TX(1602)}; call(tone3_16358, undefined, t27950, uint32_t(1)); }); set(ctx_16340, NM(173), t27951, SITE(18636)); t27951; });
(void)({ const double t27952 = (Jmax(0.62, (1.1 / u_16366)) / r_16620); set(ctx_16340, NM(177), Value(t27952), SITE(18637)); t27952; });
(void)({ const Value t27953 = ctx_16340; ({ const Value t27954[] = {element(sp_16619, 0.0)}; invoke(t27953, NM(178), SITE(18638), t27954, uint32_t(1)); }); });
(void)({ const Value t27956 = ({ const Value t27955[] = {TX(1601)}; call(tone3_16358, undefined, t27955, uint32_t(1)); }); set(ctx_16340, NM(173), t27956, SITE(18639)); t27956; });
}
}
(void)({ const double t27957 = (Jmax(0.3, (0.55 / u_16366)) / r_16620); set(ctx_16340, NM(177), Value(t27957), SITE(18640)); t27957; });
(void)({ const Value t27958 = ctx_16340; ({ const Value t27959[] = {element(sp_16619, (fine_16628 ? 0.0 : 1.0))}; invoke(t27958, NM(178), SITE(18641), t27959, uint32_t(1)); }); });
(void)({ const Value t27960 = ctx_16340; invoke(t27960, NM(38), SITE(18642), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t27961 = ctx_16340; invoke(t27961, NM(31), SITE(18643), nullptr, uint32_t(0)); });
(void)({ const Value t27962 = ctx_16340; ({ const Value t27963[] = {Value(r_16620), Value(r_16620)}; invoke(t27962, NM(170), SITE(18644), t27963, uint32_t(2)); }); });
(void)({ const Value t27966 = f1727(listed({({ const Value t27964[] = {f1736(P15_16357), TX(288), Value(0.3)}; call(G.mix5_1500, undefined, t27964, uint32_t(3)); }), f1736(P15_16357), ({ const Value t27965[] = {f1736(P15_16357), TX(1545), Value(0.35)}; call(G.mix5_1500, undefined, t27965, uint32_t(3)); })}), Value(1.0), ctx_16340, tone3_16358); set(ctx_16340, NM(25), t27966, SITE(18645)); t27966; });
(void)({ const double t27967 = (num(base10_16368) * (1.0 - (num(blur3_16621) * 0.85))); set(ctx_16340, NM(45), Value(t27967), SITE(18646)); t27967; });
(void)({ const Value t27968 = ctx_16340; ({ const Value t27969[] = {get(m3_16623, NM(600), SITE(18647)), TX(230)}; invoke(t27968, NM(176), SITE(18648), t27969, uint32_t(2)); }); });
(void)({ const Value t27972 = (less(({ const Value t27971[] = {f1736(P15_16357)}; call(G.lumOf_1512, undefined, t27971, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t27970[] = {TX(1603)}; call(tone3_16358, undefined, t27970, uint32_t(1)); }) : line8_16627); set(ctx_16340, NM(173), t27972, SITE(18649)); t27972; });
(void)({ const double t27973 = ((equal(lv_16353, Value(2.0)) ? 0.8 : 0.6) / (u_16366 * r_16620)); set(ctx_16340, NM(177), Value(t27973), SITE(18650)); t27973; });
(void)({ const double t27975 = ({ double t27974 = (num(base10_16368) * 0.8); (t27974 * (1.0 - num(blur3_16621))); }); set(ctx_16340, NM(45), Value(t27975), SITE(18651)); t27975; });
(void)({ const Value t27976 = ctx_16340; ({ const Value t27977[] = {get(m3_16623, NM(600), SITE(18652))}; invoke(t27976, NM(178), SITE(18653), t27977, uint32_t(1)); }); });
(void)({ const Value t27978 = ctx_16340; invoke(t27978, NM(38), SITE(18654), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t27979 = get(m3_16623, NM(246), SITE(18655)); !truthy(t27979) ? t27979 : element(get(m3_16623, NM(246), SITE(18656)), 2.0); }))) {
(void)f1729(m3_16623, fine_16628, base10_16368, ctx_16340, line8_16627, lv_16353, tone3_16358, fin2_16355, blur3_16621, turn5_16622, u_16366);
}
(void)f1725(Value(function(w1731, "", 0, {m3_16623, Value(r_16620), base10_16368, ctx_16340, lv_16353, tone3_16358, line8_16627, Value(fine_16628), P15_16357, Value(u_16366)}, 2)), ctx_16340, turn5_16622);
return undefined;
}
// weatherOn 52186
Value f1819(Value world_17789, Value here3_17790, Value L3_17791, Value time_17792, Value s2_17793) { Globals& G = *now_; 
Value W9_17794 = get(world_17789, NM(426), SITE(19807));
if ((!truthy(get(world_17789, NM(510), SITE(19808))) || !truthy(({ Value t30089; t30089 = ({ const Value t30090 = W9_17794; if (t30090.none()) goto L30088; get(t30090, NM(1297), SITE(19809)); }); L30088: t30089; })))) {
return null;
}
Value q2_17795 = ({ const Value t30091 = G.views_1670; ({ const Value t30092[] = {world_17789}; invoke(t30091, NM(191), SITE(19810), t30092, uint32_t(1)); }); });
if (!truthy(q2_17795)) {
(void)({ const Value t30093 = G.views_1670; ({ const Value t30094[] = {world_17789, (q2_17795 = ({ const Value t30095[] = {world_17789}; construct(G.View_1673, t30095, uint32_t(1)); }))}; invoke(t30093, NM(194), SITE(19811), t30094, uint32_t(2)); }); });
}
(void)({ const Value t30096 = q2_17795; ({ const Value t30097[] = {here3_17790, L3_17791, time_17792, s2_17793}; invoke(t30096, NM(1215), SITE(19812), t30097, uint32_t(4)); }); });
return q2_17795;
}
// function 55902
Value w2006(const Call& c) { Globals& G = *now_; (void)c;   const double b_19078 = num(c.fn->held_()[0]);  Value u_19082 = c[0]; 
double o_19083 = (({ double t32604 = Jround(({ Value t32603 = ({ const Value t32602[] = {u_19082}; call(G.clamp4_224, undefined, t32602, uint32_t(1)); }); (num(t32603) * (G.TX_1844 - 1.0)); })); (t32604 * num(G.NV_1818)); }) * 3.0);
return ({ Value t32605 = f2001(o_19083, Value(0.8), undefined); f2005(t32605, f2001(o_19083, Value(13.0), undefined), b_19078); });
}
// rimmed 56379
Value f2031(Value K_19355, Value ink_19356, Value a2_19357) { Globals& G = *now_; 
const Value t32994 = K_19355; needObject(t32994); Value c2_19358 = get(t32994, NM(154), SITE(21328)); Value L3_19359 = get(t32994, NM(186), SITE(21329)); Value css12_19360 = get(t32994, NM(248), SITE(21330)); Value mixc17_19361 = get(t32994, NM(249), SITE(21331)); Value box10_19362 = get(t32994, NM(107), SITE(21332)); Value right_19363 = get(t32994, NM(315), SITE(21333));
if (less(get(L3_19359, NM(221), SITE(21334)), Value(0.02), 0)) {
return ({ const Value t32995[] = {ink_19356, a2_19357}; call(css12_19360, undefined, t32995, uint32_t(2)); });
}
Value g_19364 = ({ const Value t32996 = c2_19358; ({ const Value t32997[] = {get(box10_19362, NM(7), SITE(21335)), Value(0.0), right_19363, Value(0.0)}; invoke(t32996, NM(280), SITE(21336), t32997, uint32_t(4)); }); }); Value S37_19365 = get(L3_19359, NM(109), SITE(21337));
{ double i_19366 = 0.0;
for (; (i_19366 <= 2.0); (i_19366 = (i_19366 + 1.0))) {
(void)({ const Value t32999 = g_19364; ({ const Value t33000[] = {Value((i_19366 / 2.0)), ({ const Value t33001[] = {({ const Value t33002[] = {ink_19356, get(L3_19359, NM(246), SITE(21338)), Value(({ Value t33005 = get(L3_19359, NM(221), SITE(21339)); (num(t33005) * num(({ const Value t33003[] = {Value((0.35 + ({ double t33004 = (0.45 * num(S37_19365)); (t33004 * (i_19366 - 1.0)); })))}; call(G.clamp4_224, undefined, t33003, uint32_t(1)); }))); }))}; call(mixc17_19361, undefined, t33002, uint32_t(3)); }), a2_19357}; call(css12_19360, undefined, t33001, uint32_t(2)); })}; invoke(t32999, NM(43), SITE(21340), t33000, uint32_t(2)); }); });
} }
return g_19364;
}
// function 58239
Value w2079(const Call& c) { (void)c;   const double lit7_19965 = num(c.fn->held_()[0]); const bool wet__19918 = truthy(c.fn->held_()[1]);  Value v2_20030 = c[0]; Value k__20031 = c[1]; 
return Value(({ double t35194 = (num(v2_20030) * lit7_19965); (t35194 * num((wet__19918 ? Value(1.0) : element(listed({Value(1.14), Value(1.12), Value(1.04)}), k__20031)))); }));
}
// shoreFrom 57732
Value f2384(Value sea2_22019, double N8_22020, Value FAR__22021, Value edge6_22022, Value FAR14_19545) { if (missing(FAR__22021)) FAR__22021 = FAR14_19545; if (missing(edge6_22022)) edge6_22022 = null; 
double P16_22023 = 70.0;
Value d_22024 = Value(1000000000.0);
{ double i_22025 = (-P16_22023);
for (; (i_22025 < N8_22020); (i_22025 = (i_22025 + 1.0))) {
{
(void)(d_22024 = (truthy(({ const Value t40261[] = {Value(i_22025)}; call(sea2_22019, undefined, t40261, uint32_t(1)); })) ? Value(0.0) : (truthy(({ const Value t40260 = d_22024; truthy(t40260) ? t40260 : Value(!truthy(edge6_22022)); })) ? add(d_22024, Value(1.0)) : ({ const Value t40259[] = {Value(i_22025), Value(1.0)}; call(edge6_22022, undefined, t40259, uint32_t(2)); }))));
if ((i_22025 >= 0.0)) {
(void)({ double t40263 = i_22025; ({ const Value t40262 = d_22024; put(FAR__22021, Value(t40263), t40262); t40262; }); });
}
}
} }
(void)(d_22024 = Value(1000000000.0));
{ double i_22026 = ((N8_22020 - 1.0) + P16_22023);
for (; (i_22026 >= 0.0); (i_22026 = (i_22026 - 1.0))) {
{
(void)(d_22024 = (truthy(({ const Value t40267[] = {Value(i_22026)}; call(sea2_22019, undefined, t40267, uint32_t(1)); })) ? Value(0.0) : (truthy(({ const Value t40266 = d_22024; truthy(t40266) ? t40266 : Value(!truthy(edge6_22022)); })) ? add(d_22024, Value(1.0)) : ({ const Value t40265[] = {Value(i_22026), Value((-1.0))}; call(edge6_22022, undefined, t40265, uint32_t(2)); }))));
if (((i_22026 < N8_22020) && ({ Value t40268 = d_22024; less(t40268, element(FAR__22021, i_22026), 0); }))) {
(void)({ double t40270 = i_22026; ({ const Value t40269 = d_22024; put(FAR__22021, Value(t40270), t40269); t40269; }); });
}
}
} }
return undefined;
}
// key7 61589
double f2453(Value q2_22416) { 
return ({ double t40772 = (Jround(num(get(q2_22416, NM(77), SITE(26128)))) * 10.0); (t40772 + std::floor(num(get(q2_22416, NM(140), SITE(26129))))); });
}
// function 62714
Value w2466(const Call& c) { (void)c;   const Value K_22463 = c.fn->held_()[0]; const Value R4_22469 = c.fn->held_()[1]; const double d_22480 = num(c.fn->held_()[2]);  Value z_22481 = c[0]; 
return listed({({ const Value t40976 = K_22463; ({ const Value t40977[] = {({ Value t40982 = ({ const Value t40978 = R4_22469; ({ const Value t40979[] = {z_22481}; invoke(t40978, NM(108), SITE(26261), t40979, uint32_t(1)); }); }); add(t40982, Value(((d_22480 * num(({ const Value t40980 = R4_22469; ({ const Value t40981[] = {z_22481}; invoke(t40980, NM(4), SITE(26262), t40981, uint32_t(1)); }); }))) / 2.0))); }), z_22481}; invoke(t40976, NM(311), SITE(26263), t40977, uint32_t(2)); }); }), ({ const Value t40983 = K_22463; ({ const Value t40984[] = {({ const Value t40985 = get(K_22463, NM(78), SITE(26264)); ({ const Value t40986[] = {({ Value t40991 = ({ const Value t40987 = R4_22469; ({ const Value t40988[] = {z_22481}; invoke(t40987, NM(108), SITE(26265), t40988, uint32_t(1)); }); }); add(t40991, Value(((d_22480 * num(({ const Value t40989 = R4_22469; ({ const Value t40990[] = {z_22481}; invoke(t40989, NM(4), SITE(26266), t40990, uint32_t(1)); }); }))) / 2.0))); }), z_22481}; invoke(t40985, NM(53), SITE(26267), t40986, uint32_t(2)); }); }), z_22481}; invoke(t40983, NM(312), SITE(26268), t40984, uint32_t(2)); }); })});
}
// fronts3 63259
Value f2485(Value K_22578) { Globals& G = *now_; 
(void)({ const Value t41113[] = {K_22578}; call(G.squares2_1995, undefined, t41113, uint32_t(1)); });
const Value t41114 = K_22578; needObject(t41114); Value world_22579 = get(t41114, NM(144), SITE(26355)); Value items_22580 = get(t41114, NM(212), SITE(26356)); Value f3_22581 = get(t41114, NM(196), SITE(26357)); Value dz_22582 = get(t41114, NM(300), SITE(26358)); double z_22583 = 60.0; double m3_22584 = (num(f3_22581) / num(add(Value(z_22583), dz_22582))); Value sd_22585 = get(world_22579, NM(131), SITE(26359)); double G17_22586 = 60.0; Value towns2_22587 = ({ const Value t41115 = items_22580; ({ const Value t41116[] = {Value(function(w2486, "", 1, {}, 2))}; invoke(t41115, NM(52), SITE(26360), t41116, uint32_t(1)); }); });
if (!truthy(lengthOf(towns2_22587, SITE(26361)))) {
return undefined;
}
Value looks_22588 = ({ const Value t41117 = towns2_22587; ({ const Value t41118[] = {Value(function(w2487, "", 1, {world_22579}, 2))}; invoke(t41117, NM(16), SITE(26362), t41118, uint32_t(1)); }); });
if (truthy(({ const Value t41119 = looks_22588; ({ const Value t41120[] = {Value(function(w2488, "", 1, {}, 2))}; invoke(t41119, NM(319), SITE(26363), t41120, uint32_t(1)); }); }))) {
{
if (!truthy(get(K_22578, NM(404), SITE(26364)))) {
for (Walk t41121(towns2_22587); t41121.next();) { Value t_22594 = t41121.now();
(void)f2482(K_22578, t_22594);
}
}
return ({ const Value t41122 = G.view2_657; ({ const Value t41123[] = {K_22578}; invoke(t41122, NM(1391), SITE(26365), t41123, uint32_t(1)); }); });
}
}
if (!truthy(get(K_22578, NM(404), SITE(26366)))) {
for (Walk t41124(towns2_22587); t41124.next();) { Value t_22595 = t41124.now();
(void)f2482(K_22578, t_22595);
}
}
double a2_22589 = std::floor(((({ Value t41126 = get(K_22578, NM(77), SITE(26367)); (num(t41126) - (({ Value t41125 = get(K_22578, NM(77), SITE(26368)); (num(t41125) - num(get(K_22578, NM(142), SITE(26369)))); }) * 1.4)); }) - 40.0) / G17_22586)); double b_22590 = std::ceil((num(({ Value t41128 = get(K_22578, NM(77), SITE(26370)); add(t41128, Value((({ Value t41127 = get(K_22578, NM(143), SITE(26371)); (num(t41127) - num(get(K_22578, NM(77), SITE(26372)))); }) * 1.4))); })) / G17_22586));
{ Box* g_22596 = box(Value(a2_22589));
for (bool t41129 = false;; t41129 = true) { if (t41129) { g_22596 = box(g_22596->v); (g_22596->v = Value((num(g_22596->v) + 1.0)));
 } if (!less(g_22596->v, Value(b_22590), 2)) break;
{
double A3_22597 = (num(g_22596->v) * G17_22586); Value j_22598 = ({ const Value t41130 = towns2_22587; ({ const Value t41131[] = {({ const Value t41132[] = {K_22578, Value(A3_22597), Value((A3_22597 + G17_22586))}; call(G.homeAt_338, undefined, t41132, uint32_t(3)); })}; invoke(t41130, NM(372), SITE(26373), t41131, uint32_t(1)); }); }); Value t_22599 = element(towns2_22587, j_22598); Value look7_22600 = element(looks_22588, j_22598);
if ((!truthy(t_22599) || !truthy(({ const Value t41133 = K_22578; ({ const Value t41134[] = {Value((A3_22597 + (G17_22586 / 2.0))), Value(46.0)}; invoke(t41133, NM(320), SITE(26374), t41134, uint32_t(2)); }); })))) {
continue;
}
Value ski_22602 = ({ const Value t41137 = get(({ Value t41135 = get(K_22578, NM(389), SITE(26375)); element(t41135, get(K_22578, NM(390), SITE(26376))); }), NM(1534), SITE(26377)); truthy(t41137) ? t41137 : get(({ Value t41136 = get(K_22578, NM(389), SITE(26378)); element(t41136, get(K_22578, NM(392), SITE(26379))); }), NM(1534), SITE(26380)); });
double mid5_22603 = Jround(((num(({ Value t41138 = get(t_22599, NM(77), SITE(26381)); add(t41138, get(t_22599, NM(75), SITE(26382))); })) / 2.0) / G17_22586)); bool dense_22604 = equal(look7_22600, TX(1923));
if ((!truthy(ski_22602) && equal(g_22596->v, Value(mid5_22603)))) {
continue;
}
double at15_22606 = (A3_22597 + (dense_22604 ? 0.0 : (3.0 * num(f2491(3.0, sd_22585, g_22596))))); Box* e_22607 = box(Value(0.0));
while ((at15_22606 < ((A3_22597 + G17_22586) - 7.0))) {
{
Value r_22611 = Value(function(w2492, "r", 1, {sd_22585, Value(reinterpret_cast<uint64_t>(g_22596), 0), Value(reinterpret_cast<uint64_t>(e_22607), 0)}, 2)); bool big3_22612 = equal(look7_22600, TX(1924)); double w_22613 = ({ double t41141 = ((A3_22597 + G17_22586) - at15_22606); Jmin(t41141, ({ double t41140 = (truthy(ski_22602) ? 10.0 : (big3_22612 ? 14.0 : (dense_22604 ? 7.6 : (equal(look7_22600, TX(1925)) ? 11.5 : 9.0)))); (t41140 + ({ double t41139 = ((big3_22612 && !truthy(ski_22602)) ? 8.0 : 4.6); (t41139 * num(f2492(Value(2.0), sd_22585, g_22596, e_22607))); })); })); }); Value x_22614 = ({ const Value t41142 = K_22578; ({ const Value t41143[] = {Value(at15_22606), Value(z_22583)}; invoke(t41142, NM(311), SITE(26383), t41143, uint32_t(2)); }); }); Value y_22615 = add(({ const Value t41144 = K_22578; ({ const Value t41145[] = {({ const Value t41146 = world_22579; ({ const Value t41147[] = {Value((at15_22606 + (w_22613 / 2.0)))}; invoke(t41146, NM(40), SITE(26384), t41147, uint32_t(1)); }); }), Value(z_22583)}; invoke(t41144, NM(312), SITE(26385), t41145, uint32_t(2)); }); }), Value(2.0));
if ((w_22613 < 6.4)) {
break;
}
(e_22607->v = Value((num(e_22607->v) + 1.0)));
double gap3_22616 = (dense_22604 ? (less(f2492(Value(3.0), sd_22585, g_22596, e_22607), Value(0.1), 0) ? 8.0 : 0.0) : (truthy(ski_22602) ? (0.9 + ({ double t41148 = (less(f2492(Value(3.0), sd_22585, g_22596, e_22607), Value(0.16), 0) ? 6.0 : 1.4); (t41148 * num(f2492(Value(4.0), sd_22585, g_22596, e_22607))); })) : (1.6 + (4.0 * num(f2492(Value(4.0), sd_22585, g_22596, e_22607)))))); Value seed2_22617 = add(Value(({ double t41149 = (num(g_22596->v) * 31.0); (t41149 + (num(e_22607->v) * 7.0)); })), sd_22585);
(void)(at15_22606 = (at15_22606 + (w_22613 + gap3_22616)));
if (truthy(({ const bool t41151 = (less(x_22614, add(get(K_22578, NM(315), SITE(26386)), Value(10.0)), 1) || ({ Value t41150 = add(x_22614, Value(((w_22613 + 4.0) * m3_22584))); less(t41150, Value((num(get(get(K_22578, NM(107), SITE(26387)), NM(7), SITE(26388))) - 10.0)), 0); })); t41151 ? Value(t41151) : f2489(((at15_22606 - gap3_22616) - (w_22613 / 2.0)), items_22580); }))) {
continue;
}

if (equal(look7_22600, TX(1925))) {
(void)({ const Value t41152[] = {K_22578, x_22614, y_22615, Value(m3_22584), made(SHAPE(443), {Value(w_22613), seed2_22617, ({ double t41153 = (num(g_22596->v) * 5.0); add(Value(t41153), e_22607->v); }), Value(less(f2492(Value(8.0), sd_22585, g_22596, e_22607), Value(0.3), 0))})}; call(G.engadin_2020, undefined, t41152, uint32_t(5)); });
} else {
if (big3_22612) {
{
(void)f239(K_22578, x_22614, y_22615, Value(m3_22584), made(SHAPE(36), {Value(w_22613), Value((2.0 + double(i32((num(f2492(Value(1.0), sd_22585, g_22596, e_22607)) * 2.6)) | i32(0.0)))), seed2_22617, Value(({ Value t41154 = f2492(Value(7.0), sd_22585, g_22596, e_22607); less(t41154, Value((truthy(ski_22602) ? 0.88 : 0.8)), 0); })), Value(less(f2492(Value(8.0), sd_22585, g_22596, e_22607), Value(0.6), 0))}));
if (less(f2492(Value(8.0), sd_22585, g_22596, e_22607), Value(0.6), 0)) {
{
Value l_22620 = get(get(G.DIALECT_711, NM(1535), SITE(26389)), NM(1536), SITE(26390)); Value t2_22621 = element(l_22620, ({ Value t41158 = ({ double t41157 = ({ Value t41156 = ({ double t41155 = (num(g_22596->v) * 6.0); add(Value(t41155), e_22607->v); }); Jmod(num(t41156), num(lengthOf(l_22620, SITE(26391)))); }); add(Value(t41157), lengthOf(l_22620, SITE(26392))); }); Jmod(num(t41158), num(lengthOf(l_22620, SITE(26393)))); }));
(void)({ const Value t41159[] = {K_22578, f2493(K_22578, x_22614, y_22615, m3_22584, r_22611), t2_22621, Value(w_22613), Value(2.5)}; call(G.sign2_2019, undefined, t41159, uint32_t(5)); });
if (truthy(({ const Value t41162 = ski_22602; !truthy(t41162) ? t41162 : ({ const Value t41160 = regex(TX(1926), ""); ({ const Value t41161[] = {t2_22621}; invoke(t41160, NM(225), SITE(26394), t41161, uint32_t(1)); }); }); }))) {
(void)({ const Value t41163[] = {K_22578, f2493(K_22578, x_22614, y_22615, m3_22584, r_22611), Value(w_22613), r_22611}; call(G.outside3_1996, undefined, t41163, uint32_t(4)); });
}
}
}
if ((less(get(get(K_22578, NM(186), SITE(26395)), NM(218), SITE(26396)), Value(0.01), 1) && less(get(K_22578, NM(347), SITE(26397)), Value(0.5), 1))) {
{
Value Q4_22622 = f2493(K_22578, x_22614, y_22615, m3_22584, r_22611);
{ double q2_22623 = 0.0;
for (; (q2_22623 <= 14.0); (q2_22623 = (q2_22623 + 1.0))) {
(void)({ const Value t41165 = Q4_22622; ({ const Value t41166[] = {Value(((w_22613 * q2_22623) / 14.0)), Value((3.0 - (0.3 * std::sin((q2_22623 * 1.05))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t41165, NM(272), SITE(26398), t41166, uint32_t(6)); }); });
} }
}
}
}
} else {
if ((equal(look7_22600, TX(93)) && less(f2492(Value(7.0), sd_22585, g_22596, e_22607), Value(0.45), 0))) {
{
Value Q4_22624 = f2493(K_22578, x_22614, y_22615, m3_22584, r_22611);
(void)({ const Value t41167 = Q4_22624; ({ const Value t41168[] = {Value(0.6), Value(0.9), Value((w_22613 - 1.2)), Value(5.4), listed({Value(104.0), Value(74.0), Value(54.0)})}; invoke(t41167, NM(107), SITE(26399), t41168, uint32_t(5)); }); });
for (Walk t41169(listed({Value(0.9), Value((w_22613 * 0.5)), Value((w_22613 - 1.2))})); t41169.next();) { Value u_22625 = t41169.now();
{
(void)({ const Value t41170 = Q4_22624; ({ const Value t41171[] = {Value((num(u_22625) - 0.15)), Value(0.0), Value(0.3), Value(0.6), listed({Value(150.0), Value(144.0), Value(134.0)})}; invoke(t41170, NM(107), SITE(26400), t41171, uint32_t(5)); }); });
(void)({ const Value t41172 = Q4_22624; ({ const Value t41173[] = {Value((num(u_22625) - 0.55)), Value(0.6), Value(1.1), Value(0.3), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t41172, NM(107), SITE(26401), t41173, uint32_t(5)); }); });
}
}
(void)({ const Value t41174 = Q4_22624; ({ const Value t41175[] = {({ const Value t41176 = global(NM(169), SITE(26402)); ({ const Value t41177[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w2494, "", 2, {Value(w_22613)}, 2))}; invoke(t41176, NM(125), SITE(26403), t41177, uint32_t(2)); }); }), ({ const Value t41178 = K_22578; ({ const Value t41179[] = {G.BLACK2_423, Value(0.3)}; invoke(t41178, NM(248), SITE(26404), t41179, uint32_t(2)); }); }), Value(0.6)}; invoke(t41174, NM(261), SITE(26405), t41175, uint32_t(3)); }); });
(void)({ const Value t41180 = Q4_22624; ({ const Value t41181[] = {listed({listed({Value(0.0), Value(6.0)}), listed({Value((w_22613 / 2.0)), Value((6.0 + (w_22613 * 0.24)))}), listed({Value(w_22613), Value(6.0)}), listed({Value((w_22613 + 0.7)), Value(6.1)}), listed({Value((w_22613 / 2.0)), Value((6.8 + (w_22613 * 0.24)))}), listed({Value((-0.7)), Value(6.1)})}), ({ const Value t41182 = Q4_22624; ({ const Value t41183[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t41182, NM(264), SITE(26406), t41183, uint32_t(1)); }); })}; invoke(t41180, NM(260), SITE(26407), t41181, uint32_t(2)); }); });
(void)({ const Value t41184 = Q4_22624; ({ const Value t41185[] = {Value((w_22613 * 0.25)), Value(3.0), Value(2.0), Value(1.0), Value((w_22613 * 0.3)), Value(0.0), Value(0.8), Value(0.9), seed2_22617}; invoke(t41184, NM(269), SITE(26408), t41185, uint32_t(9)); }); });
}
} else {
if (equal(look7_22600, TX(1927))) {
(void)f239(K_22578, x_22614, y_22615, Value(m3_22584), made(SHAPE(444), {Value(w_22613), Value((1.0 + (less(f2492(Value(1.0), sd_22585, g_22596, e_22607), Value(0.5), 0) ? 1.0 : 0.0))), seed2_22617, Value(less(f2492(Value(7.0), sd_22585, g_22596, e_22607), Value(0.6), 0))}));
} else {
(void)f288(K_22578, x_22614, y_22615, m3_22584, made(SHAPE(445), {(equal(look7_22600, TX(93)) ? TX(322) : look7_22600), Value((w_22613 - (dense_22604 ? 0.0 : 0.2))), Value((dense_22604 ? (3.0 + double(i32((num(f2492(Value(1.0), sd_22585, g_22596, e_22607)) * 2.0)) | i32(0.0))) : (2.0 + double(i32((num(f2492(Value(1.0), sd_22585, g_22596, e_22607)) * 2.0)) | i32(0.0))))), seed2_22617, ({ double t41186 = (num(g_22596->v) * 7.0); add(Value(t41186), e_22607->v); }), ({ Value t41188 = element(made(SHAPE(446), {listed({TX(185), TX(1928), TX(185), TX(184)}), listed({TX(180), TX(1928), TX(181), TX(180)}), listed({TX(180), TX(1928)})}), look7_22600); element(t41188, double(i32(({ Value t41187 = f2492(Value(7.0), sd_22585, g_22596, e_22607); (num(t41187) * (equal(look7_22600, TX(93)) ? 2.0 : 4.0)); })) | i32(0.0))); }), Value(less(f2492(Value(8.0), sd_22585, g_22596, e_22607), Value((dense_22604 ? 0.6 : 0.34)), 0)), Value(0.85), (dense_22604 ? add(Value(1.5), f2492(Value(3.0), sd_22585, g_22596, e_22607)) : Value(0.0))}));
}
}
}
}
if (((gap3_22616 > 3.0) && less(f2492(Value(9.0), sd_22585, g_22596, e_22607), Value(0.7), 0))) {
{
Value Q4_22628 = ({ const Value t41189 = global(NM(50), SITE(26409)); ({ const Value t41190[] = {f2493(K_22578, x_22614, y_22615, m3_22584, r_22611), made(SHAPE(447), {K_22578})}; invoke(t41189, NM(443), SITE(26410), t41190, uint32_t(2)); }); });
if (equal(look7_22600, TX(1923))) {
(void)({ const Value t41191[] = {Q4_22628, Value((w_22613 + (gap3_22616 / 2.0))), Value(0.0), Value(13.0), e_22607->v}; call(G.cypress_1959, undefined, t41191, uint32_t(5)); });
} else {
if ((equal(look7_22600, TX(1925)) || big3_22612)) {
(void)({ const Value t41192 = Q4_22628; ({ const Value t41193[] = {Value((w_22613 + (gap3_22616 / 2.0))), Value(0.0), Value((8.0 + (4.0 * num(f2492(Value(1.0), sd_22585, g_22596, e_22607))))), TX(109), e_22607->v}; invoke(t41192, NM(276), SITE(26411), t41193, uint32_t(5)); }); });
} else {
(void)({ const Value t41194 = Q4_22628; ({ const Value t41195[] = {Value((w_22613 + (gap3_22616 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f2492(Value(1.0), sd_22585, g_22596, e_22607))))), TX(86), e_22607->v}; invoke(t41194, NM(276), SITE(26412), t41195, uint32_t(5)); }); });
}
}
}
}
}
}
}
} }
return undefined;
}
Value w2485(const Call& c) { (void)c;  return Value(f2485(c[0])); }
// buttes 64871
Value f2510(Value K_22716, Value n3_22717, Value z_22718, Value i0_22719, Value N8_22720, Value x02_22721, Value dx_22722, Value SP_22723, Value Y_22724) { Globals& G = *now_; 
const Value t41444 = listOf(element(G.ROW3_2107, z_22718)); Value G17_22725 = element(t41444, 0.0); Value p_22726 = element(t41444, 1.0); Value lo_22727 = element(t41444, 2.0); Value hi_22728 = element(t41444, 3.0); Value wide4_22729 = element(t41444, 4.0); Value sd_22730 = get(get(K_22716, NM(144), SITE(26578)), NM(131), SITE(26579)); double m3_22731 = ({ Value t41445 = get(K_22716, NM(196), SITE(26580)); (num(t41445) / num(add(z_22718, get(K_22716, NM(300), SITE(26581))))); }); double a2_22732 = (std::floor(((num(i0_22719) * num(dx_22722)) / num(G17_22725))) - 1.0); double b_22733 = (std::ceil(((num(add(i0_22719, N8_22720)) * num(dx_22722)) / num(G17_22725))) + 1.0); Value sun_22734 = ({ const Value t41446[] = {K_22716}; call(G.sunSide_2105, undefined, t41446, uint32_t(1)); }); Value g_22735 = ({ const Value t41447[] = {K_22716}; call(G.dusk_2106, undefined, t41447, uint32_t(1)); }); bool snow2_22736 = ({ Value t41448 = get(K_22716, NM(258), SITE(26582)); less(t41448, get(get(K_22716, NM(145), SITE(26583)), NM(40), SITE(26584)), 0); });
{ Box* i_22737 = box(Value(a2_22732));
for (bool t41449 = false;; t41449 = true) { if (t41449) { i_22737 = box(i_22737->v); (i_22737->v = Value((num(i_22737->v) + 1.0)));
 } if (!less(i_22737->v, Value(b_22733), 2)) break;
{
double X_22739 = (num(({ Value t41450 = add(i_22737->v, Value(0.15)); add(t41450, Value((0.7 * num(f2511(1.0, sd_22730, n3_22717, i_22737))))); })) * num(G17_22725)); Value on13_22740 = ({ const Value t41451 = get(K_22716, NM(144), SITE(26585)); ({ const Value t41452[] = {Value(X_22739), Value(function(w2512, "", 1, {}, 2))}; invoke(t41451, NM(317), SITE(26586), t41452, uint32_t(2)); }); });
if ((less(on13_22740, Value(0.5), 0) || less(f2511(0.0, sd_22730, n3_22717, i_22737), p_22726, 1))) {
continue;
}
Value kind3_22741 = (less(f2511(2.0, sd_22730, n3_22717, i_22737), Value(0.34), 0) ? TX(1837) : (less(f2511(2.0, sd_22730, n3_22717, i_22737), Value(0.6), 0) ? TX(1930) : (less(f2511(2.0, sd_22730, n3_22717, i_22737), Value(0.82), 0) ? TX(1931) : TX(1932)))); double h4_22742 = ({ double t41454 = (num(({ const Value t41453[] = {lo_22727, hi_22728, f2511(3.0, sd_22730, n3_22717, i_22737)}; call(G.mix3_225, undefined, t41453, uint32_t(3)); })) * m3_22731); (t41454 * (equal(kind3_22741, TX(1930)) ? 0.82 : 1.0)); }); double w_22743 = ({ double t41456 = ((num(wide4_22729) * num(({ const Value t41455[] = {Value(0.7), Value(1.25), f2511(4.0, sd_22730, n3_22717, i_22737)}; call(G.mix3_225, undefined, t41455, uint32_t(3)); }))) * m3_22731); (t41456 * (equal(kind3_22741, TX(1930)) ? 2.1 : (equal(kind3_22741, TX(1932)) ? 0.9 : 0.8))); }); Value px3_22744 = ({ const Value t41457 = K_22716; ({ const Value t41458[] = {Value(X_22739), z_22718}; invoke(t41457, NM(311), SITE(26587), t41458, uint32_t(2)); }); }); double j_22745 = Jround(((num(px3_22744) - num(x02_22721)) / num(SP_22723)));
if ((less(px3_22744, Value((num(get(get(K_22716, NM(107), SITE(26588)), NM(7), SITE(26589))) - w_22743)), 0) || less(px3_22744, add(get(K_22716, NM(315), SITE(26590)), Value(w_22743)), 1))) {
continue;
}
Value y_22746 = add(element(Y_22724, ({ const Value t41459[] = {Value(j_22745), Value(0.0), Value((num(N8_22720) - 1.0))}; call(G.clamp4_224, undefined, t41459, uint32_t(3)); })), Value(2.5));
(void)f2502(K_22716, px3_22744, y_22746, w_22743, h4_22742, made(SHAPE(448), {add(Value((num(i_22737->v) * 31.0)), n3_22717), kind3_22741, z_22718, sun_22734, g_22735, Value(snow2_22736), ({ Value t41460 = listed({listed({Value(188.0), Value(104.0), Value(72.0)}), listed({Value(176.0), Value(92.0), Value(64.0)}), listed({Value(196.0), Value(118.0), Value(80.0)})}); element(t41460, double(i32((num(f2511(5.0, sd_22730, n3_22717, i_22737)) * 3.0)) | i32(0.0))); })}));
}
} }
return undefined;
}
// h4 66726
Value f2590(double q2_23371, Value K_23354, Value o_23358) { Globals& G = *now_; 
return ({ const Value t42681[] = {get(get(K_23354, NM(144), SITE(27319)), NM(131), SITE(27320)), Value((763.0 + q2_23371)), get(o_23358, NM(135), SITE(27321)), get(o_23358, NM(140), SITE(27322))}; call(G.hash_228, undefined, t42681, uint32_t(4)); });
}
// function 74703
Value w2774(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_24589 = c.fn->held_()[0]; const double out10_24591 = num(c.fn->held_()[1]); const Value P15_24586 = c.fn->held_()[2]; const Value K_24578 = c.fn->held_()[3]; const double m3_24583 = num(c.fn->held_()[4]);  Value x_24612 = c[0]; Value b_24613 = c[1]; Value t45432 = c[2]; if (t45432.undef()) t45432 = Value(2.6); Value R4_24614 = t45432; Value t45433 = c[3]; if (t45433.undef()) t45433 = G.WARM13_2387; Value col_24615 = t45433; 
if (less(get(L3_24589, NM(218), SITE(29014)), Value(0.03), 0)) {
return undefined;
}
double v_24616 = (num(get(L3_24589, NM(218), SITE(29015))) * (0.35 + (0.65 * out10_24591)));
(void)({ const Value t45434 = P15_24586; ({ const Value t45435[] = {x_24612, b_24613, Value(0.1), ({ const Value t45436 = K_24578; ({ const Value t45437[] = {col_24615, Value((0.95 * v_24616))}; invoke(t45436, NM(248), SITE(29016), t45437, uint32_t(2)); }); }), Value(false)}; invoke(t45434, NM(246), SITE(29017), t45435, uint32_t(5)); }); });
(void)({ const Value t45438[] = {K_24578, ({ const Value t45439 = P15_24586; ({ const Value t45440[] = {x_24612}; invoke(t45439, NM(108), SITE(29018), t45440, uint32_t(1)); }); }), ({ const Value t45441 = P15_24586; ({ const Value t45442[] = {b_24613}; invoke(t45441, NM(256), SITE(29019), t45442, uint32_t(1)); }); }), Value((num(R4_24614) * m3_24583)), col_24615, Value((0.34 * v_24616))}; call(G.glow2_2080, undefined, t45438, uint32_t(6)); });
return undefined;
}
// hi 75707
Value f2807(double X_24847, Value dx_24824, Value i0_24821, Value N8_24822, Value Y_24826) { Globals& G = *now_; 
Value u_24848 = ({ const Value t45922[] = {Value(((X_24847 / num(dx_24824)) - num(i0_24821))), Value(0.0), Value((num(N8_24822) - 1.001))}; call(G.clamp4_224, undefined, t45922, uint32_t(3)); }); double j_24849 = double(i32(num(u_24848)) | i32(0.0));
return ({ const Value t45923[] = {element(Y_24826, j_24849), element(Y_24826, (j_24849 + 1.0)), Value((num(u_24848) - j_24849))}; call(G.mix3_225, undefined, t45923, uint32_t(3)); });
}
// ok2 76192
bool f2862(double X_25261, Value K_25242) { 
return less(({ const Value t46721 = get(K_25242, NM(144), SITE(29804)); ({ const Value t46722[] = {Value(X_25261), Value(function(w2863, "", 1, {}, 2))}; invoke(t46721, NM(317), SITE(29805), t46722, uint32_t(2)); }); }), Value(0.5), 1);
}
// function 80162
Value w2969(const Call& c) { Globals& G = *now_; (void)c;   const Value K_26302 = c.fn->held_()[0];  Value j_26318 = c[0]; 
return ({ const Value t49119[] = {get(get(K_26302, NM(144), SITE(31062)), NM(131), SITE(31063)), Value(2551.0), j_26318}; call(G.hash_228, undefined, t49119, uint32_t(3)); });
}
// function 86067
Value w3038(const Call& c) { (void)c;   const double cx_26956 = num(c.fn->held_()[0]); const double y02_26939 = num(c.fn->held_()[1]); const double top3_26940 = num(c.fn->held_()[2]); const double H6_26957 = num(c.fn->held_()[3]);  Value x_26973 = c[0]; 
return listed({listed({add(Value(cx_26956), x_26973), Value((y02_26939 + 0.2))}), listed({add(Value(cx_26956), x_26973), Value((top3_26940 + (H6_26957 * 0.7)))})});
}
// function 86806
Value w3075(const Call& c) { (void)c;   const double a2_27344 = num(c.fn->held_()[0]); const double b_27345 = num(c.fn->held_()[1]);  Value __27346 = c[0]; Value e_27347 = c[1]; 
return listed({listed({Value((a2_27344 + ((num(e_27347) * (b_27345 - a2_27344)) / 14.0))), Value(3.3)}), listed({Value((a2_27344 + ((num(e_27347) * (b_27345 - a2_27344)) / 14.0))), Value(4.2)})});
}
// function 89938
Value w3121(const Call& c) { (void)c;   const Value q2_27606 = c.fn->held_()[0]; Box* k_27699 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_27700 = c[0]; 
double x_27701 = ({ double t52270 = ({ double t52269 = ({ Value t52268 = ({ Value t52267 = get(q2_27606, NM(1609), SITE(32888)); element(t52267, k_27699->v); }); (num(t52268) - num(get(o_27700, NM(77), SITE(32889)))); }); (t52269 * num(get(o_27700, NM(139), SITE(32890)))); }); (t52270 - (num(get(o_27700, NM(58), SITE(32891))) / 2.0)); });
return Value(((x_27701 < (10.0 + (({ Value t52271 = get(o_27700, NM(182), SITE(32892)); (num(t52271) * num(get(o_27700, NM(182), SITE(32893)))); }) / 5.0))) && (x_27701 > ((-num(get(o_27700, NM(58), SITE(32894)))) - 2.0))));
}
// P15 89985
Value f3122(Value i_27721, Value lo_27635, Value q2_27606, Value hi_27636, Box* S37_27607) { 
return (less(i_27721, Value(0.0), 0) ? lo_27635 : (less(i_27721, get(q2_27606, NM(1610), SITE(32896)), 3) ? hi_27636 : element(get(S37_27607->v, NM(236), SITE(32895)), i_27721)));
}
// t 91804
Value f3174(Value q2_28134, Value K_28124, Value n3_28132) { Globals& G = *now_; 
Value v_28135 = ({ const Value t53095[] = {q2_28134}; call(G.hx5_2931, undefined, t53095, uint32_t(1)); });
return ({ const Value t53096 = K_28124; ({ const Value t53097[] = {({ const Value t53098 = K_28124; ({ const Value t53099[] = {({ const Value t53100 = K_28124; ({ const Value t53101[] = {({ const Value t53102 = get(K_28124, NM(186), SITE(33471)); ({ const Value t53103[] = {v_28135}; invoke(t53102, NM(282), SITE(33472), t53103, uint32_t(1)); }); }), listed({Value(((num(element(v_28135, 0.0)) * 0.86) + 8.0)), Value(((num(element(v_28135, 1.0)) * 0.78) + 5.0)), Value(((num(element(v_28135, 2.0)) * 0.68) + 3.0))}), n3_28132}; invoke(t53100, NM(249), SITE(33473), t53101, uint32_t(3)); }); }), get(get(K_28124, NM(186), SITE(33474)), NM(78), SITE(33475)), Value(0.06)}; invoke(t53098, NM(249), SITE(33476), t53099, uint32_t(3)); }); })}; invoke(t53096, NM(248), SITE(33477), t53097, uint32_t(1)); }); });
}
Value w3174(const Call& c) { (void)c; const Value K_28124 = c.fn->held_()[0]; const Value n3_28132 = c.fn->held_()[1]; return Value(f3174(c[0], K_28124, n3_28132)); }
// function 92981
Value w3303(const Call& c) { Globals& G = *now_; (void)c;   const Value d_28901 = c.fn->held_()[0];   
Value l_28920 = Value(array());
{ double i_28921 = 0.0;
for (; ({ double t55218 = i_28921; (t55218 <= G.NU_2972); }); (i_28921 = (i_28921 + 1.0))) {
{
double u_28922 = ({ double t55220 = ({ double t55219 = i_28921; (t55219 / G.NU_2972); }); (t55220 * G.TAU48_2928); }); Value row7_28923 = Value(array());
{ double j_28924 = 0.0;
for (; ({ double t55222 = j_28924; (t55222 <= G.NV2_2973); }); (j_28924 = (j_28924 + 1.0))) {
{
double e_28925 = ((Jpow(({ double t55223 = j_28924; (t55223 / G.NV2_2973); }), 0.86) * M_PI) / 2.0); double r_28926 = std::cos(e_28925);
(void)({ const Value t55224 = row7_28923; ({ const Value t55225[] = {listed({({ Value t55226 = get(d_28901, NM(1088), SITE(34714)); add(t55226, Value(((num(get(d_28901, NM(115), SITE(34715))) * r_28926) * std::cos(u_28922)))); }), ({ Value t55227 = get(d_28901, NM(1646), SITE(34716)); add(t55227, Value(((num(get(d_28901, NM(115), SITE(34717))) * r_28926) * std::sin(u_28922)))); }), Value((num(get(d_28901, NM(444), SITE(34718))) * std::sin(e_28925))), Value(((r_28926 * std::cos(u_28922)) / num(get(d_28901, NM(115), SITE(34719))))), Value(((r_28926 * std::sin(u_28922)) / num(get(d_28901, NM(115), SITE(34720))))), Value((std::sin(e_28925) / num(get(d_28901, NM(444), SITE(34721)))))})}; invoke(t55224, NM(2), SITE(34722), t55225, uint32_t(1)); }); });
}
} }
(void)({ const Value t55228 = l_28920; ({ const Value t55229[] = {row7_28923}; invoke(t55228, NM(2), SITE(34723), t55229, uint32_t(1)); }); });
}
} }
return l_28920;
}
// Y 92993
Value f3306(Value p_28929, Value K_28898, Value G17_28908) { 
return ({ const Value t55239 = K_28898; ({ const Value t55240[] = {add(G17_28908, element(p_28929, 2.0)), element(p_28929, 1.0)}; invoke(t55239, NM(312), SITE(34727), t55240, uint32_t(2)); }); });
}
// function 93542
Value w3364(const Call& c) { Globals& G = *now_; (void)c;   const double q2_29324 = num(c.fn->held_()[0]); const double d_29311 = num(c.fn->held_()[1]); const Value m3_29322 = c.fn->held_()[2]; const double R4_29323 = num(c.fn->held_()[3]);  Value i_29326 = c[0]; 
double a2_29327 = ((q2_29324 + ((d_29311 > 0.0) ? 0.0 : M_PI)) + ((num(i_29326) * G.TAU49_2977) / 3.0));
return listed({add(element(m3_29322, 0.0), Value(((std::cos(a2_29327) * R4_29323) * 1.25))), add(element(m3_29322, 1.0), Value(((std::sin(a2_29327) * R4_29323) * 0.52)))});
}
// function 94314
Value w3407(const Call& c) { (void)c;     Value v_29693 = c[0]; 
return Value((num(v_29693) * 0.72));
}
// function 97827
Value w3553(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_30826 = c.fn->held_()[0]; const double w_30827 = num(c.fn->held_()[1]); const Value s2_30829 = c.fn->held_()[2];  Value K2_30847 = c[0]; Value P16_30848 = c[1]; 
return ({ const Value t59279[] = {K2_30847, P16_30848, add(a2_30826, Value((w_30827 * 0.52))), Value(1.7), Value(0.52), Value(0.86), ({ const Value t59280[] = {listed({TX(2283), TX(2261), TX(2284)}), ({ const Value t59281[] = {s2_30829, Value(9.0)}; call(G.hash_228, undefined, t59281, uint32_t(2)); })}; call(G.pickOf3_3212, undefined, t59280, uint32_t(2)); }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(1.0)}; call(G.chochin_3170, undefined, t59279, uint32_t(10)); });
}
// arcadegate 99119
Value f3678(Value K_31672, Value i_31673, Value T5_31674) { Globals& G = *now_; 
Value P15_31675 = ({ const Value t61407[] = {K_31672, T5_31674}; call(G.at7_3264, undefined, t61407, uint32_t(2)); }); Value f3_31676 = ({ const Value t61408[] = {K_31672}; call(G.near6_2424, undefined, t61408, uint32_t(1)); }); const Value t61409 = K_31672; needObject(t61409); Value L3_31677 = get(t61409, NM(186), SITE(38162)); Value c2_31678 = get(t61409, NM(154), SITE(38163)); Value s2_31679 = get(i_31673, NM(131), SITE(38164)); Value n3_31680 = ({ const Value t61410[] = {K_31672}; call(G.eve3_3157, undefined, t61410, uint32_t(1)); }); Value name_31681 = ({ Value t61412 = listed({TX(2341), TX(2342), TX(2343), TX(2344)}); element(t61412, ({ const Value t61411[] = {s2_31679, Value(4.0)}; call(G.mod2_3211, undefined, t61411, uint32_t(2)); })); });
Value signs_31682 = Value(array());
{ Box* q2_31684 = box(Value(0.0));
for (bool t61413 = false;; t61413 = true) { if (t61413) { q2_31684 = box(q2_31684->v); (q2_31684->v = Value((num(q2_31684->v) + 1.0)));
 } if (!less(q2_31684->v, Value(5.0), 2)) break;
{
double k_31685 = (1.0 - (num(q2_31684->v) * 0.13)); double y_31686 = (1.6 * (1.0 - k_31685));
(void)({ const Value t61414 = P15_31675; ({ const Value t61415[] = {listed({listed({Value(((-5.6) * k_31685)), Value(y_31686)}), listed({Value(((-5.6) * k_31685)), Value(((6.0 * k_31685) + y_31686))}), listed({Value(((-5.4) * k_31685)), Value(((9.0 * k_31685) + y_31686)), Value(0.0), Value(((9.2 * k_31685) + y_31686))}), listed({Value((5.4 * k_31685)), Value(((9.0 * k_31685) + y_31686)), Value((5.6 * k_31685)), Value(((6.0 * k_31685) + y_31686))}), listed({Value((5.6 * k_31685)), Value(y_31686)})}), ({ const Value t61416 = K_31672; ({ const Value t61417[] = {({ const Value t61418 = K_31672; ({ const Value t61419[] = {({ const Value t61420 = K_31672; ({ const Value t61421[] = {({ const Value t61422 = L3_31677; ({ const Value t61423[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; invoke(t61422, NM(282), SITE(38165), t61423, uint32_t(1)); }); }), G.BLACK20_3140, Value((0.1 * num(q2_31684->v)))}; invoke(t61420, NM(249), SITE(38166), t61421, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 + (0.5 * num(n3_31680))))}; invoke(t61418, NM(249), SITE(38167), t61419, uint32_t(3)); }); })}; invoke(t61416, NM(248), SITE(38168), t61417, uint32_t(1)); }); })}; invoke(t61414, NM(501), SITE(38169), t61415, uint32_t(2)); }); });
for (Walk t61424(listed({Value((-1.0)), Value(1.0)})); t61424.next();) { Value d_31687 = t61424.now();
(void)({ const Value t61425 = signs_31682; ({ const Value t61426[] = {Value(function(w3679, "", 0, {Value(reinterpret_cast<uint64_t>(q2_31684), 0), K_31672, P15_31675, d_31687, Value(k_31685), Value(y_31686), s2_31679}, 2))}; invoke(t61425, NM(1002), SITE(38170), t61426, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t61427 = P15_31675; ({ const Value t61428[] = {listed({listed({Value((-5.6)), Value(0.0)}), listed({Value(5.6), Value(0.0)}), listed({Value(1.96), Value(1.04)}), listed({Value((-1.96)), Value(1.04)})}), ({ const Value t61429 = K_31672; ({ const Value t61430[] = {({ const Value t61431 = K_31672; ({ const Value t61432[] = {({ const Value t61433 = L3_31677; ({ const Value t61434[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t61433, NM(282), SITE(38171), t61434, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.12 + (0.3 * num(n3_31680))))}; invoke(t61431, NM(249), SITE(38172), t61432, uint32_t(3)); }); })}; invoke(t61429, NM(248), SITE(38173), t61430, uint32_t(1)); }); }), Value(false)}; invoke(t61427, NM(260), SITE(38174), t61428, uint32_t(3)); }); });
for (Walk t61435(listed({Value((-1.0)), Value(1.0)})); t61435.next();) { Value d_31689 = t61435.now();
{ double q2_31690 = 0.0;
for (; (q2_31690 < 5.0); (q2_31690 = (q2_31690 + 1.0))) {
{
double k_31691 = (1.0 - (q2_31690 * 0.13)); double k2_31692 = (k_31691 - 0.115); double y_31693 = (1.6 * (1.0 - k_31691)); double y2_31694 = (1.6 * (1.0 - k2_31692));
(void)({ const Value t61437 = P15_31675; ({ const Value t61438[] = {listed({listed({Value(((num(d_31689) * 5.55) * k_31691)), Value(y_31693)}), listed({Value(((num(d_31689) * 5.55) * k2_31692)), Value(y2_31694)}), listed({Value(((num(d_31689) * 5.55) * k2_31692)), Value((y2_31694 + (2.5 * k2_31692)))}), listed({Value(((num(d_31689) * 5.55) * k_31691)), Value((y_31693 + (2.5 * k_31691)))})}), ({ const Value t61439 = K_31672; ({ const Value t61440[] = {({ const Value t61441 = K_31672; ({ const Value t61442[] = {({ const Value t61443 = K_31672; ({ const Value t61444[] = {({ const Value t61445 = L3_31677; ({ const Value t61446[] = {({ Value t61448 = G.BAND_3144; element(t61448, ({ const Value t61447[] = {add(add(s2_31679, Value((q2_31690 * 3.0))), d_31689), Value(8.0)}; call(G.mod2_3211, undefined, t61447, uint32_t(2)); })); })}; invoke(t61445, NM(282), SITE(38175), t61446, uint32_t(1)); }); }), ({ const Value t61449 = K_31672; ({ const Value t61450[] = {G.WARM24_3138, get(L3_31677, NM(78), SITE(38176)), Value(0.4)}; invoke(t61449, NM(249), SITE(38177), t61450, uint32_t(3)); }); }), Value(0.55)}; invoke(t61443, NM(249), SITE(38178), t61444, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.75 * num(n3_31680)))}; invoke(t61441, NM(249), SITE(38179), t61442, uint32_t(3)); }); })}; invoke(t61439, NM(248), SITE(38180), t61440, uint32_t(1)); }); }), Value(false)}; invoke(t61437, NM(260), SITE(38181), t61438, uint32_t(3)); }); });
}
} }
}
for (Walk t61451(signs_31682); t61451.next();) { Value g_31695 = t61451.now();
(void)call(g_31695, undefined, nullptr, uint32_t(0));
}
{ double e_31696 = 0.0;
for (; (e_31696 < 5.0); (e_31696 = (e_31696 + 1.0))) {
(void)({ const Value t61453[] = {K_31672, get(i_31673, NM(77), SITE(38182)), add(get(i_31673, NM(133), SITE(38183)), Value(0.1)), Value(({ double t61454 = (num(s2_31679) * 9.0); (t61454 + e_31696); })), Value(9.0), Value((0.9 + (0.1 * e_31696))), made(SHAPE(166), {Value(0.86)})}; call(G.goes_3268, undefined, t61453, uint32_t(7)); });
} }
for (Walk t61455(listed({Value((-1.0)), Value(1.0)})); t61455.next();) { Value d_31697 = t61455.now();
(void)({ const Value t61456 = P15_31675; ({ const Value t61457[] = {Value(((num(d_31697) * 6.0) - 0.5)), Value(0.0), Value(1.0), Value(7.0), ({ const Value t61458[] = {listed({Value(190.0), Value(70.0), Value(60.0)})}; call(f3_31676, undefined, t61458, uint32_t(1)); })}; invoke(t61456, NM(107), SITE(38184), t61457, uint32_t(5)); }); });
}
(void)({ const Value t61459 = P15_31675; ({ const Value t61460[] = {listed({listed({Value((-6.8)), Value(6.0)}), listed({Value((-6.4)), Value(10.6), Value(0.0), Value(10.9)}), listed({Value(6.4), Value(10.6), Value(6.8), Value(6.0)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.4), Value(9.0), Value(0.0), Value(9.2)}), listed({Value((-5.4)), Value(9.0), Value((-5.6)), Value(6.0)})}), ({ const Value t61461[] = {K_31672, listed({Value(222.0), Value(66.0), Value(58.0)}), Value(0.5)}; call(G.lit6_3159, undefined, t61461, uint32_t(3)); })}; invoke(t61459, NM(501), SITE(38185), t61460, uint32_t(2)); }); });
(void)({ const Value t61462[] = {K_31672, P15_31675, Value((-5.0)), Value(9.3), Value(10.0), Value(1.35), name_31681, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(555), {Value(0.8), listed({Value(196.0), Value(40.0), Value(40.0)})})}; call(G.plate4_3163, undefined, t61462, uint32_t(9)); });
Value l_31683 = Value(array());
{ double e_31698 = 0.0;
for (; (e_31698 <= 22.0); (e_31698 = (e_31698 + 1.0))) {
{
double a2_31699 = ((M_PI * e_31698) / 22.0);
(void)({ const Value t61464 = l_31683; ({ const Value t61465[] = {listed({Value(((-std::cos(a2_31699)) * 6.7)), Value((6.0 + (std::sin(a2_31699) * 5.0)))})}; invoke(t61464, NM(2), SITE(38186), t61465, uint32_t(1)); }); });
}
} }
(void)({ const Value t61466[] = {K_31672, P15_31675, l_31683, listed({Value(255.0), Value(206.0), Value(120.0)}), Value(Jmax(0.25, num(n3_31680))), Value(1.2)}; call(G.lampRow_2482, undefined, t61466, uint32_t(6)); });
return undefined;
}
Value w3678(const Call& c) { (void)c;  return Value(f3678(c[0], c[1], c[2])); }
// function 103633
Value w3768(const Call& c) { (void)c;   const Value w_32447 = c.fn->held_()[0]; const double S03_32444 = num(c.fn->held_()[1]); const Value len2_32445 = c.fn->held_()[2];  Value u_32450 = c[0]; 
return Value(less(({ const Value t63441 = w_32447; ({ const Value t63442[] = {Value((S03_32444 + (num(u_32450) * num(len2_32445)))), Value(function(w3769, "", 1, {}, 2))}; invoke(t63441, NM(317), SITE(39152), t63442, uint32_t(2)); }); }), Value(0.1), 1));
}
// e 104122
Value f3847(double k_33151, Value side7_33147) { 
return Value(function(w3848, "", 1, {side7_33147, Value(k_33151)}, 2));
}
// inside8 104447
double f3892(Value F6_33495, Value e_33496) { Globals& G = *now_; 
Value n3_33497 = get(F6_33495, NM(1404), SITE(40204)); Value a2_33498 = ({ const Value t65063 = ({ Value t65062 = G.ROWS_3_3400; element(t65062, add(n3_33497, Value(1.0))); }); !t65063.none() ? t65063 : Value(0.0); }); Value b_33499 = element(G.ROWS_3_3400, n3_33497);
return ({ double t65066 = ({ Value t65064 = get(e_33496, NM(77), SITE(40205)); (num(t65064) - num(get(F6_33495, NM(198), SITE(40206)))); }); double t65067 = ({ Value t65065 = get(F6_33495, NM(152), SITE(40207)); (num(t65065) - num(get(e_33496, NM(77), SITE(40208)))); }); double t65068 = (num(get(e_33496, NM(133), SITE(40209))) - Jmax(57.0, num(a2_33498))); Jmin(Jmin(Jmin(t65066, t65067), t65068), (num(b_33499) - num(get(e_33496, NM(133), SITE(40210))))); });
}
// function 104574
Value w3946(const Call& c) { (void)c;     Value e_33643 = c[0]; 
return ({ const Value t65309 = get(e_33643, NM(580), SITE(40529)); truthy(t65309) ? t65309 : Value(!equal(get(e_33643, NM(508), SITE(40530)), null)); });
}
// high4 105813
double f4013(Value o_34194, Value B13_34150, double mid5_34163, double wide4_34164) { Globals& G = *now_; 
return ({ double t66222 = (G.TOP5_3525 + 0.75); (t66222 + (truthy(({ const Value t66221 = get(B13_34150, NM(656), SITE(41019)); !truthy(t66221) ? t66221 : Value((std::fabs((num(o_34194) - mid5_34163)) < Jmin((wide4_34164 * 0.3), 5.0))); })) ? 0.7 : 0.0)); });
}
// board6 108976
Value f4163(Value S37_35349, Value L3_35350, Value p_35351, Value at15_35352, double o_35353, Value side7_35354, Value out10_35355) { 
Value f3_35356 = ({ const Value t67864 = S37_35349; ({ const Value t67865[] = {p_35351, Value(0.05)}; invoke(t67864, NM(562), SITE(41733), t67865, uint32_t(2)); }); }); Value g_35357 = ({ const Value t67866 = S37_35349; ({ const Value t67867[] = {p_35351, Value(0.07)}; invoke(t67866, NM(562), SITE(41734), t67867, uint32_t(2)); }); }); double w_35359 = 0.38; double y02_35360 = 0.75; double y12_35361 = 1.51; double to_35362 = (-num(side7_35354));
for (Walk t67868(listed({Value((-0.22)), Value(0.22)})); t67868.next();) { Value e_35369 = t67868.now();
(void)({ const Value t67869 = S37_35349; ({ const Value t67870[] = {L3_35350, p_35351, at15_35352, add(Value(o_35353), e_35369), Value(0.06), Value((y12_35361 - 0.1)), Value(0.05), listed({Value(128.0), Value(132.0), Value(132.0)})}; invoke(t67869, NM(913), SITE(41735), t67870, uint32_t(8)); }); });
}
(void)({ const Value t67871 = L3_35350; ({ const Value t67872[] = {f4164(f3_35356, (o_35353 - w_35359), y02_35360, at15_35352, p_35351), f4164(f3_35356, (o_35353 + w_35359), y02_35360, at15_35352, p_35351), f4164(f3_35356, (o_35353 + w_35359), y12_35361, at15_35352, p_35351), f4164(f3_35356, (o_35353 - w_35359), y12_35361, at15_35352, p_35351), listed({Value(232.0), Value(233.0), Value(229.0)}), Value(19.0)}; invoke(t67871, NM(1650), SITE(41736), t67872, uint32_t(6)); }); });
Value b_35363 = ({ const Value t67873 = S37_35349; ({ const Value t67874[] = {p_35351, Value(0.04)}; invoke(t67873, NM(562), SITE(41737), t67874, uint32_t(2)); }); });
(void)({ const Value t67875 = L3_35350; ({ const Value t67876[] = {f4164(b_35363, (o_35353 + w_35359), y02_35360, at15_35352, p_35351), f4164(b_35363, (o_35353 - w_35359), y02_35360, at15_35352, p_35351), f4164(b_35363, (o_35353 - w_35359), y12_35361, at15_35352, p_35351), f4164(b_35363, (o_35353 + w_35359), y12_35361, at15_35352, p_35351), listed({Value(120.0), Value(124.0), Value(124.0)}), Value(3.0)}; invoke(t67875, NM(1650), SITE(41738), t67876, uint32_t(6)); }); });
double m3_35364 = ((y02_35360 + y12_35361) / 2.0); Value RED20_35365 = listed({Value(204.0), Value(44.0), Value(36.0)});
for (Walk t67877(listed({Value((-0.36)), Value(0.0)})); t67877.next();) { Value c2_35370 = t67877.now();
for (Walk t67878(listed({Value((-1.0)), Value(1.0)})); t67878.next();) { Value u_35371 = t67878.now();
{
double x02_35372 = (o_35353 + (to_35362 * num(c2_35370))); double tip2_35373 = 0.2; double t_35374 = 0.18; double e_35375 = ((num(u_35371) * (y12_35361 - y02_35360)) / 2.0); Value q2_35376 = listed({f4164(g_35357, x02_35372, (m3_35364 + e_35375), at15_35352, p_35351), f4164(g_35357, (x02_35372 + (to_35362 * t_35374)), (m3_35364 + e_35375), at15_35352, p_35351), f4164(g_35357, (x02_35372 + (to_35362 * (t_35374 + tip2_35373))), m3_35364, at15_35352, p_35351), f4164(g_35357, (x02_35372 + (to_35362 * tip2_35373)), m3_35364, at15_35352, p_35351)});
if (((to_35362 * num(u_35371)) > 0.0)) {
(void)({ const Value t67879 = L3_35350; ({ const Value t67880[] = {element(q2_35376, 3.0), element(q2_35376, 2.0), element(q2_35376, 1.0), element(q2_35376, 0.0), RED20_35365, Value(19.0)}; invoke(t67879, NM(1650), SITE(41739), t67880, uint32_t(6)); }); });
} else {
(void)({ const Value t67881 = L3_35350; ({ Arr* t67882 = array(3); spread(t67882, q2_35376); t67882->push(RED20_35365); t67882->push(Value(19.0)); const Value t67882r = invoke(t67881, NM(1650), SITE(41740), t67882->a, uint32_t(t67882->n)); keep(t67882); t67882r; }); });
}
}
}
}
(void)({ const Value t67883 = get(out10_35355, NM(903), SITE(41741)); ({ const Value t67884[] = {made(SHAPE(622), {({ const Value t67885[] = {({ const Value t67886 = S37_35349; ({ const Value t67887[] = {p_35351, Value(0.14)}; invoke(t67886, NM(562), SITE(41742), t67887, uint32_t(2)); }); }), Value(o_35353), add(get(p_35351, NM(215), SITE(41743)), Value(m3_35364))}; call(at15_35352, undefined, t67885, uint32_t(3)); }), side7_35354, listed({Value(1.0), Value(0.72), Value(0.66)})})}; invoke(t67883, NM(2), SITE(41744), t67884, uint32_t(1)); }); });
return undefined;
}
// P15 108977
Value f4164(Value q2_35366, double x_35367, double y_35368, Value at15_35352, Value p_35351) { 
return ({ const Value t67888[] = {q2_35366, Value(x_35367), add(get(p_35351, NM(215), SITE(41745)), Value(y_35368))}; call(at15_35352, undefined, t67888, uint32_t(3)); });
}
// function 111545
Value w4272(const Call& c) { (void)c;     Value q2_36114 = c[0]; 
return get(q2_36114, NM(197), SITE(43130));
}
// function 111682
Value w4306(const Call& c) { (void)c;     Value m3_36270 = c[0]; 
return made(SHAPE(631), {m3_36270, f4303(get(m3_36270, NM(198), SITE(43271))), get(m3_36270, NM(468), SITE(43272))});
}
// at 112012
Value w4348(const Call& c) { (void)c;   const double y02_36530 = num(c.fn->held_()[0]); const Value X_36482 = c.fn->held_()[1]; const Value ex_36488 = c.fn->held_()[2]; const Value eb_36489 = c.fn->held_()[3]; const Value Z6_36483 = c.fn->held_()[4];  Value x_36531 = c[0]; Value y_36532 = c[1]; Value b_36533 = c[2]; 
Value q3_36534 = f4345(x_36531, b_36533, X_36482, ex_36488, eb_36489, Z6_36483);
return listed({element(q3_36534, 0.0), add(Value(y02_36530), y_36532), element(q3_36534, 1.0)});
}
// function 112570
Value w4398(const Call& c) { Globals& G = *now_; (void)c;   const double j_36862 = num(c.fn->held_()[0]); const double m3_36863 = num(c.fn->held_()[1]);  Value e_36867 = c[0]; 
return Value(double(i32(num(({ Value t70640 = element(element(G.HEAT_3751, j_36862), e_36867); add(t70640, Value((({ Value t70639 = element(element(G.HEAT_3751, (j_36862 + 1.0)), e_36867); (num(t70639) - num(element(element(G.HEAT_3751, j_36862), e_36867))); }) * m3_36863))); }))) | i32(0.0)));
}
// level2 113209
Value f4425(Value X_37029, Value m3_37022) { Globals& G = *now_; 
return ({ const Value t71035[] = {Value((less(X_37029, get(m3_37022, NM(77), SITE(44322)), 0) ? ((num(get(m3_37022, NM(77), SITE(44319))) - 500.0) - num(X_37029)) : (({ double t71036 = (num(X_37029) - num(get(m3_37022, NM(77), SITE(44320)))); (t71036 - num(get(m3_37022, NM(75), SITE(44321)))); }) - 700.0))), Value(0.0), Value(1600.0)}; call(G.ease_227, undefined, t71035, uint32_t(3)); });
}
// feet 113548
Value f4473(Value A3_37324, Value st4_37325) { Globals& G = *now_; 
Value m3_37326 = get(get(A3_37324, NM(4), SITE(44520)), NM(117), SITE(44521)); double d_37327 = ({ Value t71568 = get(m3_37326, NM(77), SITE(44522)); (num(t71568) - num(get(st4_37325, NM(77), SITE(44523)))); });
if (((d_37327 < (-8.0)) || (d_37327 > 60.0))) {
return undefined;
}
Value g_37328 = get(get(A3_37324, NM(327), SITE(44524)), NM(251), SITE(44525)); Value l_37329 = ({ const Value t71570 = A3_37324; Value t71569 = get(t71570, NM(1796), SITE(44526)); if (!truthy(t71569)) { t71569 = ({ const Value t71571[] = {Value((num(lengthOf(G.BOXES3_3769, SITE(44528))) * 54.0))}; construct(global(NM(528), SITE(44529)), t71571, uint32_t(1)); }); set(t71570, NM(1796), t71569, SITE(44527)); } t71569; }); Value e_37330 = get(A3_37324, NM(832), SITE(44530));
double j_37331 = 0.0;
for (Walk t71572(G.BOXES3_3769); t71572.next();) { Value o_37332 = t71572.now();
for (Walk t71573(G.CORNER2_3768); t71573.next();) { const Value t71574 = listOf(t71573.now()); Value u_37333 = element(t71574, 0.0); Value v_37334 = element(t71574, 1.0);
{
Value p_37335 = ({ const Value t71575 = get(A3_37324, NM(1459), SITE(44531)); ({ const Value t71576[] = {({ Value t71578 = ({ Value t71577 = get(m3_37326, NM(77), SITE(44532)); add(t71577, Value((G.FIRST3_3714 / 2.0))); }); add(t71578, Value((num(v_37334) * 0.36))); }), add(o_37332, Value((num(u_37333) * 0.27))), Value(0.012)}; invoke(t71575, NM(853), SITE(44533), t71576, uint32_t(3)); }); });
(void)({ double t71582 = ({ const double t71580 = j_37331; j_37331 = (t71580 + 1.0); t71580; }); ({ const double t71581 = ({ Value t71579 = element(p_37335, 0.0); (num(t71579) - num(element(e_37330, 0.0))); }); put(l_37329, Value(t71582), Value(t71581)); t71581; }); });
(void)({ double t71586 = ({ const double t71584 = j_37331; j_37331 = (t71584 + 1.0); t71584; }); ({ const double t71585 = ({ Value t71583 = element(p_37335, 1.0); (num(t71583) - num(element(e_37330, 1.0))); }); put(l_37329, Value(t71586), Value(t71585)); t71585; }); });
(void)({ double t71590 = ({ const double t71588 = j_37331; j_37331 = (t71588 + 1.0); t71588; }); ({ const double t71589 = ({ Value t71587 = element(p_37335, 2.0); (num(t71587) - num(element(e_37330, 2.0))); }); put(l_37329, Value(t71590), Value(t71589)); t71589; }); });
(void)({ const Value t71592 = u_37333; put(l_37329, Value(({ const double t71591 = j_37331; j_37331 = (t71591 + 1.0); t71591; })), t71592); t71592; });
(void)({ const Value t71594 = v_37334; put(l_37329, Value(({ const double t71593 = j_37331; j_37331 = (t71593 + 1.0); t71593; })), t71594); t71594; });
(void)({ const double t71596 = 0.02; put(l_37329, Value(({ const double t71595 = j_37331; j_37331 = (t71595 + 1.0); t71595; })), Value(t71596)); t71596; });
(void)({ const double t71598 = 0.022; put(l_37329, Value(({ const double t71597 = j_37331; j_37331 = (t71597 + 1.0); t71597; })), Value(t71598)); t71598; });
(void)({ const double t71600 = 0.025; put(l_37329, Value(({ const double t71599 = j_37331; j_37331 = (t71599 + 1.0); t71599; })), Value(t71600)); t71600; });
(void)({ const double t71602 = 0.62; put(l_37329, Value(({ const double t71601 = j_37331; j_37331 = (t71601 + 1.0); t71601; })), Value(t71602)); t71602; });
}
}
}
(void)({ const Value t71603 = g_37328; ({ const Value t71604[] = {get(g_37328, NM(1723), SITE(44534))}; invoke(t71603, NM(1724), SITE(44535), t71604, uint32_t(1)); }); });
(void)({ const Value t71605 = g_37328; ({ const Value t71606[] = {Value(false)}; invoke(t71605, NM(1725), SITE(44536), t71606, uint32_t(1)); }); });
(void)({ const Value t71607 = get(A3_37324, NM(327), SITE(44537)); ({ const Value t71608[] = {TX(2423)}; invoke(t71607, NM(625), SITE(44538), t71608, uint32_t(1)); }); });
(void)({ const Value t71609 = g_37328; ({ const Value t71610[] = {element(get(get(get(get(get(A3_37324, NM(327), SITE(44539)), NM(236), SITE(44540)), NM(882), SITE(44541)), NM(878), SITE(44542)), NM(53), SITE(44543)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t71609, NM(1726), SITE(44544), t71610, uint32_t(4)); }); });
(void)({ const Value t71611 = get(A3_37324, NM(327), SITE(44545)); ({ const Value t71612[] = {TX(2423), l_37329, Value(j_37331)}; invoke(t71611, NM(818), SITE(44546), t71612, uint32_t(3)); }); });
(void)({ const Value t71613 = g_37328; ({ const Value t71614[] = {Value(true)}; invoke(t71613, NM(1725), SITE(44547), t71614, uint32_t(1)); }); });
return undefined;
}
Value w4473(const Call& c) { (void)c;  return Value(f4473(c[0], c[1])); }
// function 116893
Value w4595(const Call& c) { (void)c;   const Value poly2_38045 = c.fn->held_()[0]; const Value v_38047 = c.fn->held_()[1]; const Value a2_38048 = c.fn->held_()[2]; const Value b_38049 = c.fn->held_()[3];  Value q2_38053 = c[0]; Value i_38054 = c[1]; 
Value r_38055 = element(poly2_38045, ({ Value t72627 = add(i_38054, Value(1.0)); Jmod(num(t72627), num(lengthOf(poly2_38045, SITE(45241)))); })); Value s2_38056 = element(v_38047, i_38054); Value t_38057 = element(v_38047, ({ Value t72628 = add(i_38054, Value(1.0)); Jmod(num(t72628), num(lengthOf(poly2_38045, SITE(45242)))); }));
if (less(s2_38056, Value(0.0), 2)) {
(void)({ const Value t72629 = a2_38048; ({ const Value t72630[] = {q2_38053}; invoke(t72629, NM(2), SITE(45243), t72630, uint32_t(1)); }); });
}
if (less(s2_38056, Value(0.0), 3)) {
(void)({ const Value t72631 = b_38049; ({ const Value t72632[] = {q2_38053}; invoke(t72631, NM(2), SITE(45244), t72632, uint32_t(1)); }); });
}
if (((num(s2_38056) * num(t_38057)) < 0.0)) {
{
double k_38058 = (num(s2_38056) / (num(s2_38056) - num(t_38057))); Value m3_38059 = made(SHAPE(665), {({ const Value t72633 = get(q2_38053, NM(236), SITE(45245)); ({ const Value t72634[] = {Value(function(w4596, "", 2, {r_38055, Value(k_38058)}, 2))}; invoke(t72633, NM(16), SITE(45246), t72634, uint32_t(1)); }); }), ({ const Value t72635 = get(q2_38053, NM(140), SITE(45247)); ({ const Value t72636[] = {Value(function(w4597, "", 2, {r_38055, Value(k_38058)}, 2))}; invoke(t72635, NM(16), SITE(45248), t72636, uint32_t(1)); }); })});
(void)({ const Value t72637 = a2_38048; ({ const Value t72638[] = {m3_38059}; invoke(t72637, NM(2), SITE(45249), t72638, uint32_t(1)); }); });
(void)({ const Value t72639 = b_38049; ({ const Value t72640[] = {m3_38059}; invoke(t72639, NM(2), SITE(45250), t72640, uint32_t(1)); }); });
}
}
return undefined;
}
// X 117554
Value f4720(Value a2_38763, Value b_38764, Value W9_38635, Value E2_38391, Value len2_38403) { Globals& G = *now_; 
return f4701(({ Value t74231 = f4695(a2_38763, E2_38391); (num(t74231) * num(({ const Value t74229[] = {get(E2_38391, NM(463), SITE(46137)), ({ const Value t74230[] = {Value((num(b_38764) / num(len2_38403)))}; call(G.clamp4_224, undefined, t74230, uint32_t(1)); })}; call(G.line4_3893, undefined, t74229, uint32_t(2)); }))); }), a2_38763, b_38764, E2_38391);
}
// sheetOf2 117604
Value f4732(Value q2_38809, Value sx_38810, double i_38811, double j_38812, Box* trim_38393, Value E2_38391, Value kind3_38661, double M7_38644, Value skin3_38660, Value own9_38398, double zH_38424, Value bay4_38640, Value Hd_38422, Value uH_38429, Value put7_38443, Value V4_38442, Value len2_38403, double kS_38405, double S37_38397, double sideY_38406, double TT_38399, double tw_38407, double kE_38409, double th2_38408) { 
if (truthy(({ const Value t74295 = ({ const Value t74282 = ({ const Value t74281 = trim_38393->v; !truthy(t74281) ? t74281 : get(E2_38391, NM(848), SITE(46165)); }); !truthy(t74282) ? t74282 : Value(!truthy(element(kind3_38661, i_38811))); }); !truthy(t74295) ? t74295 : Value(((j_38812 >= M7_38644) ? ({ Value t74285 = element(get(element(q2_38809, 0.0), NM(236), SITE(46166)), 2.0); less(t74285, element(({ const Value t74283 = get(E2_38391, NM(848), SITE(46167)); ({ const Value t74284[] = {Value((-1.0))}; invoke(t74283, NM(53), SITE(46168), t74284, uint32_t(1)); }); }), 0.0), 0); }) : ((({ Value t74288 = element(get(element(q2_38809, 2.0), NM(236), SITE(46169)), 2.0); less(t74288, Value((num(element(({ const Value t74286 = get(E2_38391, NM(848), SITE(46170)); ({ const Value t74287[] = {Value((-1.0))}; invoke(t74286, NM(53), SITE(46171), t74287, uint32_t(1)); }); }), 0.0)) - 20.0)), 0); }) && ({ Value t74291 = element(get(element(q2_38809, 0.0), NM(236), SITE(46172)), 1.0); less(t74291, Value((num(({ const Value t74290 = ({ const Value t74289 = get(E2_38391, NM(517), SITE(46173)); truthy(t74289) ? t74289 : get(E2_38391, NM(685), SITE(46174)); }); truthy(t74290) ? t74290 : Value(90.0); })) - 3.0)), 1); })) && ({ Value t74294 = element(get(element(q2_38809, 3.0), NM(236), SITE(46175)), 1.0); less(t74294, Value((num(({ const Value t74293 = ({ const Value t74292 = get(E2_38391, NM(517), SITE(46176)); truthy(t74292) ? t74292 : get(E2_38391, NM(685), SITE(46177)); }); truthy(t74293) ? t74293 : Value(90.0); })) - 3.0)), 1); })))); }))) {
{
const Value t74296 = listOf(f4591(q2_38809, Value(function(w4733, "", 1, {E2_38391}, 2)))); Value a3_38815 = element(t74296, 0.0); Value r4_38816 = element(t74296, 1.0);
(void)f4725(a3_38815, Value(0.0), sx_38810, Value(2.0), E2_38391, trim_38393, bay4_38640, Hd_38422, zH_38424, uH_38429, put7_38443, V4_38442, len2_38403, kS_38405, S37_38397, sideY_38406, TT_38399, tw_38407, kE_38409, th2_38408);
return f4725(r4_38816, Value(0.0), sx_38810, Value(1.0), E2_38391, trim_38393, bay4_38640, Hd_38422, zH_38424, uH_38429, put7_38443, V4_38442, len2_38403, kS_38405, S37_38397, sideY_38406, TT_38399, tw_38407, kE_38409, th2_38408);
}
}
if ((j_38812 >= M7_38644)) {
return f4725(q2_38809, element(kind3_38661, i_38811), sx_38810, undefined, E2_38391, trim_38393, bay4_38640, Hd_38422, zH_38424, uH_38429, put7_38443, V4_38442, len2_38403, kS_38405, S37_38397, sideY_38406, TT_38399, tw_38407, kE_38409, th2_38408);
}
const Value t74297 = listOf(f4591(q2_38809, Value(function(w4734, "", 1, {skin3_38660}, 2)))); Value a2_38813 = element(t74297, 0.0); Value r_38814 = element(t74297, 1.0);
(void)f4725(a2_38813, Value(1.0), sx_38810, undefined, E2_38391, trim_38393, bay4_38640, Hd_38422, zH_38424, uH_38429, put7_38443, V4_38442, len2_38403, kS_38405, S37_38397, sideY_38406, TT_38399, tw_38407, kE_38409, th2_38408);
if (!truthy(r_38814)) {
return undefined;
}
(void)({ const Value t74298 = ({ Value t74300 = r_38814; f4591(t74300, Value(function(w4735, "", 1, {skin3_38660}, 2))); }); const Value t74299 = listOf(t74298); a2_38813 = element(t74299, 0.0); r_38814 = element(t74299, 1.0); t74298; });
(void)f4725(a2_38813, Value(2.0), sx_38810, undefined, E2_38391, trim_38393, bay4_38640, Hd_38422, zH_38424, uH_38429, put7_38443, V4_38442, len2_38403, kS_38405, S37_38397, sideY_38406, TT_38399, tw_38407, kE_38409, th2_38408);
if (!truthy(r_38814)) {
return undefined;
}
if (truthy(({ const Value t74303 = ({ const Value t74302 = ({ const Value t74301 = own9_38398; !truthy(t74301) ? t74301 : get(get(E2_38391, NM(1304), SITE(46178)), NM(1845), SITE(46179)); }); !truthy(t74302) ? t74302 : Value((j_38812 >= (M7_38644 - num(get(get(E2_38391, NM(1304), SITE(46180)), NM(1845), SITE(46181)))))); }); !truthy(t74303) ? t74303 : Value(less(element(get(element(r_38814, 0.0), NM(236), SITE(46182)), 2.0), Value(zH_38424), 1)); }))) {
return f4725(r_38814, Value(0.0), sx_38810, undefined, E2_38391, trim_38393, bay4_38640, Hd_38422, zH_38424, uH_38429, put7_38443, V4_38442, len2_38403, kS_38405, S37_38397, sideY_38406, TT_38399, tw_38407, kE_38409, th2_38408);
}
(void)({ const Value t74304 = ({ Value t74306 = r_38814; f4591(t74306, Value(function(w4736, "", 1, {skin3_38660}, 2))); }); const Value t74305 = listOf(t74304); a2_38813 = element(t74305, 0.0); r_38814 = element(t74305, 1.0); t74304; });
(void)({ Value t74307 = a2_38813; f4725(t74307, element(kind3_38661, i_38811), sx_38810, undefined, E2_38391, trim_38393, bay4_38640, Hd_38422, zH_38424, uH_38429, put7_38443, V4_38442, len2_38403, kS_38405, S37_38397, sideY_38406, TT_38399, tw_38407, kE_38409, th2_38408); });
(void)f4725(r_38814, Value(3.0), sx_38810, undefined, E2_38391, trim_38393, bay4_38640, Hd_38422, zH_38424, uH_38429, put7_38443, V4_38442, len2_38403, kS_38405, S37_38397, sideY_38406, TT_38399, tw_38407, kE_38409, th2_38408);
return undefined;
}
// function 117649
Value w4746(const Call& c) { (void)c;   const Value O2_38634 = c.fn->held_()[0]; Box* hem_38643 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value z_38854 = c[0]; 
return (less(z_38854, Value(1.0), 0) ? element(({ const Value t74348 = O2_38634; ({ const Value t74349[] = {Value(1.0)}; invoke(t74348, NM(53), SITE(46200), t74349, uint32_t(1)); }); }), 1.0) : (less(z_38854, add(element(hem_38643->v, 0.0), Value(26.0)), 0) ? element(({ const Value t74350 = O2_38634; ({ const Value t74351[] = {z_38854}; invoke(t74350, NM(53), SITE(46201), t74351, uint32_t(1)); }); }), 1.0) : null));
}
// function 117717
Value w4762(const Call& c) { (void)c;   const Value a2_38937 = c.fn->held_()[0]; const double near13_38942 = num(c.fn->held_()[1]);  Value q2_38946 = c[0]; 
return Value((std::fabs(({ Value t74412 = element(q2_38946, 1.0); (num(t74412) - num(get(a2_38937, NM(152), SITE(46224)))); })) < (near13_38942 + 1.5)));
}
// function 137165
Value w4933(const Call& c) { (void)c;   const double cr_39914 = num(c.fn->held_()[0]); Box* X_39916 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_39915 = num(c.fn->held_()[2]);  Value q2_39926 = c[0]; Value i_39927 = c[1]; 
return Value(({ double t76055 = (num(q2_39926) * cr_39914); (t76055 - (num(element(X_39916->v, i_39927)) * sr_39915)); }));
}
// on13 141721
Value f4978(Value r_40324, double deg_40325, Value B13_40300) { 
double a2_40326 = ((deg_40325 * M_PI) / 180.0);
return listed({({ Value t76983 = get(B13_40300, NM(152), SITE(47677)); add(t76983, Value((num(r_40324) * std::sin(a2_40326)))); }), ({ Value t76984 = get(B13_40300, NM(53), SITE(47678)); add(t76984, Value((num(r_40324) * std::cos(a2_40326)))); })});
}
// function 147051
Value w5044(const Call& c) { (void)c;   const Value own9_40816 = c.fn->held_()[0]; const double top3_40803 = num(c.fn->held_()[1]);  Value p2_40817 = c[0]; Value w_40818 = c[1]; 
return Value(Jmin(num(own9_40816), (num(w_40818) * top3_40803)));
}
// moment 155200
Value f5081(Value t_41016) { Globals& G = *now_; 
(void)(t_41016 = Value(({ Value t78300 = t_41016; Jmod(num(t78300), G.ROUND_4850); })));
return made(SHAPE(723), {Value((24.0 * num(({ double t78307 = ({ double t78305 = ({ Value t78303 = ({ const Value t78301[] = {Value(0.7), Value(1.25), t_41016}; call(G.ease12_4848, undefined, t78301, uint32_t(3)); }); (num(t78303) - num(({ const Value t78302[] = {Value(2.0), Value(2.5), t_41016}; call(G.ease12_4848, undefined, t78302, uint32_t(3)); }))); }); (t78305 - num(({ const Value t78304[] = {Value(4.2), Value(4.75), t_41016}; call(G.ease12_4848, undefined, t78304, uint32_t(3)); }))); }); add(Value(t78307), ({ const Value t78306[] = {Value(5.5), Value(6.0), t_41016}; call(G.ease12_4848, undefined, t78306, uint32_t(3)); })); })))), Value(({ Value t78310 = add(Value(1.0), ({ const Value t78308[] = {Value(1.05), Value(1.95), t_41016}; call(G.ease12_4848, undefined, t78308, uint32_t(3)); })); (num(t78310) - num(({ const Value t78309[] = {Value(4.55), Value(5.45), t_41016}; call(G.ease12_4848, undefined, t78309, uint32_t(3)); }))); }))});
}
// late3 157743
Value f5216(Value s2_41513, Box* waiting_41471, Box* ctx_41469, Value D10_41467, Box* n3_41468) { Globals& G = *now_; 
if (!truthy(get(s2_41513, NM(2039), SITE(49602)))) {
return undefined;
}
double guard2_41514 = 0.0;
{ Value id_41516 = f5236(s2_41513, n3_41468, ctx_41469, D10_41467);
for (; truthy(({ const Value t79376 = id_41516; !truthy(t79376) ? t79376 : Value((({ const double t79375 = guard2_41514; guard2_41514 = (t79375 + 1.0); t79375; }) < 6.0)); })); (void)(id_41516 = f5236(s2_41513, n3_41468, ctx_41469, D10_41467))) {
{
Value c2_41517 = ({ Value t79377 = G.SCENES_4897; element(t79377, id_41516); }); Value x2_41518 = f5231(s2_41513, n3_41468, D10_41467);
if (truthy(({ const Value t79380 = ({ const Value t79379 = get(c2_41517, NM(894), SITE(49603)); !truthy(t79379) ? t79379 : Value(({ Value t79378 = get(x2_41518, NM(140), SITE(49604)); less(t79378, get(c2_41517, NM(894), SITE(49605)), 0); })); }); !truthy(t79380) ? t79380 : Value(!truthy(get(get(s2_41513, NM(2039), SITE(49606)), NM(463), SITE(49607)))); }))) {
{
(void)({ Value t79382 = get(x2_41518, NM(232), SITE(49608)); ({ const double t79381 = 1.0; put(t79382, add(TX(2828), id_41516), Value(t79381)); t79381; }); });
(void)({ const Value t79383 = D10_41467; ({ const Value t79384[] = {s2_41513, ({ const Value t79385 = c2_41517; ({ const Value t79386[] = {x2_41518, D10_41467}; invoke(t79385, NM(1777), SITE(49609), t79386, uint32_t(2)); }); })}; invoke(t79383, NM(495), SITE(49610), t79384, uint32_t(2)); }); });
break;
}
}
(void)({ Value t79388 = get(x2_41518, NM(232), SITE(49611)); ({ const Value t79387 = TX(2); put(t79388, id_41516, t79387); t79387; }); });
if ((equal(id_41516, TX(3017)) || equal(id_41516, TX(3022)))) {
(void)({ Value t79390 = get(x2_41518, NM(196), SITE(49612)); ({ const double t79389 = (equal(id_41516, TX(3017)) ? 1.0 : 0.0); set(t79390, NM(284), Value(t79389), SITE(49613)); t79389; }); });
}
Value t_41519 = (truthy(({ Value t79393 = get(x2_41518, NM(232), SITE(49615)); element(t79393, add(TX(2828), id_41516)); })) ? TX(2) : ({ const Value t79391 = c2_41517; ({ const Value t79392[] = {x2_41518, D10_41467}; invoke(t79391, NM(1777), SITE(49614), t79392, uint32_t(2)); }); }));
if (truthy(t_41519)) {
(void)({ const Value t79394 = D10_41467; ({ const Value t79395[] = {s2_41513, t_41519}; invoke(t79394, NM(495), SITE(49616), t79395, uint32_t(2)); }); });
}
}
} }
Value x_41515 = f5231(s2_41513, n3_41468, D10_41467);
if (truthy(({ const bool t79396 = equal(get(x_41515, NM(140), SITE(49617)), Value(5.0)); !t79396 ? Value(t79396) : get(get(x_41515, NM(196), SITE(49618)), NM(2052), SITE(49619)); }))) {
(void)f5217(s2_41513, x_41515, D10_41467);
}
(void)({ const Value t79397 = TX(2); set(get(s2_41513, NM(2039), SITE(49620)), NM(2002), t79397, SITE(49621)); t79397; });
(void)({ const Value t79398 = TX(2); set(get(s2_41513, NM(2039), SITE(49622)), NM(994), t79398, SITE(49623)); t79398; });
if (less(get(x_41515, NM(140), SITE(49624)), Value(17.0), 3)) {
(void)eraseName(get(s2_41513, NM(2039), SITE(49625)), NM(463));
}
return undefined;
}
Value w5216(const Call& c) { (void)c; Box* waiting_41471 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_41469 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_41467 = c.fn->held_()[2]; Box* n3_41468 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5216(c[0], waiting_41471, ctx_41469, D10_41467, n3_41468)); }
// worth 158195
double f5265(Value car3_41666) { Globals& G = *now_; 
Value c2_41667 = ({ Value t79785 = G.CARS4_4928; element(t79785, get(car3_41666, NM(135), SITE(49983))); }); Value b_41668 = ({ const Value t79786[] = {get(car3_41666, NM(135), SITE(49984))}; call(G.baseOf2_5001, undefined, t79786, uint32_t(1)); });
Value v_41669 = ({ Value t79790 = get(c2_41667, NM(2067), SITE(49985)); add(t79790, Value(({ double t79789 = ({ Value t79787 = get(c2_41667, NM(2071), SITE(49986)); (num(t79787) - num(get(c2_41667, NM(2067), SITE(49987)))); }); (t79789 * num(({ const Value t79788[] = {Value(((num(get(car3_41666, NM(6), SITE(49988))) - 40.0) / 55.0))}; call(G.clamp31_4913, undefined, t79788, uint32_t(1)); }))); }))); });
if (truthy(get(car3_41666, NM(1988), SITE(49989)))) {
(void)(v_41669 = Value(({ Value t79794 = v_41669; (num(t79794) * ({ Value t79793 = ({ const Value t79791[] = {get(car3_41666, NM(135), SITE(49990)), get(car3_41666, NM(1988), SITE(49991))}; call(G.odoCurve_5003, undefined, t79791, uint32_t(2)); }); (num(t79793) / num(({ const Value t79792[] = {get(car3_41666, NM(135), SITE(49992)), get(car3_41666, NM(1226), SITE(49993))}; call(G.odoCurve_5003, undefined, t79792, uint32_t(2)); }))); })); })));
}
(void)(v_41669 = ({ Value t79802 = v_41669; add(t79802, Value(({ double t79801 = ({ double t79799 = ({ double t79797 = (({ double t79795 = ((num(get(car3_41666, NM(1893), SITE(49994))) - 72.0) / 100.0); (t79795 * num(get(c2_41667, NM(1972), SITE(49995)))); }) * 0.5); (t79797 + (({ double t79796 = ((num(get(car3_41666, NM(1900), SITE(49996))) - 72.0) / 100.0); (t79796 * num(get(c2_41667, NM(107), SITE(49997)))); }) * 0.5)); }); (t79799 + (({ double t79798 = ((num(get(car3_41666, NM(1975), SITE(49998))) - 60.0) / 100.0); (t79798 * num(get(c2_41667, NM(2072), SITE(49999)))); }) * 0.5)); }); (t79801 + (truthy(get(c2_41667, NM(1974), SITE(50002))) ? (({ double t79800 = ((num(get(car3_41666, NM(1977), SITE(50000))) - 60.0) / 100.0); (t79800 * num(get(c2_41667, NM(1974), SITE(50001)))); }) * 0.5) : 0.0)); }))); }));
if (truthy(get(car3_41666, NM(815), SITE(50003)))) {
(void)(v_41669 = ({ Value t79808 = v_41669; add(t79808, Value((num(({ const Value t79807 = ({ Value t79804; t79804 = ({ const Value t79806 = ({ const Value t79805[] = {get(car3_41666, NM(815), SITE(50004))}; call(G.hornAt_5044, undefined, t79805, uint32_t(1)); }); if (t79806.none()) goto L79803; get(t79806, NM(496), SITE(50005)); }); L79803: t79804; }); truthy(t79807) ? t79807 : Value(0.0); })) * 0.3))); }));
}
for (Walk t79809(get(car3_41666, NM(1968), SITE(50006))); t79809.next();) { Value x_41670 = t79809.now();
(void)(v_41669 = Value(({ Value t79811 = v_41669; (num(t79811) - (num(({ const Value t79810[] = {x_41670, b_41668}; call(G.faultCost_4954, undefined, t79810, uint32_t(2)); })) * 0.5)); })));
}
if (less(get(car3_41666, NM(6), SITE(50007)), Value(40.0), 0)) {
(void)(v_41669 = Value(({ Value t79813 = v_41669; (num(t79813) - (({ double t79812 = ((40.0 - num(get(car3_41666, NM(6), SITE(50008)))) / 40.0); (t79812 * num(get(c2_41667, NM(2067), SITE(50009)))); }) * 0.7)); })));
}
(void)(v_41669 = Value(({ double t79814 = (num(get(c2_41667, NM(2067), SITE(50010))) * 0.15); Jmax(t79814, num(v_41669)); })));
return ({ Value t79818 = ({ Value t79817 = ({ Value t79815 = v_41669; add(t79815, Value((truthy(get(get(car3_41666, NM(560), SITE(50011)), NM(2106), SITE(50012))) ? 200.0 : 0.0))); }); add(t79817, Value((truthy(({ const Value t79816 = get(get(car3_41666, NM(2103), SITE(50013)), NM(2105), SITE(50014)); !truthy(t79816) ? t79816 : Value(!equal(get(c2_41667, NM(56), SITE(50015)), TX(3070))); })) ? 800.0 : 0.0))); }); (num(t79818) - (truthy(get(car3_41666, NM(2016), SITE(50016))) ? (0.55 * num(v_41669)) : 0.0)); });
}
Value w5265(const Call& c) { (void)c;  return Value(f5265(c[0])); }
// function 158482
Value w5304(const Call& c) { (void)c;     Value x_41820 = c[0]; 
return element(x_41820, 0.0);
}
// function 158639
Value w5319(const Call& c) { (void)c;   const Value here3_41860 = c.fn->held_()[0]; const Value had_41859 = c.fn->held_()[1];  Value t_41868 = c[0]; 
return Value((!truthy(({ const Value t80445 = here3_41860; ({ const Value t80446[] = {t_41868}; invoke(t80445, NM(292), SITE(50527), t80446, uint32_t(1)); }); })) && !truthy(({ const Value t80449 = ({ const Value t80447 = had_41859; ({ const Value t80448[] = {Value((-5.0))}; invoke(t80447, NM(226), SITE(50528), t80448, uint32_t(1)); }); }); ({ const Value t80450[] = {t_41868}; invoke(t80449, NM(292), SITE(50529), t80450, uint32_t(1)); }); }))));
}
// giveCoupe 161101
Value f5499(Value s2_42454) { Globals& G = *now_; 
if (truthy(({ const bool t82882 = !truthy(element(G.CARS4_4928, 59.0)); t82882 ? Value(t82882) : get(get(s2_42454, NM(2039), SITE(52992)), NM(2220), SITE(52993)); }))) {
return undefined;
}
(void)({ const double t82883 = 1.0; set(get(s2_42454, NM(2039), SITE(52994)), NM(2220), Value(t82883), SITE(52995)); t82883; });
Value c2_42455 = f5263(s2_42454, Value(59.0), Value(0.0));
(void)({ const Value t82884 = global(NM(50), SITE(52996)); ({ const Value t82885[] = {c2_42455, made(SHAPE(858), {TX(2499), Value(96.0), Value(92.0), Value(97.0), Value(90.0), Value(array()), made(SHAPE(790), {TX(3072), Value(88.0)})})}; invoke(t82884, NM(443), SITE(52997), t82885, uint32_t(2)); }); });
(void)({ const Value t82886 = get(s2_42454, NM(1417), SITE(52998)); ({ const Value t82887[] = {c2_42455}; invoke(t82886, NM(2), SITE(52999), t82887, uint32_t(1)); }); });
return undefined;
}
Value w5499(const Call& c) { (void)c;  return Value(f5499(c[0])); }
// function 162918
Value w5641(const Call& c) { (void)c;     Value q2_43012 = c[0]; 
return listed({get(q2_43012, NM(49), SITE(53710)), q2_43012});
}
// function 163177
Value w5652(const Call& c) { (void)c;     Value p2_43070 = c[0]; 
(void)({ const Value t84205 = p2_43070; ({ const Value t84206[] = {TX(4029), TX(3913), TX(4030), Value(0.006)}; invoke(t84205, NM(232), SITE(53797), t84206, uint32_t(4)); }); });
return undefined;
}
// function 163211
Value w5660(const Call& c) { (void)c;   const Value p2_43086 = c.fn->held_()[0];  const Value t84250 = listOf(c[0]); Value a2_43087 = element(t84250, 0.0); Value w2_43088 = element(t84250, 1.0); Value h5_43089 = element(t84250, 2.0); Value q3_43090 = element(t84250, 3.0); Value n3_43091 = c[1]; 
(void)({ const Value t84251 = p2_43086; ({ const Value t84252[] = {a2_43087, Value(0.0), w2_43088, h5_43089, TX(4052), TX(4053), Value(0.02)}; invoke(t84251, NM(152), SITE(53822), t84252, uint32_t(7)); }); });
(void)({ const Value t84253 = p2_43086; ({ const Value t84254[] = {add(a2_43087, Value(0.008)), Value(0.006), Value((num(w2_43088) - 0.016)), Value((num(h5_43089) * (0.35 + (0.1 * Jmod((num(n3_43091) * 3.0), 5.0))))), element(listed({TX(4054), TX(3881), TX(3790), TX(4055), TX(4056), TX(4054), TX(4057)}), n3_43091), Value(0.0)}; invoke(t84253, NM(152), SITE(53823), t84254, uint32_t(6)); }); });
(void)({ const Value t84255 = p2_43086; ({ const Value t84256[] = {Value((num(a2_43087) - 0.004)), Value((num(h5_43089) - 0.015)), add(w2_43088, Value(0.008)), Value(0.022), ({ Value t84257 = listed({TX(1679), TX(1687), TX(1681)}); element(t84257, Jmod(num(n3_43091), 3.0)); })}; invoke(t84255, NM(152), SITE(53824), t84256, uint32_t(5)); }); });
(void)({ const Value t84258 = p2_43086; ({ const Value t84259[] = {add(a2_43087, Value(0.012)), Value((num(h5_43089) * 0.3)), Value((num(w2_43088) - 0.024)), Value(0.042), TX(4041), Value(0.0)}; invoke(t84258, NM(152), SITE(53825), t84259, uint32_t(6)); }); });
(void)({ const Value t84260 = p2_43086; ({ const Value t84261[] = {q3_43090, add(a2_43087, Value((num(w2_43088) / 2.0))), Value(((num(h5_43089) * 0.3) + 0.01)), Value(0.026), TX(4043)}; invoke(t84260, NM(147), SITE(53826), t84261, uint32_t(5)); }); });
return undefined;
}
// function 164815
Value w5771(const Call& c) { (void)c;     Value p2_43495 = c[0]; 
return ({ const Value t85570 = p2_43495; ({ const Value t85571[] = {TX(4274), Value(0.0), Value(0.0), Value(0.03), TX(4275)}; invoke(t85570, NM(147), SITE(54504), t85571, uint32_t(5)); }); });
}
// hang2 164852
Value f5775(Value id_43502, Value f3_43503, Value p_43460, Value X_43455, Value B13_43459, Value k_43454, Value P15_43451) { 
Value q2_43504 = f5774(id_43502, P15_43451);
if (truthy(q2_43504)) {
(void)({ const Value t85580 = p_43460; ({ const Value t85581[] = {({ const Value t85582[] = {get(q2_43504, NM(7), SITE(54510))}; call(X_43455, undefined, t85582, uint32_t(1)); }), Value((num(B13_43459) - (num(get(q2_43504, NM(8), SITE(54511))) * num(k_43454)))), f3_43503}; invoke(t85580, NM(53), SITE(54512), t85581, uint32_t(3)); }); });
}
return undefined;
}
// function 164878
Value w5784(const Call& c) { (void)c;     Value p2_43516 = c[0]; 
(void)({ const Value t85617 = p2_43516; ({ const Value t85618[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4288)}; invoke(t85617, NM(152), SITE(54530), t85618, uint32_t(5)); }); });
(void)({ const Value t85619 = p2_43516; ({ const Value t85620[] = {TX(4289), Value(0.15), Value(0.11), Value(0.07), TX(4258)}; invoke(t85619, NM(147), SITE(54531), t85620, uint32_t(5)); }); });
(void)({ const Value t85621 = p2_43516; ({ const Value t85622[] = {TX(4290), Value(0.15), Value(0.05), Value(0.05), TX(4258)}; invoke(t85621, NM(147), SITE(54532), t85622, uint32_t(5)); }); });
return undefined;
}
// function 167166
Value w6139(const Call& c) { (void)c;     Value q2_44680 = c[0]; 
return (truthy(element(q2_44680, 4.0)) ? ({ Arr* t87972 = array(2); spread(t87972, ({ const Value t87973 = q2_44680; ({ const Value t87974[] = {Value(0.0), Value(4.0)}; invoke(t87973, NM(226), SITE(55949), t87974, uint32_t(2)); }); })); t87972->push(Value(4.0)); Value{t87972}; }) : q2_44680);
}
// function 169705
Value w6197(const Call& c) { (void)c;   const Value n3_44975 = c.fn->held_()[0];  Value l2_44980 = c[0]; 
return Value(!truthy(({ const Value t88557 = get(n3_44975, NM(1774), SITE(56394)); ({ const Value t88558[] = {Value(function(w6198, "", 1, {l2_44980}, 2))}; invoke(t88557, NM(55), SITE(56395), t88558, uint32_t(1)); }); })));
}
// function 169809
Value w6233(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_45088 = c.fn->held_()[0]; const Value d_45087 = c.fn->held_()[1]; const Value t_45096 = c.fn->held_()[2]; const double A3_45092 = num(c.fn->held_()[3]);  Value p_45099 = c[0]; 
return ({ const Value t88681[] = {p_45099, get(P15_45088, NM(154), SITE(56488)), Value(1.3), d_45087, ({ const Value t88682[] = {t_45096, Value((A3_45092 + 0.5)), Value((A3_45092 + 2.6))}; call(G.S35_5571, undefined, t88682, uint32_t(3)); })}; call(G.page2_5580, undefined, t88681, uint32_t(5)); });
}
// near13 174215
Value f6268(Value q2_45283, double h4_45284, Value p2_45278, Value c2_45275, Value f3_45268, Value d_45271) { Globals& G = *now_; if (missing(h4_45284)) h4_45284 = 1.0; 
(void)({ const Value t89147[] = {p2_45278, q2_45283, c2_45275, Value(0.115)}; call(G.sleeve_5770, undefined, t89147, uint32_t(4)); });
const Value t89148 = listOf(listed({element(q2_45283, 1.0), element(q2_45283, 2.0)})); Value m3_45285 = element(t89148, 0.0); Value n3_45286 = element(t89148, 1.0);
(void)({ const Value t89149[] = {p2_45278, Value((num(element(m3_45285, 0.0)) - 0.02)), add(element(m3_45285, 1.0), Value(0.05)), add(element(m3_45285, 0.0), Value(0.02)), add(element(m3_45285, 1.0), Value(0.02)), add(element(m3_45285, 0.0), Value(0.05)), add(element(m3_45285, 1.0), Value(0.045)), TX(4737), Value(0.005)}; call(G.curve6_5771, undefined, t89149, uint32_t(9)); });
if (truthy(get(f3_45268, NM(691), SITE(56884)))) {
(void)({ const Value t89150 = p2_45278; ({ const Value t89151[] = {Value((num(element(element(q2_45283, 0.0), 0.0)) - 0.012)), Value((num(element(element(q2_45283, 0.0), 1.0)) - 0.105)), Value(function(w6269, "", 1, {f3_45268}, 2)), Value(0.0), d_45271, Value(1.0)}; invoke(t89150, NM(447), SITE(56885), t89151, uint32_t(6)); }); });
}
return (truthy(h4_45284) ? n3_45286 : Value(0.0));
}
// function 180355
Value w6360(const Call& c) { (void)c;   const Value base10_45561 = c.fn->held_()[0];  const Value t90329 = listOf(c[0]); Value a2_45563 = element(t90329, 0.0); Value q2_45564 = element(t90329, 1.0); 
return ({ const Value t90330 = q2_45564; !truthy(t90330) ? t90330 : Value(!equal(q2_45564, element(base10_45561, a2_45563))); });
}
// function 556
Value w6467(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_45852 = c.fn->held_()[0]; const Value cw_45850 = c.fn->held_()[1]; const double pad3_45853 = num(c.fn->held_()[2]); const Value row7_45851 = c.fn->held_()[3]; const double base10_45858 = num(c.fn->held_()[4]); const Value small11_45856 = c.fn->held_()[5]; const double foot8_45857 = num(c.fn->held_()[6]);  Value b_45859 = c[0]; 
for (Walk t91758(out10_45852); t91758.next();) { Value i_45860 = t91758.now();
{
double px3_45861 = ((num(get(i_45860, NM(188), SITE(59680))) * num(cw_45850)) + pad3_45853); double W9_45862 = (num(cw_45850) - (pad3_45853 * 2.0)); Value y_45863 = get(i_45860, NM(8), SITE(59681));
if (truthy(get(i_45860, NM(140), SITE(59682)))) {
{
(void)({ const Value t91759[] = {b_45859, get(i_45860, NM(140), SITE(59683)), Value(px3_45861), Value((num(add(y_45863, Value((num(row7_45851) * 0.72)))) - 6.0)), Value(12.0), get(G.C_30, NM(37), SITE(59684)), TX(12), Value(600.0)}; call(G.label_52, undefined, t91759, uint32_t(8)); });
continue;
}
}
(void)({ const Value t91760[] = {b_45859, element(get(i_45860, NM(154), SITE(59685)), 1.0), Value(px3_45861), Value((num(add(y_45863, row7_45851)) - base10_45858)), small11_45856, get(G.C_30, NM(265), SITE(59686))}; call(G.label_52, undefined, t91760, uint32_t(6)); });
(void)({ const Value t91762 = ({ const Value t91761[] = {Value(Jmin(11.0, num(small11_45856))), Value(500.0)}; call(G.F_31, undefined, t91761, uint32_t(2)); }); set(b_45859, NM(24), t91762, SITE(59687)); t91762; });
(void)({ const Value t91763 = get(G.C_30, NM(265), SITE(59688)); set(b_45859, NM(25), t91763, SITE(59689)); t91763; });
(void)({ const Value t91764 = TX(9); set(b_45859, NM(28), t91764, SITE(59690)); t91764; });
(void)({ const Value t91765 = b_45859; ({ const Value t91766[] = {element(get(i_45860, NM(154), SITE(59691)), 2.0), Value((px3_45861 + W9_45862)), Value((num(add(y_45863, row7_45851)) - base10_45858))}; invoke(t91765, NM(29), SITE(59692), t91766, uint32_t(3)); }); });
(void)({ const Value t91767 = TX(12); set(b_45859, NM(28), t91767, SITE(59693)); t91767; });
(void)({ const Value t91768 = get(G.C_30, NM(48), SITE(59694)); set(b_45859, NM(25), t91768, SITE(59695)); t91768; });
(void)({ const Value t91769 = b_45859; ({ const Value t91770[] = {Value(px3_45861), Value((num(add(y_45863, row7_45851)) - foot8_45857)), Value(W9_45862), Value(2.0)}; invoke(t91769, NM(44), SITE(59696), t91770, uint32_t(4)); }); });
{ double k_45864 = 0.0;
for (; (k_45864 <= 10.0); (k_45864 = (k_45864 + 1.0))) {
{
(void)({ const Value t91772 = (truthy(Jmod(k_45864, 5.0)) ? TX(5140) : TX(5141)); set(b_45859, NM(25), t91772, SITE(59697)); t91772; });
(void)({ const Value t91773 = b_45859; ({ const Value t91774[] = {Value((px3_45861 + (((W9_45862 - 1.0) * k_45864) / 10.0))), Value(((num(add(y_45863, row7_45851)) - foot8_45857) + 2.0)), Value(1.0), Value((truthy(Jmod(k_45864, 5.0)) ? 1.0 : 2.0))}; invoke(t91773, NM(44), SITE(59698), t91774, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// function 883
Value w6513(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double L3_46055 = num(c.fn->held_()[0]); const double lh_46054 = num(c.fn->held_()[1]); const Value w_46052 = c.fn->held_()[2]; const double R4_46056 = num(c.fn->held_()[3]); const double W9_46057 = num(c.fn->held_()[4]); const Value h4_46053 = c.fn->held_()[5];  Value b_46060 = c[0]; 
(void)({ const Value t92160 = get(self, NM(417), SITE(60093)); ({ const Value t92161[] = {Value(function(w6514, "", 2, {b_46060, Value(L3_46055), Value(lh_46054), w_46052, Value(R4_46056)}, 2))}; invoke(t92160, NM(21), SITE(60094), t92161, uint32_t(1)); }); });
(void)({ const Value t92162 = TX(5155); set(b_46060, NM(25), t92162, SITE(60095)); t92162; });
{ double s2_46063 = 1.0;
for (; (s2_46063 < 11.0); (s2_46063 = (s2_46063 + 1.0))) {
(void)({ const Value t92164 = b_46060; ({ const Value t92165[] = {Value((W9_46057 - ((W9_46057 * s2_46063) / 11.7))), Value(0.0), Value(1.0), h4_46053}; invoke(t92164, NM(44), SITE(60096), t92165, uint32_t(4)); }); });
} }
return undefined;
}
// back 1885
Value w6611(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_46210 = c.fn->held_()[0]; const Value U2_46208 = c.fn->held_()[1]; const Value TAU88_46207 = c.fn->held_()[2]; const Value TOP13_46219 = c.fn->held_()[3]; const Value bodyOf3_46209 = c.fn->held_()[4]; const Value figured_46227 = c.fn->held_()[5]; const Value LEAN0_46217 = c.fn->held_()[6];  Value p_46640 = c[0]; Value S37_46641 = c[1]; Value D10_46642 = c[2]; 
Value x_46643 = get(p_46640, NM(7), SITE(60988)); Value W9_46644 = TX(5489);
(void)({ const Value t93581 = p_46640; ({ const Value t93582[] = {row({-150.0, 99.5, -150.0, -60.0, -128.0, -96.0, -30.0, -100.0, 30.0, -100.0, 128.0, -96.0, 150.0, -60.0, 150.0, 99.5}), listed({Value(10.0), Value(40.0), Value(40.0), Value(60.0), Value(60.0), Value(40.0), Value(40.0), Value(10.0)}), ({ const Value t93583 = p_46640; ({ const Value t93584[] = {Value(0.0), Value((-104.0)), Value(0.0), Value(104.0), TX(5379), TX(5490), TX(5491)}; invoke(t93583, NM(1092), SITE(60989), t93584, uint32_t(7)); }); }), TX(5230), Value(1.4)}; invoke(t93581, NM(293), SITE(60990), t93582, uint32_t(5)); }); });
for (Walk t93585(listed({Value((-70.0)), Value(70.0)})); t93585.next();) { Value X_46645 = t93585.now();
{
(void)({ const Value t93586 = p_46640; ({ const Value t93587[] = {X_46645, Value((-30.0)), Value(68.0), TX(4589)}; invoke(t93586, NM(246), SITE(60991), t93587, uint32_t(4)); }); });
(void)({ const Value t93588 = p_46640; ({ const Value t93589[] = {X_46645, Value((-30.0)), Value(66.6), Value(2.0), TX(5492)}; invoke(t93588, NM(47), SITE(60992), t93589, uint32_t(5)); }); });
(void)({ const Value t93590 = p_46640; ({ const Value t93591[] = {X_46645, Value((-30.0)), Value(63.0), TX(5493), TX(5213)}; invoke(t93590, NM(712), SITE(60993), t93591, uint32_t(5)); }); });
}
}
(void)({ const Value t93592 = p_46640; ({ const Value t93593[] = {S37_46641, Value(59.0), made(SHAPE(1152), {listed({Value(9.0), Value(9.0), Value(4.5)}), listed({Value(2.4), Value(2.0), Value(1.0)}), listed({W9_46644, W9_46644, TX(5494)}), TX(5216)})}; invoke(t93592, NM(2558), SITE(60994), t93593, uint32_t(3)); }); });
(void)({ const Value t93594 = p_46640; ({ const Value t93595[] = {S37_46641, get(S37_46641, NM(1126), SITE(60995)), get(S37_46641, NM(303), SITE(60996)), Value(47.5), Value(7.0), TX(5495)}; invoke(t93594, NM(929), SITE(60997), t93595, uint32_t(6)); }); });
(void)({ const Value t93596 = p_46640; ({ const Value t93597[] = {S37_46641, Value(42.6), Value(9.6), W9_46644, made(SHAPE(1153), {DIN3_46210, TX(5217)})}; invoke(t93596, NM(2559), SITE(60998), t93597, uint32_t(5)); }); });
(void)({ const Value t93598 = p_46640; ({ const Value t93599[] = {add(TX(5466), get(S37_46641, NM(2560), SITE(60999))), Value(70.0), Value((-48.0)), Value(6.6), TX(5219), made(SHAPE(1156), {Value(40.0)})}; invoke(t93598, NM(103), SITE(61000), t93599, uint32_t(6)); }); });
(void)f6558(p_46640, (-70.0), (-30.0), 59.0, f6547(D10_46642, TOP13_46219, bodyOf3_46209), undefined, figured_46227, LEAN0_46217, U2_46208);
(void)({ const Value t93600 = p_46640; ({ const Value t93601[] = {get(U2_46208, NM(140), SITE(61001)), Value((-70.0)), Value((-48.0)), Value(7.0), TX(5219)}; invoke(t93600, NM(103), SITE(61002), t93601, uint32_t(5)); }); });
(void)({ const Value t93602 = p_46640; ({ const Value t93603[] = {Value(70.0), Value(6.0), Value(17.5), TX(5384)}; invoke(t93602, NM(246), SITE(61003), t93603, uint32_t(4)); }); });
(void)({ const Value t93604 = p_46640; ({ const Value t93605[] = {Value(70.0), Value(6.0), Value(17.0), Value(0.9), TX(5496)}; invoke(t93604, NM(47), SITE(61004), t93605, uint32_t(5)); }); });
{ double i_46646 = 0.0;
for (; (i_46646 < 12.0); (i_46646 = (i_46646 + 1.0))) {
{
double a2_46647 = ((i_46646 * num(TAU88_46207)) / 12.0); double c2_46648 = std::cos(a2_46647); double t_46649 = std::sin(a2_46647);
(void)({ const Value t93607 = p_46640; ({ const Value t93608[] = {W9_46644, Value((truthy(Jmod(i_46646, 3.0)) ? 0.8 : 1.6)), Value((70.0 + (c2_46648 * 15.6))), Value((6.0 + (t_46649 * 15.6))), Value((70.0 + (c2_46648 * (truthy(Jmod(i_46646, 3.0)) ? 13.0 : 11.6)))), Value((6.0 + (t_46649 * (truthy(Jmod(i_46646, 3.0)) ? 13.0 : 11.6))))}; invoke(t93607, NM(48), SITE(61005), t93608, uint32_t(6)); }); });
}
} }
(void)({ const Value t93609 = p_46640; ({ const Value t93610[] = {Value((-146.0)), Value(48.0), Value(292.0), Value(48.0), Value(3.0), ({ const Value t93611 = p_46640; ({ const Value t93612[] = {Value(0.0), Value(48.0), Value(0.0), Value(96.0), TX(5497), TX(5498), TX(5499)}; invoke(t93611, NM(1092), SITE(61006), t93612, uint32_t(7)); }); }), TX(5213), Value(1.2)}; invoke(t93609, NM(107), SITE(61007), t93610, uint32_t(8)); }); });
(void)({ const Value t93613 = x_46643; invoke(t93613, NM(31), SITE(61008), nullptr, uint32_t(0)); });
(void)({ const Value t93614 = x_46643; invoke(t93614, NM(305), SITE(61009), nullptr, uint32_t(0)); });
{ double i_46650 = 0.0;
for (; (i_46650 < 24.0); (i_46650 = (i_46650 + 1.0))) {
(void)({ const Value t93616 = p_46640; ({ const Value t93617[] = {TX(5500), Value(0.8), Value((-146.0)), Value((49.0 + (i_46650 * 2.2))), Value(146.0), Value((49.0 + (i_46650 * 2.2)))}; invoke(t93616, NM(48), SITE(61010), t93617, uint32_t(6)); }); });
} }
{ double i_46651 = 0.0;
for (; (i_46651 < 134.0); (i_46651 = (i_46651 + 1.0))) {
(void)({ const Value t93619 = p_46640; ({ const Value t93620[] = {TX(5501), Value(0.7), Value(((-146.0) + (i_46651 * 2.2))), Value(48.0), Value(((-146.0) + (i_46651 * 2.2))), Value(100.0)}; invoke(t93619, NM(48), SITE(61011), t93620, uint32_t(6)); }); });
} }
(void)({ const Value t93621 = x_46643; invoke(t93621, NM(38), SITE(61012), nullptr, uint32_t(0)); });
for (Walk t93622(get(self, NM(1182), SITE(61013))); t93622.next();) { const Value t93623 = listOf(t93622.now()); Value X_46652 = element(t93623, 0.0); Value y_46653 = element(t93623, 1.0); Value n3_46654 = element(t93623, 2.0);
{
(void)({ const Value t93624 = p_46640; ({ const Value t93625[] = {X_46652, y_46653, Value(22.6), TX(5213)}; invoke(t93624, NM(246), SITE(61014), t93625, uint32_t(4)); }); });
(void)({ const Value t93626 = p_46640; ({ const Value t93627[] = {X_46652, y_46653, Value(21.4), Value((-62.0)), Value(62.0), made(SHAPE(1154), {Value(4.0), n3_46654, TX(5213), Value(1.6), W9_46644, Value(7.2), Value(0.5), (equal(n3_46654, TX(5180)) ? TX(5216) : null)})}; invoke(t93626, NM(87), SITE(61015), t93627, uint32_t(6)); }); });
}
}
(void)({ const Value t93628 = p_46640; ({ const Value t93629[] = {Value(0.0), Value(72.0), Value(13.0), TX(5458)}; invoke(t93628, NM(246), SITE(61016), t93629, uint32_t(4)); }); });
(void)({ const Value t93630 = p_46640; ({ const Value t93631[] = {Value(0.0), Value(72.0), Value(11.6), Value(1.2), TX(5502)}; invoke(t93630, NM(47), SITE(61017), t93631, uint32_t(5)); }); });
(void)({ const Value t93632 = p_46640; ({ const Value t93633[] = {TX(5503), Value(4.0), Value(0.0), Value(72.0), Value(5.0), Value(94.0)}; invoke(t93632, NM(48), SITE(61018), t93633, uint32_t(6)); }); });
return undefined;
}
// seg 4009
Value w6756(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_47570 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_47648 = box(c[0]); Value px3_47649 = c[1]; Value py2_47650 = c[2]; Value h4_47651 = c[3]; Value on13_47652 = c[4]; Value ghost2_47653 = c[5]; Value t95875 = c[6]; if (t95875.undef()) t95875 = Value(object()); Value o_47654 = t95875; 
if (truthy(({ const Value t95876 = get(self, NM(2158), SITE(62330)); !truthy(t95876) ? t95876 : Value(equal(s2_47648->v, TX(2))); }))) {
return undefined;
}
if (truthy(get(self, NM(535), SITE(62331)))) {
(void)({ const Value t95877 = self; ({ const Value t95878[] = {s2_47648->v, px3_47649, py2_47650}; invoke(t95877, NM(2024), SITE(62332), t95878, uint32_t(3)); }); });
}
if (truthy(({ const Value t95880 = get(self, NM(119), SITE(62333)); !truthy(t95880) ? t95880 : ({ const Value t95879[] = {on13_47652}; call(G.bright_114, undefined, t95879, uint32_t(1)); }); }))) {
(void)({ const Value t95881 = get(self, NM(119), SITE(62334)); ({ const Value t95882[] = {Value(function(w6757, "", 0, {Value(reinterpret_cast<uint64_t>(s2_47648), 0), px3_47649, py2_47650, h4_47651, on13_47652, o_47654, self}, 2))}; invoke(t95881, NM(2), SITE(62335), t95882, uint32_t(1)); }); });
}
Value x_47655 = get(self, NM(7), SITE(62336)); Value n3_47656 = ({ const Value t95883 = get(o_47654, NM(1635), SITE(62337)); truthy(t95883) ? t95883 : Value(0.0); }); Value sl_47657 = ({ const Value t95884 = get(o_47654, NM(2534), SITE(62338)); !t95884.none() ? t95884 : Value(0.1); });
(void)(s2_47648->v = Value(toStr(s2_47648->v)));
if (truthy(n3_47656)) {
(void)(s2_47648->v = ({ const Value t95885 = s2_47648->v; ({ const Value t95886[] = {n3_47656, TX(220)}; invoke(t95885, NM(1015), SITE(62339), t95886, uint32_t(2)); }); }));
}
double w_47658 = (num(h4_47651) * num(({ const Value t95887 = get(o_47654, NM(4), SITE(62340)); truthy(t95887) ? t95887 : Value(0.54); }))); double g_47659 = (num(h4_47651) * 0.2); double th2_47660 = (num(h4_47651) * num(({ const Value t95888 = get(o_47654, NM(147), SITE(62341)); truthy(t95888) ? t95888 : Value(0.13); }))); double W9_47661 = ((num(lengthOf(s2_47648->v, SITE(62342))) * (w_47658 + g_47659)) - g_47659); double sx_47662 = (truthy(get(o_47654, NM(2510), SITE(62344))) ? Jmin(1.0, ({ Value t95889 = get(o_47654, NM(2510), SITE(62343)); (num(t95889) / (W9_47661 + (num(h4_47651) * num(sl_47657)))); })) : 1.0); Value al_47663 = ({ const Value t95890 = get(o_47654, NM(287), SITE(62345)); truthy(t95890) ? t95890 : Value(0.0); });
(void)({ const Value t95891 = x_47655; invoke(t95891, NM(31), SITE(62346), nullptr, uint32_t(0)); });
(void)({ const Value t95892 = x_47655; ({ const Value t95893[] = {px3_47649, py2_47650}; invoke(t95892, NM(195), SITE(62347), t95893, uint32_t(2)); }); });
(void)({ const Value t95894 = x_47655; ({ const Value t95895[] = {Value(sx_47662), Value(1.0)}; invoke(t95894, NM(170), SITE(62348), t95895, uint32_t(2)); }); });
(void)({ const Value t95896 = x_47655; ({ const Value t95897[] = {Value(1.0), Value(0.0), Value((-num(sl_47657))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t95896, NM(1524), SITE(62349), t95897, uint32_t(6)); }); });
double p0_47664 = (truthy(al_47663) ? (less(al_47663, Value(0.0), 1) ? (-W9_47661) : 0.0) : ((-W9_47661) / 2.0));
(void)({ const Value t95898 = TX(706); set(x_47655, NM(172), t95898, SITE(62350)); t95898; });
(void)({ const double t95899 = th2_47660; set(x_47655, NM(177), Value(t95899), SITE(62351)); t95899; });
for (Walk t95900(listed({Value(0.0), Value(1.0)})); t95900.next();) { Value lit7_47665 = t95900.now();
{
Value col_47666 = (truthy(lit7_47665) ? on13_47652 : ghost2_47653);
if (!truthy(col_47666)) {
continue;
}
(void)({ const Value t95901 = col_47666; set(x_47655, NM(173), t95901, SITE(62352)); t95901; });
(void)({ const Value t95902 = x_47655; invoke(t95902, NM(174), SITE(62353), nullptr, uint32_t(0)); });
double p_47667 = p0_47664;
for (Walk t95903(s2_47648->v); t95903.next();) { Value ch2_47668 = t95903.now();
{
Value m3_47669 = ({ const Value t95904 = element(G.SEG_106, ch2_47668); !t95904.none() ? t95904 : Value(0.0); }); double t_47670 = (((-num(h4_47651)) / 2.0) + (th2_47660 / 2.0)); double b_47671 = ((num(h4_47651) / 2.0) - (th2_47660 / 2.0)); double l_47672 = (p_47667 + (th2_47660 / 2.0)); double r_47673 = ((p_47667 + w_47658) - (th2_47660 / 2.0)); double e_47674 = (th2_47660 * 0.58); Value z_47675 = listed({listed({Value(l_47672), Value(t_47670), Value(r_47673), Value(t_47670)}), listed({Value(r_47673), Value(t_47670), Value(r_47673), Value(0.0)}), listed({Value(r_47673), Value(0.0), Value(r_47673), Value(b_47671)}), listed({Value(l_47672), Value(b_47671), Value(r_47673), Value(b_47671)}), listed({Value(l_47672), Value(0.0), Value(l_47672), Value(b_47671)}), listed({Value(l_47672), Value(t_47670), Value(l_47672), Value(0.0)}), listed({Value(l_47672), Value(0.0), Value(r_47673), Value(0.0)})});
{ double i_47676 = 0.0;
for (; (i_47676 < 7.0); (i_47676 = (i_47676 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_47669)) >> (u32(i_47676) & 31))) & i32(1.0))), lit7_47665)) {
{
const Value t95906 = listOf(element(z_47675, i_47676)); Value ax2_47677 = element(t95906, 0.0); Value ay2_47678 = element(t95906, 1.0); Value bx2_47679 = element(t95906, 2.0); Value by3_47680 = element(t95906, 3.0); double dx_47681 = (equal(ax2_47677, bx2_47679) ? 0.0 : e_47674); double dy_47682 = (equal(ay2_47678, by3_47680) ? 0.0 : e_47674);
(void)({ const Value t95907 = x_47655; ({ const Value t95908[] = {add(ax2_47677, Value(dx_47681)), add(ay2_47678, Value(dy_47682))}; invoke(t95907, NM(181), SITE(62354), t95908, uint32_t(2)); }); });
(void)({ const Value t95909 = x_47655; ({ const Value t95910[] = {Value((num(bx2_47679) - dx_47681)), Value((num(by3_47680) - dy_47682))}; invoke(t95909, NM(180), SITE(62355), t95910, uint32_t(2)); }); });
}
}
} }
if (truthy(({ const Value t95911 = lit7_47665; !truthy(t95911) ? t95911 : Value(equal(ch2_47668, TX(16))); }))) {
{
(void)({ const Value t95912 = x_47655; ({ const Value t95913[] = {Value(((l_47672 + r_47673) / 2.0)), Value((e_47674 * 0.6))}; invoke(t95912, NM(181), SITE(62356), t95913, uint32_t(2)); }); });
(void)({ const Value t95914 = x_47655; ({ const Value t95915[] = {Value((r_47673 - (th2_47660 * 0.1))), Value((b_47671 + (th2_47660 / 2.0)))}; invoke(t95914, NM(180), SITE(62357), t95915, uint32_t(2)); }); });
}
}
(void)(p_47667 = (p_47667 + (w_47658 + g_47659)));
}
}
(void)({ const Value t95916 = x_47655; invoke(t95916, NM(178), SITE(62358), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_47654, NM(2581), SITE(62359)))) {
(void)({ Value t95918; t95918 = ({ const Value t95919 = _Pen_47570->v; const Value t95920 = get(t95919, NM(495), SITE(62360)); if (t95920.none()) goto L95917; ({ const Value t95921[] = {x_47655, ({ const Value t95922 = s2_47648->v; invoke(t95922, NM(1086), SITE(62361), nullptr, uint32_t(0)); }), Value((p0_47664 + (({ Value t95924 = lengthOf(s2_47648->v, SITE(62362)); (num(t95924) - num(lengthOf(({ const Value t95923 = s2_47648->v; invoke(t95923, NM(2582), SITE(62363), nullptr, uint32_t(0)); }), SITE(62364)))); }) * (w_47658 + g_47659)))), Value(((-num(h4_47651)) / 2.0)), Value(((num(lengthOf(({ const Value t95925 = s2_47648->v; invoke(t95925, NM(1086), SITE(62365), nullptr, uint32_t(0)); }), SITE(62366))) * (w_47658 + g_47659)) - g_47659)), h4_47651}; call(t95920, t95919, t95921, uint32_t(6)); }); }); L95917: t95918; });
}
(void)({ const Value t95926 = x_47655; invoke(t95926, NM(38), SITE(62367), nullptr, uint32_t(0)); });
return undefined;
}
// back 4932
Value w6861(const Call& c) { Globals& G = *now_; (void)c;     Value p_48220 = c[0]; Value S37_48221 = c[1]; 
(void)({ const Value t97191 = p_48220; ({ const Value t97192[] = {row({-141.0, 30.0, -126.0, -56.0, -64.0, -99.0, 60.0, -99.0, 122.0, -56.0, 141.0, 30.0, 122.0, 99.0, -122.0, 99.0}), listed({Value(40.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(40.0), Value(26.0), Value(26.0)}), TX(5491), TX(5971), Value(1.4)}; invoke(t97191, NM(293), SITE(63193), t97192, uint32_t(5)); }); });
(void)({ const Value t97193 = p_48220; ({ const Value t97194[] = {row({-133.0, 30.0, -119.0, -52.0, -60.0, -92.0, 56.0, -92.0, 115.0, -52.0, 133.0, 30.0, 116.0, 92.0, -116.0, 92.0}), listed({Value(38.0), Value(56.0), Value(56.0), Value(56.0), Value(56.0), Value(38.0), Value(22.0), Value(22.0)}), TX(5230)}; invoke(t97193, NM(293), SITE(63194), t97194, uint32_t(3)); }); });
(void)({ const Value t97195 = p_48220; ({ const Value t97196[] = {Value(73.0), Value(16.0), Value(60.0), ({ const Value t97197 = p_48220; ({ const Value t97198[] = {Value(73.0), Value(16.0), Value(60.0)}; invoke(t97197, NM(1745), SITE(63195), t97198, uint32_t(3)); }); })}; invoke(t97195, NM(246), SITE(63196), t97196, uint32_t(4)); }); });
(void)({ const Value t97199 = p_48220; ({ const Value t97200[] = {Value(73.0), Value(16.0), Value(58.0), TX(5972), TX(5973)}; invoke(t97199, NM(712), SITE(63197), t97200, uint32_t(5)); }); });
(void)({ const Value t97201 = p_48220; ({ const Value t97202[] = {Value((-36.0)), Value(4.0), Value(92.0), ({ const Value t97203 = p_48220; ({ const Value t97204[] = {Value((-36.0)), Value(4.0), Value(92.0)}; invoke(t97203, NM(1745), SITE(63198), t97204, uint32_t(3)); }); })}; invoke(t97201, NM(246), SITE(63199), t97202, uint32_t(4)); }); });
(void)({ const Value t97205 = p_48220; ({ const Value t97206[] = {Value((-36.0)), Value(4.0), Value(89.5), TX(5974), TX(5975)}; invoke(t97205, NM(712), SITE(63200), t97206, uint32_t(5)); }); });
(void)({ const Value t97207 = p_48220; ({ const Value t97208[] = {S37_48221, get(S37_48221, NM(1126), SITE(63201)), get(S37_48221, NM(303), SITE(63202)), Value(84.0), Value(7.0), TX(5976)}; invoke(t97207, NM(929), SITE(63203), t97208, uint32_t(6)); }); });
(void)({ const Value t97209 = p_48220; ({ const Value t97210[] = {S37_48221, Value(88.0), made(SHAPE(1155), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5977), TX(5977), TX(5978)})})}; invoke(t97209, NM(2558), SITE(63204), t97210, uint32_t(3)); }); });
(void)({ const Value t97211 = p_48220; ({ const Value t97212[] = {S37_48221, Value(62.0), Value(14.0), TX(5977), made(SHAPE(1153), {({ Obj* t97213 = object(2); copyInto(t97213, G.SANS_130); t97213->put(NM(2534), Value(0.14)); Value{t97213}; }), TX(5976)})}; invoke(t97211, NM(2559), SITE(63205), t97212, uint32_t(5)); }); });
(void)({ const Value t97214 = p_48220; ({ const Value t97215[] = {add(add(TX(5944), get(S37_48221, NM(2560), SITE(63206))), TX(5129)), Value((-36.0)), Value(30.0), Value(8.0), TX(5522), made(SHAPE(1100), {Value(1.0)})}; invoke(t97214, NM(103), SITE(63207), t97215, uint32_t(6)); }); });
(void)({ const Value t97216 = p_48220; ({ const Value t97217[] = {Value((-66.0)), Value(46.0), Value(60.0), Value(28.0), Value(3.0), TX(5979), TX(5980)}; invoke(t97216, NM(284), SITE(63208), t97217, uint32_t(7)); }); });
for (Walk t97218(listed({listed({Value((-12.0)), TX(1938), TX(988)}), listed({Value(45.0), TX(1674), TX(1940)})})); t97218.next();) { const Value t97219 = listOf(t97218.now()); Value y_48222 = element(t97219, 0.0); Value hi_48223 = element(t97219, 1.0); Value lo_48224 = element(t97219, 2.0);
{
{ double i_48225 = 0.0;
for (; (i_48225 <= 4.0); (i_48225 = (i_48225 + 1.0))) {
{
Value an2_48226 = ({ const Value t97221[] = {Value((62.0 + (i_48225 * 14.0)))}; call(G.clk_101, undefined, t97221, uint32_t(1)); }); double c2_48227 = std::cos(num(an2_48226)); double q2_48228 = std::sin(num(an2_48226));
(void)({ const Value t97222 = p_48220; ({ const Value t97223[] = {(({ double t97224 = i_48225; (t97224 == (less(y_48222, Value(0.0), 0) ? 0.0 : 4.0)); }) ? TX(5976) : TX(5977)), Value((truthy(Jmod(i_48225, 2.0)) ? 1.2 : 2.4)), Value((75.0 + (c2_48227 * 34.0))), add(y_48222, Value((q2_48228 * 34.0))), Value((75.0 + (c2_48227 * 43.0))), add(y_48222, Value((q2_48228 * 43.0)))}; invoke(t97222, NM(48), SITE(63209), t97223, uint32_t(6)); }); });
}
} }
(void)({ const Value t97225 = p_48220; ({ const Value t97226[] = {hi_48223, Value(91.0), Value((num(y_48222) - 18.0)), Value(7.6), TX(5977), made(SHAPE(1168), {Value(700.0)})}; invoke(t97225, NM(37), SITE(63210), t97226, uint32_t(6)); }); });
(void)({ const Value t97227 = p_48220; ({ const Value t97228[] = {lo_48224, Value(91.0), add(y_48222, Value(18.0)), Value(7.6), TX(5977), made(SHAPE(1168), {Value(700.0)})}; invoke(t97227, NM(37), SITE(63211), t97228, uint32_t(6)); }); });
}
}
return undefined;
}
// back 6377
Value w6997(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48865 = c[0]; Value S37_48866 = c[1]; 
(void)({ const Value t99323 = p_48865; ({ const Value t99324[] = {Value((-144.0)), Value((-92.0)), Value(288.0), Value(184.0), Value(7.0), TX(4091), TX(5568), Value(1.4)}; invoke(t99323, NM(107), SITE(64573), t99324, uint32_t(8)); }); });
(void)({ const Value t99325 = p_48865; ({ const Value t99326[] = {Value((-137.0)), Value((-85.0)), Value(274.0), Value(170.0), Value(4.0), TX(6348), TX(6349)}; invoke(t99325, NM(107), SITE(64574), t99326, uint32_t(7)); }); });
(void)({ const Value t99327 = self; ({ const Value t99328[] = {p_48865, S37_48866, Value(function(w6998, "", 1, {S37_48866}, 2))}; invoke(t99327, NM(190), SITE(64575), t99328, uint32_t(3)); }); });
(void)({ const Value t99329 = p_48865; ({ const Value t99330[] = {S37_48866, Value(104.0), Value(10.5), TX(6350), made(SHAPE(1229), {({ Obj* t99331 = object(2); copyInto(t99331, G.SQUARE_133); t99331->put(NM(147), Value(0.13)); Value{t99331}; }), TX(6304), Value(((({ Value t99332 = get(S37_48866, NM(303), SITE(64576)); (num(t99332) / num(get(S37_48866, NM(2583), SITE(64577)))); }) > 11.0) ? 2.0 : 1.0))})}; invoke(t99329, NM(2559), SITE(64578), t99330, uint32_t(5)); }); });
(void)({ const Value t99333 = p_48865; ({ const Value t99334[] = {add(TX(5269), get(S37_48866, NM(2560), SITE(64579))), Value(0.0), Value((-23.0)), Value(7.8), TX(6351)}; invoke(t99333, NM(103), SITE(64580), t99334, uint32_t(5)); }); });
(void)({ const Value t99335 = p_48865; ({ const Value t99336[] = {TX(5179), Value((-123.0)), Value(74.0), Value(7.6), TX(6351), made(SHAPE(1230), {Value(0.0)})}; invoke(t99335, NM(103), SITE(64581), t99336, uint32_t(6)); }); });
(void)({ const Value t99337 = p_48865; ({ const Value t99338[] = {TX(5176), Value(18.0), Value(74.0), Value(7.6), TX(6351)}; invoke(t99337, NM(103), SITE(64582), t99338, uint32_t(5)); }); });
(void)({ const Value t99339 = p_48865; ({ const Value t99340[] = {TX(6352), Value(1.2), Value((-130.0)), Value(62.0), Value(130.0), Value(62.0)}; invoke(t99339, NM(48), SITE(64583), t99340, uint32_t(6)); }); });
return undefined;
}
// function 6380
Value w6998(const Call& c) { (void)c;   const Value S37_48866 = c.fn->held_()[0];  Value f3_48867 = c[0]; 
return (less(f3_48867, get(S37_48866, NM(1126), SITE(64584)), 3) ? TX(6353) : TX(6354));
}
// tank 7450
Value w7116(const Call& c) { Globals& G = *now_; (void)c;     Value i_49397 = c[0]; Value C6_49398 = c[1]; 
Value c2_49399 = ({ const Value t100447 = ({ const Value t100446[] = {i_49397}; call(G.norm_185, undefined, t100446, uint32_t(1)); }); ({ const Value t100448[] = {Value(function(w7117, "", 1, {}, 2))}; invoke(t100447, NM(370), SITE(65684), t100448, uint32_t(1)); }); }); Value D10_49400 = ({ const Value t100449[] = {i_49397, C6_49398}; call(G.chief_196, undefined, t100449, uint32_t(2)); });
return (truthy(c2_49399) ? listed({Value(({ Value t100450 = get(c2_49399, NM(7), SITE(65685)); (num(t100450) - num((truthy(get(c2_49399, NM(107), SITE(65688))) ? Value((num(element(get(c2_49399, NM(107), SITE(65686)), 0.0)) / 2.0)) : get(c2_49399, NM(152), SITE(65687))))); })), ({ Value t100451 = get(c2_49399, NM(7), SITE(65689)); add(t100451, (truthy(get(c2_49399, NM(107), SITE(65692))) ? Value((num(element(get(c2_49399, NM(107), SITE(65690)), 0.0)) / 2.0)) : get(c2_49399, NM(152), SITE(65691)))); })}) : (truthy(({ const Value t100452 = G.TOLD_192; ({ const Value t100453[] = {i_49397}; invoke(t100452, NM(57), SITE(65695), t100453, uint32_t(1)); }); })) ? listed({Value((num(get(D10_49400, NM(7), SITE(65693))) - 4.0)), add(get(D10_49400, NM(7), SITE(65694)), Value(4.0))}) : null));
}
// chief 7463
Value w7119(const Call& c) { Globals& G = *now_; (void)c;     Value i_49416 = c[0]; Value C6_49417 = c[1]; 
Value dial_49418 = ({ const Value t100464 = ({ Value t100462; t100462 = ({ const Value t100463 = C6_49417; if (t100463.none()) goto L100461; get(t100463, NM(2109), SITE(65697)); }); L100461: t100462; }); truthy(t100464) ? t100464 : listed({Value(0.0), Value((-26.0)), Value(9.0)}); }); Value L3_49419 = ({ const Value t100465[] = {i_49416}; call(G.norm_185, undefined, t100465, uint32_t(1)); }); Value put7_49420 = element(G.ADDED_195, i_49416);
if (truthy(put7_49420)) {
return made(SHAPE(1237), {element(put7_49420, 0.0), element(put7_49420, 1.0), element(put7_49420, 2.0), (truthy(element(put7_49420, 3.0)) ? ({ const Value t100466 = L3_49419; ({ const Value t100467[] = {Value(function(w7120, "", 1, {put7_49420}, 2))}; invoke(t100466, NM(460), SITE(65698), t100467, uint32_t(1)); }); }) : Value((-1.0)))});
}
Value on13_49421 = ({ const Value t100468 = L3_49419; ({ const Value t100469[] = {Value(function(w7121, "", 1, {}, 2))}; invoke(t100468, NM(460), SITE(65699), t100469, uint32_t(1)); }); });
if ((less(on13_49421, Value(0.0), 3) && !equal(get(element(L3_49419, on13_49421), NM(2017), SITE(65700)), TX(5149)))) {
{
Value c3_49426 = element(L3_49419, on13_49421);
return made(SHAPE(1238), {(truthy(get(c3_49426, NM(568), SITE(65705))) ? ({ Value t100470 = get(get(C6_49417, NM(568), SITE(65701)), NM(7), SITE(65702)); add(t100470, get(c3_49426, NM(7), SITE(65703))); }) : get(c3_49426, NM(7), SITE(65704))), (truthy(get(c3_49426, NM(568), SITE(65710))) ? ({ Value t100471 = get(get(C6_49417, NM(568), SITE(65706)), NM(8), SITE(65707)); add(t100471, get(c3_49426, NM(8), SITE(65708))); }) : get(c3_49426, NM(8), SITE(65709))), Value((({ double t100473 = (truthy(get(c3_49426, NM(568), SITE(65712))) ? 99.0 : (num(get(c3_49426, NM(4), SITE(65711))) / 2.0)); Jmin(t100473, ({ Value t100472 = get(c3_49426, NM(197), SITE(65713)); (num(t100472) * (truthy(get(c3_49426, NM(568), SITE(65714))) ? 1.5 : (equal(i_49416, Value(23.0)) ? 1.2 : 0.78))); })); }) / 1.35)), (truthy(get(c3_49426, NM(2603), SITE(65715))) ? Value((-1.0)) : on13_49421), get(c3_49426, NM(568), SITE(65716)), Value(1.0)});
}
}
Box* n3_49422 = box(({ const Value t100474 = L3_49419; ({ const Value t100475[] = {Value(function(w7122, "", 1, {}, 2))}; invoke(t100474, NM(460), SITE(65717), t100475, uint32_t(1)); }); }));
if (less(n3_49422->v, Value(0.0), 0)) {
{
Box* best2_49428 = box(Value(INFINITY));
(void)({ const Value t100476 = L3_49419; ({ const Value t100477[] = {Value(function(w7123, "", 2, {dial_49418, Value(reinterpret_cast<uint64_t>(best2_49428), 0), Value(reinterpret_cast<uint64_t>(n3_49422), 0)}, 2))}; invoke(t100476, NM(21), SITE(65718), t100477, uint32_t(1)); }); });
}
}
Value c2_49423 = element(L3_49419, n3_49422->v);
return (!truthy(c2_49423) ? made(SHAPE(1237), {element(dial_49418, 0.0), element(dial_49418, 1.0), element(dial_49418, 2.0), Value((-1.0))}) : made(SHAPE(1239), {(truthy(get(c2_49423, NM(2017), SITE(65720))) ? get(c2_49423, NM(7), SITE(65719)) : element(dial_49418, 0.0)), (truthy(get(c2_49423, NM(2017), SITE(65722))) ? get(c2_49423, NM(8), SITE(65721)) : element(dial_49418, 1.0)), (truthy(get(c2_49423, NM(2017), SITE(65725))) ? Value(({ Value t100479 = get(c2_49423, NM(152), SITE(65723)); Jmax(num(t100479), ({ Value t100478 = element(dial_49418, 2.0); Jmin(num(t100478), (num(get(c2_49423, NM(152), SITE(65724))) * 1.1)); })); })) : element(dial_49418, 2.0)), n3_49422->v, get(c2_49423, NM(568), SITE(65726))}));
}
// angle 7555
Value w7134(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_49468 = c[0]; Value v_49469 = c[1]; 
double e_49470 = (({ Value t100578 = get(c2_49468, NM(654), SITE(65827)); (num(t100578) - num(get(c2_49468, NM(1084), SITE(65828)))); }) * 0.014);
(void)(v_49469 = ({ const Value t100579[] = {v_49469, Value((num(get(c2_49468, NM(1084), SITE(65829))) - e_49470)), add(get(c2_49468, NM(654), SITE(65830)), Value(e_49470))}; call(G.clamp3_152, undefined, t100579, uint32_t(3)); }));
if (truthy(get(c2_49468, NM(350), SITE(65831)))) {
{
Value b_49471 = get(c2_49468, NM(350), SITE(65832));
{ double i_49472 = 1.0;
for (; ({ double t100581 = i_49472; less(Value(t100581), lengthOf(b_49471, SITE(65833)), 0); }); (i_49472 = (i_49472 + 1.0))) {
if ((({ Value t100582 = v_49469; less(t100582, element(element(b_49471, i_49472), 0.0), 2); }) || ({ double t100583 = i_49472; (t100583 == (num(lengthOf(b_49471, SITE(65834))) - 1.0)); }))) {
return ({ const Value t100584[] = {({ const Value t100585[] = {element(element(b_49471, (i_49472 - 1.0)), 1.0), element(element(b_49471, i_49472), 1.0), Value(({ double t100588 = ({ Value t100586 = v_49469; (num(t100586) - num(element(element(b_49471, (i_49472 - 1.0)), 0.0))); }); (t100588 / ({ Value t100587 = element(element(b_49471, i_49472), 0.0); (num(t100587) - num(element(element(b_49471, (i_49472 - 1.0)), 0.0))); })); }))}; call(G.mix2_153, undefined, t100585, uint32_t(3)); })}; call(G.rad_154, undefined, t100584, uint32_t(1)); });
}
} }
}
}
return ({ const Value t100589[] = {({ const Value t100590[] = {element(get(c2_49468, NM(120), SITE(65835)), 0.0), element(get(c2_49468, NM(120), SITE(65836)), 1.0), Value(({ double t100593 = ({ Value t100591 = v_49469; (num(t100591) - num(get(c2_49468, NM(1084), SITE(65837)))); }); (t100593 / ({ Value t100592 = get(c2_49468, NM(654), SITE(65838)); (num(t100592) - num(get(c2_49468, NM(1084), SITE(65839)))); })); }))}; call(G.mix2_153, undefined, t100590, uint32_t(3)); })}; call(G.rad_154, undefined, t100589, uint32_t(1)); });
}
// step 8366
Value w7234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_49897 = c[0]; Value dt_49898 = c[1]; 
if (truthy(({ Value t101815; t101815 = ({ const Value t101816 = q2_49897; if (t101816.none()) goto L101814; get(t101816, NM(2684), SITE(67025)); }); L101814: t101815; }))) {
(void)({ const Value t101817 = self; ({ const Value t101818[] = {get(q2_49897, NM(2684), SITE(67026))}; invoke(t101817, NM(994), SITE(67027), t101818, uint32_t(1)); }); });
}
if (less(get(self, NM(12), SITE(67028)), Value(0.0), 1)) {
{
(void)({ const Value t101819 = self; const Value t101821 = get(t101819, NM(12), SITE(67029)); const double t101822 = (num(t101821) - num(dt_49898)); set(t101819, NM(12), Value(t101822), SITE(67030)); t101822; });
if (truthy(({ Value t101824; t101824 = ({ const Value t101825 = q2_49897; if (t101825.none()) goto L101823; get(t101825, NM(560), SITE(67031)); }); L101823: t101824; }))) {
(void)({ const double t101826 = 0.0; set(self, NM(12), Value(t101826), SITE(67032)); t101826; });
} else {
return made(SHAPE(1256), {Value(true), Value(0.0), get(self, NM(2684), SITE(67033)), Value(true), Value(false)});
}
}
}
if (truthy(({ const Value t101828 = ({ const bool t101827 = !truthy(q2_49897); t101827 ? Value(t101827) : get(q2_49897, NM(126), SITE(67034)); }); truthy(t101828) ? t101828 : Value(!truthy(get(q2_49897, NM(560), SITE(67035)))); }))) {
{
if (truthy(({ const Value t101829 = get(self, NM(147), SITE(67036)); truthy(t101829) ? t101829 : get(self, NM(158), SITE(67037)); }))) {
(void)({ const Value t101830 = self; invoke(t101830, NM(879), SITE(67038), nullptr, uint32_t(0)); });
}
return made(SHAPE(1256), {Value(false), Value((truthy(({ Value t101832; t101832 = ({ const Value t101833 = q2_49897; if (t101833.none()) goto L101831; get(t101833, NM(126), SITE(67039)); }); L101831: t101832; })) ? 1.0 : 0.0)), TX(2), Value(false), Value(false)});
}
}
(void)({ const Value t101834 = self; const Value t101836 = get(t101834, NM(147), SITE(67040)); const Value t101837 = add(t101836, dt_49898); set(t101834, NM(147), t101837, SITE(67041)); t101837; });
Value l_49899 = get(q2_49897, NM(560), SITE(67042)); double k_49900 = ({ Value t101842 = ({ const Value t101838 = l_49899; ({ const Value t101839[] = {Value(function(w7235, "", 2, {}, 2)), Value(0.0)}; invoke(t101838, NM(459), SITE(67043), t101839, uint32_t(2)); }); }); (num(t101842) / num(({ const Value t101840 = l_49899; ({ const Value t101841[] = {Value(function(w7236, "", 2, {}, 2)), Value(0.0)}; invoke(t101840, NM(459), SITE(67044), t101841, uint32_t(2)); }); }))); });
if (less(Value(k_49900), add(get(self, NM(158), SITE(67045)), Value(0.0001)), 1)) {
{
(void)({ const double t101843 = Jmin(1.0, k_49900); set(self, NM(158), Value(t101843), SITE(67046)); t101843; });
(void)({ const double t101844 = 0.0; set(self, NM(541), Value(t101844), SITE(67047)); t101844; });
}
} else {
(void)({ const Value t101845 = self; const Value t101847 = get(t101845, NM(541), SITE(67048)); const Value t101848 = add(t101847, dt_49898); set(t101845, NM(541), t101848, SITE(67049)); t101848; });
}
Value i_49901 = ({ const Value t101849 = l_49899; ({ const Value t101850[] = {Value(function(w7237, "", 1, {}, 2))}; invoke(t101849, NM(460), SITE(67050), t101850, uint32_t(1)); }); });
if (less(i_49901, Value(0.0), 0)) {
(void)(i_49901 = Value((num(lengthOf(l_49899, SITE(67051))) - 1.0)));
}
(void)({ const double t101853 = ({ Value t101852 = get(self, NM(1540), SITE(67052)); Jmax(num(t101852), ({ Value t101851 = i_49901; Jmin(num(t101851), (num(lengthOf(l_49899, SITE(67053))) - 1.0)); })); }); set(self, NM(1540), Value(t101853), SITE(67054)); t101853; });
(void)({ const Value t101858 = ({ const Value t101857 = ({ Value t101855; t101855 = ({ const Value t101856 = element(l_49899, get(self, NM(1540), SITE(67055))); if (t101856.none()) goto L101854; element(t101856, 0.0); }); L101854: t101855; }); truthy(t101857) ? t101857 : TX(2); }); set(self, NM(37), t101858, SITE(67056)); t101858; });
if ((({ Value t101859 = get(self, NM(147), SITE(67057)); less(t101859, Value(G.LATE2_213), 1); }) && less(get(self, NM(158), SITE(67058)), Value(0.999), 0))) {
(void)({ const bool t101860 = true; set(self, NM(1064), Value(t101860), SITE(67059)); t101860; });
}
return made(SHAPE(1257), {get(self, NM(1064), SITE(67060)), get(self, NM(158), SITE(67061)), get(self, NM(37), SITE(67062)), Value(false), Value(true), Value(({ Value t101861 = get(self, NM(541), SITE(67063)); less(t101861, Value(G.GIVE_UP_214), 1); }))});
}
// base 8510
Value w7256(const Call& c) { Globals& G = *now_; (void)c;     Value q2_49995 = c[0]; 
return ({ double t102020 = ({ double t102019 = G.OURS_233; (t102019 + ({ double t102018 = G.LANE_232; (t102018 * num(get(q2_49995, NM(140), SITE(67143)))); })); }); add(Value(t102020), get(q2_49995, NM(1331), SITE(67144))); });
}
// whirlUp 8990
Value w7297(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_50254 = c[0]; Value X_50255 = c[1]; Value v_50256 = c[2]; Value rate_50257 = c[3]; Value z_50258 = c[4]; Value wide4_50259 = c[5]; 
if ((less(lengthOf(get(self, NM(198), SITE(67587)), SITE(67588)), Value(44.0), 1) || !truthy(get(self, NM(1484), SITE(67589))))) {
return undefined;
}
Value R4_50260 = ({ Value t102561 = get(K_50254, NM(389), SITE(67590)); element(t102561, get(K_50254, NM(390), SITE(67591))); }); double many4_50261 = ({ double t102568 = ({ double t102566 = ({ Value t102565 = ({ const Value t102562 = get(R4_50260, NM(234), SITE(67592)); truthy(t102562) ? t102562 : Value(0.0); }); (num(t102565) * num(({ const Value t102563[] = {Value(({ double t102564 = (num(get(K_50254, NM(295), SITE(67593))) * 1.6); (t102564 + (0.16 * (1.0 - num(get(K_50254, NM(291), SITE(67594)))))); }))}; call(G.clamp4_224, undefined, t102563, uint32_t(1)); }))); }); (t102566 * (1.0 - num(get(K_50254, NM(347), SITE(67595))))); }); (t102568 * (1.0 - num(({ const Value t102567[] = {Value((num(get(get(K_50254, NM(145), SITE(67596)), NM(508), SITE(67597))) * 2.0))}; call(G.clamp4_224, undefined, t102567, uint32_t(1)); })))); });
if (truthy(({ const Value t102573 = ({ const bool t102569 = (many4_50261 < 0.04); t102569 ? Value(t102569) : get(get(K_50254, NM(145), SITE(67598)), NM(471), SITE(67599)); }); truthy(t102573) ? t102573 : Value(({ Value t102572 = call(G.rnd_284, undefined, nullptr, uint32_t(0)); less(t102572, Value(({ double t102571 = ((num(rate_50257) * many4_50261) * 0.016); (t102571 * num(({ const Value t102570[] = {Value((std::fabs(num(v_50256)) / 30.0))}; call(G.clamp4_224, undefined, t102570, uint32_t(1)); }))); })), 1); })); }))) {
return undefined;
}
(void)({ const Value t102574 = get(self, NM(198), SITE(67600)); ({ const Value t102575[] = {made(SHAPE(1262), {X_50255, Value((0.1 + (0.35 * num(call(G.rnd_284, undefined, nullptr, uint32_t(0)))))), add(z_50258, Value((((num(call(G.rnd_284, undefined, nullptr, uint32_t(0))) - 0.4) * 2.0) * num(wide4_50259)))), Value((num(v_50256) * (0.25 + (0.4 * num(call(G.rnd_284, undefined, nullptr, uint32_t(0))))))), Value((1.2 + ({ double t102577 = (2.6 * num(call(G.rnd_284, undefined, nullptr, uint32_t(0)))); (t102577 * num(({ const Value t102576[] = {Value((std::fabs(num(v_50256)) / 30.0))}; call(G.clamp4_224, undefined, t102576, uint32_t(1)); }))); }))), Value((num(call(G.rnd_284, undefined, nullptr, uint32_t(0))) * 6.0)), Value((5.0 + (9.0 * num(call(G.rnd_284, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((1.4 + (1.6 * num(call(G.rnd_284, undefined, nullptr, uint32_t(0)))))), Value(double(i32((num(call(G.rnd_284, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0)))})}; invoke(t102574, NM(2), SITE(67601), t102575, uint32_t(1)); }); });
return undefined;
}
// n 9757
Value w7361(const Call& c) { (void)c;     Value r_50552 = c[0]; 
return Value((5.0 + double(i32((num(({ const Value t103020[] = {Value(4.0)}; call(r_50552, undefined, t103020, uint32_t(1)); })) * 3.0)) | i32(0.0))));
}
// dykesheep 12432
Value w7518(const Call& c) { (void)c;     Value K_51347 = c[0]; Value q2_51348 = c[1]; Value T5_51349 = c[2]; 
(void)({ const Value t104607 = K_51347; ({ const Value t104608[] = {q2_51348, TX(1288), made(SHAPE(1274), {Value((9.0 + double(i32((num(({ const Value t104609 = T5_51349; ({ const Value t104610[] = {Value(1.0)}; invoke(t104609, NM(152), SITE(69089), t104610, uint32_t(1)); }); })) * 10.0)) | i32(0.0)))), Value(26.0), listed({listed({TX(6520), TX(6520)}), listed({TX(6521), TX(6521)}), listed({TX(6521), TX(6522)})})})}; invoke(t104607, NM(1473), SITE(69090), t104608, uint32_t(3)); }); });
return undefined;
}
// mat5 12830
Value f7557(Value q2_51545, Value a2_51546, Value base10_51542, Value made4_51543, Value mixc17_51540, Value K_51535, Value T5_51536, Value L3_51538, Value css12_51539, Value v_51541, Value c2_51537) { Globals& G = *now_; 
if (!truthy(get(q2_51545, NM(920), SITE(69360)))) {
return ({ const Value t105166[] = {q2_51545, a2_51546}; call(base10_51542, undefined, t105166, uint32_t(2)); });
}
Value key7_51547 = ({ const Value t105167 = q2_51545; invoke(t105167, NM(17), SITE(69361), nullptr, uint32_t(0)); });
Box* g_51548 = box(({ const Value t105168 = made4_51543; ({ const Value t105169[] = {key7_51547}; invoke(t105168, NM(191), SITE(69362), t105169, uint32_t(1)); }); }));
if (!truthy(g_51548->v)) {
{
double k_51549 = ({ Value t105170 = element(q2_51545, 0.0); (num(t105170) / num(element(G.STONE_539, 0.0))); }); Value b_51550 = ({ const Value t105171[] = {({ const Value t105172 = K_51535; ({ const Value t105173[] = {get(T5_51536, NM(133), SITE(69363)), ({ const Value t105174 = L3_51538; ({ const Value t105175[] = {q2_51545}; invoke(t105174, NM(282), SITE(69364), t105175, uint32_t(1)); }); })}; invoke(t105172, NM(299), SITE(69365), t105173, uint32_t(2)); }); }), get(L3_51538, NM(78), SITE(69366)), Value((0.5 * (1.0 - num(get(L3_51538, NM(278), SITE(69367))))))}; call(mixc17_51540, undefined, t105171, uint32_t(3)); });
(void)(g_51548->v = ({ const Value t105176 = c2_51537; ({ const Value t105177[] = {Value(0.0), get(T5_51536, NM(8), SITE(69368)), Value(0.0), Value(({ Value t105178 = get(T5_51536, NM(8), SITE(69369)); (num(t105178) - (160.0 * num(get(T5_51536, NM(250), SITE(69370))))); }))}; invoke(t105176, NM(280), SITE(69371), t105177, uint32_t(4)); }); }));
(void)f7558(0.0, 0.86, listed({Value(236.0), Value(196.0), Value(128.0)}), g_51548, css12_51539, mixc17_51540, b_51550, k_51549, v_51541);
(void)f7558(0.16, 0.66, listed({Value(224.0), Value(190.0), Value(130.0)}), g_51548, css12_51539, mixc17_51540, b_51550, k_51549, v_51541);
(void)f7558(0.3, 0.5, listed({Value(206.0), Value(184.0), Value(138.0)}), g_51548, css12_51539, mixc17_51540, b_51550, k_51549, v_51541);
(void)f7558(0.42, 0.62, listed({Value(204.0), Value(192.0), Value(152.0)}), g_51548, css12_51539, mixc17_51540, b_51550, k_51549, v_51541);
(void)f7558(0.62, 0.56, listed({Value(196.0), Value(188.0), Value(152.0)}), g_51548, css12_51539, mixc17_51540, b_51550, k_51549, v_51541);
(void)f7558(1.0, 0.34, listed({Value(170.0), Value(168.0), Value(142.0)}), g_51548, css12_51539, mixc17_51540, b_51550, k_51549, v_51541);
(void)({ const Value t105179 = made4_51543; ({ const Value t105180[] = {key7_51547, g_51548->v}; invoke(t105179, NM(194), SITE(69372), t105180, uint32_t(2)); }); });
}
}
return g_51548->v;
}
Value w7557(const Call& c) { (void)c; const Value base10_51542 = c.fn->held_()[0]; const Value made4_51543 = c.fn->held_()[1]; const Value mixc17_51540 = c.fn->held_()[2]; const Value K_51535 = c.fn->held_()[3]; const Value T5_51536 = c.fn->held_()[4]; const Value L3_51538 = c.fn->held_()[5]; const Value css12_51539 = c.fn->held_()[6]; const Value v_51541 = c.fn->held_()[7]; const Value c2_51537 = c.fn->held_()[8]; return Value(f7557(c[0], c[1], base10_51542, made4_51543, mixc17_51540, K_51535, T5_51536, L3_51538, css12_51539, v_51541, c2_51537)); }
// far 13490
Value w7625(const Call& c) { Globals& G = *now_; (void)c;     Value x_51882 = c[0]; 
return (less(x_51882, Value((-10.4)), 0) ? ({ const Value t106022[] = {Value(5.7), Value(19.4), Value((num(add(x_51882, Value(19.0))) / 8.6))}; call(G.mix3_225, undefined, t106022, uint32_t(3)); }) : Value(19.4));
}
// function 14589
Value w7765(const Call& c) { (void)c;   const Value foot8_52527 = c.fn->held_()[0]; const double h4_52523 = num(c.fn->held_()[1]); const Value i_52514 = c.fn->held_()[2]; const Value K_52513 = c.fn->held_()[3]; const double w_52524 = num(c.fn->held_()[4]);  Value a2_52547 = c[0]; 
return Value(({ double t107854 = f7759(a2_52547, h4_52523, i_52514); Jmax(t107854, f7761(a2_52547, i_52514, K_52513, w_52524)); }));
}
// wedding 15295
Value w7797(const Call& c) { Globals& G = *now_; (void)c;     Value K_52815 = c[0]; Value q2_52816 = c[1]; Value T5_52817 = c[2]; 
const Value t108686 = K_52815; needObject(t108686); Value c2_52818 = get(t108686, NM(154), SITE(71774));
double n3_52819 = 7.0;
(void)({ const Value t108687 = K_52815; ({ const Value t108688[] = {get(q2_52816, NM(77), SITE(71775)), get(q2_52816, NM(133), SITE(71776)), made(SHAPE(1304), {TX(6613), TX(6613), TX(83), Value(1.0)})}; invoke(t108687, NM(151), SITE(71777), t108688, uint32_t(3)); }); });
const Value t108691 = listOf(({ const Value t108689 = T5_52817; ({ const Value t108690[] = {add(get(q2_52816, NM(77), SITE(71778)), Value(0.8))}; invoke(t108689, NM(53), SITE(71779), t108690, uint32_t(1)); }); })); Value x_52820 = element(t108691, 0.0); Value y_52821 = element(t108691, 1.0); Value m3_52822 = get(T5_52817, NM(250), SITE(71780));
(void)({ const Value t108694 = ({ const Value t108692 = T5_52817; ({ const Value t108693[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t108692, NM(176), SITE(71781), t108693, uint32_t(1)); }); }); set(c2_52818, NM(25), t108694, SITE(71782)); t108694; });
(void)({ const Value t108695 = get(T5_52817, NM(254), SITE(71783)); set(c2_52818, NM(173), t108695, SITE(71784)); t108695; });
(void)({ const double t108696 = 0.8; set(c2_52818, NM(177), Value(t108696), SITE(71785)); t108696; });
(void)({ const Value t108697 = c2_52818; invoke(t108697, NM(174), SITE(71786), nullptr, uint32_t(0)); });
(void)({ const Value t108698 = c2_52818; ({ const Value t108699[] = {Value((num(x_52820) - (0.14 * num(m3_52822)))), Value((num(y_52821) - (1.4 * num(m3_52822))))}; invoke(t108698, NM(181), SITE(71787), t108699, uint32_t(2)); }); });
(void)({ const Value t108700 = c2_52818; ({ const Value t108701[] = {add(x_52820, Value((0.14 * num(m3_52822)))), Value((num(y_52821) - (1.4 * num(m3_52822))))}; invoke(t108700, NM(180), SITE(71788), t108701, uint32_t(2)); }); });
(void)({ const Value t108702 = c2_52818; ({ const Value t108703[] = {add(x_52820, Value((0.55 * num(m3_52822)))), y_52821}; invoke(t108702, NM(180), SITE(71789), t108703, uint32_t(2)); }); });
(void)({ const Value t108704 = c2_52818; ({ const Value t108705[] = {Value((num(x_52820) - (0.55 * num(m3_52822)))), y_52821}; invoke(t108704, NM(180), SITE(71790), t108705, uint32_t(2)); }); });
(void)({ const Value t108706 = c2_52818; invoke(t108706, NM(179), SITE(71791), nullptr, uint32_t(0)); });
(void)({ const Value t108707 = c2_52818; invoke(t108707, NM(176), SITE(71792), nullptr, uint32_t(0)); });
(void)({ const Value t108708 = c2_52818; invoke(t108708, NM(178), SITE(71793), nullptr, uint32_t(0)); });
(void)({ const Value t108711 = ({ const Value t108709 = T5_52817; ({ const Value t108710[] = {listed({Value(190.0), Value(150.0), Value(126.0)})}; invoke(t108709, NM(176), SITE(71794), t108710, uint32_t(1)); }); }); set(c2_52818, NM(25), t108711, SITE(71795)); t108711; });
(void)({ const Value t108712 = c2_52818; invoke(t108712, NM(174), SITE(71796), nullptr, uint32_t(0)); });
(void)({ const Value t108713 = c2_52818; ({ const Value t108714[] = {x_52820, Value((num(y_52821) - (1.58 * num(m3_52822)))), Value((0.13 * num(m3_52822))), Value(0.0), Value(G.TAU11_637)}; invoke(t108713, NM(190), SITE(71797), t108714, uint32_t(5)); }); });
(void)({ const Value t108715 = c2_52818; invoke(t108715, NM(176), SITE(71798), nullptr, uint32_t(0)); });
{ double j_52823 = 0.0;
for (; (j_52823 < n3_52819); (j_52823 = (j_52823 + 1.0))) {
(void)({ const Value t108717 = K_52815; ({ const Value t108718[] = {({ Value t108719 = get(q2_52816, NM(77), SITE(71799)); add(t108719, Value(((j_52823 < 3.0) ? ((-2.0) - (j_52823 * 0.9)) : (1.0 + (j_52823 * 0.8))))); }), get(q2_52816, NM(133), SITE(71800)), ({ Obj* t108720 = object(5); copyInto(t108720, ({ const Value t108721 = K_52815; ({ const Value t108722[] = {({ Value t108723 = get(q2_52816, NM(135), SITE(71801)); add(t108723, Value(j_52823)); })}; invoke(t108721, NM(368), SITE(71802), t108722, uint32_t(1)); }); })); t108720->put(NM(138), ((Jmod(j_52823, 3.0) == 1.0) ? TX(1015) : TX(65))); t108720->put(NM(57), ((Jmod(j_52823, 3.0) == 2.0) ? TX(665) : ({ 0.0; undefined; }))); t108720->put(NM(139), Value(((j_52823 < 3.0) ? 1.0 : (-1.0)))); t108720->put(NM(158), Value(((j_52823 == 5.0) ? 0.65 : 1.0))); Value{t108720}; })}; invoke(t108717, NM(151), SITE(71803), t108718, uint32_t(3)); }); });
} }
(void)({ const Value t108724 = K_52815; ({ const Value t108725[] = {made(SHAPE(1305), {TX(228), Value((num(get(q2_52816, NM(77), SITE(71804))) - 9.0)), Value(1.0), Value(0.0), Value(4.2), TX(6614), Value(0.0), Value(1.0)}), get(q2_52816, NM(133), SITE(71805)), get(T5_52817, NM(1461), SITE(71806))}; invoke(t108724, NM(1501), SITE(71807), t108725, uint32_t(3)); }); });
return undefined;
}
// function 15320
Value w7799(const Call& c) { (void)c;   const Value K_52824 = c.fn->held_()[0]; const Value q2_52825 = c.fn->held_()[1]; const Value P15_52827 = c.fn->held_()[2]; const Value T5_52826 = c.fn->held_()[3];  Value k_52828 = c[0]; Value j_52829 = c[1]; 
return ({ const Value t108736 = K_52824; ({ const Value t108737[] = {made(SHAPE(460), {k_52828, Value((num(({ Value t108738 = get(q2_52825, NM(77), SITE(71814)); add(t108738, Value((num(j_52829) * 5.8))); })) - 12.0)), Value(1.0), Value(0.0), Value(4.2), element(P15_52827, Jmod(num(add(j_52829, Value(double(i32(num(get(q2_52825, NM(135), SITE(71815)))) & i32(7.0))))), 5.0)), Value(0.0), Value(1.0), Value(true)}), get(q2_52825, NM(133), SITE(71816)), get(T5_52826, NM(1461), SITE(71817))}; invoke(t108736, NM(1501), SITE(71818), t108737, uint32_t(3)); }); });
}
// tvskyline 16531
Value w7862(const Call& c) { Globals& G = *now_; (void)c;     Value K_53368 = c[0]; Value i_53369 = c[1]; Value T5_53370 = c[2]; 
Value g_53371 = ({ const Value t110456 = K_53368; ({ const Value t110457[] = {Value(0.2), get(T5_53370, NM(250), SITE(72981))}; invoke(t110456, NM(30), SITE(72982), t110457, uint32_t(2)); }); }); Value P15_53372 = f128(K_53368, T5_53370, made(SHAPE(844), {g_53371})); Value glass3_53373 = listed({Value(150.0), Value(158.0), Value(162.0)});
{ double e_53374 = 0.0;
for (; (e_53374 < 26.0); (e_53374 = (e_53374 + 1.0))) {
{
double a2_53375 = ({ double t110461 = ((e_53374 - 13.0) * 34.0); (t110461 + (14.0 * num(({ const Value t110459 = T5_53370; ({ const Value t110460[] = {Value(1.0), Value(e_53374)}; invoke(t110459, NM(152), SITE(72983), t110460, uint32_t(2)); }); })))); }); Value k_53376 = ({ const Value t110462 = T5_53370; ({ const Value t110463[] = {Value(2.0), Value(e_53374)}; invoke(t110462, NM(152), SITE(72984), t110463, uint32_t(2)); }); }); double h4_53377 = (less(k_53376, Value(0.35), 0) ? (34.0 + (34.0 * num(({ const Value t110464 = T5_53370; ({ const Value t110465[] = {Value(3.0), Value(e_53374)}; invoke(t110464, NM(152), SITE(72985), t110465, uint32_t(2)); }); })))) : (20.0 + (8.0 * num(({ const Value t110466 = T5_53370; ({ const Value t110467[] = {Value(3.0), Value(e_53374)}; invoke(t110466, NM(152), SITE(72986), t110467, uint32_t(2)); }); }))))); double w_53378 = (less(k_53376, Value(0.35), 0) ? (22.0 + (34.0 * num(({ const Value t110468 = T5_53370; ({ const Value t110469[] = {Value(4.0), Value(e_53374)}; invoke(t110468, NM(152), SITE(72987), t110469, uint32_t(2)); }); })))) : 36.0);
(void)({ const Value t110470 = P15_53372; ({ const Value t110471[] = {Value(a2_53375), Value((-3.0)), Value(w_53378), Value(h4_53377), (less(k_53376, Value(0.35), 0) ? listed({Value(186.0), Value(184.0), Value(176.0)}) : listed({Value(172.0), Value(152.0), Value(130.0)}))}; invoke(t110470, NM(107), SITE(72988), t110471, uint32_t(5)); }); });
if (less(k_53376, Value(0.35), 3)) {
(void)({ const Value t110472 = P15_53372; ({ const Value t110473[] = {listed({listed({Value(a2_53375), Value((h4_53377 - 3.0))}), listed({Value((a2_53375 + 3.0)), Value((h4_53377 + 2.0))}), listed({Value(((a2_53375 + w_53378) - 3.0)), Value((h4_53377 + 2.0))}), listed({Value((a2_53375 + w_53378)), Value((h4_53377 - 3.0))})}), ({ const Value t110474 = P15_53372; ({ const Value t110475[] = {listed({Value(126.0), Value(84.0), Value(70.0)})}; invoke(t110474, NM(264), SITE(72989), t110475, uint32_t(1)); }); })}; invoke(t110472, NM(260), SITE(72990), t110473, uint32_t(2)); }); });
}
(void)({ const Value t110476 = P15_53372; ({ const Value t110477[] = {Value((a2_53375 + 2.0)), Value(3.0), Value(Jmax(3.0, double(i32((w_53378 / 6.0)) | i32(0.0)))), Value(Jmax(3.0, double(i32((h4_53377 / 6.0)) | i32(0.0)))), Value(5.6), Value(5.6), Value(2.6), Value(2.6), ({ Value t110478 = get(i_53369, NM(131), SITE(72991)); add(t110478, Value(e_53374)); }), made(SHAPE(1278), {Value(0.85)})}; invoke(t110476, NM(269), SITE(72992), t110477, uint32_t(10)); }); });
}
} }
(void)({ const Value t110479 = P15_53372; ({ const Value t110480[] = {Value((-60.0)), Value(0.0), Value(9.0), Value(200.0), listed({Value(204.0), Value(202.0), Value(194.0)}), Value(5.0)}; invoke(t110479, NM(270), SITE(72993), t110480, uint32_t(6)); }); });
(void)({ const Value t110481 = P15_53372; ({ const Value t110482[] = {Value((-55.5)), Value(214.0), Value(16.0), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t110481, NM(246), SITE(72994), t110482, uint32_t(4)); }); });
(void)({ const Value t110483 = P15_53372; ({ const Value t110484[] = {listed({listed({Value((-55.0)), Value(199.0)}), listed({Value((-46.0)), Value(202.0)}), listed({Value((-40.0)), Value(212.0)}), listed({Value((-42.0)), Value(224.0)}), listed({Value((-55.0)), Value(230.0)})}), Value(0.2)}; invoke(t110483, NM(265), SITE(72995), t110484, uint32_t(2)); }); });
(void)({ const Value t110485 = P15_53372; ({ const Value t110486[] = {Value((-69.0)), Value(211.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(2.0), Value(2.4), get(i_53369, NM(131), SITE(72996)), made(SHAPE(453), {Value(1.0)})}; invoke(t110485, NM(269), SITE(72997), t110486, uint32_t(10)); }); });
(void)({ const Value t110487 = P15_53372; ({ const Value t110488[] = {Value((-57.0)), Value(230.0), Value(3.0), Value(118.0), listed({Value(206.0), Value(204.0), Value(198.0)}), Value(0.8)}; invoke(t110487, NM(270), SITE(72998), t110488, uint32_t(6)); }); });
for (Walk t110489(listed({listed({Value(262.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(292.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(322.0), listed({Value(190.0), Value(62.0), Value(52.0)})})})); t110489.next();) { const Value t110490 = listOf(t110489.now()); Value b_53379 = element(t110490, 0.0); Value q2_53380 = element(t110490, 1.0);
(void)({ const Value t110491 = P15_53372; ({ const Value t110492[] = {Value((-56.4)), b_53379, Value(1.8), Value(14.0), q2_53380, Value(false)}; invoke(t110491, NM(107), SITE(72999), t110492, uint32_t(6)); }); });
}
(void)({ const Value t110493 = P15_53372; ({ const Value t110494[] = {Value((-55.5)), Value(349.0), Value(2.4), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t110493, NM(272), SITE(73000), t110494, uint32_t(4)); }); });
(void)({ const Value t110495 = P15_53372; ({ const Value t110496[] = {Value((-55.5)), Value(232.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t110495, NM(272), SITE(73001), t110496, uint32_t(4)); }); });
(void)({ const Value t110497 = P15_53372; ({ const Value t110498[] = {Value(110.0), Value(0.0), Value(62.0), Value(26.0), listed({Value(206.0), Value(194.0), Value(168.0)})}; invoke(t110497, NM(107), SITE(73002), t110498, uint32_t(5)); }); });
(void)({ const Value t110499 = P15_53372; ({ const Value t110500[] = {Value(114.0), Value(5.0), Value(11.0), Value(2.0), Value(5.0), Value(9.0), Value(2.4), Value(5.0), add(get(i_53369, NM(131), SITE(73003)), Value(60.0)), made(SHAPE(450), {Value(1.0), Value(0.6)})}; invoke(t110499, NM(269), SITE(73004), t110500, uint32_t(10)); }); });
(void)({ const Value t110501 = P15_53372; ({ const Value t110502[] = {listed({listed({Value(128.0), Value(26.0)}), listed({Value(129.0), Value(34.0)}), listed({Value(134.0), Value(42.0)}), listed({Value(141.0), Value(46.0)}), listed({Value(148.0), Value(42.0)}), listed({Value(153.0), Value(34.0)}), listed({Value(154.0), Value(26.0)})}), ({ const Value t110503 = K_53368; ({ const Value t110504[] = {({ const Value t110505 = K_53368; ({ const Value t110506[] = {({ const Value t110507 = get(K_53368, NM(186), SITE(73005)); ({ const Value t110508[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t110507, NM(282), SITE(73006), t110508, uint32_t(1)); }); }), G.WARM4_422, Value((0.4 * num(({ const Value t110509 = get(K_53368, NM(186), SITE(73007)); ({ const Value t110510[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t110509, NM(126), SITE(73008), t110510, uint32_t(4)); }); }))))}; invoke(t110505, NM(249), SITE(73009), t110506, uint32_t(3)); }); })}; invoke(t110503, NM(248), SITE(73010), t110504, uint32_t(1)); }); })}; invoke(t110501, NM(260), SITE(73011), t110502, uint32_t(2)); }); });
(void)({ const Value t110511 = P15_53372; ({ const Value t110512[] = {listed({listed({listed({Value(141.0), Value(46.0)}), listed({Value(141.0), Value(50.0)})})}), get(P15_53372, NM(254), SITE(73012)), Value(0.8)}; invoke(t110511, NM(261), SITE(73013), t110512, uint32_t(3)); }); });
for (Walk t110513(listed({Value((-250.0)), Value(60.0), Value(250.0)})); t110513.next();) { Value a2_53381 = t110513.now();
{
(void)({ const Value t110514 = P15_53372; ({ const Value t110515[] = {listed({listed({Value((num(a2_53381) - 1.0)), Value(0.0)}), listed({Value((num(a2_53381) - 1.0)), Value(74.0)})}), listed({listed({add(a2_53381, Value(1.0)), Value(0.0)}), listed({add(a2_53381, Value(1.0)), Value(74.0)})}), Value(9.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.7)}; invoke(t110514, NM(271), SITE(73014), t110515, uint32_t(5)); }); });
(void)({ const Value t110516 = P15_53372; ({ const Value t110517[] = {listed({listed({listed({Value((num(a2_53381) - 16.0)), Value(74.0)}), listed({add(a2_53381, Value(50.0)), Value(74.0)})}), listed({listed({a2_53381, Value(80.0)}), listed({add(a2_53381, Value(44.0)), Value(74.0)})}), listed({listed({a2_53381, Value(80.0)}), listed({Value((num(a2_53381) - 14.0)), Value(74.0)})}), listed({listed({a2_53381, Value(74.0)}), listed({a2_53381, Value(80.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(1.0)}; invoke(t110516, NM(261), SITE(73015), t110517, uint32_t(3)); }); });
(void)({ const Value t110518 = P15_53372; ({ const Value t110519[] = {a2_53381, Value(81.0), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t110518, NM(272), SITE(73016), t110519, uint32_t(4)); }); });
}
}
(void)({ const Value t110520 = P15_53372; ({ const Value t110521[] = {Value((-220.0)), Value(0.0), Value(60.0), Value(88.0), glass3_53373}; invoke(t110520, NM(107), SITE(73017), t110521, uint32_t(5)); }); });
(void)({ const Value t110522 = P15_53372; ({ const Value t110523[] = {Value((-217.0)), Value(4.0), Value(9.0), Value(14.0), Value(6.2), Value(6.0), Value(4.0), Value(3.0), add(get(i_53369, NM(131), SITE(73018)), Value(90.0)), made(SHAPE(1278), {Value(0.9)})}; invoke(t110522, NM(269), SITE(73019), t110523, uint32_t(10)); }); });
return undefined;
}
// house7 17085
Value w7899(const Call& c) { (void)c;   const Value K_53681 = c.fn->held_()[0]; const Value T5_53683 = c.fn->held_()[1]; const double m3_53685 = num(c.fn->held_()[2]); const Value i_53682 = c.fn->held_()[3];  const Value t111498 = listOf(c[0]); Value a2_53697 = element(t111498, 0.0); Value up6_53698 = element(t111498, 1.0); Value e_53699 = element(t111498, 2.0); 
return ({ const Value t111499 = get(get(K_53681, NM(144), SITE(73607)), NM(78), SITE(73608)); ({ const Value t111500[] = {K_53681, ({ Value t111501 = get(T5_53683, NM(108), SITE(73609)); add(t111501, Value((num(a2_53697) * m3_53685))); }), Value((({ Value t111502 = get(T5_53683, NM(8), SITE(73610)); (num(t111502) - (num(up6_53698) * m3_53685)); }) + 1.0)), Value((m3_53685 * (0.94 + (0.12 * num(({ const Value t111503 = T5_53683; ({ const Value t111504[] = {Value(3.0), e_53699}; invoke(t111503, NM(152), SITE(73611), t111504, uint32_t(2)); }); })))))), made(SHAPE(411), {({ Value t111505 = get(i_53682, NM(131), SITE(73612)); add(t111505, Value((num(e_53699) * 7.0))); }), Value((21.0 + Jmod(num(e_53699), 3.0))), get(i_53682, NM(133), SITE(73613)), get(i_53682, NM(77), SITE(73614)), ({ const Value t111506 = get(K_53681, NM(186), SITE(73615)); ({ const Value t111507[] = {({ const Value t111508 = T5_53683; ({ const Value t111509[] = {Value(4.0), e_53699}; invoke(t111508, NM(152), SITE(73616), t111509, uint32_t(2)); }); }), ({ const Value t111510 = T5_53683; ({ const Value t111511[] = {Value(5.0), e_53699}; invoke(t111510, NM(152), SITE(73617), t111511, uint32_t(2)); }); })}; invoke(t111506, NM(284), SITE(73618), t111507, uint32_t(2)); }); }), Value((less(({ const Value t111512 = T5_53683; ({ const Value t111513[] = {Value(6.0), e_53699}; invoke(t111512, NM(152), SITE(73619), t111513, uint32_t(2)); }); }), Value(0.3), 0) && !truthy(up6_53698)))})}; invoke(t111499, NM(1440), SITE(73620), t111500, uint32_t(5)); }); });
}
// foothills 17288
Value w7924(const Call& c) { Globals& G = *now_; (void)c;     Value X_53850 = c[0]; Value z_53851 = c[1]; Value base10_53852 = c[2]; Value k_53853 = c[3]; Value sd_53854 = c[4]; 
Value q2_53855 = ({ const Value t111914[] = {sd_53854, add(k_53853, Value(40.0)), Value((num(X_53850) / ((num(z_53851) * 0.15) + 70.0)))}; call(G.noise_229, undefined, t111914, uint32_t(3)); }); Value R4_53856 = ({ const Value t111915[] = {sd_53854, k_53853, Value((num(X_53850) / ((num(z_53851) * 0.42) + 230.0)))}; call(G.noise_229, undefined, t111915, uint32_t(3)); }); double off3_53857 = Jmax(0.0, (num(z_53851) - 36.0));
if (less(z_53851, Value(5000.0), 0)) {
return Value(({ Value t111917 = add(base10_53852, Value(((92.0 * (1.0 - std::exp((((-0.055) * Jmax(4.0, off3_53857)) / 92.0)))) * (({ double t111916 = (num(R4_53856) * 1.05); (t111916 + (num(q2_53855) * 0.3)); }) + 0.2)))); (num(t111917) - (num(z_53851) * 0.0015)); }));
}
double r_53858 = (1.0 - std::fabs(num(({ const Value t111918[] = {sd_53854, k_53853, Value((num(X_53850) / ((num(z_53851) * 0.3) + 1300.0)))}; call(G.noise_229, undefined, t111918, uint32_t(3)); })))); double r22_53859 = (1.0 - std::fabs(num(({ const Value t111919[] = {sd_53854, add(k_53853, Value(40.0)), Value((num(X_53850) / ((num(z_53851) * 0.09) + 420.0)))}; call(G.noise_229, undefined, t111919, uint32_t(3)); })))); double r32_53860 = (1.0 - std::fabs(num(({ const Value t111920[] = {sd_53854, add(k_53853, Value(60.0)), Value((num(X_53850) / ((num(z_53851) * 0.03) + 120.0)))}; call(G.noise_229, undefined, t111920, uint32_t(3)); }))));
return add(base10_53852, Value((less(z_53851, Value(9000.0), 0) ? ((210.0 + ((420.0 * r_53858) * r_53858)) + (120.0 * r22_53859)) : (less(z_53851, Value(20000.0), 0) ? (((760.0 + ((1150.0 * r_53858) * r_53858)) + ((460.0 * r22_53859) * r22_53859)) + (110.0 * r32_53860)) : (((1250.0 + ((1650.0 * r_53858) * r_53858)) + ((620.0 * r22_53859) * r22_53859)) + (170.0 * r32_53860))))));
}
// glass 17532
Value w7943(const Call& c) { Globals& G = *now_; (void)c;     Value P15_54019 = c[0]; Value r_54020 = c[1]; Value s2_54021 = c[2]; 
{ double e_54022 = 0.0;
for (; (e_54022 < 3.0); (e_54022 = (e_54022 + 1.0))) {
{
double a2_54023 = ((-34.0) + (e_54022 * 24.0)); double f3_54024 = (5.0 + double(i32((num(({ const Value t112310[] = {s2_54021, Value(e_54022)}; call(G.hash_228, undefined, t112310, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_54025 = (17.0 + (4.0 * num(({ const Value t112311[] = {s2_54021, Value(e_54022), Value(2.0)}; call(G.hash_228, undefined, t112311, uint32_t(3)); })))); Value q2_54026 = ({ Value t112312 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(120.0), Value(140.0), Value(150.0)}), listed({Value(206.0), Value(202.0), Value(190.0)})}); element(t112312, Jmod(num(add(Value(e_54022), s2_54021)), 3.0)); });
(void)({ const Value t112313 = P15_54019; ({ const Value t112314[] = {Value(a2_54023), Value((-1.0)), Value(w_54025), Value(((f3_54024 * 3.6) + 1.0)), q2_54026}; invoke(t112313, NM(107), SITE(74059), t112314, uint32_t(5)); }); });
(void)({ const Value t112315 = P15_54019; ({ const Value t112316[] = {Value((a2_54023 + 0.8)), Value(1.0), Value(5.0), Value(f3_54024), Value((w_54025 / 5.0)), Value(3.6), Value(((w_54025 / 5.0) - 0.9)), Value(2.5), add(s2_54021, Value(e_54022)), made(SHAPE(458), {Value(0.8)})}; invoke(t112315, NM(269), SITE(74060), t112316, uint32_t(10)); }); });
}
} }
return undefined;
}
// function 17963
Value w7981(const Call& c) { Globals& G = *now_; (void)c;   const Value world_54183 = c.fn->held_()[0]; const double G17_54185 = num(c.fn->held_()[1]);  Value g_54188 = c[0]; 
return ({ const bool t112583 = equal(({ const Value t112579[] = {world_54183, Value((num(add(g_54188, Value(0.5))) * G17_54185)), g_54188}; call(G.lookOf2_707, undefined, t112579, uint32_t(3)); }), TX(39)); !t112583 ? Value(t112583) : ({ const Value t112580[] = {({ const Value t112581 = world_54183; ({ const Value t112582[] = {Value(((num(g_54188) * G17_54185) - 3000.0)), Value(((num(g_54188) * G17_54185) + 3000.0))}; invoke(t112581, NM(74), SITE(74244), t112582, uint32_t(2)); }); }), Value((num(add(g_54188, Value(0.5))) * G17_54185)), Value(46.0)}; call(G.clear_341, undefined, t112580, uint32_t(3)); }); });
}
// tourgroup 19095
Value w8069(const Call& c) { Globals& G = *now_; (void)c;     Value K_54592 = c[0]; Value q2_54593 = c[1]; Value T5_54594 = c[2]; 
if (!truthy(({ const Value t113564[] = {K_54592}; call(G.out_742, undefined, t113564, uint32_t(1)); }))) {
return undefined;
}
Value g_54595 = ({ const Value t113565[] = {K_54592, Value(36.0), Value(0.7), Value((num(({ const Value t113566 = T5_54594; ({ const Value t113567[] = {Value(1.0)}; invoke(t113566, NM(152), SITE(74881), t113567, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t113565, uint32_t(4)); }); Value P15_54596 = f128(K_54592, ({ Obj* t113568 = object(3); copyInto(t113568, T5_54594); t113568->put(NM(7), element(({ const Value t113569 = T5_54594; ({ const Value t113570[] = {({ Value t113571 = get(q2_54593, NM(77), SITE(74882)); add(t113571, get(g_54595, NM(7), SITE(74883))); })}; invoke(t113569, NM(53), SITE(74884), t113570, uint32_t(1)); }); }), 0.0)); t113568->put(NM(8), element(({ const Value t113572 = T5_54594; ({ const Value t113573[] = {({ Value t113574 = get(q2_54593, NM(77), SITE(74885)); add(t113574, get(g_54595, NM(7), SITE(74886))); })}; invoke(t113572, NM(53), SITE(74887), t113573, uint32_t(1)); }); }), 1.0)); Value{t113568}; }), undefined);
(void)({ const Value t113575 = K_54592; ({ const Value t113576[] = {({ Value t113577 = get(q2_54593, NM(77), SITE(74888)); add(t113577, get(g_54595, NM(7), SITE(74889))); }), get(q2_54593, NM(133), SITE(74890)), ({ Obj* t113578 = object(4); copyInto(t113578, ({ const Value t113579 = K_54592; ({ const Value t113580[] = {get(q2_54593, NM(135), SITE(74891))}; invoke(t113579, NM(368), SITE(74892), t113580, uint32_t(1)); }); })); t113578->put(NM(138), TX(1015)); t113578->put(NM(139), get(g_54595, NM(139), SITE(74893))); t113578->put(NM(86), TX(6687)); Value{t113578}; })}; invoke(t113575, NM(151), SITE(74894), t113576, uint32_t(3)); }); });
(void)({ const Value t113581 = P15_54596; ({ const Value t113582[] = {listed({listed({listed({Value((0.3 * num(get(g_54595, NM(139), SITE(74895))))), Value(1.9)}), listed({Value((0.3 * num(get(g_54595, NM(139), SITE(74896))))), Value(3.0)})})}), get(P15_54596, NM(254), SITE(74897)), Value(1.0)}; invoke(t113581, NM(261), SITE(74898), t113582, uint32_t(3)); }); });
(void)({ const Value t113583 = P15_54596; ({ const Value t113584[] = {listed({listed({Value(((0.3 * num(get(g_54595, NM(139), SITE(74899)))) - 0.1)), Value(3.0)}), listed({Value((0.3 * num(get(g_54595, NM(139), SITE(74900))))), Value(3.5)}), listed({Value(((0.3 * num(get(g_54595, NM(139), SITE(74901)))) + 0.1)), Value(3.0)})}), listed({Value(210.0), Value(60.0), Value(70.0)})}; invoke(t113583, NM(260), SITE(74902), t113584, uint32_t(2)); }); });
{ double e_54597 = 0.0;
for (; (e_54597 < 9.0); (e_54597 = (e_54597 + 1.0))) {
(void)({ const Value t113586 = K_54592; ({ const Value t113587[] = {Value(({ Value t113590 = ({ Value t113588 = get(q2_54593, NM(77), SITE(74903)); add(t113588, get(g_54595, NM(7), SITE(74904))); }); (num(t113590) - ({ Value t113589 = get(g_54595, NM(139), SITE(74905)); (num(t113589) * (1.6 + (e_54597 * 0.8))); })); })), get(q2_54593, NM(133), SITE(74906)), ({ Obj* t113591 = object(6); copyInto(t113591, ({ const Value t113592 = K_54592; ({ const Value t113593[] = {add(({ Value t113594 = get(q2_54593, NM(135), SITE(74907)); add(t113594, Value(e_54597)); }), Value(1.0))}; invoke(t113592, NM(368), SITE(74908), t113593, uint32_t(1)); }); })); t113591->put(NM(136), Value(({ double t113595 = (num(get(g_54595, NM(105), SITE(74909))) * 4.4); (t113595 + (e_54597 * 1.3)); }))); t113591->put(NM(139), get(g_54595, NM(139), SITE(74910))); t113591->put(NM(57), ((Jmod(e_54597, 4.0) == 1.0) ? TX(76) : ((Jmod(e_54597, 4.0) == 3.0) ? TX(665) : ({ 0.0; undefined; })))); t113591->put(NM(98), Value((truthy(Jmod(e_54597, 3.0)) ? 0.0 : 2.0))); t113591->put(NM(99), TX(6660)); Value{t113591}; })}; invoke(t113586, NM(151), SITE(74911), t113587, uint32_t(3)); }); });
} }
return undefined;
}
// boardsOf 20481
Value w8125(const Call& c) { Globals& G = *now_; (void)c;     Value land2_54839 = c[0]; 
return (truthy(({ const Value t114203[] = {land2_54839}; call(G.countsDown_777, undefined, t114203, uint32_t(1)); })) ? G.STROKES_775 : G.ARROW_776);
}
// warm4 22136
Value w8210(const Call& c) { (void)c;     Value n3_55134 = c[0]; 
return Value(!truthy(get(n3_55134, NM(347), SITE(75741))));
}
// function 22508
Value w8236(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value k0_55208 = c.fn->held_()[0]; const Value e_55207 = c.fn->held_()[1]; const Value S37_55206 = c.fn->held_()[2]; const Value name_55210 = c.fn->held_()[3]; Box* over21_55214 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* free4_55215 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double cap4_55209 = num(c.fn->held_()[6]); const double wild3_55216 = num(c.fn->held_()[7]); const Value moto2_55213 = c.fn->held_()[8]; const bool law_55211 = truthy(c.fn->held_()[9]);  Value o2_55223 = c[0]; 
(void)({ const Value t115058 = self; ({ const Value t115059[] = {o2_55223, k0_55208, e_55207, S37_55206}; invoke(t115058, NM(1469), SITE(75957), t115059, uint32_t(4)); }); });
(void)({ const Value t115060 = name_55210; set(o2_55223, NM(630), t115060, SITE(75958)); t115060; });
(void)({ const Value t115061 = over21_55214->v; set(o2_55223, NM(499), t115061, SITE(75959)); t115061; });
(void)({ const Value t115062 = free4_55215->v; set(o2_55223, NM(488), t115062, SITE(75960)); t115062; });
(void)({ const double t115063 = cap4_55209; set(o2_55223, NM(103), Value(t115063), SITE(75961)); t115063; });
(void)({ const double t115064 = wild3_55216; set(o2_55223, NM(1071), Value(t115064), SITE(75962)); t115064; });
(void)({ const bool t115065 = (!truthy(moto2_55213) && !law_55211); set(o2_55223, NM(2772), Value(t115065), SITE(75963)); t115065; });
return undefined;
}
// hold4 22644
Value f8247(Value V4_55293, Value c2_55284) { 
{ double i_55294 = 1.0;
for (; ({ double t115314 = i_55294; less(Value(t115314), lengthOf(get(c2_55284, NM(198), SITE(76244)), SITE(76245)), 0); }); (i_55294 = (i_55294 + 1.0))) {
{
Value p_55295 = ({ Value t115315 = get(c2_55284, NM(198), SITE(76246)); element(t115315, (i_55294 - 1.0)); }); Value o_55296 = ({ Value t115316 = get(c2_55284, NM(198), SITE(76247)); element(t115316, i_55294); }); double g_55297 = ({ double t115320 = ({ double t115318 = ({ Value t115317 = get(p_55295, NM(77), SITE(76248)); (num(t115317) - num(get(o_55296, NM(77), SITE(76249)))); }); (t115318 * num(get(c2_55284, NM(139), SITE(76250)))); }); (t115320 - (num(({ Value t115319 = get(p_55295, NM(58), SITE(76251)); add(t115319, get(o_55296, NM(58), SITE(76252))); })) / 2.0)); });
if (truthy(get(o_55296, NM(605), SITE(76253)))) {
(void)({ const double t115323 = ({ const double t115322 = Jmax(4.0, ({ Value t115321 = add(V4_55293, Value(2.5)); Jmin(num(t115321), num(add(get(p_55295, NM(182), SITE(76254)), Value(((g_55297 - 24.0) * 0.3))))); })); set(o_55296, NM(103), Value(t115322), SITE(76255)); t115322; }); set(o_55296, NM(488), Value(t115323), SITE(76256)); t115323; });
}
}
} }
return undefined;
}
// function 22734
Value w8258(const Call& c) { (void)c;   const Value S37_55337 = c.fn->held_()[0]; const Value T5_55334 = c.fn->held_()[1];  Value o_55345 = c[0]; 
return ({ const Value t115462 = ({ const Value t115459 = ({ const Value t115456 = get(o_55345, NM(930), SITE(76382)); !truthy(t115456) ? t115456 : Value(!truthy(get(o_55345, NM(541), SITE(76383)))); }); !truthy(t115459) ? t115459 : Value(!truthy(({ const Value t115457 = S37_55337; ({ const Value t115458[] = {o_55345}; invoke(t115457, NM(57), SITE(76384), t115458, uint32_t(1)); }); }))); }); !truthy(t115462) ? t115462 : Value(({ double t115461 = std::fabs(({ Value t115460 = get(o_55345, NM(77), SITE(76385)); (num(t115460) - num(get(T5_55334, NM(77), SITE(76386)))); })); (t115461 < f8257(o_55345)); })); });
}
// function 22971
Value w8288(const Call& c) { (void)c;     Value i_55487 = c[0]; 
return Value(((equal(get(i_55487, NM(56), SITE(76769)), TX(40)) || equal(get(i_55487, NM(56), SITE(76770)), TX(41))) || equal(get(i_55487, NM(56), SITE(76771)), TX(195))));
}
// stops 25033
Value w8473(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_56520 = c[0]; 
if ((less(get(self, NM(975), SITE(79775)), Value((-0.4)), 1) || less(v_56520, Value(((-num(get(self, NM(975), SITE(79776)))) * 3.5)), 1))) {
return Value(false);
}
Value q2_56521 = ({ const Value t118654 = self; invoke(t118654, NM(953), SITE(79777), nullptr, uint32_t(0)); });
return Value(!truthy(({ const Value t118657 = ({ const Value t118655 = q2_56521; !truthy(t118655) ? t118655 : Value(less(get(q2_56521, NM(182), SITE(79778)), Value(1.0), 1)); }); !truthy(t118657) ? t118657 : Value(({ Value t118656 = get(q2_56521, NM(232), SITE(79779)); less(t118656, Value((12.0 + (num(v_56520) * 4.0))), 0); })); })));
}
// toss 26214
Value w8588(const Call& c) { Globals& G = *now_; (void)c;     Value t_56927 = c[0]; 
Value u_56928 = ({ const Value t119984[] = {t_56927, Value(2.4), Value(0.1), Value(0.4)}; call(G.tog_1015, undefined, t119984, uint32_t(4)); });
return made(SHAPE(640), {({ const Value t119985[] = {listed({Value((-0.3)), Value((-0.1))}), listed({Value(0.4), Value(0.3)}), u_56928}; call(G.mid2_1016, undefined, t119985, uint32_t(3)); }), listed({Value(0.1), Value((-0.4))}), Value(((-0.08) + (0.22 * num(u_56928))))});
}
// catch 26218
Value w8589(const Call& c) { Globals& G = *now_; (void)c;     Value t_56929 = c[0]; 
return made(SHAPE(1439), {listed({Value(0.36), Value((0.02 + (0.04 * num(({ const Value t119986[] = {Value((num(t_56929) * 3.0))}; call(G.sin2_1004, undefined, t119986, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value(0.86), Value(0.06)});
}
// signOff 30290
Value w8691(const Call& c) { Globals& G = *now_; (void)c;     Value q2_57265 = c[0]; Value side7_57266 = c[1]; Value rail3_57267 = c[2]; 
return (truthy(rail3_57267) ? add(({ const Value t120540[] = {q2_57265, side7_57266}; call(G.railOff_1141, undefined, t120540, uint32_t(2)); }), Value(0.5)) : add(({ const Value t120541[] = {q2_57265, side7_57266}; call(G.postOff_1142, undefined, t120541, uint32_t(2)); }), Value(0.2)));
}
// function 30833
Value w8770(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value G17_57570 = c.fn->held_()[0];  Value x_57574 = c[0]; 
return Value((((less(x_57574, Value((num(element(G17_57570, 0.0)) - 0.3)), 0) || less(x_57574, add(element(G17_57570, 1.0), Value(0.3)), 1)) && less(x_57574, add(get(get(self, NM(2263), SITE(81921)), NM(120), SITE(81922)), Value(0.2)), 1)) && less(x_57574, Value((num(get(get(self, NM(2263), SITE(81923)), NM(121), SITE(81924))) - 0.2)), 0)));
}
// most 30955
double f8790(bool wide4_57625, Value S37_57621) { 
return (f8791(S37_57621) ? 1.0 : (wide4_57625 ? 3.0 : 2.0));
}
// function 31657
Value w8832(const Call& c) { (void)c;   const Value k_57873 = c.fn->held_()[0];  Value v_57874 = c[0]; 
return Value((num(v_57874) * num(k_57873)));
}
// hx3 31864
Value w8843(const Call& c) { (void)c;     Value s2_57938 = c[0]; 
return ({ const Value t122418 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t122419[] = {Value(function(w8844, "", 1, {s2_57938}, 2))}; invoke(t122418, NM(16), SITE(82666), t122419, uint32_t(1)); }); });
}
// tint 32018
Value w8846(const Call& c) { Globals& G = *now_; (void)c;     Value K_57942 = c[0]; Value i_57943 = c[1]; Value look7_57944 = c[2]; Value ink_57945 = c[3]; 
const Value t122424 = K_57942; needObject(t122424); Value css12_57946 = get(t122424, NM(248), SITE(82669)); Value mixc17_57947 = get(t122424, NM(249), SITE(82670)); Value L3_57948 = get(t122424, NM(186), SITE(82671)); Value P15_57949 = Value(function(w8847, "P15", 1, {mixc17_57947, L3_57948}, 2));
return made(SHAPE(112), {P15_57949, ink_57945, Value(function(w8848, "glow", 0, {css12_57946, L3_57948}, 2)), get(L3_57948, NM(218), SITE(82672)), Value(function(w8849, "r", 1, {i_57943}, 2)), ({ const Value t122425[] = {get(K_57942, NM(144), SITE(82673)), i_57943, ({ const Value t122426 = get(look7_57944, NM(906), SITE(82674)); truthy(t122426) ? t122426 : G.ACCENT_1235; })}; call(G.accentOf_613, undefined, t122425, uint32_t(3)); })});
}
// function 32517
Value w8899(const Call& c) { (void)c;   const double gone2_58176 = num(c.fn->held_()[0]);  Value e_58177 = c[0]; 
return Value(less(get(e_58177, NM(53), SITE(83527)), Value((gone2_58176 - 0.4)), 1));
}
// function 33195
Value w8954(const Call& c) { (void)c;     Value a2_58355 = c[0]; 
return ({ const Value t124047 = a2_58355; ({ const Value t124048[] = {Value(1.0)}; invoke(t124047, NM(951), SITE(84065), t124048, uint32_t(1)); }); });
}
// function 37767
Value w9036(const Call& c) { (void)c;     Value a2_58589 = c[0]; 
return Value(({ const double t125558 = 1.0; set(a2_58589, NM(139), Value(t125558), SITE(85147)); t125558; }));
}
// still 38959
Value w9099(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t126528 = ({ 0.0; undefined; }); set(self, NM(136), t126528, SITE(85873)); t126528; });
(void)({ const bool t126529 = false; set(self, NM(351), Value(t126529), SITE(85874)); t126529; });
(void)({ const Value t126530 = null; set(self, NM(1011), t126530, SITE(85875)); t126530; });
return undefined;
}
// clear 39589
Value w9181(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t127453(({ Arr* t127454 = array(1); spread(t127454, get(self, NM(2901), SITE(86734))); Value{t127454}; })); t127453.next();) { Value S37_59041 = t127453.now();
(void)({ const Value t127455 = self; ({ const Value t127456[] = {S37_59041}; invoke(t127455, NM(75), SITE(86735), t127456, uint32_t(1)); }); });
}
(void)({ const Value t127458 = ({ const Value t127457 = null; set(self, NM(435), t127457, SITE(86736)); t127457; }); set(self, NM(2904), t127458, SITE(86737)); t127458; });
(void)({ const Value t127459 = Value(array()); set(self, NM(12), t127459, SITE(86738)); t127459; });
(void)({ const Value t127460 = get(self, NM(2898), SITE(86739)); invoke(t127460, NM(193), SITE(86740), nullptr, uint32_t(0)); });
(void)({ const double t127461 = 0.0; set(get(self, NM(951), SITE(86741)), NM(54), Value(t127461), SITE(86742)); t127461; });
return undefined;
}
// hit2 39760
Value f9220(Value g_59177, Value u_59178, Value w_59179, Value P15_59175) { Globals& G = *now_; 
return ({ const Value t127802[] = {g_59177, add(u_59178, P15_59175), w_59179, Value(((num(({ const Value t127803[] = {g_59177}; call(G.width_1171, undefined, t127803, uint32_t(1)); })) / 2.0) + 0.02)), Value((less(get(g_59177, NM(880), SITE(87079)), Value(4.0), 1) ? 2.4 : 0.3))}; call(G.near3_1360, undefined, t127802, uint32_t(5)); });
}
// draw 40487
Value w9337(const Call& c) { (void)c;   const Value K_59882 = c.fn->held_()[0]; const Value g_59883 = c.fn->held_()[1];   
return f1538(K_59882, g_59883);
}
// split 43524
Value w9436(const Call& c) { (void)c;     Value t_60390 = c[0]; 
return ({ const Value t130228 = ({ const Value t130226 = ({ const Value t130224 = ({ const Value t130221 = Value(array()); ({ const Value t130222[] = {({ const Value t130223 = t_60390; truthy(t130223) ? t130223 : Value(array()); })}; invoke(t130221, NM(402), SITE(88718), t130222, uint32_t(1)); }); }); ({ const Value t130225[] = {Value(function(w9437, "", 1, {}, 2))}; invoke(t130224, NM(490), SITE(88719), t130225, uint32_t(1)); }); }); ({ const Value t130227[] = {Value(function(w9438, "", 1, {}, 2))}; invoke(t130226, NM(16), SITE(88720), t130227, uint32_t(1)); }); }); ({ const Value t130229[] = {global(NM(519), SITE(88721))}; invoke(t130228, NM(52), SITE(88722), t130229, uint32_t(1)); }); });
}
// function 46693
Value w9484(const Call& c) { (void)c;   const Value y_60548 = c.fn->held_()[0]; const Value t_60545 = c.fn->held_()[1];  Value v_60551 = c[0]; Value n3_60552 = c[1]; 
return ({ const Value t130575 = ({ const Value t130573 = Value(Jround(num(add(v_60551, Value(((num(element(y_60548, n3_60552)) - num(v_60551)) * num(t_60545))))))); ({ const Value t130574[] = {Value(16.0)}; invoke(t130573, NM(1014), SITE(88926), t130574, uint32_t(1)); }); }); ({ const Value t130576[] = {Value(2.0), TX(10)}; invoke(t130575, NM(1015), SITE(88927), t130576, uint32_t(2)); }); });
}
// hub 48122
Value w9568(const Call& c) { Globals& G = *now_; (void)c;      
return G.hub_1694;
}
// robot 48138
Value w9584(const Call& c) { Globals& G = *now_; (void)c;      
return G.robot_1736;
}
// skin 48842
Value w9713(const Call& c) { Globals& G = *now_; (void)c;     const Value t131725 = c[0]; needObject(t131725); Value S37_61177 = get(t131725, NM(631), SITE(89410)); Value Z6_61178 = get(t131725, NM(653), SITE(89411)); Value C6_61179 = get(t131725, NM(555), SITE(89412)); Value seed2_61180 = c[1]; Value ph_61181 = c[2]; const Value t131726 = c[3]; needObject(t131726); Value t131727 = get(t131726, NM(203), SITE(89413)); if (t131727.undef()) t131727 = Value(0.06); Value foot8_61182 = t131727; Value t131728 = get(t131726, NM(1306), SITE(89414)); if (t131728.undef()) t131728 = Value(1.0); Value crisp_61183 = t131728; Value t131729 = get(t131726, NM(2144), SITE(89415)); if (t131729.undef()) t131729 = Value(0.0); Value torn_61184 = t131729; Value t131730 = get(t131726, NM(218), SITE(89416)); if (t131730.undef()) t131730 = Value(0.5); Value dark5_61185 = t131730; Value t131731 = get(t131726, NM(444), SITE(89417)); if (t131731.undef()) t131731 = Value(0.5); Value high4_61186 = t131731; Value t131732 = get(t131726, NM(113), SITE(89418)); if (t131732.undef()) t131732 = Value(0.024); Value base10_61187 = t131732; Value t131733 = get(t131726, NM(509), SITE(89419)); if (t131733.undef()) t131733 = Value(0.0); Value hazy2_61188 = t131733; 
Value ox_61189 = ({ const Value t131734[] = {seed2_61180, Value(1.0)}; call(G.hash_228, undefined, t131734, uint32_t(2)); }); Value oy_61190 = ({ Value t131736 = ({ const Value t131735[] = {seed2_61180, Value(2.0)}; call(G.hash_228, undefined, t131735, uint32_t(2)); }); add(t131736, Value((num(ph_61181) * 0.012))); });
return Value(function(w9714, "", 3, {S37_61177, ox_61189, oy_61190, foot8_61182, torn_61184, crisp_61183, base10_61187, hazy2_61188, Z6_61178, dark5_61185, high4_61186, C6_61179}, 2));
}
// function 49766
Value w9771(const Call& c) { (void)c;     const Value t132476 = listOf(c[0]); Value z_61739 = element(t132476, 0.0); Value gap3_61740 = element(t132476, 1.0); Value far7_61741 = element(t132476, 2.0); Value i_61742 = c[1]; 
return listed({made(SHAPE(1576), {TX(1653), Value((num(z_61739) * 1.04)), Value((num(gap3_61740) * 1.7)), (truthy(far7_61741) ? listed({Value(4600.0), Value(9400.0)}) : listed({Value(1900.0), Value(4300.0)})), Value((truthy(far7_61741) ? 0.24 : 0.42)), listed({Value(1080.0), Value(1160.0)}), Value(0.0), Value(0.97), i_61742, Value((less(i_61742, Value(4.0), 1) ? 0.7 : 0.82))}), made(SHAPE(1576), {TX(1654), z_61739, gap3_61740, (truthy(far7_61741) ? listed({Value(4600.0), Value(8200.0)}) : listed({Value(480.0), Value(3100.0)})), Value((truthy(far7_61741) ? 0.19 : 0.36)), listed({Value(1040.0), Value(1150.0)}), Value(0.0), Value(0.95), i_61742, Value((less(i_61742, Value(4.0), 1) ? 0.75 : 1.0))})});
}
// function 49867
Value w9782(const Call& c) { (void)c;   const Value k_61775 = c.fn->held_()[0];  Value q2_61776 = c[0]; 
return Value((truthy(element(q2_61776, k_61775)) ? 1.0 : 0.0));
}
// pools 50965
Value w9829(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_62057 = c[0]; Value b_62058 = c[1]; 
Value pool4_62059 = get(get(self, NM(381), SITE(90732)), NM(1716), SITE(90733)); Value out10_62060 = Value(array());
if ((less(pool4_62059, Value(0.8), 0) || less(({ const Value t133729 = ({ Value t133727; t133727 = ({ const Value t133728 = get(self, NM(1297), SITE(90734)); if (t133728.none()) goto L133726; get(t133728, NM(2958), SITE(90735)); }); L133726: t133727; }); truthy(t133729) ? t133729 : Value(0.0); }), Value(0.5), 1))) {
return out10_62060;
}
{ double i_62061 = std::floor(({ double t133731 = (num(a2_62057) - 8.0); (t133731 / G.CELL8_1641); }));
for (; ({ double t133733 = i_62061; (t133733 <= std::floor(({ Value t133732 = add(b_62058, Value(8.0)); (num(t133732) / G.CELL8_1641); }))); }); (i_62061 = (i_62061 + 1.0))) {
{
Value q2_62062 = ({ const Value t133734 = get(self, NM(2948), SITE(90736)); ({ const Value t133735[] = {Value(i_62061)}; invoke(t133734, NM(191), SITE(90737), t133735, uint32_t(1)); }); });
if (({ Value t133736 = q2_62062; equal(t133736, ({ 0.0; undefined; })); })) {
{
(void)(q2_62062 = ({ const Value t133737 = self; ({ const Value t133738[] = {Value(i_62061)}; invoke(t133737, NM(1108), SITE(90738), t133738, uint32_t(1)); }); }));
if (less(get(get(self, NM(2948), SITE(90739)), NM(192), SITE(90740)), Value(400.0), 1)) {
(void)({ const Value t133739 = get(self, NM(2948), SITE(90741)); invoke(t133739, NM(193), SITE(90742), nullptr, uint32_t(0)); });
}
(void)({ const Value t133740 = get(self, NM(2948), SITE(90743)); ({ const Value t133741[] = {Value(i_62061), q2_62062}; invoke(t133740, NM(194), SITE(90744), t133741, uint32_t(2)); }); });
}
}
if ((((!truthy(q2_62062) || less(pool4_62059, get(q2_62062, NM(1395), SITE(90745)), 2)) || less(({ Value t133742 = get(q2_62062, NM(77), SITE(90746)); add(t133742, get(q2_62062, NM(58), SITE(90747))); }), a2_62057, 0)) || less(Value(({ Value t133743 = get(q2_62062, NM(77), SITE(90748)); (num(t133743) - num(get(q2_62062, NM(58), SITE(90749)))); })), b_62058, 1))) {
continue;
}
double full_62063 = (Jround((20.0 * num(({ const Value t133744[] = {Value((num(pool4_62059) - num(get(q2_62062, NM(1395), SITE(90750))))), Value(0.0), Value(2.2)}; call(G.ease_227, undefined, t133744, uint32_t(3)); })))) / 20.0);
if (!equal(get(q2_62062, NM(542), SITE(90751)), Value(full_62063))) {
{
(void)({ const double t133745 = full_62063; set(q2_62062, NM(542), Value(t133745), SITE(90752)); t133745; });
(void)({ const double t133746 = (2.0 + (4.0 * full_62063)); set(q2_62062, NM(153), Value(t133746), SITE(90753)); t133746; });
double k_62064 = (0.58 + (0.42 * full_62063));
(void)({ Value t133750 = q2_62062; ({ const Value t133749 = ({ const Value t133747 = get(q2_62062, NM(826), SITE(90754)); ({ const Value t133748[] = {Value(function(w9830, "", 2, {Value(k_62064)}, 2))}; invoke(t133747, NM(16), SITE(90755), t133748, uint32_t(1)); }); }); set(t133750, NM(121), t133749, SITE(90756)); t133749; }); });
}
}
(void)({ const Value t133751 = out10_62060; ({ const Value t133752[] = {q2_62062}; invoke(t133751, NM(2), SITE(90757), t133752, uint32_t(1)); }); });
}
} }
return out10_62060;
}
// when 51165
Value w9844(const Call& c) { Globals& G = *now_; (void)c;     Value q2_62147 = c[0]; 
return Value(({ Value t133945 = ({ const Value t133943[] = {get(q2_62147, NM(146), SITE(90887)), Value(0.22), Value(0.5)}; call(G.ease_227, undefined, t133943, uint32_t(3)); }); (num(t133945) * (1.0 - num(({ const Value t133944[] = {get(q2_62147, NM(146), SITE(90888)), Value(0.7), Value(0.9)}; call(G.ease_227, undefined, t133944, uint32_t(3)); })))); }));
}
// fly 51253
Value w9863(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62205 = c[0]; Value e_62206 = c[1]; 
Value R4_62207 = ({ Value t134075 = G.RATES2_1658; element(t134075, get(e_62206, NM(158), SITE(91032))); }); const Value t134076 = K_62205; needObject(t134076); Value c2_62208 = get(t134076, NM(154), SITE(91033)); double m3_62209 = ({ Value t134078 = get(K_62205, NM(196), SITE(91034)); (num(t134078) / num(({ Value t134077 = get(e_62206, NM(133), SITE(91035)); add(t134077, get(K_62205, NM(300), SITE(91036))); }))); }); Value t_62210 = get(e_62206, NM(147), SITE(91037)); Value x_62211 = ({ const Value t134079 = K_62205; ({ const Value t134080[] = {get(e_62206, NM(108), SITE(91038)), get(e_62206, NM(133), SITE(91039))}; invoke(t134079, NM(311), SITE(91040), t134080, uint32_t(2)); }); }); double hop2_62212 = (truthy(get(R4_62207, NM(846), SITE(91046))) ? ({ double t134082 = std::fabs(std::sin(num(({ double t134081 = (num(t_62210) * 2.6); add(Value(t134081), get(e_62206, NM(49), SITE(91041))); })))); (t134082 * num(get(R4_62207, NM(846), SITE(91042)))); }) : ({ double t134086 = ({ Value t134084 = get(e_62206, NM(197), SITE(91043)); (num(t134084) * (0.8 + (0.35 * num(({ const Value t134083[] = {get(e_62206, NM(49), SITE(91044)), Value(5.0), Value((num(t_62210) * 0.5))}; call(G.noise_229, undefined, t134083, uint32_t(3)); }))))); }); (t134086 + (0.5 * std::sin(num(({ double t134085 = (num(t_62210) * 1.4); add(Value(t134085), get(e_62206, NM(49), SITE(91045))); }))))); }));
if ((less(x_62211, Value((num(get(get(K_62205, NM(107), SITE(91047)), NM(7), SITE(91048))) - (6.0 * m3_62209))), 0) || less(x_62211, add(get(K_62205, NM(315), SITE(91049)), Value((6.0 * m3_62209))), 1))) {
return undefined;
}
Value y_62213 = ({ const Value t134087 = K_62205; ({ const Value t134088[] = {add(({ const Value t134089 = self; ({ const Value t134090[] = {K_62205, get(e_62206, NM(108), SITE(91050)), get(e_62206, NM(133), SITE(91051))}; invoke(t134089, NM(381), SITE(91052), t134090, uint32_t(3)); }); }), Value(Jmax(0.0, hop2_62212))), get(e_62206, NM(133), SITE(91053))}; invoke(t134087, NM(312), SITE(91054), t134088, uint32_t(2)); }); }); Value P15_62214 = Value(function(w9864, "P15", 1, {K_62205, e_62206, self}, 2)); Value ink_62215 = get(K_62205, NM(254), SITE(91055));
if (equal(get(e_62206, NM(158), SITE(91056)), TX(588))) {
{
(void)({ const Value t134092 = ({ const Value t134091[] = {listed({Value(222.0), Value(226.0), Value(228.0)})}; call(P15_62214, undefined, t134091, uint32_t(1)); }); set(c2_62208, NM(173), t134092, SITE(91057)); t134092; });
(void)({ const double t134093 = 1.5; set(c2_62208, NM(177), Value(t134093), SITE(91058)); t134093; });
(void)({ const Value t134094 = c2_62208; invoke(t134094, NM(174), SITE(91059), nullptr, uint32_t(0)); });
(void)({ const Value t134095 = K_62205; ({ const Value t134096[] = {c2_62208, x_62211, y_62213, Value(Jmax(4.0, (0.7 * m3_62209))), Value((num(t_62210) * 13.0)), Value(1.0), Value((0.5 * std::sin((num(t_62210) * 3.0)))), Value(1.0)}; invoke(t134095, NM(1509), SITE(91060), t134096, uint32_t(8)); }); });
(void)({ const Value t134097 = c2_62208; invoke(t134097, NM(178), SITE(91061), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(get(e_62206, NM(158), SITE(91062)), TX(492))) {
{
(void)({ const Value t134098 = c2_62208; invoke(t134098, NM(31), SITE(91063), nullptr, uint32_t(0)); });
(void)({ const Value t134099 = c2_62208; ({ const Value t134100[] = {x_62211, y_62213}; invoke(t134099, NM(195), SITE(91064), t134100, uint32_t(2)); }); });
(void)({ const Value t134101 = c2_62208; ({ const Value t134102[] = {Value(({ double t134104 = (0.22 * std::sin(num(({ double t134103 = (num(t_62210) * 0.7); add(Value(t134103), get(e_62206, NM(49), SITE(91065))); })))); (t134104 + (0.1 * std::sin((num(t_62210) * 1.9)))); }))}; invoke(t134101, NM(583), SITE(91066), t134102, uint32_t(1)); }); });
(void)({ const Value t134105 = K_62205; ({ const Value t134106[] = {c2_62208, TX(492), Value(0.0), Value((1.0 * m3_62209)), Value(m3_62209), made(SHAPE(1600), {Value((-num(get(e_62206, NM(674), SITE(91067))))), Value((std::sin((num(t_62210) * 0.8)) * 0.55)), Value((0.1 + (0.05 * std::sin((num(t_62210) * 7.5))))), ({ const Value t134107[] = {listed({Value(142.0), Value(100.0), Value(74.0)})}; call(P15_62214, undefined, t134107, uint32_t(1)); }), ({ const Value t134108[] = {listed({Value(96.0), Value(68.0), Value(50.0)})}; call(P15_62214, undefined, t134108, uint32_t(1)); }), ({ const Value t134109[] = {listed({Value(222.0), Value(216.0), Value(204.0)})}; call(P15_62214, undefined, t134109, uint32_t(1)); }), ({ const Value t134110[] = {listed({Value(216.0), Value(206.0), Value(184.0)})}; call(P15_62214, undefined, t134110, uint32_t(1)); }), ({ const Value t134111[] = {listed({Value(202.0), Value(162.0), Value(78.0)})}; call(P15_62214, undefined, t134111, uint32_t(1)); }), ink_62215, Value((num(t_62210) * 1.6)), Value(0.8)})}; invoke(t134105, NM(1510), SITE(91068), t134106, uint32_t(6)); }); });
(void)({ const Value t134112 = c2_62208; invoke(t134112, NM(38), SITE(91069), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t134113 = c2_62208; invoke(t134113, NM(31), SITE(91070), nullptr, uint32_t(0)); });
(void)({ const Value t134114 = c2_62208; ({ const Value t134115[] = {x_62211, y_62213}; invoke(t134114, NM(195), SITE(91071), t134115, uint32_t(2)); }); });
{
Value b_62217 = ({ const Value t134117 = ({ Value t134116 = G.BIG3_1659; element(t134116, get(e_62206, NM(158), SITE(91072))); }); truthy(t134117) ? t134117 : Value(1.0); }); double M7_62218 = (m3_62209 * num(b_62217));
(void)({ const Value t134118 = c2_62208; ({ const Value t134119[] = {Value(M7_62218), Value((-M7_62218))}; invoke(t134118, NM(170), SITE(91073), t134119, uint32_t(2)); }); });
(void)({ const double t134120 = (Jmin(1.0, (M7_62218 / 22.0)) / M7_62218); set(c2_62208, NM(177), Value(t134120), SITE(91074)); t134120; });
}
(void)({ const Value t134122 = ({ const Value t134121 = TX(86); set(c2_62208, NM(172), t134121, SITE(91075)); t134121; }); set(c2_62208, NM(171), t134122, SITE(91076)); t134122; });
(void)({ const Value t134123 = ink_62215; set(c2_62208, NM(173), t134123, SITE(91077)); t134123; });
(void)({ const Value t134124 = self; const Value t134125 = element(t134124, get(e_62206, NM(158), SITE(91078))); ({ const Value t134126[] = {K_62205, e_62206, c2_62208, P15_62214, t_62210, Value(m3_62209)}; call(t134125, t134124, t134126, uint32_t(6)); }); });
(void)({ const Value t134127 = c2_62208; invoke(t134127, NM(38), SITE(91079), nullptr, uint32_t(0)); });
if (truthy(({ const Value t134128 = get(R4_62207, NM(2767), SITE(91080)); !truthy(t134128) ? t134128 : Value(less(get(e_62206, NM(133), SITE(91081)), Value(37.0), 1)); }))) {
(void)({ const Value t134129 = K_62205; ({ const Value t134130[] = {Value(({ Value t134133 = get(e_62206, NM(108), SITE(91082)); (num(t134133) - ({ double t134132 = Jsign(num(({ const Value t134131 = get(e_62206, NM(2968), SITE(91083)); truthy(t134131) ? t134131 : Value(1.0); }))); (t134132 * (2.2 + (0.7 * std::sin((num(t_62210) * 0.8))))); })); })), get(e_62206, NM(133), SITE(91084)), ({ Obj* t134134 = object(5); copyInto(t134134, ({ const Value t134135 = K_62205; ({ const Value t134136[] = {get(e_62206, NM(49), SITE(91085))}; invoke(t134135, NM(368), SITE(91086), t134136, uint32_t(1)); }); })); t134134->put(NM(136), Value((num(t_62210) * 9.5))); t134134->put(NM(351), Value(true)); t134134->put(NM(139), Value(Jsign(num(({ const Value t134137 = get(e_62206, NM(2968), SITE(91087)); truthy(t134137) ? t134137 : Value(1.0); }))))); t134134->put(NM(213), Value(true)); Value{t134134}; })}; invoke(t134129, NM(151), SITE(91088), t134130, uint32_t(3)); }); });
}
return undefined;
}
// hat 51313
Value w9867(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62228 = c[0]; Value e_62229 = c[1]; Value c2_62230 = c[2]; Value P15_62231 = c[3]; Value t_62232 = c[4]; 
(void)({ const Value t134178 = c2_62230; ({ const Value t134179[] = {Value(0.0), Value(0.16)}; invoke(t134178, NM(195), SITE(91114), t134179, uint32_t(2)); }); });
(void)({ const Value t134180 = c2_62230; ({ const Value t134181[] = {Value(({ double t134182 = ((-num(t_62232)) * 7.0); (t134182 * Jsign(num(get(e_62229, NM(2968), SITE(91115))))); }))}; invoke(t134180, NM(583), SITE(91116), t134181, uint32_t(1)); }); });
(void)({ const Value t134184 = ({ const Value t134183[] = {listed({Value(92.0), Value(72.0), Value(52.0)})}; call(P15_62231, undefined, t134183, uint32_t(1)); }); set(c2_62230, NM(25), t134184, SITE(91117)); t134184; });
(void)({ const Value t134185 = c2_62230; invoke(t134185, NM(174), SITE(91118), nullptr, uint32_t(0)); });
(void)({ const Value t134186 = c2_62230; ({ const Value t134187[] = {Value((-0.25)), Value((-0.05))}; invoke(t134186, NM(181), SITE(91119), t134187, uint32_t(2)); }); });
(void)({ const Value t134188 = c2_62230; ({ const Value t134189[] = {Value(0.25), Value((-0.05))}; invoke(t134188, NM(180), SITE(91120), t134189, uint32_t(2)); }); });
(void)({ const Value t134190 = c2_62230; ({ const Value t134191[] = {Value(0.13), Value((-0.02))}; invoke(t134190, NM(180), SITE(91121), t134191, uint32_t(2)); }); });
(void)({ const Value t134192 = c2_62230; ({ const Value t134193[] = {Value(0.1), Value(0.15)}; invoke(t134192, NM(180), SITE(91122), t134193, uint32_t(2)); }); });
(void)({ const Value t134194 = c2_62230; ({ const Value t134195[] = {Value(0.0), Value(0.12), Value((-0.1)), Value(0.15)}; invoke(t134194, NM(227), SITE(91123), t134195, uint32_t(4)); }); });
(void)({ const Value t134196 = c2_62230; ({ const Value t134197[] = {Value((-0.13)), Value((-0.02))}; invoke(t134196, NM(180), SITE(91124), t134197, uint32_t(2)); }); });
(void)({ const Value t134198 = c2_62230; invoke(t134198, NM(179), SITE(91125), nullptr, uint32_t(0)); });
(void)({ const Value t134199 = c2_62230; invoke(t134199, NM(176), SITE(91126), nullptr, uint32_t(0)); });
(void)({ const Value t134200 = c2_62230; invoke(t134200, NM(178), SITE(91127), nullptr, uint32_t(0)); });
return undefined;
}
// beat 51920
Value w9910(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_62444 = c[0]; Value t135085 = c[1]; if (t135085.undef()) t135085 = Value(0.0); Value id_62445 = t135085; 
Value r_62446 = get(here3_62444, NM(128), SITE(91763));
(void)({ const Value t135087 = self; Value t135086 = get(t135087, NM(1799), SITE(91764)); if (t135086.none()) { t135086 = Value(0.0); set(t135087, NM(1799), t135086, SITE(91765)); } t135086; });
return ({ double t135091 = ({ Value t135089 = get(self, NM(1799), SITE(91766)); (num(t135089) * (0.9 + (0.2 * num(({ const Value t135088[] = {id_62445, Value(72.0)}; call(G.hash_228, undefined, t135088, uint32_t(2)); }))))); }); add(Value(t135091), ({ const Value t135090[] = {id_62445, Value(73.0)}; call(G.hash_228, undefined, t135090, uint32_t(2)); })); });
}
// function 52340
Value w9950(const Call& c) { (void)c;     Value p_62711 = c[0]; 
return ({ const Value t135686 = ({ const Value t135684 = p_62711; ({ const Value t135685[] = {TX(1)}; invoke(t135684, NM(20), SITE(92299), t135685, uint32_t(1)); }); }); ({ const Value t135687[] = {Value(function(w9951, "", 1, {}, 2))}; invoke(t135686, NM(16), SITE(92300), t135687, uint32_t(1)); }); });
}
// function 53852
Value w10091(const Call& c) { (void)c;     Value p2_63828 = c[0]; 
return ({ const Value t137924 = p2_63828; ({ const Value t137925[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.035), TX(7217), Value(1.0), Value(0.01)}; invoke(t137924, NM(152), SITE(93915), t137925, uint32_t(7)); }); });
}
// bolts 53903
Value w10108(const Call& c) { (void)c;     Value p_63847 = c[0]; Value l_63848 = c[1]; Value r_63849 = c[2]; 
return ({ const Value t137977 = l_63848; ({ const Value t137978[] = {Value(function(w10109, "", 2, {p_63847, r_63849}, 2))}; invoke(t137977, NM(21), SITE(93941), t137978, uint32_t(1)); }); });
}
// ridge2 54197
Value w10141(const Call& c) { (void)c;     Value p_63952 = c[0]; Value a2_63953 = c[1]; Value b_63954 = c[2]; Value t138178 = c[3]; if (t138178.undef()) t138178 = Value(0.0); Value t_63955 = t138178; 
{ Value x_63956 = a2_63953; double n3_63957 = 0.0;
for (; less(x_63956, b_63954, 0); (void)(x_63956 = add(x_63956, Value(0.3))), (n3_63957 = (n3_63957 + 1.0))) {
{
(void)({ const Value t138180 = p_63952; ({ const Value t138181[] = {glue({TX(1694), Value((num(x_63956) - 0.2)), TX(3963), x_63956, TX(220), Value((0.1 + (0.03 * std::sin((n3_63957 * 5.0))))), TX(220), add(x_63956, Value(0.2)), TX(7288)}), (truthy(double(i32(n3_63957) & i32(1.0))) ? TX(7267) : TX(7289)), Value(0.0)}; invoke(t138180, NM(232), SITE(94061), t138181, uint32_t(3)); }); });
if (truthy(Jmod(n3_63957, 3.0))) {
for (Walk t138182(listed({Value((-0.08)), Value(0.02), Value(0.1)})); t138182.next();) { Value d_63958 = t138182.now();
(void)({ const Value t138183 = p_63952; ({ const Value t138184[] = {add(x_63956, d_63958), Value((0.06 + (0.02 * std::sin(({ double t138185 = n3_63957; (t138185 + (num(d_63958) * 30.0)); }))))), Value(0.075), Value(0.05), ({ Value t138187 = listed({TX(7225), TX(4396), TX(7270)}); element(t138187, Jmod(({ double t138186 = n3_63957; (t138186 + (less(d_63958, Value(0.0), 1) ? 1.0 : 0.0)); }), 3.0)); }), TX(7290), Value(0.006)}; invoke(t138183, NM(231), SITE(94062), t138184, uint32_t(7)); }); });
}
} else {
(void)({ const Value t138188 = p_63952; ({ const Value t138189[] = {x_63956, Value(0.02), Value(function(w10142, "", 1, {}, 2))}; invoke(t138188, NM(447), SITE(94063), t138189, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// sack 54204
Value w10143(const Call& c) { Globals& G = *now_; (void)c;     Value p_63960 = c[0]; Value t138191 = c[1]; if (t138191.undef()) t138191 = Value(0.55); Value h4_63961 = t138191; 
(void)({ const Value t138192 = p_63960; ({ const Value t138193[] = {glue({TX(1694), Value(((-num(h4_63961)) * 0.36)), TX(7291), Value(((-num(h4_63961)) * 0.46)), TX(220), Value((num(h4_63961) * 0.5)), TX(220), Value(((-num(h4_63961)) * 0.22)), TX(220), Value((num(h4_63961) * 0.82)), TX(1941), Value(((-num(h4_63961)) * 0.28)), TX(220), h4_63961, TX(1938), Value((num(h4_63961) * 0.28)), TX(1941), Value((num(h4_63961) * 0.22)), TX(220), Value((num(h4_63961) * 0.82)), TX(1578), Value((num(h4_63961) * 0.46)), TX(220), Value((num(h4_63961) * 0.5)), TX(220), Value((num(h4_63961) * 0.36)), TX(6761)}), TX(7292), G.INK5_1747, Value(0.01)}; invoke(t138192, NM(232), SITE(94064), t138193, uint32_t(4)); }); });
{ double n3_63962 = 0.0;
for (; (n3_63962 < 5.0); (n3_63962 = (n3_63962 + 1.0))) {
(void)({ const Value t138195 = p_63960; ({ const Value t138196[] = {listed({listed({Value(((-num(h4_63961)) * 0.34)), Value((num(h4_63961) * (0.12 + (n3_63962 * 0.15))))}), listed({Value((num(h4_63961) * 0.34)), Value((num(h4_63961) * (0.1 + (n3_63962 * 0.15))))})}), TX(7293), Value(0.007)}; invoke(t138195, NM(198), SITE(94065), t138196, uint32_t(3)); }); });
} }
(void)({ const Value t138197 = p_63960; ({ const Value t138198[] = {TX(7294), Value(0.0), Value((num(h4_63961) * 0.34)), Value((num(h4_63961) * 0.18)), TX(7295)}; invoke(t138197, NM(147), SITE(94066), t138198, uint32_t(5)); }); });
for (Walk t138199(listed({listed({Value((-0.12)), Value(1.0)}), listed({Value(0.06), Value(1.03)}), listed({Value(0.18), Value(0.98)})})); t138199.next();) { const Value t138200 = listOf(t138199.now()); Value a2_63963 = element(t138200, 0.0); Value b_63964 = element(t138200, 1.0);
(void)({ const Value t138201 = p_63960; ({ const Value t138202[] = {Value((num(a2_63963) * num(h4_63961))), Value((num(b_63964) * num(h4_63961))), Value(function(w10144, "", 1, {h4_63961}, 2))}; invoke(t138201, NM(447), SITE(94067), t138202, uint32_t(3)); }); });
}
return undefined;
}
// borgo 61879
Value w10339(const Call& c) { Globals& G = *now_; (void)c;     Value K_65073 = c[0]; Value i_65074 = c[1]; Value T5_65075 = c[2]; 
Value A3_65076 = (truthy(({ const Value t140414[] = {K_65073}; call(G.river3_1950, undefined, t140414, uint32_t(1)); })) ? ({ const Value t140413[] = {K_65073, i_65074, T5_65075, Value(12.0)}; call(G.across_1956, undefined, t140413, uint32_t(4)); }) : made(SHAPE(1626), {T5_65075}));
if (!truthy(A3_65076)) {
return undefined;
}
Value P15_65077 = ({ const Value t140415[] = {K_65073, get(A3_65076, NM(550), SITE(95415)), made(SHAPE(209), {Value((less(({ const Value t140416 = T5_65075; ({ const Value t140417[] = {Value(1.0)}; invoke(t140416, NM(152), SITE(95416), t140417, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1961, undefined, t140415, uint32_t(3)); }); double n3_65078 = (11.0 + double(i32((num(({ const Value t140418 = T5_65075; ({ const Value t140419[] = {Value(2.0)}; invoke(t140418, NM(152), SITE(95417), t140419, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double q2_65079 = 3.0;
for (; (q2_65079 >= 0.0); (q2_65079 = (q2_65079 - 1.0))) {
{
double k_65080 = (n3_65078 - (q2_65079 * 2.0));
{ double e_65081 = 0.0;
for (; (e_65081 < k_65080); (e_65081 = (e_65081 + 1.0))) {
{
double a2_65082 = ({ double t140425 = ((e_65081 - (k_65080 / 2.0)) * 11.4); (t140425 + (5.0 * num(({ const Value t140422 = T5_65075; ({ const Value t140423[] = {Value(({ double t140424 = (q2_65079 * 20.0); (t140424 + e_65081); }))}; invoke(t140422, NM(152), SITE(95418), t140423, uint32_t(1)); }); })))); }); double b_65083 = ({ double t140428 = (q2_65079 * 8.5); (t140428 + (2.5 * num(({ const Value t140426 = T5_65075; ({ const Value t140427[] = {Value((40.0 + e_65081)), Value(q2_65079)}; invoke(t140426, NM(152), SITE(95419), t140427, uint32_t(2)); }); })))); });
if (less(({ const Value t140429 = T5_65075; ({ const Value t140430[] = {Value((60.0 + e_65081)), Value(q2_65079)}; invoke(t140429, NM(152), SITE(95420), t140430, uint32_t(2)); }); }), Value(0.1), 0)) {
{
(void)({ const Value t140431[] = {P15_65077, Value((a2_65082 + 4.0)), Value(b_65083), Value(13.0), Value(double(i32(e_65081) & i32(3.0)))}; call(G.cypress_1959, undefined, t140431, uint32_t(5)); });
continue;
}
}
(void)({ const Value t140432[] = {P15_65077, Value(a2_65082), Value((b_65083 - (5.0 * double((q2_65079 > 0.0))))), Value((8.0 + (4.0 * num(({ const Value t140433 = T5_65075; ({ const Value t140434[] = {Value((80.0 + e_65081)), Value(q2_65079)}; invoke(t140433, NM(152), SITE(95421), t140434, uint32_t(2)); }); }))))), Value(({ double t140437 = (2.0 + double(i32((num(({ const Value t140435 = T5_65075; ({ const Value t140436[] = {Value((90.0 + e_65081)), Value(q2_65079)}; invoke(t140435, NM(152), SITE(95422), t140436, uint32_t(2)); }); })) * 2.6)) | i32(0.0))); (t140437 + ((q2_65079 > 0.0) ? 1.0 : 0.0)); })), ({ Value t140439 = ({ Value t140438 = get(i_65074, NM(131), SITE(95423)); add(t140438, Value((e_65081 * 7.0))); }); add(t140439, Value((q2_65079 * 41.0))); }), made(SHAPE(1627), {Value(((q2_65079 == 0.0) && less(get(T5_65075, NM(250), SITE(95424)), Value(0.8), 1)))})}; call(G.casa_1962, undefined, t140432, uint32_t(7)); });
}
} }
if ((q2_65079 == 2.0)) {
(void)({ const Value t140440[] = {P15_65077, Value((6.0 + (20.0 * (num(({ const Value t140441 = T5_65075; ({ const Value t140442[] = {Value(4.0)}; invoke(t140441, NM(152), SITE(95425), t140442, uint32_t(1)); }); })) - 0.5)))), Value(9.0), Value(36.0), Value(6.0), get(i_65074, NM(131), SITE(95426)), Value(double(i32((num(({ const Value t140443 = T5_65075; ({ const Value t140444[] = {Value(5.0)}; invoke(t140443, NM(152), SITE(95427), t140444, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))}; call(G.bell3_1963, undefined, t140440, uint32_t(7)); });
}
}
} }
(void)({ const Value t140445 = P15_65077; ({ const Value t140446[] = {Value(((-n3_65078) * 6.0)), Value((-1.6)), Value((n3_65078 * 12.4)), Value(2.0), G.STONE2_1953}; invoke(t140445, NM(107), SITE(95428), t140446, uint32_t(5)); }); });
{ double e_65084 = 0.0;
for (; truthy(({ const bool t140448 = (e_65084 < 7.0); !t140448 ? Value(t140448) : get(A3_65076, NM(115), SITE(95429)); })); (e_65084 = (e_65084 + 1.0))) {
{
double a2_65085 = (((-n3_65078) * 5.6) + ((e_65084 * n3_65078) * 1.8));
(void)({ const Value t140449 = P15_65077; ({ const Value t140450[] = {listed({listed({Value(a2_65085), Value((-1.5))}), listed({Value((a2_65085 + 0.6)), Value((-2.6))}), listed({Value((a2_65085 + 5.0)), Value((-2.6))}), listed({Value((a2_65085 + 6.0)), Value((-1.4))})}), ({ Value t140451 = listed({listed({Value(196.0), Value(190.0), Value(178.0)}), listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(168.0), Value(66.0), Value(54.0)})}); element(t140451, Jmod(e_65084, 3.0)); }), Value(false)}; invoke(t140449, NM(260), SITE(95430), t140450, uint32_t(3)); }); });
}
} }
if (truthy(get(A3_65076, NM(115), SITE(95431)))) {
(void)({ const Value t140452[] = {K_65073, P15_65077, Value(((-n3_65078) * 6.0)), Value((n3_65078 * 6.0)), Value(12.0), Value((-2.6))}; call(G.mirror_433, undefined, t140452, uint32_t(6)); });
}
return undefined;
}
// function 62016
Value w10348(const Call& c) { (void)c;     Value e_65141 = c[0]; 
return listed({listed({Value((64.0 + (num(e_65141) * 5.0))), Value(1.8)}), listed({Value((64.0 + (num(e_65141) * 5.0))), Value((-1.0))})});
}
// vinehamlet 62360
Value w10374(const Call& c) { Globals& G = *now_; (void)c;     Value K_65372 = c[0]; Value i_65373 = c[1]; Value T5_65374 = c[2]; 
Value P15_65375 = f128(K_65372, T5_65374, made(SHAPE(844), {({ const Value t141323 = K_65372; ({ const Value t141324[] = {Value(0.7), get(T5_65374, NM(250), SITE(95943))}; invoke(t141323, NM(30), SITE(95944), t141324, uint32_t(2)); }); })})); double n3_65376 = (6.0 + double(i32((num(({ const Value t141325 = T5_65374; ({ const Value t141326[] = {Value(1.0)}; invoke(t141325, NM(152), SITE(95945), t141326, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_65377 = 1.0;
for (; (q2_65377 >= 0.0); (q2_65377 = (q2_65377 - 1.0))) {
{
if (!truthy(q2_65377)) {
{
(void)({ const Value t141328 = P15_65375; ({ const Value t141329[] = {Value(7.0), Value(2.0), Value(13.0), Value(6.4), Value(4.4), listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t141328, NM(90), SITE(95946), t141329, uint32_t(8)); }); });
(void)({ const Value t141330 = P15_65375; ({ const Value t141331[] = {Value(9.0), Value(4.0), Value(3.0), Value(1.0), Value(3.6), Value(0.0), Value(1.0), Value(2.6), add(get(i_65373, NM(131), SITE(95947)), Value(60.0)), made(SHAPE(450), {Value(1.0), Value(0.5)})}; invoke(t141330, NM(269), SITE(95948), t141331, uint32_t(10)); }); });
(void)({ const Value t141332[] = {P15_65375, Value(3.0), Value(2.0), Value(19.0), Value(4.0), get(i_65373, NM(131), SITE(95949)), Value(2.0), listed({Value(222.0), Value(214.0), Value(196.0)})}; call(G.bell3_1963, undefined, t141332, uint32_t(8)); });
}
}
{ double e_65378 = 0.0;
for (; ({ double t141334 = e_65378; (t141334 < (n3_65376 - (q2_65377 * 2.0))); }); (e_65378 = (e_65378 + 1.0))) {
{
double a2_65379 = ({ double t141339 = (({ double t141335 = (e_65378 - (n3_65376 / 2.0)); (t141335 + q2_65377); }) * 12.0); (t141339 + (5.0 * num(({ const Value t141336 = T5_65374; ({ const Value t141337[] = {Value(2.0), Value(({ double t141338 = e_65378; (t141338 + (q2_65377 * 9.0)); }))}; invoke(t141336, NM(152), SITE(95950), t141337, uint32_t(2)); }); })))); }); double b_65380 = ((q2_65377 * 6.0) - 1.0); double w_65381 = (8.0 + (3.0 * num(({ const Value t141340 = T5_65374; ({ const Value t141341[] = {Value(3.0), Value(({ double t141342 = e_65378; (t141342 + (q2_65377 * 9.0)); }))}; invoke(t141340, NM(152), SITE(95951), t141341, uint32_t(2)); }); })))); bool stone3_65382 = less(({ const Value t141343 = T5_65374; ({ const Value t141344[] = {Value(4.0), Value(({ double t141345 = e_65378; (t141345 + (q2_65377 * 9.0)); }))}; invoke(t141343, NM(152), SITE(95952), t141344, uint32_t(2)); }); }), Value(0.5), 0);
if (stone3_65382) {
(void)({ const Value t141346 = P15_65375; ({ const Value t141347[] = {Value(a2_65379), Value(b_65380), Value(w_65381), Value(7.6), Value(3.0), ({ Value t141350 = listed({listed({Value(196.0), Value(184.0), Value(162.0)}), listed({Value(178.0), Value(168.0), Value(150.0)}), listed({Value(214.0), Value(200.0), Value(176.0)})}); element(t141350, double(i32((num(({ const Value t141348 = T5_65374; ({ const Value t141349[] = {Value(5.0), Value(e_65378)}; invoke(t141348, NM(152), SITE(95953), t141349, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.5)}; invoke(t141346, NM(268), SITE(95954), t141347, uint32_t(8)); }); });
} else {
{
(void)({ const Value t141351 = P15_65375; ({ const Value t141352[] = {Value(a2_65379), Value(b_65380), Value(w_65381), Value(7.0), Value(3.0), listed({Value(110.0), Value(80.0), Value(58.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.6)}; invoke(t141351, NM(268), SITE(95955), t141352, uint32_t(8)); }); });
(void)({ const Value t141353 = P15_65375; ({ const Value t141354[] = {Value(a2_65379), Value(b_65380), Value(w_65381), Value(3.4), listed({Value(200.0), Value(192.0), Value(176.0)})}; invoke(t141353, NM(107), SITE(95956), t141354, uint32_t(5)); }); });
}
}
(void)({ const Value t141355 = P15_65375; ({ const Value t141356[] = {Value((a2_65379 + 1.4)), Value((b_65380 + 1.4)), Value(2.0), Value(2.0), Value((w_65381 - 4.0)), Value(3.0), Value(1.0), Value(1.3), ({ Value t141358 = ({ Value t141357 = get(i_65373, NM(131), SITE(95957)); add(t141357, Value(e_65378)); }); add(t141358, Value((q2_65377 * 20.0))); })}; invoke(t141355, NM(269), SITE(95958), t141356, uint32_t(9)); }); });
if (!truthy(q2_65377)) {
(void)({ const Value t141359 = P15_65375; ({ const Value t141360[] = {Value(((a2_65379 + (w_65381 / 2.0)) - 0.6)), Value(b_65380), Value(1.2), Value(2.2), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t141359, NM(107), SITE(95959), t141360, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// out3 62588
Value w10396(const Call& c) { (void)c;     Value K_65513 = c[0]; 
return Value((less(get(get(K_65513, NM(145), SITE(96243)), NM(128), SITE(96244)), Value(0.3), 0) && less(get(get(K_65513, NM(186), SITE(96245)), NM(367), SITE(96246)), Value((-14.0)), 1)));
}
// crystals 63937
Value w10560(const Call& c) { Globals& G = *now_; (void)c;     Value K_66223 = c[0]; Value q2_66224 = c[1]; Value T5_66225 = c[2]; 
Value P15_66226 = f128(K_66223, T5_66225, undefined);
(void)({ const Value t143229[] = {P15_66226, Value((-1.4)), Value(2.8)}; call(G.table4_2048, undefined, t143229, uint32_t(3)); });
{ double e_66227 = 0.0;
for (; (e_66227 < 7.0); (e_66227 = (e_66227 + 1.0))) {
{
double a2_66228 = ((-1.2) + (e_66227 * 0.38)); double h4_66229 = (0.16 + (0.22 * num(({ const Value t143231[] = {get(q2_66224, NM(135), SITE(97183)), Value(e_66227)}; call(G.hash_228, undefined, t143231, uint32_t(2)); }))));
(void)({ const Value t143232 = P15_66226; ({ const Value t143233[] = {listed({listed({Value((a2_66228 - 0.09)), Value(0.8)}), listed({Value((a2_66228 - 0.06)), Value((0.8 + (h4_66229 * 0.7)))}), listed({Value(a2_66228), Value((0.8 + h4_66229))}), listed({Value((a2_66228 + 0.08)), Value((0.8 + (h4_66229 * 0.66)))}), listed({Value((a2_66228 + 0.1)), Value(0.8)})}), (truthy(Jmod(e_66227, 3.0)) ? listed({Value(206.0), Value(214.0), Value(222.0)}) : listed({Value(150.0), Value(120.0), Value(170.0)}))}; invoke(t143232, NM(260), SITE(97184), t143233, uint32_t(2)); }); });
}
} }
(void)({ const Value t143234[] = {P15_66226, TX(7470), Value(0.0), Value(1.7), Value(0.5), listed({Value(84.0), Value(96.0), Value(120.0)}), Value(0.8)}; call(G.board3_2052, undefined, t143234, uint32_t(7)); });
if (truthy(({ const Value t143235[] = {K_66223}; call(G.out4_2043, undefined, t143235, uint32_t(1)); }))) {
{
(void)({ const Value t143236[] = {K_66223, q2_66224, Value((-2.3)), made(SHAPE(1641), {Value(1.0), Value(2.0), TX(6622)})}; call(G.one3_2046, undefined, t143236, uint32_t(4)); });
(void)({ const Value t143237[] = {K_66223, q2_66224, Value(2.4), made(SHAPE(209), {Value((-1.0))}), Value(1.0)}; call(G.one3_2046, undefined, t143237, uint32_t(5)); });
}
}
return undefined;
}
// function 63983
Value w10565(const Call& c) { (void)c;   const Value K_66248 = c.fn->held_()[0]; const Value q2_66249 = c.fn->held_()[1];  Value X_66251 = c[0]; 
return ({ const Value t143275 = get(K_66248, NM(78), SITE(97212)); ({ const Value t143276[] = {X_66251, get(q2_66249, NM(133), SITE(97213))}; invoke(t143275, NM(53), SITE(97214), t143276, uint32_t(2)); }); });
}
// dwarf 64371
Value w10597(const Call& c) { (void)c;     Value set8_66363 = c[0]; Value h4_66364 = c[1]; Value S37_66365 = c[2]; 
return get(S37_66365, NM(917), SITE(97345));
}
// q2 65402
Value f10676(double a2_66788, double b_66789, double big3_66786) { 
return listed({Value((a2_66788 * big3_66786)), Value((b_66789 * big3_66786))});
}
// hitcher 65877
Value w10735(const Call& c) { Globals& G = *now_; (void)c;     Value K_67111 = c[0]; Value q2_67112 = c[1]; Value T5_67113 = c[2]; 
Value P15_67114 = ({ const Value t145718[] = {K_67111, q2_67112, T5_67113}; call(G.straight_2116, undefined, t145718, uint32_t(3)); }); Value o_67115 = ({ const Value t145719 = K_67111; ({ const Value t145720[] = {get(q2_67112, NM(135), SITE(98738))}; invoke(t145719, NM(368), SITE(98739), t145720, uint32_t(1)); }); }); Value word4_67116 = ({ Value t145721 = listed({TX(7564), TX(7565), TX(7566), TX(7567), TX(7568)}); element(t145721, Jmod(num(get(q2_67112, NM(135), SITE(98740))), 5.0)); });
(void)({ const Value t145722 = K_67111; ({ const Value t145723[] = {get(q2_67112, NM(77), SITE(98741)), get(q2_67112, NM(133), SITE(98742)), ({ Obj* t145724 = object(5); copyInto(t145724, o_67115); t145724->put(NM(98), Value((less(({ const Value t145725 = T5_67113; ({ const Value t145726[] = {Value(2.0)}; invoke(t145725, NM(152), SITE(98743), t145726, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t145724->put(NM(99), ({ Value t145727 = G.HATS2_2117; element(t145727, Jmod(num(get(q2_67112, NM(135), SITE(98744))), 4.0)); })); t145724->put(NM(138), ((std::fabs(({ Value t145728 = get(q2_67112, NM(77), SITE(98745)); (num(t145728) - num(get(K_67111, NM(77), SITE(98746)))); })) < 70.0) ? TX(1015) : TX(65))); t145724->put(NM(139), Value((-1.0))); Value{t145724}; })}; invoke(t145722, NM(151), SITE(98747), t145723, uint32_t(3)); }); });
(void)({ const Value t145729 = P15_67114; ({ const Value t145730[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.62), Value(0.5)}), listed({Value(0.8), Value(0.72)}), listed({Value(1.1), Value(0.68)}), listed({Value(1.16), Value(0.0)})}), ({ const Value t145731 = T5_67113; ({ const Value t145732[] = {listed({Value(92.0), Value(104.0), Value(74.0)})}; invoke(t145731, NM(176), SITE(98748), t145732, uint32_t(1)); }); })}; invoke(t145729, NM(260), SITE(98749), t145730, uint32_t(2)); }); });
(void)({ const Value t145733 = P15_67114; ({ const Value t145734[] = {listed({listed({Value(1.02), Value(0.02)}), listed({Value(1.1), Value(0.52)}), listed({Value(2.16), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t145735 = T5_67113; ({ const Value t145736[] = {listed({Value(204.0), Value(178.0), Value(136.0)})}; invoke(t145735, NM(176), SITE(98750), t145736, uint32_t(1)); }); })}; invoke(t145733, NM(260), SITE(98751), t145734, uint32_t(2)); }); });
(void)({ const Value t145737 = P15_67114; ({ const Value t145738[] = {word4_67116, Value(1.6), Value(0.14), Value(0.28), ({ const Value t145739 = K_67111; ({ const Value t145740[] = {G.BLACK8_2074, Value(0.85)}; invoke(t145739, NM(248), SITE(98752), t145740, uint32_t(2)); }); })}; invoke(t145737, NM(37), SITE(98753), t145738, uint32_t(5)); }); });
return undefined;
}
// species 68000
Value w10887(const Call& c) { (void)c;     Value r_67720 = c[0]; 
return (less(r_67720, Value(0.55), 0) ? listed({TX(7619), Value(0.8), Value(2.0)}) : (less(r_67720, Value(0.8), 0) ? listed({TX(7800), Value(7.0), Value(12.0)}) : listed({TX(7620), Value(0.8), Value(1.8)})));
}
// liner 68257
Value w10911(const Call& c) { (void)c;     Value P15_67841 = c[0]; Value a2_67842 = c[1]; Value b_67843 = c[2]; Value len2_67844 = c[3]; Value q2_67845 = c[4]; Value s2_67846 = c[5]; Value t147067 = c[6]; if (t147067.undef()) t147067 = Value(object()); Value o_67847 = t147067; 
double h4_67848 = (num(len2_67844) * 0.094); Value W9_67849 = listed({Value(226.0), Value(228.0), Value(228.0)}); Value y_67850 = add(b_67843, Value((num(len2_67844) * 0.075)));
(void)({ const Value t147068 = P15_67841; ({ const Value t147069[] = {listed({listed({a2_67842, add(y_67850, Value((h4_67848 * 0.5)))}), listed({add(a2_67842, Value((num(len2_67844) * 0.035))), add(y_67850, Value((h4_67848 * 0.12)))}), listed({add(a2_67842, Value((num(len2_67844) * 0.11))), y_67850}), listed({add(a2_67842, Value((num(len2_67844) * 0.7))), y_67850}), listed({add(a2_67842, len2_67844), add(y_67850, Value((h4_67848 * 0.72)))}), listed({add(a2_67842, len2_67844), add(y_67850, Value((h4_67848 * 0.86)))}), listed({add(a2_67842, Value((num(len2_67844) * 0.8))), add(y_67850, Value(h4_67848))}), listed({add(a2_67842, Value((num(len2_67844) * 0.1))), add(y_67850, Value(h4_67848))}), listed({add(a2_67842, Value((num(len2_67844) * 0.035))), add(y_67850, Value((h4_67848 * 0.8)))})}), W9_67849}; invoke(t147068, NM(260), SITE(99537), t147069, uint32_t(2)); }); });
(void)({ const Value t147070 = P15_67841; ({ const Value t147071[] = {listed({listed({add(a2_67842, Value((num(len2_67844) * 0.11))), y_67850}), listed({add(a2_67842, Value((num(len2_67844) * 0.7))), y_67850}), listed({add(a2_67842, len2_67844), add(y_67850, Value((h4_67848 * 0.72)))}), listed({add(a2_67842, Value((num(len2_67844) * 0.7))), add(y_67850, Value((h4_67848 * 0.36)))}), listed({add(a2_67842, Value((num(len2_67844) * 0.035))), add(y_67850, Value((h4_67848 * 0.36)))}), listed({add(a2_67842, Value((num(len2_67844) * 0.035))), add(y_67850, Value((h4_67848 * 0.12)))})}), listed({Value(186.0), Value(190.0), Value(192.0)}), Value(false)}; invoke(t147070, NM(260), SITE(99538), t147071, uint32_t(3)); }); });
(void)({ const Value t147072 = P15_67841; ({ const Value t147073[] = {listed({listed({add(a2_67842, Value((num(len2_67844) * 0.83))), add(y_67850, Value((h4_67848 * 0.9)))}), listed({add(a2_67842, Value((num(len2_67844) * 0.93))), add(y_67850, Value((h4_67848 * 2.75)))}), listed({add(a2_67842, Value((num(len2_67844) * 0.99))), add(y_67850, Value((h4_67848 * 2.75)))}), listed({add(a2_67842, Value((num(len2_67844) * 0.975))), add(y_67850, Value((h4_67848 * 0.85)))})}), q2_67845}; invoke(t147072, NM(260), SITE(99539), t147073, uint32_t(2)); }); });
(void)({ const Value t147074 = P15_67841; ({ const Value t147075[] = {listed({listed({add(a2_67842, Value((num(len2_67844) * 0.87))), add(y_67850, Value((h4_67848 * 0.8)))}), listed({add(a2_67842, Value((num(len2_67844) * 1.0))), add(y_67850, Value((h4_67848 * 1.05)))}), listed({add(a2_67842, Value((num(len2_67844) * 1.03))), add(y_67850, Value((h4_67848 * 1.0)))}), listed({add(a2_67842, Value((num(len2_67844) * 0.95))), add(y_67850, Value((h4_67848 * 0.66)))})}), listed({Value(196.0), Value(198.0), Value(198.0)})}; invoke(t147074, NM(260), SITE(99540), t147075, uint32_t(2)); }); });
(void)({ const Value t147076 = P15_67841; ({ const Value t147077[] = {listed({listed({add(a2_67842, Value((num(len2_67844) * 0.36))), add(y_67850, Value((h4_67848 * 0.3)))}), listed({add(a2_67842, Value((num(len2_67844) * 0.5))), Value((num(y_67850) - (h4_67848 * 0.1)))}), listed({add(a2_67842, Value((num(len2_67844) * 0.62))), add(y_67850, Value((h4_67848 * 0.06)))}), listed({add(a2_67842, Value((num(len2_67844) * 0.56))), add(y_67850, Value((h4_67848 * 0.34)))})}), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t147076, NM(260), SITE(99541), t147077, uint32_t(2)); }); });
(void)({ const Value t147078 = P15_67841; ({ const Value t147079[] = {add(a2_67842, Value((num(len2_67844) * 0.33))), Value((num(y_67850) - (h4_67848 * 0.52))), Value((num(len2_67844) * 0.085)), Value((h4_67848 * 0.46)), (truthy(get(o_67847, NM(3067), SITE(99542))) ? listed({Value(206.0), Value(212.0), Value(214.0)}) : listed({Value(120.0), Value(126.0), Value(132.0)}))}; invoke(t147078, NM(107), SITE(99543), t147079, uint32_t(5)); }); });
(void)({ const Value t147080 = P15_67841; ({ const Value t147081[] = {add(a2_67842, Value((num(len2_67844) * 0.06))), add(y_67850, Value((h4_67848 * 0.55))), Value((num(len2_67844) * 0.78)), Value((h4_67848 * 0.16)), (truthy(get(o_67847, NM(3067), SITE(99544))) ? listed({Value(206.0), Value(208.0), Value(206.0)}) : q2_67845), Value(false)}; invoke(t147080, NM(107), SITE(99545), t147081, uint32_t(6)); }); });
for (Walk t147082(listed({Value(0.1), Value(0.5)})); t147082.next();) { Value u_67851 = t147082.now();
{
(void)({ const Value t147083 = P15_67841; ({ const Value t147084[] = {listed({listed({listed({add(a2_67842, Value((num(len2_67844) * num(u_67851)))), y_67850}), listed({add(a2_67842, Value((num(len2_67844) * num(u_67851)))), add(b_67843, Value((num(len2_67844) * 0.02)))})})}), get(P15_67841, NM(254), SITE(99546)), Value(1.0)}; invoke(t147083, NM(261), SITE(99547), t147084, uint32_t(3)); }); });
(void)({ const Value t147085 = P15_67841; ({ const Value t147086[] = {add(a2_67842, Value((num(len2_67844) * num(u_67851)))), add(b_67843, Value((num(len2_67844) * 0.016))), Value((num(len2_67844) * 0.016)), listed({Value(44.0), Value(44.0), Value(46.0)}), Value(false)}; invoke(t147085, NM(246), SITE(99548), t147086, uint32_t(5)); }); });
}
}
(void)({ s2_67846; undefined; });
return undefined;
}
// function 68571
Value w10945(const Call& c) { (void)c;     Value v_68066 = c[0]; 
return Value((num(v_68066) * 0.93));
}
// r 69781
Value w11068(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_68825 = c.fn->held_()[0]; Box* e_68829 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_68830 = c[0]; 
return ({ const Value t149800[] = {get(q2_68825, NM(135), SITE(101190)), e_68829->v, add(k_68830, Value(40.0))}; call(G.hash_228, undefined, t149800, uint32_t(3)); });
}
// newlyweds 70091
Value w11102(const Call& c) { Globals& G = *now_; (void)c;     Value K_69012 = c[0]; Value q2_69013 = c[1]; Value T5_69014 = c[2]; 
if (less(get(get(K_69012, NM(145), SITE(101479)), NM(128), SITE(101480)), Value(0.4), 1)) {
return undefined;
}
Value P15_69015 = f128(K_69012, T5_69014, undefined);
(void)({ const Value t150225[] = {K_69012, q2_69013, Value((-0.5)), made(SHAPE(1713), {Value(1.0), TX(7586), TX(7586)})}; call(G.one4_2257, undefined, t150225, uint32_t(4)); });
(void)({ const Value t150226[] = {K_69012, q2_69013, Value(0.5), made(SHAPE(1714), {Value((-1.0)), TX(7889), TX(7889), TX(425)}), Value(1.0)}; call(G.one4_2257, undefined, t150226, uint32_t(5)); });
(void)({ const Value t150227 = P15_69015; ({ const Value t150228[] = {listed({listed({Value(0.24), Value(0.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.66), Value(1.0)}), listed({Value(1.05), Value(0.0)})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t150227, NM(260), SITE(101481), t150228, uint32_t(2)); }); });
(void)({ const Value t150229 = P15_69015; ({ const Value t150230[] = {listed({listed({Value(0.42), Value(1.76)}), listed({Value(0.62), Value(1.74)}), listed({Value(1.0), Value(0.7)}), listed({Value(0.7), Value(0.8)})}), ({ const Value t150231 = K_69012; ({ const Value t150232[] = {({ const Value t150233 = get(K_69012, NM(186), SITE(101482)); ({ const Value t150234[] = {listed({Value(246.0), Value(244.0), Value(240.0)})}; invoke(t150233, NM(282), SITE(101483), t150234, uint32_t(1)); }); }), Value(0.6)}; invoke(t150231, NM(248), SITE(101484), t150232, uint32_t(2)); }); }), Value(false)}; invoke(t150229, NM(260), SITE(101485), t150230, uint32_t(3)); }); });
(void)({ const Value t150235[] = {K_69012, q2_69013, Value(2.0), made(SHAPE(1715), {Value((-1.0)), TX(401), TX(401), TX(7890), TX(666)}), Value(2.0)}; call(G.one4_2257, undefined, t150235, uint32_t(5)); });
{ double e_69016 = 0.0;
for (; (e_69016 < 3.0); (e_69016 = (e_69016 + 1.0))) {
(void)({ const Value t150237[] = {K_69012, q2_69013, Value(((-2.4) - (e_69016 * 0.9))), made(SHAPE(1651), {Value(1.0), (truthy(e_69016) ? TX(1015) : TX(65)), (truthy(e_69016) ? ({ 0.0; undefined; }) : TX(665))}), Value((3.0 + e_69016))}; call(G.one4_2257, undefined, t150237, uint32_t(5)); });
} }
if (truthy(({ const Value t150238[] = {K_69012}; call(G.day7_2256, undefined, t150238, uint32_t(1)); }))) {
{ double e_69017 = 0.0;
for (; (e_69017 < 12.0); (e_69017 = (e_69017 + 1.0))) {
{
Value u_69018 = ({ Value t150240 = get(K_69012, NM(148), SITE(101486)); f60(t150240, 0.4, e_69017, Value(12.0), undefined); });
(void)({ const Value t150241 = P15_69015; ({ const Value t150242[] = {Value(((-1.4) + (2.8 * num(({ const Value t150243[] = {Value(e_69017), Value(5.0)}; call(G.hash_228, undefined, t150243, uint32_t(2)); }))))), Value((2.4 - (2.2 * num(u_69018)))), Value(0.04), ({ Value t150244 = listed({listed({Value(230.0), Value(120.0), Value(140.0)}), listed({Value(240.0), Value(236.0), Value(226.0)})}); element(t150244, double(i32(e_69017) & i32(1.0))); }), Value(false)}; invoke(t150241, NM(246), SITE(101487), t150242, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// drillrig 70601
Value w11160(const Call& c) { Globals& G = *now_; (void)c;     Value K_69314 = c[0]; Value q2_69315 = c[1]; Value T5_69316 = c[2]; 
Value P15_69317 = f128(K_69314, T5_69316, undefined);
(void)({ const Value t150987 = T5_69316; ({ const Value t150988[] = {get(T5_69316, NM(7), SITE(101924)), get(T5_69316, NM(8), SITE(101925)), Value(4.0)}; invoke(t150987, NM(330), SITE(101926), t150988, uint32_t(3)); }); });
(void)({ const Value t150989 = P15_69317; ({ const Value t150990[] = {Value((-3.6)), Value(0.9), Value(6.4), Value(1.4), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t150989, NM(107), SITE(101927), t150990, uint32_t(5)); }); });
(void)({ const Value t150991 = P15_69317; ({ const Value t150992[] = {Value(1.0), Value(2.3), Value(1.8), Value(1.5), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t150991, NM(107), SITE(101928), t150992, uint32_t(5)); }); });
(void)({ const Value t150993 = P15_69317; ({ const Value t150994[] = {Value(1.4), Value(2.7), Value(1.1), Value(0.9), listed({Value(84.0), Value(104.0), Value(114.0)})}; invoke(t150993, NM(107), SITE(101929), t150994, uint32_t(5)); }); });
(void)({ const Value t150995 = P15_69317; ({ const Value t150996[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(0.8)}), listed({Value(3.0), Value(0.8)}), listed({Value(3.0), Value(0.0)})}), listed({Value(64.0), Value(62.0), Value(60.0)})}; invoke(t150995, NM(260), SITE(101930), t150996, uint32_t(2)); }); });
(void)({ const Value t150997 = P15_69317; ({ const Value t150998[] = {listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-3.4)), Value(12.0)})}), listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-2.4)), Value(12.0)})}), Value(7.0), listed({Value(180.0), Value(80.0), Value(56.0)}), Value(1.0)}; invoke(t150997, NM(271), SITE(101931), t150998, uint32_t(5)); }); });
(void)({ const Value t150999 = P15_69317; ({ const Value t151000[] = {listed({listed({listed({Value((-2.9)), Value(0.0)}), listed({Value((-2.9)), Value(9.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.6)}; invoke(t150999, NM(261), SITE(101932), t151000, uint32_t(3)); }); });
(void)({ const Value t151001 = P15_69317; ({ const Value t151002[] = {Value((-2.9)), Value(12.2), Value(1.8), listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t151001, NM(272), SITE(101933), t151002, uint32_t(4)); }); });
if (truthy(({ const Value t151004 = ({ const Value t151003[] = {K_69314}; call(G.day7_2256, undefined, t151003, uint32_t(1)); }); !truthy(t151004) ? t151004 : Value(less(get(get(K_69314, NM(145), SITE(101934)), NM(508), SITE(101935)), Value(0.3), 0)); }))) {
{ double e_69318 = 0.0;
for (; (e_69318 < 5.0); (e_69318 = (e_69318 + 1.0))) {
{
Value u_69319 = ({ Value t151006 = get(K_69314, NM(148), SITE(101936)); f60(t151006, 0.3, e_69318, Value(5.0), undefined); });
(void)({ Value t151016 = get(K_69314, NM(154), SITE(101937)); Value t151017 = ({ const Value t151007 = P15_69317; ({ const Value t151008[] = {Value(((-2.9) - (num(u_69319) * 3.0)))}; invoke(t151007, NM(108), SITE(101938), t151008, uint32_t(1)); }); }); Value t151018 = ({ const Value t151009 = P15_69317; ({ const Value t151010[] = {Value((0.4 + (num(u_69319) * 1.6)))}; invoke(t151009, NM(256), SITE(101939), t151010, uint32_t(1)); }); }); double t151019 = ({ double t151011 = (0.5 + (1.4 * num(u_69319))); (t151011 * num(get(P15_69317, NM(250), SITE(101940)))); }); Value t151020 = ({ const Value t151012 = K_69314; ({ const Value t151013[] = {get(get(K_69314, NM(186), SITE(101941)), NM(289), SITE(101942)), ({ const Value t151014 = get(K_69314, NM(186), SITE(101943)); ({ const Value t151015[] = {listed({Value(190.0), Value(150.0), Value(118.0)})}; invoke(t151014, NM(282), SITE(101944), t151015, uint32_t(1)); }); }), Value(0.6)}; invoke(t151012, NM(249), SITE(101945), t151013, uint32_t(3)); }); }); double t151021 = (0.3 * (1.0 - num(u_69319))); f68(t151016, t151017, t151018, t151019, t151020, Value(t151021), Value(e_69318)); });
}
} }
}
if (truthy(({ const Value t151022[] = {K_69314}; call(G.out5_2254, undefined, t151022, uint32_t(1)); }))) {
(void)({ const Value t151023[] = {K_69314, q2_69315, Value((-5.4)), made(SHAPE(1644), {Value(1.0), Value(4.0), TX(7941), TX(666)})}; call(G.one4_2257, undefined, t151023, uint32_t(4)); });
}
return undefined;
}
// species 71982
Value w11269(const Call& c) { (void)c;     Value r_69994 = c[0]; 
return (less(r_69994, Value(0.66), 0) ? listed({TX(1879), Value(0.4), Value(1.1)}) : (less(r_69994, Value(0.84), 0) ? listed({TX(7798), Value(2.0), Value(4.4)}) : listed({TX(114), Value(0.6), Value(2.2)})));
}
// mopane 72369
Value w11302(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70173 = c[0]; 
Value L3_70175 = Value(array()); Value W9_70176 = Value(array());
{ double i_70178 = 0.0;
for (; (i_70178 < 5.0); (i_70178 = (i_70178 + 1.0))) {
{
double a2_70179 = ((-0.7) + ((1.4 * i_70178) / 4.0)); double x_70180 = (std::sin(a2_70179) * 0.6); double y_70181 = (0.5 + ((0.34 * std::cos(a2_70179)) * num(f11303((3.0 + i_70178), s2_70173))));
(void)({ const Value t152992 = W9_70176; ({ const Value t152993[] = {({ const Value t152994[] = {Value(0.0), Value(0.0), Value((x_70180 * 0.8)), Value(y_70181), Value(0.016), Value(0.008)}; call(G.stick2_2308, undefined, t152994, uint32_t(6)); })}; invoke(t152992, NM(2), SITE(103091), t152993, uint32_t(1)); }); });
(void)({ const Value t152995 = L3_70175; ({ const Value t152996[] = {({ const Value t152997[] = {Value(({ double t152998 = (num(s2_70173) * 5.0); (t152998 + i_70178); })), Value(x_70180), Value((y_70181 + 0.1)), Value(0.24), Value((0.22 + (0.05 * num(f11303((9.0 + i_70178), s2_70173))))), Value(12.0), Value(0.2)}; call(G.lobe_2309, undefined, t152997, uint32_t(7)); })}; invoke(t152995, NM(2), SITE(103092), t152996, uint32_t(1)); }); });
}
} }
return ({ const Value t152999[] = {({ const Value t153000[] = {L3_70175, W9_70176}; call(G.many2_2307, undefined, t153000, uint32_t(2)); }), G.ball2_2313}; call(G.far3_2311, undefined, t152999, uint32_t(2)); });
}
// lala 72443
Value w11329(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153083[] = {Value(6.0), G.palm3_2320}; call(G.set6_2306, undefined, t153083, uint32_t(2)); });
}
// protea 72443
Value w11338(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153094[] = {Value(5.0), G.protea_2329}; call(G.set6_2306, undefined, t153094, uint32_t(2)); });
}
// maizewomen 73011
Value w11419(const Call& c) { Globals& G = *now_; (void)c;     Value K_70614 = c[0]; Value q2_70615 = c[1]; Value T5_70616 = c[2]; 
{ double j_70617 = 0.0;
for (; (j_70617 < 3.0); (j_70617 = (j_70617 + 1.0))) {
{
double X_70618 = ({ double t153752 = (num(get(q2_70615, NM(77), SITE(103488))) - 3.0); (t153752 + (j_70617 * 3.0)); });
(void)({ Value t153754 = get(q2_70615, NM(133), SITE(103489)); Value t153755 = ({ Value t153753 = get(q2_70615, NM(135), SITE(103490)); add(t153753, Value(j_70617)); }); f2715(K_70614, Value(X_70618), t153754, t153755, made(SHAPE(4), {TX(666), Value((truthy(double(i32(j_70617) & i32(1.0))) ? (-1.0) : 1.0))})); });
Value P15_70619 = ({ const Value t153756[] = {K_70614, Value(X_70618), get(q2_70615, NM(133), SITE(103491)), get(T5_70616, NM(254), SITE(103492)), Value((truthy(double(i32(j_70617) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.spot_2344, undefined, t153756, uint32_t(5)); }); double a2_70620 = (std::sin(({ double t153757 = (num(get(K_70614, NM(148), SITE(103493))) * 2.2); (t153757 + (j_70617 * 2.0)); })) * 0.5);
(void)({ const Value t153758 = P15_70619; ({ const Value t153759[] = {listed({listed({listed({Value(0.3), Value(1.1)}), listed({Value(0.95), Value((0.7 + (a2_70620 * 0.6)))})})}), ({ const Value t153760 = T5_70616; ({ const Value t153761[] = {listed({Value(132.0), Value(100.0), Value(74.0)})}; invoke(t153760, NM(176), SITE(103494), t153761, uint32_t(1)); }); }), Value(Jmax(1.2, (0.06 * num(get(P15_70619, NM(250), SITE(103495))))))}; invoke(t153758, NM(261), SITE(103496), t153759, uint32_t(3)); }); });
(void)({ const Value t153762 = P15_70619; ({ const Value t153763[] = {listed({listed({listed({Value(0.95), Value((0.7 + (a2_70620 * 0.6)))}), listed({Value(0.82), Value((0.56 + (a2_70620 * 0.6)))})})}), ({ const Value t153764 = T5_70616; ({ const Value t153765[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t153764, NM(176), SITE(103497), t153765, uint32_t(1)); }); }), Value(2.0)}; invoke(t153762, NM(261), SITE(103498), t153763, uint32_t(3)); }); });
}
} }
(void)({ Value t153766 = add(get(q2_70615, NM(77), SITE(103499)), Value(8.0)); Value t153767 = get(q2_70615, NM(133), SITE(103500)); f2711(K_70614, TX(8043), t153766, t153767, Value(2.0), Value(1.0), Value(function(w11420, "", 1, {T5_70616}, 2)), undefined, undefined); });
(void)({ double t153768 = (num(get(q2_70615, NM(77), SITE(103501))) - 8.0); Value t153769 = get(q2_70615, NM(133), SITE(103502)); f2711(K_70614, TX(8043), Value(t153768), t153769, Value(1.9), Value(2.0), Value(function(w11421, "", 1, {T5_70616}, 2)), undefined, undefined); });
return undefined;
}
// lift6 74641
double f11566(Value X_71454, Value z_71455, Value K_71440, Value i_71441) { 
return (less(z_71455, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t156481 = ({ const Value t156473 = K_71440; ({ const Value t156474[] = {({ const Value t156475 = get(K_71440, NM(144), SITE(105321)); ({ const Value t156476[] = {get(i_71441, NM(77), SITE(105322))}; invoke(t156475, NM(40), SITE(105323), t156476, uint32_t(1)); }); }), z_71455}; invoke(t156473, NM(312), SITE(105324), t156474, uint32_t(2)); }); }); (num(t156481) - num(({ const Value t156477 = K_71440; ({ const Value t156478[] = {({ const Value t156479 = get(K_71440, NM(78), SITE(105325)); ({ const Value t156480[] = {X_71454, z_71455}; invoke(t156479, NM(53), SITE(105326), t156480, uint32_t(2)); }); }), z_71455}; invoke(t156477, NM(312), SITE(105327), t156478, uint32_t(2)); }); }))); })));
}
// up6 74643
Value f11567(Value X_71456, Value z_71457, Value go4_71458, Value c2_71446, Value K_71440, Value i_71441) { 
(void)({ const Value t156482 = c2_71446; invoke(t156482, NM(31), SITE(105328), nullptr, uint32_t(0)); });
(void)({ const Value t156483 = c2_71446; ({ const Value t156484[] = {Value(0.0), Value(f11566(X_71456, z_71457, K_71440, i_71441))}; invoke(t156483, NM(195), SITE(105329), t156484, uint32_t(2)); }); });
(void)call(go4_71458, undefined, nullptr, uint32_t(0));
(void)({ const Value t156485 = c2_71446; invoke(t156485, NM(38), SITE(105330), nullptr, uint32_t(0)); });
return undefined;
}
// function 75126
Value w11639(const Call& c) { (void)c;   const Value P15_71664 = c.fn->held_()[0]; const Value mat5_71665 = c.fn->held_()[1]; const Value S37_71663 = c.fn->held_()[2];   
{ double e_71671 = 0.0;
for (; (e_71671 < 8.0); (e_71671 = (e_71671 + 1.0))) {
(void)({ const Value t157113 = P15_71664; ({ const Value t157114[] = {listed({listed({Value(((-1.7) + (e_71671 * 0.45))), Value(0.5)}), listed({Value(((-1.7) + (e_71671 * 0.45))), Value(0.66)}), listed({Value(((-1.36) + (e_71671 * 0.45))), Value(0.56)}), listed({Value(((-1.36) + (e_71671 * 0.45))), Value(0.5)})}), ({ const Value t157115[] = {({ Value t157117 = listed({listed({Value(226.0), Value(176.0), Value(62.0)}), listed({Value(186.0), Value(60.0), Value(54.0)}), listed({Value(90.0), Value(140.0), Value(136.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}); element(t157117, Jmod(num(({ double t157116 = e_71671; add(Value(t157116), get(S37_71663, NM(135), SITE(105690))); })), 4.0)); })}; call(mat5_71665, undefined, t157115, uint32_t(1)); })}; invoke(t157113, NM(260), SITE(105691), t157114, uint32_t(2)); }); });
} }
return undefined;
}
// function 75282
Value w11657(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_71722 = c.fn->held_()[0]; const Value mat5_71721 = c.fn->held_()[1]; const Value K_71717 = c.fn->held_()[2]; const Value i_71718 = c.fn->held_()[3]; const Value z_71720 = c.fn->held_()[4];   
{ double e_71725 = 0.0;
for (; (e_71725 < 4.0); (e_71725 = (e_71725 + 1.0))) {
{
double x_71726 = ((-3.6) + (e_71725 * 1.1));
(void)({ const Value t157295 = P15_71722; ({ const Value t157296[] = {listed({listed({Value((x_71726 - 0.7)), Value(0.0)}), listed({Value((x_71726 - 0.5)), Value(0.8)}), listed({Value(x_71726), Value(1.1)}), listed({Value((x_71726 + 0.5)), Value(0.8)}), listed({Value((x_71726 + 0.7)), Value(0.0)})}), ({ const Value t157297[] = {listed({Value((112.0 + (8.0 * e_71725))), Value(146.0), Value(70.0)})}; call(mat5_71721, undefined, t157297, uint32_t(1)); })}; invoke(t157295, NM(260), SITE(105800), t157296, uint32_t(2)); }); });
}
} }
{ double e_71727 = 0.0;
for (; (e_71727 < 7.0); (e_71727 = (e_71727 + 1.0))) {
{
double u_71728 = Jmod(({ double t157301 = (num(get(K_71717, NM(148), SITE(105801))) * 0.05); (t157301 + (({ double t157300 = e_71727; (t157300 + (0.7 * num(({ const Value t157299[] = {get(i_71718, NM(131), SITE(105802)), Value(e_71727), Value(41.0)}; call(G.hash_228, undefined, t157299, uint32_t(3)); })))); }) / 7.0)); }), 1.0); bool back5_71729 = (u_71728 > 0.5); double x_71730 = ((-14.0) + (15.0 * (back5_71729 ? (2.0 - (2.0 * u_71728)) : (2.0 * u_71728))));
(void)({ const Value t157302 = K_71717; ({ const Value t157303[] = {add(get(i_71718, NM(77), SITE(105803)), Value(x_71730)), Value(({ double t157304 = (num(z_71720) - 1.8); (t157304 - (0.3 * double(i32(e_71727) & i32(1.0)))); })), ({ Obj* t157305 = object(3); copyInto(t157305, ({ const Value t157306 = K_71717; ({ const Value t157307[] = {Value(double(i32(num(({ Value t157308 = get(i_71718, NM(131), SITE(105804)); add(t157308, Value(e_71727)); }))) & i32(1023.0)))}; invoke(t157306, NM(368), SITE(105805), t157307, uint32_t(1)); }); })); t157305->put(NM(139), Value((back5_71729 ? (-1.0) : 1.0))); t157305->put(NM(136), Value(({ double t157309 = (num(get(K_71717, NM(148), SITE(105806))) * 5.0); (t157309 + e_71727); }))); Value{t157305}; })}; invoke(t157302, NM(151), SITE(105807), t157303, uint32_t(3)); }); });
if (!back5_71729) {
(void)({ const Value t157310 = P15_71722; ({ const Value t157311[] = {listed({listed({Value((x_71730 - 0.36)), Value(1.7)}), listed({Value((x_71730 - 0.3)), Value(2.1)}), listed({Value((x_71730 + 0.3)), Value(2.1)}), listed({Value((x_71730 + 0.36)), Value(1.7)})}), ({ const Value t157312[] = {(truthy(double(i32(e_71727) & i32(1.0))) ? listed({Value(126.0), Value(147.0), Value(90.0)}) : listed({Value(214.0), Value(202.0), Value(172.0)}))}; call(mat5_71721, undefined, t157312, uint32_t(1)); })}; invoke(t157310, NM(260), SITE(105808), t157311, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// banana2 75510
Value w11690(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71898 = c[0]; 
Value m3_71899 = Value(array()); double n3_71900 = (2.0 + double(i32((num(({ const Value t157572[] = {s2_71898, Value(1.0)}; call(G.hash_228, undefined, t157572, uint32_t(2)); })) * 2.0)) | i32(0.0)));
{ double q2_71902 = 0.0;
for (; (q2_71902 < n3_71900); (q2_71902 = (q2_71902 + 1.0))) {
{
double x_71903 = ((q2_71902 - ((n3_71900 - 1.0) / 2.0)) * 0.3); double h4_71904 = (0.42 + (0.16 * num(({ const Value t157574[] = {s2_71898, Value(q2_71902), Value(2.0)}; call(G.hash_228, undefined, t157574, uint32_t(3)); }))));
(void)({ const Value t157575 = m3_71899; ({ const Value t157576[] = {({ const Value t157577[] = {Value((x_71903 * 0.7)), Value(0.0), Value(x_71903), Value(h4_71904), Value(0.05), Value(0.035)}; call(G.stick3_2438, undefined, t157577, uint32_t(6)); })}; invoke(t157575, NM(2), SITE(105952), t157576, uint32_t(1)); }); });
{ double i_71905 = 0.0;
for (; (i_71905 < 6.0); (i_71905 = (i_71905 + 1.0))) {
{
Value a2_71906 = ({ Value t157581 = ({ const Value t157579[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_71905 / 5.0))}; call(G.mix3_225, undefined, t157579, uint32_t(3)); }); add(t157581, Value((0.2 * (num(({ const Value t157580[] = {s2_71898, Value(q2_71902), Value(i_71905)}; call(G.hash_228, undefined, t157580, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t157582 = m3_71899; ({ const Value t157583[] = {({ const Value t157584[] = {Value(x_71903), Value(h4_71904), a2_71906, Value((0.42 + (0.12 * num(({ const Value t157585[] = {s2_71898, Value(i_71905), Value((q2_71902 + 5.0))}; call(G.hash_228, undefined, t157585, uint32_t(3)); }))))), Value((0.16 + (0.14 * std::fabs(std::cos(num(a2_71906)))))), Value(0.1), Value(0.0)}; call(G.frond_2442, undefined, t157584, uint32_t(7)); })}; invoke(t157582, NM(2), SITE(105953), t157583, uint32_t(1)); }); });
}
} }
}
} }
Value g_71901 = ({ const Value t157586[] = {m3_71899}; call(G.many3_2437, undefined, t157586, uint32_t(1)); });
(void)({ const Value t157587 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.52)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.46)), Value(0.82)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.02), Value(1.0)}), listed({Value(0.14), Value(0.68)}), listed({Value(0.46), Value(0.88)}), listed({Value(0.28), Value(0.52)}), listed({Value(0.56), Value(0.34)}), listed({Value(0.05), Value(0.0)})}); set(g_71901, NM(352), t157587, SITE(105954)); t157587; });
return g_71901;
}
// function 76697
Value w11758(const Call& c) { (void)c;   Box* j_72326 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_72329 = c[0]; 
return Value(function(w11759, "", 2, {q2_72329, Value(reinterpret_cast<uint64_t>(j_72326), 0)}, 2));
}
// PT 78010
Value w11848(const Call& c) { Globals& G = *now_; (void)c;     Value K_73104 = c[0]; Value i_73105 = c[1]; Value T5_73106 = c[2]; 
(void)({ const double t161003 = 0.9; set(get(K_73104, NM(154), SITE(108204)), NM(177), Value(t161003), SITE(108205)); t161003; });
return ({ const Value t161004[] = {K_73104, get(T5_73106, NM(108), SITE(108206)), add(({ const Value t161005 = K_73104; ({ const Value t161006[] = {({ const Value t161007 = get(K_73104, NM(144), SITE(108207)); ({ const Value t161008[] = {get(i_73105, NM(77), SITE(108208))}; invoke(t161007, NM(40), SITE(108209), t161008, uint32_t(1)); }); }), get(i_73105, NM(133), SITE(108210))}; invoke(t161005, NM(312), SITE(108211), t161006, uint32_t(2)); }); }), Value(2.0)), get(T5_73106, NM(250), SITE(108212)), get(T5_73106, NM(48), SITE(108213))}; call(G.pen5_2427, undefined, t161004, uint32_t(5)); });
}
// toddyman 79563
Value w11942(const Call& c) { Globals& G = *now_; (void)c;     Value K_73865 = c[0]; Value q2_73866 = c[1]; Value T5_73867 = c[2]; 
Value P15_73868 = ({ const Value t163214[] = {K_73865, get(T5_73867, NM(7), SITE(109479)), get(T5_73867, NM(8), SITE(109480)), get(T5_73867, NM(250), SITE(109481)), get(T5_73867, NM(254), SITE(109482))}; call(G.pen5_2427, undefined, t163214, uint32_t(5)); }); Value f3_73869 = get(T5_73867, NM(176), SITE(109483)); const Value t163215 = K_73865; needObject(t163215); Value c2_73870 = get(t163215, NM(154), SITE(109484)); double H6_73871 = 13.0; double u_73872 = (0.5 + (0.42 * std::sin(({ double t163218 = (num(get(K_73865, NM(148), SITE(109485))) * 0.07); (t163218 + (num(({ const Value t163216 = T5_73867; ({ const Value t163217[] = {Value(1.0)}; invoke(t163216, NM(152), SITE(109486), t163217, uint32_t(1)); }); })) * 6.0)); })))); double s2_73873 = (0.1 * std::sin((num(get(K_73865, NM(148), SITE(109487))) * 1.4))); double y_73874 = ((H6_73871 * 0.84) * u_73872);
(void)({ const Value t163219 = c2_73870; invoke(t163219, NM(174), SITE(109488), nullptr, uint32_t(0)); });
(void)({ const Value t163220 = K_73865; ({ const Value t163221[] = {c2_73870, element(get(get(K_73865, NM(290), SITE(109489)), NM(3080), SITE(109490)), 1.0), get(T5_73867, NM(7), SITE(109491)), get(T5_73867, NM(8), SITE(109492)), Value((H6_73871 * num(get(T5_73867, NM(250), SITE(109493)))))}; invoke(t163220, NM(293), SITE(109494), t163221, uint32_t(5)); }); });
(void)({ const Value t163223 = ({ const Value t163222[] = {listed({Value(109.0), Value(126.0), Value(82.0)})}; call(f3_73869, undefined, t163222, uint32_t(1)); }); set(c2_73870, NM(25), t163223, SITE(109495)); t163223; });
(void)({ const Value t163224 = c2_73870; invoke(t163224, NM(176), SITE(109496), nullptr, uint32_t(0)); });
(void)({ const Value t163227 = ({ const Value t163225 = K_73865; ({ const Value t163226[] = {get(K_73865, NM(48), SITE(109497)), Value(0.5)}; invoke(t163225, NM(248), SITE(109498), t163226, uint32_t(2)); }); }); set(c2_73870, NM(173), t163227, SITE(109499)); t163227; });
(void)({ const Value t163228 = c2_73870; invoke(t163228, NM(178), SITE(109500), nullptr, uint32_t(0)); });
(void)({ const Value t163229 = c2_73870; invoke(t163229, NM(174), SITE(109501), nullptr, uint32_t(0)); });
(void)({ const Value t163230 = K_73865; ({ const Value t163231[] = {c2_73870, get(element(get(get(K_73865, NM(290), SITE(109502)), NM(3080), SITE(109503)), 1.0), NM(224), SITE(109504)), get(T5_73867, NM(7), SITE(109505)), get(T5_73867, NM(8), SITE(109506)), Value((H6_73871 * num(get(T5_73867, NM(250), SITE(109507)))))}; invoke(t163230, NM(293), SITE(109508), t163231, uint32_t(5)); }); });
(void)({ const Value t163233 = ({ const Value t163232[] = {listed({Value(88.0), Value(78.0), Value(68.0)})}; call(f3_73869, undefined, t163232, uint32_t(1)); }); set(c2_73870, NM(25), t163233, SITE(109509)); t163233; });
(void)({ const Value t163234 = c2_73870; invoke(t163234, NM(176), SITE(109510), nullptr, uint32_t(0)); });
(void)({ const Value t163235 = P15_73868; ({ const Value t163236[] = {({ Arr* t163237 = array(2); t163237->push(listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.24), Value((H6_73871 * 0.82))})})); spread(t163237, ({ const Value t163238 = global(NM(169), SITE(109511)); ({ const Value t163239[] = {made(SHAPE(12), {Value(18.0)}), Value(function(w11943, "", 2, {}, 2))}; invoke(t163238, NM(125), SITE(109512), t163239, uint32_t(2)); }); })); Value{t163237}; }), ({ const Value t163240[] = {listed({Value(176.0), Value(150.0), Value(104.0)})}; call(f3_73869, undefined, t163240, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(T5_73867, NM(250), SITE(109513))))))}; invoke(t163235, NM(261), SITE(109514), t163236, uint32_t(3)); }); });
(void)({ const Value t163241 = P15_73868; ({ const Value t163242[] = {listed({listed({listed({Value(0.34), Value((y_73874 + 0.8))}), listed({Value(0.52), Value(((y_73874 + 0.4) + s2_73873))}), listed({Value(0.36), Value((y_73874 + s2_73873))})}), listed({listed({Value(0.34), Value((y_73874 + 0.8))}), listed({Value(0.5), Value(((y_73874 + 0.3) - s2_73873))}), listed({Value(0.34), Value(((y_73874 - 0.1) - s2_73873))})}), listed({listed({Value(0.42), Value((y_73874 + 1.3))}), listed({Value(0.3), Value(((y_73874 + 1.6) + s2_73873))})})}), ({ const Value t163243[] = {listed({Value(70.0), Value(66.0), Value(74.0)})}; call(f3_73869, undefined, t163243, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T5_73867, NM(250), SITE(109515))))))}; invoke(t163241, NM(261), SITE(109516), t163242, uint32_t(3)); }); });
(void)({ const Value t163244 = P15_73868; ({ const Value t163245[] = {listed({listed({Value(0.3), Value((y_73874 + 0.8))}), listed({Value(0.34), Value((y_73874 + 1.4))}), listed({Value(0.6), Value((y_73874 + 1.4))}), listed({Value(0.56), Value((y_73874 + 0.8))})}), ({ const Value t163246[] = {listed({Value(150.0), Value(106.0), Value(78.0)})}; call(f3_73869, undefined, t163246, uint32_t(1)); })}; invoke(t163244, NM(260), SITE(109517), t163245, uint32_t(2)); }); });
(void)({ const Value t163247 = P15_73868; ({ const Value t163248[] = {Value(0.42), Value((y_73874 + 1.58)), Value(0.12), ({ const Value t163249[] = {listed({Value(140.0), Value(102.0), Value(76.0)})}; call(f3_73869, undefined, t163249, uint32_t(1)); })}; invoke(t163247, NM(246), SITE(109518), t163248, uint32_t(4)); }); });
(void)({ const Value t163250 = P15_73868; ({ const Value t163251[] = {Value(0.7), Value((y_73874 + 0.74)), Value(0.16), ({ const Value t163252[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; call(f3_73869, undefined, t163252, uint32_t(1)); })}; invoke(t163250, NM(246), SITE(109519), t163251, uint32_t(4)); }); });
{ double e_73877 = 0.0;
for (; (e_73877 < 4.0); (e_73877 = (e_73877 + 1.0))) {
(void)({ const Value t163254 = P15_73868; ({ const Value t163255[] = {Value(((-1.8) + (e_73877 * 0.36))), Value(0.17), Value(0.17), ({ const Value t163256[] = {listed({Value(112.0), Value(84.0), Value(66.0)})}; call(f3_73869, undefined, t163256, uint32_t(1)); })}; invoke(t163254, NM(246), SITE(109520), t163255, uint32_t(4)); }); });
} }
(void)({ const Value t163257 = K_73865; ({ const Value t163258[] = {Value((num(get(q2_73866, NM(77), SITE(109521))) - 2.8)), get(q2_73866, NM(133), SITE(109522)), ({ Obj* t163259 = object(3); copyInto(t163259, ({ const Value t163260 = K_73865; ({ const Value t163261[] = {get(q2_73866, NM(135), SITE(109523))}; invoke(t163260, NM(368), SITE(109524), t163261, uint32_t(1)); }); })); t163259->put(NM(138), TX(921)); t163259->put(NM(139), Value(1.0)); Value{t163259}; })}; invoke(t163257, NM(151), SITE(109525), t163258, uint32_t(3)); }); });
return undefined;
}
// function 80617
Value w12019(const Call& c) { (void)c;   const Value K_74370 = c.fn->held_()[0]; const Value i_74371 = c.fn->held_()[1];   
{ double e_74381 = 0.0;
for (; (e_74381 < 10.0); (e_74381 = (e_74381 + 1.0))) {
(void)({ double t164569 = ({ double t164565 = ({ double t164563 = (num(get(i_74371, NM(77), SITE(110254))) - 28.0); (t164563 + (e_74381 * 6.0)); }); (t164565 + (1.6 * std::sin(({ double t164564 = (num(get(K_74370, NM(148), SITE(110255))) * 0.13); (t164564 + (e_74381 * 2.0)); })))); }); double t164570 = (num(get(i_74371, NM(133), SITE(110256))) - 1.6); Value t164571 = ({ Value t164566 = get(i_74371, NM(131), SITE(110257)); add(t164566, Value(e_74381)); }); double t164572 = ((std::cos(({ double t164567 = (num(get(K_74370, NM(148), SITE(110258))) * 0.13); (t164567 + (e_74381 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f2986(K_74370, Value(t164569), Value(t164570), t164571, Value(t164572), (truthy(Jmod(e_74381, 3.0)) ? Value(({ double t164568 = (num(get(K_74370, NM(148), SITE(110259))) * 2.2); (t164568 + e_74381); })) : ({ 0.0; undefined; }))); });
} }
(void)({ const Value t164573 = K_74370; ({ const Value t164574[] = {TX(8044), add(get(i_74371, NM(77), SITE(110260)), Value(33.0)), Value((num(get(i_74371, NM(133), SITE(110261))) - 1.0)), made(SHAPE(1837), {Value((-1.0)), get(K_74370, NM(148), SITE(110262)), TX(8183)})}; invoke(t164573, NM(973), SITE(110263), t164574, uint32_t(4)); }); });
(void)({ const Value t164575 = K_74370; ({ const Value t164576[] = {TX(8044), add(get(i_74371, NM(77), SITE(110264)), Value(35.6)), Value((num(get(i_74371, NM(133), SITE(110265))) - 0.6)), made(SHAPE(1838), {Value(1.0), add(get(K_74370, NM(148), SITE(110266)), Value(2.0)), TX(8184), Value(0.8)})}; invoke(t164575, NM(973), SITE(110267), t164576, uint32_t(4)); }); });
return undefined;
}
// bandas 80817
Value w12037(const Call& c) { Globals& G = *now_; (void)c;     Value K_74522 = c[0]; Value i_74523 = c[1]; Value T5_74524 = c[2]; 
const Value t165073 = T5_74524; needObject(t165073); Value r_74525 = get(t165073, NM(152), SITE(110568)); Value P15_74526 = ({ const Value t165074[] = {K_74522, T5_74524}; call(G.P02_2540, undefined, t165074, uint32_t(2)); }); Value th2_74527 = ({ const Value t165075 = T5_74524; ({ const Value t165076[] = {listed({Value(166.0), Value(140.0), Value(98.0)})}; invoke(t165075, NM(255), SITE(110569), t165076, uint32_t(1)); }); });
for (Walk t165077(listed({Value((-27.0)), Value((-16.0)), Value((-6.0)), Value(6.0), Value(17.0), Value(28.0)})); t165077.next();) { Value a2_74528 = t165077.now();
(void)({ Value t165079 = add(get(i_74523, NM(77), SITE(110570)), a2_74528); Value t165080 = add(get(i_74523, NM(133), SITE(110571)), Value(2.0)); double t165081 = (9.0 + (4.0 * num(({ const Value t165078[] = {add(a2_74528, Value(40.0))}; call(r_74525, undefined, t165078, uint32_t(1)); })))); double t165082 = double(i32(num(a2_74528)) & i32(7.0)); f2711(K_74522, TX(2090), t165079, t165080, Value(t165081), Value(t165082), get(T5_74524, NM(255), SITE(110572)), undefined, undefined); });
}
{ double e_74529 = 0.0;
for (; (e_74529 < 4.0); (e_74529 = (e_74529 + 1.0))) {
{
double a2_74530 = ((-22.0) + (e_74529 * 13.6));
(void)({ const Value t165084 = P15_74526; ({ const Value t165085[] = {Value(a2_74530), Value(0.0), Value(6.0), Value(2.3), ({ const Value t165086 = T5_74524; ({ const Value t165087[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t165086, NM(255), SITE(110573), t165087, uint32_t(1)); }); })}; invoke(t165084, NM(107), SITE(110574), t165085, uint32_t(5)); }); });
(void)({ const Value t165088 = P15_74526; ({ const Value t165089[] = {Value((a2_74530 + 2.6)), Value(0.0), Value(0.9), Value(1.9), ({ const Value t165090 = T5_74524; ({ const Value t165091[] = {listed({Value(106.0), Value(78.0), Value(58.0)})}; invoke(t165090, NM(255), SITE(110575), t165091, uint32_t(1)); }); })}; invoke(t165088, NM(107), SITE(110576), t165089, uint32_t(5)); }); });
(void)({ const Value t165092 = P15_74526; ({ const Value t165093[] = {Value((a2_74530 + 4.3)), Value(0.9), Value(0.9), Value(0.8), ({ const Value t165094[] = {K_74522, ({ const Value t165095[] = {Value((e_74529 + 10.0))}; call(r_74525, undefined, t165095, uint32_t(1)); }), G.OIL_2539}; call(G.pane3_2426, undefined, t165094, uint32_t(3)); })}; invoke(t165092, NM(107), SITE(110577), t165093, uint32_t(5)); }); });
(void)({ const Value t165096 = P15_74526; ({ const Value t165097[] = {listed({listed({Value((a2_74530 - 1.4)), Value(1.9)}), listed({Value((a2_74530 + 0.4)), Value(4.4)}), listed({Value((a2_74530 + 3.0)), Value(5.4)}), listed({Value((a2_74530 + 5.6)), Value(4.4)}), listed({Value((a2_74530 + 7.4)), Value(1.9)}), listed({Value((a2_74530 + 5.0)), Value(2.2)}), listed({Value((a2_74530 + 3.0)), Value(1.9)}), listed({Value((a2_74530 + 1.0)), Value(2.2)})}), th2_74527}; invoke(t165096, NM(260), SITE(110578), t165097, uint32_t(2)); }); });
}
} }
if (less(get(get(K_74522, NM(186), SITE(110579)), NM(218), SITE(110580)), Value(0.01), 1)) {
(void)({ const Value t165098[] = {K_74522, P15_74526, listed({listed({Value((-15.0)), Value(2.2)}), listed({Value((-1.4)), Value(2.2)}), listed({Value(12.0), Value(2.2)}), listed({Value(26.0), Value(2.2)})}), G.OIL_2539, Value(1.0), Value(2.8)}; call(G.lampRow_2482, undefined, t165098, uint32_t(6)); });
}
return undefined;
}
// fair 83042
Value w12227(const Call& c) { Globals& G = *now_; (void)c;     Value e_75265 = c[0]; 
return ({ const Value t166906 = ({ const Value t166905[] = {e_75265}; call(G.day12_2633, undefined, t166905, uint32_t(1)); }); !truthy(t166906) ? t166906 : Value(less(get(get(e_75265, NM(145), SITE(111634)), NM(128), SITE(111635)), Value(0.15), 0)); });
}
// ground 83302
Value w12257(const Call& c) { Globals& G = *now_; (void)c;     Value d_75353 = c[0]; 
return ({ const Value t166987[] = {d_75353, Value(26.0), Value(1.0)}; call(G.rice_2434, undefined, t166987, uint32_t(3)); });
}
// X 84556
Value w12325(const Call& c) { (void)c;   const Value x_75616 = c.fn->held_()[0];   
return x_75616;
}
// capelight 84582
Value w12329(const Call& c) { Globals& G = *now_; (void)c;     Value K_75634 = c[0]; Value i_75635 = c[1]; Value T5_75636 = c[2]; 
const Value t167547 = T5_75636; needObject(t167547); Value r_75637 = get(t167547, NM(152), SITE(111974)); Value P15_75638 = ({ const Value t167548[] = {K_75634, i_75635, T5_75636}; call(G.begin_2671, undefined, t167548, uint32_t(3)); }); const Value t167549 = K_75634; needObject(t167549); Value c2_75639 = get(t167549, NM(154), SITE(111975)); Value L3_75640 = get(t167549, NM(186), SITE(111976)); Value time_75641 = get(t167549, NM(148), SITE(111977)); Value mat5_75642 = ({ const Value t167550[] = {K_75634}; call(G.near6_2424, undefined, t167550, uint32_t(1)); }); double H6_75643 = 34.0; double red_75645 = double(i32(num(get(i_75635, NM(131), SITE(111978)))) & i32(1.0)); Value dark5_75646 = ({ const Value t167551[] = {(truthy(red_75645) ? listed({Value(178.0), Value(66.0), Value(58.0)}) : listed({Value(44.0), Value(48.0), Value(54.0)}))}; call(mat5_75642, undefined, t167551, uint32_t(1)); }); Value l_75647 = Value(array());
(void)({ const Value t167552 = P15_75638; ({ const Value t167553[] = {listed({listed({Value((-num(f12330(0.0, H6_75643)))), Value(0.0)}), listed({Value((-num(f12330(H6_75643, H6_75643)))), Value(H6_75643)}), listed({f12330(H6_75643, H6_75643), Value(H6_75643)}), listed({f12330(0.0, H6_75643), Value(0.0)})}), ({ const Value t167554[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; call(mat5_75642, undefined, t167554, uint32_t(1)); })}; invoke(t167552, NM(260), SITE(111979), t167553, uint32_t(2)); }); });
{ double e_75649 = 0.0;
for (; (e_75649 < 5.0); (e_75649 = (e_75649 + 1.0))) {
{
double y_75650 = ((e_75649 * H6_75643) / 5.0); Value q2_75651 = Value(array());
{ double v_75652 = 0.0;
for (; (v_75652 <= 8.0); (v_75652 = (v_75652 + 1.0))) {
{
double u_75653 = (((v_75652 / 8.0) * 2.0) - 1.0); double y12_75654 = (y_75650 + ((((std::asin(u_75653) / M_PI) + 0.5) * H6_75643) / 5.0));
(void)({ const Value t167557 = q2_75651; ({ const Value t167558[] = {listed({Value((num(f12330(y12_75654, H6_75643)) * u_75653)), Value(y12_75654)})}; invoke(t167557, NM(2), SITE(111980), t167558, uint32_t(1)); }); });
}
} }
{ double v_75655 = 8.0;
for (; (v_75655 >= 0.0); (v_75655 = (v_75655 - 1.0))) {
{
double u_75656 = (((v_75655 / 8.0) * 2.0) - 1.0); double y12_75657 = Jmin(H6_75643, ((y_75650 + ((((std::asin(u_75656) / M_PI) + 0.5) * H6_75643) / 5.0)) + (H6_75643 / 10.0)));
(void)({ const Value t167560 = q2_75651; ({ const Value t167561[] = {listed({Value((num(f12330(y12_75657, H6_75643)) * u_75656)), Value(y12_75657)})}; invoke(t167560, NM(2), SITE(111981), t167561, uint32_t(1)); }); });
}
} }
(void)({ const Value t167562 = l_75647; ({ const Value t167563[] = {q2_75651}; invoke(t167562, NM(2), SITE(111982), t167563, uint32_t(1)); }); });
}
} }
for (Walk t167564(l_75647); t167564.next();) { Value q2_75658 = t167564.now();
(void)({ const Value t167565 = P15_75638; ({ const Value t167566[] = {q2_75658, dark5_75646, Value(false)}; invoke(t167565, NM(260), SITE(111983), t167566, uint32_t(3)); }); });
}
(void)({ const Value t167567 = P15_75638; ({ const Value t167568[] = {listed({listed({listed({Value((-num(f12330(0.0, H6_75643)))), Value(0.0)}), listed({Value((-num(f12330(H6_75643, H6_75643)))), Value(H6_75643)})}), listed({listed({f12330(0.0, H6_75643), Value(0.0)}), listed({f12330(H6_75643, H6_75643), Value(H6_75643)})})})}; invoke(t167567, NM(261), SITE(111984), t167568, uint32_t(1)); }); });
(void)({ const Value t167569 = P15_75638; ({ const Value t167570[] = {Value((-3.0)), Value(H6_75643), Value(6.0), Value(0.5), dark5_75646}; invoke(t167569, NM(107), SITE(111985), t167570, uint32_t(5)); }); });
(void)({ const Value t167571 = P15_75638; ({ const Value t167572[] = {({ Arr* t167573 = array(2); t167573->push(listed({listed({Value((-3.0)), Value((H6_75643 + 1.4))}), listed({Value(3.0), Value((H6_75643 + 1.4))})})); spread(t167573, ({ const Value t167574 = listed({Value((-3.0)), Value((-1.5)), Value(0.0), Value(1.5), Value(3.0)}); ({ const Value t167575[] = {Value(function(w12331, "", 1, {Value(H6_75643)}, 2))}; invoke(t167574, NM(16), SITE(111986), t167575, uint32_t(1)); }); })); Value{t167573}; })}; invoke(t167571, NM(261), SITE(111987), t167572, uint32_t(1)); }); });
(void)({ const Value t167576 = P15_75638; ({ const Value t167577[] = {Value((-1.5)), Value((H6_75643 + 0.5)), Value(3.0), Value(2.8), ({ const Value t167578 = K_75634; ({ const Value t167579[] = {({ const Value t167580 = K_75634; ({ const Value t167581[] = {({ const Value t167582 = L3_75640; ({ const Value t167583[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t167582, NM(282), SITE(111988), t167583, uint32_t(1)); }); }), listed({Value(255.0), Value(238.0), Value(190.0)}), Value((0.95 * num(get(L3_75640, NM(218), SITE(111989)))))}; invoke(t167580, NM(249), SITE(111990), t167581, uint32_t(3)); }); })}; invoke(t167578, NM(248), SITE(111991), t167579, uint32_t(1)); }); })}; invoke(t167576, NM(107), SITE(111992), t167577, uint32_t(5)); }); });
(void)({ const Value t167584 = P15_75638; ({ const Value t167585[] = {listed({listed({Value((-2.0)), Value((H6_75643 + 3.2))}), listed({Value(0.0), Value((H6_75643 + 5.2))}), listed({Value(2.0), Value((H6_75643 + 3.2))})}), dark5_75646}; invoke(t167584, NM(260), SITE(111993), t167585, uint32_t(2)); }); });
(void)({ const Value t167586 = P15_75638; ({ const Value t167587[] = {Value(5.0), Value(0.0), Value(11.0), Value(3.2), ({ const Value t167588[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; call(mat5_75642, undefined, t167588, uint32_t(1)); })}; invoke(t167586, NM(107), SITE(111994), t167587, uint32_t(5)); }); });
(void)({ const Value t167589 = P15_75638; ({ const Value t167590[] = {listed({listed({Value(4.0), Value(3.1)}), listed({Value(6.6), Value(6.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(17.0), Value(3.1)})}), ({ const Value t167591[] = {listed({Value(164.0), Value(80.0), Value(66.0)})}; call(mat5_75642, undefined, t167591, uint32_t(1)); })}; invoke(t167589, NM(260), SITE(111995), t167590, uint32_t(2)); }); });
(void)({ const Value t167592 = P15_75638; ({ const Value t167593[] = {Value(6.4), Value(1.0), Value(1.3), Value(1.4), ({ const Value t167594[] = {K_75634, ({ const Value t167595[] = {Value(1.0)}; call(r_75637, undefined, t167595, uint32_t(1)); })}; call(G.pane3_2426, undefined, t167594, uint32_t(2)); })}; invoke(t167592, NM(107), SITE(111996), t167593, uint32_t(5)); }); });
(void)({ const Value t167596 = P15_75638; ({ const Value t167597[] = {Value(12.0), Value(1.0), Value(1.3), Value(1.4), ({ const Value t167598[] = {K_75634, ({ const Value t167599[] = {Value(2.0)}; call(r_75637, undefined, t167599, uint32_t(1)); })}; call(G.pane3_2426, undefined, t167598, uint32_t(2)); })}; invoke(t167596, NM(107), SITE(111997), t167597, uint32_t(5)); }); });
(void)({ const Value t167600 = P15_75638; ({ const Value t167601[] = {Value(9.2), Value(0.0), Value(1.3), Value(2.2), ({ const Value t167602[] = {listed({Value(72.0), Value(116.0), Value(126.0)})}; call(mat5_75642, undefined, t167602, uint32_t(1)); })}; invoke(t167600, NM(107), SITE(111998), t167601, uint32_t(5)); }); });
for (Walk t167603(listed({listed({Value((-7.0)), Value(9.0)}), listed({Value(19.0), Value(7.5)}), listed({Value((-9.6)), Value(7.0)})})); t167603.next();) { const Value t167604 = listOf(t167603.now()); Value x_75660 = element(t167604, 0.0); Value h4_75661 = element(t167604, 1.0);
(void)({ double t167606 = double(i32(num(add(get(i_75635, NM(131), SITE(111999)), x_75660))) | i32(0.0)); f3015(K_75634, P15_75638, x_75660, h4_75661, Value(t167606), ({ const Value t167605[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_75642, undefined, t167605, uint32_t(1)); }), undefined); });
}
if (less(get(L3_75640, NM(218), SITE(112000)), Value(0.05), 1)) {
{
Value t_75662 = ({ double t167607 = (num(time_75641) * 0.52); add(Value(t167607), get(i_75635, NM(131), SITE(112001))); }); Value a2_75663 = get(L3_75640, NM(218), SITE(112002));
for (Walk t167608(listed({Value(0.0), Value(M_PI)})); t167608.next();) { Value d_75664 = t167608.now();
{
double u_75665 = std::cos(num(add(t_75662, d_75664))); double v_75666 = std::sin(num(add(t_75662, d_75664))); Value x_75667 = ({ const Value t167609 = P15_75638; ({ const Value t167610[] = {Value(0.0)}; invoke(t167609, NM(108), SITE(112003), t167610, uint32_t(1)); }); }); Value y_75668 = ({ const Value t167611 = P15_75638; ({ const Value t167612[] = {Value((H6_75643 + 1.9))}; invoke(t167611, NM(256), SITE(112004), t167612, uint32_t(1)); }); }); double L22_75669 = (260.0 * std::fabs(u_75665));
if (((v_75666 < (-0.05)) && (std::fabs(u_75665) < 0.4))) {
continue;
}
Value g_75670 = ({ const Value t167613 = c2_75639; ({ const Value t167614[] = {x_75667, y_75668, add(x_75667, Value((Jsign(u_75665) * L22_75669))), y_75668}; invoke(t167613, NM(280), SITE(112005), t167614, uint32_t(4)); }); });
(void)({ const Value t167615 = g_75670; ({ const Value t167616[] = {Value(0.0), ({ const Value t167617 = K_75634; ({ const Value t167618[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.34 * num(a2_75663)))}; invoke(t167617, NM(248), SITE(112006), t167618, uint32_t(2)); }); })}; invoke(t167615, NM(43), SITE(112007), t167616, uint32_t(2)); }); });
(void)({ const Value t167619 = g_75670; ({ const Value t167620[] = {Value(1.0), ({ const Value t167621 = K_75634; ({ const Value t167622[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t167621, NM(248), SITE(112008), t167622, uint32_t(2)); }); })}; invoke(t167619, NM(43), SITE(112009), t167620, uint32_t(2)); }); });
(void)({ const Value t167623 = g_75670; set(c2_75639, NM(25), t167623, SITE(112010)); t167623; });
(void)({ const Value t167624 = c2_75639; invoke(t167624, NM(174), SITE(112011), nullptr, uint32_t(0)); });
(void)({ const Value t167625 = c2_75639; ({ const Value t167626[] = {x_75667, y_75668}; invoke(t167625, NM(181), SITE(112012), t167626, uint32_t(2)); }); });
(void)({ const Value t167627 = c2_75639; ({ const Value t167628[] = {add(x_75667, Value((Jsign(u_75665) * L22_75669))), Value(((num(y_75668) - 5.0) - (12.0 * std::fabs(u_75665))))}; invoke(t167627, NM(180), SITE(112013), t167628, uint32_t(2)); }); });
(void)({ const Value t167629 = c2_75639; ({ const Value t167630[] = {add(x_75667, Value((Jsign(u_75665) * L22_75669))), add(add(y_75668, Value(5.0)), Value((12.0 * std::fabs(u_75665))))}; invoke(t167629, NM(180), SITE(112014), t167630, uint32_t(2)); }); });
(void)({ const Value t167631 = c2_75639; invoke(t167631, NM(179), SITE(112015), nullptr, uint32_t(0)); });
(void)({ const Value t167632 = c2_75639; invoke(t167632, NM(176), SITE(112016), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t167633[] = {K_75634, ({ const Value t167634 = P15_75638; ({ const Value t167635[] = {Value(0.0)}; invoke(t167634, NM(108), SITE(112017), t167635, uint32_t(1)); }); }), ({ const Value t167636 = P15_75638; ({ const Value t167637[] = {Value((H6_75643 + 1.9))}; invoke(t167636, NM(256), SITE(112018), t167637, uint32_t(1)); }); }), Value(((30.0 + (26.0 * Jpow(Jmax(0.0, std::sin(num(t_75662))), 8.0))) + (26.0 * Jpow(Jmax(0.0, std::sin(num(add(t_75662, Value(M_PI))))), 8.0)))), listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.8 * num(a2_75663)))}; call(G.glow3_2428, undefined, t167633, uint32_t(6)); });
}
}
return undefined;
}
// stilthouse 84873
Value w12353(const Call& c) { Globals& G = *now_; (void)c;     Value K_75869 = c[0]; Value i_75870 = c[1]; Value T5_75871 = c[2]; 
const Value t168251 = T5_75871; needObject(t168251); Value r_75872 = get(t168251, NM(152), SITE(112378)); Value P15_75873 = ({ const Value t168252[] = {K_75869, i_75870, T5_75871}; call(G.float_2673, undefined, t168252, uint32_t(3)); }); double w_75874 = (9.0 + (3.0 * num(({ const Value t168253[] = {Value(1.0)}; call(r_75872, undefined, t168253, uint32_t(1)); })))); Value q2_75875 = ({ const Value t168254 = T5_75871; ({ const Value t168255[] = {({ Value t168256 = G.CONCH_2670; element(t168256, Jmod(num(get(i_75870, NM(131), SITE(112379))), 6.0)); })}; invoke(t168254, NM(255), SITE(112380), t168255, uint32_t(1)); }); }); Value wood4_75876 = ({ const Value t168257 = T5_75871; ({ const Value t168258[] = {listed({Value(146.0), Value(124.0), Value(98.0)})}; invoke(t168257, NM(255), SITE(112381), t168258, uint32_t(1)); }); });
(void)({ const Value t168259 = P15_75873; ({ const Value t168260[] = {({ const Value t168263 = ({ const Value t168261 = global(NM(169), SITE(112382)); ({ const Value t168262[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w12354, "", 2, {Value(w_75874)}, 2))}; invoke(t168261, NM(125), SITE(112383), t168262, uint32_t(2)); }); }); ({ const Value t168264[] = {listed({listed({listed({Value((((-w_75874) / 2.0) - 2.0)), Value(0.4)}), listed({Value(((w_75874 / 2.0) + 2.0)), Value(3.0)})})})}; invoke(t168263, NM(402), SITE(112384), t168264, uint32_t(1)); }); }), wood4_75876, Value(Jmax(1.1, (0.22 * num(get(P15_75873, NM(250), SITE(112385))))))}; invoke(t168259, NM(261), SITE(112386), t168260, uint32_t(3)); }); });
(void)({ const Value t168265 = P15_75873; ({ const Value t168266[] = {Value((((-w_75874) / 2.0) - 2.6)), Value(3.3), Value((w_75874 + 5.2)), Value(0.4), wood4_75876}; invoke(t168265, NM(107), SITE(112387), t168266, uint32_t(5)); }); });
(void)({ const Value t168267 = P15_75873; ({ const Value t168268[] = {listed({listed({listed({Value((((-w_75874) / 2.0) - 2.6)), Value(4.7)}), listed({Value(((-w_75874) / 2.0)), Value(4.7)})}), listed({listed({Value((w_75874 / 2.0)), Value(4.7)}), listed({Value(((w_75874 / 2.0) + 2.6)), Value(4.7)})}), listed({listed({Value((((-w_75874) / 2.0) - 2.6)), Value(3.6)}), listed({Value((((-w_75874) / 2.0) - 2.6)), Value(4.7)})}), listed({listed({Value(((w_75874 / 2.0) + 2.6)), Value(3.6)}), listed({Value(((w_75874 / 2.0) + 2.6)), Value(4.7)})})}), wood4_75876}; invoke(t168267, NM(261), SITE(112388), t168268, uint32_t(2)); }); });
(void)({ const Value t168269 = P15_75873; ({ const Value t168270[] = {Value(((-w_75874) / 2.0)), Value(3.7), Value(w_75874), Value(3.2), q2_75875}; invoke(t168269, NM(107), SITE(112389), t168270, uint32_t(5)); }); });
(void)({ const Value t168271 = P15_75873; ({ const Value t168272[] = {listed({listed({Value((((-w_75874) / 2.0) - 0.8)), Value(6.8)}), listed({Value(((-w_75874) * 0.3)), Value(9.2)}), listed({Value((w_75874 * 0.3)), Value(9.2)}), listed({Value(((w_75874 / 2.0) + 0.8)), Value(6.8)})}), ({ const Value t168273 = T5_75871; ({ const Value t168274[] = {({ Value t168275 = G.TIN3_2669; element(t168275, Jmod(num(get(i_75870, NM(131), SITE(112390))), 3.0)); })}; invoke(t168273, NM(255), SITE(112391), t168274, uint32_t(1)); }); })}; invoke(t168271, NM(260), SITE(112392), t168272, uint32_t(2)); }); });
(void)({ const Value t168276 = P15_75873; ({ const Value t168277[] = {Value(((-w_75874) * 0.34)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t168278[] = {K_75869, ({ const Value t168279[] = {Value(2.0)}; call(r_75872, undefined, t168279, uint32_t(1)); })}; call(G.pane3_2426, undefined, t168278, uint32_t(2)); })}; invoke(t168276, NM(107), SITE(112393), t168277, uint32_t(5)); }); });
(void)({ const Value t168280 = P15_75873; ({ const Value t168281[] = {Value((w_75874 * 0.16)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t168282[] = {K_75869, ({ const Value t168283[] = {Value(3.0)}; call(r_75872, undefined, t168283, uint32_t(1)); })}; call(G.pane3_2426, undefined, t168282, uint32_t(2)); })}; invoke(t168280, NM(107), SITE(112394), t168281, uint32_t(5)); }); });
(void)({ const Value t168284 = P15_75873; ({ const Value t168285[] = {Value((-0.6)), Value(3.7), Value(1.2), Value(2.3), ({ const Value t168286 = T5_75871; ({ const Value t168287[] = {listed({Value(86.0), Value(122.0), Value(128.0)})}; invoke(t168286, NM(255), SITE(112395), t168287, uint32_t(1)); }); })}; invoke(t168284, NM(107), SITE(112396), t168285, uint32_t(5)); }); });
(void)({ const Value t168288[] = {K_75869, P15_75873, Value(((w_75874 / 2.0) + 6.0)), Value(5.0), ({ const Value t168289 = T5_75871; ({ const Value t168290[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t168289, NM(255), SITE(112397), t168290, uint32_t(1)); }); }), made(SHAPE(515), {Value(0.7)})}; call(G.boat2_2658, undefined, t168288, uint32_t(6)); });
{ double e_75879 = 0.0;
for (; (e_75879 < 5.0); (e_75879 = (e_75879 + 1.0))) {
{
(void)({ Value t168297 = get(K_75869, NM(154), SITE(112402)); ({ const Value t168296 = ({ const Value t168292 = K_75869; ({ const Value t168293[] = {({ const Value t168294 = K_75869; ({ const Value t168295[] = {get(get(K_75869, NM(186), SITE(112398)), NM(78), SITE(112399)), G.BLACK14_2662, Value(0.2)}; invoke(t168294, NM(249), SITE(112400), t168295, uint32_t(3)); }); }), Value((0.24 - (0.035 * e_75879)))}; invoke(t168292, NM(248), SITE(112401), t168293, uint32_t(2)); }); }); set(t168297, NM(25), t168296, SITE(112403)); t168296; }); });
double d_75880 = ({ double t168300 = ((num(({ const Value t168298[] = {Value((30.0 + e_75879))}; call(r_75872, undefined, t168298, uint32_t(1)); })) - 0.5) * 1.6); (t168300 + (0.25 * std::sin(({ double t168299 = (num(get(K_75869, NM(148), SITE(112404))) * 0.7); (t168299 + (e_75879 * 1.9)); })))); }); double g_75881 = ((w_75874 + 3.0) - (e_75879 * 1.1));
(void)({ const Value t168301 = get(K_75869, NM(154), SITE(112405)); ({ const Value t168302[] = {({ const Value t168303 = P15_75873; ({ const Value t168304[] = {Value((d_75880 - (g_75881 / 2.0)))}; invoke(t168303, NM(108), SITE(112406), t168304, uint32_t(1)); }); }), ({ const Value t168305 = P15_75873; ({ const Value t168306[] = {Value(((-0.1) - (e_75879 * 0.42)))}; invoke(t168305, NM(256), SITE(112407), t168306, uint32_t(1)); }); }), Value((g_75881 * num(get(P15_75873, NM(250), SITE(112408))))), Value((0.26 * num(get(P15_75873, NM(250), SITE(112409)))))}; invoke(t168301, NM(44), SITE(112410), t168302, uint32_t(4)); }); });
}
} }
return undefined;
}
// shower 85532
Value w12406(const Call& c) { Globals& G = *now_; (void)c;     Value K_76318 = c[0]; Value q2_76319 = c[1]; Value T5_76320 = c[2]; 
Value P15_76321 = ({ const Value t169773[] = {K_76318, T5_76320}; call(G.small6_2672, undefined, t169773, uint32_t(2)); });
(void)({ const Value t169774 = P15_76321; ({ const Value t169775[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)}), listed({Value(0.4), Value(2.3)})})}), ({ const Value t169776 = T5_76320; ({ const Value t169777[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t169776, NM(176), SITE(113298), t169777, uint32_t(1)); }); }), Value(1.6)}; invoke(t169774, NM(261), SITE(113299), t169775, uint32_t(3)); }); });
(void)({ const Value t169778 = P15_76321; ({ const Value t169779[] = {Value((-0.9)), Value(0.0), Value(1.8), Value(0.14), ({ const Value t169780 = T5_76320; ({ const Value t169781[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t169780, NM(176), SITE(113300), t169781, uint32_t(1)); }); })}; invoke(t169778, NM(107), SITE(113301), t169779, uint32_t(5)); }); });
if ((less(get(get(K_76318, NM(186), SITE(113302)), NM(218), SITE(113303)), Value(0.5), 0) && less(get(get(K_76318, NM(145), SITE(113304)), NM(129), SITE(113305)), Value(20.0), 1))) {
{
(void)({ const Value t169782[] = {K_76318, add(get(q2_76319, NM(77), SITE(113306)), Value(0.3)), get(q2_76319, NM(133), SITE(113307)), get(q2_76319, NM(135), SITE(113308)), made(SHAPE(1859), {TX(65), listed({Value(0.04), Value((0.3 + (0.04 * std::sin((num(get(K_76318, NM(148), SITE(113309))) * 6.0)))))})})}; call(G.swim_2678, undefined, t169782, uint32_t(5)); });
(void)({ const Value t169783 = P15_76321; ({ const Value t169784[] = {({ const Value t169785 = global(NM(169), SITE(113310)); ({ const Value t169786[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w12407, "", 2, {K_76318, q2_76319}, 2))}; invoke(t169785, NM(125), SITE(113311), t169786, uint32_t(2)); }); }), ({ const Value t169787 = K_76318; ({ const Value t169788[] = {G.WHITE16_2660, Value(0.5)}; invoke(t169787, NM(248), SITE(113312), t169788, uint32_t(2)); }); }), Value(0.8)}; invoke(t169783, NM(261), SITE(113313), t169784, uint32_t(3)); }); });
}
}
return undefined;
}
// jogger 85573
Value w12411(const Call& c) { Globals& G = *now_; (void)c;     Value K_76357 = c[0]; Value q2_76358 = c[1]; Value T5_76359 = c[2]; 
const Value t169878 = listOf(({ const Value t169874[] = {({ Value t169877 = get(K_76357, NM(148), SITE(113367)); add(t169877, Value((num(({ const Value t169875 = T5_76359; ({ const Value t169876[] = {Value(2.0)}; invoke(t169875, NM(152), SITE(113368), t169876, uint32_t(1)); }); })) * 50.0))); }), Value(2.9), Value(40.0)}; call(G.turn_2704, undefined, t169874, uint32_t(3)); })); Value at15_76360 = element(t169878, 0.0); Value dir_76361 = element(t169878, 1.0);
(void)({ const Value t169879[] = {K_76357, add(get(q2_76358, NM(77), SITE(113369)), at15_76360), get(q2_76358, NM(133), SITE(113370)), get(q2_76358, NM(135), SITE(113371)), made(SHAPE(1860), {Value(0.0), Value(1.0), ({ Value t169880 = listed({TX(8407), TX(8408), TX(8409)}); element(t169880, Jmod(double(u32(num(get(q2_76358, NM(135), SITE(113372)))) >> (u32(0.0) & 31)), 3.0)); }), TX(8404), TX(2139), dir_76361, Value((num(get(K_76357, NM(148), SITE(113373))) * 9.5)), Value(1.0)})}; call(G.swim_2678, undefined, t169879, uint32_t(5)); });
return undefined;
}
// function 87132
Value w12518(const Call& c) { (void)c;   const double X_76980 = num(c.fn->held_()[0]);  Value __76990 = c[0]; Value e_76991 = c[1]; 
return listed({listed({Value((X_76980 - 0.9)), Value((num(e_76991) * 3.0))}), listed({Value((X_76980 + 0.9)), Value(((num(e_76991) * 3.0) + 3.0))})});
}
// ring7 87993
Value f12601(double k_77593, double R4_77582, double H6_77583) { 
return listed({({ const Value t173652 = global(NM(169), SITE(115537)); ({ const Value t173653[] = {made(SHAPE(12), {Value(49.0)}), Value(function(w12602, "", 2, {Value(k_77593), Value(R4_77582), Value(H6_77583)}, 2))}; invoke(t173652, NM(125), SITE(115538), t173653, uint32_t(2)); }); })});
}
// function 88846
Value w12698(const Call& c) { (void)c;     Value e_78099 = c[0]; 
return Value((less(get(e_78099, NM(348), SITE(116289)), Value(90.0), 1) && less(get(e_78099, NM(348), SITE(116290)), Value(300.0), 0)));
}
// out10 90118
Value f12791(Value R4_78308, Value cool_78300, double day17_78299) { Globals& G = *now_; 
return (equal(R4_78308, TX(8566)) ? ({ const Value t175275[] = {Value(((-168.0) - (24.0 * num(cool_78300)))), Value((-42.0)), Value(day17_78299)}; call(G.mix3_225, undefined, t175275, uint32_t(3)); }) : ({ const Value t175276[] = {Value(((-96.0) - (60.0 * num(cool_78300)))), Value(118.0), Value(day17_78299)}; call(G.mix3_225, undefined, t175276, uint32_t(3)); }));
}
// W9 90468
double f12832(double u_78519, Value w_78512) { 
return (num(w_78512) * ((0.34 + (0.16 * Jpow(((2.0 * u_78519) - 1.0), 2.0))) + ((0.5 * Jpow(Jmax(0.0, (std::fabs(((2.0 * u_78519) - 1.0)) - 0.62)), 1.4)) * 2.0)));
}
// crates 90576
Value w12841(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78583 = c[0]; Value w_78584 = c[1]; Value h4_78585 = c[2]; Value sd_78586 = c[3]; 
double W9_78587 = 6.1; double H6_78588 = 2.6;
{ double x_78589 = ((-num(w_78584)) / 2.0); double i_78590 = 0.0;
for (; ({ double t175781 = x_78589; (t175781 < ((num(w_78584) / 2.0) - W9_78587)); }); (void)(x_78589 = (x_78589 + (W9_78587 + 0.3))), (i_78590 = (i_78590 + 1.0))) {
{
double n3_78591 = (1.0 + std::floor(((num(({ const Value t175782[] = {sd_78586, Value(i_78590)}; call(G.hash_228, undefined, t175782, uint32_t(2)); })) * num(h4_78585)) / H6_78588)));
{ double j_78592 = 0.0;
for (; (j_78592 < n3_78591); (j_78592 = (j_78592 + 1.0))) {
{
Value q2_78593 = ({ Value t175785 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(104.0), Value(130.0), Value(104.0)})}); element(t175785, double(i32((num(({ const Value t175784[] = {sd_78586, Value(i_78590), Value(j_78592)}; call(G.hash_228, undefined, t175784, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t175786 = B13_78583; ({ const Value t175787[] = {Value(x_78589), Value((j_78592 * H6_78588)), Value(W9_78587), Value((H6_78588 - 0.1)), q2_78593}; invoke(t175786, NM(107), SITE(116800), t175787, uint32_t(5)); }); });
{ double e_78594 = 1.0;
for (; (e_78594 < 5.0); (e_78594 = (e_78594 + 1.0))) {
(void)({ const Value t175789 = B13_78583; ({ const Value t175790[] = {listed({listed({Value(({ double t175791 = x_78589; (t175791 + ((e_78594 * W9_78587) / 5.0)); })), Value(((j_78592 * H6_78588) + 0.3))}), listed({Value(({ double t175792 = x_78589; (t175792 + ((e_78594 * W9_78587) / 5.0)); })), Value((((j_78592 * H6_78588) + H6_78588) - 0.4))})}), null, Value(0.0), Value(0.3)}; invoke(t175789, NM(48), SITE(116801), t175790, uint32_t(4)); }); });
} }
}
} }
}
} }
return undefined;
}
// campus 90760
Value w12864(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78737 = c[0]; Value w_78738 = c[1]; Value h4_78739 = c[2]; Value sd_78740 = c[3]; Value n3_78741 = c[4]; 
double H6_78743 = Jmin(num(h4_78739), 12.5); Value brick2_78744 = ({ Value t176058 = (truthy(double(i32(num(n3_78741)) & i32(1.0))) ? listed({listed({Value(158.0), Value(92.0), Value(72.0)}), listed({Value(196.0), Value(186.0), Value(166.0)})}) : listed({listed({Value(176.0), Value(124.0), Value(92.0)}), listed({Value(170.0), Value(166.0), Value(160.0)})})); element(t176058, (less(f12865(1.0, sd_78740), Value(0.6), 0) ? 0.0 : 1.0)); }); Value stone3_78745 = listed({Value(222.0), Value(214.0), Value(196.0)}); double t_78746 = Jmod((Jmod(num(n3_78741), 7.0) + 7.0), 7.0); Value what_78747 = element(({ Value t176059 = G.FACULTY_2910; element(t176059, Jmod((Jmod(std::floor((num(n3_78741) / 7.0)), 3.0) + 3.0), 3.0)); }), t_78746);
(void)({ const Value t176060 = B13_78737; ({ const Value t176061[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H6_78743), brick2_78744}; invoke(t176060, NM(107), SITE(116908), t176061, uint32_t(5)); }); });
(void)({ const Value t176062 = B13_78737; ({ const Value t176063[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), stone3_78745}; invoke(t176062, NM(107), SITE(116909), t176063, uint32_t(5)); }); });
(void)({ const Value t176064 = B13_78737; ({ const Value t176065[] = {Value((-7.2)), Value((H6_78743 - 0.5)), Value(14.4), Value(0.5), stone3_78745}; invoke(t176064, NM(107), SITE(116910), t176065, uint32_t(5)); }); });
double f3_78748 = Jmax(1.0, Jround(((H6_78743 - 1.4) / 4.4))); double hh_78749 = ((H6_78743 - 1.6) / f3_78748);
{ double i_78751 = 0.0;
for (; (i_78751 < f3_78748); (i_78751 = (i_78751 + 1.0))) {
{ double e_78752 = 0.0;
for (; (e_78752 < 5.0); (e_78752 = (e_78752 + 1.0))) {
{
if (((e_78752 == 2.0) && !truthy(i_78751))) {
continue;
}
double X_78753 = ((-6.4) + (e_78752 * 2.85)); double Y_78754 = (1.3 + (i_78751 * hh_78749));
(void)({ const Value t176068 = B13_78737; ({ const Value t176069[] = {Value((X_78753 - 0.12)), Value((Y_78754 - 0.12)), Value(1.64), Value(((hh_78749 * 0.74) + 0.24)), stone3_78745, Value(0.2)}; invoke(t176068, NM(107), SITE(116911), t176069, uint32_t(6)); }); });
(void)({ const Value t176070 = B13_78737; ({ const Value t176071[] = {Value(X_78753), Value(Y_78754), Value(1.4), Value((hh_78749 * 0.74)), ({ const Value t176072 = B13_78737; ({ const Value t176073[] = {(truthy(Jmod(e_78752, 3.0)) ? G.WARM20_2875 : G.COOL2_2876), Value(0.95), Value(0.34)}; invoke(t176072, NM(126), SITE(116912), t176073, uint32_t(3)); }); }), Value(0.5)}; invoke(t176070, NM(107), SITE(116913), t176071, uint32_t(6)); }); });
(void)({ const Value t176074 = B13_78737; ({ const Value t176075[] = {listed({listed({Value((X_78753 + 0.7)), Value(Y_78754)}), listed({Value((X_78753 + 0.7)), Value((Y_78754 + (hh_78749 * 0.74)))})}), stone3_78745, Value(0.07)}; invoke(t176074, NM(48), SITE(116914), t176075, uint32_t(3)); }); });
(void)({ const Value t176076 = B13_78737; ({ const Value t176077[] = {listed({listed({Value(X_78753), Value((Y_78754 + (hh_78749 * 0.4)))}), listed({Value((X_78753 + 1.4)), Value((Y_78754 + (hh_78749 * 0.4)))})}), stone3_78745, Value(0.06)}; invoke(t176076, NM(48), SITE(116915), t176077, uint32_t(3)); }); });
if ((!truthy(t_78746) && !truthy(i_78751))) {
{ double k_78755 = 0.0;
for (; (k_78755 < 4.0); (k_78755 = (k_78755 + 1.0))) {
(void)({ const Value t176079 = B13_78737; ({ const Value t176080[] = {Value(((X_78753 + 0.08) + (k_78755 * 0.32))), Value((Y_78754 + 0.1)), Value(0.26), Value((hh_78749 * 0.28)), ({ const Value t176081[] = {B13_78737, ({ Value t176083 = listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(84.0), Value(104.0), Value(86.0)}), listed({Value(176.0), Value(140.0), Value(74.0)}), listed({Value(80.0), Value(92.0), Value(126.0)})}); element(t176083, double(i32(({ double t176082 = k_78755; (t176082 + e_78752); })) & i32(3.0))); })}; call(G.dim_2901, undefined, t176081, uint32_t(2)); }), Value(0.0)}; invoke(t176079, NM(107), SITE(116916), t176080, uint32_t(6)); }); });
} }
}
}
} }
} }
(void)({ const Value t176084 = B13_78737; ({ const Value t176085[] = {listed({listed({Value((-2.0)), Value(3.7)}), listed({Value(0.0), Value(4.9)}), listed({Value(2.0), Value(3.7)})}), stone3_78745, Value(0.5)}; invoke(t176084, NM(260), SITE(116917), t176085, uint32_t(3)); }); });
(void)({ const Value t176086 = B13_78737; ({ const Value t176087[] = {Value((-2.0)), Value(3.3), Value(4.0), Value(0.45), stone3_78745}; invoke(t176086, NM(107), SITE(116918), t176087, uint32_t(5)); }); });
for (Walk t176088(listed({Value((-1.8)), Value((-0.8)), Value(0.6), Value(1.6)})); t176088.next();) { Value x_78756 = t176088.now();
(void)({ const Value t176089 = B13_78737; ({ const Value t176090[] = {x_78756, Value(0.3), Value(0.24), Value(3.0), stone3_78745, Value(0.3)}; invoke(t176089, NM(107), SITE(116919), t176090, uint32_t(6)); }); });
}
(void)({ const Value t176091 = B13_78737; ({ const Value t176092[] = {Value((-0.55)), Value(0.0), Value(1.1), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(0.5)}; invoke(t176091, NM(107), SITE(116920), t176092, uint32_t(6)); }); });
(void)({ const Value t176093 = B13_78737; ({ const Value t176094[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.3), stone3_78745}; invoke(t176093, NM(107), SITE(116921), t176094, uint32_t(5)); }); });
(void)({ const Value t176095 = B13_78737; ({ const Value t176096[] = {what_78747, Value(0.0), Value(3.38), Value(0.36), (truthy(get(B13_78737, NM(140), SITE(116922))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(84.0), Value(70.0), Value(58.0)}))}; invoke(t176095, NM(37), SITE(116923), t176096, uint32_t(5)); }); });
if (less(f12865(3.0, sd_78740), Value(0.5), 0)) {
{ double y_78757 = 0.0;
for (; (y_78757 < (H6_78743 * 0.8)); (void)(y_78757 = (y_78757 + 0.62))) {
(void)({ const Value t176098 = B13_78737; ({ const Value t176099[] = {Value((-7.1)), Value(y_78757), Value((1.1 + ({ double t176101 = (1.5 * num(({ const Value t176100[] = {sd_78740, Value(77.0), Value(double(i32((y_78757 * 10.0)) | i32(0.0)))}; call(G.hash_228, undefined, t176100, uint32_t(3)); }))); (t176101 * (1.0 - (y_78757 / H6_78743))); }))), Value(0.8), add(sd_78740, Value((y_78757 > 3.0))), Value(1.6)}; invoke(t176098, NM(71), SITE(116924), t176099, uint32_t(6)); }); });
} }
}
if ((t_78746 == 4.0)) {
{
(void)({ const Value t176102 = B13_78737; ({ const Value t176103[] = {Value((-2.6)), Value(H6_78743), Value(5.2), Value(0.8), stone3_78745}; invoke(t176102, NM(107), SITE(116925), t176103, uint32_t(5)); }); });
(void)({ const Value t176104 = B13_78737; ({ const Value t176105[] = {listed({listed({Value((-2.6)), Value((H6_78743 + 0.8))}), listed({Value((-2.6)), Value((H6_78743 + 3.6)), Value(0.0), Value((H6_78743 + 3.6))}), listed({Value(2.6), Value((H6_78743 + 3.6)), Value(2.6), Value((H6_78743 + 0.8))})}), listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t176104, NM(260), SITE(116926), t176105, uint32_t(2)); }); });
(void)({ const Value t176106 = B13_78737; ({ const Value t176107[] = {listed({listed({Value(0.3), Value((H6_78743 + 0.8))}), listed({Value(0.4), Value((H6_78743 + 3.1))}), listed({Value(1.1), Value((H6_78743 + 2.8))}), listed({Value(1.1), Value((H6_78743 + 0.8))})}), listed({Value(40.0), Value(46.0), Value(56.0)}), Value(0.5)}; invoke(t176106, NM(260), SITE(116927), t176107, uint32_t(3)); }); });
(void)({ const Value t176108 = B13_78737; ({ const Value t176109[] = {listed({listed({Value(0.7), Value((H6_78743 + 1.4))}), listed({Value(1.9), Value((H6_78743 + 3.4))})}), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.34)}; invoke(t176108, NM(48), SITE(116928), t176109, uint32_t(3)); }); });
}
} else {
if ((t_78746 == 6.0)) {
{
(void)({ const Value t176110 = B13_78737; ({ const Value t176111[] = {listed({listed({Value((-4.0)), Value(H6_78743)}), listed({Value((-4.0)), Value((H6_78743 + 1.6))}), listed({Value(0.0), Value((H6_78743 + 2.8))}), listed({Value(4.0), Value((H6_78743 + 1.6))}), listed({Value(4.0), Value(H6_78743)})}), ({ const Value t176112 = B13_78737; ({ const Value t176113[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.6), Value(0.7)}; invoke(t176112, NM(126), SITE(116929), t176113, uint32_t(3)); }); }), Value(0.6)}; invoke(t176110, NM(260), SITE(116930), t176111, uint32_t(3)); }); });
(void)({ const Value t176114 = B13_78737; ({ const Value t176115[] = {Value((-3.6)), Value(H6_78743), Value(7.2), Value(1.4), sd_78740, Value(1.2)}; invoke(t176114, NM(71), SITE(116931), t176115, uint32_t(6)); }); });
}
} else {
(void)({ const Value t176116 = B13_78737; ({ const Value t176117[] = {Value((-7.0)), Value(H6_78743), Value(14.0), Value(0.9), sd_78740, Value(0.7)}; invoke(t176116, NM(71), SITE(116932), t176117, uint32_t(6)); }); });
}
}
return undefined;
}
// brushes 93838
Value w13048(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79388 = c[0]; Value w_79389 = c[1]; Value h4_79390 = c[2]; Value sd_79391 = c[3]; 
(void)({ const Value t177578[] = {B13_79388, listed({Value(150.0), Value(142.0), Value(132.0)}), listed({Value(96.0), Value(88.0), Value(80.0)})}; call(G.base5_3014, undefined, t177578, uint32_t(3)); });
for (Walk t177579(listed({Value((-3.6)), Value(3.6)})); t177579.next();) { Value x_79392 = t177579.now();
{
(void)({ const Value t177580 = B13_79388; ({ const Value t177581[] = {Value((num(x_79392) - 0.9)), Value(0.1), Value(1.8), Value(5.4), listed({Value(60.0), Value(66.0), Value(72.0)}), Value(0.5)}; invoke(t177580, NM(107), SITE(117801), t177581, uint32_t(6)); }); });
{ double y_79393 = 0.3;
for (; (y_79393 < 5.4); (void)(y_79393 = (y_79393 + 0.3))) {
(void)({ const Value t177583 = B13_79388; ({ const Value t177584[] = {Value((num(x_79392) - 0.8)), Value(y_79393), Value(1.6), Value(0.16), ({ Value t177585 = listed({listed({Value(72.0), Value(128.0), Value(160.0)}), listed({Value(92.0), Value(150.0), Value(176.0)})}); element(t177585, double(i32(std::floor((y_79393 / 0.3))) & i32(1.0))); }), Value(0.0)}; invoke(t177583, NM(107), SITE(117802), t177584, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t177586 = B13_79388; ({ const Value t177587[] = {TX(8637), Value(0.0), Value(4.4), Value(0.5), listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t177586, NM(37), SITE(117803), t177587, uint32_t(5)); }); });
(void)({ const Value t177588 = B13_79388; ({ const Value t177589[] = {(truthy(Jmod(num(sd_79391), 2.0)) ? TX(8638) : TX(8639)), Value(0.0), Value(3.6), Value(0.5), listed({Value(232.0), Value(206.0), Value(150.0)})}; invoke(t177588, NM(37), SITE(117804), t177589, uint32_t(5)); }); });
{ double e_79394 = 0.0;
for (; (e_79394 < 6.0); (e_79394 = (e_79394 + 1.0))) {
(void)({ const Value t177591 = B13_79388; ({ const Value t177592[] = {Value(((-1.7) + (e_79394 * 0.68))), Value(2.6), Value(0.2), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.6)}; invoke(t177591, NM(246), SITE(117805), t177592, uint32_t(5)); }); });
} }
(void)({ const Value t177593[] = {B13_79388, listed({Value(126.0), Value(118.0), Value(108.0)})}; call(G.ribs_3013, undefined, t177593, uint32_t(2)); });
return undefined;
}
// quadOf 94027
Value w13056(const Call& c) { (void)c;     Value K_79422 = c[0]; Value X_79423 = c[1]; 
Value G17_79424 = ({ const Value t177641 = get(K_79422, NM(144), SITE(117832)); ({ const Value t177642[] = {X_79423}; invoke(t177641, NM(40), SITE(117833), t177642, uint32_t(1)); }); }); Value p_79425 = Value(function(w13057, "p", 2, {K_79422, X_79423, G17_79424}, 2));
return made(SHAPE(1920), {G17_79424, p_79425, Value(function(w13058, "quad", 5, {K_79422, p_79425, X_79423, G17_79424}, 2))});
}
// quad 94029
Value w13058(const Call& c) { Globals& G = *now_; (void)c;   const Value K_79422 = c.fn->held_()[0]; const Value p_79425 = c.fn->held_()[1]; const Value X_79423 = c.fn->held_()[2]; const Value G17_79424 = c.fn->held_()[3];  Value a2_79429 = c[0]; Value b_79430 = c[1]; Value h0_79431 = c[2]; Value h1_79432 = c[3]; Value col_79433 = c[4]; Value t177647 = c[5]; if (t177647.undef()) t177647 = Value(0.0); Value d0_79434 = t177647; Value t177648 = c[6]; if (t177648.undef()) t177648 = d0_79434; Value d1_79435 = t177648; Value t177649 = c[7]; if (t177649.undef()) t177649 = Value(0.5); Value ink_79436 = t177649; 
const Value t177650 = K_79422; needObject(t177650); Value c2_79437 = get(t177650, NM(154), SITE(117836));
(void)({ const Value t177651 = c2_79437; invoke(t177651, NM(174), SITE(117837), nullptr, uint32_t(0)); });
(void)({ const Value t177652 = c2_79437; ({ Arr* t177653 = array(1); spread(t177653, f13057(a2_79429, h0_79431, d0_79434, K_79422, X_79423, G17_79424)); const Value t177653r = invoke(t177652, NM(181), SITE(117838), t177653->a, uint32_t(t177653->n)); keep(t177653); t177653r; }); });
(void)({ const Value t177654 = c2_79437; ({ Arr* t177655 = array(1); spread(t177655, f13057(b_79430, h0_79431, d1_79435, K_79422, X_79423, G17_79424)); const Value t177655r = invoke(t177654, NM(180), SITE(117839), t177655->a, uint32_t(t177655->n)); keep(t177655); t177655r; }); });
(void)({ const Value t177656 = c2_79437; ({ Arr* t177657 = array(1); spread(t177657, f13057(b_79430, h1_79432, d1_79435, K_79422, X_79423, G17_79424)); const Value t177657r = invoke(t177656, NM(180), SITE(117840), t177657->a, uint32_t(t177657->n)); keep(t177657); t177657r; }); });
(void)({ const Value t177658 = c2_79437; ({ Arr* t177659 = array(1); spread(t177659, f13057(a2_79429, h1_79432, d0_79434, K_79422, X_79423, G17_79424)); const Value t177659r = invoke(t177658, NM(180), SITE(117841), t177659->a, uint32_t(t177659->n)); keep(t177659); t177659r; }); });
(void)({ const Value t177660 = c2_79437; invoke(t177660, NM(179), SITE(117842), nullptr, uint32_t(0)); });
(void)({ const Value t177661 = col_79433; set(c2_79437, NM(25), t177661, SITE(117843)); t177661; });
(void)({ const Value t177662 = c2_79437; invoke(t177662, NM(176), SITE(117844), nullptr, uint32_t(0)); });
if (truthy(ink_79436)) {
{
(void)({ const Value t177665 = ({ const Value t177663 = K_79422; ({ const Value t177664[] = {G.BLACK17_3003, ink_79436}; invoke(t177663, NM(248), SITE(117845), t177664, uint32_t(2)); }); }); set(c2_79437, NM(173), t177665, SITE(117846)); t177665; });
(void)({ const double t177666 = 0.8; set(c2_79437, NM(177), Value(t177666), SITE(117847)); t177666; });
(void)({ const Value t177667 = c2_79437; invoke(t177667, NM(178), SITE(117848), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// css 94273
Value w13063(const Call& c) { (void)c;     Value q2_79448 = c[0]; Value t177674 = c[1]; if (t177674.undef()) t177674 = Value(1.0); Value a2_79449 = t177674; 
return glue({TX(89), Value(double(i32(num(element(q2_79448, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_79448, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_79448, 2.0))) | i32(0.0))), TX(1), a2_79449, TX(21)});
}
// onto3 94274
Value w13067(const Call& c) { (void)c;     Value B13_79454 = c[0]; Value f3_79455 = c[1]; 
const Value t177678 = B13_79454; needObject(t177678); Value c2_79456 = get(t177678, NM(154), SITE(117849));
(void)({ const Value t177679 = c2_79456; invoke(t177679, NM(31), SITE(117850), nullptr, uint32_t(0)); });
(void)({ const Value t177680 = c2_79456; ({ const Value t177681[] = {Value((1.0 / 20.0)), Value(((-1.0) / 20.0))}; invoke(t177680, NM(170), SITE(117851), t177681, uint32_t(2)); }); });
{ Finally fin_177682([&] {
(void)({ const Value t177683 = c2_79456; invoke(t177683, NM(38), SITE(117852), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t177684[] = {c2_79456}; call(f3_79455, undefined, t177684, uint32_t(1)); });
}
}
return undefined;
}
// icecart 94686
Value w13101(const Call& c) { Globals& G = *now_; (void)c;     Value K_79681 = c[0]; Value q2_79682 = c[1]; Value T5_79683 = c[2]; 
double u_79684 = (std::sin(num(({ double t178362 = (num(get(K_79681, NM(148), SITE(118292))) * 0.08); add(Value(t178362), get(q2_79682, NM(135), SITE(118293))); }))) * 9.0); double d_79685 = ((std::cos(num(({ double t178363 = (num(get(K_79681, NM(148), SITE(118294))) * 0.08); add(Value(t178363), get(q2_79682, NM(135), SITE(118295))); }))) > 0.0) ? 1.0 : (-1.0)); Value x_79686 = ({ const Value t178364 = K_79681; ({ const Value t178365[] = {add(get(q2_79682, NM(77), SITE(118296)), Value(u_79684)), get(q2_79682, NM(133), SITE(118297))}; invoke(t178364, NM(311), SITE(118298), t178365, uint32_t(2)); }); }); Value P15_79687 = ({ const Value t178366[] = {K_79681, x_79686, add(({ const Value t178367 = K_79681; ({ const Value t178368[] = {({ const Value t178369 = get(K_79681, NM(78), SITE(118299)); ({ const Value t178370[] = {add(get(q2_79682, NM(77), SITE(118300)), Value(u_79684)), get(q2_79682, NM(133), SITE(118301))}; invoke(t178369, NM(53), SITE(118302), t178370, uint32_t(2)); }); }), get(q2_79682, NM(133), SITE(118303))}; invoke(t178367, NM(312), SITE(118304), t178368, uint32_t(2)); }); }), Value(1.0)), get(T5_79683, NM(250), SITE(118305)), get(T5_79683, NM(254), SITE(118306)), Value(d_79685)}; call(G.pen5_2427, undefined, t178366, uint32_t(6)); }); Value f3_79688 = get(T5_79683, NM(176), SITE(118307));
(void)({ const double t178371 = 0.9; set(get(K_79681, NM(154), SITE(118308)), NM(177), Value(t178371), SITE(118309)); t178371; });
(void)({ const Value t178372 = T5_79683; ({ const Value t178373[] = {x_79686, ({ const Value t178374 = P15_79687; ({ const Value t178375[] = {Value(0.0)}; invoke(t178374, NM(256), SITE(118310), t178375, uint32_t(1)); }); }), Value(2.6)}; invoke(t178372, NM(330), SITE(118311), t178373, uint32_t(3)); }); });
(void)({ const Value t178376 = P15_79687; ({ const Value t178377[] = {Value((-3.0)), Value(0.7), Value(3.6), Value(0.3), ({ const Value t178378[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_79688, undefined, t178378, uint32_t(1)); })}; invoke(t178376, NM(107), SITE(118312), t178377, uint32_t(5)); }); });
{ double e_79689 = 0.0;
for (; (e_79689 < 3.0); (e_79689 = (e_79689 + 1.0))) {
(void)({ const Value t178380 = P15_79687; ({ const Value t178381[] = {Value(((-2.9) + (e_79689 * 1.15))), Value(1.0), Value(1.0), Value(0.9), ({ const Value t178382[] = {listed({Value(196.0), Value(216.0), Value(230.0)})}; call(f3_79688, undefined, t178382, uint32_t(1)); })}; invoke(t178380, NM(107), SITE(118313), t178381, uint32_t(5)); }); });
} }
(void)({ const Value t178383 = P15_79687; ({ const Value t178384[] = {Value(1.0), Value(0.5), Value(1.6), Value(0.9), ({ const Value t178385[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(f3_79688, undefined, t178385, uint32_t(1)); })}; invoke(t178383, NM(107), SITE(118314), t178384, uint32_t(5)); }); });
(void)({ const Value t178386 = P15_79687; ({ const Value t178387[] = {listed({listed({listed({Value(0.6), Value(0.8)}), listed({Value(1.0), Value(0.8)})})}), null, Value(1.2)}; invoke(t178386, NM(261), SITE(118315), t178387, uint32_t(3)); }); });
for (Walk t178388(listed({Value((-2.4)), Value(0.0), Value(1.3), Value(2.3)})); t178388.next();) { Value X_79690 = t178388.now();
(void)({ const Value t178389 = P15_79687; ({ const Value t178390[] = {X_79690, Value(0.36), Value(0.36), ({ const Value t178391[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(f3_79688, undefined, t178391, uint32_t(1)); }), Value(true)}; invoke(t178389, NM(246), SITE(118316), t178390, uint32_t(5)); }); });
}
return undefined;
}
// laid 96300
Value w13220(const Call& c) { (void)c;     Value f3_80386 = c[0]; 
return Value(function(w13221, "", 6, {f3_80386}, 2));
}
// JF 96538
Value w13228(const Call& c) { (void)c;     Value px3_80406 = c[0]; Value t180281 = c[1]; if (t180281.undef()) t180281 = Value(700.0); Value w_80407 = t180281; 
return glue({w_80407, TX(220), Value(Jmax(1.0, (Jround((num(px3_80406) * 2.0)) / 2.0))), TX(8658)});
}
// cicada 96571
Value w13249(const Call& c) { (void)c;     Value d_80445 = c[0]; 
return Value((less(d_80445, Value(194.0), 1) && less(d_80445, Value(250.0), 0)));
}
// function 96767
Value w13276(const Call& c) { (void)c;   const Value x_80629 = c.fn->held_()[0]; const Value w_80631 = c.fn->held_()[1]; const Value y_80630 = c.fn->held_()[2]; const Value h4_80632 = c.fn->held_()[3];  Value u_80639 = c[0]; 
return listed({listed({Value((num(x_80629) - ({ double t180699 = (num(w_80631) * 0.5); (t180699 * std::sqrt((1.0 - (((4.0 * num(u_80639)) * num(u_80639)) * 0.9)))); }))), add(y_80630, Value((num(u_80639) * num(h4_80632))))}), listed({add(x_80629, Value(({ double t180700 = (num(w_80631) * 0.5); (t180700 * std::sqrt((1.0 - (((4.0 * num(u_80639)) * num(u_80639)) * 0.9)))); }))), add(y_80630, Value((num(u_80639) * num(h4_80632))))})});
}
// snowOn2 96982
Value w13310(const Call& c) { Globals& G = *now_; (void)c;     Value d_80831 = c[0]; 
Value l_80832 = listed({listed({Value(0.0), Value(2150.0)}), listed({Value(60.0), Value(1900.0)}), listed({Value(105.0), Value(2050.0)}), listed({Value(135.0), Value(2500.0)}), listed({Value(160.0), Value(3050.0)}), listed({Value(180.0), Value(3500.0)}), listed({Value(192.0), Value(3900.0)}), listed({Value(270.0), Value(3900.0)}), listed({Value(275.0), Value(3620.0)}), listed({Value(300.0), Value(3200.0)}), listed({Value(335.0), Value(2600.0)}), listed({Value(365.0), Value(2150.0)})});
{ double i_80833 = 1.0;
for (; ({ double t181012 = i_80833; less(Value(t181012), lengthOf(l_80832, SITE(119709)), 0); }); (i_80833 = (i_80833 + 1.0))) {
if (less(d_80831, element(element(l_80832, i_80833), 0.0), 2)) {
return ({ const Value t181013[] = {element(element(l_80832, (i_80833 - 1.0)), 1.0), element(element(l_80832, i_80833), 1.0), Value(({ double t181015 = (num(d_80831) - num(element(element(l_80832, (i_80833 - 1.0)), 0.0))); (t181015 / ({ Value t181014 = element(element(l_80832, i_80833), 0.0); (num(t181014) - num(element(element(l_80832, (i_80833 - 1.0)), 0.0))); })); }))}; call(G.mix3_225, undefined, t181013, uint32_t(3)); });
}
} }
return Value(2150.0);
}
// y 97455
Value f13329(Value q2_80935, Value P15_80914, Value hz_80929, double k_80928) { 
Value Y_80936 = ({ const Value t181179 = P15_80914; ({ const Value t181180[] = {q2_80935}; invoke(t181179, NM(256), SITE(119814), t181180, uint32_t(1)); }); });
return listed({Y_80936, add(hz_80929, Value(((num(Y_80936) - num(hz_80929)) * k_80928)))});
}
// mirror6 97802
Value w13341(const Call& c) { (void)c;     Value K_81021 = c[0]; Value x_81022 = c[1]; Value y_81023 = c[2]; Value w_81024 = c[3]; Value h4_81025 = c[4]; Value q2_81026 = c[5]; Value a2_81027 = c[6]; 
if (less(a2_81027, Value(0.02), 0)) {
return undefined;
}
const Value t181310 = K_81021; needObject(t181310); Value c2_81028 = get(t181310, NM(154), SITE(119886)); Value g_81029 = ({ const Value t181311 = c2_81028; ({ const Value t181312[] = {Value(0.0), y_81023, Value(0.0), add(y_81023, h4_81025)}; invoke(t181311, NM(280), SITE(119887), t181312, uint32_t(4)); }); });
(void)({ const Value t181313 = g_81029; ({ const Value t181314[] = {Value(0.0), ({ const Value t181315 = K_81021; ({ const Value t181316[] = {q2_81026, a2_81027}; invoke(t181315, NM(248), SITE(119888), t181316, uint32_t(2)); }); })}; invoke(t181313, NM(43), SITE(119889), t181314, uint32_t(2)); }); });
(void)({ const Value t181317 = g_81029; ({ const Value t181318[] = {Value(1.0), ({ const Value t181319 = K_81021; ({ const Value t181320[] = {q2_81026, Value(0.0)}; invoke(t181319, NM(248), SITE(119890), t181320, uint32_t(2)); }); })}; invoke(t181317, NM(43), SITE(119891), t181318, uint32_t(2)); }); });
(void)({ const Value t181321 = g_81029; set(c2_81028, NM(25), t181321, SITE(119892)); t181321; });
(void)({ const Value t181322 = c2_81028; ({ const Value t181323[] = {Value((num(x_81022) - (num(w_81024) / 2.0))), y_81023, w_81024, h4_81025}; invoke(t181322, NM(44), SITE(119893), t181323, uint32_t(4)); }); });
return undefined;
}
// face2 99018
Value w13394(const Call& c) { Globals& G = *now_; (void)c;     Value K_81264 = c[0]; Value P15_81265 = c[1]; Value a2_81266 = c[2]; Value b_81267 = c[3]; Value w_81268 = c[4]; Value h4_81269 = c[5]; Value k_81270 = c[6]; Value seed2_81271 = c[7]; 
const Value t181663 = K_81264; needObject(t181663); Value c2_81272 = get(t181663, NM(154), SITE(120031)); Value L3_81273 = get(t181663, NM(186), SITE(120032)); Value t_81274 = add(Value((num(get(K_81264, NM(148), SITE(120033))) * 0.35)), seed2_81271); double n3_81275 = std::floor(num(t_81274)); double u_81276 = (num(t_81274) - n3_81275); double on13_81277 = (0.4 + (0.6 * num(({ const Value t181664[] = {K_81264}; call(G.eve3_3157, undefined, t181664, uint32_t(1)); }))));
(void)({ const Value t181665 = P15_81265; ({ const Value t181666[] = {a2_81266, b_81267, w_81268, h4_81269, ({ const Value t181667 = K_81264; ({ const Value t181668[] = {({ const Value t181669 = K_81264; ({ const Value t181670[] = {({ const Value t181671 = L3_81273; ({ const Value t181672[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; invoke(t181671, NM(282), SITE(120034), t181672, uint32_t(1)); }); }), f13395(n3_81275, seed2_81271), Value(((0.55 * on13_81277) + 0.1))}; invoke(t181669, NM(249), SITE(120035), t181670, uint32_t(3)); }); })}; invoke(t181667, NM(248), SITE(120036), t181668, uint32_t(1)); }); })}; invoke(t181665, NM(107), SITE(120037), t181666, uint32_t(5)); }); });
(void)({ const Value t181673 = c2_81272; invoke(t181673, NM(31), SITE(120038), nullptr, uint32_t(0)); });
(void)({ const Value t181674 = c2_81272; invoke(t181674, NM(174), SITE(120039), nullptr, uint32_t(0)); });
(void)({ const Value t181675 = c2_81272; ({ const Value t181676[] = {({ const Value t181677 = P15_81265; ({ const Value t181678[] = {a2_81266}; invoke(t181677, NM(108), SITE(120040), t181678, uint32_t(1)); }); }), ({ const Value t181679 = P15_81265; ({ const Value t181680[] = {add(b_81267, h4_81269)}; invoke(t181679, NM(256), SITE(120041), t181680, uint32_t(1)); }); }), Value((num(w_81268) * num(get(P15_81265, NM(250), SITE(120042))))), Value((num(h4_81269) * num(get(P15_81265, NM(250), SITE(120043)))))}; invoke(t181675, NM(229), SITE(120044), t181676, uint32_t(4)); }); });
(void)({ const Value t181681 = c2_81272; invoke(t181681, NM(305), SITE(120045), nullptr, uint32_t(0)); });
Value A3_81279 = ({ const Value t181682[] = {add(add(Value(n3_81275), seed2_81271), k_81270), Value(4.0)}; call(G.mod2_3211, undefined, t181682, uint32_t(2)); }); Value B13_81280 = f13395((n3_81275 + 3.0), seed2_81271); Value col_81281 = ({ const Value t181683 = K_81264; ({ const Value t181684[] = {B13_81280, Value(0.9)}; invoke(t181683, NM(248), SITE(120046), t181684, uint32_t(2)); }); }); double up6_81282 = ({ Value t181687 = ({ const Value t181685[] = {Value(u_81276), Value(0.0), Value(0.16)}; call(G.ease_227, undefined, t181685, uint32_t(3)); }); (num(t181687) * (1.0 - num(({ const Value t181686[] = {Value(u_81276), Value(0.9), Value(1.0)}; call(G.ease_227, undefined, t181686, uint32_t(3)); })))); });
if (equal(A3_81279, Value(0.0))) {
{
(void)({ const Value t181688 = P15_81265; ({ const Value t181689[] = {add(a2_81266, Value((num(w_81268) * (0.3 + (0.4 * u_81276))))), add(b_81267, Value((num(h4_81269) * 0.5))), Value((num(h4_81269) * 0.34)), col_81281, Value(false)}; invoke(t181688, NM(246), SITE(120047), t181689, uint32_t(5)); }); });
(void)({ const Value t181690 = P15_81265; ({ const Value t181691[] = {({ Value t181693 = listed({TX(2291), TX(8680), TX(8681), TX(8682)}); element(t181693, ({ const Value t181692[] = {Value(n3_81275), Value(4.0)}; call(G.mod2_3211, undefined, t181692, uint32_t(2)); })); }), add(a2_81266, Value((num(w_81268) / 2.0))), add(b_81267, Value((num(h4_81269) * 0.38))), Value((num(h4_81269) * 0.26)), ({ const Value t181694 = K_81264; ({ const Value t181695[] = {G.WHITE24_3137, Value((0.96 * up6_81282))}; invoke(t181694, NM(248), SITE(120048), t181695, uint32_t(2)); }); })}; invoke(t181690, NM(37), SITE(120049), t181691, uint32_t(5)); }); });
}
} else {
if (equal(A3_81279, Value(1.0))) {
{
{ double e_81284 = 0.0;
for (; (e_81284 < 5.0); (e_81284 = (e_81284 + 1.0))) {
{
double x_81285 = ({ Value t181697 = add(a2_81266, Value(((Jmod(((e_81284 / 5.0) + (u_81276 * 0.3)), 1.0) * num(w_81268)) * 1.3))); (num(t181697) - (num(w_81268) * 0.15)); });
(void)({ const Value t181698 = P15_81265; ({ const Value t181699[] = {listed({listed({Value(x_81285), b_81267}), listed({Value((x_81285 + (num(w_81268) * 0.12))), b_81267}), listed({Value((x_81285 + (num(w_81268) * 0.26))), add(b_81267, h4_81269)}), listed({Value((x_81285 + (num(w_81268) * 0.14))), add(b_81267, h4_81269)})}), ({ const Value t181700 = K_81264; ({ const Value t181701[] = {f13395((n3_81275 + e_81284), seed2_81271), Value(0.6)}; invoke(t181700, NM(248), SITE(120050), t181701, uint32_t(2)); }); }), Value(false)}; invoke(t181698, NM(260), SITE(120051), t181699, uint32_t(3)); }); });
}
} }
(void)({ const Value t181702 = P15_81265; ({ const Value t181703[] = {({ Value t181705 = listed({TX(8683), TX(8684), TX(8685), TX(2275)}); element(t181705, ({ const Value t181704[] = {Value(n3_81275), Value(4.0)}; call(G.mod2_3211, undefined, t181704, uint32_t(2)); })); }), add(a2_81266, Value((num(w_81268) / 2.0))), add(b_81267, Value((num(h4_81269) * 0.34))), Value((num(h4_81269) * 0.36)), ({ const Value t181706 = K_81264; ({ const Value t181707[] = {G.WHITE24_3137, Value((0.96 * up6_81282))}; invoke(t181706, NM(248), SITE(120052), t181707, uint32_t(2)); }); })}; invoke(t181702, NM(37), SITE(120053), t181703, uint32_t(5)); }); });
}
} else {
if (equal(A3_81279, Value(2.0))) {
{
(void)({ const Value t181708 = P15_81265; ({ const Value t181709[] = {listed({listed({a2_81266, b_81267}), listed({add(a2_81266, Value((num(w_81268) * 0.3))), add(b_81267, Value((num(h4_81269) * 0.62)))}), listed({add(a2_81266, Value((num(w_81268) * 0.46))), add(b_81267, Value((num(h4_81269) * 0.4)))}), listed({add(a2_81266, Value((num(w_81268) * 0.7))), add(b_81267, Value((num(h4_81269) * 0.8)))}), listed({add(a2_81266, w_81268), add(b_81267, Value((num(h4_81269) * 0.3)))}), listed({add(a2_81266, w_81268), b_81267})}), col_81281, Value(false)}; invoke(t181708, NM(260), SITE(120054), t181709, uint32_t(3)); }); });
(void)({ const Value t181710 = P15_81265; ({ const Value t181711[] = {add(a2_81266, Value((num(w_81268) * 0.8))), add(b_81267, Value((num(h4_81269) * 0.74))), Value((num(h4_81269) * 0.1)), ({ const Value t181712 = K_81264; ({ const Value t181713[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.9)}; invoke(t181712, NM(248), SITE(120055), t181713, uint32_t(2)); }); }), Value(false)}; invoke(t181710, NM(246), SITE(120056), t181711, uint32_t(5)); }); });
(void)({ const Value t181714 = P15_81265; ({ const Value t181715[] = {TX(8686), add(a2_81266, Value((num(w_81268) * 0.4))), add(b_81267, Value((num(h4_81269) * 0.12))), Value((num(h4_81269) * 0.2)), ({ const Value t181716 = K_81264; ({ const Value t181717[] = {G.WHITE24_3137, Value((0.96 * up6_81282))}; invoke(t181716, NM(248), SITE(120057), t181717, uint32_t(2)); }); })}; invoke(t181714, NM(37), SITE(120058), t181715, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t181718 = P15_81265; ({ const Value t181719[] = {add(a2_81266, Value((num(w_81268) * 0.3))), add(b_81267, Value((num(h4_81269) * 0.46))), Value((num(h4_81269) * 0.22)), ({ const Value t181720 = K_81264; ({ const Value t181721[] = {listed({Value(236.0), Value(196.0), Value(160.0)}), Value(0.95)}; invoke(t181720, NM(248), SITE(120059), t181721, uint32_t(2)); }); }), Value(false)}; invoke(t181718, NM(246), SITE(120060), t181719, uint32_t(5)); }); });
(void)({ const Value t181722 = P15_81265; ({ const Value t181723[] = {listed({listed({add(a2_81266, Value((num(w_81268) * 0.16))), b_81267}), listed({add(a2_81266, Value((num(w_81268) * 0.18))), add(b_81267, Value((num(h4_81269) * 0.3))), add(a2_81266, Value((num(w_81268) * 0.3))), add(b_81267, Value((num(h4_81269) * 0.3)))}), listed({add(a2_81266, Value((num(w_81268) * 0.44))), add(b_81267, Value((num(h4_81269) * 0.3))), add(a2_81266, Value((num(w_81268) * 0.46))), b_81267})}), col_81281, Value(false)}; invoke(t181722, NM(501), SITE(120061), t181723, uint32_t(3)); }); });
{
Value x_81286 = add(a2_81266, Value((num(w_81268) * 0.3))); Value y_81287 = add(b_81267, Value((num(h4_81269) * 0.46))); double R4_81288 = (num(h4_81269) * 0.22); Value hair_81289 = ({ const Value t181724 = K_81264; ({ const Value t181725[] = {listed({Value(44.0), Value(36.0), Value(40.0)}), Value(0.95)}; invoke(t181724, NM(248), SITE(120062), t181725, uint32_t(2)); }); });
(void)({ const Value t181726 = P15_81265; ({ const Value t181727[] = {listed({listed({Value((num(x_81286) - (R4_81288 * 1.08))), Value((num(y_81287) - (R4_81288 * 0.5)))}), listed({Value((num(x_81286) - (R4_81288 * 1.3))), add(y_81287, Value((R4_81288 * 1.2))), x_81286, add(y_81287, Value((R4_81288 * 1.2)))}), listed({add(x_81286, Value((R4_81288 * 1.3))), add(y_81287, Value((R4_81288 * 1.2))), add(x_81286, Value((R4_81288 * 1.08))), Value((num(y_81287) - (R4_81288 * 0.5)))}), listed({add(x_81286, Value((R4_81288 * 0.9))), add(y_81287, Value((R4_81288 * 0.5))), Value((num(x_81286) - (R4_81288 * 0.1))), add(y_81287, Value((R4_81288 * 0.42)))}), listed({Value((num(x_81286) - (R4_81288 * 0.8))), add(y_81287, Value((R4_81288 * 0.46))), Value((num(x_81286) - (R4_81288 * 1.08))), Value((num(y_81287) - (R4_81288 * 0.5)))})}), hair_81289, Value(false)}; invoke(t181726, NM(501), SITE(120063), t181727, uint32_t(3)); }); });
for (Walk t181728(listed({Value((-1.0)), Value(1.0)})); t181728.next();) { Value d_81290 = t181728.now();
(void)({ const Value t181729 = P15_81265; ({ const Value t181730[] = {add(x_81286, Value(((num(d_81290) * R4_81288) * 0.42))), Value((num(y_81287) - (R4_81288 * 0.02))), Value((R4_81288 * 0.09)), hair_81289, Value(false)}; invoke(t181729, NM(246), SITE(120064), t181730, uint32_t(5)); }); });
}
(void)({ const Value t181731 = P15_81265; ({ const Value t181732[] = {listed({listed({listed({Value((num(x_81286) - (R4_81288 * 0.2))), Value((num(y_81287) - (R4_81288 * 0.5)))}), listed({x_81286, Value((num(y_81287) - (R4_81288 * 0.56)))}), listed({add(x_81286, Value((R4_81288 * 0.2))), Value((num(y_81287) - (R4_81288 * 0.5)))})})}), ({ const Value t181733 = K_81264; ({ const Value t181734[] = {listed({Value(176.0), Value(66.0), Value(66.0)}), Value(0.95)}; invoke(t181733, NM(248), SITE(120065), t181734, uint32_t(2)); }); }), Value(Jmax(1.0, ((0.08 * R4_81288) * num(get(P15_81265, NM(250), SITE(120066))))))}; invoke(t181731, NM(261), SITE(120067), t181732, uint32_t(3)); }); });
}
(void)({ const Value t181735[] = {K_81264, P15_81265, ({ Value t181737 = listed({TX(8687), TX(8688), TX(8689)}); element(t181737, ({ const Value t181736[] = {Value(n3_81275), Value(3.0)}; call(G.mod2_3211, undefined, t181736, uint32_t(2)); })); }), add(a2_81266, Value((num(w_81268) * 0.74))), add(b_81267, Value((num(h4_81269) * 0.94))), Value((num(h4_81269) * 0.26)), ({ const Value t181738 = K_81264; ({ const Value t181739[] = {G.WHITE24_3137, Value((0.96 * up6_81282))}; invoke(t181738, NM(248), SITE(120068), t181739, uint32_t(2)); }); })}; call(G.down2_3156, undefined, t181735, uint32_t(7)); });
}
}
}
}
(void)({ const Value t181740 = c2_81272; invoke(t181740, NM(38), SITE(120069), nullptr, uint32_t(0)); });
(void)({ const Value t181741[] = {K_81264, P15_81265, a2_81266, b_81267, w_81268, h4_81269, f13395(n3_81275, seed2_81271), Value(0.7)}; call(G.halo4_3162, undefined, t181741, uint32_t(8)); });
(void)({ const Value t181742 = P15_81265; ({ const Value t181743[] = {a2_81266, b_81267, w_81268, h4_81269, null}; invoke(t181742, NM(107), SITE(120070), t181743, uint32_t(5)); }); });
return undefined;
}
// rockpair 100146
Value w13443(const Call& c) { Globals& G = *now_; (void)c;     Value K_81676 = c[0]; Value i_81677 = c[1]; Value T5_81678 = c[2]; 
Value P15_81679 = ({ const Value t182879[] = {K_81676, get(T5_81678, NM(108), SITE(120658)), ({ const Value t182880 = K_81676; ({ const Value t182881[] = {Value(0.0), get(i_81677, NM(133), SITE(120659))}; invoke(t182880, NM(312), SITE(120660), t182881, uint32_t(2)); }); }), get(T5_81678, NM(250), SITE(120661)), get(T5_81678, NM(48), SITE(120662))}; call(G.pen6_3148, undefined, t182879, uint32_t(5)); }); Value q2_81680 = ({ const Value t182882 = T5_81678; ({ const Value t182883[] = {listed({Value(98.0), Value(92.0), Value(86.0)})}; invoke(t182882, NM(255), SITE(120663), t182883, uint32_t(1)); }); }); Value g_81681 = ({ const Value t182884 = T5_81678; ({ const Value t182885[] = {listed({Value(98.0), Value(114.0), Value(74.0)})}; invoke(t182884, NM(255), SITE(120664), t182885, uint32_t(1)); }); });
(void)({ const Value t182886 = P15_81679; ({ const Value t182887[] = {listed({listed({Value((-9.0)), Value((-0.6))}), listed({Value((-8.4)), Value(4.0)}), listed({Value((-6.4)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.0)), Value(7.6)}), listed({Value(0.8), Value(4.0)}), listed({Value(1.6), Value((-0.6))})}), q2_81680}; invoke(t182886, NM(260), SITE(120665), t182887, uint32_t(2)); }); });
(void)({ const Value t182888 = P15_81679; ({ const Value t182889[] = {listed({listed({Value((-6.2)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value((-3.6)), Value(8.0)})}), g_81681, Value(false)}; invoke(t182888, NM(260), SITE(120666), t182889, uint32_t(3)); }); });
(void)({ const Value t182890 = P15_81679; ({ const Value t182891[] = {listed({listed({Value(6.0), Value((-0.6))}), listed({Value(6.6), Value(2.4)}), listed({Value(8.0), Value(3.9)}), listed({Value(9.6), Value(3.2)}), listed({Value(10.4), Value((-0.6))})}), q2_81680}; invoke(t182890, NM(260), SITE(120667), t182891, uint32_t(2)); }); });
(void)({ const Value t182892 = P15_81679; ({ const Value t182893[] = {listed({listed({listed({Value((-7.0)), Value(2.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.6)), Value(7.0)})}), listed({listed({Value((-2.0)), Value(7.0)}), listed({Value((-1.4)), Value(3.0)})})}), ({ const Value t182894 = T5_81678; ({ const Value t182895[] = {listed({Value(70.0), Value(66.0), Value(62.0)})}; invoke(t182894, NM(255), SITE(120668), t182895, uint32_t(1)); }); }), Value(1.0)}; invoke(t182892, NM(261), SITE(120669), t182893, uint32_t(3)); }); });
(void)({ const Value t182896[] = {K_81676, P15_81679, Value((-0.9)), Value(7.6), Value(5.0), Value(1.0), Value(3.0)}; call(G.rope_3169, undefined, t182896, uint32_t(7)); });
(void)({ const Value t182897[] = {K_81676, P15_81679, Value((-3.6)), Value(1.7), listed({Value(214.0), Value(206.0), Value(190.0)}), made(SHAPE(1955), {Value(1.0)})}; call(G.torii_3168, undefined, t182897, uint32_t(6)); });
(void)({ const Value t182898 = get(K_81676, NM(154), SITE(120670)); invoke(t182898, NM(31), SITE(120671), nullptr, uint32_t(0)); });
(void)({ const Value t182899 = get(K_81676, NM(154), SITE(120672)); ({ const Value t182900[] = {Value(0.0), Value(((-9.0) * num(get(P15_81679, NM(250), SITE(120673)))))}; invoke(t182899, NM(195), SITE(120674), t182900, uint32_t(2)); }); });
(void)({ const Value t182901 = get(K_81676, NM(154), SITE(120675)); invoke(t182901, NM(38), SITE(120676), nullptr, uint32_t(0)); });
(void)({ const Value t182902[] = {K_81676, P15_81679, Value((-10.0)), Value(11.0)}; call(G.surf_3288, undefined, t182902, uint32_t(4)); });
return undefined;
}
// reflect 100517
Value w13476(const Call& c) { (void)c;     Value K_81925 = c[0]; Value P15_81926 = c[1]; Value l_81927 = c[2]; Value q2_81928 = c[3]; Value t183709 = c[4]; if (t183709.undef()) t183709 = Value(0.42); Value al_81929 = t183709; 
const Value t183710 = K_81925; needObject(t183710); Value c2_81930 = get(t183710, NM(154), SITE(121088));
(void)({ const Value t183711 = c2_81930; invoke(t183711, NM(31), SITE(121089), nullptr, uint32_t(0)); });
(void)({ const Value t183718 = ({ const Value t183712 = K_81925; ({ const Value t183713[] = {({ const Value t183714 = K_81925; ({ const Value t183715[] = {({ const Value t183716 = get(K_81925, NM(186), SITE(121090)); ({ const Value t183717[] = {q2_81928}; invoke(t183716, NM(282), SITE(121091), t183717, uint32_t(1)); }); }), get(get(K_81925, NM(186), SITE(121092)), NM(289), SITE(121093)), Value(0.35)}; invoke(t183714, NM(249), SITE(121094), t183715, uint32_t(3)); }); }), al_81929}; invoke(t183712, NM(248), SITE(121095), t183713, uint32_t(2)); }); }); set(c2_81930, NM(25), t183718, SITE(121096)); t183718; });
(void)({ const Value t183719 = c2_81930; invoke(t183719, NM(174), SITE(121097), nullptr, uint32_t(0)); });
for (Walk t183720(l_81927); t183720.next();) { const Value t183721 = listOf(t183720.now()); Value a2_81931 = element(t183721, 0.0); Value w_81932 = element(t183721, 1.0); Value h4_81933 = element(t183721, 2.0);
{ double e_81934 = 0.0;
for (; (e_81934 < 7.0); (e_81934 = (e_81934 + 1.0))) {
{
double y_81935 = (({ double t183723 = ((-num(h4_81933)) * 0.5); (t183723 * (e_81934 + 0.4)); }) / 7.0); Value x_81936 = add(a2_81931, Value(({ double t183725 = (0.22 * num(w_81932)); (t183725 * std::sin(({ double t183724 = (num(get(K_81925, NM(148), SITE(121098))) * 1.1); (t183724 + (e_81934 * 1.9)); }))); }))); double W9_81937 = (num(w_81932) * (1.0 - (e_81934 * 0.08)));
(void)({ const Value t183726 = c2_81930; ({ const Value t183727[] = {({ const Value t183728 = P15_81926; ({ const Value t183729[] = {Value((num(x_81936) - (W9_81937 / 2.0)))}; invoke(t183728, NM(108), SITE(121099), t183729, uint32_t(1)); }); }), ({ const Value t183730 = P15_81926; ({ const Value t183731[] = {Value(y_81935)}; invoke(t183730, NM(256), SITE(121100), t183731, uint32_t(1)); }); }), Value((W9_81937 * num(get(P15_81926, NM(250), SITE(121101))))), Value(Jmax(0.7, ({ double t183732 = (num(h4_81933) * 0.042); (t183732 * num(get(P15_81926, NM(250), SITE(121102)))); })))}; invoke(t183726, NM(229), SITE(121103), t183727, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t183733 = c2_81930; invoke(t183733, NM(176), SITE(121104), nullptr, uint32_t(0)); });
(void)({ const Value t183734 = c2_81930; invoke(t183734, NM(38), SITE(121105), nullptr, uint32_t(0)); });
return undefined;
}
// band2 100606
Value w13486(const Call& c) { (void)c;     Value K_81993 = c[0]; Value a2_81994 = c[1]; Value b_81995 = c[2]; Value z_81996 = c[3]; Value h0_81997 = c[4]; Value h1_81998 = c[5]; Value col_81999 = c[6]; 
const Value t183833 = K_81993; needObject(t183833); Value c2_82000 = get(t183833, NM(154), SITE(121160)); Value PX_82001 = get(t183833, NM(311), SITE(121161)); Value PY_82002 = get(t183833, NM(312), SITE(121162)); Value world_82003 = get(t183833, NM(144), SITE(121163));
(void)({ const Value t183834 = c2_82000; invoke(t183834, NM(174), SITE(121164), nullptr, uint32_t(0)); });
{ Value X_82004 = a2_81994;
for (; less(X_82004, b_81995, 2); (void)(X_82004 = add(X_82004, Value(10.0)))) {
(void)({ const Value t183836 = c2_82000; ({ const Value t183837[] = {({ const Value t183838[] = {X_82004, z_81996}; call(PX_82001, undefined, t183838, uint32_t(2)); }), ({ const Value t183839[] = {add(({ const Value t183840 = world_82003; ({ const Value t183841[] = {X_82004}; invoke(t183840, NM(40), SITE(121165), t183841, uint32_t(1)); }); }), h1_81998), z_81996}; call(PY_82002, undefined, t183839, uint32_t(2)); })}; invoke(t183836, NM(180), SITE(121166), t183837, uint32_t(2)); }); });
} }
(void)({ const Value t183842 = c2_82000; ({ const Value t183843[] = {({ const Value t183844[] = {b_81995, z_81996}; call(PX_82001, undefined, t183844, uint32_t(2)); }), ({ const Value t183845[] = {add(({ const Value t183846 = world_82003; ({ const Value t183847[] = {b_81995}; invoke(t183846, NM(40), SITE(121167), t183847, uint32_t(1)); }); }), h1_81998), z_81996}; call(PY_82002, undefined, t183845, uint32_t(2)); })}; invoke(t183842, NM(180), SITE(121168), t183843, uint32_t(2)); }); });
{ Value X_82005 = b_81995;
for (; less(X_82005, a2_81994, 3); (void)(X_82005 = Value((num(X_82005) - 10.0)))) {
(void)({ const Value t183849 = c2_82000; ({ const Value t183850[] = {({ const Value t183851[] = {X_82005, z_81996}; call(PX_82001, undefined, t183851, uint32_t(2)); }), ({ const Value t183852[] = {add(({ const Value t183853 = world_82003; ({ const Value t183854[] = {X_82005}; invoke(t183853, NM(40), SITE(121169), t183854, uint32_t(1)); }); }), h0_81997), z_81996}; call(PY_82002, undefined, t183852, uint32_t(2)); })}; invoke(t183849, NM(180), SITE(121170), t183850, uint32_t(2)); }); });
} }
(void)({ const Value t183855 = c2_82000; ({ const Value t183856[] = {({ const Value t183857[] = {a2_81994, z_81996}; call(PX_82001, undefined, t183857, uint32_t(2)); }), ({ const Value t183858[] = {add(({ const Value t183859 = world_82003; ({ const Value t183860[] = {a2_81994}; invoke(t183859, NM(40), SITE(121171), t183860, uint32_t(1)); }); }), h0_81997), z_81996}; call(PY_82002, undefined, t183858, uint32_t(2)); })}; invoke(t183855, NM(180), SITE(121172), t183856, uint32_t(2)); }); });
(void)({ const Value t183861 = c2_82000; invoke(t183861, NM(179), SITE(121173), nullptr, uint32_t(0)); });
(void)({ const Value t183862 = col_81999; set(c2_82000, NM(25), t183862, SITE(121174)); t183862; });
(void)({ const Value t183863 = c2_82000; invoke(t183863, NM(176), SITE(121175), nullptr, uint32_t(0)); });
return undefined;
}
// function 100981
Value w13528(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82200 = c.fn->held_()[0]; const Value q2_82201 = c.fn->held_()[1]; const Value T5_82202 = c.fn->held_()[2];  Value X_82203 = c[0]; Value d_82204 = c[1]; Value u_82205 = c[2]; 
(void)({ const Value t184348 = K_82200; ({ const Value t184349[] = {X_82203, get(q2_82201, NM(133), SITE(121446)), ({ Obj* t184350 = object(9); copyInto(t184350, ({ const Value t184351 = K_82200; ({ const Value t184352[] = {get(q2_82201, NM(135), SITE(121447))}; invoke(t184351, NM(368), SITE(121448), t184352, uint32_t(1)); }); })); t184350->put(NM(158), Value(0.84)); t184350->put(NM(138), TX(66)); t184350->put(NM(136), ({ const Value t184353[] = {u_82205}; call(G.step3_3308, undefined, t184353, uint32_t(1)); })); t184350->put(NM(139), d_82204); t184350->put(NM(156), TX(8746)); t184350->put(NM(98), Value(2.0)); t184350->put(NM(99), TX(8747)); t184350->put(NM(86), ({ Value t184354 = listed({TX(8748), TX(8749), TX(8750)}); element(t184354, double(i32(Jmod(num(get(q2_82201, NM(135), SITE(121449))), 3.0)) | i32(0.0))); })); Value{t184350}; })}; invoke(t184348, NM(151), SITE(121450), t184349, uint32_t(3)); }); });
Value P15_82206 = ({ const Value t184355[] = {K_82200, ({ const Value t184356 = K_82200; ({ const Value t184357[] = {X_82203, get(q2_82201, NM(133), SITE(121451))}; invoke(t184356, NM(311), SITE(121452), t184357, uint32_t(2)); }); }), ({ const Value t184358 = K_82200; ({ const Value t184359[] = {({ const Value t184360 = get(K_82200, NM(144), SITE(121453)); ({ const Value t184361[] = {X_82203}; invoke(t184360, NM(40), SITE(121454), t184361, uint32_t(1)); }); }), get(q2_82201, NM(133), SITE(121455))}; invoke(t184358, NM(312), SITE(121456), t184359, uint32_t(2)); }); }), get(T5_82202, NM(250), SITE(121457)), get(T5_82202, NM(254), SITE(121458)), d_82204}; call(G.pen6_3148, undefined, t184355, uint32_t(6)); }); Value f3_82207 = ({ const Value t184362[] = {K_82200}; call(G.near6_2424, undefined, t184362, uint32_t(1)); });
(void)({ const Value t184363 = P15_82206; ({ const Value t184364[] = {Value(0.4), Value(0.22), Value(0.5), Value(0.42), ({ const Value t184365[] = {listed({Value(110.0), Value(60.0), Value(80.0)})}; call(f3_82207, undefined, t184365, uint32_t(1)); })}; invoke(t184363, NM(107), SITE(121459), t184364, uint32_t(5)); }); });
(void)({ const Value t184366 = P15_82206; ({ const Value t184367[] = {listed({listed({listed({Value(0.3), Value(0.92)}), listed({Value(0.46), Value(0.62)})})}), ({ const Value t184368[] = {listed({Value(170.0), Value(172.0), Value(174.0)})}; call(f3_82207, undefined, t184368, uint32_t(1)); }), Value(1.0)}; invoke(t184366, NM(261), SITE(121460), t184367, uint32_t(3)); }); });
(void)({ const Value t184369 = P15_82206; ({ const Value t184370[] = {Value(0.5), Value(0.12), Value(0.1), ({ const Value t184371[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_82207, undefined, t184371, uint32_t(1)); }), Value(false)}; invoke(t184369, NM(246), SITE(121461), t184370, uint32_t(5)); }); });
(void)({ const Value t184372 = P15_82206; ({ const Value t184373[] = {Value(0.82), Value(0.12), Value(0.1), ({ const Value t184374[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_82207, undefined, t184374, uint32_t(1)); }), Value(false)}; invoke(t184372, NM(246), SITE(121462), t184373, uint32_t(5)); }); });
return undefined;
}
// monkwalk 101176
Value w13542(const Call& c) { Globals& G = *now_; (void)c;     Value K_82340 = c[0]; Value q2_82341 = c[1]; Value T5_82342 = c[2]; 
bool still12_82343 = less(({ const Value t184795 = T5_82342; ({ const Value t184796[] = {Value(4.0)}; invoke(t184795, NM(152), SITE(121705), t184796, uint32_t(1)); }); }), Value(0.4), 0); Value one9_82344 = Value(function(w13543, "one9", 3, {K_82340, q2_82341, Value(still12_82343), T5_82342}, 2));
if (still12_82343) { (void)({ Value t184799 = get(q2_82341, NM(77), SITE(121706)); f13543(t184799, Value((less(({ const Value t184797 = T5_82342; ({ const Value t184798[] = {Value(1.0)}; invoke(t184797, NM(152), SITE(121707), t184798, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), K_82340, q2_82341, still12_82343, T5_82342); });
 } else { (void)({ const Value t184800[] = {K_82340, get(q2_82341, NM(77), SITE(121708)), get(q2_82341, NM(133), SITE(121709)), get(q2_82341, NM(135), SITE(121710)), Value(44.0), Value(0.9), Value(object()), one9_82344}; call(G.goes_3268, undefined, t184800, uint32_t(8)); });
 }
return undefined;
}
// B8 102056
Value w13640(const Call& c) { (void)c;     Value w_82934 = c[0]; Value d_82935 = c[1]; Value h4_82936 = c[2]; Value m3_82937 = restArgs(c, 3); 
return made(SHAPE(1831), {listed({w_82934, d_82935, h4_82936}), m3_82937});
}
// cart 107046
Value w13982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84755 = c[0]; Value d_84756 = c[1]; Value t189308 = c[2]; if (t189308.undef()) t189308 = listed({Value(184.0), Value(160.0), Value(104.0)}); Value load_84757 = t189308; 
(void)({ const Value t189309 = self; ({ const Value t189310[] = {add(X_84755, Value(2.0)), d_84756}; invoke(t189309, NM(53), SITE(124339), t189310, uint32_t(2)); }); });
Value D10_84758 = add(d_84756, Value(1.5)); Value w_84759 = listed({Value(122.0), Value(88.0), Value(58.0)});
(void)({ const Value t189311 = self; ({ const Value t189312[] = {X_84755, add(X_84755, Value(2.9)), add(d_84756, Value(0.1)), Value((num(D10_84758) - 0.1)), Value(0.92), Value(1.02), w_84759}; invoke(t189311, NM(107), SITE(124340), t189312, uint32_t(7)); }); });
for (Walk t189313(listed({add(d_84756, Value(0.12)), Value((num(D10_84758) - 0.12))})); t189313.next();) { Value e_84760 = t189313.now();
{
(void)({ const Value t189314 = self; ({ const Value t189315[] = {X_84755, Value(1.42), e_84760, add(X_84755, Value(2.9)), Value(1.42), e_84760, Value(0.07), w_84759}; invoke(t189314, NM(603), SITE(124341), t189315, uint32_t(8)); }); });
{ double i_84761 = 0.0;
for (; (i_84761 < 6.0); (i_84761 = (i_84761 + 1.0))) {
(void)({ const Value t189317 = self; ({ const Value t189318[] = {({ Value t189319 = add(X_84755, Value(0.1)); add(t189319, Value((i_84761 * 0.54))); }), e_84760, Value(1.02), Value(1.45), Value(0.05), ({ const Value t189320[] = {w_84759, Value(0.9)}; call(G.dim8_3568, undefined, t189320, uint32_t(2)); })}; invoke(t189317, NM(478), SITE(124342), t189318, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t189321 = self; ({ const Value t189322[] = {add(X_84755, Value(2.9)), Value(0.95), add(d_84756, Value(0.5)), add(X_84755, Value(5.2)), Value(0.16), add(d_84756, Value(0.72)), Value(0.1), w_84759}; invoke(t189321, NM(603), SITE(124343), t189322, uint32_t(8)); }); });
(void)({ const Value t189323 = self; ({ const Value t189324[] = {add(X_84755, Value(2.9)), Value(0.95), Value((num(D10_84758) - 0.5)), add(X_84755, Value(5.2)), Value(0.16), Value((num(D10_84758) - 0.72)), Value(0.1), ({ const Value t189325[] = {w_84759, Value(0.9)}; call(G.dim8_3568, undefined, t189325, uint32_t(2)); })}; invoke(t189323, NM(603), SITE(124344), t189324, uint32_t(8)); }); });
(void)({ const Value t189326 = self; ({ const Value t189327[] = {add(X_84755, Value(5.1)), Value(0.14), add(d_84756, Value(0.1)), add(X_84755, Value(5.22)), Value(0.14), Value((num(D10_84758) - 0.1)), Value(0.1), ({ const Value t189328[] = {w_84759, Value(1.1)}; call(G.dim8_3568, undefined, t189328, uint32_t(2)); })}; invoke(t189326, NM(603), SITE(124345), t189327, uint32_t(8)); }); });
for (Walk t189329(listed({d_84756, D10_84758})); t189329.next();) { Value e_84762 = t189329.now();
{
{ double i_84763 = 0.0;
for (; (i_84763 < 10.0); (i_84763 = (i_84763 + 1.0))) {
{
double a2_84764 = (((i_84763 / 10.0) * M_PI) * 2.0); double b_84765 = (a2_84764 + (M_PI / 5.0)); double r_84766 = 0.74;
(void)({ const Value t189331 = self; ({ const Value t189332[] = {add(add(X_84755, Value(1.4)), Value((std::cos(a2_84764) * r_84766))), Value((0.72 + (std::sin(a2_84764) * r_84766))), e_84762, add(add(X_84755, Value(1.4)), Value((std::cos(b_84765) * r_84766))), Value((0.72 + (std::sin(b_84765) * r_84766))), e_84762, Value(0.1), ({ const Value t189333[] = {listed({Value(112.0), Value(78.0), Value(52.0)}), Value(0.9)}; call(G.dim8_3568, undefined, t189333, uint32_t(2)); })}; invoke(t189331, NM(603), SITE(124346), t189332, uint32_t(8)); }); });
if ((i_84763 < 5.0)) {
(void)({ const Value t189334 = self; ({ const Value t189335[] = {Value((num(add(X_84755, Value(1.4))) - (std::cos(a2_84764) * r_84766))), Value((0.74 - (std::sin(a2_84764) * r_84766))), e_84762, add(add(X_84755, Value(1.4)), Value((std::cos(a2_84764) * r_84766))), Value((0.74 + (std::sin(a2_84764) * r_84766))), e_84762, Value(0.05), listed({Value(150.0), Value(66.0), Value(50.0)})}; invoke(t189334, NM(603), SITE(124347), t189335, uint32_t(8)); }); });
}
}
} }
(void)({ const Value t189336 = self; ({ const Value t189337[] = {add(X_84755, Value(1.4)), Value(0.74), Value(0.13), Value((num(e_84762) - 0.03)), listed({Value(188.0), Value(150.0), Value(74.0)})}; invoke(t189336, NM(246), SITE(124348), t189337, uint32_t(5)); }); });
}
}
if (truthy(load_84757)) {
{
(void)({ const Value t189338 = self; ({ const Value t189339[] = {add(X_84755, Value(0.9)), Value(1.45), add(d_84756, Value(0.75)), Value(0.72), load_84757, Value(0.8)}; invoke(t189338, NM(738), SITE(124349), t189339, uint32_t(6)); }); });
(void)({ const Value t189340 = self; ({ const Value t189341[] = {add(X_84755, Value(1.95)), Value(1.5), add(d_84756, Value(0.75)), Value(0.78), ({ const Value t189342[] = {load_84757, Value(1.05)}; call(G.dim8_3568, undefined, t189342, uint32_t(2)); }), Value(0.8)}; invoke(t189340, NM(738), SITE(124350), t189341, uint32_t(6)); }); });
}
}
return undefined;
}
// P15 107512
Value f14039(double u_85125, double v_85126, double z_85127, Value e_85121, Value D10_85116) { Globals& G = *now_; 
return (truthy(e_85121) ? listed({Value(((num(get(G.TOWER3_3588, NM(108), SITE(124662))) - 0.02) - z_85127)), add(get(G.TOWER3_3588, NM(8), SITE(124663)), Value(v_85126)), Value((num(add(D10_85116, get(G.TOWER3_3588, NM(447), SITE(124664)))) - u_85125))}) : listed({add(({ Value t190074 = get(G.TOWER3_3588, NM(108), SITE(124665)); add(t190074, get(G.TOWER3_3588, NM(126), SITE(124666))); }), Value(u_85125)), add(get(G.TOWER3_3588, NM(8), SITE(124667)), Value(v_85126)), Value(((num(D10_85116) - 0.02) - z_85127))}));
}
// up 107873
Value w14053(const Call& c) { (void)c;      
return TX(8861);
}
// list 108912
Value w14096(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85437 = c[0]; Value K_85438 = c[1]; Value st4_85439 = c[2]; Value s2_85440 = c[3]; 
Value out10_85441 = Value(array()); const Value t191338 = A3_85437; needObject(t191338); Value T5_85442 = get(t191338, NM(1459), SITE(125342)); Value w_85443 = get(t191338, NM(4), SITE(125343)); Value l_85444 = Value(array());
for (Walk t191339(({ const Value t191340 = get(get(A3_85437, NM(1718), SITE(125344)), NM(212), SITE(125345)); invoke(t191340, NM(1319), SITE(125346), nullptr, uint32_t(0)); })); t191339.next();) { Value q2_85445 = t191339.now();
for (Walk t191341(get(q2_85445, NM(456), SITE(125347))); t191341.next();) { Value i_85446 = t191341.now();
if (truthy(({ const Value t191349 = ({ const Value t191347 = ({ const Value t191345 = ({ Value t191343; t191343 = ({ const Value t191344 = i_85446; if (t191344.none()) goto L191342; get(t191344, NM(818), SITE(125348)); }); L191342: t191343; }); !truthy(t191345) ? t191345 : Value(!truthy(get(get(i_85446, NM(818), SITE(125349)), NM(523), SITE(125350)))); }); !truthy(t191347) ? t191347 : Value(({ Value t191346 = get(i_85446, NM(108), SITE(125351)); less(t191346, Value((num(s2_85440) - 100.0)), 1); })); }); !truthy(t191349) ? t191349 : Value(({ Value t191348 = get(i_85446, NM(108), SITE(125352)); less(t191348, add(s2_85440, Value(G.FAR8_3609)), 0); })); }))) {
(void)({ const Value t191350 = l_85444; ({ const Value t191351[] = {i_85446}; invoke(t191350, NM(2), SITE(125353), t191351, uint32_t(1)); }); });
}
}
}
(void)({ const Value t191352 = l_85444; ({ const Value t191353[] = {Value(function(w14097, "", 2, {s2_85440}, 2))}; invoke(t191352, NM(67), SITE(125354), t191353, uint32_t(1)); }); });
for (Walk t191354(l_85444); t191354.next();) { const Value t191355 = t191354.now(); needObject(t191355); Value X_85449 = get(t191355, NM(108), SITE(125355)); Value v_85450 = get(t191355, NM(818), SITE(125356));
{
if (({ Value t191356 = lengthOf(out10_85441, SITE(125357)); less(t191356, Value(G.MOST12_3610), 1); })) {
break;
}
Value q2_85451 = made(SHAPE(2009), {get(v_85450, NM(77), SITE(125358)), get(v_85450, NM(133), SITE(125359)), get(v_85450, NM(135), SITE(125360)), get(v_85450, NM(64), SITE(125361)), get(v_85450, NM(1409), SITE(125362)), Value(function(w14098, "r", 1, {w_85443, v_85450}, 2))}); double turn5_85452 = (truthy(({ const bool t191357 = less(get(v_85450, NM(109), SITE(125363)), Value(0.0), 0); t191357 ? Value(t191357) : get(v_85450, NM(1409), SITE(125364)); })) ? 1.0 : (-1.0));
double n3_85453 = 0.0;
for (Walk t191358(({ const Value t191360 = K_85438; ({ const Value t191361[] = {q2_85451}; invoke(t191360, NM(1502), SITE(125365), t191361, uint32_t(1)); }); })); t191358.next();) { const Value t191359 = listOf(t191358.now()); Value kind3_85455 = element(t191359, 0.0); Value x_85456 = element(t191359, 1.0); Value z_85457 = element(t191359, 2.0); Value o_85458 = element(t191359, 3.0); Value a2_85459 = element(t191359, 4.0);
{
if (equal(kind3_85455, TX(1899))) {
continue;
}
Value id_85460 = glue({TX(4871), get(v_85450, NM(135), SITE(125366)), TX(529), Value(double(i32(num(get(v_85450, NM(77), SITE(125367)))) | i32(0.0))), TX(529), get(v_85450, NM(109), SITE(125368)), TX(529), Value(({ const double t191362 = n3_85453; n3_85453 = (t191362 + 1.0); t191362; }))}); double d_85461 = ((num(x_85456) - num(get(v_85450, NM(77), SITE(125369)))) * turn5_85452); Value X12_85462 = add(X_85449, Value(d_85461));
if (((less(a2_85459, Value(0.35), 0) || less(X12_85462, Value((num(s2_85440) - 4.0)), 0)) || less(X12_85462, add(s2_85440, Value(G.FAR8_3609)), 1))) {
continue;
}
double across3_85463 = (less(get(v_85450, NM(109), SITE(125372)), Value(0.0), 0) ? (num(get(v_85450, NM(133), SITE(125370))) - num(z_85457)) : (num(z_85457) - num(get(v_85450, NM(133), SITE(125371))))); double foot8_85464 = f4156(v_85450, d_85461, across3_85463);
Value B13_85465 = ({ const bool t191367 = !equal(kind3_85455, TX(1866)); !t191367 ? Value(t191367) : ({ const Value t191366 = ({ Value t191364; t191364 = ({ const Value t191365 = get(get(w_85443, NM(78), SITE(125373)), NM(1044), SITE(125374)); if (t191365.none()) goto L191363; element(t191365, kind3_85455); }); L191363: t191364; }); truthy(t191366) ? t191366 : element(G.BEASTS_1110, kind3_85455); }); }); Value k_85466 = ({ const Value t191368 = get(o_85458, NM(158), SITE(125375)); truthy(t191368) ? t191368 : Value(1.0); }); double up6_85467 = (truthy(B13_85465) ? ((({ Value t191370 = ({ const Value t191369 = get(B13_85465, NM(1029), SITE(125376)); truthy(t191369) ? t191369 : Value(0.0); }); Jmax(num(t191370), (num(get(B13_85465, NM(444), SITE(125377))) * 1.35)); }) * num(k_85466)) + 0.3) : (2.55 * num(k_85466))); double wide4_85468 = (truthy(B13_85465) ? ((({ Value t191372 = ({ const Value t191371 = get(B13_85465, NM(314), SITE(125378)); truthy(t191371) ? t191371 : Value(0.0); }); Jmax(Jmax(num(t191372), num(get(B13_85465, NM(444), SITE(125379)))), 0.5); }) * 2.4) * num(k_85466)) : (equal(get(o_85458, NM(57), SITE(125380)), TX(77)) ? 3.0 : 2.3)); Value p_85469 = ({ const Value t191373 = T5_85442; ({ const Value t191374[] = {X12_85462, Value(object())}; invoke(t191373, NM(53), SITE(125381), t191374, uint32_t(2)); }); });
(void)({ const Value t191375 = out10_85441; ({ const Value t191376[] = {made(SHAPE(2010), {id_85460, X12_85462, ({ const Value t191377[] = {({ Obj* t191378 = object(2); copyInto(t191378, p_85469); copyInto(t191378, ({ const Value t191379 = T5_85442; ({ const Value t191380[] = {X12_85462, Value(object())}; invoke(t191379, NM(1009), SITE(125382), t191380, uint32_t(2)); }); })); Value{t191378}; }), add(get(v_85450, NM(410), SITE(125383)), Value(across3_85463))}; call(G.bow2_3387, undefined, t191377, uint32_t(2)); }), Value(foot8_85464), get(K_85438, NM(77), SITE(125384)), get(v_85450, NM(133), SITE(125385)), Value(wide4_85468), Value(up6_85467), Value(0.25), Value(true), Value(function(w14099, "paint", 0, {K_85438, B13_85465, kind3_85455, v_85450, o_85458}, 2))})}; invoke(t191375, NM(2), SITE(125386), t191376, uint32_t(1)); }); });
}
}
}
}
return out10_85441;
}
// share6 109633
Value w14160(const Call& c) { Globals& G = *now_; (void)c;     Value t_85739 = c[0]; Value s2_85740 = c[1]; 
double v_85741 = G.BORE_3656;
for (Walk t191867(get(t_85739, NM(76), SITE(125751))); t191867.next();) { Value h4_85742 = t191867.now();
(void)(v_85741 = ({ double t191873 = v_85741; Jmax(t191873, num(({ const Value t191868[] = {Value(G.BORE_3656), ({ Value t191869 = G.SHARE2_3655; element(t191869, get(h4_85742, NM(56), SITE(125752))); }), Value(({ Value t191872 = ({ const Value t191870[] = {Value((num(s2_85740) - num(get(h4_85742, NM(120), SITE(125753))))), Value((-26.0)), Value(60.0)}; call(G.ease_227, undefined, t191870, uint32_t(3)); }); (num(t191872) * num(({ const Value t191871[] = {Value((num(get(h4_85742, NM(121), SITE(125754))) - num(s2_85740))), Value((-26.0)), Value(60.0)}; call(G.ease_227, undefined, t191871, uint32_t(3)); }))); }))}; call(G.mix3_225, undefined, t191868, uint32_t(3)); }))); }));
}
return Value(v_85741);
}
// constructor 109639
Value w14161(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_85744 = c[0]; Value w_85745 = c[1]; Value st4_85746 = c[2]; 
(void)({ const Value t191874 = gl_85744; set(self, NM(327), t191874, SITE(125755)); t191874; });
(void)({ const Value t191875 = w_85745; set(self, NM(4), t191875, SITE(125756)); t191875; });
(void)({ const Value t191876 = st4_85746; set(self, NM(146), t191876, SITE(125757)); t191876; });
(void)({ const Value t191877 = construct(global(NM(412), SITE(125758)), nullptr, uint32_t(0)); set(self, NM(2623), t191877, SITE(125759)); t191877; });
(void)({ const Value t191882 = ({ const Value t191880 = ({ const Value t191878 = global(NM(5), SITE(125760)); ({ const Value t191879[] = {TX(18)}; invoke(t191878, NM(39), SITE(125761), t191879, uint32_t(1)); }); }); ({ const Value t191881[] = {TX(19), made(SHAPE(317), {Value(true)})}; invoke(t191880, NM(41), SITE(125762), t191881, uint32_t(2)); }); }); set(self, NM(154), t191882, SITE(125763)); t191882; });
(void)({ const Value t191887 = ({ const Value t191885 = ({ const Value t191883 = global(NM(5), SITE(125764)); ({ const Value t191884[] = {TX(18)}; invoke(t191883, NM(39), SITE(125765), t191884, uint32_t(1)); }); }); ({ const Value t191886[] = {TX(19), made(SHAPE(317), {Value(true)})}; invoke(t191885, NM(41), SITE(125766), t191886, uint32_t(2)); }); }); set(self, NM(1715), t191887, SITE(125767)); t191887; });
(void)({ const Value t191888 = null; set(self, NM(3184), t191888, SITE(125768)); t191888; });
return self;
}
// bore2 109772
Value w14191(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_85824 = c.fn->held_()[0]; Box* kit5_85839 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_85887 = c[0]; Value b_85888 = c[1]; 
Value x_85889 = a2_85887;
for (Walk t192100(({ const Value t192102 = ({ Arr* t192101 = array(1); spread(t192101, get(M7_85824, NM(3094), SITE(125968))); Value{t192101}; }); ({ const Value t192103[] = {Value(function(w14192, "", 2, {}, 2))}; invoke(t192102, NM(67), SITE(125969), t192103, uint32_t(1)); }); })); t192100.next();) { Value q2_85892 = t192100.now();
if (((!equal(get(q2_85892, NM(56), SITE(125970)), TX(1464)) && ({ Value t192104 = get(q2_85892, NM(121), SITE(125971)); less(t192104, x_85889, 1); })) && less(get(q2_85892, NM(120), SITE(125972)), b_85888, 0))) {
{
(void)({ const Value t192105 = self; ({ const Value t192106[] = {kit5_85839->v, get(M7_85824, NM(147), SITE(125973)), x_85889, Value(Jmin(num(b_85888), num(get(q2_85892, NM(120), SITE(125974)))))}; invoke(t192105, NM(1879), SITE(125975), t192106, uint32_t(4)); }); });
(void)(x_85889 = Value(({ Value t192107 = x_85889; Jmax(num(t192107), num(get(q2_85892, NM(121), SITE(125976)))); })));
}
}
}
(void)({ const Value t192108 = self; ({ const Value t192109[] = {kit5_85839->v, get(M7_85824, NM(147), SITE(125977)), x_85889, b_85888}; invoke(t192108, NM(1879), SITE(125978), t192109, uint32_t(4)); }); });
return undefined;
}
// function 110035
Value w14251(const Call& c) { (void)c;     Value f3_86227 = c[0]; 
return Value((-num(get(f3_86227, NM(1688), SITE(126212)))));
}
// V4 110144
Value f14275(double i_86365, double j_86366, double nu_86333, double nv_86334, Value d_86317, Value F6_86320, Value pt_86321, Value G17_86332, Value out10_86325) { 
double u_86367 = (((i_86365 / nu_86333) * M_PI) * 2.0); double e_86368 = ((Jpow((j_86366 / nv_86334), 0.86) * M_PI) / 2.0); double r_86369 = std::cos(e_86368); Value X_86370 = ({ Value t192857 = get(d_86317, NM(1088), SITE(126304)); add(t192857, Value(((num(get(d_86317, NM(115), SITE(126305))) * r_86369) * std::cos(u_86367)))); }); Value z_86371 = ({ Value t192858 = get(d_86317, NM(1646), SITE(126306)); add(t192858, Value(((num(get(d_86317, NM(115), SITE(126307))) * r_86369) * std::sin(u_86367)))); }); Value f3_86372 = ({ const Value t192859[] = {X_86370}; call(F6_86320, undefined, t192859, uint32_t(1)); }); Value p_86373 = ({ const Value t192860[] = {f3_86372, Value((30.0 - num(z_86371))), Value(0.0)}; call(pt_86321, undefined, t192860, uint32_t(3)); });
(void)({ const double t192862 = ({ double t192861 = (num(G17_86332) - num(get(out10_86325, NM(8), SITE(126308)))); (t192861 + (num(get(d_86317, NM(444), SITE(126309))) * std::sin(e_86368))); }); put(p_86373, Value(1.0), Value(t192862)); t192862; });
(void)({ const Value t192863 = p_86373; ({ const Value t192864[] = {X_86370, Value((30.0 - num(z_86371)))}; invoke(t192863, NM(2), SITE(126310), t192864, uint32_t(2)); }); });
return p_86373;
}
// function 110345
Value w14349(const Call& c) { (void)c;   const Value h4_86679 = c.fn->held_()[0];  Value s2_86686 = c[0]; 
return Value((less(s2_86686, add(get(h4_86679, NM(120), SITE(126551)), Value(14.0)), 1) && less(s2_86686, Value((num(get(h4_86679, NM(121), SITE(126552))) - 14.0)), 0)));
}
// function 110860
Value w14436(const Call& c) { (void)c;     Value q2_87156 = c[0]; 
return listed({element(q2_87156, 1.0), element(q2_87156, 0.0)});
}
// function 111381
Value w14462(const Call& c) { (void)c;     Value a2_87253 = c[0]; Value b_87254 = c[1]; 
return Value((num(a2_87253) - num(b_87254)));
}
// near 112220
Value w14496(const Call& c) { Globals& G = *now_; (void)c;      
return G.near11_3785;
}
// stamp 115649
Value w14826(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_88899 = c[0]; Value out10_88900 = c[1]; Value t197464 = c[2]; if (t197464.undef()) t197464 = Value(2.0); Value level2_88901 = t197464; 
Value slope2_88902 = (equal(get(i_88899, NM(56), SITE(130214)), TX(702)) ? Value(function(w14827, "", 1, {i_88899, self}, 2)) : (equal(get(i_88899, NM(56), SITE(130213)), TX(2013)) ? Value(function(w14828, "", 1, {i_88899, self}, 2)) : null)); Value f3_88903 = element(element(G.LEVELS2_3838, level2_88901), 1.0); Value old3_88905 = get(i_88899, NM(1717), SITE(130215)); Value opt_88906 = made(SHAPE(2073), {get(self, NM(347), SITE(130216)), (truthy(get(i_88899, NM(81), SITE(130218))) ? null : get(i_88899, NM(107), SITE(130217))), Value((!!truthy(get(i_88899, NM(398), SITE(130219))) && !truthy(get(i_88899, NM(81), SITE(130220))))), ({ const bool t197472 = !truthy(get(i_88899, NM(398), SITE(130221))); !t197472 ? Value(t197472) : ((equal(get(i_88899, NM(56), SITE(130235)), TX(702)) || equal(get(i_88899, NM(56), SITE(130236)), TX(2013))) ? ({ const Value t197465[] = {get(i_88899, NM(56), SITE(130222)), slope2_88902}; call(G.read3_3707, undefined, t197465, uint32_t(2)); }) : ((equal(get(i_88899, NM(56), SITE(130233)), TX(1191)) || equal(get(i_88899, NM(56), SITE(130234)), TX(707))) ? ({ const Value t197466[] = {get(i_88899, NM(56), SITE(130223))}; call(G.read3_3707, undefined, t197466, uint32_t(1)); }) : (equal(get(i_88899, NM(56), SITE(130232)), TX(4233)) ? ({ const Value t197467[] = {get(get(i_88899, NM(581), SITE(130224)), NM(110), SITE(130225))}; call(G.read3_3707, undefined, t197467, uint32_t(1)); }) : (truthy(({ const bool t197471 = equal(get(i_88899, NM(56), SITE(130228)), TX(8921)); !t197471 ? Value(t197471) : ({ const Value t197469 = G.HUTS_3489; ({ const Value t197470[] = {get(get(i_88899, NM(581), SITE(130229)), NM(64), SITE(130230))}; invoke(t197469, NM(57), SITE(130231), t197470, uint32_t(1)); }); }); })) ? ({ const Value t197468[] = {get(get(i_88899, NM(581), SITE(130226)), NM(64), SITE(130227))}; call(G.read3_3707, undefined, t197468, uint32_t(1)); }) : null)))); })});
(void)({ const bool t197473 = true; set(i_88899, NM(885), Value(t197473), SITE(130237)); t197473; });
(void)({ const Value t197474 = level2_88901; set(i_88899, NM(438), t197474, SITE(130238)); t197474; });
(void)({ const bool t197475 = false; set(i_88899, NM(81), Value(t197475), SITE(130239)); t197475; });
Value w_88907 = get(self, NM(4), SITE(130240)); Value st4_88908 = get(self, NM(146), SITE(130241)); Value paint4_88909 = Value(function(w14830, "paint4", 2, {st4_88908, i_88899, opt_88906, f3_88903, old3_88905}, 2));
Value m0_88910 = get(i_88899, NM(250), SITE(130242)); Value g0_88911 = get(i_88899, NM(268), SITE(130243)); Value c0_88912 = get(i_88899, NM(1065), SITE(130244)); Value h0_88913 = get(i_88899, NM(462), SITE(130245));
(void)({ const Value t197479 = ({ const Value t197478 = ({ const Value t197477 = ({ const Value t197476 = null; set(i_88899, NM(462), t197476, SITE(130246)); t197476; }); set(i_88899, NM(1065), t197477, SITE(130247)); t197477; }); set(i_88899, NM(268), t197478, SITE(130248)); t197478; }); set(i_88899, NM(250), t197479, SITE(130249)); t197479; });
{ Finally fin_197480([&] {
(void)({ const Value t197481 = get(self, NM(327), SITE(130250)); ({ const Value t197482[] = {m0_88910}; invoke(t197481, NM(488), SITE(130251), t197482, uint32_t(1)); }); });
(void)({ const Value t197483 = get(self, NM(327), SITE(130252)); ({ const Value t197484[] = {g0_88911}; invoke(t197483, NM(488), SITE(130253), t197484, uint32_t(1)); }); });
(void)({ const Value t197485 = get(self, NM(327), SITE(130254)); ({ const Value t197486[] = {c0_88912}; invoke(t197485, NM(488), SITE(130255), t197486, uint32_t(1)); }); });
(void)({ const Value t197487 = get(self, NM(327), SITE(130256)); ({ const Value t197488[] = {h0_88913}; invoke(t197487, NM(488), SITE(130257), t197488, uint32_t(1)); }); });
});
try {
if (equal(get(i_88899, NM(56), SITE(130258)), TX(701))) {
{
Value c3_88932 = ({ Value t197490 = get(i_88899, NM(37), SITE(130259)); f4467(t197490, get(i_88899, NM(36), SITE(130260))); }); Value t_88933 = ({ const Value t197491 = get(self, NM(327), SITE(130261)); ({ const Value t197492[] = {Value(256.0), Value(128.0)}; invoke(t197491, NM(1344), SITE(130262), t197492, uint32_t(2)); }); });
(void)({ const Value t197493 = get(self, NM(327), SITE(130263)); ({ const Value t197494[] = {t_88933, c3_88932}; invoke(t197493, NM(176), SITE(130264), t197494, uint32_t(2)); }); });
(void)({ const Value t197495 = made(SHAPE(2074), {t_88933, listed({Value(1.0), Value(1.0), Value(1.0)}), Value((-0.8)), Value(0.8), Value(1.05), Value(1.85), Value(1.0), Value(function(w14831, "free", 0, {t_88933, self}, 2))}); set(i_88899, NM(1717), t197495, SITE(130265)); t197495; });
Value p2_88934 = ({ const Value t197496 = self; ({ const Value t197497[] = {get(i_88899, NM(108), SITE(130266)), out10_88900}; invoke(t197496, NM(188), SITE(130267), t197497, uint32_t(2)); }); });
(void)({ const Value t197498 = self; ({ const Value t197499[] = {i_88899, out10_88900, p2_88934, (less(get(i_88899, NM(109), SITE(130270)), Value(0.0), 0) ? Value(((-num(get(p2_88934, NM(1688), SITE(130268)))) - 1.3)) : add(get(p2_88934, NM(1689), SITE(130269)), Value(1.3))), get(p2_88934, NM(215), SITE(130271))}; invoke(t197498, NM(662), SITE(130272), t197499, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(i_88899, NM(56), SITE(130273)), TX(1282))) {
{
Value Q5_88935 = ({ const Value t197500 = w_88907; ({ const Value t197501[] = {get(i_88899, NM(108), SITE(130274))}; invoke(t197500, NM(141), SITE(130275), t197501, uint32_t(1)); }); }); Value z_88936 = ({ Value t197506 = ({ const Value t197502[] = {Q5_88935}; call(G.farOf_243, undefined, t197502, uint32_t(1)); }); add(t197506, ({ const Value t197503[] = {Q5_88935, Value((-1.0)), ({ const Value t197504 = get(self, NM(109), SITE(130276)); ({ const Value t197505[] = {get(i_88899, NM(108), SITE(130277)), Value((-1.0))}; invoke(t197504, NM(523), SITE(130278), t197505, uint32_t(2)); }); })}; call(G.signOff_1143, undefined, t197503, uint32_t(3)); })); }); Value H7_88937 = ({ const Value t197507 = w_88907; ({ const Value t197508[] = {get(i_88899, NM(108), SITE(130279))}; invoke(t197507, NM(40), SITE(130280), t197508, uint32_t(1)); }); });
(void)({ const Value t197510 = ({ Value t197509 = made(SHAPE(2075), {get(i_88899, NM(108), SITE(130281)), z_88936, H7_88937, Value(15.0), Value(5.0), Value(256.0)}); f14830(t197509, Value(function(w14832, "", 1, {i_88899}, 2)), st4_88908, i_88899, opt_88906, f3_88903, old3_88905); }); set(i_88899, NM(1717), t197510, SITE(130282)); t197510; });
if (!truthy(get(i_88899, NM(1717), SITE(130283)))) {
return undefined;
}
Value p2_88938 = ({ const Value t197511 = self; ({ const Value t197512[] = {get(i_88899, NM(108), SITE(130284)), out10_88900}; invoke(t197511, NM(188), SITE(130285), t197512, uint32_t(2)); }); }); Value o_88939 = ({ const Value t197513 = self; ({ const Value t197514[] = {get(i_88899, NM(108), SITE(130286)), p2_88938, get(get(i_88899, NM(1717), SITE(130287)), NM(237), SITE(130288)), ({ const Value t197515[] = {Q5_88935, Value(1.0), ({ const Value t197516 = get(self, NM(109), SITE(130289)); ({ const Value t197517[] = {get(i_88899, NM(108), SITE(130290)), Value(1.0)}; invoke(t197516, NM(523), SITE(130291), t197517, uint32_t(2)); }); })}; call(G.signOff_1143, undefined, t197515, uint32_t(3)); }), out10_88900}; invoke(t197513, NM(3262), SITE(130292), t197514, uint32_t(5)); }); });
if (truthy(({ const bool t197519 = !truthy(get(self, NM(340), SITE(130293))); !t197519 ? Value(t197519) : ({ const Value t197518[] = {w_88907, get(i_88899, NM(108), SITE(130294))}; call(G.at9_3445, undefined, t197518, uint32_t(2)); }); }))) {
{
(void)({ const Value t197520 = self; ({ const Value t197521[] = {i_88899, out10_88900, p2_88938, ({ Value t197522 = add(get(p2_88938, NM(1689), SITE(130295)), Value(0.25)); add(t197522, Value(Jmax(0.0, ((-num(get(get(i_88899, NM(1717), SITE(130296)), NM(237), SITE(130297)))) - 0.85)))); }), get(p2_88938, NM(215), SITE(130298)), Value(false), Value((-0.7))}; invoke(t197520, NM(662), SITE(130299), t197521, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t197523 = self; ({ const Value t197524[] = {i_88899, out10_88900, p2_88938, o_88939, get(p2_88938, NM(215), SITE(130300)), Value(false), Value(({ Value t197531 = ({ const Value t197525 = self; ({ const Value t197526[] = {p2_88938, add(o_88939, get(get(i_88899, NM(1717), SITE(130301)), NM(237), SITE(130302)))}; invoke(t197525, NM(2223), SITE(130303), t197526, uint32_t(2)); }); }); Value t197532 = ({ const Value t197527 = self; ({ const Value t197528[] = {p2_88938, o_88939}; invoke(t197527, NM(2223), SITE(130304), t197528, uint32_t(2)); }); }); Jmin(Jmin(Jmin(0.0, num(t197531)), num(t197532)), num(({ const Value t197529 = self; ({ const Value t197530[] = {p2_88938, add(o_88939, get(get(i_88899, NM(1717), SITE(130305)), NM(238), SITE(130306)))}; invoke(t197529, NM(2223), SITE(130307), t197530, uint32_t(2)); }); }))); }))}; invoke(t197523, NM(662), SITE(130308), t197524, uint32_t(7)); }); });
return undefined;
}
}
if (equal(get(i_88899, NM(56), SITE(130309)), TX(2458))) {
{
(void)({ const Value t197536 = ({ Value t197535 = made(SHAPE(2076), {Value((num(get(get(i_88899, NM(135), SITE(130310)), NM(77), SITE(130311))) - 58.0)), Value(26.3), ({ const Value t197533 = w_88907; ({ const Value t197534[] = {Value((num(get(get(i_88899, NM(135), SITE(130312)), NM(77), SITE(130313))) - 58.0))}; invoke(t197533, NM(40), SITE(130314), t197534, uint32_t(1)); }); }), Value(26.0), Value(3.0), Value(1024.0), Value(512.0)}); f14830(t197535, Value(function(w14834, "", 1, {i_88899}, 2)), st4_88908, i_88899, opt_88906, f3_88903, old3_88905); }); set(i_88899, NM(1717), t197536, SITE(130315)); t197536; });
if (!truthy(get(i_88899, NM(1717), SITE(130316)))) {
return undefined;
}
Value p2_88941 = ({ const Value t197537 = self; ({ const Value t197538[] = {get(i_88899, NM(108), SITE(130317)), out10_88900}; invoke(t197537, NM(188), SITE(130318), t197538, uint32_t(2)); }); });
(void)({ const Value t197539 = self; ({ const Value t197540[] = {i_88899, out10_88900, p2_88941, Value(({ Value t197541 = add(get(p2_88941, NM(1689), SITE(130319)), Value(1.4)); (num(t197541) - num(get(get(i_88899, NM(1717), SITE(130320)), NM(237), SITE(130321)))); })), ({ const Value t197542 = self; ({ const Value t197543[] = {p2_88941, Value(1.0), Value(({ Value t197544 = add(get(p2_88941, NM(1689), SITE(130322)), Value(1.4)); (num(t197544) - num(get(get(i_88899, NM(1717), SITE(130323)), NM(237), SITE(130324)))); })), get(i_88899, NM(108), SITE(130325))}; invoke(t197542, NM(1194), SITE(130326), t197543, uint32_t(4)); }); })}; invoke(t197539, NM(662), SITE(130327), t197540, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(i_88899, NM(56), SITE(130328)), TX(2457))) {
{
(void)({ const Value t197548 = ({ Value t197547 = made(SHAPE(2076), {get(get(i_88899, NM(135), SITE(130329)), NM(77), SITE(130330)), Value(25.0), ({ const Value t197545 = w_88907; ({ const Value t197546[] = {get(get(i_88899, NM(135), SITE(130331)), NM(77), SITE(130332))}; invoke(t197545, NM(40), SITE(130333), t197546, uint32_t(1)); }); }), Value(26.0), Value(3.0), Value(512.0), Value(128.0)}); f14830(t197547, Value(function(w14835, "", 1, {i_88899}, 2)), st4_88908, i_88899, opt_88906, f3_88903, old3_88905); }); set(i_88899, NM(1717), t197548, SITE(130334)); t197548; });
if (truthy(get(i_88899, NM(1717), SITE(130335)))) {
(void)({ const Value t197551 = ({ const Value t197549 = get(self, NM(327), SITE(130336)); ({ const Value t197550[] = {TX(2466), f3978(self, i_88899, out10_88900)}; invoke(t197549, NM(1776), SITE(130337), t197550, uint32_t(2)); }); }); set(i_88899, NM(250), t197551, SITE(130338)); t197551; });
}
return undefined;
}
}
if ((equal(get(i_88899, NM(56), SITE(130339)), TX(1191)) || equal(get(i_88899, NM(56), SITE(130340)), TX(707)))) {
{
bool shop2_88944 = equal(get(i_88899, NM(56), SITE(130341)), TX(1191)); Value H7_88945 = ({ const Value t197552 = w_88907; ({ const Value t197553[] = {get(i_88899, NM(580), SITE(130342))}; invoke(t197552, NM(40), SITE(130343), t197553, uint32_t(1)); }); });
(void)({ const Value t197555 = ({ Value t197554 = made(SHAPE(2077), {get(i_88899, NM(580), SITE(130344)), (shop2_88944 ? Value(25.0) : get(G.WC_1260, NM(133), SITE(130345))), H7_88945, Value(26.0), Value(3.0), Value((shop2_88944 ? 1024.0 : 512.0)), Value(512.0), Value(true), Value(true), Value(!shop2_88944)}); f14830(t197554, Value(function(w14836, "", 1, {Value(shop2_88944), i_88899, H7_88945}, 2)), st4_88908, i_88899, opt_88906, f3_88903, old3_88905); }); set(i_88899, NM(1717), t197555, SITE(130346)); t197555; });
if ((!truthy(get(i_88899, NM(1717), SITE(130347))) || !truthy(f4334(i_88899, get(i_88899, NM(56), SITE(130348)), undefined)))) {
return undefined;
}
(void)({ const Value t197557 = i_88899; Value t197556 = get(t197557, NM(956), SITE(130349)); if (!truthy(t197556)) { t197556 = ({ Value t197560 = get(i_88899, NM(580), SITE(130351)); Value t197561 = (shop2_88944 ? Value(G.SHOP2_3623) : get(G.WC_1260, NM(133), SITE(130352))); Value t197562 = listed({(shop2_88944 ? ({ const Value t197558[] = {w_88907, get(i_88899, NM(135), SITE(130353))}; call(G.doorOf_1247, undefined, t197558, uint32_t(2)); }) : Value(({ Value t197559 = get(G.WC_1260, NM(886), SITE(130354)); (num(t197559) - num(get(G.WC_1260, NM(580), SITE(130355)))); })))}); f4364(self, i_88899, out10_88900, t197560, t197561, (shop2_88944 ? 1.0 : (-1.0)), t197562, get(i_88899, NM(136), SITE(130356))); }); set(t197557, NM(956), t197556, SITE(130350)); } t197556; });
(void)f4376(self, i_88899, out10_88900, get(i_88899, NM(956), SITE(130357)));
return undefined;
}
}
if (equal(get(i_88899, NM(56), SITE(130358)), TX(702))) {
{
Value H7_88947 = ({ const Value t197563 = get(self, NM(3150), SITE(130359)); ({ const Value t197564[] = {get(i_88899, NM(1820), SITE(130360)), get(i_88899, NM(133), SITE(130361))}; invoke(t197563, NM(53), SITE(130362), t197564, uint32_t(2)); }); });
(void)({ const Value t197566 = ({ Value t197565 = made(SHAPE(2078), {get(i_88899, NM(1820), SITE(130363)), get(i_88899, NM(133), SITE(130364)), H7_88947, Value(2.2), Value((less(get(i_88899, NM(133), SITE(130365)), Value(240.0), 0) ? 1024.0 : 1536.0)), Value(((less(get(i_88899, NM(133), SITE(130367)), Value(240.0), 0) && less(get(i_88899, NM(444), SITE(130368)), Value(120.0), 0)) ? 512.0 : (less(get(i_88899, NM(133), SITE(130366)), Value(240.0), 0) ? 1024.0 : 900.0))), Value(true), listed({add(get(i_88899, NM(799), SITE(130369)), Value(0.5)), get(i_88899, NM(444), SITE(130370)), Value((less(get(i_88899, NM(133), SITE(130373)), Value(200.0), 0) ? 4.0 : (less(get(i_88899, NM(133), SITE(130372)), Value(300.0), 0) ? 2.4 : (less(get(i_88899, NM(133), SITE(130371)), Value(600.0), 0) ? 1.7 : 1.0))))}), Value(less(get(i_88899, NM(133), SITE(130374)), Value(600.0), 0))}); f14830(t197565, Value(function(w14837, "", 1, {i_88899}, 2)), st4_88908, i_88899, opt_88906, f3_88903, old3_88905); }); set(i_88899, NM(1717), t197566, SITE(130375)); t197566; });
if (!truthy(get(i_88899, NM(1717), SITE(130376)))) {
return undefined;
}
Value solid3_88948 = ({ const bool t197567 = less(get(i_88899, NM(133), SITE(130377)), Value(600.0), 0); !t197567 ? Value(t197567) : f4334(i_88899, TX(702), slope2_88902); });
(void)({ const Value t197568 = self; ({ const Value t197569[] = {i_88899, out10_88900, H7_88947, solid3_88948}; invoke(t197568, NM(3263), SITE(130378), t197569, uint32_t(4)); }); });
if (truthy(solid3_88948)) {
(void)f4376(self, i_88899, out10_88900, ({ const Value t197571 = i_88899; Value t197570 = get(t197571, NM(956), SITE(130379)); if (!truthy(t197570)) { t197570 = ({ Value t197572 = get(i_88899, NM(799), SITE(130381)); Value t197573 = Value(function(w14838, "", 0, {i_88899}, 2)); Value t197574 = Value(function(w14839, "", 3, {i_88899, self}, 2)); f4354(self, i_88899, out10_88900, t197572, t197573, t197574, Value(function(w14840, "", 1, {i_88899, H7_88947, self}, 2))); }); set(t197571, NM(956), t197570, SITE(130380)); } t197570; }));
}
return undefined;
}
}
if (equal(get(i_88899, NM(56), SITE(130382)), TX(704))) {
{
(void)({ const Value t197575 = get(self, NM(340), SITE(130383)); ({ const Value t197576[] = {self, i_88899, out10_88900, paint4_88909}; invoke(t197575, NM(376), SITE(130384), t197576, uint32_t(4)); }); });
return undefined;
}
}
if (equal(get(i_88899, NM(56), SITE(130385)), TX(2013))) {
{
Value X2_88954 = add(get(i_88899, NM(1820), SITE(130386)), Value(25.0)); Value face5_88955 = ({ const Value t197577 = get(i_88899, NM(674), SITE(130387)); truthy(t197577) ? t197577 : get(get(get(st4_88908, NM(4), SITE(130388)), NM(78), SITE(130389)), NM(3264), SITE(130390)); }); Value z_88956 = (truthy(get(i_88899, NM(674), SITE(130398))) ? get(get(i_88899, NM(674), SITE(130391)), NM(133), SITE(130392)) : (truthy(face5_88955) ? ({ const Value t197578 = face5_88955; ({ const Value t197579[] = {({ const Value t197580 = w_88907; ({ const Value t197581[] = {add(X2_88954, Value((truthy(get(i_88899, NM(122), SITE(130395))) ? (num(({ Value t197582 = element(get(i_88899, NM(122), SITE(130393)), 0.0); add(t197582, element(get(i_88899, NM(122), SITE(130394)), 1.0)); })) / 2.0) : 0.0)))}; invoke(t197580, NM(112), SITE(130396), t197581, uint32_t(1)); }); })}; invoke(t197578, NM(133), SITE(130397), t197579, uint32_t(1)); }); }) : Value(60.0))); Value H7_88957 = ({ const Value t197583 = w_88907; ({ const Value t197584[] = {X2_88954}; invoke(t197583, NM(40), SITE(130399), t197584, uint32_t(1)); }); });
(void)({ const Value t197586 = ({ Value t197585 = made(SHAPE(2079), {X2_88954, z_88956, H7_88957, Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_88899, NM(1877), SITE(130400)))), Value(25.2), Value(!truthy(get(i_88899, NM(674), SITE(130401)))), Value(!truthy(get(i_88899, NM(674), SITE(130402))))}); f14830(t197585, Value(function(w14841, "", 1, {face5_88955, st4_88908}, 2)), st4_88908, i_88899, opt_88906, f3_88903, old3_88905); }); set(i_88899, NM(1717), t197586, SITE(130403)); t197586; });
if (!truthy(get(i_88899, NM(1717), SITE(130404)))) {
return undefined;
}
if (truthy(get(get(i_88899, NM(1717), SITE(130405)), NM(356), SITE(130406)))) {
(void)({ const Value t197587 = get(get(i_88899, NM(1717), SITE(130407)), NM(356), SITE(130408)); set(i_88899, NM(1877), t197587, SITE(130409)); t197587; });
}
(void)({ Value t197589 = get(i_88899, NM(1717), SITE(130411)); ({ const Value t197588 = get(i_88899, NM(1877), SITE(130410)); set(t197589, NM(356), t197588, SITE(130412)); t197588; }); });
Value solid3_88958 = ({ const bool t197590 = !truthy(get(i_88899, NM(674), SITE(130413))); !t197590 ? Value(t197590) : f4334(i_88899, TX(2013), slope2_88902); });
if ((!truthy(solid3_88958) && !truthy(get(i_88899, NM(674), SITE(130414))))) {
{
(void)({ const Value t197591 = get(i_88899, NM(1717), SITE(130415)); invoke(t197591, NM(488), SITE(130416), nullptr, uint32_t(0)); });
(void)({ const Value t197592 = null; set(i_88899, NM(1717), t197592, SITE(130417)); t197592; });
(void)({ const bool t197593 = true; set(i_88899, NM(1777), Value(t197593), SITE(130418)); t197593; });
return undefined;
}
}
(void)({ const Value t197594 = self; ({ const Value t197595[] = {i_88899, out10_88900, solid3_88958}; invoke(t197594, NM(1404), SITE(130419), t197595, uint32_t(3)); }); });
if (truthy(solid3_88958)) {
{
(void)({ const Value t197597 = i_88899; Value t197596 = get(t197597, NM(956), SITE(130420)); if (!truthy(t197596)) { t197596 = ({ Value t197598 = Value(function(w14842, "", 1, {i_88899}, 2)); Value t197599 = Value(function(w14843, "", 1, {}, 2)); f4354(self, i_88899, out10_88900, Value(50.0), t197598, t197599, Value(function(w14844, "", 1, {w_88907, X2_88954, H7_88957}, 2))); }); set(t197597, NM(956), t197596, SITE(130421)); } t197596; });
if (truthy(get(i_88899, NM(122), SITE(130422)))) {
(void)({ Value t197601 = get(i_88899, NM(956), SITE(130424)); ({ const Value t197600 = get(i_88899, NM(122), SITE(130423)); set(t197601, NM(122), t197600, SITE(130425)); t197600; }); });
}
(void)f4376(self, i_88899, out10_88900, get(i_88899, NM(956), SITE(130426)));
if (!truthy(get(i_88899, NM(462), SITE(130427)))) {
{
(void)({ const Value t197602 = get(self, NM(327), SITE(130428)); ({ const Value t197603[] = {get(i_88899, NM(250), SITE(130429))}; invoke(t197602, NM(488), SITE(130430), t197603, uint32_t(1)); }); });
(void)({ const Value t197604 = get(self, NM(327), SITE(130431)); ({ const Value t197605[] = {get(i_88899, NM(1065), SITE(130432))}; invoke(t197604, NM(488), SITE(130433), t197605, uint32_t(1)); }); });
(void)({ const Value t197606 = get(i_88899, NM(1717), SITE(130434)); invoke(t197606, NM(488), SITE(130435), nullptr, uint32_t(0)); });
(void)({ const Value t197609 = ({ const Value t197608 = ({ const Value t197607 = null; set(i_88899, NM(1717), t197607, SITE(130436)); t197607; }); set(i_88899, NM(1065), t197608, SITE(130437)); t197608; }); set(i_88899, NM(250), t197609, SITE(130438)); t197609; });
(void)({ const bool t197610 = true; set(i_88899, NM(1777), Value(t197610), SITE(130439)); t197610; });
}
}
}
}
return undefined;
}
}
if (equal(get(i_88899, NM(56), SITE(130440)), TX(3677))) {
{
Value X2_88963 = add(get(i_88899, NM(1820), SITE(130441)), Value(25.0)); Value G17_88964 = get(i_88899, NM(441), SITE(130442));
(void)({ const Value t197614 = ({ Value t197613 = made(SHAPE(2080), {X2_88963, Value(47.0), ({ const Value t197611 = w_88907; ({ const Value t197612[] = {X2_88963}; invoke(t197611, NM(40), SITE(130443), t197612, uint32_t(1)); }); }), Value(2.0), Value(2048.0), Value(256.0), listed({Value((52.0 + (num(G17_88964) * 1.2))), Value(4.7), Value(17.0)})}); f14830(t197613, Value(function(w14845, "", 1, {st4_88908}, 2)), st4_88908, i_88899, opt_88906, f3_88903, old3_88905); }); set(i_88899, NM(1717), t197614, SITE(130444)); t197614; });
if (truthy(get(i_88899, NM(1717), SITE(130445)))) {
(void)({ const Value t197615 = self; ({ const Value t197616[] = {i_88899, out10_88900}; invoke(t197615, NM(3265), SITE(130446), t197616, uint32_t(2)); }); });
}
return undefined;
}
}
if (truthy(({ const bool t197620 = (equal(get(i_88899, NM(56), SITE(130447)), TX(8921)) && !truthy(get(i_88899, NM(3261), SITE(130448)))); !t197620 ? Value(t197620) : ({ const Value t197619 = get(get(i_88899, NM(581), SITE(130449)), NM(1409), SITE(130450)); truthy(t197619) ? t197619 : ({ const Value t197617 = G.LIVE3_3604; ({ const Value t197618[] = {get(get(i_88899, NM(581), SITE(130451)), NM(64), SITE(130452))}; invoke(t197617, NM(57), SITE(130453), t197618, uint32_t(1)); }); }); }); }))) {
{
Value q3_88966 = get(i_88899, NM(581), SITE(130454)); Value p2_88967 = ({ const Value t197621 = self; ({ const Value t197622[] = {get(i_88899, NM(108), SITE(130455)), out10_88900}; invoke(t197621, NM(188), SITE(130456), t197622, uint32_t(2)); }); }); Value edge5_88968 = (less(get(i_88899, NM(109), SITE(130459)), Value(0.0), 0) ? get(p2_88967, NM(1688), SITE(130457)) : get(p2_88967, NM(1689), SITE(130458))); Value z0_88969 = (less(get(i_88899, NM(109), SITE(130461)), Value(0.0), 0) ? add(Value(30.0), get(p2_88967, NM(1688), SITE(130460))) : Value(35.6)); double lat2_88970 = ({ Value t197626 = get(i_88899, NM(109), SITE(130462)); (num(t197626) * num(add(edge5_88968, (truthy(get(q3_88966, NM(1409), SITE(130469))) ? get(q3_88966, NM(879), SITE(130463)) : Value(({ double t197625 = (truthy(({ const Value t197623 = get(self, NM(109), SITE(130464)); ({ const Value t197624[] = {get(i_88899, NM(108), SITE(130465)), get(i_88899, NM(109), SITE(130466))}; invoke(t197623, NM(523), SITE(130467), t197624, uint32_t(2)); }); })) ? 4.4 : 3.5); Jmax(t197625, (num(get(q3_88966, NM(133), SITE(130468))) - num(z0_88969))); })))))); }); Value z_88971 = ({ const Value t197627 = self; ({ const Value t197628[] = {p2_88967, Value(lat2_88970)}; invoke(t197627, NM(1697), SITE(130470), t197628, uint32_t(2)); }); }); Value feet4_88972 = Value(array()); Value h4_88973 = ({ const Value t197629 = self; ({ const Value t197630[] = {p2_88967, get(i_88899, NM(109), SITE(130471)), Value(std::fabs(lat2_88970)), get(i_88899, NM(108), SITE(130472))}; invoke(t197629, NM(1194), SITE(130473), t197630, uint32_t(4)); }); });
if ((less(h4_88973, Value((num(get(p2_88967, NM(215), SITE(130474))) - 200.0)), 0) || (less(get(i_88899, NM(109), SITE(130475)), Value(0.0), 0) && !equal(({ const Value t197631 = self; ({ const Value t197632[] = {get(i_88899, NM(108), SITE(130476)), z_88971, h4_88973}; invoke(t197631, NM(1497), SITE(130477), t197632, uint32_t(3)); }); }), null)))) {
{
(void)({ const bool t197633 = true; set(i_88899, NM(1777), Value(t197633), SITE(130478)); t197633; });
return undefined;
}
}
{ double k_88974 = (-G.FEET_3605);
for (; ({ double t197635 = k_88974; (t197635 <= G.FEET_3605); }); (k_88974 = (k_88974 + 1.0))) {
{
Value X_88975 = ({ Value t197637 = get(i_88899, NM(108), SITE(130479)); add(t197637, Value(({ double t197636 = k_88974; (t197636 * G.STEP10_3606); }))); }); Value P15_88976 = ({ const Value t197638 = self; ({ const Value t197639[] = {X_88975, out10_88900}; invoke(t197638, NM(188), SITE(130480), t197639, uint32_t(2)); }); }); Value e_88977 = (less(get(i_88899, NM(109), SITE(130483)), Value(0.0), 0) ? get(P15_88976, NM(1688), SITE(130481)) : get(P15_88976, NM(1689), SITE(130482)));
{ double j_88978 = (-G.ROWS6_3607);
for (; ({ double t197641 = j_88978; (t197641 <= G.ROWS6_3607); }); (j_88978 = (j_88978 + 1.0))) {
{
double o_88979 = ({ Value t197643 = get(i_88899, NM(109), SITE(130484)); (num(t197643) * (lat2_88970 + ({ double t197642 = j_88978; (t197642 * G.APART2_3608); }))); });
(void)({ const Value t197644 = feet4_88972; ({ const Value t197645[] = {(less(Value(o_88979), add(e_88977, Value(0.3)), 0) ? get(P15_88976, NM(215), SITE(130485)) : ({ const Value t197646 = self; ({ const Value t197647[] = {P15_88976, get(i_88899, NM(109), SITE(130486)), Value(o_88979), X_88975}; invoke(t197646, NM(1194), SITE(130487), t197647, uint32_t(4)); }); }))}; invoke(t197644, NM(2), SITE(130488), t197645, uint32_t(1)); }); });
}
} }
}
} }
if (!truthy(get(q3_88966, NM(1409), SITE(130489)))) {
{
double N8_88980 = ((2.0 * G.ROWS6_3607) + 1.0);
{ double k_88981 = (G.FEET_3605 - 7.0);
for (; ({ double t197649 = k_88981; (t197649 < (G.FEET_3605 + 7.0)); }); (k_88981 = (k_88981 + 1.0))) {
{ double j_88982 = 1.0;
for (; (j_88982 < (N8_88980 - 2.0)); (j_88982 = (j_88982 + 1.0))) {
{
double a2_88983 = ({ double t197651 = (k_88981 * N8_88980); (t197651 + j_88982); }); Value l_88984 = listed({Value(a2_88983), Value((a2_88983 + 1.0)), Value((a2_88983 + N8_88980)), Value(((a2_88983 + N8_88980) + 1.0))}); Value hs_88985 = ({ const Value t197652 = l_88984; ({ const Value t197653[] = {Value(function(w14846, "", 1, {feet4_88972}, 2))}; invoke(t197652, NM(16), SITE(130490), t197653, uint32_t(1)); }); });
if ((({ Value t197658 = ({ const Value t197654 = global(NM(14), SITE(130491)); ({ Arr* t197655 = array(1); spread(t197655, hs_88985); const Value t197655r = invoke(t197654, NM(303), SITE(130492), t197655->a, uint32_t(t197655->n)); keep(t197655); t197655r; }); }); (num(t197658) - num(({ const Value t197656 = global(NM(14), SITE(130493)); ({ Arr* t197657 = array(1); spread(t197657, hs_88985); const Value t197657r = invoke(t197656, NM(302), SITE(130494), t197657->a, uint32_t(t197657->n)); keep(t197657); t197657r; }); }))); }) > 4.0)) {
{
(void)({ const bool t197659 = true; set(i_88899, NM(1777), Value(t197659), SITE(130495)); t197659; });
return undefined;
}
}
Value X_88986 = ({ Value t197662 = get(i_88899, NM(108), SITE(130496)); add(t197662, Value(({ double t197661 = (({ double t197660 = k_88981; (t197660 - G.FEET_3605); }) + 0.5); (t197661 * G.STEP10_3606); }))); }); Value P15_88987 = ({ const Value t197663 = self; ({ const Value t197664[] = {X_88986, out10_88900}; invoke(t197663, NM(188), SITE(130497), t197664, uint32_t(2)); }); }); double o_88988 = ({ Value t197667 = get(i_88899, NM(109), SITE(130498)); (num(t197667) * (lat2_88970 + ({ double t197666 = (({ double t197665 = j_88982; (t197665 - G.ROWS6_3607); }) + 0.5); (t197666 * G.APART2_3608); }))); });
if (less(Value(o_88988), add((less(get(i_88899, NM(109), SITE(130501)), Value(0.0), 0) ? get(P15_88987, NM(1688), SITE(130499)) : get(P15_88987, NM(1689), SITE(130500))), Value(0.4)), 0)) {
continue;
}
double d_88989 = ({ double t197673 = (num(({ Value t197670 = ({ Value t197669 = ({ Value t197668 = element(hs_88985, 0.0); add(t197668, element(hs_88985, 1.0)); }); add(t197669, element(hs_88985, 2.0)); }); add(t197670, element(hs_88985, 3.0)); })) / 4.0); (t197673 - num(({ const Value t197671 = self; ({ const Value t197672[] = {P15_88987, get(i_88899, NM(109), SITE(130502)), Value(o_88988), X_88986}; invoke(t197671, NM(1194), SITE(130503), t197672, uint32_t(4)); }); }))); });
if ((d_88989 > 0.0)) {
for (Walk t197674(l_88984); t197674.next();) { Value m4_88991 = t197674.now();
(void)({ const Value t197675 = feet4_88972; const Value t197676 = m4_88991; const Value t197677 = element(t197675, t197676); const double t197678 = (num(t197677) - (d_88989 + 0.04)); put(t197675, t197676, Value(t197678)); t197678; });
}
}
}
} }
} }
}
}
(void)({ const Value t197679 = made(SHAPE(2081), {get(q3_88966, NM(77), SITE(130504)), get(q3_88966, NM(133), SITE(130505)), get(q3_88966, NM(135), SITE(130506)), get(q3_88966, NM(64), SITE(130507)), get(i_88899, NM(109), SITE(130508)), Value(lat2_88970), feet4_88972, get(q3_88966, NM(1409), SITE(130509))}); set(i_88899, NM(818), t197679, SITE(130510)); t197679; });
return undefined;
}
}
Value P05_88921 = ({ Value t197681; t197681 = ({ const Value t197682 = get(get(w_88907, NM(78), SITE(130511)), NM(3170), SITE(130512)); if (t197682.none()) goto L197680; element(t197682, get(get(i_88899, NM(581), SITE(130513)), NM(64), SITE(130514))); }); L197680: t197681; });
if (truthy(({ const Value t197684 = P05_88921; !truthy(t197684) ? t197684 : Value(({ Value t197683 = get(i_88899, NM(410), SITE(130515)); equal(t197683, ({ 0.0; undefined; })); })); }))) {
(void)({ const Value t197687 = ({ Obj* t197685 = object(2); copyInto(t197685, get(i_88899, NM(581), SITE(130516))); t197685->put(NM(133), ({ const Value t197686[] = {get(i_88899, NM(581), SITE(130517)), get(self, NM(3150), SITE(130518))}; call(P05_88921, undefined, t197686, uint32_t(2)); })); Value{t197685}; }); set(i_88899, NM(581), t197687, SITE(130519)); t197687; });
}
Value q2_88922 = get(i_88899, NM(581), SITE(130520)); Value hut8_88923 = ({ const Value t197694 = ({ const bool t197690 = (equal(get(i_88899, NM(56), SITE(130521)), TX(8921)) && !truthy(get(i_88899, NM(3261), SITE(130522)))); !t197690 ? Value(t197690) : ({ const Value t197688 = G.HUTS_3489; ({ const Value t197689[] = {get(q2_88922, NM(64), SITE(130523))}; invoke(t197688, NM(57), SITE(130524), t197689, uint32_t(1)); }); }); }); !truthy(t197694) ? t197694 : Value(!truthy(({ const bool t197693 = less(get(q2_88922, NM(133), SITE(130525)), Value(60.0), 0); !t197693 ? Value(t197693) : ({ const Value t197691 = get(out10_88900, NM(74), SITE(130526)); ({ const Value t197692[] = {Value(function(w14847, "", 1, {i_88899}, 2))}; invoke(t197691, NM(55), SITE(130527), t197692, uint32_t(1)); }); }); }))); }); Value H6_88924 = ({ const Value t197695 = get(self, NM(3150), SITE(130528)); ({ const Value t197696[] = {get(q2_88922, NM(77), SITE(130529)), get(q2_88922, NM(133), SITE(130530))}; invoke(t197695, NM(53), SITE(130531), t197696, uint32_t(2)); }); }); Value ground5_88925 = (less(get(q2_88922, NM(133), SITE(130534)), Value(53.0), 0) ? ({ const Value t197697 = w_88907; ({ const Value t197698[] = {get(q2_88922, NM(77), SITE(130532))}; invoke(t197697, NM(40), SITE(130533), t197698, uint32_t(1)); }); }) : H6_88924);
(void)({ const Value t197702 = ({ const bool t197701 = equal(get(i_88899, NM(56), SITE(130535)), TX(8921)); t197701 ? Value(t197701) : ({ const Value t197699 = G.LEVEL6_3858; ({ const Value t197700[] = {get(q2_88922, NM(110), SITE(130536))}; invoke(t197699, NM(57), SITE(130537), t197700, uint32_t(1)); }); }); }); set(i_88899, NM(667), t197702, SITE(130538)); t197702; });
Value Q4_88926 = (truthy(({ const Value t197704 = get(i_88899, NM(667), SITE(130539)); !truthy(t197704) ? t197704 : Value(less(get(q2_88922, NM(133), SITE(130540)), Value(53.0), 0)); })) ? ({ Obj* t197703 = object(2); copyInto(t197703, q2_88922); t197703->put(NM(133), Value(53.0)); Value{t197703}; }) : q2_88922); bool sight_88927 = equal(get(i_88899, NM(56), SITE(130541)), TX(4233)); double m3_88928 = Jmax((sight_88927 ? 2.4 : 5.0), (((17.0 * 30.0) / num(get(q2_88922, NM(133), SITE(130542)))) * 1.25));
(void)({ const Value t197721 = ({ Value t197720 = made(SHAPE(2082), {get(q2_88922, NM(77), SITE(130543)), get(Q4_88926, NM(133), SITE(130544)), (truthy(({ Value t197708; t197708 = ({ const Value t197709 = get(get(get(get(self, NM(146), SITE(130547)), NM(4), SITE(130548)), NM(78), SITE(130549)), NM(1451), SITE(130550)); if (t197709.none()) goto L197707; ({ const Value t197710[] = {get(q2_88922, NM(110), SITE(130551))}; invoke(t197709, NM(57), SITE(130552), t197710, uint32_t(1)); }); }); L197707: t197708; })) ? ({ const Value t197705 = w_88907; ({ const Value t197706[] = {get(q2_88922, NM(77), SITE(130545))}; invoke(t197705, NM(40), SITE(130546), t197706, uint32_t(1)); }); }) : ground5_88925), Value(m3_88928), Value((sight_88927 ? ({ double t197711 = G.SHARP3_3835; (t197711 / Jmax(200.0, num(get(q2_88922, NM(133), SITE(130553))))); }) : 0.0)), Value(3.0), Value(!truthy(({ const Value t197712 = G.ALONG_3855; ({ const Value t197713[] = {get(q2_88922, NM(110), SITE(130554))}; invoke(t197712, NM(57), SITE(130555), t197713, uint32_t(1)); }); }))), Value((truthy(({ const Value t197714 = G.ALONG_3855; ({ const Value t197715[] = {get(q2_88922, NM(110), SITE(130556))}; invoke(t197714, NM(57), SITE(130557), t197715, uint32_t(1)); }); })) ? 1536.0 : 512.0)), ({ const Value t197719 = hut8_88923; truthy(t197719) ? t197719 : Value(((sight_88927 && !truthy(({ const Value t197716 = G.ALONG_3855; ({ const Value t197717[] = {get(q2_88922, NM(110), SITE(130558))}; invoke(t197716, NM(57), SITE(130559), t197717, uint32_t(1)); }); }))) && !truthy(get(({ const Value t197718[] = {get(q2_88922, NM(110), SITE(130560))}; call(G.hintOf_3708, undefined, t197718, uint32_t(1)); }), NM(667), SITE(130561))))); })}); f14830(t197720, Value(function(w14848, "", 1, {i_88899, Value(sight_88927), q2_88922, ground5_88925, Q4_88926}, 2)), st4_88908, i_88899, opt_88906, f3_88903, old3_88905); }); set(i_88899, NM(1717), t197721, SITE(130562)); t197721; });
if (!truthy(get(i_88899, NM(1717), SITE(130563)))) {
return undefined;
}
if (truthy(({ const Value t197725 = ({ const Value t197724 = ({ const bool t197722 = sight_88927; t197722 ? Value(t197722) : hut8_88923; }); !truthy(t197724) ? t197724 : ({ const Value t197723 = get(get(i_88899, NM(1717), SITE(130564)), NM(1772), SITE(130565)); truthy(t197723) ? t197723 : get(i_88899, NM(398), SITE(130566)); }); }); !truthy(t197725) ? t197725 : f4334(i_88899, (truthy(hut8_88923) ? get(q2_88922, NM(64), SITE(130567)) : get(q2_88922, NM(110), SITE(130568))), undefined); }))) {
{
Value lake4_88994 = (less(get(q2_88922, NM(133), SITE(130572)), Value(53.0), 3) ? ({ const Value t197726 = self; ({ const Value t197727[] = {get(q2_88922, NM(77), SITE(130569)), get(q2_88922, NM(133), SITE(130570)), H6_88924}; invoke(t197726, NM(1497), SITE(130571), t197727, uint32_t(3)); }); }) : null); bool wet7_88995 = !equal(lake4_88994, null); Value isle_88996 = ({ const bool t197729 = (wet7_88995 && sight_88927); !t197729 ? Value(t197729) : get(({ const Value t197728[] = {get(q2_88922, NM(110), SITE(130573))}; call(G.hintOf_3708, undefined, t197728, uint32_t(1)); }), NM(1775), SITE(130574)); });
if ((wet7_88995 && less(get(i_88899, NM(109), SITE(130575)), Value(0.0), 1))) {
{
(void)({ const Value t197730 = get(i_88899, NM(1717), SITE(130576)); invoke(t197730, NM(488), SITE(130577), nullptr, uint32_t(0)); });
(void)({ const Value t197731 = null; set(i_88899, NM(1717), t197731, SITE(130578)); t197731; });
(void)({ const bool t197732 = true; set(i_88899, NM(1777), Value(t197732), SITE(130579)); t197732; });
return undefined;
}
}
(void)({ const Value t197734 = i_88899; Value t197733 = get(t197734, NM(956), SITE(130580)); if (!truthy(t197733)) { t197733 = ({ Value t197737 = ({ const Value t197735 = self; ({ const Value t197736[] = {get(i_88899, NM(108), SITE(130582)), out10_88900}; invoke(t197735, NM(188), SITE(130583), t197736, uint32_t(2)); }); }); Value t197738 = (truthy(hut8_88923) ? get(q2_88922, NM(64), SITE(130584)) : get(q2_88922, NM(110), SITE(130585))); f4339(self, i_88899, out10_88900, t197737, t197738, (truthy(isle_88996) ? add(lake4_88994, Value(0.7)) : (wet7_88995 ? H6_88924 : ({ 0.0; undefined; })))); }); set(t197734, NM(956), t197733, SITE(130581)); } t197733; });
(void)({ const Value t197739 = isle_88996; set(get(i_88899, NM(956), SITE(130586)), NM(1775), t197739, SITE(130587)); t197739; });
(void)f4376(self, i_88899, out10_88900, get(i_88899, NM(956), SITE(130588)));
return undefined;
}
}
Value c2_88929 = get(i_88899, NM(1717), SITE(130589)); Value p_88930 = ({ const Value t197740 = self; ({ const Value t197741[] = {get(i_88899, NM(108), SITE(130590)), out10_88900}; invoke(t197740, NM(188), SITE(130591), t197741, uint32_t(2)); }); }); double half5_88931 = ({ double t197742 = (-num(get(c2_88929, NM(237), SITE(130592)))); Jmax(t197742, num(get(c2_88929, NM(238), SITE(130593)))); });
if (({ Value t197743 = get(i_88899, NM(410), SITE(130594)); equal(t197743, ({ 0.0; undefined; })); })) {
{
Value street9_88997 = ({ const bool t197746 = less(get(q2_88922, NM(133), SITE(130595)), Value(60.0), 0); !t197746 ? Value(t197746) : ({ const Value t197744 = get(out10_88900, NM(74), SITE(130596)); ({ const Value t197745[] = {Value(function(w14849, "", 1, {i_88899}, 2))}; invoke(t197744, NM(55), SITE(130597), t197745, uint32_t(1)); }); }); }); Value z0_88998 = (less(get(i_88899, NM(109), SITE(130599)), Value(0.0), 0) ? add(Value(30.0), get(p_88930, NM(1688), SITE(130598))) : Value(35.6)); double off3_88999 = ({ double t197747 = Jmax(2.0, (num(get(q2_88922, NM(133), SITE(130600))) - num(z0_88998))); (t197747 * (truthy(street9_88997) ? 0.42 : 1.0)); });
Value lat2_89000 = (less(get(i_88899, NM(109), SITE(130603)), Value(0.0), 0) ? Value(((-num(get(p_88930, NM(1688), SITE(130601)))) - off3_88999)) : add(get(p_88930, NM(1689), SITE(130602)), Value(off3_88999)));
Value edge5_89001 = (less(get(i_88899, NM(109), SITE(130606)), Value(0.0), 0) ? get(p_88930, NM(1688), SITE(130604)) : get(p_88930, NM(1689), SITE(130605))); bool wet7_89002 = (!equal(({ const Value t197748 = self; ({ const Value t197749[] = {get(q2_88922, NM(77), SITE(130607)), get(q2_88922, NM(133), SITE(130608)), H6_88924}; invoke(t197748, NM(1497), SITE(130609), t197749, uint32_t(3)); }); }), null) && less(get(q2_88922, NM(133), SITE(130610)), Value(53.0), 3)); Value need3_89003 = ({ Value t197753 = add(edge5_89001, (truthy(get(i_88899, NM(3261), SITE(130616))) ? add(get(G.BAY_1130, NM(314), SITE(130611)), Value(0.7)) : Value((truthy(({ const bool t197752 = !sight_88927; !t197752 ? Value(t197752) : ({ const Value t197750 = get(self, NM(109), SITE(130612)); ({ const Value t197751[] = {get(i_88899, NM(108), SITE(130613)), get(i_88899, NM(109), SITE(130614))}; invoke(t197750, NM(523), SITE(130615), t197751, uint32_t(2)); }); }); })) ? 4.0 : 2.6)))); add(t197753, Value(Jmin(Jmax(num((less(get(i_88899, NM(109), SITE(130619)), Value(0.0), 0) ? get(c2_88929, NM(238), SITE(130617)) : Value((-num(get(c2_88929, NM(237), SITE(130618))))))), Jmin(half5_88931, 60.0)), 150.0))); });
if (less(Value(std::fabs(num(lat2_89000))), need3_89003, 0)) {
(void)(lat2_89000 = Value((num(get(i_88899, NM(109), SITE(130620))) * num(need3_89003))));
}
if ((wet7_89002 && less(get(i_88899, NM(109), SITE(130621)), Value(0.0), 1))) {
{
(void)({ const Value t197754 = get(i_88899, NM(1717), SITE(130622)); invoke(t197754, NM(488), SITE(130623), nullptr, uint32_t(0)); });
(void)({ const Value t197755 = null; set(i_88899, NM(1717), t197755, SITE(130624)); t197755; });
(void)({ const bool t197756 = true; set(i_88899, NM(1777), Value(t197756), SITE(130625)); t197756; });
return undefined;
}
}
Value z_89004 = ({ const Value t197757 = self; ({ const Value t197758[] = {p_88930, lat2_89000}; invoke(t197757, NM(1697), SITE(130626), t197758, uint32_t(2)); }); }); Value h4_89005 = ({ const Value t197759 = self; ({ const Value t197760[] = {p_88930, get(i_88899, NM(109), SITE(130627)), Value(std::fabs(num(lat2_89000))), get(i_88899, NM(108), SITE(130628))}; invoke(t197759, NM(1194), SITE(130629), t197760, uint32_t(4)); }); });
if ((less(get(i_88899, NM(109), SITE(130630)), Value(0.0), 0) && less(h4_89005, Value((num(get(p_88930, NM(215), SITE(130631))) - 200.0)), 0))) {
{
(void)({ const Value t197761 = get(i_88899, NM(1717), SITE(130632)); invoke(t197761, NM(488), SITE(130633), nullptr, uint32_t(0)); });
(void)({ const Value t197762 = null; set(i_88899, NM(1717), t197762, SITE(130634)); t197762; });
(void)({ const bool t197763 = true; set(i_88899, NM(1777), Value(t197763), SITE(130635)); t197763; });
return undefined;
}
}
(void)({ const Value t197764 = lat2_89000; set(i_88899, NM(410), t197764, SITE(130636)); t197764; });
Value W9_89006 = (less(get(i_88899, NM(109), SITE(130639)), Value(0.0), 0) ? ({ const Value t197765 = self; ({ const Value t197766[] = {get(i_88899, NM(108), SITE(130637)), z_89004, h4_89005}; invoke(t197765, NM(1497), SITE(130638), t197766, uint32_t(3)); }); }) : null);
(void)({ const Value t197768 = (wet7_89002 ? H6_88924 : Value(Jmax(num(h4_89005), num(({ const Value t197767 = W9_89006; !t197767.none() ? t197767 : Value((-1000000000.0)); }))))); set(i_88899, NM(203), t197768, SITE(130640)); t197768; });
(void)({ const bool t197769 = (wet7_89002 || !equal(W9_89006, null)); set(i_88899, NM(1455), Value(t197769), SITE(130641)); t197769; });
if (equal(get(q2_88922, NM(64), SITE(130642)), TX(1857))) {
{
(void)({ const double t197770 = 0.0; set(i_88899, NM(92), Value(t197770), SITE(130643)); t197770; });
for (Walk t197771(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t197771.next();) { Value u_89008 = t197771.now();
(void)({ const double t197777 = ({ Value t197776 = get(i_88899, NM(92), SITE(130644)); Jmin(num(t197776), (({ Value t197775 = ({ const Value t197772 = self; ({ const Value t197773[] = {p_88930, get(i_88899, NM(109), SITE(130645)), Value(({ Value t197774 = add(edge5_89001, Value(0.1)); Jmax(num(t197774), std::fabs(num(add(lat2_89000, u_89008)))); })), get(i_88899, NM(108), SITE(130646))}; invoke(t197772, NM(1194), SITE(130647), t197773, uint32_t(4)); }); }); (num(t197775) - num(get(i_88899, NM(203), SITE(130648)))); }) - 0.2)); }); set(i_88899, NM(92), Value(t197777), SITE(130649)); t197777; });
}
}
} else {
if (((!wet7_89002 && equal(W9_89006, null)) && (({ Value t197778 = get(c2_88929, NM(238), SITE(130650)); (num(t197778) - num(get(c2_88929, NM(237), SITE(130651)))); }) > 6.0))) {
{
Value low9_89009 = get(i_88899, NM(203), SITE(130652)); Value high4_89010 = get(i_88899, NM(203), SITE(130653));
for (Walk t197779(listed({Value((num(get(c2_88929, NM(237), SITE(130654))) * 0.9)), Value((num(get(c2_88929, NM(237), SITE(130655))) * 0.5)), Value((num(get(c2_88929, NM(238), SITE(130656))) * 0.5)), Value((num(get(c2_88929, NM(238), SITE(130657))) * 0.9))})); t197779.next();) { Value u_89011 = t197779.now();
{
Value o_89012 = add(lat2_89000, u_89011);
if (({ double t197780 = (num(o_89012) * num(get(i_88899, NM(109), SITE(130658)))); less(Value(t197780), add(edge5_89001, Value(1.0)), 0); })) {
continue;
}
Value h5_89013 = ({ const Value t197781 = self; ({ const Value t197782[] = {p_88930, get(i_88899, NM(109), SITE(130659)), Value(std::fabs(num(o_89012))), get(i_88899, NM(108), SITE(130660))}; invoke(t197781, NM(1194), SITE(130661), t197782, uint32_t(4)); }); });
(void)(low9_89009 = Value(Jmin(num(low9_89009), num(h5_89013))));
(void)(high4_89010 = Value(Jmax(num(high4_89010), num(h5_89013))));
}
}
if ((((sight_88927 && (half5_88931 < 45.0)) && (({ Value t197783 = high4_89010; (num(t197783) - num(low9_89009)); }) > 0.7)) && (({ Value t197784 = high4_89010; (num(t197784) - num(low9_89009)); }) < 7.0))) {
{
(void)({ const double t197785 = (num(high4_89010) - 0.3); set(i_88899, NM(203), Value(t197785), SITE(130662)); t197785; });
(void)({ const Value t197786 = low9_89009; set(i_88899, NM(768), t197786, SITE(130663)); t197786; });
}
} else {
(void)({ const double t197787 = 1.0; set(i_88899, NM(3266), Value(t197787), SITE(130664)); t197787; });
}
}
} else {
if (((!wet7_89002 && equal(W9_89006, null)) && (({ Value t197788 = get(c2_88929, NM(238), SITE(130665)); (num(t197788) - num(get(c2_88929, NM(237), SITE(130666)))); }) > 1.6))) {
(void)({ const double t197789 = 1.0; set(i_88899, NM(3266), Value(t197789), SITE(130667)); t197789; });
}
}
}
if (truthy(({ const Value t197791 = ({ const Value t197790 = get(i_88899, NM(3266), SITE(130668)); !truthy(t197790) ? t197790 : Value(!sight_88927); }); !truthy(t197791) ? t197791 : Value(!equal(get(q2_88922, NM(64), SITE(130669)), TX(1857))); }))) {
{ Value u_89014 = get(c2_88929, NM(237), SITE(130670)); Value was_89015 = null;
for (; ({ Value t197793 = u_89014; less(t197793, get(c2_88929, NM(238), SITE(130671)), 2); }); (void)(u_89014 = add(u_89014, Value(2.0)))) {
{
Value o_89016 = ({ Value t197794 = lat2_89000; add(t197794, u_89014); });
if (({ double t197795 = (num(o_89016) * num(get(i_88899, NM(109), SITE(130672)))); less(Value(t197795), add(edge5_89001, Value(1.0)), 0); })) {
continue;
}
Value h5_89017 = ({ const Value t197796 = self; ({ const Value t197797[] = {p_88930, get(i_88899, NM(109), SITE(130673)), Value(std::fabs(num(o_89016))), get(i_88899, NM(108), SITE(130674))}; invoke(t197796, NM(1194), SITE(130675), t197797, uint32_t(4)); }); });
if ((!equal(was_89015, null) && (std::fabs((num(h5_89017) - num(was_89015))) > 2.0))) {
{
(void)({ const Value t197798 = get(i_88899, NM(1717), SITE(130676)); invoke(t197798, NM(488), SITE(130677), nullptr, uint32_t(0)); });
(void)({ const Value t197799 = null; set(i_88899, NM(1717), t197799, SITE(130678)); t197799; });
(void)({ const bool t197800 = true; set(i_88899, NM(1777), Value(t197800), SITE(130679)); t197800; });
return undefined;
}
}
(void)(was_89015 = h5_89017);
}
} }
}
}
}
if (truthy(({ const Value t197806 = ({ const Value t197801 = G.ALONG_3855; ({ const Value t197802[] = {get(q2_88922, NM(110), SITE(130680))}; invoke(t197801, NM(57), SITE(130681), t197802, uint32_t(1)); }); }); truthy(t197806) ? t197806 : Value((sight_88927 && ({ Value t197805 = (less(get(i_88899, NM(109), SITE(130685)), Value(0.0), 0) ? get(c2_88929, NM(238), SITE(130682)) : Value(({ double t197803 = (-num(get(c2_88929, NM(237), SITE(130683)))); Jmax(t197803, num(get(c2_88929, NM(238), SITE(130684)))); }))); less(t197805, Value((({ double t197804 = std::fabs(num(get(i_88899, NM(410), SITE(130686)))); (t197804 - num((less(get(i_88899, NM(109), SITE(130689)), Value(0.0), 0) ? get(p_88930, NM(1688), SITE(130687)) : get(p_88930, NM(1689), SITE(130688))))); }) - 1.0)), 1); }))); }))) {
{
if (truthy(({ const Value t197809 = ({ const Value t197807 = G.ALONG_3855; ({ const Value t197808[] = {get(q2_88922, NM(110), SITE(130690))}; invoke(t197807, NM(57), SITE(130691), t197808, uint32_t(1)); }); }); truthy(t197809) ? t197809 : get(i_88899, NM(1455), SITE(130692)); }))) {
(void)({ const Value t197810 = self; ({ const Value t197811[] = {i_88899, out10_88900}; invoke(t197810, NM(383), SITE(130693), t197811, uint32_t(2)); }); });
} else {
(void)({ const Value t197812 = self; ({ const Value t197813[] = {i_88899, out10_88900, ground5_88925}; invoke(t197812, NM(2364), SITE(130694), t197813, uint32_t(3)); }); });
}
(void)({ const bool t197814 = true; set(i_88899, NM(90), Value(t197814), SITE(130695)); t197814; });
(void)({ const Value t197815 = ({ 0.0; undefined; }); set(i_88899, NM(768), t197815, SITE(130696)); t197815; });
}
} else {
if (truthy(get(i_88899, NM(3266), SITE(130697)))) {
(void)({ const Value t197816 = self; ({ const Value t197817[] = {i_88899, out10_88900, p_88930, ground5_88925, Value((less(get(i_88899, NM(109), SITE(130698)), Value(0.0), 1) && !truthy(get(get(i_88899, NM(1717), SITE(130699)), NM(37), SITE(130700)))))}; invoke(t197816, NM(3266), SITE(130701), t197817, uint32_t(5)); }); });
} else {
(void)({ const Value t197818 = self; ({ const Value t197819[] = {i_88899, out10_88900, p_88930, get(i_88899, NM(410), SITE(130702)), Value(({ Value t197821 = get(i_88899, NM(203), SITE(130703)); (num(t197821) - (truthy(({ const bool t197820 = sight_88927; !t197820 ? Value(t197820) : get(i_88899, NM(667), SITE(130704)); })) ? 0.25 : 0.0)); })), Value((less(get(i_88899, NM(109), SITE(130705)), Value(0.0), 1) && !truthy(get(get(i_88899, NM(1717), SITE(130706)), NM(37), SITE(130707))))), get(i_88899, NM(92), SITE(130708))}; invoke(t197818, NM(662), SITE(130709), t197819, uint32_t(7)); }); });
}
}
if (({ Value t197822 = get(i_88899, NM(768), SITE(130710)); !equal(t197822, ({ 0.0; undefined; })); })) {
(void)({ const Value t197823 = self; ({ const Value t197824[] = {i_88899, out10_88900}; invoke(t197823, NM(3267), SITE(130711), t197824, uint32_t(2)); }); });
}
if (truthy(({ Value t197826; t197826 = ({ const Value t197828 = ({ const Value t197827 = get(i_88899, NM(1717), SITE(130712)); if (t197827.none()) goto L197825; get(t197827, NM(1719), SITE(130713)); }); if (t197828.none()) goto L197825; lengthOf(t197828, SITE(130714)); }); L197825: t197826; }))) {
{
Value c3_89018 = get(i_88899, NM(1717), SITE(130715)); bool flip4_89019 = (less(get(i_88899, NM(109), SITE(130716)), Value(0.0), 1) && !truthy(get(c3_89018, NM(37), SITE(130717)))); Value l0_89020 = ({ const Value t197829[] = {p_88930, get(i_88899, NM(410), SITE(130718))}; call(G.bow2_3387, undefined, t197829, uint32_t(2)); });
(void)({ const Value t197831 = ({ const Value t197830[] = {get(c3_89018, NM(1719), SITE(130719)), Value(function(w14850, "", 2, {i_88899, out10_88900, Value(flip4_89019), c3_89018, p_88930, l0_89020, self}, 2))}; call(G.vents_3494, undefined, t197830, uint32_t(2)); }); set(i_88899, NM(1719), t197831, SITE(130720)); t197831; });
}
}
if (!sight_88927) {
(void)({ const bool t197832 = true; set(i_88899, NM(2156), Value(t197832), SITE(130721)); t197832; });
}
}
 catch (Thrown& t197489) { (void)t197489; Value e_89025 = t197489.v;
(void)({ const bool t197833 = !truthy(get(i_88899, NM(250), SITE(130722))); set(i_88899, NM(1777), Value(t197833), SITE(130723)); t197833; });
if (!truthy(get(self, NM(2388), SITE(130724)))) {
(void)({ const Value t197834 = construct(global(NM(472), SITE(130725)), nullptr, uint32_t(0)); set(self, NM(2388), t197834, SITE(130726)); t197834; });
}
Value n3_89026 = ({ const Value t197842 = ({ const Value t197841 = ({ Value t197836; t197836 = ({ const Value t197837 = get(i_88899, NM(581), SITE(130727)); if (t197837.none()) goto L197835; get(t197837, NM(110), SITE(130728)); }); L197835: t197836; }); truthy(t197841) ? t197841 : ({ Value t197839; t197839 = ({ const Value t197840 = get(i_88899, NM(581), SITE(130729)); if (t197840.none()) goto L197838; get(t197840, NM(64), SITE(130730)); }); L197838: t197839; }); }); truthy(t197842) ? t197842 : get(i_88899, NM(56), SITE(130731)); });
if (!truthy(({ const Value t197843 = get(self, NM(2388), SITE(130732)); ({ const Value t197844[] = {n3_89026}; invoke(t197843, NM(57), SITE(130733), t197844, uint32_t(1)); }); }))) {
{
(void)({ const Value t197845 = get(self, NM(2388), SITE(130734)); ({ const Value t197846[] = {n3_89026}; invoke(t197845, NM(247), SITE(130735), t197846, uint32_t(1)); }); });
(void)({ const Value t197847 = global(NM(2330), SITE(130736)); ({ const Value t197848[] = {TX(8923), n3_89026, get(e_89025, NM(2644), SITE(130737))}; invoke(t197847, NM(36), SITE(130738), t197848, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 116201
Value w14897(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_89429 = c[0]; 
return ({ const Value t198530 = self; ({ const Value t198531[] = {k_89429}; invoke(t198530, NM(2311), SITE(131454), t198531, uint32_t(1)); }); });
}
// reset 116427
Value w14911(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t198839 = 0.0; set(self, NM(2683), Value(t198839), SITE(131837)); t198839; });
(void)({ const Value t198840 = null; set(self, NM(1654), t198840, SITE(131838)); t198840; });
(void)({ const Value t198841 = null; set(self, NM(3280), t198841, SITE(131839)); t198841; });
(void)({ const Value t198842 = listed({null, null}); set(self, NM(158), t198842, SITE(131840)); t198842; });
(void)({ const double t198843 = 1.0; set(self, NM(147), Value(t198843), SITE(131841)); t198843; });
(void)({ const double t198844 = 0.0; set(self, NM(1164), Value(t198844), SITE(131842)); t198844; });
(void)({ const bool t198845 = true; set(self, NM(1299), Value(t198845), SITE(131843)); t198845; });
(void)({ const double t198846 = 0.0; set(self, NM(2763), Value(t198846), SITE(131844)); t198846; });
return undefined;
}
// back 118306
Value w15010(const Call& c) { Globals& G = *now_; (void)c;     Value P15_89930 = c[0]; 
(void)({ const Value t199766 = P15_89930; ({ const Value t199767[] = {({ const Value t199768[] = {Value((-73.0)), Value(45.6), Value(73.0), Value(47.4)}; call(G.bx_3900, undefined, t199768, uint32_t(4)); }), TX(2555)}; invoke(t199766, NM(196), SITE(132517), t199767, uint32_t(2)); }); });
(void)({ const Value t199769[] = {P15_89930, TX(8938), TX(8939)}; call(G.line5_3923, undefined, t199769, uint32_t(3)); });
(void)({ const Value t199770 = P15_89930; ({ const Value t199771[] = {({ const Value t199772[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx_3900, undefined, t199772, uint32_t(4)); }), TX(2555)}; invoke(t199770, NM(121), SITE(132518), t199771, uint32_t(2)); }); });
(void)({ const Value t199773[] = {P15_89930, listed({listed({Value(60.5), Value(56.0)}), listed({Value(71.5), Value(56.0)}), listed({Value(71.5), Value(79.0)}), listed({Value(60.5), Value(79.0)})}), TX(8940), Value(true), Value(0.8)}; call(G.lam_7046, undefined, t199773, uint32_t(5)); });
(void)({ const Value t199774 = P15_89930; ({ const Value t199775[] = {({ const Value t199776[] = {Value((-6.0)), Value(62.0), Value(6.0), Value(65.0), Value(1.0)}; call(G.bx_3900, undefined, t199776, uint32_t(5)); }), TX(1476)}; invoke(t199774, NM(196), SITE(132519), t199775, uint32_t(2)); }); });
return undefined;
}
// keip 120021
Value w15144(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90224 = c[0]; Value y_90225 = c[1]; Value t201703 = c[2]; if (t201703.undef()) t201703 = Value(0.0); Value x_90226 = t201703; 
return ({ const Value t201704[] = {P15_90224, y_90225, TX(353), x_90226, G.KEI_3919}; call(G.plate5_7050, undefined, t201704, uint32_t(5)); });
}
// trunk2 121723
Value w15271(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90543 = c[0]; Value y02_90544 = c[1]; Value y12_90545 = c[2]; Value x02_90546 = c[3]; Value x12_90547 = c[4]; Value col_90548 = c[5]; 
Value d_90549 = glue({TX(1694), Value((-num(x02_90546))), TX(1), y02_90544, TX(2571), Value(((-num(x02_90546)) * 0.9)), TX(1), ({ const Value t203349[] = {y02_90544, y12_90545, Value(0.35)}; call(G.I_3898, undefined, t203349, uint32_t(3)); }), TX(220), Value(((-num(x12_90547)) * 0.86)), TX(1), ({ const Value t203350[] = {y02_90544, y12_90545, Value(0.5)}; call(G.I_3898, undefined, t203350, uint32_t(3)); }), TX(220), Value((-num(x12_90547))), TX(1), Value((num(y12_90545) - 9.0)), TX(2571), Value(((-num(x12_90547)) * 0.96)), TX(1), Value((num(y12_90545) - 1.0)), TX(220), Value(((-num(x12_90547)) * 0.5)), TX(1), add(y12_90545, Value(2.0)), TX(2602), add(y12_90545, Value(4.0)), TX(2571), Value((num(x12_90547) * 0.5)), TX(1), add(y12_90545, Value(2.0)), TX(220), Value((num(x12_90547) * 0.96)), TX(1), Value((num(y12_90545) - 1.0)), TX(220), x12_90547, TX(1), Value((num(y12_90545) - 9.0)), TX(2571), Value((num(x12_90547) * 0.86)), TX(1), ({ const Value t203351[] = {y02_90544, y12_90545, Value(0.5)}; call(G.I_3898, undefined, t203351, uint32_t(3)); }), TX(220), Value((num(x02_90546) * 0.9)), TX(1), ({ const Value t203352[] = {y02_90544, y12_90545, Value(0.35)}; call(G.I_3898, undefined, t203352, uint32_t(3)); }), TX(220), x02_90546, TX(1), y02_90544, TX(2548)});
(void)({ const Value t203353 = P15_90543; ({ const Value t203354[] = {d_90549, col_90548}; invoke(t203353, NM(196), SITE(133572), t203354, uint32_t(2)); }); });
(void)({ const Value t203355 = P15_90543; ({ const Value t203356[] = {d_90549, y02_90544, add(y12_90545, Value(4.0)), listed({listed({Value(0.0), TX(1477), Value(0.42)}), listed({Value(0.5), TX(1477), Value(0.08)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t203355, NM(251), SITE(133573), t203356, uint32_t(4)); }); });
(void)({ const Value t203357 = P15_90543; ({ const Value t203358[] = {d_90549, Value((-num(x12_90547))), x12_90547, listed({listed({Value(0.0), TX(1477), Value(0.34)}), listed({Value(0.25), TX(1477), Value(0.0)}), listed({Value(0.75), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1477), Value(0.34)})})}; invoke(t203357, NM(1846), SITE(133574), t203358, uint32_t(4)); }); });
return d_90549;
}
// memo 123058
Value w15372(const Call& c) { Globals& G = *now_; (void)c;     Value k_90791 = c[0]; Value f3_90792 = c[1]; 
Value v_90793 = ({ const Value t204936 = G.kept11_4025; ({ const Value t204937[] = {k_90791}; invoke(t204936, NM(191), SITE(134082), t204937, uint32_t(1)); }); });
if (!truthy(v_90793)) {
(void)({ const Value t204938 = G.kept11_4025; ({ const Value t204939[] = {k_90791, (v_90793 = call(f3_90792, undefined, nullptr, uint32_t(0)))}; invoke(t204938, NM(194), SITE(134083), t204939, uint32_t(2)); }); });
}
return v_90793;
}
// pts2 123064
Value w15374(const Call& c) { (void)c;     Value t_90795 = c[0]; 
return ({ const Value t204943 = ({ const Value t204941 = ({ const Value t204940 = t_90795; invoke(t204940, NM(1086), SITE(134084), nullptr, uint32_t(0)); }); ({ const Value t204942[] = {regex(TX(1442), "")}; invoke(t204941, NM(20), SITE(134085), t204942, uint32_t(1)); }); }); ({ const Value t204944[] = {Value(function(w15375, "", 1, {}, 2))}; invoke(t204943, NM(16), SITE(134086), t204944, uint32_t(1)); }); });
}
// s 123083
Value w15376(const Call& c) { Globals& G = *now_; (void)c;     Value t_90800 = c[0]; 
return ({ const Value t204954[] = {t_90800, Value(function(w15377, "", 0, {t_90800}, 2))}; call(G.memo_4026, undefined, t204954, uint32_t(2)); });
}
// rear 123287
Value w15393(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90862 = c[0]; 
Value B13_90863 = ({ const Value t205362[] = {G.S22_4037, TX(9365)}; call(G.hull4_4031, undefined, t205362, uint32_t(2)); });
(void)({ const Value t205363 = P15_90862; ({ const Value t205364[] = {Value(80.3), Value(35.7), Value(29.5)}; invoke(t205363, NM(568), SITE(134233), t205364, uint32_t(3)); }); });
(void)({ const Value t205365 = P15_90862; ({ const Value t205366[] = {({ const Value t205367[] = {TX(9366)}; call(G.m_4030, undefined, t205367, uint32_t(1)); }), TX(1477)}; invoke(t205365, NM(196), SITE(134234), t205366, uint32_t(2)); }); });
(void)({ const Value t205368 = P15_90862; ({ const Value t205369[] = {B13_90863}; invoke(t205368, NM(196), SITE(134235), t205369, uint32_t(1)); }); });
(void)({ const Value t205370[] = {P15_90862, B13_90863, Value(193.7), Value(121.3), Value(18.0), Value(62.0)}; call(G.round10_4034, undefined, t205370, uint32_t(6)); });
(void)({ const Value t205371 = P15_90862; ({ const Value t205372[] = {({ const Value t205373[] = {TX(9367)}; call(G.m_4030, undefined, t205373, uint32_t(1)); }), TX(1477)}; invoke(t205371, NM(196), SITE(134236), t205372, uint32_t(2)); }); });
(void)({ const Value t205374 = P15_90862; ({ const Value t205375[] = {({ const Value t205376[] = {TX(9368)}; call(G.m_4030, undefined, t205376, uint32_t(1)); }), Value(89.0), Value(117.0), listed({listed({Value(0.0), TX(1464)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t205374, NM(251), SITE(134237), t205375, uint32_t(4)); }); });
(void)({ const Value t205377 = P15_90862; ({ const Value t205378[] = {({ const Value t205379[] = {TX(9369)}; call(G.s_4029, undefined, t205379, uint32_t(1)); }), Value(95.0), Value(116.0), listed({listed({Value(0.0), listed({Value(22.0), Value(27.0), Value(31.0)})}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)})})})}; invoke(t205377, NM(1848), SITE(134238), t205378, uint32_t(4)); }); });
(void)({ const Value t205380 = P15_90862; ({ const Value t205381[] = {TX(9370), Value(0.5), TX(1477), Value(0.9)}; invoke(t205380, NM(1847), SITE(134239), t205381, uint32_t(4)); }); });
(void)({ const Value t205382 = P15_90862; ({ const Value t205383[] = {({ const Value t205384[] = {TX(9371)}; call(G.s_4029, undefined, t205384, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.45), TX(1409), Value(0.12)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t205382, NM(1848), SITE(134240), t205383, uint32_t(4)); }); });
(void)({ const Value t205385 = P15_90862; ({ const Value t205386[] = {({ const Value t205387[] = {TX(9372)}; call(G.s_4029, undefined, t205387, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.7)}; invoke(t205385, NM(1847), SITE(134241), t205386, uint32_t(4)); }); });
(void)({ const Value t205388 = P15_90862; ({ const Value t205389[] = {TX(9373), Value(0.3), TX(2550), Value(0.4)}; invoke(t205388, NM(1847), SITE(134242), t205389, uint32_t(4)); }); });
(void)({ const Value t205390 = P15_90862; ({ const Value t205391[] = {({ const Value t205392[] = {TX(9374)}; call(G.s_4029, undefined, t205392, uint32_t(1)); }), Value(74.0), Value(91.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.6), TX(1409), Value(0.2)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t205390, NM(1848), SITE(134243), t205391, uint32_t(4)); }); });
Value K_90864 = ({ const Value t205393[] = {TX(9375)}; call(G.m_4030, undefined, t205393, uint32_t(1)); });
(void)({ const Value t205394 = P15_90862; ({ const Value t205395[] = {K_90864, Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(1409), Value(0.05)}), listed({Value(0.7), TX(1409), Value(0.32)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t205394, NM(251), SITE(134244), t205395, uint32_t(4)); }); });
(void)({ const Value t205396 = P15_90862; ({ const Value t205397[] = {({ const Value t205398[] = {TX(9376)}; call(G.s_4029, undefined, t205398, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.7)}; invoke(t205396, NM(198), SITE(134245), t205397, uint32_t(4)); }); });
(void)({ const Value t205399 = P15_90862; ({ const Value t205400[] = {({ const Value t205401[] = {TX(9377)}; call(G.s_4029, undefined, t205401, uint32_t(1)); }), Value(0.3), TX(2550), Value(0.5)}; invoke(t205399, NM(198), SITE(134246), t205400, uint32_t(4)); }); });
(void)({ const Value t205402 = P15_90862; ({ const Value t205403[] = {TX(1475), ({ const Value t205404[] = {TX(9378)}; call(G.m_4030, undefined, t205404, uint32_t(1)); }), TX(8926)}; invoke(t205402, NM(272), SITE(134247), t205403, uint32_t(3)); }); });
Value G17_90865 = ({ const Value t205405[] = {TX(9379)}; call(G.s_4029, undefined, t205405, uint32_t(1)); });
(void)({ const Value t205406 = P15_90862; ({ const Value t205407[] = {G17_90865, TX(1477)}; invoke(t205406, NM(121), SITE(134248), t205407, uint32_t(2)); }); });
{ double q2_90868 = 0.0;
for (; (q2_90868 < 15.0); (q2_90868 = (q2_90868 + 1.0))) {
for (Walk t205409(listed({Value(1.0), Value((-1.0))})); t205409.next();) { Value e_90869 = t205409.now();
{
double x_90870 = (34.0 + (q2_90868 * 2.1)); double y02_90871 = Jmax(72.6, (82.4 - (Jmax(0.0, (x_90870 - 31.0)) * 0.88))); double y12_90872 = 81.6;
if (((y12_90872 - y02_90871) > 1.0)) {
(void)({ const Value t205410 = P15_90862; ({ const Value t205411[] = {glue({TX(1694), Value(x_90870), TX(1), Value((less(e_90869, Value(0.0), 1) ? y02_90871 : y12_90872)), TX(2547), Value(Jmin(66.0, (x_90870 + ((y12_90872 - y02_90871) * 0.7)))), TX(1), Value((less(e_90869, Value(0.0), 1) ? y12_90872 : y02_90871))}), Value(0.22), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.55)}; invoke(t205410, NM(1847), SITE(134249), t205411, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t205412 = P15_90862; ({ const Value t205413[] = {G17_90865, Value(0.35), TX(2550), Value(0.8)}; invoke(t205412, NM(1847), SITE(134250), t205413, uint32_t(4)); }); });
(void)({ const Value t205414 = P15_90862; ({ const Value t205415[] = {({ const Value t205416[] = {Value(72.4), Value(81.0), Value(8.6)}; call(G.ring4_4032, undefined, t205416, uint32_t(3)); }), listed({Value(14.0), Value(13.0), Value(14.0)})}; invoke(t205414, NM(121), SITE(134251), t205415, uint32_t(2)); }); });
(void)({ const Value t205417 = P15_90862; ({ const Value t205418[] = {TX(46), ({ const Value t205419[] = {Value(72.4), Value(81.0), Value(7.0)}; call(G.ring4_4032, undefined, t205419, uint32_t(3)); }), listed({Value(136.0), Value(14.0), Value(18.0)})}; invoke(t205417, NM(272), SITE(134252), t205418, uint32_t(3)); }); });
{ double q2_90873 = 0.0;
for (; (q2_90873 < 24.0); (q2_90873 = (q2_90873 + 1.0))) {
{
double a2_90874 = ((q2_90873 * M_PI) / 12.0); double c2_90875 = std::cos(a2_90874); double t_90876 = std::sin(a2_90874);
(void)({ const Value t205421 = P15_90862; ({ const Value t205422[] = {({ const Value t205423[] = {Value((72.4 + (c2_90875 * 5.4))), Value((81.0 + (t_90876 * 5.4))), Value(0.42)}; call(G.ring4_4032, undefined, t205423, uint32_t(3)); }), listed({Value(206.0), Value(58.0), Value(50.0)}), Value(0.7)}; invoke(t205421, NM(121), SITE(134253), t205422, uint32_t(3)); }); });
}
} }
(void)({ const Value t205424 = P15_90862; ({ const Value t205425[] = {TX(1905), ({ const Value t205426[] = {Value(72.4), Value(81.0), Value(3.7)}; call(G.ring4_4032, undefined, t205426, uint32_t(3)); }), listed({Value(86.0), Value(74.0), Value(76.0)})}; invoke(t205424, NM(272), SITE(134254), t205425, uint32_t(3)); }); });
(void)({ const Value t205427 = P15_90862; ({ const Value t205428[] = {TX(2569), ({ const Value t205429[] = {Value(72.4), Value(81.0), Value(1.9)}; call(G.ring4_4032, undefined, t205429, uint32_t(3)); }), listed({Value(150.0), Value(152.0), Value(155.0)})}; invoke(t205427, NM(272), SITE(134255), t205428, uint32_t(3)); }); });
(void)({ const Value t205430 = P15_90862; ({ const Value t205431[] = {({ const Value t205432[] = {Value(72.4), Value(81.0), Value(2.8)}; call(G.ring4_4032, undefined, t205432, uint32_t(3)); }), Value(0.3), listed({Value(40.0), Value(34.0), Value(36.0)}), Value(0.8)}; invoke(t205430, NM(1847), SITE(134256), t205431, uint32_t(4)); }); });
(void)({ const Value t205433[] = {P15_90862, B13_90863, Value(65.0), Value(74.0), TX(1409), Value(0.34)}; call(G.band4_4035, undefined, t205433, uint32_t(6)); });
(void)({ const Value t205434 = P15_90862; ({ const Value t205435[] = {({ const Value t205436[] = {TX(9380)}; call(G.m_4030, undefined, t205436, uint32_t(1)); }), Value(57.0), Value(65.6), listed({listed({Value(0.0), TX(1470), Value(0.0)}), listed({Value(1.0), TX(1816), Value(0.5)})})}; invoke(t205434, NM(251), SITE(134257), t205435, uint32_t(4)); }); });
(void)({ const Value t205437 = P15_90862; ({ const Value t205438[] = {({ const Value t205439[] = {TX(9381)}; call(G.s_4029, undefined, t205439, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.65)}; invoke(t205437, NM(198), SITE(134258), t205438, uint32_t(4)); }); });
(void)({ const Value t205440 = P15_90862; ({ const Value t205441[] = {({ const Value t205442[] = {TX(9382)}; call(G.s_4029, undefined, t205442, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.4)}; invoke(t205440, NM(1847), SITE(134259), t205441, uint32_t(4)); }); });
(void)({ const Value t205443 = P15_90862; ({ const Value t205444[] = {Value(0.0), Value(56.6), Value(52.0), Value(11.0)}; invoke(t205443, NM(600), SITE(134260), t205444, uint32_t(4)); }); });
Value U2_90866 = ({ const Value t205445[] = {TX(9383)}; call(G.m_4030, undefined, t205445, uint32_t(1)); });
(void)({ const Value t205446 = P15_90862; ({ const Value t205447[] = {U2_90866, Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(1816), Value(0.55)}), listed({Value(0.6), TX(1470), Value(0.55)}), listed({Value(1.0), TX(1470), Value(0.15)})})}; invoke(t205446, NM(251), SITE(134261), t205447, uint32_t(4)); }); });
(void)({ const Value t205448 = P15_90862; ({ const Value t205449[] = {({ const Value t205450[] = {TX(9384)}; call(G.s_4029, undefined, t205450, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.45)}; invoke(t205448, NM(1847), SITE(134262), t205449, uint32_t(4)); }); });
(void)({ const Value t205451 = P15_90862; ({ const Value t205452[] = {({ const Value t205453[] = {TX(9385)}; call(G.s_4029, undefined, t205453, uint32_t(1)); }), TX(1477)}; invoke(t205451, NM(121), SITE(134263), t205452, uint32_t(2)); }); });
(void)({ const Value t205454 = P15_90862; ({ const Value t205455[] = {({ const Value t205456[] = {TX(9386)}; call(G.s_4029, undefined, t205456, uint32_t(1)); }), Value(28.0), Value(45.0), listed({listed({Value(0.0), listed({Value(26.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(44.0), Value(49.0), Value(53.0)})})})}; invoke(t205454, NM(1848), SITE(134264), t205455, uint32_t(4)); }); });
{ double x_90877 = 27.0;
for (; (x_90877 < 60.0); (void)(x_90877 = (x_90877 + 2.2))) {
(void)({ const Value t205458 = P15_90862; ({ const Value t205459[] = {glue({TX(1694), Value(x_90877), TX(1), Value(((x_90877 < 41.0) ? 37.0 : Jmax(29.6, (37.0 - ((x_90877 - 41.0) * 1.0))))), TX(2547), Value((x_90877 + 1.0)), TX(1), Value((39.0 + ((x_90877 - 27.0) * 0.16)))}), Value(0.25), TX(1477), Value(0.7)}; invoke(t205458, NM(1847), SITE(134265), t205459, uint32_t(4)); }); });
} }
(void)({ const Value t205460 = P15_90862; ({ const Value t205461[] = {({ const Value t205462[] = {TX(9387)}; call(G.s_4029, undefined, t205462, uint32_t(1)); }), Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.95)}; invoke(t205460, NM(1847), SITE(134266), t205461, uint32_t(4)); }); });
for (Walk t205463(listed({Value(20.4), Value(32.6), Value(45.0)})); t205463.next();) { Value x_90878 = t205463.now();
(void)({ const Value t205464 = P15_90862; ({ const Value t205465[] = {glue({TX(1694), x_90878, TX(1), Value((less(x_90878, Value(40.0), 1) ? 30.0 : 35.0)), TX(2547), Value((num(x_90878) * 0.98)), TX(9388)}), Value(0.8), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t205464, NM(1847), SITE(134267), t205465, uint32_t(4)); }); });
}
(void)({ const Value t205466 = P15_90862; ({ const Value t205467[] = {({ const Value t205468[] = {TX(9389)}; call(G.s_4029, undefined, t205468, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t205466, NM(121), SITE(134268), t205467, uint32_t(2)); }); });
(void)({ const Value t205469 = P15_90862; ({ const Value t205470[] = {({ const Value t205471[] = {TX(9390)}; call(G.s_4029, undefined, t205471, uint32_t(1)); }), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t205469, NM(121), SITE(134269), t205470, uint32_t(2)); }); });
(void)({ const Value t205472 = P15_90862; ({ const Value t205473[] = {({ const Value t205474[] = {TX(9390)}; call(G.s_4029, undefined, t205474, uint32_t(1)); }), Value(39.0), Value(45.0), listed({listed({Value(0.0), TX(45), Value(0.9)}), listed({Value(0.5), TX(45), Value(0.0)}), listed({Value(1.0), TX(45), Value(0.5)})})}; invoke(t205472, NM(1848), SITE(134270), t205473, uint32_t(4)); }); });
(void)({ const Value t205475 = P15_90862; ({ const Value t205476[] = {({ const Value t205477[] = {TX(9391)}; call(G.s_4029, undefined, t205477, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.7)}; invoke(t205475, NM(1847), SITE(134271), t205476, uint32_t(4)); }); });
Value O2_90867 = ({ const Value t205478[] = {TX(9392)}; call(G.m_4030, undefined, t205478, uint32_t(1)); });
(void)({ const Value t205479 = P15_90862; ({ const Value t205480[] = {({ const Value t205481[] = {TX(9393)}; call(G.m_4030, undefined, t205481, uint32_t(1)); })}; invoke(t205479, NM(196), SITE(134272), t205480, uint32_t(1)); }); });
(void)({ const Value t205482 = P15_90862; ({ const Value t205483[] = {({ const Value t205484[] = {TX(9393)}; call(G.m_4030, undefined, t205484, uint32_t(1)); }), Value(28.0), Value(47.0), listed({listed({Value(0.0), TX(1816), Value(0.7)}), listed({Value(0.35), TX(1470), Value(0.3)}), listed({Value(1.0), TX(1470), Value(0.25)})})}; invoke(t205482, NM(251), SITE(134273), t205483, uint32_t(4)); }); });
(void)({ const Value t205485 = P15_90862; ({ const Value t205486[] = {O2_90867, TX(1477)}; invoke(t205485, NM(196), SITE(134274), t205486, uint32_t(2)); }); });
(void)({ const Value t205487 = P15_90862; ({ const Value t205488[] = {O2_90867, Value(0.35), TX(2550), Value(0.8)}; invoke(t205487, NM(198), SITE(134275), t205488, uint32_t(4)); }); });
for (Walk t205489(listed({Value(0.0), Value(11.6)})); t205489.next();) { Value x_90879 = t205489.now();
{
(void)({ const Value t205490 = P15_90862; ({ const Value t205491[] = {x_90879, Value(37.4), Value(5.2), Value(5.2), Value(less(x_90879, Value(0.0), 1))}; invoke(t205490, NM(772), SITE(134276), t205491, uint32_t(5)); }); });
(void)({ const Value t205492 = P15_90862; const Value t205493 = element(t205492, (truthy(x_90879) ? TX(8934) : TX(2421))); ({ const Value t205494[] = {({ const Value t205495[] = {x_90879, Value(37.4), Value(4.9)}; call(G.ring4_4032, undefined, t205495, uint32_t(3)); }), Value(0.5), TX(2576), Value(0.9)}; call(t205493, t205492, t205494, uint32_t(4)); }); });
}
}
return undefined;
}
// second2 125421
Value w15490(const Call& c) { (void)c;     Value P15_91534 = c[0]; 
const Value t209710 = listOf(get(get(P15_91534, NM(158), SITE(135738)), NM(6), SITE(135739))); Value r_91535 = element(t209710, 0.0); Value g_91536 = element(t209710, 1.0); Value b_91537 = element(t209710, 2.0);
return (less(g_91536, add(r_91535, Value(50.0)), 1) ? listed({Value(64.0), Value(48.0), Value(156.0)}) : (less(r_91535, add(g_91536, Value(90.0)), 1) ? listed({Value(36.0), Value(40.0), Value(43.0)}) : listed({Value(31.0), Value(63.0), Value(140.0)})));
}
// dash 125832
Value w15500(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91614 = c[0]; 
(void)({ const Value t210583 = P15_91614; ({ const Value t210584[] = {({ const Value t210585[] = {Value(26.0), Value(24.0), Value(24.0), Value(7.0), Value(1.6)}; call(G.box6_4059, undefined, t210585, uint32_t(5)); }), TX(1477)}; invoke(t210583, NM(196), SITE(136032), t210584, uint32_t(2)); }); });
(void)({ const Value t210586 = P15_91614; ({ const Value t210587[] = {({ const Value t210588[] = {Value(27.2), Value(25.0), Value(21.6), Value(5.0), Value(1.0)}; call(G.box6_4059, undefined, t210588, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t210586, NM(251), SITE(136033), t210587, uint32_t(4)); }); });
(void)({ const Value t210589 = P15_91614; ({ const Value t210590[] = {({ const Value t210591[] = {Value(36.8), Value(30.0), Value(2.6), Value(20.0)}; call(G.box6_4059, undefined, t210591, uint32_t(4)); }), TX(1477)}; invoke(t210589, NM(196), SITE(136034), t210590, uint32_t(2)); }); });
Value d_91615 = ({ const Value t210592[] = {TX(10367)}; call(G.shut_4056, undefined, t210592, uint32_t(1)); });
(void)({ const Value t210593 = P15_91614; ({ const Value t210594[] = {d_91615, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t210593, NM(196), SITE(136035), t210594, uint32_t(2)); }); });
(void)({ const Value t210595 = P15_91614; ({ const Value t210596[] = {d_91615, Value((-26.0)), Value((-16.8)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.95)})})}; invoke(t210595, NM(251), SITE(136036), t210596, uint32_t(4)); }); });
(void)({ const Value t210597 = P15_91614; ({ const Value t210598[] = {({ const Value t210599[] = {TX(10368)}; call(G.run4_4057, undefined, t210599, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.7)}; invoke(t210597, NM(198), SITE(136037), t210598, uint32_t(4)); }); });
(void)({ const Value t210600 = P15_91614; ({ const Value t210601[] = {({ const Value t210602[] = {TX(10369)}; call(G.shut_4056, undefined, t210602, uint32_t(1)); }), Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(38.0), Value(41.0), Value(44.0)})})})}; invoke(t210600, NM(251), SITE(136038), t210601, uint32_t(4)); }); });
(void)({ const Value t210603 = P15_91614; ({ const Value t210604[] = {({ const Value t210605[] = {TX(10370)}; call(G.run4_4057, undefined, t210605, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t210603, NM(198), SITE(136039), t210604, uint32_t(4)); }); });
(void)({ const Value t210606 = P15_91614; ({ const Value t210607[] = {({ const Value t210608[] = {TX(10371)}; call(G.shut_4056, undefined, t210608, uint32_t(1)); }), Value((-58.0)), Value((-41.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t210606, NM(251), SITE(136040), t210607, uint32_t(4)); }); });
(void)({ const Value t210609 = P15_91614; ({ const Value t210610[] = {({ const Value t210611[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box6_4059, undefined, t210611, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t210609, NM(196), SITE(136041), t210610, uint32_t(2)); }); });
(void)({ const Value t210612 = P15_91614; ({ const Value t210613[] = {({ const Value t210614[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box6_4059, undefined, t210614, uint32_t(5)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t210612, NM(198), SITE(136042), t210613, uint32_t(4)); }); });
(void)({ const Value t210615 = P15_91614; ({ const Value t210616[] = {({ const Value t210617[] = {Value((-26.8)), Value((-36.6)), Value(57.0), Value(15.6), Value(1.0)}; call(G.box6_4059, undefined, t210617, uint32_t(5)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t210615, NM(196), SITE(136043), t210616, uint32_t(2)); }); });
Value G17_91616 = ({ const Value t210618[] = {Value((-25.4)), Value((-34.8)), Value(54.2), Value(14.6), Value(1.4)}; call(G.box6_4059, undefined, t210618, uint32_t(5)); });
(void)({ const Value t210619 = P15_91614; ({ const Value t210620[] = {G17_91616, listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t210619, NM(196), SITE(136044), t210620, uint32_t(2)); }); });
(void)({ const Value t210621 = P15_91614; ({ const Value t210622[] = {G17_91616, Value((-35.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1628), Value(0.06)}), listed({Value(0.6), TX(1477), Value(0.06)}), listed({Value(1.0), TX(1477), Value(0.4)})})}; invoke(t210621, NM(251), SITE(136045), t210622, uint32_t(4)); }); });
(void)({ const Value t210623 = P15_91614; ({ const Value t210624[] = {G17_91616, Value(0.3), TX(1477), Value(0.7)}; invoke(t210623, NM(198), SITE(136046), t210624, uint32_t(4)); }); });
for (Walk t210625(listed({Value((-1.0)), Value(1.0)})); t210625.next();) { Value k_91617 = t210625.now();
for (Walk t210626(listed({listed({Value(5.2), Value((-23.6)), listed({Value(92.0), Value(34.0), Value(38.0)})}), listed({Value(9.2), Value((-23.6)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(5.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(9.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})})})); t210626.next();) { const Value t210627 = listOf(t210626.now()); Value x_91618 = element(t210627, 0.0); Value y_91619 = element(t210627, 1.0); Value c2_91620 = element(t210627, 2.0);
{
(void)({ const Value t210628 = P15_91614; ({ const Value t210629[] = {({ const Value t210630[] = {Value((1.0 + (num(k_91617) * num(x_91618)))), y_91619, Value(1.05)}; call(G.ov2_4058, undefined, t210630, uint32_t(3)); }), c2_91620}; invoke(t210628, NM(196), SITE(136047), t210629, uint32_t(2)); }); });
(void)({ const Value t210631 = P15_91614; ({ const Value t210632[] = {({ const Value t210633[] = {Value((1.0 + (num(k_91617) * num(x_91618)))), y_91619, Value(1.05)}; call(G.ov2_4058, undefined, t210633, uint32_t(3)); }), Value(0.2), TX(1477), Value(0.7)}; invoke(t210631, NM(198), SITE(136048), t210632, uint32_t(4)); }); });
}
}
}
(void)({ const Value t210634[] = {P15_91614, Value((-46.0)), Value((-40.0)), Value(12.0), Value(17.0), Value(7.0), Value(2.0)}; call(G.vent3_4067, undefined, t210634, uint32_t(7)); });
(void)({ const Value t210635 = P15_91614; ({ const Value t210636[] = {({ const Value t210637[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(6.0), Value(0.6)}; call(G.box6_4059, undefined, t210637, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t210635, NM(196), SITE(136049), t210636, uint32_t(2)); }); });
(void)({ const Value t210638 = P15_91614; ({ const Value t210639[] = {({ const Value t210640[] = {TX(10372)}; call(G.shut_4056, undefined, t210640, uint32_t(1)); }), Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t210638, NM(251), SITE(136050), t210639, uint32_t(4)); }); });
(void)({ const Value t210641 = P15_91614; ({ const Value t210642[] = {TX(10373), Value(0.4), TX(1477), Value(0.8)}; invoke(t210641, NM(198), SITE(136051), t210642, uint32_t(4)); }); });
(void)({ const Value t210643 = P15_91614; ({ const Value t210644[] = {TX(10374), Value(0.4), TX(1477), Value(0.8)}; invoke(t210643, NM(198), SITE(136052), t210644, uint32_t(4)); }); });
(void)({ const Value t210645 = P15_91614; ({ const Value t210646[] = {({ const Value t210647[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box6_4059, undefined, t210647, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t210645, NM(196), SITE(136053), t210646, uint32_t(2)); }); });
(void)({ const Value t210648 = P15_91614; ({ const Value t210649[] = {({ const Value t210650[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box6_4059, undefined, t210650, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t210648, NM(198), SITE(136054), t210649, uint32_t(4)); }); });
(void)({ const Value t210651 = P15_91614; ({ const Value t210652[] = {({ const Value t210653[] = {Value(38.0), Value((-27.4)), Value(2.6), Value(5.2), Value(0.7)}; call(G.box6_4059, undefined, t210653, uint32_t(5)); }), Value(0.35), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.9)}; invoke(t210651, NM(198), SITE(136055), t210652, uint32_t(4)); }); });
(void)({ const Value t210654 = P15_91614; ({ const Value t210655[] = {TX(10375), Value(0.25), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.8)}; invoke(t210654, NM(198), SITE(136056), t210655, uint32_t(4)); }); });
{ double i_91621 = 0.0;
for (; (i_91621 < 4.0); (i_91621 = (i_91621 + 1.0))) {
for (Walk t210657(listed({Value(44.4), Value(49.0)})); t210657.next();) { Value x_91622 = t210657.now();
{
Value y_91623 = ({ const Value t210658[] = {Value(((-22.6) - (i_91621 * 1.55)))}; call(G.R_4050, undefined, t210658, uint32_t(1)); });
(void)({ const Value t210659 = P15_91614; ({ const Value t210660[] = {({ const Value t210661[] = {Value((num(x_91622) - 1.0)), Value((num(y_91623) - 0.45)), Value(2.0), Value(0.9), Value(0.2)}; call(G.box6_4059, undefined, t210661, uint32_t(5)); }), listed({Value(150.0), Value(108.0), Value(34.0)}), Value(0.75)}; invoke(t210659, NM(196), SITE(136057), t210660, uint32_t(3)); }); });
(void)({ const Value t210662 = P15_91614; ({ const Value t210663[] = {({ const Value t210664[] = {add(x_91622, Value(1.7)), y_91623, Value(0.25)}; call(G.ov2_4058, undefined, t210664, uint32_t(3)); }), (truthy(i_91621) ? listed({Value(70.0), Value(30.0), Value(28.0)}) : listed({Value(150.0), Value(40.0), Value(34.0)}))}; invoke(t210662, NM(196), SITE(136058), t210663, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t210665 = P15_91614; ({ const Value t210666[] = {({ const Value t210667[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box6_4059, undefined, t210667, uint32_t(5)); }), listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t210665, NM(196), SITE(136059), t210666, uint32_t(2)); }); });
(void)({ const Value t210668 = P15_91614; ({ const Value t210669[] = {({ const Value t210670[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box6_4059, undefined, t210670, uint32_t(5)); }), Value((-37.4)), Value((-29.4)), listed({listed({Value(0.0), TX(1628), Value(0.06)}), listed({Value(1.0), TX(1477), Value(0.3)})})}; invoke(t210668, NM(251), SITE(136060), t210669, uint32_t(4)); }); });
(void)({ const Value t210671 = P15_91614; ({ const Value t210672[] = {({ const Value t210673[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box6_4059, undefined, t210673, uint32_t(5)); }), Value(0.3), TX(1477), Value(0.7)}; invoke(t210671, NM(198), SITE(136061), t210672, uint32_t(4)); }); });
(void)({ const Value t210674 = P15_91614; ({ const Value t210675[] = {({ const Value t210676[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box6_4059, undefined, t210676, uint32_t(5)); }), TX(1477)}; invoke(t210674, NM(196), SITE(136062), t210675, uint32_t(2)); }); });
(void)({ const Value t210677 = P15_91614; ({ const Value t210678[] = {({ const Value t210679[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box6_4059, undefined, t210679, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t210677, NM(198), SITE(136063), t210678, uint32_t(4)); }); });
(void)({ const Value t210680 = P15_91614; ({ const Value t210681[] = {({ const Value t210682[] = {Value(39.6), Value((-42.6)), Value(9.4), Value(2.2), Value(0.3)}; call(G.box6_4059, undefined, t210682, uint32_t(5)); }), listed({Value(58.0), Value(74.0), Value(60.0)}), Value(0.8)}; invoke(t210680, NM(196), SITE(136064), t210681, uint32_t(3)); }); });
(void)({ const Value t210683 = P15_91614; ({ const Value t210684[] = {({ const Value t210685[] = {Value(37.4), Value((-42.4)), Value(1.4)}; call(G.ov2_4058, undefined, t210685, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t210683, NM(196), SITE(136065), t210684, uint32_t(2)); }); });
(void)({ const Value t210686 = P15_91614; ({ const Value t210687[] = {({ const Value t210688[] = {Value(51.2), Value((-42.4)), Value(1.4)}; call(G.ov2_4058, undefined, t210688, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t210686, NM(196), SITE(136066), t210687, uint32_t(2)); }); });
{ double i_91624 = 0.0;
for (; (i_91624 < 5.0); (i_91624 = (i_91624 + 1.0))) {
(void)({ const Value t210690 = P15_91614; ({ const Value t210691[] = {({ const Value t210692[] = {Value((39.7 + (i_91624 * 1.95))), Value((-45.0)), Value(1.5), Value(1.0), Value(0.2)}; call(G.box6_4059, undefined, t210692, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t210690, NM(196), SITE(136067), t210691, uint32_t(2)); }); });
} }
{ double i_91625 = 0.0;
for (; (i_91625 < 5.0); (i_91625 = (i_91625 + 1.0))) {
{
(void)({ const Value t210694 = P15_91614; ({ const Value t210695[] = {({ const Value t210696[] = {Value((35.2 + (i_91625 * 3.75))), Value((-50.4)), Value(3.3), Value(3.2), Value(0.4)}; call(G.box6_4059, undefined, t210696, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t210694, NM(196), SITE(136068), t210695, uint32_t(2)); }); });
(void)({ const Value t210697 = P15_91614; ({ const Value t210698[] = {glue({TX(1694), Value((36.1 + (i_91625 * 3.75))), TX(10376)}), Value(0.3), listed({Value(180.0), Value(186.0), Value(189.0)}), Value(0.7)}; invoke(t210697, NM(198), SITE(136069), t210698, uint32_t(4)); }); });
}
} }
(void)({ const Value t210699 = P15_91614; ({ const Value t210700[] = {({ const Value t210701[] = {Value(35.0), Value((-57.0)), Value(18.6), Value(5.4), Value(0.6)}; call(G.box6_4059, undefined, t210701, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t210699, NM(196), SITE(136070), t210700, uint32_t(2)); }); });
for (Walk t210702(listed({listed({Value((-53.0)), Value(42.0), listed({Value(90.0), Value(150.0), Value(200.0)})}), listed({Value((-55.2)), Value(47.0), listed({Value(200.0), Value(70.0), Value(56.0)})})})); t210702.next();) { const Value t210703 = listOf(t210702.now()); Value y_91626 = element(t210703, 0.0); Value x_91627 = element(t210703, 1.0); Value c2_91628 = element(t210703, 2.0);
{
(void)({ const Value t210704 = P15_91614; ({ const Value t210705[] = {glue({TX(10377), y_91626, TX(10378)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t210704, NM(198), SITE(136071), t210705, uint32_t(3)); }); });
(void)({ const Value t210706 = P15_91614; ({ const Value t210707[] = {({ const Value t210708[] = {x_91627, Value((num(y_91626) - 0.9)), Value(2.0), Value(1.8), Value(0.3)}; call(G.box6_4059, undefined, t210708, uint32_t(5)); }), c2_91628, Value(0.85)}; invoke(t210706, NM(196), SITE(136072), t210707, uint32_t(3)); }); });
}
}
(void)({ const Value t210709 = P15_91614; ({ const Value t210710[] = {({ const Value t210711[] = {TX(10379)}; call(G.shut_4056, undefined, t210711, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t210709, NM(196), SITE(136073), t210710, uint32_t(2)); }); });
(void)({ const Value t210712 = P15_91614; ({ const Value t210713[] = {({ const Value t210714[] = {TX(10380)}; call(G.shut_4056, undefined, t210714, uint32_t(1)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t210712, NM(196), SITE(136074), t210713, uint32_t(2)); }); });
(void)({ const Value t210715 = P15_91614; ({ const Value t210716[] = {TX(10381), Value(1.3), TX(2576)}; invoke(t210715, NM(198), SITE(136075), t210716, uint32_t(3)); }); });
(void)({ const Value t210717 = P15_91614; ({ const Value t210718[] = {({ const Value t210719[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov2_4058, undefined, t210719, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t210717, NM(196), SITE(136076), t210718, uint32_t(2)); }); });
(void)({ const Value t210720 = P15_91614; ({ const Value t210721[] = {({ const Value t210722[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov2_4058, undefined, t210722, uint32_t(3)); }), Value((-52.0)), Value((-46.0)), listed({listed({Value(0.0), TX(1477), Value(0.2)}), listed({Value(1.0), TX(1628), Value(0.24)})})}; invoke(t210720, NM(251), SITE(136077), t210721, uint32_t(4)); }); });
return undefined;
}
// rear 126219
Value w15512(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91672 = c[0]; 
(void)({ const Value t211408 = P15_91672; ({ const Value t211409[] = {({ const Value t211410[] = {Value((-58.0)), Value(17.0), Value(116.0), Value(14.0)}; call(G.box6_4059, undefined, t211410, uint32_t(4)); }), TX(1477)}; invoke(t211408, NM(196), SITE(136305), t211409, uint32_t(2)); }); });
(void)({ const Value t211411 = P15_91672; ({ const Value t211412[] = {Value(66.6), Value(29.2), Value(18.6)}; invoke(t211411, NM(568), SITE(136306), t211412, uint32_t(3)); }); });
(void)({ const Value t211413 = P15_91672; ({ const Value t211414[] = {({ const Value t211415[] = {Value((-50.0)), Value(17.0), Value(40.0), Value(8.0), Value(3.0)}; call(G.box6_4059, undefined, t211415, uint32_t(5)); }), Value(17.0), Value(25.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t211413, NM(251), SITE(136307), t211414, uint32_t(4)); }); });
(void)({ const Value t211416[] = {P15_91672, ({ const Value t211417[] = {G.E58r_4091}; call(G.half2_4054, undefined, t211417, uint32_t(1)); }), Value(157.2), Value(23.0), Value(135.0), Value(86.0)}; call(G.paint2_4061, undefined, t211416, uint32_t(6)); });
(void)({ const Value t211418 = P15_91672; ({ const Value t211419[] = {({ const Value t211420[] = {TX(10521)}; call(G.run4_4057, undefined, t211420, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.65)}; invoke(t211418, NM(1847), SITE(136308), t211419, uint32_t(4)); }); });
(void)({ const Value t211421 = P15_91672; ({ const Value t211422[] = {({ const Value t211423[] = {TX(10522)}; call(G.shut_4056, undefined, t211423, uint32_t(1)); }), TX(1477), Value(0.5)}; invoke(t211421, NM(121), SITE(136309), t211422, uint32_t(3)); }); });
(void)({ const Value t211424[] = {P15_91672, ({ const Value t211425[] = {TX(10523)}; call(G.half2_4054, undefined, t211425, uint32_t(1)); }), ({ const Value t211426[] = {TX(10524)}; call(G.half2_4054, undefined, t211426, uint32_t(1)); }), Value(87.0), Value(125.0)}; call(G.pane5_4063, undefined, t211424, uint32_t(5)); });
(void)({ const Value t211427 = P15_91672; ({ const Value t211428[] = {({ const Value t211429[] = {TX(10525)}; call(G.half2_4054, undefined, t211429, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t211427, NM(196), SITE(136310), t211428, uint32_t(2)); }); });
(void)({ const Value t211430 = P15_91672; ({ const Value t211431[] = {({ const Value t211432[] = {TX(10526)}; call(G.arch2_4055, undefined, t211432, uint32_t(1)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.5)}; invoke(t211430, NM(198), SITE(136311), t211431, uint32_t(4)); }); });
(void)({ const Value t211433 = P15_91672; ({ const Value t211434[] = {({ const Value t211435[] = {TX(10527)}; call(G.shut_4056, undefined, t211435, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.55)}; invoke(t211433, NM(121), SITE(136312), t211434, uint32_t(3)); }); });
(void)({ const Value t211436 = P15_91672; ({ const Value t211437[] = {({ const Value t211438[] = {TX(10528)}; call(G.shut_4056, undefined, t211438, uint32_t(1)); }), TX(1477)}; invoke(t211436, NM(196), SITE(136313), t211437, uint32_t(2)); }); });
(void)({ const Value t211439 = P15_91672; ({ const Value t211440[] = {({ const Value t211441[] = {TX(10529)}; call(G.shut_4056, undefined, t211441, uint32_t(1)); }), TX(1477)}; invoke(t211439, NM(121), SITE(136314), t211440, uint32_t(2)); }); });
(void)({ const Value t211442 = P15_91672; ({ const Value t211443[] = {({ const Value t211444[] = {TX(10530)}; call(G.half2_4054, undefined, t211444, uint32_t(1)); }), Value(53.0), Value(68.4), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(1.0), listed({Value(54.0), Value(57.0), Value(60.0)})})})}; invoke(t211442, NM(251), SITE(136315), t211443, uint32_t(4)); }); });
for (Walk t211445(listed({Value(55.4), Value(57.4), Value(59.4), Value(61.4), Value(63.4), Value(65.4), Value(67.0)})); t211445.next();) { Value y_91673 = t211445.now();
(void)({ const Value t211446 = P15_91672; ({ const Value t211447[] = {glue({TX(10531), y_91673, TX(10532)}), Value(0.4), TX(1477), Value(0.75)}; invoke(t211446, NM(198), SITE(136316), t211447, uint32_t(4)); }); });
}
(void)({ const Value t211448 = P15_91672; ({ const Value t211449[] = {({ const Value t211450[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov2_4058, undefined, t211450, uint32_t(3)); }), TX(1477)}; invoke(t211448, NM(196), SITE(136317), t211449, uint32_t(2)); }); });
(void)({ const Value t211451 = P15_91672; ({ const Value t211452[] = {({ const Value t211453[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov2_4058, undefined, t211453, uint32_t(3)); }), Value(0.35), TX(2577), Value(0.6)}; invoke(t211451, NM(198), SITE(136318), t211452, uint32_t(4)); }); });
(void)({ const Value t211454 = P15_91672; ({ const Value t211455[] = {TX(1905), ({ const Value t211456[] = {TX(10533)}; call(G.shut_4056, undefined, t211456, uint32_t(1)); }), listed({Value(196.0), Value(78.0), Value(30.0)})}; invoke(t211454, NM(272), SITE(136319), t211455, uint32_t(3)); }); });
(void)({ const Value t211457 = P15_91672; ({ const Value t211458[] = {TX(46), ({ const Value t211459[] = {TX(10534)}; call(G.shut_4056, undefined, t211459, uint32_t(1)); }), listed({Value(156.0), Value(24.0), Value(24.0)})}; invoke(t211457, NM(272), SITE(136320), t211458, uint32_t(3)); }); });
(void)({ const Value t211460 = P15_91672; ({ const Value t211461[] = {TX(2569), ({ const Value t211462[] = {TX(10535)}; call(G.shut_4056, undefined, t211462, uint32_t(1)); }), listed({Value(188.0), Value(176.0), Value(172.0)})}; invoke(t211460, NM(272), SITE(136321), t211461, uint32_t(3)); }); });
(void)({ const Value t211463 = P15_91672; ({ const Value t211464[] = {({ const Value t211465[] = {TX(10536)}; call(G.shut_4056, undefined, t211465, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t211463, NM(121), SITE(136322), t211464, uint32_t(2)); }); });
for (Walk t211466(listed({Value(57.2), Value(62.6), Value(65.0)})); t211466.next();) { Value y_91674 = t211466.now();
(void)({ const Value t211467 = P15_91672; ({ const Value t211468[] = {glue({TX(10537), y_91674, TX(10538)}), Value(0.25), TX(1477), Value(0.4)}; invoke(t211467, NM(1847), SITE(136323), t211468, uint32_t(4)); }); });
}
(void)({ const Value t211469 = P15_91672; ({ const Value t211470[] = {({ const Value t211471[] = {TX(10539)}; call(G.shut_4056, undefined, t211471, uint32_t(1)); }), Value(62.0), Value(68.4), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.14)})})}; invoke(t211469, NM(1848), SITE(136324), t211470, uint32_t(4)); }); });
(void)({ const Value t211472 = P15_91672; ({ const Value t211473[] = {({ const Value t211474[] = {TX(10540)}; call(G.shut_4056, undefined, t211474, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t211472, NM(121), SITE(136325), t211473, uint32_t(2)); }); });
(void)({ const Value t211475 = P15_91672; ({ const Value t211476[] = {({ const Value t211477[] = {TX(10541)}; call(G.half2_4054, undefined, t211477, uint32_t(1)); }), Value(41.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t211475, NM(251), SITE(136326), t211476, uint32_t(4)); }); });
(void)({ const Value t211478 = P15_91672; ({ const Value t211479[] = {({ const Value t211480[] = {TX(10542)}; call(G.arch2_4055, undefined, t211480, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.7)}; invoke(t211478, NM(198), SITE(136327), t211479, uint32_t(4)); }); });
(void)({ const Value t211481 = P15_91672; ({ const Value t211482[] = {({ const Value t211483[] = {TX(10543)}; call(G.arch2_4055, undefined, t211483, uint32_t(1)); }), Value(1.1), listed({Value(192.0), Value(30.0), Value(28.0)}), Value(0.95)}; invoke(t211481, NM(198), SITE(136328), t211482, uint32_t(4)); }); });
(void)({ const Value t211484 = P15_91672; ({ const Value t211485[] = {({ const Value t211486[] = {TX(10544)}; call(G.arch2_4055, undefined, t211486, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.7)}; invoke(t211484, NM(198), SITE(136329), t211485, uint32_t(4)); }); });
(void)({ const Value t211487 = P15_91672; ({ const Value t211488[] = {({ const Value t211489[] = {Value(31.0), Value(33.6), Value(12.6), Value(6.4), Value(0.8)}; call(G.box6_4059, undefined, t211489, uint32_t(5)); }), TX(1477), Value(0.7)}; invoke(t211487, NM(121), SITE(136330), t211488, uint32_t(3)); }); });
(void)({ const Value t211490 = P15_91672; ({ const Value t211491[] = {({ const Value t211492[] = {Value(31.6), Value(34.2), Value(11.4), Value(5.2), Value(0.5)}; call(G.box6_4059, undefined, t211492, uint32_t(5)); }), listed({Value(112.0), Value(20.0), Value(20.0)})}; invoke(t211490, NM(121), SITE(136331), t211491, uint32_t(2)); }); });
(void)({ const Value t211493 = P15_91672; ({ const Value t211494[] = {({ const Value t211495[] = {TX(10545)}; call(G.half2_4054, undefined, t211495, uint32_t(1)); }), TX(1477), Value(0.45)}; invoke(t211493, NM(196), SITE(136332), t211494, uint32_t(3)); }); });
(void)({ const Value t211496 = P15_91672; ({ const Value t211497[] = {Value(0.0), Value(35.6), Value(52.0), Value(11.0)}; invoke(t211496, NM(600), SITE(136333), t211497, uint32_t(4)); }); });
(void)({ const Value t211498 = P15_91672; ({ const Value t211499[] = {({ const Value t211500[] = {TX(10546)}; call(G.arch2_4055, undefined, t211500, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.35)}; invoke(t211498, NM(198), SITE(136334), t211499, uint32_t(4)); }); });
(void)({ const Value t211501 = P15_91672; ({ const Value t211502[] = {({ const Value t211503[] = {TX(10547)}; call(G.shut_4056, undefined, t211503, uint32_t(1)); }), TX(1477)}; invoke(t211501, NM(196), SITE(136335), t211502, uint32_t(2)); }); });
(void)({ const Value t211504 = P15_91672; ({ const Value t211505[] = {Value((-49.4)), Value(25.4), Value(2.7), Value(2.7), Value(false)}; invoke(t211504, NM(772), SITE(136336), t211505, uint32_t(5)); }); });
(void)({ const Value t211506 = P15_91672; ({ const Value t211507[] = {({ const Value t211508[] = {TX(10548)}; call(G.run4_4057, undefined, t211508, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.7)}; invoke(t211506, NM(1847), SITE(136337), t211507, uint32_t(4)); }); });
return undefined;
}
// draw 134760
Value w15879(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93886 = c[0]; Value L3_93887 = c[1]; Value X_93888 = c[2]; 
(void)({ const Value t226884[] = {P15_93886, L3_93887, X_93888, made(SHAPE(2144), {Value(0.84), Value(0.8), Value(8.0), Value(9.0), Value(4.0), Value(0.8), Value(0.42), Value(2.0), Value(0.06)})}; call(G.plain9_4240, undefined, t226884, uint32_t(4)); });
return undefined;
}
// function 135272
Value w15967(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_94271 = c.fn->held_()[0]; const Value top3_94267 = c.fn->held_()[1]; const Value H6_94270 = c.fn->held_()[2];  Value z_94273 = c[0]; Value i_94274 = c[1]; 
return ({ const Value t227663[] = {element(W9_94271, i_94274), Value((num(({ const Value t227664[] = {z_94273}; call(top3_94267, undefined, t227664, uint32_t(1)); })) - 7.0)), ({ Value t227666 = ({ const Value t227665[] = {z_94273}; call(top3_94267, undefined, t227665, uint32_t(1)); }); add(t227666, element(H6_94270, i_94274)); }), z_94273, Value(0.32)}; call(G.rounded_4255, undefined, t227663, uint32_t(5)); });
}
// function 136017
Value w16048(const Call& c) { (void)c;   const double way3_94560 = num(c.fn->held_()[0]); const Value chute2_94556 = c.fn->held_()[1]; const double v0_94559 = num(c.fn->held_()[2]);  Value v_94561 = c[0]; 
return Value(({ double t228431 = (less(v_94561, Value(30.0), 0) ? ((num(v_94561) * num(v_94561)) / 24.0) : 0.0); Jmax(t228431, (way3_94560 * (truthy(({ const Value t228430 = chute2_94556; !truthy(t228430) ? t228430 : Value(less(v_94561, Value(v0_94559), 0)); })) ? (num(v_94561) / v0_94559) : (((num(v_94561) * num(v_94561)) / v0_94559) / v0_94559)))); }));
}
// function 136109
Value w16069(const Call& c) { (void)c;     Value a2_94623 = c[0]; Value b_94624 = c[1]; 
return Value(({ Value t228618 = (truthy(get(b_94624, NM(147), SITE(143099))) ? Value(({ Value t228616 = get(b_94624, NM(1164), SITE(143096)); (num(t228616) * Jmin(400.0, num(add(get(b_94624, NM(1861), SITE(143097)), Value(6.0))))); })) : add(Value(1000000000000.0), get(b_94624, NM(1861), SITE(143098)))); (num(t228618) - num((truthy(get(a2_94623, NM(147), SITE(143103))) ? Value(({ Value t228617 = get(a2_94623, NM(1164), SITE(143100)); (num(t228617) * Jmin(400.0, num(add(get(a2_94623, NM(1861), SITE(143101)), Value(6.0))))); })) : add(Value(1000000000000.0), get(a2_94623, NM(1861), SITE(143102)))))); }));
}
// function 136221
Value w16082(const Call& c) { (void)c;     Value d_94698 = c[0]; 
return listed({d_94698, Value(false)});
}
// waits 136341
Value w16097(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_94810 = c[0]; Value ms_94811 = c[1]; 
if (less(ms_94811, Value(40.0), 0)) {
(void)({ const bool t228893 = false; set(self, NM(2130), Value(t228893), SITE(143323)); t228893; });
}
if (truthy(({ const bool t228894 = less(ms_94811, Value(3000.0), 1); t228894 ? Value(t228894) : get(self, NM(2130), SITE(143324)); }))) {
return Value(false);
}
Value t_94812 = get(({ const Value t228895 = get(self, NM(4), SITE(143325)); ({ const Value t228896[] = {s2_94810}; invoke(t228895, NM(112), SITE(143326), t228896, uint32_t(1)); }); }), NM(900), SITE(143327));
if ((!truthy(({ const Value t228897[] = {get(self, NM(4), SITE(143328)), s2_94810}; call(G.domeAt_2858, undefined, t228897, uint32_t(2)); })) && !truthy(({ Value t228899; t228899 = ({ const Value t228901 = ({ const Value t228900 = t_94812; if (t228900.none()) goto L228898; get(t228900, NM(76), SITE(143329)); }); ({ const Value t228902[] = {Value(function(w16098, "", 1, {s2_94810}, 2))}; invoke(t228901, NM(55), SITE(143330), t228902, uint32_t(1)); }); }); L228898: t228899; })))) {
return Value(false);
}
for (Walk t228903(({ const Value t228904 = get(get(get(self, NM(1411), SITE(143331)), NM(1718), SITE(143332)), NM(212), SITE(143333)); invoke(t228904, NM(1319), SITE(143334), nullptr, uint32_t(0)); })); t228903.next();) { Value q2_94814 = t228903.now();
if (truthy(({ const bool t228908 = (less(add(get(q2_94814, NM(77), SITE(143335)), Value(100.0)), s2_94810, 1) && ({ Value t228905 = get(q2_94814, NM(77), SITE(143336)); less(t228905, add(s2_94810, Value(300.0)), 0); })); !t228908 ? Value(t228908) : ({ const Value t228906 = get(q2_94814, NM(456), SITE(143337)); ({ const Value t228907[] = {Value(function(w16099, "", 1, {}, 2))}; invoke(t228906, NM(55), SITE(143338), t228907, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t228909 = true; set(self, NM(2130), Value(t228909), SITE(143339)); t228909; });
return Value(false);
}
}
}
return Value(true);
}
// function 138941
Value w16294(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_95951 = c.fn->held_()[0]; const Value st4_95917 = c.fn->held_()[1]; const Value s2_95920 = c.fn->held_()[2];   
return ({ const Value t232483 = get(self, NM(2156), SITE(146405)); ({ const Value t232484[] = {self, K_95951, st4_95917, s2_95920}; invoke(t232483, NM(74), SITE(146406), t232484, uint32_t(4)); }); });
}
// d 139473
Value w16354(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_96423 = c[0]; Value t233305 = c[1]; if (t233305.undef()) t233305 = Value(true); Value shut3_96424 = t233305; Value t233306 = c[2]; if (t233306.undef()) t233306 = Value(0.0); Value o_96425 = t233306; 
return ({ const Value t233307 = self; ({ const Value t233308[] = {({ const Value t233310 = (equal(Value(kindOf(t_96423)), TX(104)) ? ({ const Value t233309[] = {t_96423}; call(G.list3_4425, undefined, t233309, uint32_t(1)); }) : t_96423); ({ const Value t233311[] = {Value(function(w16355, "", 1, {o_96425, self}, 2))}; invoke(t233310, NM(16), SITE(147096), t233311, uint32_t(1)); }); }), shut3_96424}; invoke(t233307, NM(236), SITE(147097), t233308, uint32_t(2)); }); });
}
// edge 139517
Value w16366(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_96482 = c[0]; 
Value q2_96483 = get(self, NM(581), SITE(147127)); const Value t233381 = listOf(get(q2_96483, NM(203), SITE(147128))); Value uf_96484 = element(t233381, 0.0); Value vf_96485 = element(t233381, 1.0); const Value t233382 = listOf(get(q2_96483, NM(13), SITE(147129))); Value ut_96486 = element(t233382, 0.0); Value vt_96487 = element(t233382, 1.0); const Value t233384 = listOf(({ const Value t233383 = get(q2_96483, NM(314), SITE(147130)); truthy(t233383) ? t233383 : listed({Value(9.0), Value(12.0)}); })); Value wf_96488 = element(t233384, 0.0); Value wt_96489 = element(t233384, 1.0); double m3_96490 = ({ double t233385 = (num(add(vt_96487, Value(4.0))) - num(vf_96485)); (t233385 / (num(vt_96487) - num(vf_96485))); }); Value up6_96491 = listed({({ Value t233389 = ({ const Value t233386[] = {add(uf_96484, Value((num(wf_96488) / 2.0))), add(ut_96486, Value((num(wt_96489) / 2.0))), Value(m3_96490)}; call(G.mix11_4424, undefined, t233386, uint32_t(3)); }); add(t233389, Value(({ double t233388 = ({ double t233387 = (90.0 - num(vt_96487)); (t233387 * (num(ut_96486) - num(uf_96484))); }); (t233388 / (num(vt_96487) - num(vf_96485))); }))); }), Value(94.0)});
return (equal(kind3_96482, TX(1164)) ? listed({up6_96491, listed({add(uf_96484, Value((num(wf_96488) / 2.0))), vf_96485}), listed({add(uf_96484, Value((num(wf_96488) / 2.0))), Value((-120.0))})}) : ({ Arr* t233390 = array(5); t233390->push(up6_96491); t233390->push(listed({add(uf_96484, Value((num(wf_96488) / 2.0))), vf_96485})); t233390->push(listed({add(uf_96484, Value((num(wf_96488) / 2.0))), ({ const Value t233391 = self; ({ const Value t233392[] = {add(uf_96484, Value((num(wf_96488) / 2.0)))}; invoke(t233391, NM(13), SITE(147131), t233392, uint32_t(1)); }); })})); spread(t233390, ({ const Value t233394 = ({ const Value t233393[] = {get(self, NM(793), SITE(147132))}; call(G.list3_4425, undefined, t233393, uint32_t(1)); }); ({ const Value t233395[] = {Value(function(w16367, "", 1, {uf_96484}, 2))}; invoke(t233394, NM(52), SITE(147133), t233395, uint32_t(1)); }); })); t233390->push(listed({element(({ const Value t233397 = ({ const Value t233396[] = {get(self, NM(793), SITE(147134))}; call(G.list3_4425, undefined, t233396, uint32_t(1)); }); ({ const Value t233398[] = {Value((-1.0))}; invoke(t233397, NM(53), SITE(147135), t233398, uint32_t(1)); }); }), 0.0), Value((-120.0))})); Value{t233390}; }));
}
// constructor 141273
Value w16507(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t235614 = call(G.sheet6_4451, undefined, nullptr, uint32_t(0)); set(self, NM(562), t235614, SITE(148270)); t235614; });
(void)({ const Value t235615 = call(G.sheet6_4451, undefined, nullptr, uint32_t(0)); set(self, NM(221), t235615, SITE(148271)); t235615; });
(void)({ const Value t235616 = call(G.sheet6_4451, undefined, nullptr, uint32_t(0)); set(self, NM(3447), t235616, SITE(148272)); t235616; });
(void)({ const Value t235617 = call(G.sheet6_4451, undefined, nullptr, uint32_t(0)); set(self, NM(3448), t235617, SITE(148273)); t235617; });
(void)({ const Value t235618 = call(G.sheet6_4451, undefined, nullptr, uint32_t(0)); set(self, NM(81), t235618, SITE(148274)); t235618; });
(void)({ const Value t235619 = call(G.sheet6_4451, undefined, nullptr, uint32_t(0)); set(self, NM(3449), t235619, SITE(148275)); t235619; });
(void)({ const double t235620 = 1.0; set(self, NM(1012), Value(t235620), SITE(148276)); t235620; });
(void)({ const Value t235621 = TX(2); set(self, NM(3450), t235621, SITE(148277)); t235621; });
(void)({ const Value t235622 = construct(G.Clock_4462, nullptr, uint32_t(0)); set(self, NM(2054), t235622, SITE(148278)); t235622; });
(void)({ const Value t235624 = ({ const Value t235623[] = {G.chief_196}; construct(G.Clocks_197, t235623, uint32_t(1)); }); set(self, NM(2185), t235624, SITE(148279)); t235624; });
(void)({ const Value t235625 = TX(2); set(self, NM(1226), t235625, SITE(148280)); t235625; });
(void)({ const double t235626 = 0.0; set(self, NM(53), Value(t235626), SITE(148281)); t235626; });
return self;
}
// Y 141680
double f16547(Value d_97224, Value cy_97188, Value fy2_97214, double w_97220, Value k_97186) { 
return (num(cy_97188) - (num(add(fy2_97214, Value((std::sin(w_97220) * num(d_97224))))) * num(k_97186)));
}
// reset 142993
Value w16645(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t237140 = self; invoke(t237140, NM(193), SITE(149478), nullptr, uint32_t(0)); });
(void)({ const double t237141 = 0.0; set(get(self, NM(155), SITE(149479)), NM(54), Value(t237141), SITE(149480)); t237141; });
(void)({ const Value t237150 = ({ const Value t237149 = ({ const Value t237148 = ({ const Value t237147 = ({ const Value t237146 = ({ const Value t237145 = ({ const Value t237144 = ({ const Value t237143 = ({ const Value t237142 = null; set(self, NM(727), t237142, SITE(149481)); t237142; }); set(self, NM(1682), t237143, SITE(149482)); t237143; }); set(self, NM(2150), t237144, SITE(149483)); t237144; }); set(self, NM(2910), t237145, SITE(149484)); t237145; }); set(self, NM(2126), t237146, SITE(149485)); t237146; }); set(self, NM(107), t237147, SITE(149486)); t237147; }); set(self, NM(2076), t237148, SITE(149487)); t237148; }); set(self, NM(1816), t237149, SITE(149488)); t237149; }); set(self, NM(2037), t237150, SITE(149489)); t237150; });
(void)({ const double t237151 = (-1.0); set(self, NM(3480), Value(t237151), SITE(149490)); t237151; });
(void)({ const double t237171 = ({ const double t237170 = ({ const double t237169 = ({ const double t237168 = ({ const double t237167 = ({ const double t237166 = ({ const double t237165 = ({ const double t237164 = ({ const double t237163 = ({ const double t237162 = ({ const double t237161 = ({ const double t237160 = ({ const double t237159 = ({ const double t237158 = ({ const double t237157 = ({ const double t237156 = ({ const double t237155 = ({ const double t237154 = ({ const double t237153 = ({ const double t237152 = 0.0; set(self, NM(499), Value(t237152), SITE(149491)); t237152; }); set(self, NM(3481), Value(t237153), SITE(149492)); t237153; }); set(self, NM(3482), Value(t237154), SITE(149493)); t237154; }); set(self, NM(3483), Value(t237155), SITE(149494)); t237155; }); set(self, NM(938), Value(t237156), SITE(149495)); t237156; }); set(self, NM(252), Value(t237157), SITE(149496)); t237157; }); set(self, NM(3484), Value(t237158), SITE(149497)); t237158; }); set(self, NM(1304), Value(t237159), SITE(149498)); t237159; }); set(self, NM(3485), Value(t237160), SITE(149499)); t237160; }); set(self, NM(3486), Value(t237161), SITE(149500)); t237161; }); set(self, NM(3487), Value(t237162), SITE(149501)); t237162; }); set(self, NM(3488), Value(t237163), SITE(149502)); t237163; }); set(self, NM(217), Value(t237164), SITE(149503)); t237164; }); set(self, NM(3489), Value(t237165), SITE(149504)); t237165; }); set(self, NM(1232), Value(t237166), SITE(149505)); t237166; }); set(self, NM(1714), Value(t237167), SITE(149506)); t237167; }); set(self, NM(3490), Value(t237168), SITE(149507)); t237168; }); set(self, NM(1341), Value(t237169), SITE(149508)); t237169; }); set(self, NM(3491), Value(t237170), SITE(149509)); t237170; }); set(self, NM(2249), Value(t237171), SITE(149510)); t237171; });
(void)({ const double t237173 = ({ const double t237172 = (-1.0); set(self, NM(1151), Value(t237172), SITE(149511)); t237172; }); set(self, NM(35), Value(t237173), SITE(149512)); t237173; });
(void)({ const double t237174 = 0.0; set(self, NM(972), Value(t237174), SITE(149513)); t237174; });
(void)({ const bool t237175 = false; set(self, NM(1434), Value(t237175), SITE(149514)); t237175; });
(void)({ const bool t237180 = ({ const bool t237179 = ({ const bool t237178 = ({ const bool t237177 = ({ const bool t237176 = false; set(self, NM(388), Value(t237176), SITE(149515)); t237176; }); set(self, NM(2063), Value(t237177), SITE(149516)); t237177; }); set(self, NM(2062), Value(t237178), SITE(149517)); t237178; }); set(self, NM(2388), Value(t237179), SITE(149518)); t237179; }); set(self, NM(365), Value(t237180), SITE(149519)); t237180; });
(void)({ const bool t237181 = true; set(self, NM(3492), Value(t237181), SITE(149520)); t237181; });
(void)({ const double t237182 = 99.0; set(self, NM(3493), Value(t237182), SITE(149521)); t237182; });
(void)({ const double t237187 = ({ const double t237186 = ({ const double t237185 = ({ const double t237184 = ({ const double t237183 = (-1.0); set(self, NM(3494), Value(t237183), SITE(149522)); t237183; }); set(self, NM(1853), Value(t237184), SITE(149523)); t237184; }); set(self, NM(3495), Value(t237185), SITE(149524)); t237185; }); set(self, NM(3496), Value(t237186), SITE(149525)); t237186; }); set(self, NM(3497), Value(t237187), SITE(149526)); t237187; });
Value p_97595 = get(self, NM(2455), SITE(149527));
(void)({ const double t237197 = ({ const double t237196 = ({ const double t237195 = ({ const double t237194 = ({ const double t237193 = ({ const double t237192 = ({ const double t237191 = ({ const double t237190 = ({ const double t237189 = ({ const double t237188 = 0.0; set(p_97595, NM(846), Value(t237188), SITE(149528)); t237188; }); set(p_97595, NM(2269), Value(t237189), SITE(149529)); t237189; }); set(p_97595, NM(3475), Value(t237190), SITE(149530)); t237190; }); set(p_97595, NM(3498), Value(t237191), SITE(149531)); t237191; }); set(p_97595, NM(1116), Value(t237192), SITE(149532)); t237192; }); set(p_97595, NM(675), Value(t237193), SITE(149533)); t237193; }); set(p_97595, NM(3499), Value(t237194), SITE(149534)); t237194; }); set(p_97595, NM(3474), Value(t237195), SITE(149535)); t237195; }); set(p_97595, NM(3500), Value(t237196), SITE(149536)); t237196; }); set(p_97595, NM(184), Value(t237197), SITE(149537)); t237197; });
(void)({ const bool t237198 = true; set(p_97595, NM(1131), Value(t237198), SITE(149538)); t237198; });
return undefined;
}
// busy 143024
Value w16648(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(lengthOf(get(self, NM(155), SITE(149555)), SITE(149556)), Value(0.0), 1) || !!truthy(get(self, NM(2150), SITE(149557)))) || (!!truthy(get(self, NM(2037), SITE(149558))) && less(get(get(self, NM(2037), SITE(149559)), NM(147), SITE(149560)), Value(3.0), 0))));
}
// fold 144116
Value w16713(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98142 = c[0]; Value ox_98143 = c[1]; Value y_98144 = c[2]; Value k_98145 = c[3]; Value c2_98146 = c[4]; Value o_98147 = c[5]; 
Value g_98148 = get(self, NM(3211), SITE(151205)); Value f3_98149 = get(c2_98146, NM(196), SITE(151206)); Value s2_98150 = get(c2_98146, NM(131), SITE(151207)); bool bus_98151 = equal(get(self, NM(56), SITE(151208)), TX(3022)); double split4_98152 = (bus_98151 ? 0.01 : ((num(get(g_98148, NM(3215), SITE(151209))) * 2.0) + 0.03)); Value H6_98153 = add(get(g_98148, NM(444), SITE(151210)), Value(1.2)); double wA_98154 = (({ Value t239156 = get(g_98148, NM(376), SITE(151211)); (num(t239156) - num(get(g_98148, NM(3215), SITE(151212)))); }) - 0.05); double wB_98155 = ({ Value t239158 = get(g_98148, NM(561), SITE(151213)); Jmin(num(t239158), num(add(({ Value t239157 = get(g_98148, NM(376), SITE(151214)); add(t239157, get(g_98148, NM(3215), SITE(151215))); }), Value(0.05)))); }); double cowl_98156 = (bus_98151 ? (num(get(g_98148, NM(561), SITE(151216))) - 0.75) : Jmax((wA_98154 - 0.4), ({ double t239159 = (num(get(g_98148, NM(561), SITE(151217))) - 1.9); (t239159 - (num(f3_98149) * 0.3)); }))); Value sev_98157 = ({ const Value t239160[] = {Value((num(f3_98149) / 0.8))}; call(G.clamp19_4505, undefined, t239160, uint32_t(1)); }); double room8_98158 = (num(get(g_98148, NM(561), SITE(151218))) - cowl_98156);
(void)({ const Value t239161 = x_98142; invoke(t239161, NM(31), SITE(151219), nullptr, uint32_t(0)); });
(void)({ const Value t239162 = x_98142; invoke(t239162, NM(174), SITE(151220), nullptr, uint32_t(0)); });
(void)({ const Value t239163 = x_98142; ({ const Value t239164[] = {add(ox_98143, Value(((num(get(g_98148, NM(563), SITE(151221))) - 1.0) * num(k_98145)))), Value((num(y_98144) - (num(H6_98153) * num(k_98145)))), Value(((((cowl_98156 - num(get(g_98148, NM(563), SITE(151222)))) + 1.0) * num(k_98145)) + 0.6)), Value(((num(H6_98153) * num(k_98145)) + 6.0))}; invoke(t239163, NM(229), SITE(151223), t239164, uint32_t(4)); }); });
(void)({ const Value t239165 = x_98142; invoke(t239165, NM(305), SITE(151224), nullptr, uint32_t(0)); });
(void)f1685(x_98142, get(self, NM(135), SITE(151225)), ox_98143, y_98144, k_98145, o_98147);
(void)({ const Value t239166 = x_98142; invoke(t239166, NM(38), SITE(151226), nullptr, uint32_t(0)); });
double W9_98159 = (room8_98158 / 4.0); double sum5_98160 = (4.0 + (0.35 * num(({ Value t239169 = ({ Value t239168 = ({ Value t239167 = element(s2_98150, 0.0); add(t239167, element(s2_98150, 1.0)); }); add(t239168, element(s2_98150, 2.0)); }); add(t239169, element(s2_98150, 3.0)); })))); double rise_98161 = (bus_98151 ? 0.3 : 1.0);
double a2_98162 = cowl_98156; double h0_98163 = 0.0;
{ double i_98169 = 0.0;
for (; (i_98169 < 4.0); (i_98169 = (i_98169 + 1.0))) {
{
double h1_98170 = ((((i_98169 == 0.0) ? (0.13 * (1.0 + (0.4 * num(element(s2_98150, 4.0))))) : ((i_98169 == 1.0) ? (0.3 * (1.0 + (0.3 * num(element(s2_98150, 5.0))))) : ((i_98169 == 2.0) ? 0.1 : (-0.12)))) * num(sev_98157)) * rise_98161); double b2_98171 = ((i_98169 == 3.0) ? (num(get(g_98148, NM(561), SITE(151227))) - num(f3_98149)) : ({ double t239171 = a2_98162; (t239171 + Jmax((0.08 * W9_98159), (W9_98159 - ((num(f3_98149) * (1.0 + (0.35 * num(element(s2_98150, i_98169))))) / sum5_98160)))); }));
(void)({ const Value t239172 = self; ({ const Value t239173[] = {x_98142, ox_98143, y_98144, k_98145, o_98147, Value((cowl_98156 + (i_98169 * W9_98159))), Value((cowl_98156 + ((i_98169 + 1.0) * W9_98159))), Value(a2_98162), Value(Jmax((a2_98162 + 0.02), b2_98171)), Value(split4_98152), H6_98153, Value(h0_98163), Value(h1_98170)}; invoke(t239172, NM(3271), SITE(151228), t239173, uint32_t(13)); }); });
(void)(a2_98162 = Jmax((a2_98162 + 0.02), b2_98171));
(void)(h0_98163 = h1_98170);
}
} }
if (bus_98151) {
return undefined;
}
double over21_98164 = Jmax(0.0, (num(get(g_98148, NM(561), SITE(151229))) - wB_98155)); double t1_98165 = Jmin(num(f3_98149), (over21_98164 * 0.72)); double t2_98166 = (num(f3_98149) - t1_98165); double A3_98167 = Jmax((cowl_98156 + 0.02), (wA_98154 - t2_98166)); double B13_98168 = (A3_98167 + ((wB_98155 - wA_98154) * 0.97));
(void)({ const Value t239174 = self; ({ const Value t239175[] = {x_98142, ox_98143, y_98144, k_98145, o_98147, Value(cowl_98156), Value(wA_98154), Value(cowl_98156), Value(A3_98167), Value(0.0), Value(split4_98152), Value(0.0), Value((0.02 * num(sev_98157)))}; invoke(t239174, NM(3271), SITE(151230), t239175, uint32_t(13)); }); });
(void)({ const Value t239176 = self; ({ const Value t239177[] = {x_98142, ox_98143, y_98144, k_98145, o_98147, Value(wB_98155), get(g_98148, NM(561), SITE(151231)), Value(B13_98168), Value(Jmax((B13_98168 + 0.03), (num(get(g_98148, NM(561), SITE(151232))) - num(f3_98149)))), Value(0.0), Value(split4_98152), Value(0.0), Value(((-0.05) * num(sev_98157)))}; invoke(t239176, NM(3271), SITE(151233), t239177, uint32_t(13)); }); });
(void)({ const Value t239178 = self; ({ const Value t239179[] = {x_98142, ox_98143, y_98144, k_98145, o_98147, Value(wA_98154), Value(wB_98155), Value(A3_98167), Value(B13_98168), Value(0.0), Value(split4_98152), Value(0.0), Value(0.0)}; invoke(t239178, NM(3271), SITE(151234), t239179, uint32_t(13)); }); });
return undefined;
}
// function 144369
Value w16728(const Call& c) { (void)c;   const Value x_98277 = c.fn->held_()[0]; const Value P15_98285 = c.fn->held_()[1]; const Value k_98280 = c.fn->held_()[2]; const Value hx7_98290 = c.fn->held_()[3]; const double C1_98288 = num(c.fn->held_()[4]); const double S110_98289 = num(c.fn->held_()[5]); const double hy2_98291 = num(c.fn->held_()[6]);  Value p_98303 = c[0]; Value i_98304 = c[1]; 
return ({ const Value t239542 = x_98277; ({ Arr* t239543 = array(1); spread(t239543, f16726(p_98303, 0.0, P15_98285, k_98280, hx7_98290, C1_98288, S110_98289, hy2_98291)); const Value t239543r = invoke(t239542, NM(180), SITE(151563), t239543->a, uint32_t(t239543->n)); keep(t239543); t239543r; }); });
}
// ground 145038
Value w16778(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_98609 = c[0]; Value L3_98610 = c[1]; Value k_98611 = c[2]; Value u_98612 = c[3]; 
Value m3_98613 = get(self, NM(250), SITE(152368)); Value C6_98614 = get(self, NM(154), SITE(152369)); Value v_98615 = get(self, NM(927), SITE(152370)); double ca_98616 = std::cos(num(get(m3_98613, NM(120), SITE(152371)))); double sa_98617 = std::sin(num(get(m3_98613, NM(120), SITE(152372)))); double slip3_98618 = std::fabs(({ double t240455 = ((-num(get(m3_98613, NM(2693), SITE(152373)))) * sa_98617); (t240455 + (num(get(m3_98613, NM(3553), SITE(152374))) * ca_98616)); })); Value hot3_98619 = (equal(k_98611, TX(5028)) ? ({ const Value t240456[] = {Value((num(v_98615) / 14.0))}; call(G.clamp20_4581, undefined, t240456, uint32_t(1)); }) : ({ const Value t240457[] = {Value((slip3_98618 / 6.0))}; call(G.clamp20_4581, undefined, t240457, uint32_t(1)); }));
if (less(hot3_98619, Value(0.06), 1)) {
{
{ Value i_98620 = ({ const Value t240459 = L3_98610; ({ const Value t240460[] = {Value(3.0), Value((55.0 * num(hot3_98619))), dt_98609}; invoke(t240459, NM(2848), SITE(152375), t240460, uint32_t(3)); }); });
for (; truthy(({ const double t240461 = num(i_98620); i_98620 = Value((t240461 - 1.0)); t240461; })); ) {
(void)({ const Value t240462 = L3_98610; ({ const Value t240463[] = {Value(0.0), ({ Value t240464 = get(m3_98613, NM(7), SITE(152376)); add(t240464, Value((num((truthy(double(i32(num(i_98620)) & i32(1.0))) ? get(C6_98614, NM(376), SITE(152377)) : get(C6_98614, NM(582), SITE(152378)))) * ca_98616))); }), Value(0.06), Value((num(get(m3_98613, NM(2693), SITE(152379))) * 0.35)), Value(0.4), Value((1.0 + (1.3 * num(({ const Value t240465[] = {({ double t240466 = (num(u_98612) * 50.0); add(Value(t240466), i_98620); })}; call(G.rand_4587, undefined, t240465, uint32_t(1)); }))))), Value((0.6 + (0.6 * num(hot3_98619))))}; invoke(t240462, NM(822), SITE(152380), t240463, uint32_t(7)); }); });
} }
}
}
for (Walk t240467(({ const Value t240469 = listed({get(C6_98614, NM(376), SITE(152381)), get(C6_98614, NM(582), SITE(152382))}); invoke(t240469, NM(51), SITE(152383), nullptr, uint32_t(0)); })); t240467.next();) { const Value t240468 = listOf(t240467.now()); Value j_98621 = element(t240468, 0.0); Value d_98622 = element(t240468, 1.0);
for (Walk t240470(listed({Value((-1.0)), Value(1.0)})); t240470.next();) { Value s2_98623 = t240470.now();
{
double o_98624 = ((num(s2_98623) * num(get(C6_98614, NM(4), SITE(152384)))) * 0.42); double X_98625 = (num(({ Value t240471 = get(m3_98613, NM(7), SITE(152385)); add(t240471, Value((num(d_98622) * ca_98616))); })) - (o_98624 * sa_98617)); Value Z6_98626 = add(({ Value t240472 = get(m3_98613, NM(133), SITE(152386)); add(t240472, Value((num(d_98622) * sa_98617))); }), Value((o_98624 * ca_98616))); double n3_98627 = ({ double t240473 = (num(j_98621) * 2.0); (t240473 + (less(s2_98623, Value(0.0), 1) ? 1.0 : 0.0)); }); Value was_98628 = element(({ const Value t240475 = self; Value t240474 = get(t240475, NM(1297), SITE(152387)); if (!truthy(t240474)) { t240474 = Value(array()); set(t240475, NM(1297), t240474, SITE(152388)); } t240474; }), n3_98627); Value on13_98629 = ({ const bool t240478 = less(hot3_98619, Value(0.1), 1); t240478 ? Value(t240478) : ({ const Value t240477 = ({ const bool t240476 = equal(k_98611, TX(6832)); !t240476 ? Value(t240476) : j_98621; }); !truthy(t240477) ? t240477 : Value(less(s2_98623, Value(0.0), 1)); }); });
if (truthy(({ const Value t240481 = ({ const Value t240479 = on13_98629; !truthy(t240479) ? t240479 : was_98628; }); !truthy(t240481) ? t240481 : Value((({ double t240480 = (X_98625 - num(element(was_98628, 0.0))); Jhypot(t240480, (num(Z6_98626) - num(element(was_98628, 1.0)))); }) > 0.22)); }))) {
{
if (less(lengthOf(get(self, NM(3550), SITE(152389)), SITE(152390)), Value(700.0), 0)) {
(void)({ const Value t240482 = get(self, NM(3550), SITE(152391)); ({ const Value t240483[] = {listed({element(was_98628, 0.0), element(was_98628, 1.0), Value(X_98625), Z6_98626, Value((equal(k_98611, TX(6832)) ? 0.7 : (0.35 + (0.5 * num(hot3_98619))))), Value((equal(k_98611, TX(6832)) ? 2.0 : 0.0))})}; invoke(t240482, NM(2), SITE(152392), t240483, uint32_t(1)); }); });
}
(void)({ Value t240485 = get(self, NM(1297), SITE(152393)); ({ const Value t240484 = listed({Value(X_98625), Z6_98626}); put(t240485, Value(n3_98627), t240484); t240484; }); });
}
} else {
if ((!truthy(on13_98629) || !truthy(was_98628))) {
(void)({ Value t240487 = get(self, NM(1297), SITE(152394)); ({ const Value t240486 = listed({Value(X_98625), Z6_98626}); put(t240487, Value(n3_98627), t240486); t240486; }); });
}
}
}
}
}
if (truthy(({ const Value t240488 = get(self, NM(3556), SITE(152395)); !truthy(t240488) ? t240488 : Value(less(v_98615, Value(3.0), 1)); }))) {
{ Value i_98630 = ({ const Value t240490 = L3_98610; ({ const Value t240491[] = {Value(1.0), Value((80.0 * num(({ const Value t240492[] = {Value((num(v_98615) / 20.0))}; call(G.clamp20_4581, undefined, t240492, uint32_t(1)); })))), dt_98609}; invoke(t240490, NM(2848), SITE(152396), t240491, uint32_t(3)); }); });
for (; truthy(({ const double t240493 = num(i_98630); i_98630 = Value((t240493 - 1.0)); t240493; })); ) {
(void)({ const Value t240494 = L3_98610; ({ const Value t240495[] = {element(get(self, NM(1349), SITE(152397)), 0.0), Value((0.3 + (0.4 * num(({ const Value t240496[] = {({ double t240497 = (num(u_98612) * 60.0); add(Value(t240497), i_98630); })}; call(G.rand_4587, undefined, t240496, uint32_t(1)); }))))), Value(({ Value t240499 = get(m3_98613, NM(2693), SITE(152398)); (num(t240499) * (0.5 + (0.4 * num(({ const Value t240498[] = {add(u_98612, i_98630)}; call(G.rand_4587, undefined, t240498, uint32_t(1)); }))))); })), Value((3.0 * num(({ const Value t240500[] = {({ double t240501 = (num(u_98612) * 20.0); add(Value(t240501), i_98630); })}; call(G.rand_4587, undefined, t240500, uint32_t(1)); })))), Value((0.2 + (0.35 * num(({ const Value t240502[] = {i_98630}; call(G.rand_4587, undefined, t240502, uint32_t(1)); })))))}; invoke(t240494, NM(3216), SITE(152399), t240495, uint32_t(5)); }); });
} }
}
if (equal(k_98611, TX(1165))) {
{ Value i_98631 = ({ const Value t240504 = L3_98610; ({ const Value t240505[] = {Value(0.0), Value((34.0 * std::exp(((-num(u_98612)) * 0.32)))), dt_98609}; invoke(t240504, NM(2848), SITE(152400), t240505, uint32_t(3)); }); });
for (; truthy(({ const double t240506 = num(i_98631); i_98631 = Value((t240506 - 1.0)); t240506; })); ) {
(void)({ const Value t240507 = L3_98610; ({ const Value t240508[] = {Value((less(({ const Value t240509[] = {({ double t240510 = (num(u_98612) * 70.0); add(Value(t240510), i_98631); })}; call(G.rand_4587, undefined, t240509, uint32_t(1)); }), Value(0.7), 0) ? 3.0 : 1.0)), ({ Value t240511 = get(m3_98613, NM(7), SITE(152401)); add(t240511, get(C6_98614, NM(1972), SITE(152402))); }), Value((num(get(C6_98614, NM(197), SITE(152403))) * 0.5)), Value((num(v_98615) * 0.8)), Value(1.2), Value(1.8), Value(1.1)}; invoke(t240507, NM(822), SITE(152404), t240508, uint32_t(7)); }); });
} }
}
if ((equal(k_98611, TX(13884)) || equal(k_98611, TX(6832)))) {
{ Value i_98632 = ({ const Value t240513 = L3_98610; ({ const Value t240514[] = {Value(1.0), Value((num(({ const Value t240515[] = {Value((num(v_98615) / 20.0))}; call(G.clamp20_4581, undefined, t240515, uint32_t(1)); })) * 70.0)), dt_98609}; invoke(t240513, NM(2848), SITE(152405), t240514, uint32_t(3)); }); });
for (; truthy(({ const double t240516 = num(i_98632); i_98632 = Value((t240516 - 1.0)); t240516; })); ) {
(void)({ const Value t240517 = L3_98610; ({ const Value t240518[] = {({ Value t240519 = get(m3_98613, NM(7), SITE(152406)); add(t240519, (equal(k_98611, TX(6832)) ? get(C6_98614, NM(582), SITE(152407)) : Value(0.0))); }), Value(0.03), Value((num(v_98615) * (0.5 + (0.4 * num(({ const Value t240520[] = {({ double t240521 = (num(u_98612) * 40.0); add(Value(t240521), i_98632); })}; call(G.rand_4587, undefined, t240520, uint32_t(1)); })))))), Value((3.0 * num(({ const Value t240522[] = {({ double t240523 = (num(u_98612) * 17.0); add(Value(t240523), i_98632); })}; call(G.rand_4587, undefined, t240522, uint32_t(1)); })))), Value((0.2 + (0.3 * num(({ const Value t240524[] = {i_98632}; call(G.rand_4587, undefined, t240524, uint32_t(1)); })))))}; invoke(t240517, NM(3216), SITE(152408), t240518, uint32_t(5)); }); });
} }
}
return undefined;
}
// draw 145910
Value w16867(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99152 = c[0]; Value rival_99153 = c[1]; Value dt_99154 = c[2]; 
(void)({ const Value t241709 = get(self, NM(77), SITE(153586)); ({ const Value t241710[] = {Value(!truthy(({ Value t241712; t241712 = ({ const Value t241713 = get(self, NM(1500), SITE(153587)); if (t241713.none()) goto L241711; get(t241713, NM(542), SITE(153588)); }); L241711: t241712; })))}; invoke(t241709, NM(2461), SITE(153589), t241710, uint32_t(1)); }); });
{ Finally fin_241714([&] {
(void)({ const Value t241715 = get(self, NM(77), SITE(153590)); invoke(t241715, NM(75), SITE(153591), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t241716 = self; ({ const Value t241717[] = {t_99152, rival_99153, dt_99154}; invoke(t241716, NM(282), SITE(153592), t241717, uint32_t(3)); }); });
}
}
return undefined;
}
// all5 146598
Value w16932(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t242736 = G.store4_4638; ({ const Value t242737[] = {TX(2757), Value(object())}; invoke(t242736, NM(191), SITE(154564), t242737, uint32_t(2)); }); });
}
// frame 147005
Value w16988(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t243262; t243262 = ({ const Value t243263 = get(self, NM(501), SITE(155150)); if (t243263.none()) goto L243261; ({ const Value t243264[] = {null}; invoke(t243263, NM(322), SITE(155151), t243264, uint32_t(1)); }); }); L243261: t243262; });
return undefined;
}
// often 147902
Value w17052(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_99767 = c[0]; 
(void)({ const Value t244193 = ({ const Value t244191 = get(self, NM(3642), SITE(155971)); ({ const Value t244192[] = {Value(function(w17053, "", 1, {self}, 2))}; invoke(t244191, NM(52), SITE(155972), t244192, uint32_t(1)); }); }); set(self, NM(3642), t244193, SITE(155973)); t244193; });
return ({ const Value t244199 = ({ const Value t244194 = G.FEW3_4677; ({ const Value t244195[] = {Value(function(w17054, "", 1, {self}, 2))}; invoke(t244194, NM(55), SITE(155974), t244195, uint32_t(1)); }); }); truthy(t244199) ? t244199 : Value((({ Value t244198 = get(self, NM(147), SITE(155975)); (num(t244198) - num(({ const Value t244197 = ({ Value t244196 = get(self, NM(2094), SITE(155976)); element(t244196, get(c2_99767, NM(994), SITE(155977))); }); !t244197.none() ? t244197 : Value((-99.0)); }))); }) < 30.0)); });
}
// quiet 147980
Value w17073(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value below3_99829 = c[0]; Value s2_99830 = c[1]; Value t244391 = c[2]; if (t244391.undef()) t244391 = Value(0.0); Value older_99831 = t244391; 
for (Walk t244392(({ Arr* t244393 = array(1); spread(t244393, get(self, NM(1382), SITE(156199))); Value{t244393}; })); t244392.next();) { Value v_99832 = t244392.now();
if (((less(get(v_99832, NM(3670), SITE(156200)), below3_99829, 2) && less(Value(({ Value t244394 = get(self, NM(147), SITE(156201)); (num(t244394) - num(get(v_99832, NM(125), SITE(156202)))); })), older_99831, 3)) && (!equal(get(v_99832, NM(2148), SITE(156203)), TX(14093)) || less(below3_99829, Value(2.0), 1)))) {
(void)({ const Value t244395 = self; ({ const Value t244396[] = {v_99832, s2_99830}; invoke(t244395, NM(940), SITE(156204), t244396, uint32_t(2)); }); });
}
}
(void)({ const Value t244399 = ({ const Value t244397 = get(self, NM(463), SITE(156205)); ({ const Value t244398[] = {Value(function(w17074, "", 1, {below3_99829}, 2))}; invoke(t244397, NM(52), SITE(156206), t244398, uint32_t(1)); }); }); set(self, NM(463), t244399, SITE(156207)); t244399; });
return undefined;
}
// function 148302
Value w17126(const Call& c) { Globals& G = *now_; (void)c;     Value e_99969 = c[0]; 
return Value(({ double t244960 = (({ Value t244959 = ({ const Value t244956 = get(e_99969, NM(1644), SITE(156705)); truthy(t244956) ? t244956 : ({ const Value t244955[] = {e_99969, TX(2064), TX(6573), TX(188), TX(1923), TX(14119), TX(122)}; call(G.at13_4690, undefined, t244955, uint32_t(7)); }); }); (num(t244959) * num(({ Value t244958 = ({ Value t244957 = get(e_99969, NM(278), SITE(156706)); add(t244957, get(e_99969, NM(3725), SITE(156707))); }); add(t244958, Value((0.25 * num(get(e_99969, NM(341), SITE(156708)))))); }))); }) * 0.7); (t244960 * double(less(get(e_99969, NM(197), SITE(156709)), Value(1500.0), 0))); }));
}
// function 148310
Value w17134(const Call& c) { Globals& G = *now_; (void)c;     Value e_99977 = c[0]; 
return Value((({ double t245027 = ({ Value t245024 = ({ const Value t245022[] = {e_99977, TX(14121), TX(14118)}; call(G.at13_4690, undefined, t245022, uint32_t(3)); }); (num(t245024) * num(({ Value t245023 = get(e_99977, NM(3725), SITE(156745)); add(t245023, get(e_99977, NM(341), SITE(156746))); }))); }); (t245027 * num(({ const Value t245025 = e_99977; ({ const Value t245026[] = {Value(130.0), Value(214.0), Value(8.0)}; invoke(t245025, NM(411), SITE(156747), t245026, uint32_t(3)); }); }))); }) * 1.2));
}
// function 148321
Value w17145(const Call& c) { (void)c;     Value e_99988 = c[0]; 
return Value((({ double t245126 = ({ double t245123 = ({ bool t245121 = (less(get(e_99988, NM(197), SITE(156791)), Value(900.0), 1) && less(get(e_99988, NM(197), SITE(156792)), Value(1950.0), 0)); (double(t245121) * num(({ const Value t245119 = e_99988; ({ const Value t245120[] = {TX(1902)}; invoke(t245119, NM(53), SITE(156793), t245120, uint32_t(1)); }); }))); }); (t245123 * num(({ Value t245122 = get(e_99988, NM(3724), SITE(156794)); add(t245122, get(e_99988, NM(3725), SITE(156795))); }))); }); (t245126 * num(add(Value(0.3), ({ const Value t245124 = e_99988; ({ const Value t245125[] = {Value(250.0), Value(125.0)}; invoke(t245124, NM(411), SITE(156796), t245125, uint32_t(2)); }); })))); }) * 0.8));
}
// function 148345
Value w17166(const Call& c) { Globals& G = *now_; (void)c;     Value e_100009 = c[0]; 
return Value(({ double t245286 = ({ double t245283 = ({ Value t245280 = ({ const Value t245278[] = {e_100009, TX(7793), TX(14130), TX(14128), TX(8541)}; call(G.at13_4690, undefined, t245278, uint32_t(5)); }); (num(t245280) * (truthy(({ const Value t245279 = get(e_100009, NM(1351), SITE(156871)); truthy(t245279) ? t245279 : Value(less(get(e_100009, NM(128), SITE(156872)), Value(0.1), 1)); })) ? 1.4 : 0.1)); }); (t245283 * num(({ Value t245282 = ({ Value t245281 = get(e_100009, NM(341), SITE(156873)); add(t245281, get(e_100009, NM(3725), SITE(156874))); }); add(t245282, Value((0.5 * num(get(e_100009, NM(278), SITE(156875)))))); }))); }); (t245286 * num(({ const Value t245284 = e_100009; ({ const Value t245285[] = {Value(95.0), Value(255.0)}; invoke(t245284, NM(411), SITE(156876), t245285, uint32_t(2)); }); }))); }));
}
// function 148506
Value w17314(const Call& c) { Globals& G = *now_; (void)c;     Value e_100160 = c[0]; 
return Value(({ Value t246271 = ({ const Value t246269[] = {e_100160}; call(G.eve5_4706, undefined, t246269, uint32_t(1)); }); (num(t246271) * num(({ const Value t246270[] = {e_100160}; call(G.dry5_4704, undefined, t246270, uint32_t(1)); }))); }));
}
// function 148588
Value w17342(const Call& c) { (void)c;     Value e_100193 = c[0]; 
return Value((({ double t246357 = ({ Value t246354 = ({ const Value t246350 = e_100193; ({ const Value t246351[] = {TX(1902), TX(1849), TX(56), TX(14117)}; invoke(t246350, NM(53), SITE(157365), t246351, uint32_t(4)); }); }); (num(t246354) * num(({ const Value t246352 = e_100193; ({ const Value t246353[] = {Value((-2.0)), Value(3.0)}; invoke(t246352, NM(394), SITE(157366), t246353, uint32_t(2)); }); }))); }); (t246357 * num(add(({ const Value t246355 = e_100193; ({ const Value t246356[] = {Value(20.0), Value(170.0)}; invoke(t246355, NM(411), SITE(157367), t246356, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8));
}
// function 148602
Value w17356(const Call& c) { (void)c;     Value e_100207 = c[0]; 
return Value((({ double t246461 = ({ Value t246458 = ({ const Value t246455 = e_100207; ({ const Value t246456[] = {TX(1902), TX(1849)}; invoke(t246455, NM(53), SITE(157412), t246456, uint32_t(2)); }); }); (num(t246458) * num(({ Value t246457 = get(e_100207, NM(341), SITE(157413)); add(t246457, get(e_100207, NM(3725), SITE(157414))); }))); }); (t246461 * num(({ const Value t246459 = e_100207; ({ const Value t246460[] = {Value(120.0), Value(235.0)}; invoke(t246459, NM(411), SITE(157415), t246460, uint32_t(2)); }); }))); }) * 0.4));
}
// function 148642
Value w17393(const Call& c) { (void)c;     Value e_100244 = c[0]; 
return Value(({ Value t246743 = ({ Value t246740 = ({ const Value t246736 = e_100244; ({ const Value t246737[] = {TX(204), TX(56), TX(8070), TX(1849)}; invoke(t246736, NM(53), SITE(157568), t246737, uint32_t(4)); }); }); add(t246740, Value((0.5 * num(({ const Value t246738 = e_100244; ({ const Value t246739[] = {TX(92), TX(1797), TX(222)}; invoke(t246738, NM(53), SITE(157569), t246739, uint32_t(3)); }); }))))); }); (num(t246743) * num(({ const Value t246741 = e_100244; ({ const Value t246742[] = {Value((-1.0)), Value(4.0)}; invoke(t246741, NM(394), SITE(157570), t246742, uint32_t(2)); }); }))); }));
}
// function 148656
Value w17407(const Call& c) { (void)c;     Value e_100258 = c[0]; 
return Value((({ Value t246820 = ({ const Value t246816 = e_100258; ({ const Value t246817[] = {TX(204), TX(1849), TX(8070)}; invoke(t246816, NM(53), SITE(157615), t246817, uint32_t(3)); }); }); (num(t246820) * num(({ const Value t246818 = e_100258; ({ const Value t246819[] = {Value((-2.0)), Value(3.0)}; invoke(t246818, NM(394), SITE(157616), t246819, uint32_t(2)); }); }))); }) * 0.8));
}
// sense 148767
Value w17485(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_100339 = c[0]; 
const Value t247373 = o_100339; needObject(t247373); Value land2_100340 = get(t247373, NM(78), SITE(157951)); Value t247374 = get(t247373, NM(510), SITE(157952)); if (t247374.undef()) t247374 = Value(object()); Value a2_100341 = t247374; Value t247375 = get(t247373, NM(127), SITE(157953)); if (t247375.undef()) t247375 = Value(12.0); Value hour_100342 = t247375; Value t247376 = get(t247373, NM(278), SITE(157954)); if (t247376.undef()) t247376 = Value(160.0); Value day17_100343 = t247376; Value t247377 = get(t247373, NM(411), SITE(157955)); if (t247377.undef()) t247377 = Value(2026.0); Value year_100344 = t247377; Value region2_100345 = (truthy(({ const Value t247382 = get(a2_100341, NM(393), SITE(157957)); !truthy(t247382) ? t247382 : Value(({ Value t247381 = ({ Value t247379; t247379 = ({ const Value t247380 = element(G.TAG_4712, land2_100340); if (t247380.none()) goto L247378; element(t247380, get(a2_100341, NM(393), SITE(157958))); }); L247378: t247379; }); !equal(t247381, ({ 0.0; undefined; })); })); })) ? get(a2_100341, NM(393), SITE(157956)) : element(G.HOME5_4713, land2_100340)); Value h4_100346 = ({ const Value t247383 = get(a2_100341, NM(40), SITE(157959)); !t247383.none() ? t247383 : Value(300.0); }); Value tags_100347 = ({ const Value t247384[] = {({ const Value t247389 = ({ const Value t247388 = ({ Value t247386; t247386 = ({ const Value t247387 = element(G.TAG_4712, land2_100340); if (t247387.none()) goto L247385; element(t247387, region2_100345); }); L247385: t247386; }); truthy(t247388) ? t247388 : TX(2); }); ({ const Value t247390[] = {TX(220)}; invoke(t247389, NM(20), SITE(157960), t247390, uint32_t(1)); }); })}; construct(global(NM(472), SITE(157961)), t247384, uint32_t(1)); });
if ((equal(land2_100340, TX(42)) || (equal(region2_100345, TX(197)) && equal(land2_100340, TX(35))))) {
{
if (less(h4_100346, Value(1950.0), 1)) {
(void)({ const Value t247391 = tags_100347; ({ const Value t247392[] = {TX(1902)}; invoke(t247391, NM(516), SITE(157962), t247392, uint32_t(1)); }); });
}
if (less(h4_100346, Value(1300.0), 0)) {
(void)({ const Value t247393 = tags_100347; ({ const Value t247394[] = {TX(14122)}; invoke(t247393, NM(516), SITE(157963), t247394, uint32_t(1)); }); });
}
if (less(h4_100346, Value(2300.0), 1)) {
(void)({ const Value t247395 = tags_100347; ({ const Value t247396[] = {TX(1849)}; invoke(t247395, NM(516), SITE(157964), t247396, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t247399 = get(a2_100341, NM(124), SITE(157965)); !truthy(t247399) ? t247399 : Value(!truthy(({ const Value t247397 = tags_100347; ({ const Value t247398[] = {TX(56)}; invoke(t247397, NM(57), SITE(157966), t247398, uint32_t(1)); }); }))); }))) {
(void)({ const Value t247400 = tags_100347; ({ const Value t247401[] = {TX(56)}; invoke(t247400, NM(247), SITE(157967), t247401, uint32_t(1)); }); });
}
double doy_100348 = (Jmod((Jmod((num(add(day17_100343, Value(std::floor((num(hour_100342) / 24.0))))) - 1.0), 365.0) + 365.0), 365.0) + 1.0); double hr_100349 = Jmod((Jmod(num(hour_100342), 24.0) + 24.0), 24.0); Value sun_100350 = ({ const Value t247408 = get(o_100339, NM(277), SITE(157968)); !t247408.none() ? t247408 : Value((truthy(({ Value t247406; t247406 = ({ const Value t247407 = get(o_100339, NM(144), SITE(157974)); if (t247407.none()) goto L247405; get(t247407, NM(336), SITE(157975)); }); L247405: t247406; })) ? ({ Value t247404 = get(get(({ const Value t247402 = get(o_100339, NM(144), SITE(157969)); ({ const Value t247403[] = {hour_100342}; invoke(t247402, NM(336), SITE(157970), t247403, uint32_t(1)); }); }), NM(277), SITE(157971)), NM(339), SITE(157972)); (num(t247404) * G.DEG2_4711); }) : (less(get(o_100339, NM(218), SITE(157973)), Value(0.55), 1) ? (-20.0) : 35.0))); }); bool am_100351 = (truthy(get(o_100339, NM(297), SITE(157976))) ? (hr_100349 < 12.5) : (hr_100349 < 12.8)); Value rain2_100352 = ({ const Value t247409[] = {((({ Value t247413 = get(a2_100341, NM(511), SITE(157980)); !equal(t247413, ({ 0.0; undefined; })); }) && !truthy(get(a2_100341, NM(471), SITE(157981)))) ? ({ const Value t247410 = get(a2_100341, NM(128), SITE(157977)); !t247410.none() ? t247410 : Value(0.0); }) : ({ const Value t247412 = ({ const Value t247411 = get(a2_100341, NM(128), SITE(157978)); !t247411.none() ? t247411 : get(o_100339, NM(128), SITE(157979)); }); !t247412.none() ? t247412 : Value(0.0); }))}; call(G.lim4_4709, undefined, t247409, uint32_t(1)); });
if (less(rain2_100352, Value(0.08), 1)) {
{
(void)({ const Value t247414 = get(self, NM(147), SITE(157982)); set(self, NM(3730), t247414, SITE(157983)); t247414; });
(void)({ const bool t247415 = true; set(self, NM(3731), Value(t247415), SITE(157984)); t247415; });
}
}
Value S37_100353 = self; Value dayly_100354 = ({ const Value t247416[] = {sun_100350, Value((-3.0)), Value(6.0)}; call(G.up4_4710, undefined, t247416, uint32_t(3)); }); Value E2_100355 = made(SHAPE(2338), {land2_100340, region2_100345, tags_100347, Value(doy_100348), Value(hr_100349), sun_100350, Value((am_100351 ? 1.0 : 0.0)), Value((less(sun_100350, Value(38.0), 1) || (((hr_100349 > 11.0) && (hr_100349 < 15.5)) && less(sun_100350, Value(12.0), 1)))), h4_100346, ({ const Value t247418 = ({ const Value t247417 = get(a2_100341, NM(129), SITE(157985)); !t247417.none() ? t247417 : get(o_100339, NM(129), SITE(157986)); }); !t247418.none() ? t247418 : Value(15.0); }), (less(get(a2_100341, NM(918), SITE(157987)), Value(0.5), 1) ? Value(0.0) : rain2_100352), (less(get(a2_100341, NM(918), SITE(157988)), Value(0.5), 1) ? rain2_100352 : Value(0.0)), ({ const Value t247423 = ({ const Value t247421 = ({ const Value t247419 = get(self, NM(3731), SITE(157989)); !truthy(t247419) ? t247419 : Value(less(rain2_100352, Value(0.06), 0)); }); !truthy(t247421) ? t247421 : Value((({ Value t247420 = get(self, NM(147), SITE(157990)); (num(t247420) - num(get(self, NM(3730), SITE(157991)))); }) < 600.0)); }); !truthy(t247423) ? t247423 : Value((({ Value t247422 = get(self, NM(147), SITE(157992)); (num(t247422) - num(get(self, NM(3730), SITE(157993)))); }) > 4.0)); }), ({ const Value t247424[] = {({ const Value t247425 = get(a2_100341, NM(873), SITE(157994)); !t247425.none() ? t247425 : Value(0.0); })}; call(G.lim4_4709, undefined, t247424, uint32_t(1)); }), ({ const Value t247426 = get(a2_100341, NM(334), SITE(157995)); !t247426.none() ? t247426 : Value(3.0); }), ({ const Value t247427[] = {({ const Value t247428 = get(a2_100341, NM(1208), SITE(157996)); !t247428.none() ? t247428 : Value(0.0); })}; call(G.lim4_4709, undefined, t247427, uint32_t(1)); }), ({ const Value t247429[] = {({ const Value t247430 = get(a2_100341, NM(204), SITE(157997)); !t247430.none() ? t247430 : Value(0.0); })}; call(G.lim4_4709, undefined, t247429, uint32_t(1)); }), ({ const Value t247431 = get(a2_100341, NM(1175), SITE(157998)); !t247431.none() ? t247431 : Value(0.0); }), Value((!!truthy(get(a2_100341, NM(471), SITE(157999))) && !(equal(land2_100340, TX(354)) && !equal(({ Value t247433; t247433 = ({ const Value t247435 = ({ const Value t247434 = get(o_100339, NM(144), SITE(158000)); if (t247434.none()) goto L247432; get(t247434, NM(78), SITE(158001)); }); if (t247435.none()) goto L247432; const Value t247436 = get(t247435, NM(1920), SITE(158002)); if (t247436.none()) goto L247432; ({ const Value t247437[] = {get(o_100339, NM(144), SITE(158003)), get(self, NM(1798), SITE(158004))}; call(t247436, t247435, t247437, uint32_t(2)); }); }); L247432: t247433; }), TX(693))))), (equal(land2_100340, TX(354)) ? ({ const Value t247444 = ({ Value t247439; t247439 = ({ const Value t247441 = ({ const Value t247440 = get(o_100339, NM(144), SITE(158005)); if (t247440.none()) goto L247438; get(t247440, NM(78), SITE(158006)); }); if (t247441.none()) goto L247438; const Value t247442 = get(t247441, NM(1920), SITE(158007)); if (t247442.none()) goto L247438; ({ const Value t247443[] = {get(o_100339, NM(144), SITE(158008)), get(self, NM(1798), SITE(158009))}; call(t247442, t247441, t247443, uint32_t(2)); }); }); L247438: t247439; }); truthy(t247444) ? t247444 : TX(2); }) : TX(2)), dayly_100354, ({ const Value t247445[] = {Value((-num(sun_100350))), Value(5.0), Value(11.0)}; call(G.up4_4710, undefined, t247445, uint32_t(3)); }), Value((am_100351 ? 0.0 : ({ Value t247448 = ({ const Value t247446[] = {sun_100350, Value((-10.0)), Value((-3.0))}; call(G.up4_4710, undefined, t247446, uint32_t(3)); }); (num(t247448) * (1.0 - num(({ const Value t247447[] = {sun_100350, Value(5.0), Value(12.0)}; call(G.up4_4710, undefined, t247447, uint32_t(3)); })))); }))), Value((am_100351 ? ({ Value t247451 = ({ const Value t247449[] = {sun_100350, Value((-11.0)), Value((-4.0))}; call(G.up4_4710, undefined, t247449, uint32_t(3)); }); (num(t247451) * (1.0 - num(({ const Value t247450[] = {sun_100350, Value(8.0), Value(18.0)}; call(G.up4_4710, undefined, t247450, uint32_t(3)); })))); }) : 0.0)), ({ const Value t247455 = ({ const Value t247452[] = {({ const Value t247453 = global(NM(529), SITE(158010)); ({ const Value t247454[] = {year_100344, Value(0.0), Value(doy_100348)}; invoke(t247453, NM(530), SITE(158011), t247454, uint32_t(3)); }); })}; construct(global(NM(529), SITE(158012)), t247452, uint32_t(1)); }); invoke(t247455, NM(3736), SITE(158013), nullptr, uint32_t(0)); }), Value(function(w17486, "sees", 2, {S37_100353}, 2)), Value(equal(({ const Value t247459 = ({ const Value t247456[] = {({ const Value t247457 = global(NM(529), SITE(158014)); ({ const Value t247458[] = {year_100344, Value(0.0), Value(doy_100348)}; invoke(t247457, NM(530), SITE(158015), t247458, uint32_t(3)); }); })}; construct(global(NM(529), SITE(158016)), t247456, uint32_t(1)); }); invoke(t247459, NM(3736), SITE(158017), nullptr, uint32_t(0)); }), Value(0.0))), ({ const Value t247460 = S37_100353; ({ const Value t247461[] = {TX(203), Value(900.0)}; invoke(t247460, NM(3737), SITE(158018), t247461, uint32_t(2)); }); }), Value(function(w17487, "at", 0, {tags_100347}, 2)), Value(function(w17489, "sun_", 2, {sun_100350}, 2)), Value(function(w17490, "year", 2, {Value(doy_100348)}, 2)), Value(function(w17491, "near", 1, {S37_100353}, 2)), Value(function(w17492, "wave", 1, {S37_100353}, 2))});
(void)({ const double t247469 = (truthy(({ const Value t247467 = E2_100355; ({ const Value t247468[] = {TX(2454), TX(1794)}; invoke(t247467, NM(53), SITE(158021), t247468, uint32_t(2)); }); })) ? 1.0 : (truthy(({ const Value t247466 = ({ const Value t247462 = E2_100355; ({ const Value t247463[] = {TX(212), TX(1797)}; invoke(t247462, NM(53), SITE(158019), t247463, uint32_t(2)); }); }); !truthy(t247466) ? t247466 : Value(!truthy(({ const Value t247464 = E2_100355; ({ const Value t247465[] = {TX(56)}; invoke(t247464, NM(53), SITE(158020), t247465, uint32_t(1)); }); }))); })) ? 0.5 : 0.0)); set(E2_100355, NM(569), Value(t247469), SITE(158022)); t247469; });
(void)({ const bool t247470 = less(get(E2_100355, NM(873), SITE(158023)), Value(0.5), 1); set(E2_100355, NM(3738), Value(t247470), SITE(158024)); t247470; });
(void)({ const Value t247493 = (truthy(({ const Value t247491 = tags_100347; ({ const Value t247492[] = {TX(3017)}; invoke(t247491, NM(57), SITE(158033), t247492, uint32_t(1)); }); })) ? TX(3017) : (truthy(({ const Value t247489 = tags_100347; ({ const Value t247490[] = {TX(359)}; invoke(t247489, NM(57), SITE(158032), t247490, uint32_t(1)); }); })) ? TX(359) : (truthy(({ const Value t247487 = tags_100347; ({ const Value t247488[] = {TX(56)}; invoke(t247487, NM(57), SITE(158031), t247488, uint32_t(1)); }); })) ? TX(56) : (truthy(({ const bool t247486 = (equal(land2_100340, TX(42)) || (equal(region2_100345, TX(197)) && equal(land2_100340, TX(35)))); t247486 ? Value(t247486) : ({ const Value t247484 = tags_100347; ({ const Value t247485[] = {TX(14117)}; invoke(t247484, NM(57), SITE(158030), t247485, uint32_t(1)); }); }); })) ? TX(14126) : (truthy(({ const Value t247482 = tags_100347; ({ const Value t247483[] = {TX(1811)}; invoke(t247482, NM(57), SITE(158029), t247483, uint32_t(1)); }); })) ? TX(1811) : (truthy(({ const Value t247481 = ({ const Value t247478 = ({ const Value t247475 = ({ const Value t247471 = tags_100347; ({ const Value t247472[] = {TX(1902)}; invoke(t247471, NM(57), SITE(158025), t247472, uint32_t(1)); }); }); !truthy(t247475) ? t247475 : Value(!truthy(({ const Value t247473 = tags_100347; ({ const Value t247474[] = {TX(228)}; invoke(t247473, NM(57), SITE(158026), t247474, uint32_t(1)); }); }))); }); truthy(t247478) ? t247478 : ({ const Value t247476 = tags_100347; ({ const Value t247477[] = {TX(8310)}; invoke(t247476, NM(57), SITE(158027), t247477, uint32_t(1)); }); }); }); truthy(t247481) ? t247481 : ({ const Value t247479 = tags_100347; ({ const Value t247480[] = {TX(2089)}; invoke(t247479, NM(57), SITE(158028), t247480, uint32_t(1)); }); }); })) ? TX(1902) : TX(228))))))); set(E2_100355, NM(3739), t247493, SITE(158034)); t247493; });
return E2_100355;
}
// takes 148917
Value w17501(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_100399 = c[0]; 
return ({ const Value t247664 = get(self, NM(137), SITE(158196)); ({ const Value t247665[] = {({ const Value t247666 = get(element(element(G.VOX_4716, v_100399), 7.0), NM(1072), SITE(158197)); truthy(t247666) ? t247666 : v_100399; })}; invoke(t247664, NM(2861), SITE(158198), t247665, uint32_t(1)); }); });
}
// function 149815
Value w17606(const Call& c) { (void)c;   const Value H6_100814 = c.fn->held_()[0];  Value k2_100829 = c[0]; 
return element(element(H6_100814, k2_100829), 0.0);
}
// ring 150182
Value w17647(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_100961 = c[0]; Value E2_100962 = c[1]; 
Value R4_100963 = get(c2_100961, NM(3806), SITE(160287)); double n3_100964 = std::ceil((num(R4_100963) * Jmin(3.4, num(({ Value t249795 = get(E2_100962, NM(563), SITE(160288)); add(t249795, Value((num(({ const Value t249794 = ({ Value t249790; t249790 = ({ const Value t249793 = ({ const Value t249791 = get(E2_100962, NM(562), SITE(160289)); ({ const Value t249792[] = {Value((-1.0))}; invoke(t249791, NM(53), SITE(160290), t249792, uint32_t(1)); }); }); if (t249793.none()) goto L249789; element(t249793, 0.0); }); L249789: t249790; }); truthy(t249794) ? t249794 : Value(0.0); })) * 0.55))); }))))); Value G17_100965 = ({ const Value t249796[] = {Value(n3_100964)}; construct(global(NM(528), SITE(160291)), t249796, uint32_t(1)); }); Value A3_100966 = ({ const Value t249797[] = {Value((double(i32(n3_100964) >> (u32(6.0) & 31)) + 1.0))}; construct(global(NM(528), SITE(160292)), t249797, uint32_t(1)); }); Value b_100967 = ({ const Value t249798 = c2_100961; ({ const Value t249799[] = {Value(2.0), Value(n3_100964), R4_100963}; invoke(t249798, NM(3807), SITE(160293), t249799, uint32_t(3)); }); });
double sum5_100968 = 0.0;

(void)({ double t249801 = ({ double t249800 = (truthy(lengthOf(get(E2_100962, NM(562), SITE(160294)), SITE(160295))) ? 0.28 : 1.0); (t249800 * std::exp((((-6.9) * 0.012) / num(get(E2_100962, NM(563), SITE(160296)))))); }); f17648(Value(0.012), n3_100964, Value(t249801), (num(get(E2_100962, NM(563), SITE(160297))) / 6.9), 0.0, R4_100963, n3_100964, G17_100965); });
for (Walk t249802(get(E2_100962, NM(562), SITE(160298))); t249802.next();) { const Value t249803 = listOf(t249802.now()); Value at15_100981 = element(t249803, 0.0); Value k2_100982 = element(t249803, 1.0);
(void)({ double t249804 = (0.6 * num(R4_100963)); f17648(at15_100981, t249804, k2_100982, 0.05, (0.012 * num(R4_100963)), R4_100963, n3_100964, G17_100965); });
}
{ double i_100983 = 0.0;
for (; ({ double t249806 = i_100983; less(Value(t249806), lengthOf(A3_100966, SITE(160299)), 0); }); (i_100983 = (i_100983 + 1.0))) {
(void)({ double t249809 = i_100983; ({ const double t249808 = (1.0 - std::exp((({ double t249807 = ((-6.283) * num(get(E2_100962, NM(1529), SITE(160300)))); (t249807 * (1.0 - (((0.55 * i_100983) * 64.0) / n3_100964))); }) / num(R4_100963)))); put(A3_100966, Value(t249809), Value(t249808)); t249808; }); });
} }
{ double ch2_100984 = 0.0;
for (; (ch2_100984 < 2.0); (ch2_100984 = (ch2_100984 + 1.0))) {
{
Value x_100985 = ({ const Value t249811 = b_100967; ({ const Value t249812[] = {Value(ch2_100984)}; invoke(t249811, NM(3808), SITE(160301), t249812, uint32_t(1)); }); });
double y_100986 = 0.0; double z_100987 = 0.0; double r_100988 = double(i32((7919.0 * (ch2_100984 + 1.0))) | i32(0.0));
{ double i_100989 = 0.0;
for (; (i_100989 < n3_100964); (i_100989 = (i_100989 + 1.0))) {
{
(void)(r_100988 = double(i32((Jimul(r_100988, 1664525.0) + 1013904223.0)) | i32(0.0)));
Value a2_100990 = element(A3_100966, double(i32(i_100989) >> (u32(6.0) & 31)));
(void)(y_100986 = ({ double t249815 = y_100986; (t249815 + (num(a2_100990) * ({ double t249814 = (r_100988 / 2147483648.0); (t249814 - y_100986); }))); }));
(void)(z_100987 = ({ double t249817 = z_100987; (t249817 + (num(a2_100990) * ({ double t249816 = y_100986; (t249816 - z_100987); }))); }));
double v_100991 = ({ double t249818 = z_100987; (t249818 * num(element(G17_100965, i_100989))); });
(void)({ const double t249819 = v_100991; put(x_100985, Value(i_100989), Value(t249819)); t249819; });
(void)(sum5_100968 = (sum5_100968 + (v_100991 * v_100991)));
}
} }
}
} }
double k_100970 = (1.0 / std::sqrt((sum5_100968 / 2.0)));
{ double ch2_100992 = 0.0;
for (; (ch2_100992 < 2.0); (ch2_100992 = (ch2_100992 + 1.0))) {
{
Value x_100993 = ({ const Value t249821 = b_100967; ({ const Value t249822[] = {Value(ch2_100992)}; invoke(t249821, NM(3808), SITE(160302), t249822, uint32_t(1)); }); });
{ double i_100994 = 0.0;
for (; (i_100994 < n3_100964); (i_100994 = (i_100994 + 1.0))) {
(void)({ const Value t249824 = x_100993; const Value t249825 = Value(i_100994); const Value t249826 = element(t249824, t249825); const double t249827 = (num(t249826) * k_100970); put(t249824, t249825, Value(t249827)); t249827; });
} }
}
} }
return b_100967;
}
// function 150955
Value w17752(const Call& c) { (void)c;   Box* g_101365 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c3_101383 = c[0]; 
return Value(({ Value t251003 = get(c3_101383, NM(64), SITE(161303)); equal(t251003, g_101365->v); }));
}
// function 151099
Value w17804(const Call& c) { (void)c;     Value a2_101495 = c[0]; Value b_101496 = c[1]; 
return add(a2_101495, b_101496);
}
// figures 151113
Value w17806(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sec7_101497 = c[0]; Value kmh_101498 = c[1]; Value t251337 = c[2]; if (t251337.undef()) t251337 = Value(false); Value loud_101499 = t251337; Value t251338 = c[3]; if (t251338.undef()) t251338 = Value(false); Value calm2_101500 = t251338; 
double c2_101501 = Jround((num(sec7_101497) * 100.0)); double a2_101502 = std::floor((c2_101501 / 100.0)); double z_101503 = Jmod(c2_101501, 100.0); double v_101504 = Jround((num(kmh_101498) * num(get(G.U_21, NM(158), SITE(161567))))); Value unit3_101505 = (less(get(G.U_21, NM(158), SITE(161568)), Value(1.0), 0) ? TX(699) : TX(5149)); double h4_101506 = std::floor((v_101504 / 100.0)); Value ways2_101507 = Value(array());
Value sp_101508 = ((!(v_101504 >= 10.0) || (v_101504 >= 500.0)) ? null : (truthy(h4_101506) ? (truthy(Jmod(v_101504, 100.0)) ? listed({add(TX(563), Value(h4_101506)), add(TX(1445), Value(Jmod(v_101504, 100.0))), unit3_101505}) : listed({add(TX(563), Value(h4_101506)), TX(14242), unit3_101505})) : listed({TX(351), add(TX(1445), Value(v_101504)), unit3_101505}))); bool t_101509 = ((a2_101502 >= 1.0) && (a2_101502 <= 60.0));
if (truthy(({ const bool t251339 = t_101509; !t251339 ? Value(t251339) : sp_101508; }))) {
(void)({ const Value t251340 = ways2_101507; ({ const Value t251341[] = {({ Arr* t251342 = array(4); t251342->push(add(TX(1486), Value(a2_101502))); t251342->push(add(TX(1447), Value(z_101503))); t251342->push(Value(0.12)); spread(t251342, sp_101508); Value{t251342}; }), ({ Arr* t251343 = array(4); t251343->push(add(TX(1486), Value(a2_101502))); t251343->push(add(TX(1445), Value(z_101503))); t251343->push(Value(0.3)); spread(t251343, sp_101508); Value{t251343}; })}; invoke(t251340, NM(2), SITE(161569), t251341, uint32_t(2)); }); });
}
if (t_101509) {
(void)({ const Value t251344 = ways2_101507; ({ const Value t251345[] = {listed({add(TX(1486), Value(a2_101502)), add(TX(1445), Value(z_101503))})}; invoke(t251344, NM(2), SITE(161570), t251345, uint32_t(1)); }); });
}
return made(SHAPE(2411), {calm2_101500, (truthy(loud_101499) ? ways2_101507 : ({ Arr* t251346 = array(2); spread(t251346, ({ const Value t251347 = ways2_101507; ({ const Value t251348[] = {Value(function(w17807, "", 1, {}, 2))}; invoke(t251347, NM(16), SITE(161571), t251348, uint32_t(1)); }); })); spread(t251346, ways2_101507); Value{t251346}; }))});
}
// way 151120
Value w17809(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_101512 = c[0]; Value f3_101513 = c[1]; 
if (truthy(({ const Value t251351 = get(f3_101513, NM(789), SITE(161573)); !truthy(t251351) ? t251351 : Value(!equal(who4_101512, TX(1816))); }))) {
return Value(array());
}
for (Walk t251352(get(f3_101513, NM(2735), SITE(161574))); t251352.next();) { Value l_101514 = t251352.now();
{
Value c2_101515 = ({ const Value t251353 = l_101514; ({ const Value t251354[] = {Value(function(w17810, "", 1, {who4_101512, self}, 2))}; invoke(t251353, NM(16), SITE(161575), t251354, uint32_t(1)); }); });
if (truthy(({ const Value t251355 = c2_101515; ({ const Value t251356[] = {Value(function(w17811, "", 1, {}, 2))}; invoke(t251355, NM(319), SITE(161576), t251356, uint32_t(1)); }); }))) {
return (truthy(get(f3_101513, NM(789), SITE(161578))) ? ({ const Value t251357 = c2_101515; ({ const Value t251358[] = {Value(function(w17812, "", 1, {}, 2))}; invoke(t251357, NM(16), SITE(161577), t251358, uint32_t(1)); }); }) : c2_101515);
}
}
}
return Value(array());
}
// step 153623
Value w18035(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t254917 = c[0]; needObject(t254917); Value v_102816 = get(t254917, NM(182), SITE(164695)); Value dt_102817 = get(t254917, NM(2460), SITE(164696)); Value red_102818 = get(t254917, NM(1126), SITE(164697)); Value t254918 = get(t254917, NM(1919), SITE(164698)); if (t254918.undef()) t254918 = Value(0.0); Value gas_102819 = t254918; Value t254919 = get(t254917, NM(203), SITE(164699)); if (t254919.undef()) t254919 = Value(0.0); Value foot8_102820 = t254919; Value t254920 = get(t254917, NM(2429), SITE(164700)); if (t254920.undef()) t254920 = Value(0.0); Value cruise_102821 = t254920; Value t254921 = get(t254917, NM(107), SITE(164701)); if (t254921.undef()) t254921 = Value(0.0); Value box10_102822 = t254921; Value t254922 = get(t254917, NM(35), SITE(164702)); if (t254922.undef()) t254922 = Value(1.0); Value gear_102823 = t254922; Value t254923 = get(t254917, NM(0), SITE(164703)); if (t254923.undef()) t254923 = Value(2000.0); Value rpm_102824 = t254923; Value t254924 = get(t254917, NM(1917), SITE(164704)); if (t254924.undef()) t254924 = Value(800.0); Value idle5_102825 = t254924; Value t254925 = get(t254917, NM(1898), SITE(164705)); if (t254925.undef()) t254925 = Value(6000.0); Value redline_102826 = t254925; Value t254926 = get(t254917, NM(2435), SITE(164706)); if (t254926.undef()) t254926 = Value(0.0); Value shifting_102827 = t254926; 
if (!less(dt_102817, Value(0.0), 1)) {
return (truthy(get(self, NM(126), SITE(164708))) ? get(self, NM(951), SITE(164707)) : null);
}
(void)({ const Value t254927 = self; const Value t254929 = get(t254927, NM(881), SITE(164709)); const Value t254930 = add(t254929, dt_102817); set(t254927, NM(881), t254930, SITE(164710)); t254930; });
(void)({ const Value t254931 = self; const Value t254933 = get(t254931, NM(147), SITE(164711)); const Value t254934 = add(t254933, dt_102817); set(t254931, NM(147), t254934, SITE(164712)); t254934; });
if (equal(get(self, NM(1226), SITE(164713)), null)) {
(void)({ const Value t254935 = v_102816; set(self, NM(1226), t254935, SITE(164714)); t254935; });
}
if (less(get(self, NM(881), SITE(164715)), Value(0.2), 1)) {
{
(void)({ const Value t254936 = self; const Value t254938 = get(t254936, NM(2486), SITE(164716)); const Value t254939 = add(t254938, Value((({ Value t254942 = ({ const Value t254940[] = {Value(({ double t254941 = (num(get(self, NM(1226), SITE(164717))) - num(v_102816)); (t254941 / num(get(self, NM(881), SITE(164718)))); })), Value((-9.0)), Value(12.0)}; call(G.clamp25_4810, undefined, t254940, uint32_t(3)); }); (num(t254942) - num(get(self, NM(2486), SITE(164719)))); }) * 0.6))); set(t254936, NM(2486), t254939, SITE(164720)); t254939; });
(void)({ const Value t254943 = v_102816; set(self, NM(1226), t254943, SITE(164721)); t254943; });
(void)({ const double t254944 = 0.0; set(self, NM(881), Value(t254944), SITE(164722)); t254944; });
}
}
if (((((!truthy(red_102818) || less(gas_102819, Value(0.05), 1)) || less(cruise_102821, Value(0.0), 1)) || less(v_102816, Value((-0.2)), 0)) || (less(foot8_102820, Value(0.05), 1) && !truthy(get(self, NM(126), SITE(164723)))))) {
{
(void)({ const bool t254945 = false; set(self, NM(126), Value(t254945), SITE(164724)); t254945; });
(void)({ const double t254946 = 0.0; set(self, NM(121), Value(t254946), SITE(164725)); t254946; });
return null;
}
}
double dv3_102828 = Jmax(0.0, (num(v_102816) - num(get(red_102818, NM(182), SITE(164726))))); double need3_102829 = ((dv3_102828 * dv3_102828) / (2.0 * Jmax(0.4, num(get(red_102818, NM(232), SITE(164727))))));
if (!truthy(get(self, NM(126), SITE(164728)))) {
{
if (((((need3_102829 < 1.0) || (need3_102829 > 5.0)) || less(get(red_102818, NM(232), SITE(164729)), Value(1.0), 0)) || less(v_102816, Value(1.0), 0))) {
return null;
}
(void)({ const bool t254947 = true; set(self, NM(126), Value(t254947), SITE(164730)); t254947; });
(void)({ const double t254948 = 0.0; set(self, NM(121), Value(t254948), SITE(164731)); t254948; });
}
}
if (less(v_102816, Value(0.15), 0)) {
(void)({ const double t254949 = 0.35; set(self, NM(121), Value(t254949), SITE(164732)); t254949; });
} else {
{
double want_102831 = Jmin(4.5, ((less(get(red_102818, NM(232), SITE(164733)), Value(1.5), 0) && less(v_102816, Value(2.0), 0)) ? 1.6 : need3_102829));
(void)({ const Value t254953 = ({ const Value t254950[] = {({ Value t254952 = get(self, NM(121), SITE(164734)); add(t254952, Value((num(({ const Value t254951[] = {Value(((want_102831 - num(get(self, NM(2486), SITE(164735)))) * 0.22)), Value((-1.2)), Value(0.7)}; call(G.clamp25_4810, undefined, t254951, uint32_t(3)); })) * num(dt_102817)))); }), Value(0.0), Value(0.7)}; call(G.clamp25_4810, undefined, t254950, uint32_t(3)); }); set(self, NM(121), t254953, SITE(164736)); t254953; });
}
}
Value act5_102830 = Value(array());
if (truthy(({ const Value t254958 = ({ const Value t254956 = ({ const Value t254955 = ({ const Value t254954 = box10_102822; !truthy(t254954) ? t254954 : Value(less(gear_102823, Value(1.0), 1)); }); !truthy(t254955) ? t254955 : Value(!truthy(shifting_102827)); }); !truthy(t254956) ? t254956 : Value(less(get(self, NM(147), SITE(164737)), Value(0.45), 1)); }); !truthy(t254958) ? t254958 : Value(less(rpm_102824, Value(({ double t254957 = (num(idle5_102825) * 1.7); Jmax(t254957, (num(redline_102826) * 0.24)); })), 0)); }))) {
{
(void)({ const double t254959 = 0.0; set(self, NM(147), Value(t254959), SITE(164738)); t254959; });
(void)({ const Value t254960 = act5_102830; ({ const Value t254961[] = {TX(2770)}; invoke(t254960, NM(2), SITE(164739), t254961, uint32_t(1)); }); });
}
}
return ({ const Value t254962 = made(SHAPE(2453), {get(self, NM(121), SITE(164740)), Value(0.0), Value(true), act5_102830}); set(self, NM(951), t254962, SITE(164741)); t254962; });
}
// step 153705
Value w18041(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t255030 = c[0]; needObject(t255030); Value v_102844 = get(t255030, NM(182), SITE(164802)); Value dt_102845 = get(t255030, NM(2460), SITE(164803)); Value lead_102846 = get(t255030, NM(953), SITE(164804)); Value t255031 = get(t255030, NM(1919), SITE(164805)); if (t255031.undef()) t255031 = Value(0.0); Value gas_102847 = t255031; Value t255032 = get(t255030, NM(203), SITE(164806)); if (t255032.undef()) t255032 = Value(0.0); Value foot8_102848 = t255032; Value t255033 = get(t255030, NM(2429), SITE(164807)); if (t255033.undef()) t255033 = Value(0.0); Value cruise_102849 = t255033; Value pedal2_102850 = get(t255030, NM(574), SITE(164808)); Value t255034 = get(t255030, NM(2446), SITE(164809)); if (t255034.undef()) t255034 = Value(Jmax(num(foot8_102848), num(get(self, NM(121), SITE(164810))))); Value brakes2_102851 = t255034; Value t255035 = get(t255030, NM(1668), SITE(164811)); if (t255035.undef()) t255035 = Value(0.05); Value late3_102852 = t255035; 
if (!less(dt_102845, Value(0.0), 1)) {
return (truthy(get(self, NM(126), SITE(164813))) ? get(self, NM(951), SITE(164812)) : null);
}
(void)({ const Value t255036 = self; ({ const Value t255037[] = {v_102844, dt_102845, ({ const Value t255038 = pedal2_102850; !t255038.none() ? t255038 : get(self, NM(251), SITE(164814)); }), brakes2_102851}; invoke(t255036, NM(2028), SITE(164815), t255037, uint32_t(4)); }); });
Value again3_102853 = get(self, NM(1403), SITE(164816)); Value stop2_102854 = Value(function(w18042, "stop2", 0, {again3_102853, foot8_102848, self}, 2));
Value waits_102855 = ({ const Value t255040 = ({ const Value t255039 = get(self, NM(126), SITE(164817)); !truthy(t255039) ? t255039 : Value(less(get(self, NM(1403), SITE(164818)), Value(0.0), 1)); }); !truthy(t255040) ? t255040 : lead_102846; });
if (((((less(foot8_102848, Value(0.05), 1) || less(gas_102847, Value(0.5), 3)) || (less(v_102844, Value(0.5), 0) && !truthy(waits_102855))) || (less(v_102844, Value((truthy(get(self, NM(126), SITE(164819))) ? 23.0 : 21.0)), 1) && !truthy(({ Value t255042; t255042 = ({ const Value t255043 = lead_102846; if (t255043.none()) goto L255041; get(t255043, NM(356), SITE(164820)); }); L255041: t255042; })))) || !truthy(lead_102846))) {
return (truthy(get(self, NM(126), SITE(164823))) ? (less(foot8_102848, Value(0.05), 1) ? ({ ({ const double t255044 = 0.0; set(self, NM(1403), Value(t255044), SITE(164821)); t255044; }); ({ const Value t255045 = self; invoke(t255045, NM(193), SITE(164822), nullptr, uint32_t(0)); }); (null); }) : call(stop2_102854, undefined, nullptr, uint32_t(0))) : null);
}
double rel_102856 = (num(v_102844) - num(get(lead_102846, NM(182), SITE(164824)))); double air_102857 = Jmax(4.0, (2.5 + (num(v_102844) * 1.5))); Value d_102858 = get(lead_102846, NM(232), SITE(164825)); double from3_102859 = ((air_102857 + (Jmax(0.0, rel_102856) * 3.2)) + ((rel_102856 * rel_102856) / 5.0));
if (!truthy(get(self, NM(126), SITE(164826)))) {
{
if (((!(less(gas_102847, Value(0.05), 1) || less(cruise_102849, Value(0.0), 1)) || ((rel_102856 < 0.3) && less(d_102858, Value(((num(v_102844) * 0.8) + 2.0)), 1))) || less(d_102858, Value(from3_102859), 1))) {
return null;
}
(void)({ const bool t255046 = true; set(self, NM(126), Value(t255046), SITE(164827)); t255046; });
(void)({ const Value t255047 = cruise_102849; set(self, NM(1403), t255047, SITE(164828)); t255047; });
(void)({ const double t255048 = Jmax(num(v_102844), (num(cruise_102849) / 3.6)); set(self, NM(1422), Value(t255048), SITE(164829)); t255048; });
(void)({ const Value t255050 = (less(gas_102847, Value(0.05), 1) ? gas_102847 : Value(Jmin(0.3, num(({ const Value t255049 = pedal2_102850; !t255049.none() ? t255049 : Value(0.15); }))))); set(self, NM(251), t255050, SITE(164830)); t255050; });
(void)({ const Value t255054 = ({ Value t255053 = get(self, NM(251), SITE(164831)); add(t255053, ({ const Value t255051[] = {Value(({ double t255052 = (num(get(self, NM(3854), SITE(164832))) * 0.8); (t255052 / num(get(self, NM(2915), SITE(164833)))); })), Value((-0.35)), Value(0.0)}; call(G.clamp25_4810, undefined, t255051, uint32_t(3)); })); }); set(self, NM(135), t255054, SITE(164834)); t255054; });
(void)({ const double t255055 = 0.0; set(self, NM(121), Value(t255055), SITE(164835)); t255055; });
if (less(cruise_102849, Value(0.0), 1)) {
{
(void)({ const Value t255056 = listed({TX(4935)}); set(self, NM(2032), t255056, SITE(164836)); t255056; });
}
}
}
} else {
if ((less(d_102858, Value(Jmax(((air_102857 * 1.7) + 6.0), (from3_102859 + 12.0))), 1) || (!truthy(get(self, NM(1403), SITE(164837))) && less(gas_102847, Value(0.05), 0)))) {
return call(stop2_102854, undefined, nullptr, uint32_t(0));
}
}
double need3_102860 = ((rel_102856 > 0.0) ? ((rel_102856 * rel_102856) / (2.0 * Jmax(0.5, (num(d_102858) - 2.5)))) : 0.0); double soon2_102861 = (rel_102856 + (num(get(self, NM(120), SITE(164838))) * num(late3_102852))); double P15_102862 = Jmin(0.3, (1.3 / num(get(self, NM(2915), SITE(164839))))); Value hold4_102863 = ({ const Value t255057[] = {Value(({ double t255058 = ((-num(get(self, NM(3854), SITE(164840)))) * 0.8); (t255058 / num(get(self, NM(2915), SITE(164841)))); })), Value(0.0), Value(0.35)}; call(G.clamp25_4810, undefined, t255057, uint32_t(3)); }); Value a2_102864 = ({ const Value t255059[] = {Value((((num(d_102858) - air_102857) * 0.16) - (soon2_102861 * 0.62))), Value((-2.6)), Value(1.3)}; call(G.clamp25_4810, undefined, t255059, uint32_t(3)); }); Value want_102865 = ((need3_102860 > 1.4) ? Value((-Jmin(7.0, (need3_102860 * 1.15)))) : a2_102864); double slow5_102866 = (num(get(self, NM(3854), SITE(164842))) - num(want_102865));
if ((less(want_102865, Value((-0.5)), 0) || (((slow5_102866 > 0.1) && less(get(self, NM(251), SITE(164843)), Value(0.005), 0)) && less(want_102865, Value(0.0), 0)))) {
{
(void)({ const Value t255060 = self; const Value t255062 = get(t255060, NM(121), SITE(164844)); const Value t255063 = add(t255062, ({ const Value t255064[] = {Value(({ Value t255066 = ({ const Value t255065[] = {Value(Jmax((((-num(want_102865)) - 0.4) * 0.1), (slow5_102866 * 0.1)))}; call(G.clamp25_4810, undefined, t255065, uint32_t(1)); }); (num(t255066) - num(get(self, NM(121), SITE(164845)))); })), Value(((-num(dt_102845)) * 1.6)), Value((num(dt_102845) * ((need3_102860 > 3.0) ? 3.0 : 1.0)))}; call(G.clamp25_4810, undefined, t255064, uint32_t(3)); })); set(t255060, NM(121), t255063, SITE(164846)); t255063; });
(void)({ const double t255068 = Jmax(0.0, ({ Value t255067 = get(self, NM(251), SITE(164847)); (num(t255067) - (num(dt_102845) * 2.5)); })); set(self, NM(251), Value(t255068), SITE(164848)); t255068; });
(void)({ const double t255070 = Jmax(0.0, ({ Value t255069 = get(self, NM(135), SITE(164849)); (num(t255069) - (num(dt_102845) * 0.25)); })); set(self, NM(135), Value(t255070), SITE(164850)); t255070; });
}
} else {
{
(void)({ const double t255072 = Jmax(0.0, ({ Value t255071 = get(self, NM(121), SITE(164851)); (num(t255071) - (num(dt_102845) * 1.6)); })); set(self, NM(121), Value(t255072), SITE(164852)); t255072; });
(void)({ const Value t255075 = ({ const Value t255073[] = {({ Value t255074 = get(self, NM(135), SITE(164853)); add(t255074, Value((((num(want_102865) * num(dt_102845)) * P15_102862) * 0.3))); }), Value((-num(hold4_102863))), Value(0.5)}; call(G.clamp25_4810, undefined, t255073, uint32_t(3)); }); set(self, NM(135), t255075, SITE(164854)); t255075; });
Value g_102868 = ({ const Value t255076[] = {({ Value t255077 = add(hold4_102863, get(self, NM(135), SITE(164855))); add(t255077, Value((num(want_102865) * P15_102862))); }), Value(0.0), Value((truthy(get(self, NM(1403), SITE(164856))) ? 0.6 : Jmax(num(gas_102847), 0.05)))}; call(G.clamp25_4810, undefined, t255076, uint32_t(3)); });
(void)({ const Value t255078 = self; const Value t255080 = get(t255078, NM(251), SITE(164857)); const Value t255081 = add(t255080, ({ const Value t255082[] = {Value((num(g_102868) - num(get(self, NM(251), SITE(164858))))), Value(((-num(dt_102845)) * 1.8)), Value((num(dt_102845) * Jmax(0.15, (P15_102862 * 4.1))))}; call(G.clamp25_4810, undefined, t255082, uint32_t(3)); })); set(t255078, NM(251), t255081, SITE(164859)); t255081; });
}
}
if (truthy(({ const Value t255084 = ({ const Value t255083 = waits_102855; !truthy(t255083) ? t255083 : Value(less(get(lead_102846, NM(182), SITE(164860)), Value(1.0), 0)); }); !truthy(t255084) ? t255084 : Value(((less(v_102844, Value(4.0), 0) && less(d_102858, Value(7.0), 0)) || (less(v_102844, Value(0.3), 0) && less(d_102858, Value(14.0), 0)))); }))) {
{
Value p_102869 = (less(v_102844, Value(0.3), 0) ? Value(0.35) : ({ const Value t255085[] = {Value((0.12 + ((6.5 - num(d_102858)) * 0.16))), Value(0.12), Value(0.7)}; call(G.clamp25_4810, undefined, t255085, uint32_t(3)); }));
(void)({ const double t255088 = ({ Value t255087 = get(self, NM(121), SITE(164861)); Jmax(num(t255087), Jmin(num(p_102869), num(({ Value t255086 = get(self, NM(121), SITE(164862)); add(t255086, Value((num(dt_102845) * 2.0))); })))); }); set(self, NM(121), Value(t255088), SITE(164863)); t255088; });
(void)({ const double t255090 = ({ const double t255089 = 0.0; set(self, NM(135), Value(t255089), SITE(164864)); t255089; }); set(self, NM(251), Value(t255090), SITE(164865)); t255090; });
}
}
Value act5_102867 = ({ const Value t255091 = get(self, NM(2032), SITE(164866)); truthy(t255091) ? t255091 : Value(array()); });
(void)({ const Value t255092 = null; set(self, NM(2032), t255092, SITE(164867)); t255092; });
return ({ const Value t255093 = made(SHAPE(2453), {get(self, NM(121), SITE(164868)), get(self, NM(251), SITE(164869)), Value(true), act5_102867}); set(self, NM(951), t255093, SITE(164870)); t255093; });
}
// step 153752
Value w18044(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_102870 = c[0]; Value q2_102871 = c[1]; 
(void)({ const Value t255097 = ({ const Value t255096[] = {Value((num(add(get(self, NM(571), SITE(164873)), q2_102871)) - num(dt_102870))), Value((-0.1)), Value(3.0)}; call(G.clamp25_4810, undefined, t255096, uint32_t(3)); }); set(self, NM(571), t255097, SITE(164874)); t255097; });
Value pay2_102872 = (((less(dt_102870, Value(0.099), 1) && less(get(self, NM(571), SITE(164877)), Value(0.0), 1)) || less(get(self, NM(571), SITE(164878)), Value(0.1), 1)) ? Value(({ Value t255098 = get(self, NM(571), SITE(164875)); Jmin(num(t255098), (1.8 - num(dt_102870))); })) : ({ const Value t255099[] = {get(self, NM(571), SITE(164876)), Value(((-0.05) * num(dt_102870))), Value((0.05 * num(dt_102870)))}; call(G.clamp25_4810, undefined, t255099, uint32_t(3)); }));
(void)({ const Value t255100 = self; const Value t255102 = get(t255100, NM(571), SITE(164879)); const double t255103 = (num(t255102) - num(pay2_102872)); set(t255100, NM(571), Value(t255103), SITE(164880)); t255103; });
return add(dt_102870, pay2_102872);
}
// function 155246
Value w18201(const Call& c) { Globals& G = *now_; (void)c;     const Value t257282 = listOf(c[0]); Value w_103545 = element(t257282, 0.0); Value s2_103546 = element(t257282, 1.0); Value i_103547 = c[1]; 
return glue({TX(2753), ({ const Value t257283[] = {i_103547}; call(G.bars4_4859, undefined, t257283, uint32_t(1)); }), TX(13972), w_103545, TX(14463), s2_103546, TX(14465)});
}
// act 156766
Value w18318(const Call& c) { (void)c;     Value x_103916 = c[0]; Value k_103917 = c[1]; 
(void)({ Value t258304 = get(x_103916, NM(196), SITE(168295)); ({ const double t258303 = (equal(k_103917, TX(14570)) ? 1.0 : 0.0); set(t258304, NM(630), Value(t258303), SITE(168296)); t258303; }); });
return undefined;
}
// lines 156809
Value w18329(const Call& c) { Globals& G = *now_; (void)c;     Value x_103929 = c[0]; 
return ({ Arr* t258311 = array(6); t258311->push(listed({TX(2), TX(14613)})); t258311->push(listed({TX(2), TX(14614)})); t258311->push(listed({TX(1446), TX(14615)})); t258311->push(listed({TX(2499), TX(14616), TX(184)})); spread(t258311, (truthy(get(x_103929, NM(2062), SITE(168309))) ? listed({listed({TX(2), glue({TX(14617), ({ const Value t258312[] = {get(x_103929, NM(2062), SITE(168307))}; call(G.sec4_4890, undefined, t258312, uint32_t(1)); }), TX(2846)})}), listed({TX(2499), TX(14618), TX(184)}), listed({TX(2), glue({({ const Value t258313[] = {add(get(x_103929, NM(2062), SITE(168308)), Value(0.04))}; call(G.sec4_4890, undefined, t258313, uint32_t(1)); }), TX(14619)})})}) : listed({listed({TX(2), TX(14620)}), listed({TX(2499), TX(14621), TX(184)}), listed({TX(2), TX(14622)})}))); t258311->push(listed({TX(2499), TX(14623), TX(184)})); Value{t258311}; });
}
// none 157485
Value w18525(const Call& c) { (void)c;      
return TX(15422);
}
// tease 157528
Value w18539(const Call& c) { (void)c;      
return TX(15481);
}
// function 157599
Value w18560(const Call& c) { (void)c;     Value x_104144 = c[0]; 
return get(get(x_104144, NM(196), SITE(168594)), NM(74), SITE(168595));
}
// function 157640
Value w18589(const Call& c) { (void)c;     Value x_104174 = c[0]; 
return ({ const Value t258493 = ({ Value t258491; t258491 = ({ const Value t258492 = get(x_104174, NM(196), SITE(168658)); if (t258492.none()) goto L258490; get(t258492, NM(2057), SITE(168659)); }); L258490: t258491; }); !truthy(t258493) ? t258493 : Value(less(get(x_104174, NM(140), SITE(168660)), Value(13.0), 1)); });
}
// bikey 157980
Value w18617(const Call& c) { Globals& G = *now_; (void)c;     Value i_104237 = c[0]; 
return Value(equal(({ const Value t258561[] = {i_104237}; call(G.kindOf7_4941, undefined, t258561, uint32_t(1)); }), TX(1279)));
}
// function 158266
Value w18691(const Call& c) { Globals& G = *now_; (void)c;     Value k_104381 = c[0]; 
return glue({({ const Value t258817 = get(element(G.GEAR_5033, k_104381), NM(64), SITE(168863)); invoke(t258817, NM(2035), SITE(168864), nullptr, uint32_t(0)); }), TX(220), ({ const Value t258818[] = {get(element(G.GEAR_5033, k_104381), NM(496), SITE(168865))}; call(G.money_4917, undefined, t258818, uint32_t(1)); })});
}
// function 158967
Value w18865(const Call& c) { (void)c;   const Value id_104587 = c.fn->held_()[0];  Value x_104589 = c[0]; 
return Value(({ Value t259230 = get(x_104589, NM(49), SITE(169177)); equal(t259230, Value(num(id_104587))); }));
}
// function 158972
Value w18867(const Call& c) { (void)c;     Value x_104591 = c[0]; 
return get(x_104591, NM(196), SITE(169180));
}
// part 159254
Value w18901(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104711 = c[0]; Value id_104712 = c[1]; Value k_104713 = c[2]; 
(void)({ const Value t259707[] = {s2_104711}; call(G.free2_5105, undefined, t259707, uint32_t(1)); });
(void)({ const Value t259708[] = {Value(!truthy(({ Value t259710; t259710 = ({ const Value t259712 = ({ const Value t259711[] = {s2_104711, id_104712}; call(G.own8_5032, undefined, t259711, uint32_t(2)); }); if (t259712.none()) goto L259709; get(t259712, NM(1985), SITE(169531)); }); L259709: t259710; }))), TX(15706)}; call(G.need2_5104, undefined, t259708, uint32_t(2)); });
Value c2_104714 = ({ const Value t259713[] = {s2_104711, id_104712}; call(G.own8_5032, undefined, t259713, uint32_t(2)); }); Value p_104715 = ({ const Value t259714 = element(G.PARTS2_5109, k_104713); ({ const Value t259715[] = {({ Value t259717; t259717 = ({ const Value t259718 = c2_104714; if (t259718.none()) goto L259716; get(t259718, NM(135), SITE(169532)); }); L259716: t259717; })}; invoke(t259714, NM(496), SITE(169533), t259715, uint32_t(1)); }); });
(void)({ const Value t259719[] = {({ const Value t259723 = ({ const Value t259720 = c2_104714; !truthy(t259720) ? t259720 : Value(!truthy(element(get(c2_104714, NM(560), SITE(169534)), k_104713))); }); !truthy(t259723) ? t259723 : ({ const Value t259721 = element(G.PARTS2_5109, k_104713); ({ const Value t259722[] = {get(c2_104714, NM(135), SITE(169535))}; invoke(t259721, NM(2801), SITE(169536), t259722, uint32_t(1)); }); }); }), TX(15692)}; call(G.need2_5104, undefined, t259719, uint32_t(2)); });
(void)({ const Value t259724[] = {s2_104711, p_104715}; call(G.cash_5107, undefined, t259724, uint32_t(2)); });
(void)f5261(s2_104711, Value((-num(p_104715))), TX(2964));
(void)({ const double t259725 = 1.0; put(get(c2_104714, NM(560), SITE(169537)), k_104713, Value(t259725)); t259725; });
if (equal(k_104713, TX(4557))) {
(void)({ const double t259726 = 5.0; set(c2_104714, NM(706), Value(t259726), SITE(169538)); t259726; });
}
return undefined;
}
// price 159734
Value w18952(const Call& c) { (void)c;      
return Value(400.0);
}
// function 160987
Value w19099(const Call& c) { Globals& G = *now_; (void)c;     Value k2_105167 = c[0]; 
return get(element(G.GEAR_5033, k2_105167), NM(64), SITE(171295));
}
// scene 161116
Value w19179(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105299 = c[0]; Value id_105300 = c[1]; 
return ({ const Value t262043 = G.TALE_5184; ({ const Value t262044[] = {s2_105299, id_105300}; invoke(t262043, NM(2044), SITE(171744), t262044, uint32_t(2)); }); });
}
// restore 161237
Value w19210(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t262248 = get(self, NM(3587), SITE(171973)); needObject(t262248); Value S37_105369 = get(t262248, NM(631), SITE(171974)); Value applyCar2_105370 = get(t262248, NM(3978), SITE(171975)); Value host4_105371 = get(t262248, NM(2245), SITE(171976)); Value k_105372 = get(self, NM(1403), SITE(171977));
if (!truthy(k_105372)) {
return undefined;
}
(void)({ const Value t262249 = get(get(host4_105371, NM(966), SITE(171978)), NM(2371), SITE(171979)); set(self, NM(2367), t262249, SITE(171980)); t262249; });
if (truthy(get(k_105372, NM(336), SITE(171981)))) {
{
Value v_105374 = ({ const Value t262250 = get(self, NM(3587), SITE(171982)); invoke(t262250, NM(3579), SITE(171983), nullptr, uint32_t(0)); });
(void)({ const Value t262251 = v_105374; ({ const Value t262252[] = {({ const Value t262257 = ({ Value t262254; t262254 = ({ const Value t262255 = get(self, NM(3587), SITE(171984)); const Value t262256 = get(t262255, NM(1789), SITE(171985)); if (t262256.none()) goto L262253; call(t262256, t262255, nullptr, uint32_t(0)); }); L262253: t262254; }); truthy(t262257) ? t262257 : null; })}; invoke(t262251, NM(1789), SITE(171986), t262252, uint32_t(1)); }); });
(void)({ const bool t262258 = false; set(v_105374, NM(2183), Value(t262258), SITE(171987)); t262258; });
(void)({ const Value t262259 = TX(2); set(v_105374, NM(936), t262259, SITE(171988)); t262259; });
}
}
Value road6_105373 = ({ const Value t262260 = get(self, NM(3587), SITE(171989)); invoke(t262260, NM(3580), SITE(171990), nullptr, uint32_t(0)); });
if (truthy(road6_105373)) {
{
(void)({ const double t262261 = 0.0; set(road6_105373, NM(552), Value(t262261), SITE(171991)); t262261; });
(void)({ Value t262263; t262263 = ({ const Value t262264 = road6_105373; const Value t262265 = get(t262264, NM(3981), SITE(171992)); if (t262265.none()) goto L262262; call(t262265, t262264, nullptr, uint32_t(0)); }); L262262: t262263; });
}
}
(void)({ const Value t262266 = global(NM(50), SITE(171993)); ({ const Value t262267[] = {S37_105369, made(SHAPE(2615), {null, get(k_105372, NM(135), SITE(171994)), (equal(get(k_105372, NM(1047), SITE(171996)), TX(2)) ? TX(38) : get(k_105372, NM(1047), SITE(171995))), get(k_105372, NM(1360), SITE(171997)), get(k_105372, NM(2375), SITE(171998)), get(k_105372, NM(438), SITE(171999)), get(k_105372, NM(1781), SITE(172000)), ({ 0.0; undefined; })})}; invoke(t262266, NM(443), SITE(172001), t262267, uint32_t(2)); }); });
(void)({ const Value t262268 = null; set(self, NM(1403), t262268, SITE(172002)); t262268; });
(void)call(applyCar2_105370, undefined, nullptr, uint32_t(0));
(void)({ const Value t262269 = host4_105371; ({ const Value t262270[] = {TX(2715), made(SHAPE(67), {Value(false)})}; invoke(t262269, NM(2366), SITE(172003), t262270, uint32_t(2)); }); });
(void)({ const double t262271 = 0.0; set(get(host4_105371, NM(966), SITE(172004)), NM(2370), Value(t262271), SITE(172005)); t262271; });
return undefined;
}
// hit2 161291
Value w19217(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_105382 = c.fn->held_()[0];  Value k_105397 = c[0]; 
if (truthy(({ const Value t262376 = get(r_105382, NM(1959), SITE(172137)); ({ const Value t262377[] = {k_105397}; invoke(t262376, NM(57), SITE(172138), t262377, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t262378 = get(r_105382, NM(1959), SITE(172139)); ({ const Value t262379[] = {k_105397}; invoke(t262378, NM(247), SITE(172140), t262379, uint32_t(1)); }); });
Value x_105398 = ({ Value t262381; t262381 = ({ const Value t262382 = get(get(r_105382, NM(1639), SITE(172141)), NM(1996), SITE(172142)); if (t262382.none()) goto L262380; ({ const Value t262383[] = {Value(function(w19218, "", 1, {k_105397}, 2))}; invoke(t262382, NM(370), SITE(172143), t262383, uint32_t(1)); }); }); L262380: t262381; });
if (truthy(x_105398)) {
{
(void)({ const bool t262384 = true; set(x_105398, NM(2388), Value(t262384), SITE(172144)); t262384; });
(void)({ const Value t262385 = get(self, NM(3587), SITE(172145)); ({ const Value t262386[] = {get(x_105398, NM(147), SITE(172146)), TX(5008), Value(6000.0)}; invoke(t262385, NM(994), SITE(172147), t262386, uint32_t(3)); }); });
}
}
return undefined;
}
// lampOf 161486
Value w19250(const Call& c) { Globals& G = *now_; (void)c;      
return G.lampOf2_5212;
}
// function 162647
Value w19366(const Call& c) { (void)c;   const Value t_105780 = c.fn->held_()[0];  Value q2_105783 = c[0]; 
return Value((less(t_105780, q2_105783, 0) ? ((num(q2_105783) - num(t_105780)) / 0.09) : ((num(t_105780) - num(q2_105783)) / 0.2)));
}
// covered 163017
Value w19438(const Call& c) { Globals& G = *now_; (void)c;     Value p_105888 = c[0]; Value t263605 = c[1]; if (t263605.undef()) t263605 = Value(object()); Value s2_105889 = t263605; 
(void)({ const Value t263606 = p_105888; ({ const Value t263607[] = {Value(0.58), Value(0.66), Value(0.55)}; invoke(t263606, NM(330), SITE(173375), t263607, uint32_t(3)); }); });
for (Walk t263608(listed({Value(0.24), Value(0.92)})); t263608.next();) { Value a2_105890 = t263608.now();
{
(void)({ const Value t263609 = p_105888; ({ const Value t263610[] = {listed({listed({a2_105890, Value(0.02)}), listed({Value(0.58), Value(0.5)})}), TX(4111), Value(0.05)}; invoke(t263609, NM(270), SITE(173376), t263610, uint32_t(3)); }); });
(void)({ const Value t263611 = p_105888; ({ const Value t263612[] = {a2_105890, Value(0.04), Value(0.04), G.IRON_5278}; invoke(t263611, NM(137), SITE(173377), t263612, uint32_t(4)); }); });
}
}
if (truthy(get(s2_105889, NM(291), SITE(173378)))) {
{
(void)({ const Value t263613 = p_105888; ({ const Value t263614[] = {listed({listed({Value(0.58), Value(0.3)}), listed({Value(0.58), Value(0.7)})}), TX(4111), Value(0.07)}; invoke(t263613, NM(270), SITE(173379), t263614, uint32_t(3)); }); });
(void)({ const Value t263615 = p_105888; ({ const Value t263616[] = {Value(0.58), Value(0.92), Value(function(w19439, "", 1, {}, 2))}; invoke(t263615, NM(447), SITE(173380), t263616, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t263617 = p_105888; ({ const Value t263618[] = {TX(16476), ({ const Value t263619 = p_105888; ({ const Value t263620[] = {Value(0.0), Value(0.1), Value(1.1), Value(1.5), listed({Value(0.0), TX(16477)}), listed({Value(0.5), G.SHEET3_5277}), listed({Value(1.0), TX(6165)})}; invoke(t263619, NM(251), SITE(173381), t263620, uint32_t(7)); }); })}; invoke(t263617, NM(232), SITE(173382), t263618, uint32_t(2)); }); });
(void)({ const Value t263621[] = {p_105888, listed({TX(16478), TX(16479), TX(16480), TX(16481), TX(16482)})}; call(G.folds_5287, undefined, t263621, uint32_t(2)); });
(void)({ const Value t263622 = p_105888; ({ const Value t263623[] = {Value(0.58), Value(0.9), Value(function(w19440, "", 1, {}, 2)), Value(0.03)}; invoke(t263622, NM(447), SITE(173383), t263623, uint32_t(4)); }); });
return undefined;
}
// function 163532
Value w19495(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106041 = c.fn->held_()[0];  Value p_106042 = c[0]; 
Value d_106043 = ({ const Value t264008 = get(get(c2_106041, NM(77), SITE(173659)), NM(2277), SITE(173660)); truthy(t264008) ? t264008 : construct(global(NM(529), SITE(173661)), nullptr, uint32_t(0)); }); Value lit7_106044 = ({ const Value t264013 = ({ const Value t264012 = ({ const Value t264010 = get(get(c2_106041, NM(77), SITE(173662)), NM(4006), SITE(173663)); truthy(t264010) ? t264010 : Value(less(({ const Value t264009 = d_106043; invoke(t264009, NM(1293), SITE(173664), nullptr, uint32_t(0)); }), Value(18.0), 1)); }); truthy(t264012) ? t264012 : Value(less(({ const Value t264011 = d_106043; invoke(t264011, NM(1293), SITE(173665), nullptr, uint32_t(0)); }), Value(7.0), 0)); }); truthy(t264013) ? t264013 : Value((Jmod(num(get(c2_106041, NM(147), SITE(173666))), 40.0) < 26.0)); });
if (truthy(lit7_106044)) {
(void)({ const Value t264014 = p_106042; ({ const Value t264015[] = {Value(0.14), Value(0.12), Value(0.3), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.7), Value(0.2)}; invoke(t264014, NM(329), SITE(173667), t264015, uint32_t(6)); }); });
}
(void)({ const Value t264016 = p_106042; ({ const Value t264017[] = {Value(0.125), Value(0.024), Value(0.01), Value(0.05), TX(2491), Value(0.0)}; invoke(t264016, NM(152), SITE(173668), t264017, uint32_t(6)); }); });
if (truthy(lit7_106044)) {
(void)({ const Value t264018 = p_106042; ({ const Value t264019[] = {Value(0.13), Value(0.085), Value(0.008), Value((0.014 + (0.002 * std::sin((num(get(c2_106041, NM(147), SITE(173669))) * 14.0))))), TX(16548), Value(0.0)}; invoke(t264018, NM(231), SITE(173670), t264019, uint32_t(6)); }); });
}
(void)({ const Value t264020 = p_106042; ({ const Value t264021[] = {Value((-0.02)), Value(0.2), Value(0.042), G.BRASS_5275}; invoke(t264020, NM(137), SITE(173671), t264021, uint32_t(4)); }); });
(void)({ const Value t264022 = p_106042; ({ const Value t264023[] = {Value((-0.02)), Value(0.2), Value(0.034), TX(4304), Value(0.0)}; invoke(t264022, NM(137), SITE(173672), t264023, uint32_t(5)); }); });
double h4_106045 = ({ double t264026 = Jmod(num(({ const Value t264024 = d_106043; invoke(t264024, NM(1293), SITE(173673), nullptr, uint32_t(0)); })), 12.0); (t264026 + (num(({ const Value t264025 = d_106043; invoke(t264025, NM(1294), SITE(173674), nullptr, uint32_t(0)); })) / 60.0)); }); double m3_106046 = (num(({ const Value t264027 = d_106043; invoke(t264027, NM(1294), SITE(173675), nullptr, uint32_t(0)); })) / 60.0);
(void)({ const Value t264028 = p_106042; ({ const Value t264029[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin(((h4_106045 / 12.0) * num(G.TAU72_5258))) * 0.018))), Value((0.2 + (std::cos(((h4_106045 / 12.0) * num(G.TAU72_5258))) * 0.018)))})}), G.INK11_5262, Value(0.006)}; invoke(t264028, NM(198), SITE(173676), t264029, uint32_t(3)); }); });
(void)({ const Value t264030 = p_106042; ({ const Value t264031[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin((m3_106046 * num(G.TAU72_5258))) * 0.029))), Value((0.2 + (std::cos((m3_106046 * num(G.TAU72_5258))) * 0.029)))})}), G.INK11_5262, Value(0.004)}; invoke(t264030, NM(198), SITE(173677), t264031, uint32_t(3)); }); });
if (truthy(get(get(c2_106041, NM(77), SITE(173678)), NM(4007), SITE(173679)))) {
return undefined;
}
if (truthy(lit7_106044)) {
(void)({ const Value t264032 = p_106042; ({ const Value t264033[] = {Value(0.04), Value(0.0), Value(function(w19496, "", 1, {c2_106041}, 2))}; invoke(t264032, NM(447), SITE(173680), t264033, uint32_t(3)); }); });
} else {
{
(void)({ const Value t264034 = p_106042; ({ const Value t264035[] = {TX(16549), TX(7205), Value(0.0)}; invoke(t264034, NM(232), SITE(173681), t264035, uint32_t(3)); }); });
(void)({ const Value t264036 = p_106042; ({ const Value t264037[] = {Value((-0.23)), Value(0.058), Value(0.13), Value(0.018), TX(16550), Value(0.0)}; invoke(t264036, NM(152), SITE(173682), t264037, uint32_t(6)); }); });
}
}
return undefined;
}
// function 164647
Value w19686(const Call& c) { (void)c;     Value p2_106432 = c[0]; 
(void)({ const Value t265059 = p2_106432; ({ const Value t265060[] = {TX(16668), TX(16669)}; invoke(t265059, NM(232), SITE(174462), t265060, uint32_t(2)); }); });
(void)({ const Value t265061 = p2_106432; ({ const Value t265062[] = {TX(16668), Value(0.0), TX(16670), Value(0.003)}; invoke(t265061, NM(232), SITE(174463), t265062, uint32_t(4)); }); });
return undefined;
}
// function 165120
Value w19717(const Call& c) { (void)c;     Value c2_106520 = c[0]; 
return ({ const Value t265319 = c2_106520; ({ const Value t265320[] = {TX(4228), Value(function(w19718, "", 1, {c2_106520}, 2))}; invoke(t265319, NM(2264), SITE(174621), t265320, uint32_t(2)); }); });
}
// shed 165995
Value w19885(const Call& c) { Globals& G = *now_; (void)c;     Value d_106963 = c[0]; 
return made(SHAPE(2667), {TX(2815), listed({({ Obj* t266594 = object(6); copyInto(t266594, d_106963); t266594->put(NM(435), TX(4497)); t266594->put(NM(135), Value(19.0)); t266594->put(NM(1985), get(d_106963, NM(158), SITE(175454))); t266594->put(NM(127), Value((truthy(({ const Value t266595[] = {d_106963}; call(G.kin2_5405, undefined, t266595, uint32_t(1)); })) ? 17.0 : 19.6))); t266594->put(NM(919), ({ Value t266596 = made(SHAPE(930), {G.shedV10_7255, G.shedTruck_7256, G.shedStar_7257, G.shedBlown_7258}); element(t266596, get(d_106963, NM(158), SITE(175455))); })); Value{t266594}; })})});
}
// close2 166576
Value w19928(const Call& c) { (void)c;     Value G17_107061 = c[0]; 
return Value(({ double t266766 = (Jmax(3.9, num(get(G17_107061, NM(58), SITE(175547)))) + 4.5); (t266766 / (({ Value t266765 = get(G17_107061, NM(58), SITE(175548)); Jmax(num(t266765), (num(get(G17_107061, NM(444), SITE(175549))) * 1.72)); }) + 1.75)); }));
}
// nutAt 166774
Value w19938(const Call& c) { Globals& G = *now_; (void)c;     Value n3_107099 = c[0]; Value t266824 = c[1]; if (t266824.undef()) t266824 = Value(0.054); Value r_107100 = t266824; 
return listed({Value((std::cos((((num(n3_107099) * num(G.TAU77_5458)) / 5.0) + 0.3)) * num(r_107100))), Value((std::sin((((num(n3_107099) * num(G.TAU77_5458)) / 5.0) + 0.3)) * num(r_107100)))});
}
// mix 167151
Value w19958(const Call& c) { (void)c;     Value c2_107155 = c[0]; 
return f6120(({ Obj* t266886 = object(2); copyInto(t266886, c2_107155); t266886->put(NM(1299), TX(2417)); Value{t266886}; }));
}
// at 167521
Value w19977(const Call& c) { (void)c;   const Value w_107190 = c.fn->held_()[0]; const double way3_107189 = num(c.fn->held_()[1]); const Value t1_107191 = c.fn->held_()[2]; const Value P15_107188 = c.fn->held_()[3]; const Value c2_107187 = c.fn->held_()[4];  Value t_107192 = c[0]; 
Value m3_107193 = ({ const Value t266953 = w_107190; ({ const Value t266954[] = {t_107192}; invoke(t266953, NM(53), SITE(175688), t266954, uint32_t(1)); }); }); bool got_107194 = ((way3_107189 == 0.0) ? less(t_107192, add(t1_107191, Value(4.4)), 1) : ((way3_107189 == 1.0) ? less(t_107192, ({ Value t266956 = add(t1_107191, Value(5.4)); add(t266956, Value((({ Value t266955 = add(get(P15_107188, NM(152), SITE(175689)), Value(0.52)); (num(t266955) - num(get(P15_107188, NM(465), SITE(175690)))); }) / 1.15))); }), 1) : less(t_107192, ({ Value t266958 = add(t1_107191, Value(4.0)); add(t266958, Value((({ double t266957 = (num(get(P15_107188, NM(154), SITE(175691))) - 0.4); (t266957 - num(get(P15_107188, NM(465), SITE(175692)))); }) / 1.15))); }), 1)));
if (got_107194) {
(void)({ const Value t266959 = TX(1181); set(m3_107193, NM(57), t266959, SITE(175693)); t266959; });
}
return made(SHAPE(2636), {m3_107193, ({ Obj* t266960 = object(3); t266960->put(NM(3991), Value(((way3_107189 == 1.0) && less(t_107192, Value(5.0), 1)))); t266960->put(NM(3993), Value((((way3_107189 == 1.0) && less(t_107192, add(t1_107191, Value(5.0)), 1)) && less(t_107192, add(t1_107191, Value(12.0)), 0)))); copyInto(t266960, (((way3_107189 == 1.0) && !got_107194) ? made(SHAPE(876), {TX(554)}) : Value(0.0))); Value{t266960}; }), (((way3_107189 == 2.0) && !got_107194) ? listed({Value(function(w19978, "", 1, {P15_107188, c2_107187}, 2))}) : Value(array()))});
}
// function 167550
Value w19989(const Call& c) { Globals& G = *now_; (void)c;     Value p2_107224 = c[0]; 
return ({ const Value t267016[] = {p2_107224}; call(G.creeper_1697, undefined, t267016, uint32_t(1)); });
}
// at 167618
Value w20011(const Call& c) { Globals& G = *now_; (void)c;   const Value w_107283 = c.fn->held_()[0]; const Value t0_107284 = c.fn->held_()[1];  Value t_107285 = c[0]; 
return made(SHAPE(2690), {({ const Value t267161 = w_107283; ({ const Value t267162[] = {t_107285}; invoke(t267161, NM(53), SITE(175873), t267162, uint32_t(1)); }); }), made(SHAPE(1008), {Value(({ double t267166 = ({ Value t267165 = ({ const Value t267163[] = {t_107285, Value(0.0), Value(0.6)}; call(G.S23_5486, undefined, t267163, uint32_t(3)); }); (num(t267165) * (1.0 - num(({ const Value t267164[] = {t_107285, Value((num(get(w_107283, NM(147), SITE(175874))) - 1.2)), Value((num(get(w_107283, NM(147), SITE(175875))) - 0.5))}; call(G.S23_5486, undefined, t267164, uint32_t(3)); })))); }); (t267166 - (0.06 * Jmax(0.0, (1.0 - (std::fabs(((num(t_107285) - num(t0_107284)) - 2.7)) * 6.0))))); }))})});
}
// lim8 168182
Value w20126(const Call& c) { (void)c;     Value v_107582 = c[0]; Value t267978 = c[1]; if (t267978.undef()) t267978 = Value(0.0); Value a2_107583 = t267978; Value t267979 = c[2]; if (t267979.undef()) t267979 = Value(1.0); Value b_107584 = t267979; 
return (less(v_107582, a2_107583, 0) ? a2_107583 : (less(v_107582, b_107584, 1) ? b_107584 : v_107582));
}
// person 169131
Value w20259(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107985 = c[0]; Value m3_107986 = c[1]; Value s2_107987 = c[2]; 
Value V4_107988 = get(self, NM(549), SITE(178098)); double y_107989 = ({ double t269537 = ({ Value t269535 = get(V4_107988, NM(8), SITE(178099)); (num(t269535) - ({ Value t269534 = ({ const Value t269533 = get(m3_107986, NM(8), SITE(178100)); truthy(t269533) ? t269533 : Value(0.0); }); (num(t269534) * num(get(V4_107988, NM(158), SITE(178101)))); })); }); (t269537 - (truthy(get(m3_107986, NM(133), SITE(178104))) ? ({ double t269536 = (equal(get(self, NM(435), SITE(178102)), TX(2931)) ? 0.13 : 0.2); (t269536 * num(get(V4_107988, NM(158), SITE(178103)))); }) : 0.0)); }); Value a2_107990 = ({ const Value t269538 = V4_107988; ({ const Value t269539[] = {get(m3_107986, NM(7), SITE(178105))}; invoke(t269538, NM(108), SITE(178106), t269539, uint32_t(1)); }); }); Value L3_107991 = ({ const Value t269542 = ({ Value t269541 = G.LOOKS5_5488; element(t269541, ({ const Value t269540 = get(m3_107986, NM(116), SITE(178107)); truthy(t269540) ? t269540 : get(m3_107986, NM(936), SITE(178108)); })); }); truthy(t269542) ? t269542 : get(G.LOOKS5_5488, NM(937), SITE(178109)); });
(void)({ double t269543 = (0.3 * num(get(V4_107988, NM(158), SITE(178110)))); double t269544 = Jmax(2.0, (0.055 * num(get(V4_107988, NM(158), SITE(178111))))); f1813(x_107985, a2_107990, Value(y_107989), Value(t269543), Value(t269544), listed({Value(6.0), Value(8.0), Value(10.0)}), Value(0.5)); });
Value o_107992 = ({ Obj* t269545 = object(4); copyInto(t269545, L3_107991); copyInto(t269545, m3_107986); t269545->put(NM(158), ({ const Value t269546 = get(L3_107991, NM(158), SITE(178112)); truthy(t269546) ? t269546 : Value(1.0); })); t269545->put(NM(148), get(self, NM(147), SITE(178113))); Value{t269545}; });
if (truthy(({ const bool t269549 = ({ Value t269547 = get(o_107992, NM(136), SITE(178114)); !equal(t269547, ({ 0.0; undefined; })); }); !t269549 ? Value(t269549) : ({ const Value t269548 = get(o_107992, NM(57), SITE(178115)); truthy(t269548) ? t269548 : get(o_107992, NM(663), SITE(178116)); }); }))) {
(void)({ const double t269550 = 1.0; set(o_107992, NM(668), Value(t269550), SITE(178117)); t269550; });
}
(void)eraseName(o_107992, NM(7));
(void)eraseName(o_107992, NM(8));
(void)f547(x_107985, a2_107990, Value(y_107989), get(V4_107988, NM(158), SITE(178118)), o_107992);
if (truthy(({ const Value t269556 = ({ const Value t269554 = ({ Value t269552; t269552 = ({ const Value t269553 = get(self, NM(2167), SITE(178119)); if (t269553.none()) goto L269551; get(t269553, NM(2009), SITE(178120)); }); L269551: t269552; }); !truthy(t269554) ? t269554 : Value(equal(get(m3_107986, NM(57), SITE(178121)), TX(55))); }); !truthy(t269556) ? t269556 : Value((({ Value t269555 = get(V4_107988, NM(158), SITE(178122)); (num(t269555) * num(get(G.Pen2_1682, NM(133), SITE(178123)))); }) > 30.0)); }))) {
{
Value d_107993 = ({ const Value t269557 = get(m3_107986, NM(139), SITE(178124)); truthy(t269557) ? t269557 : Value(1.0); });
(void)({ const Value t269559 = ({ const Value t269558[] = {x_107985, get(V4_107988, NM(158), SITE(178125))}; construct(G.Pen2_1682, t269558, uint32_t(2)); }); ({ const Value t269560[] = {add(a2_107990, Value(({ double t269561 = (num(d_107993) * 0.33); (t269561 * num(get(V4_107988, NM(158), SITE(178126)))); }))), Value((y_107989 - ({ double t269563 = (({ Value t269562 = get(m3_107986, NM(136), SITE(178127)); equal(t269562, ({ 0.0; undefined; })); }) ? 1.18 : 1.2); (t269563 * num(get(V4_107988, NM(158), SITE(178128)))); }))), Value(function(w20260, "", 1, {self}, 2))}; invoke(t269559, NM(53), SITE(178129), t269560, uint32_t(3)); }); });
}
}
return undefined;
}
// back 169503
Value w20337(const Call& c) { Globals& G = *now_; (void)c;     Value p_108188 = c[0]; Value P15_108189 = c[1]; Value t_108190 = c[2]; 
(void)({ const Value t270100[] = {p_108188, Value((num(get(P15_108189, NM(154), SITE(178650))) - 0.1)), Value(1.2), Value(0.78), listed({TX(4605), TX(4606)}), Value(0.03)}; call(G.card2_5551, undefined, t270100, uint32_t(6)); });
(void)({ const Value t270101[] = {p_108188, Value((num(get(P15_108189, NM(154), SITE(178651))) - 2.0)), Value(1.2), Value(0.78), listed({TX(4605), TX(4606)}), Value((-0.02))}; call(G.card2_5551, undefined, t270101, uint32_t(6)); });
return undefined;
}
// function 169699
Value w20373(const Call& c) { (void)c;   const Value d_108270 = c.fn->held_()[0];  Value c2_108271 = c[0]; 
return f6176(c2_108271, d_108270);
}
// flash3 169763
Value w20386(const Call& c) { Globals& G = *now_; (void)c;     Value x_108301 = c[0]; Value V4_108302 = c[1]; Value t_108303 = c[2]; Value at15_108304 = c[3]; 
for (Walk t270270(at15_108304); t270270.next();) { Value a2_108305 = t270270.now();
if (truthy(({ const Value t270271[] = {t_108303, a2_108305, add(a2_108305, Value(0.16))}; call(G.on11_5572, undefined, t270271, uint32_t(3)); }))) {
{
(void)({ const Value t270272 = glue({TX(1583), Value((0.75 * (1.0 - ((num(t_108303) - num(a2_108305)) / 0.16)))), TX(21)}); set(x_108301, NM(25), t270272, SITE(178780)); t270272; });
(void)({ const Value t270273 = x_108301; ({ const Value t270274[] = {Value(0.0), Value(0.0), get(V4_108302, NM(4), SITE(178781)), get(V4_108302, NM(197), SITE(178782))}; invoke(t270273, NM(44), SITE(178783), t270274, uint32_t(4)); }); });
}
}
}
return undefined;
}
// engine 169989
Value w20412(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value on13_108372 = c[0]; 
return ({ Value t270429; t270429 = ({ const Value t270430 = get(self, NM(3683), SITE(178910)); const Value t270431 = get(t270430, NM(1893), SITE(178911)); if (t270431.none()) goto L270428; ({ const Value t270432[] = {on13_108372}; call(t270431, t270430, t270432, uint32_t(1)); }); }); L270428: t270429; });
}
// function 170462
Value w20482(const Call& c) { Globals& G = *now_; (void)c;   const double jolt_108640 = num(c.fn->held_()[0]); const Value car3_108636 = c.fn->held_()[1]; const double door4_108642 = num(c.fn->held_()[2]); const bool sat_108643 = truthy(c.fn->held_()[3]); const Value c2_108632 = c.fn->held_()[4];  Value x_108644 = c[0]; Value k_108645 = c[1]; 
double f3_108646 = Jmax(1.0, (52.0 / num(k_108645))); double K_108647 = (num(k_108645) * f3_108646);
(void)({ const Value t271141 = x_108644; ({ const Value t271142[] = {Value(0.0), Value(((-jolt_108640) * num(k_108645)))}; invoke(t271141, NM(195), SITE(179314), t271142, uint32_t(2)); }); });
(void)({ const Value t271143 = x_108644; ({ const Value t271144[] = {Value((1.0 / f3_108646)), Value((1.0 / f3_108646))}; invoke(t271143, NM(170), SITE(179315), t271144, uint32_t(2)); }); });
(void)({ const Value t271145 = car3_108636; ({ const Value t271146[] = {x_108644, made(SHAPE(2284), {Value(function(w20483, "X", 1, {Value(K_108647)}, 2)), Value(0.0), Value(K_108647), Value((60.0 * K_108647)), Value((12.0 * K_108647))}), made(SHAPE(2759), {({ const Value t271147[] = {Value(door4_108642)}; call(G.clamp48_5598, undefined, t271147, uint32_t(1)); }), Value(sat_108643), get(c2_108632, NM(126), SITE(179316))})}; invoke(t271145, NM(322), SITE(179317), t271146, uint32_t(3)); }); });
return undefined;
}
// over 170831
Value w20533(const Call& c) { Globals& G = *now_; (void)c;     Value p_108866 = c[0]; Value c2_108867 = c[1]; 
(void)({ const Value t271730 = ({ Arr* t271729 = array(1); spread(t271729, TX(17228)); Value{t271729}; }); ({ const Value t271731[] = {Value(function(w20534, "", 2, {c2_108867, p_108866}, 2))}; invoke(t271730, NM(21), SITE(179679), t271731, uint32_t(1)); }); });
Value G17_108868 = ({ const Value t271732 = G.bank6_5647; ({ const Value t271733[] = {c2_108867}; invoke(t271732, NM(285), SITE(179680), t271733, uint32_t(1)); }); });
if (less(G17_108868, Value(0.01), 1)) {
(void)({ const Value t271734 = p_108866; ({ const Value t271735[] = {Value((0.5 * num(G17_108868))), Value(function(w20536, "", 1, {}, 2))}; invoke(t271734, NM(1012), SITE(179681), t271735, uint32_t(2)); }); });
}
for (Walk t271736(listed({Value((-5.25)), Value(4.98)})); t271736.next();) { Value a2_108877 = t271736.now();
{
(void)({ const Value t271737 = p_108866; ({ const Value t271738[] = {listed({listed({Value((num(a2_108877) - 0.2)), Value(3.95)}), listed({Value((num(a2_108877) - 0.14)), Value(4.36)}), listed({add(a2_108877, Value(0.14)), Value(4.36)}), listed({add(a2_108877, Value(0.2)), Value(3.95)})}), TX(17229), Value(0.0)}; invoke(t271737, NM(236), SITE(179682), t271738, uint32_t(3)); }); });
(void)({ const Value t271739 = p_108866; ({ const Value t271740[] = {a2_108877, Value(4.15), Value(1.3), G.WARM26_5606, Value(0.5)}; invoke(t271739, NM(329), SITE(179683), t271740, uint32_t(5)); }); });
}
}
Value w_108869 = (({ Value t271743 = get(c2_108867, NM(147), SITE(179685)); less(t271743, Value(G.COME_5640), 1); }) ? ({ const Value t271741 = G.bank6_5647; ({ const Value t271742[] = {c2_108867}; invoke(t271741, NM(105), SITE(179684), t271742, uint32_t(1)); }); }) : null);
if (truthy(({ Value t271745; t271745 = ({ const Value t271746 = w_108869; if (t271746.none()) goto L271744; get(t271746, NM(1154), SITE(179686)); }); L271744: t271745; }))) {
(void)({ const Value t271747 = p_108866; ({ const Value t271748[] = {get(w_108869, NM(108), SITE(179687)), Value((-0.42)), Value(function(w20537, "", 1, {}, 2))}; invoke(t271747, NM(447), SITE(179688), t271748, uint32_t(3)); }); });
}
return undefined;
}
// function 170920
Value w20551(const Call& c) { (void)c;   const Value a2_108909 = c.fn->held_()[0]; const Value n3_108915 = c.fn->held_()[1]; const Value z_108911 = c.fn->held_()[2]; const Value b_108910 = c.fn->held_()[3];  Value q2_108916 = c[0]; 
return ({ const Value t271814 = q2_108916; !truthy(t271814) ? t271814 : listed({({ Value t271812 = add(a2_108909, Value((({ double t271811 = ({ Value t271810 = ({ double t271809 = (num(n3_108915) * 0.74); add(Value(t271809), element(q2_108916, 0.0)); }); (num(t271810) - (less(n3_108915, Value(1.0), 1) ? 0.22 : 0.0)); }); (t271811 - (less(n3_108915, Value(2.0), 1) ? 0.1 : 0.0)); }) * num(z_108911)))); add(t271812, Value(((num(element(q2_108916, 1.0)) * num(z_108911)) * 0.18))); }), add(b_108910, Value((num(({ Value t271813 = element(q2_108916, 1.0); add(t271813, Value((0.05 * std::sin((num(n3_108915) * 3.0))))); })) * num(z_108911))))}); });
}
// function 171560
Value w20606(const Call& c) { (void)c;     Value p2_109219 = c[0]; 
return ({ const Value t272772 = p2_109219; ({ const Value t272773[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.42), TX(17287), Value(0.0)}; invoke(t272772, NM(152), SITE(180704), t272773, uint32_t(6)); }); });
}
// function 172534
Value w20752(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fire4_109752 = c.fn->held_()[0];  Value p2_109780 = c[0]; 
for (Walk t274187(fire4_109752); t274187.next();) { const Value t274188 = listOf(t274187.now()); Value u_109781 = element(t274188, 0.0); Value q2_109782 = element(t274188, 1.0);
(void)({ const Value t274189 = self; ({ const Value t274190[] = {p2_109780, u_109781, q2_109782}; invoke(t274189, NM(2126), SITE(181645), t274190, uint32_t(3)); }); });
}
return undefined;
}
// function 173137
Value w20837(const Call& c) { (void)c;   const Value q2_110112 = c.fn->held_()[0];  Value p3_110123 = c[0]; 
return ({ Value t274969 = get(get(q2_110112, NM(872), SITE(182000)), NM(135), SITE(182001)); f1820(p3_110123, t274969, made(SHAPE(888), {Value(1.0)})); });
}
// lend 173382
Value w20877(const Call& c) { (void)c;     Value q2_110236 = c[0]; 
return made(SHAPE(2786), {Value(10.2), Value(8.2), listed({TX(3379), Value(6.1), Value(15.5)}), listed({Value(240.0), Value(234.0), Value(222.0)}), listed({listed({Value(0.0), TX(4440), Value((-14.0)), Value(0.8), Value(0.8)}), listed({Value(0.2), TX(4418), Value((-3.0)), Value(0.1)}), listed({Value(3.1), TX(3980), Value((-8.0)), Value(0.3)}), listed({Value(4.0), TX(4457), Value((-8.0)), Value(0.3)})}), Value(function(w20878, "live", 2, {q2_110236}, 2))});
}
// back 173524
Value w20900(const Call& c) { Globals& G = *now_; (void)c;     Value p_110292 = c[0]; Value w_110293 = c[1]; Value h4_110294 = c[2]; 
(void)({ const Value t275387[] = {p_110292, Value((-0.1)), add(w_110293, Value(0.2)), h4_110294, TX(17603)}; call(G.block6_5748, undefined, t275387, uint32_t(5)); });
(void)({ const Value t275388 = p_110292; ({ const Value t275389[] = {Value(6.3), Value(0.1), Value(1.3), Value(2.2), TX(17604), G.INK21_5726}; invoke(t275388, NM(152), SITE(182177), t275389, uint32_t(6)); }); });
(void)({ const Value t275390 = p_110292; ({ const Value t275391[] = {Value(6.3), Value(0.1), Value(1.3), Value(0.7), TX(17605), Value(0.0)}; invoke(t275390, NM(152), SITE(182178), t275391, uint32_t(6)); }); });
for (Walk t275392(listed({Value(0.86), Value(1.32)})); t275392.next();) { Value y_110295 = t275392.now();
{
(void)({ const Value t275393 = p_110292; ({ const Value t275394[] = {Value(0.2), y_110295, Value(2.9), Value(0.04), TX(17606)}; invoke(t275393, NM(152), SITE(182179), t275394, uint32_t(5)); }); });
for (Walk t275395(listed({Value(0.4), Value(2.8)})); t275395.next();) { Value a2_110296 = t275395.now();
(void)({ const Value t275396 = p_110292; ({ const Value t275397[] = {listed({listed({a2_110296, y_110295}), listed({add(a2_110296, Value(0.04)), y_110295}), listed({add(a2_110296, Value(0.04)), Value((num(y_110295) - 0.14))})}), TX(7104)}; invoke(t275396, NM(236), SITE(182180), t275397, uint32_t(2)); }); });
}
}
}
{ double i_110297 = 0.0;
for (; (i_110297 < 17.0); (i_110297 = (i_110297 + 1.0))) {
{
double r_110298 = ((i_110297 > 8.0) ? 1.0 : 0.0); double a2_110299 = (0.28 + ((i_110297 - (r_110298 * 9.0)) * (truthy(r_110298) ? 0.35 : 0.31))); double H6_110300 = (0.17 + (0.07 * num(({ const Value t275399[] = {Value(2.0), Value(i_110297)}; call(G.hash_228, undefined, t275399, uint32_t(2)); })))); double y_110301 = (truthy(r_110298) ? 1.36 : 0.9);
(void)({ const Value t275400 = p_110292; ({ const Value t275401[] = {Value(a2_110299), Value(y_110301), Value(0.19), Value(H6_110300), ({ const Value t275402 = p_110292; ({ const Value t275403[] = {Value(a2_110299), Value(0.0), Value((a2_110299 + 0.19)), Value(0.0), listed({Value(0.0), TX(5385)}), listed({Value(0.35), ({ Value t275405 = listed({TX(17475), TX(17607), TX(17608), TX(17609), TX(17610)}); element(t275405, double(i32((num(({ const Value t275404[] = {Value(i_110297), Value(6.0)}; call(G.hash_228, undefined, t275404, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}), listed({Value(1.0), TX(17611)})}; invoke(t275402, NM(251), SITE(182181), t275403, uint32_t(7)); }); }), G.INK21_5726, Value(0.012)}; invoke(t275400, NM(152), SITE(182182), t275401, uint32_t(7)); }); });
(void)({ const Value t275406 = p_110292; ({ const Value t275407[] = {Value((a2_110299 + 0.02)), Value((y_110301 + (H6_110300 * 0.32))), Value(0.15), Value((H6_110300 * 0.34)), TX(17612), Value(0.0)}; invoke(t275406, NM(152), SITE(182183), t275407, uint32_t(6)); }); });
(void)({ const Value t275408 = p_110292; ({ const Value t275409[] = {Value((a2_110299 - 0.005)), Value(((y_110301 + H6_110300) - 0.03)), Value(0.2), Value(0.035), TX(4205), G.INK21_5726, Value(0.008)}; invoke(t275408, NM(152), SITE(182184), t275409, uint32_t(7)); }); });
}
} }
(void)({ const Value t275410 = p_110292; ({ const Value t275411[] = {Value(3.45), Value(0.95), Value(function(w20901, "", 1, {}, 2))}; invoke(t275410, NM(447), SITE(182185), t275411, uint32_t(3)); }); });
(void)({ const Value t275412[] = {p_110292, w_110293, TX(17613), Value(0.08)}; call(G.tarmac2_5747, undefined, t275412, uint32_t(4)); });
(void)({ const Value t275413 = p_110292; ({ const Value t275414[] = {Value(4.95), Value(0.9), Value(0.5), Value(0.62), TX(7104), G.INK21_5726}; invoke(t275413, NM(152), SITE(182186), t275414, uint32_t(6)); }); });
(void)({ const Value t275415 = p_110292; ({ const Value t275416[] = {Value(4.99), Value(0.94), Value(0.42), Value(0.54), TX(17614), Value(0.0)}; invoke(t275415, NM(152), SITE(182187), t275416, uint32_t(6)); }); });
(void)({ const Value t275417 = p_110292; ({ const Value t275418[] = {Value(5.2), Value(0.98), Value(function(w20903, "", 1, {}, 2))}; invoke(t275417, NM(447), SITE(182188), t275418, uint32_t(3)); }); });
return undefined;
}
// shows2 173992
Value w20980(const Call& c) { Globals& G = *now_; (void)c;     Value k_110491 = c[0]; 
return Value((equal(k_110491, TX(2808)) || !!truthy(element(G.SHOW2_5762, k_110491))));
}
// function 174054
Value w20995(const Call& c) { (void)c;   const Value E2_110535 = c.fn->held_()[0]; const Value t_110537 = c.fn->held_()[1];  Value p2_110541 = c[0]; 
return ({ const Value t276151 = E2_110535; ({ const Value t276152[] = {p2_110541, t_110537}; invoke(t276151, NM(818), SITE(182547), t276152, uint32_t(2)); }); });
}
// back 174682
Value w21065(const Call& c) { Globals& G = *now_; (void)c;   const Value o_110828 = c.fn->held_()[0];  Value p_110829 = c[0]; Value w_110830 = c[1]; Value h4_110831 = c[2]; 
(void)({ const Value t276729[] = {p_110829, w_110830, h4_110831, ({ Obj* t276730 = object(4); t276730->put(NM(201), Value(1.0)); t276730->put(NM(2348), Value(0.8)); t276730->put(NM(2349), Value(0.2)); copyInto(t276730, o_110828); Value{t276730}; })}; call(G.strip3_5818, undefined, t276729, uint32_t(4)); });
(void)({ const Value t276731[] = {p_110829, Value((-0.1)), Value(3.1), Value(0.42), made(SHAPE(1075), {get(o_110828, NM(81), SITE(182834))})}; call(G.rail2_5794, undefined, t276731, uint32_t(5)); });
(void)({ const Value t276732[] = {p_110829, Value(4.15), Value(0.42)}; call(G.eye3_5795, undefined, t276732, uint32_t(3)); });
(void)({ const Value t276733[] = {p_110829, Value(4.05), Value(0.02), Value(0.4)}; call(G.flagline_5796, undefined, t276733, uint32_t(4)); });
(void)({ const Value t276734[] = {p_110829, w_110830, Value(0.06), TX(17822), TX(17823), Value(70.0)}; call(G.grass2_5789, undefined, t276734, uint32_t(6)); });
return undefined;
}
// live 174728
Value w21069(const Call& c) { Globals& G = *now_; (void)c;     Value p_110841 = c[0]; Value t_110842 = c[1]; Value q2_110843 = c[2]; 
Value all6_110844 = ({ const Value t276785 = q2_110843; ({ const Value t276786[] = {TX(14748)}; invoke(t276785, NM(57), SITE(182858), t276786, uint32_t(1)); }); });
if (truthy(({ const Value t276787 = q2_110843; ({ const Value t276788[] = {TX(17833), TX(2994)}; invoke(t276787, NM(4090), SITE(182859), t276788, uint32_t(2)); }); }))) {
{
(void)({ const Value t276789 = p_110841; ({ const Value t276790[] = {Value(2.12), Value(0.745), Value(function(w21070, "", 1, {}, 2))}; invoke(t276789, NM(447), SITE(182860), t276790, uint32_t(3)); }); });
(void)({ const Value t276791 = p_110841; ({ const Value t276792[] = {Value(2.62), Value(0.74), Value(0.3), Value(0.16), TX(4115), G.INK22_5781, Value(0.01)}; invoke(t276791, NM(152), SITE(182861), t276792, uint32_t(7)); }); });
(void)({ const Value t276793 = p_110841; ({ const Value t276794[] = {TX(17834), Value(2.77), Value(0.79), Value(0.07), TX(17835)}; invoke(t276793, NM(147), SITE(182862), t276794, uint32_t(5)); }); });
}
}
(void)({ const Value t276795 = q2_110843; ({ const Value t276796[] = {p_110841, t_110842, TX(14748), Value(0.62), made(SHAPE(577), {TX(997)})}; invoke(t276795, NM(2032), SITE(182863), t276796, uint32_t(5)); }); });
(void)({ const Value t276797 = q2_110843; ({ const Value t276798[] = {p_110841, t_110842, TX(2930), Value(1.9), made(SHAPE(2830), {TX(717), TX(664), Value(1.0)})}; invoke(t276797, NM(2032), SITE(182864), t276798, uint32_t(5)); }); });
(void)({ const Value t276799 = q2_110843; ({ const Value t276800[] = {p_110841, t_110842, TX(2497), Value((truthy(all6_110844) ? 3.45 : 3.35)), made(SHAPE(1331), {Value((-1.0)), TX(64)})}; invoke(t276799, NM(2032), SITE(182865), t276800, uint32_t(5)); }); });
return undefined;
}
// function 175701
Value w21235(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_111256 = c.fn->held_()[0];  Value p2_111258 = c[0]; 
(void)({ const Value t278076 = p2_111258; ({ const Value t278077[] = {Value(0.055), Value(0.05), Value(0.03), Value((-1.5)), Value(1.5), G.INK22_5781, Value(0.022)}; invoke(t278076, NM(190), SITE(183415), t278077, uint32_t(7)); }); });
(void)({ const Value t278078 = p2_111258; ({ const Value t278079[] = {Value(0.055), Value(0.05), Value(0.03), Value((-1.5)), Value(1.5), c2_111256, Value(0.015)}; invoke(t278078, NM(190), SITE(183416), t278079, uint32_t(7)); }); });
(void)({ const Value t278080 = p2_111258; ({ const Value t278081[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.1), c2_111256, G.INK22_5781, Value(0.01), Value(0.003)}; invoke(t278080, NM(152), SITE(183417), t278081, uint32_t(8)); }); });
(void)({ const Value t278082 = p2_111258; ({ const Value t278083[] = {Value(0.0), Value(0.099), Value(0.05), Value(0.012), TX(18047), G.INK22_5781, Value(0.002)}; invoke(t278082, NM(231), SITE(183418), t278083, uint32_t(7)); }); });
(void)({ const Value t278084 = p2_111258; ({ const Value t278085[] = {Value((-0.042)), Value(0.01), Value(0.012), Value(0.07), TX(18048), Value(0.0)}; invoke(t278084, NM(152), SITE(183419), t278085, uint32_t(6)); }); });
return undefined;
}
// doorstep 175791
Value w21260(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111329 = c[0]; 
return ({ const Value t278225[] = {Value(1.0), Value(0.0), Value(function(w21261, "", 3, {}, 2)), made(SHAPE(2879), {listed({Value(236.0), Value(228.0), Value(208.0)}), listed({listed({Value(0.8), Value(0.5), Value(0.6), Value(0.5), listed({Value(255.0), Value(244.0), Value(210.0)}), Value(0.3)})}), listed({listed({Value(0.5), TX(18088), Value((-14.0)), Value(0.3), Value(0.6)})}), Value(function(w21262, "live", 3, {}, 2))})}; call(G.FLAT3_5824, undefined, t278225, uint32_t(4)); });
}
// dotnear 175938
Value w21286(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111422 = c[0]; 
return ({ const Value t278502[] = {Value(1.7), Value(0.0), Value(function(w21287, "", 3, {}, 2)), made(SHAPE(2879), {listed({Value(204.0), Value(190.0), Value(170.0)}), listed({listed({Value(1.2), Value(0.8), Value(0.9), Value(0.7), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3)})}), listed({listed({Value(0.5), TX(4444), Value((-4.0)), Value(0.5)}), listed({Value(3.0), TX(4634), Value((-20.0)), Value(0.1), Value(0.9)})}), Value(function(w21288, "live", 3, {}, 2))})}; call(G.FLAT3_5824, undefined, t278502, uint32_t(4)); });
}
// live 175943
Value w21288(const Call& c) { Globals& G = *now_; (void)c;     Value p_111426 = c[0]; Value t_111427 = c[1]; Value q3_111428 = c[2]; 
(void)({ const Value t278513[] = {p_111426, Value(1.22), Value(((num(get(q3_111428, NM(215), SITE(183616))) * 0.14) + 0.03)), TX(17471), Value(1.5)}; call(G.MUG_5841, undefined, t278513, uint32_t(5)); });
(void)({ const Value t278514[] = {p_111426, t_111427, Value(1.22), Value(((num(get(q3_111428, NM(215), SITE(183617))) * 0.14) + 0.2)), Value(3.0)}; call(G.steam3_5744, undefined, t278514, uint32_t(5)); });
(void)({ double t278518 = (num(({ const Value t278515[] = {q3_111428, Value(1.25)}; call(G.pit2_5828, undefined, t278515, uint32_t(2)); })) - 0.04); f6265(p_111426, TX(14748), 0.56, Value(t278518), 1.25, made(SHAPE(2893), {t_111427, TX(976), listed({Value(0.26), Value((-0.3))}), TX(4721), Value(function(w21289, "what", 2, {}, 2)), ({ const Value t278516 = q3_111428; ({ const Value t278517[] = {TX(14748), t_111427}; invoke(t278516, NM(2335), SITE(183618), t278517, uint32_t(2)); }); }), (equal(get(q3_111428, NM(946), SITE(183619)), TX(8063)) ? TX(2) : ((Jmod(num(t_111427), 8.0) > 4.0) ? TX(2770) : TX(2))), TX(4693)})); });
return undefined;
}
// matchbox 176344
Value w21375(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111698 = c[0]; 
return ({ const Value t279137[] = {Value(0.52), Value(0.0), Value(function(w21376, "", 3, {}, 2)), made(SHAPE(2879), {listed({Value(186.0), Value(168.0), Value(176.0)}), listed({listed({Value(0.3), Value(0.2), Value(0.3), Value(0.24), listed({Value(255.0), Value(214.0), Value(170.0)}), Value(0.4)})}), listed({listed({Value(0.5), TX(736), Value((-10.0)), Value(0.5)}), listed({Value(2.0), TX(4768), Value((-18.0)), Value(0.3), Value(0.7)})}), Value(function(w21377, "live", 3, {}, 2))})}; call(G.FLAT3_5824, undefined, t279137, uint32_t(4)); });
}
// next 176794
Value w21449(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(126), SITE(184477)))) {
return undefined;
}
Value q2_111913 = ({ const Value t279807 = get(self, NM(261), SITE(184478)); invoke(t279807, NM(257), SITE(184479), nullptr, uint32_t(0)); });
while (truthy(({ const Value t279808 = q2_111913; !truthy(t279808) ? t279808 : Value(equal(element(q2_111913, 0.0), TX(1446))); }))) {
{
(void)({ const Value t279809 = self; ({ const Value t279810[] = {q2_111913}; invoke(t279809, NM(2044), SITE(184480), t279810, uint32_t(1)); }); });
(void)(q2_111913 = ({ const Value t279811 = get(self, NM(261), SITE(184481)); invoke(t279811, NM(257), SITE(184482), nullptr, uint32_t(0)); }));
}
}
if (!truthy(q2_111913)) {
return (truthy(get(self, NM(2388), SITE(184484))) ? ({ const Value t279812 = self; invoke(t279812, NM(859), SITE(184483), nullptr, uint32_t(0)); }) : Value(0.0));
}
(void)({ const Value t279813 = self; ({ const Value t279814[] = {q2_111913}; invoke(t279813, NM(48), SITE(184485), t279814, uint32_t(1)); }); });
if (((!truthy(lengthOf(get(self, NM(261), SITE(184486)), SITE(184487))) && !truthy(get(self, NM(2388), SITE(184488)))) && !truthy(get(self, NM(535), SITE(184489))))) {
(void)({ const Value t279815 = self; ({ const Value t279816[] = {TX(13566)}; invoke(t279815, NM(1867), SITE(184490), t279816, uint32_t(1)); }); });
}
(void)({ const Value t279817 = self; invoke(t279817, NM(458), SITE(184491), nullptr, uint32_t(0)); });
return undefined;
}
// near12 176881
Value w21462(const Call& c) { (void)c;     Value v_111930 = c[0]; 
return ({ const Value t279913 = Value((less(v_111930, Value(1000.0), 3) ? (Jround((num(v_111930) / 1000.0)) * 1000.0) : (less(v_111930, Value(100.0), 3) ? (Jround((num(v_111930) / 10.0)) * 10.0) : Jround(num(v_111930))))); ({ const Value t279914[] = {TX(1888)}; invoke(t279913, NM(1481), SITE(184614), t279914, uint32_t(1)); }); });
}
// low8 176941
Value w21473(const Call& c) { (void)c;     Value v_111945 = c[0]; 
return (less(v_111945, Value(15.0), 0) ? TX(2788) : (less(v_111945, Value(38.0), 0) ? TX(202) : TX(2)));
}
// began 177253
Value w21521(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(get(self, NM(77), SITE(185119)), NM(2090), SITE(185120)))) {
(void)({ const bool t280402 = true; set(get(get(self, NM(77), SITE(185121)), NM(2090), SITE(185122)), NM(900), Value(t280402), SITE(185123)); t280402; });
}
(void)({ const Value t280403 = self; invoke(t280403, NM(31), SITE(185124), nullptr, uint32_t(0)); });
return undefined;
}
// table 177556
Value w21641(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112292 = c[0]; 
return made(SHAPE(2943), {TX(3694), listed({TX(2937)}), glue({TX(18410), ({ const Value t281303[] = {get(v_112292, NM(37), SITE(186100))}; call(G.h3_5857, undefined, t281303, uint32_t(1)); }), TX(2695), ({ const Value t281306 = ({ const Value t281304 = get(v_112292, NM(1571), SITE(186101)); ({ const Value t281305[] = {Value(function(w21642, "", 1, {}, 2))}; invoke(t281304, NM(16), SITE(186102), t281305, uint32_t(1)); }); }); ({ const Value t281307[] = {TX(2)}; invoke(t281306, NM(17), SITE(186103), t281307, uint32_t(1)); }); }), ({ const Value t281310 = ({ const Value t281308 = get(v_112292, NM(2011), SITE(186104)); ({ const Value t281309[] = {Value(function(w21644, "", 1, {self}, 2))}; invoke(t281308, NM(16), SITE(186105), t281309, uint32_t(1)); }); }); ({ const Value t281311[] = {TX(2)}; invoke(t281310, NM(17), SITE(186106), t281311, uint32_t(1)); }); })})});
}
// function 178942
Value w21803(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6026 = Value(0.0));
(void)({ const Value t282487[] = {Value(false)}; call(G.power_6032, undefined, t282487, uint32_t(1)); });
return undefined;
}
// function 178996
Value w21814(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t282526 = call(G.live2_5984, undefined, nullptr, uint32_t(0)); !truthy(t282526) ? t282526 : Value(!truthy(call(G.burnable_6038, undefined, nullptr, uint32_t(0)))); })) ? ({ const Value t282524 = G.host3_5878; ({ const Value t282525[] = {TX(3080)}; invoke(t282524, NM(2366), SITE(187258), t282525, uint32_t(1)); }); }) : call(G.aDown_6035, undefined, nullptr, uint32_t(0)));
}
// noCruise 179253
Value w21864(const Call& c) { Globals& G = *now_; (void)c;     Value t_112579 = c[0]; 
return (truthy(get(get(G.S36_5897, NM(957), SITE(187472)), NM(954), SITE(187473))) ? TX(2) : (!less(get(t_112579, NM(2370), SITE(187471)), Value(0.0), 1) ? TX(18697) : ((less(get(t_112579, NM(35), SITE(187468)), Value(0.0), 0) || (equal(get(t_112579, NM(35), SITE(187469)), Value(0.0)) && !truthy(get(t_112579, NM(2435), SITE(187470))))) ? TX(18698) : ((Jround(num(get(t_112579, NM(1883), SITE(187467)))) < 20.0) ? glue({TX(18699), Value(std::ceil((20.0 * num(get(G.U_21, NM(158), SITE(187464)))))), TX(220), get(G.U_21, NM(140), SITE(187465)), TX(18700)}) : (less(get(G.S36_5897, NM(564), SITE(187466)), Value(0.02), 1) ? TX(18701) : TX(2))))));
}
// showName 179370
Value w21878(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t282774 = get(G.body2_5871, NM(18), SITE(187524)); ({ const Value t282775[] = {TX(13903)}; invoke(t282774, NM(247), SITE(187525), t282775, uint32_t(1)); }); });
(void)({ const Value t282776[] = {G.namedT_6087}; call(global(NM(1240), SITE(187526)), undefined, t282776, uint32_t(1)); });
(void)(G.namedT_6087 = ({ const Value t282777[] = {Value(function(w21879, "", 0, {}, 2)), Value(3000.0)}; call(global(NM(1060), SITE(187527)), undefined, t282777, uint32_t(2)); }));
return undefined;
}
// function 179527
Value w21953(const Call& c) { (void)c;   const Value o_112706 = c.fn->held_()[0];  Value k_112708 = c[0]; 
return listed({k_112708, element(o_112706, k_112708)});
}
// function 179801
Value w21995(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sure2_6137 = Value(0.0));
if (truthy(({ const Value t283577 = G.sheet9_6094; !truthy(t283577) ? t283577 : Value(!equal(G.sheet9_6094, TX(3019))); }))) {
(void)f6341(G.sheet9_6094, Value(true));
}
return undefined;
}
// anim 180046
Value w22039(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_5897, NM(1064), SITE(188348)), NM(2415), SITE(188349));
}
// close 180052
Value w22046(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t283683 = G.host3_5878; ({ const Value t283684[] = {null}; invoke(t283683, NM(571), SITE(188364), t283684, uint32_t(1)); }); });
(void)({ const Value t283685 = G.runs4_6151; ({ const Value t283686[] = {null}; invoke(t283685, NM(2024), SITE(188365), t283686, uint32_t(1)); }); });
return undefined;
}
// point 180135
Value w22060(const Call& c) { Globals& G = *now_; (void)c;     Value e_112792 = c[0]; 
(void)({ Value t283761; t283761 = ({ const Value t283763 = ({ const Value t283762 = G.focusOn_6158; if (t283762.none()) goto L283760; get(t283762, NM(18), SITE(188416)); }); ({ const Value t283764[] = {TX(97)}; invoke(t283763, NM(2423), SITE(188417), t283764, uint32_t(1)); }); }); L283760: t283761; });
(void)(G.focusOn_6158 = e_112792);
if (truthy(e_112792)) {
{
(void)({ const Value t283765 = get(e_112792, NM(18), SITE(188418)); ({ const Value t283766[] = {TX(97)}; invoke(t283765, NM(247), SITE(188419), t283766, uint32_t(1)); }); });
(void)({ const Value t283767 = e_112792; ({ const Value t283768[] = {made(SHAPE(2752), {Value(true)})}; invoke(t283767, NM(3473), SITE(188420), t283768, uint32_t(1)); }); });
(void)({ const Value t283769 = e_112792; ({ const Value t283770[] = {made(SHAPE(2311), {TX(13966), TX(13966)})}; invoke(t283769, NM(3618), SITE(188421), t283770, uint32_t(1)); }); });
}
}
return undefined;
}
void endOf12() {}
extern const Place PLACES12[] = {{(const void*)f233, "pumproofs.js:57 plate"},
{(const void*)f503, "roadcars.js:118 paintwork"},
{(const void*)f521, "roadkit.js:43 postsIn"},
{(const void*)f687, "fauna.js:159 at15"},
{(const void*)w712, "fauna.js:218 function"},
{(const void*)w715, "fauna.js:232 function"},
{(const void*)w751, "wildkin.js:99 function"},
{(const void*)w795, "stationroom.js:73 function"},
{(const void*)w811, "stationroom.js:89 function"},
{(const void*)w888, "restplace.js:24 function"},
{(const void*)g980, "stationlocal.js:71 function"}, {(const void*)w980, "stationlocal.js:71 function"},
{(const void*)w1003, "stationlocal.js:86 n"},
{(const void*)w1046, "stationlocal.js:120 guest"},
{(const void*)g1121, "stationlocal.js:161 function"}, {(const void*)w1121, "stationlocal.js:161 function"},
{(const void*)w1382, "stationmoonrest.js:30 function"},
{(const void*)g1461, "stationmoon.js:21 function"}, {(const void*)w1461, "stationmoon.js:21 function"},
{(const void*)w1511, "stationway.js:22 function"},
{(const void*)f1641, "carart.js:1224 go4"},
{(const void*)w1664, "carart.js:1290 function"},
{(const void*)f1724, "carart.js:1431 through"},
{(const void*)f1819, "weatherview.js:24 weatherOn"},
{(const void*)w2006, "light.js:115 function"},
{(const void*)f2031, "lightview.js:38 rimmed"},
{(const void*)w2079, "roadview.js:387 function"},
{(const void*)f2384, "roadview.js:311 shoreFrom"},
{(const void*)f2453, "roadview.js:880 key7"},
{(const void*)w2466, "alpsvillage.js:34 function"},
{(const void*)f2485, "alpsland.js:72 fronts3"}, {(const void*)w2485, "alpsland.js:72 fronts3"},
{(const void*)f2510, "nevadaview.js:93 buttes"},
{(const void*)f2590, "nevadaland.js:90 h4"},
{(const void*)w2774, "stalls.js:32 function"},
{(const void*)f2807, "asiaview.js:89 hi"},
{(const void*)f2862, "asiaview.js:170 ok2"},
{(const void*)w2969, "africaplaces.js:97 function"},
{(const void*)w3038, "floridaview.js:332 function"},
{(const void*)w3075, "floridaplaces.js:107 function"},
{(const void*)w3121, "moonlock.js:62 function"},
{(const void*)f3122, "moonlock.js:72 P15"},
{(const void*)f3174, "mooncity.js:63 t"}, {(const void*)w3174, "mooncity.js:63 t"},
{(const void*)w3303, "mooncity.js:211 function"},
{(const void*)f3306, "mooncity.js:212 Y"},
{(const void*)w3364, "moonsky.js:80 function"},
{(const void*)w3407, "moonlockview.js:127 function"},
{(const void*)w3553, "japantokyo.js:97 function"},
{(const void*)f3678, "japansights.js:38 arcadegate"}, {(const void*)w3678, "japansights.js:38 arcadegate"},
{(const void*)w3768, "coarse.js:45 function"},
{(const void*)f3847, "bridges.js:16 e"},
{(const void*)f3892, "earth.js:55 inside8"},
{(const void*)w3946, "earth.js:88 function"},
{(const void*)f4013, "portal.js:34 high4"},
{(const void*)f4163, "stakes.js:19 board6"},
{(const void*)f4164, "stakes.js:20 P15"},
{(const void*)w4272, "form3.js:122 function"},
{(const void*)w4306, "form3.js:166 function"},
{(const void*)w4348, "houses.js:23 at"},
{(const void*)w4398, "loose.js:35 function"},
{(const void*)f4425, "meet.js:8 level2"},
{(const void*)f4473, "meet.js:87 feet"}, {(const void*)w4473, "meet.js:87 feet"},
{(const void*)w4595, "skin.js:15 function"},
{(const void*)f4720, "solid.js:70 X"},
{(const void*)f4732, "solid.js:76 sheetOf2"},
{(const void*)w4746, "solid.js:79 function"},
{(const void*)w4762, "solid.js:93 function"},
{(const void*)w4933, "gl.js:286 function"},
{(const void*)f4978, "fork.js:14 on13"},
{(const void*)w5044, "ground.js:29 function"},
{(const void*)f5081, "hello.js:9 moment"},
{(const void*)f5216, "story.js:557 late3"}, {(const void*)w5216, "story.js:557 late3"},
{(const void*)f5265, "career.js:215 worth"}, {(const void*)w5265, "career.js:215 worth"},
{(const void*)w5304, "career.js:369 function"},
{(const void*)w5319, "career.js:413 function"},
{(const void*)f5499, "career.js:1061 giveCoupe"}, {(const void*)w5499, "career.js:1061 giveCoupe"},
{(const void*)w5641, "shopollie.js:20 function"},
{(const void*)w5652, "shopollie.js:62 function"},
{(const void*)w5660, "shopollie.js:66 function"},
{(const void*)w5771, "shophome.js:50 function"},
{(const void*)f5775, "shophome.js:53 hang2"},
{(const void*)w5784, "shophome.js:56 function"},
{(const void*)w6139, "shopacts.js:177 function"},
{(const void*)w6197, "shopdeal.js:112 function"},
{(const void*)w6233, "shopbig.js:43 function"},
{(const void*)f6268, "storynear.js:70 near13"},
{(const void*)w6360, "main.js:520 function"},
{(const void*)w6467, "draw.js:132 function"},
{(const void*)w6513, "draw.js:221 function"},
{(const void*)w6611, "dials2.js:164 back"},
{(const void*)w6756, "dials.js:57 seg"},
{(const void*)w6861, "dials.js:241 back"},
{(const void*)w6997, "dials.js:462 back"},
{(const void*)w6998, "dials.js:462 function"},
{(const void*)w7116, "clocks.js:213 tank"},
{(const void*)w7119, "clocks.js:220 chief"},
{(const void*)w7134, "clocks.js:236 angle"},
{(const void*)w7234, "ready.js:18 step"},
{(const void*)w7256, "roadshape.js:17 base"},
{(const void*)w7297, "motion.js:111 whirlUp"},
{(const void*)w7361, "trains.js:6 n"},
{(const void*)w7518, "germanyview.js:131 dykesheep"},
{(const void*)f7557, "germanydom.js:20 mat5"}, {(const void*)w7557, "germanydom.js:20 mat5"},
{(const void*)w7625, "pumproofs.js:28 far"},
{(const void*)w7765, "alpsview.js:79 function"},
{(const void*)w7797, "alpsview.js:142 wedding"},
{(const void*)w7799, "alpsview.js:143 function"},
{(const void*)w7862, "germanysights.js:88 tvskyline"},
{(const void*)w7899, "germanysights.js:151 house7"},
{(const void*)w7924, "germanyland.js:21 foothills"},
{(const void*)w7943, "germanyland.js:49 glass"},
{(const void*)w7981, "germanyland.js:145 function"},
{(const void*)w8069, "germanylittles.js:89 tourgroup"},
{(const void*)w8125, "road.js:251 boardsOf"},
{(const void*)w8210, "roaddrivers.js:17 warm4"},
{(const void*)w8236, "roadfast.js:31 function"},
{(const void*)f8247, "roadfast.js:57 hold4"},
{(const void*)w8258, "roadfast.js:77 function"},
{(const void*)w8288, "roadclose.js:49 function"},
{(const void*)w8473, "traffic.js:113 stops"},
{(const void*)w8588, "figure.js:102 toss"},
{(const void*)w8589, "figure.js:103 catch"},
{(const void*)w8691, "roadside.js:15 signOff"},
{(const void*)w8770, "stationroom.js:22 function"},
{(const void*)f8790, "stationroom.js:46 most"},
{(const void*)w8832, "stationkinds.js:110 function"},
{(const void*)w8843, "roadstop.js:11 hx3"},
{(const void*)w8846, "roadstop.js:48 tint"},
{(const void*)w8899, "roadstop.js:170 function"},
{(const void*)w8954, "stationlocal.js:38 function"},
{(const void*)w9036, "stationplays.js:107 function"},
{(const void*)w9099, "stationlife.js:47 still"},
{(const void*)w9181, "stationlife.js:153 clear"},
{(const void*)f9220, "stationlife.js:201 hit2"},
{(const void*)w9337, "roadsky.js:51 draw"},
{(const void*)w9436, "carvents.js:37 split"},
{(const void*)w9484, "carart.js:1322 function"},
{(const void*)w9568, "shopthings.js:1 hub"},
{(const void*)w9584, "shopthings.js:1 robot"},
{(const void*)w9713, "cloudpaint.js:63 skin"},
{(const void*)w9771, "clouds.js:85 function"},
{(const void*)w9782, "clouds.js:119 function"},
{(const void*)w9829, "weather.js:177 pools"},
{(const void*)w9844, "wild.js:10 when"},
{(const void*)w9863, "wild.js:45 fly"},
{(const void*)w9867, "wild.js:55 hat"},
{(const void*)w9910, "wild.js:128 beat"},
{(const void*)w9950, "weatherview.js:63 function"},
{(const void*)w10091, "shopthings.js:134 function"},
{(const void*)w10108, "shopwrecks.js:8 bolts"},
{(const void*)w10141, "shopwrecks.js:101 ridge2"},
{(const void*)w10143, "shopwrecks.js:102 sack"},
{(const void*)w10339, "alpssights.js:31 borgo"},
{(const void*)w10348, "alpssights.js:42 function"},
{(const void*)w10374, "alpssights.js:84 vinehamlet"},
{(const void*)w10396, "alpsvillage.js:7 out3"},
{(const void*)w10560, "alpslittles.js:60 crystals"},
{(const void*)w10565, "alpslittles.js:68 function"},
{(const void*)w10597, "alps.js:65 dwarf"},
{(const void*)f10676, "nevadaview.js:201 q2"},
{(const void*)w10735, "nevadaview.js:279 hitcher"},
{(const void*)w10887, "nevadathird.js:10 species"},
{(const void*)w10911, "nevadasights.js:21 liner"},
{(const void*)w10945, "nevadasights.js:55 function"},
{(const void*)w11068, "nevadalittles.js:27 r"},
{(const void*)w11102, "nevadalittles.js:82 newlyweds"},
{(const void*)w11160, "nevadalittles.js:146 drillrig"},
{(const void*)w11269, "nevada.js:37 species"},
{(const void*)w11302, "africaplants.js:23 mopane"},
{(const void*)w11329, "africaplants.js:32 lala"},
{(const void*)w11338, "africaplants.js:32 protea"},
{(const void*)w11419, "africalittles.js:65 maizewomen"},
{(const void*)f11566, "stalls.js:16 lift6"},
{(const void*)f11567, "stalls.js:17 up6"},
{(const void*)w11639, "africamarket.js:43 function"},
{(const void*)w11657, "africamarket.js:83 function"},
{(const void*)w11690, "asiaview.js:44 banana2"},
{(const void*)w11758, "asiaview.js:261 function"},
{(const void*)w11848, "asiaplaces.js:8 PT"},
{(const void*)w11942, "asiaplaces.js:237 toddyman"},
{(const void*)w12019, "africaplaces.js:156 function"},
{(const void*)w12037, "africaplaces.js:178 bandas"},
{(const void*)w12227, "asia.js:5 fair"},
{(const void*)w12257, "asia.js:58 ground"},
{(const void*)w12325, "floridaview.js:143 X"},
{(const void*)w12329, "floridaview.js:147 capelight"},
{(const void*)w12353, "floridaview.js:178 stilthouse"},
{(const void*)w12406, "floridaview.js:242 shower"},
{(const void*)w12411, "floridaview.js:246 jogger"},
{(const void*)w12518, "floridaplaces.js:158 function"},
{(const void*)f12601, "floridaplaces.js:238 ring7"},
{(const void*)w12698, "florida.js:21 function"},
{(const void*)f12791, "moonplace.js:42 out10"},
{(const void*)f12832, "moonstamp.js:66 W9"},
{(const void*)w12841, "moonstamp.js:76 crates"},
{(const void*)w12864, "moontown.js:36 campus"},
{(const void*)w13048, "moonlockview.js:31 brushes"},
{(const void*)w13056, "moonlockview.js:73 quadOf"},
{(const void*)w13058, "moonlockview.js:73 quad"},
{(const void*)w13063, "moonlockview.js:118 css"},
{(const void*)w13067, "moonlockview.js:119 onto3"},
{(const void*)w13101, "moonsights.js:60 icecart"},
{(const void*)w13220, "dream.js:17 laid"},
{(const void*)w13228, "japankit.js:9 JF"},
{(const void*)w13249, "japankit.js:17 cicada"},
{(const void*)w13276, "japankit.js:82 function"},
{(const void*)w13310, "japankit.js:120 snowOn2"},
{(const void*)f13329, "japantokyo.js:22 y"},
{(const void*)w13341, "japantokyo.js:87 mirror6"},
{(const void*)w13394, "japansights.js:26 face2"},
{(const void*)w13443, "japanplaces.js:60 rockpair"},
{(const void*)w13476, "japanplaces.js:96 reflect"},
{(const void*)w13486, "japanroad.js:12 band2"},
{(const void*)w13528, "japanlittles.js:62 function"},
{(const void*)w13542, "japanlittles.js:79 monkwalk"},
{(const void*)w13640, "japanview.js:23 B8"},
{(const void*)w13982, "sites.js:96 cart"},
{(const void*)f14039, "sites.js:165 P15"},
{(const void*)w14053, "sites.js:206 up"},
{(const void*)w14096, "alive.js:10 list"},
{(const void*)w14160, "moon.js:19 share6"},
{(const void*)w14161, "moon.js:21 constructor"},
{(const void*)w14191, "moon.js:52 bore2"},
{(const void*)w14251, "moon.js:112 function"},
{(const void*)f14275, "moon.js:130 V4"},
{(const void*)w14349, "moon.js:161 function"},
{(const void*)w14436, "form3.js:9 function"},
{(const void*)w14462, "form3.js:101 function"},
{(const void*)w14496, "meet.js:1 near"},
{(const void*)w14826, "scene.js:304 stamp"},
{(const void*)w14897, "scene.js:400 function"},
{(const void*)w14911, "sky.js:28 reset"},
{(const void*)w15010, "traffic.js:74 back"},
{(const void*)w15144, "traffic.js:299 keip"},
{(const void*)w15271, "traffic.js:537 trunk2"},
{(const void*)w15372, "eight.js:3 memo"},
{(const void*)w15374, "eight.js:4 pts2"},
{(const void*)w15376, "eight.js:12 s"},
{(const void*)w15393, "eight.js:104 rear"},
{(const void*)w15490, "young.js:48 second2"},
{(const void*)w15500, "young.js:187 dash"},
{(const void*)w15512, "young.js:332 rear"},
{(const void*)w15879, "hoods.js:54 draw"},
{(const void*)w15967, "out.js:40 function"},
{(const void*)w16048, "rules.js:43 function"},
{(const void*)w16069, "herd.js:23 function"},
{(const void*)w16082, "moonview.js:10 function"},
{(const void*)w16097, "moonview.js:51 waits"},
{(const void*)w16294, "view.js:75 function"},
{(const void*)w16354, "room.js:26 d"},
{(const void*)w16366, "room.js:36 edge"},
{(const void*)w16507, "cab.js:42 constructor"},
{(const void*)f16547, "glass.js:23 Y"},
{(const void*)w16645, "scene.js:281 reset"},
{(const void*)w16648, "scene.js:289 busy"},
{(const void*)w16713, "scene.js:578 fold"},
{(const void*)w16728, "scene.js:614 function"},
{(const void*)w16778, "crash.js:58 ground"},
{(const void*)w16867, "strip.js:39 draw"},
{(const void*)w16932, "names.js:4 all5"},
{(const void*)w16988, "garage.js:89 frame"},
{(const void*)w17052, "crowd.js:227 often"},
{(const void*)w17073, "crowd.js:250 quiet"},
{(const void*)w17126, "surroundlife.js:23 function"},
{(const void*)w17134, "surroundlife.js:31 function"},
{(const void*)w17145, "surroundlife.js:42 function"},
{(const void*)w17166, "surroundlife.js:65 function"},
{(const void*)w17314, "surroundlife.js:209 function"},
{(const void*)w17342, "surround.js:40 function"},
{(const void*)w17356, "surround.js:54 function"},
{(const void*)w17393, "surround.js:93 function"},
{(const void*)w17407, "surround.js:107 function"},
{(const void*)w17485, "surround.js:181 sense"},
{(const void*)w17501, "surround.js:212 takes"},
{(const void*)w17606, "station.js:127 function"},
{(const void*)w17647, "station.js:191 ring"},
{(const void*)w17752, "announcer.js:78 function"},
{(const void*)w17804, "announcer.js:117 function"},
{(const void*)w17806, "announcer.js:122 figures"},
{(const void*)w17809, "announcer.js:128 way"},
{(const void*)w18035, "roadaid.js:41 step"},
{(const void*)w18041, "roadaid.js:64 step"},
{(const void*)w18044, "roadaid.js:82 step"},
{(const void*)w18201, "hello.js:27 function"},
{(const void*)w18318, "story.js:39 act"},
{(const void*)w18329, "story.js:62 lines"},
{(const void*)w18525, "story.js:405 none"},
{(const void*)w18539, "story.js:430 tease"},
{(const void*)w18560, "story.js:474 function"},
{(const void*)w18589, "story.js:516 function"},
{(const void*)w18617, "career.js:81 bikey"},
{(const void*)w18691, "career.js:254 function"},
{(const void*)w18865, "career.js:553 function"},
{(const void*)w18867, "career.js:553 function"},
{(const void*)w18901, "career.js:579 part"},
{(const void*)w18952, "career.js:638 price"},
{(const void*)w19099, "career.js:1009 function"},
{(const void*)w19179, "career.js:1065 scene"},
{(const void*)w19210, "careerrun.js:53 restore"},
{(const void*)w19217, "careerrun.js:62 hit2"},
{(const void*)w19250, "shoprudy.js:1 lampOf"},
{(const void*)w19366, "shopway.js:17 function"},
{(const void*)w19438, "shopollie.js:35 covered"},
{(const void*)w19495, "shopollie.js:110 function"},
{(const void*)w19686, "shophome.js:33 function"},
{(const void*)w19717, "shophome.js:92 function"},
{(const void*)w19885, "shopshed.js:112 shed"},
{(const void*)w19928, "shoppaint.js:6 close2"},
{(const void*)w19938, "shopacts.js:9 nutAt"},
{(const void*)w19958, "shopacts.js:170 mix"},
{(const void*)w19977, "shoplife.js:21 at"},
{(const void*)w19989, "shoplife.js:23 function"},
{(const void*)w20011, "shoplife.js:30 at"},
{(const void*)w20126, "shopsound.js:5 lim8"},
{(const void*)w20259, "shop.js:106 person"},
{(const void*)w20337, "shopdeal.js:41 back"},
{(const void*)w20373, "shopdeal.js:105 function"},
{(const void*)w20386, "shopbig.js:21 flash3"},
{(const void*)w20412, "shopfilm.js:26 engine"},
{(const void*)w20482, "firstplaces.js:80 function"},
{(const void*)w20533, "firstplaces.js:161 over"},
{(const void*)w20551, "firstevening.js:32 function"},
{(const void*)w20606, "firstevening.js:148 function"},
{(const void*)w20752, "lastweek.js:71 function"},
{(const void*)w20837, "weekcard.js:102 function"},
{(const void*)w20877, "weekcard.js:130 lend"},
{(const void*)w20900, "weekcard.js:146 back"},
{(const void*)w20980, "weekcard.js:197 shows2"},
{(const void*)w20995, "weekcard.js:214 function"},
{(const void*)w21065, "storyart.js:75 back"},
{(const void*)w21069, "storyart.js:79 live"},
{(const void*)w21235, "storyart.js:168 function"},
{(const void*)w21260, "storyart.js:181 doorstep"},
{(const void*)w21286, "storyart.js:190 dotnear"},
{(const void*)w21288, "storyart.js:190 live"},
{(const void*)w21375, "storyart.js:221 matchbox"},
{(const void*)w21449, "storyview.js:50 next"},
{(const void*)w21462, "careerview.js:11 near12"},
{(const void*)w21473, "careerview.js:65 low8"},
{(const void*)w21521, "careerview.js:124 began"},
{(const void*)w21641, "careerview.js:252 table"},
{(const void*)w21803, "main.js:281 function"},
{(const void*)w21814, "main.js:287 function"},
{(const void*)w21864, "main.js:321 noCruise"},
{(const void*)w21878, "main.js:338 showName"},
{(const void*)w21953, "main.js:405 function"},
{(const void*)w21995, "main.js:440 function"},
{(const void*)w22039, "main.js:480 anim"},
{(const void*)w22046, "main.js:480 close"},
{(const void*)w22060, "main.js:494 point"},
{(const void*)endOf12, nullptr}};
extern const size_t PLACED12 = sizeof PLACES12 / sizeof(Place);
